#include "game.hpp"
// gust 7520
Value f48(Value s2_6505, double n3_6506, double way2_6507, double seed2_6508, Value f3_6509) { Globals& G = *now_; 
{ Box* j_6510 = box(Value(0.0));
for (bool t417 = false;; t417 = true) { if (t417) { j_6510 = box(j_6510->v); (j_6510->v = Value((num(j_6510->v) + 1.0)));
 } if (!less(j_6510->v, Value(n3_6506), 0)) break;
{
double pace5_6511 = (0.72 + (0.56 * num(({ const Value t418[] = {Value(seed2_6508), j_6510->v, Value(1.0)}; call(G.hash_29, undefined, t418, uint32_t(3)); })))); Value p_6512 = ({ double t422 = ({ double t420 = (num(s2_6505) * pace5_6511); (t420 / (way2_6507 * (0.85 + (0.4 * num(({ const Value t419[] = {Value(seed2_6508), j_6510->v, Value(2.0)}; call(G.hash_29, undefined, t419, uint32_t(3)); })))))); }); add(Value(t422), ({ const Value t421[] = {Value(seed2_6508), j_6510->v, Value(3.0)}; call(G.hash_29, undefined, t421, uint32_t(3)); })); }); double k_6513 = std::floor(num(p_6512));
(void)({ const Value t423[] = {Value((num(p_6512) - k_6513)), Value(pace5_6511), Value(function(w49, "", 1, {Value(seed2_6508), Value(reinterpret_cast<uint64_t>(j_6510), 0), Value(k_6513)}, 2)), j_6510->v}; call(f3_6509, undefined, t423, uint32_t(4)); });
}
} }
return undefined;
}
// r 7569
Value f51(Value n4_6523, Value i_6515) { Globals& G = *now_; 
return ({ const Value t437[] = {get(i_6515, NM(72), SITE(354)), n4_6523, Value(0.0)}; call(G.hash_29, undefined, t437, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value i_6515 = c.fn->held_()[0]; return Value(f51(c[0], i_6515)); }
// function 10415
Value w185(const Call& c) { (void)c;     Value q2_7718 = c[0]; 
return Value(less(element(q2_7718, 1.0), Value(10.0), 0));
}
// Yb 14468
double f226(Value b_8070, Value y_8042, Value m3_8043) { 
return (num(y_8042) - (num(b_8070) * num(m3_8043)));
}
Value w226(const Call& c) { (void)c; const Value y_8042 = c.fn->held_()[0]; const Value m3_8043 = c.fn->held_()[1]; return Value(f226(c[0], y_8042, m3_8043)); }
// function 16803
Value w270(const Call& c) { (void)c;   const double a2_8489 = num(c.fn->held_()[0]); const Value b_8490 = c.fn->held_()[1];  Value t_8491 = c[0]; 
return Value((less(Value(a2_8489), element(t_8491, 1.0), 0) && less(b_8490, element(t_8491, 0.0), 1)));
}
// function 16583
Value w317(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_8649 = element(JOURNEYS_8254->v, f314(j_8648, JOURNEYS_8254, seed2_8250)); Value raw_8650 = ({ const Value t4500 = list5_8649; ({ const Value t4501[] = {Value(function(w318, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8250), 0), j_8648}, 2))}; invoke(t4500, NM(41), SITE(2900), t4501, uint32_t(1)); }); }); Value sum5_8651 = ({ const Value t4502 = raw_8650; ({ const Value t4503[] = {Value(function(w319, "", 2, {}, 2))}; invoke(t4502, NM(473), SITE(2901), t4503, uint32_t(1)); }); }); Value out7_8652 = Value(array());
Box* s2_8653 = box(Value((num(j_8648) * G.J2_518)));
(void)({ const Value t4504 = list5_8649; ({ const Value t4505[] = {Value(function(w320, "", 2, {raw_8650, sum5_8651, out7_8652, Value(reinterpret_cast<uint64_t>(s2_8653), 0), j_8648}, 2))}; invoke(t4504, NM(12), SITE(2902), t4505, uint32_t(1)); }); });
(void)({ Value t4509 = element(out7_8652, (num(lengthOf(out7_8652, SITE(2905))) - 1.0)); ({ const double t4508 = ({ double t4507 = ({ Value t4506 = add(j_8648, Value(1.0)); (num(t4506) * G.J2_518); }); (t4507 - num(get(element(out7_8652, (num(lengthOf(out7_8652, SITE(2903))) - 1.0)), NM(324), SITE(2904)))); }); set(t4509, NM(190), Value(t4508), SITE(2906)); t4508; }); });
return out7_8652;
}
// beach4 16605
Value f329(Value q2_8684, Box* REG_8253) { 
return ({ const Value t4546 = f328(q2_8684, REG_8253); !truthy(t4546) ? t4546 : Value(!truthy(f310(q2_8684, TX(186), REG_8253))); });
}
// at11 17741
Value f421(Value x_9127, Value s2_9107, Value dir_9108, Value mid6_9111) { 
return add(s2_9107, Value((num(dir_9108) * (num(x_9127) - num(mid6_9111)))));
}
// function 17897
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9146 = c.fn->held_()[0]; const Value o_9147 = c.fn->held_()[1]; const double m3_9150 = num(c.fn->held_()[2]); const double w_9161 = num(c.fn->held_()[3]); const Value night_2_9165 = c.fn->held_()[4];  Value e_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t5522[] = {c2_9146, o_9147, e_9182, i_9183, Value(m3_9150), Value(w_9161), night_2_9165}; call(G.carried_5273, undefined, t5522, uint32_t(7)); });
}
// bag 22356
Value w516(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7061 = (num(x_9750) - 0.11); double t7062 = (num(y_9751) - 0.3); f494(Value(t7061), Value(t7062), 0.24, 0.26, ({ const Value t7059[] = {({ const Value t7060 = get(o_9748, NM(118), SITE(4815)); truthy(t7060) ? t7060 : TX(344); })}; call(tint4_9742, undefined, t7059, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.04))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.04))})}), 0.015, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// bar 22554
Value w568(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7290 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.12))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7290, 0.024, ({ const Value t7289[] = {TX(377)}; call(tint4_9742, undefined, t7289, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// function 23245
Value w603(const Call& c) { (void)c;     Value l_10042 = c[0]; 
return get(l_10042, NM(305), SITE(5319));
}
// bird 25634
Value f677(Value c2_10701, Value x_10702, Value y_10703, Value r_10704, Value f3_10705, Value up6_10706, Value bank6_10707, Value kind3_10708, Value way2_10709, Value neck_10710) { if (missing(up6_10706)) up6_10706 = Value(1.0); if (missing(bank6_10707)) bank6_10707 = Value(0.0); if (missing(kind3_10708)) kind3_10708 = Value(0.0); if (missing(way2_10709)) way2_10709 = Value(0.0); if (missing(neck_10710)) neck_10710 = Value(0.42); 
if (truthy(({ const Value t10910 = way2_10709; !truthy(t10910) ? t10910 : Value(less(r_10704, Value(1.6), 1)); }))) {
{
double q2_10713 = std::fabs(num(way2_10709)); double g_10714 = Jsign(num(way2_10709)); double d_10715 = ((g_10714 * num(r_10704)) * (0.35 + (0.65 * q2_10713))); double a3_10716 = (({ double t10911 = ((std::sin(num(f3_10705)) * 0.8) * num(up6_10706)); (t10911 - (0.26 * (1.0 - num(up6_10706)))); }) * num(r_10704)); double t2_10717 = ((num(bank6_10707) * num(r_10704)) * 0.3); double open10_10718 = (num(r_10704) * (0.95 - (0.75 * q2_10713))); double root_10719 = (num(r_10704) * 0.17); double bow4_10720 = ((-num(r_10704)) * 0.16);
for (Walk t10912(listed({Value((-1.0)), Value(1.0)})); t10912.next();) { Value e_10724 = t10912.now();
{
double k2_10725 = (less(e_10724, Value(0.0), 1) ? 0.86 : 1.0); double tx_10726 = ({ double t10914 = ({ Value t10913 = add(x_10702, Value((num(e_10724) * open10_10718))); (num(t10913) - (((g_10714 * num(r_10704)) * 0.3) * q2_10713)); }); (t10914 + (less(e_10724, Value(0.0), 1) ? (((g_10714 * num(r_10704)) * 0.26) * q2_10713) : 0.0)); }); Value ty_10727 = ({ Value t10915 = add(y_10703, Value((a3_10716 * k2_10725))); add(t10915, Value((num(e_10724) * (-t2_10717)))); });
(void)({ const Value t10916 = c2_10701; ({ const Value t10917[] = {add(x_10702, Value(((g_10714 * root_10719) * 1.2))), y_10703}; invoke(t10916, NM(139), SITE(7023), t10917, uint32_t(2)); }); });
(void)({ const Value t10918 = c2_10701; ({ const Value t10919[] = {Value(({ double t10920 = (num(add(add(x_10702, Value((g_10714 * root_10719))), Value(tx_10726))) / 2.0); (t10920 + ((g_10714 * num(r_10704)) * 0.1)); })), Value(((num(add(y_10703, ty_10727)) / 2.0) + bow4_10720)), Value(tx_10726), ty_10727}; invoke(t10918, NM(322), SITE(7024), t10919, uint32_t(4)); }); });
if (less(r_10704, Value(3.0), 1)) {
(void)({ const Value t10921 = c2_10701; ({ const Value t10922[] = {Value(({ double t10923 = (((num(x_10702) - (g_10714 * root_10719)) + tx_10726) / 2.0); (t10923 - ((g_10714 * num(r_10704)) * 0.04)); })), Value(((num(add(y_10703, ty_10727)) / 2.0) + (bow4_10720 * 0.3))), Value((num(x_10702) - ((g_10714 * root_10719) * 1.3))), y_10703}; invoke(t10921, NM(322), SITE(7025), t10922, uint32_t(4)); }); });
}
}
}
double n3_10721 = (d_10715 * num(neck_10710)); double l_10722 = (d_10715 * 0.5); double k_10723 = (num(r_10704) * 0.1);
(void)({ const Value t10924 = c2_10701; ({ const Value t10925[] = {Value((num(x_10702) - l_10722)), add(y_10703, Value((num(r_10704) * 0.04)))}; invoke(t10924, NM(139), SITE(7026), t10925, uint32_t(2)); }); });
(void)({ const Value t10926 = c2_10701; ({ const Value t10927[] = {x_10702, Value((num(y_10703) - (k_10723 * 0.6))), add(x_10702, Value(n3_10721)), Value((num(y_10703) - (num(r_10704) * 0.05)))}; invoke(t10926, NM(322), SITE(7027), t10927, uint32_t(4)); }); });
if (less(r_10704, Value(3.0), 1)) {
(void)({ const Value t10928 = c2_10701; ({ const Value t10929[] = {add(x_10702, Value((d_10715 * 0.05))), add(y_10703, Value((k_10723 * 1.5))), Value((num(x_10702) - l_10722)), add(y_10703, Value((num(r_10704) * 0.04)))}; invoke(t10928, NM(322), SITE(7028), t10929, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_10711 = ({ double t10931 = (((std::sin(num(f3_10705)) * num(r_10704)) * 0.6) * num(up6_10706)); (t10931 - ({ double t10930 = (num(r_10704) * (equal(kind3_10708, Value(2.0)) ? 0.16 : 0.22)); (t10930 * (1.0 - num(up6_10706))); })); }); double t_10712 = ((num(bank6_10707) * num(r_10704)) * 0.3);
(void)({ const Value t10932 = c2_10701; ({ const Value t10933[] = {Value((num(x_10702) - num(r_10704))), add(add(y_10703, Value(a2_10711)), Value(t_10712))}; invoke(t10932, NM(139), SITE(7029), t10933, uint32_t(2)); }); });
(void)({ const Value t10934 = c2_10701; ({ const Value t10935[] = {Value((num(x_10702) - (num(r_10704) * 0.45))), Value((({ double t10936 = (num(y_10703) - (num(r_10704) * 0.3)); (t10936 - (truthy(up6_10706) ? ((std::sin(num(f3_10705)) * num(r_10704)) * 0.12) : 0.0)); }) + (t_10712 * 0.4))), x_10702, y_10703}; invoke(t10934, NM(322), SITE(7030), t10935, uint32_t(4)); }); });
(void)({ const Value t10937 = c2_10701; ({ const Value t10938[] = {add(x_10702, Value((num(r_10704) * 0.45))), Value((({ double t10939 = (num(y_10703) - (num(r_10704) * 0.3)); (t10939 - (truthy(up6_10706) ? ((std::sin(num(f3_10705)) * num(r_10704)) * 0.12) : 0.0)); }) - (t_10712 * 0.4))), add(x_10702, r_10704), Value((num(add(y_10703, Value(a2_10711))) - t_10712))}; invoke(t10937, NM(322), SITE(7031), t10938, uint32_t(4)); }); });
if ((equal(kind3_10708, Value(2.0)) && less(r_10704, Value(4.0), 1))) {
{
(void)({ const Value t10940 = c2_10701; ({ const Value t10941[] = {x_10702, Value((num(y_10703) - (num(r_10704) * 0.05)))}; invoke(t10940, NM(139), SITE(7032), t10941, uint32_t(2)); }); });
(void)({ const Value t10942 = c2_10701; ({ const Value t10943[] = {add(x_10702, Value((num(r_10704) * 0.02))), add(y_10703, Value((num(r_10704) * 0.2)))}; invoke(t10942, NM(138), SITE(7033), t10943, uint32_t(2)); }); });
(void)({ const Value t10944 = c2_10701; ({ const Value t10945[] = {Value((num(x_10702) - num(r_10704))), add(add(y_10703, Value(a2_10711)), Value(t_10712))}; invoke(t10944, NM(139), SITE(7034), t10945, uint32_t(2)); }); });
(void)({ const Value t10946 = c2_10701; ({ const Value t10947[] = {Value((num(x_10702) - (num(r_10704) * 1.08))), Value(({ Value t10948 = add(add(y_10703, Value(a2_10711)), Value(t_10712)); (num(t10948) - (num(r_10704) * 0.1)); }))}; invoke(t10946, NM(138), SITE(7035), t10947, uint32_t(2)); }); });
(void)({ const Value t10949 = c2_10701; ({ const Value t10950[] = {add(x_10702, r_10704), Value((num(add(y_10703, Value(a2_10711))) - t_10712))}; invoke(t10949, NM(139), SITE(7036), t10950, uint32_t(2)); }); });
(void)({ const Value t10951 = c2_10701; ({ const Value t10952[] = {add(x_10702, Value((num(r_10704) * 1.08))), Value(({ double t10953 = (num(add(y_10703, Value(a2_10711))) - t_10712); (t10953 - (num(r_10704) * 0.1)); }))}; invoke(t10951, NM(138), SITE(7037), t10952, uint32_t(2)); }); });
}
}
return undefined;
}
Value w677(const Call& c) { (void)c;  return Value(f677(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 26885
Value w758(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11224 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5]; const Value box10_11208 = c.fn->held_()[6];   
return ({ const Value t12087 = ({ const Value t12086 = get(look7_11209, NM(209), SITE(7759)); truthy(t12086) ? t12086 : get(own8_11210, NM(209), SITE(7760)); }); ({ const Value t12088[] = {K_11194, i_11195, B8_11224, T4_11212, box10_11208}; call(t12087, undefined, t12088, uint32_t(5)); }); });
}
// function 28133
static Sleeper g839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11592 = c[0]; 
Value a2_11593 = ({ const Value t13324 = S37_11592; ({ const Value t13325[] = {TX(653)}; invoke(t13324, NM(888), SITE(8459), t13325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13326 = a2_11593; ({ const Value t13327[] = {get(S37_11592, NM(0), SITE(8460)), get(S37_11592, NM(74), SITE(8461))}; invoke(t13326, NM(886), SITE(8462), t13327, uint32_t(2)); }); })});
Value l_11594 = ({ const Value t13328 = S37_11592; ({ const Value t13329[] = {TX(918), get(S37_11592, NM(0), SITE(8463)), Value((num(get(S37_11592, NM(74), SITE(8464))) - 0.02)), made(SHAPE(177), {TX(919)})}; invoke(t13328, NM(895), SITE(8465), t13329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13330 = a2_11593; ({ const Value t13331[] = {TX(747), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13330, NM(890), SITE(8466), t13331, uint32_t(3)); }); })});
Value t_11595 = ({ const Value t13332 = S37_11592; ({ const Value t13333[] = {TX(920), add(get(S37_11592, NM(0), SITE(8467)), Value(0.3)), Value((num(get(S37_11592, NM(74), SITE(8468))) - 0.06)), made(SHAPE(178), {TX(921), Value(0.8), Value(0.28)})}; invoke(t13332, NM(895), SITE(8469), t13333, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13334 = a2_11593; ({ const Value t13335[] = {TX(797), Value(1.6)}; invoke(t13334, NM(890), SITE(8470), t13335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13336 = a2_11593; ({ const Value t13337[] = {Value((num(element(get(S37_11592, NM(288), SITE(8471)), 0.0)) - 1.0)), get(S37_11592, NM(74), SITE(8472))}; invoke(t13336, NM(886), SITE(8473), t13337, uint32_t(2)); }); })});
Value b_11596 = ({ const Value t13338 = S37_11592; ({ const Value t13339[] = {TX(652), TX(32)}; invoke(t13338, NM(888), SITE(8474), t13339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13340 = b_11596; ({ const Value t13341[] = {add(get(S37_11592, NM(0), SITE(8475)), Value(1.0)), get(S37_11592, NM(74), SITE(8476))}; invoke(t13340, NM(886), SITE(8477), t13341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13342 = b_11596; ({ const Value t13343[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t13342, NM(890), SITE(8478), t13343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13344 = b_11596; ({ const Value t13345[] = {TX(922), Value(3.0)}; invoke(t13344, NM(890), SITE(8479), t13345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13346 = a2_11593; ({ const Value t13347[] = {Value((num(get(S37_11592, NM(0), SITE(8480))) - 1.2)), get(S37_11592, NM(74), SITE(8481))}; invoke(t13346, NM(886), SITE(8482), t13347, uint32_t(2)); }); })});
(void)({ const double t13348 = 1.0; set(a2_11593, NM(85), Value(t13348), SITE(8483)); t13348; });
(void)(co_await Each{({ const Value t13349 = S37_11592; ({ const Value t13350[] = {({ const Value t13351 = a2_11593; ({ const Value t13352[] = {TX(904), Value(3.0)}; invoke(t13351, NM(890), SITE(8484), t13352, uint32_t(2)); }); }), ({ const Value t13353 = b_11596; ({ const Value t13354[] = {TX(904), Value(3.0)}; invoke(t13353, NM(890), SITE(8485), t13354, uint32_t(2)); }); })}; invoke(t13349, NM(232), SITE(8486), t13350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13355 = a2_11593; ({ const Value t13356[] = {TX(452), Value(2.0)}; invoke(t13355, NM(890), SITE(8487), t13356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13357 = S37_11592; ({ const Value t13358[] = {({ const Value t13359 = b_11596; ({ const Value t13360[] = {Value(1.0)}; invoke(t13359, NM(892), SITE(8488), t13360, uint32_t(1)); }); }), ({ const Value t13361 = a2_11593; ({ const Value t13362[] = {TX(923), Value(12.0)}; invoke(t13361, NM(890), SITE(8489), t13362, uint32_t(2)); }); })}; invoke(t13357, NM(232), SITE(8490), t13358, uint32_t(2)); }); })});
(void)({ const bool t13364 = ({ const bool t13363 = true; set(t_11595, NM(896), Value(t13363), SITE(8491)); t13363; }); set(l_11594, NM(896), Value(t13364), SITE(8492)); t13364; });
(void)(co_await Each{({ const Value t13365 = a2_11593; ({ const Value t13366[] = {Value((-1.0))}; invoke(t13365, NM(892), SITE(8493), t13366, uint32_t(1)); }); })});
co_return undefined;
}
Value w839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28158
Value w843(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11604 = c[0]; 
Value p_11605 = ({ const Value t13398 = S37_11597; ({ const Value t13399[] = {TX(744), TX(712), TX(922), TX(655), TX(45), TX(743)}; invoke(t13398, NM(887), SITE(8515), t13399, uint32_t(6)); }); });
return ({ const Value t13400 = a2_11604; ({ const Value t13401[] = {p_11605, ({ const Value t13402 = S37_11597; ({ const Value t13403[] = {Value(3.0), Value(7.0)}; invoke(t13402, NM(86), SITE(8516), t13403, uint32_t(2)); }); }), made(SHAPE(92), {(equal(p_11605, TX(744)) ? TX(745) : (equal(p_11605, TX(655)) ? TX(606) : ({ 0.0; undefined; })))})}; invoke(t13400, NM(890), SITE(8517), t13401, uint32_t(3)); }); });
}
// function 28241
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11639 = c[0]; 
Value l_11640 = ({ const Value t13555[] = {S37_11639, Value(function(w862, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t13555, uint32_t(3)); });
(void)(co_await Each{({ const Value t13556 = S37_11639; ({ Arr* t13557 = array(1); spread(t13557, ({ const Value t13558 = l_11640; ({ const Value t13559[] = {Value(function(w863, "", 2, {S37_11639}, 2))}; invoke(t13558, NM(41), SITE(8619), t13559, uint32_t(1)); }); })); const Value t13557r = invoke(t13556, NM(232), SITE(8620), t13557->a, uint32_t(t13557->n)); keep(t13557); t13557r; }); })});
(void)(co_await Each{({ const Value t13560 = element(l_11640, 0.0); ({ const Value t13561[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t13560, NM(890), SITE(8621), t13561, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13562 = element(l_11640, 1.0); ({ const Value t13563[] = {TX(452), Value(3.0)}; invoke(t13562, NM(890), SITE(8622), t13563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13564 = S37_11639; ({ Arr* t13565 = array(1); spread(t13565, ({ const Value t13566 = l_11640; ({ const Value t13567[] = {Value(function(w864, "", 1, {}, 2))}; invoke(t13566, NM(41), SITE(8623), t13567, uint32_t(1)); }); })); const Value t13565r = invoke(t13564, NM(232), SITE(8624), t13565->a, uint32_t(t13565->n)); keep(t13565); t13565r; }); })});
(void)(co_await Each{({ const Value t13568 = S37_11639; ({ Arr* t13569 = array(1); spread(t13569, ({ const Value t13570 = l_11640; ({ const Value t13571[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13570, NM(41), SITE(8625), t13571, uint32_t(1)); }); })); const Value t13569r = invoke(t13568, NM(232), SITE(8626), t13569->a, uint32_t(t13569->n)); keep(t13569); t13569r; }); })});
(void)(co_await Each{({ const Value t13572 = S37_11639; ({ Arr* t13573 = array(1); spread(t13573, ({ const Value t13574 = l_11640; ({ const Value t13575[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13574, NM(41), SITE(8627), t13575, uint32_t(1)); }); })); const Value t13573r = invoke(t13572, NM(232), SITE(8628), t13573->a, uint32_t(t13573->n)); keep(t13573); t13573r; }); })});
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28380
static Sleeper g887(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11690 = c[0]; 
Value l_11691 = ({ const Value t13826[] = {S37_11690, listed({TX(740), TX(968), TX(16)}), Value(3.0)}; call(G.group_920, undefined, t13826, uint32_t(3)); });
(void)(co_await Each{({ const Value t13827 = S37_11690; ({ Arr* t13828 = array(1); spread(t13828, ({ const Value t13829 = l_11691; ({ const Value t13830[] = {Value(function(w888, "", 2, {S37_11690}, 2))}; invoke(t13829, NM(41), SITE(8807), t13830, uint32_t(1)); }); })); const Value t13828r = invoke(t13827, NM(232), SITE(8808), t13828->a, uint32_t(t13828->n)); keep(t13828); t13828r; }); })});
(void)({ const double t13831 = 1.0; set(element(l_11691, 0.0), NM(85), Value(t13831), SITE(8809)); t13831; });
(void)({ Value t13834 = element(l_11691, 1.0); ({ const double t13833 = ({ const double t13832 = (-1.0); set(element(l_11691, 2.0), NM(85), Value(t13832), SITE(8810)); t13832; }); set(t13834, NM(85), Value(t13833), SITE(8811)); t13833; }); });
{ double i_11694 = 0.0;
for (; (i_11694 < 4.0); (i_11694 = (i_11694 + 1.0))) {
{
(void)(co_await Each{({ const Value t13836 = S37_11690; ({ const Value t13837[] = {({ const Value t13838 = element(l_11691, 0.0); ({ const Value t13839[] = {TX(743), ({ const Value t13840 = S37_11690; ({ const Value t13841[] = {Value(3.0), Value(6.0)}; invoke(t13840, NM(86), SITE(8812), t13841, uint32_t(2)); }); })}; invoke(t13838, NM(890), SITE(8813), t13839, uint32_t(2)); }); }), ({ const Value t13842 = element(l_11691, 1.0); ({ const Value t13843[] = {({ const Value t13844 = S37_11690; ({ const Value t13845[] = {TX(452), TX(45), TX(922)}; invoke(t13844, NM(887), SITE(8814), t13845, uint32_t(3)); }); }), ({ const Value t13846 = S37_11690; ({ const Value t13847[] = {Value(3.0), Value(6.0)}; invoke(t13846, NM(86), SITE(8815), t13847, uint32_t(2)); }); })}; invoke(t13842, NM(890), SITE(8816), t13843, uint32_t(2)); }); }), ({ const Value t13848 = element(l_11691, 2.0); ({ const Value t13849[] = {({ const Value t13850 = S37_11690; ({ const Value t13851[] = {TX(969), TX(922), TX(655)}; invoke(t13850, NM(887), SITE(8817), t13851, uint32_t(3)); }); }), ({ const Value t13852 = S37_11690; ({ const Value t13853[] = {Value(3.0), Value(6.0)}; invoke(t13852, NM(86), SITE(8818), t13853, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t13854 = S37_11690; ({ const Value t13855[] = {Value(0.4)}; invoke(t13854, NM(571), SITE(8819), t13855, uint32_t(1)); }); })) ? TX(606) : ({ 0.0; undefined; }))})}; invoke(t13848, NM(890), SITE(8820), t13849, uint32_t(3)); }); })}; invoke(t13836, NM(232), SITE(8821), t13837, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t13856 = S37_11690; ({ Arr* t13857 = array(1); spread(t13857, ({ const Value t13858 = l_11691; ({ const Value t13859[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13858, NM(41), SITE(8822), t13859, uint32_t(1)); }); })); const Value t13857r = invoke(t13856, NM(232), SITE(8823), t13857->a, uint32_t(t13857->n)); keep(t13857); t13857r; }); })});
(void)({ const Value t13860 = S37_11690; ({ const Value t13861[] = {TX(713), Value((-18.0)), element(l_11691, 0.0)}; invoke(t13860, NM(870), SITE(8824), t13861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13862 = S37_11690; ({ Arr* t13863 = array(1); spread(t13863, ({ const Value t13864 = l_11691; ({ const Value t13865[] = {Value(function(w890, "", 1, {}, 2))}; invoke(t13864, NM(41), SITE(8825), t13865, uint32_t(1)); }); })); const Value t13863r = invoke(t13862, NM(232), SITE(8826), t13863->a, uint32_t(t13863->n)); keep(t13863); t13863r; }); })});
co_return undefined;
}
Value w887(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g887(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28476
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11723 = c[0]; 
Value a2_11724 = ({ const Value t14083 = S37_11723; ({ const Value t14084[] = {TX(665), TX(35)}; invoke(t14083, NM(888), SITE(8969), t14084, uint32_t(2)); }); });
(void)({ const Value t14085 = TX(657); set(a2_11724, NM(10), t14085, SITE(8970)); t14085; });
(void)(co_await Each{({ const Value t14086 = a2_11724; ({ const Value t14087[] = {get(S37_11723, NM(0), SITE(8971)), get(S37_11723, NM(74), SITE(8972))}; invoke(t14086, NM(886), SITE(8973), t14087, uint32_t(2)); }); })});
(void)({ const double t14088 = 1.0; set(a2_11724, NM(85), Value(t14088), SITE(8974)); t14088; });
(void)(co_await Each{({ const Value t14089 = a2_11724; ({ const Value t14090[] = {TX(656), ({ const Value t14091 = S37_11723; ({ const Value t14092[] = {Value(4.0), Value(7.0)}; invoke(t14091, NM(86), SITE(8975), t14092, uint32_t(2)); }); }), made(SHAPE(92), {TX(657)})}; invoke(t14089, NM(890), SITE(8976), t14090, uint32_t(3)); }); })});
Value g_11725 = ({ const Value t14093 = S37_11723; ({ const Value t14094[] = {TX(978), null, made(SHAPE(188), {add(get(S37_11723, NM(0), SITE(8977)), Value(9.0)), Value((num(get(S37_11723, NM(74), SITE(8978))) - 0.1)), Value(5.5), Value((-1.0)), TX(979)})}; invoke(t14093, NM(889), SITE(8979), t14094, uint32_t(3)); }); });
(void)({ const Value t14095 = S37_11723; ({ const Value t14096[] = {(equal(get(get(S37_11723, NM(907), SITE(8980)), NM(62), SITE(8981)), TX(12)) ? TX(980) : TX(981)), Value((-12.0)), g_11725}; invoke(t14095, NM(870), SITE(8982), t14096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14097 = g_11725; ({ const Value t14098[] = {add(get(S37_11723, NM(0), SITE(8983)), Value(0.3)), Value(1.4), made(SHAPE(189), {Value(true), Value(false), Value(6.0)})}; invoke(t14097, NM(908), SITE(8984), t14098, uint32_t(3)); }); })});
(void)({ const Value t14099 = ({ 0.0; undefined; }); set(a2_11724, NM(10), t14099, SITE(8985)); t14099; });
(void)({ const Value t14100 = S37_11723; ({ const Value t14101[] = {({ const Value t14102 = a2_11724; ({ const Value t14103[] = {TX(982), Value(2.2)}; invoke(t14102, NM(890), SITE(8986), t14103, uint32_t(2)); }); })}; invoke(t14100, NM(283), SITE(8987), t14101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14104 = g_11725; ({ const Value t14105[] = {Value((num(get(S37_11723, NM(0), SITE(8988))) - 11.0)), Value(7.0), made(SHAPE(189), {Value(true), Value(false), Value(6.5)})}; invoke(t14104, NM(908), SITE(8989), t14105, uint32_t(3)); }); })});
(void)({ const bool t14106 = true; set(g_11725, NM(896), Value(t14106), SITE(8990)); t14106; });
(void)(co_await Each{({ const Value t14107 = a2_11724; ({ const Value t14108[] = {TX(907), Value(1.6)}; invoke(t14107, NM(890), SITE(8991), t14108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14109 = a2_11724; ({ const Value t14110[] = {TX(904), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14109, NM(890), SITE(8992), t14110, uint32_t(3)); }); })});
if (truthy(({ const Value t14111 = S37_11723; ({ const Value t14112[] = {Value(0.5)}; invoke(t14111, NM(571), SITE(8993), t14112, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14113 = a2_11724; ({ const Value t14114[] = {Value(9.0)}; invoke(t14113, NM(331), SITE(8994), t14114, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14115 = a2_11724; ({ const Value t14116[] = {Value(1.0)}; invoke(t14115, NM(892), SITE(8995), t14116, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29086
Value w1011(const Call& c) { (void)c;     Value a2_11942 = c[0]; 
return ({ const Value t15454 = a2_11942; ({ const Value t15455[] = {Value(1.0)}; invoke(t15454, NM(892), SITE(9913), t15455, uint32_t(1)); }); });
}
// function 30105
Value w1124(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12210 = c[0]; Value i_12211 = c[1]; 
return ({ const Value t17650 = Value(function(w1125, "", 0, {a2_12210, S37_12206, i_12211}, 0)); call(t17650, undefined, nullptr, uint32_t(0)); });
}
// function 30852
Value w1219(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12435 = c[0]; Value i_12436 = c[1]; 
return ({ const Value t19127 = a2_12435; ({ const Value t19128[] = {Value(({ double t19129 = (num(get(S37_12425, NM(0), SITE(12365))) - 0.9); (t19129 + (num(i_12436) * 1.8)); })), get(S37_12425, NM(74), SITE(12366))}; invoke(t19127, NM(886), SITE(12367), t19128, uint32_t(2)); }); });
}
// function 31529
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12668 = c[0]; 
Value T4_12669 = ({ const Value t20641 = get(S37_12668, NM(839), SITE(13337)); ({ const Value t20642[] = {S37_12668, get(S37_12668, NM(0), SITE(13338))}; invoke(t20641, NM(926), SITE(13339), t20642, uint32_t(2)); }); });
if (!truthy(T4_12669)) {
co_return undefined;
}
Value v_12670 = ({ const Value t20643 = S37_12668; ({ const Value t20644[] = {({ Obj* t20645 = object(6); copyInto(t20645, ({ const Value t20646 = S37_12668; ({ const Value t20647[] = {TX(653)}; invoke(t20646, NM(877), SITE(13340), t20647, uint32_t(1)); }); })); t20645->put(NM(115), Value(0.0)); t20645->put(NM(111), Value(0.0)); t20645->put(NM(114), Value(0.0)); t20645->put(NM(107), Value(0.84)); t20645->put(NM(938), Value(1.0)); Value{t20645}; }), TX(32), Value((G.TZ_897 + 0.1))}; invoke(t20643, NM(888), SITE(13341), t20644, uint32_t(3)); }); }); const Value t20649 = listOf(({ const Value t20648[] = {T4_12669}; call(G.seats_926, undefined, t20648, uint32_t(1)); })); Value p_12671 = element(t20649, 0.0); Value q2_12672 = element(t20649, 1.0);
(void)({ const Value t20650 = ({ 0.0; undefined; }); set(v_12670, NM(10), t20650, SITE(13342)); t20650; });
(void)(co_await Each{({ const Value t20651 = v_12670; ({ const Value t20652[] = {element(q2_12672, 0.0), element(q2_12672, 1.0), made(SHAPE(169), {Value(0.5)})}; invoke(t20651, NM(886), SITE(13343), t20652, uint32_t(3)); }); })});
(void)({ const Value t20653 = element(q2_12672, 2.0); set(v_12670, NM(85), t20653, SITE(13344)); t20653; });
(void)({ const Value t20655 = ({ const Value t20654 = TX(847); set(v_12670, NM(84), t20654, SITE(13345)); t20654; }); set(v_12670, NM(433), t20655, SITE(13346)); t20655; });
(void)(co_await Each{({ const Value t20656 = S37_12668; ({ const Value t20657[] = {Value(6.0)}; invoke(t20656, NM(822), SITE(13347), t20657, uint32_t(1)); }); })});
Value a2_12673 = ({ const Value t20658 = S37_12668; ({ const Value t20659[] = {({ const Value t20660 = S37_12668; ({ const Value t20661[] = {TX(16), TX(670), TX(702)}; invoke(t20660, NM(887), SITE(13348), t20661, uint32_t(3)); }); }), TX(35)}; invoke(t20658, NM(888), SITE(13349), t20659, uint32_t(2)); }); });
(void)({ const Value t20662 = ({ 0.0; undefined; }); set(a2_12673, NM(10), t20662, SITE(13350)); t20662; });
(void)(co_await Each{({ const Value t20663 = a2_12673; ({ const Value t20664[] = {Value((num(get(T4_12669, NM(0), SITE(13351))) - 2.4)), Value(24.3), G.slow_932}; invoke(t20663, NM(886), SITE(13352), t20664, uint32_t(3)); }); })});
(void)({ const double t20665 = 1.0; set(a2_12673, NM(85), Value(t20665), SITE(13353)); t20665; });
(void)(co_await Each{({ const Value t20666 = a2_12673; ({ const Value t20667[] = {TX(663), Value(2.4)}; invoke(t20666, NM(890), SITE(13354), t20667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20668 = a2_12673; ({ const Value t20669[] = {element(p_12671, 0.0), element(p_12671, 1.0), G.slow_932}; invoke(t20668, NM(886), SITE(13355), t20669, uint32_t(3)); }); })});
(void)({ const Value t20670 = element(p_12671, 2.0); set(a2_12673, NM(85), t20670, SITE(13356)); t20670; });
(void)({ const Value t20672 = ({ const Value t20671 = TX(847); set(a2_12673, NM(84), t20671, SITE(13357)); t20671; }); set(a2_12673, NM(433), t20672, SITE(13358)); t20672; });
(void)(co_await Each{({ const Value t20673 = a2_12673; ({ const Value t20674[] = {TX(991), Value(4.0)}; invoke(t20673, NM(890), SITE(13359), t20674, uint32_t(2)); }); })});
Value k_12674 = ({ const Value t20675 = S37_12668; ({ const Value t20676[] = {TX(1254), Value((num(get(T4_12669, NM(0), SITE(13360))) - 0.3)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1255)})}; invoke(t20675, NM(895), SITE(13361), t20676, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20677 = S37_12668; ({ const Value t20678[] = {Value(2.0)}; invoke(t20677, NM(822), SITE(13362), t20678, uint32_t(1)); }); })});
double t_12675 = 0.0;
while ((t_12675 < 1.0)) {
{
(void)(t_12675 = ({ double t20679 = t_12675; (t20679 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t20681 = ({ double t20680 = (num(get(T4_12669, NM(0), SITE(13363))) - 0.3); (t20680 + (0.55 * Jmin(1.0, t_12675))); }); set(k_12674, NM(0), Value(t20681), SITE(13364)); t20681; });
}
}
(void)(co_await Each{({ const Value t20682 = S37_12668; ({ const Value t20683[] = {Value(2.0)}; invoke(t20682, NM(822), SITE(13365), t20683, uint32_t(1)); }); })});
(void)({ const bool t20684 = true; set(k_12674, NM(919), Value(t20684), SITE(13366)); t20684; });
(void)(co_await Each{({ const Value t20685 = v_12670; ({ const Value t20686[] = {TX(990), Value(6.0), made(SHAPE(95), {TX(675), TX(1255)})}; invoke(t20685, NM(890), SITE(13367), t20686, uint32_t(3)); }); })});
(void)({ const double t20687 = 0.0; set(v_12670, NM(433), Value(t20687), SITE(13368)); t20687; });
(void)({ const Value t20688 = TX(48); set(v_12670, NM(84), t20688, SITE(13369)); t20688; });
(void)({ const bool t20689 = true; set(k_12674, NM(896), Value(t20689), SITE(13370)); t20689; });
Value g_12676 = ({ const Value t20690 = S37_12668; ({ const Value t20691[] = {TX(78), add(get(T4_12669, NM(0), SITE(13371)), Value(0.1)), Value((G.TZ_897 - 0.07)), made(SHAPE(258), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t20690, NM(895), SITE(13372), t20691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20692 = v_12670; ({ const Value t20693[] = {TX(889), Value(2.4)}; invoke(t20692, NM(890), SITE(13373), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20694 = v_12670; ({ const Value t20695[] = {add(element(get(S37_12668, NM(288), SITE(13374)), 1.0), Value(3.0)), Value((G.TZ_897 + 0.3)), made(SHAPE(169), {Value(0.8)})}; invoke(t20694, NM(886), SITE(13375), t20695, uint32_t(3)); }); })});
(void)({ const bool t20696 = true; set(v_12670, NM(896), Value(t20696), SITE(13376)); t20696; });
(void)(co_await Each{({ const Value t20697 = a2_12673; ({ const Value t20698[] = {TX(847), Value(4.0)}; invoke(t20697, NM(890), SITE(13377), t20698, uint32_t(2)); }); })});
(void)({ const double t20699 = 0.0; set(a2_12673, NM(433), Value(t20699), SITE(13378)); t20699; });
(void)(co_await Each{({ const Value t20700 = a2_12673; ({ const Value t20701[] = {TX(166), Value(2.0)}; invoke(t20700, NM(890), SITE(13379), t20701, uint32_t(2)); }); })});
(void)({ const bool t20702 = true; set(g_12676, NM(896), Value(t20702), SITE(13380)); t20702; });
(void)(co_await Each{({ const Value t20703 = a2_12673; ({ const Value t20704[] = {TX(663), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20703, NM(890), SITE(13381), t20704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20705 = a2_12673; ({ const Value t20706[] = {TX(771), Value(3.0)}; invoke(t20705, NM(890), SITE(13382), t20706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20707 = a2_12673; ({ const Value t20708[] = {Value((-1.0)), G.slow_932}; invoke(t20707, NM(892), SITE(13383), t20708, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 31731
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12725 = c[0]; Value a2_12726 = c[1]; Value car3_12727 = c[2]; 
(void)(co_await Each{({ const Value t20938 = a2_12726; ({ const Value t20939[] = {TX(673), ({ const Value t20940 = S37_12725; ({ const Value t20941[] = {Value(4.0), Value(9.0)}; invoke(t20940, NM(86), SITE(13546), t20941, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t20938, NM(890), SITE(13547), t20939, uint32_t(3)); }); })});
(void)({ const Value t20942 = S37_12725; ({ const Value t20943[] = {TX(688), Value((-24.0)), a2_12726}; invoke(t20942, NM(870), SITE(13548), t20943, uint32_t(3)); }); });
if (truthy(({ const Value t20944 = S37_12725; ({ const Value t20945[] = {Value(0.5)}; invoke(t20944, NM(571), SITE(13549), t20945, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20946 = a2_12726; ({ const Value t20947[] = {TX(166), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t20946, NM(890), SITE(13550), t20947, uint32_t(3)); }); })});
}
if (truthy(({ const Value t20948 = S37_12725; ({ const Value t20949[] = {Value(0.3)}; invoke(t20948, NM(571), SITE(13551), t20949, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20950 = a2_12726; ({ const Value t20951[] = {TX(743), Value(2.0)}; invoke(t20950, NM(890), SITE(13552), t20951, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33206
Value w1358(const Call& c) { (void)c;   const Value S37_12888 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t22026 = a2_12892; ({ const Value t22027[] = {add(Value((num(get(S37_12888, NM(0), SITE(14250))) - 2.2)), i_12893), get(S37_12888, NM(74), SITE(14251))}; invoke(t22026, NM(886), SITE(14252), t22027, uint32_t(2)); }); });
}
// function 41215
Value w1556(const Call& c) { (void)c;     const Value t24989 = listOf(c[0]); Value n3_14245 = element(t24989, 0.0); Value s2_14246 = element(t24989, 1.0); 
return listed({n3_14245, f1533(s2_14246)});
}
// lit6 44072
bool f1758(Value k_15509, Value now3_15506) { 
return (equal(k_15509, now3_15506) || (equal(now3_15506, TX(23)) && !equal(k_15509, TX(20))));
}
// cone 49177
Value f1863(Value K_17018, Value x_17019, double y02_17020, double y12_17021, double w0_17022, double w1_17023, Value col_17024, double a2_17025) { 
if ((a2_17025 < 0.008)) {
return undefined;
}
const Value t30513 = K_17018; needObject(t30513); Value c2_17026 = get(t30513, NM(99), SITE(19710)); Value css11_17027 = get(t30513, NM(188), SITE(19711)); Value g_17028 = ({ const Value t30514 = c2_17026; ({ const Value t30515[] = {Value(0.0), Value(y02_17020), Value(0.0), Value(y12_17021)}; invoke(t30514, NM(225), SITE(19712), t30515, uint32_t(4)); }); });
double q2_17029 = ((a2_17025 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t30516 = g_17028; ({ const Value t30517[] = {Value(0.0), ({ const Value t30518[] = {col_17024, Value(((a2_17025 * 0.42) * q2_17029))}; call(css11_17027, undefined, t30518, uint32_t(2)); })}; invoke(t30516, NM(226), SITE(19713), t30517, uint32_t(2)); }); });
(void)({ const Value t30519 = g_17028; ({ const Value t30520[] = {Value(0.45), ({ const Value t30521[] = {col_17024, Value(((a2_17025 * 0.26) * q2_17029))}; call(css11_17027, undefined, t30521, uint32_t(2)); })}; invoke(t30519, NM(226), SITE(19714), t30520, uint32_t(2)); }); });
(void)({ const Value t30522 = g_17028; ({ const Value t30523[] = {Value(1.0), ({ const Value t30524[] = {col_17024, Value(((a2_17025 * 0.14) * q2_17029))}; call(css11_17027, undefined, t30524, uint32_t(2)); })}; invoke(t30522, NM(226), SITE(19715), t30523, uint32_t(2)); }); });
(void)({ const Value t30525 = g_17028; set(c2_17026, NM(49), t30525, SITE(19716)); t30525; });
double n3_17030 = ((a2_17025 > 0.04) ? 7.0 : 3.0);
{ double i_17031 = 1.0;
for (; (i_17031 <= n3_17030); (i_17031 = (i_17031 + 1.0))) {
{
double e_17032 = (i_17031 / n3_17030);
(void)({ const Value t30527 = c2_17026; invoke(t30527, NM(132), SITE(19717), nullptr, uint32_t(0)); });
(void)({ const Value t30528 = c2_17026; ({ const Value t30529[] = {Value((num(x_17019) - w0_17022)), Value(y02_17020)}; invoke(t30528, NM(139), SITE(19718), t30529, uint32_t(2)); }); });
(void)({ const Value t30530 = c2_17026; ({ const Value t30531[] = {add(x_17019, Value(w0_17022)), Value(y02_17020)}; invoke(t30530, NM(138), SITE(19719), t30531, uint32_t(2)); }); });
(void)({ const Value t30532 = c2_17026; ({ const Value t30533[] = {add(x_17019, Value((w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30532, NM(138), SITE(19720), t30533, uint32_t(2)); }); });
(void)({ const Value t30534 = c2_17026; ({ const Value t30535[] = {Value((num(x_17019) - (w1_17023 * e_17032))), Value(y12_17021)}; invoke(t30534, NM(138), SITE(19721), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_17026; invoke(t30536, NM(134), SITE(19722), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51354
Value w1948(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33544 = c2_17093->v; invoke(t33544, NM(134), SITE(21699), nullptr, uint32_t(0)); });
}
// function 52270
Value w2008(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18449 = c[0]; Value i_18450 = c[1]; 
return ({ const Value t35114 = c2_17093->v; const Value t35115 = element(t35114, (truthy(i_18450) ? TX(87) : TX(88))); ({ const Value t35116[] = {element(p_18449, 0.0), Value(({ Value t35117 = element(p_18449, 1.0); (num(t35117) - num(element(p_18449, 2.0))); }))}; call(t35115, t35114, t35116, uint32_t(2)); }); });
}
// function 52668
Value w2033(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_18569 = c[0]; Value i_18570 = c[1]; 
return ({ const Value t35335 = c2_17093->v; const Value t35336 = element(t35335, (truthy(i_18570) ? TX(87) : TX(88))); ({ const Value t35337[] = {f2094(X_18569, Value(f2031(X_18569, world_17095)), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35340 = ({ const Value t35338 = world_17095; ({ const Value t35339[] = {X_18569}; invoke(t35338, NM(338), SITE(22734), t35339, uint32_t(1)); }); }); f2095(t35340, Value(f2031(X_18569, world_17095)), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35336, t35335, t35337, uint32_t(2)); }); });
}
// lift6 52719
Value f2039(Value X_18620, Value world_17095) { 
return ({ const Value t35544 = world_17095; ({ const Value t35545[] = {X_18620}; invoke(t35544, NM(338), SITE(22829), t35545, uint32_t(1)); }); });
}
// picnic2 53036
Value f2058(double x_18766, Value y_18767, Value a2_18768, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35925 = c2_17093->v; ({ const Value t35924 = ({ const Value t35923[] = {G.WHITE8_1386, a2_18768}; call(G.css_1312, undefined, t35923, uint32_t(2)); }); set(t35925, NM(131), t35924, SITE(23063)); t35924; }); });
(void)({ const double t35926 = 1.2; set(c2_17093->v, NM(135), Value(t35926), SITE(23064)); t35926; });
(void)({ const Value t35927 = c2_17093->v; invoke(t35927, NM(132), SITE(23065), nullptr, uint32_t(0)); });
(void)({ const Value t35928 = c2_17093->v; ({ const Value t35929[] = {Value((x_18766 - 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35928, NM(139), SITE(23066), t35929, uint32_t(2)); }); });
(void)({ const Value t35930 = c2_17093->v; ({ const Value t35931[] = {Value((x_18766 + 4.0)), Value((num(y_18767) - 2.0))}; invoke(t35930, NM(138), SITE(23067), t35931, uint32_t(2)); }); });
(void)({ const Value t35932 = c2_17093->v; ({ const Value t35933[] = {Value((x_18766 - 6.0)), add(y_18767, Value(1.4))}; invoke(t35932, NM(139), SITE(23068), t35933, uint32_t(2)); }); });
(void)({ const Value t35934 = c2_17093->v; ({ const Value t35935[] = {Value((x_18766 + 6.0)), add(y_18767, Value(1.4))}; invoke(t35934, NM(138), SITE(23069), t35935, uint32_t(2)); }); });
(void)({ const Value t35936 = c2_17093->v; ({ const Value t35937[] = {Value((x_18766 - 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35936, NM(139), SITE(23070), t35937, uint32_t(2)); }); });
(void)({ const Value t35938 = c2_17093->v; ({ const Value t35939[] = {Value((x_18766 - 4.4)), add(y_18767, Value(5.0))}; invoke(t35938, NM(138), SITE(23071), t35939, uint32_t(2)); }); });
(void)({ const Value t35940 = c2_17093->v; ({ const Value t35941[] = {Value((x_18766 + 2.4)), Value((num(y_18767) - 2.0))}; invoke(t35940, NM(139), SITE(23072), t35941, uint32_t(2)); }); });
(void)({ const Value t35942 = c2_17093->v; ({ const Value t35943[] = {Value((x_18766 + 4.4)), add(y_18767, Value(5.0))}; invoke(t35942, NM(138), SITE(23073), t35943, uint32_t(2)); }); });
(void)({ const Value t35944 = c2_17093->v; invoke(t35944, NM(136), SITE(23074), nullptr, uint32_t(0)); });
return undefined;
}
// far_ 53154
Value f2071(Value q2_18852, Box* L2_17146, Value z_18832, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t36210[] = {({ const Value t36211[] = {q2_18852, get(L2_17146->v, NM(207), SITE(23273)), Value((0.3 * num(get(L2_17146->v, NM(182), SITE(23274)))))}; call(G.mixc_1313, undefined, t36211, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(23275)), Value((less(z_18832, Value(52.0), 1) ? f2112(z_18832, st4_17096, here3_17117) : 0.0))}; call(G.mixc_1313, undefined, t36210, uint32_t(3)); });
}
// hot3 52823
double f2185(Value X_19439, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157) { Globals& G = *now_; 
return (truthy(lamps3_17159->v) ? ({ double t37080 = Jmin(1.3, ({ double t37078 = ({ double t37076 = (num(lampK_17156->v) * (0.25 + (0.75 * num(glare_17161->v)))); (t37076 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 70.0))); }); (t37078 + ({ double t37077 = (0.6 * num(highK_17157->v)); (t37077 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 130.0))); })); })); (t37080 * num(({ const Value t37079[] = {Value((num(X_19439) - num(own8_17101->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t37079, uint32_t(3)); }))); }) : 0.0);
}
Value w2185(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2185(c[0], lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157)); }
// piste 54786
Value f2215(Value K_19622, Value i_19623, Value T4_19624) { Globals& G = *now_; 
const Value t37410 = K_19622; needObject(t37410); Value c2_19625 = get(t37410, NM(99), SITE(24058)); Value css11_19626 = get(t37410, NM(188), SITE(24059)); Value L2_19627 = get(t37410, NM(190), SITE(24060)); Value R3_19628 = ({ const Value t37411[] = {i_19623}; call(G.runOf_1480, undefined, t37411, uint32_t(1)); }); Value white2_19629 = ({ const Value t37412[] = {K_19622}; call(G.snowy_1467, undefined, t37412, uint32_t(1)); }); Value zs_19630 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_19632 = f2216((-1.0), zs_19630, K_19622, R3_19628); Value r_19633 = f2216(1.0, zs_19630, K_19622, R3_19628);
if ((({ Value t37417 = ({ const Value t37413 = global(NM(39), SITE(24061)); ({ Arr* t37414 = array(1); spread(t37414, ({ const Value t37415 = l_19632; ({ const Value t37416[] = {Value(function(w2218, "", 1, {}, 2))}; invoke(t37415, NM(41), SITE(24062), t37416, uint32_t(1)); }); })); const Value t37414r = invoke(t37413, NM(251), SITE(24063), t37414->a, uint32_t(t37414->n)); keep(t37414); t37414r; }); }); less(t37417, add(get(K_19622, NM(264), SITE(24064)), Value(60.0)), 1); }) || ({ Value t37422 = ({ const Value t37418 = global(NM(39), SITE(24065)); ({ Arr* t37419 = array(1); spread(t37419, ({ const Value t37420 = r_19633; ({ const Value t37421[] = {Value(function(w2219, "", 1, {}, 2))}; invoke(t37420, NM(41), SITE(24066), t37421, uint32_t(1)); }); })); const Value t37419r = invoke(t37418, NM(252), SITE(24067), t37419->a, uint32_t(t37419->n)); keep(t37419); t37419r; }); }); less(t37422, Value((num(get(get(K_19622, NM(204), SITE(24068)), NM(0), SITE(24069))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t37423(listed({l_19632, r_19633})); t37423.next();) { Value q2_19643 = t37423.now();
{ double n3_19644 = 1.0;
for (; ({ double t37425 = n3_19644; less(Value(t37425), lengthOf(q2_19643, SITE(24070)), 0); }); (n3_19644 = (n3_19644 + 1.0))) {
(void)({ Value t37428 = element(q2_19643, n3_19644); ({ const double t37427 = ({ Value t37426 = element(element(q2_19643, n3_19644), 1.0); Jmin(num(t37426), (num(element(element(q2_19643, (n3_19644 - 1.0)), 1.0)) - 0.3)); }); put(t37428, Value(1.0), Value(t37427)); t37427; }); });
} }
}
(void)({ const Value t37429 = c2_19625; invoke(t37429, NM(132), SITE(24071), nullptr, uint32_t(0)); });
(void)({ const Value t37430 = l_19632; ({ const Value t37431[] = {Value(function(w2220, "", 2, {c2_19625}, 2))}; invoke(t37430, NM(12), SITE(24072), t37431, uint32_t(1)); }); });
(void)({ const Value t37434 = ({ const Value t37433 = ({ const Value t37432 = r_19633; invoke(t37432, NM(187), SITE(24073), nullptr, uint32_t(0)); }); invoke(t37433, NM(177), SITE(24074), nullptr, uint32_t(0)); }); ({ const Value t37435[] = {Value(function(w2221, "", 1, {c2_19625}, 2))}; invoke(t37434, NM(12), SITE(24075), t37435, uint32_t(1)); }); });
(void)({ const Value t37436 = c2_19625; invoke(t37436, NM(137), SITE(24076), nullptr, uint32_t(0)); });
Value g_19634 = ({ const Value t37437 = c2_19625; ({ const Value t37438[] = {Value(0.0), element(element(l_19632, 0.0), 1.0), Value(0.0), element(({ const Value t37439 = l_19632; ({ const Value t37440[] = {Value((-1.0))}; invoke(t37439, NM(6), SITE(24077), t37440, uint32_t(1)); }); }), 1.0)}; invoke(t37437, NM(225), SITE(24078), t37438, uint32_t(4)); }); }); Value a2_19635 = (truthy(white2_19629) ? ({ const Value t37441 = K_19622; ({ const Value t37442[] = {get(L2_19627, NM(62), SITE(24079)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_19627, NM(223), SITE(24080))))))}; invoke(t37441, NM(189), SITE(24081), t37442, uint32_t(3)); }); }) : ({ const Value t37443 = L2_19627; ({ const Value t37444[] = {listed({Value(116.0), Value(142.0), Value(74.0)})}; invoke(t37443, NM(229), SITE(24082), t37444, uint32_t(1)); }); })); Value b_19636 = (truthy(white2_19629) ? ({ const Value t37445 = K_19622; ({ const Value t37446[] = {a2_19635, get(L2_19627, NM(238), SITE(24083)), Value(0.35)}; invoke(t37445, NM(189), SITE(24084), t37446, uint32_t(3)); }); }) : ({ const Value t37447 = K_19622; ({ const Value t37448[] = {({ const Value t37449 = L2_19627; ({ const Value t37450[] = {listed({Value(104.0), Value(130.0), Value(76.0)})}; invoke(t37449, NM(229), SITE(24085), t37450, uint32_t(1)); }); }), get(L2_19627, NM(238), SITE(24086)), Value(0.3)}; invoke(t37447, NM(189), SITE(24087), t37448, uint32_t(3)); }); }));
(void)({ const Value t37451 = g_19634; ({ const Value t37452[] = {Value(0.0), ({ const Value t37453[] = {({ const Value t37454 = K_19622; ({ const Value t37455[] = {a2_19635, get(L2_19627, NM(62), SITE(24088)), Value((truthy(white2_19629) ? 0.0 : (0.3 * (1.0 - num(get(L2_19627, NM(223), SITE(24089)))))))}; invoke(t37454, NM(189), SITE(24090), t37455, uint32_t(3)); }); })}; call(css11_19626, undefined, t37453, uint32_t(1)); })}; invoke(t37451, NM(226), SITE(24091), t37452, uint32_t(2)); }); });
(void)({ const Value t37456 = g_19634; ({ const Value t37457[] = {Value(1.0), ({ const Value t37458[] = {({ const Value t37459 = K_19622; ({ const Value t37460[] = {b_19636, get(L2_19627, NM(62), SITE(24092)), Value((truthy(white2_19629) ? 0.0 : (0.3 * (1.0 - num(get(L2_19627, NM(223), SITE(24093)))))))}; invoke(t37459, NM(189), SITE(24094), t37460, uint32_t(3)); }); })}; call(css11_19626, undefined, t37458, uint32_t(1)); })}; invoke(t37456, NM(226), SITE(24095), t37457, uint32_t(2)); }); });
(void)({ const Value t37461 = g_19634; set(c2_19625, NM(49), t37461, SITE(24096)); t37461; });
(void)({ const Value t37462 = c2_19625; invoke(t37462, NM(134), SITE(24097), nullptr, uint32_t(0)); });
if (truthy(white2_19629)) {
{
(void)({ const Value t37463 = c2_19625; invoke(t37463, NM(132), SITE(24098), nullptr, uint32_t(0)); });
{ Box* u_19648 = box(Value((-3.0)));
for (bool t37464 = false;; t37464 = true) { if (t37464) { u_19648 = box(u_19648->v); (u_19648->v = Value((num(u_19648->v) + 1.0)));
 } if (!less(u_19648->v, Value(3.0), 2)) break;
(void)({ const Value t37467 = ({ const Value t37465 = zs_19630; ({ const Value t37466[] = {Value(0.0), Value(9.0)}; invoke(t37465, NM(187), SITE(24099), t37466, uint32_t(2)); }); }); ({ const Value t37468[] = {Value(function(w2222, "", 2, {R3_19628, Value(reinterpret_cast<uint64_t>(u_19648), 0), c2_19625, K_19622}, 2))}; invoke(t37467, NM(12), SITE(24100), t37468, uint32_t(1)); }); });
} }
(void)({ const Value t37472 = ({ const Value t37469[] = {({ const Value t37470 = K_19622; ({ const Value t37471[] = {get(L2_19627, NM(62), SITE(24101)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_19627, NM(223), SITE(24102))))))}; invoke(t37470, NM(189), SITE(24103), t37471, uint32_t(3)); }); }), Value(0.3)}; call(css11_19626, undefined, t37469, uint32_t(2)); }); set(c2_19625, NM(131), t37472, SITE(24104)); t37472; });
(void)({ const double t37473 = 0.8; set(c2_19625, NM(135), Value(t37473), SITE(24105)); t37473; });
(void)({ const Value t37474 = c2_19625; invoke(t37474, NM(136), SITE(24106), nullptr, uint32_t(0)); });
}
}
for (Walk t37475(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t37475.next();) { Value z_19652 = t37475.now();
for (Walk t37476(listed({Value((-1.0)), Value(1.0)})); t37476.next();) { Value d_19653 = t37476.now();
{
Value P14_19654 = ({ const Value t37477[] = {K_19622, ({ Value t37482 = ({ const Value t37478 = R3_19628; ({ const Value t37479[] = {z_19652}; invoke(t37478, NM(76), SITE(24107), t37479, uint32_t(1)); }); }); add(t37482, Value((num(d_19653) * ((num(({ const Value t37480 = R3_19628; ({ const Value t37481[] = {z_19652}; invoke(t37480, NM(32), SITE(24108), t37481, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_19652, get(i_19623, NM(72), SITE(24109))}; call(G.at3_1466, undefined, t37477, uint32_t(4)); });
(void)({ const Value t37483 = P14_19654; ({ const Value t37484[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_19629) ? (less(d_19653, Value(0.0), 1) ? G.RED5_1461 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_19654, NM(191), SITE(24110))))))}; invoke(t37483, NM(205), SITE(24111), t37484, uint32_t(3)); }); });
}
}
}
bool lateRun_19637 = (Jmod(Jmod(num(({ Value t37485 = get(get(K_19622, NM(90), SITE(24112)), NM(320), SITE(24113)); add(t37485, Value(double(i32((num(get(get(K_19622, NM(92), SITE(24114)), NM(93), SITE(24115))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_19638 = (((less(get(L2_19627, NM(179), SITE(24116)), Value(0.3), 1) && lateRun_19637) && less(get(K_19622, NM(68), SITE(24117)), Value(16.0), 1)) && less(get(K_19622, NM(68), SITE(24118)), Value(21.6), 0));
if (truthy(({ const Value t37486 = white2_19629; !truthy(t37486) ? t37486 : Value(night10_19638); }))) {
for (Walk t37487(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t37487.next();) { Value z_19655 = t37487.now();
{
Value P14_19656 = ({ const Value t37488[] = {K_19622, Value((({ Value t37493 = ({ const Value t37489 = R3_19628; ({ const Value t37490[] = {z_19655}; invoke(t37489, NM(76), SITE(24119), t37490, uint32_t(1)); }); }); (num(t37493) - (num(({ const Value t37491 = R3_19628; ({ const Value t37492[] = {z_19655}; invoke(t37491, NM(32), SITE(24120), t37492, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_19655, Value(3.0)}; call(G.at3_1466, undefined, t37488, uint32_t(4)); });
(void)({ const Value t37494 = P14_19656; ({ const Value t37495[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t37494, NM(205), SITE(24121), t37495, uint32_t(3)); }); });
(void)({ const Value t37496 = P14_19656; ({ const Value t37497[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t37496, NM(217), SITE(24122), t37497, uint32_t(5)); }); });
(void)({ const Value t37498 = P14_19656; ({ const Value t37499[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t37498, NM(219), SITE(24123), t37499, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t37501 = ({ const Value t37500 = white2_19629; !truthy(t37500) ? t37500 : Value(less(get(L2_19627, NM(179), SITE(24124)), Value(0.3), 1)); }); !truthy(t37501) ? t37501 : Value(!night10_19638); }))) {
{
Value a3_19657 = ({ const Value t37502[] = {K_19622, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_269, undefined, t37502, uint32_t(4)); }); double z_19658 = (150.0 + ((130.0 * num(add(get(a3_19657, NM(0), SITE(24125)), Value(1.0)))) / 2.0)); Value P14_19659 = ({ const Value t37503[] = {K_19622, add(({ const Value t37504 = R3_19628; ({ const Value t37505[] = {Value(z_19658)}; invoke(t37504, NM(76), SITE(24126), t37505, uint32_t(1)); }); }), Value(6.0)), Value(z_19658)}; call(G.at3_1466, undefined, t37503, uint32_t(3)); });
(void)({ const Value t37506 = P14_19659; ({ const Value t37507[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED5_1461}; invoke(t37506, NM(204), SITE(24127), t37507, uint32_t(5)); }); });
(void)({ const Value t37508 = P14_19659; ({ const Value t37509[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t37508, NM(204), SITE(24128), t37509, uint32_t(5)); }); });
(void)({ const Value t37510 = P14_19659; ({ const Value t37511[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t37510, NM(204), SITE(24129), t37511, uint32_t(5)); }); });
(void)({ const Value t37512 = P14_19659; ({ const Value t37513[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t37512, NM(217), SITE(24130), t37513, uint32_t(5)); }); });
(void)({ const Value t37514 = P14_19659; ({ const Value t37515[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t37514, NM(219), SITE(24131), t37515, uint32_t(5)); }); });
}
}
if (truthy(white2_19629)) {
{
if ((less(get(L2_19627, NM(321), SITE(24132)), Value(0.0), 1) || night10_19638)) {
{ Box* j_19660 = box(Value(15.0));
for (bool t37516 = false;; t37516 = true) { if (t37516) { j_19660 = box(j_19660->v); (j_19660->v = Value((num(j_19660->v) - 1.0)));
 } if (!less(j_19660->v, Value(0.0), 3)) break;
{
double u_19662 = Jmod(num(({ double t37518 = ({ Value t37517 = get(K_19622, NM(94), SITE(24133)); (num(t37517) / (40.0 + (26.0 * num(f2223(1.0, i_19623, j_19660))))); }); add(Value(t37518), f2223(2.0, i_19623, j_19660)); })), 1.0); double z_19663 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_19662)))); double f3_19664 = ({ double t37520 = ({ Value t37519 = get(K_19622, NM(94), SITE(24134)); (num(t37519) * (1.1 + (0.5 * num(f2223(3.0, i_19623, j_19660))))); }); (t37520 + (6.0 * num(f2223(4.0, i_19623, j_19660)))); }); Value w_19665 = ({ const Value t37521 = R3_19628; ({ const Value t37522[] = {Value(z_19663)}; invoke(t37521, NM(32), SITE(24135), t37522, uint32_t(1)); }); }); Value X_19666 = ({ Value t37525 = ({ const Value t37523 = R3_19628; ({ const Value t37524[] = {Value(z_19663)}; invoke(t37523, NM(76), SITE(24136), t37524, uint32_t(1)); }); }); add(t37525, Value((num(w_19665) * ((0.22 * std::sin(f3_19664)) + (0.22 * (num(f2223(5.0, i_19623, j_19660)) - 0.5)))))); }); double m3_19667 = ({ Value t37526 = get(K_19622, NM(154), SITE(24137)); (num(t37526) / num(add(Value(z_19663), get(K_19622, NM(249), SITE(24138))))); }); double s2_19668 = ((1.72 * m3_19667) * (less(f2223(6.0, i_19623, j_19660), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_19668 < 1.6)) {
continue;
}
Value x_19669 = ({ const Value t37527 = K_19622; ({ const Value t37528[] = {X_19666, Value(z_19663)}; invoke(t37527, NM(260), SITE(24139), t37528, uint32_t(2)); }); }); Value y_19670 = ({ const Value t37529 = K_19622; ({ const Value t37530[] = {({ const Value t37531 = get(K_19622, NM(62), SITE(24140)); ({ const Value t37532[] = {X_19666, Value(z_19663)}; invoke(t37531, NM(6), SITE(24141), t37532, uint32_t(2)); }); }), Value(z_19663)}; invoke(t37529, NM(261), SITE(24142), t37530, uint32_t(2)); }); }); double lean5_19671 = std::cos(f3_19664);
if (((s2_19668 > 5.0) && (std::fabs(lean5_19671) < 0.55))) {
(void)({ double t37533 = (num(x_19669) - ((Jsign(std::sin(f3_19664)) * s2_19668) * 0.3)); double t37534 = (num(y_19670) - (s2_19668 * 0.08)); Value t37535 = listed({Value(236.0), Value(240.0), Value(244.0)}); f52(c2_19625, Value(t37533), Value(t37534), (s2_19668 * 0.22), t37535, Value(0.4), j_19660->v); });
}
(void)({ const Value t37536[] = {K_19622, x_19669, y_19670, Value(s2_19668), Value(lean5_19671), ({ const Value t37537[] = {({ const Value t37538 = L2_19627; ({ const Value t37539[] = {({ const Value t37540[] = {({ Value t37542 = G.SUITS_1464; element(t37542, Jmod(num(({ Value t37541 = j_19660->v; add(t37541, get(i_19623, NM(72), SITE(24143))); })), 9.0)); })}; call(G.hex3_1482, undefined, t37540, uint32_t(1)); })}; invoke(t37538, NM(229), SITE(24144), t37539, uint32_t(1)); }); })}; call(css11_19626, undefined, t37537, uint32_t(1)); }), Value(less(f2223(7.0, i_19623, j_19660), Value(0.3), 0))}; call(G.rider3_1481, undefined, t37536, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t37543 = c2_19625; invoke(t37543, NM(132), SITE(24145), nullptr, uint32_t(0)); });
{ double n3_19673 = 0.0;
for (; (n3_19673 <= 60.0); (n3_19673 = (n3_19673 + 1.0))) {
{
double z_19674 = (95.0 * std::exp(((std::log(5.0) * n3_19673) / 60.0))); Value X_19675 = ({ Value t37550 = ({ const Value t37545 = R3_19628; ({ const Value t37546[] = {Value(z_19674)}; invoke(t37545, NM(76), SITE(24146), t37546, uint32_t(1)); }); }); add(t37550, Value(({ double t37549 = (num(({ const Value t37547 = R3_19628; ({ const Value t37548[] = {Value(z_19674)}; invoke(t37547, NM(32), SITE(24147), t37548, uint32_t(1)); }); })) * 0.36); (t37549 * std::sin((n3_19673 * 0.62))); }))); });
(void)({ const Value t37551 = c2_19625; const Value t37552 = element(t37551, (truthy(n3_19673) ? TX(87) : TX(88))); ({ const Value t37553[] = {({ const Value t37554 = K_19622; ({ const Value t37555[] = {X_19675, Value(z_19674)}; invoke(t37554, NM(260), SITE(24148), t37555, uint32_t(2)); }); }), ({ const Value t37556 = K_19622; ({ const Value t37557[] = {({ const Value t37558 = get(K_19622, NM(62), SITE(24149)); ({ const Value t37559[] = {X_19675, Value(z_19674)}; invoke(t37558, NM(6), SITE(24150), t37559, uint32_t(2)); }); }), Value(z_19674)}; invoke(t37556, NM(261), SITE(24151), t37557, uint32_t(2)); }); })}; call(t37552, t37551, t37553, uint32_t(2)); }); });
}
} }
(void)({ const Value t37562 = ({ const Value t37560 = T4_19624; ({ const Value t37561[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t37560, NM(197), SITE(24152), t37561, uint32_t(1)); }); }); set(c2_19625, NM(131), t37562, SITE(24153)); t37562; });
(void)({ const double t37563 = 2.2; set(c2_19625, NM(135), Value(t37563), SITE(24154)); t37563; });
(void)({ const Value t37564 = TX(70); set(c2_19625, NM(129), t37564, SITE(24155)); t37564; });
(void)({ const Value t37565 = c2_19625; invoke(t37565, NM(136), SITE(24156), nullptr, uint32_t(0)); });
if (truthy(({ const Value t37567 = ({ const Value t37566[] = {K_19622}; call(G.out2_1468, undefined, t37566, uint32_t(1)); }); !truthy(t37567) ? t37567 : Value(less(get(L2_19627, NM(321), SITE(24157)), Value(0.0), 1)); }))) {
{ double j_19676 = 0.0;
for (; (j_19676 < 5.0); (j_19676 = (j_19676 + 1.0))) {
{
double u_19677 = Jmod(({ double t37571 = (num(get(K_19622, NM(94), SITE(24158))) / 48.0); (t37571 + (({ double t37570 = j_19676; (t37570 + (0.8 * num(({ const Value t37569[] = {Value(j_19676), get(i_19623, NM(72), SITE(24159))}; call(G.hash_29, undefined, t37569, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_19678 = (60.0 * (1.0 - u_19677)); double z_19679 = (95.0 * std::exp(((std::log(5.0) * n3_19678) / 60.0))); Value X_19680 = ({ Value t37576 = ({ const Value t37572 = R3_19628; ({ const Value t37573[] = {Value(z_19679)}; invoke(t37572, NM(76), SITE(24160), t37573, uint32_t(1)); }); }); add(t37576, Value(((num(({ const Value t37574 = R3_19628; ({ const Value t37575[] = {Value(z_19679)}; invoke(t37574, NM(32), SITE(24161), t37575, uint32_t(1)); }); })) * 0.36) * std::sin((n3_19678 * 0.62))))); }); Value P14_19681 = ({ const Value t37577[] = {K_19622, X_19680, Value(z_19679), Value(j_19676)}; call(G.at3_1466, undefined, t37577, uint32_t(4)); }); double dir_19682 = ((std::cos((n3_19678 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_19683 = ((std::fabs(std::sin((n3_19678 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_19681, NM(191), SITE(24162)), Value(1.1), 0)) {
continue;
}
for (Walk t37578(listed({Value((-0.55)), Value(0.55)})); t37578.next();) { Value b2_19684 = t37578.now();
(void)({ const Value t37579 = P14_19681; ({ const Value t37580[] = {b2_19684, Value((0.36 + f3_19683)), Value(0.34), null}; invoke(t37579, NM(207), SITE(24163), t37580, uint32_t(4)); }); });
}
(void)({ const Value t37581 = P14_19681; ({ const Value t37582[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_19683))}), listed({Value((-0.1)), Value((0.85 + f3_19683))}), listed({Value(0.4), Value((0.9 + f3_19683))}), listed({Value(0.55), Value((0.36 + f3_19683))})})}), ({ Value t37583 = G.SUITS__1479; element(t37583, Jmod(j_19676, 6.0)); }), Value(1.2)}; invoke(t37581, NM(205), SITE(24164), t37582, uint32_t(3)); }); });
(void)({ const Value t37584 = P14_19681; ({ const Value t37585[] = {Value((-0.2)), Value((0.95 + f3_19683)), Value((0.25 * dir_19682)), Value((1.5 + f3_19683)), Value(0.36), ({ Value t37586 = G.SUITS__1479; element(t37586, Jmod((j_19676 + 2.0), 6.0)); })}; invoke(t37584, NM(206), SITE(24165), t37585, uint32_t(6)); }); });
(void)({ const Value t37587 = P14_19681; ({ const Value t37588[] = {Value((0.34 * dir_19682)), Value((1.72 + f3_19683)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t37587, NM(207), SITE(24166), t37588, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2215(const Call& c) { (void)c;  return Value(f2215(c[0], c[1], c[2])); }
// granite 58585
Value f2324(Value K_20364, Value n3_20365, Value z_20366, Value i0_20367, Value N8_20368, Value x02_20369, Value dx_20370) { Globals& G = *now_; 
const Value t38993 = K_20364; needObject(t38993); Value c2_20371 = get(t38993, NM(99), SITE(25048)); Value css11_20372 = get(t38993, NM(188), SITE(25049)); Value mixc12_20373 = get(t38993, NM(189), SITE(25050)); Value L2_20374 = get(t38993, NM(190), SITE(25051)); Value sd_20375 = get(get(K_20364, NM(90), SITE(25052)), NM(72), SITE(25053)); double G14_20376 = (num(z_20366) * 0.34); double m3_20377 = ({ Value t38994 = get(K_20364, NM(154), SITE(25054)); (num(t38994) / num(add(z_20366, get(K_20364, NM(249), SITE(25055))))); }); Value on13_20378 = ({ const Value t38995[] = {K_20364, TX(1759)}; call(G.share_1632, undefined, t38995, uint32_t(2)); }); double a2_20379 = (std::floor(((num(i0_20367) * num(dx_20370)) / G14_20376)) - 1.0); double b_20380 = (std::ceil(((num(add(i0_20367, N8_20368)) * num(dx_20370)) / G14_20376)) + 1.0); Value base9_20381 = ({ const Value t38996 = K_20364; ({ const Value t38997[] = {z_20366, ({ const Value t38998 = K_20364; ({ const Value t38999[] = {({ const Value t39000 = L2_20374; ({ const Value t39001[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t39000, NM(229), SITE(25056), t39001, uint32_t(1)); }); }), Value(0.5)}; invoke(t38998, NM(245), SITE(25057), t38999, uint32_t(2)); }); })}; invoke(t38996, NM(248), SITE(25058), t38997, uint32_t(2)); }); }); Value dark4_20382 = ({ const Value t39002[] = {base9_20381, get(L2_20374, NM(62), SITE(25059)), Value(0.45)}; call(mixc12_20373, undefined, t39002, uint32_t(3)); }); Value sun_20383 = ({ const Value t39003[] = {K_20364}; call(G.sunSide_1594, undefined, t39003, uint32_t(1)); });
{ Box* g_20384 = box(Value(a2_20379));
for (bool t39004 = false;; t39004 = true) { if (t39004) { g_20384 = box(g_20384->v); (g_20384->v = Value((num(g_20384->v) + 1.0)));
 } if (!less(g_20384->v, Value(b_20380), 2)) break;
{

if (less(f2325(0.0, sd_20375, g_20384, n3_20365), Value(0.5), 1)) {
continue;
}
double X_20386 = (num(({ Value t39005 = add(g_20384->v, Value(0.2)); add(t39005, Value((0.6 * num(f2325(1.0, sd_20375, g_20384, n3_20365))))); })) * G14_20376);
if (less(({ const Value t39006[] = {Value(X_20386)}; call(on13_20378, undefined, t39006, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_20387 = add(({ const Value t39007 = K_20364; ({ const Value t39008[] = {({ const Value t39009 = get(K_20364, NM(62), SITE(25060)); ({ const Value t39010[] = {Value(X_20386), z_20366}; invoke(t39009, NM(6), SITE(25061), t39010, uint32_t(2)); }); }), z_20366}; invoke(t39007, NM(261), SITE(25062), t39008, uint32_t(2)); }); }), Value(2.0)); Value x_20388 = ({ const Value t39011 = K_20364; ({ const Value t39012[] = {Value(X_20386), z_20366}; invoke(t39011, NM(260), SITE(25063), t39012, uint32_t(2)); }); }); double w_20389 = ((num(z_20366) * (0.07 + (0.1 * num(f2325(2.0, sd_20375, g_20384, n3_20365))))) * m3_20377); double h4_20390 = (w_20389 * (0.24 + (0.3 * num(f2325(3.0, sd_20375, g_20384, n3_20365))))); double k_20391 = 9.0;
if (((({ Value t39013 = add(x_20388, Value(w_20389)); less(t39013, get(get(K_20364, NM(204), SITE(25064)), NM(0), SITE(25065)), 0); }) || ({ double t39014 = (num(x_20388) - w_20389); less(Value(t39014), get(K_20364, NM(264), SITE(25066)), 1); })) || (w_20389 < 5.0))) {
continue;
}
Value l_20392 = Value(array());
{ double e_20394 = 0.0;
for (; (e_20394 < k_20391); (e_20394 = (e_20394 + 1.0))) {
{
double u_20395 = ((((e_20394 + 0.5) / k_20391) * 2.0) - 1.0); double up6_20396 = (std::sqrt((1.0 - (u_20395 * u_20395))) * (0.5 + (0.5 * num(({ const Value t39016[] = {sd_20375, g_20384->v, Value(e_20394), n3_20365}; call(G.hash_29, undefined, t39016, uint32_t(4)); })))));
{ double q2_20397 = 0.0;
for (; (q2_20397 < 2.0); (q2_20397 = (q2_20397 + 1.0))) {
(void)({ const Value t39018 = l_20392; ({ const Value t39019[] = {listed({add(x_20388, Value(((u_20395 * w_20389) * 0.9))), Value((num(y02_20387) - ((h4_20390 * up6_20396) * (truthy(q2_20397) ? 0.42 : 0.86)))), Value((w_20389 * (0.13 + (0.1 * num(({ const Value t39020[] = {sd_20375, g_20384->v, Value(({ double t39021 = e_20394; (t39021 + (20.0 * q2_20397)); }))}; call(G.hash_29, undefined, t39020, uint32_t(3)); })))))), Value((h4_20390 * (0.2 + (0.16 * num(({ const Value t39022[] = {sd_20375, g_20384->v, Value(({ double t39023 = (e_20394 + 50.0); (t39023 + q2_20397); }))}; call(G.hash_29, undefined, t39022, uint32_t(3)); }))))))})}; invoke(t39018, NM(5), SITE(25067), t39019, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t39024 = l_20392; ({ const Value t39025[] = {Value(function(w2326, "", 2, {}, 2))}; invoke(t39024, NM(21), SITE(25068), t39025, uint32_t(1)); }); });
for (Walk t39026(l_20392); t39026.next();) { const Value t39027 = listOf(t39026.now()); Value cx_20400 = element(t39027, 0.0); Value cy_20401 = element(t39027, 1.0); Value rx_20402 = element(t39027, 2.0); Value ry_20403 = element(t39027, 3.0);
{
(void)({ const Value t39028 = c2_20371; invoke(t39028, NM(132), SITE(25069), nullptr, uint32_t(0)); });
(void)({ const Value t39029 = c2_20371; ({ const Value t39030[] = {cx_20400, cy_20401, rx_20402, ry_20403, Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39029, NM(133), SITE(25070), t39030, uint32_t(7)); }); });
(void)({ const Value t39031 = c2_20371; ({ const Value t39032[] = {Value((num(cx_20400) - num(rx_20402))), cy_20401, Value((2.0 * num(rx_20402))), Value(Jmax(0.0, (num(y02_20387) - num(cy_20401))))}; invoke(t39031, NM(227), SITE(25071), t39032, uint32_t(4)); }); });
(void)({ const Value t39034 = ({ const Value t39033[] = {base9_20381}; call(css11_20372, undefined, t39033, uint32_t(1)); }); set(c2_20371, NM(49), t39034, SITE(25072)); t39034; });
(void)({ const Value t39035 = c2_20371; invoke(t39035, NM(134), SITE(25073), nullptr, uint32_t(0)); });
(void)({ const Value t39036 = c2_20371; invoke(t39036, NM(132), SITE(25074), nullptr, uint32_t(0)); });
(void)({ const Value t39037 = c2_20371; ({ const Value t39038[] = {Value((num(cx_20400) - ((num(sun_20383) * num(rx_20402)) * 0.3))), add(cy_20401, Value((num(ry_20403) * 0.28))), Value((num(rx_20402) * 0.7)), Value((num(ry_20403) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t39037, NM(133), SITE(25075), t39038, uint32_t(7)); }); });
(void)({ const Value t39040 = ({ const Value t39039[] = {dark4_20382, Value(0.42)}; call(css11_20372, undefined, t39039, uint32_t(2)); }); set(c2_20371, NM(49), t39040, SITE(25076)); t39040; });
(void)({ const Value t39041 = c2_20371; invoke(t39041, NM(134), SITE(25077), nullptr, uint32_t(0)); });
if (less(rx_20402, Value(6.0), 1)) {
{
(void)({ const Value t39042 = c2_20371; invoke(t39042, NM(132), SITE(25078), nullptr, uint32_t(0)); });
(void)({ const Value t39043 = c2_20371; ({ const Value t39044[] = {cx_20400, cy_20401, rx_20402, ry_20403, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t39043, NM(133), SITE(25079), t39044, uint32_t(7)); }); });
(void)({ const Value t39047 = ({ const Value t39045[] = {({ const Value t39046[] = {base9_20381, G.BLACK2_263, Value(0.5)}; call(mixc12_20373, undefined, t39046, uint32_t(3)); }), Value(0.45)}; call(css11_20372, undefined, t39045, uint32_t(2)); }); set(c2_20371, NM(131), t39047, SITE(25080)); t39047; });
(void)({ const double t39048 = 0.8; set(c2_20371, NM(135), Value(t39048), SITE(25081)); t39048; });
(void)({ const Value t39049 = c2_20371; invoke(t39049, NM(136), SITE(25082), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 66078
Value w2481(const Call& c) { (void)c;     Value __21388 = c[0]; Value e_21389 = c[1]; 
return listed({listed({Value((0.2 + (num(e_21389) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_21389) * 0.35))), Value(2.6)})});
}
// hut5 66143
Value w2490(const Call& c) { Globals& G = *now_; (void)c;     Value K_21427 = c[0]; Value x_21428 = c[1]; Value y_21429 = c[2]; Value m3_21430 = c[3]; const Value t41354 = c[4]; needObject(t41354); Value i_21431 = get(t41354, NM(78), SITE(26461)); Value n3_21432 = get(t41354, NM(86), SITE(26462)); Value lit6_21433 = get(t41354, NM(180), SITE(26463)); Value z_21434 = get(t41354, NM(74), SITE(26464)); 
Value P14_21435 = ({ const Value t41355[] = {K_21427, x_21428, y_21429, m3_21430, ({ const Value t41356 = K_21427; ({ const Value t41357[] = {({ const Value t41358 = K_21427; ({ const Value t41359[] = {({ const Value t41360 = K_21427; ({ const Value t41361[] = {get(get(K_21427, NM(190), SITE(26465)), NM(62), SITE(26466)), G.BLACK8_1826, Value(0.5)}; invoke(t41360, NM(189), SITE(26467), t41361, uint32_t(3)); }); }), get(get(K_21427, NM(190), SITE(26468)), NM(238), SITE(26469)), ({ const Value t41362 = K_21427; ({ const Value t41363[] = {z_21434}; invoke(t41362, NM(256), SITE(26470), t41363, uint32_t(1)); }); })}; invoke(t41358, NM(189), SITE(26471), t41359, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t41364 = K_21427; ({ const Value t41365[] = {z_21434}; invoke(t41364, NM(256), SITE(26472), t41365, uint32_t(1)); }); })))))}; invoke(t41356, NM(188), SITE(26473), t41357, uint32_t(2)); }); })}; call(G.pen3_1569, undefined, t41355, uint32_t(5)); }); Value mat5_21436 = Value(function(w2491, "mat5", 1, {K_21427, z_21434}, 2)); Value h4_21437 = ({ const Value t41366[] = {get(get(K_21427, NM(90), SITE(26474)), NM(72), SITE(26475)), Value(765.0), i_21431}; call(G.hash_29, undefined, t41366, uint32_t(3)); });
(void)({ Value t41368 = get(K_21427, NM(99), SITE(26477)); ({ const Value t41367 = get(P14_21435, NM(196), SITE(26476)); set(t41368, NM(131), t41367, SITE(26478)); t41367; }); });
(void)({ const double t41369 = 0.7; set(get(K_21427, NM(99), SITE(26479)), NM(135), Value(t41369), SITE(26480)); t41369; });
{ double e_21439 = 0.0;
for (; ({ double t41371 = e_21439; (t41371 < (1.0 + double(i32((num(h4_21437) * 3.0)) | i32(0.0)))); }); (e_21439 = (e_21439 + 1.0))) {
if (less(({ const Value t41372[] = {i_21431, Value(e_21439), n3_21432}; call(G.hash_29, undefined, t41372, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t41373[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41374 = (num(i_21431) * 5.0); (t41374 + e_21439); })), made(SHAPE(417), {Value((e_21439 * 6.4)), lit6_21433})}; call(G.rondavel_5502, undefined, t41373, uint32_t(5)); });
 } else { (void)({ const Value t41375[] = {K_21427, P14_21435, mat5_21436, Value(({ double t41376 = (num(i_21431) * 5.0); (t41376 + e_21439); })), made(SHAPE(418), {Value(((e_21439 * 6.4) - 2.0)), Value(5.6), lit6_21433, Value(false)})}; call(G.tinhouse_5503, undefined, t41375, uint32_t(5)); });
 }
} }
return undefined;
}
// tint4 67633
Value f2562(Value q2_22022, Value mixc12_22006, Value L2_22004, double air_22008) { 
return ({ const Value t42515[] = {({ const Value t42516[] = {({ const Value t42517 = L2_22004; ({ const Value t42518[] = {q2_22022}; invoke(t42517, NM(229), SITE(27226), t42518, uint32_t(1)); }); }), get(L2_22004, NM(238), SITE(27227)), Value(air_22008)}; call(mixc12_22006, undefined, t42516, uint32_t(3)); }), get(L2_22004, NM(62), SITE(27228)), Value((0.18 * (1.0 - num(get(L2_22004, NM(223), SITE(27229))))))}; call(mixc12_22006, undefined, t42515, uint32_t(3)); });
}
// over10 68031
Value f2604(Value K_22348, Value n3_22349, Value z_22350, Value i0_22351, Value N8_22352, Value x02_22353, Value dx_22354, Value SP_22355, Value Y_22356) { Globals& G = *now_; 
Value A3_22357 = ({ Value t43136 = get(K_22348, NM(344), SITE(27612)); element(t43136, get(K_22348, NM(345), SITE(27613))); }); Value B8_22358 = ({ Value t43137 = get(K_22348, NM(344), SITE(27614)); element(t43137, get(K_22348, NM(347), SITE(27615))); });
if (truthy(({ const Value t43139 = ({ const Value t43138 = f2605(TX(1843), A3_22357, B8_22358); !truthy(t43138) ? t43138 : element(G.PLOT_1946, z_22350); }); !truthy(t43139) ? t43139 : Value(less(z_22350, Value(900.0), 2)); }))) {
(void)f2550(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(({ const Value t43140 = f2605(TX(1844), A3_22357, B8_22358); !truthy(t43140) ? t43140 : element(G.RISE_1950, z_22350); }))) {
(void)f2570(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(element(G.KARST_1947, z_22350))) {
{
if (truthy(f2605(TX(1845), A3_22357, B8_22358))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, false, undefined);
}
if (truthy(({ const Value t43141 = f2605(TX(1846), A3_22357, B8_22358); !truthy(t43141) ? t43141 : Value(less(z_22350, Value(1000.0), 1)); }))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, true, undefined);
}
}
}
if (truthy(({ const Value t43142 = element(G.STACKS_1949, z_22350); !truthy(t43142) ? t43142 : f2605(TX(1847), A3_22357, B8_22358); }))) {
(void)f2566(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, true, Value(true));
}
if ((equal(z_22350, Value(260.0)) && (less(({ Value t43144; t43144 = ({ const Value t43145 = get(A3_22357, NM(394), SITE(27616)); if (t43145.none()) goto L43143; get(t43145, NM(395), SITE(27617)); }); L43143: t43144; }), Value(1.0), 1) || less(({ Value t43147; t43147 = ({ const Value t43148 = get(B8_22358, NM(394), SITE(27618)); if (t43148.none()) goto L43146; get(t43148, NM(395), SITE(27619)); }); L43146: t43147; }), Value(1.0), 1)))) {
(void)f2579(K_22348);
}
if (truthy(({ const bool t43149 = (equal(z_22350, Value(95.0)) || equal(z_22350, Value(68.0))); !t43149 ? Value(t43149) : f2605(TX(1846), A3_22357, B8_22358); }))) {
(void)f2597(K_22348, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, undefined);
}
if (truthy(({ const bool t43150 = ((equal(z_22350, Value(150.0)) || equal(z_22350, Value(95.0))) || equal(z_22350, Value(68.0))); !t43150 ? Value(t43150) : f2605(TX(1848), A3_22357, B8_22358); }))) {
(void)f2583(K_22348, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356);
}
if (truthy(({ const Value t43151 = f2605(TX(1849), A3_22357, B8_22358); !truthy(t43151) ? t43151 : Value(((equal(z_22350, Value(3600.0)) || equal(z_22350, Value(1800.0))) || equal(z_22350, Value(480.0)))); }))) {
(void)f2594(K_22348, n3_22349, z_22350, i0_22351, N8_22352, x02_22353, dx_22354, SP_22355, Y_22356, less(z_22350, Value(1000.0), 1));
}
if (truthy(({ const bool t43152 = equal(z_22350, Value(260.0)); !t43152 ? Value(t43152) : f2605(TX(1850), A3_22357, B8_22358); }))) {
{
const Value t43153 = K_22348; needObject(t43153); Value c2_22361 = get(t43153, NM(99), SITE(27620)); Value css11_22362 = get(t43153, NM(188), SITE(27621)); Value L2_22363 = get(t43153, NM(190), SITE(27622)); double m3_22364 = ({ Value t43154 = get(K_22348, NM(154), SITE(27623)); (num(t43154) / num(add(z_22350, get(K_22348, NM(249), SITE(27624))))); });
(void)f2608(0.3, c2_22361, N8_22352, i0_22351, dx_22354, x02_22353, SP_22355, Y_22356, m3_22364, K_22348);
(void)({ const Value t43160 = ({ const Value t43155[] = {({ const Value t43156 = K_22348; ({ const Value t43157[] = {z_22350, ({ const Value t43158 = L2_22363; ({ const Value t43159[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t43158, NM(229), SITE(27625), t43159, uint32_t(1)); }); })}; invoke(t43156, NM(248), SITE(27626), t43157, uint32_t(2)); }); }), Value(0.95)}; call(css11_22362, undefined, t43155, uint32_t(2)); }); set(c2_22361, NM(131), t43160, SITE(27627)); t43160; });
(void)({ const double t43161 = (1.8 * m3_22364); set(c2_22361, NM(135), Value(t43161), SITE(27628)); t43161; });
(void)({ const Value t43162 = c2_22361; invoke(t43162, NM(136), SITE(27629), nullptr, uint32_t(0)); });
(void)f2608(1.25, c2_22361, N8_22352, i0_22351, dx_22354, x02_22353, SP_22355, Y_22356, m3_22364, K_22348);
(void)({ const Value t43166 = ({ const Value t43163[] = {({ const Value t43164 = K_22348; ({ const Value t43165[] = {get(K_22348, NM(195), SITE(27630)), get(L2_22363, NM(238), SITE(27631)), Value(0.3)}; invoke(t43164, NM(189), SITE(27632), t43165, uint32_t(3)); }); }), Value(0.7)}; call(css11_22362, undefined, t43163, uint32_t(2)); }); set(c2_22361, NM(131), t43166, SITE(27633)); t43166; });
(void)({ const double t43167 = 0.8; set(c2_22361, NM(135), Value(t43167), SITE(27634)); t43167; });
(void)({ const Value t43168 = c2_22361; invoke(t43168, NM(136), SITE(27635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2604(const Call& c) { (void)c;  return Value(f2604(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// litAt 84205
Value f3002(double u_25637, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50610[] = {({ const Value t50611[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_25637)}; call(mixc12_25619, undefined, t50611, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50610, uint32_t(3)); });
}
// pave 84688
Value f3046(Value K_25944, Value h4_25945) { Globals& G = *now_; 
const Value t51341 = K_25944; needObject(t51341); Value c2_25946 = get(t51341, NM(99), SITE(32366)); Value PX_25947 = get(t51341, NM(260), SITE(32367)); Value PY_25948 = get(t51341, NM(261), SITE(32368)); Value world_25949 = get(t51341, NM(90), SITE(32369)); Value bot_25950 = get(t51341, NM(258), SITE(32370)); Value L2_25951 = get(t51341, NM(190), SITE(32371));
if (({ double t51344 = ({ Value t51342 = get(h4_25945, NM(169), SITE(32372)); Jmin(num(t51342), num(get(K_25944, NM(89), SITE(32373)))); }); (t51344 <= ({ Value t51343 = get(h4_25945, NM(100), SITE(32374)); Jmax(num(t51343), num(get(K_25944, NM(88), SITE(32375)))); })); })) {
return undefined;
}
if (equal(get(h4_25945, NM(9), SITE(32376)), TX(1394))) {
{
(void)({ const Value t51345 = c2_25946; invoke(t51345, NM(54), SITE(32377), nullptr, uint32_t(0)); });
for (Walk t51346(get(K_25944, NM(173), SITE(32378))); t51346.next();) { Value q2_25952 = t51346.now();
{
if ((((!equal(get(q2_25952, NM(9), SITE(32379)), TX(17)) && !equal(get(q2_25952, NM(9), SITE(32380)), TX(18))) || ({ Value t51347 = get(q2_25952, NM(81), SITE(32381)); less(t51347, get(h4_25945, NM(100), SITE(32382)), 0); })) || ({ Value t51348 = get(q2_25952, NM(81), SITE(32383)); less(t51348, get(h4_25945, NM(169), SITE(32384)), 1); }))) {
continue;
}
double R3_25953 = 222.0; double n3_25954 = 74.0;
if ((({ Value t51349 = add(get(q2_25952, NM(81), SITE(32385)), Value(R3_25953)); less(t51349, get(K_25944, NM(88), SITE(32386)), 0); }) || ({ double t51350 = (num(get(q2_25952, NM(81), SITE(32387))) - R3_25953); less(Value(t51350), get(K_25944, NM(89), SITE(32388)), 1); }))) {
continue;
}
(void)({ const Value t51351 = c2_25946; invoke(t51351, NM(132), SITE(32389), nullptr, uint32_t(0)); });
(void)({ const Value t51352 = c2_25946; ({ const Value t51353[] = {Value((num(get(get(K_25944, NM(204), SITE(32390)), NM(0), SITE(32391))) - 40.0)), Value((num(get(get(K_25944, NM(204), SITE(32392)), NM(33), SITE(32393))) - 40.0)), Value((({ Value t51354 = get(K_25944, NM(264), SITE(32394)); (num(t51354) - num(get(get(K_25944, NM(204), SITE(32395)), NM(0), SITE(32396)))); }) + 80.0)), Value(((num(bot_25950) - num(get(get(K_25944, NM(204), SITE(32397)), NM(33), SITE(32398)))) + 80.0))}; invoke(t51352, NM(227), SITE(32399), t51353, uint32_t(4)); }); });
(void)({ const Value t51355 = c2_25946; ({ const Value t51356[] = {({ const Value t51357[] = {Value((num(get(q2_25952, NM(81), SITE(32400))) - R3_25953)), Value(28.2)}; call(PX_25947, undefined, t51357, uint32_t(2)); }), ({ const Value t51358[] = {({ const Value t51359 = world_25949; ({ const Value t51360[] = {Value((num(get(q2_25952, NM(81), SITE(32401))) - R3_25953))}; invoke(t51359, NM(338), SITE(32402), t51360, uint32_t(1)); }); }), Value(28.2)}; call(PY_25948, undefined, t51358, uint32_t(2)); })}; invoke(t51355, NM(139), SITE(32403), t51356, uint32_t(2)); }); });
{ double i_25958 = 0.0;
for (; (i_25958 <= n3_25954); (i_25958 = (i_25958 + 1.0))) {
(void)f3047(Value(({ double t51362 = (num(get(q2_25952, NM(81), SITE(32404))) - R3_25953); (t51362 + (((2.0 * R3_25953) * i_25958) / n3_25954)); })), 28.2, c2_25946, PX_25947, PY_25948, world_25949);
} }
{ double i_25959 = n3_25954;
for (; (i_25959 >= 0.0); (i_25959 = (i_25959 - 1.0))) {
{
double d_25960 = ((-R3_25953) + (((2.0 * R3_25953) * i_25959) / n3_25954));
(void)({ Value t51365 = add(get(q2_25952, NM(81), SITE(32405)), Value(d_25960)); f3047(t51365, Jmin(28.2, num(({ const Value t51364[] = {Value(d_25960)}; call(G.tarmac_823, undefined, t51364, uint32_t(1)); }))), c2_25946, PX_25947, PY_25948, world_25949); });
}
} }
(void)({ const Value t51366 = c2_25946; invoke(t51366, NM(137), SITE(32406), nullptr, uint32_t(0)); });
(void)({ const Value t51367 = c2_25946; ({ const Value t51368[] = {TX(194)}; invoke(t51367, NM(254), SITE(32407), t51368, uint32_t(1)); }); });
}
}
}
}
{
double a2_25961 = ({ Value t51369 = get(h4_25945, NM(100), SITE(32408)); Jmax(num(t51369), num(get(K_25944, NM(88), SITE(32409)))); }); double b_25962 = ({ Value t51370 = get(h4_25945, NM(169), SITE(32410)); Jmin(num(t51370), num(get(K_25944, NM(89), SITE(32411)))); });
if ((b_25962 <= a2_25961)) {
return undefined;
}
double zb_25963 = ({ double t51372 = Jmax(4.0, ({ double t51371 = (4.6 * num(get(K_25944, NM(154), SITE(32412)))); (t51371 / Jmax(1.0, (num(bot_25950) - num(get(K_25944, NM(574), SITE(32413)))))); })); (t51372 - num(get(K_25944, NM(249), SITE(32414)))); }); Value col_25964 = ({ Value t51373 = made(SHAPE(473), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t51373, get(h4_25945, NM(9), SITE(32415))); }); double n3_25965 = Jmax(2.0, std::ceil(((b_25962 - a2_25961) / 8.0)));
(void)({ const Value t51374 = c2_25946; invoke(t51374, NM(132), SITE(32416), nullptr, uint32_t(0)); });
{ double i_25967 = 0.0;
for (; (i_25967 <= n3_25965); (i_25967 = (i_25967 + 1.0))) {
{
Value X_25968 = ({ const Value t51376[] = {Value(a2_25961), Value(b_25962), Value((i_25967 / n3_25965))}; call(G.mix_26, undefined, t51376, uint32_t(3)); });
(void)({ const Value t51377 = c2_25946; ({ const Value t51378[] = {({ const Value t51379[] = {X_25968, Value(28.1)}; call(PX_25947, undefined, t51379, uint32_t(2)); }), ({ const Value t51380[] = {add(({ const Value t51381 = world_25949; ({ const Value t51382[] = {X_25968}; invoke(t51381, NM(338), SITE(32417), t51382, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_25948, undefined, t51380, uint32_t(2)); })}; invoke(t51377, NM(138), SITE(32418), t51378, uint32_t(2)); }); });
}
} }
(void)({ const Value t51383 = c2_25946; ({ const Value t51384[] = {({ const Value t51385[] = {Value(b_25962), Value(zb_25963)}; call(PX_25947, undefined, t51385, uint32_t(2)); }), add(bot_25950, Value(2.0))}; invoke(t51383, NM(138), SITE(32419), t51384, uint32_t(2)); }); });
(void)({ const Value t51386 = c2_25946; ({ const Value t51387[] = {({ const Value t51388[] = {Value(a2_25961), Value(zb_25963)}; call(PX_25947, undefined, t51388, uint32_t(2)); }), add(bot_25950, Value(2.0))}; invoke(t51386, NM(138), SITE(32420), t51387, uint32_t(2)); }); });
(void)({ const Value t51389 = c2_25946; invoke(t51389, NM(137), SITE(32421), nullptr, uint32_t(0)); });
(void)({ const Value t51396 = ({ const Value t51390 = K_25944; ({ const Value t51391[] = {({ const Value t51392 = K_25944; ({ const Value t51393[] = {({ const Value t51394 = L2_25951; ({ const Value t51395[] = {col_25964}; invoke(t51394, NM(229), SITE(32422), t51395, uint32_t(1)); }); }), get(L2_25951, NM(62), SITE(32423)), Value(0.12)}; invoke(t51392, NM(189), SITE(32424), t51393, uint32_t(3)); }); })}; invoke(t51390, NM(188), SITE(32425), t51391, uint32_t(1)); }); }); set(c2_25946, NM(49), t51396, SITE(32426)); t51396; });
(void)({ const Value t51397 = c2_25946; invoke(t51397, NM(134), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51398 = c2_25946; invoke(t51398, NM(54), SITE(32428), nullptr, uint32_t(0)); });
(void)({ const Value t51399 = c2_25946; invoke(t51399, NM(254), SITE(32429), nullptr, uint32_t(0)); });
for (Walk t51400(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t51402 = made(SHAPE(473), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t51402, get(h4_25945, NM(9), SITE(32430))); })})})); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value z0_25969 = element(t51401, 0.0); Value z1_25970 = element(t51401, 1.0); Value q2_25971 = element(t51401, 2.0);
{
if (less(add(z1_25970, get(K_25944, NM(249), SITE(32431))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t51403 = c2_25946; invoke(t51403, NM(132), SITE(32432), nullptr, uint32_t(0)); });
(void)({ const Value t51404 = c2_25946; ({ const Value t51405[] = {({ const Value t51406[] = {Value(a2_25961), z0_25969}; call(PX_25947, undefined, t51406, uint32_t(2)); }), ({ const Value t51407[] = {({ const Value t51408 = world_25949; ({ const Value t51409[] = {Value(a2_25961)}; invoke(t51408, NM(338), SITE(32433), t51409, uint32_t(1)); }); }), z0_25969}; call(PY_25948, undefined, t51407, uint32_t(2)); })}; invoke(t51404, NM(139), SITE(32434), t51405, uint32_t(2)); }); });
{ double i_25972 = 1.0;
for (; (i_25972 <= n3_25965); (i_25972 = (i_25972 + 1.0))) {
{
Value X_25973 = ({ const Value t51411[] = {Value(a2_25961), Value(b_25962), Value((i_25972 / n3_25965))}; call(G.mix_26, undefined, t51411, uint32_t(3)); });
(void)({ const Value t51412 = c2_25946; ({ const Value t51413[] = {({ const Value t51414[] = {X_25973, z0_25969}; call(PX_25947, undefined, t51414, uint32_t(2)); }), ({ const Value t51415[] = {({ const Value t51416 = world_25949; ({ const Value t51417[] = {X_25973}; invoke(t51416, NM(338), SITE(32435), t51417, uint32_t(1)); }); }), z0_25969}; call(PY_25948, undefined, t51415, uint32_t(2)); })}; invoke(t51412, NM(138), SITE(32436), t51413, uint32_t(2)); }); });
}
} }
{ double i_25974 = n3_25965;
for (; (i_25974 >= 0.0); (i_25974 = (i_25974 - 1.0))) {
{
Value X_25975 = ({ const Value t51419[] = {Value(a2_25961), Value(b_25962), Value((i_25974 / n3_25965))}; call(G.mix_26, undefined, t51419, uint32_t(3)); });
(void)({ const Value t51420 = c2_25946; ({ const Value t51421[] = {({ const Value t51422[] = {X_25975, z1_25970}; call(PX_25947, undefined, t51422, uint32_t(2)); }), ({ const Value t51423[] = {({ const Value t51424 = world_25949; ({ const Value t51425[] = {X_25975}; invoke(t51424, NM(338), SITE(32437), t51425, uint32_t(1)); }); }), z1_25970}; call(PY_25948, undefined, t51423, uint32_t(2)); })}; invoke(t51420, NM(138), SITE(32438), t51421, uint32_t(2)); }); });
}
} }
(void)({ const Value t51426 = c2_25946; invoke(t51426, NM(137), SITE(32439), nullptr, uint32_t(0)); });
(void)({ const Value t51433 = ({ const Value t51427 = K_25944; ({ const Value t51428[] = {({ const Value t51429 = K_25944; ({ const Value t51430[] = {({ const Value t51431 = L2_25951; ({ const Value t51432[] = {q2_25971}; invoke(t51431, NM(229), SITE(32440), t51432, uint32_t(1)); }); }), get(L2_25951, NM(62), SITE(32441)), Value(0.14)}; invoke(t51429, NM(189), SITE(32442), t51430, uint32_t(3)); }); })}; invoke(t51427, NM(188), SITE(32443), t51428, uint32_t(1)); }); }); set(c2_25946, NM(49), t51433, SITE(32444)); t51433; });
(void)({ const Value t51434 = c2_25946; invoke(t51434, NM(134), SITE(32445), nullptr, uint32_t(0)); });
}
}
double calm2_25966 = (1.0 - num(({ const Value t51435[] = {Value((num(get(K_25944, NM(343), SITE(32446))) / 1.1))}; call(G.clamp_25, undefined, t51435, uint32_t(1)); })));
if ((calm2_25966 > 0.04)) {
{
(void)({ const Value t51436 = c2_25946; invoke(t51436, NM(132), SITE(32447), nullptr, uint32_t(0)); });
{ double X_25976 = (std::ceil((a2_25961 / 3.0)) * 3.0);
for (; (X_25976 < b_25962); (void)(X_25976 = (X_25976 + 3.0))) {
{
(void)({ const Value t51438 = c2_25946; ({ const Value t51439[] = {({ const Value t51440[] = {Value(X_25976), Value(28.0)}; call(PX_25947, undefined, t51440, uint32_t(2)); }), ({ const Value t51441[] = {({ const Value t51442 = world_25949; ({ const Value t51443[] = {Value(X_25976)}; invoke(t51442, NM(338), SITE(32448), t51443, uint32_t(1)); }); }), Value(28.0)}; call(PY_25948, undefined, t51441, uint32_t(2)); })}; invoke(t51438, NM(139), SITE(32449), t51439, uint32_t(2)); }); });
(void)({ const Value t51444 = c2_25946; ({ const Value t51445[] = {({ const Value t51446[] = {Value(X_25976), Value(24.7)}; call(PX_25947, undefined, t51446, uint32_t(2)); }), ({ const Value t51447[] = {({ const Value t51448 = world_25949; ({ const Value t51449[] = {Value(X_25976)}; invoke(t51448, NM(338), SITE(32450), t51449, uint32_t(1)); }); }), Value(24.7)}; call(PY_25948, undefined, t51447, uint32_t(2)); })}; invoke(t51444, NM(138), SITE(32451), t51445, uint32_t(2)); }); });
}
} }
(void)({ const Value t51452 = ({ const Value t51450 = K_25944; ({ const Value t51451[] = {get(K_25944, NM(195), SITE(32452)), Value((0.2 * calm2_25966))}; invoke(t51450, NM(188), SITE(32453), t51451, uint32_t(2)); }); }); set(c2_25946, NM(131), t51452, SITE(32454)); t51452; });
(void)({ const double t51453 = 0.8; set(c2_25946, NM(135), Value(t51453), SITE(32455)); t51453; });
(void)({ const Value t51454 = c2_25946; invoke(t51454, NM(136), SITE(32456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51455 = c2_25946; invoke(t51455, NM(61), SITE(32457), nullptr, uint32_t(0)); });
}
if (equal(get(h4_25945, NM(9), SITE(32458)), TX(1394))) {
(void)({ const Value t51456 = c2_25946; invoke(t51456, NM(61), SITE(32459), nullptr, uint32_t(0)); });
}
return undefined;
}
// streetPieces 84902
Value f3071(Value K_26112) { Globals& G = *now_; 
Value out7_26113 = Value(array()); const Value t51719 = K_26112; needObject(t51719); Value X02_26114 = get(t51719, NM(88), SITE(32657)); Value X12_26115 = get(t51719, NM(89), SITE(32658)); Value world_26116 = get(t51719, NM(90), SITE(32659));
Value t_26118 = ({ const Value t51720[] = {world_26116, get(K_26112, NM(81), SITE(32660))}; call(G.underAt_2339, undefined, t51720, uint32_t(2)); });
if (truthy(t_26118)) {
{
for (Walk t51721(get(t_26118, NM(1348), SITE(32661))); t51721.next();) { Value h4_26121 = t51721.now();
if ((less(get(h4_26121, NM(169), SITE(32662)), X02_26114, 1) && less(get(h4_26121, NM(100), SITE(32663)), X12_26115, 0))) {
(void)f3072(({ const Value t51722[] = {world_26116, h4_26121}; call(G.hallPlace_2421, undefined, t51722, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
}
}
}
for (Walk t51723(({ const Value t51724[] = {world_26116, X02_26114, X12_26115}; call(G.domesNear_2350, undefined, t51724, uint32_t(3)); })); t51723.next();) { Value d_26122 = t51723.now();
(void)f3072(({ const Value t51725[] = {world_26116, d_26122}; call(G.domePlace_2422, undefined, t51725, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
return out7_26113;
}
// before 84957
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26160 = c.fn->held_()[0]; const double v_26157 = num(c.fn->held_()[1]);  Value q2_26161 = c[0]; 
return ({ Obj* t51761 = object(13); copyInto(t51761, q2_26161); t51761->put(NM(411), ({ 0.0; undefined; })); t51761->put(NM(1585), get(q2_26161, NM(290), SITE(32681))); t51761->put(NM(290), ({ const Value t51762[] = {({ const Value t51763[] = {Value((-12.0)), Value(Jmax(num(get(q2_26161, NM(290), SITE(32682))), 34.0)), ({ const Value t51764[] = {get(q2_26161, NM(290), SITE(32683)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t51764, uint32_t(3)); })}; call(G.mix_26, undefined, t51763, uint32_t(3)); }), sun_26160, Value(v_26157)}; call(G.mix_26, undefined, t51762, uint32_t(3)); })); t51761->put(NM(159), Value((0.9 * v_26157))); t51761->put(NM(337), Value(0.1)); t51761->put(NM(69), Value(0.0)); t51761->put(NM(463), Value(0.0)); t51761->put(NM(1154), Value(0.0)); t51761->put(NM(163), Value(0.0)); t51761->put(NM(401), Value(0.0)); t51761->put(NM(291), ({ const Value t51765[] = {Value(Jmax(num(({ const Value t51766 = get(q2_26161, NM(291), SITE(32684)); truthy(t51766) ? t51766 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26157)}; call(G.mix_26, undefined, t51765, uint32_t(3)); })); t51761->put(NM(157), get(q2_26161, NM(157), SITE(32685))); Value{t51761}; });
}
// lightOn 85040
Value f3097(Value E2_26212, double az_26213, double el2_26214, Value body3_26215) { Globals& G = *now_; 
Value s2_26216 = ({ const Value t51873 = body3_26215; truthy(t51873) ? t51873 : get(get(E2_26212, NM(287), SITE(32774)), NM(222), SITE(32775)); }); double da_26217 = (num(get(s2_26216, NM(293), SITE(32776))) - az_26213); double x_26218 = (std::cos(num(get(s2_26216, NM(290), SITE(32777)))) * std::sin(da_26217)); double z_26219 = (std::cos(num(get(s2_26216, NM(290), SITE(32778)))) * std::cos(da_26217)); double y_26220 = std::sin(num(get(s2_26216, NM(290), SITE(32779)))); double up6_26221 = ((y_26220 * std::cos(el2_26214)) - (z_26219 * std::sin(el2_26214))); double to_26222 = ((y_26220 * std::sin(el2_26214)) + (z_26219 * std::cos(el2_26214)));
return listed({Value(({ double t51874 = (Jround(((std::atan2((-up6_26221), x_26218) / G.TAU45_2459) * 40.0)) / 40.0); (t51874 * G.TAU45_2459); })), Value((Jround((num(({ const Value t51875[] = {Value(((1.0 - to_26222) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t51875, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// path4 88867
Value f3238(Value c2_27339, Value l1_27369, Value r12_27370, Value l2_27371, Value r22_27372, Value ya_27373, Value yb_27374, Value yc_27375, Value yd_27376) { 
(void)({ const Value t54430 = c2_27339; invoke(t54430, NM(132), SITE(34331), nullptr, uint32_t(0)); });
(void)({ const Value t54431 = c2_27339; ({ Arr* t54432 = array(1); spread(t54432, f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54432r = invoke(t54431, NM(139), SITE(34332), t54432->a, uint32_t(t54432->n)); keep(t54432); t54432r; }); });
(void)({ const Value t54433 = c2_27339; ({ Arr* t54434 = array(1); spread(t54434, f3237(1.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54434r = invoke(t54433, NM(138), SITE(34333), t54434->a, uint32_t(t54434->n)); keep(t54434); t54434r; }); });
(void)({ const Value t54435 = c2_27339; ({ Arr* t54436 = array(1); spread(t54436, f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54436r = invoke(t54435, NM(138), SITE(34334), t54436->a, uint32_t(t54436->n)); keep(t54436); t54436r; }); });
(void)({ const Value t54437 = c2_27339; ({ Arr* t54438 = array(1); spread(t54438, f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)); const Value t54438r = invoke(t54437, NM(138), SITE(34335), t54438->a, uint32_t(t54438->n)); keep(t54438); t54438r; }); });
(void)({ const Value t54439 = c2_27339; invoke(t54439, NM(137), SITE(34336), nullptr, uint32_t(0)); });
return undefined;
}
// function 89905
Value w3335(const Call& c) { (void)c;   const Value K_28104 = c.fn->held_()[0];  Value q2_28123 = c[0]; 
return ({ const Value t56140 = get(K_28104, NM(90), SITE(35205)); ({ const Value t56141[] = {q2_28123}; invoke(t56140, NM(338), SITE(35206), t56141, uint32_t(1)); }); });
}
// function 90846
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28700 = num(c.fn->held_()[0]); const Value st4_28704 = c.fn->held_()[1]; const Value P14_28699 = c.fn->held_()[2]; const Value K_28698 = c.fn->held_()[3]; const Value f3_28703 = c.fn->held_()[4];  Value q2_28705 = c[0]; Value e_28706 = c[1]; 
double x_28707 = ((a2_28700 + 1.44) + (num(e_28706) * 0.46)); bool on13_28708 = equal(st4_28704, e_28706);
(void)({ const Value t57717 = P14_28699; ({ const Value t57718[] = {Value(x_28707), Value(5.53), Value(0.16), (on13_28708 ? ({ const Value t57719 = K_28698; ({ const Value t57720[] = {q2_28705}; invoke(t57719, NM(188), SITE(35974), t57720, uint32_t(1)); }); }) : ({ const Value t57721[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_28703, undefined, t57721, uint32_t(1)); })), Value(false)}; invoke(t57717, NM(207), SITE(35975), t57718, uint32_t(5)); }); });
if (on13_28708) {
(void)({ const Value t57722[] = {K_28698, ({ const Value t57723 = P14_28699; ({ const Value t57724[] = {Value(x_28707)}; invoke(t57723, NM(76), SITE(35976), t57724, uint32_t(1)); }); }), ({ const Value t57725 = P14_28699; ({ const Value t57726[] = {Value(5.53)}; invoke(t57725, NM(198), SITE(35977), t57726, uint32_t(1)); }); }), Value((1.5 * num(get(P14_28699, NM(191), SITE(35978))))), q2_28705, Value((0.25 + (0.4 * num(({ const Value t57727[] = {K_28698}; call(G.eve3_2639, undefined, t57727, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57722, uint32_t(6)); });
}
return undefined;
}
// cranes 91227
Value f3442(Value K_28989, Value i_28990, Value T4_28991) { Globals& G = *now_; 
Value P14_28992 = ({ const Value t58581[] = {K_28989, T4_28991}; call(G.at6_2743, undefined, t58581, uint32_t(2)); }); Value q2_28993 = ({ const Value t58582 = T4_28991; ({ const Value t58583[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t58582, NM(197), SITE(36379), t58583, uint32_t(1)); }); }); Value w_28994 = ({ const Value t58584 = T4_28991; ({ const Value t58585[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t58584, NM(197), SITE(36380), t58585, uint32_t(1)); }); }); double n3_28995 = 5.0;
(void)({ const Value t58586[] = {K_28989, P14_28992, Value(140.0), T4_28991}; call(G.quay3_2756, undefined, t58586, uint32_t(4)); });
{ double e_28996 = 0.0;
for (; (e_28996 < 16.0); (e_28996 = (e_28996 + 1.0))) {
{ double k_28997 = 0.0;
for (; ({ double t58591 = k_28997; (t58591 < (1.0 + double(i32((num(({ const Value t58589 = T4_28991; ({ const Value t58590[] = {Value((30.0 + e_28996))}; invoke(t58589, NM(97), SITE(36381), t58590, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_28997 = (k_28997 + 1.0))) {
(void)({ const Value t58592 = P14_28992; ({ const Value t58593[] = {Value(((-120.0) + (e_28996 * 15.0))), Value((k_28997 * 2.6)), Value(14.0), Value(2.5), ({ const Value t58594 = T4_28991; ({ const Value t58595[] = {({ Value t58598 = G.BAND_2626; element(t58598, Jmod(double(i32(num(({ double t58597 = ({ double t58596 = (e_28996 * 3.0); (t58596 + (k_28997 * 5.0)); }); add(Value(t58597), get(i_28990, NM(72), SITE(36382))); }))) & i32(255.0)), 8.0)); })}; invoke(t58594, NM(197), SITE(36383), t58595, uint32_t(1)); }); }), Value(false)}; invoke(t58592, NM(204), SITE(36384), t58593, uint32_t(6)); }); });
} }
} }
{ double j_28998 = 0.0;
for (; (j_28998 < n3_28995); (j_28998 = (j_28998 + 1.0))) {
{
double a2_28999 = ({ double t58602 = ((j_28998 - 2.0) * 46.0); (t58602 + (12.0 * num(({ const Value t58600 = T4_28991; ({ const Value t58601[] = {Value(j_28998)}; invoke(t58600, NM(97), SITE(36385), t58601, uint32_t(1)); }); })))); }); double up6_29000 = (less(({ const Value t58603 = T4_28991; ({ const Value t58604[] = {Value((10.0 + j_28998))}; invoke(t58603, NM(97), SITE(36386), t58604, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29001 = listed({listed({listed({Value((a2_28999 - 9.0)), Value(0.0)}), listed({Value((a2_28999 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_28999 + 9.0)), Value(0.0)}), listed({Value((a2_28999 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(14.0)}), listed({Value((a2_28999 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(38.0)}), listed({Value((a2_28999 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_28999 - 9.0)), Value(14.0)}), listed({Value((a2_28999 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_28999 + 2.0)), Value(46.0)}), listed({Value((a2_28999 + 4.0)), Value(66.0)}), listed({Value((a2_28999 + 9.0)), Value(46.0)})}), (truthy(up6_29000) ? listed({listed({Value((a2_28999 - 9.0)), Value(44.0)}), listed({Value((a2_28999 - 30.0)), Value(84.0)}), listed({Value((a2_28999 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_28999 - 48.0)), Value(44.0)}), listed({Value((a2_28999 + 24.0)), Value(44.0)})})), (truthy(up6_29000) ? listed({listed({Value((a2_28999 + 24.0)), Value(44.0)}), listed({Value((a2_28999 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_28999 - 44.0)), Value(45.0)}), listed({Value((a2_28999 + 4.0)), Value(66.0)}), listed({Value((a2_28999 + 22.0)), Value(45.0)})}))});
(void)({ const Value t58605 = P14_28992; ({ const Value t58606[] = {l_29001, (truthy(double(i32(j_28998) & i32(1.0))) ? w_28994 : q2_28993), Value(Jmax(1.1, (1.5 * num(get(P14_28992, NM(191), SITE(36387))))))}; invoke(t58605, NM(205), SITE(36388), t58606, uint32_t(3)); }); });
if (!truthy(up6_29000)) {
{
double x_29002 = ((a2_28999 - 28.0) + (22.0 * std::sin(({ double t58607 = (num(get(K_28989, NM(94), SITE(36389))) * 0.05); (t58607 + (j_28998 * 2.0)); })))); double y_29003 = (16.0 + (12.0 * std::sin(({ double t58608 = (num(get(K_28989, NM(94), SITE(36390))) * 0.07); (t58608 + j_28998); }))));
(void)({ const Value t58609 = P14_28992; ({ const Value t58610[] = {listed({listed({listed({Value(x_29002), Value(44.0)}), listed({Value(x_29002), Value(y_29003)})})}), get(T4_28991, NM(195), SITE(36391)), Value(0.7)}; invoke(t58609, NM(205), SITE(36392), t58610, uint32_t(3)); }); });
(void)({ const Value t58611 = P14_28992; ({ const Value t58612[] = {Value((x_29002 - 5.0)), Value((y_29003 - 2.6)), Value(10.0), Value(2.5), ({ const Value t58613 = T4_28991; ({ const Value t58614[] = {({ Value t58615 = G.BAND_2626; element(t58615, Jmod(((j_28998 * 3.0) + 1.0), 8.0)); })}; invoke(t58613, NM(197), SITE(36393), t58614, uint32_t(1)); }); }), Value(false)}; invoke(t58611, NM(204), SITE(36394), t58612, uint32_t(6)); }); });
}
}
if (less(({ const Value t58616[] = {K_28989}; call(G.eve3_2639, undefined, t58616, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t58617 = T4_28991; ({ const Value t58618[] = {({ const Value t58619 = P14_28992; ({ const Value t58620[] = {Value((a2_28999 + 4.0))}; invoke(t58619, NM(76), SITE(36395), t58620, uint32_t(1)); }); }), ({ const Value t58621 = P14_28992; ({ const Value t58622[] = {Value(66.0)}; invoke(t58621, NM(198), SITE(36396), t58622, uint32_t(1)); }); }), Value(1.6)}; invoke(t58617, NM(180), SITE(36397), t58618, uint32_t(3)); }); });
(void)({ const Value t58623 = T4_28991; ({ const Value t58624[] = {({ const Value t58625 = P14_28992; ({ const Value t58626[] = {Value((a2_28999 - 9.0))}; invoke(t58625, NM(76), SITE(36398), t58626, uint32_t(1)); }); }), ({ const Value t58627 = P14_28992; ({ const Value t58628[] = {Value(44.0)}; invoke(t58627, NM(198), SITE(36399), t58628, uint32_t(1)); }); }), Value(1.4)}; invoke(t58623, NM(180), SITE(36400), t58624, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3442(const Call& c) { (void)c;  return Value(f3442(c[0], c[1], c[2])); }
// walls 95262
Value f3510(Value c2_29468, double W6_29469, double H5_29470, double k_29471, double k2_29472, Value m3_29473, double ox_29474, double oy_29475) { 
Value d_29476 = get(({ const Value t59686 = c2_29468; ({ const Value t59687[] = {Value(0.0), Value(0.0), Value(W6_29469), Value(H5_29470)}; invoke(t59686, NM(1009), SITE(36968), t59687, uint32_t(4)); }); }), NM(594), SITE(36969)); double step3_29477 = Jmax(1.0, Jround(((k_29471 * num(m3_29473)) * 0.5))); double foot7_29478 = std::floor(Jmin((H5_29470 - 1.0), Jround((oy_29475 * k2_29472)))); Value top2_29479 = Value(array()); Value out7_29480 = Value(array());
{ double x_29486 = 0.0;
for (; (x_29486 < W6_29469); (void)(x_29486 = (x_29486 + step3_29477))) {
{
double y_29487 = 0.0;
while (((y_29487 < foot7_29478) && less(element(d_29476, ((({ double t59689 = (y_29487 * W6_29469); (t59689 + x_29486); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_29487 = (y_29487 + 1.0));
}
double full_29488 = 0.0;
{ double e_29490 = y_29487;
for (; (e_29490 < foot7_29478); (void)(e_29490 = (e_29490 + 4.0))) {
if (less(element(d_29476, ((({ double t59691 = (e_29490 * W6_29469); (t59691 + x_29486); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_29488 = (full_29488 + 1.0));
}
} }
bool solid3_29489 = ({ double t59692 = (full_29488 * 4.0); (t59692 > ((foot7_29478 - y_29487) * 0.8)); });
(void)({ const Value t59693 = top2_29479; ({ const Value t59694[] = {Value((solid3_29489 ? (((foot7_29478 - y_29487) / k2_29472) / num(m3_29473)) : 0.0))}; invoke(t59693, NM(5), SITE(36970), t59694, uint32_t(1)); }); });
}
} }
Value raw_29481 = ({ const Value t59695 = top2_29479; invoke(t59695, NM(187), SITE(36971), nullptr, uint32_t(0)); }); double n3_29482 = Jmax(2.0, Jround((((2.6 * k_29471) * num(m3_29473)) / step3_29477))); Value low9_29483 = ({ const Value t59696 = top2_29479; ({ const Value t59697[] = {Value(function(w3511, "", 2, {Value(n3_29482), top2_29479}, 2))}; invoke(t59696, NM(41), SITE(36972), t59697, uint32_t(1)); }); });
{ double i_29495 = 0.0;
for (; ({ double t59699 = i_29495; less(Value(t59699), lengthOf(top2_29479, SITE(36973)), 0); }); (i_29495 = (i_29495 + 1.0))) {
{
double v_29496 = 0.0;
{ double e_29497 = Jmax(0.0, ((i_29495 - n3_29482) + 1.0));
for (; ({ double t59701 = e_29497; (t59701 <= i_29495); }); (e_29497 = (e_29497 + 1.0))) {
(void)(v_29496 = ({ double t59702 = v_29496; Jmax(t59702, num(element(low9_29483, e_29497))); }));
} }
(void)({ double t59704 = i_29495; ({ const double t59703 = v_29496; put(top2_29479, Value(t59704), Value(t59703)); t59703; }); });
}
} }
Value thin2_29484 = Value(array());
{ double i_29498 = 0.0;
for (; ({ double t59706 = i_29498; less(Value(t59706), lengthOf(raw_29481, SITE(36974)), 0); }); (i_29498 = (i_29498 + 1.0))) {
if ((less(element(raw_29481, i_29498), Value(3.5), 1) && less(element(top2_29479, i_29498), Value(2.0), 0))) {
{
double e_29499 = i_29498;
while (((({ double t59707 = (e_29499 + 1.0); less(Value(t59707), lengthOf(raw_29481, SITE(36975)), 0); }) && less(element(raw_29481, (e_29499 + 1.0)), Value(3.5), 1)) && less(element(top2_29479, (e_29499 + 1.0)), Value(2.0), 0))) {
(e_29499 = (e_29499 + 1.0));
}
(void)({ const Value t59708 = thin2_29484; ({ const Value t59709[] = {listed({Value(((((((({ double t59710 = i_29498; (t59710 + e_29499); }) + 1.0) / 2.0) * step3_29477) / k_29471) - ox_29474) / num(m3_29473))), ({ const Value t59711 = global(NM(39), SITE(36976)); ({ Arr* t59712 = array(1); spread(t59712, ({ const Value t59713 = raw_29481; ({ const Value t59714[] = {Value(i_29498), Value((e_29499 + 1.0))}; invoke(t59713, NM(187), SITE(36977), t59714, uint32_t(2)); }); })); const Value t59712r = invoke(t59711, NM(252), SITE(36978), t59712->a, uint32_t(t59712->n)); keep(t59712); t59712r; }); })})}; invoke(t59708, NM(5), SITE(36979), t59709, uint32_t(1)); }); });
(void)(i_29498 = e_29499);
}
}
} }
(void)({ const Value t59716 = made(SHAPE(548), {Value(((-ox_29474) / num(m3_29473))), Value(((step3_29477 / k_29471) / num(m3_29473))), ({ const Value t59715 = top2_29479; invoke(t59715, NM(187), SITE(36980), nullptr, uint32_t(0)); }), thin2_29484}); set(out7_29480, NM(377), t59716, SITE(36981)); t59716; });

{ double i_29514 = 1.0;
for (; ({ double t59718 = i_29514; less(Value(t59718), lengthOf(top2_29479, SITE(36982)), 0); }); (i_29514 = (i_29514 + 1.0))) {
for (Walk t59719(listed({Value(1.0), Value((-1.0))})); t59719.next();) { Value s2_29515 = t59719.now();
{
Value a2_29516 = (less(s2_29515, Value(0.0), 1) ? element(top2_29479, (i_29514 - 1.0)) : element(top2_29479, i_29514)); Value b_29517 = (less(s2_29515, Value(0.0), 1) ? element(top2_29479, i_29514) : element(top2_29479, (i_29514 - 1.0)));
if ((((num(b_29517) - num(a2_29516)) < 1.6) || less(b_29517, Value(2.5), 0))) {
continue;
}
double x_29518 = Jmin((W6_29469 - 1.0), Jmax(0.0, ((less(s2_29515, Value(0.0), 1) ? (i_29514 + 1.0) : (i_29514 - 2.0)) * step3_29477)));
Value up6_29519 = f3512(x_29518, s2_29515, 3.4, (num(b_29517) * 0.85), k_29471, m3_29473, k2_29472, foot7_29478, W6_29469, d_29476);
if (truthy(f3513(up6_29519))) {
continue;
}
Value l0_29521 = f3512(x_29518, s2_29515, 0.7, 2.5, k_29471, m3_29473, k2_29472, foot7_29478, W6_29469, d_29476); Value low10_29523 = (truthy(({ const bool t59728 = !truthy(up6_29519); t59728 ? Value(t59728) : ({ const Value t59727 = ({ const Value t59721 = l0_29521; !truthy(t59721) ? t59721 : Value(({ Value t59720 = f3514(l0_29521); less(t59720, add(f3514(up6_29519), Value(20.0)), 1); })); }); !truthy(t59727) ? t59727 : Value((({ Value t59726 = ({ const Value t59722 = global(NM(39), SITE(36983)); ({ Arr* t59723 = array(1); spread(t59723, l0_29521); const Value t59723r = invoke(t59722, NM(252), SITE(36984), t59723->a, uint32_t(t59723->n)); keep(t59723); t59723r; }); }); (num(t59726) - num(({ const Value t59724 = global(NM(39), SITE(36985)); ({ Arr* t59725 = array(1); spread(t59725, l0_29521); const Value t59725r = invoke(t59724, NM(251), SITE(36986), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); }))); }) < 90.0)); }); })) ? l0_29521 : up6_29519);
if (truthy(low10_29523)) {
(void)({ const Value t59729 = out7_29480; ({ const Value t59730[] = {listed({Value(((((i_29514 * step3_29477) / k_29471) - ox_29474) / num(m3_29473))), b_29517, ({ const Value t59731 = up6_29519; truthy(t59731) ? t59731 : low10_29523; }), s2_29515, low10_29523})}; invoke(t59729, NM(5), SITE(36987), t59730, uint32_t(1)); }); });
}
}
}
} }
return out7_29480;
}
// sum5 95316
Value f3514(Value q2_29525) { 
return ({ Value t59778 = ({ Value t59777 = element(q2_29525, 0.0); add(t59777, element(q2_29525, 1.0)); }); add(t59778, element(q2_29525, 2.0)); });
}
// lit6 98286
Value f3632(Value q2_30288, Value tone3_30093) { Globals& G = *now_; 
return (truthy(({ const Value t61399 = ({ const Value t61395 = get(tone3_30093, NM(292), SITE(38293)); !truthy(t61395) ? t61395 : q2_30288; }); !truthy(t61399) ? t61399 : Value(({ Value t61398 = ({ const Value t61396[] = {q2_30288}; call(G.lum_2983, undefined, t61396, uint32_t(1)); }); less(t61398, Value(((2.4 * num(({ const Value t61397[] = {get(tone3_30093, NM(310), SITE(38294))}; call(G.lum_2983, undefined, t61397, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_30093, NM(310), SITE(38292)) : q2_30288);
}
// h4 98899
Value f3736(double e_30877, double n3_30844) { Globals& G = *now_; 
return ({ const Value t62135[] = {Value(411.0), Value(n3_30844), Value(e_30877)}; call(G.hash_29, undefined, t62135, uint32_t(3)); });
}
// hash3 99347
double f3760(double q2_31041) { 
double s2_31042 = (std::sin(((q2_31041 * 91.7) + 3.1)) * 43758.5453);
return (s2_31042 - std::floor(s2_31042));
}
// function 99366
Value w3761(const Call& c) { (void)c;     Value a2_31048 = c[0]; Value b_31049 = c[1]; 
return Value(({ Value t62479 = element(b_31049, 0.0); (num(t62479) - num(element(a2_31048, 0.0))); }));
}
// P14 99956
Value f3809(Value o_31369, Value g_31370, Value w_31367) { 
return listed({({ Value t63016 = element(o_31369, 0.0); add(t63016, Value((num(element(w_31367, 0.0)) * num(g_31370)))); }), element(o_31369, 1.0), ({ Value t63017 = element(o_31369, 2.0); add(t63017, Value((num(element(w_31367, 2.0)) * num(g_31370)))); })});
}
// sy 101787
double f3830(Value y_31472, Value A3_31440) { 
return ({ Value t63281 = get(A3_31440, NM(33), SITE(39548)); (num(t63281) - (num(y_31472) * num(get(A3_31440, NM(107), SITE(39549))))); });
}
// function 101916
Value w3852(const Call& c) { (void)c;   const Value y_31613 = c.fn->held_()[0]; const Value trim__31461 = c.fn->held_()[1]; const Value two6_31447 = c.fn->held_()[2]; const Value body__31460 = c.fn->held_()[3];  Value v_31617 = c[0]; Value e_31618 = c[1]; 
return Value((num(element(f3832(add(y_31613, Value(2.0)), trim__31461, two6_31447, body__31460), e_31618)) - num(v_31617)));
}
// up6 102165
double f3900(double m4_31841, Value Ol_31774, Value len_31766) { 
return (({ Value t64155 = f3899(m4_31841, Ol_31774, len_31766); (num(t64155) - num(f3899((m4_31841 - 12.0), Ol_31774, len_31766))); }) / 12.0);
}
// pipe6 102339
bool f3930(double z_32048, double y_32049, Value pz_31985, Value py2_31986) { 
return (less(Value(z_32048), pz_31985, 0) && less(Value(y_32049), py2_31986, 0));
}
// us_ 102375
Value f3943(Value i_32091, Value ring5_31981) { 
return element(element(element(ring5_31981, i_32091), 0.0), 2.0);
}
// f3 102413
Value w3953(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// d 102435
double f3958(Value z_32152, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
const Value t64442 = listOf(f3924(z_32152, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32153 = element(t64442, 0.0); Value b_32154 = element(t64442, 1.0);
return ({ double t64443 = (num(t_32153) - Jmin(3.2, ((num(t_32153) - num(b_32154)) * 0.25))); Jmin(t64443, num(get(skin2_31993, NM(38), SITE(40164)))); });
}
// function 120643
Value w4100(const Call& c) { (void)c;   const Value b_32891 = c.fn->held_()[0]; const Value a2_32890 = c.fn->held_()[1];  Value h4_32898 = c[0]; 
return Value(((!equal(get(h4_32898, NM(9), SITE(40806)), TX(1639)) && less(get(h4_32898, NM(100), SITE(40807)), b_32891, 0)) && less(get(h4_32898, NM(169), SITE(40808)), a2_32890, 1)));
}
// edge5 125911
Value f4136(double e_33123, Value L2_33113, Value P14_33062) { 
return ({ const Value t66236 = L2_33113; ({ const Value t66237[] = {Value(function(w4137, "", 1, {P14_33062, Value(e_33123)}, 2))}; invoke(t66236, NM(41), SITE(41054), t66237, uint32_t(1)); }); });
}
// function 139422
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_33969 = c.fn->held_()[0];  Value t2_33979 = c[0]; 
return Value((less(get(t2_33979, NM(6), SITE(42261)), now3_33969, 2) && ({ Value t68031 = get(t2_33979, NM(86), SITE(42262)); less(t68031, lengthOf(get(({ Value t68030 = G.DOOMED_162; element(t68030, get(t2_33979, NM(107), SITE(42263))); }), NM(1837), SITE(42264)), SITE(42265)), 0); })));
}
// dream2 139073
Value f4304(Value s2_34086, Box* die2_33842) { Globals& G = *now_; 
Value l_34087 = ({ const Value t68296 = global(NM(2), SITE(42558)); ({ const Value t68297[] = {G.DOOMED_162}; invoke(t68296, NM(415), SITE(42559), t68297, uint32_t(1)); }); }); Value gone2_34088 = ({ const Value t68298 = get(get(s2_34086, NM(1815), SITE(42560)), NM(1821), SITE(42561)); truthy(t68298) ? t68298 : Value(array()); }); double n3_34089 = std::floor(({ Value t68301 = ({ const Value t68299[] = {({ const Value t68300 = get(s2_34086, NM(72), SITE(42562)); truthy(t68300) ? t68300 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_33842->v, undefined, t68299, uint32_t(3)); }); (num(t68301) * num(lengthOf(l_34087, SITE(42563)))); })); Value d_34090 = get(get(s2_34086, NM(1815), SITE(42564)), NM(1818), SITE(42565));
if (truthy(d_34090)) {
return listed({get(d_34090, NM(107), SITE(42566))});
}
return ({ const Value t68306 = ({ const Value t68304 = ({ const Value t68302 = l_34087; ({ const Value t68303[] = {Value(function(w4305, "", 2, {l_34087, Value(n3_34089)}, 2))}; invoke(t68302, NM(41), SITE(42567), t68303, uint32_t(1)); }); }); ({ const Value t68305[] = {Value(function(w4306, "", 1, {gone2_34088}, 2))}; invoke(t68304, NM(4), SITE(42568), t68305, uint32_t(1)); }); }); ({ const Value t68307[] = {Value(0.0), Value(2.0)}; invoke(t68306, NM(187), SITE(42569), t68307, uint32_t(2)); }); });
}
// rumour 139153
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; const Value evening2_33832 = c.fn->held_()[3]; Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34118 = c[0]; Value id_34119 = c[1]; 
(void)({ const Value t68358[] = {s2_34118}; call(free4_33862, undefined, t68358, uint32_t(1)); });
Value c2_34120 = ({ const Value t68359[] = {s2_34118, id_34119}; call(own8_33837->v, undefined, t68359, uint32_t(2)); }); Value k_34121 = ({ const Value t68364 = c2_34120; !truthy(t68364) ? t68364 : ({ const Value t68362 = ({ const Value t68360 = global(NM(2), SITE(42618)); ({ const Value t68361[] = {G.KITS_161}; invoke(t68360, NM(415), SITE(42619), t68361, uint32_t(1)); }); }); ({ const Value t68363[] = {Value(function(w4320, "", 1, {c2_34120, s2_34118}, 2))}; invoke(t68362, NM(326), SITE(42620), t68363, uint32_t(1)); }); }); });
(void)({ const Value t68365[] = {k_34121, TX(2734)}; call(need3_33833, undefined, t68365, uint32_t(2)); });
(void)({ const Value t68366[] = {s2_34118}; call(evening2_33832, undefined, t68366, uint32_t(1)); });
(void)f4295(s2_34118, k_34121, MISSING);
(void)({ const Value t68367[] = {s2_34118, glue({TX(2735), ({ const Value t68368[] = {get(c2_34120, NM(78), SITE(42621))}; call(the2_33848->v, undefined, t68368, uint32_t(1)); }), TX(2582), element(get(get(element(G.KITS_161, k_34121), NM(1784), SITE(42622)), NM(331), SITE(42623)), 1.0)})}; call(note2_33829->v, undefined, t68367, uint32_t(2)); });
return undefined;
}
// entrants 139931
Value f4392(Value s2_34351, Value cls_34352) { Globals& G = *now_; 
Value n3_34353 = ({ const Value t69074 = ({ const Value t69072 = global(NM(2), SITE(43220)); ({ const Value t69073[] = {G.RIVALS_4186}; invoke(t69072, NM(415), SITE(43221), t69073, uint32_t(1)); }); }); ({ const Value t69075[] = {Value(function(w4393, "", 1, {cls_34352, s2_34351}, 2))}; invoke(t69074, NM(4), SITE(43222), t69075, uint32_t(1)); }); });
return ({ const Value t69080 = ({ Arr* t69076 = array(2); spread(t69076, n3_34353); spread(t69076, ({ const Value t69078 = ({ const Value t69077[] = {s2_34351, element(get(s2_34351, NM(1835), SITE(43223)), cls_34352)}; call(G.shuffle_4140, undefined, t69077, uint32_t(2)); }); ({ const Value t69079[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t69078, NM(41), SITE(43224), t69079, uint32_t(1)); }); })); Value{t69076}; }); ({ const Value t69081[] = {Value(0.0), Value(16.0)}; invoke(t69080, NM(187), SITE(43225), t69081, uint32_t(2)); }); });
}
// function 144187
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35520 = c.fn->held_()[0];  Value p2_35527 = c[0]; 
(void)({ const Value t72780 = p2_35527; ({ const Value t72781[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72780, NM(281), SITE(46465), t72781, uint32_t(3)); }); });
(void)({ const Value t72782[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035))), Value(0.3)}; call(G.jack_3722, undefined, t72782, uint32_t(3)); });
(void)({ const Value t72783[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035)))}; call(G.wood3_4417, undefined, t72783, uint32_t(2)); });
return undefined;
}
// function 144579
Value w4758(const Call& c) { (void)c;     Value p3_35640 = c[0]; 
(void)({ const Value t73072 = p3_35640; ({ const Value t73073[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3703)}; invoke(t73072, NM(97), SITE(46618), t73073, uint32_t(5)); }); });
(void)({ const Value t73074 = p3_35640; ({ const Value t73075[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3735), Value(0.0)}; invoke(t73074, NM(97), SITE(46619), t73075, uint32_t(6)); }); });
Value c2_35641 = TX(3736);
(void)({ const Value t73076 = p3_35640; ({ const Value t73077[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3737), Value(0.0)}; invoke(t73076, NM(97), SITE(46620), t73077, uint32_t(6)); }); });
(void)({ const Value t73078 = p3_35640; ({ const Value t73079[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_35641, Value(0.014)}; invoke(t73078, NM(156), SITE(46621), t73079, uint32_t(3)); }); });
(void)({ const Value t73080 = p3_35640; ({ const Value t73081[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_35641, Value(0.012)}; invoke(t73080, NM(156), SITE(46622), t73081, uint32_t(3)); }); });
for (Walk t73082(listed({Value((-0.09)), Value(0.09)})); t73082.next();) { Value a2_35642 = t73082.now();
(void)({ const Value t73083 = p3_35640; ({ const Value t73084[] = {listed({listed({a2_35642, Value((-0.11))}), listed({a2_35642, Value((-0.17))})}), c2_35641, Value(0.006)}; invoke(t73083, NM(156), SITE(46623), t73084, uint32_t(3)); }); });
}
(void)({ const Value t73085 = p3_35640; ({ const Value t73086[] = {TX(3738), c2_35641, Value(0.0)}; invoke(t73085, NM(755), SITE(46624), t73086, uint32_t(3)); }); });
(void)({ const Value t73087 = p3_35640; ({ const Value t73088[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_35641, Value(0.008)}; invoke(t73087, NM(80), SITE(46625), t73088, uint32_t(6)); }); });
(void)({ const Value t73089 = p3_35640; ({ const Value t73090[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_35641, Value(0.0)}; invoke(t73089, NM(80), SITE(46626), t73090, uint32_t(5)); }); });
(void)({ const Value t73091 = p3_35640; ({ const Value t73092[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3739), Value(0.02)}; invoke(t73091, NM(156), SITE(46627), t73092, uint32_t(3)); }); });
(void)({ const Value t73093 = p3_35640; ({ const Value t73094[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3739), Value(0.0)}; invoke(t73093, NM(80), SITE(46628), t73094, uint32_t(5)); }); });
return undefined;
}
// function 147599
Value w5007(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const Value G14_36383 = c.fn->held_()[2];  Value p_36401 = c[0]; 
if ((v_36384 && less(t_36393, Value(5.4), 1))) {
{
(void)({ const Value t75305[] = {p_36401, Value((num(get(G14_36383, NM(1805), SITE(47810))) - 0.52)), ({ const Value t75306[] = {t_36393, Value(5.4), Value(8.5)}; call(G.S19_4564, undefined, t75306, uint32_t(3)); }), t_36393}; call(G.glitter_4595, undefined, t75305, uint32_t(4)); });
double f3_36402 = Jmod((num(t_36393) * 1.1), 1.0);
(void)({ const Value t75307 = p_36401; ({ const Value t75308[] = {Value((num(get(G14_36383, NM(1805), SITE(47811))) - 0.51)), ({ const Value t75309[] = {Value(0.21), Value(0.015), Value((f3_36402 * f3_36402))}; call(G.mix24_4559, undefined, t75309, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75307, NM(586), SITE(47812), t75308, uint32_t(6)); }); });
}
}
return undefined;
}
// smells 147652
Value f5022(Value c2_36445, Value d_36446) { Globals& G = *now_; 
const Value t75365 = c2_36445; needObject(t75365); Value P14_36447 = get(t75365, NM(601), SITE(47846)); Value G14_36448 = get(t75365, NM(398), SITE(47847)); double dies_36450 = 1.8; double len_36451 = 11.5; Value X_36452 = add(get(G14_36448, NM(507), SITE(47848)), Value(0.75)); Value pitch_36453 = get(({ const Value t75366[] = {d_36446}; call(G.low7_4586, undefined, t75366, uint32_t(1)); }), NM(143), SITE(47849));
return made(SHAPE(812), {Value(len_36451), listed({Value(0.6)}), Value(dies_36450), Value(array()), Value(function(w5024, "view", 1, {P14_36447}, 2)), listed({listed({Value(8.6), TX(4050), TX(4119)})}), listed({listed({Value(dies_36450), TX(1390), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1108)})}), Value(function(w5025, "at", 1, {G14_36448, X_36452, P14_36447, d_36446, Value(dies_36450), pitch_36453, Value(len_36451)}, 0))});
}
Value w5022(const Call& c) { (void)c;  return Value(f5022(c[0], c[1])); }
// x 147653
double f5023(Value t_36454) { Globals& G = *now_; 
return ((-9.0) * ({ double t75369 = (1.0 - (num(({ const Value t75367[] = {Value(Jmin(1.0, (num(t_36454) / 4.0)))}; call(G.ease16_4561, undefined, t75367, uint32_t(1)); })) * 0.2)); (t75369 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75368[] = {Value((num(t_36454) / 4.0))}; call(G.clamp37_4560, undefined, t75368, uint32_t(1)); }))), 2.0)))); }));
}
// at 147830
Value w5093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36652 = c.fn->held_()[0]; const bool v_36651 = truthy(c.fn->held_()[1]); const Value d_36648 = c.fn->held_()[2]; const Value G14_36650 = c.fn->held_()[3];  Value t_36655 = c[0]; 
Value r_36656 = ({ Value t75694 = listed({listed({Value(0.0), add(X_36652, Value(0.95)), TX(45)}), listed({Value(3.6), add(X_36652, Value(0.95)), TX(3644)}), listed({Value(8.0), add(X_36652, Value(0.95)), TX(48)})}); f4697(t_36655, TX(2596), t75694, made(SHAPE(171), {Value((-1.0))})); }); Value z_36657 = ({ Value t75695 = listed({listed({Value(0.0), add(X_36652, Value(1.6)), TX(48)}), listed({Value((v_36651 ? 8.0 : 5.0)), add(X_36652, Value(1.6)), TX(45)}), listed({Value(9.0), add(X_36652, Value(1.6)), TX(1092)})}); f4697(t_36655, TX(2615), t75695, made(SHAPE(171), {Value((-1.0))})); }); Value y_36658 = made(SHAPE(831), {TX(2701), Value((num(X_36652) - 0.05)), Value(1.0), (less(t_36655, Value(9.0), 0) ? TX(922) : TX(48)), t_36655});
if (equal(get(d_36648, NM(107), SITE(48097)), TX(4091))) {
(void)({ const double t75696 = 1.0; set(r_36656, NM(631), Value(t75696), SITE(48098)); t75696; });
}
if (truthy(({ const Value t75697[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75697, uint32_t(3)); }))) {
{
(void)({ const Value t75698 = made(SHAPE(844), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_36656, NM(601), t75698, SITE(48099)); t75698; });
}
}
return ({ Obj* t75699 = object(3); copyInto(t75699, ({ const Value t75700[] = {d_36648, G14_36650, t_36655}; call(G.dead_4592, undefined, t75700, uint32_t(3)); })); t75699->put(NM(2050), listed({z_36657, r_36656, y_36658})); t75699->put(NM(330), listed({Value(function(w5094, "", 1, {t_36655, X_36652, Value(v_36651)}, 2))})); Value{t75699}; });
}
// function 147994
Value w5121(const Call& c) { Globals& G = *now_; (void)c;     Value v_36770 = c[0]; 
return Value(double(i32(num(({ const Value t75935[] = {v_36770, Value(255.0), Value(0.55)}; call(G.mix25_4606, undefined, t75935, uint32_t(3)); }))) | i32(0.0)));
}
// function 148183
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36923 = c.fn->held_()[0]; const Value old2_36925 = c.fn->held_()[1]; const double fl_36922 = num(c.fn->held_()[2]); const double R3_36919 = num(c.fn->held_()[3]); const Value ox_36927 = c.fn->held_()[4]; const Value oy_36928 = c.fn->held_()[5]; const Value mx_36920 = c.fn->held_()[6]; const Value hx7_36917 = c.fn->held_()[7]; const Value put5_36926 = c.fn->held_()[8]; const Value hy2_36918 = c.fn->held_()[9]; const Value w_36915 = c.fn->held_()[10]; const Value G14_36913 = c.fn->held_()[11]; const Value n3_36914 = c.fn->held_()[12]; const Value c2_36912 = c.fn->held_()[13];  Value p_36930 = c[0]; 
if (less(t_36923, Value(1.4), 3)) {
{
if (less(old2_36925, Value(0.9), 1)) {
(void)({ const Value t76250 = p_36930; ({ const Value t76251[] = {Value(fl_36922), Value(0.0), Value(function(w5151, "", 1, {Value(R3_36919)}, 2))}; invoke(t76250, NM(404), SITE(48443), t76251, uint32_t(3)); }); });
}
(void)({ const Value t76252 = p_36930; ({ const Value t76253[] = {ox_36927, (less(old2_36925, Value(0.97), 1) ? Value(0.02) : oy_36928), Value(function(w5152, "", 1, {Value(R3_36919)}, 2)), Value(0.0), Value(1.0), Value((less(old2_36925, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t76252, NM(404), SITE(48444), t76253, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76254[] = {t_36923, Value(2.05), Value(2.7)}; call(G.on8_4623, undefined, t76254, uint32_t(3)); }))) {
(void)({ const Value t76255 = p_36930; ({ const Value t76256[] = {({ const Value t76257[] = {Value((num(mx_36920) - 0.32)), hx7_36917, put5_36926}; call(G.mix26_4618, undefined, t76257, uint32_t(3)); }), ({ const Value t76258[] = {Value(0.5), hy2_36918, put5_36926}; call(G.mix26_4618, undefined, t76258, uint32_t(3)); }), Value(function(w5153, "", 1, {Value(R3_36919)}, 2))}; invoke(t76255, NM(404), SITE(48445), t76256, uint32_t(3)); }); });
}
(void)({ const Value t76259 = p_36930; ({ const Value t76260[] = {Value(((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48446)))) - 1.02)), Value(0.0), Value(function(w5154, "", 1, {w_36915, G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76259, NM(404), SITE(48447), t76260, uint32_t(3)); }); });
if (less(t_36923, Value(4.4), 1)) {
(void)({ const Value t76261 = p_36930; ({ const Value t76262[] = {hx7_36917, hy2_36918, Value((R3_36919 * 0.7)), Value(((-1.0) + (num(t_36923) * 9.0))), Value((1.0 + (num(t_36923) * 9.0))), TX(4217), Value(0.02)}; invoke(t76261, NM(146), SITE(48448), t76262, uint32_t(7)); }); });
}
return undefined;
}
// function 151052
Value w5298(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value c2_37531 = c[0]; 
return Value(!truthy(({ const Value t77334 = get(n3_37517, NM(1363), SITE(49177)); ({ const Value t77335[] = {Value(function(w5299, "", 1, {c2_37531}, 2))}; invoke(t77334, NM(8), SITE(49178), t77335, uint32_t(1)); }); })));
}
// function 151257
Value w5344(const Call& c) { (void)c;   const Value e_37692 = c.fn->held_()[0];  Value c2_37701 = c[0]; 
return Value(({ Value t77577 = get(c2_37701, NM(1), SITE(49374)); equal(t77577, Value(num(get(e_37692, NM(1965), SITE(49375))))); }));
}
// getContext 10
Value w5442(const Call& c) { (void)c;      
return null;
}
// mark 164
Value w5476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38074 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51458)))) {
return undefined;
}
Value t_38075 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_38076 = (num(t_38075) - num(get(self, NM(2321), SITE(51459))));
(void)({ const Value t79480 = t_38075; set(self, NM(2321), t79480, SITE(51460)); t79480; });
(void)({ Value t79483 = get(self, NM(571), SITE(51462)); ({ const Value t79482 = add(({ const Value t79481 = element(get(self, NM(571), SITE(51461)), k_38074); truthy(t79481) ? t79481 : Value(0.0); }), Value(d_38076)); put(t79483, k_38074, t79482); t79482; }); });
return undefined;
}
// step 1261
Value w5589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_38685 = c[0]; Value t80752 = c[1]; if (t80752.undef()) t80752 = Value(30.0); Value v_38686 = t80752; 
double dt_38687 = (num(now3_38685) - num(get(self, NM(1276), SITE(52530)))); Value was_38688 = get(self, NM(929), SITE(52531));
(void)({ const Value t80753 = now3_38685; set(self, NM(1276), t80753, SITE(52532)); t80753; });
if (!((dt_38687 > 0.0) && (dt_38687 < 250.0))) {
return Value(false);
}
double s2_38689 = (dt_38687 / 1000.0); double late_38690 = ((dt_38687 > G.LATE2_118) ? 1.0 : 0.0);
({ const Value t80754 = self; const Value t80756 = get(t80754, NM(86), SITE(52533)); const double t80757 = (num(t80756) + 1.0); set(t80754, NM(86), Value(t80757), SITE(52534)); t80757; });
(void)({ const Value t80758 = self; const Value t80760 = get(t80758, NM(1607), SITE(52535)); const Value t80761 = add(t80760, Value(late_38690)); set(t80758, NM(1607), t80761, SITE(52536)); t80761; });
if ((std::fabs(num(v_38686)) > 0.6)) {
{
(void)({ const double t80762 = 0.0; set(self, NM(433), Value(t80762), SITE(52537)); t80762; });
(void)({ const bool t80763 = true; set(self, NM(2339), Value(t80763), SITE(52538)); t80763; });
}
} else {
if (less(({ const Value t80764 = self; const Value t80766 = get(t80764, NM(433), SITE(52539)); const Value t80767 = add(t80766, Value(s2_38689)); set(t80764, NM(433), t80767, SITE(52540)); t80767; }), Value(1.5), 1)) {
(void)({ const bool t80768 = false; set(self, NM(2339), Value(t80768), SITE(52541)); t80768; });
}
}
if ((dt_38687 < 100.0)) {
{
double k_38691 = Jmin(0.05, (dt_38687 / 900.0));
(void)({ const Value t80769 = self; const Value t80771 = get(t80769, NM(2384), SITE(52542)); const Value t80772 = add(t80771, Value(((dt_38687 - num(get(self, NM(2384), SITE(52543)))) * k_38691))); set(t80769, NM(2384), t80772, SITE(52544)); t80772; });
(void)({ const Value t80773 = self; const Value t80775 = get(t80773, NM(498), SITE(52545)); const Value t80776 = add(t80775, Value(((late_38690 - num(get(self, NM(498), SITE(52546)))) * k_38691))); set(t80773, NM(498), t80776, SITE(52547)); t80776; });
}
}
(void)({ const Value t80777 = self; const Value t80779 = get(t80777, NM(863), SITE(52548)); const Value t80780 = add(t80779, Value(((late_38690 - num(get(self, NM(863), SITE(52549)))) * Jmin(0.05, (dt_38687 / 4000.0))))); set(t80777, NM(863), t80780, SITE(52550)); t80780; });
(void)({ const Value t80781 = self; const Value t80783 = get(t80781, NM(603), SITE(52551)); const Value t80784 = add(t80783, Value(s2_38689)); set(t80781, NM(603), t80784, SITE(52552)); t80784; });
(void)({ const Value t80785 = self; const Value t80787 = get(t80785, NM(1143), SITE(52553)); const Value t80788 = add(t80787, Value(s2_38689)); set(t80785, NM(1143), t80788, SITE(52554)); t80788; });
(void)({ const Value t80789 = self; const Value t80791 = get(t80789, NM(2386), SITE(52555)); const double t80792 = (num(t80791) - s2_38689); set(t80789, NM(2386), Value(t80792), SITE(52556)); t80792; });
if (truthy(get(self, NM(2385), SITE(52557)))) {
{
if (less(get(self, NM(498), SITE(52558)), Value(0.5), 0)) {
(void)({ const bool t80793 = false; set(self, NM(2385), Value(t80793), SITE(52559)); t80793; });
}
}
} else {
if (less(get(self, NM(498), SITE(52560)), Value(0.5), 1)) {
{
(void)({ const double t80794 = 0.0; set(self, NM(726), Value(t80794), SITE(52561)); t80794; });
if (less(get(self, NM(603), SITE(52562)), Value(6.0), 0)) {
{
(void)({ const double t80795 = Jmin(240.0, (num(get(self, NM(822), SITE(52563))) * 2.5)); set(self, NM(822), Value(t80795), SITE(52564)); t80795; });
(void)({ const double t80796 = 1000000000.0; set(self, NM(603), Value(t80796), SITE(52565)); t80796; });
}
}
if (({ Value t80798 = ({ const Value t80797 = self; invoke(t80797, NM(2387), SITE(52566), nullptr, uint32_t(0)); }); less(t80798, get(self, NM(1511), SITE(52567)), 1); })) {
{
(void)({ const Value t80799 = self; const Value t80801 = get(t80799, NM(107), SITE(52568)); const double t80802 = (num(t80801) * 0.84); set(t80799, NM(107), Value(t80802), SITE(52569)); t80802; });
(void)({ const double t80803 = 0.1; set(self, NM(498), Value(t80803), SITE(52570)); t80803; });
(void)({ const double t80804 = 0.0; set(self, NM(423), Value(t80804), SITE(52571)); t80804; });
(void)({ const double t80805 = 0.0; set(self, NM(1143), Value(t80805), SITE(52572)); t80805; });
(void)({ const Value t80806 = null; set(self, NM(1205), t80806, SITE(52573)); t80806; });
}
} else {
if (less(({ const Value t80807 = self; const Value t80809 = get(t80807, NM(423), SITE(52574)); const Value t80810 = add(t80809, Value(s2_38689)); set(t80807, NM(423), t80810, SITE(52575)); t80810; }), Value(5.0), 1)) {
{
(void)({ const double t80811 = 0.0; set(self, NM(423), Value(t80811), SITE(52576)); t80811; });
if ((less(get(self, NM(2384), SITE(52577)), Value(31.5), 1) && less(get(self, NM(2384), SITE(52578)), Value(35.2), 0))) {
{
(void)({ const bool t80812 = true; set(self, NM(2385), Value(t80812), SITE(52579)); t80812; });
(void)({ const double t80813 = 1.0; set(self, NM(107), Value(t80813), SITE(52580)); t80813; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t80816 = ({ const Value t80815 = get(self, NM(2339), SITE(52581)); !truthy(t80815) ? t80815 : Value(({ Value t80814 = get(self, NM(863), SITE(52582)); less(t80814, Value(G.FEW2_119), 1); })); }); !truthy(t80816) ? t80816 : Value(less(get(self, NM(2386), SITE(52583)), Value(0.0), 2)); }))) {
{
(void)({ const double t80817 = 0.0; set(self, NM(726), Value(t80817), SITE(52584)); t80817; });
if (less(get(self, NM(1143), SITE(52585)), Value(5.0), 1)) {
{
if (truthy(({ const Value t80820 = ({ const Value t80819 = get(self, NM(1205), SITE(52586)); !truthy(t80819) ? t80819 : Value(({ Value t80818 = get(self, NM(863), SITE(52587)); less(t80818, Value((num(get(get(self, NM(1205), SITE(52588)), NM(863), SITE(52589))) * 0.75)), 1); })); }); !truthy(t80820) ? t80820 : Value(less(get(get(self, NM(1205), SITE(52590)), NM(86), SITE(52591)), Value(1.0), 3)); }))) {
{
(void)({ const Value t80821 = get(get(self, NM(1205), SITE(52592)), NM(107), SITE(52593)); set(self, NM(107), t80821, SITE(52594)); t80821; });
(void)({ const Value t80822 = null; set(self, NM(1205), t80822, SITE(52595)); t80822; });
(void)({ const double t80823 = 60.0; set(self, NM(2386), Value(t80823), SITE(52596)); t80823; });
}
} else {
if (({ Value t80825 = ({ const Value t80824 = self; invoke(t80824, NM(2387), SITE(52597), nullptr, uint32_t(0)); }); less(t80825, get(self, NM(1511), SITE(52598)), 1); })) {
{
(void)({ const Value t80830 = made(SHAPE(990), {(truthy(get(self, NM(1205), SITE(52602))) ? get(get(self, NM(1205), SITE(52599)), NM(863), SITE(52600)) : get(self, NM(863), SITE(52601))), (truthy(get(self, NM(1205), SITE(52606))) ? get(get(self, NM(1205), SITE(52603)), NM(107), SITE(52604)) : get(self, NM(107), SITE(52605))), add(({ const Value t80829 = ({ Value t80827; t80827 = ({ const Value t80828 = get(self, NM(1205), SITE(52607)); if (t80828.none()) goto L80826; get(t80828, NM(86), SITE(52608)); }); L80826: t80827; }); !t80829.none() ? t80829 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1205), t80830, SITE(52609)); t80830; });
(void)({ const Value t80831 = self; const Value t80833 = get(t80831, NM(107), SITE(52610)); const double t80834 = (num(t80833) * 0.88); set(t80831, NM(107), Value(t80834), SITE(52611)); t80834; });
}
}
}
(void)({ const double t80835 = 0.0; set(self, NM(1143), Value(t80835), SITE(52612)); t80835; });
if (less(get(self, NM(603), SITE(52613)), Value(12.0), 0)) {
{
(void)({ const double t80836 = Jmin(240.0, (num(get(self, NM(822), SITE(52614))) * 2.0)); set(self, NM(822), Value(t80836), SITE(52615)); t80836; });
(void)({ const double t80837 = 1000000000.0; set(self, NM(603), Value(t80837), SITE(52616)); t80837; });
}
}
}
}
}
} else {
if (({ Value t80838 = get(self, NM(863), SITE(52617)); less(t80838, Value((G.FEW2_119 * 0.4)), 0); })) {
{
(void)({ const Value t80839 = null; set(self, NM(1205), t80839, SITE(52618)); t80839; });
if ((less(get(self, NM(107), SITE(52619)), Value(1.0), 0) && ({ Value t80844 = ({ const Value t80840 = self; const Value t80842 = get(t80840, NM(726), SITE(52620)); const Value t80843 = add(t80842, Value(s2_38689)); set(t80840, NM(726), t80843, SITE(52621)); t80843; }); less(t80844, get(self, NM(822), SITE(52622)), 1); }))) {
{
(void)({ const double t80845 = 0.0; set(self, NM(726), Value(t80845), SITE(52623)); t80845; });
(void)({ const double t80846 = 0.0; set(self, NM(603), Value(t80846), SITE(52624)); t80846; });
(void)({ const double t80847 = Jmin(1.0, (num(get(self, NM(107), SITE(52625))) / 0.88)); set(self, NM(107), Value(t80847), SITE(52626)); t80847; });
}
}
}
} else {
(void)({ const double t80848 = Jmax(0.0, (num(get(self, NM(726), SITE(52627))) - s2_38689)); set(self, NM(726), Value(t80848), SITE(52628)); t80848; });
}
}
}
}
(void)({ const Value t80850 = ({ const Value t80849 = self; invoke(t80849, NM(2387), SITE(52629), nullptr, uint32_t(0)); }); set(self, NM(929), t80850, SITE(52630)); t80850; });
return Value(!equal(get(self, NM(929), SITE(52631)), was_38688));
}
// clear 1505
Value w5604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t81022 = Value(object()); set(self, NM(191), t81022, SITE(52833)); t81022; });
return undefined;
}
// metric 1538
Value w5608(const Call& c) { (void)c;     Value car3_38751 = c[0]; 
return listed({listed({TX(2716), listed({listed({TX(2529), TX(4656), TX(4351), Value(0.0), get(car3_38751, NM(2161), SITE(52879))}), listed({TX(4657), TX(4658), TX(4212), Value(0.0), get(car3_38751, NM(2162), SITE(52880)), Value(0.0), Value(0.0), Value(((-num(get(car3_38751, NM(2162), SITE(52881)))) * 0.3))}), listed({TX(4659), TX(4660), TX(4661), Value(1.0), Value((equal(get(car3_38751, NM(1884), SITE(52882)), TX(2798)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4662), TX(4663), TX(4661), Value(0.0), get(car3_38751, NM(2163), SITE(52883))}), listed({TX(4664), TX(4665), TX(4424), Value(0.0), Value((equal(get(car3_38751, NM(1884), SITE(52884)), TX(2798)) ? 130.0 : 300.0))}), listed({TX(4666), TX(4667), TX(4668), Value(1.0), Value(40.0)}), listed({TX(4669), TX(4670), TX(4424), Value(1.0), Value(50.0)}), listed({TX(3953), TX(4671), TX(3953), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4672), ({ Arr* t81073 = array(6); t81073->push((equal(get(car3_38751, NM(1884), SITE(52888)), TX(2798)) ? listed({TX(1194), TX(4673), TX(1194), Value(2.0), Value(1.1)}) : listed({TX(4501), TX(4674), TX(4501), Value(2.0), Value((num(get(car3_38751, NM(1803), SITE(52885))) * 1.8)), Value((num(get(car3_38751, NM(1803), SITE(52886))) * 1.12)), Value((num(get(car3_38751, NM(1803), SITE(52887))) * 1.35))}))); spread(t81073, (equal(get(car3_38751, NM(1884), SITE(52889)), TX(2546)) ? listed({listed({TX(4675), TX(4676), TX(4677), Value(0.0), Value(170.0)})}) : Value(array()))); t81073->push(listed({TX(2281), TX(4678), TX(4679), Value(0.0), Value((num(get(car3_38751, NM(2161), SITE(52890))) * 1.25))})); t81073->push(listed({TX(17), TX(4680), TX(4679), Value(1.0), Value((num(get(car3_38751, NM(2161), SITE(52891))) * 0.09))})); t81073->push(listed({TX(4681), TX(4682), TX(4683), Value(1.0), ({ const Value t81077 = ({ Value t81075; t81075 = ({ const Value t81076 = get(car3_38751, NM(1938), SITE(52892)); if (t81076.none()) goto L81074; get(t81076, NM(252), SITE(52893)); }); L81074: t81075; }); truthy(t81077) ? t81077 : Value(60.0); })})); spread(t81073, (less(({ Value t81079; t81079 = ({ const Value t81080 = get(car3_38751, NM(1983), SITE(52894)); if (t81080.none()) goto L81078; get(t81080, NM(1918), SITE(52895)); }); L81078: t81079; }), Value(0.0), 1) ? listed({listed({TX(795), TX(4684), TX(4424), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t81073}; })}), listed({TX(4685), ({ const Value t81081 = listed({listed({TX(4686), TX(4687), TX(4561), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4688), TX(4689), TX(4561), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4690), TX(4691), TX(4661), Value(1.0), Value(7.0)}), listed({TX(4692), TX(4693), TX(4561), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t81082[] = {Value(function(w5609, "", 1, {car3_38751}, 2))}; invoke(t81081, NM(4), SITE(52896), t81082, uint32_t(1)); }); })}), listed({TX(4694), listed({listed({TX(4695), TX(4696), TX(4697), Value(0.0), get(car3_38751, NM(2165), SITE(52897))}), listed({TX(2568), TX(4698), TX(4424), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4699), TX(4458), TX(4561), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4700), TX(4701), TX(4702), Value(0.0), get(car3_38751, NM(1749), SITE(52898))}), listed({TX(4703), TX(4704), TX(4705), Value(0.0), Value(900.0)})})}), listed({TX(4706), listed({listed({TX(1340), TX(4707), TX(1340), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4708), TX(4709), TX(4561), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4710), TX(4711), TX(4561), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2863), TX(4712), TX(4424), Value(0.0), Value(100.0)})})})});
}
// plan 1579
Value w5616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t81120 = get(self, NM(81), SITE(52921)); needObject(t81120); Value w_38769 = get(t81120, NM(32), SITE(52922)); Value h4_38770 = get(t81120, NM(155), SITE(52923)); double cols_38771 = Jmax(1.0, Jmin(4.0, std::floor((num(w_38769) / 158.0)))); Value items_38772 = ({ const Value t81121 = get(self, NM(192), SITE(52924)); ({ const Value t81122[] = {Value(function(w5617, "", 1, {}, 2))}; invoke(t81121, NM(447), SITE(52925), t81122, uint32_t(1)); }); });
Value total2_38773 = ({ const Value t81123 = items_38772; ({ const Value t81124[] = {Value(function(w5619, "", 2, {}, 2)), Value(0.0)}; invoke(t81123, NM(473), SITE(52926), t81124, uint32_t(2)); }); });
Box* row7_38774 = box(Value(Jmin(40.0, (num(h4_38770) / (num(total2_38773) / cols_38771))))); Value out7_38775 = undefined;
{ for (; less(row7_38774->v, Value(22.0), 1); (void)(row7_38774->v = Value((num(row7_38774->v) - 0.5)))) {
{
double fit3_38781 = (num(h4_38770) / num(row7_38774->v));
double col_38782 = 0.0; double y_38783 = 0.0;
(void)(out7_38775 = Value(array()));
for (Walk t81126(items_38772); t81126.next();) { Value it_38784 = t81126.now();
{
double k_38785 = (truthy(get(it_38784, NM(86), SITE(52927))) ? 0.72 : 1.0);
if ((({ double t81127 = (y_38783 + k_38785); (t81127 + (truthy(get(it_38784, NM(86), SITE(52928))) ? 1.0 : 0.0)); }) > (fit3_38781 + 0.02))) {
{
(col_38782 = (col_38782 + 1.0));
(void)(y_38783 = 0.0);
}
}
if ((col_38782 >= cols_38771)) {
break;
}
(void)({ const Value t81128 = out7_38775; ({ const Value t81129[] = {({ Obj* t81130 = object(3); copyInto(t81130, it_38784); t81130->put(NM(199), Value(col_38782)); t81130->put(NM(33), Value(({ double t81131 = y_38783; (t81131 * num(row7_38774->v)); }))); Value{t81130}; })}; invoke(t81128, NM(5), SITE(52929), t81129, uint32_t(1)); }); });
(void)(y_38783 = (y_38783 + k_38785));
}
}
if (({ Value t81132 = lengthOf(out7_38775, SITE(52930)); equal(t81132, lengthOf(items_38772, SITE(52931))); })) {
break;
}
}
} }
if (({ Value t81136 = ({ Value t81134; t81134 = ({ const Value t81135 = out7_38775; if (t81135.none()) goto L81133; lengthOf(t81135, SITE(52932)); }); L81133: t81134; }); !equal(t81136, lengthOf(items_38772, SITE(52933))); })) {
{
Value l_38786 = ({ const Value t81137 = items_38772; ({ const Value t81138[] = {Value(function(w5620, "", 1, {}, 2))}; invoke(t81137, NM(4), SITE(52934), t81138, uint32_t(1)); }); });
double n3_38787 = Jmax(1.0, std::floor((num(w_38769) / 112.0))); double room7_38788 = (n3_38787 * Jmax(1.0, std::floor((num(h4_38770) / 19.0))));
if (less(lengthOf(l_38786, SITE(52935)), Value(room7_38788), 1)) {
{
Value twice_38791 = ({ const Value t81141 = ({ const Value t81139 = l_38786; ({ const Value t81140[] = {Value(function(w5621, "", 1, {self}, 2))}; invoke(t81139, NM(4), SITE(52936), t81140, uint32_t(1)); }); }); ({ const Value t81142[] = {Value(0.0), Value((num(lengthOf(l_38786, SITE(52937))) - room7_38788))}; invoke(t81141, NM(187), SITE(52938), t81142, uint32_t(2)); }); });
(void)(l_38786 = ({ const Value t81145 = ({ const Value t81143 = l_38786; ({ const Value t81144[] = {Value(function(w5622, "", 1, {twice_38791}, 2))}; invoke(t81143, NM(4), SITE(52939), t81144, uint32_t(1)); }); }); ({ const Value t81146[] = {Value(0.0), Value(room7_38788)}; invoke(t81145, NM(187), SITE(52940), t81146, uint32_t(2)); }); }));
}
}
double rows2_38789 = std::ceil((num(lengthOf(l_38786, SITE(52941))) / n3_38787));
(void)(row7_38774->v = Value((num(h4_38770) / rows2_38789)));
return made(SHAPE(993), {Value(n3_38787), Value((num(w_38769) / n3_38787)), row7_38774->v, ({ const Value t81147 = l_38786; ({ const Value t81148[] = {Value(function(w5623, "", 2, {Value(rows2_38789), Value(reinterpret_cast<uint64_t>(row7_38774), 0)}, 2))}; invoke(t81147, NM(41), SITE(52942), t81148, uint32_t(1)); }); })});
}
}
return made(SHAPE(993), {Value(cols_38771), Value((num(w_38769) / cols_38771)), row7_38774->v, out7_38775});
}
// function 3891
Value w5851(const Call& c) { (void)c;   const Value p_40218 = c.fn->held_()[0];  const Value t84586 = listOf(c[0]); Value c2_40229 = element(t84586, 0.0); Value on13_40230 = element(t84586, 1.0); Value i_40231 = c[1]; 
return ({ const Value t84589 = on13_40230; !truthy(t84589) ? t84589 : ({ const Value t84587 = p_40218; ({ const Value t84588[] = {Value(((-54.0) + (num(i_40231) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_40229}; invoke(t84587, NM(204), SITE(55108), t84588, uint32_t(6)); }); }); });
}
// ring 4853
Value w5894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40551 = c[0]; Value py2_40552 = c[1]; Value r_40553 = c[2]; Value w_40554 = c[3]; Value c2_40555 = c[4]; Value t85169 = c[5]; if (t85169.undef()) t85169 = Value(0.0); Value a2_40556 = t85169; Value t85170 = c[6]; if (t85170.undef()) t85170 = Value(G.TAU3_166); Value b_40557 = t85170; 
Value x_40558 = get(self, NM(0), SITE(55466));
(void)({ const Value t85171 = c2_40555; set(x_40558, NM(131), t85171, SITE(55467)); t85171; });
(void)({ const Value t85172 = w_40554; set(x_40558, NM(135), t85172, SITE(55468)); t85172; });
(void)({ const Value t85173 = x_40558; invoke(t85173, NM(132), SITE(55469), nullptr, uint32_t(0)); });
(void)({ const Value t85174 = x_40558; ({ const Value t85175[] = {px3_40551, py2_40552, r_40553, a2_40556, b_40557, Value(less(b_40557, a2_40556, 0))}; invoke(t85174, NM(146), SITE(55470), t85175, uint32_t(6)); }); });
(void)({ const Value t85176 = x_40558; invoke(t85176, NM(136), SITE(55471), nullptr, uint32_t(0)); });
return undefined;
}
// back 5219
Value w5938(const Call& c) { Globals& G = *now_; (void)c;     Value p_40804 = c[0]; Value S37_40805 = c[1]; 
Value x_40806 = get(p_40804, NM(0), SITE(55799));
(void)({ const Value t85655 = p_40804; ({ const Value t85656[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t85657 = p_40804; ({ const Value t85658[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4787), TX(5424), TX(4844), TX(4864)}; invoke(t85657, NM(1031), SITE(55800), t85658, uint32_t(8)); }); })}; invoke(t85655, NM(204), SITE(55801), t85656, uint32_t(6)); }); });
(void)({ const Value t85659 = p_40804; ({ const Value t85660[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t85661 = p_40804; ({ const Value t85662[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1520), TX(5425), TX(4946)}; invoke(t85661, NM(1031), SITE(55802), t85662, uint32_t(7)); }); }), TX(4844)}; invoke(t85659, NM(204), SITE(55803), t85660, uint32_t(7)); }); });
(void)({ const Value t85663 = p_40804; ({ const Value t85664[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t85663, NM(2446), SITE(55804), t85664, uint32_t(4)); }); });
(void)({ const Value t85665 = p_40804; ({ const Value t85666[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t85665, NM(2446), SITE(55805), t85666, uint32_t(4)); }); });
(void)({ const Value t85667 = p_40804; ({ const Value t85668[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t85669 = p_40804; ({ const Value t85670[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t85669, NM(1016), SITE(55806), t85670, uint32_t(3)); }); })}; invoke(t85667, NM(207), SITE(55807), t85668, uint32_t(4)); }); });
(void)({ const Value t85671 = p_40804; ({ const Value t85672[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(2458)}; invoke(t85671, NM(306), SITE(55808), t85672, uint32_t(5)); }); });
(void)({ const Value t85673 = p_40804; ({ const Value t85674[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5049)}; invoke(t85673, NM(207), SITE(55809), t85674, uint32_t(4)); }); });
(void)({ const Value t85675 = p_40804; ({ const Value t85676[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5426)}; invoke(t85675, NM(207), SITE(55810), t85676, uint32_t(4)); }); });
(void)({ const Value t85677 = p_40804; ({ const Value t85678[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5427), ({ const Value t85679 = p_40804; ({ const Value t85680[] = {S37_40805, Value(0.0)}; invoke(t85679, NM(1353), SITE(55811), t85680, uint32_t(2)); }); }), ({ const Value t85681 = p_40804; ({ const Value t85682[] = {S37_40805, get(S37_40805, NM(252), SITE(55812))}; invoke(t85681, NM(1353), SITE(55813), t85682, uint32_t(2)); }); })}; invoke(t85677, NM(306), SITE(55814), t85678, uint32_t(7)); }); });
(void)({ const Value t85683 = p_40804; ({ const Value t85684[] = {S37_40805, Value(62.0), made(SHAPE(1060), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1341), TX(1341), TX(5428)}), TX(4951)})}; invoke(t85683, NM(2431), SITE(55815), t85684, uint32_t(3)); }); });
(void)({ const Value t85685 = p_40804; ({ const Value t85686[] = {S37_40805, get(S37_40805, NM(1067), SITE(55816)), get(S37_40805, NM(252), SITE(55817)), Value(65.0), Value(5.0), TX(4951)}; invoke(t85685, NM(869), SITE(55818), t85686, uint32_t(6)); }); });
(void)({ const Value t85687 = p_40804; ({ const Value t85688[] = {S37_40805, Value(41.0), Value(16.5), TX(252), made(SHAPE(1021), {({ Obj* t85689 = object(3); copyInto(t85689, G.BOLD_193); t85689->put(NM(32), Value(0.56)); t85689->put(NM(93), Value(0.19)); Value{t85689}; }), TX(5429)})}; invoke(t85687, NM(2432), SITE(55819), t85688, uint32_t(5)); }); });
(void)({ const Value t85690 = p_40804; ({ const Value t85691[] = {add(TX(5041), get(S37_40805, NM(2433), SITE(55820))), Value(0.0), Value(29.0), Value(8.0), TX(5396), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85690, NM(565), SITE(55821), t85691, uint32_t(6)); }); });
(void)({ const Value t85692 = p_40804; ({ const Value t85693[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t85694 = p_40804; ({ const Value t85695[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t85694, NM(2443), SITE(55822), t85695, uint32_t(3)); }); }), TX(4844)}; invoke(t85692, NM(242), SITE(55823), t85693, uint32_t(4)); }); });
(void)({ const Value t85696 = p_40804; ({ const Value t85697[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4787), TX(1515)}; invoke(t85696, NM(204), SITE(55824), t85697, uint32_t(7)); }); });
(void)({ const Value t85698 = p_40804; ({ const Value t85699[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4787), TX(1515)}; invoke(t85698, NM(204), SITE(55825), t85699, uint32_t(7)); }); });
return undefined;
}
// X 5808
Value w5977(const Call& c) { (void)c;     Value f3_41032 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_41032))));
}
// wing 6126
Value w6003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41166 = c[0]; Value m3_41167 = c[1]; Value f0_41168 = c[2]; Value f1_41169 = c[3]; Value c2_41170 = c[4]; 
if (less(f1_41169, f0_41168, 2)) {
return undefined;
}
Value x_41171 = get(p_41166, NM(0), SITE(56650)); double n3_41172 = Jmax(2.0, std::ceil(((num(f1_41169) - num(f0_41168)) * 22.0)));
(void)({ const Value t87039 = x_41171; invoke(t87039, NM(132), SITE(56651), nullptr, uint32_t(0)); });
{ double i_41173 = 0.0;
for (; (i_41173 <= n3_41172); (i_41173 = (i_41173 + 1.0))) {
{
const Value t87044 = listOf(({ const Value t87041 = self; ({ const Value t87042[] = {({ const Value t87043[] = {f0_41168, f1_41169, Value((i_41173 / n3_41172))}; call(G.mix2_169, undefined, t87043, uint32_t(3)); }), m3_41167}; invoke(t87041, NM(6), SITE(56652), t87042, uint32_t(2)); }); })); Value a2_41174 = element(t87044, 0.0); Value b_41175 = element(t87044, 1.0);
(void)({ const Value t87045 = x_41171; ({ const Value t87046[] = {a2_41174, b_41175}; invoke(t87045, NM(138), SITE(56653), t87046, uint32_t(2)); }); });
}
} }
{ double i_41176 = n3_41172;
for (; (i_41176 >= 0.0); (i_41176 = (i_41176 - 1.0))) {
{
Value f3_41177 = ({ const Value t87048[] = {f0_41168, f1_41169, Value((i_41176 / n3_41172))}; call(G.mix2_169, undefined, t87048, uint32_t(3)); }); const Value t87051 = listOf(({ const Value t87049 = self; ({ const Value t87050[] = {f3_41177, m3_41167}; invoke(t87049, NM(6), SITE(56654), t87050, uint32_t(2)); }); })); Value a2_41178 = element(t87051, 0.0); Value b_41179 = element(t87051, 1.0);
(void)({ const Value t87052 = x_41171; ({ const Value t87053[] = {add(a2_41178, Value((num(m3_41167) * 5.0))), ({ Value t87054 = add(b_41179, Value(7.0)); add(t87054, Value((num(f3_41177) * 20.0))); })}; invoke(t87052, NM(138), SITE(56655), t87053, uint32_t(2)); }); });
}
} }
(void)({ const Value t87055 = x_41171; invoke(t87055, NM(137), SITE(56656), nullptr, uint32_t(0)); });
(void)({ const Value t87056 = c2_41170; set(x_41171, NM(49), t87056, SITE(56657)); t87056; });
(void)({ const Value t87057 = x_41171; invoke(t87057, NM(134), SITE(56658), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6340
Value w6023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41267 = c[0]; Value r_41268 = c[1]; 
Value f3_41269 = ({ const Value t87344[] = {Value((num(r_41268) / num(get(S37_41267, NM(252), SITE(56847)))))}; call(G.clamp3_167, undefined, t87344, uint32_t(1)); });
return listed({add(({ const Value t87345 = self; ({ const Value t87346[] = {f3_41269}; invoke(t87345, NM(76), SITE(56848), t87346, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t87347 = self; ({ const Value t87348[] = {f3_41269}; invoke(t87347, NM(198), SITE(56849), t87348, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 6811
Value w6080(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41485 = c.fn->held_()[0]; const Value S37_41486 = c.fn->held_()[1];  Value i_41490 = c[0]; Value f3_41491 = c[1]; 
return ({ const Value t88040 = self; ({ const Value t88041[] = {p_41485, f3_41491, (({ double t88042 = (num(f3_41491) * num(get(S37_41486, NM(252), SITE(57305)))); less(Value(t88042), get(S37_41486, NM(1067), SITE(57306)), 3); }) ? TX(5885) : TX(5886))}; invoke(t88040, NM(1564), SITE(57307), t88041, uint32_t(3)); }); });
}
// lights 7215
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41706 = c[0]; Value L2_41707 = c[1]; Value kind3_41708 = c[2]; Value D9_41709 = c[3]; Value f3_41710 = c[4]; Value now3_41711 = c[5]; Value flash4_41712 = c[6]; Value on13_41713 = c[7]; 
double W6_41714 = Jmin(((num(get(L2_41707, NM(314), SITE(57858))) * 2.0) - 112.0), 230.0); Value y_41715 = add(get(L2_41707, NM(38), SITE(57859)), Value(7.0));
if (!truthy(on13_41713)) {
{
(void)(f3_41710 = Value(0.0));
(void)(now3_41711 = Value(false));
}
}
if (equal(kind3_41708, TX(1318))) {
{
(void)({ Value t88653 = get(L2_41707, NM(1027), SITE(57860)); f6119(t88653, 5.6, TX(4757), ({ const Value t88652 = ({ const Value t88651 = now3_41711; !truthy(t88651) ? t88651 : flash4_41712; }); truthy(t88652) ? t88652 : Value(less(f3_41710, Value(1.0), 3)); }), x_41706, y_41715); });
return undefined;
}
}
if (equal(kind3_41708, TX(1823))) {
{
const Value t88655 = listOf(({ const Value t88654 = get(D9_41709, NM(26), SITE(57861)); truthy(t88654) ? t88654 : listed({TX(4757), Value(5.0)}); })); Value c2_41725 = element(t88655, 0.0); Value n4_41726 = element(t88655, 1.0); double g2_41727 = Jmin(22.0, (W6_41714 / num(n4_41726)));
{ double i_41728 = 0.0;
for (; less(Value(i_41728), n4_41726, 0); (i_41728 = (i_41728 + 1.0))) {
(void)({ Value t88660 = ({ Value t88658 = get(L2_41707, NM(1027), SITE(57862)); add(t88658, Value((({ double t88657 = i_41728; (t88657 - ((num(n4_41726) - 1.0) / 2.0)); }) * g2_41727))); }); f6119(t88660, 4.0, c2_41725, (truthy(now3_41711) ? flash4_41712 : Value(({ Value t88659 = f3_41710; less(t88659, Value(((i_41728 + 0.5) / num(n4_41726))), 1); }))), x_41706, y_41715); });
} }
return undefined;
}
}
if (equal(kind3_41708, TX(4603))) {
{
double n4_41729 = 13.0; double g2_41730 = Jmin(14.0, (W6_41714 / n4_41729));
{ double i_41731 = 0.0;
for (; (i_41731 < n4_41729); (i_41731 = (i_41731 + 1.0))) {
{
double e_41732 = (({ double t88662 = i_41731; Jmin(t88662, ((n4_41729 - 1.0) - i_41731)); }) / 6.0);
(void)({ Value t88664 = ({ Value t88663 = get(L2_41707, NM(1027), SITE(57863)); add(t88663, Value(((i_41731 - 6.0) * g2_41730))); }); Value t88665 = (truthy(now3_41711) ? TX(5947) : ((e_41732 < 0.34) ? TX(5490) : ((e_41732 < 0.67) ? TX(5948) : TX(4757)))); f6119(t88664, 3.4, t88665, (truthy(now3_41711) ? flash4_41712 : Value(less(f3_41710, Value(((e_41732 * 0.92) + 0.05)), 1))), x_41706, y_41715); });
}
} }
return undefined;
}
}
double n3_41717 = 15.0; double g_41718 = 3.0; double w_41719 = ((W6_41714 - (g_41718 * (n3_41717 - 1.0))) / n3_41717); double lit6_41720 = Jround((num(f3_41710) * n3_41717));
{ double i_41733 = 0.0;
for (; (i_41733 < n3_41717); (i_41733 = (i_41733 + 1.0))) {
{
(void)({ const Value t88667 = (truthy(now3_41711) ? (truthy(flash4_41712) ? TX(5949) : get(G.C_113, NM(867), SITE(57864))) : ((i_41733 < lit6_41720) ? ((i_41733 < 6.0) ? get(G.C_113, NM(1751), SITE(57865)) : ((i_41733 < 11.0) ? get(G.C_113, NM(58), SITE(57866)) : get(G.C_113, NM(1067), SITE(57867)))) : TX(5950))); set(x_41706, NM(49), t88667, SITE(57868)); t88667; });
(void)({ const Value t88668 = x_41706; ({ const Value t88669[] = {Value(({ double t88670 = (num(get(L2_41707, NM(1027), SITE(57869))) - (W6_41714 / 2.0)); (t88670 + (i_41733 * (w_41719 + g_41718))); })), Value((num(y_41715) - 4.0)), Value(w_41719), Value(8.0)}; invoke(t88668, NM(235), SITE(57870), t88669, uint32_t(4)); }); });
}
} }
return undefined;
}
// n 7562
Value w6132(const Call& c) { (void)c;      
return Value(16.0);
}
// function 7756
Value w6142(const Call& c) { (void)c;     Value __41796 = c[0]; Value n3_41797 = c[1]; 
return ({ const Value t88788 = global(NM(126), SITE(57941)); ({ const Value t88789[] = {made(SHAPE(9), {n3_41797}), Value(function(w6143, "", 2, {n3_41797}, 2))}; invoke(t88788, NM(127), SITE(57942), t88789, uint32_t(2)); }); });
}
// function 7899
Value w6150(const Call& c) { (void)c;   const Value X_41815 = c.fn->held_()[0];  Value q2_41816 = c[0]; 
return Value(((equal(get(q2_41816, NM(9), SITE(57956)), TX(97)) && less(X_41815, get(q2_41816, NM(81), SITE(57957)), 1)) && less(X_41815, get(q2_41816, NM(82), SITE(57958)), 0)));
}
// span2 7937
Value w6155(const Call& c) { (void)c;     Value L2_41842 = c[0]; Value v_41843 = c[1]; Value way2_41844 = c[2]; 
double a2_41845 = 9.0; double b_41846 = (-9.0);
for (Walk t88836(L2_41842); t88836.next();) { Value l_41847 = t88836.now();
{ double i_41848 = 0.0; double j_41849 = (num(lengthOf(l_41847, SITE(57965))) - 1.0);
for (; ({ double t88839 = i_41848; less(Value(t88839), lengthOf(l_41847, SITE(57966)), 0); }); (void)(j_41849 = ({ const double t88837 = i_41848; i_41848 = (t88837 + 1.0); t88837; }))) {
{
Value p_41850 = element(l_41847, j_41849); Value q2_41851 = element(l_41847, i_41848);
if (({ bool t88840 = less(element(p_41850, way2_41844), v_41843, 1); !(t88840 == less(element(q2_41851, way2_41844), v_41843, 1)); })) {
{
Value x_41852 = ({ Value t88845 = element(p_41850, (1.0 - num(way2_41844))); add(t88845, Value(({ double t88844 = ({ double t88842 = ({ Value t88841 = element(q2_41851, (1.0 - num(way2_41844))); (num(t88841) - num(element(p_41850, (1.0 - num(way2_41844))))); }); (t88842 * (num(v_41843) - num(element(p_41850, way2_41844)))); }); (t88844 / ({ Value t88843 = element(q2_41851, way2_41844); (num(t88843) - num(element(p_41850, way2_41844))); })); }))); });
(void)(a2_41845 = Jmin(a2_41845, num(x_41852)));
(void)(b_41846 = Jmax(b_41846, num(x_41852)));
}
}
}
} }
}
return (({ double t88846 = b_41846; (t88846 > a2_41845); }) ? listed({Value(a2_41845), Value(b_41846)}) : null);
}
// onion 10001
Value w6282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42528 = c[0]; Value a2_42529 = c[1]; Value b_42530 = c[2]; Value w_42531 = c[3]; Value q2_42532 = c[4]; 
Value u_42533 = add(a2_42529, Value((num(w_42531) / 2.0))); Value l_42534 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_42535 = (num(w_42531) / 8.0);
(void)({ const Value t90264 = P14_42528; ({ const Value t90265[] = {({ Arr* t90266 = array(2); spread(t90266, ({ const Value t90267 = l_42534; ({ const Value t90268[] = {Value(function(w6283, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90267, NM(41), SITE(59012), t90268, uint32_t(1)); }); })); spread(t90266, ({ const Value t90271 = ({ const Value t90269 = l_42534; ({ const Value t90270[] = {Value(function(w6284, "", 1, {u_42533, w_42531, b_42530, Value(k_42535)}, 2))}; invoke(t90269, NM(41), SITE(59013), t90270, uint32_t(1)); }); }); invoke(t90271, NM(177), SITE(59014), nullptr, uint32_t(0)); })); Value{t90266}; }), ({ const Value t90272 = P14_42528; ({ const Value t90273[] = {q2_42532}; invoke(t90272, NM(209), SITE(59015), t90273, uint32_t(1)); }); })}; invoke(t90264, NM(203), SITE(59016), t90265, uint32_t(2)); }); });
(void)({ const Value t90274[] = {P14_42528, u_42533, add(b_42530, Value(((7.4 * k_42535) * 1.5))), Value(2.6)}; call(G.cross_360, undefined, t90274, uint32_t(4)); });
return undefined;
}
// function 10023
Value w6287(const Call& c) { (void)c;     Value v_42551 = c[0]; 
return Value((num(v_42551) * 0.8));
}
// day 10869
Value w6357(const Call& c) { (void)c;     Value e_42991 = c[0]; 
return Value(less(get(e_42991, NM(289), SITE(59778)), Value((-4.0)), 1));
}
// needle 13515
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value K_44234 = c[0]; Value i_44235 = c[1]; Value T4_44236 = c[2]; 
double g_44237 = Jmax(1.3, (0.9 / num(get(T4_44236, NM(191), SITE(62382))))); Value P14_44238 = f89(K_44234, T4_44236, made(SHAPE(1143), {Value(g_44237)})); Value rock2_44239 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_44240 = 5.0;
{ double e_44241 = 0.0;
for (; (e_44241 < n3_44240); (e_44241 = (e_44241 + 1.0))) {
{
double a2_44242 = ({ double t95296 = ((e_44241 - 2.0) * 27.0); (t95296 + (12.0 * num(({ const Value t95294 = T4_44236; ({ const Value t95295[] = {Value(1.0), Value(e_44241)}; invoke(t95294, NM(97), SITE(62383), t95295, uint32_t(2)); }); })))); }); double h4_44243 = (40.0 + ({ double t95299 = (42.0 * num(({ const Value t95297 = T4_44236; ({ const Value t95298[] = {Value(2.0), Value(e_44241)}; invoke(t95297, NM(97), SITE(62384), t95298, uint32_t(2)); }); }))); (t95299 * std::sin((((e_44241 + 0.7) / 5.4) * M_PI))); })); double w_44244 = (11.0 + (9.0 * num(({ const Value t95300 = T4_44236; ({ const Value t95301[] = {Value(3.0), Value(e_44241)}; invoke(t95300, NM(97), SITE(62385), t95301, uint32_t(2)); }); })))); Value l_44245 = listed({listed({Value((a2_44242 - (w_44244 * 0.8))), Value((-8.0))})});
{ double q2_44246 = 0.0;
for (; (q2_44246 <= 8.0); (q2_44246 = (q2_44246 + 1.0))) {
(void)({ const Value t95303 = l_44245; ({ const Value t95304[] = {listed({Value((a2_44242 - (w_44244 * ({ double t95307 = (0.5 - (0.16 * (q2_44246 / 8.0))); (t95307 + (0.12 * num(({ const Value t95305 = T4_44236; ({ const Value t95306[] = {Value((20.0 + q2_44246)), Value(e_44241)}; invoke(t95305, NM(97), SITE(62386), t95306, uint32_t(2)); }); })))); })))), Value(((h4_44243 * q2_44246) / 8.0))})}; invoke(t95303, NM(5), SITE(62387), t95304, uint32_t(1)); }); });
} }
{ double q2_44247 = 8.0;
for (; (q2_44247 >= 0.0); (q2_44247 = (q2_44247 - 1.0))) {
(void)({ const Value t95309 = l_44245; ({ const Value t95310[] = {listed({Value((a2_44242 + (w_44244 * ({ double t95313 = (0.46 - (0.12 * (q2_44247 / 8.0))); (t95313 + (0.14 * num(({ const Value t95311 = T4_44236; ({ const Value t95312[] = {Value((30.0 + q2_44247)), Value(e_44241)}; invoke(t95311, NM(97), SITE(62388), t95312, uint32_t(2)); }); })))); })))), Value(((h4_44243 * q2_44247) / 8.0))})}; invoke(t95309, NM(5), SITE(62389), t95310, uint32_t(1)); }); });
} }
(void)({ const Value t95314 = l_44245; ({ const Value t95315[] = {listed({Value((a2_44242 + (w_44244 * 0.8))), Value((-8.0))})}; invoke(t95314, NM(5), SITE(62390), t95315, uint32_t(1)); }); });
(void)({ const Value t95316 = P14_44238; ({ const Value t95317[] = {l_44245, rock2_44239}; invoke(t95316, NM(203), SITE(62391), t95317, uint32_t(2)); }); });
(void)({ const Value t95318 = P14_44238; ({ const Value t95319[] = {({ const Value t95322 = ({ const Value t95320 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t95321[] = {Value(function(w6524, "", 1, {Value(a2_44242), Value(w_44244), Value(h4_44243)}, 2))}; invoke(t95320, NM(41), SITE(62392), t95321, uint32_t(1)); }); }); ({ const Value t95323[] = {listed({listed({listed({Value((a2_44242 + (w_44244 * 0.08))), Value((h4_44243 * 0.95))}), listed({Value((a2_44242 + (w_44244 * 0.14))), Value((h4_44243 * 0.1))})})})}; invoke(t95322, NM(360), SITE(62393), t95323, uint32_t(1)); }); }), ({ const Value t95324 = K_44234; ({ const Value t95325[] = {G.BLACK2_263, Value(0.28)}; invoke(t95324, NM(188), SITE(62394), t95325, uint32_t(2)); }); }), Value(0.8)}; invoke(t95318, NM(205), SITE(62395), t95319, uint32_t(3)); }); });
(void)({ const Value t95326 = P14_44238; ({ const Value t95327[] = {listed({listed({Value((a2_44242 + (w_44244 * 0.12))), Value(h4_44243)}), listed({Value((a2_44242 + (w_44244 * 0.4))), Value(h4_44243)}), listed({Value((a2_44242 + (w_44244 * 0.5))), Value(0.0)}), listed({Value((a2_44242 + (w_44244 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t95326, NM(210), SITE(62396), t95327, uint32_t(2)); }); });
if (((less(get(get(K_44234, NM(190), SITE(62397)), NM(321), SITE(62398)), Value(0.0), 1) && less(get(get(K_44234, NM(91), SITE(62399)), NM(69), SITE(62400)), Value(0.05), 0)) && (e_44241 < 2.0))) {
{
double u_44249 = (0.3 + (0.5 * std::fabs(std::sin(({ double t95328 = (num(get(K_44234, NM(94), SITE(62401))) * 0.008); (t95328 + e_44241); }))))); double y_44250 = (h4_44243 * u_44249);
(void)({ const Value t95329 = P14_44238; ({ const Value t95330[] = {listed({listed({listed({Value((a2_44242 - (w_44244 * 0.2))), Value(h4_44243)}), listed({Value((a2_44242 - (w_44244 * 0.3))), Value(y_44250)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t95329, NM(205), SITE(62402), t95330, uint32_t(3)); }); });
(void)({ const Value t95331 = P14_44238; ({ const Value t95332[] = {Value((a2_44242 - (w_44244 * 0.34))), Value(y_44250), Value(1.0), Value(1.7), ({ Value t95333 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t95333, e_44241); }), Value(false)}; invoke(t95331, NM(204), SITE(62403), t95332, uint32_t(6)); }); });
(void)({ const Value t95334 = P14_44238; ({ const Value t95335[] = {Value((a2_44242 - (w_44244 * 0.3))), Value(h4_44243), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t95334, NM(204), SITE(62404), t95335, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t95336[] = {K_44234, P14_44238, Value(104.0), Value(15.0), get(i_44235, NM(72), SITE(62405))}; call(G.skirt_435, undefined, t95336, uint32_t(5)); });
return undefined;
}
// sailboats 13583
Value w6527(const Call& c) { Globals& G = *now_; (void)c;     Value K_44271 = c[0]; Value i_44272 = c[1]; Value T4_44273 = c[2]; 
Value R3_44274 = ({ const Value t95422[] = {K_44271}; call(G.river2_428, undefined, t95422, uint32_t(1)); });
if ((!truthy(R3_44274) || less(get(get(K_44271, NM(190), SITE(62456)), NM(179), SITE(62457)), Value(0.97), 1))) {
return undefined;
}
double n3_44275 = (3.0 + double(i32((num(({ const Value t95423 = T4_44273; ({ const Value t95424[] = {Value(1.0)}; invoke(t95423, NM(97), SITE(62458), t95424, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_44276 = (1.0 - num(({ const Value t95425[] = {get(get(K_44271, NM(190), SITE(62459)), NM(179), SITE(62460)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t95425, uint32_t(3)); })));
{ double e_44277 = 0.0;
for (; (e_44277 < n3_44275); (e_44277 = (e_44277 + 1.0))) {
{
Value z_44278 = ({ Value t95430 = get(i_44272, NM(74), SITE(62461)); add(t95430, Value(({ double t95429 = (22.0 * (num(({ const Value t95427 = T4_44273; ({ const Value t95428[] = {Value(2.0), Value(e_44277)}; invoke(t95427, NM(97), SITE(62462), t95428, uint32_t(2)); }); })) - 0.3)); (t95429 * Jmod(e_44277, 3.0)); }))); }); Value g_44279 = ({ const Value t95431[] = {K_44271, Value((60.0 + (40.0 * num(({ const Value t95432 = T4_44273; ({ const Value t95433[] = {Value(3.0), Value(e_44277)}; invoke(t95432, NM(97), SITE(62463), t95433, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t95434 = T4_44273; ({ const Value t95435[] = {Value(4.0), Value(e_44277)}; invoke(t95434, NM(97), SITE(62464), t95435, uint32_t(2)); }); })), Value((num(({ const Value t95436 = T4_44273; ({ const Value t95437[] = {Value(5.0), Value(e_44277)}; invoke(t95436, NM(97), SITE(62465), t95437, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t95431, uint32_t(4)); }); Value X_44280 = ({ Value t95439 = ({ Value t95438 = get(i_44272, NM(81), SITE(62466)); add(t95438, Value(((e_44277 - (n3_44275 / 2.0)) * 26.0))); }); add(t95439, get(g_44279, NM(0), SITE(62467))); });
if (({ Value t95442 = ({ const Value t95440 = get(K_44271, NM(62), SITE(62468)); ({ const Value t95441[] = {X_44280, z_44278}; invoke(t95440, NM(6), SITE(62469), t95441, uint32_t(2)); }); }); less(t95442, Value((num(get(R3_44274, NM(395), SITE(62470))) - 0.4)), 1); })) {
continue;
}
double m3_44281 = ({ Value t95443 = get(K_44271, NM(154), SITE(62471)); (num(t95443) / num(add(z_44278, get(K_44271, NM(249), SITE(62472))))); }); Value P14_44282 = ({ Value t95449 = ({ Obj* t95444 = object(4); copyInto(t95444, T4_44273); t95444->put(NM(76), ({ const Value t95445 = K_44271; ({ const Value t95446[] = {X_44280, z_44278}; invoke(t95445, NM(260), SITE(62473), t95446, uint32_t(2)); }); })); t95444->put(NM(33), ({ const Value t95447 = K_44271; ({ const Value t95448[] = {get(R3_44274, NM(395), SITE(62474)), z_44278}; invoke(t95447, NM(261), SITE(62475), t95448, uint32_t(2)); }); })); t95444->put(NM(191), Value(m3_44281)); Value{t95444}; }); f89(K_44271, t95449, made(SHAPE(171), {get(g_44279, NM(85), SITE(62476))})); }); double h4_44283 = (8.0 + (3.0 * num(({ const Value t95450 = T4_44273; ({ const Value t95451[] = {Value(6.0), Value(e_44277)}; invoke(t95450, NM(97), SITE(62477), t95451, uint32_t(2)); }); })))); Value q2_44284 = (less(({ const Value t95453 = T4_44273; ({ const Value t95454[] = {Value(7.0), Value(e_44277)}; invoke(t95453, NM(97), SITE(62478), t95454, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t95452 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t95452, double(i32(e_44277) & i32(1.0))); })); double lean5_44285 = ((0.06 * Jmin(12.0, num(({ const Value t95455 = get(get(K_44271, NM(91), SITE(62479)), NM(285), SITE(62480)); truthy(t95455) ? t95455 : Value(3.0); })))) * 0.5);
(void)({ const Value t95456 = get(K_44271, NM(99), SITE(62481)); invoke(t95456, NM(54), SITE(62482), nullptr, uint32_t(0)); });
(void)({ const Value t95457 = get(K_44271, NM(99), SITE(62483)); const Value t95459 = get(t95457, NM(151), SITE(62484)); const double t95460 = (num(t95459) * (0.25 + (0.75 * calm2_44276))); set(t95457, NM(151), Value(t95460), SITE(62485)); t95460; });
(void)({ const Value t95461 = P14_44282; ({ const Value t95462[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95461, NM(203), SITE(62486), t95462, uint32_t(2)); }); });
(void)({ const Value t95463 = P14_44282; ({ const Value t95464[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_44285 * 3.0))), Value(h4_44283)})})}), get(P14_44282, NM(196), SITE(62487)), Value(Jmax(0.8, (0.12 * m3_44281)))}; invoke(t95463, NM(205), SITE(62488), t95464, uint32_t(3)); }); });
(void)({ const Value t95465 = P14_44282; ({ const Value t95466[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_44285 * 3.0))), Value((h4_44283 - 0.2))}), listed({Value((-1.6)), Value((h4_44283 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_44284}; invoke(t95465, NM(203), SITE(62489), t95466, uint32_t(2)); }); });
(void)({ const Value t95467 = P14_44282; ({ const Value t95468[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_44285 * 2.6))), Value((h4_44283 * 0.82))}), listed({Value(2.2), Value((h4_44283 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_44284}; invoke(t95467, NM(203), SITE(62490), t95468, uint32_t(2)); }); });
(void)({ const Value t95469 = get(K_44271, NM(99), SITE(62491)); invoke(t95469, NM(61), SITE(62492), nullptr, uint32_t(0)); });
(void)({ const Value t95470[] = {K_44271, P14_44282, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_273, undefined, t95470, uint32_t(5)); });
}
} }
return undefined;
}
// boathouses 13602
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44286 = c[0]; Value i_44287 = c[1]; Value T4_44288 = c[2]; 
Value R3_44289 = ({ const Value t95471[] = {K_44286}; call(G.river2_428, undefined, t95471, uint32_t(1)); });
if (!truthy(R3_44289)) {
return undefined;
}
double n3_44290 = (5.0 + double(i32((num(({ const Value t95472 = T4_44288; ({ const Value t95473[] = {Value(1.0)}; invoke(t95472, NM(97), SITE(62493), t95473, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_44291 = ({ const Value t95474 = K_44286; ({ const Value t95475[] = {get(R3_44289, NM(395), SITE(62494)), get(i_44287, NM(74), SITE(62495))}; invoke(t95474, NM(261), SITE(62496), t95475, uint32_t(2)); }); });
{ double e_44293 = 0.0;
for (; (e_44293 < n3_44290); (e_44293 = (e_44293 + 1.0))) {
{
Value P15_44294 = ({ Value t95478 = ({ Obj* t95477 = object(2); copyInto(t95477, T4_44288); t95477->put(NM(33), y_44291); Value{t95477}; }); f89(K_44286, t95478, made(SHAPE(837), {Value(((e_44293 - (n3_44290 / 2.0)) * 7.6))})); }); Value s2_44295 = ({ Value t95479 = get(i_44287, NM(72), SITE(62497)); add(t95479, Value(e_44293)); }); Value q2_44296 = ({ Value t95481 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t95481, double(i32((num(({ const Value t95480[] = {s2_44295, Value(1.0)}; call(G.hash_29, undefined, t95480, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_44297 = less(({ const Value t95482[] = {s2_44295, Value(2.0)}; call(G.hash_29, undefined, t95482, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t95483 = P15_44294; ({ const Value t95484[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_44294, NM(196), SITE(62498)), Value(1.0)}; invoke(t95483, NM(205), SITE(62499), t95484, uint32_t(3)); }); });
(void)({ const Value t95485 = P15_44294; ({ const Value t95486[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_44296, (reed3_44297 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t95485, NM(213), SITE(62500), t95486, uint32_t(8)); }); });
(void)({ const Value t95487 = P15_44294; ({ const Value t95488[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t95487, NM(204), SITE(62501), t95488, uint32_t(5)); }); });
(void)({ const Value t95489 = P15_44294; ({ const Value t95490[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t95489, NM(204), SITE(62502), t95490, uint32_t(6)); }); });
if (less(({ const Value t95491[] = {s2_44295, Value(3.0)}; call(G.hash_29, undefined, t95491, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t95492 = P15_44294; ({ const Value t95493[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_262, Value(0.7), ({ const Value t95494[] = {s2_44295, Value(4.0)}; call(G.hash_29, undefined, t95494, uint32_t(2)); })}; invoke(t95492, NM(217), SITE(62503), t95493, uint32_t(6)); }); });
}
}
} }
Value P14_44292 = f89(K_44286, ({ Obj* t95495 = object(2); copyInto(t95495, T4_44288); t95495->put(NM(33), y_44291); Value{t95495}; }), undefined);
(void)({ const Value t95496 = P14_44292; ({ const Value t95497[] = {Value((((-n3_44290) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t95496, NM(204), SITE(62504), t95497, uint32_t(5)); }); });
(void)({ const Value t95498 = P14_44292; ({ const Value t95499[] = {({ const Value t95500 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t95501[] = {Value(function(w6529, "", 1, {Value(n3_44290)}, 2))}; invoke(t95500, NM(41), SITE(62505), t95501, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t95498, NM(205), SITE(62506), t95499, uint32_t(3)); }); });
(void)({ const Value t95502[] = {K_44286, P14_44292, Value(((-n3_44290) * 3.8)), Value((n3_44290 * 3.8)), Value(2.0)}; call(G.mirror_273, undefined, t95502, uint32_t(5)); });
return undefined;
}
// function 16544
Value w6759(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_45552 = c[0]; 
return element(l_45552, std::floor(({ Value t98675 = f6757(a2_45545, b_45546, c2_45547, n3_45548); (num(t98675) * num(lengthOf(l_45552, SITE(64443)))); })));
}
// function 16546
Value w6761(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f6757(a2_45545, b_45546, c2_45547, n3_45548), Value(0.5), 0) ? (-1.0) : 1.0));
}
// thin 19433
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_46172 = c[0]; Value tm_46173 = c[1]; 
if (equal(E2_46172, get(self, NM(798), SITE(66025)))) {
{
if (less(tm_46173, Value(1.0), 0)) {
(void)({ const Value t100263 = made(SHAPE(1200), {Value((-0.25)), Value(true)}); set(self, NM(2543), t100263, SITE(66026)); t100263; });
}
return undefined;
}
}
(void)({ const Value t100264 = self; ({ const Value t100265[] = {E2_46172, Value((-0.2)), Value(0.4), get(E2_46172, NM(991), SITE(66027))}; invoke(t100264, NM(1900), SITE(66028), t100265, uint32_t(4)); }); });
(void)({ const double t100267 = Jmax(num(({ const Value t100266 = get(E2_46172, NM(1809), SITE(66029)); truthy(t100266) ? t100266 : Value(0.0); })), 0.3); set(E2_46172, NM(1809), Value(t100267), SITE(66030)); t100267; });
return undefined;
}
// plan 19977
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_46432 = get(self, NM(798), SITE(66661)); Value q2_46433 = get(T4_46432, NM(442), SITE(66662)); Value a2_46434 = get(self, NM(1405), SITE(66663)); Value fast_46435 = get(T4_46432, NM(916), SITE(66664)); double top2_46436 = ({ double t100900 = (truthy(fast_46435) ? 1.55 : 0.95); Jmin(t100900, (std::fabs(num(get(T4_46432, NM(141), SITE(66665)))) * 0.11)); }); double acc_46437 = (truthy(fast_46435) ? 2.6 : 1.05);
Value x_46438 = get(T4_46432, NM(892), SITE(66666)); Value u_46439 = get(T4_46432, NM(1431), SITE(66667));
{ double i_46440 = 0.0;
for (; ({ double t100902 = i_46440; (t100902 <= G.SEE_640); }); (i_46440 = (i_46440 + 1.0))) {
{
(void)({ double t100906 = i_46440; ({ const Value t100905 = ({ const Value t100903 = self; ({ const Value t100904[] = {x_46438, q2_46433}; invoke(t100903, NM(33), SITE(66668), t100904, uint32_t(2)); }); }); put(a2_46434, Value(t100906), t100905); t100905; }); });
{ double j_46441 = 0.0;
for (; (j_46441 < 2.0); (j_46441 = (j_46441 + 1.0))) {
{
double d_46442 = ({ Value t100908 = get(self, NM(2552), SITE(66669)); (num(t100908) - num(x_46438)); }); Value w_46443 = ({ const Value t100909[] = {Value((Jsign(d_46442) * Jmin((4.5 * std::fabs(d_46442)), std::sqrt(((1.7 * acc_46437) * std::fabs(d_46442)))))), Value((-top2_46436)), Value(top2_46436)}; call(G.clamp_25, undefined, t100909, uint32_t(3)); });
double b_46444 = (({ double t100910 = (((std::fabs(num(w_46443)) < std::fabs(num(u_46439))) || ((num(w_46443) * num(u_46439)) < 0.0)) ? Jmax(acc_46437, 2.2) : acc_46437); (t100910 * G.STEP2_639); }) / 2.0);
(void)(u_46439 = ({ Value t100912 = u_46439; add(t100912, ({ const Value t100911[] = {Value((num(w_46443) - num(u_46439))), Value((-b_46444)), Value(b_46444)}; call(G.clamp_25, undefined, t100911, uint32_t(3)); })); }));
(void)(x_46438 = ({ Value t100914 = x_46438; add(t100914, Value((({ Value t100913 = u_46439; (num(t100913) * G.STEP2_639); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// add 20511
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46704 = c[0]; Value dir_46705 = c[1]; Value p_46706 = c[2]; Value lane3_46707 = c[3]; Value art2_46708 = c[4]; Value who4_46709 = c[5]; Value prep_46710 = c[6]; 
const Value t101750 = listOf(({ const Value t101749 = who4_46709; truthy(t101749) ? t101749 : ({ const Value t101747 = self; ({ const Value t101748[] = {p_46706}; invoke(t101747, NM(887), SITE(67554), t101748, uint32_t(1)); }); }); })); Value k0_46711 = element(t101750, 0.0); Value f3_46712 = element(t101750, 2.0); Value load_46713 = element(t101750, 3.0); Value own8_46714 = ({ const Value t101752 = ({ const bool t101751 = equal(Value(kindOf(k0_46711)), TX(1581)); !t101751 ? Value(t101751) : art2_46708; }); !truthy(t101752) ? t101752 : element(get(art2_46708, NM(1368), SITE(67555)), k0_46711); }); Value k_46715 = (truthy(own8_46714) ? k0_46711 : (equal(Value(kindOf(k0_46711)), TX(1581)) ? element(G.PLAIN2_645, k0_46711) : k0_46711)); Value rear2_46716 = (equal(k_46715, TX(2359)) ? element(({ const Value t101753[] = {({ const Value t101754 = get(get(self, NM(798), SITE(67556)), NM(2593), SITE(67557)); truthy(t101754) ? t101754 : G.TRAILERS_652; }), ({ const Value t101755 = self; invoke(t101755, NM(1274), SITE(67558), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101753, uint32_t(2)); }), 0.0) : (equal(k_46715, TX(300)) ? ({ Value t101757 = listed({TX(1915), TX(6172), TX(1913), TX(6173)}); element(t101757, double(i32((num(({ const Value t101756 = self; invoke(t101756, NM(1274), SITE(67559), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_46717 = (truthy(own8_46714) ? lengthOf(own8_46714, SITE(67560)) : get(f418(k_46715, rear2_46716), NM(11), SITE(67561))); bool slow4_46718 = ((equal(k_46715, TX(1826)) || equal(k_46715, TX(1653))) || equal(k_46715, TX(1654))); bool lit6_46719 = less(get(self, NM(179), SITE(67562)), Value(0.3), 1); bool wet6_46720 = (less(get(p_46706, NM(69), SITE(67563)), Value(0.3), 1) || less(get(p_46706, NM(70), SITE(67564)), Value(2.0), 0)); bool moto2_46721 = equal(get(p_46706, NM(385), SITE(67565)), TX(161)); Value q__46722 = ({ const Value t101758 = get(self, NM(32), SITE(67566)); ({ const Value t101759[] = {s2_46704}; invoke(t101758, NM(87), SITE(67567), t101759, uint32_t(1)); }); }); Value N8_46723 = ({ const Value t101760[] = {q__46722, dir_46705}; call(G.lanesOf_44, undefined, t101760, uint32_t(2)); });
if (((slow4_46718 && moto2_46721) || (equal(k_46715, TX(1826)) && (wet6_46720 || (lit6_46719 && less(({ const Value t101761 = self; invoke(t101761, NM(1274), SITE(67568), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_46724 = get(get(self, NM(798), SITE(67569)), NM(229), SITE(67570)); Value q0_46725 = ({ const Value t101765 = ({ Value t101763; t101763 = ({ const Value t101764 = get(get(self, NM(798), SITE(67571)), NM(990), SITE(67572)); if (t101764.none()) goto L101762; element(t101764, k_46715); }); L101762: t101763; }); truthy(t101765) ? t101765 : element(G.COAT_611, k_46715); }); Value paint4_46726 = (truthy(({ const Value t101771 = global(NM(126), SITE(67577)); ({ const Value t101772[] = {q0_46725}; invoke(t101771, NM(1505), SITE(67578), t101772, uint32_t(1)); }); })) ? element(q0_46725, double(i32(({ Value t101767 = ({ const Value t101766 = self; invoke(t101766, NM(1274), SITE(67573), nullptr, uint32_t(0)); }); (num(t101767) * num(lengthOf(q0_46725, SITE(67574)))); })) | i32(0.0))) : ({ const Value t101770 = q0_46725; truthy(t101770) ? t101770 : element(c2_46724, double(i32(({ Value t101769 = ({ const Value t101768 = self; invoke(t101768, NM(1274), SITE(67575), nullptr, uint32_t(0)); }); (num(t101769) * num(lengthOf(c2_46724, SITE(67576)))); })) | i32(0.0))); })); Value o_46727 = made(SHAPE(1222), {k_46715, rear2_46716, Value(!!truthy(own8_46714)), dir_46705, s2_46704, len_46717, Value((num(f3_46712) * (1.0 + ((slow4_46718 ? 0.1 : 0.13) * (num(({ const Value t101773 = self; invoke(t101773, NM(1274), SITE(67579), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_46707, paint4_46726, (equal(k_46715, TX(300)) ? TX(260) : element(c2_46724, double(i32(({ Value t101775 = ({ const Value t101774 = self; invoke(t101774, NM(1274), SITE(67580), nullptr, uint32_t(0)); }); (num(t101775) * num(lengthOf(c2_46724, SITE(67581)))); })) | i32(0.0)))), (truthy(({ const Value t101780 = ({ const Value t101778 = ({ const Value t101776 = G.CAMP_610; ({ const Value t101777[] = {k_46715}; invoke(t101776, NM(10), SITE(67582), t101777, uint32_t(1)); }); }); !truthy(t101778) ? t101778 : get(get(self, NM(798), SITE(67583)), NM(1047), SITE(67584)); }); !truthy(t101780) ? t101780 : Value(less(({ const Value t101779 = self; invoke(t101779, NM(1274), SITE(67585), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6174) : null), ({ const Value t101781 = G.CAMP_610; ({ const Value t101782[] = {k_46715}; invoke(t101781, NM(10), SITE(67586), t101782, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t101783 = self; invoke(t101783, NM(1274), SITE(67587), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(67588)), Value(0.0), null, Value(0.0), Value((num(({ const Value t101784 = self; invoke(t101784, NM(1274), SITE(67589), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__46722, Value(0.0)});
(void)({ Value t101785 = get(self, NM(798), SITE(67590)); f448(o_46727, k0_46711, t101785, get(self, NM(516), SITE(67591))); });
(void)({ const Value t101787 = ({ const Value t101786 = element(G.VOICE_614, k0_46711); truthy(t101786) ? t101786 : Value(0.0); }); set(o_46727, NM(1322), t101787, SITE(67592)); t101787; });
if (truthy(prep_46710)) {
(void)({ const Value t101788[] = {o_46727}; call(prep_46710, undefined, t101788, uint32_t(1)); });
}
Value L2_46728 = ({ const Value t101794 = load_46713; truthy(t101794) ? t101794 : (equal(Value(kindOf(get(get(self, NM(798), SITE(67598)), NM(1409), SITE(67599)))), TX(96)) ? ({ const Value t101789 = get(self, NM(798), SITE(67593)); ({ const Value t101790[] = {k_46715, get(self, NM(907), SITE(67594))}; invoke(t101789, NM(1409), SITE(67595), t101790, uint32_t(2)); }); }) : ({ Value t101792; t101792 = ({ const Value t101793 = get(get(self, NM(798), SITE(67596)), NM(1409), SITE(67597)); if (t101793.none()) goto L101791; element(t101793, k_46715); }); L101791: t101792; })); });
if (truthy(({ const Value t101797 = L2_46728; !truthy(t101797) ? t101797 : Value(({ Value t101796 = ({ const Value t101795 = self; invoke(t101795, NM(1274), SITE(67600), nullptr, uint32_t(0)); }); less(t101796, element(L2_46728, 1.0), 0); })); }))) {
(void)({ const Value t101800 = element(({ const Value t101798[] = {element(L2_46728, 0.0), ({ const Value t101799 = self; invoke(t101799, NM(1274), SITE(67601), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101798, uint32_t(2)); }), 0.0); set(o_46727, NM(539), t101800, SITE(67602)); t101800; });
}
(void)({ const Value t101803 = ({ const Value t101801 = self; ({ const Value t101802[] = {o_46727, s2_46704}; invoke(t101801, NM(2565), SITE(67603), t101802, uint32_t(2)); }); }); set(o_46727, NM(141), t101803, SITE(67604)); t101803; });
for (Walk t101804(({ const Value t101808 = ({ Value t101806; t101806 = ({ const Value t101807 = get(self, NM(26), SITE(67605)); if (t101807.none()) goto L101805; get(t101807, NM(156), SITE(67606)); }); L101805: t101806; }); truthy(t101808) ? t101808 : Value(array()); })); t101804.next();) { Value i_46729 = t101804.now();
{
double x_46730 = ((num(get(i_46729, NM(81), SITE(67607))) - num(s2_46704)) * num(dir_46705));
if (truthy(({ const bool t101815 = ((x_46730 > 0.0) && (x_46730 < ((({ Value t101809 = get(o_46727, NM(141), SITE(67608)); (num(t101809) * num(get(o_46727, NM(141), SITE(67609)))); }) / 4.0) + 25.0))); !t101815 ? Value(t101815) : ({ Value t101811; t101811 = ({ const Value t101814 = ({ const Value t101812 = get(get(self, NM(26), SITE(67610)), NM(445), SITE(67611)); ({ const Value t101813[] = {get(i_46729, NM(81), SITE(67612))}; invoke(t101812, NM(147), SITE(67613), t101813, uint32_t(1)); }); }); if (t101814.none()) goto L101810; get(t101814, NM(1067), SITE(67614)); }); L101810: t101811; }); }))) {
return null;
}
}
}
if ((((less(N8_46723, Value(2.0), 1) && !truthy(lane3_46707)) && !truthy(get(o_46727, NM(562), SITE(67615)))) && less(({ const Value t101816 = self; invoke(t101816, NM(1274), SITE(67616), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t101817 = (lane3_46707 = Value(1.0)); set(o_46727, NM(493), t101817, SITE(67617)); t101817; });
}
if (less(lane3_46707, N8_46723, 3)) {
(void)({ const Value t101818 = (lane3_46707 = Value((num(N8_46723) - 1.0))); set(o_46727, NM(493), t101818, SITE(67618)); t101818; });
}
(void)({ const Value t101821 = ({ const Value t101819 = self; ({ const Value t101820[] = {o_46727, lane3_46707, q__46722}; invoke(t101819, NM(420), SITE(67619), t101820, uint32_t(3)); }); }); set(o_46727, NM(6), t101821, SITE(67620)); t101821; });
(void)({ const Value t101822 = get(o_46727, NM(141), SITE(67621)); set(o_46727, NM(2169), t101822, SITE(67622)); t101822; });
if (!truthy(({ const Value t101823 = self; ({ const Value t101824[] = {o_46727}; invoke(t101823, NM(2567), SITE(67623), t101824, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t101825 = less(N8_46723, Value(2.0), 0); t101825 ? Value(t101825) : lane3_46707; }))) {
return null;
}
(void)({ const double t101826 = 1.0; set(o_46727, NM(493), Value(t101826), SITE(67624)); t101826; });
(void)({ const Value t101829 = ({ const Value t101827 = self; ({ const Value t101828[] = {o_46727, Value(1.0), q__46722}; invoke(t101827, NM(420), SITE(67625), t101828, uint32_t(3)); }); }); set(o_46727, NM(6), t101829, SITE(67626)); t101829; });
if (!truthy(({ const Value t101830 = self; ({ const Value t101831[] = {o_46727}; invoke(t101830, NM(2567), SITE(67627), t101831, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t101832 = get(self, NM(156), SITE(67628)); ({ const Value t101833[] = {o_46727}; invoke(t101832, NM(5), SITE(67629), t101833, uint32_t(1)); }); });
return o_46727;
}
// kneel 21686
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value t_47099 = c[0]; 
return made(SHAPE(1240), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t103001[] = {Value((num(t_47099) * 6.0))}; call(G.sin2_668, undefined, t103001, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t103002[] = {Value((num(t_47099) * 6.0))}; call(G.cos2_669, undefined, t103002, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// fiddle 21737
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value t_47131 = c[0]; 
return made(SHAPE(1249), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t103058[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103058, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t103059[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103059, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t103060[] = {Value((num(t_47131) * 4.0))}; call(G.sin2_668, undefined, t103060, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t103061[] = {Value(0.0), ({ const Value t103062[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103062, uint32_t(1)); })}; call(G.max2_671, undefined, t103061, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// up 21759
Value w7108(const Call& c) { Globals& G = *now_; (void)c;     Value t_47147 = c[0]; 
return made(SHAPE(800), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t103091[] = {Value((num(t_47147) * 20.0))}; call(G.sin2_668, undefined, t103091, uint32_t(1)); })))))});
}
// rgb 22641
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47228 = c[0]; 
Value q2_47229 = ({ const Value t103212 = G.RGB_699; ({ const Value t103213[] = {s2_47228}; invoke(t103212, NM(147), SITE(69099), t103213, uint32_t(1)); }); });
if (truthy(q2_47229)) {
return q2_47229;
}
if (truthy(({ const Value t103214 = global(NM(126), SITE(69100)); ({ const Value t103215[] = {s2_47228}; invoke(t103214, NM(1505), SITE(69101), t103215, uint32_t(1)); }); }))) {
return s2_47228;
}
if (equal(element(s2_47228, 0.0), TX(1325))) {
(void)(q2_47229 = (less(lengthOf(s2_47228, SITE(69104)), Value(5.0), 0) ? ({ const Value t103216 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103217[] = {Value(function(w7175, "", 1, {s2_47228}, 2))}; invoke(t103216, NM(41), SITE(69102), t103217, uint32_t(1)); }); }) : ({ const Value t103218 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103219[] = {Value(function(w7176, "", 1, {s2_47228}, 2))}; invoke(t103218, NM(41), SITE(69103), t103219, uint32_t(1)); }); })));
} else {
(void)(q2_47229 = ({ const Value t103225 = ({ const Value t103223 = ({ const Value t103222 = ({ const Value t103220 = s2_47228; ({ const Value t103221[] = {regex(TX(6179), "g")}; invoke(t103220, NM(1014), SITE(69105), t103221, uint32_t(1)); }); }); truthy(t103222) ? t103222 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t103224[] = {Value(0.0), Value(3.0)}; invoke(t103223, NM(187), SITE(69106), t103224, uint32_t(2)); }); }); ({ const Value t103226[] = {global(NM(1012), SITE(69107))}; invoke(t103225, NM(41), SITE(69108), t103226, uint32_t(1)); }); }));
}
if (less(get(G.RGB_699, NM(148), SITE(69109)), Value(600.0), 1)) {
(void)({ const Value t103227 = G.RGB_699; invoke(t103227, NM(149), SITE(69110), nullptr, uint32_t(0)); });
}
(void)({ const Value t103228 = G.RGB_699; ({ const Value t103229[] = {s2_47228, q2_47229}; invoke(t103228, NM(150), SITE(69111), t103229, uint32_t(2)); }); });
return q2_47229;
}
// spell 22826
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value T4_47303 = c[0]; Value id_47304 = c[1]; Value every_47305 = c[2]; Value chance_47306 = c[3]; Value from3_47307 = c[4]; Value to_47308 = c[5]; Value ramp_47309 = c[6]; Value n3_47310 = c[7]; 
double u_47311 = ({ double t103351 = (num(T4_47303) / num(every_47305)); (t103351 + Jmod(({ double t103350 = (num(id_47304) * 0.37); (t103350 + (num(n3_47310) * 0.619)); }), 1.0)); }); Value i_47312 = ({ const Value t103352[] = {Value(u_47311)}; call(G.floor_696, undefined, t103352, uint32_t(1)); }); double f3_47313 = (u_47311 - num(i_47312));
return Value((less(({ const Value t103356[] = {Value(double(i32(num(id_47304)) | i32(0.0))), n3_47310, i_47312}; call(G.hash_29, undefined, t103356, uint32_t(3)); }), chance_47306, 0) ? ({ Value t103355 = ({ const Value t103353[] = {Value(f3_47313), from3_47307, add(from3_47307, ramp_47309)}; call(G.ease_28, undefined, t103353, uint32_t(3)); }); (num(t103355) * (1.0 - num(({ const Value t103354[] = {Value(f3_47313), Value((num(to_47308) - num(ramp_47309))), to_47308}; call(G.ease_28, undefined, t103354, uint32_t(3)); })))); }) : 0.0));
}
// function 27787
Value w7421(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value v_48200 = c.fn->held_()[3];  Value c2_48207 = c[0]; Value i_48208 = c[1]; 
return ({ const Value t105863 = c2_48207; ({ const Value t105864[] = {Value(({ Value t105865 = get(S37_48194, NM(0), SITE(71239)); (num(t105865) - ((num(s2_48196) * num(i_48208)) * gap3_48201)); })), get(c2_48207, NM(74), SITE(71240)), made(SHAPE(169), {v_48200})}; invoke(t105863, NM(886), SITE(71241), t105864, uint32_t(3)); }); });
}
// function 31918
static Sleeper g7482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48358 = c[0]; 
Value a2_48359 = ({ const Value t106547 = S37_48358; ({ const Value t106548[] = {TX(665)}; invoke(t106547, NM(888), SITE(71735), t106548, uint32_t(1)); }); }); Value x_48360 = get(S37_48358, NM(0), SITE(71736));
(void)({ const Value t106549 = TX(46); set(a2_48359, NM(10), t106549, SITE(71737)); t106549; });
(void)({ const Value t106550 = TX(716); set(a2_48359, NM(433), t106550, SITE(71738)); t106550; });
(void)(co_await Each{({ const Value t106551 = a2_48359; ({ const Value t106552[] = {x_48360, get(S37_48358, NM(74), SITE(71739))}; invoke(t106551, NM(886), SITE(71740), t106552, uint32_t(2)); }); })});
{ double i_48361 = 0.0;
for (; ({ double t106556 = i_48361; less(Value(t106556), ({ const Value t106554 = S37_48358; ({ const Value t106555[] = {Value(3.0), Value(8.0)}; invoke(t106554, NM(86), SITE(71741), t106555, uint32_t(2)); }); }), 0); }); (i_48361 = (i_48361 + 1.0))) {
{
(void)({ const bool t106557 = true; set(a2_48359, NM(606), Value(t106557), SITE(71742)); t106557; });
(void)(co_await Each{({ const Value t106558 = a2_48359; ({ const Value t106559[] = {add(x_48360, ({ const Value t106560 = S37_48358; ({ const Value t106561[] = {Value((-1.8)), Value(1.8)}; invoke(t106560, NM(86), SITE(71743), t106561, uint32_t(2)); }); })), get(S37_48358, NM(74), SITE(71744)), made(SHAPE(190), {Value(0.7), Value(true)})}; invoke(t106558, NM(886), SITE(71745), t106559, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106562 = a2_48359; ({ const Value t106563[] = {({ const Value t106564 = S37_48358; ({ const Value t106565[] = {TX(716), TX(716), TX(45)}; invoke(t106564, NM(887), SITE(71746), t106565, uint32_t(3)); }); }), ({ const Value t106566 = S37_48358; ({ const Value t106567[] = {Value(2.0), Value(6.0)}; invoke(t106566, NM(86), SITE(71747), t106567, uint32_t(2)); }); })}; invoke(t106562, NM(890), SITE(71748), t106563, uint32_t(2)); }); })});
if (truthy(({ const Value t106568 = S37_48358; ({ const Value t106569[] = {Value(0.15)}; invoke(t106568, NM(571), SITE(71749), t106569, uint32_t(1)); }); }))) {
{
(void)({ const Value t106570 = a2_48359; ({ const Value t106571[] = {(truthy(get(a2_48359, NM(108), SITE(71750))) ? TX(1015) : TX(713)), Value((-20.0))}; invoke(t106570, NM(935), SITE(71751), t106571, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t106572 = S37_48358; ({ const Value t106573[] = {Value(0.3)}; invoke(t106572, NM(571), SITE(71752), t106573, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106574 = a2_48359; ({ const Value t106575[] = {TX(904), Value(4.0)}; invoke(t106574, NM(890), SITE(71753), t106575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106576 = a2_48359; ({ const Value t106577[] = {TX(907), Value(2.0)}; invoke(t106576, NM(890), SITE(71754), t106577, uint32_t(2)); }); })});
}
}
(void)({ const Value t106578 = ({ 0.0; undefined; }); set(a2_48359, NM(10), t106578, SITE(71755)); t106578; });
(void)({ const double t106579 = 0.0; set(a2_48359, NM(433), Value(t106579), SITE(71756)); t106579; });
(void)(co_await Each{({ const Value t106580 = a2_48359; invoke(t106580, NM(892), SITE(71757), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32496
static Sleeper g7526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48496 = c[0]; 
if (!truthy(get(S37_48496, NM(815), SITE(72551)))) {
co_return undefined;
}
Value k_48497 = ({ const Value t107697 = S37_48496; ({ const Value t107698[] = {({ const Value t107699 = S37_48496; ({ const Value t107700[] = {TX(925), TX(702), TX(1102)}; invoke(t107699, NM(887), SITE(72552), t107700, uint32_t(3)); }); }), TX(35)}; invoke(t107697, NM(888), SITE(72553), t107698, uint32_t(2)); }); }); Value m3_48498 = ({ const Value t107701 = S37_48496; ({ const Value t107702[] = {({ const Value t107703 = S37_48496; ({ const Value t107704[] = {TX(867), TX(653), TX(16)}; invoke(t107703, NM(887), SITE(72554), t107704, uint32_t(3)); }); }), TX(35)}; invoke(t107701, NM(888), SITE(72555), t107702, uint32_t(2)); }); });
(void)({ const Value t107705 = m3_48498; const Value t107707 = get(t107705, NM(0), SITE(72556)); const double t107708 = (num(t107707) - 1.4); set(t107705, NM(0), Value(t107708), SITE(72557)); t107708; });
(void)({ const Value t107709 = S37_48496; ({ const Value t107710[] = {({ const Value t107711 = m3_48498; ({ const Value t107712[] = {Value((({ Value t107713 = get(get(S37_48496, NM(815), SITE(72558)), NM(0), SITE(72559)); (num(t107713) - (num(get(get(S37_48496, NM(815), SITE(72560)), NM(11), SITE(72561))) / 2.0)); }) - 1.6)), get(G.Z_938, NM(173), SITE(72562))}; invoke(t107711, NM(886), SITE(72563), t107712, uint32_t(2)); }); })}; invoke(t107709, NM(283), SITE(72564), t107710, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107714 = k_48497; ({ const Value t107715[] = {Value((({ Value t107716 = get(get(S37_48496, NM(815), SITE(72565)), NM(0), SITE(72566)); (num(t107716) - (num(get(get(S37_48496, NM(815), SITE(72567)), NM(11), SITE(72568))) / 2.0)); }) - 0.5)), get(G.Z_938, NM(173), SITE(72569)), made(SHAPE(179), {Value(true)})}; invoke(t107714, NM(886), SITE(72570), t107715, uint32_t(3)); }); })});
(void)({ const double t107717 = 1.0; set(k_48497, NM(85), Value(t107717), SITE(72571)); t107717; });
(void)(co_await Each{({ const Value t107718 = k_48497; ({ const Value t107719[] = {TX(452), Value(2.5)}; invoke(t107718, NM(890), SITE(72572), t107719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107720 = k_48497; ({ const Value t107721[] = {TX(931), Value(3.0)}; invoke(t107720, NM(890), SITE(72573), t107721, uint32_t(2)); }); })});
Value t_48499 = Value(0.0);
while ((less(t_48499, Value(5.0), 0) && less(get(get(S37_48496, NM(907), SITE(72574)), NM(915), SITE(72575)), Value(0.5), 0))) {
(void)(t_48499 = ({ Value t107722 = t_48499; add(t107722, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_48496, NM(907), SITE(72576)), NM(915), SITE(72577)), Value(0.5), 3)) {
{
(void)({ const Value t107723 = S37_48496; ({ const Value t107724[] = {TX(939), Value((-16.0)), k_48497}; invoke(t107723, NM(870), SITE(72578), t107724, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107725 = k_48497; ({ const Value t107726[] = {TX(772), Value(3.0)}; invoke(t107725, NM(890), SITE(72579), t107726, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107727 = k_48497; ({ const Value t107728[] = {TX(940), Value(2.0)}; invoke(t107727, NM(890), SITE(72580), t107728, uint32_t(2)); }); })});
}
(void)({ const double t107729 = 1.0; set(m3_48498, NM(85), Value(t107729), SITE(72581)); t107729; });
(void)(co_await Each{({ const Value t107730 = m3_48498; ({ const Value t107731[] = {TX(940), Value(1.6)}; invoke(t107730, NM(890), SITE(72582), t107731, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107732 = S37_48496; ({ const Value t107733[] = {({ const Value t107734 = k_48497; ({ const Value t107735[] = {Value((-1.0))}; invoke(t107734, NM(892), SITE(72583), t107735, uint32_t(1)); }); }), ({ const Value t107736 = m3_48498; ({ const Value t107737[] = {Value((-1.0))}; invoke(t107736, NM(892), SITE(72584), t107737, uint32_t(1)); }); })}; invoke(t107732, NM(232), SITE(72585), t107733, uint32_t(2)); }); })});
co_return undefined;
}
Value w7526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32669
static Sleeper g7548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48555 = c[0]; 
Value a2_48556 = ({ const Value t108043 = S37_48555; ({ const Value t108044[] = {TX(665)}; invoke(t108043, NM(888), SITE(72800), t108044, uint32_t(1)); }); }); Value b_48557 = ({ const Value t108045 = S37_48555; ({ const Value t108046[] = {TX(665)}; invoke(t108045, NM(888), SITE(72801), t108046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108047 = S37_48555; ({ const Value t108048[] = {({ const Value t108049 = a2_48556; ({ const Value t108050[] = {Value((num(get(S37_48555, NM(0), SITE(72802))) - 0.5)), get(S37_48555, NM(74), SITE(72803))}; invoke(t108049, NM(886), SITE(72804), t108050, uint32_t(2)); }); }), ({ const Value t108051 = b_48557; ({ const Value t108052[] = {add(get(S37_48555, NM(0), SITE(72805)), Value(0.5)), get(S37_48555, NM(74), SITE(72806))}; invoke(t108051, NM(886), SITE(72807), t108052, uint32_t(2)); }); })}; invoke(t108047, NM(232), SITE(72808), t108048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108053 = S37_48555; ({ const Value t108054[] = {({ const Value t108055 = a2_48556; ({ const Value t108056[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108055, NM(890), SITE(72809), t108056, uint32_t(3)); }); }), ({ const Value t108057 = b_48557; ({ const Value t108058[] = {TX(773), Value(2.0)}; invoke(t108057, NM(890), SITE(72810), t108058, uint32_t(2)); }); })}; invoke(t108053, NM(232), SITE(72811), t108054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108059[] = {S37_48555, a2_48556, b_48557, ({ const Value t108060 = S37_48555; ({ const Value t108061[] = {Value(14.0), Value(30.0)}; invoke(t108060, NM(86), SITE(72812), t108061, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t108059, uint32_t(4)); })});
(void)(co_await Each{({ const Value t108062 = S37_48555; ({ const Value t108063[] = {({ const Value t108064 = a2_48556; ({ const Value t108065[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108064, NM(892), SITE(72813), t108065, uint32_t(2)); }); }), ({ const Value t108066 = b_48557; ({ const Value t108067[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108066, NM(892), SITE(72814), t108067, uint32_t(2)); }); })}; invoke(t108062, NM(232), SITE(72815), t108063, uint32_t(2)); }); })});
co_return undefined;
}
Value w7548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32885
static Sleeper g7571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48617 = c[0]; 
Value s2_48618 = ({ const Value t108503 = S37_48617; ({ const Value t108504[] = {TX(35), TX(32)}; invoke(t108503, NM(887), SITE(73119), t108504, uint32_t(2)); }); }); Value a2_48619 = ({ const Value t108505 = S37_48617; ({ const Value t108506[] = {({ const Value t108507 = S37_48617; ({ const Value t108508[] = {TX(893), TX(867), TX(653)}; invoke(t108507, NM(887), SITE(73120), t108508, uint32_t(3)); }); }), s2_48618}; invoke(t108505, NM(888), SITE(73121), t108506, uint32_t(2)); }); });
(void)({ const Value t108509 = TX(1131); set(a2_48619, NM(10), t108509, SITE(73122)); t108509; });
(void)({ const Value t108512 = ({ const Value t108510 = S37_48617; ({ const Value t108511[] = {TX(838), TX(62), TX(6237)}; invoke(t108510, NM(887), SITE(73123), t108511, uint32_t(3)); }); }); set(a2_48619, NM(121), t108512, SITE(73124)); t108512; });
(void)(co_await Each{({ const Value t108513 = a2_48619; ({ const Value t108514[] = {get(S37_48617, NM(0), SITE(73125)), get(S37_48617, NM(74), SITE(73126))}; invoke(t108513, NM(886), SITE(73127), t108514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108515 = a2_48619; ({ const Value t108516[] = {TX(46), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t108515, NM(890), SITE(73128), t108516, uint32_t(3)); }); })});
if (truthy(({ const Value t108517 = S37_48617; ({ const Value t108518[] = {Value(0.3)}; invoke(t108517, NM(571), SITE(73129), t108518, uint32_t(1)); }); }))) {
{
Value c2_48620 = ({ const Value t108519 = S37_48617; ({ const Value t108520[] = {TX(1131), add(get(S37_48617, NM(0), SITE(73130)), Value(0.4)), get(S37_48617, NM(74), SITE(73131))}; invoke(t108519, NM(895), SITE(73132), t108520, uint32_t(3)); }); });
(void)({ const Value t108521 = S37_48617; ({ const Value t108522[] = {TX(965), Value((-18.0)), c2_48620}; invoke(t108521, NM(870), SITE(73133), t108522, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108523 = a2_48619; ({ const Value t108524[] = {TX(907), Value(1.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108523, NM(890), SITE(73134), t108524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108525 = a2_48619; ({ const Value t108526[] = {TX(770), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108525, NM(890), SITE(73135), t108526, uint32_t(3)); }); })});
(void)({ const bool t108527 = true; set(c2_48620, NM(896), Value(t108527), SITE(73136)); t108527; });
}
}
(void)(co_await Each{({ const Value t108528 = a2_48619; ({ const Value t108529[] = {Value((equal(s2_48618, TX(35)) ? 1.0 : (-1.0)))}; invoke(t108528, NM(892), SITE(73137), t108529, uint32_t(1)); }); })});
co_return undefined;
}
Value w7571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 33990
static Sleeper g7620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_48818 = c[0]; 
Value t_48819 = Value(0.0);
while (less(t_48819, secs_48818, 0)) {
(void)(t_48819 = ({ Value t109143 = t_48819; add(t109143, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// glass 34874
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_49503 = c[0]; Value a2_49504 = c[1]; Value x_49505 = c[2]; Value y_49506 = c[3]; Value m3_49507 = c[4]; 
Value P14_49508 = ({ const Value t110561[] = {K_49503, a2_49504, x_49505, y_49506, m3_49507}; call(G.pen2_997, undefined, t110561, uint32_t(5)); });
{ double i_49509 = 0.0;
for (; (i_49509 < 9.0); (i_49509 = (i_49509 + 1.0))) {
(void)({ const Value t110563 = P14_49508; ({ const Value t110564[] = {Value(((i_49509 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t110565 = K_49503; ({ const Value t110566[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t110565, NM(188), SITE(74813), t110566, uint32_t(2)); }); })}; invoke(t110563, NM(208), SITE(74814), t110564, uint32_t(5)); }); });
} }
return undefined;
}
// function 43511
Value w8081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value area5_50965 = c.fn->held_()[2]; const Value j_50961 = c.fn->held_()[3];  Value h4_50971 = c[0]; 
Value X_50972 = add(S03_50962, Value(({ Value t113723 = ({ const Value t113722[] = {Value(0.0)}; call(h4_50971, undefined, t113722, uint32_t(1)); }); (num(t113723) * G.CELL7_1145); }))); double l_50973 = (5.0 + (14.0 * num(({ const Value t113724[] = {Value(1.0)}; call(h4_50971, undefined, t113724, uint32_t(1)); })))); Value o_50974 = ({ Value t113726 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113726, double(i32((num(({ const Value t113725[] = {Value(2.0)}; call(h4_50971, undefined, t113725, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t113729 = ({ const Value t113727[] = {X_50972}; call(dirt2_50969, undefined, t113727, uint32_t(1)); }); !truthy(t113729) ? t113729 : ({ const Value t113728[] = {add(X_50972, Value(l_50973))}; call(dirt2_50969, undefined, t113728, uint32_t(1)); }); }))) {
(void)({ const Value t113730[] = {({ const Value t113731 = self; ({ const Value t113732[] = {add(X_50972, Value((l_50973 / 2.0))), o_50974, Value((0.45 + (0.5 * num(({ const Value t113733[] = {Value(3.0)}; call(h4_50971, undefined, t113733, uint32_t(1)); }))))), Value((l_50973 / 1.6)), ({ double t113736 = (num(j_50961) * 3.0); add(Value(t113736), ({ const Value t113734[] = {Value((num(({ const Value t113735[] = {Value(4.0)}; call(h4_50971, undefined, t113735, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113734, uint32_t(1)); })); })}; invoke(t113731, NM(1701), SITE(76867), t113732, uint32_t(5)); }); }), Value((less(({ const Value t113737[] = {Value(5.0)}; call(h4_50971, undefined, t113737, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(184), {Value(3.0)})}; call(area5_50965, undefined, t113730, uint32_t(3)); });
}
return undefined;
}
// function 44177
Value w8111(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_51113 = c.fn->held_()[0]; const Value g_51115 = c.fn->held_()[1];  Value x_51118 = c[0]; Value y_51119 = c[1]; 
(void)(x_51118 = Value((num(x_51118) * num(P14_51113))));
(void)(y_51119 = Value((num(y_51119) * num(P14_51113))));
double i_51120 = std::floor(num(x_51118)); double j_51121 = std::floor(num(y_51119)); double u_51122 = (num(x_51118) - i_51120); double v_51123 = (num(y_51119) - j_51121); double s2_51125 = (((u_51122 * u_51122) * u_51122) * ((u_51122 * ((u_51122 * 6.0) - 15.0)) + 10.0)); double t_51126 = (((v_51123 * v_51123) * v_51123) * ((v_51123 * ((v_51123 * 6.0) - 15.0)) + 10.0));
return ({ const Value t113970[] = {({ const Value t113971[] = {Value(f8112(0.0, 0.0, u_51122, v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 0.0, (u_51122 - 1.0), v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113971, uint32_t(3)); }), ({ const Value t113972[] = {Value(f8112(0.0, 1.0, u_51122, (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 1.0, (u_51122 - 1.0), (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113972, uint32_t(3)); }), Value(t_51126)}; call(G.mix_26, undefined, t113970, uint32_t(3)); });
}
// line 46094
Value w8220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t115340 = get(self, NM(2683), SITE(77678)); equal(t115340, Value(G.LIVE2_1261)); })) {
return (truthy(get(self, NM(757), SITE(77685))) ? glue({get(get(self, NM(897), SITE(77679)), NM(18), SITE(77680)), TX(6431), Value(Jround(num(get(get(self, NM(757), SITE(77681)), NM(70), SITE(77682))))), TX(6432), G.CREDIT_1271}) : glue({TX(6433), get(get(self, NM(897), SITE(77683)), NM(18), SITE(77684)), TX(6434), G.CREDIT_1271}));
}
Value n3_51928 = get(self, NM(907), SITE(77686)); Value T4_51929 = ({ const Value t115344 = ({ Value t115342; t115342 = ({ const Value t115343 = get(self, NM(1276), SITE(77687)); if (t115343.none()) goto L115341; get(t115343, NM(70), SITE(77688)); }); L115341: t115342; }); !t115344.none() ? t115344 : Value(10.0); });
if ((((equal(n3_51928, TX(6428)) || equal(n3_51928, TX(6430))) || equal(n3_51928, TX(6429))) && less(get(self, NM(483), SITE(77689)), Value(14.0), 1))) {
return TX(6435);
}
if ((equal(n3_51928, TX(6426)) && !truthy(get(self, NM(453), SITE(77690))))) {
return TX(6436);
}
return (({ Value t115345 = get(self, NM(2683), SITE(77691)); equal(t115345, Value(G.RANDOM_1262)); }) ? n3_51928 : TX(26));
}
// air 46207
Value w8225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51959 = c[0]; Value s2_51960 = c[1]; Value t_51961 = c[2]; 
(void)({ const Value t115556 = (truthy(get(o_51959, NM(427), SITE(77852))) ? ({ const Value t115555 = get(o_51959, NM(466), SITE(77850)); !t115555.none() ? t115555 : Value(0.0); }) : get(o_51959, NM(69), SITE(77851))); set(o_51959, NM(799), t115556, SITE(77853)); t115556; });
{
Value q2_51972 = ({ const Value t115557 = get(self, NM(90), SITE(77854)); ({ const Value t115558[] = {s2_51960, t_51961}; invoke(t115557, NM(382), SITE(77855), t115558, uint32_t(2)); }); });
(void)({ const Value t115559 = element(q2_51972, 1.0); set(o_51959, NM(85), t115559, SITE(77856)); t115559; });
(void)({ const Value t115560 = element(q2_51972, 2.0); set(o_51959, NM(726), t115560, SITE(77857)); t115560; });
}
Value F6_51962 = ({ const Value t115561 = self; ({ const Value t115562[] = {get(self, NM(907), SITE(77858)), s2_51960, t_51961, o_51959, get(self, NM(1353), SITE(77859))}; invoke(t115561, NM(1407), SITE(77860), t115562, uint32_t(5)); }); });
Value mixS_51963 = null;
if (less(get(self, NM(818), SITE(77861)), Value(1.0), 0)) {
{
Value G14_51973 = ({ const Value t115563 = self; ({ const Value t115564[] = {get(self, NM(1205), SITE(77862)), s2_51960, t_51961, o_51959, get(self, NM(766), SITE(77863))}; invoke(t115563, NM(1407), SITE(77864), t115564, uint32_t(5)); }); }); Value u_51974 = get(self, NM(818), SITE(77865));
for (Walk t115565(G.KEYS_1269); t115565.next();) { Value k_51977 = t115565.now();
(void)({ const Value t115570 = ({ const Value t115566[] = {element(G14_51973, k_51977), element(F6_51962, k_51977), ((equal(k_51977, TX(6438)) || equal(k_51977, TX(6439))) ? ({ const Value t115567[] = {u_51974, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t115567, uint32_t(3)); }) : (equal(k_51977, TX(6437)) ? ({ const Value t115568[] = {u_51974, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t115568, uint32_t(3)); }) : ({ const Value t115569[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115569, uint32_t(3)); })))}; call(G.mix_26, undefined, t115566, uint32_t(3)); }); put(F6_51962, k_51977, t115570); t115570; });
}
(void)({ const Value t115572 = ({ const Value t115571[] = {get(G14_51973, NM(337), SITE(77866)), get(F6_51962, NM(337), SITE(77867)), u_51974}; call(G.mix_26, undefined, t115571, uint32_t(3)); }); set(F6_51962, NM(337), t115572, SITE(77868)); t115572; });
Value own8_51975 = get(F6_51962, NM(70), SITE(77869));
(void)({ const Value t115575 = ({ const Value t115573[] = {get(G14_51973, NM(70), SITE(77870)), get(F6_51962, NM(70), SITE(77871)), ({ const Value t115574[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115574, uint32_t(3)); })}; call(G.mix_26, undefined, t115573, uint32_t(3)); }); set(F6_51962, NM(70), t115575, SITE(77872)); t115575; });
(void)(mixS_51963 = ({ const Value t115576[] = {Value((1.0 - num(({ const Value t115577[] = {get(G14_51973, NM(70), SITE(77873)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115577, uint32_t(3)); })))), Value((1.0 - num(({ const Value t115578[] = {own8_51975, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115578, uint32_t(3)); })))), ({ const Value t115579[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115579, uint32_t(3)); })}; call(G.mix_26, undefined, t115576, uint32_t(3)); }));
double d_51976 = ({ Value t115580 = get(F6_51962, NM(85), SITE(77874)); (num(t115580) - num(get(G14_51973, NM(85), SITE(77875)))); });
(void)(d_51976 = ({ double t115581 = d_51976; (t115581 - ((2.0 * M_PI) * Jround(((d_51976 / 2.0) / M_PI)))); }));
(void)({ const Value t115583 = ({ Value t115582 = get(G14_51973, NM(85), SITE(77876)); add(t115582, Value((d_51976 * num(u_51974)))); }); set(F6_51962, NM(85), t115583, SITE(77877)); t115583; });
}
}
if ((less(element(get(self, NM(2685), SITE(77878)), 1.0), Value(0.001), 1) && !equal(get(self, NM(907), SITE(77879)), TX(6422)))) {
{
double u_51978 = ({ double t115587 = ({ Value t115585 = element(get(self, NM(2685), SITE(77880)), 1.0); (num(t115585) * (1.0 - num(({ const Value t115584[] = {get(F6_51962, NM(69), SITE(77881)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t115584, uint32_t(3)); })))); }); (t115587 * (1.0 - num(({ const Value t115586[] = {get(F6_51962, NM(163), SITE(77882)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115586, uint32_t(3)); })))); }); Value c2_51979 = element(get(self, NM(2685), SITE(77883)), 0.0);
(void)({ const Value t115589 = ({ const Value t115588[] = {get(F6_51962, NM(159), SITE(77884)), c2_51979, Value(u_51978)}; call(G.mix_26, undefined, t115588, uint32_t(3)); }); set(F6_51962, NM(159), t115589, SITE(77885)); t115589; });
(void)({ const Value t115592 = ({ const Value t115590[] = {get(F6_51962, NM(1258), SITE(77886)), ({ const Value t115591[] = {Value(((num(c2_51979) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t115591, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115590, uint32_t(3)); }); set(F6_51962, NM(1258), t115592, SITE(77887)); t115592; });
(void)({ const Value t115595 = ({ const Value t115593[] = {get(F6_51962, NM(1259), SITE(77888)), ({ const Value t115594[] = {Value((num(c2_51979) * 0.8))}; call(G.clamp_25, undefined, t115594, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115593, uint32_t(3)); }); set(F6_51962, NM(1259), t115595, SITE(77889)); t115595; });
(void)({ const Value t115598 = ({ const Value t115596[] = {get(F6_51962, NM(440), SITE(77890)), ({ const Value t115597[] = {Value((1.12 - (0.95 * num(c2_51979))))}; call(G.clamp_25, undefined, t115597, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115596, uint32_t(3)); }); set(F6_51962, NM(440), t115598, SITE(77891)); t115598; });
(void)({ const Value t115601 = ({ const Value t115599[] = {get(F6_51962, NM(267), SITE(77892)), ({ const Value t115600[] = {Value((1.05 - (0.8 * num(c2_51979))))}; call(G.clamp_25, undefined, t115600, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115599, uint32_t(3)); }); set(F6_51962, NM(267), t115601, SITE(77893)); t115601; });
}
}
Value g_51964 = get(self, NM(336), SITE(77894)); bool in__51965 = !!truthy(get(o_51959, NM(427), SITE(77895))); Value T4_51966 = get(F6_51962, NM(70), SITE(77896)); Value snowy7_51967 = ({ const Value t115603 = mixS_51963; !t115603.none() ? t115603 : Value((1.0 - num(({ const Value t115602[] = {T4_51966, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115602, uint32_t(3)); })))); }); double w10_51968 = ({ Value t115605 = get(F6_51962, NM(237), SITE(77897)); (num(t115605) * (1.0 + ({ Value t115604 = get(self, NM(192), SITE(77898)); (num(t115604) * (0.22 + (0.4 * num(get(F6_51962, NM(1261), SITE(77899)))))); }))); }); double along3_51969 = std::cos(({ Value t115606 = get(F6_51962, NM(85), SITE(77900)); (num(t115606) - num(get(o_51959, NM(384), SITE(77901)))); }));
(void)({ const Value t115607 = get(o_51959, NM(70), SITE(77902)); set(o_51959, NM(1593), t115607, SITE(77903)); t115607; });
(void)({ const Value t115608 = T4_51966; set(o_51959, NM(70), t115608, SITE(77904)); t115608; });
(void)({ const double t115610 = ({ Value t115609 = get(o_51959, NM(461), SITE(77905)); (num(t115609) / (287.05 * num(add(T4_51966, Value(273.15))))); }); set(o_51959, NM(462), Value(t115610), SITE(77906)); t115610; });
(void)({ const Value t115611 = get(F6_51962, NM(159), SITE(77907)); set(o_51959, NM(159), t115611, SITE(77908)); t115611; });
(void)({ const Value t115612 = get(F6_51962, NM(337), SITE(77909)); set(o_51959, NM(337), t115612, SITE(77910)); t115612; });
for (Walk t115613(G.LAY_1268); t115613.next();) { Value k_51980 = t115613.now();
(void)({ const Value t115614 = element(F6_51962, k_51980); put(o_51959, k_51980, t115614); t115614; });
}
(void)({ const Value t115615 = get(F6_51962, NM(1154), SITE(77911)); set(o_51959, NM(1186), t115615, SITE(77912)); t115615; });
(void)({ const Value t115618 = ({ const Value t115616 = self; ({ const Value t115617[] = {s2_51960}; invoke(t115616, NM(396), SITE(77913), t115617, uint32_t(1)); }); }); set(o_51959, NM(396), t115618, SITE(77914)); t115618; });
(void)({ const double t115622 = ({ double t115621 = (60.0 + (60.0 * num(get(F6_51962, NM(1154), SITE(77915))))); (t115621 + (45.0 * num(({ const Value t115619[] = {get(self, NM(72), SITE(77916)), Value(114.0), Value(({ double t115620 = (num(s2_51960) / 5200.0); (t115620 + (num(t_51961) * 0.5)); }))}; call(G.noise_30, undefined, t115619, uint32_t(3)); })))); }); set(o_51959, NM(2698), Value(t115622), SITE(77917)); t115622; });
Value above2_51970 = ({ const Value t115623[] = {Value(({ Value t115624 = get(o_51959, NM(338), SITE(77918)); (num(t115624) - num(get(o_51959, NM(396), SITE(77919)))); })), Value((num(get(o_51959, NM(2698), SITE(77920))) * 0.75)), Value((num(get(o_51959, NM(2698), SITE(77921))) * 1.15))}; call(G.ease_28, undefined, t115623, uint32_t(3)); });
(void)({ const double t115626 = (in__51965 ? 0.0 : ({ Value t115625 = get(F6_51962, NM(1154), SITE(77922)); (num(t115625) * (1.0 - (0.97 * num(above2_51970)))); })); set(o_51959, NM(1154), Value(t115626), SITE(77923)); t115626; });
(void)({ const Value t115627 = (in__51965 ? Value(0.0) : get(F6_51962, NM(163), SITE(77924))); set(o_51959, NM(163), t115627, SITE(77925)); t115627; });
(void)({ const Value t115628 = (in__51965 ? Value(0.0) : get(F6_51962, NM(1260), SITE(77926))); set(o_51959, NM(1260), t115628, SITE(77927)); t115628; });
(void)({ const Value t115629 = get(F6_51962, NM(1170), SITE(77928)); set(o_51959, NM(1170), t115629, SITE(77929)); t115629; });
(void)({ const Value t115630 = get(F6_51962, NM(1307), SITE(77930)); set(o_51959, NM(1307), t115630, SITE(77931)); t115630; });
(void)({ const Value t115632 = ({ const Value t115631[] = {Value(((num(get(F6_51962, NM(237), SITE(77932))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t115631, uint32_t(1)); }); set(o_51959, NM(1187), t115632, SITE(77933)); t115632; });
(void)({ const Value t115633 = get(F6_51962, NM(1261), SITE(77934)); set(o_51959, NM(1261), t115633, SITE(77935)); t115633; });
(void)({ const Value t115634 = get(F6_51962, NM(423), SITE(77936)); set(o_51959, NM(423), t115634, SITE(77937)); t115634; });
(void)({ const Value t115635 = snowy7_51967; set(o_51959, NM(856), t115635, SITE(77938)); t115635; });
(void)({ const Value t115636 = (in__51965 ? Value(0.0) : get(F6_51962, NM(69), SITE(77939))); set(o_51959, NM(69), t115636, SITE(77940)); t115636; });
(void)({ const bool t115637 = (less(get(F6_51962, NM(69), SITE(77941)), Value(0.0), 1) && less(T4_51966, Value(1.5), 0)); set(o_51959, NM(201), Value(t115637), SITE(77942)); t115637; });
(void)({ const double t115638 = Jmax(0.2, w10_51968); set(o_51959, NM(285), Value(t115638), SITE(77943)); t115638; });
(void)({ const double t115639 = (in__51965 ? 0.0 : ((w10_51968 * 0.72) * along3_51969)); set(o_51959, NM(237), Value(t115639), SITE(77944)); t115639; });
(void)({ const double t115641 = (in__51965 ? 0.0 : ((w10_51968 * 0.72) * std::sin(({ Value t115640 = get(F6_51962, NM(85), SITE(77945)); (num(t115640) - num(get(o_51959, NM(384), SITE(77946)))); })))); set(o_51959, NM(77), Value(t115641), SITE(77947)); t115641; });
(void)({ const Value t115645 = ({ const Value t115642[] = {Value((42000.0 * std::exp(({ double t115644 = ((-2.6) * num(get(F6_51962, NM(337), SITE(77948)))); (t115644 * num(({ const Value t115643 = get(get(self, NM(62), SITE(77949)), NM(464), SITE(77950)); !t115643.none() ? t115643 : Value(1.0); }))); })))), get(o_51959, NM(69), SITE(77951)), snowy7_51967, get(o_51959, NM(1154), SITE(77952)), get(o_51959, NM(163), SITE(77953))}; call(G.seeing_1277, undefined, t115642, uint32_t(5)); }); set(o_51959, NM(157), t115645, SITE(77954)); t115645; });
double wet6_51971 = (in__51965 ? 0.0 : (1.0 - std::exp(((-num(get(g_51964, NM(484), SITE(77955)))) / 0.16))));
(void)({ const double t115646 = wet6_51971; set(o_51959, NM(463), Value(t115646), SITE(77956)); t115646; });
(void)({ const double t115647 = Jmin(0.45, wet6_51971); set(o_51959, NM(484), Value(t115647), SITE(77957)); t115647; });
(void)({ const Value t115649 = (in__51965 ? Value(0.0) : ({ Value t115648 = get(g_51964, NM(484), SITE(77958)); add(t115648, Value((0.025 * num(get(g_51964, NM(1629), SITE(77959)))))); })); set(o_51959, NM(2515), t115649, SITE(77960)); t115649; });
(void)({ const Value t115650 = get(g_51964, NM(1629), SITE(77961)); set(o_51959, NM(1629), t115650, SITE(77962)); t115650; });
(void)({ const Value t115651 = get(g_51964, NM(212), SITE(77963)); set(o_51959, NM(212), t115651, SITE(77964)); t115651; });
(void)({ const Value t115652 = get(g_51964, NM(2693), SITE(77965)); set(o_51959, NM(2693), t115652, SITE(77966)); t115652; });
(void)({ const double t115656 = ({ Value t115654 = ({ const Value t115653[] = {get(g_51964, NM(2693), SITE(77967)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t115653, uint32_t(3)); }); double t115655 = (1.0 - Jpow((1.0 - num(get(g_51964, NM(201), SITE(77968)))), 2.0)); Jmax(Jmax(num(t115654), t115655), (0.62 * num(get(g_51964, NM(2682), SITE(77969))))); }); set(o_51959, NM(816), Value(t115656), SITE(77970)); t115656; });
(void)({ const Value t115657 = get(g_51964, NM(2682), SITE(77971)); set(o_51959, NM(2682), t115657, SITE(77972)); t115657; });
(void)({ const Value t115658 = (in__51965 ? Value(0.0) : get(g_51964, NM(201), SITE(77973))); set(o_51959, NM(2699), t115658, SITE(77974)); t115658; });
(void)({ const Value t115659 = (in__51965 ? Value(0.0) : get(g_51964, NM(2679), SITE(77975))); set(o_51959, NM(2679), t115659, SITE(77976)); t115659; });
(void)({ const Value t115660 = get(g_51964, NM(163), SITE(77977)); set(o_51959, NM(634), t115660, SITE(77978)); t115660; });
(void)({ const Value t115661 = get(g_51964, NM(1175), SITE(77979)); set(o_51959, NM(1175), t115661, SITE(77980)); t115661; });
return o_51959;
}
// hexOf2 49236
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53582 = c[0]; 
return add(TX(1325), ({ const Value t119399 = ({ const Value t119397 = Value(({ double t119396 = ({ double t119394 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t119392[] = {element(c2_53582, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119392, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t119394 + double(int32_t(u32(num(({ const Value t119393[] = {element(c2_53582, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119393, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t119396 + double(i32(num(({ const Value t119395[] = {element(c2_53582, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119395, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t119398[] = {Value(16.0)}; invoke(t119397, NM(954), SITE(80961), t119398, uint32_t(1)); }); }); ({ const Value t119400[] = {Value(1.0)}; invoke(t119399, NM(187), SITE(80962), t119400, uint32_t(1)); }); }));
}
// leaf4 53845
Value f8513(double e_54000, double len_54001, Value col_54002, Value X_53990, Value Y_53991, Value P14_53984) { 
double u_54003 = (M_PI * e_54000); Value up6_54004 = Value(array()); Value lo_54005 = Value(array());
{ double k_54006 = 0.0;
for (; (k_54006 <= 6.0); (k_54006 = (k_54006 + 1.0))) {
{
double v_54007 = (k_54006 / 6.0); Value x_54008 = add(X_53990, Value(((std::cos(u_54003) * len_54001) * v_54007))); double y_54009 = (num(add(Y_53991, Value((((std::sin(u_54003) * len_54001) * v_54007) * 0.92)))) - ((0.95 * v_54007) * v_54007)); double w_54010 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_54007 * 0.9))))), 0.7));
(void)({ const Value t120215 = up6_54004; ({ const Value t120216[] = {listed({x_54008, Value((y_54009 + (w_54010 * 0.45)))})}; invoke(t120215, NM(5), SITE(81469), t120216, uint32_t(1)); }); });
(void)({ const Value t120217 = lo_54005; ({ const Value t120218[] = {listed({x_54008, Value((y_54009 - (w_54010 * 0.75)))})}; invoke(t120217, NM(942), SITE(81470), t120218, uint32_t(1)); }); });
}
} }
(void)({ const Value t120219 = P14_53984; ({ const Value t120220[] = {({ Arr* t120221 = array(2); spread(t120221, up6_54004); spread(t120221, lo_54005); Value{t120221}; }), ({ const Value t120222 = get(P14_53984, NM(956), SITE(81471)); ({ const Value t120223[] = {col_54002, Value(0.35)}; invoke(t120222, NM(245), SITE(81472), t120223, uint32_t(2)); }); }), Value(false)}; invoke(t120219, NM(203), SITE(81473), t120220, uint32_t(3)); }); });
return undefined;
}
// over5 54682
Value w8584(const Call& c) { (void)c;     Value first3_54551 = c[0]; 
return Value(function(w8585, "", 9, {first3_54551}, 2));
}
// function 55619
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value e_54997 = c[0]; 
return ({ const Value t122726 = ({ const Value t122725[] = {e_54997}; call(G.day2_1518, undefined, t122725, uint32_t(1)); }); !truthy(t122726) ? t122726 : Value(less(get(get(e_54997, NM(91), SITE(83027)), NM(338), SITE(83028)), Value(1700.0), 1)); });
}
// stall2 55667
Value w8705(const Call& c) { (void)c;     Value P14_55019 = c[0]; Value a2_55020 = c[1]; Value w_55021 = c[2]; Value q1_55022 = c[3]; Value q2_55023 = c[4]; Value t122744 = c[5]; if (t122744.undef()) t122744 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_55024 = t122744; 
(void)({ const Value t122745 = P14_55019; ({ const Value t122746[] = {listed({listed({listed({a2_55020, Value(0.0)}), listed({a2_55020, Value(2.4)})}), listed({listed({add(a2_55020, w_55021), Value(0.0)}), listed({add(a2_55020, w_55021), Value(2.4)})})}), get(P14_55019, NM(196), SITE(83055)), Value(1.1)}; invoke(t122745, NM(205), SITE(83056), t122746, uint32_t(3)); }); });
(void)({ const Value t122747 = P14_55019; ({ const Value t122748[] = {Value((num(a2_55020) - 0.1)), Value(0.35), add(w_55021, Value(0.2)), Value(0.6), wood4_55024}; invoke(t122747, NM(204), SITE(83057), t122748, uint32_t(5)); }); });
{ double e_55025 = 0.0;
for (; (e_55025 < 6.0); (e_55025 = (e_55025 + 1.0))) {
(void)({ const Value t122750 = P14_55019; ({ const Value t122751[] = {listed({listed({Value(({ double t122753 = (num(a2_55020) - 0.2); (t122753 + (({ Value t122752 = add(w_55021, Value(0.4)); (num(t122752) * e_55025); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122755 = (num(a2_55020) - 0.2); (t122755 + (({ Value t122754 = add(w_55021, Value(0.4)); (num(t122754) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t122757 = (num(a2_55020) - 0.5); (t122757 + (({ Value t122756 = add(w_55021, Value(1.0)); (num(t122756) * (e_55025 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t122759 = (num(a2_55020) - 0.5); (t122759 + (({ Value t122758 = add(w_55021, Value(1.0)); (num(t122758) * e_55025); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_55025) & i32(1.0))) ? q1_55022 : q2_55023), Value(false)}; invoke(t122750, NM(203), SITE(83058), t122751, uint32_t(3)); }); });
} }
(void)({ const Value t122760 = P14_55019; ({ const Value t122761[] = {listed({listed({listed({Value((num(a2_55020) - 0.5)), Value(2.25)}), listed({add(add(a2_55020, w_55021), Value(0.5)), Value(2.25)})})}), get(P14_55019, NM(196), SITE(83059)), Value(0.8)}; invoke(t122760, NM(205), SITE(83060), t122761, uint32_t(3)); }); });
return undefined;
}
// heap2 55673
Value w8706(const Call& c) { (void)c;     Value P14_55026 = c[0]; Value a2_55027 = c[1]; Value b_55028 = c[2]; Value n3_55029 = c[3]; Value r_55030 = c[4]; Value cols_55031 = c[5]; 
{ double e_55032 = 0.0;
for (; less(Value(e_55032), n3_55029, 0); (e_55032 = (e_55032 + 1.0))) {
(void)({ const Value t122763 = P14_55026; ({ const Value t122764[] = {({ Value t122765 = add(a2_55027, Value(((Jmod(e_55032, 5.0) * num(r_55030)) * 1.9))); add(t122765, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 0.9))); }), add(b_55028, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 1.6))), r_55030, element(cols_55031, ({ double t122766 = e_55032; Jmod(t122766, num(lengthOf(cols_55031, SITE(83061)))); })), Value(false)}; invoke(t122763, NM(207), SITE(83062), t122764, uint32_t(5)); }); });
} }
return undefined;
}
// sagebush 56739
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55548 = c[0]; 
Value m3_55549 = Value(array()); double n3_55550 = (4.0 + double(i32((num(({ const Value t123833[] = {s2_55548, Value(70.0)}; call(G.hash_29, undefined, t123833, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55551 = 0.0;
for (; (i_55551 < n3_55550); (i_55551 = (i_55551 + 1.0))) {
{
double u_55552 = ((((i_55551 + 0.5) / n3_55550) * 2.0) - 1.0); double r_55553 = ((0.24 + (0.13 * num(({ const Value t123835[] = {s2_55548, Value(71.0), Value(i_55551)}; call(G.hash_29, undefined, t123835, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_55552)))); double x_55554 = (u_55552 * 0.66);
(void)({ const Value t123836 = m3_55549; ({ const Value t123837[] = {({ const Value t123838[] = {Value(0.0), Value(0.0), Value((x_55554 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123838, uint32_t(6)); })}; invoke(t123836, NM(5), SITE(83675), t123837, uint32_t(1)); }); });
(void)({ const Value t123839 = m3_55549; ({ const Value t123840[] = {({ const Value t123841[] = {add(s2_55548, Value(i_55551)), Value(x_55554), Value(((0.52 + ((0.24 * (1.0 - (u_55552 * u_55552))) * num(({ const Value t123842[] = {s2_55548, Value(72.0), Value(i_55551)}; call(G.hash_29, undefined, t123842, uint32_t(3)); })))) + (0.1 * (1.0 - std::fabs(u_55552))))), Value(r_55553), Value(11.0)}; call(G.head2_1584, undefined, t123841, uint32_t(5)); })}; invoke(t123839, NM(5), SITE(83676), t123840, uint32_t(1)); }); });
}
} }
return ({ const Value t123843[] = {({ const Value t123844[] = {m3_55549}; call(G.many_1575, undefined, t123844, uint32_t(1)); }), Value(0.85)}; call(G.low3_1576, undefined, t123843, uint32_t(2)); });
}
// pinyon 56757
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55567 = c[0]; Value h4_55568 = c[1]; Value S37_55569 = c[2]; 
return ({ const Value t123869[] = {Value(5.0), Value(function(w8826, "", 1, {}, 2))}; call(G.set3_1574, undefined, t123869, uint32_t(2)); });
}
// golden 58341
Value w8947(const Call& c) { (void)c;     Value a2_56294 = c[0]; Value b_56295 = c[1]; 
return Value(function(w8948, "", 1, {a2_56294, b_56295}, 2));
}
// function 58892
Value w8997(const Call& c) { (void)c;     Value a2_56523 = c[0]; Value b_56524 = c[1]; 
return Value(({ Value t126517 = element(a2_56523, 0.0); (num(t126517) - num(element(b_56524, 0.0))); }));
}
// runwayjets 61205
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value K_57384 = c[0]; Value i_57385 = c[1]; Value T4_57386 = c[2]; 
Value P14_57387 = ({ const Value t128622[] = {K_57384, T4_57386, made(SHAPE(1143), {({ const Value t128623 = K_57384; ({ const Value t128624[] = {Value(1.1), get(T4_57386, NM(191), SITE(86633))}; invoke(t128623, NM(349), SITE(86634), t128624, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128622, uint32_t(3)); });
(void)({ const Value t128625 = P14_57387; ({ const Value t128626[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t128625, NM(204), SITE(86635), t128626, uint32_t(6)); }); });
{ double e_57389 = (-12.0);
for (; (e_57389 < 13.0); (e_57389 = (e_57389 + 1.0))) {
(void)({ const Value t128628 = P14_57387; ({ const Value t128629[] = {Value((e_57389 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_57389) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t128628, NM(217), SITE(86636), t128629, uint32_t(6)); }); });
} }
(void)({ const Value t128630 = P14_57387; ({ const Value t128631[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t128630, NM(204), SITE(86637), t128631, uint32_t(5)); }); });
(void)({ const Value t128632 = P14_57387; ({ const Value t128633[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_57385, NM(72), SITE(86638))}; invoke(t128632, NM(214), SITE(86639), t128633, uint32_t(9)); }); });
{ double e_57390 = 0.0;
for (; (e_57390 < 3.0); (e_57390 = (e_57390 + 1.0))) {
(void)({ const Value t128635[] = {P14_57387, Value((20.0 + (e_57390 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1732, undefined, t128635, uint32_t(4)); });
} }
if (!truthy(({ const Value t128636[] = {K_57384}; call(G.day6_1718, undefined, t128636, uint32_t(1)); }))) {
return undefined;
}
double t_57388 = Jmod(num(get(K_57384, NM(94), SITE(86640))), 34.0);
{ double e_57391 = 0.0;
for (; (e_57391 < 2.0); (e_57391 = (e_57391 + 1.0))) {
{
double u_57392 = (t_57388 - (e_57391 * 2.4));
if (((u_57392 < 0.0) || (u_57392 > 15.0))) {
continue;
}
double x_57393 = ((-230.0) + ((5.4 * u_57392) * u_57392)); double up6_57394 = Jmax(0.0, (x_57393 + 20.0)); double a2_57395 = (0.32 * num(({ const Value t128638[] = {Value(up6_57394), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t128638, uint32_t(3)); }))); double y_57396 = ((-0.4) + ((up6_57394 * up6_57394) * 0.00062)); double al_57397 = ({ Value t128641 = ({ const Value t128639[] = {Value(u_57392), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t128639, uint32_t(3)); }); (num(t128641) * (1.0 - num(({ const Value t128640[] = {Value(up6_57394), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t128640, uint32_t(3)); })))); });
if ((al_57397 < 0.02)) {
continue;
}
(void)({ const Value t128642 = get(K_57384, NM(99), SITE(86641)); const Value t128644 = get(t128642, NM(151), SITE(86642)); const double t128645 = (num(t128644) * al_57397); set(t128642, NM(151), Value(t128645), SITE(86643)); t128645; });
{ double q2_57398 = 7.0;
for (; (q2_57398 > 0.0); (q2_57398 = (q2_57398 - 1.0))) {
(void)({ Value t128654 = get(K_57384, NM(99), SITE(86644)); Value t128655 = ({ const Value t128647 = P14_57387; ({ const Value t128648[] = {Value(((x_57393 - 8.0) - (q2_57398 * 5.0)))}; invoke(t128647, NM(76), SITE(86645), t128648, uint32_t(1)); }); }); Value t128656 = ({ const Value t128649 = P14_57387; ({ const Value t128650[] = {Value(((y_57396 + 1.4) - ((a2_57395 * q2_57398) * 4.0)))}; invoke(t128649, NM(198), SITE(86646), t128650, uint32_t(1)); }); }); double t128657 = ({ double t128651 = (0.7 + (q2_57398 * 0.28)); (t128651 * num(get(P14_57387, NM(191), SITE(86647)))); }); Value t128658 = ({ const Value t128652 = K_57384; ({ const Value t128653[] = {get(get(K_57384, NM(190), SITE(86648)), NM(238), SITE(86649)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t128652, NM(189), SITE(86650), t128653, uint32_t(3)); }); }); double t128659 = (0.22 * (1.0 - (q2_57398 / 8.0))); f52(t128654, t128655, t128656, t128657, t128658, Value(t128659), Value(q2_57398)); });
} }
(void)({ const Value t128660[] = {P14_57387, Value(x_57393), Value(y_57396), Value(1.0), Value(a2_57395)}; call(G.fighter_1732, undefined, t128660, uint32_t(5)); });
(void)({ const Value t128661 = P14_57387; ({ const Value t128662[] = {Value((x_57393 - 9.0)), Value((y_57396 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t128661, NM(219), SITE(86651), t128662, uint32_t(5)); }); });
(void)({ const Value t128663 = P14_57387; ({ const Value t128664[] = {Value((x_57393 - (8.8 * std::cos(a2_57395)))), Value(((y_57396 + 1.5) - (8.8 * std::sin(a2_57395)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t128663, NM(207), SITE(86652), t128664, uint32_t(5)); }); });
(void)({ const Value t128665 = get(K_57384, NM(99), SITE(86653)); const Value t128667 = get(t128665, NM(151), SITE(86654)); const double t128668 = (num(t128667) / al_57397); set(t128665, NM(151), Value(t128668), SITE(86655)); t128668; });
}
} }
return undefined;
}
// digsite 61435
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value K_57532 = c[0]; Value i_57533 = c[1]; Value T4_57534 = c[2]; 
Value P14_57535 = ({ const Value t129049[] = {K_57532, T4_57534, made(SHAPE(171), {Value((less(({ const Value t129050 = T4_57534; ({ const Value t129051[] = {Value(1.0)}; invoke(t129050, NM(97), SITE(86855), t129051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129049, uint32_t(3)); });
(void)({ const Value t129052 = P14_57535; ({ const Value t129053[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t129054 = K_57532; ({ const Value t129055[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t129054, NM(245), SITE(86856), t129055, uint32_t(2)); }); })}; invoke(t129052, NM(203), SITE(86857), t129053, uint32_t(2)); }); });
(void)({ const Value t129056 = P14_57535; ({ const Value t129057[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t129056, NM(203), SITE(86858), t129057, uint32_t(3)); }); });
(void)({ const Value t129058 = P14_57535; ({ const Value t129059[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t129058, NM(205), SITE(86859), t129059, uint32_t(3)); }); });
(void)({ const Value t129060 = P14_57535; ({ const Value t129061[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_57535, NM(191), SITE(86860))))))}; invoke(t129060, NM(205), SITE(86861), t129061, uint32_t(3)); }); });
for (Walk t129062(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t129062.next();) { const Value t129063 = listOf(t129062.now()); Value a2_57536 = element(t129063, 0.0); Value b_57537 = element(t129063, 1.0);
(void)({ const Value t129064 = P14_57535; ({ const Value t129065[] = {a2_57536, b_57537, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t129064, NM(207), SITE(86862), t129065, uint32_t(5)); }); });
}
(void)({ const Value t129066 = P14_57535; ({ const Value t129067[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_57535, NM(196), SITE(86863)), Value(1.2)}; invoke(t129066, NM(205), SITE(86864), t129067, uint32_t(3)); }); });
(void)({ const Value t129068 = P14_57535; ({ const Value t129069[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t129068, NM(203), SITE(86865), t129069, uint32_t(2)); }); });
(void)({ const Value t129070 = P14_57535; ({ const Value t129071[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t129070, NM(203), SITE(86866), t129071, uint32_t(2)); }); });
(void)({ const Value t129072[] = {K_57532, i_57533, Value((num(get(i_57533, NM(74), SITE(86867))) - 1.0)), listed({listed({Value((-22.0)), TX(1267), TX(6730)}), listed({Value(21.0), TX(1913), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t129072, uint32_t(4)); });
(void)({ const Value t129073[] = {K_57532, i_57533, Value((num(get(i_57533, NM(74), SITE(86868))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6115)})}), listed({Value(5.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)})}), listed({Value(13.0), made(SHAPE(2), {TX(46), Value((-1.0))})})})}; call(G.people3_1723, undefined, t129073, uint32_t(4)); });
return undefined;
}
// haybarn 61491
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value K_57571 = c[0]; Value i_57572 = c[1]; Value T4_57573 = c[2]; 
Value P14_57574 = ({ const Value t129152[] = {K_57571, T4_57573, made(SHAPE(171), {Value((less(({ const Value t129153 = T4_57573; ({ const Value t129154[] = {Value(1.0)}; invoke(t129153, NM(97), SITE(86916), t129154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129152, uint32_t(3)); }); double h4_57575 = (truthy(Jmod(num(get(i_57572, NM(72), SITE(86917))), 3.0)) ? 7.0 : 5.0);

(void)f9202((-15.0), 0.0, 24.0, h4_57575, P14_57574);
(void)({ const Value t129155 = P14_57574; ({ const Value t129156[] = {({ const Value t129159 = ({ const Value t129157 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t129158[] = {Value(0.0), Value(4.0)}; invoke(t129157, NM(187), SITE(86918), t129158, uint32_t(2)); }); }); ({ const Value t129160[] = {Value(function(w9203, "", 1, {}, 2))}; invoke(t129159, NM(41), SITE(86919), t129160, uint32_t(1)); }); }), get(P14_57574, NM(196), SITE(86920)), Value(1.6)}; invoke(t129155, NM(205), SITE(86921), t129156, uint32_t(3)); }); });
(void)({ const Value t129161 = P14_57574; ({ const Value t129162[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t129163 = P14_57574; ({ const Value t129164[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t129163, NM(209), SITE(86922), t129164, uint32_t(1)); }); })}; invoke(t129161, NM(203), SITE(86923), t129162, uint32_t(2)); }); });
(void)f9202(16.0, 0.0, 14.4, 4.8, P14_57574);
(void)({ const Value t129165 = P14_57574; ({ const Value t129166[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t129165, NM(203), SITE(86924), t129166, uint32_t(2)); }); });
{ double e_57585 = 0.0;
for (; (e_57585 < 5.0); (e_57585 = (e_57585 + 1.0))) {
(void)({ const Value t129168 = P14_57574; ({ const Value t129169[] = {Value(((-26.0) + (e_57585 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t129168, NM(207), SITE(86925), t129169, uint32_t(4)); }); });
} }
(void)({ const Value t129170 = K_57571; ({ const Value t129171[] = {made(SHAPE(415), {TX(1267), add(get(i_57572, NM(81), SITE(86926)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t129172 = G.PAINT_1727; element(t129172, Jmod(num(get(i_57572, NM(72), SITE(86927))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57572, NM(74), SITE(86928))) - 1.0)), Value(function(w9204, "", 1, {K_57571, i_57572}, 2))}; invoke(t129170, NM(1442), SITE(86929), t129171, uint32_t(3)); }); });
(void)({ const Value t129173[] = {K_57571, i_57572, Value((num(get(i_57572, NM(74), SITE(86930))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1501), {TX(608), Value(2.0), Value(1.0)})})})}; call(G.people3_1723, undefined, t129173, uint32_t(4)); });
return undefined;
}
// sheepdrive 62383
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58153 = c[0]; Value q2_58154 = c[1]; Value T4_58155 = c[2]; 
Value g_58156 = ({ const Value t130575[] = {K_58153, Value(90.0), Value(1.0), Value((num(({ const Value t130576 = T4_58155; ({ const Value t130577[] = {Value(1.0)}; invoke(t130576, NM(97), SITE(87847), t130577, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130575, uint32_t(4)); }); Value d_58157 = ({ const Value t130578 = get(g_58156, NM(85), SITE(87848)); truthy(t130578) ? t130578 : Value(1.0); });
{ double e_58158 = 0.0;
for (; (e_58158 < 16.0); (e_58158 = (e_58158 + 1.0))) {
(void)({ const Value t130580 = K_58153; ({ const Value t130581[] = {TX(1218), Value(({ Value t130585 = ({ Value t130582 = get(q2_58154, NM(81), SITE(87849)); add(t130582, get(g_58156, NM(0), SITE(87850))); }); (num(t130585) - (num(d_58157) * ({ double t130584 = (e_58158 * 1.15); (t130584 + (num(({ const Value t130583[] = {get(q2_58154, NM(78), SITE(87851)), Value(e_58158)}; call(G.hash_29, undefined, t130583, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t130587 = get(q2_58154, NM(74), SITE(87852)); add(t130587, Value((num(({ const Value t130586[] = {get(q2_58154, NM(78), SITE(87853)), Value(e_58158), Value(2.0)}; call(G.hash_29, undefined, t130586, uint32_t(3)); })) * 2.4))); }), made(SHAPE(409), {d_58157, Value(({ double t130588 = (num(get(K_58153, NM(94), SITE(87854))) * 4.0); (t130588 + (e_58158 * 1.7)); })), (truthy(Jmod(e_58158, 9.0)) ? TX(7062) : TX(614)), TX(7063)})}; invoke(t130580, NM(914), SITE(87855), t130581, uint32_t(4)); }); });
} }
(void)({ const Value t130589 = K_58153; ({ const Value t130590[] = {TX(495), Value(({ Value t130592 = ({ Value t130591 = get(q2_58154, NM(81), SITE(87856)); add(t130591, get(g_58156, NM(0), SITE(87857))); }); (num(t130592) - (num(d_58157) * 20.6)); })), get(q2_58154, NM(74), SITE(87858)), made(SHAPE(409), {d_58157, Value((num(get(K_58153, NM(94), SITE(87859))) * 7.0)), TX(7064), TX(7056)})}; invoke(t130589, NM(914), SITE(87860), t130590, uint32_t(4)); }); });
(void)f2407(K_58153, q2_58154, ({ Value t130593 = get(g_58156, NM(0), SITE(87861)); (num(t130593) - (num(d_58157) * 23.6)); }), d_58157, 1.0, T4_58155, MISSING);
return undefined;
}
// bare 64400
Value w9487(const Call& c) { (void)c;     Value l_59194 = c[0]; 
(void)({ const bool t132903 = true; set(l_59194, NM(240), Value(t132903), SITE(89170)); t132903; });
return l_59194;
}
// P24 64589
Value w9521(const Call& c) { (void)c;     Value t_59241 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_59241 : ({ const Value t132987[] = {t_59241}; construct(global(NM(342), SITE(89205)), t132987, uint32_t(1)); }));
}
// each 64772
Value w9553(const Call& c) { (void)c;     Value j_59379 = c[0]; Value r_59380 = c[1]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59379), 5.0) == 0.0))});
}
// function 65973
Value w9707(const Call& c) { (void)c;   const Value K_60205 = c.fn->held_()[0]; const Value i_60206 = c.fn->held_()[1];   
{ double j_60225 = 0.0;
for (; (j_60225 < 3.0); (j_60225 = (j_60225 + 1.0))) {
(void)({ const Value t135716 = K_60205; ({ const Value t135717[] = {({ Value t135718 = add(get(i_60206, NM(81), SITE(91002)), Value(6.0)); add(t135718, Value((j_60225 * 1.6))); }), Value((num(get(i_60206, NM(74), SITE(91003))) - 1.0)), ({ Obj* t135719 = object(4); copyInto(t135719, ({ const Value t135720 = K_60205; ({ const Value t135721[] = {Value(Jmod(num(({ Value t135722 = get(i_60206, NM(72), SITE(91004)); add(t135722, Value(j_60225)); })), 41.0))}; invoke(t135720, NM(323), SITE(91005), t135721, uint32_t(1)); }); })); t135719->put(NM(10), (truthy(j_60225) ? ({ 0.0; undefined; }) : TX(607))); t135719->put(NM(115), Value(2.0)); t135719->put(NM(116), TX(7234)); Value{t135719}; })}; invoke(t135716, NM(96), SITE(91006), t135717, uint32_t(3)); }); });
} }
return undefined;
}
// function 66590
Value w9754(const Call& c) { (void)c;   const Value K2_60426 = c.fn->held_()[0]; const Value n3_60422 = c.fn->held_()[1]; const Value X_60423 = c.fn->held_()[2]; const Value z_60424 = c.fn->held_()[3]; const Value o_60425 = c.fn->held_()[4];   
return ({ const Value t136287 = K2_60426; ({ const Value t136288[] = {n3_60422, X_60423, z_60424, o_60425}; invoke(t136287, NM(914), SITE(91381), t136288, uint32_t(4)); }); });
}
// function 67176
Value w9825(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value i_60640 = c.fn->held_()[1]; const Value z_60643 = c.fn->held_()[2]; const Value P14_60645 = c.fn->held_()[3]; const Value mat5_60644 = c.fn->held_()[4];   
{ Box* e_60651 = box(Value(0.0));
for (bool t137003 = false;; t137003 = true) { if (t137003) { e_60651 = box(e_60651->v); (e_60651->v = Value((num(e_60651->v) + 1.0)));
 } if (!less(e_60651->v, Value(4.0), 0)) break;
(void)({ const Value t137004 = K_60639; ({ const Value t137005[] = {made(SHAPE(1614), {Value(({ double t137006 = (num(get(i_60640, NM(81), SITE(91787))) - 17.0); (t137006 + (num(e_60651->v) * 11.0)); })), Value(({ double t137007 = (num(z_60643) - 1.2); (t137007 - (0.5 * double(i32(num(e_60651->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t137008 = get(i_60640, NM(72), SITE(91788)); add(t137008, Value((num(e_60651->v) * 13.0))); }))) & i32(4095.0))), Value(function(w9826, "r", 1, {i_60640, Value(reinterpret_cast<uint64_t>(e_60651), 0)}, 2))}), (equal(e_60651->v, Value(2.0)) ? TX(1218) : TX(677)), made(SHAPE(1126), {Value(5.0), Value(9.0)})}; invoke(t137004, NM(1419), SITE(91789), t137005, uint32_t(3)); }); });
} }
{ double e_60653 = 0.0;
for (; (e_60653 < 13.0); (e_60653 = (e_60653 + 1.0))) {
{
bool w_60654 = (Jmod(e_60653, 4.0) == 0.0); double u_60655 = ({ double t137010 = (num(get(K_60639, NM(94), SITE(91790))) * 0.12); (t137010 + (e_60653 * 1.7)); });
(void)({ const Value t137011 = K_60639; ({ const Value t137012[] = {Value((({ double t137013 = (num(get(i_60640, NM(81), SITE(91791))) - 22.0); (t137013 + (e_60653 * 3.6)); }) + (w_60654 ? (1.5 * std::sin(u_60655)) : 0.0))), Value(({ double t137014 = (num(z_60643) - 2.4); (t137014 - (0.4 * Jmod(e_60653, 3.0))); })), ({ Obj* t137015 = object(7); copyInto(t137015, ({ const Value t137016 = K_60639; ({ const Value t137017[] = {Value(double(i32(num(({ Value t137018 = get(i_60640, NM(72), SITE(91792)); add(t137018, Value(e_60653)); }))) & i32(1023.0)))}; invoke(t137016, NM(323), SITE(91793), t137017, uint32_t(1)); }); })); t137015->put(NM(85), Value(((std::cos(u_60655) > 0.0) ? 1.0 : (-1.0)))); t137015->put(NM(79), (w_60654 ? Value(((1.5 * std::sin(u_60655)) / 0.23)) : ({ 0.0; undefined; }))); t137015->put(NM(10), ((Jmod(e_60653, 3.0) == 1.0) ? TX(915) : ({ 0.0; undefined; }))); t137015->put(NM(115), Value((truthy(Jmod(e_60653, 3.0)) ? 2.0 : 0.0))); t137015->put(NM(116), ({ Value t137019 = listed({TX(1834), TX(397), TX(7260)}); element(t137019, Jmod(e_60653, 3.0)); })); t137015->put(NM(84), ((Jmod(e_60653, 5.0) == 2.0) ? TX(46) : TX(48))); Value{t137015}; })}; invoke(t137011, NM(96), SITE(91794), t137012, uint32_t(3)); }); });
}
} }
(void)({ const Value t137020 = P14_60645; ({ const Value t137021[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t137022[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_60644, undefined, t137022, uint32_t(1)); })}; invoke(t137020, NM(203), SITE(91795), t137021, uint32_t(2)); }); });
(void)({ const Value t137023 = P14_60645; ({ const Value t137024[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t137025[] = {listed({Value(122.0), Value(148.0), Value(74.0)})}; call(mat5_60644, undefined, t137025, uint32_t(1)); })}; invoke(t137023, NM(203), SITE(91796), t137024, uint32_t(2)); }); });
return undefined;
}
// palm3 67398
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60817 = c[0]; 
double bend3_60818 = ((num(({ const Value t137301[] = {s2_60817, Value(1.0)}; call(G.hash_29, undefined, t137301, uint32_t(2)); })) - 0.5) * 0.5); Value m3_60819 = Value(array()); double n3_60821 = 7.0; Value bark2_60822 = Value(array());
{ double i_60826 = 0.0;
for (; (i_60826 <= n3_60821); (i_60826 = (i_60826 + 1.0))) {
(void)({ const Value t137303 = bark2_60822; ({ const Value t137304[] = {listed({Value(({ double t137305 = f9861((i_60826 / n3_60821), bend3_60818); (t137305 - (truthy(i_60826) ? 0.011 : 0.02)); })), Value(((i_60826 / n3_60821) * 0.8))})}; invoke(t137303, NM(5), SITE(91968), t137304, uint32_t(1)); }); });
} }
{ double i_60827 = n3_60821;
for (; (i_60827 >= 0.0); (i_60827 = (i_60827 - 1.0))) {
(void)({ const Value t137307 = bark2_60822; ({ const Value t137308[] = {listed({Value(({ double t137309 = f9861((i_60827 / n3_60821), bend3_60818); (t137309 + (truthy(i_60827) ? 0.011 : 0.02)); })), Value(((i_60827 / n3_60821) * 0.8))})}; invoke(t137307, NM(5), SITE(91969), t137308, uint32_t(1)); }); });
} }
(void)({ const Value t137310 = m3_60819; ({ const Value t137311[] = {bark2_60822}; invoke(t137310, NM(5), SITE(91970), t137311, uint32_t(1)); }); });
double k_60823 = (9.0 + double(i32((num(({ const Value t137312[] = {s2_60817, Value(2.0)}; call(G.hash_29, undefined, t137312, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60828 = 0.0;
for (; (i_60828 < k_60823); (i_60828 = (i_60828 + 1.0))) {
{
double u_60829 = (i_60828 / (k_60823 - 1.0)); Value a2_60830 = ({ Value t137316 = ({ const Value t137314[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_60829)}; call(G.mix_26, undefined, t137314, uint32_t(3)); }); add(t137316, Value((0.14 * (num(({ const Value t137315[] = {s2_60817, Value(i_60828), Value(3.0)}; call(G.hash_29, undefined, t137315, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137317 = m3_60819; ({ const Value t137318[] = {({ const Value t137319[] = {Value(f9861(1.0, bend3_60818)), Value(0.8), a2_60830, Value((0.27 + (0.06 * num(({ const Value t137320[] = {s2_60817, Value(i_60828), Value(4.0)}; call(G.hash_29, undefined, t137320, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_60830)))))), Value(0.035)}; call(G.frond_1931, undefined, t137319, uint32_t(6)); })}; invoke(t137317, NM(5), SITE(91971), t137318, uint32_t(1)); }); });
}
} }
{ double e_60831 = 0.0;
for (; (e_60831 < 3.0); (e_60831 = (e_60831 + 1.0))) {
(void)({ const Value t137322 = m3_60819; ({ const Value t137323[] = {({ const Value t137324[] = {add(s2_60817, Value(e_60831)), Value(({ double t137325 = f9861(1.0, bend3_60818); (t137325 + ((e_60831 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_1930, undefined, t137324, uint32_t(6)); })}; invoke(t137322, NM(5), SITE(91972), t137323, uint32_t(1)); }); });
} }
Value g_60824 = ({ const Value t137326[] = {m3_60819}; call(G.many3_1926, undefined, t137326, uint32_t(1)); });
(void)({ const Value t137327 = bark2_60822; set(g_60824, NM(185), t137327, SITE(91973)); t137327; });
(void)({ const double t137328 = 14.0; set(g_60824, NM(1392), Value(t137328), SITE(91974)); t137328; });
(void)({ const Value t137329 = listed({listed({Value(((bend3_60818 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f9861(1.0, bend3_60818) - 0.02)), Value(0.72)}), listed({Value((f9861(1.0, bend3_60818) - 0.24)), Value(0.68)}), listed({Value((f9861(1.0, bend3_60818) - 0.2)), Value(0.86)}), listed({Value(f9861(1.0, bend3_60818)), Value(1.0)}), listed({Value((f9861(1.0, bend3_60818) + 0.2)), Value(0.88)}), listed({Value((f9861(1.0, bend3_60818) + 0.25)), Value(0.7)}), listed({Value((f9861(1.0, bend3_60818) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_60824, NM(305), t137329, SITE(91975)); t137329; });
return g_60824;
}
// treefern 69898
Value w10012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140718[] = {Value(4.0), ({ const Value t140719[] = {G.treefern_1993}; call(G.mid3_1941, undefined, t140719, uint32_t(1)); })}; call(G.set6_1924, undefined, t140718, uint32_t(2)); });
}
// function 70861
Value w10053(const Call& c) { (void)c;     Value e_62336 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(3.5)})});
}
// side7 72215
Value f10151(double d_63094, Value a2_63088) { 
return ({ const Value t143766 = global(NM(126), SITE(96001)); ({ const Value t143767[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10152, "", 2, {a2_63088, Value(d_63094)}, 2))}; invoke(t143766, NM(127), SITE(96002), t143767, uint32_t(2)); }); });
}
// ground 75271
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value d_64220 = c[0]; 
return ({ const Value t146631[] = {d_64220}; call(G.rice_1923, undefined, t146631, uint32_t(1)); });
}
// q2 76484
Value f10484(double v_64601, double x_64597, double y_64598) { 
double b_64602 = (M_PI * (1.0 - (v_64601 / 6.0)));
return listed({Value((x_64597 + (std::cos(b_64602) * 5.4))), Value(((y_64598 + 6.6) + (std::sin(b_64602) * 4.0)))});
}
// rocket2 76502
Value f10487(double y_64626, Value al_64627, Value c2_64606, Value P14_64612, Value T4_64605) { 
(void)({ const Value t147559 = c2_64606; invoke(t147559, NM(54), SITE(98202), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = al_64627; set(c2_64606, NM(151), t147560, SITE(98203)); t147560; });
(void)({ const Value t147561 = P14_64612; ({ const Value t147562[] = {listed({listed({Value((-2.2)), Value(y_64626)}), listed({Value((-2.2)), Value((y_64626 + 26.0))}), listed({Value(0.0), Value((y_64626 + 32.0))}), listed({Value(2.2), Value((y_64626 + 26.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147563 = T4_64605; ({ const Value t147564[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t147563, NM(197), SITE(98204), t147564, uint32_t(1)); }); })}; invoke(t147561, NM(203), SITE(98205), t147562, uint32_t(2)); }); });
(void)({ const Value t147565 = P14_64612; ({ const Value t147566[] = {listed({listed({Value((-4.0)), Value(y_64626)}), listed({Value((-4.0)), Value((y_64626 + 15.0))}), listed({Value((-3.1)), Value((y_64626 + 17.0))}), listed({Value((-2.2)), Value((y_64626 + 15.0))}), listed({Value((-2.2)), Value(y_64626)})}), ({ const Value t147567 = T4_64605; ({ const Value t147568[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147567, NM(197), SITE(98206), t147568, uint32_t(1)); }); })}; invoke(t147565, NM(203), SITE(98207), t147566, uint32_t(2)); }); });
(void)({ const Value t147569 = P14_64612; ({ const Value t147570[] = {listed({listed({Value(4.0), Value(y_64626)}), listed({Value(4.0), Value((y_64626 + 15.0))}), listed({Value(3.1), Value((y_64626 + 17.0))}), listed({Value(2.2), Value((y_64626 + 15.0))}), listed({Value(2.2), Value(y_64626)})}), ({ const Value t147571 = T4_64605; ({ const Value t147572[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147571, NM(197), SITE(98208), t147572, uint32_t(1)); }); })}; invoke(t147569, NM(203), SITE(98209), t147570, uint32_t(2)); }); });
(void)({ const Value t147573 = c2_64606; invoke(t147573, NM(61), SITE(98210), nullptr, uint32_t(0)); });
return undefined;
}
// season2 78117
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65578 = c[0]; 
Value d_65579 = ({ const Value t150624[] = {K_65578}; call(G.doyOf2_2220, undefined, t150624, uint32_t(1)); });
return Value(({ double t150627 = (1.0 - num(({ const Value t150625[] = {d_65579, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t150625, uint32_t(3)); }))); Jmax(t150627, num(({ const Value t150626[] = {d_65579, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t150626, uint32_t(3)); }))); }));
}
// megayacht 78795
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65751 = c[0]; Value i_65752 = c[1]; Value T4_65753 = c[2]; 
Value P14_65754 = ({ const Value t150927[] = {K_65751, i_65752, T4_65753}; call(G.float_2155, undefined, t150927, uint32_t(3)); }); const Value t150928 = T4_65753; needObject(t150928); Value mat5_65755 = get(t150928, NM(197), SITE(100274)); Value r_65756 = get(t150928, NM(97), SITE(100275)); Value q2_65757 = ({ const Value t150929[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_65755, undefined, t150929, uint32_t(1)); }); Value g_65758 = ({ const Value t150930 = K_65751; ({ const Value t150931[] = {({ const Value t150932 = K_65751; ({ const Value t150933[] = {({ const Value t150934 = get(K_65751, NM(190), SITE(100276)); ({ const Value t150935[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t150934, NM(229), SITE(100277), t150935, uint32_t(1)); }); }), G.WARM15_2210, Value((0.8 * num(({ const Value t150936 = get(K_65751, NM(190), SITE(100278)); ({ const Value t150937[] = {Value(0.4), Value(0.5)}; invoke(t150936, NM(231), SITE(100279), t150937, uint32_t(2)); }); }))))}; invoke(t150932, NM(189), SITE(100280), t150933, uint32_t(3)); }); })}; invoke(t150930, NM(188), SITE(100281), t150931, uint32_t(1)); }); }); Value hull6_65759 = ((Jmod(num(get(i_65752, NM(72), SITE(100282))), 3.0) == 1.0) ? ({ const Value t150938[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_65755, undefined, t150938, uint32_t(1)); }) : q2_65757); double k_65760 = (less(({ const Value t150939[] = {Value(1.0)}; call(r_65756, undefined, t150939, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_65761 = ({ const Value t150940[] = {K_65751, ({ const Value t150941 = P14_65754; ({ const Value t150942[] = {Value(0.0)}; invoke(t150941, NM(76), SITE(100283), t150942, uint32_t(1)); }); }), ({ const Value t150943 = P14_65754; ({ const Value t150944[] = {Value(0.0)}; invoke(t150943, NM(198), SITE(100284), t150944, uint32_t(1)); }); }), Value((num(get(P14_65754, NM(191), SITE(100285))) * k_65760)), get(P14_65754, NM(196), SITE(100286)), Value((less(({ const Value t150945[] = {Value(2.0)}; call(r_65756, undefined, t150945, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t150940, uint32_t(6)); });
if (less(get(get(K_65751, NM(190), SITE(100287)), NM(179), SITE(100288)), Value(0.02), 1)) {
(void)({ const Value t150946[] = {K_65751, ({ const Value t150947 = Q_65761; ({ const Value t150948[] = {Value(0.0)}; invoke(t150947, NM(76), SITE(100289), t150948, uint32_t(1)); }); }), ({ const Value t150949 = Q_65761; ({ const Value t150950[] = {Value(0.0)}; invoke(t150949, NM(198), SITE(100290), t150950, uint32_t(1)); }); }), Value((26.0 * num(get(Q_65761, NM(191), SITE(100291))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_65751, NM(190), SITE(100292)), NM(179), SITE(100293)))))}; call(G.glow2_1917, undefined, t150946, uint32_t(6)); });
}
(void)({ const Value t150951 = Q_65761; ({ const Value t150952[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_65759}; invoke(t150951, NM(456), SITE(100294), t150952, uint32_t(2)); }); });
(void)({ const Value t150953 = Q_65761; ({ const Value t150954[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_65757}; invoke(t150953, NM(204), SITE(100295), t150954, uint32_t(5)); }); });
(void)({ const Value t150955 = Q_65761; ({ const Value t150956[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_65757}; invoke(t150955, NM(203), SITE(100296), t150956, uint32_t(2)); }); });
(void)({ const Value t150957 = Q_65761; ({ const Value t150958[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_65757}; invoke(t150957, NM(203), SITE(100297), t150958, uint32_t(2)); }); });
(void)({ const Value t150959 = Q_65761; ({ const Value t150960[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_65757}; invoke(t150959, NM(203), SITE(100298), t150960, uint32_t(2)); }); });
for (Walk t150961(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t150961.next();) { const Value t150962 = listOf(t150961.now()); Value a2_65762 = element(t150962, 0.0); Value b_65763 = element(t150962, 1.0); Value w_65764 = element(t150962, 2.0);
(void)({ const Value t150963 = Q_65761; ({ const Value t150964[] = {listed({listed({a2_65762, b_65763}), listed({a2_65762, add(b_65763, Value(1.2))}), listed({Value((num(add(a2_65762, w_65764)) - 1.0)), add(b_65763, Value(1.2))}), listed({add(add(a2_65762, w_65764), Value(1.0)), b_65763})}), g_65758, Value(false)}; invoke(t150963, NM(203), SITE(100299), t150964, uint32_t(3)); }); });
}
(void)({ const Value t150965 = Q_65761; ({ const Value t150966[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_65757}; invoke(t150965, NM(203), SITE(100300), t150966, uint32_t(2)); }); });
(void)({ const Value t150967 = Q_65761; ({ const Value t150968[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t150969[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_65755, undefined, t150969, uint32_t(1)); }), Value(1.2)}; invoke(t150967, NM(205), SITE(100301), t150968, uint32_t(3)); }); });
(void)({ const Value t150970 = Q_65761; ({ const Value t150971[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_65757}; invoke(t150970, NM(207), SITE(100302), t150971, uint32_t(4)); }); });
(void)({ const Value t150972 = Q_65761; ({ const Value t150973[] = {({ Arr* t150974 = array(3); t150974->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t150974, ({ const Value t150975[] = {Q_65761, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2257, undefined, t150975, uint32_t(6)); })); t150974->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t150974}; }), ({ const Value t150976[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_65755, undefined, t150976, uint32_t(1)); }), Value(0.9)}; invoke(t150972, NM(205), SITE(100303), t150973, uint32_t(3)); }); });
{ double e_65765 = 0.0;
for (; (e_65765 < 3.0); (e_65765 = (e_65765 + 1.0))) {
(void)({ const Value t150978[] = {K_65751, Q_65761, Value(((-28.0) + (e_65765 * 2.4))), Value(4.7), ({ const Value t150979[] = {({ Value t150981 = G.SHADE_2149; element(t150981, Jmod(num(({ double t150980 = e_65765; add(Value(t150980), get(i_65752, NM(72), SITE(100304))); })), 6.0)); })}; call(mat5_65755, undefined, t150979, uint32_t(1)); }), ({ const Value t150982[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_65755, undefined, t150982, uint32_t(1)); }), Value(double(i32(e_65765) & i32(1.0)))}; call(G.body_2227, undefined, t150978, uint32_t(7)); });
} }
(void)({ const Value t150983[] = {K_65751, Q_65761, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2210}; call(G.lampRow_1966, undefined, t150983, uint32_t(4)); });
return undefined;
}
// tippedhouse 79800
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_66466 = c[0]; Value i_66467 = c[1]; Value T4_66468 = c[2]; 
Value P14_66469 = ({ const Value t153314[] = {K_66466, T4_66468}; call(G.P04_2217, undefined, t153314, uint32_t(2)); }); const Value t153315 = T4_66468; needObject(t153315); Value mat5_66470 = get(t153315, NM(197), SITE(101543)); Value r_66471 = get(t153315, NM(97), SITE(101544)); Value w_66472 = ({ const Value t153316[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_66470, undefined, t153316, uint32_t(1)); }); Value g_66473 = ({ const Value t153317[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_66470, undefined, t153317, uint32_t(1)); }); Value br_66474 = ({ const Value t153318[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_66470, undefined, t153318, uint32_t(1)); });
(void)({ const Value t153319 = P14_66469; ({ const Value t153320[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_66474}; invoke(t153319, NM(203), SITE(101545), t153320, uint32_t(2)); }); });

(void)({ const Value t153321 = P14_66469; ({ const Value t153322[] = {f10754(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_66472}; invoke(t153321, NM(203), SITE(101546), t153322, uint32_t(2)); }); });
(void)({ const Value t153323 = P14_66469; ({ const Value t153324[] = {f10754(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_66472}; invoke(t153323, NM(203), SITE(101547), t153324, uint32_t(2)); }); });
(void)({ const Value t153325 = P14_66469; ({ const Value t153326[] = {({ const Value t153327 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153328[] = {Value(function(w10756, "", 1, {}, 2))}; invoke(t153327, NM(41), SITE(101548), t153328, uint32_t(1)); }); }), w_66472, Value(Jmax(2.0, (0.9 * num(get(P14_66469, NM(191), SITE(101549))))))}; invoke(t153325, NM(205), SITE(101550), t153326, uint32_t(3)); }); });
(void)({ const Value t153329 = P14_66469; ({ const Value t153330[] = {({ const Value t153331 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153332[] = {Value(function(w10757, "", 1, {}, 2))}; invoke(t153331, NM(41), SITE(101551), t153332, uint32_t(1)); }); }), g_66473, Value(1.0)}; invoke(t153329, NM(205), SITE(101552), t153330, uint32_t(3)); }); });
{ double f3_66484 = 0.0;
for (; (f3_66484 < 3.0); (f3_66484 = (f3_66484 + 1.0))) {
for (Walk t153334(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t153334.next();) { Value x_66485 = t153334.now();
(void)({ const Value t153335 = P14_66469; ({ const Value t153336[] = {f10754(listed({listed({Value((num(x_66485) - 0.9)), Value((1.6 + (f3_66484 * 4.0)))}), listed({add(x_66485, Value(0.9)), Value((1.6 + (f3_66484 * 4.0)))}), listed({add(x_66485, Value(0.9)), Value((4.0 + (f3_66484 * 4.0)))}), listed({Value((num(x_66485) - 0.9)), Value((4.0 + (f3_66484 * 4.0)))})})), ({ const Value t153337[] = {K_66466, ({ const Value t153338[] = {get(i_66467, NM(72), SITE(101553)), Value(f3_66484), x_66485}; call(G.hash_29, undefined, t153338, uint32_t(3)); })}; call(G.pane3_1915, undefined, t153337, uint32_t(2)); })}; invoke(t153335, NM(203), SITE(101554), t153336, uint32_t(2)); }); });
}
} }
(void)({ const Value t153339 = P14_66469; ({ const Value t153340[] = {f10754(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_66473}; invoke(t153339, NM(203), SITE(101555), t153340, uint32_t(2)); }); });
(void)({ const Value t153341 = P14_66469; ({ const Value t153342[] = {f10754(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t153343[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_66470, undefined, t153343, uint32_t(1)); })}; invoke(t153341, NM(203), SITE(101556), t153342, uint32_t(2)); }); });
(void)({ const Value t153344 = P14_66469; ({ const Value t153345[] = {listed({f10754(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f10754(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t153346[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_66470, undefined, t153346, uint32_t(1)); }), Value(1.4)}; invoke(t153344, NM(205), SITE(101557), t153345, uint32_t(3)); }); });
(void)({ const Value t153347 = P14_66469; ({ const Value t153348[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t153349[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66470, undefined, t153349, uint32_t(1)); })}; invoke(t153347, NM(204), SITE(101558), t153348, uint32_t(5)); }); });
(void)({ const Value t153350 = P14_66469; ({ const Value t153351[] = {({ Value t153352 = listed({TX(7588), TX(7589)}); element(t153352, double(i32(num(get(i_66467, NM(72), SITE(101559)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t153353[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66470, undefined, t153353, uint32_t(1)); })}; invoke(t153350, NM(60), SITE(101560), t153351, uint32_t(5)); }); });
(void)({ const Value t153354[] = {K_66466, P14_66469, ({ Value t153355 = listed({TX(7588), TX(7589)}); element(t153355, double(i32(num(get(i_66467, NM(72), SITE(101561)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_1911, NM(864), SITE(101562)), Value((less(get(get(K_66466, NM(190), SITE(101563)), NM(179), SITE(101564)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153354, uint32_t(8)); });
if (less(get(get(K_66466, NM(190), SITE(101565)), NM(179), SITE(101566)), Value(0.01), 1)) {
(void)({ const Value t153356[] = {K_66466, ({ const Value t153357 = P14_66469; ({ const Value t153358[] = {Value(0.0)}; invoke(t153357, NM(76), SITE(101567), t153358, uint32_t(1)); }); }), ({ const Value t153359 = P14_66469; ({ const Value t153360[] = {Value(9.0)}; invoke(t153359, NM(198), SITE(101568), t153360, uint32_t(1)); }); }), Value((22.0 * num(get(P14_66469, NM(191), SITE(101569))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_66466, NM(190), SITE(101570)), NM(179), SITE(101571)))))}; call(G.glow2_1917, undefined, t153356, uint32_t(6)); });
}
{ double e_66486 = 0.0;
for (; (e_66486 < 4.0); (e_66486 = (e_66486 + 1.0))) {
(void)({ const Value t153362 = K_66466; ({ const Value t153363[] = {Value(({ double t153364 = (num(get(i_66467, NM(81), SITE(101572))) - 20.0); (t153364 + (e_66486 * 2.2)); })), Value((num(get(i_66467, NM(74), SITE(101573))) - 2.0)), ({ Obj* t153365 = object(5); copyInto(t153365, ({ const Value t153366 = K_66466; ({ const Value t153367[] = {({ Value t153368 = get(i_66467, NM(72), SITE(101574)); add(t153368, Value(e_66486)); })}; invoke(t153366, NM(323), SITE(101575), t153367, uint32_t(1)); }); })); t153365->put(NM(107), Value((truthy(double(i32(e_66486) & i32(1.0))) ? 0.7 : 1.0))); t153365->put(NM(84), ((e_66486 == 2.0) ? TX(940) : TX(48))); t153365->put(NM(85), Value(1.0)); t153365->put(NM(10), ((e_66486 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t153365}; })}; invoke(t153362, NM(96), SITE(101576), t153363, uint32_t(3)); }); });
} }
for (Walk t153369(listed({Value(22.0), Value(28.0)})); t153369.next();) { Value x_66487 = t153369.now();
(void)({ double t153372 = (9.0 + (3.0 * num(({ const Value t153370[] = {x_66487}; call(r_66471, undefined, t153370, uint32_t(1)); })))); double t153373 = double(i32(num(add(get(i_66467, NM(72), SITE(101577)), x_66487))) & i32(1023.0)); f2761(K_66466, P14_66469, x_66487, Value(t153372), Value(t153373), ({ const Value t153371[] = {G.LEAF2_2213}; call(mat5_66470, undefined, t153371, uint32_t(1)); }), undefined); });
}
return undefined;
}
// roomAt 81584
Value w10910(const Call& c) { (void)c;     Value q2_67068 = c[0]; Value s2_67069 = c[1]; 
{ double i_67070 = 0.0;
for (; ({ double t154749 = i_67070; less(Value(t154749), get(q2_67068, NM(1548), SITE(102404)), 0); }); (i_67070 = (i_67070 + 1.0))) {
if ((less(s2_67069, ({ Value t154750 = get(q2_67068, NM(1547), SITE(102405)); element(t154750, i_67070); }), 3) && less(s2_67069, ({ Value t154751 = get(q2_67068, NM(1547), SITE(102406)); element(t154751, (i_67070 + 1.0)); }), 0))) {
return Value(i_67070);
}
} }
return (less(s2_67069, element(get(q2_67068, NM(1547), SITE(102408)), 0.0), 0) ? Value((-1.0)) : get(q2_67068, NM(1548), SITE(102407)));
}
// fresh2 81589
Value w10911(const Call& c) { (void)c;     Value q2_67071 = c[0]; 
return made(SHAPE(1682), {q2_67071, ({ const Value t154752 = get(q2_67071, NM(1547), SITE(102409)); ({ const Value t154753[] = {Value(function(w10912, "", 0, {}, 2))}; invoke(t154752, NM(41), SITE(102410), t154753, uint32_t(1)); }); }), ({ const Value t154754 = get(q2_67071, NM(1547), SITE(102411)); ({ const Value t154755[] = {Value(function(w10913, "", 0, {}, 2))}; invoke(t154754, NM(41), SITE(102412), t154755, uint32_t(1)); }); }), ({ const Value t154756 = global(NM(126), SITE(102413)); ({ const Value t154757[] = {made(SHAPE(9), {get(q2_67071, NM(1548), SITE(102414))}), Value(function(w10914, "", 2, {q2_67071}, 2))}; invoke(t154756, NM(127), SITE(102415), t154757, uint32_t(2)); }); }), ({ const Value t154758[] = {get(q2_67071, NM(1548), SITE(102416))}; construct(global(NM(485), SITE(102417)), t154758, uint32_t(1)); }), ({ const Value t154759[] = {get(q2_67071, NM(1548), SITE(102418))}; construct(global(NM(996), SITE(102419)), t154759, uint32_t(1)); }), ({ const Value t154760 = get(q2_67071, NM(1547), SITE(102420)); ({ const Value t154761[] = {Value(function(w10915, "", 0, {}, 2))}; invoke(t154760, NM(41), SITE(102421), t154761, uint32_t(1)); }); }), construct(global(NM(369), SITE(102422)), nullptr, uint32_t(0)), ({ const Value t154762[] = {lengthOf(get(q2_67071, NM(1547), SITE(102423)), SITE(102424))}; construct(global(NM(1144), SITE(102425)), t154762, uint32_t(1)); }), ({ const Value t154763[] = {lengthOf(get(q2_67071, NM(1547), SITE(102426)), SITE(102427))}; construct(global(NM(1144), SITE(102428)), t154763, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t154764[] = {get(q2_67071, NM(1548), SITE(102429))}; construct(global(NM(485), SITE(102430)), t154764, uint32_t(1)); }), Value(0.0)});
}
// pickItem 83148
Value w11088(const Call& c) { (void)c;     Value sq_67922 = c[0]; Value r_67923 = c[1]; 
Value l_67924 = ({ const Value t156570 = get(sq_67922, NM(413), SITE(103402)); ({ const Value t156571[] = {Value(function(w11089, "", 1, {}, 2))}; invoke(t156570, NM(4), SITE(103403), t156571, uint32_t(1)); }); });
double q2_67925 = (num(r_67923) * num(({ const Value t156572 = l_67924; ({ const Value t156573[] = {Value(function(w11090, "", 2, {}, 2)), Value(0.0)}; invoke(t156572, NM(473), SITE(103404), t156573, uint32_t(2)); }); })));
for (Walk t156574(l_67924); t156574.next();) { Value e_67929 = t156574.now();
if (((q2_67925 = ({ double t156575 = q2_67925; (t156575 - num(element(e_67929, 1.0))); })) < 0.0)) {
return element(e_67929, 0.0);
}
}
return element(element(l_67924, 0.0), 0.0);
}
// function 83255
Value w11093(const Call& c) { (void)c;   const Value s2_67933 = c.fn->held_()[0];  Value i_67934 = c[0]; 
return ({ const Value t156583[] = {({ const Value t156584 = s2_67933; ({ const Value t156585[] = {i_67934, add(i_67934, Value(2.0))}; invoke(t156584, NM(187), SITE(103408), t156585, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103407)), undefined, t156583, uint32_t(2)); });
}
// look 83972
Value w11133(const Call& c) { (void)c;     Value id_68052 = c[0]; 
return ({ Obj* t156790 = object(8); copyInto(t156790, f2916(id_68052)); t156790->put(NM(107), Value(1.0)); t156790->put(NM(623), (truthy(Jmod(num(id_68052), 2.0)) ? TX(1314) : TX(7733))); t156790->put(NM(110), Value(0.0)); t156790->put(NM(103), (truthy(Jmod(num(id_68052), 2.0)) ? TX(7734) : TX(7735))); t156790->put(NM(115), Value(4.0)); t156790->put(NM(116), (truthy(Jmod(num(id_68052), 3.0)) ? TX(2047) : TX(7736))); t156790->put(NM(117), Value(0.0)); Value{t156790}; });
}
// ground 84004
Value w11142(const Call& c) { (void)c;      
return Value((-0.3));
}
// spanIn 85410
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_68155 = c[0]; Value a2_68156 = c[1]; Value b_68157 = c[2]; 
return Value(((({ Value t156928 = ({ const Value t156926 = K_68155; ({ const Value t156927[] = {b_68157, G.Z1_2481}; invoke(t156926, NM(260), SITE(103672), t156927, uint32_t(2)); }); }); less(t156928, Value((num(get(get(K_68155, NM(204), SITE(103673)), NM(0), SITE(103674))) - 60.0)), 1); }) && ({ Value t156931 = ({ const Value t156929 = K_68155; ({ const Value t156930[] = {a2_68156, G.Z1_2481}; invoke(t156929, NM(260), SITE(103675), t156930, uint32_t(2)); }); }); less(t156931, add(get(K_68155, NM(264), SITE(103676)), Value(60.0)), 0); })) || (({ Value t156934 = ({ const Value t156932 = K_68155; ({ const Value t156933[] = {b_68157, G.Z0_2480}; invoke(t156932, NM(260), SITE(103677), t156933, uint32_t(2)); }); }); less(t156934, Value((num(get(get(K_68155, NM(204), SITE(103678)), NM(0), SITE(103679))) - 60.0)), 1); }) && ({ Value t156937 = ({ const Value t156935 = K_68155; ({ const Value t156936[] = {a2_68156, G.Z0_2480}; invoke(t156935, NM(260), SITE(103680), t156936, uint32_t(2)); }); }); less(t156937, add(get(K_68155, NM(264), SITE(103681)), Value(60.0)), 0); }))));
}
// ROOF2 85741
Value w11203(const Call& c) { (void)c;     Value B8_68275 = c[0]; Value w_68276 = c[1]; Value h4_68277 = c[2]; Value sd_68278 = c[3]; 
(void)({ const Value t157260 = B8_68275; ({ const Value t157261[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t157260, NM(204), SITE(103820), t157261, uint32_t(6)); }); });
(void)({ const Value t157262 = B8_68275; ({ const Value t157263[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t157262, NM(204), SITE(103821), t157263, uint32_t(6)); }); });
{ double x_68280 = (-6.0);
for (; (x_68280 < 6.0); (void)(x_68280 = (x_68280 + 3.0))) {
(void)({ const Value t157265 = B8_68275; ({ const Value t157266[] = {listed({listed({Value(x_68280), Value(0.0)}), listed({Value(x_68280), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t157265, NM(195), SITE(103822), t157266, uint32_t(4)); }); });
} }
(void)({ const Value t157267 = B8_68275; ({ const Value t157268[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t157267, NM(195), SITE(103823), t157268, uint32_t(4)); }); });
(void)({ const Value t157269 = B8_68275; ({ const Value t157270[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t157269, NM(204), SITE(103824), t157270, uint32_t(6)); }); });
(void)({ const Value t157271 = B8_68275; ({ const Value t157272[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t157271, NM(204), SITE(103825), t157272, uint32_t(6)); }); });
double y_68279 = 1.5;
if ((Jmod(num(sd_68278), 3.0) == 0.0)) {
{
{ double x_68281 = (-4.6);
for (; (x_68281 < 4.6); (void)(x_68281 = (x_68281 + 0.5))) {
(void)({ const Value t157274 = B8_68275; ({ const Value t157275[] = {Value(x_68281), Value(y_68279), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t157274, NM(204), SITE(103826), t157275, uint32_t(6)); }); });
} }
(void)({ const Value t157276 = B8_68275; ({ const Value t157277[] = {Value((-4.7)), Value((y_68279 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t157276, NM(204), SITE(103827), t157277, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_68278), 3.0) == 1.0)) {
{
(void)({ const Value t157278 = B8_68275; ({ const Value t157279[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.32))}), listed({Value(6.0), Value((y_68279 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t157278, NM(195), SITE(103828), t157279, uint32_t(3)); }); });
(void)({ const Value t157280 = B8_68275; ({ const Value t157281[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.7))}), listed({Value(6.0), Value((y_68279 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t157280, NM(195), SITE(103829), t157281, uint32_t(3)); }); });
for (Walk t157282(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t157282.next();) { Value x_68282 = t157282.now();
(void)({ const Value t157283 = B8_68275; ({ const Value t157284[] = {x_68282, Value(y_68279), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157283, NM(204), SITE(103830), t157284, uint32_t(5)); }); });
}
}
} else {
{ double j_68283 = 0.0;
for (; (j_68283 < 2.0); (j_68283 = (j_68283 + 1.0))) {
{ double i_68284 = 0.0;
for (; ({ double t157287 = i_68284; (t157287 < (9.0 - j_68283)); }); (i_68284 = (i_68284 + 1.0))) {
{
double x_68285 = ({ double t157288 = ((-5.0) + (i_68284 * 1.1)); (t157288 + (j_68283 * 0.55)); }); double Y_68286 = (y_68279 + (j_68283 * 0.36));
(void)({ const Value t157289 = B8_68275; ({ const Value t157290[] = {listed({listed({Value(x_68285), Value(Y_68286)}), listed({Value((x_68285 - 0.1)), Value((Y_68286 + 0.2))}), listed({Value((x_68285 + 0.1)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 0.9)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 1.06)), Value((Y_68286 + 0.18))}), listed({Value((x_68285 + 0.94)), Value(Y_68286)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t157289, NM(203), SITE(103831), t157290, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_68276; undefined; });
(void)({ h4_68277; undefined; });
return undefined;
}
// function 86201
Value w11233(const Call& c) { (void)c;     Value x_68405 = c[0]; 
return listed({listed({x_68405, Value(11.0)}), listed({add(x_68405, Value(3.0)), Value(9.8)})});
}
// species 88069
Value w11370(const Call& c) { (void)c;      
return listed({TX(7771), Value(0.7), Value(3.4)});
}
// down2 88351
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_69321 = c[0]; Value P14_69322 = c[1]; Value t_69323 = c[2]; Value a2_69324 = c[3]; Value top2_69325 = c[4]; Value h4_69326 = c[5]; Value col_69327 = c[6]; Value t159975 = c[7]; if (t159975.undef()) t159975 = Value(700.0); Value w_69328 = t159975; Value t159976 = c[8]; if (t159976.undef()) t159976 = Value(1.08); Value pitch_69329 = t159976; 
if (((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105409)))) < 3.0)) {
return undefined;
}
const Value t159977 = K_69321; needObject(t159977); Value c2_69330 = get(t159977, NM(99), SITE(105410));
(void)({ const Value t159979 = ({ const Value t159978[] = {Value((num(h4_69326) * num(get(P14_69322, NM(191), SITE(105411))))), w_69328}; call(G.JF_2629, undefined, t159978, uint32_t(2)); }); set(c2_69330, NM(48), t159979, SITE(105412)); t159979; });
(void)({ const Value t159980 = TX(34); set(c2_69330, NM(52), t159980, SITE(105413)); t159980; });
(void)({ const Value t159981 = col_69327; set(c2_69330, NM(49), t159981, SITE(105414)); t159981; });
double y_69331 = (num(top2_69325) - (num(h4_69326) * 0.86));
for (Walk t159982(t_69323); t159982.next();) { Value q2_69332 = t159982.now();
{
if (equal(q2_69332, TX(7774))) {
{
(void)({ const Value t159983 = c2_69330; ({ const Value t159984[] = {Value(({ Value t159988 = ({ const Value t159985 = P14_69322; ({ const Value t159986[] = {a2_69324}; invoke(t159985, NM(76), SITE(105415), t159986, uint32_t(1)); }); }); (num(t159988) - ({ double t159987 = (0.05 * num(h4_69326)); (t159987 * num(get(P14_69322, NM(191), SITE(105416)))); })); })), ({ const Value t159989 = P14_69322; ({ const Value t159990[] = {Value(({ double t159991 = y_69331; (t159991 + (num(h4_69326) * 0.78)); }))}; invoke(t159989, NM(198), SITE(105417), t159990, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t159992 = (0.1 * num(h4_69326)); (t159992 * num(get(P14_69322, NM(191), SITE(105418)))); }))), Value(({ double t159993 = (num(h4_69326) * 0.8); (t159993 * num(get(P14_69322, NM(191), SITE(105419)))); }))}; invoke(t159983, NM(235), SITE(105420), t159984, uint32_t(4)); }); });
}
} else {
{
double s2_69333 = (truthy(({ const Value t159994 = G.SMALL3_2637; ({ const Value t159995[] = {q2_69332}; invoke(t159994, NM(241), SITE(105421), t159995, uint32_t(1)); }); })) ? (0.1 * num(h4_69326)) : 0.0);
(void)({ const Value t159996 = c2_69330; ({ const Value t159997[] = {q2_69332, ({ const Value t159998 = P14_69322; ({ const Value t159999[] = {add(a2_69324, Value(s2_69333))}; invoke(t159998, NM(76), SITE(105422), t159999, uint32_t(1)); }); }), ({ const Value t160000 = P14_69322; ({ const Value t160001[] = {Value((y_69331 + s2_69333))}; invoke(t160000, NM(198), SITE(105423), t160001, uint32_t(1)); }); })}; invoke(t159996, NM(53), SITE(105424), t159997, uint32_t(3)); }); });
}
}
(void)(y_69331 = ({ double t160002 = y_69331; (t160002 - (num(h4_69326) * num(pitch_69329))); }));
}
}
(void)({ const Value t160003 = TX(35); set(c2_69330, NM(52), t160003, SITE(105425)); t160003; });
return undefined;
}
// function 88473
Value w11417(const Call& c) { Globals& G = *now_; (void)c;   const Value x_69417 = c.fn->held_()[0]; const Value W6_69426 = c.fn->held_()[1]; const Value R3_69428 = c.fn->held_()[2]; const Value y_69419 = c.fn->held_()[3]; const Value h4_69420 = c.fn->held_()[4];  Value u_69448 = c[0]; 
return listed({listed({Value((num(x_69417) - num(({ const Value t160236[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160236, uint32_t(3)); })))), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))}), listed({add(x_69417, ({ const Value t160237[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160237, uint32_t(3)); })), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))})});
}
// susuki 88627
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69606 = c[0]; 
Value m3_69607 = Value(array());
{ double i_69608 = 0.0;
for (; (i_69608 < 9.0); (i_69608 = (i_69608 + 1.0))) {
{
double a2_69609 = ({ double t160491 = ((-0.5) + (i_69608 / 8.0)); (t160491 + (0.1 * (num(({ const Value t160490[] = {s2_69606, Value(i_69608)}; call(G.hash_29, undefined, t160490, uint32_t(2)); })) - 0.5))); }); double L2_69610 = (0.7 + (0.3 * num(({ const Value t160492[] = {s2_69606, Value(i_69608), Value(2.0)}; call(G.hash_29, undefined, t160492, uint32_t(3)); })))); double x_69611 = ((std::sin(a2_69609) * L2_69610) * 0.8); double y_69612 = (std::cos(a2_69609) * L2_69610);
(void)({ const Value t160493 = m3_69607; ({ const Value t160494[] = {listed({listed({Value(((a2_69609 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_69611 * 0.5)), Value((y_69612 * 0.7))}), listed({Value(x_69611), Value(y_69612)}), listed({Value(((x_69611 * 0.5) + 0.02)), Value((y_69612 * 0.68))}), listed({Value(((a2_69609 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t160493, NM(5), SITE(105649), t160494, uint32_t(1)); }); });
if (truthy(double(i32(i_69608) & i32(1.0)))) {
(void)({ const Value t160495 = m3_69607; ({ const Value t160496[] = {({ const Value t160497[] = {add(s2_69606, Value(i_69608)), Value((x_69611 * 1.06)), Value((y_69612 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t160497, uint32_t(7)); })}; invoke(t160495, NM(5), SITE(105650), t160496, uint32_t(1)); }); });
}
}
} }
return ({ const Value t160498[] = {m3_69607}; call(G.many3_1926, undefined, t160498, uint32_t(1)); });
}
// shine2 90284
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_69945 = c[0]; Value X_69946 = c[1]; Value q2_69947 = c[2]; Value k_69948 = c[3]; 
return ({ const Value t161007[] = {K_69945, null, Value(function(w11511, "", 1, {X_69946, q2_69947, k_69948}, 2))}; call(G.alive_1366, undefined, t161007, uint32_t(3)); });
}
// noticeboard 92011
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_70606 = c[0]; Value i_70607 = c[1]; Value T4_70608 = c[2]; 
Value P14_70609 = ({ const Value t162807[] = {K_70606, T4_70608}; call(G.at6_2743, undefined, t162807, uint32_t(2)); }); Value f3_70610 = ({ const Value t162808[] = {K_70606}; call(G.near6_1913, undefined, t162808, uint32_t(1)); });
(void)({ const Value t162809 = P14_70609; ({ const Value t162810[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t162811[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_70610, undefined, t162811, uint32_t(1)); })}; invoke(t162809, NM(204), SITE(106837), t162810, uint32_t(5)); }); });
(void)({ const Value t162812 = P14_70609; ({ const Value t162813[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t162814[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70610, undefined, t162814, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_70609, NM(191), SITE(106838))))))}; invoke(t162812, NM(205), SITE(106839), t162813, uint32_t(3)); }); });
for (Walk t162815(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(7833)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(7834)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(7835)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2133)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(7836)})})); t162815.next();) { const Value t162816 = listOf(t162815.now()); Value a2_70611 = element(t162816, 0.0); Value b_70612 = element(t162816, 1.0); Value w_70613 = element(t162816, 2.0); Value t_70614 = element(t162816, 3.0);
{
(void)({ const Value t162817 = P14_70609; ({ const Value t162818[] = {a2_70611, b_70612, w_70613, Value(0.84), ({ const Value t162819[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_70610, undefined, t162819, uint32_t(1)); })}; invoke(t162817, NM(204), SITE(106840), t162818, uint32_t(5)); }); });
(void)({ const Value t162820 = P14_70609; ({ const Value t162821[] = {t_70614, add(a2_70611, Value((num(w_70613) / 2.0))), add(b_70612, Value(0.22)), Value(0.46), ({ const Value t162822[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_70610, undefined, t162822, uint32_t(1)); })}; invoke(t162820, NM(60), SITE(106841), t162821, uint32_t(5)); }); });
}
}
(void)({ const Value t162823[] = {K_70606, P14_70609, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t162824[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_70610, undefined, t162824, uint32_t(1)); }), made(SHAPE(1766), {TX(140), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2648, undefined, t162823, uint32_t(8)); });
(void)({ const Value t162825[] = {K_70606, P14_70609, Value(5.4), Value(2.0)}; call(G.lantern_2737, undefined, t162825, uint32_t(4)); });
(void)({ const Value t162826[] = {K_70606, P14_70609, Value(8.4), Value(6.0), TX(2111), ({ const Value t162827[] = {get(i_70607, NM(72), SITE(106842)), Value(6.0)}; call(G.mod2_2693, undefined, t162827, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162826, uint32_t(6)); });
return undefined;
}
// function 92138
Value w11610(const Call& c) { (void)c;     Value __70700 = c[0]; Value e_70701 = c[1]; 
return listed({Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0))), Value(f11609(Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0)))))});
}
// taxirank 92972
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_71243 = c[0]; Value q2_71244 = c[1]; Value T4_71245 = c[2]; 
Value P14_71246 = ({ const Value t164552[] = {K_71243, T4_71245}; call(G.at7_2782, undefined, t164552, uint32_t(2)); });
(void)({ const Value t164553[] = {K_71243, P14_71246, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2793, undefined, t164553, uint32_t(6)); });
(void)({ const Value t164554 = P14_71246; ({ const Value t164555[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t164557 = ({ const Value t164556[] = {K_71243}; call(G.near6_1913, undefined, t164556, uint32_t(1)); }); ({ const Value t164558[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t164557, undefined, t164558, uint32_t(1)); }); }), Value(1.4)}; invoke(t164554, NM(205), SITE(107786), t164555, uint32_t(3)); }); });
(void)({ const Value t164559 = P14_71246; ({ const Value t164560[] = {TX(7883), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t164562 = ({ const Value t164561[] = {K_71243}; call(G.near6_1913, undefined, t164561, uint32_t(1)); }); ({ const Value t164563[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t164562, undefined, t164563, uint32_t(1)); }); })}; invoke(t164559, NM(60), SITE(107787), t164560, uint32_t(5)); }); });
{ double e_71247 = 0.0;
for (; (e_71247 < 2.0); (e_71247 = (e_71247 + 1.0))) {
(void)({ const Value t164565[] = {K_71243, Value(({ double t164566 = (num(get(q2_71244, NM(81), SITE(107788))) - 2.0); (t164566 + (e_71247 * 5.0)); })), get(q2_71244, NM(74), SITE(107789)), TX(2166), Value(1.0), ({ Value t164567 = get(q2_71244, NM(78), SITE(107790)); add(t164567, Value(e_71247)); })}; call(G.park3_2746, undefined, t164565, uint32_t(6)); });
} }
(void)({ const Value t164568 = K_71243; ({ const Value t164569[] = {Value((num(get(q2_71244, NM(81), SITE(107791))) - 5.8)), Value((num(get(q2_71244, NM(74), SITE(107792))) - 0.2)), ({ Obj* t164570 = object(2); copyInto(t164570, ({ const Value t164571 = K_71243; ({ const Value t164572[] = {get(q2_71244, NM(78), SITE(107793))}; invoke(t164571, NM(323), SITE(107794), t164572, uint32_t(1)); }); })); t164570->put(NM(84), TX(46)); Value{t164570}; })}; invoke(t164568, NM(96), SITE(107795), t164569, uint32_t(3)); }); });
return undefined;
}
// bloom2 93555
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_71674 = c[0]; Value q2_71675 = c[1]; Value T4_71676 = c[2]; Value col_71677 = c[3]; Value a2_71678 = c[4]; Value h4_71679 = c[5]; 
Value P14_71680 = ({ const Value t165839[] = {K_71674, T4_71676}; call(G.at7_2782, undefined, t165839, uint32_t(2)); }); Value f3_71681 = ({ const Value t165840[] = {K_71674}; call(G.near6_1913, undefined, t165840, uint32_t(1)); }); double n3_71682 = 60.0; Value l_71683 = Value(array());
{ double e_71684 = 0.0;
for (; (e_71684 < n3_71682); (e_71684 = (e_71684 + 1.0))) {
{
double x_71685 = ((-10.0) + ((20.0 * num(({ double t165843 = e_71684; add(Value(t165843), ({ const Value t165842[] = {get(q2_71675, NM(78), SITE(108513)), Value(e_71684)}; call(G.hash_29, undefined, t165842, uint32_t(2)); })); }))) / n3_71682));
(void)({ const Value t165844 = l_71683; ({ const Value t165845[] = {listed({listed({Value(x_71685), Value(0.0)}), listed({Value((x_71685 + (0.05 * std::sin(({ double t165846 = (num(get(K_71674, NM(94), SITE(108514))) * 1.4); (t165846 + e_71684); }))))), Value((num(h4_71679) * (0.6 + (0.4 * num(({ const Value t165847[] = {get(q2_71675, NM(78), SITE(108515)), Value(e_71684), Value(2.0)}; call(G.hash_29, undefined, t165847, uint32_t(3)); }))))))})})}; invoke(t165844, NM(5), SITE(108516), t165845, uint32_t(1)); }); });
}
} }
(void)({ const Value t165848 = P14_71680; ({ const Value t165849[] = {l_71683, ({ const Value t165850[] = {listed({Value(96.0), Value(132.0), Value(66.0)})}; call(f3_71681, undefined, t165850, uint32_t(1)); }), Value(1.0)}; invoke(t165848, NM(205), SITE(108517), t165849, uint32_t(3)); }); });
if (less(a2_71678, Value(0.05), 1)) {
{
const Value t165851 = K_71674; needObject(t165851); Value c2_71686 = get(t165851, NM(99), SITE(108518));
(void)({ const Value t165858 = ({ const Value t165852 = K_71674; ({ const Value t165853[] = {({ const Value t165854 = K_71674; ({ const Value t165855[] = {({ const Value t165856 = get(K_71674, NM(190), SITE(108519)); ({ const Value t165857[] = {col_71677}; invoke(t165856, NM(229), SITE(108520), t165857, uint32_t(1)); }); }), get(get(K_71674, NM(190), SITE(108521)), NM(62), SITE(108522)), Value(0.12)}; invoke(t165854, NM(189), SITE(108523), t165855, uint32_t(3)); }); }), a2_71678}; invoke(t165852, NM(188), SITE(108524), t165853, uint32_t(2)); }); }); set(c2_71686, NM(49), t165858, SITE(108525)); t165858; });
(void)({ const Value t165859 = c2_71686; invoke(t165859, NM(132), SITE(108526), nullptr, uint32_t(0)); });
for (Walk t165860(l_71683); t165860.next();) { const Value t165861 = listOf(t165860.now()); const Value t165862 = listOf(element(t165861, 1.0)); Value x_71687 = element(t165862, 0.0); Value y_71688 = element(t165862, 1.0);
{
double d_71689 = Jmax(0.8, (0.055 * num(get(P14_71680, NM(191), SITE(108527))))); Value v_71690 = ({ const Value t165863[] = {Value(double(i32((num(x_71687) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2693, undefined, t165863, uint32_t(2)); });
{ double e_71691 = 0.0;
for (; (e_71691 < 4.0); (e_71691 = (e_71691 + 1.0))) {
{
Value X_71692 = ({ const Value t165865 = P14_71680; ({ const Value t165866[] = {add(x_71687, Value((0.1 * ((num(({ const Value t165867[] = {add(Value((e_71691 * 3.0)), v_71690), Value(5.0)}; call(G.mod2_2693, undefined, t165867, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t165865, NM(76), SITE(108528), t165866, uint32_t(1)); }); }); Value Y_71693 = ({ const Value t165868 = P14_71680; ({ const Value t165869[] = {Value((num(y_71688) - (e_71691 * 0.07)))}; invoke(t165868, NM(198), SITE(108529), t165869, uint32_t(1)); }); });
(void)({ const Value t165870 = c2_71686; ({ const Value t165871[] = {add(X_71692, Value(d_71689)), Y_71693}; invoke(t165870, NM(139), SITE(108530), t165871, uint32_t(2)); }); });
(void)({ const Value t165872 = c2_71686; ({ const Value t165873[] = {X_71692, Y_71693, Value(d_71689), Value(0.0), Value(7.0)}; invoke(t165872, NM(146), SITE(108531), t165873, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t165874 = c2_71686; invoke(t165874, NM(134), SITE(108532), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// colourOf 94812
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71975 = c[0]; 
if (!equal(Value(kindOf(f3_71975)), TX(86))) {
return ({ const Value t166358[] = {f3_71975}; call(G.parse_2872, undefined, t166358, uint32_t(1)); });
}
Value q2_71976 = ({ const Value t166359 = G.KNOWN_2870; ({ const Value t166360[] = {f3_71975}; invoke(t166359, NM(147), SITE(108792), t166360, uint32_t(1)); }); });
if (!truthy(q2_71976)) {
{
if (less(get(G.KNOWN_2870, NM(148), SITE(108793)), Value(4000.0), 1)) {
(void)({ const Value t166361 = G.KNOWN_2870; invoke(t166361, NM(149), SITE(108794), nullptr, uint32_t(0)); });
}
(void)({ const Value t166362 = G.KNOWN_2870; ({ const Value t166363[] = {f3_71975, (q2_71976 = ({ const Value t166364[] = {f3_71975}; call(G.parse_2872, undefined, t166364, uint32_t(1)); }))}; invoke(t166362, NM(150), SITE(108795), t166363, uint32_t(2)); }); });
}
}
return q2_71976;
}
// paint_ 95035
Value w11856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72002 = c[0]; Value draw4_72003 = c[1]; 
Value c2_72004 = get(self, NM(351), SITE(108861)); double W6_72005 = 512.0; double H5_72006 = 384.0;
Box* m3_72007 = box(get(at11_72002, NM(191), SITE(108862))); Value box10_72008 = null; double up6_72009 = 0.82;
Box* notes_72010 = box(null); Box* tone3_72011 = box(null); Box* hue2_72012 = box(null); Box* leaf4_72013 = box(null);
Value run9_72014 = Value(function(w11857, "run9", 7, {at11_72002, Value(reinterpret_cast<uint64_t>(leaf4_72013), 0), Value(reinterpret_cast<uint64_t>(hue2_72012), 0), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), draw4_72003, Value(reinterpret_cast<uint64_t>(notes_72010), 0), self}, 2));
if (truthy(get(at11_72002, NM(204), SITE(108863)))) {
{
(void)(box10_72008 = get(get(at11_72002, NM(204), SITE(108864)), NM(169), SITE(108865)));
(void)(m3_72007->v = get(get(at11_72002, NM(204), SITE(108866)), NM(191), SITE(108867)));
}
} else {
if (truthy(get(at11_72002, NM(148), SITE(108868)))) {
{
const Value t166443 = listOf(get(at11_72002, NM(148), SITE(108869))); Value a2_72057 = element(t166443, 0.0); Value b_72058 = element(t166443, 1.0); Value q2_72059 = element(t166443, 2.0);
(void)(m3_72007->v = q2_72059);
(void)(box10_72008 = ({ const Value t166446 = listed({Value(((W6_72005 / 2.0) - ({ double t166444 = (num(a2_72057) / 2.0); (t166444 * num(m3_72007->v)); }))), Value(((H5_72006 * up6_72009) - (num(b_72058) * num(m3_72007->v)))), Value(((W6_72005 / 2.0) + ({ double t166445 = (num(a2_72057) / 2.0); (t166445 * num(m3_72007->v)); }))), Value(((H5_72006 * up6_72009) + (5.0 * num(m3_72007->v))))}); ({ const Value t166447[] = {get(global(NM(39), SITE(108870)), NM(40), SITE(108871))}; invoke(t166446, NM(41), SITE(108872), t166447, uint32_t(1)); }); }));
}
} else {
{ double i_72060 = 0.0;
for (; (i_72060 < 4.0); (i_72060 = (i_72060 + 1.0))) {
{
(void)({ const Value t166449 = self; ({ const Value t166450[] = {Value(true)}; invoke(t166449, NM(254), SITE(108873), t166450, uint32_t(1)); }); });
{ Finally fin_166451([&] {
(void)({ const Value t166452 = self; ({ const Value t166453[] = {Value(false)}; invoke(t166452, NM(254), SITE(108874), t166453, uint32_t(1)); }); });
});
{
(void)({ const Value t166454[] = {c2_72004, Value(W6_72005), Value(H5_72006), m3_72007->v, Value((W6_72005 / 2.0)), Value((H5_72006 * up6_72009)), Value(1.0)}; call(run9_72014, undefined, t166454, uint32_t(7)); });
}
}
(void)(box10_72008 = f3509(c2_72004, W6_72005, H5_72006));
if (!truthy(box10_72008)) {
return null;
}
if (truthy(get(at11_72002, NM(314), SITE(108875)))) {
{
(void)({ Value t166457 = box10_72008; ({ const double t166456 = Jround(((W6_72005 / 2.0) - ({ Value t166455 = get(at11_72002, NM(314), SITE(108876)); (num(t166455) * num(m3_72007->v)); }))); put(t166457, Value(0.0), Value(t166456)); t166456; }); });
(void)({ Value t166460 = box10_72008; ({ const double t166459 = Jround(((W6_72005 / 2.0) + ({ Value t166458 = get(at11_72002, NM(314), SITE(108877)); (num(t166458) * num(m3_72007->v)); }))); put(t166460, Value(2.0), Value(t166459)); t166459; }); });
break;
}
}
bool edge5_72061 = ((less(element(box10_72008, 0.0), Value(1.0), 2) || less(element(box10_72008, 2.0), Value((W6_72005 - 2.0)), 3)) || less(element(box10_72008, 1.0), Value(1.0), 2));
if ((!edge5_72061 || ({ Value t166461 = m3_72007->v; less(t166461, Value((num(get(at11_72002, NM(191), SITE(108878))) * 0.13)), 0); }))) {
break;
}
(void)(m3_72007->v = Value((num(m3_72007->v) * 0.55)));
}
} }
}
}
if (truthy(get(at11_72002, NM(98), SITE(108879)))) {
(void)({ Value t166465 = box10_72008; ({ const double t166464 = ({ Value t166463 = element(box10_72008, 3.0); Jmin(num(t166463), Jround(((H5_72006 * up6_72009) + ({ Value t166462 = get(at11_72002, NM(98), SITE(108880)); (num(t166462) * num(m3_72007->v)); })))); }); put(t166465, Value(3.0), Value(t166464)); t166464; }); });
}
double w_72015 = (({ Value t166466 = element(box10_72008, 2.0); (num(t166466) - num(element(box10_72008, 0.0))); }) + 3.0); double h4_72016 = (({ Value t166467 = element(box10_72008, 3.0); (num(t166467) - num(element(box10_72008, 1.0))); }) + 3.0); Value most_72017 = ({ const Value t166468 = get(at11_72002, NM(929), SITE(108881)); truthy(t166468) ? t166468 : Value(512.0); }); Value tall_72018 = ({ const Value t166469 = get(at11_72002, NM(969), SITE(108882)); truthy(t166469) ? t166469 : most_72017; }); Value k_72019 = ({ const Value t166470 = get(at11_72002, NM(107), SITE(108883)); truthy(t166470) ? t166470 : Value(3.0); }); double TW_72021 = Jround(Jmin(num(most_72017), num(f11863(std::ceil(((w_72015 * num(k_72019)) * 0.8)))))); double TH2_72022 = Jround(Jmin(num(tall_72018), num(f11863(std::ceil(((h4_72016 * num(k_72019)) * 0.8)))))); double kx2_72023 = Jmin((TW_72021 / w_72015), (num(k_72019) * 1.5)); double ky2_72024 = Jmin((TH2_72022 / h4_72016), (num(k_72019) * 1.5)); Value keep4_72025 = made(SHAPE(1781), {box10_72008, m3_72007->v}); Value out7_72026 = ({ const Value t166471 = self; ({ const Value t166472[] = {Value(TW_72021), Value(TH2_72022)}; invoke(t166471, NM(2875), SITE(108884), t166472, uint32_t(2)); }); }); double ox_72027 = (((W6_72005 / 2.0) - num(element(box10_72008, 0.0))) + 1.5); double oy_72028 = (((H5_72006 * up6_72009) - num(element(box10_72008, 1.0))) + 1.5);
Box* text2_72029 = box(Value(false));
Value go4_72030 = Value(function(w11865, "go4", 1, {out7_72026, Value(reinterpret_cast<uint64_t>(text2_72029), 0), run9_72014, Value(w_72015), Value(h4_72016), Value(reinterpret_cast<uint64_t>(m3_72007), 0), Value(ox_72027), Value(oy_72028), Value(kx2_72023), Value(ky2_72024), at11_72002, self}, 2));
Box* form_72031 = box(null);
Value noon_72032 = Value(function(w11868, "noon", 0, {go4_72030, at11_72002, Value(reinterpret_cast<uint64_t>(notes_72010), 0), out7_72026, Value(reinterpret_cast<uint64_t>(m3_72007), 0), Value(ox_72027), Value(TW_72021), Value(kx2_72023), Value(oy_72028), Value(TH2_72022), Value(ky2_72024), Value(reinterpret_cast<uint64_t>(form_72031), 0), self}, 2)); Value fresh4_72033 = ({ const Value t166473 = get(at11_72002, NM(2876), SITE(108885)); !truthy(t166473) ? t166473 : get(at11_72002, NM(1313), SITE(108886)); }); Value first3_72034 = ({ const Value t166474 = fresh4_72033; !truthy(t166474) ? t166474 : get(self, NM(210), SITE(108887)); });
if (truthy(first3_72034)) {
(void)call(noon_72032, undefined, nullptr, uint32_t(0));
}
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t166475 = fresh4_72033; !truthy(t166475) ? t166475 : leaf4_72013->v; }))) {
{
(void)({ const Value t166478 = ({ const Value t166476 = self; ({ const Value t166477[] = {leaf4_72013->v}; invoke(t166476, NM(2877), SITE(108888), t166477, uint32_t(1)); }); }); set(self, NM(210), t166478, SITE(108889)); t166478; });
if (truthy(({ const Value t166479 = get(self, NM(210), SITE(108890)); !truthy(t166479) ? t166479 : Value(!truthy(first3_72034)); }))) {
{
(void)call(noon_72032, undefined, nullptr, uint32_t(0));
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t166480 = get(at11_72002, NM(148), SITE(108891)); !truthy(t166480) ? t166480 : Value(!truthy(f3509(out7_72026, TW_72021, TH2_72022))); }))) {
return null;
}
Value t_72035 = ({ const Value t166481 = get(self, NM(278), SITE(108892)); ({ const Value t166482[] = {Value(TW_72021), Value(TH2_72022)}; invoke(t166481, NM(1283), SITE(108893), t166482, uint32_t(2)); }); });
(void)({ const Value t166483 = get(self, NM(278), SITE(108894)); ({ const Value t166484[] = {t_72035, get(out7_72026, NM(1461), SITE(108895))}; invoke(t166483, NM(134), SITE(108896), t166484, uint32_t(2)); }); });
double X02_72036 = ((-ox_72027) / num(m3_72007->v)); double Y12_72037 = (oy_72028 / num(m3_72007->v)); double sx_72038 = (kx2_72023 * num(m3_72007->v)); double sy_72039 = (ky2_72024 * num(m3_72007->v));
return made(SHAPE(1782), {t_72035, text2_72029->v, notes_72010->v, tone3_72011->v, hue2_72012->v, form_72031->v, m3_72007->v, out7_72026, Value(function(w11869, "pick", 2, {out7_72026, Value(TW_72021), Value(TH2_72022), Value(X02_72036), Value(sx_72038), Value(Y12_72037), Value(sy_72039), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), self}, 2)), keep4_72025, Value(((-ox_72027) / num(m3_72007->v))), Value((((TW_72021 / kx2_72023) - ox_72027) / num(m3_72007->v))), Value((oy_72028 / num(m3_72007->v))), Value(((oy_72028 - (TH2_72022 / ky2_72024)) / num(m3_72007->v))), (truthy(get(at11_72002, NM(310), SITE(108897))) ? f3510(out7_72026, TW_72021, TH2_72022, kx2_72023, ky2_72024, m3_72007->v, ox_72027, oy_72028) : null), Value(function(w11870, "again", 1, {go4_72030, t_72035, out7_72026, self}, 2)), Value(function(w11871, "free", 0, {t_72035, self}, 2))});
}
// glowed 96738
Value f12042(Value f3_72971, Value q2_72972, Value fine_72964) { Globals& G = *now_; 
return ({ const Value t168002[] = {q2_72972, Value(({ double t168003 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_72971, NM(81), SITE(110037))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t168003 + (truthy(fine_72964) ? 0.0 : 0.1)); }))}; call(G.dim3_2958, undefined, t168002, uint32_t(2)); });
}
// function 96741
Value w12046(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72978 = c[0]; 
return element(({ Value t168011 = ({ const Value t168010[] = {f3_72978}; call(P14_72970, undefined, t168010, uint32_t(1)); }); element(t168011, add(j_72973->v, Value(1.0))); }), 1.0);
}
// V3 96826
Value f12082(Value o_73115, Value y03_73116, double T4_73117, double u_73118, Value h4_73020, double into2_73112, Value F6_73025, Value s2_73090, Value pt_73026) { Globals& G = *now_; 
Value y_73119 = ({ const Value t168269[] = {y03_73116, Value(T4_73117), Value(u_73118)}; call(G.mix_26, undefined, t168269, uint32_t(3)); }); double e_73120 = (({ double t168273 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t168270[] = {get(h4_73020, NM(72), SITE(110135)), Value(76.0), Value(((num(o_73115) / 11.0) + 50.0)), Value(((num(y_73119) / 9.0) + ((into2_73112 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t168270, uint32_t(4)); }))))) * 5.0); (t168273 * num(({ const Value t168271[] = {Value(({ Value t168272 = add(o_73115, Value(2.3)); Jhypot(num(t168272), (num(y_73119) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t168271, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_73118) * 5.0))); Value g2_73121 = ({ const Value t168274[] = {add(s2_73090, Value((into2_73112 * e_73120)))}; call(F6_73025, undefined, t168274, uint32_t(1)); });
return listed({({ const Value t168275[] = {g2_73121, o_73115, y_73119}; call(pt_73026, undefined, t168275, uint32_t(3)); }), listed({add(o_73115, Value(e_73120)), y_73119}), Value(e_73120)});
}
// function 96871
Value w12088(const Call& c) { (void)c;   const Value hits2_73170 = c.fn->held_()[0];  Value what_73171 = c[0]; Value e_73172 = c[1]; 
if ((!equal(what_73171, TX(1965)) && !equal(what_73171, TX(1278)))) {
(void)({ const Value t168301 = hits2_73170; ({ const Value t168302[] = {listed({what_73171, e_73172})}; invoke(t168301, NM(5), SITE(110148), t168302, uint32_t(1)); }); });
}
return undefined;
}
// tube 97112
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73490 = c[0]; Value h4_73491 = c[1]; Value Q_73492 = c[2]; Value l_73493 = c[3]; const Value t168702 = c[4]; needObject(t168702); Value z_73494 = get(t168702, NM(74), SITE(110392)); Value H5_73495 = get(t168702, NM(176), SITE(110393)); Value a2_73496 = c[5]; Value b_73497 = c[6]; 
const Value t168703 = k_73490; needObject(t168703); Value L2_73498 = get(t168703, NM(190), SITE(110394)); Value F6_73499 = get(t168703, NM(247), SITE(110395)); Value pt_73500 = get(t168703, NM(2903), SITE(110396)); Value band5_73501 = get(t168703, NM(537), SITE(110397)); Value sc_73502 = get(t168703, NM(1153), SITE(110398)); Value fine_73503 = get(t168703, NM(801), SITE(110399)); Value o_73504 = Value(function(w12146, "o", 1, {Q_73492, z_73494, self}, 2)); Value m3_73505 = ({ const Value t168704 = l_73493; ({ const Value t168705[] = {Value(function(w12147, "", 1, {h4_73491}, 2))}; invoke(t168704, NM(4), SITE(110400), t168705, uint32_t(1)); }); }); Value st4_73506 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at11_73507 = Value(function(w12148, "at11", 3, {pt_73500}, 2));
if (less(lengthOf(m3_73505, SITE(110401)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168706(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_73506}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_73506}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t168706.next();) { const Value t168707 = listOf(t168706.now()); Value e_73513 = element(t168707, 0.0); Value y02_73514 = element(t168707, 1.0); Value y12_73515 = element(t168707, 2.0); Value q2_73516 = element(t168707, 3.0);
(void)({ const Value t168708[] = {m3_73505, Value(function(w12149, "", 1, {o_73504, e_73513}, 2)), add(H5_73495, y02_73514), Value(function(w12150, "", 1, {o_73504, e_73513}, 2)), add(H5_73495, y12_73515), q2_73516, get(self, NM(2911), SITE(110402))}; call(band5_73501, undefined, t168708, uint32_t(7)); });
}
(void)({ const Value t168709[] = {m3_73505, Value(function(w12151, "", 1, {o_73504}, 2)), Value((num(H5_73495) - 0.5)), Value(function(w12152, "", 1, {o_73504}, 2)), Value((num(H5_73495) - 0.5)), ({ const Value t168710[] = {st4_73506, Value(0.5)}; call(G.dim3_2958, undefined, t168710, uint32_t(2)); }), get(self, NM(2911), SITE(110403))}; call(band5_73501, undefined, t168709, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(110404)))) {
{ double i_73521 = 0.0;
for (; ({ double t168712 = (i_73521 + 1.0); less(Value(t168712), lengthOf(m3_73505, SITE(110405)), 0); }); (i_73521 = (i_73521 + 1.0))) {
{
Value f3_73522 = ({ const Value t168713[] = {element(m3_73505, i_73521)}; call(F6_73499, undefined, t168713, uint32_t(1)); }); Value g_73523 = ({ const Value t168714[] = {element(m3_73505, (i_73521 + 1.0))}; call(F6_73499, undefined, t168714, uint32_t(1)); });
for (Walk t168715(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t168715.next();) { const Value t168716 = listOf(t168715.now()); Value x02_73524 = element(t168716, 0.0); Value y02_73525 = element(t168716, 1.0); Value x12_73526 = element(t168716, 2.0); Value y12_73527 = element(t168716, 3.0);
(void)({ const Value t168717 = self; ({ const Value t168718[] = {({ const Value t168719[] = {f3_73522, add(({ const Value t168720[] = {f3_73522}; call(o_73504, undefined, t168720, uint32_t(1)); }), x02_73524), add(H5_73495, y02_73525)}; call(pt_73500, undefined, t168719, uint32_t(3)); }), ({ const Value t168721[] = {g_73523, add(({ const Value t168722[] = {g_73523}; call(o_73504, undefined, t168722, uint32_t(1)); }), x02_73524), add(H5_73495, y02_73525)}; call(pt_73500, undefined, t168721, uint32_t(3)); }), ({ const Value t168723[] = {g_73523, add(({ const Value t168724[] = {g_73523}; call(o_73504, undefined, t168724, uint32_t(1)); }), x12_73526), add(H5_73495, y12_73527)}; call(pt_73500, undefined, t168723, uint32_t(3)); }), ({ const Value t168725[] = {f3_73522, add(({ const Value t168726[] = {f3_73522}; call(o_73504, undefined, t168726, uint32_t(1)); }), x12_73526), add(H5_73495, y12_73527)}; call(pt_73500, undefined, t168725, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t168717, NM(805), SITE(110406), t168718, uint32_t(6)); }); });
}
}
} }
}
{ double s2_73528 = (std::ceil((num(a2_73496) / 46.0)) * 46.0);
for (; less(Value(s2_73528), b_73497, 0); (void)(s2_73528 = (s2_73528 + 46.0))) {
if ((({ double t168728 = s2_73528; less(Value(t168728), add(get(h4_73491, NM(100), SITE(110407)), Value(14.0)), 1); }) && ({ double t168729 = s2_73528; (t168729 < (num(get(h4_73491, NM(169), SITE(110408))) - 14.0)); }))) {
{
Value p_73529 = ({ const Value t168730[] = {Value(s2_73528)}; call(F6_73499, undefined, t168730, uint32_t(1)); });
(void)({ const Value t168731 = sc_73502; ({ const Value t168732[] = {L2_73498, p_73529, at11_73507, ({ const Value t168733[] = {p_73529}; call(o_73504, undefined, t168733, uint32_t(1)); }), Value((truthy(fine_73503) ? 0.9 : 1.6)), Value(((num(H5_73495) - 0.5) + 0.4)), Value(0.9), st4_73506, Value((-0.4)), get(self, NM(2911), SITE(110409))}; invoke(t168731, NM(849), SITE(110410), t168732, uint32_t(10)); }); });
for (Walk t168734(listed({Value((-1.0)), Value(1.0)})); t168734.next();) { Value e_73530 = t168734.now();
(void)({ const Value t168735 = L2_73498; ({ const Value t168736[] = {({ const Value t168737[] = {p_73529, ({ const Value t168738[] = {p_73529}; call(o_73504, undefined, t168738, uint32_t(1)); }), Value((num(H5_73495) - 4.4))}; call(pt_73500, undefined, t168737, uint32_t(3)); }), ({ const Value t168739[] = {p_73529, ({ Value t168741 = ({ const Value t168740[] = {p_73529}; call(o_73504, undefined, t168740, uint32_t(1)); }); add(t168741, Value((num(e_73530) * 0.5))); }), Value((num(H5_73495) - 4.4))}; call(pt_73500, undefined, t168739, uint32_t(3)); }), ({ const Value t168742[] = {p_73529, ({ Value t168744 = ({ const Value t168743[] = {p_73529}; call(o_73504, undefined, t168743, uint32_t(1)); }); add(t168744, Value((num(e_73530) * 3.4))); }), Value((num(H5_73495) - 0.5))}; call(pt_73500, undefined, t168742, uint32_t(3)); }), ({ const Value t168745[] = {p_73529, ({ Value t168747 = ({ const Value t168746[] = {p_73529}; call(o_73504, undefined, t168746, uint32_t(1)); }); add(t168747, Value((num(e_73530) * 2.4))); }), Value((num(H5_73495) - 0.5))}; call(pt_73500, undefined, t168745, uint32_t(3)); }), ({ const Value t168748[] = {st4_73506, Value(0.8)}; call(G.dim3_2958, undefined, t168748, uint32_t(2)); }), get(self, NM(2911), SITE(110411))}; invoke(t168735, NM(1588), SITE(110412), t168736, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 97115
Value w12150(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73518 = c[0]; 
return add(({ const Value t168753[] = {f3_73518}; call(o_73504, undefined, t168753, uint32_t(1)); }), e_73513);
}
// drop 97364
Value w12226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(110719)))) {
(void)({ const Value t169135 = get(get(self, NM(1122), SITE(110720)), NM(278), SITE(110721)); ({ const Value t169136[] = {get(self, NM(93), SITE(110722))}; invoke(t169135, NM(896), SITE(110723), t169136, uint32_t(1)); }); });
}
(void)({ const Value t169137 = null; set(self, NM(93), t169137, SITE(110724)); t169137; });
return undefined;
}
// curled 97866
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value r_74138 = c[0]; 
if ((((less(lengthOf(get(r_74138, NM(571), SITE(111148)), SITE(111149)), Value(8.0), 0) || ({ Value t169578 = get(r_74138, NM(155), SITE(111150)); less(t169578, Value((0.95 * num(get(r_74138, NM(32), SITE(111151))))), 1); })) || ({ Value t169579 = get(r_74138, NM(155), SITE(111152)); less(t169579, Value((0.22 * num(get(r_74138, NM(32), SITE(111153))))), 0); })) || ({ Value t169580 = get(r_74138, NM(38), SITE(111154)); less(t169580, Value((0.5 * num(get(r_74138, NM(423), SITE(111155))))), 1); }))) {
return Value(false);
}
Value p_74139 = ({ const Value t169581[] = {get(r_74138, NM(571), SITE(111156))}; call(G.ccw_2993, undefined, t169581, uint32_t(1)); }); Value b_74140 = ({ const Value t169582[] = {p_74139, ({ Value t169583 = get(r_74138, NM(598), SITE(111157)); add(t169583, Value((0.03 * num(get(r_74138, NM(155), SITE(111158)))))); })}; call(G.span5_2980, undefined, t169582, uint32_t(2)); });
if ((!truthy(b_74140) || ({ double t169585 = ({ Value t169584 = element(b_74140, 1.0); (num(t169584) - num(element(b_74140, 0.0))); }); (t169585 < (0.93 * num(get(r_74138, NM(32), SITE(111159))))); }))) {
return Value(false);
}
double n3_74141 = 0.0;
{ double i_74142 = 0.0;
for (; ({ double t169587 = i_74142; less(Value(t169587), lengthOf(p_74139, SITE(111160)), 0); }); (i_74142 = (i_74142 + 1.0))) {
{
Value a2_74143 = element(p_74139, i_74142); Value c2_74144 = element(p_74139, ({ double t169588 = (i_74142 + 1.0); Jmod(t169588, num(lengthOf(p_74139, SITE(111161)))); })); Value e_74145 = element(p_74139, ({ double t169589 = (i_74142 + 2.0); Jmod(t169589, num(lengthOf(p_74139, SITE(111162)))); })); Value u_74146 = listed({Value(({ Value t169590 = element(c2_74144, 0.0); (num(t169590) - num(element(a2_74143, 0.0))); })), Value(({ Value t169591 = element(c2_74144, 1.0); (num(t169591) - num(element(a2_74143, 1.0))); }))}); Value v_74147 = listed({Value(({ Value t169592 = element(e_74145, 0.0); (num(t169592) - num(element(c2_74144, 0.0))); })), Value(({ Value t169593 = element(e_74145, 1.0); (num(t169593) - num(element(c2_74144, 1.0))); }))});
if ((({ double t169603 = ({ double t169596 = ({ Value t169594 = element(u_74146, 0.0); (num(t169594) * num(element(v_74147, 1.0))); }); (t169596 - ({ Value t169595 = element(u_74146, 1.0); (num(t169595) * num(element(v_74147, 0.0))); })); }); (t169603 / ({ const double t169602 = ({ Value t169601 = ({ const Value t169597 = global(NM(39), SITE(111163)); ({ Arr* t169598 = array(1); spread(t169598, u_74146); const Value t169598r = invoke(t169597, NM(1650), SITE(111164), t169598->a, uint32_t(t169598->n)); keep(t169598); t169598r; }); }); (num(t169601) * num(({ const Value t169599 = global(NM(39), SITE(111165)); ({ Arr* t169600 = array(1); spread(t169600, v_74147); const Value t169600r = invoke(t169599, NM(1650), SITE(111166), t169600->a, uint32_t(t169600->n)); keep(t169600); t169600r; }); }))); }); truthy(t169602) ? t169602 : 1.0; })); }) < (-0.08))) {
(n3_74141 = (n3_74141 + 1.0));
}
}
} }
return Value((n3_74141 > 1.0));
}
// boards 98871
Value w12320(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3095;
}
// inBri 100236
Value f12411(Value s2_74639, Value bri_74617) { 
return ({ const Value t170841 = bri_74617; ({ const Value t170842[] = {Value(function(w12412, "", 1, {s2_74639}, 2))}; invoke(t170841, NM(326), SITE(112086), t170842, uint32_t(1)); }); });
}
// drive 101485
Value w12597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75713 = c[0]; Value a2_75714 = c[1]; Value dt_75715 = c[2]; 
(void)({ const Value t172976 = s2_75713; set(self, NM(6), t172976, SITE(114329)); t172976; });
(void)({ const Value t172977 = a2_75714; set(self, NM(1204), t172977, SITE(114330)); t172977; });
Value F6_75716 = get(self, NM(2971), SITE(114331));
if (!truthy(F6_75716)) {
return undefined;
}
double k_75717 = Jmin(1.0, (num(dt_75715) / 25.0)); double k4_75718 = Jmin(1.0, (num(dt_75715) / 4.0)); double vz_75719 = (num(({ const Value t172981 = ({ Value t172979; t172979 = ({ const Value t172980 = get(self, NM(1261), SITE(114332)); if (t172980.none()) goto L172978; element(t172980, 1.0); }); L172978: t172979; }); truthy(t172981) ? t172981 : Value(0.0); })) * num(dt_75715));
for (Walk t172982(F6_75716); t172982.next();) { const Value t172983 = listOf(t172982.now()); Value id_75720 = element(t172983, 0.0); Value e_75721 = element(t172983, 1.0);
{
(void)({ const Value t172984 = e_75721; const Value t172986 = get(t172984, NM(571), SITE(114333)); const Value t172987 = add(t172986, Value(({ double t172988 = (num(s2_75713) - num(get(e_75721, NM(81), SITE(114334)))); (t172988 / num(get(e_75721, NM(142), SITE(114335)))); }))); set(t172984, NM(571), t172987, SITE(114336)); t172987; });
(void)({ const Value t172990 = ({ const Value t172989[] = {get(e_75721, NM(571), SITE(114337))}; call(G.lifeOf_3134, undefined, t172989, uint32_t(1)); }); set(e_75721, NM(839), t172990, SITE(114338)); t172990; });
(void)({ const Value t172991 = self; ({ const Value t172992[] = {e_75721, Value((num(s2_75713) - num(get(e_75721, NM(81), SITE(114339))))), dt_75715, a2_75714}; invoke(t172991, NM(2425), SITE(114340), t172992, uint32_t(4)); }); });
if (truthy(vz_75719)) {
{
(void)({ const Value t172993 = self; ({ const Value t172994[] = {e_75721, Value(vz_75719), Value(0.0), a2_75714}; invoke(t172993, NM(2425), SITE(114341), t172994, uint32_t(4)); }); });
(void)({ const Value t172995 = s2_75713; set(e_75721, NM(81), t172995, SITE(114342)); t172995; });
}
}
(void)({ const Value t172996 = e_75721; const Value t172998 = get(t172996, NM(1353), SITE(114343)); const Value t172999 = add(t172998, Value((num(get(e_75721, NM(894), SITE(114344))) * k_75717))); set(t172996, NM(1353), t172999, SITE(114345)); t172999; });
(void)({ const Value t173000 = e_75721; const Value t173002 = get(t173000, NM(894), SITE(114346)); const double t173003 = (num(t173002) - (num(get(e_75721, NM(894), SITE(114347))) * k_75717)); set(t173000, NM(894), Value(t173003), SITE(114348)); t173003; });
(void)({ const Value t173004 = e_75721; const Value t173006 = get(t173004, NM(74), SITE(114349)); const Value t173007 = add(t173006, Value((num(get(e_75721, NM(508), SITE(114350))) * k_75717))); set(t173004, NM(74), t173007, SITE(114351)); t173007; });
(void)({ const Value t173008 = e_75721; const Value t173010 = get(t173008, NM(508), SITE(114352)); const double t173011 = (num(t173010) - (num(get(e_75721, NM(508), SITE(114353))) * k_75717)); set(t173008, NM(508), Value(t173011), SITE(114354)); t173011; });
(void)({ const Value t173012 = e_75721; const Value t173014 = get(t173012, NM(32), SITE(114355)); const Value t173015 = add(t173014, Value((({ Value t173016 = get(e_75721, NM(2985), SITE(114356)); (num(t173016) - num(get(e_75721, NM(32), SITE(114357)))); }) * k4_75718))); set(t173012, NM(32), t173015, SITE(114358)); t173015; });
(void)({ const Value t173017 = e_75721; const Value t173019 = get(t173017, NM(155), SITE(114359)); const Value t173020 = add(t173019, Value((({ Value t173021 = get(e_75721, NM(2714), SITE(114360)); (num(t173021) - num(get(e_75721, NM(155), SITE(114361)))); }) * k4_75718))); set(t173017, NM(155), t173020, SITE(114362)); t173020; });
(void)({ const Value t173022 = e_75721; const Value t173024 = get(t173022, NM(1202), SITE(114363)); const Value t173025 = add(t173024, Value((({ Value t173026 = get(e_75721, NM(2986), SITE(114364)); (num(t173026) - num(get(e_75721, NM(1202), SITE(114365)))); }) * k4_75718))); set(t173022, NM(1202), t173025, SITE(114366)); t173025; });
(void)({ const Value t173027 = e_75721; const Value t173029 = get(t173027, NM(80), SITE(114367)); const Value t173030 = add(t173029, Value(({ double t173033 = ((-num(dt_75715)) * 0.16); Jmax(t173033, ({ double t173032 = (num(dt_75715) * 0.16); Jmin(t173032, ({ Value t173031 = get(e_75721, NM(171), SITE(114368)); (num(t173031) - num(get(e_75721, NM(80), SITE(114369)))); })); })); }))); set(t173027, NM(80), t173030, SITE(114370)); t173030; });
if (truthy(({ const Value t173038 = get(e_75721, NM(2984), SITE(114371)); !truthy(t173038) ? t173038 : Value(less(({ const Value t173034 = e_75721; const Value t173036 = get(t173034, NM(191), SITE(114372)); const Value t173037 = add(t173036, Value((num(dt_75715) / 1.8))); set(t173034, NM(191), t173037, SITE(114373)); t173037; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t173039 = get(e_75721, NM(2984), SITE(114374)); set(e_75721, NM(93), t173039, SITE(114375)); t173039; });
(void)({ const Value t173040 = null; set(e_75721, NM(2984), t173040, SITE(114376)); t173040; });
(void)({ const double t173041 = 0.0; set(e_75721, NM(191), Value(t173041), SITE(114377)); t173041; });
}
}
if (((!truthy(get(e_75721, NM(171), SITE(114378))) && less(get(e_75721, NM(80), SITE(114379)), Value(0.004), 0)) || less(get(e_75721, NM(571), SITE(114380)), Value(1.02), 1))) {
(void)({ const Value t173042 = F6_75716; ({ const Value t173043[] = {id_75720}; invoke(t173042, NM(471), SITE(114381), t173043, uint32_t(1)); }); });
}
}
}
return undefined;
}
// nose 103077
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76075 = c[0]; 
(void)f4036(P14_76075, TX(8026), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173716 = P14_76075; ({ const Value t173717[] = {({ const Value t173718[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3163, undefined, t173718, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t173716, NM(1709), SITE(114745), t173717, uint32_t(4)); }); });
(void)({ const Value t173719 = P14_76075; ({ const Value t173720[] = {TX(1711), TX(8027)}; invoke(t173719, NM(217), SITE(114746), t173720, uint32_t(2)); }); });
Value d_76076 = ({ const Value t173721[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_3164, undefined, t173721, uint32_t(7)); });
(void)({ const Value t173722[] = {P14_76075, d_76076, Value(55.0), Value(65.0)}; call(G.hole2_3187, undefined, t173722, uint32_t(4)); });
(void)({ const Value t173723[] = {P14_76075, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3186, undefined, t173723, uint32_t(6)); });
(void)({ const Value t173724[] = {P14_76075, ({ const Value t173725[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_3164, undefined, t173725, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3187, undefined, t173724, uint32_t(4)); });
(void)({ const Value t173726 = P14_76075; ({ const Value t173727[] = {({ const Value t173728[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3163, undefined, t173728, uint32_t(4)); }), TX(1408)}; invoke(t173726, NM(169), SITE(114747), t173727, uint32_t(2)); }); });
(void)f4048(P14_76075, 66.0, 32.0, 3.5);
return undefined;
}
// back 103346
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76119 = c[0]; 
(void)({ const Value t173964[] = {P14_76119, TX(8030)}; call(G.line5_3185, undefined, t173964, uint32_t(2)); });
(void)({ const Value t173965 = P14_76119; ({ const Value t173966[] = {({ const Value t173967[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173967, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t173965, NM(156), SITE(114818), t173966, uint32_t(4)); }); });
(void)({ const Value t173968 = P14_76119; ({ const Value t173969[] = {({ const Value t173970[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173970, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t173968, NM(154), SITE(114819), t173969, uint32_t(3)); }); });
(void)({ const Value t173971[] = {P14_76119, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8031), Value(true), Value(2.2)}; call(G.lam_5878, undefined, t173971, uint32_t(5)); });
(void)({ const Value t173972 = P14_76119; ({ const Value t173973[] = {TX(1405), ({ const Value t173974[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173974, uint32_t(5)); })}; invoke(t173972, NM(217), SITE(114820), t173973, uint32_t(2)); }); });
(void)({ const Value t173975 = P14_76119; ({ const Value t173976[] = {({ const Value t173977[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173977, uint32_t(5)); }), TX(8024)}; invoke(t173975, NM(169), SITE(114821), t173976, uint32_t(2)); }); });
return undefined;
}
// back 104632
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76347 = c[0]; 
(void)({ const Value t175474[] = {P14_76347, ({ const Value t175475[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175475, uint32_t(1)); }), Value(function(w12808, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175474, uint32_t(3)); });
for (Walk t175476(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175476.next();) { Value x_76348 = t175476.now();
(void)({ const Value t175477[] = {P14_76347, ({ const Value t175478[] = {Value((num(x_76348) - 32.0)), Value(146.0), add(x_76348, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3162, undefined, t175478, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3205, undefined, t175477, uint32_t(5)); });
}
for (Walk t175479(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175479.next();) { Value x_76349 = t175479.now();
(void)({ const Value t175480 = P14_76347; ({ const Value t175481[] = {({ const Value t175482[] = {Value((num(x_76349) - 34.6)), Value(143.4), add(x_76349, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3162, undefined, t175482, uint32_t(5)); }), Value(1.6), TX(2349), Value(0.8)}; invoke(t175480, NM(156), SITE(115237), t175481, uint32_t(4)); }); });
}
(void)({ const Value t175483[] = {P14_76347, ({ const Value t175484[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3162, undefined, t175484, uint32_t(4)); }), Value(function(w12809, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175483, uint32_t(3)); });
for (Walk t175485(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t175485.next();) { Value x_76351 = t175485.now();
(void)({ const Value t175486 = P14_76347; ({ const Value t175487[] = {({ const Value t175488[] = {Value((num(x_76351) - 16.0)), Value(52.0), add(x_76351, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175488, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175486, NM(156), SITE(115238), t175487, uint32_t(4)); }); });
}
(void)f4035(P14_76347, TX(23), Value(100.0), 122.0, 6.4, TX(1407), undefined);
(void)f4035(P14_76347, TX(1711), Value(84.0), 122.0, 5.0, TX(1407), undefined);
(void)({ const Value t175489 = P14_76347; ({ const Value t175490[] = {TX(2329), ({ const Value t175491[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3163, undefined, t175491, uint32_t(3)); })}; invoke(t175489, NM(217), SITE(115239), t175490, uint32_t(2)); }); });
(void)({ const Value t175492 = P14_76347; ({ const Value t175493[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t175492, NM(542), SITE(115240), t175493, uint32_t(4)); }); });
(void)({ const Value t175494 = P14_76347; ({ const Value t175495[] = {({ const Value t175496[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3162, undefined, t175496, uint32_t(5)); }), TX(2304)}; invoke(t175494, NM(154), SITE(115241), t175495, uint32_t(2)); }); });
(void)({ const Value t175497 = P14_76347; ({ const Value t175498[] = {TX(1405), ({ const Value t175499[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3162, undefined, t175499, uint32_t(5)); })}; invoke(t175497, NM(217), SITE(115242), t175498, uint32_t(2)); }); });
return undefined;
}
// function 104639
Value w12809(const Call& c) { (void)c;   const Value P14_76347 = c.fn->held_()[0];   
for (Walk t175506(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t175506.next();) { Value x_76350 = t175506.now();
(void)f4025(P14_76347, x_76350, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// back 106111
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76618 = c[0]; 
(void)f4081(P14_76618);
(void)({ const Value t176862[] = {P14_76618, ({ const Value t176863[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3161, undefined, t176863, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3205, undefined, t176862, uint32_t(5)); });
(void)({ const Value t176864[] = {P14_76618, ({ const Value t176865[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3162, undefined, t176865, uint32_t(4)); }), Value(function(w12922, "", 0, {P14_76618}, 2))}; call(G.inside7_3169, undefined, t176864, uint32_t(3)); });
(void)({ const Value t176866 = P14_76618; ({ const Value t176867[] = {TX(8215), Value(2.2), TX(1408), Value(1.0)}; invoke(t176866, NM(156), SITE(115650), t176867, uint32_t(4)); }); });
(void)({ const Value t176868 = P14_76618; ({ const Value t176869[] = {({ const Value t176870[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t176870, uint32_t(5)); }), TX(2304)}; invoke(t176868, NM(154), SITE(115651), t176869, uint32_t(2)); }); });
(void)({ const Value t176871 = P14_76618; ({ const Value t176872[] = {({ const Value t176873[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176873, uint32_t(5)); }), TX(1408)}; invoke(t176871, NM(169), SITE(115652), t176872, uint32_t(2)); }); });
(void)({ const Value t176874 = P14_76618; ({ const Value t176875[] = {({ const Value t176876[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176876, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176874, NM(169), SITE(115653), t176875, uint32_t(3)); }); });
Value F6_76619 = ({ const Value t176877[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176877, uint32_t(5)); });
(void)({ const Value t176878 = P14_76618; ({ const Value t176879[] = {F6_76619, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t176878, NM(154), SITE(115654), t176879, uint32_t(2)); }); });
(void)({ const Value t176880 = P14_76618; ({ const Value t176881[] = {F6_76619, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176880, NM(192), SITE(115655), t176881, uint32_t(4)); }); });
for (Walk t176882(listed({Value(34.0)})); t176882.next();) { Value x_76620 = t176882.now();
{
(void)({ const Value t176883 = P14_76618; ({ const Value t176884[] = {glue({TX(2295), x_76620, TX(8216), add(x_76620, Value(10.0)), TX(8217)}), Value(5.0), TX(2317), Value(1.0)}; invoke(t176883, NM(1709), SITE(115656), t176884, uint32_t(4)); }); });
(void)({ const Value t176885 = P14_76618; ({ const Value t176886[] = {glue({TX(2295), add(x_76620, Value(1.6)), TX(8216), add(x_76620, Value(11.6)), TX(8217)}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176885, NM(1709), SITE(115657), t176886, uint32_t(4)); }); });
(void)({ const Value t176887 = P14_76618; ({ const Value t176888[] = {({ const Value t176889[] = {add(x_76620, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3163, undefined, t176889, uint32_t(3)); }), TX(2304)}; invoke(t176887, NM(169), SITE(115658), t176888, uint32_t(2)); }); });
}
}
(void)({ const Value t176890 = P14_76618; ({ const Value t176891[] = {({ const Value t176892[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3163, undefined, t176892, uint32_t(3)); }), TX(2317)}; invoke(t176890, NM(154), SITE(115659), t176891, uint32_t(2)); }); });
(void)({ const Value t176893 = P14_76618; ({ const Value t176894[] = {({ const Value t176895[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3163, undefined, t176895, uint32_t(3)); }), TX(1408)}; invoke(t176893, NM(154), SITE(115660), t176894, uint32_t(2)); }); });
(void)({ const Value t176896 = P14_76618; ({ const Value t176897[] = {TX(8218), Value(5.0), TX(2317), Value(1.0)}; invoke(t176896, NM(156), SITE(115661), t176897, uint32_t(4)); }); });
(void)({ const Value t176898 = P14_76618; ({ const Value t176899[] = {TX(8219), Value(1.2), TX(1408), Value(0.5)}; invoke(t176898, NM(156), SITE(115662), t176899, uint32_t(4)); }); });
(void)({ const Value t176900 = P14_76618; ({ const Value t176901[] = {({ const Value t176902[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3163, undefined, t176902, uint32_t(3)); }), TX(2304)}; invoke(t176900, NM(154), SITE(115663), t176901, uint32_t(2)); }); });
(void)({ const Value t176903 = P14_76618; ({ const Value t176904[] = {({ const Value t176905[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3162, undefined, t176905, uint32_t(5)); }), TX(2317)}; invoke(t176903, NM(154), SITE(115664), t176904, uint32_t(2)); }); });
(void)({ const Value t176906 = P14_76618; ({ const Value t176907[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t176906, NM(542), SITE(115665), t176907, uint32_t(4)); }); });
(void)({ const Value t176908 = P14_76618; ({ const Value t176909[] = {({ const Value t176910[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3162, undefined, t176910, uint32_t(5)); }), TX(1408)}; invoke(t176908, NM(169), SITE(115666), t176909, uint32_t(2)); }); });
(void)({ const Value t176911 = P14_76618; ({ const Value t176912[] = {TX(23), ({ const Value t176913[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176913, uint32_t(5)); })}; invoke(t176911, NM(217), SITE(115667), t176912, uint32_t(2)); }); });
(void)({ const Value t176914 = P14_76618; ({ const Value t176915[] = {TX(1711), ({ const Value t176916[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176916, uint32_t(5)); })}; invoke(t176914, NM(217), SITE(115668), t176915, uint32_t(2)); }); });
(void)({ const Value t176917[] = {P14_76618, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3207, undefined, t176917, uint32_t(7)); });
return undefined;
}
// nose 106928
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76783 = c[0]; 
(void)({ const Value t178004 = P14_76783; ({ const Value t178005[] = {({ const Value t178006[] = {({ const Value t178007[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3165, undefined, t178007, uint32_t(5)); })}; call(G.shell2_3167, undefined, t178006, uint32_t(1)); }), TX(1408), Value(0.34)}; invoke(t178004, NM(154), SITE(116050), t178005, uint32_t(3)); }); });
(void)({ const Value t178008 = P14_76783; ({ const Value t178009[] = {TX(8303), Value(3.6), TX(2336), Value(1.0)}; invoke(t178008, NM(1709), SITE(116051), t178009, uint32_t(4)); }); });
(void)({ const Value t178010[] = {P14_76783, Value(30.0), Value(12.0)}; call(G.tyre_3263, undefined, t178010, uint32_t(3)); });
Value f3_76784 = ({ const Value t178011[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3161, undefined, t178011, uint32_t(6)); });
(void)({ const Value t178012 = P14_76783; ({ const Value t178013[] = {f3_76784, TX(1430)}; invoke(t178012, NM(154), SITE(116052), t178013, uint32_t(2)); }); });
(void)({ const Value t178014 = P14_76783; ({ const Value t178015[] = {f3_76784, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178014, NM(192), SITE(116053), t178015, uint32_t(4)); }); });
(void)({ const Value t178016 = P14_76783; ({ const Value t178017[] = {f3_76784, Value(0.6), TX(2299), Value(0.7)}; invoke(t178016, NM(156), SITE(116054), t178017, uint32_t(4)); }); });
(void)({ const Value t178018 = P14_76783; ({ const Value t178019[] = {({ const Value t178020[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3163, undefined, t178020, uint32_t(4)); }), TX(1408)}; invoke(t178018, NM(154), SITE(116055), t178019, uint32_t(2)); }); });
(void)({ const Value t178021 = P14_76783; ({ const Value t178022[] = {TX(166), ({ const Value t178023[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3162, undefined, t178023, uint32_t(5)); })}; invoke(t178021, NM(217), SITE(116056), t178022, uint32_t(2)); }); });
(void)({ const Value t178024 = P14_76783; ({ const Value t178025[] = {TX(1711), ({ const Value t178026[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t178026, uint32_t(4)); })}; invoke(t178024, NM(217), SITE(116057), t178025, uint32_t(2)); }); });
(void)({ const Value t178027 = P14_76783; ({ const Value t178028[] = {TX(8304), Value(3.0), TX(2304), Value(1.0)}; invoke(t178027, NM(156), SITE(116058), t178028, uint32_t(4)); }); });
if (!truthy(get(get(P14_76783, NM(80), SITE(116059)), NM(514), SITE(116060)))) {
{
(void)({ const Value t178029 = P14_76783; ({ const Value t178030[] = {TX(8305), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t178029, NM(1709), SITE(116061), t178030, uint32_t(4)); }); });
(void)({ const Value t178031 = P14_76783; ({ const Value t178032[] = {({ const Value t178033[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3163, undefined, t178033, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t178031, NM(169), SITE(116062), t178032, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 107040
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76797 = c[0]; 
(void)f4086(P14_76797, Value(1.0));
(void)({ const Value t178127[] = {P14_76797, TX(166), ({ const Value t178128[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178128, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178127, uint32_t(3)); });
(void)({ const Value t178129[] = {P14_76797, TX(1711), ({ const Value t178130[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178130, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178129, uint32_t(3)); });
return undefined;
}
// nose 107120
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76809 = c[0]; 
(void)({ Value t178211 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4056(P14_76809, t178211, TX(35), made(SHAPE(1884), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t178212 = P14_76809; ({ const Value t178213[] = {({ const Value t178214[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3161, undefined, t178214, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178212, NM(1710), SITE(116110), t178213, uint32_t(4)); }); });
(void)({ const Value t178215[] = {P14_76809, TX(166), ({ const Value t178216[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t178216, uint32_t(4)); })}; call(G.strip2_3279, undefined, t178215, uint32_t(3)); });
(void)({ const Value t178217[] = {P14_76809, TX(1711), ({ const Value t178218[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3162, undefined, t178218, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178217, uint32_t(3)); });
(void)({ const Value t178219 = P14_76809; ({ const Value t178220[] = {({ const Value t178221[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t178221, uint32_t(5)); }), TX(2349)}; invoke(t178219, NM(154), SITE(116111), t178220, uint32_t(2)); }); });
return undefined;
}
// first 107388
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76865 = c[0]; 
(void)({ const Value t178471[] = {P14_76865, Value(0.0), Value(217.0)}; call(G.beacon2_3283, undefined, t178471, uint32_t(3)); });
return undefined;
}
// rear 107942
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76993 = c[0]; 
Value B8_76994 = ({ const Value t179219[] = {G.S22_3299, TX(8439)}; call(G.hull4_3293, undefined, t179219, uint32_t(2)); });
(void)({ const Value t179220 = P14_76993; ({ const Value t179221[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t179220, NM(513), SITE(116425), t179221, uint32_t(3)); }); });
(void)({ const Value t179222 = P14_76993; ({ const Value t179223[] = {({ const Value t179224[] = {TX(8440)}; call(G.m_3292, undefined, t179224, uint32_t(1)); }), TX(1408)}; invoke(t179222, NM(154), SITE(116426), t179223, uint32_t(2)); }); });
(void)({ const Value t179225 = P14_76993; ({ const Value t179226[] = {B8_76994}; invoke(t179225, NM(154), SITE(116427), t179226, uint32_t(1)); }); });
(void)({ const Value t179227[] = {P14_76993, B8_76994, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3296, undefined, t179227, uint32_t(6)); });
(void)({ const Value t179228 = P14_76993; ({ const Value t179229[] = {({ const Value t179230[] = {TX(8441)}; call(G.m_3292, undefined, t179230, uint32_t(1)); }), TX(1408)}; invoke(t179228, NM(154), SITE(116428), t179229, uint32_t(2)); }); });
(void)({ const Value t179231 = P14_76993; ({ const Value t179232[] = {({ const Value t179233[] = {TX(8442)}; call(G.m_3292, undefined, t179233, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179231, NM(192), SITE(116429), t179232, uint32_t(4)); }); });
(void)({ const Value t179234 = P14_76993; ({ const Value t179235[] = {({ const Value t179236[] = {TX(8443)}; call(G.s_3291, undefined, t179236, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t179234, NM(1710), SITE(116430), t179235, uint32_t(4)); }); });
(void)({ const Value t179237 = P14_76993; ({ const Value t179238[] = {TX(8444), Value(0.5), TX(1408), Value(0.9)}; invoke(t179237, NM(1709), SITE(116431), t179238, uint32_t(4)); }); });
(void)({ const Value t179239 = P14_76993; ({ const Value t179240[] = {({ const Value t179241[] = {TX(8445)}; call(G.s_3291, undefined, t179241, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179239, NM(1710), SITE(116432), t179240, uint32_t(4)); }); });
(void)({ const Value t179242 = P14_76993; ({ const Value t179243[] = {({ const Value t179244[] = {TX(8446)}; call(G.s_3291, undefined, t179244, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179242, NM(1709), SITE(116433), t179243, uint32_t(4)); }); });
(void)({ const Value t179245 = P14_76993; ({ const Value t179246[] = {TX(8447), Value(0.3), TX(2299), Value(0.4)}; invoke(t179245, NM(1709), SITE(116434), t179246, uint32_t(4)); }); });
(void)({ const Value t179247 = P14_76993; ({ const Value t179248[] = {({ const Value t179249[] = {TX(8448)}; call(G.s_3291, undefined, t179249, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179247, NM(1710), SITE(116435), t179248, uint32_t(4)); }); });
Value K_76995 = ({ const Value t179250[] = {TX(8449)}; call(G.m_3292, undefined, t179250, uint32_t(1)); });
(void)({ const Value t179251 = P14_76993; ({ const Value t179252[] = {K_76995, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.32)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179251, NM(192), SITE(116436), t179252, uint32_t(4)); }); });
(void)({ const Value t179253 = P14_76993; ({ const Value t179254[] = {({ const Value t179255[] = {TX(8450)}; call(G.s_3291, undefined, t179255, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179253, NM(156), SITE(116437), t179254, uint32_t(4)); }); });
(void)({ const Value t179256 = P14_76993; ({ const Value t179257[] = {({ const Value t179258[] = {TX(8451)}; call(G.s_3291, undefined, t179258, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t179256, NM(156), SITE(116438), t179257, uint32_t(4)); }); });
(void)({ const Value t179259 = P14_76993; ({ const Value t179260[] = {TX(1405), ({ const Value t179261[] = {TX(8452)}; call(G.m_3292, undefined, t179261, uint32_t(1)); }), TX(8024)}; invoke(t179259, NM(217), SITE(116439), t179260, uint32_t(3)); }); });
Value G14_76996 = ({ const Value t179262[] = {TX(8453)}; call(G.s_3291, undefined, t179262, uint32_t(1)); });
(void)({ const Value t179263 = P14_76993; ({ const Value t179264[] = {G14_76996, TX(1408)}; invoke(t179263, NM(169), SITE(116440), t179264, uint32_t(2)); }); });
{ double q2_76999 = 0.0;
for (; (q2_76999 < 15.0); (q2_76999 = (q2_76999 + 1.0))) {
for (Walk t179266(listed({Value(1.0), Value((-1.0))})); t179266.next();) { Value e_77000 = t179266.now();
{
double x_77001 = (34.0 + (q2_76999 * 2.1)); double y02_77002 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_77001 - 31.0)) * 0.88))); double y12_77003 = 81.6;
if (((y12_77003 - y02_77002) > 1.0)) {
(void)({ const Value t179267 = P14_76993; ({ const Value t179268[] = {glue({TX(2295), Value(x_77001), TX(25), Value((less(e_77000, Value(0.0), 1) ? y02_77002 : y12_77003)), TX(2296), Value(Jmin(66.0, (x_77001 + ((y12_77003 - y02_77002) * 0.7)))), TX(25), Value((less(e_77000, Value(0.0), 1) ? y12_77003 : y02_77002))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t179267, NM(1709), SITE(116441), t179268, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t179269 = P14_76993; ({ const Value t179270[] = {G14_76996, Value(0.35), TX(2299), Value(0.8)}; invoke(t179269, NM(1709), SITE(116442), t179270, uint32_t(4)); }); });
(void)({ const Value t179271 = P14_76993; ({ const Value t179272[] = {({ const Value t179273[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3294, undefined, t179273, uint32_t(3)); }), TX(1408)}; invoke(t179271, NM(169), SITE(116443), t179272, uint32_t(2)); }); });
(void)({ const Value t179274 = P14_76993; ({ const Value t179275[] = {TX(23), ({ const Value t179276[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3294, undefined, t179276, uint32_t(3)); })}; invoke(t179274, NM(217), SITE(116444), t179275, uint32_t(2)); }); });
{ double q2_77004 = 0.0;
for (; (q2_77004 < 24.0); (q2_77004 = (q2_77004 + 1.0))) {
{
double a2_77005 = ((q2_77004 * M_PI) / 12.0); double c2_77006 = std::cos(a2_77005); double t_77007 = std::sin(a2_77005);
(void)({ const Value t179278 = P14_76993; ({ const Value t179279[] = {({ const Value t179280[] = {Value((72.4 + (c2_77006 * 6.0))), Value((81.0 + (t_77007 * 6.0))), Value(0.42)}; call(G.ring3_3294, undefined, t179280, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t179278, NM(169), SITE(116445), t179279, uint32_t(3)); }); });
}
} }
(void)({ const Value t179281 = P14_76993; ({ const Value t179282[] = {TX(1711), ({ const Value t179283[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3294, undefined, t179283, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t179281, NM(217), SITE(116446), t179282, uint32_t(3)); }); });
(void)({ const Value t179284 = P14_76993; ({ const Value t179285[] = {TX(2329), ({ const Value t179286[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3294, undefined, t179286, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t179284, NM(217), SITE(116447), t179285, uint32_t(3)); }); });
(void)({ const Value t179287 = P14_76993; ({ const Value t179288[] = {({ const Value t179289[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3294, undefined, t179289, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t179287, NM(1709), SITE(116448), t179288, uint32_t(4)); }); });
(void)({ const Value t179290[] = {P14_76993, B8_76994, Value(65.0), Value(74.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t179290, uint32_t(6)); });
(void)({ const Value t179291 = P14_76993; ({ const Value t179292[] = {({ const Value t179293[] = {TX(8454)}; call(G.m_3292, undefined, t179293, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t179291, NM(192), SITE(116449), t179292, uint32_t(4)); }); });
(void)({ const Value t179294 = P14_76993; ({ const Value t179295[] = {({ const Value t179296[] = {TX(8455)}; call(G.s_3291, undefined, t179296, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t179294, NM(156), SITE(116450), t179295, uint32_t(4)); }); });
(void)({ const Value t179297 = P14_76993; ({ const Value t179298[] = {({ const Value t179299[] = {TX(8456)}; call(G.s_3291, undefined, t179299, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179297, NM(1709), SITE(116451), t179298, uint32_t(4)); }); });
(void)({ const Value t179300 = P14_76993; ({ const Value t179301[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t179300, NM(542), SITE(116452), t179301, uint32_t(4)); }); });
Value U2_76997 = ({ const Value t179302[] = {TX(8457)}; call(G.m_3292, undefined, t179302, uint32_t(1)); });
(void)({ const Value t179303 = P14_76993; ({ const Value t179304[] = {U2_76997, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t179303, NM(192), SITE(116453), t179304, uint32_t(4)); }); });
(void)({ const Value t179305 = P14_76993; ({ const Value t179306[] = {({ const Value t179307[] = {TX(8458)}; call(G.s_3291, undefined, t179307, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t179305, NM(1709), SITE(116454), t179306, uint32_t(4)); }); });
(void)({ const Value t179308 = P14_76993; ({ const Value t179309[] = {({ const Value t179310[] = {TX(8459)}; call(G.s_3291, undefined, t179310, uint32_t(1)); }), TX(1408)}; invoke(t179308, NM(169), SITE(116455), t179309, uint32_t(2)); }); });
(void)({ const Value t179311 = P14_76993; ({ const Value t179312[] = {({ const Value t179313[] = {TX(8460)}; call(G.s_3291, undefined, t179313, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t179311, NM(1710), SITE(116456), t179312, uint32_t(4)); }); });
{ double x_77008 = 27.0;
for (; (x_77008 < 60.0); (void)(x_77008 = (x_77008 + 2.2))) {
(void)({ const Value t179315 = P14_76993; ({ const Value t179316[] = {glue({TX(2295), Value(x_77008), TX(25), Value(((x_77008 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_77008 - 41.0) * 1.0))))), TX(2296), Value((x_77008 + 1.0)), TX(25), Value((39.0 + ((x_77008 - 27.0) * 0.16)))}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179315, NM(1709), SITE(116457), t179316, uint32_t(4)); }); });
} }
(void)({ const Value t179317 = P14_76993; ({ const Value t179318[] = {({ const Value t179319[] = {TX(8461)}; call(G.s_3291, undefined, t179319, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t179317, NM(1709), SITE(116458), t179318, uint32_t(4)); }); });
for (Walk t179320(listed({Value(20.4), Value(32.6), Value(45.0)})); t179320.next();) { Value x_77009 = t179320.now();
(void)({ const Value t179321 = P14_76993; ({ const Value t179322[] = {glue({TX(2295), x_77009, TX(25), Value((less(x_77009, Value(40.0), 1) ? 30.0 : 35.0)), TX(2296), Value((num(x_77009) * 0.98)), TX(8462)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t179321, NM(1709), SITE(116459), t179322, uint32_t(4)); }); });
}
(void)({ const Value t179323 = P14_76993; ({ const Value t179324[] = {({ const Value t179325[] = {TX(8463)}; call(G.s_3291, undefined, t179325, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t179323, NM(169), SITE(116460), t179324, uint32_t(2)); }); });
(void)({ const Value t179326 = P14_76993; ({ const Value t179327[] = {({ const Value t179328[] = {TX(8464)}; call(G.s_3291, undefined, t179328, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179326, NM(169), SITE(116461), t179327, uint32_t(2)); }); });
(void)({ const Value t179329 = P14_76993; ({ const Value t179330[] = {({ const Value t179331[] = {TX(8464)}; call(G.s_3291, undefined, t179331, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t179329, NM(1710), SITE(116462), t179330, uint32_t(4)); }); });
(void)({ const Value t179332 = P14_76993; ({ const Value t179333[] = {({ const Value t179334[] = {TX(8465)}; call(G.s_3291, undefined, t179334, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179332, NM(1709), SITE(116463), t179333, uint32_t(4)); }); });
Value O2_76998 = ({ const Value t179335[] = {TX(8466)}; call(G.m_3292, undefined, t179335, uint32_t(1)); });
(void)({ const Value t179336 = P14_76993; ({ const Value t179337[] = {({ const Value t179338[] = {TX(8467)}; call(G.m_3292, undefined, t179338, uint32_t(1)); })}; invoke(t179336, NM(154), SITE(116464), t179337, uint32_t(1)); }); });
(void)({ const Value t179339 = P14_76993; ({ const Value t179340[] = {({ const Value t179341[] = {TX(8467)}; call(G.m_3292, undefined, t179341, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.35), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t179339, NM(192), SITE(116465), t179340, uint32_t(4)); }); });
(void)({ const Value t179342 = P14_76993; ({ const Value t179343[] = {O2_76998, TX(1408)}; invoke(t179342, NM(154), SITE(116466), t179343, uint32_t(2)); }); });
(void)({ const Value t179344 = P14_76993; ({ const Value t179345[] = {O2_76998, Value(0.35), TX(2299), Value(0.8)}; invoke(t179344, NM(156), SITE(116467), t179345, uint32_t(4)); }); });
for (Walk t179346(listed({Value(0.0), Value(11.6)})); t179346.next();) { Value x_77010 = t179346.now();
{
(void)({ const Value t179347 = P14_76993; ({ const Value t179348[] = {x_77010, Value(37.4), Value(5.2), Value(5.2), Value(less(x_77010, Value(0.0), 1))}; invoke(t179347, NM(709), SITE(116468), t179348, uint32_t(5)); }); });
(void)({ const Value t179349 = P14_76993; const Value t179350 = element(t179349, (truthy(x_77010) ? TX(8006) : TX(6139))); ({ const Value t179351[] = {({ const Value t179352[] = {x_77010, Value(37.4), Value(4.9)}; call(G.ring3_3294, undefined, t179352, uint32_t(3)); }), Value(0.5), TX(2317), Value(0.9)}; call(t179350, t179349, t179351, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 109097
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77261 = c[0]; 
(void)({ const Value t181679 = P14_77261; ({ const Value t181680[] = {({ const Value t181681[] = {TX(8968)}; call(G.s_3291, undefined, t181681, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181679, NM(154), SITE(117273), t181680, uint32_t(2)); }); });
(void)({ const Value t181682 = P14_77261; ({ const Value t181683[] = {({ const Value t181684[] = {TX(8969)}; call(G.s_3291, undefined, t181684, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181682, NM(154), SITE(117274), t181683, uint32_t(2)); }); });
(void)({ const Value t181685 = P14_77261; ({ const Value t181686[] = {({ const Value t181687[] = {TX(8969)}; call(G.s_3291, undefined, t181687, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t181685, NM(192), SITE(117275), t181686, uint32_t(4)); }); });
(void)({ const Value t181688 = P14_77261; ({ const Value t181689[] = {({ const Value t181690[] = {TX(8970)}; call(G.s_3291, undefined, t181690, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t181688, NM(156), SITE(117276), t181689, uint32_t(4)); }); });
Value R3_77262 = ({ const Value t181691[] = {TX(8971)}; call(G.s_3291, undefined, t181691, uint32_t(1)); });
(void)({ const Value t181692 = P14_77261; ({ const Value t181693[] = {R3_77262, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t181692, NM(154), SITE(117277), t181693, uint32_t(2)); }); });
(void)({ const Value t181694 = P14_77261; ({ const Value t181695[] = {R3_77262, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t181694, NM(192), SITE(117278), t181695, uint32_t(4)); }); });
for (Walk t181696(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t181696.next();) { Value x_77264 = t181696.now();
(void)({ const Value t181697 = P14_77261; ({ const Value t181698[] = {glue({TX(2295), x_77264, TX(8972)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t181697, NM(156), SITE(117279), t181698, uint32_t(4)); }); });
}
Value A3_77263 = ({ const Value t181699[] = {TX(8973)}; call(G.s_3291, undefined, t181699, uint32_t(1)); });
(void)({ const Value t181700 = P14_77261; ({ const Value t181701[] = {A3_77263, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181700, NM(154), SITE(117280), t181701, uint32_t(2)); }); });
(void)({ const Value t181702 = P14_77261; ({ const Value t181703[] = {A3_77263, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t181702, NM(192), SITE(117281), t181703, uint32_t(4)); }); });
(void)({ const Value t181704 = P14_77261; ({ const Value t181705[] = {A3_77263, Value(0.4), TX(1408), Value(0.7)}; invoke(t181704, NM(156), SITE(117282), t181705, uint32_t(4)); }); });
(void)({ const Value t181706 = P14_77261; ({ const Value t181707[] = {({ const Value t181708[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181708, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181706, NM(154), SITE(117283), t181707, uint32_t(2)); }); });
(void)({ const Value t181709 = P14_77261; ({ const Value t181710[] = {({ const Value t181711[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181711, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t181709, NM(192), SITE(117284), t181710, uint32_t(4)); }); });
(void)({ const Value t181712 = P14_77261; ({ const Value t181713[] = {({ const Value t181714[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3294, undefined, t181714, uint32_t(3)); }), TX(1408)}; invoke(t181712, NM(154), SITE(117285), t181713, uint32_t(2)); }); });
(void)({ const Value t181715 = P14_77261; ({ const Value t181716[] = {({ const Value t181717[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181717, uint32_t(3)); }), TX(22)}; invoke(t181715, NM(154), SITE(117286), t181716, uint32_t(2)); }); });
(void)({ const Value t181718 = P14_77261; ({ const Value t181719[] = {({ const Value t181720[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181720, uint32_t(3)); }), TX(1408)}; invoke(t181718, NM(154), SITE(117287), t181719, uint32_t(2)); }); });
(void)({ const Value t181721 = P14_77261; ({ const Value t181722[] = {TX(8974), Value(0.9), TX(1407), Value(1.0)}; invoke(t181721, NM(156), SITE(117288), t181722, uint32_t(4)); }); });
(void)({ const Value t181723 = P14_77261; ({ const Value t181724[] = {({ const Value t181725[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3294, undefined, t181725, uint32_t(3)); }), TX(1408)}; invoke(t181723, NM(154), SITE(117289), t181724, uint32_t(2)); }); });
(void)({ const Value t181726 = P14_77261; ({ const Value t181727[] = {({ const Value t181728[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3294, undefined, t181728, uint32_t(3)); }), TX(1407)}; invoke(t181726, NM(154), SITE(117290), t181727, uint32_t(2)); }); });
for (Walk t181729(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t181729.next();) { const Value t181730 = listOf(t181729.now()); Value x_77265 = element(t181730, 0.0); Value y_77266 = element(t181730, 1.0);
(void)({ const Value t181731 = P14_77261; ({ const Value t181732[] = {({ const Value t181733[] = {x_77265, y_77266, Value(0.5)}; call(G.ring3_3294, undefined, t181733, uint32_t(3)); }), TX(1408)}; invoke(t181731, NM(154), SITE(117291), t181732, uint32_t(2)); }); });
}
for (Walk t181734(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t181734.next();) { Value x_77267 = t181734.now();
{
(void)({ const Value t181735 = P14_77261; ({ const Value t181736[] = {({ const Value t181737[] = {x_77267, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181737, uint32_t(5)); }), TX(1408)}; invoke(t181735, NM(154), SITE(117292), t181736, uint32_t(2)); }); });
(void)({ const Value t181738 = P14_77261; ({ const Value t181739[] = {({ const Value t181740[] = {x_77267, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181740, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181738, NM(156), SITE(117293), t181739, uint32_t(4)); }); });
}
}
(void)({ const Value t181741 = P14_77261; ({ const Value t181742[] = {({ const Value t181743[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3294, undefined, t181743, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t181741, NM(154), SITE(117294), t181742, uint32_t(2)); }); });
(void)({ const Value t181744 = P14_77261; ({ const Value t181745[] = {({ const Value t181746[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181746, uint32_t(3)); }), TX(1408)}; invoke(t181744, NM(154), SITE(117295), t181745, uint32_t(2)); }); });
(void)({ const Value t181747 = P14_77261; ({ const Value t181748[] = {({ const Value t181749[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181749, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t181747, NM(156), SITE(117296), t181748, uint32_t(4)); }); });
(void)({ const Value t181750 = P14_77261; ({ const Value t181751[] = {({ const Value t181752[] = {TX(8975)}; call(G.s_3291, undefined, t181752, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181750, NM(154), SITE(117297), t181751, uint32_t(2)); }); });
(void)({ const Value t181753 = P14_77261; ({ const Value t181754[] = {({ const Value t181755[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181755, uint32_t(5)); }), TX(2317)}; invoke(t181753, NM(154), SITE(117298), t181754, uint32_t(2)); }); });
(void)({ const Value t181756 = P14_77261; ({ const Value t181757[] = {({ const Value t181758[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181758, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t181756, NM(156), SITE(117299), t181757, uint32_t(4)); }); });
(void)({ const Value t181759 = P14_77261; ({ const Value t181760[] = {({ const Value t181761[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181761, uint32_t(3)); }), TX(1407)}; invoke(t181759, NM(154), SITE(117300), t181760, uint32_t(2)); }); });
(void)({ const Value t181762 = P14_77261; ({ const Value t181763[] = {({ const Value t181764[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181764, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(0.62), TX(1551), Value(0.5)}), listed({Value(0.78), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181762, NM(192), SITE(117301), t181763, uint32_t(4)); }); });
(void)({ const Value t181765 = P14_77261; ({ const Value t181766[] = {({ const Value t181767[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181767, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181765, NM(156), SITE(117302), t181766, uint32_t(4)); }); });
(void)({ const Value t181768 = P14_77261; ({ const Value t181769[] = {({ const Value t181770[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3294, undefined, t181770, uint32_t(3)); }), TX(1408)}; invoke(t181768, NM(154), SITE(117303), t181769, uint32_t(2)); }); });
(void)({ const Value t181771 = P14_77261; ({ const Value t181772[] = {({ const Value t181773[] = {TX(8976)}; call(G.s_3291, undefined, t181773, uint32_t(1)); }), TX(1408)}; invoke(t181771, NM(154), SITE(117304), t181772, uint32_t(2)); }); });
(void)({ const Value t181774 = P14_77261; ({ const Value t181775[] = {({ const Value t181776[] = {TX(8977)}; call(G.s_3291, undefined, t181776, uint32_t(1)); }), TX(1408)}; invoke(t181774, NM(154), SITE(117305), t181775, uint32_t(2)); }); });
(void)({ const Value t181777 = P14_77261; ({ const Value t181778[] = {({ const Value t181779[] = {TX(8978)}; call(G.s_3291, undefined, t181779, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181777, NM(154), SITE(117306), t181778, uint32_t(2)); }); });
return undefined;
}
// pillars 110016
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77612 = c[0]; Value s2_77613 = c[1]; Value a2_77614 = c[2]; Value b_77615 = c[3]; Value c2_77616 = c[4]; Value d_77617 = c[5]; Value t183499 = c[6]; if (t183499.undef()) t183499 = TX(1408); Value col_77618 = t183499; 

(void)({ const Value t183500 = P14_77612; ({ const Value t183501[] = {({ const Value t183502[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 28.0)), Value(46.0)}), listed({Value((num(a2_77614) - 11.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183502, uint32_t(1)); }), col_77618}; invoke(t183500, NM(154), SITE(117892), t183501, uint32_t(2)); }); });
(void)({ const Value t183503 = P14_77612; ({ const Value t183504[] = {({ const Value t183505[] = {f13149(listed({listed({c2_77616, Value((-29.0))}), listed({d_77617, Value(46.0)}), listed({add(d_77617, Value(30.0)), Value(46.0)}), listed({add(c2_77616, Value(40.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183505, uint32_t(1)); }), col_77618}; invoke(t183503, NM(154), SITE(117893), t183504, uint32_t(2)); }); });
(void)({ const Value t183506 = P14_77612; ({ const Value t183507[] = {({ const Value t183508[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 4.0)), Value(46.0)}), listed({Value((num(a2_77614) - 2.4)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183508, uint32_t(1)); }), Value((({ double t183509 = (num(a2_77614) * num(s2_77613)); Jmin(t183509, (num(b_77615) * num(s2_77613))); }) - 4.0)), Value((({ double t183510 = (num(a2_77614) * num(s2_77613)); Jmax(t183510, (num(b_77615) * num(s2_77613))); }) + 4.0)), listed({listed({Value(0.0), TX(2318), Value(0.18)}), listed({Value(1.0), TX(2318), Value(0.18)})})}; invoke(t183506, NM(1708), SITE(117894), t183507, uint32_t(4)); }); });
return undefined;
}
// rear 114162
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78607 = c[0]; 
(void)({ const Value t191248 = P14_78607; ({ const Value t191249[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t191248, NM(513), SITE(120677), t191249, uint32_t(3)); }); });
(void)({ const Value t191250 = P14_78607; ({ const Value t191251[] = {TX(10783), TX(1408)}; invoke(t191250, NM(154), SITE(120678), t191251, uint32_t(2)); }); });
(void)({ const Value t191252[] = {P14_78607, ({ const Value t191253[] = {G.S26_3420}; call(G.hull5_3400, undefined, t191253, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1888), {Value(0.34)})}; call(G.shell3_3404, undefined, t191252, uint32_t(5)); });
(void)({ const Value t191254[] = {P14_78607, ({ const Value t191255[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3400, undefined, t191255, uint32_t(1)); }), ({ const Value t191256[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3400, undefined, t191256, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191254, uint32_t(6)); });
(void)({ const Value t191257 = P14_78607; ({ const Value t191258[] = {({ const Value t191259[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3400, undefined, t191259, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.7), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191257, NM(192), SITE(120679), t191258, uint32_t(4)); }); });
(void)({ const Value t191260 = P14_78607; ({ const Value t191261[] = {TX(10784), Value(0.5), TX(2299), Value(0.75)}; invoke(t191260, NM(1709), SITE(120680), t191261, uint32_t(4)); }); });
(void)({ const Value t191262 = P14_78607; ({ const Value t191263[] = {({ const Value t191264[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3400, undefined, t191264, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t191262, NM(192), SITE(120681), t191263, uint32_t(4)); }); });
(void)({ const Value t191265 = P14_78607; ({ const Value t191266[] = {TX(10785), Value(0.4), TX(2299), Value(0.6)}; invoke(t191265, NM(1709), SITE(120682), t191266, uint32_t(4)); }); });
(void)({ const Value t191267 = P14_78607; ({ const Value t191268[] = {({ const Value t191269[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3402, undefined, t191269, uint32_t(5)); }), TX(1408)}; invoke(t191267, NM(154), SITE(120683), t191268, uint32_t(2)); }); });
(void)({ const Value t191270 = P14_78607; ({ const Value t191271[] = {({ const Value t191272[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3403, undefined, t191272, uint32_t(3)); }), TX(2336)}; invoke(t191270, NM(154), SITE(120684), t191271, uint32_t(2)); }); });
(void)({ const Value t191273 = P14_78607; ({ const Value t191274[] = {TX(10786), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t191273, NM(192), SITE(120685), t191274, uint32_t(4)); }); });
(void)({ const Value t191275 = P14_78607; ({ const Value t191276[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t191275, NM(542), SITE(120686), t191276, uint32_t(4)); }); });
(void)({ const Value t191277 = P14_78607; ({ const Value t191278[] = {TX(10787), TX(1408)}; invoke(t191277, NM(169), SITE(120687), t191278, uint32_t(2)); }); });
(void)({ const Value t191279 = P14_78607; ({ const Value t191280[] = {TX(10788), Value(0.7), TX(1407), Value(0.85)}; invoke(t191279, NM(1709), SITE(120688), t191280, uint32_t(4)); }); });
(void)({ const Value t191281 = P14_78607; ({ const Value t191282[] = {TX(10789), Value(0.7), TX(1407), Value(0.85)}; invoke(t191281, NM(1709), SITE(120689), t191282, uint32_t(4)); }); });
(void)({ const Value t191283 = P14_78607; ({ const Value t191284[] = {TX(1711), TX(10790)}; invoke(t191283, NM(217), SITE(120690), t191284, uint32_t(2)); }); });
(void)({ const Value t191285 = P14_78607; ({ const Value t191286[] = {TX(2329), TX(10791)}; invoke(t191285, NM(217), SITE(120691), t191286, uint32_t(2)); }); });
(void)({ const Value t191287 = P14_78607; ({ const Value t191288[] = {TX(10792), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t191287, NM(169), SITE(120692), t191288, uint32_t(2)); }); });
(void)({ const Value t191289 = P14_78607; ({ const Value t191290[] = {TX(10793), Value(0.4), TX(1407), Value(0.55)}; invoke(t191289, NM(1709), SITE(120693), t191290, uint32_t(4)); }); });
(void)({ const Value t191291 = P14_78607; ({ const Value t191292[] = {TX(4490), TX(10794)}; invoke(t191291, NM(217), SITE(120694), t191292, uint32_t(2)); }); });
(void)({ const Value t191293 = P14_78607; ({ const Value t191294[] = {TX(142), TX(10795)}; invoke(t191293, NM(217), SITE(120695), t191294, uint32_t(2)); }); });
(void)({ const Value t191295 = P14_78607; ({ const Value t191296[] = {TX(10796), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191295, NM(169), SITE(120696), t191296, uint32_t(2)); }); });
for (Walk t191297(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t191297.next();) { Value y_78608 = t191297.now();
(void)({ const Value t191298 = P14_78607; ({ const Value t191299[] = {glue({TX(10797), y_78608, TX(10798), y_78608}), Value(0.22), TX(1408), Value(0.28)}; invoke(t191298, NM(1709), SITE(120697), t191299, uint32_t(4)); }); });
}
(void)({ const Value t191300 = P14_78607; ({ const Value t191301[] = {TX(10799), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191300, NM(1710), SITE(120698), t191301, uint32_t(4)); }); });
(void)({ const Value t191302 = P14_78607; ({ const Value t191303[] = {TX(10800), Value(0.7), TX(2299), Value(0.8)}; invoke(t191302, NM(156), SITE(120699), t191303, uint32_t(4)); }); });
(void)({ const Value t191304 = P14_78607; ({ const Value t191305[] = {({ const Value t191306[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3400, undefined, t191306, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t191304, NM(192), SITE(120700), t191305, uint32_t(4)); }); });
(void)({ const Value t191307 = P14_78607; ({ const Value t191308[] = {({ const Value t191309[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3400, undefined, t191309, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t191307, NM(192), SITE(120701), t191308, uint32_t(4)); }); });
(void)({ const Value t191310 = P14_78607; ({ const Value t191311[] = {TX(10801), Value(0.4), TX(2299), Value(0.5)}; invoke(t191310, NM(156), SITE(120702), t191311, uint32_t(4)); }); });
(void)({ const Value t191312 = P14_78607; ({ const Value t191313[] = {TX(10802), Value(0.35), TX(2299), Value(0.3)}; invoke(t191312, NM(156), SITE(120703), t191313, uint32_t(4)); }); });
(void)({ const Value t191314 = P14_78607; ({ const Value t191315[] = {TX(10803), TX(1408)}; invoke(t191314, NM(154), SITE(120704), t191315, uint32_t(2)); }); });
(void)({ const Value t191316 = P14_78607; ({ const Value t191317[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191316, NM(709), SITE(120705), t191317, uint32_t(5)); }); });
(void)({ const Value t191318 = P14_78607; ({ const Value t191319[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191318, NM(709), SITE(120706), t191319, uint32_t(5)); }); });
(void)({ const Value t191320 = P14_78607; ({ const Value t191321[] = {TX(10804), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191320, NM(1710), SITE(120707), t191321, uint32_t(4)); }); });
return undefined;
}
// dash 118006
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79523 = c[0]; 
(void)({ const Value t198136[] = {P14_79523, Value(1.0), Value((-52.0)), Value((-78.0)), Value(122.0), Value(136.0)}; call(G.pillars_3332, undefined, t198136, uint32_t(6)); });
(void)({ const Value t198137 = P14_79523; ({ const Value t198138[] = {({ const Value t198139[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box5_3321, undefined, t198139, uint32_t(5)); }), TX(1408)}; invoke(t198137, NM(154), SITE(123289), t198138, uint32_t(2)); }); });
(void)({ const Value t198140 = P14_79523; ({ const Value t198141[] = {({ const Value t198142[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box5_3321, undefined, t198142, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198140, NM(192), SITE(123290), t198141, uint32_t(4)); }); });
(void)({ const Value t198143 = P14_79523; ({ const Value t198144[] = {({ const Value t198145[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t198145, uint32_t(4)); }), TX(1408)}; invoke(t198143, NM(154), SITE(123291), t198144, uint32_t(2)); }); });
Value d_79524 = ({ const Value t198146[] = {TX(12159)}; call(G.shut_3318, undefined, t198146, uint32_t(1)); });
(void)({ const Value t198147 = P14_79523; ({ const Value t198148[] = {d_79524, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198147, NM(154), SITE(123292), t198148, uint32_t(2)); }); });
(void)({ const Value t198149 = P14_79523; ({ const Value t198150[] = {d_79524, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t198149, NM(192), SITE(123293), t198150, uint32_t(4)); }); });
(void)({ const Value t198151 = P14_79523; ({ const Value t198152[] = {({ const Value t198153[] = {TX(12160)}; call(G.shut_3318, undefined, t198153, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198151, NM(154), SITE(123294), t198152, uint32_t(2)); }); });
(void)({ const Value t198154 = P14_79523; ({ const Value t198155[] = {({ const Value t198156[] = {TX(12161)}; call(G.shut_3318, undefined, t198156, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t198154, NM(192), SITE(123295), t198155, uint32_t(4)); }); });
(void)({ const Value t198157 = P14_79523; ({ const Value t198158[] = {({ const Value t198159[] = {TX(12162)}; call(G.shut_3318, undefined, t198159, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t198157, NM(192), SITE(123296), t198158, uint32_t(4)); }); });
{ double k_79526 = 0.0;
for (; (k_79526 < 6.0); (k_79526 = (k_79526 + 1.0))) {
{
double y_79527 = ((-21.8) - (k_79526 * 2.6)); Value e_79528 = ({ Value t198161 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t198161, k_79526); });
(void)({ const Value t198162 = P14_79523; ({ const Value t198163[] = {glue({TX(12163), Value(y_79527), TX(2296), e_79528, TX(25), Value((y_79527 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t198162, NM(156), SITE(123297), t198163, uint32_t(4)); }); });
(void)({ const Value t198164 = P14_79523; ({ const Value t198165[] = {glue({TX(12163), Value((y_79527 - 0.9)), TX(2296), e_79528, TX(25), Value((y_79527 - 1.4))}), Value(0.5), TX(1408), Value(0.9)}; invoke(t198164, NM(156), SITE(123298), t198165, uint32_t(4)); }); });
}
} }
(void)({ const Value t198166 = P14_79523; ({ const Value t198167[] = {TX(12164), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t198166, NM(156), SITE(123299), t198167, uint32_t(4)); }); });
(void)({ const Value t198168 = P14_79523; ({ const Value t198169[] = {({ const Value t198170[] = {TX(12165)}; call(G.run4_3319, undefined, t198170, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t198168, NM(156), SITE(123300), t198169, uint32_t(4)); }); });
(void)({ const Value t198171 = P14_79523; ({ const Value t198172[] = {({ const Value t198173[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box5_3321, undefined, t198173, uint32_t(5)); }), TX(1408)}; invoke(t198171, NM(154), SITE(123301), t198172, uint32_t(2)); }); });
(void)({ const Value t198174[] = {P14_79523, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t198174, uint32_t(7)); });
(void)({ const Value t198175 = P14_79523; ({ const Value t198176[] = {({ const Value t198177[] = {TX(12166)}; call(G.run4_3319, undefined, t198177, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198175, NM(156), SITE(123302), t198176, uint32_t(4)); }); });
(void)({ const Value t198178 = P14_79523; ({ const Value t198179[] = {({ const Value t198180[] = {TX(12167)}; call(G.shut_3318, undefined, t198180, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t198178, NM(192), SITE(123303), t198179, uint32_t(4)); }); });
(void)({ const Value t198181 = P14_79523; ({ const Value t198182[] = {({ const Value t198183[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box5_3321, undefined, t198183, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198181, NM(154), SITE(123304), t198182, uint32_t(2)); }); });
(void)({ const Value t198184 = P14_79523; ({ const Value t198185[] = {({ const Value t198186[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198186, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198184, NM(154), SITE(123305), t198185, uint32_t(2)); }); });
(void)({ const Value t198187 = P14_79523; ({ const Value t198188[] = {({ const Value t198189[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198189, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198187, NM(154), SITE(123306), t198188, uint32_t(2)); }); });
(void)({ const Value t198190 = P14_79523; ({ const Value t198191[] = {TX(12168), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t198190, NM(156), SITE(123307), t198191, uint32_t(4)); }); });
(void)({ const Value t198192 = P14_79523; ({ const Value t198193[] = {({ const Value t198194[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198194, uint32_t(5)); }), TX(2336)}; invoke(t198192, NM(154), SITE(123308), t198193, uint32_t(2)); }); });
for (Walk t198195(listed({Value(60.0), Value(64.4), Value(80.0)})); t198195.next();) { Value x_79529 = t198195.now();
(void)({ const Value t198196 = P14_79523; ({ const Value t198197[] = {({ const Value t198198[] = {x_79529, Value((-41.6)), Value(1.4)}; call(G.ov2_3320, undefined, t198198, uint32_t(3)); }), TX(1408)}; invoke(t198196, NM(154), SITE(123309), t198197, uint32_t(2)); }); });
}
(void)({ const Value t198199 = P14_79523; ({ const Value t198200[] = {({ const Value t198201[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t198201, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t198199, NM(154), SITE(123310), t198200, uint32_t(3)); }); });
for (Walk t198202(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t198202.next();) { const Value t198203 = listOf(t198202.now()); Value x_79530 = element(t198203, 0.0); Value c3_79531 = element(t198203, 1.0);
{
(void)({ const Value t198204 = P14_79523; ({ const Value t198205[] = {({ const Value t198206[] = {x_79530, Value((-45.0)), Value(1.9)}; call(G.ov2_3320, undefined, t198206, uint32_t(3)); }), TX(1408)}; invoke(t198204, NM(154), SITE(123311), t198205, uint32_t(2)); }); });
(void)({ const Value t198207 = P14_79523; ({ const Value t198208[] = {({ const Value t198209[] = {x_79530, Value((-45.0)), Value(1.4)}; call(G.ov2_3320, undefined, t198209, uint32_t(3)); }), c3_79531}; invoke(t198207, NM(154), SITE(123312), t198208, uint32_t(2)); }); });
}
}
Value c2_79525 = ({ const Value t198210[] = {TX(12169)}; call(G.shut_3318, undefined, t198210, uint32_t(1)); });
(void)({ const Value t198211 = P14_79523; ({ const Value t198212[] = {c2_79525, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t198211, NM(154), SITE(123313), t198212, uint32_t(2)); }); });
(void)({ const Value t198213 = P14_79523; ({ const Value t198214[] = {c2_79525, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198213, NM(192), SITE(123314), t198214, uint32_t(4)); }); });
(void)({ const Value t198215 = P14_79523; ({ const Value t198216[] = {({ const Value t198217[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t198217, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198215, NM(154), SITE(123315), t198216, uint32_t(2)); }); });
(void)({ const Value t198218 = P14_79523; ({ const Value t198219[] = {({ const Value t198220[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198220, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t198218, NM(154), SITE(123316), t198219, uint32_t(3)); }); });
for (Walk t198221(listed({Value(44.4), Value(60.0)})); t198221.next();) { Value x_79532 = t198221.now();
(void)({ const Value t198222 = P14_79523; ({ const Value t198223[] = {({ const Value t198224[] = {x_79532, Value((-55.2)), Value(1.4)}; call(G.ov2_3320, undefined, t198224, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t198222, NM(154), SITE(123317), t198223, uint32_t(2)); }); });
}
(void)({ const Value t198225 = P14_79523; ({ const Value t198226[] = {({ const Value t198227[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box5_3321, undefined, t198227, uint32_t(5)); }), TX(1408)}; invoke(t198225, NM(154), SITE(123318), t198226, uint32_t(2)); }); });
(void)({ const Value t198228 = P14_79523; ({ const Value t198229[] = {({ const Value t198230[] = {TX(12170)}; call(G.shut_3318, undefined, t198230, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t198228, NM(192), SITE(123319), t198229, uint32_t(4)); }); });
(void)({ const Value t198231 = P14_79523; ({ const Value t198232[] = {TX(12171), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t198231, NM(156), SITE(123320), t198232, uint32_t(4)); }); });
(void)({ const Value t198233 = P14_79523; ({ const Value t198234[] = {({ const Value t198235[] = {TX(12172)}; call(G.shut_3318, undefined, t198235, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t198233, NM(192), SITE(123321), t198234, uint32_t(4)); }); });
return undefined;
}
// specOf 119869
Value w13585(const Call& c) { (void)c;     Value o_80255 = c[0]; Value land_80256 = c[1]; 
return (truthy(get(o_80255, NM(1365), SITE(124290))) ? listed({glue({TX(1417), get(o_80255, NM(107), SITE(124273)), TX(102), Value(Jmod(num(({ const Value t201482 = get(o_80255, NM(1), SITE(124274)); truthy(t201482) ? t201482 : Value(0.0); })), 60.0))}), made(SHAPE(1907), {get(o_80255, NM(107), SITE(124275)), Value(Jmod(num(({ const Value t201483 = get(o_80255, NM(1), SITE(124276)); truthy(t201483) ? t201483 : Value(0.0); })), 60.0))})}) : listed({({ const Value t201488 = listed({get(o_80255, NM(107), SITE(124277)), ({ const Value t201484 = get(o_80255, NM(525), SITE(124278)); truthy(t201484) ? t201484 : TX(26); }), get(o_80255, NM(229), SITE(124279)), ({ const Value t201485 = get(o_80255, NM(902), SITE(124280)); truthy(t201485) ? t201485 : TX(26); }), ({ const Value t201486 = get(o_80255, NM(533), SITE(124281)); truthy(t201486) ? t201486 : TX(26); }), ({ const Value t201487 = get(o_80255, NM(537), SITE(124282)); truthy(t201487) ? t201487 : TX(26); })}); ({ const Value t201489[] = {TX(470)}; invoke(t201488, NM(42), SITE(124283), t201489, uint32_t(1)); }); }), made(SHAPE(1908), {get(o_80255, NM(107), SITE(124284)), get(o_80255, NM(525), SITE(124285)), get(o_80255, NM(229), SITE(124286)), get(o_80255, NM(902), SITE(124287)), get(o_80255, NM(533), SITE(124288)), get(o_80255, NM(537), SITE(124289)), land_80256})}));
}
// empty 119921
Value w13594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t201530(get(self, NM(3002), SITE(124326))); t201530.next();) { Value q2_80285 = t201530.now();
(void)({ const Value t201531 = self; ({ Arr* t201532 = array(1); spread(t201532, q2_80285); const Value t201532r = invoke(t201531, NM(935), SITE(124327), t201532->a, uint32_t(t201532->n)); keep(t201532); t201532r; }); });
}
(void)({ const double t201533 = 0.0; set(get(self, NM(3002), SITE(124328)), NM(7), Value(t201533), SITE(124329)); t201533; });
return undefined;
}
// function 120041
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80326 = c[0]; 
return Value((!truthy(({ const Value t201706 = get(i_80326, NM(1660), SITE(124562)); !truthy(t201706) ? t201706 : Value(!truthy(get(i_80326, NM(825), SITE(124563)))); })) && ({ Value t201707 = get(i_80326, NM(76), SITE(124564)); less(t201707, Value((num(get(get(self, NM(524), SITE(124565)), NM(81), SITE(124566))) - 55.0)), 1); })));
}
// function 120766
Value w13694(const Call& c) { (void)c;     Value e_80693 = c[0]; 
return Value(equal(({ Value t202621; t202621 = ({ const Value t202623 = ({ const Value t202622 = e_80693; if (t202622.none()) goto L202620; get(t202622, NM(191), SITE(125403)); }); if (t202623.none()) goto L202620; get(t202623, NM(9), SITE(125404)); }); L202620: t202621; }), TX(7730)));
}
// P14 120898
Value w13707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_80799 = num(c.fn->held_()[0]); const double jr_80798 = num(c.fn->held_()[1]);  Value x_80809 = c[0]; 
return listed({({ const Value t202900 = self; ({ const Value t202901[] = {x_80809, Value(jl_80799), Value(0.24)}; invoke(t202900, NM(6), SITE(125583), t202901, uint32_t(3)); }); }), ({ const Value t202902 = self; ({ const Value t202903[] = {x_80809, Value(jl_80799), Value(6.14)}; invoke(t202902, NM(6), SITE(125584), t202903, uint32_t(3)); }); }), ({ const Value t202904 = self; ({ const Value t202905[] = {x_80809, Value(jr_80798), Value(6.14)}; invoke(t202904, NM(6), SITE(125585), t202905, uint32_t(3)); }); }), ({ const Value t202906 = self; ({ const Value t202907[] = {x_80809, Value(jr_80798), Value(0.24)}; invoke(t202906, NM(6), SITE(125586), t202907, uint32_t(3)); }); })});
}
// at11 121510
Value f13735(Value q2_81085, Value e_81079) { 
return listed({Value(({ Value t203695 = get(q2_81085, NM(0), SITE(126283)); (num(t203695) - num(element(e_81079, 0.0))); })), Value(({ Value t203696 = get(q2_81085, NM(33), SITE(126284)); (num(t203696) - num(element(e_81079, 1.0))); })), Value(({ Value t203697 = get(q2_81085, NM(74), SITE(126285)); (num(t203697) - num(element(e_81079, 2.0))); }))});
}
// function 122274
Value w13811(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_81503 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205297 = get(self, NM(291), SITE(127738)); ({ const Value t205298[] = {st4_81503, s2_81506, time_81511}; invoke(t205297, NM(1914), SITE(127739), t205298, uint32_t(3)); }); });
}
// function 122677
Value w13854(const Call& c) { (void)c;     Value a2_81807 = c[0]; Value b_81808 = c[1]; 
return Value(({ Value t205821 = get(get(element(b_81808, 1.0), NM(80), SITE(128250)), NM(3119), SITE(128251)); (num(t205821) - num(get(get(element(a2_81807, 1.0), NM(80), SITE(128252)), NM(3119), SITE(128253)))); }));
}
// function 123301
Value w13928(const Call& c) { (void)c;   const Value gone2_82127 = c.fn->held_()[0];  Value c2_82129 = c[0]; 
return Value((equal(get(c2_82129, NM(107), SITE(128704)), TX(4721)) && !equal(c2_82129, gone2_82127)));
}
// function 123820
Value w13984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82485 = c.fn->held_()[0];  const Value t207167 = listOf(c[0]); Value b_82487 = element(t207167, 0.0); Value h4_82488 = element(t207167, 1.0); 
return element(({ const Value t207168 = self; ({ const Value t207169[] = {b_82487, h4_82488, o_82485}; invoke(t207168, NM(6), SITE(129441), t207169, uint32_t(3)); }); }), 1.0);
}
// f 123823
Value w13985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82489 = c[0]; Value col_82490 = c[1]; Value t207170 = c[2]; if (t207170.undef()) t207170 = Value(1.0); Value a2_82491 = t207170; Value t207171 = c[3]; if (t207171.undef()) t207171 = Value(0.0); Value o_82492 = t207171; 
(void)({ const Value t207172 = get(self, NM(601), SITE(129442)); ({ const Value t207173[] = {({ const Value t207174 = self; ({ const Value t207175[] = {t_82489, Value(true), o_82492}; invoke(t207174, NM(755), SITE(129443), t207175, uint32_t(3)); }); }), col_82490, a2_82491}; invoke(t207172, NM(154), SITE(129444), t207173, uint32_t(3)); }); });
return undefined;
}
// door 124705
Value w14068(const Call& c) { (void)c;     Value D9_82813 = c[0]; 
(void)({ const Value t208414 = D9_82813; ({ const Value t208415[] = {({ const Value t208416 = D9_82813; ({ const Value t208417[] = {Value(0.0), Value(60.0)}; invoke(t208416, NM(1175), SITE(130064), t208417, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.82)}), listed({Value(0.6), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208414, NM(192), SITE(130065), t208415, uint32_t(2)); }); });
Value I2_82814 = TX(12876);
(void)({ const Value t208418 = D9_82813; ({ const Value t208419[] = {I2_82814, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208418, NM(154), SITE(130066), t208419, uint32_t(2)); }); });
(void)({ const Value t208420 = D9_82813; ({ const Value t208421[] = {I2_82814, listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208420, NM(192), SITE(130067), t208421, uint32_t(2)); }); });
(void)({ const Value t208422 = D9_82813; ({ const Value t208423[] = {I2_82814, Value(0.5), TX(1408), Value(0.8)}; invoke(t208422, NM(306), SITE(130068), t208423, uint32_t(4)); }); });
for (Walk t208424(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t208424.next();) { const Value t208425 = listOf(t208424.now()); Value b_82815 = element(t208425, 0.0); Value h4_82816 = element(t208425, 1.0);
(void)({ const Value t208426 = D9_82813; ({ const Value t208427[] = {({ const Value t208428 = D9_82813; ({ const Value t208429[] = {b_82815, h4_82816, Value(0.6)}; invoke(t208428, NM(40), SITE(130069), t208429, uint32_t(3)); }); }), TX(2336)}; invoke(t208426, NM(154), SITE(130070), t208427, uint32_t(2)); }); });
}
(void)({ const Value t208430 = D9_82813; ({ const Value t208431[] = {TX(12877), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t208430, NM(156), SITE(130071), t208431, uint32_t(5)); }); });
(void)({ const Value t208432 = D9_82813; ({ const Value t208433[] = {({ const Value t208434 = D9_82813; ({ const Value t208435[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t208434, NM(204), SITE(130072), t208435, uint32_t(5)); }); }), TX(1408)}; invoke(t208432, NM(154), SITE(130073), t208433, uint32_t(2)); }); });
(void)({ const Value t208436 = D9_82813; ({ const Value t208437[] = {TX(12878), Value(0.9), TX(2336), Value(1.0), Value(2.0)}; invoke(t208436, NM(156), SITE(130074), t208437, uint32_t(5)); }); });
return undefined;
}
// draw 125622
Value w14138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_82993 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_83049 = c[0]; Value box10_83050 = c[1]; Box* q2_83051 = box(c[2]); 
Value E2_83052 = ({ Value t209491 = G.ENDS_3497; element(t209491, get(q2_83051->v, NM(898), SITE(130665))); }); Value C3_83053 = ({ Value t209493; t209493 = ({ const Value t209494 = E2_83052; if (t209494.none()) goto L209492; get(t209494, NM(3150), SITE(130666)); }); L209492: t209493; });
if (!truthy(C3_83053)) {
return Value(false);
}
Value D9_83054 = ({ const Value t209495[] = {get(q2_83051->v, NM(898), SITE(130667)), C3_83053}; call(G.chief_3633, undefined, t209495, uint32_t(2)); });
{
double up6_83080 = ({ Value t209501 = ({ const Value t209496 = get(C3_83053, NM(603), SITE(130668)); truthy(t209496) ? t209496 : Value(0.0); }); Jmax(num(t209501), ((({ Value t209500 = get(q2_83051->v, NM(423), SITE(130673)); !equal(t209500, ({ 0.0; undefined; })); }) && !truthy(get(E2_83052, NM(605), SITE(130674)))) ? Jmin(8.0, ({ Value t209499 = ({ double t209498 = ({ Value t209497 = get(q2_83051->v, NM(1732), SITE(130669)); (num(t209497) - num(get(box10_83050, NM(33), SITE(130670)))); }); add(Value(t209498), get(q2_83051->v, NM(423), SITE(130671))); }); (num(t209499) / num(get(q2_83051->v, NM(107), SITE(130672)))); })) : 0.0)); });
if ((up6_83080 > 0.0)) {
{
double u_83081 = ((Jround((up6_83080 * 4.0)) / 4.0) * num(get(q2_83051->v, NM(107), SITE(130675))));
(void)(q2_83051->v = ({ Obj* t209502 = object(3); copyInto(t209502, q2_83051->v); t209502->put(NM(1732), Value((num(get(q2_83051->v, NM(1732), SITE(130676))) - u_83081))); t209502->put(NM(142), ({ const Value t209505 = get(q2_83051->v, NM(142), SITE(130677)); !truthy(t209505) ? t209505 : ({ const Value t209503 = get(q2_83051->v, NM(142), SITE(130678)); ({ const Value t209504[] = {Value(function(w14139, "", 1, {Value(u_83081)}, 2))}; invoke(t209503, NM(41), SITE(130679), t209504, uint32_t(1)); }); }); })); Value{t209502}; }));
}
}
}
(void)({ const Value t209506 = get(q2_83051->v, NM(1732), SITE(130680)); set(self, NM(1732), t209506, SITE(130681)); t209506; });
double mid6_83055 = ({ double t209509 = (num(get(box10_83050, NM(32), SITE(130682))) / 2.0); (t209509 - ({ Value t209508 = ({ const Value t209507[] = {get(q2_83051->v, NM(898), SITE(130683)), box10_83050, get(q2_83051->v, NM(107), SITE(130684))}; call(G.aside3_3670, undefined, t209507, uint32_t(3)); }); (num(t209508) * num(get(q2_83051->v, NM(107), SITE(130685)))); })); }); Value d_83056 = get(q2_83051->v, NM(2306), SITE(130686)); double W6_83057 = Jround((num(get(box10_83050, NM(32), SITE(130687))) * num(d_83056))); Value at11_83058 = (truthy(get(q2_83051->v, NM(142), SITE(130690))) ? element(get(q2_83051->v, NM(142), SITE(130688)), 1.0) : get(q2_83051->v, NM(1732), SITE(130689))); Value tall_83059 = (truthy(get(q2_83051->v, NM(142), SITE(130695))) ? Value(({ Value t209511 = ({ Value t209510 = get(box10_83050, NM(155), SITE(130691)); add(t209510, element(get(q2_83051->v, NM(142), SITE(130692)), 1.0)); }); (num(t209511) - num(element(get(q2_83051->v, NM(142), SITE(130693)), 0.0))); })) : get(box10_83050, NM(155), SITE(130694))); double H5_83060 = Jround((num(tall_83059) * num(d_83056))); double k_83061 = (num(get(q2_83051->v, NM(107), SITE(130696))) * num(d_83056)); double hy2_83062 = (num(at11_83058) * num(d_83056)); Value l_83063 = ({ const Value t209512 = get(q2_83051->v, NM(233), SITE(130697)); ({ const Value t209513[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t209512, NM(229), SITE(130698), t209513, uint32_t(1)); }); }); Value now3_83064 = ({ const Value t209514 = global(NM(997), SITE(130699)); invoke(t209514, NM(907), SITE(130700), nullptr, uint32_t(0)); }); double glow3_83065 = ({ Value t209518 = ({ const Value t209515 = get(q2_83051->v, NM(218), SITE(130701)); truthy(t209515) ? t209515 : Value(0.0); }); (num(t209518) * num(({ const Value t209516[] = {Value((num(({ const Value t209517 = get(get(q2_83051->v, NM(233), SITE(130702)), NM(179), SITE(130703)); truthy(t209517) ? t209517 : Value(0.0); })) * 1.5))}; call(G.clamp12_3666, undefined, t209516, uint32_t(1)); }))); }); Value O2_83066 = get(self, NM(1992), SITE(130704));
(void)({ const Value t209519 = O2_83066; ({ const Value t209520[] = {get(q2_83051->v, NM(898), SITE(130705)), get(q2_83051->v, NM(2072), SITE(130706)), ({ const Value t209521 = get(q2_83051->v, NM(2160), SITE(130707)); truthy(t209521) ? t209521 : Value(1.0); }), C3_83053}; invoke(t209519, NM(150), SITE(130708), t209520, uint32_t(4)); }); });
Value tight2_83067 = ({ const Value t209524 = ({ const Value t209523 = get(q2_83051->v, NM(1288), SITE(130709)); !truthy(t209523) ? t209523 : Value(!truthy(({ const Value t209522[] = {box10_83050}; call(G.upright2_3669, undefined, t209522, uint32_t(1)); }))); }); !truthy(t209524) ? t209524 : Value(!truthy(get(E2_83052, NM(605), SITE(130710)))); }); Value hid_83068 = (truthy(tight2_83067) ? Value(function(w14140, "", 1, {C3_83053, Value(mid6_83055), Value(reinterpret_cast<uint64_t>(q2_83051), 0), box10_83050}, 2)) : null); Value key7_83069 = ({ const Value t209531 = listed({tight2_83067, get(q2_83051->v, NM(898), SITE(130711)), Value(W6_83057), Value(H5_83060), Value(Jround(hy2_83062)), ({ const Value t209525 = Value(k_83061); ({ const Value t209526[] = {Value(2.0)}; invoke(t209525, NM(145), SITE(130712), t209526, uint32_t(1)); }); }), get(get(q2_83051->v, NM(229), SITE(130713)), NM(99), SITE(130714)), ({ const Value t209528 = ({ const Value t209527 = get(get(q2_83051->v, NM(229), SITE(130715)), NM(38), SITE(130716)); truthy(t209527) ? t209527 : get(get(q2_83051->v, NM(229), SITE(130717)), NM(472), SITE(130718)); }); truthy(t209528) ? t209528 : TX(26); }), get(O2_83066, NM(167), SITE(130719)), ({ const Value t209529 = O2_83066; ({ const Value t209530[] = {get(q2_83051->v, NM(93), SITE(130720)), Value(glow3_83065)}; invoke(t209529, NM(723), SITE(130721), t209530, uint32_t(2)); }); })}); invoke(t209531, NM(42), SITE(130722), nullptr, uint32_t(0)); }); bool far6_83070 = (!truthy(get(self, NM(156), SITE(130723))) || (({ double t209536 = ({ double t209534 = std::fabs(({ Value t209532 = element(l_83063, 0.0); (num(t209532) - num(element(get(self, NM(156), SITE(130724)), 0.0))); })); (t209534 + std::fabs(({ Value t209533 = element(l_83063, 1.0); (num(t209533) - num(element(get(self, NM(156), SITE(130725)), 1.0))); }))); }); (t209536 + std::fabs(({ Value t209535 = element(l_83063, 2.0); (num(t209535) - num(element(get(self, NM(156), SITE(130726)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_83069, get(self, NM(1205), SITE(130727))) || (far6_83070 && ((num(now3_83064) - num(get(self, NM(6), SITE(130728)))) > 90.0)))) {
{
(void)({ const Value t209537 = key7_83069; set(self, NM(1205), t209537, SITE(130729)); t209537; });
(void)({ const Value t209538 = l_83063; set(self, NM(156), t209538, SITE(130730)); t209538; });
(void)({ const Value t209539 = now3_83064; set(self, NM(6), t209539, SITE(130731)); t209539; });
(void)({ const Value t209540 = self; ({ const Value t209541[] = {Value(W6_83057), Value(H5_83060), Value(k_83061), Value(hy2_83062), get(q2_83051->v, NM(898), SITE(130732)), get(q2_83051->v, NM(229), SITE(130733)), get(q2_83051->v, NM(233), SITE(130734)), made(SHAPE(1976), {Value(glow3_83065), Value(double((({ Value t209542 = get(get(q2_83051->v, NM(93), SITE(130735)), NM(1366), SITE(130736)); equal(t209542, ({ 0.0; undefined; })); }) || less(get(get(q2_83051->v, NM(93), SITE(130737)), NM(1366), SITE(130738)), Value(0.0), 1)))), get(q2_83051->v, NM(107), SITE(130739)), hid_83068}), Value((mid6_83055 * num(d_83056)))}; invoke(t209540, NM(3157), SITE(130740), t209541, uint32_t(9)); }); });
}
}
Value K_83071 = get(self, NM(2457), SITE(130741));
(void)({ const Value t209543 = get(D9_83054, NM(1845), SITE(130742)); set(K_83071, NM(605), t209543, SITE(130743)); t209543; });
if (({ Value t209548 = get(self, NM(9), SITE(130744)); !equal(t209548, ({ Value t209547 = add(get(q2_83051->v, NM(898), SITE(130745)), TX(470)); add(t209547, ({ Value t209545; t209545 = ({ const Value t209546 = get(q2_83051->v, NM(2072), SITE(130746)); if (t209546.none()) goto L209544; get(t209546, NM(1749), SITE(130747)); }); L209544: t209545; })); })); })) {
{
(void)({ const Value t209553 = ({ Value t209552 = add(get(q2_83051->v, NM(898), SITE(130748)), TX(470)); add(t209552, ({ Value t209550; t209550 = ({ const Value t209551 = get(q2_83051->v, NM(2072), SITE(130749)); if (t209551.none()) goto L209549; get(t209551, NM(1749), SITE(130750)); }); L209549: t209550; })); }); set(self, NM(9), t209553, SITE(130751)); t209553; });
(void)({ const Value t209554 = K_83071; ({ const Value t209555[] = {get(q2_83051->v, NM(2072), SITE(130752)), ({ const Value t209556 = get(q2_83051->v, NM(2160), SITE(130753)); truthy(t209556) ? t209556 : Value(1.0); })}; invoke(t209554, NM(2170), SITE(130754), t209555, uint32_t(2)); }); });
}
}
double wide3_83072 = ({ double t209557 = (num(get(D9_83054, NM(97), SITE(130755))) * 2.0); (t209557 * num(get(q2_83051->v, NM(107), SITE(130756)))); }); double over18_83073 = (equal(get(K_83071, NM(40), SITE(130757)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t209558 = K_83071; ({ const Value t209559[] = {Value(Jmin(520.0, ((wide3_83072 * over18_83073) * Jmin(3.0, (num(d_83056) * 1.25)))))}; invoke(t209558, NM(148), SITE(130758), t209559, uint32_t(1)); }); });
(void)({ const Value t209560 = get(G.SEEN_201, NM(534), SITE(130759)); set(K_83071, NM(534), t209560, SITE(130760)); t209560; });
(void)({ const Value t209561 = get(G.SEEN_201, NM(73), SITE(130761)); set(K_83071, NM(73), t209561, SITE(130762)); t209561; });
(void)({ const Value t209562 = null; set(K_83071, NM(545), t209562, SITE(130763)); t209562; });
(void)({ const Value t209563 = K_83071; ({ const Value t209564[] = {get(q2_83051->v, NM(93), SITE(130764)), G.SEEN_201, get(q2_83051->v, NM(2273), SITE(130765))}; invoke(t209563, NM(271), SITE(130766), t209564, uint32_t(3)); }); });
(void)({ const Value t209565 = x_83049; invoke(t209565, NM(54), SITE(130767), nullptr, uint32_t(0)); });
(void)({ const Value t209567 = ({ const Value t209566 = get(q2_83051->v, NM(570), SITE(130768)); !t209566.none() ? t209566 : Value(1.0); }); set(x_83049, NM(151), t209567, SITE(130769)); t209567; });
(void)({ const bool t209568 = true; set(x_83049, NM(1161), Value(t209568), SITE(130770)); t209568; });
(void)({ const Value t209569 = x_83049; invoke(t209569, NM(132), SITE(130771), nullptr, uint32_t(0)); });
(void)({ const Value t209570 = x_83049; ({ const Value t209571[] = {get(box10_83050, NM(0), SITE(130772)), get(box10_83050, NM(33), SITE(130773)), get(box10_83050, NM(32), SITE(130774)), get(box10_83050, NM(155), SITE(130775))}; invoke(t209570, NM(227), SITE(130776), t209571, uint32_t(4)); }); });
(void)({ const Value t209572 = x_83049; invoke(t209572, NM(254), SITE(130777), nullptr, uint32_t(0)); });
(void)({ const Value t209573 = x_83049; ({ const Value t209574[] = {get(self, NM(508), SITE(130778)), get(box10_83050, NM(0), SITE(130779)), Value((num(({ Value t209575 = get(box10_83050, NM(33), SITE(130780)); add(t209575, get(q2_83051->v, NM(1732), SITE(130781))); })) - num(at11_83058))), get(box10_83050, NM(32), SITE(130782)), tall_83059}; invoke(t209573, NM(152), SITE(130783), t209574, uint32_t(5)); }); });
Value own8_83074 = made(SHAPE(1977), {get(q2_83051->v, NM(68), SITE(130784)), get(q2_83051->v, NM(107), SITE(130785)), Value(k_83061), hid_83068});
(void)({ const Value t209576 = x_83049; invoke(t209576, NM(54), SITE(130786), nullptr, uint32_t(0)); });
(void)({ const Value t209577 = x_83049; ({ const Value t209578[] = {add(get(box10_83050, NM(0), SITE(130787)), Value(mid6_83055)), ({ Value t209579 = get(box10_83050, NM(33), SITE(130788)); add(t209579, get(q2_83051->v, NM(1732), SITE(130789))); })}; invoke(t209577, NM(153), SITE(130790), t209578, uint32_t(2)); }); });
(void)({ const Value t209580 = x_83049; ({ const Value t209581[] = {get(q2_83051->v, NM(107), SITE(130791)), get(q2_83051->v, NM(107), SITE(130792))}; invoke(t209580, NM(128), SITE(130793), t209581, uint32_t(2)); }); });
(void)({ const Value t209582 = O2_83066; ({ const Value t209583[] = {x_83049, get(q2_83051->v, NM(93), SITE(130794)), get(q2_83051->v, NM(2273), SITE(130795)), own8_83074}; invoke(t209582, NM(757), SITE(130796), t209583, uint32_t(4)); }); });
(void)({ const Value t209584 = x_83049; invoke(t209584, NM(61), SITE(130797), nullptr, uint32_t(0)); });
Value cx_83075 = ({ Value t209586 = add(get(box10_83050, NM(0), SITE(130798)), Value(mid6_83055)); add(t209586, Value(({ Value t209585 = get(D9_83054, NM(0), SITE(130799)); (num(t209585) * num(get(q2_83051->v, NM(107), SITE(130800)))); }))); }); double cy_83076 = ({ Value t209589 = ({ Value t209587 = get(box10_83050, NM(33), SITE(130801)); add(t209587, get(q2_83051->v, NM(1732), SITE(130802))); }); (num(t209589) - ({ Value t209588 = get(D9_83054, NM(33), SITE(130803)); (num(t209588) * num(get(q2_83051->v, NM(107), SITE(130804)))); })); }); double r_83077 = (wide3_83072 / 2.0);
if (!truthy(get(D9_83054, NM(513), SITE(130805)))) {
(void)({ const Value t209590 = self; ({ const Value t209591[] = {x_83049, K_83071, cx_83075, Value(cy_83076), Value(r_83077), Value(over18_83073)}; invoke(t209590, NM(1921), SITE(130806), t209591, uint32_t(6)); }); });
}
if (truthy(get(K_83071, NM(545), SITE(130807)))) {
(void)({ const Value t209592 = get(get(G.Tach_202, NM(3158), SITE(130808)), NM(26), SITE(130809)); ({ Arr* t209593 = array(4); t209593->push(K_83071); t209593->push(x_83049); t209593->push(made(SHAPE(1978), {cx_83075, Value(Jmax(r_83077, (56.0 + (r_83077 * 0.8)))), Value(((cy_83076 - r_83077) - 15.0))})); spread(t209593, get(K_83071, NM(545), SITE(130810))); const Value t209593r = invoke(t209592, NM(272), SITE(130811), t209593->a, uint32_t(t209593->n)); keep(t209593); t209593r; }); });
}
Value w_83078 = get(C3_83053, NM(513), SITE(130812)); double R3_83079 = (num(get(self, NM(65), SITE(130813))) / num(d_83056));
(void)({ const Value t209594 = x_83049; invoke(t209594, NM(54), SITE(130814), nullptr, uint32_t(0)); });
(void)({ const Value t209595 = x_83049; ({ const Value t209596[] = {({ Value t209598 = add(get(box10_83050, NM(0), SITE(130815)), Value(mid6_83055)); add(t209598, Value(({ Value t209597 = get(w_83078, NM(0), SITE(130816)); (num(t209597) * num(get(q2_83051->v, NM(107), SITE(130817)))); }))); }), Value(({ Value t209603 = ({ Value t209599 = get(box10_83050, NM(33), SITE(130818)); add(t209599, get(q2_83051->v, NM(1732), SITE(130819))); }); (num(t209603) - ({ Value t209602 = ({ const Value t209600 = _Cab_82993->v; ({ const Value t209601[] = {get(q2_83051->v, NM(898), SITE(130820))}; invoke(t209600, NM(3151), SITE(130821), t209601, uint32_t(1)); }); }); (num(t209602) * num(get(q2_83051->v, NM(107), SITE(130822)))); })); }))}; invoke(t209595, NM(153), SITE(130823), t209596, uint32_t(2)); }); });
(void)({ const Value t209604 = x_83049; ({ const Value t209605[] = {Value(1.0), ({ const Value t209606 = get(w_83078, NM(2798), SITE(130824)); truthy(t209606) ? t209606 : Value(1.0); })}; invoke(t209604, NM(128), SITE(130825), t209605, uint32_t(2)); }); });
(void)({ const Value t209607 = x_83049; ({ const Value t209608[] = {(truthy(get(E2_83052, NM(605), SITE(130828))) ? ({ const Value t209609[] = {Value((num(get(q2_83051->v, NM(335), SITE(130826))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp12_3666, undefined, t209609, uint32_t(3)); }) : get(q2_83051->v, NM(335), SITE(130827)))}; invoke(t209607, NM(526), SITE(130829), t209608, uint32_t(1)); }); });
(void)({ const Value t209610 = x_83049; ({ const Value t209611[] = {get(self, NM(182), SITE(130830)), Value((-R3_83079)), Value((-R3_83079)), Value((2.0 * R3_83079)), Value((2.0 * R3_83079))}; invoke(t209610, NM(152), SITE(130831), t209611, uint32_t(5)); }); });
if (truthy(({ const Value t209612 = get(O2_83066, NM(190), SITE(130832)); ({ const Value t209613[] = {Value(function(w14141, "", 1, {}, 2))}; invoke(t209612, NM(8), SITE(130833), t209613, uint32_t(1)); }); }))) {
{
(void)({ const Value t209614 = x_83049; ({ const Value t209615[] = {get(q2_83051->v, NM(107), SITE(130834)), get(q2_83051->v, NM(107), SITE(130835))}; invoke(t209614, NM(128), SITE(130836), t209615, uint32_t(2)); }); });
(void)({ const Value t209616 = O2_83066; ({ const Value t209617[] = {x_83049, get(q2_83051->v, NM(93), SITE(130837)), Value(0.0), ({ Obj* t209618 = object(2); copyInto(t209618, own8_83074); t209618->put(NM(259), Value(1.0)); Value{t209618}; })}; invoke(t209616, NM(757), SITE(130838), t209617, uint32_t(4)); }); });
}
}
(void)({ const Value t209619 = x_83049; invoke(t209619, NM(61), SITE(130839), nullptr, uint32_t(0)); });
if (truthy(get(D9_83054, NM(513), SITE(130840)))) {
(void)({ const Value t209620 = self; ({ const Value t209621[] = {x_83049, K_83071, cx_83075, Value(cy_83076), Value(r_83077), Value(over18_83073)}; invoke(t209620, NM(1921), SITE(130841), t209621, uint32_t(6)); }); });
}
(void)({ const Value t209622 = x_83049; invoke(t209622, NM(61), SITE(130842), nullptr, uint32_t(0)); });
return Value(true);
}
// at 126141
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83190 = c[0]; Value Y_83191 = c[1]; Value f3_83192 = c[2]; Value t209841 = c[3]; if (t209841.undef()) t209841 = Value(object()); Value o_83193 = t209841; 
Value x_83194 = get(self, NM(0), SITE(130985));
(void)({ const Value t209842 = x_83194; invoke(t209842, NM(54), SITE(130986), nullptr, uint32_t(0)); });
(void)({ const Value t209843 = x_83194; ({ const Value t209844[] = {X_83190, Y_83191}; invoke(t209843, NM(153), SITE(130987), t209844, uint32_t(2)); }); });
(void)({ const Value t209845 = x_83194; ({ const Value t209846[] = {Value(({ double t209850 = ({ Value t209848 = get(self, NM(107), SITE(130988)); (num(t209848) * num(({ const Value t209847 = get(o_83193, NM(85), SITE(130989)); truthy(t209847) ? t209847 : Value(1.0); }))); }); (t209850 * num(({ const Value t209849 = get(o_83193, NM(81), SITE(130990)); truthy(t209849) ? t209849 : Value(1.0); }))); })), Value(({ double t209852 = (-num(get(self, NM(107), SITE(130991)))); (t209852 * num(({ const Value t209851 = get(o_83193, NM(81), SITE(130992)); truthy(t209851) ? t209851 : Value(1.0); }))); }))}; invoke(t209845, NM(128), SITE(130993), t209846, uint32_t(2)); }); });
if (truthy(get(o_83193, NM(604), SITE(130994)))) {
(void)({ const Value t209853 = x_83194; ({ const Value t209854[] = {get(o_83193, NM(604), SITE(130995))}; invoke(t209853, NM(526), SITE(130996), t209854, uint32_t(1)); }); });
}
Value was_83195 = get(self, NM(107), SITE(130997));
if (truthy(get(o_83193, NM(81), SITE(130998)))) {
(void)({ const Value t209855 = self; const Value t209857 = get(t209855, NM(107), SITE(130999)); const double t209858 = (num(t209857) * num(get(o_83193, NM(81), SITE(131000)))); set(t209855, NM(107), Value(t209858), SITE(131001)); t209858; });
}
(void)({ const Value t209860 = ({ const Value t209859 = TX(70); set(x_83194, NM(130), t209859, SITE(131002)); t209859; }); set(x_83194, NM(129), t209860, SITE(131003)); t209860; });
(void)({ const Value t209861[] = {self}; call(f3_83192, undefined, t209861, uint32_t(1)); });
(void)({ const Value t209862 = was_83195; set(self, NM(107), t209862, SITE(131004)); t209862; });
(void)({ const Value t209863 = x_83194; invoke(t209863, NM(61), SITE(131005), nullptr, uint32_t(0)); });
return undefined;
}
// function 127122
Value w14366(const Call& c) { Globals& G = *now_; (void)c;   const Value o_83601 = c.fn->held_()[0];  Value p3_83603 = c[0]; 
return ({ const Value t210960[] = {p3_83603, o_83601}; call(G.hung2_3784, undefined, t210960, uint32_t(2)); });
}
// call_ 128740
Value f14507(double n3_84230) { Globals& G = *now_; 
return listed({({ const Value t212687[] = {TX(46)}; call(G.has5_3870, undefined, t212687, uint32_t(1)); }), ({ const Value t212688[] = {TX(46), Value(n3_84230)}; call(G.act_3867, undefined, t212688, uint32_t(2)); }), ({ const Value t212689[] = {TX(26)}; call(G.has5_3870, undefined, t212689, uint32_t(1)); })});
}
// function 129772
Value w14562(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84733 = c[0]; 
return ({ const Value t214267 = x_84704; ({ Arr* t214268 = array(1); spread(t214268, f14559(p_84733, 0.012, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214268r = invoke(t214267, NM(138), SITE(134227), t214268->a, uint32_t(t214268->n)); keep(t214268); t214268r; }); });
}
// function 129777
Value w14563(const Call& c) { (void)c;   const Value n3_84720 = c.fn->held_()[0]; const Value x_84704 = c.fn->held_()[1]; const Value ox_84705 = c.fn->held_()[2]; const Value k_84707 = c.fn->held_()[3]; const Value y_84706 = c.fn->held_()[4];  Value p_84734 = c[0]; Value i_84735 = c[1]; 
return ({ const Value t214272 = ({ const Value t214269 = i_84735; !truthy(t214269) ? t214269 : Value(less(i_84735, Value((num(n3_84720) - 1.0)), 0)); }); !truthy(t214272) ? t214272 : ({ const Value t214270 = x_84704; ({ const Value t214271[] = {add(ox_84705, Value((num(element(p_84734, 0.0)) * num(k_84707)))), Value((num(y_84706) - ((num(element(p_84734, 1.0)) - 0.012) * num(k_84707))))}; invoke(t214270, NM(138), SITE(134228), t214271, uint32_t(2)); }); }); });
}
// warm 129781
Value w14564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84736 = c[0]; Value ox_84737 = c[1]; Value y_84738 = c[2]; Value k_84739 = c[3]; Value from3_84740 = c[4]; 
Value S37_84741 = get(self, NM(9), SITE(134229)); double up6_84742 = ({ Value t214273 = get(get(self, NM(2927), SITE(134230)), NM(401), SITE(134231)); (num(t214273) * (equal(S37_84741, TX(1209)) ? 0.8 : (equal(S37_84741, TX(1268)) ? 0.72 : (equal(S37_84741, TX(7982)) ? 0.62 : 0.72)))); });
(void)({ const Value t214274 = get(self, NM(2175), SITE(134232)); ({ const Value t214275[] = {x_84736, add(ox_84737, Value((num(get(get(self, NM(99), SITE(134233)), NM(1805), SITE(134234))) * num(k_84739)))), Value((num(y_84738) - (up6_84742 * num(k_84739)))), k_84739, Value((equal(S37_84741, TX(1209)) ? 0.22 : 0.46)), from3_84740}; invoke(t214274, NM(271), SITE(134235), t214275, uint32_t(6)); }); });
return undefined;
}
// smoke 130633
Value w14620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85241 = c[0]; Value q2_85242 = c[1]; Value L2_85243 = c[2]; 
Value S37_85244 = ({ Value t215596; t215596 = ({ const Value t215597 = get(self, NM(484), SITE(135391)); if (t215597.none()) goto L215595; get(t215597, NM(616), SITE(135392)); }); L215595: t215596; });
if (!truthy(S37_85244)) {
return undefined;
}
Value C3_85245 = get(A3_85241, NM(2674), SITE(135393)); double wide3_85246 = (num(get(get(self, NM(99), SITE(135394)), NM(32), SITE(135395))) * 0.42);
{ double i_85247 = 0.0;
for (; ({ double t215599 = i_85247; less(Value(t215599), lengthOf(S37_85244, SITE(135396)), 0); }); (void)(i_85247 = (i_85247 + 9.0))) {
if (less(element(S37_85244, (i_85247 + 4.0)), Value(0.0), 1)) {
{
double n3_85248 = (i_85247 / 9.0); Value ty_85249 = element(S37_85244, (i_85247 + 6.0)); Value M6_85250 = element(G.SM_3054, ty_85249); double f3_85251 = ({ Value t215600 = element(S37_85244, (i_85247 + 5.0)); (num(t215600) / num(element(S37_85244, (i_85247 + 4.0)))); });
bool thick_85252 = (equal(ty_85249, Value(5.0)) && equal(get(self, NM(9), SITE(135397)), TX(2523))); bool dense_85253 = ((equal(ty_85249, Value(1.0)) || equal(ty_85249, Value(3.0))) && equal(get(self, NM(9), SITE(135398)), TX(1091)));
if (less(element(S37_85244, (i_85247 + 5.0)), Value(0.04), 0)) {
(void)({ Value t215602 = get(self, NM(493), SITE(135401)); ({ const Value t215601 = get(get(self, NM(571), SITE(135399)), NM(77), SITE(135400)); put(t215602, Value(n3_85248), t215601); t215601; }); });
}
Value r_85254 = ({ Value t215605 = element(M6_85250, 2.0); add(t215605, Value(({ double t215604 = (({ Value t215603 = element(M6_85250, 3.0); (num(t215603) - num(element(M6_85250, 2.0))); }) * std::sqrt(f3_85251)); (t215604 * num(element(S37_85244, (i_85247 + 7.0)))); }))); }); double h4_85255 = std::fabs(std::sin(num(add(Value((n3_85248 * 12.9)), element(S37_85244, (i_85247 + 8.0)))))); Value side7_85256 = ({ Value t215606 = element(get(self, NM(493), SITE(135402)), n3_85248); add(t215606, Value(((equal(ty_85249, Value(0.0)) || equal(ty_85249, Value(5.0))) ? ((truthy(double(i32(n3_85248) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide3_85246 + ((h4_85255 - 0.5) * 0.3)) + ((f3_85251 * h4_85255) * 1.1))) : ((h4_85255 - 0.5) * (0.5 + (1.6 * f3_85251)))))); }); Value p_85257 = ({ const Value t215607 = self; ({ const Value t215608[] = {A3_85241, q2_85242, element(S37_85244, i_85247), side7_85256, Value(({ double t215609 = (num(r_85254) * (thick_85252 ? 1.6 : 1.1)); Jmax(t215609, num(element(S37_85244, (i_85247 + 1.0)))); }))}; invoke(t215607, NM(6), SITE(135403), t215608, uint32_t(5)); }); }); Value c2_85258 = ({ const Value t215610[] = {({ const Value t215611 = element(M6_85250, 0.0); ({ const Value t215612[] = {Value(1.0)}; invoke(t215611, NM(187), SITE(135405), t215612, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135404)), undefined, t215610, uint32_t(2)); });
double near11_85259 = (!truthy(get(A3_85241, NM(3066), SITE(135410))) ? ({ double t215617 = ({ double t215614 = ({ Value t215613 = element(p_85257, 0.0); (num(t215613) - num(element(get(A3_85241, NM(772), SITE(135406)), 0.0))); }); (t215614 * num(element(get(A3_85241, NM(2227), SITE(135407)), 0.0))); }); (t215617 + ({ double t215616 = ({ Value t215615 = element(p_85257, 2.0); (num(t215615) - num(element(get(A3_85241, NM(772), SITE(135408)), 2.0))); }); (t215616 * num(element(get(A3_85241, NM(2227), SITE(135409)), 2.0))); })); }) : 9.0);
if ((near11_85259 < 0.9)) {
continue;
}
(void)({ const Value t215618 = C3_85245; ({ const Value t215619[] = {element(p_85257, 0.0), element(p_85257, 1.0), element(p_85257, 2.0), Value((num(r_85254) * (thick_85252 ? 1.9 : (dense_85253 ? 1.7 : 1.25)))), ({ const Value t215620 = L2_85243; ({ const Value t215621[] = {listed({Value(double(i32(num(c2_85258)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_85258)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_85258)) & i32(255.0)))})}; invoke(t215620, NM(229), SITE(135411), t215621, uint32_t(1)); }); }), Value(({ double t215625 = (((num(element(M6_85250, 6.0)) * ((thick_85252 || dense_85253) ? 0.95 : 0.55)) * Jpow((1.0 - f3_85251), 1.1)) * Jmin(1.0, (f3_85251 * 9.0))); (t215625 * ((near11_85259 < 3.0) ? ({ Value t215624 = ({ const Value t215622[] = {Value(((near11_85259 - 0.9) / 0.9))}; call(G.clamp19_3888, undefined, t215622, uint32_t(1)); }); (num(t215624) / num(({ const Value t215623[] = {Value(((near11_85259 - 0.6) / 2.4))}; call(G.clamp19_3888, undefined, t215623, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t215618, NM(675), SITE(135412), t215619, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 131023
Value w14653(const Call& c) { (void)c;   const Value h4_85410 = c.fn->held_()[0];  Value n3_85412 = c[0]; 
return ({ const Value t216127[] = {({ const Value t216128 = h4_85410; ({ const Value t216129[] = {n3_85412, add(n3_85412, Value(2.0))}; invoke(t216128, NM(187), SITE(135955), t216129, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135954)), undefined, t216127, uint32_t(2)); });
}
// tone 131024
Value w14654(const Call& c) { (void)c;   const Value r_85406 = c.fn->held_()[0];  Value c2_85413 = c[0]; 
return ({ const Value t216130 = get(r_85406, NM(233), SITE(135956)); ({ const Value t216131[] = {c2_85413}; invoke(t216130, NM(229), SITE(135957), t216131, uint32_t(1)); }); });
}
// paint 131204
Value w14675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85491 = c[0]; Value rival_85492 = c[1]; Value dt_85493 = c[2]; 
if (truthy(({ const bool t216308 = !truthy(get(self, NM(1441), SITE(136146))); !t216308 ? Value(t216308) : ({ const Value t216303 = get(get(self, NM(81), SITE(136147)), NM(455), SITE(136148)); ({ const Value t216304[] = {({ const Value t216305 = G.TICK_13; invoke(t216305, NM(6), SITE(136149), nullptr, uint32_t(0)); }), ({ const Value t216307 = get(t_85491, NM(1373), SITE(136150)); !t216307.none() ? t216307 : Value((num(({ const Value t216306 = get(t_85491, NM(1739), SITE(136151)); truthy(t216306) ? t216306 : Value(0.0); })) / 3.6)); })}; invoke(t216303, NM(370), SITE(136152), t216304, uint32_t(2)); }); }); }))) {
(void)({ const Value t216309 = get(self, NM(81), SITE(136153)); invoke(t216309, NM(2400), SITE(136154), nullptr, uint32_t(0)); });
}
Value x_85494 = ({ const Value t216310 = get(self, NM(81), SITE(136155)); invoke(t216310, NM(1193), SITE(136156), nullptr, uint32_t(0)); });
if ((!truthy(x_85494) || !truthy(get(self, NM(1405), SITE(136157))))) {
return undefined;
}
const Value t216311 = get(self, NM(81), SITE(136158)); needObject(t216311); Value w_85495 = get(t216311, NM(32), SITE(136159)); Value h4_85496 = get(t216311, NM(155), SITE(136160)); Value FIN_85497 = get(get(self, NM(1405), SITE(136161)), NM(1668), SITE(136162)); Value end_85498 = add(FIN_85497, get(get(self, NM(1405), SITE(136163)), NM(2203), SITE(136164))); Value pos_85499 = ({ const Value t216312 = get(t_85491, NM(1680), SITE(136165)); truthy(t216312) ? t216312 : Value(0.0); }); Value f3_85500 = ({ const Value t216313 = self; invoke(t216313, NM(230), SITE(136166), nullptr, uint32_t(0)); }); Value wide3_85501 = get(f3_85500, NM(263), SITE(136167)); Value menus_85502 = ({ const Value t216318 = ({ const Value t216314 = get(get(global(NM(30), SITE(136168)), NM(31), SITE(136169)), NM(43), SITE(136170)); ({ const Value t216315[] = {TX(4428)}; invoke(t216314, NM(2207), SITE(136171), t216315, uint32_t(1)); }); }); truthy(t216318) ? t216318 : Value(!truthy(({ const Value t216316 = get(get(global(NM(30), SITE(136172)), NM(31), SITE(136173)), NM(43), SITE(136174)); ({ const Value t216317[] = {TX(4427)}; invoke(t216316, NM(2207), SITE(136175), t216317, uint32_t(1)); }); }))); }); bool over18_85503 = (!truthy(wide3_85501) && less(get(f3_85500, NM(38), SITE(136176)), Value(0.0), 1)); double mapH_85504 = (truthy(wide3_85501) ? 48.0 : (less(get(G.HUD_142, NM(1545), SITE(136177)), Value(1.0), 1) ? 0.0 : (over18_85503 ? 50.0 : Jmin(58.0, (num(h4_85496) * 0.34))))); Value menu_85505 = ({ const Value t216319 = wide3_85501; !truthy(t216319) ? t216319 : menus_85502; }); Value veil4_85506 = ({ const Value t216323 = (({ Value t216322 = get(self, NM(805), SITE(136180)); equal(t216322, ({ 0.0; undefined; })); }) ? Value(num(menus_85502)) : ({ Value t216321 = get(self, NM(805), SITE(136178)); add(t216321, Value(({ double t216320 = (num(menus_85502) - num(get(self, NM(805), SITE(136179)))); (t216320 * Jmin(1.0, (num(dt_85493) * 6.0))); }))); })); set(self, NM(805), t216323, SITE(136181)); t216323; }); double crown3_85507 = (over18_85503 ? ({ Value t216325 = get(f3_85500, NM(38), SITE(136182)); (num(t216325) - ({ double t216324 = (1.0 - num(veil4_85506)); (t216324 * num(get(f3_85500, NM(1345), SITE(136183)))); })); }) : 0.0); Value map_85508 = Value(function(w14676, "map", 0, {menu_85505, x_85494, wide3_85501, w_85495, f3_85500, Value(crown3_85507), Value(over18_85503), Value(mapH_85504), end_85498, FIN_85497, t_85491, rival_85492, h4_85496, self}, 2));
{
Value cab4_85536 = ({ const Value t216328 = wide3_85501; !truthy(t216328) ? t216328 : ({ const Value t216326 = get(get(global(NM(30), SITE(136184)), NM(31), SITE(136185)), NM(43), SITE(136186)); ({ const Value t216327[] = {TX(4601)}; invoke(t216326, NM(2207), SITE(136187), t216327, uint32_t(1)); }); }); }); Value R3_85537 = get(self, NM(1441), SITE(136188)); const Value t216332 = listOf((truthy(({ const Value t216331 = cab4_85536; !truthy(t216331) ? t216331 : R3_85537; })) ? ({ const Value t216329 = R3_85537; ({ const Value t216330[] = {made(SHAPE(515), {w_85495, h4_85496})}; invoke(t216329, NM(1992), SITE(136189), t216330, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a3_85538 = element(t216332, 0.0); Value b_85539 = element(t216332, 1.0); Value y_85540 = (less(get(G.HUD_142, NM(1545), SITE(136192)), Value(2.0), 1) ? Value((num(h4_85496) - 12.0)) : add(({ double t216333 = ((num(h4_85496) - num(get(f3_85500, NM(3282), SITE(136190)))) - mapH_85504); add(Value(t216333), get(f3_85500, NM(1086), SITE(136191))); }), Value(4.0))); double l_85541 = ({ Value t216334 = get(f3_85500, NM(156), SITE(136193)); Jmax(num(t216334), (num(w_85495) * 0.55)); });
(void)({ Value t216337 = (!truthy(wide3_85501) ? null : (less(get(G.HUD_142, NM(1545), SITE(136200)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_85495) * 0.25)), Value((num(w_85495) * 0.5)), y_85540}) : (truthy(cab4_85536) ? (truthy(get(R3_85537, NM(264), SITE(136198))) ? made(SHAPE(2039), {Value(({ double t216335 = ((num(w_85495) - num(get(f3_85500, NM(97), SITE(136194)))) - 170.0); Jmin(t216335, num(add(b_85539, Value(16.0)))); })), Value(Jmax(170.0, (((num(w_85495) - num(get(f3_85500, NM(97), SITE(136195)))) - num(b_85539)) - 16.0))), y_85540}) : made(SHAPE(2039), {get(f3_85500, NM(156), SITE(136196)), Value(Jmax(170.0, ({ double t216336 = (num(a3_85538) - 16.0); (t216336 - num(get(f3_85500, NM(156), SITE(136197)))); }))), y_85540})) : made(SHAPE(2039), {Value(l_85541), Value(((num(w_85495) - num(get(f3_85500, NM(97), SITE(136199)))) - l_85541)), y_85540})))); f17(t216337, get(get(self, NM(81), SITE(136201)), NM(290), SITE(136202))); });
}
if ((!truthy(wide3_85501) && !over18_85503)) {
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
Value top2_85509 = (truthy(wide3_85501) ? Value(4.0) : (over18_85503 ? add(get(f3_85500, NM(38), SITE(136203)), Value((truthy(mapH_85504) ? 68.0 : 16.0))) : Value((mapH_85504 + 10.0)))); double high4_85510 = (over18_85503 ? 0.0 : (num(top2_85509) - 4.0)); double H5_85511 = (num(h4_85496) - num(top2_85509)); Value tall_85512 = ({ const Value t216338 = wide3_85501; truthy(t216338) ? t216338 : Value((H5_85511 > 230.0)); }); Value sky2_85513 = (truthy(wide3_85501) ? get(f3_85500, NM(38), SITE(136204)) : (over18_85503 ? Value(((crown3_85507 + mapH_85504) + 8.0)) : top2_85509)); double k0_85514 = ({ Value t216341 = (truthy(wide3_85501) ? ({ const Value t216339[] = {Value((num(w_85495) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_3909, undefined, t216339, uint32_t(3)); }) : Value((truthy(tall_85512) ? 17.0 : (less(w_85495, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t216341), (((H5_85511 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t216340 = G.ART_1119; element(t216340, get(self, NM(9), SITE(136205))); }), NM(338), SITE(136206)))))); }); Value sc_85515 = get(self, NM(2108), SITE(136207)); bool on13_85516 = less(get(sc_85515, NM(395), SITE(136208)), Value(0.0), 1);
(void)({ const Value t216342 = sc_85515; ({ const Value t216343[] = {t_85491, dt_85493, pos_85499}; invoke(t216342, NM(370), SITE(136209), t216343, uint32_t(3)); }); });
Value cam_85517 = ({ const Value t216344 = sc_85515; invoke(t216344, NM(1376), SITE(136210), nullptr, uint32_t(0)); }); Value mo_85518 = get(self, NM(1302), SITE(136211)); Value a2_85519 = ({ Value t216345 = G.ART_1119; element(t216345, get(self, NM(9), SITE(136212))); }); Value at11_85520 = (on13_85516 ? get(cam_85517, NM(6), SITE(136213)) : Value(0.36)); bool quiet3_85521 = ((std::fabs((num(get(cam_85517, NM(1303), SITE(136214))) - 1.0)) < 0.02) && less(get(t_85491, NM(1681), SITE(136215)), Value(4.0), 0));
(void)({ const Value t216346 = mo_85518; ({ const Value t216347[] = {t_85491, dt_85493, made(SHAPE(2040), {at11_85520, Value(Jmin(0.3, ((num(lengthOf(a2_85519, SITE(136216))) * k0_85514) / num(w_85495)))), Value(0.08), get(element(get(a2_85519, NM(552), SITE(136217)), 0.0), NM(97), SITE(136218)), Value(0.1)})}; invoke(t216346, NM(370), SITE(136219), t216347, uint32_t(3)); }); });
Value hold4_85522 = ({ const Value t216348 = mo_85518; ({ const Value t216349[] = {(truthy(({ const Value t216351 = ({ const Value t216350 = rival_85492; !truthy(t216350) ? t216350 : Value(less(get(t_85491, NM(1681), SITE(136221)), Value(2.0), 3)); }); !truthy(t216351) ? t216351 : Value(quiet3_85521); })) ? Value((num(get(rival_85492, NM(1680), SITE(136220))) - num(pos_85499))) : null), Value(k0_85514), w_85495, at11_85520, lengthOf(a2_85519, SITE(136222)), dt_85493}; invoke(t216348, NM(27), SITE(136223), t216349, uint32_t(6)); }); }); double k_85523 = ({ double t216353 = ({ double t216352 = (k0_85514 * num(get(cam_85517, NM(1303), SITE(136224)))); Jmin(t216352, Jmax(k0_85514, ((H5_85511 * 0.86) / Jmax(1.0, num(get(cam_85517, NM(969), SITE(136225))))))); }); (t216353 * (truthy(get(mo_85518, NM(171), SITE(136227))) ? (Jmin(1.0, num(get(mo_85518, NM(305), SITE(136226)))) * num(hold4_85522)) : 1.0)); }); double eye3_85524 = ({ double t216357 = (on13_85516 ? ({ Value t216354 = get(cam_85517, NM(3173), SITE(136228)); (num(t216354) - ((num(get(cam_85517, NM(6), SITE(136229))) * num(w_85495)) / k_85523)); }) : (num(pos_85499) - ((num(w_85495) * 0.36) / k_85523))); (t216357 - num((truthy(get(mo_85518, NM(171), SITE(136231))) ? ({ const Value t216355 = mo_85518; ({ const Value t216356[] = {w_85495, Value(k_85523)}; invoke(t216355, NM(1304), SITE(136230), t216356, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_85525 = Value(function(w14677, "X", 1, {Value(eye3_85524), Value(k_85523)}, 2)); Value near11_85526 = (truthy(wide3_85501) ? Value((num(h4_85496) * num(get(f3_85500, NM(423), SITE(136232))))) : add(top2_85509, Value((H5_85511 * (less(get(G.HUD_142, NM(1545), SITE(136233)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_85527 = listed({Value((num(near11_85526) - (truthy(tall_85512) ? Jmin((H5_85511 * 0.46), (4.7 * k0_85514)) : (H5_85511 * 0.46)))), near11_85526});
bool help_85528 = ((less(get(self, NM(2186), SITE(136234)), Value(0.0), 1) && less(get(t_85491, NM(1681), SITE(136235)), Value(2.0), 2)) && less(pos_85499, Value(30.0), 0));
if (help_85528) {
(void)({ const Value t216358 = get(self, NM(1683), SITE(136236)); ({ const Value t216359[] = {dt_85493, pos_85499, ({ const Value t216360 = get(t_85491, NM(1681), SITE(136237)); truthy(t216360) ? t216360 : Value(0.0); })}; invoke(t216358, NM(370), SITE(136238), t216359, uint32_t(3)); }); });
}
{
double to_85543 = ((less(get(t_85491, NM(1681), SITE(136239)), Value(2.0), 0) && less(pos_85499, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_85544 = ({ const Value t216361 = get(self, NM(802), SITE(136240)); !t216361.none() ? t216361 : Value(to_85543); });
(void)({ const Value t216363 = add(o_85544, ({ const Value t216362[] = {Value((to_85543 - num(o_85544))), Value(((-num(dt_85493)) * 1.1)), Value((num(dt_85493) * 0.6))}; call(G.clamp21_3909, undefined, t216362, uint32_t(3)); })); set(self, NM(802), t216363, SITE(136241)); t216363; });
}
Value ve_85529 = (truthy(({ Value t216365; t216365 = ({ const Value t216366 = get(self, NM(3274), SITE(136243)); if (t216366.none()) goto L216364; get(t216366, NM(91), SITE(136244)); }); L216364: t216365; })) ? get(self, NM(3274), SITE(136242)) : null); Value cheer_85530 = ({ const Value t216367 = self; ({ const Value t216368[] = {t_85491, dt_85493}; invoke(t216367, NM(1909), SITE(136245), t216368, uint32_t(2)); }); });
if (truthy(ve_85529)) {
(void)({ const Value t216369 = cheer_85530; set(ve_85529, NM(2149), t216369, SITE(136246)); t216369; });
}
Value flat9_85531 = Value(function(w14678, "flat9", 0, {x_85494, dt_85493, mo_85518, Value(k_85523), Value(high4_85510), w_85495, h4_85496, lane3_85527, ve_85529, t_85491, top2_85509, Value(eye3_85524), Value(on13_85516), cam_85517, Value(k0_85514), FIN_85497, X_85525, end_85498, sky2_85513, wide3_85501, f3_85500, Value(H5_85511), rival_85492, pos_85499, sc_85515, Value(help_85528), a2_85519, self}, 2));
Value ride4_85532 = ({ const Value t216370 = self; ({ const Value t216371[] = {ve_85529, FIN_85497, end_85498}; invoke(t216370, NM(371), SITE(136247), t216371, uint32_t(3)); }); });
if (!truthy(ride4_85532)) {
(void)call(flat9_85531, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_85571 = get(self, NM(65), SITE(136248)); Value g_85572 = ({ const Value t216376 = ({ Value t216373; t216373 = ({ const Value t216374 = self; const Value t216375 = get(t216374, NM(3283), SITE(136249)); if (t216375.none()) goto L216372; call(t216375, t216374, nullptr, uint32_t(0)); }); L216372: t216373; }); truthy(t216376) ? t216376 : Value(object()); }); Value c2_85573 = get(sc_85515, NM(1689), SITE(136250)); Value v_85574 = ({ const Value t216378 = get(t_85491, NM(1373), SITE(136251)); !t216378.none() ? t216378 : Value((num(({ const Value t216377 = get(t_85491, NM(1739), SITE(136252)); truthy(t216377) ? t216377 : Value(0.0); })) / 3.6)); }); Value coat3_85575 = ({ const Value t216383 = rival_85492; !truthy(t216383) ? t216383 : ({ const Value t216380 = rival_85492; Value t216379 = get(t216380, NM(990), SITE(136253)); if (!truthy(t216379)) { t216379 = ({ const Value t216381[] = {get(rival_85492, NM(9), SITE(136255)), ({ const Value t216382[] = {get(rival_85492, NM(18), SITE(136256))}; call(G.idOf_1079, undefined, t216382, uint32_t(1)); })}; call(G.other_1080, undefined, t216381, uint32_t(2)); }); set(t216380, NM(990), t216379, SITE(136254)); } t216379; }); });
(void)({ const Value t216384 = get(ve_85529, NM(94), SITE(136257)); set(R3_85571, NM(94), t216384, SITE(136258)); t216384; });
Value hurt_85576 = ({ const Value t216385 = self; ({ const Value t216386[] = {t_85491, rival_85492, dt_85493, get(R3_85571, NM(81), SITE(136259))}; invoke(t216385, NM(440), SITE(136260), t216386, uint32_t(4)); }); }); Value W6_85577 = (truthy(({ const Value t216391 = ({ const Value t216387 = get(sc_85515, NM(2003), SITE(136262)); !truthy(t216387) ? t216387 : get(sc_85515, NM(395), SITE(136263)); }); truthy(t216391) ? t216391 : ({ Value t216389; t216389 = ({ const Value t216390 = get(self, NM(1412), SITE(136264)); if (t216390.none()) goto L216388; get(t216390, NM(1115), SITE(136265)); }); L216388: t216389; }); })) ? get(self, NM(1412), SITE(136261)) : null);
(void)({ const Value t216393 = (truthy(W6_85577) ? ({ const Value t216392 = get(W6_85577, NM(454), SITE(136266)); truthy(t216392) ? t216392 : Value(less(pos_85499, Value(0.0), 0)); }) : Value((less(get(t_85491, NM(1681), SITE(136267)), Value(4.0), 3) || !!truthy(get(sc_85515, NM(891), SITE(136268)))))); set(R3_85571, NM(892), t216393, SITE(136269)); t216393; });
if (truthy(({ const Value t216394 = rival_85492; !truthy(t216394) ? t216394 : Value(less(dt_85493, Value(0.0), 1)); }))) {
{
Value o_85584 = ({ const Value t216396 = self; Value t216395 = get(t216396, NM(3281), SITE(136270)); if (!truthy(t216395)) { t216395 = made(SHAPE(2041), {get(rival_85492, NM(1680), SITE(136272)), Value(0.0)}); set(t216396, NM(3281), t216395, SITE(136271)); } t216395; });
if ((std::fabs(({ Value t216397 = get(rival_85492, NM(1680), SITE(136273)); (num(t216397) - num(get(o_85584, NM(571), SITE(136274)))); })) > 30.0)) {
(void)({ const double t216398 = 0.0; set(o_85584, NM(141), Value(t216398), SITE(136275)); t216398; });
} else {
(void)({ const Value t216399 = o_85584; const Value t216401 = get(t216399, NM(141), SITE(136276)); const Value t216402 = add(t216401, Value(({ double t216405 = ({ double t216404 = (({ Value t216403 = get(rival_85492, NM(1680), SITE(136277)); (num(t216403) - num(get(o_85584, NM(571), SITE(136278)))); }) / num(dt_85493)); (t216404 - num(get(o_85584, NM(141), SITE(136279)))); }); (t216405 * Jmin(1.0, (num(dt_85493) * 8.0))); }))); set(t216399, NM(141), t216402, SITE(136280)); t216402; });
}
(void)({ const double t216408 = ((({ Value t216407 = get(o_85584, NM(141), SITE(136281)); less(t216407, Value((num(({ const Value t216406 = get(o_85584, NM(32), SITE(136282)); !t216406.none() ? t216406 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_85492, NM(1680), SITE(136283)), FIN_85497, 1)) ? 1.0 : 0.0); set(self, NM(3284), Value(t216408), SITE(136284)); t216408; });
(void)({ const Value t216409 = get(o_85584, NM(141), SITE(136285)); set(o_85584, NM(32), t216409, SITE(136286)); t216409; });
(void)({ const Value t216410 = get(rival_85492, NM(1680), SITE(136287)); set(o_85584, NM(571), t216410, SITE(136288)); t216410; });
}
}
Value dead2_85578 = ({ const Value t216411 = W6_85577; !truthy(t216411) ? t216411 : Value(less(get(get(W6_85577, NM(571), SITE(136289)), NM(1738), SITE(136290)), Value(0.12), 1)); }); Value st4_85579 = made(SHAPE(2042), {({ double t216413 = ({ Value t216412 = add(get(R3_85571, NM(81), SITE(136291)), pos_85499); (num(t216412) - (num(lengthOf(a2_85519, SITE(136292))) / 2.0)); }); add(Value(t216413), (truthy(W6_85577) ? get(get(W6_85577, NM(571), SITE(136293)), NM(339), SITE(136294)) : Value(0.0))); }), v_85574, get(ve_85529, NM(94), SITE(136295)), get(get(self, NM(3275), SITE(136296)), NM(68), SITE(136297)), get(self, NM(9), SITE(136298)), lengthOf(a2_85519, SITE(136299)), Value((({ Value t216414 = get(t_85491, NM(1366), SITE(136300)); equal(t216414, ({ 0.0; undefined; })); }) || less(get(t_85491, NM(1366), SITE(136301)), Value(0.0), 1))), mo_85518, ({ const Value t216415 = get(sc_85515, NM(218), SITE(136302)); !truthy(t216415) ? t216415 : made(SHAPE(2043), {(truthy(dead2_85578) ? Value(0.0) : get(get(sc_85515, NM(218), SITE(136303)), NM(423), SITE(136304))), (truthy(dead2_85578) ? Value(0.0) : get(get(sc_85515, NM(218), SITE(136305)), NM(401), SITE(136306))), get(get(sc_85515, NM(218), SITE(136307)), NM(510), SITE(136308))}); }), made(SHAPE(2044), {({ const Value t216416 = get(t_85491, NM(1681), SITE(136309)); truthy(t216416) ? t216416 : Value(0.0); }), ({ const Value t216417 = get(t_85491, NM(221), SITE(136310)); truthy(t216417) ? t216417 : Value(0.0); }), ({ const Value t216418 = get(t_85491, NM(1679), SITE(136311)); truthy(t216418) ? t216418 : Value(0.0); }), get(self, NM(1664), SITE(136312)), cheer_85530, pos_85499, (help_85528 ? get(self, NM(1683), SITE(136313)) : null), (truthy(({ const Value t216419 = c2_85573; !truthy(t216419) ? t216419 : Value(!truthy(get(c2_85573, NM(2664), SITE(136314)))); })) ? c2_85573 : null), ({ const Value t216424 = rival_85492; !truthy(t216424) ? t216424 : made(SHAPE(2045), {get(rival_85492, NM(1412), SITE(136315)), get(rival_85492, NM(9), SITE(136316)), coat3_85575, get(rival_85492, NM(1680), SITE(136317)), ({ const Value t216423 = ({ Value t216421; t216421 = ({ const Value t216422 = get(self, NM(3281), SITE(136318)); if (t216422.none()) goto L216420; get(t216422, NM(141), SITE(136319)); }); L216420: t216421; }); truthy(t216423) ? t216423 : Value(0.0); }), get(self, NM(3284), SITE(136320))}); })})});
double B8_85580 = (H5_85511 + 4.0); double was_85581 = (less(w_85495, Value(B8_85580), 1) ? (B8_85580 * 0.86) : (num(w_85495) * 0.76)); double lens0_85582 = Jmin((was_85581 * 1.25), (num(w_85495) * 0.76)); Value far6_85583 = made(SHAPE(2046), {Value(lens0_85582), Value((1.0 - (((((less(w_85495, Value(B8_85580), 1) ? 0.64 : 0.6) * B8_85580) * lens0_85582) / was_85581) / num(h4_85496))))});
(void)({ const Value t216425 = x_85494; invoke(t216425, NM(54), SITE(136321), nullptr, uint32_t(0)); });
(void)({ const Value t216426 = x_85494; invoke(t216426, NM(132), SITE(136322), nullptr, uint32_t(0)); });
(void)({ const Value t216427 = x_85494; ({ const Value t216428[] = {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}; invoke(t216427, NM(227), SITE(136323), t216428, uint32_t(4)); }); });
(void)({ const Value t216429 = x_85494; invoke(t216429, NM(254), SITE(136324), nullptr, uint32_t(0)); });
(void)({ const Value t216430 = ride4_85532; ({ const Value t216431[] = {x_85494, made(SHAPE(1779), {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}), st4_85579, ({ Obj* t216432 = object(14); copyInto(t216432, (over18_85503 ? far6_85583 : Value(object()))); t216432->put(NM(445), ({ const bool t216433 = ((over18_85503 && less(get(G.HUD_142, NM(1545), SITE(136325)), Value(2.0), 1)) && !truthy(menus_85502)); !t216433 ? Value(t216433) : get(f3_85500, NM(1862), SITE(136326)); })); t216432->put(NM(1412), (on13_85516 ? get(self, NM(1412), SITE(136327)) : null)); t216432->put(NM(3094), hurt_85576); t216432->put(NM(1305), ({ const Value t216434 = get(g_85572, NM(1305), SITE(136328)); truthy(t216434) ? t216434 : Value(0.0); })); t216432->put(NM(93), t_85491); t216432->put(NM(2072), get(self, NM(898), SITE(136329))); t216432->put(NM(173), Value(({ Value t216437 = ({ const Value t216435[] = {({ const Value t216436 = get(self, NM(802), SITE(136330)); truthy(t216436) ? t216436 : Value(0.0); })}; call(G.ease11_3911, undefined, t216435, uint32_t(1)); }); (num(t216437) * (truthy(wide3_85501) ? 0.4 : 1.0)); }))); t216432->put(NM(263), wide3_85501); t216432->put(NM(2158), Value(1.0)); t216432->put(NM(396), (truthy(get(f3_85500, NM(1862), SITE(136331))) ? Value(function(w14681, "", 2, {ride4_85532}, 2)) : Value(function(w14682, "", 0, {}, 2)))); t216432->put(NM(1862), get(f3_85500, NM(1862), SITE(136332))); t216432->put(NM(180), Value((truthy(({ const Value t216439 = ({ const Value t216438 = get(sc_85515, NM(218), SITE(136333)); !truthy(t216438) ? t216438 : Value(!truthy(dead2_85578)); }); !truthy(t216439) ? t216439 : Value((less(get(get(sc_85515, NM(218), SITE(136334)), NM(423), SITE(136335)), Value(0.3), 1) || less(get(get(sc_85515, NM(218), SITE(136336)), NM(401), SITE(136337)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t216432->put(NM(2078), get(self, NM(2078), SITE(136338))); Value{t216432}; }), flat9_85531}; invoke(t216430, NM(271), SITE(136339), t216431, uint32_t(5)); }); });
if (less(get(self, NM(2078), SITE(136340)), Value(0.01), 1)) {
(void)({ const Value t216440 = self; const Value t216442 = get(t216440, NM(2078), SITE(136341)); const double t216443 = (num(t216442) * (1.0 - (num(dt_85493) * 3.0))); set(t216440, NM(2078), Value(t216443), SITE(136342)); t216443; });
}
if (truthy(({ const Value t216447 = ({ const Value t216446 = ({ const Value t216445 = ({ const Value t216444 = get(ride4_85532, NM(2264), SITE(136343)); !truthy(t216444) ? t216444 : Value(less(get(G.HUD_142, NM(1545), SITE(136344)), Value(2.0), 0)); }); !truthy(t216445) ? t216445 : rival_85492; }); !truthy(t216446) ? t216446 : Value((std::fabs((num(get(rival_85492, NM(1680), SITE(136345))) - num(pos_85499))) > 25.0)); }); !truthy(t216447) ? t216447 : Value(less(get(t_85491, NM(1681), SITE(136346)), Value(4.0), 0)); }))) {
{
(void)({ const Value t216449 = ({ const Value t216448[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t216448, uint32_t(2)); }); set(x_85494, NM(48), t216449, SITE(136347)); t216449; });
Value s2_85587 = glue({get(rival_85492, NM(18), SITE(136348)), TX(183), ({ const Value t216450 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136349))) - num(pos_85499)))); ({ const Value t216451[] = {Value(0.0)}; invoke(t216450, NM(145), SITE(136350), t216451, uint32_t(1)); }); }), TX(13289), (less(get(rival_85492, NM(1680), SITE(136351)), pos_85499, 0) ? TX(4521) : TX(4466))});
(void)({ const Value t216452 = ve_85529; ({ const Value t216453[] = {x_85494, s2_85587, add(get(f3_85500, NM(3285), SITE(136352)), Value(8.0)), add(sky2_85513, Value((truthy(wide3_85501) ? 18.0 : 20.0))), get(G.C_113, NM(60), SITE(136353))}; invoke(t216452, NM(60), SITE(136354), t216453, uint32_t(5)); }); });
}
}
(void)({ const Value t216454 = x_85494; invoke(t216454, NM(61), SITE(136355), nullptr, uint32_t(0)); });
}
}
bool cab3_85533 = (!!truthy(({ Value t216456; t216456 = ({ const Value t216457 = ride4_85532; if (t216457.none()) goto L216455; get(t216457, NM(2264), SITE(136356)); }); L216455: t216456; })) && equal(({ Value t216459; t216459 = get(({ const Value t216460 = self; const Value t216461 = get(t216460, NM(3283), SITE(136357)); if (t216461.none()) goto L216458; call(t216461, t216460, nullptr, uint32_t(0)); }), NM(1305), SITE(136358)); L216458: t216459; }), Value(2.0)));
if (truthy(wide3_85501)) {
{
Value q2_85588 = ({ const Value t216462 = x_85494; ({ const Value t216463[] = {Value(0.0), Value((num(h4_85496) * 0.56)), Value(0.0), h4_85496}; invoke(t216462, NM(225), SITE(136359), t216463, uint32_t(4)); }); });
(void)({ const Value t216464 = q2_85588; ({ const Value t216465[] = {Value(0.0), TX(13290)}; invoke(t216464, NM(226), SITE(136360), t216465, uint32_t(2)); }); });
(void)({ const Value t216466 = q2_85588; ({ const Value t216467[] = {Value(0.24), glue({TX(1724), (cab3_85533 ? Value(0.0) : ({ Value t216468 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t216468, get(G.HUD_142, NM(1545), SITE(136361))); })), TX(74)})}; invoke(t216466, NM(226), SITE(136362), t216467, uint32_t(2)); }); });
(void)({ const Value t216469 = q2_85588; ({ const Value t216470[] = {Value(1.0), glue({TX(1724), (less(get(G.HUD_142, NM(1545), SITE(136364)), Value(2.0), 1) ? Value(0.0) : (cab3_85533 ? Value(0.3) : ({ Value t216471 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t216471, get(G.HUD_142, NM(1545), SITE(136363))); }))), TX(74)})}; invoke(t216469, NM(226), SITE(136365), t216470, uint32_t(2)); }); });
(void)({ const Value t216472 = q2_85588; set(x_85494, NM(49), t216472, SITE(136366)); t216472; });
(void)({ const Value t216473 = x_85494; ({ const Value t216474[] = {Value(0.0), Value((num(h4_85496) * 0.56)), w_85495, Value((num(h4_85496) * 0.44))}; invoke(t216473, NM(235), SITE(136367), t216474, uint32_t(4)); }); });
Value u_85589 = ({ const Value t216475 = x_85494; ({ const Value t216476[] = {Value(0.0), Value(0.0), Value(0.0), sky2_85513}; invoke(t216475, NM(225), SITE(136368), t216476, uint32_t(4)); }); });
(void)({ const Value t216477 = u_85589; ({ const Value t216478[] = {Value(0.0), TX(13291)}; invoke(t216477, NM(226), SITE(136369), t216478, uint32_t(2)); }); });
(void)({ const Value t216479 = u_85589; ({ const Value t216480[] = {Value(1.0), TX(13290)}; invoke(t216479, NM(226), SITE(136370), t216480, uint32_t(2)); }); });
(void)({ const Value t216481 = u_85589; set(x_85494, NM(49), t216481, SITE(136371)); t216481; });
(void)({ const Value t216482 = x_85494; ({ const Value t216483[] = {Value(0.0), Value(0.0), w_85495, sky2_85513}; invoke(t216482, NM(235), SITE(136372), t216483, uint32_t(4)); }); });
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
}
if (over18_85503) {
{
Value q2_85590 = ({ const Value t216484 = x_85494; ({ const Value t216485[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t216486 = add(get(f3_85500, NM(38), SITE(136373)), Value(34.0)); (num(t216486) * (0.35 + (0.3 * num(veil4_85506)))); }))}; invoke(t216484, NM(225), SITE(136374), t216485, uint32_t(4)); }); });
(void)({ const Value t216487 = q2_85590; ({ const Value t216488[] = {Value(0.0), glue({TX(1724), Value((0.5 * Jmax(0.3, num(veil4_85506)))), TX(74)})}; invoke(t216487, NM(226), SITE(136375), t216488, uint32_t(2)); }); });
(void)({ const Value t216489 = q2_85590; ({ const Value t216490[] = {Value(1.0), TX(13290)}; invoke(t216489, NM(226), SITE(136376), t216490, uint32_t(2)); }); });
(void)({ const Value t216491 = q2_85590; set(x_85494, NM(49), t216491, SITE(136377)); t216491; });
(void)({ const Value t216492 = x_85494; ({ const Value t216493[] = {Value(0.0), Value(0.0), w_85495, add(get(f3_85500, NM(38), SITE(136378)), Value(34.0))}; invoke(t216492, NM(235), SITE(136379), t216493, uint32_t(4)); }); });
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_85491, NM(1681), SITE(136380)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0))) {
(void)({ const Value t216494 = self; ({ const Value t216495[] = {x_85494, add((truthy(wide3_85501) ? get(f3_85500, NM(3285), SITE(136381)) : (truthy(get(f3_85500, NM(1690), SITE(136383))) ? get(f3_85500, NM(156), SITE(136382)) : Value(6.0))), Value(4.0)), Value((num(w_85495) - num((truthy(({ const Value t216497 = wide3_85501; !truthy(t216497) ? t216497 : Value(!truthy(get(f3_85500, NM(1862), SITE(136387)))); })) ? get(f3_85500, NM(3286), SITE(136384)) : (truthy(({ const Value t216496 = wide3_85501; truthy(t216496) ? t216496 : get(f3_85500, NM(1690), SITE(136386)); })) ? add(get(f3_85500, NM(97), SITE(136385)), Value(4.0)) : Value(12.0)))))), add(sky2_85513, Value((truthy(tall_85512) ? 8.0 : 2.0))), Value(Jmin((H5_85511 - 6.0), (truthy(wide3_85501) ? 152.0 : (truthy(tall_85512) ? 178.0 : 124.0)))), t_85491, rival_85492, pos_85499}; invoke(t216494, NM(221), SITE(136388), t216495, uint32_t(8)); }); });
}
return undefined;
}
// read4 131535
Value w14706(const Call& c) { (void)c;     Value k_85657 = c[0]; Value d_85658 = c[1]; 
{ try {
return ({ const Value t216853 = ({ const Value t216849 = global(NM(2313), SITE(136722)); ({ const Value t216850[] = {({ const Value t216851 = global(NM(3289), SITE(136723)); ({ const Value t216852[] = {k_85657}; invoke(t216851, NM(3290), SITE(136724), t216852, uint32_t(1)); }); })}; invoke(t216849, NM(3291), SITE(136725), t216850, uint32_t(1)); }); }); !t216853.none() ? t216853 : d_85658; });
}
 catch (Thrown& t216848) { (void)t216848; 
return d_85658;
} }
}
// get 131559
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value k_85667 = c[0]; Value d_85668 = c[1]; 
return ({ const Value t216877[] = {add(({ const Value t216878[] = {get(G.D7_3933, NM(907), SITE(136738))}; call(G.pre_3929, undefined, t216878, uint32_t(1)); }), k_85667), d_85668}; call(G.read4_3926, undefined, t216877, uint32_t(2)); });
}
// function 131596
Value w14725(const Call& c) { (void)c;   const Value id_85683 = c.fn->held_()[0];  Value p_85685 = c[0]; 
return Value(!equal(get(p_85685, NM(1), SITE(136794)), id_85683));
}
// function 133268
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value e_86234 = c[0]; 
return Value((({ double t219265 = ({ Value t219262 = ({ Value t219259 = ({ const Value t219257[] = {e_86234, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219257, uint32_t(3)); }); add(t219259, Value((0.6 * num(({ const Value t219258[] = {e_86234, TX(148), TX(13489)}; call(G.at9_3975, undefined, t219258, uint32_t(3)); }))))); }); (num(t219262) * num(({ const Value t219260 = e_86234; ({ const Value t219261[] = {Value(2.0), Value(8.0)}; invoke(t219260, NM(350), SITE(139013), t219261, uint32_t(2)); }); }))); }); (t219265 * num(({ const Value t219263 = e_86234; ({ const Value t219264[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t219263, NM(368), SITE(139014), t219264, uint32_t(3)); }); }))); }) * 0.5));
}
// function 133275
Value w14934(const Call& c) { (void)c;     Value e_86241 = c[0]; 
return Value((({ double t219324 = ({ double t219321 = ({ bool t219320 = (less(get(e_86241, NM(155), SITE(139040)), Value(1400.0), 1) && less(get(e_86241, NM(155), SITE(139041)), Value(2350.0), 0)); (double(t219320) * num(({ const Value t219318 = e_86241; ({ const Value t219319[] = {TX(13492)}; invoke(t219318, NM(6), SITE(139042), t219319, uint32_t(1)); }); }))); }); (t219321 * num(get(e_86241, NM(3414), SITE(139043)))); }); (t219324 * num(({ const Value t219322 = e_86241; ({ const Value t219323[] = {Value(85.0), Value(150.0)}; invoke(t219322, NM(368), SITE(139044), t219323, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133295
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value e_86260 = c[0]; 
return Value(({ double t219467 = (equal(get(e_86260, NM(62), SITE(139112)), TX(11)) ? (num(({ const Value t219462[] = {e_86260, TX(13500), TX(13501), TX(13502)}; call(G.at9_3975, undefined, t219462, uint32_t(4)); })) * 0.5) : (num(({ const Value t219463 = e_86260; ({ const Value t219464[] = {TX(168)}; invoke(t219463, NM(6), SITE(139111), t219464, uint32_t(1)); }); })) * 0.5)); (t219467 * num(({ Value t219466 = ({ Value t219465 = get(e_86260, NM(223), SITE(139113)); add(t219465, get(e_86260, NM(3415), SITE(139114))); }); add(t219466, Value((0.3 * num(get(e_86260, NM(292), SITE(139115)))))); }))); }));
}
// function 133367
Value w15018(const Call& c) { (void)c;     Value e_86325 = c[0]; 
return Value(({ double t219882 = ({ double t219881 = ({ Value t219878 = ({ const Value t219874 = e_86325; ({ const Value t219875[] = {TX(13171), TX(168)}; invoke(t219874, NM(6), SITE(139316), t219875, uint32_t(2)); }); }); (num(t219878) * num(({ const Value t219876 = e_86325; ({ const Value t219877[] = {Value(0.0), Value(5.0)}; invoke(t219876, NM(350), SITE(139317), t219877, uint32_t(2)); }); }))); }); (t219881 * num(add(({ const Value t219879 = e_86325; ({ const Value t219880[] = {Value(262.0), Value(335.0)}; invoke(t219879, NM(368), SITE(139318), t219880, uint32_t(2)); }); }), Value(0.1)))); }); (t219882 * (truthy(get(e_86325, NM(3416), SITE(139319))) ? 1.2 : 0.6)); }));
}
// function 133401
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value e_86357 = c[0]; 
return Value((({ double t220177 = ({ double t220176 = ({ double t220173 = ({ Value t220171 = ({ Value t220169 = ({ const Value t220165 = e_86357; ({ const Value t220166[] = {Value(900.0)}; invoke(t220165, NM(173), SITE(139431), t220166, uint32_t(1)); }); }); add(t220169, Value((0.5 * num(({ const Value t220167 = e_86357; ({ const Value t220168[] = {TX(97)}; invoke(t220167, NM(6), SITE(139432), t220168, uint32_t(1)); }); }))))); }); (num(t220171) * num(({ const Value t220170[] = {e_86357, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_3976, undefined, t220170, uint32_t(4)); }))); }); (t220173 * num(({ const Value t220172[] = {get(e_86357, NM(70), SITE(139433)), Value(14.0), Value(19.0)}; call(G.up3_3973, undefined, t220172, uint32_t(3)); }))); }); (t220176 * num(((equal(get(e_86357, NM(62), SITE(139435)), TX(10)) || equal(get(e_86357, NM(62), SITE(139436)), TX(11))) ? Value(1.0) : ({ const Value t220174 = e_86357; ({ const Value t220175[] = {Value(125.0), Value(262.0)}; invoke(t220174, NM(368), SITE(139434), t220175, uint32_t(2)); }); })))); }); (t220177 * ((equal(get(e_86357, NM(1789), SITE(139437)), Value(6.0)) || equal(get(e_86357, NM(1789), SITE(139438)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 133474
Value w15112(const Call& c) { (void)c;     Value e_86422 = c[0]; 
return Value(1.0);
}
// function 133539
Value w15128(const Call& c) { (void)c;     Value e_86443 = c[0]; 
return Value((({ double t220528 = ({ Value t220525 = ({ const Value t220521 = e_86443; ({ const Value t220522[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220521, NM(6), SITE(139602), t220522, uint32_t(4)); }); }); (num(t220525) * num(({ const Value t220523 = e_86443; ({ const Value t220524[] = {Value((-3.0)), Value(3.0)}; invoke(t220523, NM(350), SITE(139603), t220524, uint32_t(2)); }); }))); }); (t220528 * num(({ const Value t220526 = e_86443; ({ const Value t220527[] = {Value(60.0), Value(190.0)}; invoke(t220526, NM(368), SITE(139604), t220527, uint32_t(2)); }); }))); }) * 1.3));
}
// between 133718
Value w15274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t221576 = listOf(c[0]); Value a2_86591 = element(t221576, 0.0); Value b_86592 = element(t221576, 1.0); 
return add(a2_86591, Value(({ double t221578 = (num(b_86592) - num(a2_86591)); (t221578 * num(({ const Value t221577 = self; invoke(t221577, NM(1274), SITE(140204), nullptr, uint32_t(0)); }))); })));
}
// takes 133872
Value w15291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86653 = c[0]; 
return ({ const Value t221870 = get(self, NM(80), SITE(140450)); ({ const Value t221871[] = {({ const Value t221872 = get(element(element(G.VOX_4001, v_86653), 7.0), NM(1011), SITE(140451)); truthy(t221872) ? t221872 : v_86653; })}; invoke(t221870, NM(3438), SITE(140452), t221871, uint32_t(1)); }); });
}
// function 134255
Value w15340(const Call& c) { (void)c;     Value d_86868 = c[0]; 
return ({ const Value t222647 = get(d_86868, NM(1), SITE(141192)); ({ const Value t222648[] = {TX(13579)}; invoke(t222647, NM(325), SITE(141193), t222648, uint32_t(1)); }); });
}
// stopMusic 134776
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223454 = c[0]; if (t223454.undef()) t223454 = Value(0.3); Value s2_87090 = t223454; 
Value m3_87091 = get(self, NM(907), SITE(141941));
if (!truthy(m3_87091)) {
return undefined;
}
(void)({ const Value t223455 = null; set(self, NM(907), t223455, SITE(141942)); t223455; });
(void)({ const bool t223456 = true; set(m3_87091, NM(1993), Value(t223456), SITE(141943)); t223456; });
(void)({ Value t223458; t223458 = ({ const Value t223459 = self; const Value t223460 = get(t223459, NM(1802), SITE(141944)); if (t223460.none()) goto L223457; ({ const Value t223461[] = {made(SHAPE(2133), {get(self, NM(93), SITE(141945)), get(m3_87091, NM(107), SITE(141946))})}; call(t223460, t223459, t223461, uint32_t(1)); }); }); L223457: t223458; });
if (truthy(get(m3_87091, NM(590), SITE(141947)))) {
{ try {
Value a2_87092 = get(get(self, NM(3375), SITE(141948)), NM(3376), SITE(141949));
(void)({ const Value t223463 = get(get(m3_87091, NM(590), SITE(141950)), NM(590), SITE(141951)); ({ const Value t223464[] = {Value(0.0), a2_87092, Value((num(s2_87090) / 3.0))}; invoke(t223463, NM(3378), SITE(141952), t223464, uint32_t(3)); }); });
(void)({ const Value t223465 = get(m3_87091, NM(814), SITE(141953)); ({ const Value t223466[] = {add(a2_87092, Value((num(s2_87090) * 1.6)))}; invoke(t223465, NM(912), SITE(141954), t223466, uint32_t(1)); }); });
}
 catch (Thrown& t223462) { (void)t223462; 
} }
}
return undefined;
}
// puff3 135317
double f15453(double k_87316, double p_87317, Value t_87305) { Globals& G = *now_; 
double u_87318 = ({ double t224279 = (num(t_87305) / p_87317); (t224279 + (3.0 * num(({ const Value t224278[] = {Value(84.0), Value(k_87316), Value((num(t_87305) / 31.0))}; call(G.noise_30, undefined, t224278, uint32_t(3)); })))); }); double i_87319 = std::floor(u_87318); double f3_87320 = (u_87318 - i_87319); Value v_87321 = ({ const Value t224280[] = {Value(85.0), Value(k_87316), Value(i_87319)}; call(G.hash_29, undefined, t224280, uint32_t(3)); });
return ({ double t224282 = ((num(v_87321) * num(v_87321)) * ((f3_87320 < 0.22) ? (f3_87320 / 0.22) : Jpow(((1.0 - f3_87320) / 0.78), 1.6))); (t224282 * (1.0 + (0.35 * num(({ const Value t224281[] = {Value(86.0), Value(k_87316), Value((num(t_87305) / 0.42))}; call(G.noise_30, undefined, t224281, uint32_t(3)); }))))); });
}
// build 135614
Value w15485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87448 = c[0]; 
(void)({ const Value t224661 = c2_87448; set(self, NM(3375), t224661, SITE(143149)); t224661; });

(void)({ const Value t224662 = f15486(Value(1.0), c2_87448); set(self, NM(404), t224662, SITE(143150)); t224662; });
(void)({ const double t224663 = 1.0; set(get(self, NM(404), SITE(143151)), NM(3508), Value(t224663), SITE(143152)); t224663; });
(void)({ const Value t224664 = TX(13609); set(get(self, NM(404), SITE(143153)), NM(3509), t224664, SITE(143154)); t224664; });
Value w_87452 = ({ const Value t224665 = c2_87448; invoke(t224665, NM(3486), SITE(143155), nullptr, uint32_t(0)); }); Value l_87453 = ({ const Value t224666[] = {Value(513.0)}; construct(global(NM(485), SITE(143156)), t224666, uint32_t(1)); });
{ double i_87466 = 0.0;
for (; (i_87466 < 513.0); (i_87466 = (i_87466 + 1.0))) {
{
double x_87467 = ((i_87466 / 256.0) - 1.0);
(void)({ const double t224668 = (std::tanh((1.5 * (x_87467 + ((0.1 * x_87467) * x_87467)))) / 1.5); put(l_87453, Value(i_87466), Value(t224668)); t224668; });
}
} }
(void)({ const Value t224669 = l_87453; set(w_87452, NM(456), t224669, SITE(143157)); t224669; });
Value n3_87454 = get(self, NM(404), SITE(143158));
for (Walk t224670(listed({f15487(TX(13483), Value(260.0), MISSING, MISSING, c2_87448), f15487(TX(13483), Value(220.0), MISSING, MISSING, c2_87448), w_87452, f15487(TX(13605), Value(1500.0), 0.8, 4.0, c2_87448), f15487(TX(13482), Value(4600.0), MISSING, MISSING, c2_87448), f15487(TX(13482), Value(5600.0), MISSING, MISSING, c2_87448)})); t224670.next();) { Value f3_87468 = t224670.now();
{
(void)({ const Value t224671 = n3_87454; ({ const Value t224672[] = {f3_87468}; invoke(t224671, NM(3386), SITE(143159), t224672, uint32_t(1)); }); });
(void)(n3_87454 = f3_87468);
}
}
(void)({ const Value t224673 = f15486(Value(0.0), c2_87448); set(self, NM(892), t224673, SITE(143160)); t224673; });
Value lev_87455 = f15486(({ const Value t224674[] = {Value(G.LEVEL6_4025)}; call(G.db3_4028, undefined, t224674, uint32_t(1)); }), c2_87448);
(void)({ const Value t224676 = f15487(TX(13482), element(({ Value t224675 = G.PLACE2_4026; element(t224675, get(self, NM(692), SITE(143161))); }), 1.0), MISSING, MISSING, c2_87448); set(self, NM(310), t224676, SITE(143162)); t224676; });
(void)({ const Value t224677 = lev_87455; ({ const Value t224678[] = {get(self, NM(310), SITE(143163))}; invoke(t224677, NM(3386), SITE(143164), t224678, uint32_t(1)); }); });
(void)({ const Value t224679 = get(self, NM(310), SITE(143165)); ({ const Value t224680[] = {get(self, NM(892), SITE(143166))}; invoke(t224679, NM(3386), SITE(143167), t224680, uint32_t(1)); }); });
(void)({ const Value t224681 = get(self, NM(892), SITE(143168)); ({ const Value t224682[] = {get(c2_87448, NM(3384), SITE(143169))}; invoke(t224681, NM(3386), SITE(143170), t224682, uint32_t(1)); }); });
(void)({ const Value t224683 = f15488(n3_87454, Value((-0.45)), c2_87448); ({ const Value t224684[] = {lev_87455}; invoke(t224683, NM(3386), SITE(143171), t224684, uint32_t(1)); }); });
for (Walk t224685(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t224685.next();) { const Value t224686 = listOf(t224685.now()); Value s2_87469 = element(t224686, 0.0); Value g_87470 = element(t224686, 1.0); Value p_87471 = element(t224686, 2.0);
{
Value d_87472 = ({ const Value t224687 = c2_87448; ({ const Value t224688[] = {Value(0.2)}; invoke(t224687, NM(3391), SITE(143172), t224688, uint32_t(1)); }); }); Value f3_87473 = f15487(TX(13482), Value(2800.0), MISSING, MISSING, c2_87448); Value e_87474 = f15486(g_87470, c2_87448);
(void)({ const Value t224689 = s2_87469; set(get(d_87472, NM(3392), SITE(143173)), NM(470), t224689, SITE(143174)); t224689; });
(void)({ const Value t224690 = n3_87454; ({ const Value t224691[] = {d_87472}; invoke(t224690, NM(3386), SITE(143175), t224691, uint32_t(1)); }); });
(void)({ const Value t224692 = d_87472; ({ const Value t224693[] = {f3_87473}; invoke(t224692, NM(3386), SITE(143176), t224693, uint32_t(1)); }); });
(void)({ const Value t224694 = f3_87473; ({ const Value t224695[] = {e_87474}; invoke(t224694, NM(3386), SITE(143177), t224695, uint32_t(1)); }); });
(void)({ const Value t224696 = f15488(e_87474, p_87471, c2_87448); ({ const Value t224697[] = {lev_87455}; invoke(t224696, NM(3386), SITE(143178), t224697, uint32_t(1)); }); });
}
}
(void)({ const Value t224698 = self; ({ const Value t224699[] = {Value(0.01)}; invoke(t224698, NM(335), SITE(143179), t224699, uint32_t(1)); }); });
return undefined;
}
// X 135977
Value w15554(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_87647 = c[0]; 
return ({ Value t225148 = get(self, NM(1027), SITE(143544)); add(t225148, Value((num(m3_87647) * num(get(get(self, NM(141), SITE(143545)), NM(107), SITE(143546)))))); });
}
// function 136217
Value w15578(const Call& c) { (void)c;   const Value n3_87745 = c.fn->held_()[0];  Value m3_87746 = c[0]; Value kw_87747 = c[1]; Value i_87748 = c[2]; 
Value v_87749 = (truthy(n3_87745) ? Value(({ double t225466 = ((num(kw_87747) * 30000.0) / M_PI); (t225466 / (num(i_87748) * 100.0)); })) : kw_87747);
return ((less(i_87748, Value(3.0), 1) && less(v_87749, element(m3_87746, 1.0), 1)) ? listed({Value((num(i_87748) * 100.0)), v_87749}) : m3_87746);
}
// function 136562
Value w15596(const Call& c) { (void)c;     Value q2_87911 = c[0]; 
return Value(less(element(q2_87911, 0.0), Value(300.0), 1));
}
// PY 137183
double f15635(Value H6_88202, Value z_88203, Value yh_88163, double up6_88176, double f3_88172, double dz_88173) { 
return (num(yh_88163) - ({ double t226891 = ((num(H6_88202) - up6_88176) * f3_88172); (t226891 / num(add(z_88203, Value(dz_88173)))); }));
}
Value w15635(const Call& c) { (void)c; const Value yh_88163 = c.fn->held_()[0]; const double up6_88176 = num(c.fn->held_()[1]); const double f3_88172 = num(c.fn->held_()[2]); const double dz_88173 = num(c.fn->held_()[3]); return Value(f15635(c[0], c[1], yh_88163, up6_88176, f3_88172, dz_88173)); }
// function 137803
Value w15680(const Call& c) { (void)c;     Value l_88501 = c[0]; 
return get(l_88501, NM(195), SITE(145764));
}
// function 138670
Value w15787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88826 = c.fn->held_()[0];  Value c2_88831 = c[0]; 
return ({ const Value t228830 = self; ({ const Value t228831[] = {p_88826, c2_88831}; invoke(t228830, NM(1593), SITE(147289), t228831, uint32_t(2)); }); });
}
// function 138743
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value b_88860 = c[0]; 
return ({ const Value t228938 = get(b_88860, NM(3546), SITE(147407)); truthy(t228938) ? t228938 : Value(({ Value t228937 = get(b_88860, NM(470), SITE(147408)); less(t228937, Value(G.ON_4112), 1); })); });
}
// clamp27 138836
Value w15805(const Call& c) { (void)c;     Value x_88880 = c[0]; Value t229000 = c[1]; if (t229000.undef()) t229000 = Value(0.0); Value a2_88881 = t229000; Value t229001 = c[2]; if (t229001.undef()) t229001 = Value(1.0); Value b_88882 = t229001; 
return (less(x_88880, a2_88881, 0) ? a2_88881 : (less(x_88880, b_88882, 1) ? b_88882 : x_88880));
}
// known2 139784
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89017 = c[0]; Value d_89018 = c[1]; 
(void)({ const Value t229273 = ({ const Value t229272[] = {add(get(s2_89017, NM(18), SITE(147649)), d_89018), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229272, uint32_t(3)); }); set(s2_89017, NM(18), t229273, SITE(147650)); t229273; });
return undefined;
}
// spell2 139998
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89135 = c[0]; Value car3_89136 = c[1]; Value x_89137 = c[2]; Value t229474 = c[3]; if (t229474.undef()) t229474 = Value(true); Value sum5_89138 = t229474; 
if (!truthy(get(x_89137, NM(1763), SITE(147808)))) {
return (truthy(get(x_89137, NM(1784), SITE(147813))) ? get(({ Value t229475 = G.FAULTS_4159; element(t229475, get(x_89137, NM(154), SITE(147809))); }), NM(99), SITE(147810)) : get(({ Value t229476 = G.FAULTS_4159; element(t229476, get(x_89137, NM(154), SITE(147811))); }), NM(1942), SITE(147812)));
}
Value p_89139 = ({ const Value t229485 = sum5_89138; !truthy(t229485) ? t229485 : ({ const Value t229477 = global(NM(39), SITE(147814)); ({ Arr* t229478 = array(1); spread(t229478, ({ const Value t229483 = ({ const Value t229481 = ({ const Value t229479 = listed({TX(2706), TX(2707)}); ({ const Value t229480[] = {Value(function(w15933, "", 1, {s2_89135, car3_89136, x_89137}, 2))}; invoke(t229479, NM(41), SITE(147815), t229480, uint32_t(1)); }); }); ({ const Value t229482[] = {Value(function(w15934, "", 1, {}, 2))}; invoke(t229481, NM(4), SITE(147816), t229482, uint32_t(1)); }); }); ({ const Value t229484[] = {Value(function(w15935, "", 1, {}, 2))}; invoke(t229483, NM(41), SITE(147817), t229484, uint32_t(1)); }); })); const Value t229478r = invoke(t229477, NM(251), SITE(147818), t229478->a, uint32_t(t229478->n)); keep(t229478); t229478r; }); }); });
return add(({ Value t229488 = get(({ Value t229486 = G.FAULTS_4159; element(t229486, get(x_89137, NM(154), SITE(147819))); }), NM(18), SITE(147820)); add(t229488, (truthy(p_89139) ? glue({TX(13805), ({ const Value t229487[] = {p_89139}; call(G.money_4132, undefined, t229487, uint32_t(1)); })}) : TX(26))); }), TX(2621));
}
// no 141196
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89483 = c[0]; Value k_89484 = c[1]; 
(void)({ const Value t230731[] = {s2_89483}; call(G.free2_4290, undefined, t230731, uint32_t(1)); });
Value g_89485 = ({ Value t230732 = get(s2_89483, NM(1825), SITE(148745)); element(t230732, num(k_89484)); });
(void)({ const Value t230733[] = {g_89485, TX(14039)}; call(G.need2_4289, undefined, t230733, uint32_t(2)); });
(void)({ const Value t230734 = get(s2_89483, NM(1825), SITE(148746)); ({ const Value t230735[] = {Value(num(k_89484)), Value(1.0)}; invoke(t230734, NM(284), SITE(148747), t230735, uint32_t(2)); }); });
if (less(get(({ Value t230736 = get(s2_89483, NM(1841), SITE(148748)); element(t230736, get(g_89485, NM(1682), SITE(148749))); }), NM(1909), SITE(148750)), Value(2.0), 1)) {
(void)({ const Value t230737 = ({ Value t230741 = get(s2_89483, NM(1841), SITE(148751)); element(t230741, get(g_89485, NM(1682), SITE(148752))); }); const Value t230739 = get(t230737, NM(1909), SITE(148753)); const Value t230740 = add(t230739, Value(1.0)); set(t230737, NM(1909), t230740, SITE(148754)); t230740; });
}
return undefined;
}
// function 142410
Value w16241(const Call& c) { (void)c;     Value x_89746 = c[0]; 
return element(x_89746, 1.0);
}
// engine 142457
Value w16284(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89815 = c[0]; Value arg_89816 = c[1]; 
return ({ const Value t231955 = ({ const Value t231951 = G.W5_4348; ({ const Value t231952[] = {s2_89815, arg_89816}; invoke(t231951, NM(1793), SITE(150029), t231952, uint32_t(2)); }); }); truthy(t231955) ? t231955 : ({ const Value t231953 = G.V2_4347; ({ const Value t231954[] = {s2_89815}; invoke(t231953, NM(2079), SITE(150030), t231954, uint32_t(1)); }); }); });
}
// order 142466
Value w16290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89829 = c[0]; Box* i_89830 = box(c[1]); 
if (looseEqual(i_89830->v, null)) {
return made(SHAPE(2300), {TX(14403), TX(14404), TX(14405), listed({TX(3344)}), ({ const Value t231988 = ({ const Value t231986 = ({ const Value t231984 = ({ const Value t231982 = ({ const Value t231980 = global(NM(2), SITE(150055)); ({ const Value t231981[] = {G.CARS3_4143}; invoke(t231980, NM(415), SITE(150056), t231981, uint32_t(1)); }); }); ({ const Value t231983[] = {global(NM(1012), SITE(150057))}; invoke(t231982, NM(41), SITE(150058), t231983, uint32_t(1)); }); }); ({ const Value t231985[] = {Value(function(w16291, "", 1, {s2_89829}, 2))}; invoke(t231984, NM(4), SITE(150059), t231985, uint32_t(1)); }); }); ({ const Value t231987[] = {Value(function(w16292, "", 2, {}, 2))}; invoke(t231986, NM(21), SITE(150060), t231987, uint32_t(1)); }); }); ({ const Value t231989[] = {Value(function(w16293, "", 1, {s2_89829}, 2))}; invoke(t231988, NM(41), SITE(150061), t231989, uint32_t(1)); }); })});
}
(void)(i_89830->v = Value(num(i_89830->v)));
Value p_89831 = ({ const Value t231990[] = {s2_89829, i_89830->v}; call(G.newPrice_4214, undefined, t231990, uint32_t(2)); });
return made(SHAPE(2297), {TX(14403), glue({TX(14406), ({ const Value t231991[] = {i_89830->v}; call(G.carName_4149, undefined, t231991, uint32_t(1)); })}), glue({({ const Value t231992[] = {p_89831}; call(G.money_4132, undefined, t231992, uint32_t(1)); }), TX(14407)}), i_89830->v, Value(0.0), listed({TX(14403)}), listed({made(SHAPE(2298), {i_89830->v, TX(26), ({ const Value t231994 = ({ Value t231993 = G.PAINTS_1068; element(t231993, i_89830->v); }); ({ const Value t231995[] = {Value(function(w16294, "", 2, {Value(reinterpret_cast<uint64_t>(i_89830), 0), p_89831, s2_89829}, 2))}; invoke(t231994, NM(41), SITE(150062), t231995, uint32_t(1)); }); })})})});
}
// run 142521
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t232219; t232219 = ({ const Value t232220 = get(get(get(self, NM(3283), SITE(150316)), NM(616), SITE(150317)), NM(2158), SITE(150318)); if (t232220.none()) goto L232218; get(t232220, NM(304), SITE(150319)); }); L232218: t232219; });
}
// star 144063
Value w16537(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4449;
}
// on3 144075
Value w16545(const Call& c) { (void)c;     Value t_90365 = c[0]; Value a2_90366 = c[1]; Value b_90367 = c[2]; 
return Value((less(t_90365, a2_90366, 3) && less(t_90365, b_90367, 0)));
}
// wood3 144088
Value w16551(const Call& c) { (void)c;     Value p_90381 = c[0]; Value y_90382 = c[1]; 
return ({ const Value t233458 = p_90381; ({ const Value t233459[] = {Value((-0.1)), y_90382, Value(0.14), Value(0.035), TX(3762)}; invoke(t233458, NM(97), SITE(151744), t233459, uint32_t(5)); }); });
}
// function 144118
Value w16554(const Call& c) { (void)c;   const Value x_90388 = c.fn->held_()[0]; const Value pull2_90390 = c.fn->held_()[1];  Value p_90391 = c[0]; 
(void)({ const Value t233463 = p_90391; ({ const Value t233464[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t233463, NM(281), SITE(151745), t233464, uint32_t(3)); }); });
for (Walk t233465(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t233465.next();) { const Value t233466 = listOf(t233465.now()); Value a2_90392 = element(t233466, 0.0); Value r_90393 = element(t233466, 1.0);
(void)({ const Value t233467 = p_90391; ({ const Value t233468[] = {({ Value t233469 = add(x_90388, a2_90392); add(t233469, Value((0.012 * num(pull2_90390)))); }), Value(0.0), Value(function(w16555, "", 1, {}, 2)), add(r_90393, Value((0.05 * num(pull2_90390))))}; invoke(t233467, NM(404), SITE(151746), t233468, uint32_t(4)); }); });
}
return undefined;
}
// at 145120
Value w16660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90713 = c.fn->held_()[0]; const Value t0_90715 = c.fn->held_()[1]; const Value x_90714 = c.fn->held_()[2];  Value t_90716 = c[0]; 
return made(SHAPE(2341), {({ const Value t234279 = w_90713; ({ const Value t234280[] = {t_90716}; invoke(t234279, NM(6), SITE(152306), t234280, uint32_t(1)); }); }), made(SHAPE(2342), {Value(less(t_90716, t0_90715, 0)), ({ const Value t234281[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234281, uint32_t(3)); })}), (truthy(({ const Value t234282[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234282, uint32_t(3)); })) ? listed({Value(function(w16661, "", 1, {x_90714, t_90716}, 2))}) : Value(array()))});
}
// key5 145350
Value w16758(const Call& c) { (void)c;     Value s2_90820 = c[0]; 
return ({ const Value t234613 = listed({TX(2563), Value(Jround((num(({ const Value t234612 = get(s2_90820, NM(68), SITE(152537)); !t234612.none() ? t234612 : Value(14.0); })) * 3.0))), get(s2_90820, NM(463), SITE(152538)), get(s2_90820, NM(1309), SITE(152539)), get(s2_90820, NM(26), SITE(152540))}); invoke(t234613, NM(42), SITE(152541), nullptr, uint32_t(0)); });
}
// talk 146627
Value w16875(const Call& c) { (void)c;     Value a2_91130 = c[0]; 
return ({ Obj* t235524 = object(3); copyInto(t235524, a2_91130); t235524->put(NM(205), ({ const Value t235527 = ({ const Value t235525 = get(a2_91130, NM(205), SITE(153252)); ({ const Value t235526[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t235525, NM(4), SITE(153253), t235526, uint32_t(1)); }); }); ({ const Value t235528[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t235527, NM(41), SITE(153254), t235528, uint32_t(1)); }); })); t235524->put(NM(6), Value(function(w16878, "at", 1, {a2_91130}, 2))); Value{t235524}; });
}
// at 146698
Value w16893(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91178 = c.fn->held_()[0]; const Value t0_91180 = c.fn->held_()[1];  Value t_91181 = c[0]; 
return made(SHAPE(2353), {({ const Value t235667 = w_91178; ({ const Value t235668[] = {t_91181}; invoke(t235667, NM(6), SITE(153344), t235668, uint32_t(1)); }); }), made(SHAPE(2364), {({ const Value t235669[] = {t_91181, add(t0_91180, Value(0.2)), add(t0_91180, Value(3.5))}; call(G.on5_4517, undefined, t235669, uint32_t(3)); })})});
}
// function 147026
Value w16956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91322 = c[0]; 
return ({ const Value t236157[] = {p3_91322, Value(0.56)}; call(G.sack2_3789, undefined, t236157, uint32_t(2)); });
}
// function 147106
Value w16971(const Call& c) { (void)c;   const Value u_91355 = c.fn->held_()[0];  Value p_91356 = c[0]; 
return ({ const Value t236250 = p_91356; ({ const Value t236251[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(14954), Value((0.5 * std::sin((num(u_91355) * M_PI)))), TX(74)}), Value(0.0)}; invoke(t236250, NM(80), SITE(153698), t236251, uint32_t(5)); }); });
}
// function 148868
Value w17113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91753 = c[0]; 
const Value t237018 = c2_91753; needObject(t237018); Value P14_91754 = get(t237018, NM(601), SITE(154165)); Value w_91755 = ({ const Value t237019[] = {TX(2705), get(P14_91754, NM(420), SITE(154166))}; construct(G.Way2_4405, t237019, uint32_t(2)); });
(void)({ const Value t237024 = ({ const Value t237022 = ({ const Value t237020 = w_91755; ({ const Value t237021[] = {Value(1.0)}; invoke(t237020, NM(613), SITE(154167), t237021, uint32_t(1)); }); }); ({ const Value t237023[] = {TX(907), Value(1.4)}; invoke(t237022, NM(890), SITE(154168), t237023, uint32_t(2)); }); }); ({ const Value t237025[] = {Value((num(get(P14_91754, NM(97), SITE(154169))) - 0.28))}; invoke(t237024, NM(886), SITE(154170), t237025, uint32_t(1)); }); });
Value t1_91756 = get(w_91755, NM(93), SITE(154171));
(void)({ const Value t237030 = ({ const Value t237028 = ({ const Value t237026 = w_91755; ({ const Value t237027[] = {Value(1.0)}; invoke(t237026, NM(613), SITE(154172), t237027, uint32_t(1)); }); }); ({ const Value t237029[] = {TX(743), Value(1.2)}; invoke(t237028, NM(890), SITE(154173), t237029, uint32_t(2)); }); }); ({ const Value t237031[] = {TX(15026), Value(0.9)}; invoke(t237030, NM(890), SITE(154174), t237031, uint32_t(2)); }); });
double hit2_91757 = (num(get(w_91755, NM(93), SITE(154175))) - 0.3);
(void)({ const Value t237038 = ({ const Value t237036 = ({ const Value t237034 = ({ const Value t237032 = w_91755; ({ const Value t237033[] = {TX(743), Value(2.0)}; invoke(t237032, NM(890), SITE(154176), t237033, uint32_t(2)); }); }); ({ const Value t237035[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t237034, NM(890), SITE(154177), t237035, uint32_t(3)); }); }); ({ const Value t237037[] = {get(P14_91754, NM(420), SITE(154178))}; invoke(t237036, NM(886), SITE(154179), t237037, uint32_t(1)); }); }); invoke(t237038, NM(82), SITE(154180), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91755, NM(93), SITE(154181)), listed({listed({Value((num(t1_91756) - 0.6)), TX(2705), TX(15027)}), listed({Value((hit2_91757 + 0.8)), TX(2705), TX(15028)})}), listed({listed({Value(hit2_91757), TX(3647), Value((-3.0)), Value(0.8)}), listed({Value((hit2_91757 + 0.02)), TX(15029), Value(0.0), Value(0.8)})}), Value(function(w17114, "at", 1, {w_91755, Value(hit2_91757)}, 0))});
}
// at 148951
Value w17142(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91831 = c.fn->held_()[0]; const double x_91830 = num(c.fn->held_()[1]); const Value P14_91829 = c.fn->held_()[2];  Value t_91833 = c[0]; 
return made(SHAPE(2353), {({ const Value t237192 = w_91831; ({ const Value t237193[] = {t_91833}; invoke(t237192, NM(6), SITE(154317), t237193, uint32_t(1)); }); }), made(SHAPE(2394), {({ const Value t237194[] = {Value((-0.07)), Value(0.1), ({ const Value t237195[] = {t_91833, Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154318)))) / 1.15) + 1.6)), Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154319)))) / 1.15) + 2.8))}; call(G.S23_4649, undefined, t237195, uint32_t(3)); })}; call(G.mix27_4646, undefined, t237194, uint32_t(3)); })})});
}
// function 149082
Value w17182(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91951 = c[0]; 
const Value t237525 = c2_91951; needObject(t237525); Value P14_91952 = get(t237525, NM(601), SITE(154574)); Value g_91953 = ({ const Value t237526[] = {get(c2_91951, NM(878), SITE(154575)), Value((num(get(P14_91952, NM(37), SITE(154576))) - 0.5))}; construct(G.Way2_4405, t237526, uint32_t(2)); }); Value h4_91954 = ({ const Value t237527[] = {TX(2707), get(P14_91952, NM(420), SITE(154577))}; construct(G.Way2_4405, t237527, uint32_t(2)); }); Value a2_91955 = get(P14_91952, NM(3691), SITE(154578));
(void)({ const Value t237530 = ({ const Value t237528 = g_91953; ({ const Value t237529[] = {a2_91955, Value(1.35)}; invoke(t237528, NM(886), SITE(154579), t237529, uint32_t(2)); }); }); ({ const Value t237531[] = {Value(1.0)}; invoke(t237530, NM(613), SITE(154580), t237531, uint32_t(1)); }); });
Value t0_91956 = get(g_91953, NM(93), SITE(154581));
(void)({ const Value t237540 = ({ const Value t237538 = ({ const Value t237536 = ({ const Value t237534 = ({ const Value t237532 = g_91953; ({ const Value t237533[] = {TX(45), Value(3.0)}; invoke(t237532, NM(890), SITE(154582), t237533, uint32_t(2)); }); }); ({ const Value t237535[] = {TX(907), Value(0.8)}; invoke(t237534, NM(890), SITE(154583), t237535, uint32_t(2)); }); }); ({ const Value t237537[] = {TX(728), Value(3.0)}; invoke(t237536, NM(890), SITE(154584), t237537, uint32_t(2)); }); }); ({ const Value t237539[] = {Value((num(get(P14_91952, NM(37), SITE(154585))) - 0.5)), Value(1.35)}; invoke(t237538, NM(886), SITE(154586), t237539, uint32_t(2)); }); }); ({ const Value t237541[] = {Value(1.0)}; invoke(t237540, NM(82), SITE(154587), t237541, uint32_t(1)); }); });
(void)({ const Value t237550 = ({ const Value t237548 = ({ const Value t237546 = ({ const Value t237544 = ({ const Value t237542 = h4_91954; ({ const Value t237543[] = {Value((num(t0_91956) - 0.3))}; invoke(t237542, NM(903), SITE(154588), t237543, uint32_t(1)); }); }); ({ const Value t237545[] = {Value((-1.0))}; invoke(t237544, NM(613), SITE(154589), t237545, uint32_t(1)); }); }); ({ const Value t237547[] = {TX(922), Value(3.0)}; invoke(t237546, NM(890), SITE(154590), t237547, uint32_t(2)); }); }); ({ const Value t237549[] = {TX(901), Value(4.2), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237548, NM(890), SITE(154591), t237549, uint32_t(3)); }); }); invoke(t237550, NM(82), SITE(154592), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t237551[] = {g_91953, h4_91954}; call(G.long_4652, undefined, t237551, uint32_t(2)); }), listed({listed({add(t0_91956, Value(0.2)), TX(3060), TX(15031)}), listed({add(t0_91956, Value(3.2)), TX(2707), TX(15056)})}), Value(array()), Value(function(w17183, "at", 1, {h4_91954, g_91953}, 2))});
}
// function 149138
Value w17197(const Call& c) { (void)c;     Value p2_92001 = c[0]; 
(void)({ const Value t237649 = p2_92001; ({ const Value t237650[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t237649, NM(97), SITE(154678), t237650, uint32_t(7)); }); });
(void)({ const Value t237651 = p2_92001; ({ const Value t237652[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(2502), Value(0.02)}; invoke(t237651, NM(215), SITE(154679), t237652, uint32_t(3)); }); });
return undefined;
}
// function 149149
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92004 = c[0]; 
Value w_92005 = ({ const Value t237653[] = {TX(2707), get(get(c2_92004, NM(601), SITE(154680)), NM(420), SITE(154681))}; construct(G.Way2_4405, t237653, uint32_t(2)); });
(void)({ const Value t237660 = ({ const Value t237658 = ({ const Value t237656 = ({ const Value t237654 = w_92005; ({ const Value t237655[] = {Value((-1.0))}; invoke(t237654, NM(613), SITE(154682), t237655, uint32_t(1)); }); }); ({ const Value t237657[] = {TX(716), Value(5.4), made(SHAPE(92), {TX(46)})}; invoke(t237656, NM(890), SITE(154683), t237657, uint32_t(3)); }); }); ({ const Value t237659[] = {TX(901), Value(2.0), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237658, NM(890), SITE(154684), t237659, uint32_t(3)); }); }); invoke(t237660, NM(82), SITE(154685), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_92005, NM(93), SITE(154686)), listed({listed({Value(1.4), TX(2707), TX(15060)})}), Value(array()), Value(function(w17199, "at", 1, {w_92005}, 2))});
}
// function 150351
Value w17374(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92479 = c[0]; 
return f4676(p2_92479, G14_92437, Value(up6_92445), Value(false));
}
// function 150587
Value w17423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92610 = c.fn->held_()[0];  Value id_92618 = c[0]; 
Value l_92619 = element(G.BY_4643, id_92618);
if (truthy(l_92619)) {
(void)({ Value t239782 = get(self, NM(1956), SITE(156744)); ({ const Value t239781 = element(l_92619, 3.0); set(t239782, NM(2172), t239781, SITE(156745)); t239781; }); });
}
(void)({ Value t239784; t239784 = ({ const Value t239785 = app_92610; const Value t239786 = get(t239785, NM(2193), SITE(156746)); if (t239786.none()) goto L239783; ({ const Value t239787[] = {get(self, NM(331), SITE(156747)), id_92618}; call(t239786, t239785, t239787, uint32_t(2)); }); }); L239783: t239784; });
return undefined;
}
// job 150641
Value w17437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92640 = c[0]; Value was_92641 = c[1]; Value next3_92642 = c[2]; 
Value gone2_92643 = ({ const Value t239890 = get(was_92641, NM(1363), SITE(156859)); ({ const Value t239891[] = {Value(function(w17438, "", 1, {next3_92642}, 2))}; invoke(t239890, NM(326), SITE(156860), t239891, uint32_t(1)); }); }); Value m3_92644 = get(get(self, NM(331), SITE(156861)), NM(2341), SITE(156862));
if (truthy(({ const Value t239892 = gone2_92643; !truthy(t239892) ? t239892 : Value(!truthy(get(m3_92644, NM(431), SITE(156863)))); }))) {
{
(void)({ const Value t239894 = made(SHAPE(2441), {get(gone2_92643, NM(78), SITE(156864)), ({ const Value t239893[] = {gone2_92643}; call(G.coatOf_4212, undefined, t239893, uint32_t(1)); })}); set(m3_92644, NM(431), t239894, SITE(156865)); t239894; });
(void)({ const Value t239895 = get(self, NM(331), SITE(156866)); invoke(t239895, NM(54), SITE(156867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t239902 = ({ const Value t239897 = ({ const bool t239896 = equal(element(a2_92640, 0.0), TX(2241)); !t239896 ? Value(t239896) : get(was_92641, NM(1900), SITE(156868)); }); !truthy(t239897) ? t239897 : Value(!truthy(get(get(was_92641, NM(1900), SITE(156869)), NM(385), SITE(156870)))); }); !truthy(t239902) ? t239902 : ({ Value t239899; t239899 = ({ const Value t239900 = get(get(was_92641, NM(1900), SITE(156871)), NM(1802), SITE(156872)); if (t239900.none()) goto L239898; ({ const Value t239901[] = {Value(function(w17440, "", 1, {}, 2))}; invoke(t239900, NM(8), SITE(156873), t239901, uint32_t(1)); }); }); L239898: t239899; }); }))) {
{
(void)({ const Value t239903 = (truthy(get(get(was_92641, NM(1900), SITE(156880)), NM(1989), SITE(156881))) ? TX(15122) : (truthy(get(get(was_92641, NM(1900), SITE(156878)), NM(1905), SITE(156879))) ? glue({get(get(was_92641, NM(1900), SITE(156874)), NM(1905), SITE(156875)), TX(15123), (less(get(get(was_92641, NM(1900), SITE(156876)), NM(1905), SITE(156877)), Value(1.0), 1) ? TX(7118) : TX(26))}) : TX(15124))); set(m3_92644, NM(1276), t239903, SITE(156882)); t239903; });
(void)({ const Value t239904 = get(self, NM(331), SITE(156883)); invoke(t239904, NM(54), SITE(156884), nullptr, uint32_t(0)); });
}
}
Value own8_92645 = ({ const Value t239905 = self; ({ const Value t239906[] = {a2_92640, was_92641, next3_92642}; invoke(t239905, NM(2059), SITE(156885), t239906, uint32_t(3)); }); });
if (!equal(own8_92645, ({ 0.0; undefined; }))) {
return own8_92645;
}
Value id_92646 = (equal(element(a2_92640, 0.0), TX(2520)) ? element(a2_92640, 2.0) : element(a2_92640, 1.0)); Value b_92647 = ({ const Value t239907 = get(was_92641, NM(1363), SITE(156886)); ({ const Value t239908[] = {Value(function(w17441, "", 1, {id_92646}, 2))}; invoke(t239907, NM(326), SITE(156887), t239908, uint32_t(1)); }); }); Value c2_92648 = ({ const Value t239909 = get(next3_92642, NM(1363), SITE(156888)); ({ const Value t239910[] = {Value(function(w17442, "", 1, {id_92646}, 2))}; invoke(t239909, NM(326), SITE(156889), t239910, uint32_t(1)); }); }); Value spare4_92649 = ({ const bool t239914 = equal(element(a2_92640, 0.0), TX(2686)); !t239914 ? Value(t239914) : ({ Value t239912; t239912 = ({ const Value t239913 = b_92647; if (t239913.none()) goto L239911; get(t239913, NM(1804), SITE(156890)); }); L239911: t239912; }); }); Value act5_92650 = (truthy(spare4_92649) ? f5236(listed({TX(608), id_92646, get(get(b_92647, NM(1804), SITE(156891)), NM(140), SITE(156892))})) : f5236(a2_92640));
if ((!truthy(act5_92650) || !truthy(c2_92648))) {
return null;
}
Value who4_92651 = (truthy(spare4_92649) ? TX(2701) : ({ const Value t239916 = ({ const Value t239915[] = {a2_92640}; call(G.whoFor_4641, undefined, t239915, uint32_t(1)); }); truthy(t239916) ? t239916 : null; })); Value room7_92652 = ({ const Value t239917 = self; ({ const Value t239918[] = {who4_92651}; invoke(t239917, NM(6), SITE(156893), t239918, uint32_t(1)); }); });
return ({ const Value t239919 = self; ({ const Value t239920[] = {next3_92642, id_92646, room7_92652, act5_92650, made(SHAPE(2442), {(equal(element(a2_92640, 0.0), TX(2520)) ? element(a2_92640, 1.0) : element(a2_92640, 2.0)), (equal(element(a2_92640, 0.0), TX(747)) ? ({ const Value t239921[] = {b_92647}; call(G.coatOf_4212, undefined, t239921, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_92640, 0.0), TX(4248)) ? Value(num(element(a2_92640, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_92651, TX(2701)) && !equal(({ const Value t239922[] = {room7_92652}; call(G.HOST_4695, undefined, t239922, uint32_t(1)); }), who4_92651)) ? who4_92651 : null), Value((equal(who4_92651, TX(2705)) && ({ Value t239925 = ({ const Value t239923[] = {c2_92648}; call(G.loose2_4701, undefined, t239923, uint32_t(1)); }); less(t239925, ({ const Value t239924[] = {b_92647}; call(G.loose2_4701, undefined, t239924, uint32_t(1)); }), 1); }))), Value(function(w17443, "engine", 1, {next3_92642, c2_92648, self}, 2))})}; invoke(t239919, NM(857), SITE(156894), t239920, uint32_t(5)); }); });
}
// rng8 152188
Value w17670(const Call& c) { (void)c;     Box* s2_93423 = box(c[0]); 
return Value(function(w17671, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93423), 0)}, 2));
}
// function 152976
Value w17749(const Call& c) { Globals& G = *now_; (void)c;   const Value e_93831 = c.fn->held_()[0];  Value p2_93833 = c[0]; 
return ({ const Value t242968[] = {p2_93833, made(SHAPE(2479), {Value(less(e_93831, Value(0.008), 0)), (less(e_93831, Value(0.008), 0) ? TX(15473) : TX(15207))})}; call(G.tractor_4778, undefined, t242968, uint32_t(2)); });
}
// function 153053
Value w17770(const Call& c) { (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]); const double rot_93860 = num(c.fn->held_()[4]);  Value p_93894 = c[0]; 
return ({ const Value t243111 = p_93894; ({ const Value t243112[] = {Value(0.0), Value(0.0), Value(function(w17771, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857)}, 2)), Value(rot_93860)}; invoke(t243111, NM(404), SITE(159299), t243112, uint32_t(4)); }); });
}
// M6 153089
Value f17781(Value a3_93954, Value b2_93955, double up6_93927) { 
return ({ const Value t243186 = a3_93954; ({ const Value t243187[] = {Value(function(w17782, "", 2, {b2_93955, Value(up6_93927)}, 2))}; invoke(t243186, NM(41), SITE(159334), t243187, uint32_t(1)); }); });
}
// st3 153120
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value t_93964 = c[0]; Value a2_93965 = c[1]; Value b_93966 = c[2]; 
return ({ const Value t243201[] = {Value(({ double t243202 = (num(t_93964) - num(a2_93965)); (t243202 / (num(b_93966) - num(a2_93965))); }))}; call(G.ease24_4842, undefined, t243201, uint32_t(1)); });
}
// function 153143
Value w17795(const Call& c) { (void)c;     Value a2_93981 = c[0]; Value q2_93982 = c[1]; 
return add(a2_93981, element(q2_93982, 1.0));
}
// bake 153400
Value w17821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243475 = listOf(({ const Value t243473 = self; ({ const Value t243474[] = {Value(G.HIGH9_4846), Value(G.LOW13_4847)}; invoke(t243473, NM(2291), SITE(159581), t243474, uint32_t(2)); }); })); Value b_94058 = element(t243475, 0.0); Value l_94059 = element(t243475, 1.0); Value d_94060 = element(t243475, 2.0); Value k_94061 = get(self, NM(107), SITE(159582)); Value x_94062 = ({ const Value t243476 = b_94058; ({ const Value t243477[] = {TX(304)}; invoke(t243476, NM(592), SITE(159583), t243477, uint32_t(1)); }); }); Value p_94063 = ({ const Value t243478[] = {x_94062, k_94061}; construct(G.Pen6_4837, t243478, uint32_t(2)); });
(void)({ const bool t243479 = true; set(p_94063, NM(801), Value(t243479), SITE(159584)); t243479; });
(void)({ const Value t243480 = self; ({ const Value t243481[] = {x_94062, b_94058, d_94060}; invoke(t243480, NM(310), SITE(159585), t243481, uint32_t(3)); }); });
(void)({ const Value t243482 = p_94063; ({ const Value t243483[] = {Value(0.0), get(self, NM(598), SITE(159586)), Value(function(w17822, "", 1, {x_94062, k_94061, self}, 2))}; invoke(t243482, NM(6), SITE(159587), t243483, uint32_t(3)); }); });
Value y_94064 = ({ const Value t243484 = l_94059; ({ const Value t243485[] = {TX(304)}; invoke(t243484, NM(592), SITE(159588), t243485, uint32_t(1)); }); });
(void)({ const Value t243486 = TX(15533); set(y_94064, NM(49), t243486, SITE(159589)); t243486; });
(void)({ const Value t243487 = y_94064; ({ const Value t243488[] = {Value(0.0), Value(0.0), get(l_94059, NM(51), SITE(159590)), get(l_94059, NM(338), SITE(159591))}; invoke(t243487, NM(235), SITE(159592), t243488, uint32_t(4)); }); });
(void)({ const Value t243489 = TX(283); set(y_94064, NM(273), t243489, SITE(159593)); t243489; });
(void)({ double t243490 = (num(get(l_94059, NM(51), SITE(159594))) * 0.62); double t243491 = (num(get(l_94059, NM(338), SITE(159595))) * 0.3); double t243492 = (num(get(l_94059, NM(51), SITE(159596))) * 0.8); double t243493 = (num(get(l_94059, NM(338), SITE(159597))) * 1.25); f1825(y_94064, Value(t243490), Value(t243491), Value(t243492), Value(t243493), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t243494 = (num(get(l_94059, NM(51), SITE(159598))) * 0.72); double t243495 = (num(get(l_94059, NM(338), SITE(159599))) * 0.3); double t243496 = (num(get(l_94059, NM(51), SITE(159600))) * 0.45); double t243497 = (num(get(l_94059, NM(338), SITE(159601))) * 0.9); f1825(y_94064, Value(t243494), Value(t243495), Value(t243496), Value(t243497), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t243498 = (num(get(l_94059, NM(51), SITE(159602))) * 0.12); double t243499 = (num(get(l_94059, NM(338), SITE(159603))) * 0.75); double t243500 = (num(get(l_94059, NM(51), SITE(159604))) * 0.3); double t243501 = (num(get(l_94059, NM(338), SITE(159605))) * 0.6); f1825(y_94064, Value(t243498), Value(t243499), Value(t243500), Value(t243501), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// make6 153746
Value f17867(double w_94221, double h4_94222) { 
Value c2_94230 = ({ const Value t244008 = global(NM(30), SITE(159936)); ({ const Value t244009[] = {TX(303)}; invoke(t244008, NM(591), SITE(159937), t244009, uint32_t(1)); }); });
(void)({ const double t244010 = w_94221; set(c2_94230, NM(51), Value(t244010), SITE(159938)); t244010; });
(void)({ const double t244011 = h4_94222; set(c2_94230, NM(338), Value(t244011), SITE(159939)); t244011; });
return c2_94230;
}
// function 153883
Value w17886(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94350 = num(c.fn->held_()[0]);  Value p2_94351 = c[0]; 
{ double i_94352 = 0.0;
for (; (i_94352 < n3_94350); (i_94352 = (i_94352 + 1.0))) {
{
double e_94353 = ({ double t244215 = ((i_94352 - ((n3_94350 - 1.0) / 2.0)) * ((n3_94350 > 5.0) ? 0.085 : 0.12)); (t244215 + ((num(({ const Value t244214[] = {Value(61.0), Value(i_94352)}; call(G.hash_29, undefined, t244214, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_94354 = ({ Value t244217 = G.BAND3_4881; element(t244217, ({ double t244216 = i_94352; Jmod(t244216, num(lengthOf(G.BAND3_4881, SITE(160056)))); })); }); double l_94355 = (0.088 + (0.014 * num(({ const Value t244218[] = {Value(62.0), Value(i_94352)}; call(G.hash_29, undefined, t244218, uint32_t(2)); }))));
(void)({ const Value t244219 = p2_94351; ({ const Value t244220[] = {Value(0.0), Value(0.0), Value(function(w17887, "", 1, {Value(l_94355), c2_94354}, 2)), Value(e_94353)}; invoke(t244219, NM(404), SITE(160057), t244220, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 154508
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value p_94695 = c[0]; Value w_94696 = c[1]; Value h4_94697 = c[2]; 
return ({ const Value t245007[] = {p_94695, w_94696, Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245007, uint32_t(4)); });
}
// function 154738
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0];  Value p3_94790 = c[0]; 
return ({ const Value t245287[] = {p3_94790, made(SHAPE(2515), {t_94783, TX(847), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog2_3758, undefined, t245287, uint32_t(2)); });
}
// left 155194
Value f18095(Value p2_94992, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245923[] = {p2_94992, Value(W6_94983), Value(H5_94984), Value(10.0), Value(function(w18096, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245923, uint32_t(5)); });
}
Value w18095(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18095(c[0], W6_94983, H5_94984)); }
// function 155856
Value w18241(const Call& c) { (void)c;     Value c2_95285 = c[0]; 
return get(c2_95285, NM(1852), SITE(161978));
}
// function 155857
Value w18243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95287 = c[0]; 
return glue({TX(15991), Value((num(({ const Value t247107 = get(self, NM(83), SITE(161979)); ({ const Value t247108[] = {c2_95287}; invoke(t247107, NM(5), SITE(161980), t247108, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95287, NM(820), SITE(161981))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247109[] = {get(c2_95287, NM(1844), SITE(161982))}; call(G.h3_4931, undefined, t247109, uint32_t(1)); }), (truthy(({ const Value t247111[] = {c2_95287}; call(G.sum4_4934, undefined, t247111, uint32_t(1)); })) ? glue({TX(15913), ({ const Value t247110[] = {c2_95287}; call(G.sum4_4934, undefined, t247110, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 155915
Value w18265(const Call& c) { (void)c;     Value q2_95349 = c[0]; 
return glue({TX(16071), get(q2_95349, NM(6), SITE(162080)), TX(16072)});
}
// togLights 156792
Value w18376(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t247956 = G.lamps2_5029; ({ const bool t247955 = !truthy(get(G.lamps2_5029, NM(423), SITE(162799))); set(t247956, NM(2169), Value(t247955), SITE(162800)); t247955; }); });
(void)({ Value t247958 = G.lamps2_5029; ({ const double t247957 = num(get(G.lamps2_5029, NM(2169), SITE(162801))); set(t247958, NM(423), Value(t247957), SITE(162802)); t247957; }); });
(void)({ Value t247961 = G.lamps2_5029; ({ const bool t247960 = ({ Value t247959 = get(G.lamps2_5029, NM(2169), SITE(162803)); equal(t247959, get(G.lamps2_5029, NM(179), SITE(162804))); }); set(t247961, NM(1337), Value(t247960), SITE(162805)); t247960; }); });
(void)({ const Value t247962[] = {Value(15.0)}; call(G.buzz_4994, undefined, t247962, uint32_t(1)); });
(void)({ const Value t247963[] = {(truthy(get(G.lamps2_5029, NM(2169), SITE(162806))) ? TX(16209) : TX(16210)), TX(26), Value(1200.0)}; call(G.say3_6156, undefined, t247963, uint32_t(3)); });
return undefined;
}
// function 156948
Value w18408(const Call& c) { (void)c;      
return undefined;
}
// driver 157232
Value w18462(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16282), ({ const Value t248299 = ({ const Value t248297 = ({ const Value t248296 = G.drivers_3935; invoke(t248296, NM(83), SITE(163146), nullptr, uint32_t(0)); }); ({ const Value t248298[] = {Value(function(w18463, "", 1, {}, 2))}; invoke(t248297, NM(41), SITE(163147), t248298, uint32_t(1)); }); }); ({ const Value t248300[] = {TX(26)}; invoke(t248299, NM(42), SITE(163148), t248300, uint32_t(1)); }); }), TX(16283), ({ const Value t248301[] = {get(get(G.drivers_3935, NM(907), SITE(163149)), NM(18), SITE(163150))}; call(G.esc_5100, undefined, t248301, uint32_t(1)); }), TX(16284), (less(lengthOf(({ const Value t248302 = G.drivers_3935; invoke(t248302, NM(83), SITE(163151), nullptr, uint32_t(0)); }), SITE(163152)), Value(1.0), 1) ? glue({TX(16285), (truthy(G.sureD_5123) ? TX(16286) : TX(16287)), TX(4396)}) : TX(26)), TX(16288)});
}
// function 157294
Value w18501(const Call& c) { Globals& G = *now_; (void)c;     const Value t248573 = listOf(c[0]); Value k_95640 = element(t248573, 0.0); Value n3_95641 = element(t248573, 1.0); 
return glue({TX(16556), k_95640, TX(4448), (equal(G.asking_5103, k_95640) ? TX(2241) : TX(26)), TX(13345), n3_95641, TX(15396), (equal(G.asking_5103, k_95640) ? TX(16557) : ({ const Value t248576 = ({ const Value t248574 = G.pad_5152; ({ const Value t248575[] = {element(get(G.pad_5152, NM(41), SITE(163440)), k_95640)}; invoke(t248574, NM(18), SITE(163441), t248575, uint32_t(1)); }); }); truthy(t248576) ? t248576 : TX(16421); })), TX(16014)});
}
// controls 157349
Value w18530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248676 = ({ const Value t248670 = ({ const Value t248668 = global(NM(2), SITE(163517)); ({ const Value t248669[] = {G.CONTROLS_4964}; invoke(t248668, NM(415), SITE(163518), t248669, uint32_t(1)); }); }); ({ const Value t248671[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t248670, NM(268), SITE(163519), t248671, uint32_t(1)); }); }); !truthy(t248676) ? t248676 : Value(!truthy(lengthOf(({ const Value t248672 = global(NM(2), SITE(163520)); ({ const Value t248673[] = {({ const Value t248674 = G.store4_3934; ({ const Value t248675[] = {TX(82), Value(object())}; invoke(t248674, NM(147), SITE(163521), t248675, uint32_t(2)); }); })}; invoke(t248672, NM(415), SITE(163522), t248673, uint32_t(1)); }); }), SITE(163523)))); });
}
// named 157768
Value w18573(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248960 = ({ const Value t248958[] = {TX(4345)}; call(G.__4939, undefined, t248958, uint32_t(1)); }); ({ const Value t248959 = ({ const Value t248956[] = {({ Value t248957 = G.cars5_4944; element(t248957, get(G.S36_4966, NM(78), SITE(163766))); })}; call(G.called_3940, undefined, t248956, uint32_t(1)); }); set(t248960, NM(2172), t248959, SITE(163767)); t248959; }); });
return undefined;
}
// ask2 158588
Value f18679(Box* t0_95791, Box* every_95793, Box* id_95792, Box* ask2_95794) { Globals& G = *now_; 
Value n3_95795 = ({ const Value t249330 = global(NM(997), SITE(164104)); invoke(t249330, NM(907), SITE(164105), nullptr, uint32_t(0)); }); double dt_95796 = Jmin(0.1, ((num(n3_95795) - num(t0_95791->v)) / 1000.0));
(void)(t0_95791->v = n3_95795);
if (truthy(({ const Value t249331 = get(G.S36_4966, NM(898), SITE(164106)); !truthy(t249331) ? t249331 : Value(!truthy(get(global(NM(30), SITE(164107)), NM(919), SITE(164108)))); }))) {
{
(void)({ const Value t249332 = G.pad_5152; ({ const Value t249333[] = {Value(dt_95796)}; invoke(t249332, NM(3800), SITE(164109), t249333, uint32_t(1)); }); });
if (truthy(get(G.pad_5152, NM(171), SITE(164110)))) {
{
(void)({ Value t249337 = G.rum_5151; ({ const Value t249336 = ({ const Value t249335 = ({ Value t249334 = G.POWER2_4116; element(t249334, get(get(G.S36_4966, NM(2222), SITE(164111)), NM(3059), SITE(164112))); }); !t249335.none() ? t249335 : Value(1.0); }); set(t249337, NM(1366), t249336, SITE(164113)); t249336; }); });
bool road6_95798 = equal(get(G.S36_4966, NM(988), SITE(164114)), TX(2607));
(void)({ const Value t249338 = G.rum_5151; ({ const Value t249339[] = {get(G.host3_4947, NM(907), SITE(164115)), Value(dt_95796), made(SHAPE(2572), {({ const Value t249342 = get(G.S36_4966, NM(2198), SITE(164116)); !truthy(t249342) ? t249342 : ({ const Value t249340 = listed({TX(2607), TX(15), TX(2058)}); ({ const Value t249341[] = {get(G.S36_4966, NM(288), SITE(164117))}; invoke(t249340, NM(241), SITE(164118), t249341, uint32_t(1)); }); }); }), (road6_95798 ? get(G.tour_5129, NM(1863), SITE(164119)) : null)})}; invoke(t249338, NM(370), SITE(164120), t249339, uint32_t(3)); }); });
if (truthy(({ const bool t249343 = road6_95798; !t249343 ? Value(t249343) : get(G.tour_5129, NM(1863), SITE(164121)); }))) {
(void)({ const bool t249344 = false; set(get(G.tour_5129, NM(1863), SITE(164122)), NM(257), Value(t249344), SITE(164123)); t249344; });
}
}
}
}
}
double e_95797 = (truthy(({ const Value t249345 = get(G.pad_5152, NM(171), SITE(164124)); !truthy(t249345) ? t249345 : Value(!truthy(get(global(NM(30), SITE(164125)), NM(919), SITE(164126)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_95797), every_95793->v)) {
{
(void)({ const Value t249346[] = {id_95792->v}; call(global(NM(2196), SITE(164127)), undefined, t249346, uint32_t(1)); });
(void)(id_95792->v = ({ const Value t249347[] = {ask2_95794->v, (every_95793->v = Value(e_95797))}; call(global(NM(2199), SITE(164128)), undefined, t249347, uint32_t(2)); }));
}
}
return undefined;
}
Value w18679(const Call& c) { (void)c; Box* t0_95791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_95793 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_95792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_95794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18679(t0_95791, every_95793, id_95792, ask2_95794)); }
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f48, "flow.js:16 gust"},
{(const void*)f51, "trains.js:11 r"}, {(const void*)w51, "trains.js:11 r"},
{(const void*)w185, "germanydom.js:26 function"},
{(const void*)f226, "germanyland.js:80 Yb"}, {(const void*)w226, "germanyland.js:80 Yb"},
{(const void*)w270, "road.js:121 function"},
{(const void*)w317, "road.js:26 function"},
{(const void*)f329, "road.js:37 beach4"},
{(const void*)f421, "roadcars.js:75 at11"},
{(const void*)w430, "roadcars.js:99 function"},
{(const void*)w516, "figure.js:193 bag"},
{(const void*)w568, "figure.js:199 bar"},
{(const void*)w603, "fauna.js:182 function"},
{(const void*)f677, "roadbeasts.js:70 bird"}, {(const void*)w677, "roadbeasts.js:70 bird"},
{(const void*)w758, "roadstop.js:56 function"},
{(const void*)g839, "stationlocal.js:59 function"}, {(const void*)w839, "stationlocal.js:59 function"},
{(const void*)w843, "stationlocal.js:60 function"},
{(const void*)g861, "stationlocal.js:70 function"}, {(const void*)w861, "stationlocal.js:70 function"},
{(const void*)g887, "stationlocal.js:91 function"}, {(const void*)w887, "stationlocal.js:91 function"},
{(const void*)g905, "stationlocal.js:100 function"}, {(const void*)w905, "stationlocal.js:100 function"},
{(const void*)w1011, "stationlocal.js:161 function"},
{(const void*)w1124, "stationwild.js:56 function"},
{(const void*)w1219, "stationrest.js:63 function"},
{(const void*)g1296, "stationmoonrest.js:46 function"}, {(const void*)w1296, "stationmoonrest.js:46 function"},
{(const void*)g1308, "stationplays.js:38 wash"}, {(const void*)w1308, "stationplays.js:38 wash"},
{(const void*)w1358, "stationmoon.js:30 function"},
{(const void*)w1556, "carart.js:1301 function"},
{(const void*)f1758, "roadpaint.js:105 lit6"},
{(const void*)f1863, "lightview.js:28 cone"},
{(const void*)w1948, "roadview.js:404 function"},
{(const void*)w2008, "roadview.js:507 function"},
{(const void*)w2033, "roadview.js:574 function"},
{(const void*)f2039, "roadview.js:578 lift6"},
{(const void*)f2058, "roadview.js:616 picnic2"},
{(const void*)f2071, "roadview.js:641 far_"},
{(const void*)f2185, "roadview.js:591 hot3"}, {(const void*)w2185, "roadview.js:591 hot3"},
{(const void*)f2215, "alpsvillage.js:33 piste"}, {(const void*)w2215, "alpsvillage.js:33 piste"},
{(const void*)f2324, "nevadaland.js:57 granite"},
{(const void*)w2481, "africaview.js:88 function"},
{(const void*)w2490, "africaview.js:100 hut5"},
{(const void*)f2562, "asiaview.js:96 tint4"},
{(const void*)f2604, "asiaview.js:157 over10"}, {(const void*)w2604, "asiaview.js:157 over10"},
{(const void*)f3002, "mooncity.js:147 litAt"},
{(const void*)f3046, "mooncity.js:203 pave"},
{(const void*)f3071, "mooncity.js:234 streetPieces"},
{(const void*)w3085, "moonsky.js:11 before"},
{(const void*)f3097, "moonsky.js:35 lightOn"},
{(const void*)f3238, "japankit.js:144 path4"},
{(const void*)w3335, "japantokyo.js:164 function"},
{(const void*)w3414, "japansights.js:37 function"},
{(const void*)f3442, "japansights.js:84 cranes"}, {(const void*)w3442, "japansights.js:84 cranes"},
{(const void*)f3510, "stamps.js:57 walls"},
{(const void*)f3514, "stamps.js:64 sum5"},
{(const void*)f3632, "form3.js:103 lit6"},
{(const void*)f3736, "fans.js:10 h4"},
{(const void*)f3760, "loose.js:32 hash3"},
{(const void*)w3761, "loose.js:34 function"},
{(const void*)f3809, "meet.js:81 P14"},
{(const void*)f3830, "skin.js:18 sy"},
{(const void*)w3852, "skin.js:32 function"},
{(const void*)f3900, "solid.js:38 up6"},
{(const void*)f3930, "solid.js:61 pipe6"},
{(const void*)f3943, "solid.js:67 us_"},
{(const void*)w3953, "solid.js:70 f3"},
{(const void*)f3958, "solid.js:72 d"},
{(const void*)w4100, "moonview.js:28 function"},
{(const void*)f4136, "fork.js:24 edge5"},
{(const void*)w4266, "builder.js:88 function"},
{(const void*)f4304, "builder.js:15 dream2"},
{(const void*)w4319, "builder.js:38 rumour"},
{(const void*)f4392, "career.js:263 entrants"},
{(const void*)w4728, "shopunder.js:47 function"},
{(const void*)w4758, "shopollie.js:68 function"},
{(const void*)w5007, "shopshed.js:201 function"},
{(const void*)f5022, "shopshed.js:222 smells"}, {(const void*)w5022, "shopshed.js:222 smells"},
{(const void*)f5023, "shopshed.js:223 x"},
{(const void*)w5093, "shopshed.js:285 at"},
{(const void*)w5121, "shoppaint.js:35 function"},
{(const void*)w5150, "shopacts.js:39 function"},
{(const void*)w5298, "shopdeal.js:115 function"},
{(const void*)w5344, "shopbig.js:70 function"},
{(const void*)w5442, "shim.js:2 getContext"},
{(const void*)w5476, "report.js:31 mark"},
{(const void*)w5589, "draw.js:18 step"},
{(const void*)w5604, "draw.js:81 clear"},
{(const void*)w5608, "draw.js:95 metric"},
{(const void*)w5616, "draw.js:109 plan"},
{(const void*)w5851, "dials2.js:392 function"},
{(const void*)w5894, "dials.js:62 ring"},
{(const void*)w5938, "dials.js:135 back"},
{(const void*)w5977, "dials.js:247 X"},
{(const void*)w6003, "dials.js:298 wing"},
{(const void*)w6023, "dials.js:335 pos"},
{(const void*)w6080, "dials.js:396 function"},
{(const void*)w6118, "dials.js:481 lights"},
{(const void*)w6132, "trains.js:8 n"},
{(const void*)w6142, "shadows.js:10 function"},
{(const void*)w6150, "many.js:27 function"},
{(const void*)w6155, "leafwork.js:14 span2"},
{(const void*)w6282, "germanchurches.js:11 onion"},
{(const void*)w6287, "germanchurches.js:17 function"},
{(const void*)w6357, "germanydom.js:101 day"},
{(const void*)w6523, "germanysights.js:104 needle"},
{(const void*)w6527, "germanysights.js:110 sailboats"},
{(const void*)w6528, "germanysights.js:112 boathouses"},
{(const void*)w6759, "road.js:7 function"},
{(const void*)w6761, "road.js:7 function"},
{(const void*)w6913, "roadclose.js:72 thin"},
{(const void*)w6970, "roadhand.js:36 plan"},
{(const void*)w7013, "traffic.js:28 add"},
{(const void*)w7072, "figure.js:35 kneel"},
{(const void*)w7095, "figure.js:59 fiddle"},
{(const void*)w7108, "figure.js:72 up"},
{(const void*)w7174, "fauna.js:10 rgb"},
{(const void*)w7189, "fauna.js:113 spell"},
{(const void*)w7421, "stationlocal.js:9 function"},
{(const void*)g7482, "stationplays.js:71 function"}, {(const void*)w7482, "stationplays.js:71 function"},
{(const void*)g7526, "stationplays.js:100 function"}, {(const void*)w7526, "stationplays.js:100 function"},
{(const void*)g7548, "stationplays.js:110 function"}, {(const void*)w7548, "stationplays.js:110 function"},
{(const void*)g7571, "stationplays.js:126 function"}, {(const void*)w7571, "stationplays.js:126 function"},
{(const void*)g7620, "stationlife.js:96 wait"}, {(const void*)w7620, "stationlife.js:96 wait"},
{(const void*)w7788, "stationlife.js:256 glass"},
{(const void*)w8081, "roadage.js:140 function"},
{(const void*)w8111, "cloudpaint.js:10 function"},
{(const void*)w8220, "weather.js:61 line"},
{(const void*)w8225, "weather.js:90 air"},
{(const void*)w8442, "roadview.js:19 hexOf2"},
{(const void*)f8513, "alpssights.js:15 leaf4"},
{(const void*)w8584, "alpsvillage.js:16 over5"},
{(const void*)w8693, "alpsregions.js:41 function"},
{(const void*)w8705, "alpslittles.js:7 stall2"},
{(const void*)w8706, "alpslittles.js:8 heap2"},
{(const void*)w8815, "nevadaview.js:37 sagebush"},
{(const void*)w8825, "nevadaview.js:39 pinyon"},
{(const void*)w8947, "nevadaland.js:6 golden"},
{(const void*)w8997, "nevadaland.js:121 function"},
{(const void*)w9174, "nevadasights.js:125 runwayjets"},
{(const void*)w9197, "nevadasights.js:148 digsite"},
{(const void*)w9201, "nevadasights.js:155 haybarn"},
{(const void*)w9310, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9487, "africaplants.js:31 bare"},
{(const void*)w9521, "africahouses.js:39 P24"},
{(const void*)w9553, "africalittles.js:37 each"},
{(const void*)w9707, "africaview.js:70 function"},
{(const void*)w9754, "stalls.js:22 function"},
{(const void*)w9825, "africamarket.js:78 function"},
{(const void*)w9860, "asiaview.js:42 palm3"},
{(const void*)w10012, "asiaplaces.js:18 treefern"},
{(const void*)w10053, "asiaplaces.js:185 function"},
{(const void*)f10151, "africaplaces.js:130 side7"},
{(const void*)w10409, "asia.js:70 ground"},
{(const void*)f10484, "floridaview.js:155 q2"},
{(const void*)f10487, "floridaview.js:158 rocket2"},
{(const void*)w10625, "floridaplaces.js:9 season2"},
{(const void*)w10656, "floridaplaces.js:147 megayacht"},
{(const void*)w10752, "floridaplaces.js:240 tippedhouse"},
{(const void*)w10910, "moonlock.js:25 roomAt"},
{(const void*)w10911, "moonlock.js:28 fresh2"},
{(const void*)w11088, "moontown.js:134 pickItem"},
{(const void*)w11093, "mooncity.js:5 function"},
{(const void*)w11133, "mooncity.js:123 look"},
{(const void*)w11142, "mooncity.js:127 ground"},
{(const void*)w11178, "moonlockview.js:12 spanIn"},
{(const void*)w11203, "moonlockview.js:64 ROOF2"},
{(const void*)w11233, "moonsights.js:16 function"},
{(const void*)w11370, "dream.js:21 species"},
{(const void*)w11403, "japankit.js:39 down2"},
{(const void*)w11417, "japankit.js:66 function"},
{(const void*)w11441, "japankit.js:99 susuki"},
{(const void*)w11510, "japantokyo.js:216 shine2"},
{(const void*)w11595, "japanplaces.js:70 noticeboard"},
{(const void*)w11610, "japanplaces.js:80 function"},
{(const void*)w11693, "japanlittles.js:86 taxirank"},
{(const void*)w11762, "japanlittles.js:154 bloom2"},
{(const void*)w11844, "mould.js:7 colourOf"},
{(const void*)w11856, "stamps.js:20 paint_"},
{(const void*)f12042, "moon.js:64 glowed"},
{(const void*)w12046, "moon.js:65 function"},
{(const void*)f12082, "moon.js:85 V3"},
{(const void*)w12088, "moon.js:96 function"},
{(const void*)w12145, "moon.js:140 tube"},
{(const void*)w12150, "moon.js:140 function"},
{(const void*)w12226, "moon.js:176 drop"},
{(const void*)w12282, "form3.js:40 curled"},
{(const void*)w12320, "meet.js:1 boards"},
{(const void*)f12411, "scene.js:71 inBri"},
{(const void*)w12597, "sky.js:52 drive"},
{(const void*)w12687, "traffic.js:88 nose"},
{(const void*)w12707, "traffic.js:130 back"},
{(const void*)w12807, "traffic.js:294 back"},
{(const void*)w12809, "traffic.js:294 function"},
{(const void*)w12921, "traffic.js:504 back"},
{(const void*)w12967, "traffic.js:597 nose"},
{(const void*)w12977, "traffic.js:609 nose"},
{(const void*)w12986, "traffic.js:620 nose"},
{(const void*)w13008, "traffic.js:653 first"},
{(const void*)w13061, "eight.js:104 rear"},
{(const void*)w13095, "eight.js:494 dash"},
{(const void*)w13148, "young.js:31 pillars"},
{(const void*)w13333, "icons.js:122 rear"},
{(const void*)w13467, "cars2.js:247 dash"},
{(const void*)w13585, "fleet.js:13 specOf"},
{(const void*)w13594, "maker.js:10 empty"},
{(const void*)w13605, "maker.js:31 function"},
{(const void*)w13694, "moonview.js:61 function"},
{(const void*)w13707, "moonview.js:90 P14"},
{(const void*)f13735, "sunmap.js:22 at11"},
{(const void*)w13811, "view.js:49 function"},
{(const void*)w13854, "view.js:115 function"},
{(const void*)w13928, "clocks.js:221 function"},
{(const void*)w13984, "room.js:27 function"},
{(const void*)w13985, "room.js:28 f"},
{(const void*)w14068, "eight.js:94 door"},
{(const void*)w14138, "cab.js:45 draw"},
{(const void*)w14245, "shopthings.js:21 at"},
{(const void*)w14366, "shopwrecks.js:67 function"},
{(const void*)f14507, "scene.js:382 call_"},
{(const void*)w14562, "scene.js:597 function"},
{(const void*)w14563, "scene.js:598 function"},
{(const void*)w14564, "scene.js:600 warm"},
{(const void*)w14620, "crash.js:109 smoke"},
{(const void*)w14653, "ride.js:52 function"},
{(const void*)w14654, "ride.js:52 tone"},
{(const void*)w14675, "strip.js:36 paint"},
{(const void*)w14706, "profile.js:2 read4"},
{(const void*)w14713, "profile.js:8 get"},
{(const void*)w14725, "profile.js:16 function"},
{(const void*)w14927, "surroundlife.js:34 function"},
{(const void*)w14934, "surroundlife.js:41 function"},
{(const void*)w14953, "surroundlife.js:61 function"},
{(const void*)w15018, "surroundlife.js:130 function"},
{(const void*)w15050, "surroundlife.js:164 function"},
{(const void*)w15112, "surroundlife.js:210 function"},
{(const void*)w15128, "surround.js:36 function"},
{(const void*)w15274, "surround.js:178 between"},
{(const void*)w15291, "surround.js:212 takes"},
{(const void*)w15340, "surround.js:286 function"},
{(const void*)w15402, "station.js:130 stopMusic"},
{(const void*)f15453, "station.js:218 puff3"},
{(const void*)w15485, "radio.js:52 build"},
{(const void*)w15554, "stage.js:22 X"},
{(const void*)w15578, "stage.js:74 function"},
{(const void*)w15596, "stage.js:118 function"},
{(const void*)f15635, "venue.js:39 PY"}, {(const void*)w15635, "venue.js:39 PY"},
{(const void*)w15680, "tour.js:4 function"},
{(const void*)w15787, "pad.js:24 function"},
{(const void*)w15799, "pad.js:41 function"},
{(const void*)w15805, "rumble.js:4 clamp27"},
{(const void*)w15869, "career.js:182 known2"},
{(const void*)w15932, "career.js:300 spell2"},
{(const void*)w16118, "career.js:582 no"},
{(const void*)w16241, "career.js:915 function"},
{(const void*)w16284, "career.js:936 engine"},
{(const void*)w16290, "career.js:941 order"},
{(const void*)w16330, "careerrun.js:19 run"},
{(const void*)w16537, "shopollie.js:1 star"},
{(const void*)w16545, "shopunder.js:4 on3"},
{(const void*)w16551, "shopunder.js:10 wood3"},
{(const void*)w16554, "shopunder.js:23 function"},
{(const void*)w16660, "shopollie.js:177 at"},
{(const void*)w16758, "shopdrive.js:25 key5"},
{(const void*)w16875, "shophome.js:122 talk"},
{(const void*)w16893, "shophome.js:133 at"},
{(const void*)w16956, "shopshed.js:52 function"},
{(const void*)w16971, "shopshed.js:59 function"},
{(const void*)w17113, "shoplife.js:22 function"},
{(const void*)w17142, "shoplife.js:29 at"},
{(const void*)w17182, "shoplife.js:42 function"},
{(const void*)w17197, "shoplife.js:46 function"},
{(const void*)w17198, "shoplife.js:47 function"},
{(const void*)w17374, "shop.js:90 function"},
{(const void*)w17423, "shopview.js:18 function"},
{(const void*)w17437, "shopview.js:33 job"},
{(const void*)w17670, "firstevening.js:7 rng8"},
{(const void*)w17749, "firstevening.js:166 function"},
{(const void*)w17770, "firstevening.js:179 function"},
{(const void*)f17781, "firstevening.js:187 M6"},
{(const void*)w17786, "tin.js:7 st3"},
{(const void*)w17795, "tin.js:16 function"},
{(const void*)w17821, "tin.js:74 bake"},
{(const void*)f17867, "lastweek.js:51 make6"},
{(const void*)w17886, "lastweek.js:79 function"},
{(const void*)w17982, "weekcard.js:108 back"},
{(const void*)w18018, "weekcard.js:131 function"},
{(const void*)f18095, "weekcard.js:184 left"}, {(const void*)w18095, "weekcard.js:184 left"},
{(const void*)w18241, "careerview.js:188 function"},
{(const void*)w18243, "careerview.js:188 function"},
{(const void*)w18265, "careerview.js:222 function"},
{(const void*)w18376, "main.js:217 togLights"},
{(const void*)w18408, "main.js:237 function"},
{(const void*)w18462, "main.js:292 driver"},
{(const void*)w18501, "main.js:323 function"},
{(const void*)w18530, "main.js:337 controls"},
{(const void*)w18573, "main.js:402 named"},
{(const void*)f18679, "main.js:567 ask2"}, {(const void*)w18679, "main.js:567 ask2"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
