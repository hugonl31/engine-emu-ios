#include "game.hpp"
// lone 9505
Value f59(Value time_7410, Value rate_7411, Value j_7412, Value seed2_7413) { Globals& G = *now_; if (missing(seed2_7413)) seed2_7413 = Value(0.0); 
double p_7414 = ({ double t554 = ({ double t552 = (num(time_7410) * num(rate_7411)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(31.0)}; call(G.hash_224, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7413)) | i32(0.0))), j_7412, Value(32.0)}; call(G.hash_224, undefined, t553, uint32_t(3)); })))); }); double k_7415 = std::floor(p_7414);
return listed({Value((p_7414 - k_7415)), Value(function(w60, "", 1, {seed2_7413, j_7412, Value(k_7415)}, 2))});
}
// box 10422
Value w133(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7944 = c[0]; Value b_7945 = c[1]; Value w_7946 = c[2]; Value h4_7947 = c[3]; Value q2_7948 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7949 = t1203; 
(void)({ const Value t1204 = P14_7933->v; ({ const Value t1205[] = {listed({listed({a2_7944, b_7945}), listed({add(a2_7944, w_7946), b_7945}), listed({add(a2_7944, w_7946), add(b_7945, h4_7947)}), listed({a2_7944, add(b_7945, h4_7947)})}), q2_7948, s2_7949}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// function 12482
Value w217(const Call& c) { (void)c;   const Value z_8698 = c.fn->held_()[0]; const Value G16_8700 = c.fn->held_()[1]; const Value g_8699 = c.fn->held_()[2];  Value q2_8722 = c[0]; 
return Value((equal(get(q2_8722, NM(108), SITE(1737)), z_8698) && equal(Value(std::floor((num(get(q2_8722, NM(77), SITE(1738))) / num(G16_8700)))), g_8699)));
}
// H6 14955
Value f253(Value X_9049, Value world_9035) { 
return ({ const Value t3528 = world_9035; ({ const Value t3529[] = {X_9049}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// function 19043
Value w394(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9878 = c.fn->held_()[1];  Value c2_9879 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9423->v, get(c2_9879, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9878}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// beacon 20553
Value f488(Value kind3_10420, Value time_10421, Value id_10422) { if (missing(id_10422)) id_10422 = Value(0.0); 
double t_10423 = ({ double t6166 = (num(time_10421) * (equal(kind3_10420, TX(295)) ? 2.3 : 2.0)); (t6166 + (num(id_10422) * 0.37)); });
return listed({Value(f489(0.0, t_10423)), Value(f489((equal(kind3_10420, TX(45)) ? 0.4 : 0.5), t_10423))});
}
// basket 25829
Value w622(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4];   
(void)({ const Value t8035[] = {listed({listed({Value((num(x_10985) - 0.16)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.14)), Value((num(y_10986) - 0.14))}), listed({Value((num(x_10985) - 0.1)), Value((num(y_10986) - 0.14))})}), ({ const Value t8036[] = {TX(405)}; call(tint4_10977, undefined, t8036, uint32_t(1)); })}; call(area5_10980, undefined, t8035, uint32_t(2)); });
for (Walk t8037(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value a2_11035 = element(t8038, 0.0); Value q2_11036 = element(t8038, 1.0);
(void)({ const Value t8039[] = {add(x_10985, a2_11035), add(y_10986, Value(0.07)), Value(0.055), ({ const Value t8040[] = {q2_11036}; call(tint4_10977, undefined, t8040, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8039, uint32_t(5)); });
}
return undefined;
}
// pad 25881
Value w634(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t8110 = (num(x_10985) - 0.02); double t8111 = (num(y_10986) - 0.06); f555(Value(t8110), Value(t8111), 0.24, 0.17, ({ const Value t8109[] = {TX(420)}; call(tint4_10977, undefined, t8109, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t8113 = (num(y_10986) - 0.04); f555(x_10985, Value(t8113), 0.2, 0.13, ({ const Value t8112[] = {TX(421)}; call(tint4_10977, undefined, t8112, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// tint4 27391
Value f695(Value v_11517, Value o_11431) { 
return (truthy(get(o_11431, NM(291), SITE(6662))) ? ({ const Value t10191 = o_11431; ({ const Value t10192[] = {v_11517}; invoke(t10191, NM(291), SITE(6661), t10192, uint32_t(1)); }); }) : v_11517);
}
// wing3 27483
Value f700(bool far7_11534, double L3_11491, double rise_11494, Value S110_11497, Value a2_11460, Value flare_11464, Value ph1_11495, Value ph2_11496, Value w_11444, Value b_11461, Value F6_11499, Value q2_11432, Value S210_11498, Value c2_11426, bool near13_11440, Value back5_11453, bool fine_11439, Value tipc_11454, double lw_11442, Value al_11482, Value line8_11443, Value o_11431) { Globals& G = *now_; 
double e_11535 = (far7_11534 ? (-0.46) : 0.36); double l1_11536 = (L3_11491 * 0.45); double l2_11537 = ((L3_11491 * 0.55) * rise_11494); Value W8_11538 = listed({Value(({ Value t10284 = ({ Value t10283 = element(S110_11497, 0.0); add(t10283, Value((num(({ const Value t10282[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_221, undefined, t10282, uint32_t(3)); })) * num(a2_11460)))); }); (num(t10284) - ((num(flare_11464) * 0.1) * L3_11491)); })), ({ Value t10288 = element(S110_11497, 1.0); add(t10288, Value((l1_11536 * num(({ Value t10287 = ({ const Value t10285[] = {ph1_11495}; call(G.sin3_866, undefined, t10285, uint32_t(1)); }); add(t10287, Value((num(({ const Value t10286[] = {ph1_11495}; call(G.cos3_867, undefined, t10286, uint32_t(1)); })) * e_11535))); }))))); })}); Value P1_11539 = listed({Value(({ Value t10289 = element(W8_11538, 0.0); (num(t10289) - (l2_11537 * ((0.42 + (0.3 * (1.0 - rise_11494))) - (num(flare_11464) * 0.1)))); })), ({ Value t10293 = element(W8_11538, 1.0); add(t10293, Value((l2_11537 * num(({ Value t10292 = ({ const Value t10290[] = {ph2_11496}; call(G.sin3_866, undefined, t10290, uint32_t(1)); }); add(t10292, Value((num(({ const Value t10291[] = {ph2_11496}; call(G.cos3_867, undefined, t10291, uint32_t(1)); })) * e_11535))); }))))); })});
Value G16_11540 = listed({({ const Value t10294[] = {element(S110_11497, 0.0), element(W8_11538, 0.0), w_11444}; call(G.mix3_221, undefined, t10294, uint32_t(3)); }), ({ const Value t10295[] = {Value(({ Value t10296 = element(S110_11497, 1.0); (num(t10296) - (num(b_11461) * 0.2)); })), element(W8_11538, 1.0), w_11444}; call(G.mix3_221, undefined, t10295, uint32_t(3)); })}); Value E2_11541 = listed({({ const Value t10297[] = {element(F6_11499, 0.0), element(P1_11539, 0.0), w_11444}; call(G.mix3_221, undefined, t10297, uint32_t(3)); }), ({ const Value t10298[] = {element(F6_11499, 1.0), element(P1_11539, 1.0), w_11444}; call(G.mix3_221, undefined, t10298, uint32_t(3)); })}); Value ch2_11542 = get(q2_11432, NM(827), SITE(6699)); Value t1_11543 = listed({({ const Value t10299[] = {element(S210_11498, 0.0), Value(({ Value t10300 = element(W8_11538, 0.0); (num(t10300) - (num(ch2_11542) * 0.95)); })), w_11444}; call(G.mix3_221, undefined, t10299, uint32_t(3)); }), ({ const Value t10301[] = {element(S210_11498, 1.0), Value(({ Value t10302 = element(W8_11538, 1.0); (num(t10302) - ((l1_11536 * 0.02) * num(w_11444))); })), w_11444}; call(G.mix3_221, undefined, t10301, uint32_t(3)); })}); Value t2_11544 = listed({({ const Value t10303[] = {element(F6_11499, 0.0), ({ const Value t10304[] = {Value(({ Value t10305 = element(W8_11538, 0.0); (num(t10305) - (num(ch2_11542) * 0.75)); })), Value(({ Value t10306 = element(P1_11539, 0.0); (num(t10306) - (num(ch2_11542) * 0.25)); })), Value(0.55)}; call(G.mix3_221, undefined, t10304, uint32_t(3)); }), w_11444}; call(G.mix3_221, undefined, t10303, uint32_t(3)); }), ({ const Value t10307[] = {add(element(F6_11499, 1.0), Value(0.01)), ({ const Value t10308[] = {element(W8_11538, 1.0), element(P1_11539, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10308, uint32_t(3)); }), w_11444}; call(G.mix3_221, undefined, t10307, uint32_t(3)); })}); Value root_11545 = listed({Value(({ Value t10309 = element(S210_11498, 0.0); (num(t10309) - ((num(ch2_11542) * 0.15) * num(w_11444))); })), element(S210_11498, 1.0)});
(void)({ const Value t10310 = c2_11426; invoke(t10310, NM(159), SITE(6700), nullptr, uint32_t(0)); });
(void)({ const Value t10311 = c2_11426; ({ Arr* t10312 = array(1); spread(t10312, S110_11497); const Value t10312r = invoke(t10311, NM(166), SITE(6701), t10312->a, uint32_t(t10312->n)); keep(t10312); t10312r; }); });
(void)({ const Value t10313[] = {c2_11426, ({ Value t10315 = ({ const Value t10314[] = {element(S110_11497, 0.0), element(G16_11540, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10314, uint32_t(3)); }); add(t10315, Value((0.06 * num(a2_11460)))); }), ({ const Value t10316[] = {element(S110_11497, 1.0), element(G16_11540, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10316, uint32_t(3)); }), G16_11540}; call(G.curveTo_916, undefined, t10313, uint32_t(4)); });
(void)({ const Value t10317[] = {c2_11426, ({ Value t10319 = ({ const Value t10318[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(0.4)}; call(G.mix3_221, undefined, t10318, uint32_t(3)); }); add(t10319, Value(((num(ch2_11542) * 0.14) * num(w_11444)))); }), ({ const Value t10320[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10320, uint32_t(3)); }), E2_11541}; call(G.curveTo_916, undefined, t10317, uint32_t(4)); });
if (truthy(({ const Value t10321 = get(q2_11432, NM(828), SITE(6702)); !truthy(t10321) ? t10321 : Value(near13_11440); }))) {
{
Value d_11547 = listed({Value(({ Value t10322 = element(E2_11541, 0.0); (num(t10322) - num(element(G16_11540, 0.0))); })), Value(({ Value t10323 = element(E2_11541, 1.0); (num(t10323) - num(element(G16_11540, 1.0))); }))});
{ double i_11548 = 1.0;
for (; (i_11548 <= 4.0); (i_11548 = (i_11548 + 1.0))) {
{
double s2_11549 = (1.0 - (i_11548 * 0.16));
(void)({ const Value t10325 = c2_11426; ({ const Value t10326[] = {Value(({ double t10330 = ({ Value t10328 = element(E2_11541, 0.0); (num(t10328) - (({ double t10327 = (num(element(d_11547, 0.0)) * 0.2); (t10327 * i_11548); }) * 0.55)); }); (t10330 - ({ double t10329 = (num(ch2_11542) * 0.1); (t10329 * i_11548); })); })), Value(({ Value t10332 = element(E2_11541, 1.0); (num(t10332) - (({ double t10331 = (num(element(d_11547, 1.0)) * 0.2); (t10331 * i_11548); }) * 0.6)); }))}; invoke(t10325, NM(165), SITE(6703), t10326, uint32_t(2)); }); });
(void)({ const Value t10333 = c2_11426; ({ const Value t10334[] = {Value(({ Value t10337 = ({ Value t10335 = element(G16_11540, 0.0); add(t10335, Value((num(element(d_11547, 0.0)) * (s2_11549 + 0.1)))); }); (num(t10337) - ({ double t10336 = (num(ch2_11542) * 0.2); (t10336 * (i_11548 + 0.3)); })); })), ({ Value t10338 = element(G16_11540, 1.0); add(t10338, Value((num(element(d_11547, 1.0)) * (s2_11549 + 0.06)))); })}; invoke(t10333, NM(165), SITE(6704), t10334, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t10339[] = {c2_11426, Value(({ Value t10341 = ({ const Value t10340[] = {element(E2_11541, 0.0), element(t2_11544, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10340, uint32_t(3)); }); (num(t10341) - (num(ch2_11542) * 0.1)); })), ({ const Value t10342[] = {element(E2_11541, 1.0), element(t2_11544, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10342, uint32_t(3)); }), t2_11544}; call(G.curveTo_916, undefined, t10339, uint32_t(4)); });
(void)({ const Value t10343[] = {c2_11426, Value(({ Value t10345 = ({ const Value t10344[] = {element(t2_11544, 0.0), element(t1_11543, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10344, uint32_t(3)); }); (num(t10345) - (num(ch2_11542) * 0.12)); })), ({ const Value t10346[] = {element(t2_11544, 1.0), element(t1_11543, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10346, uint32_t(3)); }), t1_11543}; call(G.curveTo_916, undefined, t10343, uint32_t(4)); });
(void)({ const Value t10347[] = {c2_11426, Value(({ Value t10349 = ({ const Value t10348[] = {element(t1_11543, 0.0), element(root_11545, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10348, uint32_t(3)); }); (num(t10349) - (num(ch2_11542) * 0.06)); })), ({ const Value t10350[] = {element(t1_11543, 1.0), element(root_11545, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10350, uint32_t(3)); }), root_11545}; call(G.curveTo_916, undefined, t10347, uint32_t(4)); });
(void)({ const Value t10351 = c2_11426; invoke(t10351, NM(164), SITE(6705), nullptr, uint32_t(0)); });
Value col_11546 = (far7_11534 ? ({ const Value t10352[] = {back5_11453, TX(560), Value(0.28)}; call(G.blend3_880, undefined, t10352, uint32_t(3)); }) : back5_11453);
(void)f698(2.0, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t10353 = col_11546; set(c2_11426, NM(25), t10353, SITE(6706)); t10353; });
(void)({ const Value t10354 = c2_11426; invoke(t10354, NM(161), SITE(6707), nullptr, uint32_t(0)); });
if (fine_11439) {
{
(void)({ const Value t10355 = c2_11426; invoke(t10355, NM(31), SITE(6708), nullptr, uint32_t(0)); });
(void)({ const Value t10356 = c2_11426; invoke(t10356, NM(290), SITE(6709), nullptr, uint32_t(0)); });
Value g_11550 = ({ const Value t10357 = c2_11426; ({ const Value t10358[] = {element(G16_11540, 0.0), element(G16_11540, 1.0), element(E2_11541, 0.0), element(E2_11541, 1.0)}; invoke(t10357, NM(265), SITE(6710), t10358, uint32_t(4)); }); });
(void)({ const Value t10359 = g_11550; ({ const Value t10360[] = {Value(0.0), ({ const Value t10361[] = {tipc_11454, col_11546, Value(1.0)}; call(G.blend3_880, undefined, t10361, uint32_t(3)); })}; invoke(t10359, NM(43), SITE(6711), t10360, uint32_t(2)); }); });
(void)({ const Value t10362 = g_11550; ({ const Value t10363[] = {Value(0.35), col_11546}; invoke(t10362, NM(43), SITE(6712), t10363, uint32_t(2)); }); });
(void)({ const Value t10364 = g_11550; ({ const Value t10365[] = {Value(0.62), (far7_11534 ? ({ const Value t10366[] = {tipc_11454, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10366, uint32_t(3)); }) : tipc_11454)}; invoke(t10364, NM(43), SITE(6713), t10365, uint32_t(2)); }); });
(void)({ const Value t10367 = g_11550; ({ const Value t10368[] = {Value(1.0), (far7_11534 ? ({ const Value t10369[] = {tipc_11454, TX(560), Value(0.2)}; call(G.blend3_880, undefined, t10369, uint32_t(3)); }) : tipc_11454)}; invoke(t10367, NM(43), SITE(6714), t10368, uint32_t(2)); }); });
if (less(w_11444, Value(0.3), 1)) {
{
(void)({ const Value t10370 = c2_11426; invoke(t10370, NM(159), SITE(6715), nullptr, uint32_t(0)); });
(void)({ const Value t10371 = c2_11426; ({ Arr* t10372 = array(1); spread(t10372, G16_11540); const Value t10372r = invoke(t10371, NM(166), SITE(6716), t10372->a, uint32_t(t10372->n)); keep(t10372); t10372r; }); });
(void)({ const Value t10373 = c2_11426; ({ const Value t10374[] = {add(({ Value t10376 = element(E2_11541, 0.0); add(t10376, Value((({ Value t10375 = element(E2_11541, 0.0); (num(t10375) - num(element(G16_11540, 0.0))); }) * 0.3))); }), ch2_11542), ({ Value t10378 = element(E2_11541, 1.0); add(t10378, Value((({ Value t10377 = element(E2_11541, 1.0); (num(t10377) - num(element(G16_11540, 1.0))); }) * 0.3))); })}; invoke(t10373, NM(165), SITE(6717), t10374, uint32_t(2)); }); });
(void)({ const Value t10379 = c2_11426; ({ const Value t10380[] = {Value(({ Value t10381 = element(E2_11541, 0.0); (num(t10381) - (num(ch2_11542) * 1.5)); })), element(E2_11541, 1.0)}; invoke(t10379, NM(165), SITE(6718), t10380, uint32_t(2)); }); });
(void)({ const Value t10382 = c2_11426; ({ const Value t10383[] = {Value(({ Value t10384 = element(G16_11540, 0.0); (num(t10384) - (num(ch2_11542) * 1.6)); })), element(G16_11540, 1.0)}; invoke(t10382, NM(165), SITE(6719), t10383, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_11426; invoke(t10385, NM(164), SITE(6720), nullptr, uint32_t(0)); });
(void)({ const Value t10386 = g_11550; set(c2_11426, NM(25), t10386, SITE(6721)); t10386; });
(void)({ const Value t10387 = c2_11426; invoke(t10387, NM(161), SITE(6722), nullptr, uint32_t(0)); });
}
}
if ((near13_11440 && less(w_11444, Value(0.5), 1))) {
{
(void)({ const Value t10388 = TX(561); set(c2_11426, NM(158), t10388, SITE(6723)); t10388; });
(void)({ const double t10389 = (lw_11442 * 0.9); set(c2_11426, NM(162), Value(t10389), SITE(6724)); t10389; });
(void)({ const Value t10390 = c2_11426; invoke(t10390, NM(159), SITE(6725), nullptr, uint32_t(0)); });
{ double i_11551 = 1.0;
for (; (i_11551 < 6.0); (i_11551 = (i_11551 + 1.0))) {
{
double s2_11552 = (i_11551 / 6.0);
(void)({ const Value t10392 = c2_11426; ({ const Value t10393[] = {Value(({ Value t10395 = ({ const Value t10394[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10394, uint32_t(3)); }); (num(t10395) - (num(ch2_11542) * 0.2)); })), ({ const Value t10396[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10396, uint32_t(3)); })}; invoke(t10392, NM(166), SITE(6726), t10393, uint32_t(2)); }); });
(void)({ const Value t10397 = c2_11426; ({ const Value t10398[] = {Value(({ Value t10400 = ({ const Value t10399[] = {element(t1_11543, 0.0), element(E2_11541, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10399, uint32_t(3)); }); (num(t10400) - (num(ch2_11542) * 0.2)); })), ({ const Value t10401[] = {element(t1_11543, 1.0), element(E2_11541, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10401, uint32_t(3)); })}; invoke(t10397, NM(165), SITE(6727), t10398, uint32_t(2)); }); });
Value X_11553 = ({ const Value t10402[] = {element(S110_11497, 0.0), element(G16_11540, 0.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10402, uint32_t(3)); }); Value Y_11554 = ({ const Value t10403[] = {element(S110_11497, 1.0), element(G16_11540, 1.0), Value(s2_11552)}; call(G.mix3_221, undefined, t10403, uint32_t(3)); });
(void)({ const Value t10404 = c2_11426; ({ const Value t10405[] = {Value((num(X_11553) - (num(ch2_11542) * 0.4))), Y_11554}; invoke(t10404, NM(166), SITE(6728), t10405, uint32_t(2)); }); });
(void)({ const Value t10406 = c2_11426; ({ const Value t10407[] = {Value((num(X_11553) - (num(ch2_11542) * 1.1))), Y_11554}; invoke(t10406, NM(165), SITE(6729), t10407, uint32_t(2)); }); });
}
} }
(void)({ const Value t10408 = c2_11426; invoke(t10408, NM(163), SITE(6730), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10410 = ({ const Value t10409 = get(q2_11432, NM(826), SITE(6731)); !truthy(t10409) ? t10409 : Value(near13_11440); }); !truthy(t10410) ? t10410 : Value(less(w_11444, Value(0.5), 1)); }))) {
{
(void)({ const Value t10411 = c2_11426; invoke(t10411, NM(159), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10412 = c2_11426; ({ const Value t10413[] = {({ const Value t10414[] = {element(G16_11540, 0.0), element(E2_11541, 0.0), Value(0.9)}; call(G.mix3_221, undefined, t10414, uint32_t(3)); }), ({ const Value t10415[] = {element(G16_11540, 1.0), element(E2_11541, 1.0), Value(0.9)}; call(G.mix3_221, undefined, t10415, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU16_865)}; invoke(t10412, NM(175), SITE(6733), t10413, uint32_t(5)); }); });
(void)({ const Value t10416 = f695(TX(562), o_11431); set(c2_11426, NM(25), t10416, SITE(6734)); t10416; });
(void)({ const Value t10417 = c2_11426; invoke(t10417, NM(161), SITE(6735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10418 = c2_11426; invoke(t10418, NM(38), SITE(6736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 30164
Value f805(Value a2_12399, Value b_12400, Value PX_12388, Value X_12397, Value z_12395, Value PY_12389, Value world_12386) { 
return listed({({ const Value t12771[] = {add(X_12397, a2_12399), add(z_12395, b_12400)}; call(PX_12388, undefined, t12771, uint32_t(2)); }), ({ const Value t12772[] = {({ const Value t12773 = world_12386; ({ const Value t12774[] = {add(X_12397, a2_12399)}; invoke(t12773, NM(40), SITE(8182), t12774, uint32_t(1)); }); }), add(z_12395, b_12400)}; call(PY_12389, undefined, t12772, uint32_t(2)); })});
}
// function 32283
static Sleeper g1044(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13156 = c[0]; 
Value l_13157 = ({ const Value t15780[] = {S37_13156, Value(function(w1045, "", 1, {}, 2)), Value(4.0), TX(12), Value(0.8)}; call(G.group_1107, undefined, t15780, uint32_t(5)); }); Value d_13158 = ({ const Value t15781 = S37_13156; ({ const Value t15782[] = {({ Obj* t15783 = object(2); copyInto(t15783, ({ const Value t15784 = S37_13156; ({ const Value t15785[] = {TX(672)}; invoke(t15784, NM(909), SITE(10112), t15785, uint32_t(1)); }); })); t15783->put(NM(130), TX(713)); Value{t15783}; }), TX(9)}; invoke(t15781, NM(920), SITE(10113), t15782, uint32_t(2)); }); });
(void)({ const Value t15786 = TX(809); set(d_13158, NM(57), t15786, SITE(10114)); t15786; });
(void)(co_await Each{({ const Value t15787 = S37_13156; ({ Arr* t15788 = array(2); t15788->push(({ const Value t15789 = d_13158; ({ const Value t15790[] = {add(get(S37_13156, NM(7), SITE(10115)), Value(2.6)), get(S37_13156, NM(108), SITE(10116))}; invoke(t15789, NM(918), SITE(10117), t15790, uint32_t(2)); }); })); spread(t15788, ({ const Value t15791 = l_13157; ({ const Value t15792[] = {Value(function(w1046, "", 2, {S37_13156}, 2))}; invoke(t15791, NM(16), SITE(10118), t15792, uint32_t(1)); }); })); const Value t15788r = invoke(t15787, NM(270), SITE(10119), t15788->a, uint32_t(t15788->n)); keep(t15788); t15788r; }); })});
Value t_13159 = ({ const Value t15793 = S37_13156; ({ const Value t15794[] = {TX(1044), get(d_13158, NM(7), SITE(10120)), add(get(d_13158, NM(108), SITE(10121)), Value(0.05))}; invoke(t15793, NM(927), SITE(10122), t15794, uint32_t(3)); }); });
(void)({ const double t15795 = (-1.0); set(d_13158, NM(114), Value(t15795), SITE(10123)); t15795; });
(void)({ const Value t15797 = ({ const Value t15796 = TX(809); set(d_13158, NM(113), t15796, SITE(10124)); t15796; }); set(d_13158, NM(458), t15797, SITE(10125)); t15797; });
Value o_13160 = ({ const Value t15798 = S37_13156; ({ const Value t15799[] = {TX(863), d_13158, Value((-12.0))}; invoke(t15798, NM(937), SITE(10126), t15799, uint32_t(3)); }); });
{ Box* i_13164 = box(Value(0.0));
for (bool t15800 = false;; t15800 = true) { if (t15800) { i_13164 = box(i_13164->v); (i_13164->v = Value((num(i_13164->v) + 1.0)));
 } if (!less(i_13164->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15801 = S37_13156; ({ Arr* t15802 = array(1); spread(t15802, ({ const Value t15803 = l_13157; ({ const Value t15804[] = {Value(function(w1047, "", 1, {Value(reinterpret_cast<uint64_t>(i_13164), 0)}, 2))}; invoke(t15803, NM(16), SITE(10127), t15804, uint32_t(1)); }); })); const Value t15802r = invoke(t15801, NM(270), SITE(10128), t15802->a, uint32_t(t15802->n)); keep(t15802); t15802r; }); })});
} }
(void)call(o_13160, undefined, nullptr, uint32_t(0));
(void)({ const double t15805 = 0.0; set(d_13158, NM(458), Value(t15805), SITE(10129)); t15805; });
(void)({ const Value t15806 = TX(61); set(d_13158, NM(113), t15806, SITE(10130)); t15806; });
(void)({ const bool t15807 = true; set(t_13159, NM(928), Value(t15807), SITE(10131)); t15807; });
(void)({ const Value t15808 = S37_13156; ({ const Value t15809[] = {TX(791), Value((-16.0)), element(l_13157, 1.0)}; invoke(t15808, NM(902), SITE(10132), t15809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15810 = S37_13156; ({ Arr* t15811 = array(1); spread(t15811, ({ const Value t15812 = l_13157; ({ const Value t15813[] = {Value(function(w1048, "", 1, {}, 2))}; invoke(t15812, NM(16), SITE(10133), t15813, uint32_t(1)); }); })); const Value t15811r = invoke(t15810, NM(270), SITE(10134), t15811->a, uint32_t(t15811->n)); keep(t15811); t15811r; }); })});
(void)(co_await Each{({ const Value t15814 = S37_13156; ({ Arr* t15815 = array(2); t15815->push(({ const Value t15816 = d_13158; ({ const Value t15817[] = {Value(1.0)}; invoke(t15816, NM(924), SITE(10135), t15817, uint32_t(1)); }); })); spread(t15815, ({ const Value t15818 = l_13157; ({ const Value t15819[] = {Value(function(w1049, "", 1, {}, 2))}; invoke(t15818, NM(16), SITE(10136), t15819, uint32_t(1)); }); })); const Value t15815r = invoke(t15814, NM(270), SITE(10137), t15815->a, uint32_t(t15815->n)); keep(t15815); t15815r; }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32395
Value w1066(const Call& c) { (void)c;   const Value l_13196 = c.fn->held_()[0];   
return ({ const Value t16053 = l_13196; ({ const Value t16054[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16053, NM(304), SITE(10296), t16054, uint32_t(1)); }); });
}
// function 33396
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13478 = c[0]; 
Value v_13479 = (co_await Each{({ const Value t18233 = S37_13478; ({ const Value t18234[] = {made(SHAPE(241), {TX(932), Value((num(({ const Value t18235[] = {S37_13478}; call(G.door_1109, undefined, t18235, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18233, NM(930), SITE(11745), t18234, uint32_t(1)); }); })});
if (!truthy(v_13479)) {
co_return undefined;
}
Value l_13480 = listed({({ const Value t18236 = v_13479; ({ const Value t18237[] = {TX(912)}; invoke(t18236, NM(924), SITE(11746), t18237, uint32_t(1)); }); }), ({ const Value t18238 = v_13479; ({ const Value t18239[] = {TX(912), Value(0.7)}; invoke(t18238, NM(924), SITE(11747), t18239, uint32_t(2)); }); })});
(void)({ const Value t18240 = l_13480; ({ const Value t18241[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18240, NM(21), SITE(11748), t18241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18242 = S37_13478; ({ const Value t18243[] = {({ const Value t18244 = element(l_13480, 0.0); ({ const Value t18245[] = {add(get(v_13479, NM(359), SITE(11749)), Value(1.0)), get(v_13479, NM(84), SITE(11750)), made(SHAPE(191), {Value(true)})}; invoke(t18244, NM(918), SITE(11751), t18245, uint32_t(3)); }); }), ({ const Value t18246 = element(l_13480, 1.0); ({ const Value t18247[] = {Value((num(get(v_13479, NM(533), SITE(11752))) - 1.0)), get(v_13479, NM(84), SITE(11753)), made(SHAPE(191), {Value(true)})}; invoke(t18246, NM(918), SITE(11754), t18247, uint32_t(3)); }); })}; invoke(t18242, NM(270), SITE(11755), t18243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18248 = S37_13478; ({ const Value t18249[] = {({ const Value t18250 = element(l_13480, 0.0); ({ const Value t18251[] = {TX(960), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(960)})}; invoke(t18250, NM(922), SITE(11756), t18251, uint32_t(3)); }); }), ({ const Value t18252 = element(l_13480, 1.0); ({ const Value t18253[] = {TX(735), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t18252, NM(922), SITE(11757), t18253, uint32_t(3)); }); })}; invoke(t18248, NM(270), SITE(11758), t18249, uint32_t(2)); }); })});
(void)({ Value t18255 = element(l_13480, 0.0); ({ const Value t18254 = ({ 0.0; undefined; }); set(t18255, NM(57), t18254, SITE(11759)); t18254; }); });
Value s2_13481 = ({ const Value t18256 = S37_13478; ({ const Value t18257[] = {TX(912), TX(9)}; invoke(t18256, NM(920), SITE(11760), t18257, uint32_t(2)); }); });
(void)({ const Value t18258 = TX(151); set(s2_13481, NM(57), t18258, SITE(11761)); t18258; });
(void)(co_await Each{({ const Value t18259 = s2_13481; ({ const Value t18260[] = {add(get(v_13479, NM(359), SITE(11762)), Value(2.0)), get(v_13479, NM(84), SITE(11763))}; invoke(t18259, NM(918), SITE(11764), t18260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18261 = S37_13478; ({ const Value t18262[] = {({ const Value t18263 = element(l_13480, 0.0); ({ const Value t18264[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18263, NM(922), SITE(11765), t18264, uint32_t(3)); }); }), ({ const Value t18265 = s2_13481; ({ const Value t18266[] = {TX(1111), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18265, NM(922), SITE(11766), t18266, uint32_t(3)); }); })}; invoke(t18261, NM(270), SITE(11767), t18262, uint32_t(2)); }); })});
(void)({ const Value t18267 = TX(151); set(s2_13481, NM(57), t18267, SITE(11768)); t18267; });
(void)({ const Value t18268 = S37_13478; ({ const Value t18269[] = {({ const Value t18270 = s2_13481; ({ const Value t18271[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t18270, NM(924), SITE(11769), t18271, uint32_t(2)); }); })}; invoke(t18268, NM(317), SITE(11770), t18269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18272 = S37_13478; ({ const Value t18273[] = {({ const Value t18274 = v_13479; ({ const Value t18275[] = {element(l_13480, 0.0)}; invoke(t18274, NM(931), SITE(11771), t18275, uint32_t(1)); }); }), ({ const Value t18276 = v_13479; ({ const Value t18277[] = {element(l_13480, 1.0), Value(0.6)}; invoke(t18276, NM(931), SITE(11772), t18277, uint32_t(2)); }); })}; invoke(t18272, NM(270), SITE(11773), t18273, uint32_t(2)); }); })});
(void)({ const Value t18278 = v_13479; invoke(t18278, NM(932), SITE(11774), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18279 = S37_13478; ({ const Value t18280[] = {Value(0.8)}; invoke(t18279, NM(856), SITE(11775), t18280, uint32_t(1)); }); })});
(void)({ const Value t18281 = v_13479; invoke(t18281, NM(955), SITE(11776), nullptr, uint32_t(0)); });
Value c2_13482 = (co_await Each{({ const Value t18282[] = {S37_13478, Value((num(({ const Value t18283[] = {S37_13478}; call(G.door_1109, undefined, t18283, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6056, undefined, t18282, uint32_t(3)); })});
if (truthy(c2_13482)) {
{
Value p_13484 = ({ const Value t18284 = c2_13482; ({ const Value t18285[] = {({ const Value t18286 = S37_13478; invoke(t18286, NM(953), SITE(11777), nullptr, uint32_t(0)); })}; invoke(t18284, NM(924), SITE(11778), t18285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18287 = p_13484; ({ const Value t18288[] = {add(get(c2_13482, NM(359), SITE(11779)), Value(1.2)), get(c2_13482, NM(84), SITE(11780))}; invoke(t18287, NM(918), SITE(11781), t18288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18289 = p_13484; ({ const Value t18290[] = {TX(960), Value(3.0), made(SHAPE(104), {TX(960)})}; invoke(t18289, NM(922), SITE(11782), t18290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18291 = p_13484; ({ const Value t18292[] = {TX(792), Value(2.0)}; invoke(t18291, NM(922), SITE(11783), t18292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18293 = p_13484; ({ const Value t18294[] = {Value(9.0)}; invoke(t18293, NM(360), SITE(11784), t18294, uint32_t(1)); }); })});
(void)({ const Value t18295 = TX(623); set(p_13484, NM(57), t18295, SITE(11785)); t18295; });
(void)(co_await Each{({ const Value t18296 = p_13484; ({ const Value t18297[] = {TX(674), Value(7.0), made(SHAPE(104), {TX(623)})}; invoke(t18296, NM(922), SITE(11786), t18297, uint32_t(3)); }); })});
(void)({ const Value t18298 = ({ 0.0; undefined; }); set(p_13484, NM(57), t18298, SITE(11787)); t18298; });
(void)(co_await Each{({ const Value t18299 = c2_13482; ({ const Value t18300[] = {p_13484}; invoke(t18299, NM(931), SITE(11788), t18300, uint32_t(1)); }); })});
(void)({ const Value t18301 = c2_13482; invoke(t18301, NM(932), SITE(11789), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18302 = S37_13478; ({ const Value t18303[] = {Value(1.4)}; invoke(t18302, NM(856), SITE(11790), t18303, uint32_t(1)); }); })});
(void)({ const Value t18304 = c2_13482; invoke(t18304, NM(933), SITE(11791), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33433
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13485 = c[0]; 
Value s2_13486 = ({ const Value t18307 = S37_13485; ({ const Value t18308[] = {Value((-1.0)), Value(1.0)}; invoke(t18307, NM(919), SITE(11794), t18308, uint32_t(2)); }); }); Value l_13487 = ({ const Value t18309[] = {S37_13485, listed({TX(684), TX(684)}), Value(2.0), (less(s2_13486, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1110, undefined, t18309, uint32_t(4)); });
(void)(co_await Each{({ const Value t18310 = S37_13485; ({ Arr* t18311 = array(1); spread(t18311, ({ const Value t18312 = l_13487; ({ const Value t18313[] = {Value(function(w1186, "", 2, {S37_13485, s2_13486}, 2))}; invoke(t18312, NM(16), SITE(11795), t18313, uint32_t(1)); }); })); const Value t18311r = invoke(t18310, NM(270), SITE(11796), t18311->a, uint32_t(t18311->n)); keep(t18311); t18311r; }); })});
(void)({ const Value t18314 = TX(676); set(element(l_13487, 0.0), NM(57), t18314, SITE(11797)); t18314; });
Value h4_13488 = ({ const Value t18315 = S37_13485; ({ const Value t18316[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11798)), 0.0)) - 2.0)) : add(element(get(S37_13485, NM(322), SITE(11799)), 1.0), Value(2.0))), get(S37_13485, NM(108), SITE(11800))})}; invoke(t18315, NM(921), SITE(11801), t18316, uint32_t(3)); }); }); Value g_13489 = ({ const Value t18321 = ({ const Value t18317 = S37_13485; ({ const Value t18318[] = {Value(0.5)}; invoke(t18317, NM(221), SITE(11802), t18318, uint32_t(1)); }); }); !truthy(t18321) ? t18321 : ({ const Value t18319 = S37_13485; ({ const Value t18320[] = {TX(1097), null, made(SHAPE(197), {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11803)), 0.0)) - 5.0)) : add(element(get(S37_13485, NM(322), SITE(11804)), 1.0), Value(5.0))), Value((num(get(S37_13485, NM(108), SITE(11805))) - 0.2))})}; invoke(t18319, NM(921), SITE(11806), t18320, uint32_t(3)); }); }); });
(void)({ const Value t18322 = S37_13485; ({ const Value t18323[] = {TX(1097), Value((-8.0)), h4_13488}; invoke(t18322, NM(902), SITE(11807), t18323, uint32_t(3)); }); });
(void)({ const Value t18324 = S37_13485; ({ const Value t18325[] = {({ const Value t18326 = element(l_13487, 0.0); ({ const Value t18327[] = {TX(675), Value(3.0), made(SHAPE(104), {TX(676)})}; invoke(t18326, NM(922), SITE(11808), t18327, uint32_t(3)); }); })}; invoke(t18324, NM(317), SITE(11809), t18325, uint32_t(1)); }); });
if (truthy(g_13489)) {
(void)({ const Value t18328 = S37_13485; ({ const Value t18329[] = {({ const Value t18330 = g_13489; ({ const Value t18331[] = {Value(({ Value t18332 = get(S37_13485, NM(7), SITE(11810)); (num(t18332) - (num(s2_13486) * 3.4)); })), Value((num(get(S37_13485, NM(108), SITE(11811))) - 0.2)), made(SHAPE(181), {Value(2.4)})}; invoke(t18330, NM(918), SITE(11812), t18331, uint32_t(3)); }); })}; invoke(t18328, NM(317), SITE(11813), t18329, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18333 = h4_13488; ({ const Value t18334[] = {Value(({ Value t18335 = get(S37_13485, NM(7), SITE(11814)); (num(t18335) - (num(s2_13486) * 2.0)); })), get(S37_13485, NM(108), SITE(11815)), made(SHAPE(181), {Value(3.0)})}; invoke(t18333, NM(918), SITE(11816), t18334, uint32_t(3)); }); })});
(void)({ const Value t18336 = S37_13485; ({ const Value t18337[] = {TX(986), Value((-8.0)), element(l_13487, 0.0)}; invoke(t18336, NM(902), SITE(11817), t18337, uint32_t(3)); }); });
(void)({ Value t18339 = element(l_13487, 0.0); ({ const Value t18338 = ({ 0.0; undefined; }); set(t18339, NM(57), t18338, SITE(11818)); t18338; }); });
Value b_13490 = ({ const Value t18340 = S37_13485; ({ const Value t18341[] = {TX(321), Value(({ Value t18342 = get(S37_13485, NM(7), SITE(11819)); (num(t18342) - (num(s2_13486) * 0.4)); })), get(S37_13485, NM(108), SITE(11820))}; invoke(t18340, NM(927), SITE(11821), t18341, uint32_t(3)); }); });
(void)({ const Value t18343 = S37_13485; ({ const Value t18344[] = {({ const Value t18345 = S37_13485; ({ Arr* t18346 = array(1); spread(t18346, ({ const Value t18347 = l_13487; ({ const Value t18348[] = {Value(function(w1187, "", 1, {S37_13485, s2_13486}, 2))}; invoke(t18347, NM(16), SITE(11822), t18348, uint32_t(1)); }); })); const Value t18346r = invoke(t18345, NM(270), SITE(11823), t18346->a, uint32_t(t18346->n)); keep(t18346); t18346r; }); })}; invoke(t18343, NM(317), SITE(11824), t18344, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18349 = h4_13488; ({ const Value t18350[] = {Value(({ Value t18351 = get(S37_13485, NM(7), SITE(11825)); (num(t18351) - (num(s2_13486) * 0.8)); })), get(S37_13485, NM(108), SITE(11826)), made(SHAPE(181), {Value(1.4)})}; invoke(t18349, NM(918), SITE(11827), t18350, uint32_t(3)); }); })});
(void)({ const double t18352 = 1.0; set(h4_13488, NM(761), Value(t18352), SITE(11828)); t18352; });
(void)({ const Value t18353 = S37_13485; ({ const Value t18354[] = {TX(1145), Value((-12.0)), h4_13488}; invoke(t18353, NM(902), SITE(11829), t18354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18355 = S37_13485; ({ const Value t18356[] = {({ const Value t18357 = S37_13485; ({ const Value t18358[] = {Value(6.0), Value(10.0)}; invoke(t18357, NM(115), SITE(11830), t18358, uint32_t(2)); }); })}; invoke(t18355, NM(856), SITE(11831), t18356, uint32_t(1)); }); })});
(void)({ const double t18359 = 0.0; set(h4_13488, NM(761), Value(t18359), SITE(11832)); t18359; });
(void)({ const bool t18360 = true; set(b_13490, NM(928), Value(t18360), SITE(11833)); t18360; });
(void)({ const Value t18361 = S37_13485; ({ const Value t18362[] = {TX(1097), Value((-8.0)), h4_13488}; invoke(t18361, NM(902), SITE(11834), t18362, uint32_t(3)); }); });
Value m3_13491 = ({ const Value t18363 = S37_13485; ({ const Value t18364[] = {TX(907), (less(s2_13486, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t18363, NM(920), SITE(11835), t18364, uint32_t(2)); }); });
(void)({ const Value t18365 = TX(626); set(m3_13491, NM(57), t18365, SITE(11836)); t18365; });
(void)(co_await Each{({ const Value t18366 = m3_13491; ({ const Value t18367[] = {({ Value t18368 = get(S37_13485, NM(7), SITE(11837)); add(t18368, Value((num(s2_13486) * 2.4))); }), get(S37_13485, NM(108), SITE(11838))}; invoke(t18366, NM(918), SITE(11839), t18367, uint32_t(2)); }); })});
(void)({ const Value t18369 = S37_13485; ({ const Value t18370[] = {TX(1053), Value((-10.0)), m3_13491}; invoke(t18369, NM(902), SITE(11840), t18370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18371 = m3_13491; ({ const Value t18372[] = {TX(790), Value(1.6), made(SHAPE(183), {Value((-num(s2_13486)))})}; invoke(t18371, NM(922), SITE(11841), t18372, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18373 = S37_13485; ({ const Value t18374[] = {({ const Value t18375 = m3_13491; ({ const Value t18376[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-num(s2_13486)))})}; invoke(t18375, NM(922), SITE(11842), t18376, uint32_t(3)); }); }), ({ const Value t18377 = Value(function(w1188, "", 0, {h4_13488, s2_13486, S37_13485}, 0)); call(t18377, undefined, nullptr, uint32_t(0)); }), (truthy(g_13489) ? ({ const Value t18378 = Value(function(w1189, "", 0, {g_13489, s2_13486, S37_13485}, 0)); call(t18378, undefined, nullptr, uint32_t(0)); }) : ({ const Value t18379 = S37_13485; ({ const Value t18380[] = {Value(0.0)}; invoke(t18379, NM(856), SITE(11843), t18380, uint32_t(1)); }); }))}; invoke(t18373, NM(270), SITE(11844), t18374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18381 = m3_13491; ({ const Value t18382[] = {TX(682), Value(3.0)}; invoke(t18381, NM(922), SITE(11845), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = m3_13491; ({ const Value t18384[] = {s2_13486}; invoke(t18383, NM(924), SITE(11846), t18384, uint32_t(1)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33483
Value w1192(const Call& c) { (void)c;   const Value f3_13498 = c.fn->held_()[0]; const Value S37_13495 = c.fn->held_()[1];  Value b_13504 = c[0]; 
return ({ const Value t18483 = Value(function(w1193, "", 0, {b_13504, f3_13498, S37_13495}, 0)); call(t18483, undefined, nullptr, uint32_t(0)); });
}
// function 33512
Value w1196(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value b_13507 = c[0]; 
return ({ const Value t18499 = Value(function(w1197, "", 0, {b_13507, S37_13495}, 0)); call(t18499, undefined, nullptr, uint32_t(0)); });
}
// function 36955
Value w1481(const Call& c) { (void)c;   const Value last4_14369 = c.fn->held_()[0];  Value q2_14396 = c[0]; 
return Value(((num(q2_14396) * num(last4_14369)) < 0.0));
}
// tone 39969
Value w1518(const Call& c) { (void)c;   const Value dark5_14641 = c.fn->held_()[0];   
return dark5_14641;
}
// function 40089
Value w1521(const Call& c) { (void)c;   const Value f3_14655 = c.fn->held_()[0];  Value L3_14656 = c[0]; 
return made(SHAPE(287), {(({ Value t24272 = element(element(L3_14656, 0.0), 0.0); less(t24272, element(element(L3_14656, (num(lengthOf(L3_14656, SITE(16018))) - 1.0)), 0.0), 1); }) ? ({ const Value t24271 = ({ Arr* t24270 = array(1); spread(t24270, L3_14656); Value{t24270}; }); invoke(t24271, NM(201), SITE(16017), nullptr, uint32_t(0)); }) : L3_14656), get(f3_14655, NM(135), SITE(16019)), get(f3_14655, NM(1025), SITE(16020))});
}
// function 44253
Value w1579(const Call& c) { (void)c;     Value t_15246 = c[0]; 
return get(t_15246, NM(1025), SITE(16657));
}
// lineTo 44367
Value w1596(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value x_15372 = c[0]; Value y_15373 = c[1]; 
return ({ const Value t25567 = o_15368; ({ Arr* t25568 = array(1); spread(t25568, f1594(x_15372, y_15373, c2_15363, d_15364)); const Value t25568r = invoke(t25567, NM(165), SITE(16765), t25568->a, uint32_t(t25568->n)); keep(t25568); t25568r; }); });
}
// of3 44667
Value f1626(Value k_15541, Value F6_15539) { 
return ({ const Value t25879 = ({ const Value t25877 = F6_15539; ({ const Value t25878[] = {Value(function(w1627, "", 1, {k_15541}, 2))}; invoke(t25877, NM(52), SITE(16955), t25878, uint32_t(1)); }); }); ({ const Value t25880[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25879, NM(16), SITE(16956), t25880, uint32_t(1)); }); });
}
// turned3 45405
Value f1670(double x2_15810, double y2_15811, double r_15812, Value L3_15813, Value ctx_15557, Value tone3_15575) { 
Value z_15814 = ({ const Value t27028 = ctx_15557; ({ const Value t27029[] = {Value(x2_15810), Value(y2_15811), Value(0.0), Value(x2_15810), Value(y2_15811), Value(r_15812)}; invoke(t27028, NM(42), SITE(17910), t27029, uint32_t(6)); }); });
(void)({ const Value t27030 = L3_15813; ({ const Value t27031[] = {Value(function(w1671, "", 1, {z_15814, tone3_15575}, 2))}; invoke(t27030, NM(21), SITE(17911), t27031, uint32_t(1)); }); });
return z_15814;
}
// function 45943
Value w1693(const Call& c) { (void)c;   const Value g_15937 = c.fn->held_()[0]; const Value L3_15936 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value c2_15938 = c[0]; Value n3_15939 = c[1]; 
return ({ const Value t27490 = g_15937; ({ const Value t27491[] = {Value((num(n3_15939) / (num(lengthOf(L3_15936, SITE(18238))) - 1.0))), ({ const Value t27492[] = {c2_15938}; call(tone3_15575, undefined, t27492, uint32_t(1)); })}; invoke(t27490, NM(43), SITE(18239), t27491, uint32_t(2)); }); });
}
// h4 48320
Value f1734(double q2_16754, Value H6_16623, Value r_16717, double I2_16733) { Globals& G = *now_; 
return ({ const Value t28842[] = {get(H6_16623, NM(106), SITE(18835)), Value(((3200.0 + (num(get(r_16717, NM(1186), SITE(18836))) * 16.0)) + q2_16754)), Value(I2_16733)}; call(G.hash_224, undefined, t28842, uint32_t(3)); });
}
// f3 49112
double f1754(double h4_16944, Value world_16939, double day17_16940, double el2_16941) { Globals& G = *now_; 
return (({ Value t29099 = get(get(({ const Value t29097 = world_16939; ({ const Value t29098[] = {Value(((day17_16940 * 24.0) + h4_16944))}; invoke(t29097, NM(321), SITE(19052), t29098, uint32_t(1)); }); }), NM(262), SITE(19053)), NM(324), SITE(19054)); (num(t29099) / G.RAD5_1439); }) - el2_16941);
}
// thick 52358
double f1803(Value X_17203, Value sd_17147, Box* e_17201) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29944 = (0.08 + (0.24 * num(({ const Value t29940[] = {sd_17147, Value((1094.0 + double(i32(num(e_17201->v)) & i32(3.0)))), Value(({ double t29941 = (num(X_17203) / 5.5); (t29941 + (num(e_17201->v) * 2.0)); }))}; call(G.noise_225, undefined, t29940, uint32_t(3)); })))); (t29944 + (0.05 * num(({ const Value t29942[] = {sd_17147, Value(1098.0), ({ double t29943 = (num(X_17203) / 0.9); add(Value(t29943), e_17201->v); })}; call(G.noise_225, undefined, t29942, uint32_t(3)); })))); }));
}
// function 53315
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17895 = c.fn->held_()[0];  Value i_17904 = c[0]; 
return ({ const Value t30857[] = {element(get(R3_17895, NM(1154), SITE(20075)), i_17904)}; call(G.nearOf_237, undefined, t30857, uint32_t(1)); });
}
// blinkOn 57457
bool f2107(Value p_19937, Box* time_18582) { 
return ({ double t36459 = Jmod(num(time_18582->v), num(p_19937)); (t36459 < (num(p_19937) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18582)); }
// fade 55010
double f2235(Value z_20738, Box* airy2_18664, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ double t38545 = (f2234(z_20738, st4_18570, here3_18595) * 0.92); (t38545 + ({ double t38544 = ({ double t38543 = (0.2 * num(get(L3_18624->v, NM(263), SITE(24588)))); (t38543 * num(({ const Value t38542[] = {z_20738, Value(200.0), Value(9000.0)}; call(G.ease_223, undefined, t38542, uint32_t(3)); }))); }); (t38544 * (1.0 - f2234(z_20738, st4_18570, here3_18595))); })); });
}
// turn6 55109
Value f2256(Value az_20814, Value el2_20815, Box* view10_18605, Value st4_18570, Box* w_18572, Box* f3_18588, Value cx_20807, Box* yh_18600) { Globals& G = *now_; 
double d_20816 = (num(az_20814) - num(view10_18605->v));
(void)(d_20816 = ({ double t38627 = d_20816; (t38627 - ({ double t38626 = G.TAU33_1688; (t38626 * Jround(({ double t38625 = d_20816; (t38625 / G.TAU33_1688); }))); })); }));
return (truthy(get(st4_18570, NM(15), SITE(24626))) ? (({ double t38628 = std::fabs(d_20816); (t38628 > (((num(w_18572->v) / 2.0) / num(f3_18588->v)) + 0.6)); }) ? null : listed({add(cx_20807, Value((num(f3_18588->v) * d_20816))), Value((num(yh_18600->v) - (num(f3_18588->v) * std::tan(num(el2_20815))))), Value(d_20816)})) : ((std::fabs(d_20816) > 1.25) ? null : listed({add(cx_20807, Value((num(f3_18588->v) * std::tan(d_20816)))), Value((num(yh_18600->v) - ({ double t38629 = (num(f3_18588->v) * std::tan(num(el2_20815))); (t38629 / std::cos(d_20816)); }))), Value(d_20816)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18570 = c.fn->held_()[1]; Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20807 = c.fn->held_()[4]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600)); }
// function 58550
Value w2322(const Call& c) { (void)c;     Value a2_21136 = c[0]; Value b_21137 = c[1]; 
return Value(({ Value t38956 = element(b_21137, 0.0); (num(t38956) - num(element(a2_21136, 0.0))); }));
}
// r 60806
Value f2387(Value n3_21510, Value sd_21476, Box* g_21487, Box* e_21498) { Globals& G = *now_; 
return ({ const Value t39774[] = {sd_21476, add(Value(1745.0), n3_21510), ({ double t39775 = (num(g_21487->v) * 9.0); add(Value(t39775), e_21498->v); })}; call(G.hash_224, undefined, t39774, uint32_t(3)); });
}
Value w2387(const Call& c) { (void)c; const Value sd_21476 = c.fn->held_()[0]; Box* g_21487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21498 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2387(c[0], sd_21476, g_21487, e_21498)); }
// h4 63601
Value f2437(double n3_21856, Value sd_21850, double b_21851) { Globals& G = *now_; 
return ({ const Value t40447[] = {sd_21850, Value(1902.0), Value(((b_21851 * 40.0) + n3_21856))}; call(G.hash_224, undefined, t40447, uint32_t(3)); });
}
// rocks 65285
Value f2539(Value K_22523, Value n3_22524, Value z_22525, Value i0_22526, Value N8_22527, Value x02_22528, Value dx_22529, Value SP_22530, Value Y_22531) { Globals& G = *now_; 
Value deep4_22532 = ({ const Value t41891 = get(({ Value t41889 = get(K_22523, NM(372), SITE(26745)); element(t41889, get(K_22523, NM(373), SITE(26746))); }), NM(1535), SITE(26747)); truthy(t41891) ? t41891 : get(({ Value t41890 = get(K_22523, NM(372), SITE(26748)); element(t41890, get(K_22523, NM(375), SITE(26749))); }), NM(1535), SITE(26750)); });
if (((!truthy(deep4_22532) || less(z_22525, Value(150.0), 0)) || less(z_22525, Value(20000.0), 1))) {
return undefined;
}
const Value t41892 = K_22523; needObject(t41892); Value c2_22533 = get(t41892, NM(128), SITE(26751)); Value css12_22534 = get(t41892, NM(233), SITE(26752)); Value mixc16_22535 = get(t41892, NM(234), SITE(26753)); Value L3_22536 = get(t41892, NM(171), SITE(26754)); Value world_22537 = get(t41892, NM(119), SITE(26755)); Value tone3_22538 = get(t41892, NM(284), SITE(26756)); Value sd_22539 = get(world_22537, NM(106), SITE(26757)); double m3_22540 = ({ Value t41893 = get(K_22523, NM(181), SITE(26758)); (num(t41893) / num(add(z_22525, get(K_22523, NM(285), SITE(26759))))); }); Value on13_22541 = ({ const Value t41894[] = {K_22523, TX(1940)}; call(G.share2_2020, undefined, t41894, uint32_t(2)); }); double st4_22542 = Jmax(1.0, Jround((3.0 / num(SP_22530)))); bool rim4_22543 = equal(deep4_22532, TX(1941)); Value D9_22544 = ({ const Value t41895[] = {z_22525}; call(G.dip_2016, undefined, t41895, uint32_t(1)); }); double sh3_22545 = (rim4_22543 ? 0.0 : 0.0);

double a2_22547 = (-1.0);
{ double i_22616 = 0.0;
for (; less(Value(i_22616), N8_22527, 2); (i_22616 = (i_22616 + 1.0))) {
{
bool q2_22617 = (less(Value(i_22616), N8_22527, 0) && f2547(i_22616, i0_22526, dx_22529, Y_22531, K_22523, on13_22541, rim4_22543, z_22525, sd_22539));
if ((q2_22617 && (a2_22547 < 0.0))) {
(void)(a2_22547 = i_22616);
}
if ((q2_22617 || (a2_22547 < 0.0))) {
continue;
}
double b_22618 = (i_22616 - 1.0);
if (((b_22618 - a2_22547) > 2.0)) {
(void)f2540(a2_22547, b_22618, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529, on13_22541, css12_22534, c2_22533, x02_22528, SP_22530, Y_22531, st4_22542, tone3_22538, L3_22536, mixc16_22535, n3_22524);
}
(void)(a2_22547 = (-1.0));
}
} }
return undefined;
}
// corner 69065
Value f2556(Value K_22695, Value P14_22696, double a2_22697, double w_22698, double h4_22699, Value C5_22700, Value D9_22701, Value name_22702, Value s2_22703) { Globals& G = *now_; 
Value L3_22704 = get(K_22695, NM(171), SITE(26950));
(void)({ const Value t42219 = P14_22696; ({ const Value t42220[] = {Value(a2_22697), Value(0.0), Value(w_22698), Value(h4_22699), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t42219, NM(82), SITE(26951), t42220, uint32_t(5)); }); });
(void)({ const Value t42221 = P14_22696; ({ const Value t42222[] = {listed({listed({Value(a2_22697), Value(0.2)}), listed({Value(a2_22697), Value(3.8)}), listed({Value((a2_22697 + w_22698)), Value(3.8)}), listed({Value((a2_22697 + w_22698)), Value(0.2)})}), ({ const Value t42223 = K_22695; ({ const Value t42224[] = {({ const Value t42225 = K_22695; ({ const Value t42226[] = {({ const Value t42227 = L3_22704; ({ const Value t42228[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t42227, NM(267), SITE(26952), t42228, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t42229 = L3_22704; ({ const Value t42230[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42229, NM(101), SITE(26953), t42230, uint32_t(4)); }); }))))}; invoke(t42225, NM(234), SITE(26954), t42226, uint32_t(3)); }); })}; invoke(t42223, NM(233), SITE(26955), t42224, uint32_t(1)); }); }), Value(false)}; invoke(t42221, NM(245), SITE(26956), t42222, uint32_t(3)); }); });
if (less(get(P14_22696, NM(235), SITE(26957)), Value(4.0), 1)) {
(void)({ const Value t42231[] = {K_22695, P14_22696, Value(function(w2557, "", 2, {s2_22703, Value(w_22698), Value(a2_22697)}, 2))}; call(G.alive_1679, undefined, t42231, uint32_t(3)); });
}
{ double e_22714 = 0.0;
for (; (e_22714 < 4.0); (e_22714 = (e_22714 + 1.0))) {
{
double y_22715 = (4.4 + ((e_22714 * (h4_22699 - 5.4)) / 4.0));
(void)({ const Value t42233 = P14_22696; ({ const Value t42234[] = {Value((a2_22697 - 0.3)), Value(y_22715), Value((w_22698 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t42233, NM(82), SITE(26958), t42234, uint32_t(6)); }); });
(void)({ const Value t42235[] = {K_22695, P14_22696, Value(a2_22697), Value((y_22715 + 0.25)), Value((a2_22697 + w_22698)), Value((y_22715 + 0.25)), Value(Jround((w_22698 * 1.2))), (truthy(double(i32(e_22714) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_22696, NM(235), SITE(26959)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_22714 * 0.3)))}; call(G.bulbs_2087, undefined, t42235, uint32_t(10)); });
}
} }
Value l_22705 = ({ const Value t42236[] = {Value(18.0), Value(function(w2558, "", 1, {Value(a2_22697), Value(w_22698), Value(h4_22699)}, 2))}; call(G.ring_2090, undefined, t42236, uint32_t(2)); });
(void)({ const Value t42237[] = {K_22695, P14_22696, listed({l_22705}), D9_22701, Value(1.8)}; call(G.tube3_1891, undefined, t42237, uint32_t(5)); });
{
double g_22717 = Jmin(2.6, ((w_22698 / num(lengthOf(name_22702, SITE(26960)))) * 1.5)); double b_22718 = (((num(lengthOf(name_22702, SITE(26961))) * g_22717) * 0.44) + 1.6);
(void)({ const Value t42238 = P14_22696; ({ const Value t42239[] = {Value(((a2_22697 + (w_22698 / 2.0)) - (b_22718 / 2.0))), Value(((h4_22699 * 0.62) - (g_22717 * 0.3))), Value(b_22718), Value((g_22717 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t42238, NM(82), SITE(26962), t42239, uint32_t(5)); }); });
(void)({ const Value t42240[] = {K_22695, P14_22696, name_22702, Value((a2_22697 + (w_22698 / 2.0))), Value((h4_22699 * 0.62)), Value(g_22717), C5_22700, ({ const Value t42241[] = {K_22695, s2_22703}; call(G.flick_1893, undefined, t42241, uint32_t(2)); })}; call(G.word_2088, undefined, t42240, uint32_t(8)); });
}
(void)({ const Value t42242[] = {K_22695, P14_22696, Value(function(w2559, "", 2, {Value(a2_22697), Value(h4_22699), Value(w_22698), C5_22700}, 2))}; call(G.alive_1679, undefined, t42242, uint32_t(3)); });
return undefined;
}
// on13 69278
double f2581(double X_22871, Value K_22852) { 
return (equal(get(({ const Value t42689 = get(K_22852, NM(119), SITE(27261)); ({ const Value t42690[] = {Value(X_22871)}; invoke(t42689, NM(87), SITE(27262), t42690, uint32_t(1)); }); }), NM(89), SITE(27263)), TX(38)) ? 1.0 : 0.0);
}
// q2 69998
Value f2597(double n3_22942, Value s2_22931) { Globals& G = *now_; 
return ({ const Value t42848[] = {s2_22931, Value(n3_22942)}; call(G.hash_224, undefined, t42848, uint32_t(2)); });
}
// function 73284
Value w2723(const Call& c) { (void)c;     Value q2_23894 = c[0]; 
return Value((truthy(get(q2_23894, NM(1554), SITE(28547))) ? 1.0 : (truthy(get(q2_23894, NM(1555), SITE(28546))) ? 0.0 : 1.0)));
}
// fronts11 83395
Value f2922(Value K_25764) { Globals& G = *now_; 
const Value t48719 = K_25764; needObject(t48719); Value world_25765 = get(t48719, NM(119), SITE(30789)); Value right_25766 = get(t48719, NM(300), SITE(30790)); Value box10_25767 = get(t48719, NM(82), SITE(30791)); Value PX_25768 = get(t48719, NM(296), SITE(30792)); Value PY_25769 = get(t48719, NM(297), SITE(30793)); Value f3_25770 = get(t48719, NM(181), SITE(30794)); Value dz_25771 = get(t48719, NM(285), SITE(30795)); Value s2_25772 = get(t48719, NM(77), SITE(30796)); Value around_25773 = get(t48719, NM(197), SITE(30797)); Value clearOf_25774 = get(t48719, NM(305), SITE(30798)); Value c2_25775 = get(t48719, NM(128), SITE(30799)); double z_25776 = 60.0; double m3_25777 = (num(f3_25770) / num(add(Value(z_25776), dz_25771))); Value mat5_25778 = ({ const Value t48720[] = {K_25764}; call(G.near6_2235, undefined, t48720, uint32_t(1)); }); Value ink_25779 = ({ const Value t48721 = K_25764; ({ const Value t48722[] = {get(K_25764, NM(48), SITE(30800)), Value(0.7)}; invoke(t48721, NM(233), SITE(30801), t48722, uint32_t(2)); }); }); Value wide4_25781 = made(SHAPE(451), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t48723[] = {K_25764, TX(52)}; call(G.either_2500, undefined, t48723, uint32_t(2)); }))) {
{
if ((({ Value t48725 = ({ Value t48724 = get(K_25764, NM(372), SITE(30802)); element(t48724, get(K_25764, NM(373), SITE(30803))); }); equal(t48725, get(get(get(world_25765, NM(78), SITE(30804)), NM(392), SITE(30805)), NM(1582), SITE(30806))); }) || ({ Value t48727 = ({ Value t48726 = get(K_25764, NM(372), SITE(30807)); element(t48726, get(K_25764, NM(375), SITE(30808))); }); equal(t48727, get(get(get(world_25765, NM(78), SITE(30809)), NM(392), SITE(30810)), NM(1582), SITE(30811))); }))) {
(void)f2924(18.0, true, G.hotel2_6328, s2_25772, PX_25768, z_25776, box10_25767, m3_25777, right_25766, world_25765, K_25764, c2_25775, ink_25779, clearOf_25774, around_25773, wide4_25781, PY_25769, mat5_25778);
}
if ((({ Value t48729 = ({ Value t48728 = get(K_25764, NM(372), SITE(30812)); element(t48728, get(K_25764, NM(373), SITE(30813))); }); equal(t48729, get(get(get(world_25765, NM(78), SITE(30814)), NM(392), SITE(30815)), NM(99), SITE(30816))); }) || ({ Value t48731 = ({ Value t48730 = get(K_25764, NM(372), SITE(30817)); element(t48730, get(K_25764, NM(375), SITE(30818))); }); equal(t48731, get(get(get(world_25765, NM(78), SITE(30819)), NM(392), SITE(30820)), NM(99), SITE(30821))); }))) {
(void)f2924(12.5, false, G.conch_6329, s2_25772, PX_25768, z_25776, box10_25767, m3_25777, right_25766, world_25765, K_25764, c2_25775, ink_25779, clearOf_25774, around_25773, wide4_25781, PY_25769, mat5_25778);
}
}
}
return undefined;
}
Value w2922(const Call& c) { (void)c;  return Value(f2922(c[0])); }
// r 86010
Value f2989(double n4_26408, Value sd_26398, Value b_26397) { Globals& G = *now_; 
return ({ const Value t50270[] = {sd_26398, Value((2740.0 + n4_26408)), b_26397}; call(G.hash_224, undefined, t50270, uint32_t(3)); });
}
// locksFor 87144
Value f2996(Value t_26465, Value kind3_26466) { Globals& G = *now_; 
Value l_26467 = Value(array()); Value n3_26468 = ({ const Value t50395 = get(t_26465, NM(64), SITE(31612)); truthy(t50395) ? t50395 : TX(2); });
if (equal(kind3_26466, TX(1410))) {
{
(void)({ const Value t50396 = l_26467; ({ const Value t50397[] = {({ const Value t50398[] = {add(TX(1356), Value(Jround(num(get(t_26465, NM(77), SITE(31613)))))), ({ const Value t50399[] = {Value((({ Value t50400 = get(t_26465, NM(77), SITE(31614)); (num(t50400) - (3.0 * G.ROOM9_2636)); }) + 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50399, uint32_t(2)); }), Value(1.0), TX(1410), n3_26468}; call(G.lock_2643, undefined, t50398, uint32_t(5)); }), ({ const Value t50401[] = {add(TX(2099), Value(Jround(num(get(t_26465, NM(77), SITE(31615)))))), ({ const Value t50402[] = {Value((({ Value t50403 = get(t_26465, NM(75), SITE(31616)); (num(t50403) - G.ROOM9_2636); }) - 14.0)), Value(4.0)}; call(G.row3_2642, undefined, t50402, uint32_t(2)); }), Value((-1.0)), TX(1410), n3_26468}; call(G.lock_2643, undefined, t50401, uint32_t(5)); })}; invoke(t50396, NM(2), SITE(31617), t50397, uint32_t(2)); }); });
return l_26467;
}
}
Value H6_26469 = get(t_26465, NM(76), SITE(31618));
(void)({ const Value t50404 = l_26467; ({ const Value t50405[] = {({ const Value t50406[] = {add(TX(1390), Value(Jround(num(get(t_26465, NM(77), SITE(31619)))))), ({ const Value t50407[] = {add(get(t_26465, NM(77), SITE(31620)), Value(12.0)), Value(4.0)}; call(G.row3_2642, undefined, t50407, uint32_t(2)); }), Value(1.0), TX(1761), n3_26468, made(SHAPE(455), {element(H6_26469, 0.0)})}; call(G.lock_2643, undefined, t50406, uint32_t(6)); })}; invoke(t50404, NM(2), SITE(31621), t50405, uint32_t(1)); }); });
{ double i_26470 = 1.0;
for (; ({ double t50409 = i_26470; less(Value(t50409), lengthOf(H6_26469, SITE(31622)), 0); }); (i_26470 = (i_26470 + 1.0))) {
if (({ bool t50410 = equal(get(element(H6_26469, (i_26470 - 1.0)), NM(56), SITE(31623)), TX(1784)); !(t50410 == equal(get(element(H6_26469, i_26470), NM(56), SITE(31624)), TX(1784))); })) {
{
double m3_26471 = (num(({ Value t50411 = get(element(H6_26469, (i_26470 - 1.0)), NM(96), SITE(31625)); add(t50411, get(element(H6_26469, i_26470), NM(95), SITE(31626))); })) / 2.0);
(void)({ const Value t50412 = l_26467; ({ const Value t50413[] = {({ const Value t50414[] = {add(TX(2100), Value(Jround(m3_26471))), ({ const Value t50415[] = {Value((m3_26471 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2642, undefined, t50415, uint32_t(3)); }), Value(0.0), TX(1794), n3_26468, made(SHAPE(456), {element(H6_26469, i_26470), element(H6_26469, (i_26470 - 1.0))})}; call(G.lock_2643, undefined, t50414, uint32_t(6)); })}; invoke(t50412, NM(2), SITE(31627), t50413, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50416 = l_26467; ({ const Value t50417[] = {({ const Value t50418[] = {add(TX(16), Value(Jround(num(get(t_26465, NM(77), SITE(31628)))))), ({ const Value t50419[] = {Value(({ double t50420 = (num(get(t_26465, NM(75), SITE(31629))) - 12.0); (t50420 - G.CHAMBER_2639); })), Value(4.0)}; call(G.row3_2642, undefined, t50419, uint32_t(2)); }), Value((-1.0)), TX(1761), n3_26468, made(SHAPE(455), {({ const Value t50421 = H6_26469; ({ const Value t50422[] = {Value((-1.0))}; invoke(t50421, NM(53), SITE(31630), t50422, uint32_t(1)); }); })})}; call(G.lock_2643, undefined, t50418, uint32_t(6)); })}; invoke(t50416, NM(2), SITE(31631), t50417, uint32_t(1)); }); });
return l_26467;
}
// r 89171
Value f3066(double i_27010, Value id_27004) { Globals& G = *now_; 
return ({ const Value t51622[] = {id_27004, Value((7300.0 + i_27010))}; call(G.hash_224, undefined, t51622, uint32_t(2)); });
}
// pussy 89211
Value f3073(Value K_27039, Value x_27040, double y_27041, double m3_27042, Value id_27043) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_950, NM(1602), SITE(32563)))) {
(void)({ Value t51689 = get(K_27039, NM(128), SITE(32564)); f737(t51689, TX(910), x_27040, Value(y_27041), Value(m3_27042), made(SHAPE(472), {Value((truthy(Jmod(num(id_27043), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51685 = K_27039; ({ const Value t51686[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51685, NM(233), SITE(32565), t51686, uint32_t(2)); }); }), add(Value((num(get(K_27039, NM(123), SITE(32566))) * 2.0)), id_27043), get(K_27039, NM(123), SITE(32567)), ({ Value t51687 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51687, Jmod(num(id_27043), 4.0)); }), ({ Value t51688 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51688, Jmod(num(id_27043), 4.0)); })})); });
}
return undefined;
}
// function 89629
Value w3134(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2];   
return f3143(K_27283, Q2_27284, U2_27285, 58.2);
}
// mast2 92597
Value f3318(Value K_28676, Value B12_28677, Value P14_28678, Value x_28679) { 
Value m3_28680 = get(B12_28677, NM(235), SITE(34843)); Value t_28681 = get(K_28676, NM(123), SITE(34844));
(void)({ const Value t55507 = B12_28677; ({ const Value t55508[] = {listed({listed({listed({x_28679, Value(4.3)}), listed({x_28679, Value(7.2)})}), listed({listed({Value((num(x_28679) - 0.5)), Value(5.9)}), listed({add(x_28679, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_28679) - 0.34)), Value(6.5)}), listed({add(x_28679, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_28680)))), Value(1.0), ({ const Value t55509[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28678, undefined, t55509, uint32_t(1)); })}; invoke(t55507, NM(246), SITE(34845), t55508, uint32_t(4)); }); });
(void)({ const Value t55510 = B12_28677; ({ const Value t55511[] = {listed({listed({add(x_28679, Value(0.1)), Value(4.84)}), listed({add(x_28679, Value(0.52)), Value(5.3)}), listed({add(x_28679, Value(0.46)), Value(4.72)})}), ({ const Value t55512[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28678, undefined, t55512, uint32_t(1)); })}; invoke(t55510, NM(278), SITE(34846), t55511, uint32_t(2)); }); });
(void)({ const Value t55513 = B12_28677; ({ const Value t55514[] = {listed({listed({listed({add(x_28679, Value(0.3)), Value(5.02)}), listed({add(x_28679, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t55513, NM(246), SITE(34847), t55514, uint32_t(3)); }); });
(void)({ const Value t55515 = B12_28677; ({ const Value t55516[] = {Value((num(x_28679) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t55517[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_28678, undefined, t55517, uint32_t(1)); })}; invoke(t55515, NM(214), SITE(34848), t55516, uint32_t(5)); }); });
double on13_28682 = (0.5 + (0.5 * std::sin((num(t_28681) * 2.2))));
(void)({ Value t55521 = get(K_28676, NM(128), SITE(34850)); ({ const Value t55520 = ({ const Value t55518 = K_28676; ({ const Value t55519[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_28682) * on13_28682)))}; invoke(t55518, NM(233), SITE(34849), t55519, uint32_t(2)); }); }); set(t55521, NM(25), t55520, SITE(34851)); t55520; }); });
(void)({ const Value t55522 = get(K_28676, NM(128), SITE(34852)); ({ const Value t55523[] = {Value((({ Value t55526 = ({ const Value t55524 = B12_28677; ({ const Value t55525[] = {x_28679}; invoke(t55524, NM(83), SITE(34853), t55525, uint32_t(1)); }); }); (num(t55526) - (0.05 * num(m3_28680))); }) - 0.6)), ({ const Value t55527 = B12_28677; ({ const Value t55528[] = {Value(7.32), x_28679}; invoke(t55527, NM(241), SITE(34854), t55528, uint32_t(2)); }); }), Value(((0.1 * num(m3_28680)) + 1.2)), Value(((0.1 * num(m3_28680)) + 1.2))}; invoke(t55522, NM(44), SITE(34855), t55523, uint32_t(4)); }); });
return undefined;
}
Value w3318(const Call& c) { (void)c;  return Value(f3318(c[0], c[1], c[2], c[3])); }
// function 92972
Value w3349(const Call& c) { (void)c;   const Value x_28930 = c.fn->held_()[0]; const Value R3_28931 = c.fn->held_()[1]; const Value h4_28937 = c.fn->held_()[2];  Value __28944 = c[0]; Value i_28945 = c[1]; 
double a2_28946 = (M_PI * (1.0 - (num(i_28945) / 24.0)));
return listed({add(x_28930, Value((std::cos(a2_28946) * num(R3_28931)))), Value(((std::sin(a2_28946) * num(R3_28931)) * num(h4_28937)))});
}
// function 94993
Value w3431(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]); const Value shone_29570 = c.fn->held_()[6]; const double sun_29569 = num(c.fn->held_()[7]);  Value d_29581 = c[0]; 
return ({ const Value t57377 = G.BODY2_3032; ({ const Value t57378[] = {Value(function(w3432, "", 2, {css12_29559, mixc16_29560, tone3_29561, z_29549, L3_29558, Value(dim12_29567), shone_29570, d_29581, Value(sun_29569)}, 2))}; invoke(t57377, NM(16), SITE(36049), t57378, uint32_t(1)); }); });
}
// function 95545
Value w3487(const Call& c) { (void)c;     Value v_29970 = c[0]; 
return Value((num(v_29970) * 0.76));
}
// ok2 95683
bool f3507(Value X_30101, Value K_30078) { Globals& G = *now_; 
return equal(({ Value t58811; t58811 = ({ const Value t58813 = ({ const Value t58812[] = {K_30078, X_30101}; call(G.lookAt2_3019, undefined, t58812, uint32_t(2)); }); if (t58813.none()) goto L58810; get(t58813, NM(91), SITE(36648)); }); L58810: t58811; }), TX(2207));
}
// function 96505
Value w3575(const Call& c) { (void)c;     Value w_30577 = c[0]; 
return Value(less(lengthOf(w_30577, SITE(37250)), Value(4.0), 0));
}
// strip5 101338
Value f3700(Value o0_31657, double h0_31658, Value o1_31659, double h1_31660, Value c2_31661, double k_31662, Value L3_31625, Value p_31654, Value q2_31655, Value out10_31626) { if (missing(k_31662)) k_31662 = 3.0; 
return ({ const Value t62447 = L3_31625; ({ const Value t62448[] = {f3696(p_31654, ({ const Value t62449[] = {p_31654}; call(o0_31657, undefined, t62449, uint32_t(1)); }), h0_31658, out10_31626), f3696(q2_31655, ({ const Value t62450[] = {q2_31655}; call(o0_31657, undefined, t62450, uint32_t(1)); }), h0_31658, out10_31626), f3696(q2_31655, ({ const Value t62451[] = {q2_31655}; call(o1_31659, undefined, t62451, uint32_t(1)); }), h1_31660, out10_31626), f3696(p_31654, ({ const Value t62452[] = {p_31654}; call(o1_31659, undefined, t62452, uint32_t(1)); }), h1_31660, out10_31626), c2_31661, Value(k_31662)}; invoke(t62447, NM(1625), SITE(38453), t62448, uint32_t(6)); }); });
}
// glider 104589
Value f3818(Value K_32611, Value X_32612, double d_32613) { Globals& G = *now_; 
(void)({ const Value t63837 = K_32611; ({ const Value t63838[] = {add(X_32612, Value(3.0)), Value(d_32613)}; invoke(t63837, NM(53), SITE(39167), t63838, uint32_t(2)); }); });
Value c2_32614 = get(G.C2_3305, NM(332), SITE(39168));
(void)({ const Value t63839 = K_32611; ({ const Value t63840[] = {listed({listed({X_32612, Value(0.7), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(0.5), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(1.35), Value(d_32613)}), listed({add(X_32612, Value(0.5)), Value(1.15), Value(d_32613)})}), c2_32614}; invoke(t63839, NM(644), SITE(39169), t63840, uint32_t(2)); }); });
(void)({ const Value t63841 = K_32611; ({ const Value t63842[] = {listed({listed({add(X_32612, Value(2.6)), Value(0.5), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(0.95), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(1.2), Value(d_32613)}), listed({add(X_32612, Value(2.6)), Value(1.35), Value(d_32613)})}), ({ const Value t63843[] = {c2_32614, Value(0.94)}; call(G.dim6_3304, undefined, t63843, uint32_t(2)); })}; invoke(t63841, NM(644), SITE(39170), t63842, uint32_t(2)); }); });
(void)({ const Value t63844 = K_32611; ({ const Value t63845[] = {listed({listed({add(X_32612, Value(6.4)), Value(1.1), Value(d_32613)}), listed({add(X_32612, Value(7.0)), Value(1.1), Value(d_32613)}), listed({add(X_32612, Value(7.1)), Value(2.3), Value(d_32613)}), listed({add(X_32612, Value(6.6)), Value(2.3), Value(d_32613)})}), ({ const Value t63846[] = {c2_32614, Value(0.9)}; call(G.dim6_3304, undefined, t63846, uint32_t(2)); })}; invoke(t63844, NM(644), SITE(39171), t63845, uint32_t(2)); }); });
(void)({ const Value t63847 = K_32611; ({ const Value t63848[] = {add(X_32612, Value(6.3)), add(X_32612, Value(7.2)), Value(2.25), Value(2.33), Value((d_32613 - 0.8)), c2_32614}; invoke(t63847, NM(341), SITE(39172), t63848, uint32_t(6)); }); });
(void)({ const Value t63849 = K_32611; ({ const Value t63850[] = {add(X_32612, Value(1.0)), add(X_32612, Value(2.4)), Value(0.98), Value(1.3), Value((d_32613 - 0.02)), get(G.C2_3305, NM(266), SITE(39173))}; invoke(t63849, NM(341), SITE(39174), t63850, uint32_t(6)); }); });
(void)({ const Value t63851 = K_32611; ({ const Value t63852[] = {add(X_32612, Value(2.2)), add(X_32612, Value(3.0)), Value((d_32613 - 5.5)), Value((d_32613 + 6.0)), Value(1.75), Value(1.4), ({ const Value t63853[] = {c2_32614, Value(1.04)}; call(G.dim6_3304, undefined, t63853, uint32_t(2)); })}; invoke(t63851, NM(418), SITE(39175), t63852, uint32_t(7)); }); });
(void)({ const Value t63854 = K_32611; ({ const Value t63855[] = {add(X_32612, Value(1.9)), Value(0.25), Value(0.25), Value((d_32613 - 0.02)), get(G.C2_3305, NM(750), SITE(39176))}; invoke(t63854, NM(231), SITE(39177), t63855, uint32_t(5)); }); });
return undefined;
}
// bush2 104600
Value f3819(Value K_32615, Value X_32616, double d_32617) { Globals& G = *now_; 
Value c2_32618 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t63856 = K_32615; ({ const Value t63857[] = {listed({listed({X_32616, Value(1.05), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(0.85), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(0.2)), Value(1.6), Value(d_32617)})}), c2_32618}; invoke(t63856, NM(644), SITE(39178), t63857, uint32_t(2)); }); });
(void)({ const Value t63858 = K_32615; ({ const Value t63859[] = {listed({listed({add(X_32616, Value(2.2)), Value(0.85), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.45), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(2.2)), Value(1.75), Value(d_32617)})}), ({ const Value t63860[] = {c2_32618, Value(0.95)}; call(G.dim6_3304, undefined, t63860, uint32_t(2)); })}; invoke(t63858, NM(644), SITE(39179), t63859, uint32_t(2)); }); });
(void)({ const Value t63861 = K_32615; ({ const Value t63862[] = {add(X_32616, Value(0.3)), add(X_32616, Value(7.4)), Value(1.32), Value(1.42), Value((d_32617 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63861, NM(341), SITE(39180), t63862, uint32_t(6)); }); });
(void)({ const Value t63863 = K_32615; ({ const Value t63864[] = {listed({listed({add(X_32616, Value(1.5)), Value(1.75), Value(d_32617)}), listed({add(X_32616, Value(3.7)), Value(1.7), Value(d_32617)}), listed({add(X_32616, Value(3.4)), Value(2.35), Value(d_32617)}), listed({add(X_32616, Value(1.9)), Value(2.35), Value(d_32617)})}), get(G.C2_3305, NM(266), SITE(39181))}; invoke(t63863, NM(644), SITE(39182), t63864, uint32_t(2)); }); });
(void)({ const Value t63865 = K_32615; ({ const Value t63866[] = {add(X_32616, Value(1.7)), add(X_32616, Value(3.3)), Value((d_32617 - 5.2)), Value((d_32617 + 5.2)), Value(2.5), Value(2.5), c2_32618}; invoke(t63865, NM(418), SITE(39183), t63866, uint32_t(7)); }); });
(void)({ const Value t63867 = K_32615; ({ const Value t63868[] = {add(X_32616, Value(1.7)), add(X_32616, Value(3.3)), Value(2.4), Value(2.52), Value((d_32617 - 5.2)), ({ const Value t63869[] = {c2_32618, Value(0.8)}; call(G.dim6_3304, undefined, t63869, uint32_t(2)); })}; invoke(t63867, NM(341), SITE(39184), t63868, uint32_t(6)); }); });
(void)({ const Value t63870 = K_32615; ({ const Value t63871[] = {listed({listed({add(X_32616, Value(6.7)), Value(1.6), Value(d_32617)}), listed({add(X_32616, Value(7.6)), Value(1.6), Value(d_32617)}), listed({add(X_32616, Value(7.8)), Value(2.9), Value(d_32617)}), listed({add(X_32616, Value(7.2)), Value(2.9), Value(d_32617)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t63870, NM(644), SITE(39185), t63871, uint32_t(2)); }); });
(void)({ const Value t63872 = K_32615; ({ const Value t63873[] = {add(X_32616, Value(1.5)), Value(0.35), Value(0.35), Value((d_32617 - 0.3)), get(G.C2_3305, NM(750), SITE(39186))}; invoke(t63872, NM(231), SITE(39187), t63873, uint32_t(5)); }); });
(void)({ const Value t63874 = K_32615; ({ const Value t63875[] = {add(X_32616, Value(1.5)), Value(0.5), Value((d_32617 - 0.28)), add(X_32616, Value(2.2)), Value(0.95), Value(d_32617), Value(0.08), get(G.C2_3305, NM(1698), SITE(39188))}; invoke(t63874, NM(576), SITE(39189), t63875, uint32_t(8)); }); });
(void)({ const Value t63876 = K_32615; ({ const Value t63877[] = {add(X_32616, Value(7.4)), Value(1.05), Value(0.14), Value(d_32617), get(G.C2_3305, NM(750), SITE(39190))}; invoke(t63876, NM(231), SITE(39191), t63877, uint32_t(5)); }); });
(void)({ const Value t63878 = K_32615; ({ const Value t63879[] = {Value((num(X_32616) - 0.12)), Value((num(X_32616) - 0.04)), Value(0.5), Value(2.2), Value(d_32617), get(G.C2_3305, NM(203), SITE(39192))}; invoke(t63878, NM(341), SITE(39193), t63879, uint32_t(6)); }); });
return undefined;
}
// function 104978
Value w3876(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32962 = c.fn->held_()[0]; const double k_32965 = num(c.fn->held_()[1]); const Value c2_32964 = c.fn->held_()[2];  Value v_32966 = c[0]; Value i_32967 = c[1]; 
return ({ const Value t64406[] = {Value(1.95), Value(({ double t64408 = (num(v_32966) * num(element(t_32962, i_32967))); (t64408 / ({ double t64407 = (k_32965 * num(element(c2_32964, i_32967))); (t64407 + ((1.0 - k_32965) * num(element(t_32962, i_32967)))); })); }))}; call(G.min10_3331, undefined, t64406, uint32_t(2)); });
}
// function 107672
Value w3998(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33816 = c[0]; 
return listed({element(q2_33816, 0.0), element(q2_33816, 1.0), add(B12_33591->v, D9_33592->v)});
}
// above2 107691
Value f4012(Value q2_33846, Value h4_33847, double up6_33848) { Globals& G = *now_; 
Value out10_33849 = Value(array());
{ double i_33850 = 0.0; double j_33851 = (num(lengthOf(q2_33846, SITE(40775))) - 1.0);
for (; ({ double t66126 = i_33850; less(Value(t66126), lengthOf(q2_33846, SITE(40776)), 0); }); (void)(j_33851 = ({ const double t66124 = i_33850; i_33850 = (t66124 + 1.0); t66124; }))) {
{
double e2_33852 = ((num(element(element(q2_33846, j_33851), 1.0)) - num(h4_33847)) * up6_33848); double g_33853 = ((num(element(element(q2_33846, i_33850), 1.0)) - num(h4_33847)) * up6_33848);
if (!((e2_33852 >= 0.0) == (g_33853 >= 0.0))) {
{
double t_33854 = (e2_33852 / (e2_33852 - g_33853));
(void)({ const Value t66127 = out10_33849; ({ const Value t66128[] = {listed({element(element(q2_33846, i_33850), 0.0), h4_33847, ({ const Value t66129[] = {element(element(q2_33846, j_33851), 2.0), element(element(q2_33846, i_33850), 2.0), Value(t_33854)}; call(G.mix3_221, undefined, t66129, uint32_t(3)); })})}; invoke(t66127, NM(2), SITE(40777), t66128, uint32_t(1)); }); });
}
}
if ((g_33853 >= 0.0)) {
(void)({ const Value t66130 = out10_33849; ({ const Value t66131[] = {element(q2_33846, i_33850)}; invoke(t66130, NM(2), SITE(40778), t66131, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33849, SITE(40779)), Value(2.0), 1) ? out10_33849 : null);
}
// lamp8 108391
Value f4115(Value px3_34471, Value py2_34472, Value lit6_34473, Value c2_34474, double k_34475, Value x_34454, double r_34461) { Globals& G = *now_; if (missing(k_34475)) k_34475 = 1.0; 
if (truthy(lit6_34473)) {
{
Value g_34476 = ({ const Value t66994 = x_34454; ({ const Value t66995[] = {px3_34471, py2_34472, Value(0.0), px3_34471, py2_34472, Value(((r_34461 * 2.1) * k_34475))}; invoke(t66994, NM(42), SITE(41501), t66995, uint32_t(6)); }); });
(void)({ const Value t66996 = g_34476; ({ const Value t66997[] = {Value(0.0), add(c2_34474, TX(2432))}; invoke(t66996, NM(43), SITE(41502), t66997, uint32_t(2)); }); });
(void)({ const Value t66998 = g_34476; ({ const Value t66999[] = {Value(1.0), add(c2_34474, TX(2433))}; invoke(t66998, NM(43), SITE(41503), t66999, uint32_t(2)); }); });
(void)({ const Value t67000 = g_34476; set(x_34454, NM(25), t67000, SITE(41504)); t67000; });
(void)({ const Value t67001 = x_34454; invoke(t67001, NM(159), SITE(41505), nullptr, uint32_t(0)); });
(void)({ const Value t67002 = x_34454; ({ const Value t67003[] = {px3_34471, py2_34472, Value(((r_34461 * 2.1) * k_34475)), Value(0.0), Value(G.TAU55_3444)}; invoke(t67002, NM(175), SITE(41506), t67003, uint32_t(5)); }); });
(void)({ const Value t67004 = x_34454; invoke(t67004, NM(161), SITE(41507), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67005 = x_34454; invoke(t67005, NM(159), SITE(41508), nullptr, uint32_t(0)); });
(void)({ const Value t67006 = x_34454; ({ const Value t67007[] = {px3_34471, py2_34472, Value((r_34461 * k_34475)), Value(0.0), Value(G.TAU55_3444)}; invoke(t67006, NM(175), SITE(41509), t67007, uint32_t(5)); }); });
(void)({ const Value t67008 = (truthy(lit6_34473) ? c2_34474 : TX(249)); set(x_34454, NM(25), t67008, SITE(41510)); t67008; });
(void)({ const Value t67009 = x_34454; invoke(t67009, NM(161), SITE(41511), nullptr, uint32_t(0)); });
(void)({ const Value t67010 = (truthy(lit6_34473) ? TX(1357) : TX(2434)); set(x_34454, NM(158), t67010, SITE(41512)); t67010; });
(void)({ const double t67011 = (truthy(lit6_34473) ? 0.8 : 1.1); set(x_34454, NM(162), Value(t67011), SITE(41513)); t67011; });
(void)({ const Value t67012 = x_34454; invoke(t67012, NM(163), SITE(41514), nullptr, uint32_t(0)); });
return undefined;
}
// arches2 110029
Value f4247(Value sc_35312, Value L3_35313, Value at14_35314, Value out10_35315, Value q2_35316, Value V3_35317) { Globals& G = *now_; 
Value w_35318 = get(sc_35312, NM(4), SITE(42588)); double G16_35319 = 9.0; Value H6_35320 = get(G.METRO_337, NM(428), SITE(42589)); Value S03_35321 = get(out10_35315, NM(77), SITE(42590)); Value S110_35322 = add(S03_35321, get(out10_35315, NM(58), SITE(42591))); Value list5_35323 = get(out10_35315, NM(74), SITE(42592)); double i0_35324 = std::ceil(((num(get(q2_35316, NM(95), SITE(42593))) / G16_35319) - 0.5)); double i1_35325 = (std::floor(((num(get(q2_35316, NM(96), SITE(42594))) / G16_35319) - 0.5)) + 1.0); Value F6_35327 = Value(function(w4249, "F6", 1, {}, 2)); Value B12_35328 = Value(function(w4250, "B12", 1, {F6_35327}, 2));

double x02_35330 = Jmax(num(S03_35321), (i0_35324 * G16_35319)); double x12_35331 = Jmin(num(S110_35322), (i1_35325 * G16_35319));
if (((x12_35331 - x02_35330) < 0.5)) {
return undefined;
}
Value P14_35332 = ({ const Value t68696[] = {sc_35312, out10_35315, Value(x02_35330), Value(x12_35331)}; call(G.cuts_3550, undefined, t68696, uint32_t(4)); });
{ double e_35350 = 0.0;
for (; ({ double t68698 = (e_35350 + 1.0); less(Value(t68698), lengthOf(P14_35332, SITE(42595)), 0); }); (e_35350 = (e_35350 + 1.0))) {
{
Value a2_35351 = element(P14_35332, e_35350); Value b_35352 = element(P14_35332, (e_35350 + 1.0));
(void)({ Value t68699 = G.LEDGE_3543; f4251(a2_35351, b_35352, t68699, F6_35327, Value((num(H6_35320) - 0.5)), 0.3, H6_35320, 0.3, L3_35313, at14_35314); });
(void)({ Value t68701 = ({ const Value t68700[] = {G.LEDGE_3543, Value(0.55)}; call(G.sh_3548, undefined, t68700, uint32_t(2)); }); double t68702 = (num(H6_35320) - 0.5); f4251(a2_35351, b_35352, t68701, F6_35327, Value(t68702), (-0.1), Value((num(H6_35320) - 0.5)), 0.3, L3_35313, at14_35314); });
(void)({ Value t68703 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t68704 = add(H6_35320, Value(0.02)); Value t68705 = add(H6_35320, Value(0.02)); f4251(a2_35351, b_35352, t68703, F6_35327, t68704, 0.3, t68705, (-G.WIDE11_3539), L3_35313, at14_35314); });
(void)({ Value t68707 = ({ const Value t68706[] = {G.LEDGE_3543, Value(0.7)}; call(G.sh_3548, undefined, t68706, uint32_t(2)); }); f4251(a2_35351, b_35352, t68707, B12_35328, H6_35320, 0.0, add(H6_35320, Value(1.1)), 0.0, L3_35313, at14_35314); });
(void)({ Value t68709 = ({ const Value t68708[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68708, uint32_t(2)); }); f4251(a2_35351, b_35352, t68709, B12_35328, Value((num(H6_35320) - 1.4)), 0.0, H6_35320, 0.0, L3_35313, at14_35314); });
}
} }
{ double i_35353 = (std::floor((x02_35330 / G16_35319)) - 1.0);
for (; ((i_35353 * G16_35319) < x12_35331); (i_35353 = (i_35353 + 1.0))) {
{
double s2_35354 = f4248(i_35353, i0_35324, i1_35325, list5_35323, G16_35319); double was_35355 = f4248((i_35353 - 1.0), i0_35324, i1_35325, list5_35323, G16_35319); double X_35356 = (i_35353 * G16_35319);
if ((((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && !(s2_35354 == was_35355)) && ((s2_35354 == 2.0) || (was_35355 == 2.0)))) {
{
Value p_35361 = ({ const Value t68711 = sc_35312; ({ const Value t68712[] = {Value(X_35356), out10_35315}; invoke(t68711, NM(173), SITE(42596), t68712, uint32_t(2)); }); });
(void)({ const Value t68713 = L3_35313; ({ const Value t68714[] = {({ const Value t68715[] = {p_35361, Value(f4249(p_35361)), Value((num(get(p_35361, NM(200), SITE(42597))) - 1.5))}; call(at14_35314, undefined, t68715, uint32_t(3)); }), ({ const Value t68716[] = {p_35361, Value(f4250(p_35361, F6_35327)), Value((num(get(p_35361, NM(200), SITE(42598))) - 1.5))}; call(at14_35314, undefined, t68716, uint32_t(3)); }), ({ const Value t68717[] = {p_35361, Value(f4250(p_35361, F6_35327)), add(get(p_35361, NM(200), SITE(42599)), H6_35320)}; call(at14_35314, undefined, t68717, uint32_t(3)); }), ({ const Value t68718[] = {p_35361, Value(f4249(p_35361)), add(get(p_35361, NM(200), SITE(42600)), H6_35320)}; call(at14_35314, undefined, t68718, uint32_t(3)); }), ({ const Value t68719[] = {G.BRICK2_3542, Value(0.78)}; call(G.sh_3548, undefined, t68719, uint32_t(2)); }), Value(3.0)}; invoke(t68713, NM(1625), SITE(42601), t68714, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t68721 = (((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && (s2_35354 == 1.0)) && (was_35355 == 1.0)); !t68721 ? Value(t68721) : ({ const Value t68720[] = {list5_35323, Value(i_35353)}; call(G.pierAt_3050, undefined, t68720, uint32_t(2)); }); }))) {
{
Value p_35362 = ({ const Value t68722 = sc_35312; ({ const Value t68723[] = {Value(X_35356), out10_35315}; invoke(t68722, NM(173), SITE(42602), t68723, uint32_t(2)); }); });
for (Walk t68724(listed({Value((f4249(p_35362) - 0.5)), Value((f4250(p_35362, F6_35327) + 0.5))})); t68724.next();) { Value o_35363 = t68724.now();
(void)({ const Value t68725 = sc_35312; ({ const Value t68726[] = {L3_35313, p_35362, at14_35314, o_35363, Value(1.0), Value((num(H6_35320) - 1.4)), Value(1.0), G.CEMENT2_3545}; invoke(t68725, NM(882), SITE(42603), t68726, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_35356), S03_35321, 3) && less(Value(X_35356), S110_35322, 0)) && (!truthy(s2_35354) || !truthy(was_35355))) && !(s2_35354 == was_35355))) {
{
Value p_35364 = ({ const Value t68727 = sc_35312; ({ const Value t68728[] = {Value(X_35356), out10_35315}; invoke(t68727, NM(173), SITE(42604), t68728, uint32_t(2)); }); });
(void)({ const Value t68729 = L3_35313; ({ const Value t68730[] = {({ const Value t68731[] = {p_35364, Value((f4249(p_35364) + 0.3)), Value((num(add(get(p_35364, NM(200), SITE(42605)), H6_35320)) - 1.4))}; call(at14_35314, undefined, t68731, uint32_t(3)); }), ({ const Value t68732[] = {p_35364, Value(f4250(p_35364, F6_35327)), Value((num(add(get(p_35364, NM(200), SITE(42606)), H6_35320)) - 1.4))}; call(at14_35314, undefined, t68732, uint32_t(3)); }), ({ const Value t68733[] = {p_35364, Value(f4250(p_35364, F6_35327)), add(add(get(p_35364, NM(200), SITE(42607)), H6_35320), Value(1.1))}; call(at14_35314, undefined, t68733, uint32_t(3)); }), ({ const Value t68734[] = {p_35364, Value((f4249(p_35364) + 0.3)), add(add(get(p_35364, NM(200), SITE(42608)), H6_35320), Value(1.1))}; call(at14_35314, undefined, t68734, uint32_t(3)); }), ({ const Value t68735[] = {G.LEDGE_3543, Value(0.8)}; call(G.sh_3548, undefined, t68735, uint32_t(2)); }), Value(3.0)}; invoke(t68729, NM(1625), SITE(42609), t68730, uint32_t(6)); }); });
}
}
double u0_35357 = Jmax(x02_35330, X_35356); double u1_35358 = Jmin(x12_35331, (X_35356 + G16_35319));
if (((u1_35358 - u0_35357) < 0.05)) {
continue;
}
Value a2_35359 = ({ const Value t68736 = sc_35312; ({ const Value t68737[] = {Value(u0_35357), out10_35315}; invoke(t68736, NM(173), SITE(42610), t68737, uint32_t(2)); }); }); Value b_35360 = ({ const Value t68738 = sc_35312; ({ const Value t68739[] = {Value(u1_35358), out10_35315}; invoke(t68738, NM(173), SITE(42611), t68739, uint32_t(2)); }); });
if ((s2_35354 == 1.0)) {
{
(void)({ Value t68741 = ({ const Value t68740[] = {G.GIRDER_3544, Value(0.5)}; call(G.sh_3548, undefined, t68740, uint32_t(2)); }); double t68742 = (num(H6_35320) - 1.4); double t68743 = (num(H6_35320) - 1.4); f4251(a2_35359, b_35360, t68741, F6_35327, Value(t68742), 0.0, Value(t68743), (-G.WIDE11_3539), L3_35313, at14_35314); });
}
} else {
if ((s2_35354 == 2.0)) {
(void)({ Value t68745 = ({ const Value t68744[] = {G.BRICK2_3542, Value(0.7)}; call(G.sh_3548, undefined, t68744, uint32_t(2)); }); f4251(a2_35359, b_35360, t68745, B12_35328, Value((-1.5)), 0.0, Value((num(H6_35320) - 1.4)), 0.0, L3_35313, at14_35314); });
}
}
}
} }
double T4_35333 = 36.0;
{ double X_35366 = (std::ceil(((num(S03_35321) - 0.000001) / T4_35333)) * T4_35333);
for (; less(Value(X_35366), S110_35322, 0); (void)(X_35366 = (X_35366 + T4_35333))) {
{
if (!f4252(X_35366, i0_35324, G16_35319, i1_35325)) {
continue;
}
Value p_35367 = ({ const Value t68747 = sc_35312; ({ const Value t68748[] = {Value(X_35366), out10_35315}; invoke(t68747, NM(173), SITE(42612), t68748, uint32_t(2)); }); }); Value y_35368 = H6_35320;
(void)({ const Value t68749 = sc_35312; ({ const Value t68750[] = {L3_35313, p_35367, at14_35314, Value((f4249(p_35367) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35368}; invoke(t68749, NM(882), SITE(42613), t68750, uint32_t(9)); }); });
(void)({ const Value t68751 = sc_35312; ({ const Value t68752[] = {L3_35313, p_35367, at14_35314, Value((f4250(p_35367, F6_35327) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3547, y_35368}; invoke(t68751, NM(882), SITE(42614), t68752, uint32_t(9)); }); });
(void)({ const Value t68753 = sc_35312; ({ const Value t68754[] = {L3_35313, p_35367, at14_35314, Value(({ double t68755 = f4249(p_35367); (t68755 - (G.WIDE11_3539 / 2.0)); })), Value((G.WIDE11_3539 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3547, add(y_35368, Value(6.7))}; invoke(t68753, NM(882), SITE(42615), t68754, uint32_t(9)); }); });
if (f4252((X_35366 + T4_35333), i0_35324, G16_35319, i1_35325)) {
{
Value n3_35369 = ({ const Value t68756 = sc_35312; ({ const Value t68757[] = {Value((X_35366 + T4_35333)), out10_35315}; invoke(t68756, NM(173), SITE(42616), t68757, uint32_t(2)); }); });
for (Walk t68758(G.TRACK3_3540); t68758.next();) { Value k_35370 = t68758.now();
for (Walk t68759(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t68759.next();) { const Value t68760 = listOf(t68759.now()); Value h5_35371 = element(t68760, 0.0); Value sag_35372 = element(t68760, 1.0);
(void)({ Value t68763 = ({ const Value t68761[] = {sc_35312, out10_35315, Value(X_35366), Value((f4249(p_35367) - num(k_35370))), add(add(get(p_35367, NM(200), SITE(42617)), y_35368), h5_35371)}; call(G.place5_3537, undefined, t68761, uint32_t(5)); }); f4240(V3_35317, t68763, ({ const Value t68762[] = {sc_35312, out10_35315, Value((X_35366 + T4_35333)), Value((f4249(n3_35369) - num(k_35370))), add(add(get(n3_35369, NM(200), SITE(42618)), y_35368), h5_35371)}; call(G.place5_3537, undefined, t68762, uint32_t(5)); }), sag_35372, 4.0); });
}
}
}
}
}
} }
{ double X_35373 = (std::ceil((num(S03_35321) / 50.0)) * 50.0);
for (; less(Value(X_35373), S110_35322, 0); (void)(X_35373 = (X_35373 + 50.0))) {
if ((({ double t68765 = (X_35373 + 50.0); less(Value(t68765), get(q2_35316, NM(95), SITE(42619)), 1); }) && ({ double t68766 = X_35373; less(Value(t68766), get(q2_35316, NM(96), SITE(42620)), 0); }))) {
(void)({ const Value t68767 = get(out10_35315, NM(440), SITE(42621)); ({ const Value t68768[] = {made(SHAPE(623), {TX(1966), Value(X_35373), Value(X_35373), Value((-1.0)), Value(1.0), made(SHAPE(360), {Value(47.0), Value(function(w4253, "draw", 1, {}, 2))})})}; invoke(t68767, NM(2), SITE(42622), t68768, uint32_t(1)); }); });
}
} }
Value h4_35335 = Value(array()); Value lat2_35336 = Value(array());
{ Value X_35375 = S03_35321;
for (; ({ Value t68771 = X_35375; less(t68771, add(S110_35322, Value(0.1)), 2); }); (void)(X_35375 = ({ Value t68769 = X_35375; add(t68769, Value(G.PACE3_3541)); }))) {
{
Value p_35376 = ({ const Value t68772 = sc_35312; ({ const Value t68773[] = {X_35375, out10_35315}; invoke(t68772, NM(173), SITE(42623), t68773, uint32_t(2)); }); });
(void)({ const Value t68774 = h4_35335; ({ const Value t68775[] = {add(add(get(p_35376, NM(200), SITE(42624)), H6_35320), Value(0.3))}; invoke(t68774, NM(2), SITE(42625), t68775, uint32_t(1)); }); });
(void)({ const Value t68776 = lat2_35336; ({ const Value t68777[] = {Value(f4249(p_35376))}; invoke(t68776, NM(2), SITE(42626), t68777, uint32_t(1)); }); });
}
} }
(void)({ const Value t68778 = get(out10_35315, NM(440), SITE(42627)); ({ const Value t68779[] = {made(SHAPE(624), {TX(2207), S03_35321, Value(true), Value(true), made(SHAPE(625), {Value(true), Value(true), add(TX(1393), get(q2_35316, NM(95), SITE(42628))), get(q2_35316, NM(95), SITE(42629)), get(q2_35316, NM(96), SITE(42630)), Value((i0_35324 * G16_35319)), Value((i1_35325 * G16_35319)), G.TRACK3_3540, h4_35335, lat2_35336})})}; invoke(t68778, NM(2), SITE(42631), t68779, uint32_t(1)); }); });
return undefined;
}
// G16 110227
Value f4284(double i2_35545, double y_35546, Value side7_35495, double s0_35489, Value l_35501, Value P14_35484) { 
return listed({Value(f4280(i2_35545, s0_35489, l_35501, P14_35484)), Value((num(side7_35495) * y_35546))});
}
// function 110305
Value w4289(const Call& c) { (void)c;   const double M7_35582 = num(c.fn->held_()[0]); const Value seed2_35581 = c.fn->held_()[1]; const double X_35576 = num(c.fn->held_()[2]); const double wide4_35579 = num(c.fn->held_()[3]); const double z_35577 = num(c.fn->held_()[4]); const double deep4_35583 = num(c.fn->held_()[5]); const Value side7_35578 = c.fn->held_()[6]; const Value c0_35585 = c.fn->held_()[7]; const double H6_35580 = num(c.fn->held_()[8]); const Value sc_35559 = c.fn->held_()[9]; const Value out10_35563 = c.fn->held_()[10];  const Value t69109 = listOf(c[0]); Value u_35588 = element(t69109, 0.0); Value k_35589 = element(t69109, 1.0); Value e_35590 = c[1]; 
return ({ const Value t69110 = global(NM(154), SITE(42825)); ({ const Value t69111[] = {made(SHAPE(11), {Value(M7_35582)}), Value(function(w4290, "", 2, {Value(M7_35582), k_35589, seed2_35581, Value(X_35576), Value(wide4_35579), Value(z_35577), Value(deep4_35583), side7_35578, c0_35585, u_35588, Value(H6_35580), e_35590, sc_35559, out10_35563}, 2))}; invoke(t69110, NM(100), SITE(42826), t69111, uint32_t(2)); }); });
}
// function 112809
Value w4343(const Call& c) { (void)c;     Value v_35868 = c[0]; 
return v_35868;
}
// function 112962
Value w4364(const Call& c) { (void)c;   const Value K_35994 = c.fn->held_()[0]; const double back5_35996 = num(c.fn->held_()[1]);  Value p2_36015 = c[0]; Value n3_36016 = c[1]; 
return ({ const Value t69549 = get(p2_36015, NM(4), SITE(43094)); ({ const Value t69550[] = {Value(function(w4365, "", 1, {n3_36016, K_35994, Value(back5_35996)}, 2))}; invoke(t69549, NM(16), SITE(43095), t69550, uint32_t(1)); }); });
}
// function 113106
Value w4398(const Call& c) { (void)c;   const Value c2_36110 = c.fn->held_()[0]; const double x_36163 = num(c.fn->held_()[1]); const double tw_36107 = num(c.fn->held_()[2]); const double kE_36109 = num(c.fn->held_()[3]); const double y_36164 = num(c.fn->held_()[4]); const double th2_36108 = num(c.fn->held_()[5]);  const Value t70553 = listOf(c[0]); Value a2_36176 = element(t70553, 0.0); Value b_36177 = element(t70553, 1.0); Value i_36178 = c[1]; 
return ({ const Value t70554 = c2_36110; const Value t70555 = element(t70554, (truthy(i_36178) ? TX(102) : TX(103))); ({ const Value t70556[] = {Value(f4395(a2_36176, x_36163, tw_36107, kE_36109)), Value(f4396(b_36177, y_36164, th2_36108, kE_36109))}; call(t70555, t70554, t70556, uint32_t(2)); }); });
}
// face4 113362
Value w4440(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_36354 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; const Value big3_36094 = c.fn->held_()[3]; const Value side7_36090 = c.fn->held_()[4]; Box* trim_36093 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_36339 = c.fn->held_()[6]; const Value Hd_36121 = c.fn->held_()[7]; const double zH_36123 = num(c.fn->held_()[8]); const Value uH_36128 = c.fn->held_()[9]; const Value put6_36142 = c.fn->held_()[10]; const Value pz_36351 = c.fn->held_()[11]; const Value py2_36352 = c.fn->held_()[12]; const Value V3_36141 = c.fn->held_()[13]; const double tw_36107 = num(c.fn->held_()[14]); const double kE_36109 = num(c.fn->held_()[15]); const double S37_36097 = num(c.fn->held_()[16]); const double sideY_36106 = num(c.fn->held_()[17]); const double th2_36108 = num(c.fn->held_()[18]); const double TT_36099 = num(c.fn->held_()[19]); const double kS_36105 = num(c.fn->held_()[20]);  Value a2_36427 = c[0]; Value b_36428 = c[1]; Value c__36429 = c[2]; Value d_36430 = c[3]; Value na_36431 = c[4]; Value nb_36432 = c[5]; Value nc_36433 = c[6]; Value nd_36434 = c[7]; Value sx_36435 = c[8]; 
Value N8_36436 = ({ const Value t70739[] = {listed({({ Value t70742 = ({ Value t70741 = ({ Value t70740 = element(na_36431, 0.0); add(t70740, element(nb_36432, 0.0)); }); add(t70741, element(nc_36433, 0.0)); }); add(t70742, element(nd_36434, 0.0)); }), ({ Value t70745 = ({ Value t70744 = ({ Value t70743 = element(na_36431, 1.0); add(t70743, element(nb_36432, 1.0)); }); add(t70744, element(nc_36433, 1.0)); }); add(t70745, element(nd_36434, 1.0)); }), ({ Value t70748 = ({ Value t70747 = ({ Value t70746 = element(na_36431, 2.0); add(t70746, element(nb_36432, 2.0)); }); add(t70747, element(nc_36433, 2.0)); }); add(t70748, element(nd_36434, 2.0)); })})}; call(G.norm2_3619, undefined, t70739, uint32_t(1)); }); double s2_36437 = std::fabs(num(element(N8_36436, 0.0))); double back6_36438 = (-num(element(N8_36436, 2.0))); Value fore2_36439 = element(N8_36436, 2.0); double y_36440 = (num(({ Value t70751 = ({ Value t70750 = ({ Value t70749 = element(a2_36427, 1.0); add(t70749, element(b_36428, 1.0)); }); add(t70750, element(c__36429, 1.0)); }); add(t70751, element(d_36430, 1.0)); })) / 4.0); Value free4_36441 = ({ const Value t70754 = ({ const Value t70752 = lengthOf(open11_36354, SITE(43747)); !truthy(t70752) ? t70752 : Value((s2_36437 > 0.35)); }); !truthy(t70754) ? t70754 : f4438((num(({ Value t70753 = element(a2_36427, 2.0); add(t70753, element(c__36429, 2.0)); })) / 2.0), y_36440, open11_36354); });
double k_36442 = 0.0; Value f3_36443 = undefined; double mode_36444 = 0.0;
double zm_36445 = (num(({ Value t70755 = element(a2_36427, 2.0); add(t70755, element(c__36429, 2.0)); })) / 2.0); Value g_36446 = get(E2_36091, NM(1781), SITE(43748)); double turn5_36447 = (truthy(({ const Value t70769 = ({ const Value t70768 = ({ const Value t70767 = ({ const Value t70766 = ({ const Value t70765 = g_36446; !truthy(t70765) ? t70765 : Value(less(Value(zm_36445), element(({ const Value t70763 = get(g_36446, NM(53), SITE(43752)); ({ const Value t70764[] = {Value((-1.0))}; invoke(t70763, NM(53), SITE(43753), t70764, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t70766) ? t70766 : Value(less(Value(y_36440), element(get(g_36446, NM(8), SITE(43754)), 0.0), 1)); }); !truthy(t70767) ? t70767 : Value(less(Value(y_36440), element(get(g_36446, NM(8), SITE(43755)), 1.0), 0)); }); !truthy(t70768) ? t70768 : Value(less(element(N8_36436, 1.0), Value(0.92), 0)); }); !truthy(t70769) ? t70769 : Value(less(fore2_36439, Value(0.5), 0)); })) ? ((({ double t70762 = std::fabs(({ Value t70760 = ({ const Value t70756[] = {get(g_36446, NM(53), SITE(43749)), Value(({ Value t70757 = element(a2_36427, 2.0); Jmax(num(t70757), num(element(c__36429, 2.0))); }))}; call(G.line4_3618, undefined, t70756, uint32_t(2)); }); (num(t70760) - num(({ const Value t70758[] = {get(g_36446, NM(53), SITE(43750)), Value(({ Value t70759 = element(a2_36427, 2.0); Jmin(num(t70759), num(element(c__36429, 2.0))); }))}; call(G.line4_3618, undefined, t70758, uint32_t(2)); }))); })); (t70762 > (std::fabs(({ Value t70761 = element(a2_36427, 2.0); (num(t70761) - num(element(c__36429, 2.0))); })) * 0.85)); }) || less(Value(zm_36445), element(element(get(g_36446, NM(53), SITE(43751)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_36447)) {
{
(void)(f3_36443 = ((turn5_36447 == 1.0) ? Value(function(w4441, "", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)) : Value(function(w4442, "", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2))));
(void)(mode_36444 = ((turn5_36447 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t70770 = free4_36441; !truthy(t70770) ? t70770 : Value((s2_36437 > Jmax(back6_36438, num(fore2_36439)))); }))) {
{
(void)(k_36442 = (({ Value t70771 = get(free4_36441, NM(7), SITE(43756)); less(t70771, Value((num(len2_36103) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_36443 = Value(function(w4443, "f3", 0, {}, 2)));
}
} else {
if ((((s2_36437 > Jmax(back6_36438, num(fore2_36439))) && (s2_36437 > (truthy(({ const Value t70772 = big3_36094; !truthy(t70772) ? t70772 : lengthOf(open11_36354, SITE(43757)); })) ? 0.62 : 0.35))) && !f4436((num(({ Value t70773 = element(a2_36427, 2.0); add(t70773, element(c__36429, 2.0)); })) / 2.0), y_36440, pz_36351, py2_36352))) {
(void)(f3_36443 = Value(function(w4444, "f3", 1, {Value(kS_36105), Value(S37_36097), Value(sideY_36106), Value(TT_36099)}, 2)));
} else {
if (less(Value(back6_36438), (less(Value(y_36440), add(({ const Value t70775 = get(E2_36091, NM(655), SITE(43759)); truthy(t70775) ? t70775 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t70774 = get(E2_36091, NM(639), SITE(43758)); truthy(t70774) ? t70774 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_36443 = Value(function(w4445, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36444 = 1.0);
}
} else {
if ((less(fore2_36439, Value((less(Value(y_36440), add(({ const Value t70776 = get(E2_36091, NM(655), SITE(43760)); truthy(t70776) ? t70776 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_36439, Value((num(element(N8_36436, 1.0)) * 0.9)), 1) || less(Value(y_36440), add(({ const Value t70777 = get(E2_36091, NM(655), SITE(43761)); truthy(t70777) ? t70777 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_36443 = Value(function(w4446, "f3", 1, {Value(tw_36107), Value(kE_36109), Value(S37_36097), Value(sideY_36106), Value(th2_36108), Value(TT_36099)}, 2)));
(void)(mode_36444 = 2.0);
}
} else {
{
(void)(k_36442 = (truthy(({ const Value t70784 = ({ const Value t70782 = get(side7_36090, NM(276), SITE(43764)); !truthy(t70782) ? t70782 : Value((y_36440 < (num(({ const Value t70781 = get(E2_36091, NM(655), SITE(43765)); truthy(t70781) ? t70781 : Value(90.0); })) * 0.62))); }); truthy(t70784) ? t70784 : Value(less(Value(y_36440), ({ const Value t70783 = get(E2_36091, NM(268), SITE(43766)); truthy(t70783) ? t70783 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t70780 = trim_36093->v; !truthy(t70780) ? t70780 : Value(less(Value(y_36440), ({ const Value t70779 = ({ const Value t70778 = get(E2_36091, NM(497), SITE(43762)); truthy(t70778) ? t70778 : get(E2_36091, NM(655), SITE(43763)); }); truthy(t70779) ? t70779 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36443 = Value(function(w4447, "f3", 0, {}, 2)));
if (truthy(({ const Value t70790 = ({ const Value t70787 = bay4_36339; !truthy(t70787) ? t70787 : Value(({ double t70786 = (num(({ Value t70785 = element(a2_36427, 2.0); add(t70785, element(c__36429, 2.0)); })) / 2.0); (t70786 > (num(element(bay4_36339, 0.0)) - 2.0)); })); }); !truthy(t70790) ? t70790 : Value(({ double t70789 = (num(({ Value t70788 = element(a2_36427, 2.0); add(t70788, element(c__36429, 2.0)); })) / 2.0); less(Value(t70789), element(bay4_36339, 1.0), 0); })); }))) {
(void)(k_36442 = 4.0);
}
if (truthy(({ const Value t70795 = ({ const Value t70791 = Hd_36121; !truthy(t70791) ? t70791 : Value((k_36442 < 3.0)); }); !truthy(t70795) ? t70795 : Value((({ Value t70792 = element(a2_36427, 2.0); Value t70793 = element(b_36428, 2.0); Value t70794 = element(c__36429, 2.0); Jmin(Jmin(Jmin(num(t70792), num(t70793)), num(t70794)), num(element(d_36430, 2.0))); }) > (zH_36123 - 4.0))); }))) {
{
(void)(k_36442 = (truthy(({ const Value t70798 = trim_36093->v; !truthy(t70798) ? t70798 : Value(less(Value(y_36440), (truthy(({ const Value t70797 = get(get(E2_36091, NM(1279), SITE(43770)), NM(497), SITE(43771)); !truthy(t70797) ? t70797 : Value(less(element(N8_36436, 1.0), Value(0.45), 1)); })) ? get(get(E2_36091, NM(1279), SITE(43767)), NM(497), SITE(43768)) : ({ const Value t70796 = get(E2_36091, NM(497), SITE(43769)); truthy(t70796) ? t70796 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_36443 = uH_36128);
}
}
}
}
}
}
}
}
(void)({ sx_36435; undefined; });
Value T4_36448 = listed({listed({a2_36427, na_36431}), listed({b_36428, nb_36432}), listed({c__36429, nc_36433}), listed({a2_36427, na_36431}), listed({c__36429, nc_36433}), listed({d_36430, nd_36434})});
for (Walk t70799((less(sx_36435, Value(0.0), 1) ? T4_36448 : ({ const Value t70801 = T4_36448; invoke(t70801, NM(201), SITE(43772), nullptr, uint32_t(0)); }))); t70799.next();) { const Value t70800 = listOf(t70799.now()); Value p_36454 = element(t70800, 0.0); Value q2_36455 = element(t70800, 1.0);
(void)({ Value t70803 = ({ const Value t70802[] = {p_36454}; call(f3_36443, undefined, t70802, uint32_t(1)); }); double t70804 = k_36442; f4420(p_36454, t70803, Value(t70804), Value(mode_36444), q2_36455, V3_36141, len2_36103); });
}
return undefined;
}
// X_ 113396
Value f4450(Value y_36465, Value z_36466, Value W8_36334, Value E2_36091, Value len2_36103) { Globals& G = *now_; 
return f4429(({ Value t70814 = f4423(y_36465, E2_36091); (num(t70814) * num(({ const Value t70813[] = {get(E2_36091, NM(445), SITE(43774)), Value((num(z_36466) / num(len2_36103)))}; call(G.line4_3618, undefined, t70813, uint32_t(2)); }))); }), y_36465, z_36466, E2_36091);
}
Value w4450(const Call& c) { (void)c; const Value W8_36334 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; return Value(f4450(c[0], c[1], W8_36334, E2_36091, len2_36103)); }
// function 113488
Value w4474(const Call& c) { (void)c;   const Value O2_36333 = c.fn->held_()[0]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36553 = c[0]; 
return (less(z_36553, Value(1.0), 0) ? element(({ const Value t70929 = O2_36333; ({ const Value t70930[] = {Value(1.0)}; invoke(t70929, NM(53), SITE(43836), t70930, uint32_t(1)); }); }), 1.0) : (less(z_36553, add(element(hem_36342->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70931 = O2_36333; ({ const Value t70932[] = {z_36553}; invoke(t70931, NM(53), SITE(43837), t70932, uint32_t(1)); }); }), 1.0) : null));
}
// PARTS 118879
Value f4618(Value k_37389, Value rear2_37390, Value land_37391) { Globals& G = *now_; 
if (equal(k_37389, TX(2572))) {
return listed({TX(2573), (truthy(element(G.KINDS7_3651, rear2_37390)) ? rear2_37390 : TX(51))});
}
if (equal(k_37389, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37389, TX(2574))) {
return listed({TX(2575), TX(2576)});
}
if (equal(k_37389, TX(313))) {
return listed({(truthy(({ const Value t72284 = Value(toStr(({ const Value t72283 = rear2_37390; truthy(t72283) ? t72283 : TX(2); }))); ({ const Value t72285[] = {TX(2056)}; invoke(t72284, NM(354), SITE(44404), t72285, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72287 = Value(toStr(({ const Value t72286 = rear2_37390; truthy(t72286) ? t72286 : TX(2); }))); ({ const Value t72288[] = {TX(2578)}; invoke(t72287, NM(1059), SITE(44405), t72288, uint32_t(1)); }); })) ? TX(2577) : TX(313))});
}
if ((equal(k_37389, TX(2196)) && equal(land_37391, TX(55)))) {
return listed({TX(2579), null});
}
return listed({k_37389, ({ const Value t72289 = element(G.TOWS_3749, k_37389); truthy(t72289) ? t72289 : null; })});
}
// pane8 140810
Value w4726(const Call& c) { Globals& G = *now_; (void)c;     Value x_38148 = c[0]; Value w_38149 = c[1]; const Value t73763 = c[2]; needObject(t73763); Value k_38150 = get(t73763, NM(135), SITE(45378)); Value cx_38151 = get(t73763, NM(1058), SITE(45379)); Value cy_38152 = get(t73763, NM(1057), SITE(45380)); Value dark5_38153 = get(t73763, NM(203), SITE(45381)); Value side7_38154 = get(t73763, NM(84), SITE(45382)); 
Value u_38155 = get(w_38149, NM(122), SITE(45383)); Value h4_38156 = get(w_38149, NM(1307), SITE(45384));
if ((less(h4_38156, Value(0.28), 0) || !equal(get(w_38149, NM(56), SITE(45385)), TX(2633)))) {
return undefined;
}
Value s2_38157 = get(w_38149, NM(106), SITE(45386)); Value g_38158 = ({ const Value t73764[] = {Value(((num(u_38155) - 0.02) / 0.16))}; call(G.ease10_4281, undefined, t73764, uint32_t(1)); }); Value stars2_38159 = ({ Arr* t73765 = array(3); t73765->push(listed({Value(({ double t73766 = (num(side7_38154) * 26.0); (t73766 + (num(element(s2_38157, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_38157, 1.0)) * 5.0))), Value(1.0)})); spread(t73765, (less(h4_38156, Value(0.5), 1) ? listed({listed({Value(({ double t73767 = ((-num(side7_38154)) * 20.0); (t73767 + (num(element(s2_38157, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_38157, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t73765, (less(h4_38156, Value(0.8), 1) ? listed({listed({Value((num(element(s2_38157, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t73765}; }); Value pale2_38160 = ({ const Value t73768[] = {Value(225.0), Value(120.0), dark5_38153}; call(G.mix14_4280, undefined, t73768, uint32_t(3)); });
if (less(g_38158, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t73769 = TX(82); set(x_38148, NM(157), t73769, SITE(45387)); t73769; });
(void)({ const Value t73770 = stars2_38159; ({ const Value t73771[] = {Value(function(w4728, "", 2, {h4_38156, g_38158, s2_38157, pale2_38160, x_38148, k_38150, cx_38151, cy_38152}, 2))}; invoke(t73770, NM(21), SITE(45388), t73771, uint32_t(1)); }); });
if ((less(h4_38156, Value(0.45), 1) && less(u_38155, Value(1.6), 0))) {
{
(void)({ const Value t73772 = glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(8.0)), TX(1), add(pale2_38160, Value(12.0)), TX(2634)}); set(x_38148, NM(25), t73772, SITE(45389)); t73772; });
{ double i_38189 = 0.0;
for (; (i_38189 < 34.0); (i_38189 = (i_38189 + 1.0))) {
{
double t_38190 = ({ double t73775 = (num(u_38155) - 0.05); (t73775 - (0.05 * num(({ const Value t73774[] = {Value((i_38189 + 60.0))}; call(G.rand_4285, undefined, t73774, uint32_t(1)); })))); }); const Value t73777 = listOf(element(stars2_38159, ({ double t73776 = i_38189; Jmod(t73776, num(lengthOf(stars2_38159, SITE(45390)))); }))); Value a2_38191 = element(t73777, 0.0); Value b_38192 = element(t73777, 1.0);
if ((t_38190 < 0.0)) {
continue;
}
Value X_38193 = ({ Value t73780 = add(a2_38191, Value(((num(({ const Value t73778[] = {Value(i_38189)}; call(G.rand_4285, undefined, t73778, uint32_t(1)); })) - 0.5) * 26.0))); add(t73780, Value((((num(({ const Value t73779[] = {Value((i_38189 + 9.0))}; call(G.rand_4285, undefined, t73779, uint32_t(1)); })) - 0.5) * 90.0) * t_38190))); }); double Y_38194 = (num(({ Value t73783 = add(b_38192, Value(((num(({ const Value t73781[] = {Value((i_38189 + 5.0))}; call(G.rand_4285, undefined, t73781, uint32_t(1)); })) - 0.3) * 14.0))); add(t73783, Value(((20.0 + (60.0 * num(({ const Value t73782[] = {Value((i_38189 + 12.0))}; call(G.rand_4285, undefined, t73782, uint32_t(1)); })))) * t_38190))); })) - ((320.0 * t_38190) * t_38190)); double r_38195 = ((0.22 + (0.5 * num(({ const Value t73784[] = {Value((i_38189 + 20.0))}; call(G.rand_4285, undefined, t73784, uint32_t(1)); })))) * (1.0 + (1.6 * t_38190))); double q2_38196 = ({ double t73786 = i_38189; (t73786 + (t_38190 * (8.0 + (20.0 * num(({ const Value t73785[] = {Value((i_38189 + 30.0))}; call(G.rand_4285, undefined, t73785, uint32_t(1)); })))))); });
if ((Y_38194 < (-60.0))) {
continue;
}
const Value t73787 = listOf(f4727(X_38193, Value(Y_38194), cx_38151, k_38150, cy_38152)); Value c2_38197 = element(t73787, 0.0); Value d_38198 = element(t73787, 1.0);
(void)({ const Value t73788 = x_38148; invoke(t73788, NM(159), SITE(45391), nullptr, uint32_t(0)); });
{ double n3_38199 = 0.0;
for (; (n3_38199 < 3.0); (n3_38199 = (n3_38199 + 1.0))) {
(void)({ const Value t73790 = x_38148; const Value t73791 = element(t73790, (truthy(n3_38199) ? TX(102) : TX(103))); ({ const Value t73792[] = {add(c2_38197, Value(((std::cos((q2_38196 + (n3_38199 * 2.1))) * r_38195) * num(k_38150)))), add(d_38198, Value(({ double t73793 = ((std::sin((q2_38196 + (n3_38199 * 2.1))) * r_38195) * num(k_38150)); (t73793 * (truthy(n3_38199) ? 1.0 : 0.6)); })))}; call(t73791, t73790, t73792, uint32_t(2)); }); });
} }
(void)({ const Value t73794 = x_38148; invoke(t73794, NM(164), SITE(45392), nullptr, uint32_t(0)); });
(void)({ const Value t73795 = x_38148; invoke(t73795, NM(161), SITE(45393), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// voice 142563
Value f4778(Value car3_38415, Value opt_38416, Value launch_38417, Value pos_38418, Value finish2_38419) { Globals& G = *now_; 
double n3_38420 = ((num(lengthOf(pos_38418, SITE(45732))) - 1.0) * 2.0); Value rpm_38421 = Value(array()); Value gas_38422 = Value(array()); double K_38423 = (30.0 / M_PI); Value start3_38424 = ({ Value t74329 = get(car3_38415, NM(1863), SITE(45733)); add(t74329, Value((num(launch_38417) * ({ Value t74328 = get(car3_38415, NM(1844), SITE(45734)); (num(t74328) - num(get(car3_38415, NM(1863), SITE(45735)))); })))); });
double g_38425 = 0.0; double swap3_38426 = 0.0; double from3_38427 = 0.0;

{ double k_38430 = 0.0;
for (; (k_38430 <= n3_38420); (k_38430 = (k_38430 + 1.0))) {
{
double v_38431 = Jmax(0.0, f4779(k_38430, pos_38418)); Value gone2_38432 = ({ const Value t74331[] = {pos_38418, Value((k_38430 / 2.0))}; call(G.at11_4360, undefined, t74331, uint32_t(2)); }); bool past_38433 = less(gone2_38432, finish2_38419, 3);
double r_38434 = ((v_38431 * num(({ Value t74332 = get(car3_38415, NM(1864), SITE(45736)); element(t74332, g_38425); }))) * K_38423);
if ((((!past_38433 && ({ double t74333 = g_38425; (t74333 < (num(lengthOf(get(car3_38415, NM(1864), SITE(45737)), SITE(45738))) - 1.0)); })) && ({ double t74335 = r_38434; less(Value(t74335), ({ const Value t74334 = element(opt_38416, g_38425); truthy(t74334) ? t74334 : Value((num(get(car3_38415, NM(1844), SITE(45739))) * 0.97)); }), 1); })) && !truthy(swap3_38426))) {
{
(void)(from3_38427 = r_38434);
(g_38425 = (g_38425 + 1.0));
(void)(swap3_38426 = Jmax(2.0, Jround((num(add(get(car3_38415, NM(242), SITE(45740)), Value(0.1))) * 20.0))));
(void)(r_38434 = ((v_38431 * num(({ Value t74336 = get(car3_38415, NM(1864), SITE(45741)); element(t74336, g_38425); }))) * K_38423));
}
}
if (((past_38433 && (g_38425 > 0.0)) && ({ double t74337 = r_38434; (t74337 < (num(get(car3_38415, NM(1844), SITE(45742))) * 0.35)); }))) {
{
(g_38425 = (g_38425 - 1.0));
(void)(r_38434 = ((v_38431 * num(({ Value t74338 = get(car3_38415, NM(1864), SITE(45743)); element(t74338, g_38425); }))) * K_38423));
}
}
if (truthy(swap3_38426)) {
{
double left_38435 = ({ double t74339 = swap3_38426; (t74339 / Jmax(2.0, Jround((num(add(get(car3_38415, NM(242), SITE(45744)), Value(0.1))) * 20.0)))); });
(void)(r_38434 = ({ double t74341 = r_38434; (t74341 + ((({ double t74340 = from3_38427; (t74340 - r_38434); }) * left_38435) * 0.8)); }));
(swap3_38426 = (swap3_38426 - 1.0));
(void)({ const Value t74342 = gas_38422; ({ const Value t74343[] = {Value(0.05)}; invoke(t74342, NM(2), SITE(45745), t74343, uint32_t(1)); }); });
}
} else {
(void)({ const Value t74344 = gas_38422; ({ const Value t74345[] = {Value((past_38433 ? 0.0 : 1.0))}; invoke(t74344, NM(2), SITE(45746), t74345, uint32_t(1)); }); });
}
if (((g_38425 == 0.0) && !past_38433)) {
(void)(r_38434 = ({ double t74346 = r_38434; Jmax(t74346, (num(start3_38424) * Jmax(0.8, (1.0 - (k_38430 * 0.01))))); }));
}
(void)({ const Value t74347 = rpm_38421; ({ const Value t74348[] = {Value(({ Value t74349 = get(car3_38415, NM(1863), SITE(45747)); Jmax(num(t74349), r_38434); }))}; invoke(t74347, NM(2), SITE(45748), t74348, uint32_t(1)); }); });
}
} }
return made(SHAPE(685), {rpm_38421, gas_38422});
}
// won 154802
Value f5119(Value s2_39652) { 
return ({ const bool t77666 = equal(({ Value t77661; t77661 = ({ const Value t77662 = get(s2_39652, NM(2034), SITE(48901)); if (t77662.none()) goto L77660; get(t77662, NM(1755), SITE(48902)); }); L77660: t77661; }), TX(3333)); t77666 ? Value(t77666) : ({ Value t77664; t77664 = ({ const Value t77665 = get(s2_39652, NM(2034), SITE(48903)); if (t77665.none()) goto L77663; get(t77665, NM(2122), SITE(48904)); }); L77663: t77664; }); });
}
// function 155203
Value w5136(const Call& c) { (void)c;     Value x_39764 = c[0]; 
return Value(!looseEqual(get(x_39764, NM(2051), SITE(49688)), null));
}
// function 155243
Value w5142(const Call& c) { (void)c;     Value x_39776 = c[0]; 
return ({ const Value t78379 = regex(TX(3502), ""); ({ const Value t78380[] = {x_39776}; invoke(t78379, NM(210), SITE(49694), t78380, uint32_t(1)); }); });
}
// function 155474
Value w5168(const Call& c) { Globals& G = *now_; (void)c;     Value l_39863 = c[0]; 
return Value(!truthy(({ const Value t78753 = G.GONE_4317; ({ const Value t78754[] = {get(get(l_39863, NM(930), SITE(50061)), NM(110), SITE(50062))}; invoke(t78753, NM(57), SITE(50063), t78754, uint32_t(1)); }); })));
}
// function 155537
Value w5193(const Call& c) { (void)c;     Value g_39918 = c[0]; 
return ({ const Value t78991 = get(g_39918, NM(1938), SITE(50268)); ({ const Value t78992[] = {TX(3660)}; invoke(t78991, NM(354), SITE(50269), t78992, uint32_t(1)); }); });
}
// function 155541
Value w5199(const Call& c) { (void)c;     Value c2_39924 = c[0]; 
return Value(!truthy(({ const Value t78996 = get(c2_39924, NM(854), SITE(50278)); !truthy(t78996) ? t78996 : ({ const Value t78994 = regex(TX(3661), ""); ({ const Value t78995[] = {get(c2_39924, NM(854), SITE(50279))}; invoke(t78994, NM(210), SITE(50280), t78995, uint32_t(1)); }); }); })));
}
// function 156622
Value w5271(const Call& c) { (void)c;     Value p2_40192 = c[0]; 
(void)({ const Value t79644 = p2_40192; ({ const Value t79645[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79644, NM(315), SITE(50708), t79645, uint32_t(3)); }); });
(void)({ const Value t79646 = p2_40192; ({ const Value t79647[] = {Value(0.32), Value(0.0), Value(function(w5272, "", 1, {}, 2))}; invoke(t79646, NM(431), SITE(50709), t79647, uint32_t(3)); }); });
return undefined;
}
// put6 157616
Value f5358(Value id_40512, double x_40513, double y_40514, Value on13_40515, Value more7_40516, Value W8_40509) { Globals& G = *now_; 
const Value t80263 = listOf(({ const Value t80262 = ({ const Value t80261 = ({ Value t80254; t80254 = ({ const Value t80255 = more7_40516; if (t80255.none()) goto L80253; get(t80255, NM(177), SITE(51110)); }); L80253: t80254; }); truthy(t80261) ? t80261 : ({ Value t80260 = G.SIZE5_4945; element(t80260, ({ const Value t80259 = ({ Value t80257; t80257 = ({ const Value t80258 = more7_40516; if (t80258.none()) goto L80256; get(t80258, NM(2167), SITE(51111)); }); L80256: t80257; }); truthy(t80259) ? t80259 : id_40512; })); }); }); truthy(t80262) ? t80262 : listed({Value(0.3), Value(0.3)}); })); Value w_40517 = element(t80263, 0.0); Value h5_40518 = element(t80263, 1.0);
(void)({ const Value t80264 = W8_40509; ({ const Value t80265[] = {({ Obj* t80266 = object(7); t80266->put(NM(49), id_40512); t80266->put(NM(7), Value(x_40513)); t80266->put(NM(8), Value(y_40514)); t80266->put(NM(4), w_40517); t80266->put(NM(182), h5_40518); t80266->put(NM(101), on13_40515); copyInto(t80266, more7_40516); Value{t80266}; })}; invoke(t80264, NM(2), SITE(51112), t80265, uint32_t(1)); }); });
return undefined;
}
// function 157887
Value w5367(const Call& c) { (void)c;   const Value f3_40566 = c.fn->held_()[0]; const double rot_40567 = num(c.fn->held_()[1]); const double sc_40568 = num(c.fn->held_()[2]);  Value p2_40569 = c[0]; 
return ({ const Value t80416 = p2_40569; ({ const Value t80417[] = {Value(0.0), Value(0.0), f3_40566, Value(rot_40567), Value(sc_40568)}; invoke(t80416, NM(431), SITE(51195), t80417, uint32_t(5)); }); });
}
// at14 157899
Value f5371(Value id_40578, Value P14_40522) { 
return element(get(P14_40522, NM(53), SITE(51201)), id_40578);
}
// function 157956
Value w5381(const Call& c) { (void)c;     Value p3_40605 = c[0]; 
(void)({ const Value t80523 = p3_40605; ({ const Value t80524[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3993)}; invoke(t80523, NM(126), SITE(51247), t80524, uint32_t(5)); }); });
(void)({ const Value t80525 = p3_40605; ({ const Value t80526[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4025), Value(0.0)}; invoke(t80525, NM(126), SITE(51248), t80526, uint32_t(6)); }); });
Value c2_40606 = TX(4026);
(void)({ const Value t80527 = p3_40605; ({ const Value t80528[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4027), Value(0.0)}; invoke(t80527, NM(126), SITE(51249), t80528, uint32_t(6)); }); });
(void)({ const Value t80529 = p3_40605; ({ const Value t80530[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40606, Value(0.014)}; invoke(t80529, NM(183), SITE(51250), t80530, uint32_t(3)); }); });
(void)({ const Value t80531 = p3_40605; ({ const Value t80532[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40606, Value(0.012)}; invoke(t80531, NM(183), SITE(51251), t80532, uint32_t(3)); }); });
for (Walk t80533(listed({Value((-0.09)), Value(0.09)})); t80533.next();) { Value a2_40607 = t80533.now();
(void)({ const Value t80534 = p3_40605; ({ const Value t80535[] = {listed({listed({a2_40607, Value((-0.11))}), listed({a2_40607, Value((-0.17))})}), c2_40606, Value(0.006)}; invoke(t80534, NM(183), SITE(51252), t80535, uint32_t(3)); }); });
}
(void)({ const Value t80536 = p3_40605; ({ const Value t80537[] = {TX(4028), c2_40606, Value(0.0)}; invoke(t80536, NM(217), SITE(51253), t80537, uint32_t(3)); }); });
(void)({ const Value t80538 = p3_40605; ({ const Value t80539[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40606, Value(0.008)}; invoke(t80538, NM(112), SITE(51254), t80539, uint32_t(6)); }); });
(void)({ const Value t80540 = p3_40605; ({ const Value t80541[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40606, Value(0.0)}; invoke(t80540, NM(112), SITE(51255), t80541, uint32_t(5)); }); });
(void)({ const Value t80542 = p3_40605; ({ const Value t80543[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4029), Value(0.02)}; invoke(t80542, NM(183), SITE(51256), t80543, uint32_t(3)); }); });
(void)({ const Value t80544 = p3_40605; ({ const Value t80545[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4029), Value(0.0)}; invoke(t80544, NM(112), SITE(51257), t80545, uint32_t(5)); }); });
return undefined;
}
// function 159589
Value w5499(const Call& c) { (void)c;   const Value H6_40969 = c.fn->held_()[0]; Box* n3_41019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41020 = c[0]; 
return ({ const Value t81830 = p2_41020; ({ const Value t81831[] = {Value(0.065), Value(0.0), Value(function(w5500, "", 1, {H6_40969, Value(reinterpret_cast<uint64_t>(n3_41019), 0)}, 2))}; invoke(t81830, NM(431), SITE(51927), t81831, uint32_t(3)); }); });
}
// function 160212
Value w5557(const Call& c) { (void)c;     Value p3_41146 = c[0]; 
return ({ const Value t82230 = p3_41146; ({ const Value t82231[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4352), Value(0.005)}; invoke(t82230, NM(183), SITE(52144), t82231, uint32_t(3)); }); });
}
// function 160261
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41170 = c.fn->held_()[0]; const Value n3_41175 = c.fn->held_()[1]; const double x_41171 = num(c.fn->held_()[2]); const Value t_41173 = c.fn->held_()[3]; const double y_41172 = num(c.fn->held_()[4]);  const Value t82300 = listOf(c[0]); Value a2_41177 = element(t82300, 0.0); Value b_41178 = element(t82300, 1.0); Value i_41179 = c[1]; 
Value e_41180 = ({ const Value t82301[] = {Value(({ double t82302 = (num(u_41170) * 1.6); (t82302 - ((1.0 - (less(i_41179, Value(9.0), 0) ? (num(i_41179) / 8.0) : ((num(n3_41175) - num(i_41179)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5079, undefined, t82301, uint32_t(1)); }); double g_41181 = ((num(i_41179) * num(G.TAU74_5081)) / num(n3_41175)); Value f3_41182 = ({ const Value t82303[] = {e_41180}; call(G.ease17_5080, undefined, t82303, uint32_t(1)); });
return listed({({ Value t82306 = ({ const Value t82304[] = {a2_41177, Value((x_41171 + (0.17 * std::cos(g_41181)))), f3_41182}; call(G.mix25_5078, undefined, t82304, uint32_t(3)); }); add(t82306, Value((({ double t82305 = ((0.02 * std::sin(num(add(Value((num(t_41173) * 7.0)), i_41179)))) * num(u_41170)); (t82305 * (1.0 - num(u_41170))); }) * 4.0))); }), ({ Value t82308 = ({ const Value t82307[] = {b_41178, Value(((y_41172 - 0.16) + ((0.3 * std::sin(g_41181)) * 0.8))), f3_41182}; call(G.mix25_5078, undefined, t82307, uint32_t(3)); }); add(t82308, Value((0.34 * std::sin((M_PI * num(f3_41182)))))); })});
}
// at 160859
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41276 = c.fn->held_()[0]; const Value t0_41279 = c.fn->held_()[1]; const Value w_41275 = c.fn->held_()[2]; const Value c3_41282 = c.fn->held_()[3]; const bool v_41277 = truthy(c.fn->held_()[4]); const Value d_41272 = c.fn->held_()[5]; const Value G16_41274 = c.fn->held_()[6]; const double hx7_41285 = num(c.fn->held_()[7]); const double hy2_41286 = num(c.fn->held_()[8]); const Value l_41284 = c.fn->held_()[9]; const Value c22_41281 = c.fn->held_()[10];  Value t_41288 = c[0]; 
Value m3_41289 = ({ const Value t82646 = y_41276; ({ const Value t82647[] = {t_41288}; invoke(t82646, NM(53), SITE(52358), t82647, uint32_t(1)); }); });
if ((({ Value t82648 = get(m3_41289, NM(111), SITE(52359)); equal(t82648, ({ 0.0; undefined; })); }) && less(t_41288, t0_41279, 1))) {
{
(void)({ const double t82649 = 0.0; set(m3_41289, NM(108), Value(t82649), SITE(52360)); t82649; });
if (less(t_41288, add(t0_41279, Value(0.9)), 0)) {
(void)({ Value t82650 = add(element(w_41275, 0.0), Value(0.04)); f5321(m3_41289, t82650, add(element(w_41275, 1.0), Value(0.04)), undefined); });
}
if (less(t_41288, c3_41282, 1)) {
{
(void)({ const Value t82651 = (v_41277 ? TX(988) : TX(926)); set(m3_41289, NM(113), t82651, SITE(52361)); t82651; });
}
}
}
}
return made(SHAPE(893), {({ const Value t82652[] = {d_41272}; call(G.low7_5105, undefined, t82652, uint32_t(1)); }), listed({m3_41289}), listed({({ const Value t82653[] = {d_41272, G16_41274, get(({ const Value t82654[] = {d_41272}; call(G.low7_5105, undefined, t82654, uint32_t(1)); }), NM(169), SITE(52362))}; call(G.ghost_5108, undefined, t82653, uint32_t(3)); })}), listed({Value(function(w5608, "", 1, {t_41288, t0_41279, G16_41274, c3_41282, Value(hx7_41285), Value(hy2_41286), l_41284, c22_41281, d_41272}, 2))})});
}
// function 161645
Value w5798(const Call& c) { (void)c;   const Value i_41963 = c.fn->held_()[0]; const Value s2_41964 = c.fn->held_()[1];  Value p2_41968 = c[0]; 
return f1767(p2_41968, i_41963, ({ Obj* t83828 = object(2); t83828->put(NM(315), Value(0.0)); copyInto(t83828, s2_41964); Value{t83828}; }));
}
// hand2 164351
Value f5899(Value a2_42412, Value b_42413, Value t_42414, Value t0_42415, Value what_42416) { Globals& G = *now_; 
Value u_42417 = ({ const Value t84613[] = {t_42414, t0_42415, add(t0_42415, Value(0.9))}; call(G.S24_5227, undefined, t84613, uint32_t(3)); }); Value x_42418 = ({ const Value t84614[] = {({ Value t84615 = get(a2_42412, NM(7), SITE(53664)); add(t84615, Value((0.4 * num(get(a2_42412, NM(114), SITE(53665)))))); }), ({ Value t84616 = get(b_42413, NM(7), SITE(53666)); add(t84616, Value((0.4 * num(get(b_42413, NM(114), SITE(53667)))))); }), u_42417}; call(G.mix30_5224, undefined, t84614, uint32_t(3)); });
for (Walk t84617(listed({listed({a2_42412, Value((less(t_42414, Value((num(t0_42415) - 0.5)), 1) && less(t_42414, add(t0_42415, Value(1.0)), 0)))}), listed({b_42413, Value((less(t_42414, Value((num(t0_42415) - 0.2)), 1) && less(t_42414, add(t0_42415, Value(1.5)), 0)))})})); t84617.next();) { const Value t84618 = listOf(t84617.now()); Value m3_42419 = element(t84618, 0.0); Value k_42420 = element(t84618, 1.0);
if (truthy(k_42420)) {
{
(void)({ const Value t84619 = TX(61); set(m3_42419, NM(113), t84619, SITE(53668)); t84619; });
(void)f5321(m3_42419, (((less(u_42417, Value(0.0), 1) && less(u_42417, Value(1.0), 0)) || equal(m3_42419, (less(u_42417, Value(0.5), 0) ? a2_42412 : b_42413))) ? x_42418 : ({ Value t84620 = get(m3_42419, NM(7), SITE(53669)); add(t84620, Value((0.4 * num(get(m3_42419, NM(114), SITE(53670)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42414, Value((num(t0_42415) - 0.5)), 1) && less(t_42414, add(t0_42415, Value(1.4)), 0)) ? Value(function(w5900, "", 1, {x_42418, what_42416}, 2)) : null);
}
// openSheet 174273
Value f6059(Value k_43030, Value again3_43031) { Globals& G = *now_; 
(void)(G.sheet9_5774 = ((!truthy(again3_43031) && equal(G.sheet9_5774, k_43030)) ? TX(2) : k_43030));
(void)({ Value t86235 = G.shEl_5777; ({ const bool t86234 = !truthy(G.sheet9_5774); set(t86235, NM(952), Value(t86234), SITE(55201)); t86234; }); });
if (!truthy(G.sheet9_5774)) {
return undefined;
}
(void)(G.laid2_5776 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)));
if ((!equal(k_43030, TX(2974)) && !equal(k_43030, TX(4414)))) {
(void)(G.last5_5775 = k_43030);
}
Value y_43032 = (truthy(again3_43031) ? ({ Value t86237; t86237 = ({ const Value t86240 = ({ const Value t86238 = G.shEl_5777; ({ const Value t86239[] = {TX(4834)}; invoke(t86238, NM(2370), SITE(55202), t86239, uint32_t(1)); }); }); if (t86240.none()) goto L86236; get(t86240, NM(2371), SITE(55203)); }); L86236: t86237; }) : Value(0.0));
(void)({ const Value t86241 = get(G.shEl_5777, NM(18), SITE(55204)); ({ const Value t86242[] = {TX(1268), Value(((equal(k_43030, TX(1268)) && equal(get(G.S36_5579, NM(1019), SITE(55205)), TX(2787))) && !truthy(get(G.S36_5579, NM(1783), SITE(55206)))))}; invoke(t86241, NM(19), SITE(55207), t86242, uint32_t(2)); }); });
(void)({ Value t86253 = G.shEl_5777; ({ const Value t86252 = (equal(k_43030, TX(2974)) ? glue({TX(4835), ({ const Value t86243 = G.PAGE_5791; invoke(t86243, NM(422), SITE(55208), nullptr, uint32_t(0)); }), TX(2694)}) : glue({TX(4836), ({ const Value t86246 = ({ const Value t86244 = G.PAGES2_5778; ({ const Value t86245[] = {Value(function(w6060, "", 1, {k_43030}, 2))}; invoke(t86244, NM(16), SITE(55209), t86245, uint32_t(1)); }); }); ({ const Value t86247[] = {TX(2)}; invoke(t86246, NM(17), SITE(55210), t86247, uint32_t(1)); }); }), TX(4837), (truthy(({ const Value t86248 = get(G.S36_5579, NM(1783), SITE(55211)); !truthy(t86248) ? t86248 : element(G.INRACE_5781, k_43030); })) ? glue({TX(4838), call(G.raceLine_5782, undefined, nullptr, uint32_t(0)), TX(2649)}) : TX(2)), ({ const Value t86249 = G.PAGE_5791; const Value t86250 = element(t86249, k_43030); call(t86250, t86249, nullptr, uint32_t(0)); }), TX(2694), ({ const Value t86251[] = {k_43030}; call(G.footer_5819, undefined, t86251, uint32_t(1)); })})); set(t86253, NM(2352), t86252, SITE(55212)); t86252; }); });
(void)({ Value t86258 = ({ const Value t86255 = G.shEl_5777; ({ const Value t86256[] = {TX(4834)}; invoke(t86255, NM(2370), SITE(55213), t86256, uint32_t(1)); }); }); ({ const Value t86257 = ({ const Value t86254 = y_43032; truthy(t86254) ? t86254 : Value(0.0); }); set(t86258, NM(2371), t86257, SITE(55214)); t86257; }); });
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6059(const Call& c) { (void)c;  return Value(f6059(c[0], c[1])); }
// function 303
Value w6141(const Call& c) { (void)c;   const Value F6_43238 = c.fn->held_()[0];  Value id_43242 = c[0]; 
return ({ const Value t87624 = get(F6_43238, NM(631), SITE(56727)); ({ const Value t87625[] = {id_43242}; invoke(t87624, NM(2360), SITE(56728), t87625, uint32_t(1)); }); });
}
// function 1350
Value w6286(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value p_43883 = c.fn->held_()[1];  Value f3_43888 = c[0]; Value i_43889 = c[1]; 
double x_43890 = ({ double t89022 = ((-119.0) + (num(i_43889) * 66.0)); (t89022 + (40.0 * num(({ const Value t89021[] = {f3_43888}; call(clamp52_43686, undefined, t89021, uint32_t(1)); })))); });
(void)({ const Value t89023 = p_43883; ({ const Value t89024[] = {TX(5276), Value(2.4), Value(x_43890), Value(71.0), Value(x_43890), Value(83.0)}; invoke(t89023, NM(48), SITE(57892), t89024, uint32_t(6)); }); });
return undefined;
}
// live 1433
Value w6292(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value volt2_43692 = c.fn->held_()[3]; const Value SOFT8_43702 = c.fn->held_()[4];  Value p_43915 = c[0]; Value S37_43916 = c[1]; Value D9_43917 = c[2]; Value v_43918 = c[3]; 
Value t_43919 = get(v_43918, NM(122), SITE(57956));
double y_43920 = (12.0 - (76.0 * num(({ const Value t89134[] = {t_43919, D9_43917}; call(fuel2_43690, undefined, t89134, uint32_t(2)); }))));
(void)({ const Value t89135 = p_43915; ({ const Value t89136[] = {Value(81.0), Value((y_43920 - 1.4)), Value(12.0), Value(2.8), TX(5314)}; invoke(t89135, NM(214), SITE(57957), t89136, uint32_t(5)); }); });
(void)({ const Value t89137 = p_43915; ({ const Value t89138[] = {Value(114.0), Value((-34.0)), ({ const Value t89139[] = {Value(((-44.0) + (88.0 * num(({ const Value t89140[] = {({ const Value t89141[] = {t_43919}; call(volt2_43692, undefined, t89141, uint32_t(1)); })}; call(clamp52_43686, undefined, t89140, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89139, uint32_t(1)); }), TX(934), Value(25.0), Value(1.8), TX(5308), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89137, NM(552), SITE(57958), t89138, uint32_t(9)); }); });
(void)({ const Value t89142 = p_43915; ({ const Value t89143[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5315), ({ const Value t89144 = get(v_43918, NM(101), SITE(57959)); !truthy(t89144) ? t89144 : Value(!truthy(get(t_43919, NM(2321), SITE(57960)))); }), TX(5304)}; invoke(t89142, NM(257), SITE(57961), t89143, uint32_t(6)); }); });
(void)f6254(p_43915, get(v_43918, NM(899), SITE(57962)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5308), TX(5316), SOFT8_43702);
(void)({ const Value t89145 = p_43915; ({ const Value t89146[] = {get(v_43918, NM(2516), SITE(57963)), Value((-34.0)), Value(50.4), Value(7.0), TX(5311), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t89145, NM(37), SITE(57964), t89146, uint32_t(6)); }); });
(void)({ const Value t89147 = p_43915; ({ const Value t89148[] = {get(v_43918, NM(35), SITE(57965)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t89149 = v_43918; ({ const Value t89150[] = {TX(5308), TX(5317)}; invoke(t89149, NM(239), SITE(57966), t89150, uint32_t(2)); }); }), ({ Obj* t89151 = object(2); copyInto(t89151, SOFT8_43702); t89151->put(NM(2462), Value(18.0)); Value{t89151}; })}; invoke(t89147, NM(2507), SITE(57967), t89148, uint32_t(6)); }); });
(void)({ const Value t89152 = p_43915; ({ const Value t89153[] = {Value((-34.0)), Value((-14.0)), ({ const Value t89154 = p_43915; ({ const Value t89155[] = {S37_43916, get(v_43918, NM(0), SITE(57968))}; invoke(t89154, NM(1385), SITE(57969), t89155, uint32_t(2)); }); }), TX(934), Value(62.0), Value(2.8), TX(5318), Value(12.0)}; invoke(t89152, NM(552), SITE(57970), t89153, uint32_t(8)); }); });
(void)({ const Value t89156 = p_43915; ({ const Value t89157[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5312)}; invoke(t89156, NM(231), SITE(57971), t89157, uint32_t(4)); }); });
return undefined;
}
// live 2054
Value w6334(const Call& c) { (void)c;   const Value num22_43693 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value DIN3_43697 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value water5_43689 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value clk2_43684 = c.fn->held_()[6];  Value p_44241 = c[0]; Value S37_44242 = c[1]; Value D9_44243 = c[2]; Value v_44244 = c[3]; 
Value t_44245 = get(v_44244, NM(122), SITE(58473)); bool hot3_44246 = ({ Value t90018 = get(v_44244, NM(0), SITE(58474)); less(t90018, get(S37_44242, NM(1097), SITE(58475)), 1); }); Value W8_44247 = TX(5501);
if (truthy(({ const Value t90019 = get(v_44244, NM(101), SITE(58476)); !truthy(t90019) ? t90019 : Value(less(get(v_44244, NM(0), SITE(58477)), Value(30.0), 1)); }))) {
(void)({ const Value t90020 = p_44241; ({ const Value t90021[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_44246 ? TX(5502) : TX(4487)), ({ const Value t90022 = p_44241; ({ const Value t90023[] = {S37_44242, Value(0.0)}; invoke(t90022, NM(1385), SITE(58478), t90023, uint32_t(2)); }); }), ({ const Value t90024 = p_44241; ({ const Value t90025[] = {S37_44242, Value(({ Value t90026 = get(v_44244, NM(0), SITE(58479)); Jmin(num(t90026), num(get(S37_44242, NM(288), SITE(58480)))); }))}; invoke(t90024, NM(1385), SITE(58481), t90025, uint32_t(2)); }); })}; invoke(t90020, NM(47), SITE(58482), t90021, uint32_t(7)); }); });
}
{
Value w_44248 = ({ const Value t90027 = p_44241; ({ const Value t90028[] = {S37_44242, Value(({ Value t90029 = get(v_44244, NM(0), SITE(58483)); Jmin(num(t90029), num(get(S37_44242, NM(288), SITE(58484)))); }))}; invoke(t90027, NM(1385), SITE(58485), t90028, uint32_t(2)); }); }); double c2_44249 = std::cos(num(w_44248)); double s2_44250 = std::sin(num(w_44248));
if (truthy(get(v_44244, NM(101), SITE(58486)))) {
(void)({ const Value t90030 = p_44241; ({ const Value t90031[] = {TX(5502), Value(3.2), Value((38.0 + (c2_44249 * 58.0))), Value((s2_44250 * 58.0)), Value((38.0 + (c2_44249 * 89.0))), Value((s2_44250 * 89.0))}; invoke(t90030, NM(48), SITE(58487), t90031, uint32_t(6)); }); });
}
}
if (truthy(get(v_44244, NM(101), SITE(58488)))) {
{
(void)({ const Value t90032[] = {p_44241, get(v_44244, NM(899), SITE(58489)), Value(38.0), Value((-8.0)), Value(34.0), W8_44247, Value(82.0)}; call(num22_43693, undefined, t90032, uint32_t(7)); });
(void)({ const Value t90033 = p_44241; ({ const Value t90034[] = {get(U2_43695, NM(115), SITE(58490)), Value(38.0), Value(18.0), Value(8.6), TX(5498), made(SHAPE(108), {Value(5.0)})}; invoke(t90033, NM(596), SITE(58491), t90034, uint32_t(6)); }); });
(void)({ const Value t90035 = p_44241; ({ const Value t90036[] = {get(v_44244, NM(35), SITE(58492)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t90037 = v_44244; ({ const Value t90038[] = {TX(5188), TX(3897)}; invoke(t90037, NM(239), SITE(58493), t90038, uint32_t(2)); }); }), ({ Obj* t90039 = object(2); copyInto(t90039, DIN3_43697); t90039->put(NM(2462), Value(24.0)); Value{t90039}; })}; invoke(t90035, NM(2507), SITE(58494), t90036, uint32_t(6)); }); });
(void)({ const Value t90042 = listed({listed({Value(4.0), ({ const Value t90040[] = {t_44245, D9_44243}; call(fuel2_43690, undefined, t90040, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t90041[] = {t_44245}; call(water5_43689, undefined, t90041, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t90043[] = {Value(function(w6335, "", 1, {p_44241, clamp52_43686, W8_44247}, 2))}; invoke(t90042, NM(21), SITE(58495), t90043, uint32_t(1)); }); });
}
}
{
Value w_44255 = ({ const Value t90044[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t90045[] = {({ const Value t90046 = get(t_44245, NM(1913), SITE(58496)); !t90046.none() ? t90046 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp52_43686, undefined, t90045, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_43684, undefined, t90044, uint32_t(1)); });
(void)({ const Value t90047 = p_44241; ({ const Value t90048[] = {Value((-100.0)), Value((-8.0)), w_44255, TX(5178), Value(27.0), Value(3.0), TX(5503), Value(6.0)}; invoke(t90047, NM(552), SITE(58497), t90048, uint32_t(8)); }); });
(void)({ const Value t90049 = p_44241; ({ const Value t90050[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1538)}; invoke(t90049, NM(231), SITE(58498), t90050, uint32_t(4)); }); });
(void)({ const Value t90051 = p_44241; ({ const Value t90052[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5296)}; invoke(t90051, NM(47), SITE(58499), t90052, uint32_t(5)); }); });
}
return undefined;
}
// live 2751
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_43686 = c.fn->held_()[0]; const Value volt2_43692 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6];  Value p_44690 = c[0]; Value S37_44691 = c[1]; Value D9_44692 = c[2]; Value v_44693 = c[3]; 
Value t_44694 = get(v_44693, NM(122), SITE(59089)); Value N8_44695 = TX(5677); Value H6_44696 = TX(376);
(void)({ const Value t91100 = listed({({ const Value t91091[] = {Value((num(({ const Value t91092 = get(t_44694, NM(1913), SITE(59090)); truthy(t91092) ? t91092 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_43686, undefined, t91091, uint32_t(3)); }), ({ const Value t91093[] = {t_44694}; call(volt2_43692, undefined, t91093, uint32_t(1)); }), ({ const Value t91094[] = {t_44694, D9_44692}; call(fuel2_43690, undefined, t91094, uint32_t(2)); }), ({ const Value t91095[] = {t_44694}; call(water5_43689, undefined, t91095, uint32_t(1)); }), ({ const Value t91096[] = {Value((num(({ const Value t91097 = get(t_44694, NM(2480), SITE(59091)); truthy(t91097) ? t91097 : Value(0.0); })) / 8.0))}; call(clamp52_43686, undefined, t91096, uint32_t(1)); }), ({ const Value t91098[] = {Value(((num(({ const Value t91099 = get(t_44694, NM(2322), SITE(59092)); !t91099.none() ? t91099 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_43686, undefined, t91098, uint32_t(1)); })}); ({ const Value t91101[] = {Value(function(w6394, "", 2, {p_44690, clk2_43684, clamp52_43686, N8_44695, H6_44696, self}, 2))}; invoke(t91100, NM(21), SITE(59093), t91101, uint32_t(1)); }); });
(void)({ const Value t91102 = p_44690; ({ const Value t91103[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91102, NM(269), SITE(59094), t91103, uint32_t(8)); }); });
(void)({ const Value t91104 = p_44690; ({ const Value t91105[] = {get(v_44693, NM(899), SITE(59095)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t91106 = v_44693; ({ const Value t91107[] = {TX(5679), TX(5680)}; invoke(t91106, NM(239), SITE(59096), t91107, uint32_t(2)); }); }), ({ Obj* t91108 = object(2); copyInto(t91108, SANS3_43698); t91108->put(NM(2462), Value(24.0)); Value{t91108}; })}; invoke(t91104, NM(2507), SITE(59097), t91105, uint32_t(6)); }); });
(void)({ const Value t91109 = p_44690; ({ const Value t91110[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5260), TX(5678), Value(0.6)}; invoke(t91109, NM(269), SITE(59098), t91110, uint32_t(8)); }); });
(void)({ const Value t91111 = p_44690; ({ const Value t91112[] = {get(v_44693, NM(35), SITE(59099)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t91113 = v_44693; ({ const Value t91114[] = {TX(5679), TX(5680)}; invoke(t91113, NM(239), SITE(59100), t91114, uint32_t(2)); }); }), ({ Obj* t91115 = object(2); copyInto(t91115, SANS3_43698); t91115->put(NM(2462), Value(12.0)); Value{t91115}; })}; invoke(t91111, NM(2507), SITE(59101), t91112, uint32_t(6)); }); });
for (Walk t91116(listed({listed({Value((-74.0)), ({ const Value t91118[] = {Value(((-90.0) + (270.0 * num(f6259(v_44693, Value(240.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91118, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t91119 = p_44690; ({ const Value t91120[] = {S37_44691, get(v_44693, NM(0), SITE(59102))}; invoke(t91119, NM(1385), SITE(59103), t91120, uint32_t(2)); }); })})})); t91116.next();) { const Value t91117 = listOf(t91116.now()); Value X_44702 = element(t91117, 0.0); Value w_44703 = element(t91117, 1.0);
{
(void)({ const Value t91121 = p_44690; ({ const Value t91122[] = {X_44702, Value(8.0), w_44703, TX(5207), Value(44.0), Value(3.0), N8_44695, Value(9.0)}; invoke(t91121, NM(552), SITE(59104), t91122, uint32_t(8)); }); });
(void)({ const Value t91123 = p_44690; ({ const Value t91124[] = {X_44702, Value(8.0), Value(6.4), H6_44696}; invoke(t91123, NM(231), SITE(59105), t91124, uint32_t(4)); }); });
(void)({ const Value t91125 = p_44690; ({ const Value t91126[] = {X_44702, Value(8.0), Value(6.4), Value(0.7), TX(5681)}; invoke(t91125, NM(47), SITE(59106), t91126, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3015
Value w6420(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43687 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilT2_43688 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SANS3_43698 = c.fn->held_()[6]; const Value SOFT8_43702 = c.fn->held_()[7]; const Value TOP13_43706 = c.fn->held_()[8]; const Value bodyOf3_43696 = c.fn->held_()[9]; const Value U2_43695 = c.fn->held_()[10];  Value p_44860 = c[0]; Value S37_44861 = c[1]; Value D9_44862 = c[2]; Value v_44863 = c[3]; 
Value t_44864 = get(v_44863, NM(122), SITE(59326)); Value O2_44865 = TX(5203); Value hub2_44866 = TX(5235);
(void)({ const Value t91508 = listed({({ const Value t91504[] = {t_44864}; call(oilP2_43687, undefined, t91504, uint32_t(1)); }), ({ const Value t91505[] = {t_44864, D9_44862}; call(fuel2_43690, undefined, t91505, uint32_t(2)); }), ({ const Value t91506[] = {t_44864}; call(oilT2_43688, undefined, t91506, uint32_t(1)); }), ({ const Value t91507[] = {t_44864}; call(water5_43689, undefined, t91507, uint32_t(1)); })}); ({ const Value t91509[] = {Value(function(w6421, "", 2, {p_44860, clk2_43684, clamp52_43686, O2_44865, hub2_44866, self}, 2))}; invoke(t91508, NM(21), SITE(59327), t91509, uint32_t(1)); }); });
(void)({ const Value t91515 = listed({listed({TX(5473), ({ const Value t91510 = get(v_44863, NM(101), SITE(59328)); !truthy(t91510) ? t91510 : Value(!truthy(get(t_44864, NM(2321), SITE(59329)))); })}), listed({TX(5473), ({ const Value t91513 = ({ const Value t91511 = get(v_44863, NM(101), SITE(59330)); !truthy(t91511) ? t91511 : get(t_44864, NM(2321), SITE(59331)); }); !truthy(t91513) ? t91513 : Value(less(({ const Value t91512 = get(t_44864, NM(2480), SITE(59332)); truthy(t91512) ? t91512 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91514 = get(v_44863, NM(101), SITE(59333)); !truthy(t91514) ? t91514 : Value(!!truthy(get(t_44864, NM(2521), SITE(59334)))); })}), listed({TX(5473), Value(!!truthy(get(t_44864, NM(552), SITE(59335))))})}); ({ const Value t91516[] = {Value(function(w6422, "", 2, {p_44860}, 2))}; invoke(t91515, NM(21), SITE(59336), t91516, uint32_t(1)); }); });
(void)({ const Value t91517 = p_44860; ({ const Value t91518[] = {get(v_44863, NM(35), SITE(59337)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t91519 = v_44863; ({ const Value t91520[] = {TX(5724), TX(5730)}; invoke(t91519, NM(239), SITE(59338), t91520, uint32_t(2)); }); }), ({ Obj* t91521 = object(2); copyInto(t91521, SANS3_43698); t91521->put(NM(2462), Value(14.0)); Value{t91521}; })}; invoke(t91517, NM(2507), SITE(59339), t91518, uint32_t(6)); }); });
(void)f6254(p_44860, get(v_44863, NM(899), SITE(59340)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT8_43702);
for (Walk t91522(listed({listed({Value((-58.0)), ({ const Value t91524[] = {Value(((-128.0) + (256.0 * num(f6259(v_44863, (less(({ const Value t91525 = get(get(D9_44862, NM(930), SITE(59341)), NM(2310), SITE(59342)); truthy(t91525) ? t91525 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44862, TOP13_43706, bodyOf3_43696) : Value(220.0)), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91524, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t91526 = p_44860; ({ const Value t91527[] = {S37_44861, get(v_44863, NM(0), SITE(59343))}; invoke(t91526, NM(1385), SITE(59344), t91527, uint32_t(2)); }); })})})); t91522.next();) { const Value t91523 = listOf(t91522.now()); Value x_44874 = element(t91523, 0.0); Value w_44875 = element(t91523, 1.0);
{
(void)({ const Value t91528 = p_44860; ({ const Value t91529[] = {x_44874, Value((-4.0)), w_44875, TX(5178), Value(46.0), Value(4.2), O2_44865, Value(0.0)}; invoke(t91528, NM(552), SITE(59345), t91529, uint32_t(8)); }); });
(void)({ const Value t91530 = p_44860; ({ const Value t91531[] = {x_44874, Value((-4.0)), Value(9.5), hub2_44866}; invoke(t91530, NM(231), SITE(59346), t91531, uint32_t(4)); }); });
(void)({ const Value t91532 = p_44860; ({ const Value t91533[] = {x_44874, Value((-4.0)), Value(9.5), Value(1.0), TX(5376)}; invoke(t91532, NM(47), SITE(59347), t91533, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3049
Value f6425(Value f3_44887, Value t_44888, Value c2_44889, Value p_44877, Value S37_44878) { 
{ Value r_44890 = f3_44887;
for (; ({ Value t91587 = r_44890; less(t91587, Value((num(t_44888) - 1.0)), 0); }); (void)(r_44890 = add(r_44890, Value(500.0)))) {
(void)({ const Value t91588 = p_44877; ({ const Value t91589[] = {S37_44878, add(r_44890, Value(25.0)), Value(Jmin(num(add(r_44890, Value(475.0))), num(t_44888))), Value(60.5), Value(3.6), c2_44889}; invoke(t91588, NM(901), SITE(59374), t91589, uint32_t(6)); }); });
} }
return undefined;
}
// function 4558
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45567 = c.fn->held_()[0];  Value f3_45572 = c[0]; Value i_45573 = c[1]; 
double x_45574 = (82.0 + (double(i32(num(i_45573)) & i32(1.0)) * 40.0)); double y_45575 = ((-31.0) + (double(i32(num(i_45573)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92806 = p_45567; ({ const Value t92807[] = {Value(x_45574), Value(y_45575), ({ const Value t92808[] = {Value(((-58.0) + (116.0 * num(({ const Value t92809[] = {f3_45572}; call(G.clamp2_96, undefined, t92809, uint32_t(1)); })))))}; call(G.clk_97, undefined, t92808, uint32_t(1)); }), TX(5207), Value(16.0), Value(2.6), TX(5804), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t92806, NM(552), SITE(60178), t92807, uint32_t(9)); }); });
(void)({ const Value t92810 = p_45567; ({ const Value t92811[] = {Value(x_45574), Value(y_45575), Value(3.4), TX(5809)}; invoke(t92810, NM(231), SITE(60179), t92811, uint32_t(4)); }); });
return undefined;
}
// max 5279
Value w6593(const Call& c) { (void)c;     Value r_45846 = c[0]; 
return Value((less(r_45846, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// live 6068
Value w6678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46228 = c[0]; Value S37_46229 = c[1]; Value D9_46230 = c[2]; Value v_46231 = c[3]; 
(void)({ const Value t95053[] = {Value(36.0), Value(function(w6679, "", 2, {v_46231, S37_46229, p_46228, self}, 2))}; call(G.rowOf_135, undefined, t95053, uint32_t(2)); });
(void)({ const Value t95054 = p_46228; ({ const Value t95055[] = {get(v_46231, NM(899), SITE(61598)), Value(88.0), Value((-46.0)), Value(44.0), TX(6239), TX(6240), made(SHAPE(1116), {Value(3.0), Value(84.0)})}; invoke(t95054, NM(2515), SITE(61599), t95055, uint32_t(7)); }); });
(void)({ const Value t95056 = p_46228; ({ const Value t95057[] = {get(v_46231, NM(2516), SITE(61600)), Value(90.0), Value((-10.0)), Value(9.6), TX(6241)}; invoke(t95056, NM(37), SITE(61601), t95057, uint32_t(5)); }); });
(void)({ const Value t95058 = p_46228; ({ const Value t95059[] = {get(v_46231, NM(35), SITE(61602)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95060 = v_46231; ({ const Value t95061[] = {TX(6242), TX(6243)}; invoke(t95060, NM(239), SITE(61603), t95061, uint32_t(2)); }); }), TX(6238), made(SHAPE(1115), {Value(40.0)})}; invoke(t95058, NM(2515), SITE(61604), t95059, uint32_t(7)); }); });
return undefined;
}
// lamps 6774
Value w6742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46568 = c[0]; Value t_46569 = c[1]; Value L3_46570 = c[2]; Value all6_46571 = c[3]; 
bool on13_46572 = less(get(t_46569, NM(1394), SITE(62480)), Value(0.0), 1); Value left_46573 = ({ const Value t96040 = listed({({ const Value t96035 = ({ const Value t96033 = G.DRY_5; ({ const Value t96034[] = {get(get(self, NM(930), SITE(62481)), NM(110), SITE(62482))}; invoke(t96033, NM(57), SITE(62483), t96034, uint32_t(1)); }); }); truthy(t96035) ? t96035 : listed({TX(3837), Value((less(get(t_46569, NM(2480), SITE(62484)), Value(0.7), 0) || less(get(t_46569, NM(2322), SITE(62485)), Value(135.0), 1))), get(G.C_30, NM(1097), SITE(62486))}); }), listed({TX(6322), Value(!truthy(get(t_46569, NM(2321), SITE(62487)))), get(G.C_30, NM(1097), SITE(62488))}), ({ const Value t96038 = ({ const Value t96036 = G.AIR_4; ({ const Value t96037[] = {get(get(self, NM(930), SITE(62489)), NM(110), SITE(62490))}; invoke(t96036, NM(57), SITE(62491), t96037, uint32_t(1)); }); }); truthy(t96038) ? t96038 : listed({TX(5132), Value(less(get(t_46569, NM(2514), SITE(62492)), Value(108.0), 1)), get(G.C_30, NM(1097), SITE(62493))}); }), ({ const bool t96039 = less(get(t_46569, NM(552), SITE(62494)), Value(0.05), 1); !t96039 ? Value(t96039) : listed({TX(6323), Value(true), get(G.C_30, NM(1097), SITE(62495))}); })}); ({ const Value t96041[] = {get(global(NM(154), SITE(62496)), NM(1466), SITE(62497))}; invoke(t96040, NM(52), SITE(62498), t96041, uint32_t(1)); }); }); Value right_46574 = listed({listed({TX(6324), Value(less(get(t_46569, NM(2322), SITE(62499)), Value(50.0), 0)), get(G.C_30, NM(899), SITE(62500))}), listed({TX(5131), ({ const Value t96047 = get(t_46569, NM(2521), SITE(62501)); !t96047.none() ? t96047 : Value(({ Value t96046 = get(t_46569, NM(2379), SITE(62502)); less(t96046, Value(Jmax(0.4, (num(({ const Value t96045 = ({ Value t96043; t96043 = ({ const Value t96044 = get(get(self, NM(930), SITE(62503)), NM(518), SITE(62504)); if (t96044.none()) goto L96042; get(t96044, NM(288), SITE(62505)); }); L96042: t96043; }); truthy(t96045) ? t96045 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(62506))}), listed({TX(6291), Value(less(get(t_46569, NM(1695), SITE(62507)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(62508))})}); double y_46575 = (num(get(L3_46570, NM(1869), SITE(62509))) - 3.5); double gap3_46576 = (less(get(L3_46570, NM(345), SITE(62510)), Value(130.0), 1) ? 7.0 : 5.0); Value few_46577 = ({ const Value t96049 = ({ const bool t96048 = less(get(L3_46570, NM(345), SITE(62511)), Value(84.0), 0); t96048 ? Value(t96048) : get(self, NM(2472), SITE(62512)); }); truthy(t96049) ? t96049 : Value(!!truthy(get(L3_46570, NM(568), SITE(62513)))); });
(void)({ const Value t96051 = ({ const Value t96050[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96050, uint32_t(2)); }); set(x_46568, NM(24), t96051, SITE(62514)); t96051; });
(void)({ const Value t96052 = TX(12); set(x_46568, NM(28), t96052, SITE(62515)); t96052; });
(void)({ const Value t96053 = TX(2431); set(x_46568, NM(1738), t96053, SITE(62516)); t96053; });

Value p_46580 = Value(({ Value t96054 = get(L3_46570, NM(1058), SITE(62517)); (num(t96054) - num(get(L3_46570, NM(345), SITE(62518)))); }));
for (Walk t96055(left_46573); t96055.next();) { Value i_46584 = t96055.now();
if (truthy(({ const double t96056 = f6744(i_46584, p_46580, few_46577, on13_46572, all6_46571, x_46568, y_46575); truthy(t96056) ? Value(t96056) : Value(!truthy(few_46577)); }))) {
(void)(p_46580 = ({ Value t96057 = p_46580; add(t96057, add(f6743(i_46584, x_46568), Value(gap3_46576))); }));
}
}
(void)({ const Value t96058 = p_46580; set(self, NM(2474), t96058, SITE(62519)); t96058; });
(void)(p_46580 = ({ Value t96059 = get(L3_46570, NM(1058), SITE(62520)); add(t96059, get(L3_46570, NM(345), SITE(62521))); }));
for (Walk t96060(({ const Value t96061 = right_46574; invoke(t96061, NM(201), SITE(62522), nullptr, uint32_t(0)); })); t96060.next();) { Value i_46585 = t96060.now();
if (truthy(({ const Value t96066 = ({ const bool t96065 = (!truthy(few_46577) || ({ double t96063 = ({ Value t96062 = p_46580; (num(t96062) - num(f6743(i_46585, x_46568))); }); less(Value(t96063), add(get(self, NM(2474), SITE(62523)), Value(1.0)), 1); })); !t96065 ? Value(t96065) : Value(f6744(i_46585, Value(({ Value t96064 = p_46580; (num(t96064) - num(f6743(i_46585, x_46568))); })), few_46577, on13_46572, all6_46571, x_46568, y_46575)); }); truthy(t96066) ? t96066 : Value(!truthy(few_46577)); }))) {
(void)(p_46580 = Value(({ Value t96067 = p_46580; (num(t96067) - num(add(f6743(i_46585, x_46568), Value(gap3_46576)))); })));
}
}
(void)({ const Value t96068 = p_46580; set(self, NM(2475), t96068, SITE(62524)); t96068; });
return undefined;
}
// large 7398
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value i_46849 = c[0]; 
Value q2_46850 = ({ const Value t96509 = G.mains_182; ({ const Value t96510[] = {i_46849}; invoke(t96509, NM(176), SITE(62894), t96510, uint32_t(1)); }); });
if (!truthy(q2_46850)) {
(void)({ const Value t96511 = G.mains_182; ({ const Value t96512[] = {i_46849, (q2_46850 = ({ const Value t96516 = ({ const Value t96514 = ({ const Value t96513[] = {i_46849}; call(G.norm_181, undefined, t96513, uint32_t(1)); }); ({ const Value t96515[] = {Value(function(w6807, "", 1, {}, 2))}; invoke(t96514, NM(52), SITE(62895), t96515, uint32_t(1)); }); }); ({ const Value t96517[] = {Value(function(w6808, "", 1, {}, 2))}; invoke(t96516, NM(16), SITE(62896), t96517, uint32_t(1)); }); }))}; invoke(t96511, NM(179), SITE(62897), t96512, uint32_t(2)); }); });
}
return q2_46850;
}
// r1 7982
Value w6885(const Call& c) { (void)c;     Value v_47254 = c[0]; 
return Value((Jround((num(v_47254) * 10.0)) / 10.0));
}
// nearOf 8469
Value w6964(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47460 = c[0]; 
return Value(({ double t98119 = ({ double t98118 = G.OURS_228; (t98118 - G.HALF_229); }); (t98119 - num(get(q2_47460, NM(1307), SITE(64433)))); }));
}
// n 9548
Value w7039(const Call& c) { (void)c;     Value r_47953 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99042[] = {Value(4.0)}; call(r_47953, undefined, t99042, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// solid 10871
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48152 = c[0]; 
Value r_48153 = undefined; Value g_48154 = undefined;
if (equal(lengthOf(s2_48152, SITE(65353)), Value(7.0))) {
{
(void)(r_48153 = ({ const Value t99298[] = {({ const Value t99299 = s2_48152; ({ const Value t99300[] = {Value(1.0), Value(3.0)}; invoke(t99299, NM(211), SITE(65355), t99300, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65354)), undefined, t99298, uint32_t(2)); }));
(void)(g_48154 = ({ const Value t99301[] = {({ const Value t99302 = s2_48152; ({ const Value t99303[] = {Value(3.0), Value(5.0)}; invoke(t99302, NM(211), SITE(65357), t99303, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65356)), undefined, t99301, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48152, 0.0), TX(1390)) || (num(({ const Value t99304 = s2_48152; ({ const Value t99305[] = {add(({ const Value t99306 = s2_48152; ({ const Value t99307[] = {TX(1)}; invoke(t99306, NM(1031), SITE(65358), t99307, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99304, NM(211), SITE(65359), t99305, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48155 = ({ const Value t99310 = ({ const Value t99308 = s2_48152; ({ const Value t99309[] = {Value(5.0)}; invoke(t99308, NM(211), SITE(65360), t99309, uint32_t(1)); }); }); ({ const Value t99311[] = {TX(1)}; invoke(t99310, NM(20), SITE(65361), t99311, uint32_t(1)); }); });
(void)(r_48153 = Value(num(element(q2_48155, 0.0))));
(void)(g_48154 = Value(num(element(q2_48155, 1.0))));
}
}
return Value(({ double t99313 = ({ Value t99312 = r_48153; Jmax(num(t99312), num(g_48154)); }); less(Value(t99313), get(G.S4_411, NM(314), SITE(65362)), 2); }));
}
// partOf 11085
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48217 = c[0]; Value b_48218 = c[1]; Value d_48219 = c[2]; Value e_48220 = c[3]; Value f3_48221 = c[4]; 
if (!truthy(G.c_406)) {
return call(f3_48221, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_406, NM(312), SITE(65422)), Value(true))) {
{
Value o_48223 = G.c_406; Value was2_48224 = listed({get(o_48223, NM(2655), SITE(65423)), get(o_48223, NM(2656), SITE(65424)), get(o_48223, NM(2657), SITE(65425)), get(o_48223, NM(2658), SITE(65426))});
(void)({ const Value t99388 = a2_48217; set(o_48223, NM(2655), t99388, SITE(65427)); t99388; });
(void)({ const Value t99389 = b_48218; set(o_48223, NM(2656), t99389, SITE(65428)); t99389; });
(void)({ const Value t99390 = d_48219; set(o_48223, NM(2657), t99390, SITE(65429)); t99390; });
(void)({ const Value t99391 = e_48220; set(o_48223, NM(2658), t99391, SITE(65430)); t99391; });
(void)call(f3_48221, undefined, nullptr, uint32_t(0));
(void)({ const Value t99392 = was2_48224; const Value t99393 = listOf(t99392); ({ const Value t99394 = element(t99393, 0.0); set(o_48223, NM(2655), t99394, SITE(65431)); t99394; }); ({ const Value t99395 = element(t99393, 1.0); set(o_48223, NM(2656), t99395, SITE(65432)); t99395; }); ({ const Value t99396 = element(t99393, 2.0); set(o_48223, NM(2657), t99396, SITE(65433)); t99396; }); ({ const Value t99397 = element(t99393, 3.0); set(o_48223, NM(2658), t99397, SITE(65434)); t99397; }); t99392; });
return undefined;
}
}
Value was_48222 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410});
(void)(G.x0_407 = a2_48217);
(void)(G.y0_408 = b_48218);
(void)(G.x1_409 = d_48219);
(void)(G.y1_410 = e_48220);
(void)call(f3_48221, undefined, nullptr, uint32_t(0));
(void)({ const Value t99398 = was_48222; const Value t99399 = listOf(t99398); G.x0_407 = element(t99399, 0.0); G.y0_408 = element(t99399, 1.0); G.x1_409 = element(t99399, 2.0); G.y1_410 = element(t99399, 3.0); t99398; });
return undefined;
}
// clock 12243
Value w7200(const Call& c) { (void)c;     Value P14_48771 = c[0]; Value a2_48772 = c[1]; Value b_48773 = c[2]; Value r_48774 = c[3]; 
(void)({ const Value t100644 = P14_48771; ({ const Value t100645[] = {a2_48772, b_48773, r_48774, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100644, NM(231), SITE(66357), t100645, uint32_t(4)); }); });
(void)({ const Value t100646 = P14_48771; ({ const Value t100647[] = {listed({listed({listed({a2_48772, b_48773}), listed({a2_48772, add(b_48773, Value((num(r_48774) * 0.7)))})}), listed({listed({a2_48772, b_48773}), listed({add(a2_48772, Value((num(r_48774) * 0.5))), add(b_48773, Value((num(r_48774) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100646, NM(246), SITE(66358), t100647, uint32_t(3)); }); });
return undefined;
}
// paintChurch 12484
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48865 = c[0]; Value kind3_48866 = c[1]; Value G16_48867 = c[2]; Value r_48868 = c[3]; Value seed2_48869 = c[4]; 
return ({ const Value t101009 = P14_48865; ({ const Value t101010[] = {Value(Jmax(0.0, ((num(G16_48867) - num(get(element(G.CHURCH_496, kind3_48866), NM(4), SITE(66507)))) / 2.0))), Value(function(w7220, "", 0, {kind3_48866, P14_48865, r_48868, seed2_48869}, 2))}; invoke(t101009, NM(242), SITE(66508), t101010, uint32_t(2)); }); });
}
// warm2 13120
Value w7278(const Call& c) { (void)c;     Value e_49246 = c[0]; 
return Value(less(get(e_49246, NM(1359), SITE(67126)), Value(0.4), 1));
}
// H6 13575
Value f7306(Value Q2_49378, Value K_49351, Value i_49352) { 
return ({ const Value t102252 = get(K_49351, NM(78), SITE(67350)); ({ const Value t102253[] = {Q2_49378, Value((num(get(i_49352, NM(108), SITE(67351))) - 3.0))}; invoke(t102252, NM(53), SITE(67352), t102253, uint32_t(2)); }); });
}
Value w7306(const Call& c) { (void)c; const Value K_49351 = c.fn->held_()[0]; const Value i_49352 = c.fn->held_()[1]; return Value(f7306(c[0], K_49351, i_49352)); }
// kid 14101
Value w7346(const Call& c) { Globals& G = *now_; (void)c;     Value K_49647 = c[0]; Value i_49648 = c[1]; Value t102948 = c[2]; if (t102948.undef()) t102948 = Value(object()); Value o_49649 = t102948; 
return ({ Obj* t102949 = object(5); copyInto(t102949, ({ const Value t102950 = K_49647; ({ const Value t102951[] = {i_49648}; invoke(t102950, NM(353), SITE(67838), t102951, uint32_t(1)); }); })); t102949->put(NM(135), Value(0.64)); t102949->put(NM(143), Value((less(get(K_49647, NM(332), SITE(67839)), Value(0.4), 1) ? 3.0 : 0.0))); t102949->put(NM(144), element(G.HATS_554, Jmod(std::fabs(num(i_49648)), 5.0))); copyInto(t102949, o_49649); Value{t102949}; });
}
// sledge 14364
Value w7363(const Call& c) { Globals& G = *now_; (void)c;     Value K_49766 = c[0]; Value q2_49767 = c[1]; Value T4_49768 = c[2]; 
const Value t103369 = K_49766; needObject(t103369); Value c2_49769 = get(t103369, NM(128), SITE(68177)); const Value t103370 = T4_49768; needObject(t103370); Value m3_49770 = get(t103370, NM(235), SITE(68178));
{ double j_49771 = 0.0;
for (; (j_49771 < 4.0); (j_49771 = (j_49771 + 1.0))) {
{
double u_49772 = Jmod(num(({ double t103374 = (num(get(K_49766, NM(123), SITE(68179))) / 17.0); add(Value(t103374), ({ const Value t103372 = T4_49768; ({ const Value t103373[] = {Value(j_49771)}; invoke(t103372, NM(126), SITE(68180), t103373, uint32_t(1)); }); })); })), 1.0); double d_49773 = (less(({ const Value t103375 = T4_49768; ({ const Value t103376[] = {Value(9.0)}; invoke(t103375, NM(126), SITE(68181), t103376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_49772 < 0.3)) {
{
double g_49774 = (u_49772 / 0.3); Value X_49775 = ({ Value t103378 = get(q2_49767, NM(77), SITE(68182)); add(t103378, Value((d_49773 * num(({ const Value t103377[] = {Value((-13.0)), Value(13.0), Value((g_49774 * g_49774))}; call(G.mix3_221, undefined, t103377, uint32_t(3)); }))))); }); const Value t103381 = listOf(({ const Value t103379 = T4_49768; ({ const Value t103380[] = {X_49775}; invoke(t103379, NM(53), SITE(68183), t103380, uint32_t(1)); }); })); Value x_49776 = element(t103381, 0.0); Value y_49777 = element(t103381, 1.0);
(void)({ const Value t103384 = ({ const Value t103382 = T4_49768; ({ const Value t103383[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103382, NM(161), SITE(68184), t103383, uint32_t(1)); }); }); set(c2_49769, NM(158), t103384, SITE(68185)); t103384; });
(void)({ const double t103385 = Jmax(1.0, (0.1 * num(m3_49770))); set(c2_49769, NM(162), Value(t103385), SITE(68186)); t103385; });
(void)({ const Value t103386 = c2_49769; invoke(t103386, NM(159), SITE(68187), nullptr, uint32_t(0)); });
(void)({ const Value t103387 = c2_49769; ({ const Value t103388[] = {Value((num(x_49776) - (0.6 * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103387, NM(166), SITE(68188), t103388, uint32_t(2)); }); });
(void)({ const Value t103389 = c2_49769; ({ const Value t103390[] = {add(x_49776, Value((0.6 * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103389, NM(165), SITE(68189), t103390, uint32_t(2)); }); });
(void)({ const Value t103391 = c2_49769; ({ const Value t103392[] = {Value((num(x_49776) - (0.6 * num(m3_49770)))), y_49777}; invoke(t103391, NM(166), SITE(68190), t103392, uint32_t(2)); }); });
(void)({ const Value t103393 = c2_49769; ({ const Value t103394[] = {add(x_49776, Value(((d_49773 * 0.6) * num(m3_49770)))), y_49777}; invoke(t103393, NM(165), SITE(68191), t103394, uint32_t(2)); }); });
(void)({ const Value t103395 = c2_49769; ({ const Value t103396[] = {add(x_49776, Value(((d_49773 * 0.8) * num(m3_49770)))), Value((num(y_49777) - (0.3 * num(m3_49770))))}; invoke(t103395, NM(165), SITE(68192), t103396, uint32_t(2)); }); });
(void)({ const Value t103397 = c2_49769; invoke(t103397, NM(163), SITE(68193), nullptr, uint32_t(0)); });
(void)({ const Value t103398 = K_49766; ({ const Value t103399[] = {X_49775, get(q2_49767, NM(108), SITE(68194)), ({ const Value t103400[] = {K_49766, ({ Value t103401 = get(q2_49767, NM(110), SITE(68195)); add(t103401, Value(j_49771)); }), made(SHAPE(4), {TX(866), Value(d_49773)})}; call(G.kid_555, undefined, t103400, uint32_t(3)); })}; invoke(t103398, NM(125), SITE(68196), t103399, uint32_t(3)); }); });
}
} else {
{
double g_49778 = ((u_49772 - 0.3) / 0.7); Value X_49779 = ({ Value t103403 = get(q2_49767, NM(77), SITE(68197)); add(t103403, Value((d_49773 * num(({ const Value t103402[] = {Value(13.0), Value((-13.0)), Value(g_49778)}; call(G.mix3_221, undefined, t103402, uint32_t(3)); }))))); });
(void)({ const Value t103404 = K_49766; ({ const Value t103405[] = {X_49779, get(q2_49767, NM(108), SITE(68198)), ({ const Value t103406[] = {K_49766, ({ Value t103407 = get(q2_49767, NM(110), SITE(68199)); add(t103407, Value(j_49771)); }), made(SHAPE(1257), {Value((((g_49778 * 26.0) / 0.46) * M_PI)), Value((-d_49773))})}; call(G.kid_555, undefined, t103406, uint32_t(3)); })}; invoke(t103404, NM(125), SITE(68200), t103405, uint32_t(3)); }); });
const Value t103410 = listOf(({ const Value t103408 = T4_49768; ({ const Value t103409[] = {add(X_49779, Value((d_49773 * 1.3)))}; invoke(t103408, NM(53), SITE(68201), t103409, uint32_t(1)); }); })); Value x_49780 = element(t103410, 0.0); Value y_49781 = element(t103410, 1.0);
(void)({ const Value t103413 = ({ const Value t103411 = T4_49768; ({ const Value t103412[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t103411, NM(161), SITE(68202), t103412, uint32_t(1)); }); }); set(c2_49769, NM(158), t103413, SITE(68203)); t103413; });
(void)({ const double t103414 = 1.0; set(c2_49769, NM(162), Value(t103414), SITE(68204)); t103414; });
(void)({ const Value t103415 = c2_49769; invoke(t103415, NM(159), SITE(68205), nullptr, uint32_t(0)); });
(void)({ const Value t103416 = c2_49769; ({ const Value t103417[] = {Value((num(x_49780) - (0.6 * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103416, NM(166), SITE(68206), t103417, uint32_t(2)); }); });
(void)({ const Value t103418 = c2_49769; ({ const Value t103419[] = {add(x_49780, Value((0.6 * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103418, NM(165), SITE(68207), t103419, uint32_t(2)); }); });
(void)({ const Value t103420 = c2_49769; ({ const Value t103421[] = {Value((num(x_49780) - (0.6 * num(m3_49770)))), Value((num(y_49781) - 1.0))}; invoke(t103420, NM(166), SITE(68208), t103421, uint32_t(2)); }); });
(void)({ const Value t103422 = c2_49769; ({ const Value t103423[] = {add(x_49780, Value((0.6 * num(m3_49770)))), Value((num(y_49781) - 1.0))}; invoke(t103422, NM(165), SITE(68209), t103423, uint32_t(2)); }); });
(void)({ const Value t103424 = c2_49769; ({ const Value t103425[] = {Value((num(x_49780) - ((d_49773 * 0.6) * num(m3_49770)))), Value((num(y_49781) - (0.3 * num(m3_49770))))}; invoke(t103424, NM(166), SITE(68210), t103425, uint32_t(2)); }); });
(void)({ const Value t103426 = c2_49769; ({ const Value t103427[] = {Value((num(x_49780) - ((d_49773 * 1.2) * num(m3_49770)))), Value((num(y_49781) - (0.6 * num(m3_49770))))}; invoke(t103426, NM(165), SITE(68211), t103427, uint32_t(2)); }); });
(void)({ const Value t103428 = c2_49769; invoke(t103428, NM(163), SITE(68212), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// fruit 16501
Value w7498(const Call& c) { (void)c;     Value kind3_50878 = c[0]; 
return Value(function(w7499, "", 3, {kind3_50878}, 2));
}
// avenue 16608
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value K_50947 = c[0]; Value l_50948 = c[1]; Value T4_50949 = c[2]; 
const Value t107034 = K_50947; needObject(t107034); Value c2_50950 = get(t107034, NM(128), SITE(70514)); Value css12_50951 = get(t107034, NM(233), SITE(70515)); Value mixc16_50952 = get(t107034, NM(234), SITE(70516)); Value L3_50953 = get(t107034, NM(171), SITE(70517)); const Value t107035 = T4_50949; needObject(t107035); Value m3_50954 = get(t107035, NM(235), SITE(70518)); bool naked_50955 = less(get(K_50947, NM(276), SITE(70519)), Value(0.5), 1);
for (Walk t107036(l_50948); t107036.next();) { Value p_50956 = t107036.now();
{
double h4_50957 = ((13.0 + (4.0 * num(get(p_50956, NM(182), SITE(70520))))) * num(m3_50954)); Value sh3_50958 = ({ Value t107038 = get(get(K_50947, NM(275), SITE(70521)), NM(15), SITE(70522)); element(t107038, double(i32(({ double t107037 = (num(get(p_50956, NM(110), SITE(70523))) * 5.0); (t107037 + double(i32((num(get(p_50956, NM(182), SITE(70524))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_50955) {
{
(void)({ const Value t107045 = ({ const Value t107039[] = {({ const Value t107040[] = {({ const Value t107041 = K_50947; ({ const Value t107042[] = {get(T4_50949, NM(108), SITE(70525)), ({ const Value t107043 = L3_50953; ({ const Value t107044[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t107043, NM(267), SITE(70526), t107044, uint32_t(1)); }); })}; invoke(t107041, NM(284), SITE(70527), t107042, uint32_t(2)); }); }), get(L3_50953, NM(78), SITE(70528)), Value((0.4 * (1.0 - num(get(L3_50953, NM(263), SITE(70529))))))}; call(mixc16_50952, undefined, t107040, uint32_t(3)); })}; call(css12_50951, undefined, t107039, uint32_t(1)); }); set(c2_50950, NM(158), t107045, SITE(70530)); t107045; });
(void)({ const Value t107046 = TX(82); set(c2_50950, NM(157), t107046, SITE(70531)); t107046; });
for (Walk t107047(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t107047.next();) { const Value t107048 = listOf(t107047.now()); Value lo_50961 = element(t107048, 0.0); Value hi_50962 = element(t107048, 1.0); Value thick_50963 = element(t107048, 2.0);
{
(void)({ const Value t107049 = c2_50950; invoke(t107049, NM(159), SITE(70532), nullptr, uint32_t(0)); });
for (Walk t107050(({ Value t107052 = get(get(K_50947, NM(275), SITE(70533)), NM(276), SITE(70534)); element(t107052, Jmod((Jmod(num(get(p_50956, NM(110), SITE(70535))), 6.0) + 6.0), 6.0)); })); t107050.next();) { const Value t107051 = listOf(t107050.now()); Value a2_50964 = element(t107051, 0.0); Value b_50965 = element(t107051, 1.0); Value e_50966 = element(t107051, 2.0); Value g_50967 = element(t107051, 3.0); Value deep4_50968 = element(t107051, 4.0);
if ((less(deep4_50968, lo_50961, 3) && less(deep4_50968, hi_50962, 2))) {
{
(void)({ const Value t107053 = c2_50950; ({ const Value t107054[] = {({ Value t107055 = get(p_50956, NM(7), SITE(70536)); add(t107055, Value((num(a2_50964) * h4_50957))); }), Value(({ Value t107056 = get(p_50956, NM(8), SITE(70537)); (num(t107056) - (num(b_50965) * h4_50957)); }))}; invoke(t107053, NM(166), SITE(70538), t107054, uint32_t(2)); }); });
(void)({ const Value t107057 = c2_50950; ({ const Value t107058[] = {({ Value t107059 = get(p_50956, NM(7), SITE(70539)); add(t107059, Value((num(e_50966) * h4_50957))); }), Value(({ Value t107060 = get(p_50956, NM(8), SITE(70540)); (num(t107060) - (num(g_50967) * h4_50957)); }))}; invoke(t107057, NM(165), SITE(70541), t107058, uint32_t(2)); }); });
}
}
}
(void)({ const double t107061 = Jmax(1.0, (num(thick_50963) * num(m3_50954))); set(c2_50950, NM(162), Value(t107061), SITE(70542)); t107061; });
(void)({ const Value t107062 = c2_50950; invoke(t107062, NM(163), SITE(70543), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107063 = TX(666); set(c2_50950, NM(157), t107063, SITE(70544)); t107063; });
}
} else {
{
(void)({ const Value t107064 = c2_50950; invoke(t107064, NM(159), SITE(70545), nullptr, uint32_t(0)); });
(void)({ const Value t107065 = K_50947; ({ const Value t107066[] = {c2_50950, sh3_50958, get(p_50956, NM(7), SITE(70546)), get(p_50956, NM(8), SITE(70547)), Value(h4_50957)}; invoke(t107065, NM(278), SITE(70548), t107066, uint32_t(5)); }); });
(void)({ const Value t107075 = ({ const Value t107067[] = {({ const Value t107068[] = {({ const Value t107069 = K_50947; ({ const Value t107070[] = {get(T4_50949, NM(108), SITE(70549)), ({ const Value t107071 = L3_50953; ({ const Value t107072[] = {({ const Value t107073[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t107074 = get(K_50947, NM(280), SITE(70550)); (num(t107074) * (0.5 + (0.5 * num(get(p_50956, NM(182), SITE(70551)))))); }))}; call(mixc16_50952, undefined, t107073, uint32_t(3)); })}; invoke(t107071, NM(267), SITE(70552), t107072, uint32_t(1)); }); })}; invoke(t107069, NM(284), SITE(70553), t107070, uint32_t(2)); }); }), get(L3_50953, NM(78), SITE(70554)), Value((0.45 * (1.0 - num(get(L3_50953, NM(263), SITE(70555))))))}; call(mixc16_50952, undefined, t107068, uint32_t(3)); })}; call(css12_50951, undefined, t107067, uint32_t(1)); }); set(c2_50950, NM(25), t107075, SITE(70556)); t107075; });
(void)({ const Value t107076 = c2_50950; invoke(t107076, NM(161), SITE(70557), nullptr, uint32_t(0)); });
(void)({ const Value t107077 = get(T4_50949, NM(239), SITE(70558)); set(c2_50950, NM(158), t107077, SITE(70559)); t107077; });
(void)({ const double t107078 = 0.7; set(c2_50950, NM(162), Value(t107078), SITE(70560)); t107078; });
(void)({ const Value t107079 = c2_50950; invoke(t107079, NM(31), SITE(70561), nullptr, uint32_t(0)); });
(void)({ const Value t107080 = c2_50950; const Value t107082 = get(t107080, NM(45), SITE(70562)); const double t107083 = (num(t107082) * 0.45); set(t107080, NM(45), Value(t107083), SITE(70563)); t107083; });
(void)({ const Value t107084 = c2_50950; invoke(t107084, NM(163), SITE(70564), nullptr, uint32_t(0)); });
(void)({ const Value t107085 = c2_50950; invoke(t107085, NM(38), SITE(70565), nullptr, uint32_t(0)); });
(void)({ const Value t107086 = c2_50950; invoke(t107086, NM(159), SITE(70566), nullptr, uint32_t(0)); });
(void)({ const Value t107087 = K_50947; ({ const Value t107088[] = {c2_50950, sh3_50958, Value((num(get(p_50956, NM(7), SITE(70567))) - (0.02 * h4_50957))), Value((num(get(p_50956, NM(8), SITE(70568))) - (0.26 * h4_50957))), Value((h4_50957 * 0.66))}; invoke(t107087, NM(278), SITE(70569), t107088, uint32_t(5)); }); });
(void)({ const Value t107090 = ({ const Value t107089[] = {G.WHITE2_391, Value((0.055 * num(get(L3_50953, NM(263), SITE(70570)))))}; call(css12_50951, undefined, t107089, uint32_t(2)); }); set(c2_50950, NM(25), t107090, SITE(70571)); t107090; });
(void)({ const Value t107091 = c2_50950; invoke(t107091, NM(161), SITE(70572), nullptr, uint32_t(0)); });
}
}
double w_50959 = (0.34 * num(m3_50954));
(void)({ const Value t107094 = ({ const Value t107092 = T4_50949; ({ const Value t107093[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t107092, NM(161), SITE(70573), t107093, uint32_t(1)); }); }); set(c2_50950, NM(25), t107094, SITE(70574)); t107094; });

(void)f7504(0.0, 4.2, w_50959, c2_50950, p_50956, m3_50954);
(void)({ const Value t107097 = ({ const Value t107095 = T4_50949; ({ const Value t107096[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t107095, NM(161), SITE(70575), t107096, uint32_t(1)); }); }); set(c2_50950, NM(25), t107097, SITE(70576)); t107097; });
(void)f7504(0.4, 1.9, w_50959, c2_50950, p_50956, m3_50954);
}
}
return undefined;
}
// tr 16643
Value f7504(double b0_50969, double b1_50970, double w_50959, Value c2_50950, Value p_50956, Value m3_50954) { 

(void)({ const Value t107098 = c2_50950; invoke(t107098, NM(159), SITE(70577), nullptr, uint32_t(0)); });
(void)({ const Value t107099 = c2_50950; ({ const Value t107100[] = {Value(({ Value t107101 = get(p_50956, NM(7), SITE(70578)); (num(t107101) - f7505(b0_50969, w_50959)); })), Value(({ Value t107102 = get(p_50956, NM(8), SITE(70579)); (num(t107102) - (b0_50969 * num(m3_50954))); }))}; invoke(t107099, NM(166), SITE(70580), t107100, uint32_t(2)); }); });
(void)({ const Value t107103 = c2_50950; ({ const Value t107104[] = {Value(({ Value t107105 = get(p_50956, NM(7), SITE(70581)); (num(t107105) - f7505(b1_50970, w_50959)); })), Value(({ Value t107106 = get(p_50956, NM(8), SITE(70582)); (num(t107106) - (b1_50970 * num(m3_50954))); }))}; invoke(t107103, NM(165), SITE(70583), t107104, uint32_t(2)); }); });
(void)({ const Value t107107 = c2_50950; ({ const Value t107108[] = {({ Value t107109 = get(p_50956, NM(7), SITE(70584)); add(t107109, Value(f7505(b1_50970, w_50959))); }), Value(({ Value t107110 = get(p_50956, NM(8), SITE(70585)); (num(t107110) - (b1_50970 * num(m3_50954))); }))}; invoke(t107107, NM(165), SITE(70586), t107108, uint32_t(2)); }); });
(void)({ const Value t107111 = c2_50950; ({ const Value t107112[] = {({ Value t107113 = get(p_50956, NM(7), SITE(70587)); add(t107113, Value(f7505(b0_50969, w_50959))); }), Value(({ Value t107114 = get(p_50956, NM(8), SITE(70588)); (num(t107114) - (b0_50969 * num(m3_50954))); }))}; invoke(t107111, NM(165), SITE(70589), t107112, uint32_t(2)); }); });
(void)({ const Value t107115 = c2_50950; invoke(t107115, NM(164), SITE(70590), nullptr, uint32_t(0)); });
(void)({ const Value t107116 = c2_50950; invoke(t107116, NM(161), SITE(70591), nullptr, uint32_t(0)); });
return undefined;
}
// near22 16778
Value w7520(const Call& c) { (void)c;     Value K_51062 = c[0]; Value z_51063 = c[1]; 
const Value t107297 = K_51062; needObject(t107297); Value css12_51064 = get(t107297, NM(233), SITE(70681)); Value mixc16_51065 = get(t107297, NM(234), SITE(70682)); Value L3_51066 = get(t107297, NM(171), SITE(70683)); double dark5_51067 = (0.5 * (1.0 - num(get(L3_51066, NM(263), SITE(70684))))); Value mat5_51068 = Value(function(w7521, "mat5", 1, {css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, Value(dark5_51067)}, 2));
(void)({ const Value t107298 = Value(function(w7522, "", 1, {K_51062, mat5_51068, css12_51064, mixc16_51065, z_51063, L3_51066, Value(dark5_51067)}, 2)); set(mat5_51068, NM(262), t107298, SITE(70685)); t107298; });
return mat5_51068;
}
// quayanglers 17879
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value K_51369 = c[0]; Value q2_51370 = c[1]; Value T4_51371 = c[2]; 
Value P14_51372 = f126(K_51369, T4_51371, undefined); Value R3_51373 = ({ const Value t107855 = get(({ Value t107853 = get(K_51369, NM(372), SITE(71056)); element(t107853, get(K_51369, NM(373), SITE(71057))); }), NM(421), SITE(71058)); truthy(t107855) ? t107855 : get(({ Value t107854 = get(K_51369, NM(372), SITE(71059)); element(t107854, get(K_51369, NM(375), SITE(71060))); }), NM(421), SITE(71061)); });
if (((!truthy(({ const Value t107856[] = {K_51369}; call(G.out_640, undefined, t107856, uint32_t(1)); })) || !truthy(R3_51373)) || ({ Value t107859 = ({ const Value t107857 = get(K_51369, NM(78), SITE(71062)); ({ const Value t107858[] = {get(q2_51370, NM(77), SITE(71063)), Value(100.0)}; invoke(t107857, NM(53), SITE(71064), t107858, uint32_t(2)); }); }); less(t107859, add(get(R3_51373, NM(422), SITE(71065)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_51375 = 0.0;
for (; (e_51375 < 3.0); (e_51375 = (e_51375 + 1.0))) {
{
double a2_51376 = ((e_51375 - 1.0) * 4.4);
(void)({ const Value t107861[] = {K_51369, q2_51370, Value(a2_51376), made(SHAPE(1292), {(truthy(double(i32(e_51375) & i32(1.0))) ? TX(657) : TX(866)), TX(51), Value((-1.0)), Value((1.0 + double(i32(e_51375) & i32(1.0)))), ({ Value t107862 = listed({TX(381), TX(6594), TX(1058)}); element(t107862, e_51375); })}), Value(e_51375)}; call(G.one2_642, undefined, t107861, uint32_t(5)); });
(void)({ const Value t107863 = P14_51372; ({ const Value t107864[] = {listed({listed({listed({Value((a2_51376 - 0.4)), Value(0.9)}), listed({Value((a2_51376 - 2.4)), Value(3.1)}), listed({Value((a2_51376 - 3.6)), Value(3.4)})})}), get(P14_51372, NM(239), SITE(71066)), Value(0.9)}; invoke(t107863, NM(246), SITE(71067), t107864, uint32_t(3)); }); });
(void)({ const Value t107865 = P14_51372; ({ const Value t107866[] = {Value((a2_51376 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t107865, NM(82), SITE(71068), t107866, uint32_t(5)); }); });
}
} }
const Value t107867 = K_51369; needObject(t107867); Value c2_51374 = get(t107867, NM(128), SITE(71069));
(void)({ const Value t107868 = c2_51374; invoke(t107868, NM(159), SITE(71070), nullptr, uint32_t(0)); });
{ double e_51377 = 0.0;
for (; (e_51377 < 4.0); (e_51377 = (e_51377 + 1.0))) {
(void)({ const Value t107870 = K_51369; ({ const Value t107871[] = {c2_51374, ({ const Value t107872 = P14_51372; ({ const Value t107873[] = {Value((std::sin(({ double t107874 = (num(get(K_51369, NM(123), SITE(71071))) * 0.5); (t107874 + (e_51377 * 2.0)); })) * 6.0))}; invoke(t107872, NM(83), SITE(71072), t107873, uint32_t(1)); }); }), ({ const Value t107875 = P14_51372; ({ const Value t107876[] = {Value((6.0 + (1.5 * std::sin(({ double t107877 = (num(get(K_51369, NM(123), SITE(71073))) * 0.8); (t107877 + e_51377); })))))}; invoke(t107875, NM(241), SITE(71074), t107876, uint32_t(1)); }); }), Value((0.55 * num(get(P14_51372, NM(235), SITE(71075))))), Value(({ double t107878 = (num(get(K_51369, NM(123), SITE(71076))) * 19.0); (t107878 + e_51377); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t107870, NM(1483), SITE(71077), t107871, uint32_t(8)); }); });
} }
(void)({ const Value t107879 = get(T4_51371, NM(239), SITE(71078)); set(c2_51374, NM(158), t107879, SITE(71079)); t107879; });
(void)({ const double t107880 = 1.1; set(c2_51374, NM(162), Value(t107880), SITE(71080)); t107880; });
(void)({ const Value t107881 = c2_51374; invoke(t107881, NM(163), SITE(71081), nullptr, uint32_t(0)); });
return undefined;
}
// wait 20809
Value w7740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51966 = c[0]; 
return Value(({ Value t109346 = get(q2_51966, NM(1549), SITE(71951)); (num(t109346) - ({ double t109345 = (num(({ const Value t109343 = get(q2_51966, NM(2443), SITE(71952)); truthy(t109343) ? t109343 : get(q2_51966, NM(1549), SITE(71953)); })) * 0.9); (t109345 * std::log((1.0 - (0.97 * num(({ const Value t109344 = self; invoke(t109344, NM(1269), SITE(71954), nullptr, uint32_t(0)); })))))); })); }));
}
// edge 22468
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52736 = c[0]; Value side7_52737 = c[1]; 
Value T4_52738 = get(self, NM(830), SITE(74074)); Value h4_52739 = ({ const Value t111345[] = {o_52736}; call(G.halfOf_798, undefined, t111345, uint32_t(1)); });
double free4_52740 = 9.0;
{ double k_52742 = 0.0;
for (; (k_52742 < 5.0); (k_52742 = (k_52742 + 1.0))) {
(void)(free4_52740 = ({ double t111352 = free4_52740; Jmin(t111352, num((truthy(get(T4_52738, NM(289), SITE(74080))) ? ({ const Value t111347 = get(T4_52738, NM(289), SITE(74075)); ({ const Value t111348[] = {({ Value t111351 = get(o_52736, NM(77), SITE(74076)); add(t111351, Value((({ double t111350 = ({ double t111349 = k_52742; (t111349 * num(get(o_52736, NM(167), SITE(74077)))); }); (t111350 * num(get(o_52736, NM(114), SITE(74078)))); }) * 0.7))); }), side7_52737}; invoke(t111347, NM(1291), SITE(74079), t111348, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52741 = ({ const Value t111353 = get(T4_52738, NM(4), SITE(74081)); ({ const Value t111354[] = {get(o_52736, NM(77), SITE(74082))}; invoke(t111353, NM(116), SITE(74083), t111354, uint32_t(1)); }); });
return (less(side7_52737, Value(0.0), 1) ? add(Value(({ Value t111356 = ({ const Value t111355[] = {q2_52741}; call(G.nearOf_237, undefined, t111355, uint32_t(1)); }); (num(t111356) - free4_52740); })), h4_52739) : Value((num(({ Value t111358 = ({ const Value t111357[] = {q2_52741}; call(G.farOf_238, undefined, t111357, uint32_t(1)); }); add(t111358, Value(free4_52740)); })) - num(h4_52739))));
}
// function 22504
Value w7901(const Call& c) { (void)c;   const Value o_52764 = c.fn->held_()[0];  Value q2_52771 = c[0]; 
return Value((((!equal(q2_52771, o_52764) && ({ Value t111430 = get(q2_52771, NM(114), SITE(74133)); equal(t111430, get(o_52764, NM(114), SITE(74134))); })) && !truthy(get(q2_52771, NM(523), SITE(74135)))) && ({ double t111433 = std::fabs(({ Value t111431 = get(q2_52771, NM(77), SITE(74136)); (num(t111431) - num(get(o_52764, NM(77), SITE(74137)))); })); (t111433 < ((num(({ Value t111432 = get(q2_52771, NM(58), SITE(74138)); add(t111432, get(o_52764, NM(58), SITE(74139))); })) / 2.0) + 3.0)); })));
}
// soonAt 23234
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value y_53124 = c[0]; Value u_53125 = c[1]; Value to_53126 = c[2]; Value rate_53127 = c[3]; Value t_53128 = c[4]; 
double a2_53129 = Jmin(num(t_53128), 0.3); Value x_53130 = add(y_53124, Value((num(u_53125) * a2_53129))); double r_53131 = (num(rate_53127) * (num(t_53128) - a2_53129));
return add(x_53130, ({ const Value t112495[] = {Value((num(to_53126) - num(x_53130))), Value((-r_53131)), Value(r_53131)}; call(G.clamp4_220, undefined, t112495, uint32_t(3)); }));
}
// slow 23245
Value w7958(const Call& c) { (void)c;     Value q2_53134 = c[0]; 
return Value(equal(get(q2_53134, NM(135), SITE(75272)), TX(1969)));
}
// tick 23937
Value w8014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53439 = c[0]; Value s2_53440 = c[1]; Value v_53441 = c[2]; Value here3_53442 = c[3]; Value moto2_53443 = c[4]; Value flow2_53444 = c[5]; Value R3_53445 = c[6]; Value back5_53446 = c[7]; Value st4_53447 = c[8]; Value calm2_53448 = c[9]; 
(void)({ const Value t113480 = s2_53440; set(self, NM(77), t113480, SITE(76419)); t113480; });
(void)({ const Value t113481 = v_53441; set(self, NM(167), t113481, SITE(76420)); t113481; });
(void)({ const Value t113482 = dt_53439; set(self, NM(2753), t113482, SITE(76421)); t113482; });
(void)({ const Value t113483 = get(st4_53447, NM(56), SITE(76422)); set(self, NM(56), t113483, SITE(76423)); t113483; });
(void)({ const bool t113484 = equal(get(st4_53447, NM(56), SITE(76424)), Value(15.0)); set(self, NM(593), Value(t113484), SITE(76425)); t113484; });
Value w_53449 = get(self, NM(4), SITE(76426)); Value W8_53450 = get(self, NM(80), SITE(76427)); Value u0_53451 = ({ const Value t113485 = self; ({ const Value t113486[] = {here3_53442}; invoke(t113485, NM(1943), SITE(76428), t113486, uint32_t(1)); }); }); bool idler_53452 = (!truthy(get(st4_53447, NM(854), SITE(76429))) && less(v_53441, Value(3.0), 0)); Value hold4_53453 = ({ const Value t113488 = get(here3_53442, NM(453), SITE(76430)); truthy(t113488) ? t113488 : get(({ Value t113487 = get(get(w_53449, NM(78), SITE(76431)), NM(392), SITE(76432)); element(t113487, get(here3_53442, NM(376), SITE(76433))); }), NM(417), SITE(76434)); }); double me_53454 = (num(get(self, NM(58), SITE(76435))) / 2.0); Value l_53455 = get(self, NM(183), SITE(76436));
(void)({ const Value t113489 = ((!truthy(get(st4_53447, NM(854), SITE(76437))) && ((less(get(self, NM(924), SITE(76438)), Value((-0.6)), 1) || less(get(self, NM(1462), SITE(76439)), Value(0.0), 3)) || less(v_53441, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2789), t113489, SITE(76440)); t113489; });
(void)({ const bool t113492 = (less(get(self, NM(924), SITE(76441)), Value(((std::fabs(num(v_53441)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t113490 = get(self, NM(1194), SITE(76442)); ({ const Value t113491[] = {s2_53440}; invoke(t113490, NM(2798), SITE(76443), t113491, uint32_t(1)); }); }))); set(self, NM(1587), Value(t113492), SITE(76444)); t113492; });
bool inLane2_53456 = (!truthy(get(st4_53447, NM(854), SITE(76445))) && less(get(self, NM(924), SITE(76446)), Value((-0.6)), 1));
(void)({ const Value t113499 = ({ const Value t113498 = ({ Value t113494; t113494 = ({ const Value t113495 = w_53449; const Value t113496 = get(t113495, NM(2729), SITE(76447)); if (t113496.none()) goto L113493; ({ const Value t113497[] = {Value(((num(s2_53440) - num(back5_53446)) - 300.0)), add(add(s2_53440, R3_53445), Value(300.0))}; call(t113496, t113495, t113497, uint32_t(2)); }); }); L113493: t113494; }); truthy(t113498) ? t113498 : Value(array()); }); set(self, NM(2729), t113499, SITE(76448)); t113499; });
{
Value shut3_53464 = ({ Value t113501; t113501 = ({ const Value t113502 = get(w_53449, NM(78), SITE(76449)); const Value t113503 = get(t113502, NM(2732), SITE(76450)); if (t113503.none()) goto L113500; ({ const Value t113504[] = {w_53449, dt_53439, made(SHAPE(1357), {s2_53440, v_53441, get(self, NM(58), SITE(76451))}), l_53455}; call(t113503, t113502, t113504, uint32_t(4)); }); }); L113500: t113501; });
if (truthy(({ Value t113506; t113506 = ({ const Value t113507 = shut3_53464; if (t113507.none()) goto L113505; lengthOf(t113507, SITE(76452)); }); L113505: t113506; }))) {
(void)({ const Value t113509 = ({ Arr* t113508 = array(2); spread(t113508, get(self, NM(2729), SITE(76453))); spread(t113508, shut3_53464); Value{t113508}; }); set(self, NM(2729), t113509, SITE(76454)); t113509; });
}
Value red_53465 = ({ const Value t113510 = get(self, NM(72), SITE(76455)); ({ const Value t113511[] = {s2_53440, back5_53446, add(R3_53445, Value(120.0)), get(self, NM(123), SITE(76456))}; invoke(t113510, NM(2732), SITE(76457), t113511, uint32_t(4)); }); });
if (truthy(lengthOf(red_53465, SITE(76458)))) {
(void)({ const Value t113513 = ({ Arr* t113512 = array(2); spread(t113512, get(self, NM(2729), SITE(76459))); spread(t113512, red_53465); Value{t113512}; }); set(self, NM(2729), t113513, SITE(76460)); t113513; });
}
}
bool pass2_53457 = false;
for (Walk t113514(l_53455); t113514.next();) { Value o_53466 = t113514.now();
if (((((less(get(o_53466, NM(114), SITE(76461)), Value(0.0), 1) && !truthy(get(o_53466, NM(523), SITE(76462)))) && ({ Value t113515 = get(o_53466, NM(77), SITE(76463)); less(t113515, Value((num(s2_53440) - 8.0)), 1); })) && less(v_53441, add(get(o_53466, NM(167), SITE(76464)), Value(0.5)), 1)) && (({ double t113516 = (num(get(o_53466, NM(77), SITE(76465))) - num(s2_53440)); (t113516 / (num(v_53441) - num(get(o_53466, NM(167), SITE(76466))))); }) < 9.0))) {
(void)(pass2_53457 = true);
}
}
Value cross5_53458 = ({ const Value t113519 = ({ const Value t113517 = w_53449; ({ const Value t113518[] = {s2_53440}; invoke(t113517, NM(116), SITE(76467), t113518, uint32_t(1)); }); }); set(self, NM(467), t113519, SITE(76468)); t113519; }); Value N1_53459 = ({ const Value t113521 = ({ const Value t113520[] = {cross5_53458, Value(1.0)}; call(G.lanesOf_239, undefined, t113520, uint32_t(2)); }); set(self, NM(1392), t113521, SITE(76469)); t113521; }); bool multi_53460 = (Jmin(num(N1_53459), num(get(({ const Value t113522 = W8_53450; ({ const Value t113523[] = {add(add(s2_53440, Value(60.0)), Value((Jmax(0.0, num(v_53441)) * 4.0)))}; invoke(t113522, NM(53), SITE(76470), t113523, uint32_t(1)); }); }), NM(115), SITE(76471)))) > 1.0); Value near13_53461 = ({ const bool t113524 = (!truthy(get(get(self, NM(552), SITE(76472)), NM(101), SITE(76473))) && ((less(get(self, NM(924), SITE(76474)), Value(0.05), 1) && less(N1_53459, Value(2.0), 0)) || (pass2_53457 && less(N1_53459, Value(2.0), 0)))); t113524 ? Value(t113524) : get(get(self, NM(1194), SITE(76475)), NM(2716), SITE(76476)); });
(void)({ moto2_53443; undefined; });
if (less(flow2_53444, Value(0.0), 1)) {
{
double lone2_53467 = ((((less(({ const Value t113525 = get(st4_53447, NM(60), SITE(76477)); !t113525.none() ? t113525 : Value(1.0); }), Value(1.0), 1) && less(v_53441, Value(3.0), 1)) && !truthy(get(st4_53447, NM(854), SITE(76478)))) && !truthy(({ const Value t113526 = l_53455; ({ const Value t113527[] = {Value(function(w8015, "", 1, {s2_53440}, 2))}; invoke(t113526, NM(55), SITE(76479), t113527, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t113530 = ({ const Value t113528 = self; invoke(t113528, NM(1269), SITE(76480), nullptr, uint32_t(0)); }); less(t113530, Value(((({ double t113529 = (num(flow2_53444) / num(u0_53451)); (t113529 * Jmax(4.0, num(add(u0_53451, v_53441)))); }) * num(dt_53439)) * lone2_53467)), 0); }) && !truthy(near13_53461)) && !truthy(get(get(self, NM(1194), SITE(76481)), NM(2378), SITE(76482))))) {
(void)({ const Value t113531 = self; ({ const Value t113532[] = {add(s2_53440, R3_53445), Value((-1.0)), ({ const Value t113533 = w_53449; ({ const Value t113534[] = {add(s2_53440, R3_53445), Value(0.0)}; invoke(t113533, NM(53), SITE(76483), t113534, uint32_t(2)); }); }), Value(0.0), get(st4_53447, NM(1393), SITE(76484))}; invoke(t113531, NM(232), SITE(76485), t113532, uint32_t(5)); }); });
}
if (({ Value t113536 = ({ const Value t113535 = self; invoke(t113535, NM(1269), SITE(76486), nullptr, uint32_t(0)); }); less(t113536, Value((((num(flow2_53444) / num(u0_53451)) * 45.0) * num(dt_53439))), 0); })) {
{
Value who4_53469 = ({ const Value t113537 = self; ({ const Value t113538[] = {here3_53442}; invoke(t113537, NM(919), SITE(76487), t113538, uint32_t(1)); }); }); Value was_53470 = lengthOf(l_53455, SITE(76488)); bool ahead3_53471 = (less(v_53441, Value(1.0), 1) && less(({ const Value t113539 = self; invoke(t113539, NM(1269), SITE(76489), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_53472 = (ahead3_53471 ? add(s2_53440, R3_53445) : Value(((num(s2_53440) - num(back5_53446)) + 20.0))); Value p_53473 = (ahead3_53471 ? ({ const Value t113540 = w_53449; ({ const Value t113541[] = {at14_53472, Value(0.0)}; invoke(t113540, NM(53), SITE(76490), t113541, uint32_t(2)); }); }) : here3_53442);
if ((!ahead3_53471 || !truthy(lengthOf(({ const Value t113542 = w_53449; ({ const Value t113543[] = {Value((num(at14_53472) - 200.0)), add(at14_53472, Value(200.0)), TX(40)}; invoke(t113542, NM(74), SITE(76491), t113543, uint32_t(3)); }); }), SITE(76492))))) {
{
Value o_53474 = ({ const Value t113544 = self; ({ const Value t113545[] = {at14_53472, Value(1.0), p_53473, Value(0.0), get(st4_53447, NM(1393), SITE(76493)), who4_53469}; invoke(t113544, NM(232), SITE(76494), t113545, uint32_t(6)); }); });
if (truthy(o_53474)) {
{
double d_53475 = (num(get(o_53474, NM(167), SITE(76495))) - num(v_53441)); double soft9_53476 = ((d_53475 < 0.0) ? (truthy(get(get(self, NM(1194), SITE(76496)), NM(2715), SITE(76497))) ? 0.0 : (14.0 * (1.0 - std::exp((d_53475 / 14.0))))) : Jmin(45.0, d_53475));
if (truthy(({ const bool t113552 = (!(ahead3_53471 == (d_53475 < 0.0)) || ({ Value t113549 = ({ const Value t113546 = self; invoke(t113546, NM(1269), SITE(76498), nullptr, uint32_t(0)); }); less(t113549, Value(({ double t113548 = ({ double t113547 = ((soft9_53476 / 45.0) * num(u0_53451)); (t113547 / Jmax(3.0, num(get(o_53474, NM(167), SITE(76499))))); }); (t113548 * (less(v_53441, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t113552 ? Value(t113552) : ({ const Value t113550 = get(self, NM(1876), SITE(76500)); ({ const Value t113551[] = {Value(ahead3_53471)}; invoke(t113550, NM(863), SITE(76501), t113551, uint32_t(1)); }); }); }))) {
(void)({ const Value t113553 = was_53470; set(l_53455, NM(54), t113553, SITE(76502)); t113553; });
} else {
if ((d_53475 > 14.0)) {
{
(void)({ const Value t113554 = was_53470; set(l_53455, NM(54), t113554, SITE(76503)); t113554; });
(void)({ const double t113555 = (num(s2_53440) - (40.0 + (d_53475 * 9.0))); set(o_53474, NM(77), Value(t113555), SITE(76504)); t113555; });
(void)({ const double t113556 = (90.0 + (d_53475 * 9.0)); set(o_53474, NM(337), Value(t113556), SITE(76505)); t113556; });
if (truthy(({ const Value t113557 = self; ({ const Value t113558[] = {o_53474}; invoke(t113557, NM(2749), SITE(76506), t113558, uint32_t(1)); }); }))) {
(void)({ const Value t113559 = l_53455; ({ const Value t113560[] = {o_53474}; invoke(t113559, NM(2), SITE(76507), t113560, uint32_t(1)); }); });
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
if (!truthy(calm2_53448)) {
(void)({ const Value t113561 = get(self, NM(1194), SITE(76508)); ({ const Value t113562[] = {dt_53439, s2_53440, v_53441, here3_53442, st4_53447}; invoke(t113561, NM(397), SITE(76509), t113562, uint32_t(5)); }); });
}
{ double i_53477 = (num(lengthOf(l_53455, SITE(76510))) - 1.0);
for (; (i_53477 >= 0.0); (i_53477 = (i_53477 - 1.0))) {
{
Value o_53478 = element(l_53455, i_53477); double d_53479 = (num(get(o_53478, NM(77), SITE(76511))) - num(s2_53440));
if (truthy(get(o_53478, NM(523), SITE(76512)))) {
{
if ((std::fabs(d_53479) > 1100.0)) {
(void)({ const Value t113564 = l_53455; ({ const Value t113565[] = {Value(i_53477), Value(1.0)}; invoke(t113564, NM(318), SITE(76513), t113565, uint32_t(2)); }); });
}
continue;
}
}
if (((d_53479 > ({ Value t113567 = add(R3_53445, Value(60.0)); Jmax(num(t113567), num(({ const Value t113566 = get(o_53478, NM(337), SITE(76514)); truthy(t113566) ? t113566 : Value(0.0); }))); })) || (d_53479 < (-Jmax(num(back5_53446), num(({ const Value t113568 = get(o_53478, NM(337), SITE(76515)); truthy(t113568) ? t113568 : Value(0.0); }))))))) {
{
(void)({ const Value t113569 = l_53455; ({ const Value t113570[] = {Value(i_53477), Value(1.0)}; invoke(t113569, NM(318), SITE(76516), t113570, uint32_t(2)); }); });
(void)({ const Value t113571 = get(self, NM(928), SITE(76517)); ({ const Value t113572[] = {o_53478}; invoke(t113571, NM(2), SITE(76518), t113572, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(928), SITE(76519)), SITE(76520)), Value(12.0), 1)) {
(void)({ const Value t113573 = get(self, NM(928), SITE(76521)); invoke(t113573, NM(242), SITE(76522), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_53448)) {
(void)({ const Value t113574 = get(self, NM(1876), SITE(76523)); ({ const Value t113575[] = {o_53478}; invoke(t113574, NM(638), SITE(76524), t113575, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_53478, NM(1997), SITE(76525))) && (std::fabs(d_53479) < G.MET_783))) {
(void)({ const bool t113576 = true; set(o_53478, NM(1997), Value(t113576), SITE(76526)); t113576; });
}
Value p_53480 = ({ const Value t113577 = W8_53450; ({ const Value t113578[] = {get(o_53478, NM(77), SITE(76527))}; invoke(t113577, NM(53), SITE(76528), t113578, uint32_t(1)); }); }); Value q2_53481 = ({ const Value t113579 = w_53449; ({ const Value t113580[] = {get(o_53478, NM(77), SITE(76529))}; invoke(t113579, NM(116), SITE(76530), t113580, uint32_t(1)); }); }); double dm_53482 = ({ Value t113581 = get(get(o_53478, NM(554), SITE(76531)), NM(235), SITE(76532)); (num(t113581) - num(get(q2_53481, NM(235), SITE(76533)))); }); Value N8_53483 = ({ const Value t113582[] = {q2_53481, get(o_53478, NM(114), SITE(76534))}; call(G.lanesOf_239, undefined, t113582, uint32_t(2)); }); bool m3_53484 = less(N8_53483, Value(1.0), 1);
if (truthy(({ const double t113583 = dm_53482; !truthy(t113583) ? Value(t113583) : Value(less(get(o_53478, NM(114), SITE(76535)), Value(0.0), 0)); }))) {
{
(void)({ const Value t113584 = o_53478; const Value t113586 = get(t113584, NM(53), SITE(76536)); const Value t113587 = add(t113586, Value(dm_53482)); set(t113584, NM(53), t113587, SITE(76537)); t113587; });
if (truthy(({ const Value t113589 = ({ const Value t113588 = get(o_53478, NM(519), SITE(76538)); !truthy(t113588) ? t113588 : Value(!truthy(get(o_53478, NM(2737), SITE(76539)))); }); !truthy(t113589) ? t113589 : Value(less(get(o_53478, NM(53), SITE(76540)), Value((-1.0)), 1)); }))) {
(void)({ const double t113590 = Jmax((-1.0), (num(get(o_53478, NM(53), SITE(76541))) - dm_53482)); set(o_53478, NM(53), Value(t113590), SITE(76542)); t113590; });
}
if (({ Value t113591 = get(o_53478, NM(504), SITE(76543)); !equal(t113591, ({ 0.0; undefined; })); })) {
(void)({ const Value t113592 = o_53478; const Value t113594 = get(t113592, NM(504), SITE(76544)); const Value t113595 = add(t113594, Value(dm_53482)); set(t113592, NM(504), t113595, SITE(76545)); t113595; });
}
}
}
(void)({ const Value t113596 = q2_53481; set(o_53478, NM(554), t113596, SITE(76546)); t113596; });
(void)({ const Value t113597 = o_53478; const Value t113599 = get(t113597, NM(1136), SITE(76547)); const Value t113600 = add(t113599, dt_53439); set(t113597, NM(1136), t113600, SITE(76548)); t113600; });
(void)({ const Value t113601 = o_53478; const Value t113603 = get(t113601, NM(2302), SITE(76549)); const Value t113604 = add(t113603, dt_53439); set(t113601, NM(2302), t113604, SITE(76550)); t113604; });
if ((({ const Value t113605 = o_53478; const Value t113607 = get(t113605, NM(2411), SITE(76551)); const double t113608 = (num(t113607) - num(dt_53439)); set(t113605, NM(2411), Value(t113608), SITE(76552)); t113608; }) <= 0.0)) {
{
(void)({ const Value t113609 = o_53478; const Value t113611 = get(t113609, NM(2411), SITE(76553)); const Value t113612 = add(t113611, Value(0.3)); set(t113609, NM(2411), t113612, SITE(76554)); t113612; });
(void)({ const Value t113615 = ({ const Value t113613 = self; ({ const Value t113614[] = {o_53478, p_53480}; invoke(t113613, NM(1396), SITE(76555), t113614, uint32_t(2)); }); }); set(o_53478, NM(2313), t113615, SITE(76556)); t113615; });
if (truthy(({ const Value t113621 = ({ const Value t113620 = ({ const Value t113619 = ({ const Value t113618 = ({ const Value t113617 = ({ const bool t113616 = less(get(o_53478, NM(1136), SITE(76557)), Value(0.2), 0); !t113616 ? Value(t113616) : get(p_53480, NM(468), SITE(76558)); }); !truthy(t113617) ? t113617 : Value(less(get(o_53478, NM(114), SITE(76559)), Value(0.0), 1)); }); !truthy(t113618) ? t113618 : Value(less(get(o_53478, NM(77), SITE(76560)), s2_53440, 0)); }); !truthy(t113619) ? t113619 : Value(!truthy(get(o_53478, NM(1194), SITE(76561)))); }); !truthy(t113620) ? t113620 : Value(!truthy(get(o_53478, NM(578), SITE(76562)))); }); !truthy(t113621) ? t113621 : Value(!truthy(get(o_53478, NM(2699), SITE(76563)))); }))) {
(void)({ const double t113623 = ({ Value t113622 = get(o_53478, NM(167), SITE(76564)); Jmin(num(t113622), num(get(o_53478, NM(2313), SITE(76565)))); }); set(o_53478, NM(167), Value(t113623), SITE(76566)); t113623; });
}
(void)({ const double t113624 = G.FAR2_822; set(o_53478, NM(2725), Value(t113624), SITE(76567)); t113624; });
Value b_53515 = get(o_53478, NM(600), SITE(76568)); double far7_53516 = (({ double t113627 = ({ double t113626 = ({ Value t113625 = get(o_53478, NM(167), SITE(76569)); (num(t113625) * num(get(o_53478, NM(167), SITE(76570)))); }); (t113626 / (2.0 * num(b_53515))); }); (t113627 + (num(get(o_53478, NM(167), SITE(76571))) * 2.0)); }) + 40.0); double n3_53517 = Jmin(90.0, std::ceil((far7_53516 / G.STEP_767)));
Value best2_53518 = add(get(o_53478, NM(167), SITE(76572)), Value(9.0));
{ double k_53519 = 1.0;
for (; (k_53519 <= n3_53517); (k_53519 = (k_53519 + 1.0))) {
{
Value q3_53520 = ({ const Value t113629 = W8_53450; ({ const Value t113630[] = {Value(({ Value t113633 = add(({ Value t113632 = get(p_53480, NM(135), SITE(76573)); add(t113632, Value(({ double t113631 = k_53519; (t113631 * num(get(o_53478, NM(114), SITE(76574)))); }))); }), Value(0.5)); (num(t113633) * G.STEP_767); }))}; invoke(t113629, NM(53), SITE(76575), t113630, uint32_t(1)); }); }); Value x_53521 = ({ const Value t113634 = self; ({ const Value t113635[] = {o_53478, q3_53520}; invoke(t113634, NM(1396), SITE(76576), t113635, uint32_t(2)); }); });
if (less(x_53521, Value((num(get(o_53478, NM(2313), SITE(76577))) - 0.2)), 0)) {
{
double dist_53522 = Jmax(0.0, (({ double t113641 = ({ double t113636 = (k_53519 - 0.5); (t113636 * G.STEP_767); }); (t113641 - ({ double t113640 = ({ Value t113637 = get(o_53478, NM(77), SITE(76578)); (num(t113637) * num(get(o_53478, NM(114), SITE(76579)))); }); (t113640 - ({ double t113639 = ({ Value t113638 = add(get(p_53480, NM(135), SITE(76580)), Value(0.5)); (num(t113638) * G.STEP_767); }); (t113639 * num(get(o_53478, NM(114), SITE(76581)))); })); })); }) - 14.0)); double va_53523 = std::sqrt(({ double t113642 = (num(x_53521) * num(x_53521)); (t113642 + ((2.0 * num(b_53515)) * dist_53522)); }));
if (less(Value(va_53523), best2_53518, 0)) {
{
(void)(best2_53518 = Value(va_53523));
(void)({ const Value t113643 = x_53521; set(o_53478, NM(2725), t113643, SITE(76582)); t113643; });
(void)({ const Value t113645 = ({ Value t113644 = get(o_53478, NM(77), SITE(76583)); add(t113644, Value((num(get(o_53478, NM(114), SITE(76584))) * dist_53522))); }); set(o_53478, NM(2726), t113645, SITE(76585)); t113645; });
}
}
}
}
}
} }
{
Value E2_53524 = N8_53483;
if (m3_53484) {
for (Walk t113646(listed({Value(60.0), Value((150.0 + (num(get(o_53478, NM(167), SITE(76586))) * 2.0))), Value((170.0 + (num(get(o_53478, NM(167), SITE(76587))) * 7.0)))})); t113646.next();) { Value a3_53525 = t113646.now();
{
Value c2_53526 = ({ const Value t113647 = W8_53450; ({ const Value t113648[] = {({ Value t113649 = get(o_53478, NM(77), SITE(76588)); add(t113649, Value((num(get(o_53478, NM(114), SITE(76589))) * num(a3_53525)))); })}; invoke(t113647, NM(53), SITE(76590), t113648, uint32_t(1)); }); });
(void)(E2_53524 = Value(({ Value t113650 = E2_53524; Jmin(num(t113650), num((less(get(o_53478, NM(114), SITE(76593)), Value(0.0), 1) ? get(c2_53526, NM(115), SITE(76591)) : get(c2_53526, NM(1856), SITE(76592))))); })));
}
}
}
(void)({ const double t113651 = (num(E2_53524) - 1.0); set(o_53478, NM(1271), Value(t113651), SITE(76594)); t113651; });
(void)({ const bool t113652 = less(E2_53524, N8_53483, 0); set(o_53478, NM(503), Value(t113652), SITE(76595)); t113652; });
}
}
}
if (equal(get(o_53478, NM(135), SITE(76596)), TX(1969))) {
(void)({ const double t113656 = ({ Value t113655 = get(o_53478, NM(167), SITE(76597)); Jmin(num(t113655), num(({ const Value t113653[] = {Value((8.5 - ({ double t113654 = (45.0 * num(get(p_53480, NM(391), SITE(76598)))); (t113654 * num(get(o_53478, NM(114), SITE(76599)))); }))), Value(2.6), get(o_53478, NM(13), SITE(76600))}; call(G.clamp4_220, undefined, t113653, uint32_t(3)); }))); }); set(o_53478, NM(167), Value(t113656), SITE(76601)); t113656; });
}
Value want2_53485 = get(o_53478, NM(2313), SITE(76602));
Value A3_53486 = ({ const Value t113657 = self; ({ const Value t113658[] = {o_53478, get(o_53478, NM(53), SITE(76603)), G.F1_826}; invoke(t113657, NM(91), SITE(76604), t113658, uint32_t(3)); }); });
Value lead_53487 = get(A3_53486, NM(359), SITE(76605)); Value lv_53488 = get(A3_53486, NM(2795), SITE(76606)); Value whoLead_53489 = get(A3_53486, NM(909), SITE(76607));
if ((std::fabs(({ Value t113659 = get(o_53478, NM(504), SITE(76608)); (num(t113659) - num(get(o_53478, NM(53), SITE(76609)))); })) > 0.3)) {
{
Value B12_53527 = ({ const Value t113660 = self; ({ const Value t113661[] = {o_53478, get(o_53478, NM(504), SITE(76610)), G.F2_827}; invoke(t113660, NM(91), SITE(76611), t113661, uint32_t(3)); }); });
if ((({ Value t113662 = get(B12_53527, NM(359), SITE(76612)); less(t113662, lead_53487, 0); }) && !((((m3_53484 && ({ Value t113663 = get(o_53478, NM(504), SITE(76613)); less(t113663, Value((num(get(o_53478, NM(53), SITE(76614))) - 0.45)), 0); })) && less(get(A3_53486, NM(533), SITE(76615)), Value(70.0), 0)) && ({ Value t113664 = get(A3_53486, NM(2794), SITE(76616)); less(t113664, add(get(o_53478, NM(167), SITE(76617)), Value(1.0)), 1); })) && ({ Value t113666 = get(B12_53527, NM(359), SITE(76618)); less(t113666, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t113665 = get(o_53478, NM(167), SITE(76619)); (num(t113665) - num(get(B12_53527, NM(2795), SITE(76620)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_53487 = get(B12_53527, NM(359), SITE(76621)));
(void)(lv_53488 = get(B12_53527, NM(2795), SITE(76622)));
(void)(whoLead_53489 = get(B12_53527, NM(909), SITE(76623)));
}
}
}
}
if (truthy(get(o_53478, NM(503), SITE(76624)))) {
{
Value B12_53528 = ({ const Value t113667 = self; ({ const Value t113668[] = {o_53478, ({ const Value t113669 = self; ({ const Value t113670[] = {o_53478, Value((({ Value t113672 = get(o_53478, NM(519), SITE(76627)); less(t113672, get(o_53478, NM(1271), SITE(76628)), 1); }) ? (num(get(o_53478, NM(519), SITE(76625))) - 1.0) : ({ double t113671 = (num(N8_53483) - 1.0); Jmin(t113671, num(add(get(o_53478, NM(519), SITE(76626)), Value(1.0)))); }))), q2_53481}; invoke(t113669, NM(447), SITE(76629), t113670, uint32_t(3)); }); }), G.F2_827}; invoke(t113667, NM(91), SITE(76630), t113668, uint32_t(3)); }); });
if (({ Value t113673 = get(B12_53528, NM(359), SITE(76631)); less(t113673, lead_53487, 0); })) {
{
(void)(lead_53487 = Value(Jmax(1.0, num(get(B12_53528, NM(359), SITE(76632))))));
(void)(lv_53488 = get(B12_53528, NM(2795), SITE(76633)));
}
}
}
}
bool odd3_53490 = (!truthy(get(st4_53447, NM(854), SITE(76634))) && (less(v_53441, Value((-0.3)), 0) || (less(v_53441, Value(0.4), 0) && inLane2_53456))); double gap3_53491 = (({ double t113674 = (num(s2_53440) - num(get(o_53478, NM(77), SITE(76635)))); (t113674 - (num(get(o_53478, NM(58), SITE(76636))) / 2.0)); }) - me_53454);
if ((((odd3_53490 && less(get(o_53478, NM(114), SITE(76637)), Value(0.0), 1)) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76638)))) - 6.0))) && (gap3_53491 < (95.0 - (Jmin(0.0, num(v_53441)) * 4.0))))) {
(void)(want2_53485 = Value(Jmin(num(want2_53485), (7.0 + (Jmax(0.0, (gap3_53491 + (Jmin(0.0, num(v_53441)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_53452 && !truthy(get(here3_53442, NM(99), SITE(76639)))) && less(get(o_53478, NM(114), SITE(76640)), Value(0.0), 1)) && (gap3_53491 > (-num(get(o_53478, NM(58), SITE(76641)))))) && (gap3_53491 < (m3_53484 ? 80.0 : 130.0))) && !truthy(get(o_53478, NM(578), SITE(76642)))) && !truthy(({ const bool t113676 = m3_53484; !t113676 ? Value(t113676) : ({ const Value t113675 = get(o_53478, NM(519), SITE(76643)); truthy(t113675) ? t113675 : Value(less(get(o_53478, NM(53), SITE(76644)), Value(0.3), 1)); }); })))) {
(void)(want2_53485 = Value((num(want2_53485) * 0.8)));
}
}
if ((((((idler_53452 && !truthy(calm2_53448)) && ((gap3_53491 * num(get(o_53478, NM(114), SITE(76645)))) > 0.0)) && ({ Value t113677 = get(o_53478, NM(2695), SITE(76646)); equal(t113677, ({ 0.0; undefined; })); })) && !truthy(get(o_53478, NM(578), SITE(76647)))) && less(Value(std::fabs(d_53479)), ({ const Value t113679 = o_53478; Value t113678 = get(t113679, NM(2802), SITE(76648)); if (!truthy(t113678)) { t113678 = Value(({ double t113682 = Jmax(9.0, ({ Value t113681 = get(o_53478, NM(167), SITE(76650)); (num(t113681) * (0.45 + (1.5 * num(({ const Value t113680 = self; invoke(t113680, NM(1269), SITE(76651), nullptr, uint32_t(0)); }))))); })); (t113682 + (num(get(o_53478, NM(58), SITE(76652))) / 2.0)); })); set(t113679, NM(2802), t113678, SITE(76649)); } t113678; }), 0))) {
(void)({ const Value t113683 = get(self, NM(1333), SITE(76653)); ({ const Value t113684[] = {o_53478, Value(odd3_53490), Value(less(v_53441, Value((-0.3)), 0)), get(here3_53442, NM(99), SITE(76654))}; invoke(t113683, NM(2695), SITE(76655), t113684, uint32_t(4)); }); });
}
if (((((((odd3_53490 && less(get(o_53478, NM(114), SITE(76656)), Value(0.0), 1)) && less(get(o_53478, NM(167), SITE(76657)), Value(0.6), 0)) && (gap3_53491 > (-1.0))) && (gap3_53491 < 12.0)) && ({ Value t113685 = get(o_53478, NM(2695), SITE(76658)); !equal(t113685, ({ 0.0; undefined; })); })) && (({ const double t113690 = (num(({ const Value t113689 = get(o_53478, NM(856), SITE(76659)); !t113689.none() ? t113689 : Value((truthy(({ const Value t113688 = get(self, NM(2693), SITE(76662)); truthy(t113688) ? t113688 : get(self, NM(2131), SITE(76663)); })) ? (3.0 + (8.0 * num(({ const Value t113686 = self; invoke(t113686, NM(1269), SITE(76660), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t113687 = self; invoke(t113687, NM(1269), SITE(76661), nullptr, uint32_t(0)); })))))); })) - num(dt_53439)); set(o_53478, NM(856), Value(t113690), SITE(76664)); t113690; }) < 0.0))) {
{
(void)({ const Value t113691 = ({ 0.0; undefined; }); set(o_53478, NM(856), t113691, SITE(76665)); t113691; });
(void)({ const Value t113692 = ({ 0.0; undefined; }); set(o_53478, NM(2695), t113692, SITE(76666)); t113692; });
}
}
if ((((((((equal(whoLead_53489, self) && inLane2_53456) && less(get(self, NM(924), SITE(76667)), Value(0.7), 1)) && less(v_53441, Value(20.0), 1)) && ({ Value t113693 = want2_53485; less(t113693, add(v_53441, Value(3.0)), 1); })) && less(lead_53487, Value(45.0), 0)) && !truthy(get(o_53478, NM(578), SITE(76668)))) && !truthy(get(o_53478, NM(593), SITE(76669))))) {
{
(void)({ const Value t113695 = add(({ const Value t113694 = get(o_53478, NM(1443), SITE(76670)); truthy(t113694) ? t113694 : Value(0.0); }), dt_53439); set(o_53478, NM(1443), t113695, SITE(76671)); t113695; });
if ((less(get(o_53478, NM(1443), SITE(76672)), Value(5.0), 1) && !less(get(o_53478, NM(1963), SITE(76673)), Value(1.0), 1))) {
{
(void)({ const Value t113697 = add(({ const Value t113696 = get(o_53478, NM(1963), SITE(76674)); truthy(t113696) ? t113696 : Value(0.0); }), Value(1.0)); set(o_53478, NM(1963), t113697, SITE(76675)); t113697; });
(void)({ const double t113698 = (-22.0); set(o_53478, NM(1443), Value(t113698), SITE(76676)); t113698; });
(void)({ const double t113699 = 0.42; set(o_53478, NM(204), Value(t113699), SITE(76677)); t113699; });
}
}
}
} else {
if (less(get(o_53478, NM(1443), SITE(76678)), Value(0.0), 1)) {
(void)({ const double t113700 = 0.0; set(o_53478, NM(1443), Value(t113700), SITE(76679)); t113700; });
}
}
if (truthy(get(o_53478, NM(773), SITE(76680)))) {
{
if (((less(get(o_53478, NM(2803), SITE(76681)), Value(0.1), 1) && ({ Value t113702 = get(o_53478, NM(77), SITE(76682)); less(t113702, add(({ Value t113701 = add(s2_53440, Value(me_53454)); add(t113701, Value((num(get(o_53478, NM(58), SITE(76683))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(552), SITE(76684)), NM(2760), SITE(76685))))) {
{
(void)({ const double t113703 = 0.56; set(o_53478, NM(1993), Value(t113703), SITE(76686)); t113703; });
(void)({ const double t113704 = 0.2; set(o_53478, NM(2728), Value(t113704), SITE(76687)); t113704; });
(void)({ const bool t113705 = false; set(o_53478, NM(1022), Value(t113705), SITE(76688)); t113705; });
}
} else {
(void)({ const bool t113706 = false; set(o_53478, NM(773), Value(t113706), SITE(76689)); t113706; });
}
}
}
if (less(get(o_53478, NM(2803), SITE(76690)), Value(0.0), 1)) {
{
(void)({ const Value t113707 = o_53478; const Value t113709 = get(t113707, NM(2803), SITE(76691)); const double t113710 = (num(t113709) - num(dt_53439)); set(t113707, NM(2803), Value(t113710), SITE(76692)); t113710; });
if (({ Value t113711 = get(o_53478, NM(77), SITE(76693)); less(t113711, add(s2_53440, Value(14.0)), 0); })) {
{
Value L3_53529 = get(({ const Value t113712 = get(self, NM(80), SITE(76694)); ({ const Value t113713[] = {get(o_53478, NM(77), SITE(76695))}; invoke(t113712, NM(53), SITE(76696), t113713, uint32_t(1)); }); }), NM(468), SITE(76697));
(void)(want2_53485 = Value(({ Value t113717 = want2_53485; Jmax(num(t113717), ({ Value t113715 = get(o_53478, NM(596), SITE(76698)); Value t113716 = add(v_53441, Value(4.5)); Jmin(Jmin(num(t113715), num(t113716)), (truthy(L3_53529) ? ({ double t113714 = (num(L3_53529) / 3.6); (t113714 * num(element(get(get(self, NM(830), SITE(76699)), NM(479), SITE(76700)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_53478, NM(551), SITE(76701)), Value(0.0), 1)) {
(void)({ const Value t113718 = o_53478; const Value t113720 = get(t113718, NM(551), SITE(76702)); const double t113721 = (num(t113720) - num(dt_53439)); set(t113718, NM(551), Value(t113721), SITE(76703)); t113721; });
}
if (less(get(o_53478, NM(2700), SITE(76704)), Value(0.0), 1)) {
{
(void)({ const Value t113722 = o_53478; const Value t113724 = get(t113722, NM(2700), SITE(76705)); const double t113725 = (num(t113724) - num(dt_53439)); set(t113722, NM(2700), Value(t113725), SITE(76706)); t113725; });
if ((!m3_53484 || equal(get(o_53478, NM(519), SITE(76707)), Value(0.0)))) {
(void)(want2_53485 = Value((num(want2_53485) * 0.88)));
}
}
}
if (less(get(o_53478, NM(2232), SITE(76708)), Value(0.0), 1)) {
(void)({ const Value t113726 = o_53478; const Value t113728 = get(t113726, NM(2232), SITE(76709)); const double t113729 = (num(t113728) - num(dt_53439)); set(t113726, NM(2232), Value(t113729), SITE(76710)); t113729; });
}
if (({ Value t113730 = get(o_53478, NM(2736), SITE(76711)); !equal(t113730, ({ 0.0; undefined; })); })) {
(void)(want2_53485 = get(o_53478, NM(2736), SITE(76712)));
} else {
if (truthy(get(o_53478, NM(2), SITE(76713)))) {
(void)(want2_53485 = Value(Jmax(1.0, ({ Value t113733 = (truthy(get(p_53480, NM(468), SITE(76720))) ? Value(({ Value t113732 = want2_53485; Jmax(num(t113732), ({ double t113731 = (num(get(p_53480, NM(468), SITE(76714))) / 3.6); (t113731 * num(element((truthy(get(o_53478, NM(593), SITE(76719))) ? get(get(self, NM(830), SITE(76715)), NM(593), SITE(76716)) : get(get(self, NM(830), SITE(76717)), NM(479), SITE(76718))), 2.0))); })); })) : add(want2_53485, Value(6.0))); Value t113734 = get(o_53478, NM(596), SITE(76721)); Jmin(Jmin(num(t113733), num(t113734)), num(add(v_53441, get(o_53478, NM(2), SITE(76722))))); }))));
}
}
{
Value c2_53530 = get(get(self, NM(1194), SITE(76723)), NM(2714), SITE(76724)); Value i2_53531 = (truthy(c2_53530) ? ({ const Value t113735 = get(c2_53530, NM(183), SITE(76725)); ({ const Value t113736[] = {o_53478}; invoke(t113735, NM(357), SITE(76726), t113736, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_53531, Value(0.0), 1)) {
{
Value q3_53532 = ({ Value t113737 = get(c2_53530, NM(183), SITE(76727)); element(t113737, (num(i2_53531) - 1.0)); }); double g_53533 = ({ double t113741 = ({ double t113739 = ({ Value t113738 = get(q3_53532, NM(77), SITE(76728)); (num(t113738) - num(get(o_53478, NM(77), SITE(76729)))); }); (t113739 * num(get(o_53478, NM(114), SITE(76730)))); }); (t113741 - (num(({ Value t113740 = get(q3_53532, NM(58), SITE(76731)); add(t113740, get(o_53478, NM(58), SITE(76732))); })) / 2.0)); });
(void)(want2_53485 = Value(({ Value t113742 = want2_53485; Jmin(num(t113742), Jmax(0.0, num(add(get(q3_53532, NM(167), SITE(76733)), Value(((g_53533 - 9.0) * 0.5)))))); })));
}
}
}
double full_53492 = ({ Value t113746 = ({ const Value t113743[] = {o_53478}; call(G.drive_766, undefined, t113743, uint32_t(1)); }); (num(t113746) - ({ double t113745 = ({ double t113744 = G.G4_821; (t113744 * num(get(p_53480, NM(391), SITE(76734)))); }); (t113745 * num(get(o_53478, NM(114), SITE(76735)))); })); }); Value soft9_53493 = (truthy(get(o_53478, NM(2721), SITE(76737))) ? Value(0.95) : get(o_53478, NM(599), SITE(76736)));
Value a2_53494 = Value((({ Value t113753 = get(o_53478, NM(167), SITE(76743)); less(t113753, want2_53485, 0); }) ? ({ double t113750 = ({ Value t113749 = ({ const Value t113747 = get(o_53478, NM(2721), SITE(76738)); truthy(t113747) ? t113747 : get(o_53478, NM(598), SITE(76739)); }); (num(t113749) * (1.0 - Jpow(({ Value t113748 = get(o_53478, NM(167), SITE(76740)); (num(t113748) / Jmax(2.0, num(want2_53485))); }), 4.0))); }); Jmin(t113750, ((full_53492 > 0.0) ? (num(soft9_53493) * full_53492) : full_53492)); }) : (-({ double t113752 = (num(get(o_53478, NM(600), SITE(76741))) * 1.6); Jmin(t113752, (({ Value t113751 = get(o_53478, NM(167), SITE(76742)); (num(t113751) - num(want2_53485)); }) * 0.9)); }))));
if ((({ Value t113754 = get(o_53478, NM(167), SITE(76744)); less(t113754, want2_53485, 3); }) && less(Value(full_53492), a2_53494, 0))) {
(void)(a2_53494 = Value(full_53492));
}
if (({ Value t113755 = get(o_53478, NM(2725), SITE(76745)); less(t113755, Value(G.FAR2_822), 0); })) {
{
double x_53534 = ({ double t113757 = ({ Value t113756 = get(o_53478, NM(2726), SITE(76746)); (num(t113756) - num(get(o_53478, NM(77), SITE(76747)))); }); (t113757 * num(get(o_53478, NM(114), SITE(76748)))); }); double va_53535 = std::sqrt(({ double t113759 = ({ Value t113758 = get(o_53478, NM(2725), SITE(76749)); (num(t113758) * num(get(o_53478, NM(2725), SITE(76750)))); }); (t113759 + ((2.0 * num(get(o_53478, NM(600), SITE(76751)))) * Jmax(0.0, x_53534))); }));
if (less(Value(va_53535), add(want2_53485, Value(4.0)), 0)) {
(void)(a2_53494 = Value(({ Value t113762 = a2_53494; Jmin(num(t113762), num(({ const Value t113760[] = {Value(({ double t113761 = ((x_53534 > 0.0) ? (-num(get(o_53478, NM(600), SITE(76752)))) : 0.0); (t113761 + ((va_53535 - num(get(o_53478, NM(167), SITE(76753)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_220, undefined, t113760, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t113763 = false; set(o_53478, NM(1446), Value(t113763), SITE(76754)); t113763; });
double bar3_53495 = 99.0;
for (Walk t113764(get(self, NM(2729), SITE(76755))); t113764.next();) { Value h4_53536 = t113764.now();
if (truthy(({ const Value t113769 = (less(get(o_53478, NM(114), SITE(76758)), Value(0.0), 1) ? get(h4_53536, NM(105), SITE(76756)) : get(h4_53536, NM(1593), SITE(76757))); !truthy(t113769) ? t113769 : Value(!truthy(({ Value t113766; t113766 = ({ const Value t113767 = get(h4_53536, NM(470), SITE(76759)); if (t113767.none()) goto L113765; ({ const Value t113768[] = {o_53478}; invoke(t113767, NM(57), SITE(76760), t113768, uint32_t(1)); }); }); L113765: t113766; }))); }))) {
{
double x_53537 = ({ double t113773 = ({ double t113772 = ({ double t113771 = ({ Value t113770 = get(h4_53536, NM(77), SITE(76761)); (num(t113770) - num(get(o_53478, NM(77), SITE(76762)))); }); (t113771 * num(get(o_53478, NM(114), SITE(76763)))); }); (t113772 - num(get(h4_53536, NM(345), SITE(76764)))); }); (t113773 - (num(get(o_53478, NM(58), SITE(76765))) / 2.0)); });
if (((x_53537 > 1.0) && (x_53537 < 250.0))) {
{
(void)(bar3_53495 = Jmin(bar3_53495, x_53537));
double b_53538 = 1.5; double va_53539 = std::sqrt(((2.0 * b_53538) * Jmax(0.0, (x_53537 - 8.0))));
(void)({ const bool t113774 = true; set(o_53478, NM(1446), Value(t113774), SITE(76766)); t113774; });
if (less(Value(va_53539), add(get(o_53478, NM(167), SITE(76767)), Value(5.0)), 0)) {
(void)(a2_53494 = Value(({ Value t113777 = a2_53494; Jmin(num(t113777), num(({ const Value t113775[] = {Value(({ double t113776 = ((x_53537 > 8.0) ? ((-b_53538) * (less(get(o_53478, NM(167), SITE(76768)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t113776 + ((va_53539 - num(get(o_53478, NM(167), SITE(76769)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_220, undefined, t113775, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t113778 = get(o_53478, NM(341), SITE(76770)); less(t113778, get(self, NM(123), SITE(76771)), 1); })) {
(void)(a2_53494 = Value(({ Value t113781 = a2_53494; Jmin(num(t113781), (less(get(o_53478, NM(167), SITE(76775)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t113780 = ({ Value t113779 = get(o_53478, NM(167), SITE(76772)); (num(t113779) * num(get(o_53478, NM(167), SITE(76773)))); }); (t113780 / (2.0 * Jmax(0.4, (((std::fabs(d_53479) - me_53454) - (num(get(o_53478, NM(58), SITE(76774))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_53478, NM(1919), SITE(76776)), Value(0.0), 1)) {
{
(void)({ const Value t113782 = o_53478; const Value t113784 = get(t113782, NM(1919), SITE(76777)); const double t113785 = (num(t113784) - num(dt_53439)); set(t113782, NM(1919), Value(t113785), SITE(76778)); t113785; });
(void)(a2_53494 = Value(({ Value t113787 = a2_53494; Jmin(num(t113787), (truthy(({ const Value t113786 = get(o_53478, NM(519), SITE(76779)); !truthy(t113786) ? t113786 : get(o_53478, NM(2737), SITE(76780)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t113788 = get(o_53478, NM(2468), SITE(76781)); !equal(t113788, ({ 0.0; undefined; })); })) {
(void)(a2_53494 = ({ const Value t113789[] = {get(o_53478, NM(2468), SITE(76782)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_53492)))}; call(G.clamp4_220, undefined, t113789, uint32_t(3)); }));
}
double safe2_53496 = ({ double t113797 = (3.0 + (({ Value t113790 = get(o_53478, NM(167), SITE(76783)); (num(t113790) * num(get(o_53478, NM(303), SITE(76784)))); }) * 0.75)); (t113797 + (({ Value t113796 = get(o_53478, NM(167), SITE(76790)); less(t113796, lv_53488, 1); }) ? ({ double t113793 = ({ Value t113792 = get(o_53478, NM(167), SITE(76785)); (num(t113792) * ({ Value t113791 = get(o_53478, NM(167), SITE(76786)); (num(t113791) - num(lv_53488)); })); }); (t113793 / (truthy(get(o_53478, NM(2721), SITE(76787))) ? 9.0 : 6.0)); }) : (({ Value t113795 = get(o_53478, NM(167), SITE(76788)); (num(t113795) * ({ Value t113794 = get(o_53478, NM(167), SITE(76789)); (num(t113794) - num(lv_53488)); })); }) / 7.0))); });
if ((less(lead_53487, Value((safe2_53496 * 2.2)), 0) && (safe2_53496 > 0.0))) {
(void)(a2_53494 = Value(({ Value t113798 = a2_53494; (num(t113798) - (2.2 * Jpow((safe2_53496 / Jmax(1.5, num(lead_53487))), 2.0))); })));
}
if (((((((((((((less(get(o_53478, NM(114), SITE(76791)), Value(0.0), 1) && !truthy(get(o_53478, NM(1446), SITE(76792)))) && inLane2_53456) && less(s2_53440, get(o_53478, NM(77), SITE(76793)), 0)) && !odd3_53490) && (std::fabs(({ Value t113799 = get(self, NM(924), SITE(76794)); (num(t113799) - num(get(o_53478, NM(53), SITE(76795)))); })) < 0.5)) && less(v_53441, add(get(o_53478, NM(167), SITE(76796)), Value(0.2)), 1)) && ((num(v_53441) - num(get(o_53478, NM(167), SITE(76797)))) < 12.0)) && !truthy(get(o_53478, NM(2720), SITE(76798)))) && less(lead_53487, Value((safe2_53496 * 0.9)), 1)) && ({ Value t113800 = get(o_53478, NM(2725), SITE(76799)); less(t113800, Value(G.FAR2_822), 3); })) && ({ Value t113801 = get(o_53478, NM(167), SITE(76800)); less(t113801, add(get(o_53478, NM(2313), SITE(76801)), Value(3.0)), 0); })) && (!truthy(get(p_53480, NM(468), SITE(76802))) || ({ Value t113804 = get(o_53478, NM(167), SITE(76803)); less(t113804, Value(({ double t113803 = (num(get(p_53480, NM(468), SITE(76804))) / 3.6); (t113803 * num(({ Value t113802 = get(get(self, NM(830), SITE(76805)), NM(479), SITE(76806)); element(t113802, (truthy(get(o_53478, NM(593), SITE(76807))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_53540 = ({ double t113806 = Jpow((num(v_53441) - num(get(o_53478, NM(167), SITE(76808)))), 2.0); (t113806 / (2.0 * Jmax(0.6, (({ double t113805 = ((-gap3_53491) - num(get(o_53478, NM(58), SITE(76809)))); (t113805 - num(get(self, NM(58), SITE(76810)))); }) - 1.0)))); });
if ((b_53540 > 0.8)) {
(void)(a2_53494 = Value(Jmax(num(a2_53494), Jmin(5.0, (b_53540 * 1.3)))));
}
}
}
if (truthy(get(o_53478, NM(928), SITE(76811)))) {
(void)(a2_53494 = Value(Jmin(num(a2_53494), (-3.0))));
}
(void)(a2_53494 = ({ const Value t113807[] = {a2_53494, Value((truthy(({ const Value t113811 = get(o_53478, NM(503), SITE(76815)); !truthy(t113811) ? t113811 : Value(less(lead_53487, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_53478, NM(593), SITE(76812))) && ({ Value t113808 = get(o_53478, NM(167), SITE(76813)); less(t113808, lv_53488, 1); })) && ({ Value t113810 = lead_53487; less(t113810, Value((4.0 + (Jpow(({ Value t113809 = get(o_53478, NM(167), SITE(76814)); (num(t113809) - num(lv_53488)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_220, undefined, t113807, uint32_t(3)); }));
{
bool free4_53541 = (((((((less(get(o_53478, NM(167), SITE(76816)), Value(1.6), 0) && less(want2_53485, Value(1.0), 1)) && !truthy(get(o_53478, NM(1446), SITE(76817)))) && !({ Value t113812 = get(o_53478, NM(341), SITE(76818)); less(t113812, get(self, NM(123), SITE(76819)), 1); })) && less(get(A3_53486, NM(359), SITE(76820)), Value(3.5), 1)) && !truthy(get(o_53478, NM(928), SITE(76821)))) && ({ Value t113813 = get(o_53478, NM(2468), SITE(76822)); equal(t113813, ({ 0.0; undefined; })); })) && !(less(get(o_53478, NM(2725), SITE(76823)), Value(1.0), 0) && (({ double t113815 = ({ Value t113814 = get(o_53478, NM(2726), SITE(76824)); (num(t113814) - num(get(o_53478, NM(77), SITE(76825)))); }); (t113815 * num(get(o_53478, NM(114), SITE(76826)))); }) < 12.0)));
if ((free4_53541 && less(get(o_53478, NM(167), SITE(76827)), Value(0.3), 0))) {
(void)({ const Value t113817 = add(({ const Value t113816 = get(o_53478, NM(2804), SITE(76828)); truthy(t113816) ? t113816 : Value(0.0); }), dt_53439); set(o_53478, NM(2804), t113817, SITE(76829)); t113817; });
} else {
if (!free4_53541) {
(void)({ const double t113818 = 0.0; set(o_53478, NM(2804), Value(t113818), SITE(76830)); t113818; });
}
}
if (({ Value t113819 = get(o_53478, NM(2804), SITE(76831)); less(t113819, Value(G.PATIENCE_824), 1); })) {
{
if (less(get(o_53478, NM(167), SITE(76832)), Value(1.5), 1)) {
(void)({ const double t113820 = (G.PATIENCE_824 - 0.5); set(o_53478, NM(2804), Value(t113820), SITE(76833)); t113820; });
} else {
(void)(a2_53494 = Value(Jmax(num(a2_53494), 0.7)));
}
}
}
}
(void)({ const Value t113821 = a2_53494; set(o_53478, NM(95), t113821, SITE(76834)); t113821; });
Value v0_53497 = get(o_53478, NM(167), SITE(76835));
(void)({ const double t113823 = Jmax(0.0, num(({ Value t113822 = get(o_53478, NM(167), SITE(76836)); add(t113822, Value((num(a2_53494) * num(dt_53439)))); }))); set(o_53478, NM(167), Value(t113823), SITE(76837)); t113823; });
if (truthy(({ const Value t113831 = ({ const Value t113830 = ({ const Value t113829 = ({ const Value t113826 = ({ const bool t113825 = ({ Value t113824 = get(o_53478, NM(1993), SITE(76838)); !equal(t113824, ({ 0.0; undefined; })); }); !t113825 ? Value(t113825) : get(o_53478, NM(20), SITE(76839)); }); !truthy(t113826) ? t113826 : Value(less(get(o_53478, NM(167), SITE(76840)), Value(0.7), 0)); }); !truthy(t113829) ? t113829 : Value((std::fabs(({ Value t113828 = get(o_53478, NM(1993), SITE(76841)); (num(t113828) - num((less(get(o_53478, NM(114), SITE(76845)), Value(0.0), 1) ? get(o_53478, NM(53), SITE(76842)) : ({ Value t113827 = get(o_53478, NM(53), SITE(76843)); add(t113827, get(q2_53481, NM(235), SITE(76844))); })))); })) > 0.06)); }); !truthy(t113830) ? t113830 : Value(less(lead_53487, Value(2.2), 1)); }); !truthy(t113831) ? t113831 : Value((bar3_53495 > 6.0)); }))) {
(void)({ const double t113833 = ({ Value t113832 = get(o_53478, NM(167), SITE(76846)); Jmax(num(t113832), Jmin(0.7, num(add(v0_53497, Value((1.5 * num(dt_53439))))))); }); set(o_53478, NM(167), Value(t113833), SITE(76847)); t113833; });
}
if (truthy(({ const bool t113837 = ({ Value t113834 = a2_53494; less(t113834, Value((truthy(get(o_53478, NM(593), SITE(76848))) ? (-0.6) : (-0.8))), 0); }); t113837 ? Value(t113837) : ({ const bool t113836 = less(get(o_53478, NM(167), SITE(76849)), Value(0.4), 0); !t113836 ? Value(t113836) : ({ const bool t113835 = less(lead_53487, Value(9.0), 0); t113835 ? Value(t113835) : get(o_53478, NM(1446), SITE(76850)); }); }); }))) {
{
(void)({ const Value t113839 = (less(get(o_53478, NM(167), SITE(76851)), Value(0.4), 0) ? Value(0.5) : ({ const Value t113838[] = {Value((0.35 + (((-num(a2_53494)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_220, undefined, t113838, uint32_t(3)); })); set(o_53478, NM(535), t113839, SITE(76852)); t113839; });
(void)({ const double t113840 = 0.35; set(o_53478, NM(499), Value(t113840), SITE(76853)); t113840; });
}
} else {
if ((({ const Value t113841 = o_53478; const Value t113843 = get(t113841, NM(499), SITE(76854)); const double t113844 = (num(t113843) - num(dt_53439)); set(t113841, NM(499), Value(t113844), SITE(76855)); t113844; }) <= 0.0)) {
(void)({ const double t113845 = 0.0; set(o_53478, NM(535), Value(t113845), SITE(76856)); t113845; });
}
}
double ds_53498 = (({ Value t113846 = get(o_53478, NM(167), SITE(76857)); (num(t113846) * num(get(o_53478, NM(114), SITE(76858)))); }) * num(dt_53439));
if (equal(whoLead_53489, self)) {
{
if ((((gap3_53491 < 0.6) && (gap3_53491 > (-3.0))) && ({ double t113850 = std::fabs(({ double t113847 = Jmax(0.0, num(get(self, NM(924), SITE(76859)))); (t113847 - num(get(o_53478, NM(53), SITE(76860)))); })); (t113850 < Jmin(0.47, num(({ const Value t113848 = self; ({ const Value t113849[] = {o_53478}; invoke(t113848, NM(1326), SITE(76861), t113849, uint32_t(1)); }); })))); }))) {
(void)(ds_53498 = ({ double t113851 = ds_53498; Jmin(t113851, Jmax((gap3_53491 - 0.6), ((num(v_53441) - 2.5) * num(dt_53439)))); }));
}
}
} else {
if ((((less(lead_53487, Value(0.8), 0) && less(lead_53487, Value((-2.5)), 1)) && !truthy(get(o_53478, NM(503), SITE(76862)))) && (std::fabs(({ Value t113852 = get(whoLead_53489, NM(53), SITE(76863)); (num(t113852) - num(get(o_53478, NM(53), SITE(76864)))); })) < 0.5))) {
{
double m__53542 = Jmax(0.0, ({ double t113853 = (num(lv_53488) * num(dt_53439)); (t113853 + ((num(lead_53487) - 0.8) * 0.2)); }));
if ((std::fabs(ds_53498) > m__53542)) {
{
(void)(ds_53498 = (m__53542 * num(get(o_53478, NM(114), SITE(76865)))));
(void)({ const double t113857 = ({ Value t113856 = get(o_53478, NM(167), SITE(76866)); Jmin(num(t113856), ({ Value t113855 = lv_53488; Jmax(num(t113855), ({ Value t113854 = get(o_53478, NM(167), SITE(76867)); (num(t113854) - (9.0 * num(dt_53439))); })); })); }); set(o_53478, NM(167), Value(t113857), SITE(76868)); t113857; });
}
}
}
}
}
if (((less(v_53441, Value((-0.3)), 0) && less(get(o_53478, NM(114), SITE(76869)), Value(0.0), 1)) && less(s2_53440, get(o_53478, NM(77), SITE(76870)), 1))) {
{
double g_53543 = ({ double t113859 = (num(s2_53440) - num(get(o_53478, NM(77), SITE(76871)))); (t113859 - (num(({ Value t113858 = get(o_53478, NM(58), SITE(76872)); add(t113858, get(self, NM(58), SITE(76873))); })) / 2.0)); });
double to2_53544 = ((((g_53543 < 1.2) && (g_53543 > (-3.5))) && ({ double t113865 = std::fabs(({ Value t113863 = get(self, NM(924), SITE(76874)); (num(t113863) - num(get(o_53478, NM(53), SITE(76875)))); })); (t113865 < ((({ Value t113864 = get(o_53478, NM(2730), SITE(76876)); equal(t113864, ({ 0.0; undefined; })); }) || less(get(o_53478, NM(167), SITE(76877)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t113862 = ({ Value t113861 = ({ const Value t113860[] = {Value(((g_53543 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_220, undefined, t113860, uint32_t(3)); }); (num(t113861) * Jmax((-num(v_53441)), 1.0)); }); (t113862 + ((g_53543 < 0.3) ? (num(v_53441) * 0.25) : 0.0)); }) : 0.0);
for (Walk t113866(l_53455); t113866.next();) { Value e_53545 = t113866.now();
if ((((((!equal(e_53545, o_53478) && less(get(e_53545, NM(114), SITE(76878)), Value(0.0), 1)) && !truthy(get(e_53545, NM(523), SITE(76879)))) && less(get(e_53545, NM(2781), SITE(76880)), Value(0.0), 0)) && (({ Value t113867 = get(e_53545, NM(77), SITE(76881)); less(t113867, get(o_53478, NM(77), SITE(76882)), 1); }) || (({ Value t113868 = get(e_53545, NM(77), SITE(76883)); equal(t113868, get(o_53478, NM(77), SITE(76884))); }) && ({ Value t113869 = get(e_53545, NM(49), SITE(76885)); less(t113869, get(o_53478, NM(49), SITE(76886)), 0); })))) && ({ double t113876 = std::fabs(({ Value t113870 = get(e_53545, NM(53), SITE(76887)); (num(t113870) - num(get(o_53478, NM(53), SITE(76888)))); })); (t113876 < Jmax(0.55, num(({ Value t113875 = ({ const Value t113871 = self; ({ const Value t113872[] = {e_53545}; invoke(t113871, NM(2805), SITE(76889), t113872, uint32_t(1)); }); }); add(t113875, ({ const Value t113873 = self; ({ const Value t113874[] = {o_53478}; invoke(t113873, NM(2805), SITE(76890), t113874, uint32_t(1)); }); })); })))); }))) {
{
double h4_53546 = ({ double t113879 = ({ Value t113877 = get(e_53545, NM(77), SITE(76891)); (num(t113877) - num(get(o_53478, NM(77), SITE(76892)))); }); (t113879 - (num(({ Value t113878 = get(e_53545, NM(58), SITE(76893)); add(t113878, get(o_53478, NM(58), SITE(76894))); })) / 2.0)); });
if (((h4_53546 < 1.2) && (h4_53546 > (-5.0)))) {
(void)(to2_53544 = ({ double t113880 = to2_53544; Jmin(t113880, num(add(get(e_53545, NM(2781), SITE(76895)), Value((Jmin(0.0, (h4_53546 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t113882 = (to2_53544 = ({ double t113881 = to2_53544; Jmax(t113881, ((num(v_53441) * 1.2) - 0.7)); })); set(o_53478, NM(2781), Value(t113882), SITE(76896)); t113882; });
if ((to2_53544 < 0.0)) {
{
(void)(ds_53498 = ({ double t113883 = ds_53498; Jmin(t113883, (to2_53544 * num(dt_53439))); }));
(void)({ const double t113885 = Jmax(0.0, ({ Value t113884 = get(o_53478, NM(167), SITE(76897)); (num(t113884) - (9.0 * num(dt_53439))); })); set(o_53478, NM(167), Value(t113885), SITE(76898)); t113885; });
}
}
}
} else {
(void)({ const double t113886 = 0.0; set(o_53478, NM(2781), Value(t113886), SITE(76899)); t113886; });
}
if (({ Value t113887 = get(o_53478, NM(167), SITE(76900)); less(t113887, Value((num(v0_53497) - (9.4 * num(dt_53439)))), 0); })) {
(void)({ const double t113888 = (num(v0_53497) - (9.4 * num(dt_53439))); set(o_53478, NM(167), Value(t113888), SITE(76901)); t113888; });
}
(void)({ const Value t113889 = o_53478; const Value t113891 = get(t113889, NM(77), SITE(76902)); const Value t113892 = add(t113891, Value(ds_53498)); set(t113889, NM(77), t113892, SITE(76903)); t113892; });
(void)({ const Value t113893 = o_53478; const Value t113895 = get(t113893, NM(544), SITE(76904)); const Value t113896 = add(t113895, Value(({ double t113897 = ds_53498; (t113897 * num(get(o_53478, NM(114), SITE(76905)))); }))); set(t113893, NM(544), t113896, SITE(76906)); t113896; });
(void)({ const Value t113898 = self; ({ const Value t113899[] = {o_53478, dt_53439, s2_53440, v_53441, made(SHAPE(1358), {want2_53485, lead_53487, lv_53488, Value(odd3_53490), Value(gap3_53491), Value(idler_53452), Value(inLane2_53456), hold4_53453, Value(me_53454), Value(m3_53484), q2_53481, N8_53483})}; invoke(t113898, NM(401), SITE(76907), t113899, uint32_t(5)); }); });
bool dodge_53499 = ((less(get(o_53478, NM(114), SITE(76908)), Value(0.0), 0) && less(get(q2_53481, NM(115), SITE(76909)), Value(1.5), 0)) && ((((less(get(self, NM(924), SITE(76910)), Value(0.3), 1) && less(N1_53459, Value(2.0), 0)) || (equal(get(self, NM(1462), SITE(76911)), Value(1.0)) && less(N1_53459, Value(2.0), 0))) && ({ Value t113901 = get(o_53478, NM(77), SITE(76912)); less(t113901, Value((({ double t113900 = (num(s2_53440) - me_53454); (t113900 - (num(get(o_53478, NM(58), SITE(76913))) / 2.0)); }) - 4.0)), 1); })) && ({ double t113902 = (num(get(o_53478, NM(77), SITE(76914))) - num(s2_53440)); (t113902 < (90.0 + (num(add(Value(Jmax(0.0, num(v_53441))), get(o_53478, NM(167), SITE(76915)))) * 3.0))); })));
(void)({ const double t113903 = Jmax(0.0, (num(get(o_53478, NM(204), SITE(76916))) - num(dt_53439))); set(o_53478, NM(204), Value(t113903), SITE(76917)); t113903; });
(void)({ const double t113910 = ({ Value t113909 = get(o_53478, NM(204), SITE(76918)); Jmax(num(t113909), (truthy(({ const bool t113908 = (dodge_53499 && less(get(o_53478, NM(77), SITE(76919)), s2_53440, 1)); !t113908 ? Value(t113908) : ({ const Value t113904 = self; ({ const Value t113905[] = {o_53478, Value(({ double t113907 = ({ double t113906 = ((num(get(o_53478, NM(77), SITE(76920))) - num(s2_53440)) - me_53454); (t113906 - (num(get(o_53478, NM(58), SITE(76921))) / 2.0)); }); (t113907 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_53441))), get(o_53478, NM(167), SITE(76922)))))); }))}; invoke(t113904, NM(2741), SITE(76923), t113905, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_53478, NM(574), Value(t113910), SITE(76924)); t113910; });
bool wide4_53500 = (((((idler_53452 && !odd3_53490) && less(get(o_53478, NM(114), SITE(76925)), Value(0.0), 1)) && equal(get(o_53478, NM(519), SITE(76926)), Value(0.0))) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76927)))) - 8.0))) && (gap3_53491 < (m3_53484 ? (90.0 + (num(get(o_53478, NM(167), SITE(76928))) * 5.0)) : 90.0)));
if (((less(get(o_53478, NM(2232), SITE(76929)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76930)), Value(1.0))) && less(get(o_53478, NM(53), SITE(76931)), Value(0.3), 0))) {
{
(void)({ const double t113911 = 0.0; set(o_53478, NM(519), Value(t113911), SITE(76932)); t113911; });
(void)({ const double t113912 = 0.0; set(o_53478, NM(2302), Value(t113912), SITE(76933)); t113912; });
}
}
if ((((((wide4_53500 && m3_53484) && !truthy(get(o_53478, NM(503), SITE(76934)))) && less(lead_53487, Value(20.0), 1)) && less(get(({ const Value t113913 = self; ({ const Value t113914[] = {o_53478, Value(1.0), G.F2_827}; invoke(t113913, NM(91), SITE(76935), t113914, uint32_t(3)); }); }), NM(359), SITE(76936)), Value(15.0), 1)) && ({ Value t113919 = get(G.F2_827, NM(533), SITE(76937)); less(t113919, Value((20.0 + (({ Value t113918 = get(G.F2_827, NM(2794), SITE(76942)); less(t113918, get(o_53478, NM(167), SITE(76943)), 1); }) ? ({ double t113917 = (({ Value t113915 = get(G.F2_827, NM(2794), SITE(76938)); (num(t113915) - num(get(o_53478, NM(167), SITE(76939)))); }) * 1.4); (t113917 + (Jpow(({ Value t113916 = get(G.F2_827, NM(2794), SITE(76940)); (num(t113916) - num(get(o_53478, NM(167), SITE(76941)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t113920 = 1.0; set(o_53478, NM(519), Value(t113920), SITE(76944)); t113920; });
(void)({ const double t113921 = 0.0; set(o_53478, NM(2302), Value(t113921), SITE(76945)); t113921; });
}
}
if ((((((m3_53484 && less(get(o_53478, NM(114), SITE(76946)), Value(0.0), 1)) && ({ Value t113922 = get(o_53478, NM(519), SITE(76947)); less(t113922, Value((num(get(o_53478, NM(53), SITE(76948))) - 0.35)), 0); })) && inLane2_53456) && less(s2_53440, get(o_53478, NM(77), SITE(76949)), 0)) && (std::fabs(({ Value t113923 = get(self, NM(924), SITE(76950)); (num(t113923) - num(get(o_53478, NM(519), SITE(76951)))); })) < 0.7))) {
{
double g_53547 = ({ double t113925 = (num(get(o_53478, NM(77), SITE(76952))) - num(s2_53440)); (t113925 - (num(({ Value t113924 = get(o_53478, NM(58), SITE(76953)); add(t113924, get(self, NM(58), SITE(76954))); })) / 2.0)); }); double dv2_53548 = (num(v_53441) - num(get(o_53478, NM(167), SITE(76955))));
if ((g_53547 < (3.0 + (Jmax(0.0, dv2_53548) * 1.9)))) {
{
(void)({ const double t113927 = ({ double t113926 = (num(N8_53483) - 1.0); Jmin(t113926, std::ceil((num(get(o_53478, NM(53), SITE(76956))) - 0.3))); }); set(o_53478, NM(519), Value(t113927), SITE(76957)); t113927; });
(void)({ const double t113928 = 0.0; set(o_53478, NM(2302), Value(t113928), SITE(76958)); t113928; });
(void)({ const double t113929 = 1.2; set(o_53478, NM(819), Value(t113929), SITE(76959)); t113929; });
}
}
}
}
if (!odd3_53490) {
{
Value r_53549 = ({ const Value t113930 = get(self, NM(15), SITE(76960)); ({ const Value t113931[] = {o_53478, dt_53439, lead_53487, whoLead_53489, want2_53485}; invoke(t113930, NM(397), SITE(76961), t113931, uint32_t(5)); }); });
if (!equal(r_53549, null)) {
{
(void)({ const Value t113932 = r_53549; set(o_53478, NM(1993), t113932, SITE(76962)); t113932; });
(void)({ const double t113933 = 0.2; set(o_53478, NM(2728), Value(t113933), SITE(76963)); t113933; });
(void)({ const bool t113934 = false; set(o_53478, NM(1022), Value(t113934), SITE(76964)); t113934; });
}
}
}
}
bool slip3_53501 = ({ Value t113935 = get(o_53478, NM(1993), SITE(76965)); !equal(t113935, ({ 0.0; undefined; })); }); Value base10_53502 = ({ const Value t113936 = self; ({ const Value t113937[] = {o_53478, get(o_53478, NM(519), SITE(76966)), q2_53481}; invoke(t113936, NM(447), SITE(76967), t113937, uint32_t(3)); }); }); Value stays2_53503 = ({ const bool t113941 = ((!slip3_53501 && !odd3_53490) && less((less(get(o_53478, NM(114), SITE(76971)), Value(0.0), 1) ? get(o_53478, NM(53), SITE(76968)) : ({ Value t113938 = get(o_53478, NM(53), SITE(76969)); add(t113938, get(q2_53481, NM(235), SITE(76970))); })), Value((-0.25)), 0)); !t113941 ? Value(t113941) : ({ const Value t113939 = l_53455; ({ const Value t113940[] = {Value(function(w8016, "", 1, {o_53478, q2_53481}, 2))}; invoke(t113939, NM(55), SITE(76972), t113940, uint32_t(1)); }); }); }); Value side7_53504 = (truthy(stays2_53503) ? get(o_53478, NM(53), SITE(76973)) : (slip3_53501 ? (less(get(o_53478, NM(114), SITE(76977)), Value(0.0), 1) ? get(o_53478, NM(1993), SITE(76974)) : Value(({ Value t113942 = get(o_53478, NM(1993), SITE(76975)); (num(t113942) - num(get(q2_53481, NM(235), SITE(76976)))); }))) : (less(get(o_53478, NM(114), SITE(76993)), Value(0.0), 0) ? ((dodge_53499 && !equal(get(o_53478, NM(135), SITE(76979)), TX(1969))) ? Value((num(base10_53502) - Jmin(0.24, (Jmax(0.0, ({ Value t113944 = add(Value(1.9), get(q2_53481, NM(337), SITE(76978))); (num(t113944) - num(({ const Value t113943[] = {o_53478}; call(G.halfOf_798, undefined, t113943, uint32_t(1)); }))); })) / 3.7)))) : base10_53502) : ((less(get(o_53478, NM(2232), SITE(76991)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76992)), Value(0.0))) ? Value((less(get(q2_53481, NM(1307), SITE(76980)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_53500 && !m3_53484) || (((less(base10_53502, Value(0.0), 0) && less(get(self, NM(924), SITE(76989)), Value((-0.2)), 0)) && (gap3_53491 > ((-num(get(o_53478, NM(58), SITE(76990)))) - 12.0))) && (gap3_53491 < 70.0))) ? ((m3_53484 || less(get(o_53478, NM(114), SITE(76986)), Value(0.0), 0)) ? Value((truthy(({ const Value t113945 = self; ({ const Value t113946[] = {o_53478}; invoke(t113945, NM(470), SITE(76982), t113946, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53481, NM(1308), SITE(76981)))))) : 0.1)) : ({ const Value t113947 = self; ({ const Value t113948[] = {o_53478, Value((truthy(({ const Value t113949 = self; ({ const Value t113950[] = {o_53478}; invoke(t113949, NM(470), SITE(76984), t113950, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_53481, NM(1308), SITE(76983)))))) : 0.1))}; invoke(t113947, NM(639), SITE(76985), t113948, uint32_t(2)); }); })) : ((less(get(o_53478, NM(2700), SITE(76987)), Value(0.0), 1) && equal(get(o_53478, NM(519), SITE(76988)), Value(0.0))) ? Value((-0.3)) : base10_53502)))))); Value to_53505 = ({ const Value t113954 = (less(side7_53504, Value((num(base10_53502) - (equal(get(o_53478, NM(135), SITE(76997)), TX(1969)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_53504), Jmin(num(base10_53502), ({ Value t113953 = ({ const Value t113951 = self; ({ const Value t113952[] = {o_53478}; invoke(t113951, NM(419), SITE(76994), t113952, uint32_t(1)); }); }); (num(t113953) - num((less(get(o_53478, NM(114), SITE(76996)), Value(0.0), 1) ? Value(0.0) : get(q2_53481, NM(235), SITE(76995))))); })))) : side7_53504); set(o_53478, NM(504), t113954, SITE(76998)); t113954; }); Value rate_53506 = ((({ Value t113959 = get(o_53478, NM(2730), SITE(77011)); !equal(t113959, ({ 0.0; undefined; })); }) && slip3_53501) ? ({ const Value t113955 = get(get(self, NM(552), SITE(76999)), NM(601), SITE(77000)); ({ const Value t113956[] = {o_53478}; invoke(t113955, NM(1589), SITE(77001), t113956, uint32_t(1)); }); }) : Value((slip3_53501 ? ({ double t113957 = (truthy(get(o_53478, NM(1022), SITE(77002))) ? 1.25 : 0.8); Jmin(t113957, (truthy(get(o_53478, NM(1022), SITE(77005))) ? (0.1 + (num(get(o_53478, NM(167), SITE(77003))) * 0.14)) : (0.32 + (num(get(o_53478, NM(167), SITE(77004))) * 0.1)))); }) : ({ double t113958 = (odd3_53490 ? 1.3 : (less(get(o_53478, NM(2232), SITE(77007)), Value(0.0), 1) ? 1.1 : (truthy(get(o_53478, NM(2721), SITE(77006))) ? 0.85 : 0.7))); Jmin(t113958, ((dodge_53499 && less(get(o_53478, NM(167), SITE(77010)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_53478, NM(167), SITE(77008))) * 0.14))) : (0.05 + (num(get(o_53478, NM(167), SITE(77009))) * 0.14)))); })))); double turn5_53507 = (((((!slip3_53501 && !dodge_53499) && (less(get(o_53478, NM(114), SITE(77013)), Value(0.0), 1) || m3_53484)) && !((less(get(o_53478, NM(53), SITE(77014)), Value((-0.12)), 0) && less(get(o_53478, NM(114), SITE(77015)), Value(0.0), 1)) && less(to_53505, get(o_53478, NM(53), SITE(77016)), 1))) && (std::fabs((num(to_53505) - num(get(o_53478, NM(53), SITE(77017))))) > 0.1)) ? (less(to_53505, get(o_53478, NM(53), SITE(77012)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_53501) {
(void)({ const bool t113960 = false; set(o_53478, NM(20), Value(t113960), SITE(77018)); t113960; });
}
(void)({ const Value t113962 = (truthy(({ const double t113961 = turn5_53507; !truthy(t113961) ? Value(t113961) : Value(equal(Value(turn5_53507), get(o_53478, NM(379), SITE(77020)))); })) ? add(get(o_53478, NM(1824), SITE(77019)), dt_53439) : Value(0.0)); set(o_53478, NM(1824), t113962, SITE(77021)); t113962; });
(void)({ const double t113967 = (truthy(({ const Value t113966 = ({ const Value t113965 = ({ const double t113963 = turn5_53507; !truthy(t113963) ? Value(t113963) : Value(!equal(Value(turn5_53507), get(o_53478, NM(379), SITE(77022)))); }); !truthy(t113965) ? t113965 : Value((std::fabs(num(({ const Value t113964 = get(o_53478, NM(2751), SITE(77023)); truthy(t113964) ? t113964 : Value(0.0); }))) > 0.03)); }); !truthy(t113966) ? t113966 : Value(!less(get(o_53478, NM(2232), SITE(77024)), Value(0.0), 1)); })) ? 0.0 : turn5_53507); set(o_53478, NM(379), Value(t113967), SITE(77025)); t113967; });
if (truthy(({ const Value t113974 = ({ const Value t113973 = ({ const Value t113972 = ({ const Value t113971 = ({ const Value t113970 = ({ const Value t113969 = ({ const double t113968 = turn5_53507; !truthy(t113968) ? Value(t113968) : Value(less(get(o_53478, NM(1824), SITE(77026)), Value(1.0), 0)); }); !truthy(t113969) ? t113969 : Value(less(get(o_53478, NM(114), SITE(77027)), Value(0.0), 1)); }); !truthy(t113970) ? t113970 : Value((m3_53484 || (turn5_53507 > 0.0))); }); !truthy(t113971) ? t113971 : Value(!odd3_53490); }); !truthy(t113972) ? t113972 : Value(!truthy(get(o_53478, NM(503), SITE(77028)))); }); !truthy(t113973) ? t113973 : Value((std::fabs((num(to_53505) - num(get(o_53478, NM(53), SITE(77029))))) > 0.6)); }); !truthy(t113974) ? t113974 : Value((std::fabs((num(to_53505) - num(get(o_53478, NM(519), SITE(77030))))) < 0.1)); }))) {
{
Value B12_53552 = ({ const Value t113975 = self; ({ const Value t113976[] = {o_53478, to_53505, G.F2_827}; invoke(t113975, NM(91), SITE(77031), t113976, uint32_t(3)); }); });
if ((({ Value t113978 = get(B12_53552, NM(533), SITE(77032)); less(t113978, Value((2.0 + (Jmax(0.0, ({ Value t113977 = get(B12_53552, NM(2794), SITE(77033)); (num(t113977) - num(get(o_53478, NM(167), SITE(77034)))); })) * 2.4))), 0); }) || less(get(B12_53552, NM(359), SITE(77035)), Value(1.0), 0))) {
{
(void)({ const double t113980 = Jmax(0.0, ({ double t113979 = (num(N8_53483) - 1.0); Jmin(t113979, Jround(num(get(o_53478, NM(53), SITE(77036))))); })); set(o_53478, NM(519), Value(t113980), SITE(77037)); t113980; });
(void)({ const double t113981 = 0.0; set(o_53478, NM(2302), Value(t113981), SITE(77038)); t113981; });
(void)({ const double t113982 = 0.0; set(o_53478, NM(1824), Value(t113982), SITE(77039)); t113982; });
}
}
}
}
Value at0_53508 = get(o_53478, NM(53), SITE(77040)); Value V0_53509 = ({ const Value t113983 = get(o_53478, NM(2751), SITE(77041)); truthy(t113983) ? t113983 : Value(0.0); }); bool wall4_53510 = ((less(add(at0_53508, (less(get(o_53478, NM(114), SITE(77043)), Value(0.0), 0) ? get(q2_53481, NM(235), SITE(77042)) : Value(0.0))), Value((-0.12)), 0) && less(to_53505, add(at0_53508, Value(0.03)), 1)) && ({ Value t113986 = add(at0_53508, (less(get(o_53478, NM(114), SITE(77045)), Value(0.0), 0) ? get(q2_53481, NM(235), SITE(77044)) : Value(0.0))); less(t113986, ({ const Value t113984 = self; ({ const Value t113985[] = {o_53478}; invoke(t113984, NM(419), SITE(77046), t113985, uint32_t(1)); }); }), 0); }));
if (less(get(o_53478, NM(819), SITE(77047)), Value(0.0), 1)) {
(void)({ const Value t113987 = o_53478; const Value t113989 = get(t113987, NM(819), SITE(77048)); const double t113990 = (num(t113989) - num(dt_53439)); set(t113987, NM(819), Value(t113990), SITE(77049)); t113990; });
}
Value go4_53511 = ({ const Value t113993 = ({ const Value t113992 = ({ const bool t113991 = (((((!truthy(turn5_53507) || less(get(o_53478, NM(819), SITE(77050)), Value(0.0), 1)) || (less(to_53505, Value(0.2), 1) && less(to_53505, Value(0.4), 0))) || less(get(o_53478, NM(1824), SITE(77051)), Value(1.0), 3)) || less(get(o_53478, NM(2232), SITE(77052)), Value(0.0), 1)) || odd3_53490); t113991 ? Value(t113991) : get(o_53478, NM(578), SITE(77053)); }); truthy(t113992) ? t113992 : get(o_53478, NM(2699), SITE(77054)); }); truthy(t113993) ? t113993 : Value(equal(get(o_53478, NM(135), SITE(77055)), TX(1969))); }); double lo_53512 = (less(get(o_53478, NM(114), SITE(77057)), Value(0.0), 0) ? (-num(get(q2_53481, NM(235), SITE(77056)))) : 0.0); Value mid5_53513 = (truthy(go4_53511) ? to_53505 : ({ const Value t113994[] = {Value(Jround(num(get(o_53478, NM(53), SITE(77058))))), Value(lo_53512), Value(((lo_53512 + Jmax(1.0, num(N8_53483))) - 1.0))}; call(G.clamp4_220, undefined, t113994, uint32_t(3)); })); bool sets2_53514 = ((!truthy(go4_53511) && (std::fabs((num(to_53505) - num(mid5_53513))) > 0.5)) && (({ double t113995 = (num(mid5_53513) - num(get(o_53478, NM(53), SITE(77059)))); (t113995 * (num(to_53505) - num(get(o_53478, NM(53), SITE(77060))))); }) > 0.02));
(void)({ const Value t113996 = self; ({ const Value t113997[] = {o_53478, (sets2_53514 ? mid5_53513 : to_53505), Value((truthy(({ const Value t113998 = go4_53511; truthy(t113998) ? t113998 : Value(sets2_53514); })) ? 1.0 : 0.0)), dt_53439, (wall4_53510 ? Value(1.25) : rate_53506), (truthy(({ const bool t114002 = wall4_53510; t114002 ? Value(t114002) : ({ const bool t114001 = slip3_53501; !t114001 ? Value(t114001) : ({ const bool t114000 = ({ Value t113999 = get(o_53478, NM(2730), SITE(77063)); !equal(t113999, ({ 0.0; undefined; })); }); t114000 ? Value(t114000) : get(o_53478, NM(1022), SITE(77064)); }); }); })) ? Value(2.0) : Value(((((slip3_53501 || dodge_53499) || odd3_53490) || less(get(o_53478, NM(2232), SITE(77061)), Value(0.0), 1)) || less(get(o_53478, NM(819), SITE(77062)), Value(0.0), 1))))}; invoke(t113996, NM(2385), SITE(77065), t113997, uint32_t(6)); }); });
if (!equal(get(o_53478, NM(53), SITE(77066)), at0_53508)) {
{
for (Walk t114003(l_53455); t114003.next();) { Value q3_53553 = t114003.now();
if ((((!equal(q3_53553, o_53478) && ({ Value t114004 = get(q3_53553, NM(114), SITE(77067)); equal(t114004, get(o_53478, NM(114), SITE(77068))); })) && !truthy(get(q3_53553, NM(523), SITE(77069)))) && ({ double t114007 = std::fabs(({ Value t114005 = get(q3_53553, NM(77), SITE(77070)); (num(t114005) - num(get(o_53478, NM(77), SITE(77071)))); })); (t114007 < ((num(({ Value t114006 = get(q3_53553, NM(58), SITE(77072)); add(t114006, get(o_53478, NM(58), SITE(77073))); })) / 2.0) + 0.4)); }))) {
{
double n3_53554 = std::fabs(({ Value t114008 = get(o_53478, NM(53), SITE(77074)); (num(t114008) - num(get(q3_53553, NM(53), SITE(77075)))); })); double W_2_53555 = Jmax(0.5, num(({ Value t114017 = ({ double t114014 = (num(add(({ Value t114011 = ({ const Value t114009[] = {o_53478}; call(G.halfOf_798, undefined, t114009, uint32_t(1)); }); add(t114011, ({ const Value t114010[] = {q3_53553}; call(G.halfOf_798, undefined, t114010, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t114014), ({ const Value t114012 = self; ({ const Value t114013[] = {o_53478}; invoke(t114012, NM(2215), SITE(77076), t114013, uint32_t(1)); }); })); }); add(t114017, ({ const Value t114015 = self; ({ const Value t114016[] = {q3_53553}; invoke(t114015, NM(2215), SITE(77077), t114016, uint32_t(1)); }); })); }))); double F_2_53556 = ({ double t114019 = (G.FIRMER_802 * 1.15); (t114019 * num(({ const Value t114018[] = {o_53478, Value(2.0)}; call(G.sway_803, undefined, t114018, uint32_t(2)); }))); });
if ((n3_53554 >= std::fabs((num(at0_53508) - num(get(q3_53553, NM(53), SITE(77078))))))) {
continue;
}
if ((n3_53554 < W_2_53555)) {
{
(void)({ const Value t114020 = at0_53508; set(o_53478, NM(53), t114020, SITE(77079)); t114020; });
(void)({ const double t114021 = 0.0; set(o_53478, NM(2751), Value(t114021), SITE(77080)); t114021; });
break;
}
}
if (((({ Value t114024 = ({ const Value t114022 = get(o_53478, NM(2751), SITE(77081)); truthy(t114022) ? t114022 : Value(0.0); }); (num(t114024) * ({ Value t114023 = get(q3_53553, NM(53), SITE(77082)); (num(t114023) - num(get(o_53478, NM(53), SITE(77083)))); })); }) > 0.0) && ((n3_53554 - (({ Value t114025 = get(o_53478, NM(2751), SITE(77084)); (num(t114025) * num(get(o_53478, NM(2751), SITE(77085)))); }) / (2.0 * F_2_53556))) < W_2_53555))) {
{
double w2_53557 = Jsign(num(get(o_53478, NM(2751), SITE(77086)))); double k_53558 = Jmax(0.0, ({ double t114026 = Jmax((num(V0_53509) * w2_53557), 0.0); (t114026 - (F_2_53556 * num(dt_53439))); }));
if (((num(get(o_53478, NM(2751), SITE(77087))) * w2_53557) > k_53558)) {
(void)({ const double t114027 = (w2_53557 * k_53558); set(o_53478, NM(2751), Value(t114027), SITE(77088)); t114027; });
}
}
}
}
}
}
}
}
if (less(dt_53439, Value(0.0), 1)) {
(void)({ const Value t114033 = ({ Value t114032 = ({ const Value t114028 = get(o_53478, NM(1192), SITE(77089)); truthy(t114028) ? t114028 : Value(0.0); }); add(t114032, Value(({ double t114031 = ({ double t114030 = (((num(get(o_53478, NM(53), SITE(77090))) - num(at0_53508)) / num(dt_53439)) * 3.7); (t114030 - num(({ const Value t114029 = get(o_53478, NM(1192), SITE(77091)); truthy(t114029) ? t114029 : Value(0.0); }))); }); (t114031 * Jmin(1.0, (num(dt_53439) * 8.0))); }))); }); set(o_53478, NM(1192), t114033, SITE(77092)); t114033; });
}
(void)({ const Value t114034 = (((slip3_53501 && less(get(o_53478, NM(1993), SITE(77096)), Value((-0.4)), 0)) && !truthy(get(o_53478, NM(20), SITE(77097)))) ? TX(6683) : (less(get(o_53478, NM(2232), SITE(77095)), Value(0.0), 1) ? TX(6684) : (((((dodge_53499 || slip3_53501) || less(get(o_53478, NM(2700), SITE(77094)), Value(0.0), 1)) || (less(to_53505, Value(0.2), 1) && less(to_53505, Value(0.4), 0))) || (less(base10_53502, Value(0.0), 0) && less(to_53505, base10_53502, 1))) ? TX(6685) : (truthy(get(o_53478, NM(519), SITE(77093))) ? TX(6686) : TX(2))))); set(o_53478, NM(2054), t114034, SITE(77098)); t114034; });
}
} }
(void)({ const double t114036 = Jmax(0.0, (num(({ const Value t114035 = get(self, NM(918), SITE(77099)); truthy(t114035) ? t114035 : Value(0.0); })) - num(dt_53439))); set(self, NM(918), Value(t114036), SITE(77100)); t114036; });
(void)({ const double t114038 = Jmax(0.0, (num(({ const Value t114037 = get(self, NM(914), SITE(77101)); truthy(t114037) ? t114037 : Value(0.0); })) - num(dt_53439))); set(self, NM(914), Value(t114038), SITE(77102)); t114038; });
if (!truthy(calm2_53448)) {
(void)({ const Value t114039 = get(self, NM(1333), SITE(77103)); ({ const Value t114040[] = {dt_53439, s2_53440, v_53441, here3_53442, made(SHAPE(1359), {get(st4_53447, NM(854), SITE(77104)), get(st4_53447, NM(1395), SITE(77105)), Value(idler_53452)})}; invoke(t114039, NM(397), SITE(77106), t114040, uint32_t(5)); }); });
}
(void)({ const Value t114043 = ({ const Value t114041 = self; ({ const Value t114042[] = {s2_53440, v_53441, st4_53447, (multi_53460 ? N1_53459 : Value(1.0))}; invoke(t114041, NM(2313), SITE(77107), t114042, uint32_t(4)); }); }); set(self, NM(1462), t114043, SITE(77108)); t114043; });
if (truthy(({ const Value t114045 = ({ const Value t114044 = get(self, NM(84), SITE(77109)); !truthy(t114044) ? t114044 : Value(less(get(self, NM(1462), SITE(77110)), Value(0.0), 0)); }); !truthy(t114045) ? t114045 : Value(!truthy(get(st4_53447, NM(854), SITE(77111)))); }))) {
(void)({ const double t114049 = ({ Value t114048 = get(self, NM(1462), SITE(77112)); Jmax(num(t114048), num(({ const Value t114046 = self; ({ const Value t114047[] = {self}; invoke(t114046, NM(419), SITE(77113), t114047, uint32_t(1)); }); }))); }); set(self, NM(1462), Value(t114049), SITE(77114)); t114049; });
}
if (((less(get(self, NM(924), SITE(77115)), Value(1.2), 1) && less(get(self, NM(1462), SITE(77116)), Value(1.5), 0)) && !truthy(get(get(self, NM(552), SITE(77117)), NM(101), SITE(77118))))) {
{
for (Walk t114050(l_53455); t114050.next();) { Value q2_53559 = t114050.now();
if ((((less(get(q2_53559, NM(114), SITE(77119)), Value(0.0), 1) && !truthy(get(q2_53559, NM(523), SITE(77120)))) && less(get(q2_53559, NM(53), SITE(77121)), Value(0.45), 1)) && less(get(q2_53559, NM(53), SITE(77122)), Value(1.55), 0))) {
{
double d_53560 = (num(get(q2_53559, NM(77), SITE(77123))) - num(s2_53440)); double g_53561 = (std::fabs(d_53560) - (num(({ Value t114051 = get(q2_53559, NM(58), SITE(77124)); add(t114051, get(self, NM(58), SITE(77125))); })) / 2.0)); double dv2_53562 = ((d_53560 > 0.0) ? (num(v_53441) - num(get(q2_53559, NM(167), SITE(77126)))) : (num(get(q2_53559, NM(167), SITE(77127))) - num(v_53441)));
if ((g_53561 < (3.0 + (Jmax(0.0, dv2_53562) * 1.6)))) {
{
(void)({ const double t114052 = 2.0; set(self, NM(1462), Value(t114052), SITE(77128)); t114052; });
break;
}
}
}
}
}
}
}
(void)({ const Value t114053 = get(self, NM(833), SITE(77129)); ({ const Value t114054[] = {dt_53439, s2_53440, v_53441, cross5_53458, (multi_53460 ? N1_53459 : Value(1.0)), st4_53447, here3_53442}; invoke(t114053, NM(397), SITE(77130), t114054, uint32_t(7)); }); });
Value F6_53462 = (truthy(({ const Value t114058 = get(get(self, NM(552), SITE(77133)), NM(101), SITE(77134)); !truthy(t114058) ? t114058 : Value(less(({ Value t114056; t114056 = ({ const Value t114057 = get(get(self, NM(833), SITE(77135)), NM(2727), SITE(77136)); if (t114057.none()) goto L114055; get(t114057, NM(53), SITE(77137)); }); L114055: t114056; }), Value(0.0), 0)); })) ? null : get(get(self, NM(833), SITE(77131)), NM(2727), SITE(77132)));
Value want_53463 = get(self, NM(1462), SITE(77138));
if (truthy(F6_53462)) {
(void)(want_53463 = ((less(get(F6_53462, NM(53), SITE(77144)), Value(0.0), 0) || equal(get(F6_53462, NM(53), SITE(77145)), Value(0.0))) ? get(F6_53462, NM(53), SITE(77139)) : ((less(get(self, NM(1462), SITE(77142)), Value(0.3), 1) || less(get(self, NM(924), SITE(77143)), Value(0.3), 1)) ? get(F6_53462, NM(53), SITE(77140)) : get(self, NM(1462), SITE(77141)))));
}
if (truthy(({ const Value t114059 = F6_53462; !truthy(t114059) ? t114059 : Value(less(get(F6_53462, NM(53), SITE(77146)), Value(0.0), 3)); }))) {
(void)({ const Value t114060 = want_53463; set(self, NM(1462), t114060, SITE(77147)); t114060; });
}
if (!truthy(calm2_53448)) {
{
(void)({ const Value t114061 = get(self, NM(978), SITE(77148)); ({ const Value t114062[] = {dt_53439}; invoke(t114061, NM(363), SITE(77149), t114062, uint32_t(1)); }); });
if (!truthy(get(st4_53447, NM(854), SITE(77150)))) {
(void)(want_53463 = ({ const Value t114063 = get(self, NM(978), SITE(77151)); ({ const Value t114064[] = {want_53463}; invoke(t114063, NM(639), SITE(77152), t114064, uint32_t(1)); }); }));
}
}
}
{
Value I2_53563 = ({ const Value t114067 = (truthy(get(st4_53447, NM(854), SITE(77154))) ? null : ({ const Value t114065 = self; ({ const Value t114066[] = {s2_53440, v_53441, cross5_53458}; invoke(t114065, NM(1823), SITE(77153), t114066, uint32_t(3)); }); })); set(self, NM(2752), t114067, SITE(77155)); t114067; });
if (truthy(I2_53563)) {
(void)(want_53463 = ({ const Value t114068[] = {want_53463, element(I2_53563, 0.0), element(I2_53563, 1.0)}; call(G.clamp4_220, undefined, t114068, uint32_t(3)); }));
}
}
{
Value fast_53564 = ({ const Value t114072 = ({ Value t114070; t114070 = ({ const Value t114071 = F6_53462; if (t114071.none()) goto L114069; get(t114071, NM(1022), SITE(77156)); }); L114069: t114070; }); truthy(t114072) ? t114072 : get(self, NM(949), SITE(77157)); }); double top2_53565 = Jmin((truthy(fast_53564) ? 1.55 : 0.95), (std::fabs(num(v_53441)) * 0.11)); double acc_53566 = ((less(want_53463, Value((-0.9)), 0) && (std::fabs(num(v_53441)) < 9.0)) ? 5.0 : (truthy(fast_53564) ? 2.6 : 1.05)); double d_53567 = ({ Value t114073 = want_53463; (num(t114073) - num(get(self, NM(924), SITE(77158)))); }); Value u_53568 = ({ const Value t114074[] = {Value((Jsign(d_53567) * Jmin((4.5 * std::fabs(d_53567)), std::sqrt(((1.7 * acc_53566) * std::fabs(d_53567)))))), Value((-top2_53565)), Value(top2_53565)}; call(G.clamp4_220, undefined, t114074, uint32_t(3)); }); Value was_53569 = get(self, NM(1461), SITE(77159));
{
double a2_53570 = (((std::fabs(num(u_53568)) < std::fabs(num(get(self, NM(1461), SITE(77160))))) || ((num(u_53568) * num(get(self, NM(1461), SITE(77161)))) < 0.0)) ? Jmax(acc_53566, 2.2) : acc_53566);
(void)({ const Value t114075 = self; const Value t114077 = get(t114075, NM(1461), SITE(77162)); const Value t114078 = add(t114077, ({ const Value t114079[] = {Value((num(u_53568) - num(get(self, NM(1461), SITE(77163))))), Value(((-a2_53570) * num(dt_53439))), Value((a2_53570 * num(dt_53439)))}; call(G.clamp4_220, undefined, t114079, uint32_t(3)); })); set(t114075, NM(1461), t114078, SITE(77164)); t114078; });
}
if ((std::fabs(num(get(self, NM(1461), SITE(77165)))) > top2_53565)) {
(void)({ const double t114080 = (Jsign(num(get(self, NM(1461), SITE(77166)))) * top2_53565); set(self, NM(1461), Value(t114080), SITE(77167)); t114080; });
}
(void)({ const Value t114081 = self; const Value t114083 = get(t114081, NM(924), SITE(77168)); const Value t114084 = add(t114083, Value((num(get(self, NM(1461), SITE(77169))) * num(dt_53439)))); set(t114081, NM(924), t114084, SITE(77170)); t114084; });
if (((std::fabs(({ Value t114085 = want_53463; (num(t114085) - num(get(self, NM(924), SITE(77171)))); })) < 0.004) && (std::fabs(num(get(self, NM(1461), SITE(77172)))) < 0.03))) {
{
(void)({ const Value t114086 = want_53463; set(self, NM(924), t114086, SITE(77173)); t114086; });
(void)({ const double t114087 = 0.0; set(self, NM(1461), Value(t114087), SITE(77174)); t114087; });
}
}
(void)({ const Value t114088 = self; const Value t114090 = get(t114088, NM(2755), SITE(77175)); const Value t114091 = add(t114090, Value(({ double t114093 = ({ double t114092 = (less(dt_53439, Value(0.0), 1) ? (((num(get(self, NM(1461), SITE(77176))) - num(was_53569)) / num(dt_53439)) * 3.7) : 0.0); (t114092 - num(get(self, NM(2755), SITE(77177)))); }); (t114093 * Jmin(1.0, (num(dt_53439) * 9.0))); }))); set(t114088, NM(2755), t114091, SITE(77178)); t114091; });
}
(void)({ const Value t114094 = self; ({ const Value t114095[] = {s2_53440, v_53441}; invoke(t114094, NM(178), SITE(77179), t114095, uint32_t(2)); }); });
if (!truthy(calm2_53448)) {
(void)({ const Value t114096 = get(self, NM(978), SITE(77180)); ({ const Value t114097[] = {dt_53439, get(st4_53447, NM(854), SITE(77181))}; invoke(t114096, NM(397), SITE(77182), t114097, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2752), SITE(77183)))) {
{
Value I2_53571 = get(self, NM(2752), SITE(77184)); double r_53572 = (1.5 * Jmin(num(dt_53439), 0.1));
if (({ Value t114098 = get(self, NM(924), SITE(77185)); less(t114098, element(I2_53571, 0.0), 0); })) {
(void)({ const double t114100 = ({ Value t114099 = element(I2_53571, 0.0); Jmin(num(t114099), num(add(get(self, NM(924), SITE(77186)), Value((r_53572 / 2.4))))); }); set(self, NM(924), Value(t114100), SITE(77187)); t114100; });
} else {
if (({ Value t114101 = get(self, NM(924), SITE(77188)); less(t114101, element(I2_53571, 1.0), 1); })) {
(void)({ const double t114103 = ({ Value t114102 = element(I2_53571, 1.0); Jmax(num(t114102), (num(get(self, NM(924), SITE(77189))) - (r_53572 / 3.7))); }); set(self, NM(924), Value(t114103), SITE(77190)); t114103; });
}
}
}
}
return undefined;
}
// phone 24829
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value t_53704 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114499[] = {Value((num(t_53704) * 7.0))}; call(G.sin2_844, undefined, t114499, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// heavy 24961
Value w8106(const Call& c) { (void)c;      
return made(SHAPE(890), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// catch 24985
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value t_53808 = c[0]; 
return made(SHAPE(1394), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114678[] = {Value((num(t_53808) * 3.0))}; call(G.sin2_844, undefined, t114678, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// jack 24997
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
Value u_53818 = ({ const Value t114692[] = {({ const Value t114693[] = {Value((num(t_53817) * 4.0))}; call(G.sin2_844, undefined, t114693, uint32_t(1)); })}; call(G.abs_846, undefined, t114692, uint32_t(1)); });
return made(SHAPE(1397), {({ const Value t114694[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53818}; call(G.mid2_856, undefined, t114694, uint32_t(3)); }), ({ const Value t114695[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53818}; call(G.mid2_856, undefined, t114695, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53818)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53818)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114696[] = {({ const Value t114697[] = {Value((num(t_53817) * 8.0))}; call(G.sin2_844, undefined, t114697, uint32_t(1)); })}; call(G.abs_846, undefined, t114696, uint32_t(1)); }))))});
}
// still4 26000
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53892 = c[0]; Value key7_53893 = c[1]; Value box10_53894 = c[2]; Value paint4_53895 = c[3]; 
if ((!G.DOM3_876 || !truthy(get(c2_53892, NM(215), SITE(77681))))) {
return ({ const Value t114819[] = {c2_53892}; call(paint4_53895, undefined, t114819, uint32_t(1)); });
}
Value q2_53896 = ({ const Value t114820 = c2_53892; invoke(t114820, NM(215), SITE(77682), nullptr, uint32_t(0)); });
if (!truthy(q2_53896)) {
return ({ const Value t114821[] = {c2_53892}; call(paint4_53895, undefined, t114821, uint32_t(1)); });
}
Value s2_53897 = ({ const Value t114822[] = {get(q2_53896, NM(128), SITE(77683)), get(q2_53896, NM(217), SITE(77684))}; call(G.hypot3_873, undefined, t114822, uint32_t(2)); });
if (!less(s2_53897, Value(0.0), 1)) {
return ({ const Value t114823[] = {c2_53892}; call(paint4_53895, undefined, t114823, uint32_t(1)); });
}
double z_53898 = Jpow(1.09, std::ceil((std::log((num(s2_53897) * 1.08)) / std::log(1.09)))); double w_53899 = std::ceil((({ Value t114824 = element(box10_53894, 2.0); (num(t114824) - num(element(box10_53894, 0.0))); }) * z_53898)); double h4_53900 = std::ceil((({ Value t114825 = element(box10_53894, 3.0); (num(t114825) - num(element(box10_53894, 1.0))); }) * z_53898));
if (((((w_53899 * h4_53900) > 900000.0) || (w_53899 < 8.0)) || (h4_53900 < 8.0))) {
return ({ const Value t114826[] = {c2_53892}; call(paint4_53895, undefined, t114826, uint32_t(1)); });
}
(void)(key7_53893 = ({ Value t114827 = key7_53893; add(t114827, add(TX(488), Value(w_53899))); }));
Value p_53901 = ({ const Value t114828 = G.KEPT3_883; ({ const Value t114829[] = {key7_53893}; invoke(t114828, NM(176), SITE(77685), t114829, uint32_t(1)); }); });
if (!truthy(p_53901)) {
{
Value n3_53902 = add(({ const Value t114832 = ({ const Value t114830 = G.ASKED_884; ({ const Value t114831[] = {key7_53893}; invoke(t114830, NM(176), SITE(77686), t114831, uint32_t(1)); }); }); truthy(t114832) ? t114832 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_884, NM(177), SITE(77687)), Value(400.0), 1)) {
(void)({ const Value t114833 = G.ASKED_884; invoke(t114833, NM(178), SITE(77688), nullptr, uint32_t(0)); });
}
(void)({ const Value t114834 = G.ASKED_884; ({ const Value t114835[] = {key7_53893, n3_53902}; invoke(t114834, NM(179), SITE(77689), t114835, uint32_t(2)); }); });
if (less(n3_53902, Value(4.0), 0)) {
return ({ const Value t114836[] = {c2_53892}; call(paint4_53895, undefined, t114836, uint32_t(1)); });
}
(void)({ const Value t114837 = G.ASKED_884; ({ const Value t114838[] = {key7_53893}; invoke(t114837, NM(496), SITE(77690), t114838, uint32_t(1)); }); });
(void)(p_53901 = ({ const Value t114839 = global(NM(5), SITE(77691)); ({ const Value t114840[] = {TX(18)}; invoke(t114839, NM(39), SITE(77692), t114840, uint32_t(1)); }); }));
(void)({ const double t114841 = w_53899; set(p_53901, NM(27), Value(t114841), SITE(77693)); t114841; });
(void)({ const double t114842 = h4_53900; set(p_53901, NM(40), Value(t114842), SITE(77694)); t114842; });
Value g_53903 = ({ const Value t114843 = p_53901; ({ const Value t114844[] = {TX(19)}; invoke(t114843, NM(41), SITE(77695), t114844, uint32_t(1)); }); });
(void)({ const Value t114845 = g_53903; ({ const Value t114846[] = {Value(z_53898), Value(0.0), Value(0.0), Value((-z_53898)), Value(((-num(element(box10_53894, 0.0))) * z_53898)), Value((num(element(box10_53894, 3.0)) * z_53898))}; invoke(t114845, NM(1039), SITE(77696), t114846, uint32_t(6)); }); });
(void)({ const Value t114848 = ({ const Value t114847 = TX(82); set(g_53903, NM(157), t114847, SITE(77697)); t114847; }); set(g_53903, NM(156), t114848, SITE(77698)); t114848; });
(void)({ const Value t114849[] = {g_53903}; call(paint4_53895, undefined, t114849, uint32_t(1)); });
(void)(G.area3_885 = (G.area3_885 + (w_53899 * h4_53900)));
for (Walk t114850(G.KEPT3_883); t114850.next();) { const Value t114851 = listOf(t114850.now()); Value k_53904 = element(t114851, 0.0); Value v_53905 = element(t114851, 1.0);
{
if (((G.area3_885 < 5000000.0) && less(get(G.KEPT3_883, NM(177), SITE(77699)), Value(90.0), 0))) {
break;
}
(void)({ const Value t114852 = G.KEPT3_883; ({ const Value t114853[] = {k_53904}; invoke(t114852, NM(496), SITE(77700), t114853, uint32_t(1)); }); });
(void)(G.area3_885 = ({ double t114855 = G.area3_885; (t114855 - ({ Value t114854 = get(v_53905, NM(27), SITE(77701)); (num(t114854) * num(get(v_53905, NM(40), SITE(77702)))); })); }));
}
}
}
} else {
(void)({ const Value t114856 = G.KEPT3_883; ({ const Value t114857[] = {key7_53893}; invoke(t114856, NM(496), SITE(77703), t114857, uint32_t(1)); }); });
}
(void)({ const Value t114858 = G.KEPT3_883; ({ const Value t114859[] = {key7_53893, p_53901}; invoke(t114858, NM(179), SITE(77704), t114859, uint32_t(2)); }); });
(void)({ const Value t114860 = c2_53892; invoke(t114860, NM(31), SITE(77705), nullptr, uint32_t(0)); });
(void)({ const Value t114861 = c2_53892; ({ const Value t114862[] = {Value(1.0), Value((-1.0))}; invoke(t114861, NM(155), SITE(77706), t114862, uint32_t(2)); }); });
(void)({ const Value t114863 = c2_53892; ({ const Value t114864[] = {p_53901, element(box10_53894, 0.0), Value((-num(element(box10_53894, 3.0)))), Value((w_53899 / z_53898)), Value((h4_53900 / z_53898))}; invoke(t114863, NM(46), SITE(77707), t114864, uint32_t(5)); }); });
(void)({ const Value t114865 = c2_53892; invoke(t114865, NM(38), SITE(77708), nullptr, uint32_t(0)); });
return undefined;
}
// function 28301
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value X_54055 = c[0]; 
return ({ const Value t115117[] = {G.TOP2_938, X_54055}; call(G.at2_940, undefined, t115117, uint32_t(2)); });
}
// visit 29625
static Sleeper g8323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54475 = c[0]; Value t115917 = c[1]; if (t115917.undef()) t115917 = Value(12.0); Value secs_54476 = t115917; Value t115918 = c[2]; if (t115918.undef()) t115918 = Value(object()); Value o_54477 = t115918; 
Value S37_54478 = get(a2_54475, NM(601), SITE(78437)); Value p_54479 = get(self, NM(221), SITE(78438)); Value t0_54480 = get(S37_54478, NM(122), SITE(78439)); Value had_54481 = get(a2_54475, NM(57), SITE(78440));
(void)(co_await Each{({ const Value t115919 = a2_54475; ({ const Value t115920[] = {get(p_54479, NM(862), SITE(78441)), get(G.IN_1049, NM(359), SITE(78442)), made(SHAPE(239), {Value(true), get(o_54477, NM(336), SITE(78443))})}; invoke(t115919, NM(918), SITE(78444), t115920, uint32_t(3)); }); })});
if (truthy(get(o_54477, NM(972), SITE(78445)))) {
{
(void)(co_await Each{({ const Value t115921 = a2_54475; ({ const Value t115922[] = {get(p_54479, NM(79), SITE(78446)), add(get(G.IN_1049, NM(533), SITE(78447)), Value(0.1)), made(SHAPE(239), {Value(true), get(o_54477, NM(336), SITE(78448))})}; invoke(t115921, NM(918), SITE(78449), t115922, uint32_t(3)); }); })});
(void)({ const bool t115923 = true; set(a2_54475, NM(952), Value(t115923), SITE(78450)); t115923; });
(void)(co_await Each{({ const Value t115924 = S37_54478; ({ const Value t115925[] = {secs_54476}; invoke(t115924, NM(856), SITE(78451), t115925, uint32_t(1)); }); })});
(void)({ const bool t115926 = false; set(a2_54475, NM(952), Value(t115926), SITE(78452)); t115926; });
if (truthy(({ const Value t115927 = S37_54478; ({ const Value t115928[] = {Value(0.4)}; invoke(t115927, NM(221), SITE(78453), t115928, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_54476 = Value(10.0));
}
}
Value took_54482 = Value(false);
while ((({ double t115929 = (num(get(S37_54478, NM(122), SITE(78454))) - num(t0_54480)); (t115929 < (num(secs_54476) - 7.0)); }) && !truthy(get(self, NM(2818), SITE(78455))))) {
{
Value q2_54483 = ({ const Value t115930 = self; ({ const Value t115931[] = {S37_54478}; invoke(t115930, NM(826), SITE(78456), t115931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t115932 = a2_54475; ({ const Value t115933[] = {({ Value t115936 = get(q2_54483, NM(7), SITE(78457)); add(t115936, ({ const Value t115934 = S37_54478; ({ const Value t115935[] = {Value((-0.2)), Value(0.2)}; invoke(t115934, NM(115), SITE(78458), t115935, uint32_t(2)); }); })); }), get(q2_54483, NM(108), SITE(78459)), made(SHAPE(1420), {Value(true)})}; invoke(t115932, NM(918), SITE(78460), t115933, uint32_t(3)); }); })});
if (truthy(({ const Value t115937 = S37_54478; ({ const Value t115938[] = {Value(0.5)}; invoke(t115937, NM(221), SITE(78461), t115938, uint32_t(1)); }); }))) {
(void)({ const double t115939 = (-num(get(a2_54475, NM(114), SITE(78462)))); set(a2_54475, NM(114), Value(t115939), SITE(78463)); t115939; });
}
if (equal(get(q2_54483, NM(135), SITE(78464)), TX(640))) {
{
(void)(co_await Each{({ const Value t115940 = a2_54475; ({ const Value t115941[] = {TX(346), ({ const Value t115942 = S37_54478; ({ const Value t115943[] = {Value(3.0), Value(6.0)}; invoke(t115942, NM(115), SITE(78465), t115943, uint32_t(2)); }); })}; invoke(t115940, NM(922), SITE(78466), t115941, uint32_t(2)); }); })});
(void)(took_54482 = TX(623));
}
} else {
if (equal(get(q2_54483, NM(135), SITE(78467)), TX(641))) {
(void)(co_await Each{({ const Value t115944 = a2_54475; ({ const Value t115945[] = {TX(925), ({ const Value t115946 = S37_54478; ({ const Value t115947[] = {Value(3.0), Value(9.0)}; invoke(t115946, NM(115), SITE(78468), t115947, uint32_t(2)); }); }), made(SHAPE(104), {TX(693)})}; invoke(t115944, NM(922), SITE(78469), t115945, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t115948 = a2_54475; ({ const Value t115949[] = {({ const Value t115950 = S37_54478; ({ const Value t115951[] = {TX(762), TX(988), TX(180), TX(788), TX(60)}; invoke(t115950, NM(919), SITE(78470), t115951, uint32_t(5)); }); }), ({ const Value t115952 = S37_54478; ({ const Value t115953[] = {Value(1.2), Value(3.6)}; invoke(t115952, NM(115), SITE(78471), t115953, uint32_t(2)); }); })}; invoke(t115948, NM(922), SITE(78472), t115949, uint32_t(2)); }); })});
if (truthy(({ const Value t115954 = S37_54478; ({ const Value t115955[] = {Value(0.7)}; invoke(t115954, NM(221), SITE(78473), t115955, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t115956 = a2_54475; ({ const Value t115957[] = {TX(470), ({ const Value t115958 = S37_54478; ({ const Value t115959[] = {Value(0.7), Value(1.3)}; invoke(t115958, NM(115), SITE(78474), t115959, uint32_t(2)); }); })}; invoke(t115956, NM(922), SITE(78475), t115957, uint32_t(2)); }); })});
(void)(took_54482 = (equal(get(q2_54483, NM(135), SITE(78478)), TX(639)) ? ({ const Value t115960 = S37_54478; ({ const Value t115961[] = {TX(694), TX(814)}; invoke(t115960, NM(919), SITE(78476), t115961, uint32_t(2)); }); }) : ({ const Value t115962 = S37_54478; ({ const Value t115963[] = {TX(51), TX(676), TX(694), TX(321)}; invoke(t115962, NM(919), SITE(78477), t115963, uint32_t(4)); }); })));
if (equal(took_54482, TX(321))) {
{
(void)({ const double t115964 = 1.0; set(a2_54475, NM(145), Value(t115964), SITE(78479)); t115964; });
}
}
}
}
}
}
}
if (truthy(({ const Value t115965 = took_54482; !truthy(t115965) ? t115965 : Value(!equal(took_54482, TX(321))); }))) {
(void)({ const Value t115966 = took_54482; set(a2_54475, NM(57), t115966, SITE(78480)); t115966; });
}
}
}
if ((!equal(get(o_54477, NM(863), SITE(78481)), Value(false)) && !truthy(get(self, NM(2818), SITE(78482))))) {
(void)(co_await Each{({ const Value t115967 = self; ({ const Value t115968[] = {a2_54475}; invoke(t115967, NM(863), SITE(78483), t115968, uint32_t(1)); }); })});
}
(void)({ const double t115969 = 0.0; set(a2_54475, NM(145), Value(t115969), SITE(78484)); t115969; });
(void)({ const Value t115970 = had_54481; set(a2_54475, NM(57), t115970, SITE(78485)); t115970; });
co_return undefined;
}
Value w8323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30097
Value w8339(const Call& c) { (void)c;   const Value s2_54532 = c.fn->held_()[0];  Value i_54533 = c[0]; 
return ({ const Value t116273[] = {({ const Value t116274 = s2_54532; ({ const Value t116275[] = {i_54533, add(i_54533, Value(2.0))}; invoke(t116274, NM(211), SITE(78725), t116275, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78724)), undefined, t116273, uint32_t(2)); });
}
// roomOf 30380
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value world_54574 = c[0]; Value i_54575 = c[1]; 
Value R3_54576 = ({ const Value t116418 = G.made2_1063; ({ const Value t116419[] = {i_54575}; invoke(t116418, NM(176), SITE(78803), t116419, uint32_t(1)); }); });
if (({ Value t116420 = R3_54576; equal(t116420, ({ 0.0; undefined; })); })) {
{
Value s2_54577 = get(get(world_54574, NM(78), SITE(78804)), NM(522), SITE(78805)); Value q2_54578 = (truthy(({ Value t116429; t116429 = ({ const Value t116430 = s2_54577; if (t116430.none()) goto L116428; get(t116430, NM(360), SITE(78809)); }); L116428: t116429; })) ? ({ Value t116422; t116422 = ({ const Value t116423 = s2_54577; const Value t116424 = get(t116423, NM(419), SITE(78806)); if (t116424.none()) goto L116421; ({ const Value t116425[] = {i_54575}; call(t116424, t116423, t116425, uint32_t(1)); }); }); L116421: t116422; }) : ({ const Value t116427 = ({ Value t116426 = G.ROOMS_1062; element(t116426, get(i_54575, NM(91), SITE(78807))); }); truthy(t116427) ? t116427 : get(G.ROOMS_1062, NM(522), SITE(78808)); }));
(void)({ const Value t116431 = G.made2_1063; ({ const Value t116432[] = {i_54575, (R3_54576 = (truthy(q2_54578) ? ({ Obj* t116433 = object(1); copyInto(t116433, q2_54578); Value{t116433}; }) : null))}; invoke(t116431, NM(179), SITE(78810), t116432, uint32_t(2)); }); });
}
}
return R3_54576;
}
// on13 30735
Value f8394(Value g_54697) { 
(void)({ const bool t117196 = true; set(g_54697, NM(928), Value(t117196), SITE(79582)); t117196; });
(void)({ const bool t117199 = ({ const bool t117198 = ({ const bool t117197 = false; set(g_54697, NM(540), Value(t117197), SITE(79583)); t117197; }); set(g_54697, NM(1273), Value(t117198), SITE(79584)); t117198; }); set(g_54697, NM(499), Value(t117199), SITE(79585)); t117199; });
return undefined;
}
// function 30795
Value w8403(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2]; const double k_54801 = num(c.fn->held_()[3]);   
Value X_54803 = ({ const Value t117264 = K_54797; ({ const Value t117265[] = {get(g_54799, NM(77), SITE(79662)), z_54800}; invoke(t117264, NM(296), SITE(79663), t117265, uint32_t(2)); }); });
(void)({ const Value t117266 = get(K_54797, NM(128), SITE(79664)); invoke(t117266, NM(31), SITE(79665), nullptr, uint32_t(0)); });
(void)({ const Value t117267 = get(K_54797, NM(128), SITE(79666)); ({ const Value t117268[] = {X_54803, Value(0.0)}; invoke(t117267, NM(180), SITE(79667), t117268, uint32_t(2)); }); });
(void)({ const Value t117269 = get(K_54797, NM(128), SITE(79668)); ({ const Value t117270[] = {Value(k_54801), Value(1.0)}; invoke(t117269, NM(155), SITE(79669), t117270, uint32_t(2)); }); });
(void)({ const Value t117271 = get(K_54797, NM(128), SITE(79670)); ({ const Value t117272[] = {Value((-num(X_54803))), Value(0.0)}; invoke(t117271, NM(180), SITE(79671), t117272, uint32_t(2)); }); });
(void)({ const Value t117273 = K_54797; ({ const Value t117274[] = {g_54799, z_54800}; invoke(t117273, NM(1474), SITE(79672), t117274, uint32_t(2)); }); });
(void)({ const Value t117275 = get(K_54797, NM(128), SITE(79673)); invoke(t117275, NM(38), SITE(79674), nullptr, uint32_t(0)); });
return undefined;
}
// ride2 32574
Value w8454(const Call& c) { (void)c;     Value S37_54958 = c[0]; Value kind3_54959 = c[1]; Value car3_54960 = c[2]; Value t117902 = c[3]; if (t117902.undef()) t117902 = Value(object()); Value o_54961 = t117902; 
Value p_54962 = ({ const Value t117903 = S37_54958; ({ const Value t117904[] = {kind3_54959, get(car3_54960, NM(7), SITE(80126)), Value((num(get(car3_54960, NM(108), SITE(80127))) - 0.1)), o_54961}; invoke(t117903, NM(927), SITE(80128), t117904, uint32_t(4)); }); });
(void)({ const Value t117905 = S37_54958; ({ const Value t117906[] = {({ const Value t117907 = Value(function(w8455, "", 0, {car3_54960, S37_54958, p_54962, o_54961}, 0)); call(t117907, undefined, nullptr, uint32_t(0)); })}; invoke(t117905, NM(317), SITE(80129), t117906, uint32_t(1)); }); });
return p_54962;
}
// function 33900
Value w8462(const Call& c) { (void)c;     Value a2_54979 = c[0]; 
(void)({ const Value t118030 = ({ const Value t118029 = TX(1166); set(a2_54979, NM(113), t118029, SITE(80219)); t118029; }); set(a2_54979, NM(458), t118030, SITE(80220)); t118030; });
return undefined;
}
// until 37420
static Sleeper g8621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55488 = c[0]; Value t120746 = c[1]; if (t120746.undef()) t120746 = Value(60.0); Value most_55489 = t120746; 
Value t_55490 = Value(0.0);
while ((!truthy(call(f3_55488, undefined, nullptr, uint32_t(0))) && less(t_55490, most_55489, 0))) {
(void)(t_55490 = ({ Value t120747 = t_55490; add(t120747, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37678
Value w8655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55587 = c[0]; 
return Value(({ Value t121172 = get(a2_55587, NM(935), SITE(82645)); less(t121172, get(self, NM(122), SITE(82646)), 1); }));
}
// function 40772
Value w8887(const Call& c) { (void)c;   const Value i_56758 = c.fn->held_()[0];  Value t_56759 = c[0]; 
Value m3_56760 = ({ const Value t123662 = t_56759; ({ const Value t123663[] = {regex(TX(6844), "")}; invoke(t123662, NM(1045), SITE(84565), t123663, uint32_t(1)); }); });
if (!truthy(m3_56760)) {
throw Thrown{({ const Value t123664[] = {add(add(add(TX(6845), i_56758), TX(2765)), t_56759)}; call(global(NM(1490), SITE(84566)), undefined, t123664, uint32_t(1)); })};
}
const Value t123672 = listOf(({ const Value t123670 = ({ const Value t123668 = ({ const Value t123666 = ({ const Value t123665 = element(m3_56760, 2.0); invoke(t123665, NM(1056), SITE(84567), nullptr, uint32_t(0)); }); ({ const Value t123667[] = {regex(TX(1388), "")}; invoke(t123666, NM(20), SITE(84568), t123667, uint32_t(1)); }); }); ({ const Value t123669[] = {global(NM(501), SITE(84569))}; invoke(t123668, NM(52), SITE(84570), t123669, uint32_t(1)); }); }); ({ const Value t123671[] = {global(NM(1043), SITE(84571))}; invoke(t123670, NM(16), SITE(84572), t123671, uint32_t(1)); }); })); Value t123673 = element(t123672, 0.0); if (t123673.undef()) t123673 = Value(0.0); Value k_56761 = t123673; Value t123674 = element(t123672, 1.0); if (t123674.undef()) t123674 = Value(10.0); Value reach7_56762 = t123674; Value t123675 = element(t123672, 2.0); if (t123675.undef()) t123675 = Value(1.0); Value soft9_56763 = t123675; Value t123676 = element(t123672, 3.0); if (t123676.undef()) t123676 = Value(0.15); Value a2_56764 = t123676; Value t123677 = element(t123672, 4.0); if (t123677.undef()) t123677 = Value(0.15); Value b_56765 = t123677;
return made(SHAPE(1490), {element(m3_56760, 1.0), k_56761, reach7_56762, (truthy(({ const Value t123678 = regex(TX(1352), ""); ({ const Value t123679[] = {element(m3_56760, 1.0)}; invoke(t123678, NM(210), SITE(84573), t123679, uint32_t(1)); }); })) ? reach7_56762 : soft9_56763), a2_56764, b_56765, element(m3_56760, 3.0)});
}
// draw 41447
Value w8915(const Call& c) { (void)c;     Value x_56922 = c[0]; Value w_56923 = c[1]; Value h4_56924 = c[2]; 
double s2_56925 = (num(h4_56924) * 0.075);
{ double j_56926 = (std::ceil(((num(h4_56924) / s2_56925) / 0.55)) + 1.0);
for (; (j_56926 >= (-1.0)); (j_56926 = (j_56926 - 1.0))) {
{ double i_56927 = (-1.0);
for (; ({ double t123950 = i_56927; (t123950 < ((num(w_56923) / s2_56925) + 1.0)); }); (i_56927 = (i_56927 + 1.0))) {
{
double X_56928 = ({ double t123951 = (i_56927 * s2_56925); (t123951 + (truthy(Jmod(j_56926, 2.0)) ? (s2_56925 / 2.0) : 0.0)); }); double Y_56929 = ((j_56926 * s2_56925) * 0.55); double t_56930 = (X_56928 / num(w_56923)); Value g_56931 = ({ const Value t123952 = x_56922; ({ const Value t123953[] = {Value((X_56928 - (s2_56925 / 2.0))), Value(0.0), Value((X_56928 + (s2_56925 / 2.0))), Value(0.0)}; invoke(t123952, NM(265), SITE(84702), t123953, uint32_t(4)); }); });
(void)({ const Value t123954 = g_56931; ({ const Value t123955[] = {Value(0.0), glue({TX(6903), Value((165.0 - (60.0 * t_56930))), TX(6904)})}; invoke(t123954, NM(43), SITE(84703), t123955, uint32_t(2)); }); });
(void)({ const Value t123956 = g_56931; ({ const Value t123957[] = {Value(0.6), glue({TX(6903), Value((155.0 - (60.0 * t_56930))), TX(6905)})}; invoke(t123956, NM(43), SITE(84704), t123957, uint32_t(2)); }); });
(void)({ const Value t123958 = g_56931; ({ const Value t123959[] = {Value(1.0), glue({TX(6903), Value((150.0 - (60.0 * t_56930))), TX(6906)})}; invoke(t123958, NM(43), SITE(84705), t123959, uint32_t(2)); }); });
(void)({ const Value t123960 = g_56931; set(x_56922, NM(25), t123960, SITE(84706)); t123960; });
(void)({ const Value t123961 = x_56922; invoke(t123961, NM(159), SITE(84707), nullptr, uint32_t(0)); });
(void)({ const Value t123962 = x_56922; ({ const Value t123963[] = {Value(X_56928), Value(Y_56929), Value((s2_56925 * 0.56)), Value(0.0), Value(7.0)}; invoke(t123962, NM(175), SITE(84708), t123963, uint32_t(5)); }); });
(void)({ const Value t123964 = x_56922; invoke(t123964, NM(161), SITE(84709), nullptr, uint32_t(0)); });
(void)({ const Value t123965 = TX(6907); set(x_56922, NM(158), t123965, SITE(84710)); t123965; });
(void)({ const double t123966 = 1.0; set(x_56922, NM(162), Value(t123966), SITE(84711)); t123966; });
(void)({ const Value t123967 = x_56922; invoke(t123967, NM(163), SITE(84712), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// lineTo 44514
Value w8948(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57064 = c[0]; Value y_57065 = c[1]; 
(void)({ Value t124233 = add(x_57064, ox_57045->v); f8946(t124233, add(y_57065, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124234 = p_57041; ({ const Value t124235[] = {add(x_57064, ox_57045->v), add(y_57065, oy_57046->v)}; invoke(t124234, NM(165), SITE(84820), t124235, uint32_t(2)); }); });
return undefined;
}
// function 44685
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value d_57098 = c[0]; Value i_57099 = c[1]; 
return made(SHAPE(1495), {i_57099, Value((num(get(d_57098, NM(58), SITE(84842))) / 100.0)), Value((num(get(d_57098, NM(428), SITE(84843))) / 100.0)), Value((num(get(d_57098, NM(1118), SITE(84844))) / 100.0)), Value((num(element(get(d_57098, NM(503), SITE(84845)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(503), SITE(84846)), 1.0)) / 100.0)), ({ const Value t124289 = get(d_57098, NM(583), SITE(84847)); ({ const Value t124290[] = {Value(function(w8961, "", 1, {}, 2))}; invoke(t124289, NM(16), SITE(84848), t124290, uint32_t(1)); }); }), ({ const Value t124291 = get(d_57098, NM(1049), SITE(84849)); ({ const Value t124292[] = {Value(function(w8962, "", 1, {}, 2))}; invoke(t124291, NM(16), SITE(84850), t124292, uint32_t(1)); }); }), made(SHAPE(79), {Value((num(element(get(d_57098, NM(257), SITE(84851)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(257), SITE(84852)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57098, NM(555), SITE(84853)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(555), SITE(84854)), 1.0)) / 100.0))}), made(SHAPE(79), {Value((num(element(get(d_57098, NM(1772), SITE(84855)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(1772), SITE(84856)), 1.0)) / 100.0))}), (truthy(get(d_57098, NM(927), SITE(84861))) ? made(SHAPE(1496), {Value((num(element(get(d_57098, NM(927), SITE(84857)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(927), SITE(84858)), 1.0)) / 100.0)), Value((num(element(get(d_57098, NM(927), SITE(84859)), 2.0)) / 100.0)), element(get(d_57098, NM(927), SITE(84860)), 3.0)}) : null), ({ const Value t124293 = get(d_57098, NM(769), SITE(84862)); truthy(t124293) ? t124293 : Value(0.0); }), Value((truthy(get(d_57098, NM(769), SITE(84869))) ? (({ double t124297 = ({ Value t124294 = element(get(d_57098, NM(503), SITE(84863)), 1.0); (num(t124294) * std::cos(num(get(d_57098, NM(769), SITE(84864))))); }); (t124297 - ({ double t124296 = ({ Value t124295 = element(get(d_57098, NM(927), SITE(84865)), 1.0); (num(t124295) - num(element(element(get(d_57098, NM(583), SITE(84866)), 0.0), 1.0))); }); (t124296 * std::sin(num(get(d_57098, NM(769), SITE(84867))))); })); }) / 100.0) : (num(element(get(d_57098, NM(503), SITE(84868)), 1.0)) / 100.0))), Value((num(({ const Value t124298 = global(NM(14), SITE(84870)); ({ Arr* t124299 = array(2); t124299->push(element(get(d_57098, NM(503), SITE(84871)), 0.0)); spread(t124299, (truthy(get(d_57098, NM(769), SITE(84875))) ? ({ const Value t124303 = ({ Arr* t124300 = array(1); spread(t124300, ({ const Value t124301 = get(d_57098, NM(924), SITE(84872)); ({ const Value t124302[] = {regex(TX(4556), "g")}; invoke(t124301, NM(2268), SITE(84873), t124302, uint32_t(1)); }); })); Value{t124300}; }); ({ const Value t124304[] = {Value(function(w8963, "", 1, {d_57098}, 2))}; invoke(t124303, NM(16), SITE(84874), t124304, uint32_t(1)); }); }) : Value(array()))); const Value t124299r = invoke(t124298, NM(287), SITE(84876), t124299->a, uint32_t(t124299->n)); keep(t124299); t124299r; }); })) / 100.0)), Value(!!truthy(get(d_57098, NM(1046), SITE(84877)))), (truthy(get(d_57098, NM(1046), SITE(84879))) ? ({ const Value t124305 = get(d_57098, NM(143), SITE(84878)); truthy(t124305) ? t124305 : G.HELM2_1306; }) : null), Value(!!truthy(get(d_57098, NM(569), SITE(84880)))), Value(!!truthy(({ Value t124307; t124307 = ({ const Value t124308 = get(d_57098, NM(1046), SITE(84881)); if (t124308.none()) goto L124306; element(t124308, 3.0); }); L124306: t124307; }))), Value(!!truthy(get(d_57098, NM(1092), SITE(84882)))), (truthy(get(d_57098, NM(1092), SITE(84883))) ? listed({Value(((num(element(element(G.SEAT2_1292, i_57099), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1292, i_57099), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t124309 = get(d_57098, NM(428), SITE(84884)); Jmax(num(t124309), num((truthy(get(d_57098, NM(1046), SITE(84886))) ? add(element(get(d_57098, NM(1046), SITE(84885)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_57098, NM(1046), SITE(84889))) ? listed({Value((num(element(get(d_57098, NM(1046), SITE(84887)), 0.0)) / 100.0)), Value((num(element(get(d_57098, NM(1046), SITE(84888)), 1.0)) / 100.0))}) : null), get(d_57098, NM(266), SITE(84890)), made(SHAPE(79), {Value((num(element(element(G.SEAT2_1292, i_57099), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57099), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1292, i_57099), 2.0), null) ? null : made(SHAPE(1497), {Value((num(element(element(G.SEAT2_1292, i_57099), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1292, i_57099), 3.0)) / 100.0))}))});
}
// dress 44767
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value i_57172 = c[0]; Value coat3_57173 = c[1]; 
Value A3_57174 = element(G.ART_1313, i_57172); Value c2_57175 = (equal(element(({ const Value t124520 = coat3_57173; truthy(t124520) ? t124520 : TX(2); }), 0.0), TX(1341)) ? coat3_57173 : TX(544)); double n3_57176 = ({ double t124521 = (num(i_57172) * 7.0); Jmod(t124521, num(lengthOf(G.SUITS_1329, SITE(85006)))); }); Value s2_57177 = ({ const Value t124526 = ({ const Value t124524 = ({ const Value t124522 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124523[] = {Value(function(w9002, "", 1, {Value(n3_57176)}, 2))}; invoke(t124522, NM(16), SITE(85007), t124523, uint32_t(1)); }); }); ({ const Value t124525[] = {Value(function(w9003, "", 1, {c2_57175}, 2))}; invoke(t124524, NM(355), SITE(85008), t124525, uint32_t(1)); }); }); truthy(t124526) ? t124526 : element(G.SUITS_1329, 2.0); });
return ({ Obj* t124527 = object(2); copyInto(t124527, (truthy(({ Value t124529; t124529 = ({ const Value t124530 = A3_57174; if (t124530.none()) goto L124528; get(t124530, NM(1784), SITE(85009)); }); L124528: t124529; })) ? made(SHAPE(1501), {G.SUIT_1305, TX(6922), TX(1445)}) : made(SHAPE(1502), {element(s2_57177, 0.0), element(s2_57177, 1.0)}))); copyInto(t124527, (truthy(({ Value t124532; t124532 = ({ const Value t124533 = A3_57174; if (t124533.none()) goto L124531; get(t124533, NM(143), SITE(85011)); }); L124531: t124532; })) ? made(SHAPE(1503), {get(A3_57174, NM(143), SITE(85010))}) : Value(0.0))); Value{t124527}; });
}
// hoistHook 46153
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1518;
}
// area5 46366
Value f9132(Value p_57385, Value f3_57386, Value o_57387, Value out10_57358) { Globals& G = *now_; if (missing(o_57387)) o_57387 = Value(object()); 
Value a2_57388 = Value(1000000000000.0); Value b_57389 = Value((-1000000000000.0));
for (Walk t124945(p_57385); t124945.next();) { Value q2_57390 = t124945.now();
{
(void)(a2_57388 = ({ const Value t124946[] = {a2_57388, element(q2_57390, 0.0)}; call(G.min9_1344, undefined, t124946, uint32_t(2)); }));
(void)(b_57389 = ({ const Value t124947[] = {b_57389, element(q2_57390, 0.0)}; call(G.max9_1345, undefined, t124947, uint32_t(2)); }));
}
}
(void)({ const Value t124948 = out10_57358; ({ const Value t124949[] = {({ Obj* t124950 = object(8); t124950->put(NM(122), TX(1750)); t124950->put(NM(221), p_57385); t124950->put(NM(181), (equal(Value(kindOf(f3_57386)), TX(1754)) ? listed({f3_57386, f3_57386, f3_57386}) : f3_57386)); t124950->put(NM(95), a2_57388); t124950->put(NM(96), b_57389); t124950->put(NM(206), Value(0.0)); t124950->put(NM(450), Value(0.0)); copyInto(t124950, o_57387); Value{t124950}; })}; invoke(t124948, NM(2), SITE(85274), t124949, uint32_t(1)); }); });
return undefined;
}
Value w9132(const Call& c) { (void)c; const Value out10_57358 = c.fn->held_()[0]; return Value(f9132(c[0], c[1], c[2], out10_57358)); }
// function 46501
Value w9156(const Call& c) { (void)c;   const Value k0_57376 = c.fn->held_()[0]; const Value S0__57454 = c.fn->held_()[1]; const Value g0_57453 = c.fn->held_()[2];  Value i_57517 = c[0]; 
return Value(({ double t125171 = (num(element(get(k0_57376, NM(291), SITE(85322)), i_57517)) * 0.5); (t125171 + (({ double t125170 = (num(element(S0__57454, i_57517)) * 0.4); (t125170 + (num(element(g0_57453, i_57517)) * 0.6)); }) * 0.42)); }));
}
// q2 46675
double f9192(double a2_57698, double b_57699, double dx_57700, double dy_57701, double j_57692, Value P14_57684, double i_57691, Value g_57686) { 
double o_57702 = (({ double t125478 = (Jmod((j_57692 + b_57699), num(P14_57684)) * num(P14_57684)); (t125478 + Jmod((i_57691 + a2_57698), num(P14_57684))); }) * 2.0);
return ({ double t125479 = (num(element(g_57686, o_57702)) * dx_57700); (t125479 + (num(element(g_57686, (o_57702 + 1.0))) * dy_57701)); });
}
// blank 48527
Value w9289(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1545), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1439)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// name 48685
Value w9309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58524 = get(self, NM(1271), SITE(86206)); Value n3_58525 = get(self, NM(939), SITE(86207)); Value names6_58526 = made(SHAPE(1548), {TX(6931), TX(6951), TX(6952), TX(6943)});
if (truthy(({ const Value t126933 = ({ const Value t126932 = o_58524; !truthy(t126932) ? t126932 : Value(less(get(o_58524, NM(103), SITE(86208)), Value(0.05), 1)); }); !truthy(t126933) ? t126933 : Value(((equal(n3_58525, TX(6942)) || equal(n3_58525, TX(6941))) || equal(n3_58525, TX(6943)))); }))) {
return (less(get(o_58524, NM(889), SITE(86209)), Value(0.5), 1) ? (equal(n3_58525, TX(6943)) ? TX(6953) : TX(6948)) : n3_58525);
}
return ({ const Value t126934 = element(names6_58526, n3_58525); truthy(t126934) ? t126934 : n3_58525; });
}
// dry 49062
Value w9325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58678 = get(self, NM(1271), SITE(86835));
return Value((!truthy(o_58678) || !(((((less(get(o_58678, NM(103), SITE(86836)), Value(0.02), 1) || less(get(o_58678, NM(488), SITE(86837)), Value(0.05), 1)) || less(get(o_58678, NM(2906), SITE(86838)), Value(0.02), 1)) || less(get(o_58678, NM(2879), SITE(86839)), Value(0.02), 1)) || less(get(o_58678, NM(1255), SITE(86840)), Value(0.02), 1)) || less(get(o_58678, NM(1181), SITE(86841)), Value(0.1), 1))));
}
// lamps 49874
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58962 = c[0]; Value o_58963 = c[1]; Value z_58964 = c[2]; 
const Value t128730 = K_58962; needObject(t128730); Value c2_58965 = get(t128730, NM(128), SITE(87665)); Value here3_58966 = get(t128730, NM(120), SITE(87666)); Value time_58967 = get(t128730, NM(123), SITE(87667)); Value css12_58968 = get(t128730, NM(233), SITE(87668)); double m3_58969 = ({ Value t128731 = get(K_58962, NM(181), SITE(87669)); (num(t128731) / num(add(z_58964, get(K_58962, NM(285), SITE(87670))))); }); Value x_58970 = ({ const Value t128732 = K_58962; ({ const Value t128733[] = {get(o_58963, NM(77), SITE(87671)), z_58964}; invoke(t128732, NM(296), SITE(87672), t128733, uint32_t(2)); }); }); double W8_58971 = (num(({ const Value t128734 = get(o_58963, NM(58), SITE(87673)); truthy(t128734) ? t128734 : Value(4.0); })) * m3_58969);
if ((less(x_58970, Value((num(get(get(K_58962, NM(82), SITE(87674)), NM(7), SITE(87675))) - W8_58971)), 0) || less(x_58970, add(get(K_58962, NM(300), SITE(87676)), Value(W8_58971)), 1))) {
return undefined;
}
Value H6_58972 = get(get(self, NM(4), SITE(87677)), NM(40), SITE(87678)); Value y_58973 = ({ const Value t128735 = K_58962; ({ const Value t128736[] = {({ const Value t128737[] = {get(o_58963, NM(77), SITE(87679))}; call(H6_58972, undefined, t128737, uint32_t(1)); }), z_58964}; invoke(t128735, NM(297), SITE(87680), t128736, uint32_t(2)); }); }); Value g_58974 = ({ const Value t128738 = get(self, NM(167), SITE(87681)); ({ const Value t128739[] = {o_58963}; invoke(t128738, NM(266), SITE(87682), t128739, uint32_t(1)); }); });
if (!truthy(g_58974)) {
return undefined;
}
(void)({ const Value t128740 = c2_58965; invoke(t128740, NM(31), SITE(87683), nullptr, uint32_t(0)); });
(void)({ const Value t128741 = c2_58965; ({ const Value t128742[] = {x_58970, y_58973}; invoke(t128741, NM(180), SITE(87684), t128742, uint32_t(2)); }); });
(void)({ const Value t128743 = c2_58965; ({ const Value t128744[] = {Value((-std::atan((({ Value t128747 = ({ const Value t128745[] = {add(get(o_58963, NM(77), SITE(87685)), Value(1.0))}; call(H6_58972, undefined, t128745, uint32_t(1)); }); (num(t128747) - num(({ const Value t128746[] = {Value((num(get(o_58963, NM(77), SITE(87686))) - 1.0))}; call(H6_58972, undefined, t128746, uint32_t(1)); }))); }) / 2.0))))}; invoke(t128743, NM(556), SITE(87687), t128744, uint32_t(1)); }); });
(void)({ const Value t128748 = c2_58965; ({ const Value t128749[] = {get(o_58963, NM(114), SITE(87688)), Value(1.0)}; invoke(t128748, NM(155), SITE(87689), t128749, uint32_t(2)); }); });
Value id_58975 = ({ const Value t128750 = get(o_58963, NM(49), SITE(87690)); !t128750.none() ? t128750 : Value(double(i32((num(get(o_58963, NM(58), SITE(87691))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_58974, NM(4), SITE(87692)))) {
(void)({ const Value t128751 = self; ({ const Value t128752[] = {K_58962, get(g_58974, NM(4), SITE(87693)), Value(m3_58969), Value((0.5 + (0.5 * std::sin(({ Value t128755 = ({ const Value t128753 = self; ({ const Value t128754[] = {here3_58966, id_58975}; invoke(t128753, NM(820), SITE(87694), t128754, uint32_t(2)); }); }); (num(t128755) * G.TAU26_1468); }))))), Value(({ Value t128760 = ({ const Value t128756[] = {get(here3_58966, NM(103), SITE(87695)), Value(0.03), Value(0.1)}; call(G.ease_223, undefined, t128756, uint32_t(3)); }); Jmax(num(t128760), ({ Value t128759 = ({ const Value t128757[] = {get(here3_58966, NM(488), SITE(87696)), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t128757, uint32_t(3)); }); (num(t128759) * num(({ const Value t128758[] = {get(o_58963, NM(167), SITE(87697)), Value(8.0), Value(16.0)}; call(G.ease_223, undefined, t128758, uint32_t(3)); }))); })); }))}; invoke(t128751, NM(2929), SITE(87698), t128752, uint32_t(5)); }); });
}
if ((less(get(here3_58966, NM(184), SITE(87699)), Value(420.0), 0) && less(({ const Value t128761[] = {id_58975, Value(71.0)}; call(G.hash_224, undefined, t128761, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_58976 = (1.0 - num(({ const Value t128762[] = {get(here3_58966, NM(184), SITE(87700)), Value(160.0), Value(420.0)}; call(G.ease_223, undefined, t128762, uint32_t(3)); }))); double r_58977 = Jmax(2.2, (0.16 * m3_58969));
if (truthy(get(g_58974, NM(126), SITE(87701)))) {
{
(void)({ const Value t128763 = get(self, NM(167), SITE(87702)); ({ const Value t128764[] = {c2_58965, Value((num(element(get(g_58974, NM(126), SITE(87703)), 0.0)) * m3_58969)), Value(((-num(element(get(g_58974, NM(126), SITE(87704)), 1.0))) * m3_58969)), Value(((1.5 * m3_58969) * (0.5 + (0.5 * near13_58976)))), Value(((1.1 * m3_58969) * (0.5 + (0.5 * near13_58976)))), get(K_58962, NM(1332), SITE(87705)), Value((0.8 * near13_58976))}; invoke(t128763, NM(857), SITE(87706), t128764, uint32_t(7)); }); });
(void)({ const Value t128767 = ({ const Value t128765[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t128766[] = {Value(near13_58976), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128766, uint32_t(3)); })}; call(css12_58968, undefined, t128765, uint32_t(2)); }); set(c2_58965, NM(25), t128767, SITE(87707)); t128767; });
(void)({ const Value t128768 = c2_58965; ({ const Value t128769[] = {Value(((num(element(get(g_58974, NM(126), SITE(87708)), 0.0)) * m3_58969) - (r_58977 * 0.3))), Value((((-num(element(get(g_58974, NM(126), SITE(87709)), 1.0))) * m3_58969) - (r_58977 * 0.4))), Value((r_58977 * 0.8)), Value((r_58977 * 0.8))}; invoke(t128768, NM(44), SITE(87710), t128769, uint32_t(4)); }); });
}
}
if (truthy(get(g_58974, NM(181), SITE(87711)))) {
{
(void)({ const Value t128770 = get(self, NM(167), SITE(87712)); ({ const Value t128771[] = {c2_58965, Value((num(add(element(get(g_58974, NM(181), SITE(87713)), 0.0), Value(0.9))) * m3_58969)), Value(((-0.32) * m3_58969)), Value((2.2 * m3_58969)), Value((0.5 * m3_58969)), get(K_58962, NM(1330), SITE(87714)), Value((0.34 * near13_58976))}; invoke(t128770, NM(857), SITE(87715), t128771, uint32_t(7)); }); });
(void)({ const Value t128774 = ({ const Value t128772[] = {get(K_58962, NM(1330), SITE(87716)), Value((0.95 * num(({ const Value t128773[] = {Value(near13_58976), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t128773, uint32_t(3)); }))))}; call(css12_58968, undefined, t128772, uint32_t(2)); }); set(c2_58965, NM(25), t128774, SITE(87717)); t128774; });
(void)({ const Value t128775 = c2_58965; ({ const Value t128776[] = {Value(((num(element(get(g_58974, NM(181), SITE(87718)), 0.0)) * m3_58969) - 1.6)), Value(((-0.38) * m3_58969)), Value(2.2), Value(1.8)}; invoke(t128775, NM(44), SITE(87719), t128776, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128777 = c2_58965; invoke(t128777, NM(38), SITE(87720), nullptr, uint32_t(0)); });
return undefined;
}
// function 49983
Value w9403(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59021 = c.fn->held_()[0]; const Value z_59028 = c.fn->held_()[1];  Value col_59031 = c[0]; Value a2_59032 = c[1]; 
return ({ const Value t128911 = self; ({ const Value t128912[] = {K_59021, z_59028, col_59031, a2_59032}; invoke(t128911, NM(267), SITE(87857), t128912, uint32_t(4)); }); });
}
// function 50320
Value w9434(const Call& c) { (void)c;     Value p_59245 = c[0]; 
return ({ const Value t129379 = ({ const Value t129377 = p_59245; ({ const Value t129378[] = {TX(1)}; invoke(t129377, NM(20), SITE(88257), t129378, uint32_t(1)); }); }); ({ const Value t129380[] = {Value(function(w9435, "", 1, {}, 2))}; invoke(t129379, NM(16), SITE(88258), t129380, uint32_t(1)); }); });
}
// radio 51668
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value p_60266 = c[0]; Value t131314 = c[1]; if (t131314.undef()) t131314 = Value(object()); Value s2_60267 = t131314; 
(void)({ const Value t131315 = p_60266; ({ const Value t131316[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1499, Value(0.014)}; invoke(t131315, NM(175), SITE(89696), t131316, uint32_t(7)); }); });
(void)({ const Value t131317 = p_60266; ({ const Value t131318[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7056), Value(0.008)}; invoke(t131317, NM(183), SITE(89697), t131318, uint32_t(3)); }); });
(void)({ const Value t131319 = p_60266; ({ const Value t131320[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131321 = get(s2_60267, NM(128), SITE(89698)); truthy(t131321) ? t131321 : TX(7057); }), Value(1.0), Value(0.015)}; invoke(t131319, NM(126), SITE(89699), t131320, uint32_t(7)); }); });
(void)({ const Value t131322 = p_60266; ({ const Value t131323[] = {Value(0.085), Value(0.085), Value(0.062), TX(4337)}; invoke(t131322, NM(112), SITE(89700), t131323, uint32_t(4)); }); });
(void)({ const Value t131324 = p_60266; ({ const Value t131325[] = {Value(0.085), Value(0.085), Value(0.03), TX(7058), Value(0.0)}; invoke(t131324, NM(112), SITE(89701), t131325, uint32_t(5)); }); });
(void)({ const Value t131326 = p_60266; ({ const Value t131327[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60267, NM(101), SITE(89702)), Value(false)) ? TX(7059) : TX(7060))}; invoke(t131326, NM(126), SITE(89703), t131327, uint32_t(5)); }); });
(void)({ const Value t131328 = p_60266; ({ const Value t131329[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131330 = get(s2_60267, NM(2053), SITE(89704)); !t131330.none() ? t131330 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131331 = get(s2_60267, NM(2053), SITE(89705)); !t131331.none() ? t131331 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1500, Value(0.006)}; invoke(t131328, NM(183), SITE(89706), t131329, uint32_t(3)); }); });
for (Walk t131332(listed({Value(0.185), Value(0.235)})); t131332.next();) { Value a2_60268 = t131332.now();
(void)({ const Value t131333 = p_60266; ({ const Value t131334[] = {a2_60268, Value(0.06), Value(0.016), TX(7056)}; invoke(t131333, NM(112), SITE(89707), t131334, uint32_t(4)); }); });
}
return undefined;
}
// function 54845
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61293 = c[0]; 
Value l_61294 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61295 = 0.0;
for (; (i_61295 < 26.0); (i_61295 = (i_61295 + 1.0))) {
{
double y_61296 = (0.12 + ((0.8 * i_61295) / 26.0)); double d_61297 = (truthy(double(i32(i_61295) & i32(1.0))) ? 1.0 : (-1.0)); double w_61298 = (({ double t133418 = (0.05 + (0.035 * num(({ const Value t133417[] = {s2_61293, Value(i_61295)}; call(G.hash_224, undefined, t133417, uint32_t(2)); })))); (t133418 * std::sin((M_PI * (0.15 + ((0.8 * i_61295) / 26.0))))); }) * 1.3); double u_61299 = (0.13 + (0.05 * num(({ const Value t133419[] = {s2_61293, Value(i_61295), Value(2.0)}; call(G.hash_224, undefined, t133419, uint32_t(3)); }))));
(void)({ const Value t133420 = l_61294; ({ const Value t133421[] = {listed({Value(0.0), Value(y_61296), Value(((d_61297 * w_61298) * 0.7)), Value((y_61296 + (u_61299 * 0.6))), Value(2.0)}), listed({Value(((d_61297 * w_61298) * 0.7)), Value((y_61296 + (u_61299 * 0.6))), Value((d_61297 * w_61298)), Value(Jmin(1.0, (y_61296 + (u_61299 * 1.2)))), Value(1.0)})}; invoke(t133420, NM(2), SITE(91017), t133421, uint32_t(2)); }); });
}
} }
return l_61294;
}
// function 59599
Value w9829(const Call& c) { (void)c;   const Value x_61610 = c.fn->held_()[0];  Value q2_61612 = c[0]; 
return Value(equal(element(q2_61612, 0.0), x_61610));
}
// summitcross 61479
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62661 = c[0]; Value q2_62662 = c[1]; Value T4_62663 = c[2]; 
Value P14_62664 = f126(K_62661, T4_62663, undefined);
(void)({ const Value t136709 = P14_62664; ({ const Value t136710[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136709, NM(245), SITE(93034), t136710, uint32_t(2)); }); });
(void)({ const Value t136711 = P14_62664; ({ const Value t136712[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136711, NM(82), SITE(93035), t136712, uint32_t(5)); }); });
(void)({ const Value t136713 = P14_62664; ({ const Value t136714[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136713, NM(82), SITE(93036), t136714, uint32_t(5)); }); });
(void)({ const Value t136715 = P14_62664; ({ const Value t136716[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136715, NM(82), SITE(93037), t136716, uint32_t(5)); }); });
if (truthy(({ const Value t136717[] = {K_62661}; call(G.out4_1853, undefined, t136717, uint32_t(1)); }))) {
{
(void)({ const Value t136718[] = {K_62661, q2_62662, Value((-2.3)), made(SHAPE(1243), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1856, undefined, t136718, uint32_t(4)); });
(void)({ const Value t136719[] = {K_62661, q2_62662, Value(2.6), made(SHAPE(1606), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136719, uint32_t(5)); });
}
}
return undefined;
}
// jeffrey 63905
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63866 = c[0]; 
double lean5_63867 = ((num(({ const Value t139878[] = {s2_63866, Value(1.0)}; call(G.hash_224, undefined, t139878, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63868 = listed({({ const Value t139879[] = {Value(0.0), Value(0.0), Value(lean5_63867), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1956, undefined, t139879, uint32_t(6)); })});
{ double e_63870 = 0.0;
for (; (e_63870 < 9.0); (e_63870 = (e_63870 + 1.0))) {
{
double u_63871 = (e_63870 / 8.0); double w_63872 = ((0.155 - (0.115 * u_63871)) * (0.75 + (0.5 * num(({ const Value t139881[] = {s2_63866, Value(e_63870), Value(3.0)}; call(G.hash_224, undefined, t139881, uint32_t(3)); }))))); double d_63873 = (truthy(double(i32(e_63870) & i32(1.0))) ? 1.0 : (-1.0)); double y_63874 = (0.36 + (0.6 * u_63871));
(void)({ const Value t139882 = m3_63868; ({ const Value t139883[] = {({ const Value t139884 = listed({listed({Value(((d_63873 * w_63872) * 0.06)), Value((y_63874 + 0.045))}), listed({Value(((d_63873 * w_63872) * 0.6)), Value((y_63874 + 0.05))}), listed({Value(((d_63873 * w_63872) * 1.02)), Value((y_63874 + 0.012))}), listed({Value(((d_63873 * w_63872) * 0.84)), Value((y_63874 - 0.028))}), listed({Value(((d_63873 * w_63872) * 0.3)), Value((y_63874 - 0.034))}), listed({Value((((-d_63873) * w_63872) * 0.5)), Value((y_63874 - 0.02))}), listed({Value((((-d_63873) * w_63872) * 0.62)), Value((y_63874 + 0.014))}), listed({Value((((-d_63873) * w_63872) * 0.3)), Value((y_63874 + 0.04))})}); ({ const Value t139885[] = {Value(function(w10272, "", 1, {Value(lean5_63867), Value(y_63874)}, 2))}; invoke(t139884, NM(16), SITE(94989), t139885, uint32_t(1)); }); })}; invoke(t139882, NM(2), SITE(94990), t139883, uint32_t(1)); }); });
}
} }
(void)({ const Value t139886 = m3_63868; ({ const Value t139887[] = {listed({listed({Value(((-0.03) + lean5_63867)), Value(0.93)}), listed({Value(lean5_63867), Value(1.0)}), listed({Value((0.03 + lean5_63867)), Value(0.93)})})}; invoke(t139886, NM(2), SITE(94991), t139887, uint32_t(1)); }); });
Value g_63869 = ({ const Value t139888[] = {m3_63868}; call(G.group5_1957, undefined, t139888, uint32_t(1)); });
(void)({ const Value t139891 = listed({({ const Value t139889[] = {Value(0.0), Value(0.0), Value((lean5_63867 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1956, undefined, t139889, uint32_t(6)); }), ({ const Value t139890[] = {Value((lean5_63867 * 0.5)), Value(0.51), Value(lean5_63867), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1956, undefined, t139890, uint32_t(6)); })}); set(g_63869, NM(621), t139891, SITE(94992)); t139891; });
return g_63869;
}
// cars2 65699
Value w10376(const Call& c) { (void)c;     Value K_64191 = c[0]; Value i_64192 = c[1]; Value z_64193 = c[2]; Value l_64194 = c[3]; 
for (Walk t140349(l_64194); t140349.next();) { const Value t140350 = listOf(t140349.now()); Value d_64195 = element(t140350, 0.0); Value k_64196 = element(t140350, 1.0); Value paint4_64197 = element(t140350, 2.0); Value t140351 = element(t140350, 3.0); if (t140351.undef()) t140351 = Value(1.0); Value dir_64198 = t140351; Value t140352 = element(t140350, 4.0); if (t140352.undef()) t140352 = Value(4.7); Value len2_64199 = t140352;
(void)({ const Value t140353 = K_64191; ({ const Value t140354[] = {made(SHAPE(434), {k_64196, add(get(i_64192, NM(77), SITE(95262)), d_64195), dir_64198, Value(0.0), len2_64199, paint4_64197, Value(0.0), Value(1.0), Value(true)}), z_64193, Value(function(w10377, "", 1, {K_64191, z_64193}, 2))}; invoke(t140353, NM(1475), SITE(95263), t140354, uint32_t(3)); }); });
}
return undefined;
}
// function 66297
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64606 = c.fn->held_()[0]; const Value T4_64608 = c.fn->held_()[1]; const Value i_64607 = c.fn->held_()[2];   
Value P14_64609 = ({ const Value t141459[] = {K_64606, T4_64608}; call(G.kit3_2039, undefined, t141459, uint32_t(2)); }); Value Q2_64610 = ({ const Value t141460[] = {K_64606, get(T4_64608, NM(83), SITE(95914)), get(T4_64608, NM(8), SITE(95915)), get(T4_64608, NM(235), SITE(95916)), get(T4_64608, NM(48), SITE(95917))}; call(G.pen4_1889, undefined, t141460, uint32_t(5)); }); Value C5_64611 = ({ Value t141462 = G.NEON2_1886; element(t141462, ({ Value t141461 = listed({TX(2067), TX(1983), TX(2065)}); element(t141461, Jmod(num(get(i_64607, NM(106), SITE(95918))), 3.0)); })); }); Value q2_64612 = ({ Value t141463 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t141463, Jmod(num(get(i_64607, NM(106), SITE(95919))), 3.0)); });
(void)({ const Value t141464 = P14_64609; ({ const Value t141465[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_64612}; invoke(t141464, NM(82), SITE(95920), t141465, uint32_t(5)); }); });
(void)({ const Value t141466 = P14_64609; ({ const Value t141467[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141466, NM(82), SITE(95921), t141467, uint32_t(5)); }); });
(void)({ const Value t141468 = P14_64609; ({ const Value t141469[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_64612}; invoke(t141468, NM(82), SITE(95922), t141469, uint32_t(5)); }); });
(void)({ const Value t141470 = P14_64609; ({ const Value t141471[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t141470, NM(251), SITE(95923), t141471, uint32_t(5)); }); });
(void)({ const Value t141472 = P14_64609; ({ const Value t141473[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_64607, NM(106), SITE(95924))}; invoke(t141472, NM(254), SITE(95925), t141473, uint32_t(9)); }); });
(void)({ const Value t141474 = P14_64609; ({ const Value t141475[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t141474, NM(82), SITE(95926), t141475, uint32_t(5)); }); });
(void)({ const Value t141476 = P14_64609; ({ const Value t141477[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t141476, NM(82), SITE(95927), t141477, uint32_t(5)); }); });
(void)({ const Value t141478[] = {K_64606, Q2_64610, ({ Value t141479 = listed({TX(7771), TX(7772), TX(7773)}); element(t141479, Jmod(num(get(i_64607, NM(106), SITE(95928))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C5_64611, Value(1.0)}; call(G.neonText_1892, undefined, t141478, uint32_t(8)); });
(void)({ const Value t141480 = P14_64609; ({ const Value t141481[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t141482 = K_64606; ({ const Value t141483[] = {({ const Value t141484 = K_64606; ({ const Value t141485[] = {({ const Value t141486 = get(K_64606, NM(171), SITE(95929)); ({ const Value t141487[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t141486, NM(267), SITE(95930), t141487, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t141488 = get(K_64606, NM(171), SITE(95931)); ({ const Value t141489[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141488, NM(101), SITE(95932), t141489, uint32_t(4)); }); }))))}; invoke(t141484, NM(234), SITE(95933), t141485, uint32_t(3)); }); })}; invoke(t141482, NM(233), SITE(95934), t141483, uint32_t(1)); }); })}; invoke(t141480, NM(82), SITE(95935), t141481, uint32_t(5)); }); });
{ double e_64613 = 0.0;
for (; (e_64613 < 12.0); (e_64613 = (e_64613 + 1.0))) {
(void)({ const Value t141491 = P14_64609; ({ const Value t141492[] = {Value(((-9.4) + (e_64613 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t141493 = (num(get(K_64606, NM(123), SITE(95936))) * 2.0); (t141493 - e_64613); })))))}; invoke(t141491, NM(257), SITE(95937), t141492, uint32_t(5)); }); });
} }
for (Walk t141494(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t141494.next();) { Value a2_64614 = t141494.now();
(void)({ const Value t141495[] = {P14_64609, a2_64614, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_64614)) & i32(15.0)))}; call(G.palm_1770, undefined, t141495, uint32_t(5)); });
}
(void)({ const Value t141496 = P14_64609; ({ const Value t141497[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64609, NM(239), SITE(95938))}; invoke(t141496, NM(82), SITE(95939), t141497, uint32_t(5)); }); });
(void)({ const Value t141498 = P14_64609; ({ const Value t141499[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_64609, NM(239), SITE(95940))}; invoke(t141498, NM(82), SITE(95941), t141499, uint32_t(5)); }); });
(void)({ const Value t141500 = P14_64609; ({ const Value t141501[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t141500, NM(82), SITE(95942), t141501, uint32_t(5)); }); });
(void)({ const Value t141502[] = {K_64606, Q2_64610, TX(7774), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1886, NM(896), SITE(95943))}; call(G.neonText_1892, undefined, t141502, uint32_t(7)); });
(void)({ const Value t141503[] = {K_64606, Q2_64610, TX(7775), Value(47.2), Value(14.6), Value(2.4), C5_64611, ({ const Value t141504[] = {K_64606, get(i_64607, NM(106), SITE(95944))}; call(G.flick_1893, undefined, t141504, uint32_t(2)); })}; call(G.neonText_1892, undefined, t141503, uint32_t(8)); });
return undefined;
}
// shorecamp 66415
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value K_64663 = c[0]; Value i_64664 = c[1]; Value T4_64665 = c[2]; 
Value P14_64666 = ({ const Value t141657[] = {K_64663, T4_64665}; call(G.kit3_2039, undefined, t141657, uint32_t(2)); });
{ double e_64667 = 0.0;
for (; (e_64667 < 3.0); (e_64667 = (e_64667 + 1.0))) {
{
Value a2_64668 = ({ Value t141659 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t141659, e_64667); }); Value q2_64669 = ({ Value t141661 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t141661, Jmod(num(({ double t141660 = e_64667; add(Value(t141660), get(i_64664, NM(106), SITE(96042))); })), 3.0)); });
(void)({ const Value t141662 = P14_64666; ({ const Value t141663[] = {listed({listed({Value((num(a2_64668) - 2.2)), Value(0.0)}), listed({Value((num(a2_64668) - 0.6)), Value(1.7)}), listed({add(a2_64668, Value(0.8)), Value(1.8)}), listed({add(a2_64668, Value(2.4)), Value(0.0)})}), q2_64669}; invoke(t141662, NM(245), SITE(96043), t141663, uint32_t(2)); }); });
(void)({ const Value t141664 = P14_64666; ({ const Value t141665[] = {listed({listed({Value((num(a2_64668) - 0.5)), Value(0.0)}), listed({a2_64668, Value(1.4)}), listed({add(a2_64668, Value(0.7)), Value(0.0)})}), ({ const Value t141666 = q2_64669; ({ const Value t141667[] = {Value(function(w10448, "", 1, {}, 2))}; invoke(t141666, NM(16), SITE(96044), t141667, uint32_t(1)); }); }), Value(false)}; invoke(t141664, NM(245), SITE(96045), t141665, uint32_t(3)); }); });
(void)({ const Value t141668 = P14_64666; ({ const Value t141669[] = {a2_64668, Value(0.8), Value(2.0), G.WARM4_392, Value(0.4)}; invoke(t141668, NM(259), SITE(96046), t141669, uint32_t(5)); }); });
}
} }
(void)({ const Value t141670 = P14_64666; ({ const Value t141671[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_64666, NM(239), SITE(96047)), Value(1.0)}; invoke(t141670, NM(246), SITE(96048), t141671, uint32_t(3)); }); });
(void)({ const Value t141672 = P14_64666; ({ const Value t141673[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t141672, NM(245), SITE(96049), t141673, uint32_t(2)); }); });
(void)({ const Value t141674[] = {K_64663, i_64664, Value((num(get(i_64664, NM(108), SITE(96050))) - 1.0)), listed({listed({Value((-22.0)), TX(312), TX(7777), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1284), ({ Value t141675 = G.PAINT_2049; element(t141675, Jmod(num(get(i_64664, NM(106), SITE(96051))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141674, uint32_t(4)); });
(void)({ const Value t141676[] = {K_64663, i_64664, Value((num(get(i_64664, NM(108), SITE(96052))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(866), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1648), {TX(959), Value(1.0), Value(0.7)})})})}; call(G.people3_2045, undefined, t141676, uint32_t(4)); });
return undefined;
}
// saltcamp 67309
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_65261 = c[0]; Value q2_65262 = c[1]; Value T4_65263 = c[2]; 
Value P14_65264 = f126(K_65261, T4_65263, undefined);
(void)({ const Value t143266[] = {P14_65264, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2074, undefined, t143266, uint32_t(5)); });
(void)({ const Value t143267[] = {P14_65264, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2074, undefined, t143267, uint32_t(5)); });
(void)({ const Value t143268[] = {K_65261, q2_65262, Value(8.0), TX(312), Value(7.0), TX(7789), Value((-1.0))}; call(G.lying2_2070, undefined, t143268, uint32_t(7)); });
if (truthy(({ const Value t143269[] = {K_65261}; call(G.out5_2062, undefined, t143269, uint32_t(1)); }))) {
{
(void)({ const Value t143270[] = {K_65261, q2_65262, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t143270, uint32_t(4)); });
(void)({ const Value t143271[] = {K_65261, q2_65262, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143271, uint32_t(5)); });
}
}
if (less(get(get(K_65261, NM(171), SITE(97041)), NM(203), SITE(97042)), Value(0.3), 1)) {
(void)({ const Value t143272 = P14_65264; ({ const Value t143273[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_392, Value(0.5)}; invoke(t143272, NM(259), SITE(97043), t143273, uint32_t(5)); }); });
}
return undefined;
}
// function 67470
Value w10564(const Call& c) { (void)c;   const Value K_65347 = c.fn->held_()[0]; const Value q2_65348 = c.fn->held_()[1];  Value X12_65353 = c[0]; 
return ({ const Value t143490 = get(K_65347, NM(78), SITE(97196)); ({ const Value t143491[] = {X12_65353, get(q2_65348, NM(108), SITE(97197))}; invoke(t143490, NM(53), SITE(97198), t143491, uint32_t(2)); }); });
}
// boattrailer 67806
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65548 = c[0]; Value q2_65549 = c[1]; Value T4_65550 = c[2]; 
Value P14_65551 = f126(K_65548, T4_65550, undefined);
(void)({ const Value t143975[] = {K_65548, q2_65549, Value(3.6), TX(2056), Value(4.9), ({ Value t143976 = G.PAINT2_2069; element(t143976, Jmod((std::fabs(num(get(q2_65549, NM(110), SITE(97490)))) + 2.0), 7.0)); })}; call(G.lying2_2070, undefined, t143975, uint32_t(6)); });
(void)({ const Value t143977 = P14_65551; ({ const Value t143978[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65551, NM(239), SITE(97491)), Value(1.6)}; invoke(t143977, NM(246), SITE(97492), t143978, uint32_t(3)); }); });
(void)({ const Value t143979 = P14_65551; ({ const Value t143980[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143979, NM(231), SITE(97493), t143980, uint32_t(4)); }); });
(void)({ const Value t143981 = P14_65551; ({ const Value t143982[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143981, NM(245), SITE(97494), t143982, uint32_t(2)); }); });
(void)({ const Value t143983 = P14_65551; ({ const Value t143984[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65550, NM(235), SITE(97495))))))}; invoke(t143983, NM(246), SITE(97496), t143984, uint32_t(3)); }); });
(void)({ const Value t143985 = P14_65551; ({ const Value t143986[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143985, NM(245), SITE(97497), t143986, uint32_t(2)); }); });
if (truthy(({ const Value t143987[] = {K_65548}; call(G.out5_2062, undefined, t143987, uint32_t(1)); }))) {
(void)({ const Value t143988[] = {K_65548, q2_65549, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2065, undefined, t143988, uint32_t(4)); });
}
return undefined;
}
// snowboarders 67960
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65644 = c[0]; Value q2_65645 = c[1]; Value T4_65646 = c[2]; 
Value P14_65647 = f126(K_65644, T4_65646, undefined);
(void)({ const Value t144217[] = {K_65644, q2_65645, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144218 = G.PAINT2_2069; element(t144218, Jmod((std::fabs(num(get(q2_65645, NM(110), SITE(97632)))) + 3.0), 7.0)); })}; call(G.lying2_2070, undefined, t144217, uint32_t(6)); });
{ double e_65648 = 0.0;
for (; (e_65648 < 3.0); (e_65648 = (e_65648 + 1.0))) {
{
(void)({ const Value t144220[] = {K_65644, q2_65645, Value((e_65648 * 1.6)), made(SHAPE(1596), {Value((truthy(double(i32(e_65648) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144221 = listed({TX(7844), TX(6787), TX(7845)}); element(t144221, e_65648); })}), Value(e_65648)}; call(G.one4_2065, undefined, t144220, uint32_t(5)); });
(void)({ const Value t144222 = P14_65647; ({ const Value t144223[] = {Value(((e_65648 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144224 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144224, e_65648); })}; invoke(t144222, NM(82), SITE(97633), t144223, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 68045
Value w10629(const Call& c) { (void)c;   const Value K_65689 = c.fn->held_()[0]; const Value q2_65690 = c.fn->held_()[1];  Value X_65696 = c[0]; 
return ({ const Value t144333 = get(K_65689, NM(78), SITE(97701)); ({ const Value t144334[] = {X_65696, get(q2_65690, NM(108), SITE(97702))}; invoke(t144333, NM(53), SITE(97703), t144334, uint32_t(2)); }); });
}
// at14 68743
Value f10701(double a2_66158, double b_66159, Value u_66160, double vx_66150, double vy_66151) { Globals& G = *now_; 
return listed({({ const Value t145694[] = {Value(a2_66158), Value(vx_66150), u_66160}; call(G.mix3_221, undefined, t145694, uint32_t(3)); }), ({ const Value t145695[] = {Value(b_66159), Value(vy_66151), u_66160}; call(G.mix3_221, undefined, t145695, uint32_t(3)); })});
}
// raft 69015
Value f10725(double a2_66338, Value q2_66339, Value P14_66336) { 
(void)({ const Value t146096 = P14_66336; ({ const Value t146097[] = {listed({listed({Value((a2_66338 - 3.0)), Value(0.1)}), listed({Value((a2_66338 - 3.2)), Value(0.7)}), listed({Value((a2_66338 - 2.6)), Value(1.0)}), listed({Value((a2_66338 + 2.6)), Value(1.0)}), listed({Value((a2_66338 + 3.3)), Value(0.8)}), listed({Value((a2_66338 + 3.0)), Value(0.1)})}), q2_66339}; invoke(t146096, NM(245), SITE(98784), t146097, uint32_t(2)); }); });
(void)({ const Value t146098 = P14_66336; ({ const Value t146099[] = {listed({listed({listed({Value((a2_66338 - 2.8)), Value(0.55)}), listed({Value((a2_66338 + 2.9)), Value(0.55)})})}), ({ const Value t146100 = q2_66339; ({ const Value t146101[] = {Value(function(w10726, "", 1, {}, 2))}; invoke(t146100, NM(16), SITE(98785), t146101, uint32_t(1)); }); }), Value(1.0)}; invoke(t146098, NM(246), SITE(98786), t146099, uint32_t(3)); }); });
(void)({ const Value t146102 = P14_66336; ({ const Value t146103[] = {Value((a2_66338 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146102, NM(82), SITE(98787), t146103, uint32_t(5)); }); });
(void)({ const Value t146104 = P14_66336; ({ const Value t146105[] = {Value((a2_66338 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146104, NM(82), SITE(98788), t146105, uint32_t(5)); }); });
(void)({ const Value t146106 = P14_66336; ({ const Value t146107[] = {listed({listed({listed({Value((a2_66338 - 1.8)), Value(1.1)}), listed({Value((a2_66338 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66338 + 1.4)), Value(1.1)}), listed({Value((a2_66338 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146106, NM(246), SITE(98789), t146107, uint32_t(3)); }); });
return undefined;
}
// aloe 69933
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146504[] = {Value(6.0), G.aloe_2135}; call(G.set5_2114, undefined, t146504, uint32_t(2)); });
}
// sheepflock 70442
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_66978 = c[0]; Value q2_66979 = c[1]; Value T4_66980 = c[2]; 
(void)({ const Value t146998 = K_66978; ({ const Value t146999[] = {q2_66979, TX(1235), made(SHAPE(1253), {({ const Value t147000[] = {T4_66980, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2159, undefined, t147000, uint32_t(4)); }), Value(24.0)})}; invoke(t146998, NM(1446), SITE(99217), t146999, uint32_t(3)); }); });
return undefined;
}
// barber 70676
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67154 = c[0]; Value q2_67155 = c[1]; Value T4_67156 = c[2]; 
Value P14_67157 = ({ const Value t147626[] = {K_67154, q2_67155, T4_67156}; call(G.straight2_2158, undefined, t147626, uint32_t(3)); });
(void)({ const Value t147627 = P14_67157; ({ const Value t147628[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t147629 = T4_67156; ({ const Value t147630[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t147629, NM(161), SITE(99605), t147630, uint32_t(1)); }); })}; invoke(t147627, NM(82), SITE(99606), t147628, uint32_t(5)); }); });
(void)({ const Value t147631 = P14_67157; ({ const Value t147632[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t147633 = T4_67156; ({ const Value t147634[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147633, NM(161), SITE(99607), t147634, uint32_t(1)); }); })}; invoke(t147631, NM(245), SITE(99608), t147632, uint32_t(2)); }); });
(void)({ const Value t147635 = P14_67157; ({ const Value t147636[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t147637 = T4_67156; ({ const Value t147638[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t147637, NM(161), SITE(99609), t147638, uint32_t(1)); }); })}; invoke(t147635, NM(82), SITE(99610), t147636, uint32_t(5)); }); });
(void)({ const Value t147639 = P14_67157; ({ const Value t147640[] = {TX(7980), Value(0.0), Value(2.08), Value(0.34), ({ const Value t147641 = K_67154; ({ const Value t147642[] = {G.WHITE10_2146, Value(0.9)}; invoke(t147641, NM(233), SITE(99611), t147642, uint32_t(2)); }); })}; invoke(t147639, NM(37), SITE(99612), t147640, uint32_t(5)); }); });
(void)({ const Value t147643 = K_67154; ({ const Value t147644[] = {Value((num(get(q2_67155, NM(77), SITE(99613))) - 0.2)), get(q2_67155, NM(108), SITE(99614)), ({ Obj* t147645 = object(4); copyInto(t147645, ({ const Value t147646 = K_67154; ({ const Value t147647[] = {get(q2_67155, NM(110), SITE(99615))}; invoke(t147646, NM(353), SITE(99616), t147647, uint32_t(1)); }); })); t147645->put(NM(113), TX(866)); t147645->put(NM(538), TX(1044)); t147645->put(NM(130), TX(7981)); Value{t147645}; })}; invoke(t147643, NM(125), SITE(99617), t147644, uint32_t(3)); }); });
(void)({ const Value t147648 = K_67154; ({ const Value t147649[] = {add(get(q2_67155, NM(77), SITE(99618)), Value(0.5)), Value((num(get(q2_67155, NM(108), SITE(99619))) - 0.1)), ({ Obj* t147650 = object(3); copyInto(t147650, ({ const Value t147651 = K_67154; ({ const Value t147652[] = {add(get(q2_67155, NM(110), SITE(99620)), Value(1.0))}; invoke(t147651, NM(353), SITE(99621), t147652, uint32_t(1)); }); })); t147650->put(NM(113), TX(625)); t147650->put(NM(114), Value((-1.0))); Value{t147650}; })}; invoke(t147648, NM(125), SITE(99622), t147649, uint32_t(3)); }); });
(void)({ const Value t147653 = P14_67157; ({ const Value t147654[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t147655 = T4_67156; ({ const Value t147656[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t147655, NM(161), SITE(99623), t147656, uint32_t(1)); }); }), Value(true)}; invoke(t147653, NM(231), SITE(99624), t147654, uint32_t(5)); }); });
(void)({ const Value t147657 = P14_67157; ({ const Value t147658[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t147659 = T4_67156; ({ const Value t147660[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t147659, NM(161), SITE(99625), t147660, uint32_t(1)); }); })}; invoke(t147657, NM(245), SITE(99626), t147658, uint32_t(2)); }); });
return undefined;
}
// function 71102
Value w10972(const Call& c) { (void)c;   const Value K_67431 = c.fn->held_()[0]; const Value k_67435 = c.fn->held_()[1]; const Value i_67432 = c.fn->held_()[2];   
{ double j_67436 = 0.0;
for (; (j_67436 < 5.0); (j_67436 = (j_67436 + 1.0))) {
(void)({ const Value t148440 = K_67431; ({ const Value t148441[] = {k_67435, Value(({ double t148443 = (num(get(i_67432, NM(77), SITE(100156))) - 9.5); (t148443 + ({ double t148442 = j_67436; (t148442 * (equal(k_67435, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67432, NM(108), SITE(100157))) - 1.0)), made(SHAPE(1751), {Value((truthy(double(i32(j_67436) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148444 = (num(get(K_67431, NM(123), SITE(100158))) * 0.3); (t148444 + (j_67436 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7993), TX(7993), ({ Value t148445 = get(K_67431, NM(123), SITE(100159)); add(t148445, Value(j_67436)); }), Value(double(i32(j_67436) & i32(3.0)))})}; invoke(t148440, NM(946), SITE(100160), t148441, uint32_t(4)); }); });
} }
return undefined;
}
// function 71157
Value w10977(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67460 = c.fn->held_()[0]; const double x_67464 = num(c.fn->held_()[1]); const double R3_67465 = num(c.fn->held_()[2]); const Value K_67457 = c.fn->held_()[3];   
return ({ const Value t148573 = P14_67460; ({ const Value t148574[] = {listed({listed({Value((x_67464 - (R3_67465 * 0.1))), Value((R3_67465 * 0.8))}), listed({Value((x_67464 - (R3_67465 * 0.05))), Value((R3_67465 * 1.69))}), listed({Value((x_67464 + (R3_67465 * 0.15))), Value((R3_67465 * 1.68))}), listed({Value((x_67464 + (R3_67465 * 0.1))), Value((R3_67465 * 0.8))})}), ({ const Value t148575 = K_67457; ({ const Value t148576[] = {G.BLACK9_2148, Value(0.9)}; invoke(t148575, NM(233), SITE(100237), t148576, uint32_t(2)); }); }), Value(false)}; invoke(t148573, NM(245), SITE(100238), t148574, uint32_t(3)); }); });
}
// function 72020
Value w11027(const Call& c) { (void)c;     Value a2_67789 = c[0]; 
return listed({listed({a2_67789, Value(0.0)}), listed({a2_67789, Value(2.4)})});
}
// function 72132
Value w11053(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67871 = c.fn->held_()[0];  Value n3_67884 = c[0]; Value X_67885 = c[1]; Value z_67886 = c[2]; Value o_67887 = c[3]; 
return ({ const Value t149862[] = {K_67871, null, Value(function(w11054, "", 1, {X_67885, z_67886, n3_67884, o_67887}, 2))}; call(G.alive_1679, undefined, t149862, uint32_t(3)); });
}
// K_ 72214
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67911 = c[0]; Value a2_67912 = c[1]; 
return ({ const Value t149923 = get(S37_67911, NM(988), SITE(101160)); ({ const Value t149924[] = {G.BLACK10_2199, a2_67912}; invoke(t149923, NM(233), SITE(101161), t149924, uint32_t(2)); }); });
}
// plastic 72348
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67953 = c[0]; 
const Value t150057 = S37_67953; needObject(t150057); Value P14_67954 = get(t150057, NM(633), SITE(101229)); Value mat5_67955 = get(t150057, NM(240), SITE(101230)); Value r_67956 = get(t150057, NM(126), SITE(101231));
(void)({ const Value t150058 = S37_67953; ({ const Value t150059[] = {Value(function(w11080, "", 0, {r_67956, S37_67953, P14_67954, mat5_67955}, 2))}; invoke(t150058, NM(1034), SITE(101232), t150059, uint32_t(1)); }); });
(void)({ const Value t150060 = P14_67954; ({ const Value t150061[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67953, NM(621), SITE(101233)), get(S37_67953, NM(546), SITE(101234))}; invoke(t150060, NM(246), SITE(101235), t150061, uint32_t(3)); }); });
(void)({ const Value t150062[] = {S37_67953, Value(0.2)}; call(G.seller_2215, undefined, t150062, uint32_t(2)); });
(void)({ const Value t150063[] = {S37_67953, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150063, uint32_t(2)); });
return undefined;
}
// function 72472
Value w11098(const Call& c) { (void)c;   const Value P14_68016 = c.fn->held_()[0]; const Value S37_68015 = c.fn->held_()[1]; const Value K_68018 = c.fn->held_()[2];   
(void)({ const Value t150284 = P14_68016; ({ const Value t150285[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68015, NM(621), SITE(101380))}; invoke(t150284, NM(82), SITE(101381), t150285, uint32_t(5)); }); });
{ double e_68019 = 0.0;
for (; (e_68019 < 3.0); (e_68019 = (e_68019 + 1.0))) {
(void)({ const Value t150287 = K_68018; ({ const Value t150288[] = {({ Value t150289 = add(get(S37_68015, NM(83), SITE(101382)), Value(0.5)); add(t150289, Value((e_68019 * 0.62))); }), Value((num(get(S37_68015, NM(108), SITE(101383))) - 0.1)), ({ Obj* t150290 = object(5); copyInto(t150290, ({ const Value t150291 = K_68018; ({ const Value t150292[] = {Value(double(i32(num(({ Value t150293 = get(S37_68015, NM(110), SITE(101384)); add(t150293, Value(e_68019)); }))) & i32(1023.0)))}; invoke(t150291, NM(353), SITE(101385), t150292, uint32_t(1)); }); })); t150290->put(NM(113), TX(866)); t150290->put(NM(538), TX(928)); t150290->put(NM(114), Value((truthy(double(i32(e_68019) & i32(1.0))) ? 1.0 : (-1.0)))); t150290->put(NM(57), (truthy(e_68019) ? TX(623) : ({ 0.0; undefined; }))); Value{t150290}; })}; invoke(t150287, NM(125), SITE(101386), t150288, uint32_t(3)); }); });
} }
(void)({ const Value t150294 = S37_68015; ({ const Value t150295[] = {Value((-1.3)), made(SHAPE(1765), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150294, NM(125), SITE(101387), t150295, uint32_t(3)); }); });
return undefined;
}
// dayOf 72786
Value w11135(const Call& c) { (void)c;     Value K_68136 = c[0]; 
return Value(Jmod(num(({ Value t150666 = get(get(K_68136, NM(119), SITE(101597)), NM(351), SITE(101598)); add(t150666, Value((num(get(get(K_68136, NM(121), SITE(101599)), NM(122), SITE(101600))) / 24.0))); })), 365.0));
}
// whales 77768
Value w11449(const Call& c) { Globals& G = *now_; (void)c;     Value K_70520 = c[0]; Value i_70521 = c[1]; Value T4_70522 = c[2]; 
const Value t157209 = K_70520; needObject(t157209); Value c2_70523 = get(t157209, NM(128), SITE(105680)); Value L3_70524 = get(t157209, NM(171), SITE(105681)); const Value t157210 = T4_70522; needObject(t157210); Value r_70525 = get(t157210, NM(126), SITE(105682));
{ double j_70526 = 0.0;
for (; (j_70526 < 2.0); (j_70526 = (j_70526 + 1.0))) {
{
double u_70527 = Jmod(num(({ Value t157214 = ({ double t157213 = (num(get(K_70520, NM(123), SITE(105683))) / 17.0); add(Value(t157213), ({ const Value t157212[] = {Value(j_70526)}; call(r_70525, undefined, t157212, uint32_t(1)); })); }); add(t157214, Value((j_70526 * 0.4))); })), 1.0); Value x_70528 = ({ const Value t157215 = K_70520; ({ const Value t157216[] = {Value((num(({ Value t157217 = get(i_70521, NM(77), SITE(105684)); add(t157217, Value((j_70526 * 60.0))); })) - 30.0)), get(i_70521, NM(108), SITE(105685))}; invoke(t157215, NM(296), SITE(105686), t157216, uint32_t(2)); }); }); Value y_70529 = ({ const Value t157218 = K_70520; ({ const Value t157219[] = {Value(0.0), get(i_70521, NM(108), SITE(105687))}; invoke(t157218, NM(297), SITE(105688), t157219, uint32_t(2)); }); }); Value m3_70530 = get(T4_70522, NM(235), SITE(105689)); double a2_70531 = std::sin((Jmin(1.0, (u_70527 * 1.6)) * M_PI));
if ((a2_70531 <= 0.02)) {
continue;
}
Value P14_70532 = ({ const Value t157220[] = {K_70520, x_70528, y_70529, m3_70530, get(T4_70522, NM(48), SITE(105690)), Value((truthy(j_70526) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t157220, uint32_t(6)); }); Value q2_70533 = ({ const Value t157221 = T4_70522; ({ const Value t157222[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157221, NM(240), SITE(105691), t157222, uint32_t(1)); }); });
(void)({ const Value t157223 = c2_70523; invoke(t157223, NM(31), SITE(105692), nullptr, uint32_t(0)); });
(void)({ const Value t157224 = c2_70523; invoke(t157224, NM(159), SITE(105693), nullptr, uint32_t(0)); });
(void)({ const Value t157225 = c2_70523; ({ const Value t157226[] = {Value((num(x_70528) - (14.0 * num(m3_70530)))), Value((num(y_70529) - (20.0 * num(m3_70530)))), Value((28.0 * num(m3_70530))), Value((20.0 * num(m3_70530)))}; invoke(t157225, NM(214), SITE(105694), t157226, uint32_t(4)); }); });
(void)({ const Value t157227 = c2_70523; invoke(t157227, NM(290), SITE(105695), nullptr, uint32_t(0)); });
if ((u_70527 < 0.36)) {
(void)({ const Value t157228 = P14_70532; ({ const Value t157229[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70531)), Value(0.0), Value((2.4 * a2_70531))}), listed({Value(5.0), Value((2.2 * a2_70531)), Value(7.0), Value((-0.4))})}), q2_70533}; invoke(t157228, NM(481), SITE(105696), t157229, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157230 = P14_70532; ({ const Value t157231[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70531)), Value((-0.3)), Value((3.2 * a2_70531))}), listed({Value((-2.0)), Value((4.0 * a2_70531)), Value((-3.2)), Value((4.6 * a2_70531))}), listed({Value((-1.4)), Value((5.0 * a2_70531)), Value(0.0), Value((3.9 * a2_70531))}), listed({Value(1.4), Value((5.0 * a2_70531)), Value(3.2), Value((4.6 * a2_70531))}), listed({Value(2.0), Value((4.0 * a2_70531)), Value(0.3), Value((3.2 * a2_70531))}), listed({Value(0.5), Value((2.0 * a2_70531)), Value(0.7), Value((-0.4))})}), q2_70533}; invoke(t157230, NM(481), SITE(105697), t157231, uint32_t(2)); }); });
}
}
(void)({ const Value t157232 = c2_70523; invoke(t157232, NM(38), SITE(105698), nullptr, uint32_t(0)); });
if ((u_70527 < 0.3)) {
{ double e_70534 = 0.0;
for (; (e_70534 < 5.0); (e_70534 = (e_70534 + 1.0))) {
(void)({ Value t157236 = add(x_70528, Value((((e_70534 - 2.0) * 0.5) * num(m3_70530)))); double t157237 = (num(y_70529) - ((2.4 + (((5.4 * u_70527) / 0.3) * (0.6 + (0.1 * e_70534)))) * num(m3_70530))); double t157238 = ((0.7 + (3.0 * u_70527)) * num(m3_70530)); Value t157239 = ({ const Value t157234 = K_70520; ({ const Value t157235[] = {get(L3_70524, NM(274), SITE(105699)), G.WHITE14_2342, Value(0.6)}; invoke(t157234, NM(234), SITE(105700), t157235, uint32_t(3)); }); }); f66(c2_70523, t157236, Value(t157237), t157238, t157239, Value((0.6 * (1.0 - (u_70527 / 0.3)))), Value(e_70534)); });
} }
}
(void)({ const Value t157240 = P14_70532; ({ const Value t157241[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157242 = K_70520; ({ const Value t157243[] = {G.WHITE14_2342, Value(((0.5 * num(get(L3_70524, NM(263), SITE(105701)))) + 0.1))}; invoke(t157242, NM(233), SITE(105702), t157243, uint32_t(2)); }); }), Value(1.0)}; invoke(t157240, NM(246), SITE(105703), t157241, uint32_t(3)); }); });
}
} }
return undefined;
}
// grapepickers 78404
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70990 = c[0]; Value q2_70991 = c[1]; Value T4_70992 = c[2]; 
Value f3_70993 = get(T4_70992, NM(161), SITE(106560));
{ double j_70995 = 0.0;
for (; (j_70995 < 4.0); (j_70995 = (j_70995 + 1.0))) {
(void)({ const Value t158720 = K_70990; ({ const Value t158721[] = {Value(({ double t158722 = (num(get(q2_70991, NM(77), SITE(106561))) - 6.0); (t158722 + (j_70995 * 3.2)); })), ({ Value t158723 = get(q2_70991, NM(108), SITE(106562)); add(t158723, Value(double(i32(j_70995) & i32(1.0)))); }), ({ Obj* t158724 = object(5); copyInto(t158724, ({ const Value t158725 = K_70990; ({ const Value t158726[] = {({ Value t158727 = get(q2_70991, NM(110), SITE(106563)); add(t158727, Value(j_70995)); })}; invoke(t158725, NM(353), SITE(106564), t158726, uint32_t(1)); }); })); t158724->put(NM(113), TX(625)); t158724->put(NM(114), Value((truthy(double(i32(j_70995) & i32(1.0))) ? (-1.0) : 1.0))); t158724->put(NM(143), Value(1.0)); t158724->put(NM(144), ({ Value t158728 = listed({TX(7999), TX(7969), TX(8111)}); element(t158728, Jmod(j_70995, 3.0)); })); Value{t158724}; })}; invoke(t158720, NM(125), SITE(106565), t158721, uint32_t(3)); }); });
} }
Value P14_70994 = ({ const Value t158729[] = {K_70990, get(T4_70992, NM(7), SITE(106566)), get(T4_70992, NM(8), SITE(106567)), get(T4_70992, NM(235), SITE(106568)), get(T4_70992, NM(239), SITE(106569))}; call(G.pen5_2238, undefined, t158729, uint32_t(5)); });
{ double e_70996 = 0.0;
for (; (e_70996 < 5.0); (e_70996 = (e_70996 + 1.0))) {
{
(void)({ const Value t158731 = P14_70994; ({ const Value t158732[] = {Value((4.6 + (Jmod(e_70996, 3.0) * 0.72))), Value((double(i32((e_70996 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t158733[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_70993, undefined, t158733, uint32_t(1)); })}; invoke(t158731, NM(82), SITE(106570), t158732, uint32_t(5)); }); });
(void)({ const Value t158734 = P14_70994; ({ const Value t158735[] = {({ const Value t158736[] = {Value(double(i32(num(({ Value t158737 = get(q2_70991, NM(110), SITE(106571)); add(t158737, Value(e_70996)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_70996, 3.0) * 0.72))), Value(((double(i32((e_70996 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158736, uint32_t(7)); }), ({ const Value t158738[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_70993, undefined, t158738, uint32_t(1)); }), Value(false)}; invoke(t158734, NM(245), SITE(106572), t158735, uint32_t(3)); }); });
}
} }
(void)({ const Value t158739 = K_70990; ({ const Value t158740[] = {made(SHAPE(434), {TX(1798), add(get(q2_70991, NM(77), SITE(106573)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8112), Value(0.0), Value(1.0), Value(true)}), get(q2_70991, NM(108), SITE(106574)), Value(function(w11515, "", 1, {q2_70991, K_70990}, 2))}; invoke(t158739, NM(1475), SITE(106575), t158740, uint32_t(3)); }); });
return undefined;
}
// hills2 78676
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value X_71238 = c[0]; Value z_71239 = c[1]; Value base10_71240 = c[2]; Value k_71241 = c[3]; Value sd_71242 = c[4]; 
Value n3_71243 = ({ const Value t159278[] = {sd_71242, k_71241, X_71238, z_71239}; call(G.roll2_2390, undefined, t159278, uint32_t(4)); }); double off3_71244 = Jmax(0.0, (num(z_71239) - 45.0));
return Value((num(({ Value t159285 = ({ Value t159282 = add(base10_71240, Value(((num(({ const Value t159279[] = {Value(off3_71244), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t159279, uint32_t(3)); })) * 7.0) * num(n3_71243)))); add(t159282, Value(({ Value t159281 = ({ const Value t159280[] = {z_71239, Value(120.0), Value(1800.0)}; call(G.ease_223, undefined, t159280, uint32_t(3)); }); (num(t159281) * (16.0 + (74.0 * num(add(n3_71243, Value(0.2)))))); }))); }); add(t159285, Value(({ Value t159284 = ({ const Value t159283[] = {z_71239, Value(1500.0), Value(15000.0)}; call(G.ease_223, undefined, t159283, uint32_t(3)); }); (num(t159284) * (120.0 + (330.0 * num(n3_71243)))); }))); })) - 1.2));
}
// dry 79319
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value d_71307 = c[0]; 
return Value(((0.22 * num(({ const Value t159331[] = {d_71307}; call(G.capeGreen_2401, undefined, t159331, uint32_t(1)); }))) - 0.06));
}
// feedstore 84907
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73554 = c[0]; Value i_73555 = c[1]; Value T4_73556 = c[2]; 
Value P14_73557 = ({ const Value t165663[] = {K_73554, T4_73556}; call(G.P04_2540, undefined, t165663, uint32_t(2)); }); const Value t165664 = T4_73556; needObject(t165664); Value mat5_73558 = get(t165664, NM(240), SITE(110641)); Value r_73559 = get(t165664, NM(126), SITE(110642)); double k_73560 = Jmod(num(get(i_73555, NM(106), SITE(110643))), 3.0); Value wall4_73561 = ({ const Value t165665[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_73560)}; call(mat5_73558, undefined, t165665, uint32_t(1)); }); Value w_73562 = ({ const Value t165666[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_73558, undefined, t165666, uint32_t(1)); });
(void)({ const Value t165667 = P14_73557; ({ const Value t165668[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_73561}; invoke(t165667, NM(82), SITE(110644), t165668, uint32_t(5)); }); });
(void)({ const Value t165669 = P14_73557; ({ const Value t165670[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_73561}; invoke(t165669, NM(82), SITE(110645), t165670, uint32_t(5)); }); });
(void)({ const Value t165671 = P14_73557; ({ const Value t165672[] = {TX(8357), Value(0.0), Value(5.8), Value(1.5), w_73562}; invoke(t165671, NM(37), SITE(110646), t165672, uint32_t(5)); }); });
(void)({ const Value t165673 = P14_73557; ({ const Value t165674[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t165675[] = {G.TIN4_2538}; call(mat5_73558, undefined, t165675, uint32_t(1)); })}; invoke(t165673, NM(245), SITE(110647), t165674, uint32_t(2)); }); });
(void)({ const Value t165676 = P14_73557; ({ const Value t165677[] = {({ const Value t165678 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t165679[] = {Value(function(w12000, "", 1, {}, 2))}; invoke(t165678, NM(16), SITE(110648), t165679, uint32_t(1)); }); }), w_73562, Value(1.6)}; invoke(t165676, NM(246), SITE(110649), t165677, uint32_t(3)); }); });
for (Walk t165680(listed({Value((-11.0)), Value(4.4)})); t165680.next();) { Value x_73564 = t165680.now();
(void)({ const Value t165681 = P14_73557; ({ const Value t165682[] = {x_73564, Value(0.9), Value(5.0), Value(1.8), ({ const Value t165683[] = {K_73554, ({ const Value t165684[] = {add(x_73564, Value(20.0))}; call(r_73559, undefined, t165684, uint32_t(1)); })}; call(G.pane3_2237, undefined, t165683, uint32_t(2)); })}; invoke(t165681, NM(82), SITE(110650), t165682, uint32_t(5)); }); });
}
(void)({ const Value t165685 = P14_73557; ({ const Value t165686[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t165687[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_73558, undefined, t165687, uint32_t(1)); })}; invoke(t165685, NM(82), SITE(110651), t165686, uint32_t(5)); }); });
{ double e_73565 = 0.0;
for (; (e_73565 < 6.0); (e_73565 = (e_73565 + 1.0))) {
(void)({ const Value t165689 = P14_73557; ({ const Value t165690[] = {Value((14.6 + (Jmod(e_73565, 3.0) * 1.5))), Value((double(i32((e_73565 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t165691[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73558, undefined, t165691, uint32_t(1)); })}; invoke(t165689, NM(82), SITE(110652), t165690, uint32_t(5)); }); });
} }
{ double e_73566 = 0.0;
for (; (e_73566 < 4.0); (e_73566 = (e_73566 + 1.0))) {
(void)({ const Value t165693 = P14_73557; ({ const Value t165694[] = {Value(((-6.0) + (e_73566 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_73566) & i32(1.0))))), ({ const Value t165695[] = {(truthy(double(i32(e_73566) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_73558, undefined, t165695, uint32_t(1)); })}; invoke(t165693, NM(82), SITE(110653), t165694, uint32_t(5)); }); });
} }
(void)({ const Value t165696 = K_73554; ({ const Value t165697[] = {TX(977), get(i_73555, NM(77), SITE(110654)), get(i_73555, NM(108), SITE(110655)), made(SHAPE(1824), {({ const Value t165698 = P14_73557; ({ const Value t165699[] = {Value(7.8)}; invoke(t165698, NM(241), SITE(110656), t165699, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6804), TX(8358), Value(0.8)})}; invoke(t165696, NM(946), SITE(110657), t165697, uint32_t(4)); }); });
(void)({ const Value t165700[] = {K_73554, made(SHAPE(434), {TX(1284), Value((num(get(i_73555, NM(77), SITE(110658))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t165701 = G.COATS4_2481; element(t165701, Jmod(num(get(i_73555, NM(106), SITE(110659))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73555, NM(108), SITE(110660))) - 2.0)), Value(function(w12001, "", 1, {K_73554, i_73555}, 2))}; call(G.park_2480, undefined, t165700, uint32_t(4)); });
if (truthy(({ const Value t165702[] = {K_73554}; call(G.day13_2545, undefined, t165702, uint32_t(1)); }))) {
(void)({ const Value t165703 = K_73554; ({ const Value t165704[] = {add(get(i_73555, NM(77), SITE(110661)), Value(13.6)), Value((num(get(i_73555, NM(108), SITE(110662))) - 1.6)), ({ Obj* t165705 = object(3); copyInto(t165705, ({ const Value t165706 = K_73554; ({ const Value t165707[] = {get(i_73555, NM(106), SITE(110663))}; invoke(t165706, NM(353), SITE(110664), t165707, uint32_t(1)); }); })); t165705->put(NM(113), TX(625)); t165705->put(NM(114), Value(1.0)); Value{t165705}; })}; invoke(t165703, NM(125), SITE(110665), t165704, uint32_t(3)); }); });
}
(void)({ const Value t165708[] = {K_73554, P14_73557, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165708, uint32_t(6)); });
return undefined;
}
// function 85048
Value w12020(const Call& c) { (void)c;     const Value t166080 = listOf(c[0]); Value x_73688 = element(t166080, 0.0); Value y_73689 = element(t166080, 1.0); 
return listed({x_73688, add(y_73689, Value(2.0))});
}
// crawler 85314
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_73863 = c[0]; Value i_73864 = c[1]; Value T4_73865 = c[2]; 
const Value t166694 = T4_73865; needObject(t166694); Value mat5_73866 = get(t166694, NM(240), SITE(111159)); Value r_73867 = get(t166694, NM(126), SITE(111160)); Value m3_73868 = get(t166694, NM(235), SITE(111161)); Value u_73869 = element(({ const Value t166695[] = {({ Value t166697 = get(K_73863, NM(123), SITE(111162)); add(t166697, Value((num(({ const Value t166696[] = {Value(1.0)}; call(r_73867, undefined, t166696, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2509, undefined, t166695, uint32_t(3)); }), 0.0); Value P14_73870 = ({ const Value t166698[] = {K_73863, ({ Value t166699 = get(T4_73865, NM(83), SITE(111163)); add(t166699, Value((num(u_73869) * num(m3_73868)))); }), add(get(T4_73865, NM(8), SITE(111164)), Value(1.0)), m3_73868, get(T4_73865, NM(48), SITE(111165))}; call(G.pen5_2238, undefined, t166698, uint32_t(5)); }); Value st4_73871 = ({ const Value t166700[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73866, undefined, t166700, uint32_t(1)); }); Value or_73872 = ({ const Value t166701[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73866, undefined, t166701, uint32_t(1)); }); Value w_73873 = ({ const Value t166702[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73866, undefined, t166702, uint32_t(1)); });
for (Walk t166703(listed({Value((-17.0)), Value(9.0)})); t166703.next();) { Value x_73874 = t166703.now();
{
(void)({ const Value t166704 = P14_73870; ({ const Value t166705[] = {x_73874, Value(0.4), Value(9.0), Value(3.0), ({ const Value t166706[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73866, undefined, t166706, uint32_t(1)); })}; invoke(t166704, NM(82), SITE(111166), t166705, uint32_t(5)); }); });
(void)({ const Value t166707 = P14_73870; ({ const Value t166708[] = {listed({listed({listed({add(x_73874, Value(0.6)), Value(1.9)}), listed({add(x_73874, Value(8.4)), Value(1.9)})})}), ({ const Value t166709[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73866, undefined, t166709, uint32_t(1)); }), Value(1.4)}; invoke(t166707, NM(246), SITE(111167), t166708, uint32_t(3)); }); });
}
}
(void)({ const Value t166710 = P14_73870; ({ const Value t166711[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73871}; invoke(t166710, NM(82), SITE(111168), t166711, uint32_t(5)); }); });
(void)({ const Value t166712 = P14_73870; ({ const Value t166713[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73871}; invoke(t166712, NM(82), SITE(111169), t166713, uint32_t(5)); }); });
if (less(m3_73868, Value(0.7), 1)) {
(void)({ const Value t166714 = P14_73870; ({ const Value t166715[] = {({ const Value t166716[] = {P14_73870, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2580, undefined, t166716, uint32_t(6)); }), ({ const Value t166717[] = {K_73863, Value(0.2)}; call(G.dark2_2542, undefined, t166717, uint32_t(2)); }), Value(0.8)}; invoke(t166714, NM(246), SITE(111170), t166715, uint32_t(3)); }); });
}
(void)({ const Value t166718 = P14_73870; ({ const Value t166719[] = {({ Arr* t166720 = array(4); t166720->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t166720->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t166720, ({ const Value t166721 = global(NM(154), SITE(111171)); ({ const Value t166722[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12042, "", 2, {}, 2))}; invoke(t166721, NM(100), SITE(111172), t166722, uint32_t(2)); }); })); spread(t166720, ({ const Value t166723 = global(NM(154), SITE(111173)); ({ const Value t166724[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w12043, "", 2, {}, 2))}; invoke(t166723, NM(100), SITE(111174), t166724, uint32_t(2)); }); })); Value{t166720}; }), st4_73871, Value(Jmax(1.1, (0.9 * num(m3_73868))))}; invoke(t166718, NM(246), SITE(111175), t166719, uint32_t(3)); }); });
(void)({ const Value t166725 = P14_73870; ({ const Value t166726[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73871, Value(Jmax(1.1, (1.2 * num(m3_73868))))}; invoke(t166725, NM(246), SITE(111176), t166726, uint32_t(3)); }); });
(void)({ const Value t166727 = P14_73870; ({ const Value t166728[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73872}; invoke(t166727, NM(245), SITE(111177), t166728, uint32_t(2)); }); });
(void)({ const Value t166729 = P14_73870; ({ const Value t166730[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73873}; invoke(t166729, NM(245), SITE(111178), t166730, uint32_t(2)); }); });
(void)({ const Value t166731 = P14_73870; ({ const Value t166732[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73873}; invoke(t166731, NM(245), SITE(111179), t166732, uint32_t(2)); }); });
for (Walk t166733(listed({Value((-2.6)), Value(11.9)})); t166733.next();) { Value x_73879 = t166733.now();
{
(void)({ const Value t166734 = P14_73870; ({ const Value t166735[] = {x_73879, Value(15.0), Value(3.9), Value(50.0), w_73873}; invoke(t166734, NM(82), SITE(111180), t166735, uint32_t(5)); }); });
(void)({ const Value t166736 = P14_73870; ({ const Value t166737[] = {listed({listed({x_73879, Value(65.0)}), listed({add(x_73879, Value(1.95)), Value(71.0)}), listed({add(x_73879, Value(3.9)), Value(65.0)})}), w_73873}; invoke(t166736, NM(245), SITE(111181), t166737, uint32_t(2)); }); });
(void)({ const Value t166738 = P14_73870; ({ const Value t166739[] = {x_73879, Value(40.0), Value(3.9), Value(1.4), ({ const Value t166740[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73866, undefined, t166740, uint32_t(1)); }), Value(false)}; invoke(t166738, NM(82), SITE(111182), t166739, uint32_t(6)); }); });
}
}
(void)({ const Value t166741 = P14_73870; ({ const Value t166742[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t166743[] = {K_73863, Value(0.1)}; call(G.dark2_2542, undefined, t166743, uint32_t(2)); }), Value(false)}; invoke(t166741, NM(245), SITE(111183), t166742, uint32_t(3)); }); });
(void)({ const Value t166744 = P14_73870; ({ const Value t166745[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t166746[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73866, undefined, t166746, uint32_t(1)); }), Value(false)}; invoke(t166744, NM(245), SITE(111184), t166745, uint32_t(3)); }); });
if (less(get(get(K_73863, NM(171), SITE(111185)), NM(203), SITE(111186)), Value(0.01), 1)) {
{
(void)({ const Value t166747[] = {K_73863, ({ const Value t166748 = P14_73870; ({ const Value t166749[] = {Value(5.0)}; invoke(t166748, NM(83), SITE(111187), t166749, uint32_t(1)); }); }), ({ const Value t166750 = P14_73870; ({ const Value t166751[] = {Value(50.0)}; invoke(t166750, NM(241), SITE(111188), t166751, uint32_t(1)); }); }), Value((56.0 * num(m3_73868))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73863, NM(171), SITE(111189)), NM(203), SITE(111190)))))}; call(G.glow2_2239, undefined, t166747, uint32_t(6)); });
(void)({ const Value t166752[] = {K_73863, P14_73870, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166752, uint32_t(4)); });
}
}
return undefined;
}
// x 85637
double f12080(double u2_74115, double d_74110) { 
return (u2_74115 * d_74110);
}
// function 87142
Value w12204(const Call& c) { (void)c;   const Value x_74503 = c.fn->held_()[0]; const Value d_74505 = c.fn->held_()[1];  Value __74506 = c[0]; Value i_74507 = c[1]; 
return add(x_74503, Value((num(i_74507) * num(d_74505))));
}
// chapter 87468
Value w12228(const Call& c) { (void)c;     Value w_74592 = c[0]; Value s2_74593 = c[1]; 
Value c2_74594 = ({ const Value t168438 = w_74592; ({ const Value t168439[] = {s2_74593}; invoke(t168438, NM(87), SITE(112251), t168439, uint32_t(1)); }); });
return c2_74594;
}
// domesNear 87509
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74638 = c[0]; Value a2_74639 = c[1]; Value b_74640 = c[2]; 
Value l_74641 = construct(global(NM(454), SITE(112290)), nullptr, uint32_t(0));
for (Walk t168504(listed({a2_74639, Value((num(add(a2_74639, b_74640)) / 2.0)), b_74640})); t168504.next();) { Value s2_74642 = t168504.now();
{
Value c2_74643 = ({ const Value t168505[] = {w_74638, s2_74642}; call(G.chapter_2661, undefined, t168505, uint32_t(2)); });
if (truthy(({ const Value t168509 = ({ const Value t168507 = get(c2_74643, NM(844), SITE(112291)); !truthy(t168507) ? t168507 : Value(less(({ Value t168506 = get(get(c2_74643, NM(844), SITE(112292)), NM(1058), SITE(112293)); add(t168506, get(get(c2_74643, NM(844), SITE(112294)), NM(90), SITE(112295))); }), a2_74639, 1)); }); !truthy(t168509) ? t168509 : Value(less(Value(({ Value t168508 = get(get(c2_74643, NM(844), SITE(112296)), NM(1058), SITE(112297)); (num(t168508) - num(get(get(c2_74643, NM(844), SITE(112298)), NM(90), SITE(112299)))); })), b_74640, 0)); }))) {
(void)({ const Value t168510 = l_74641; ({ const Value t168511[] = {get(c2_74643, NM(844), SITE(112300))}; invoke(t168510, NM(232), SITE(112301), t168511, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168512 = array(1); spread(t168512, l_74641); Value{t168512}; });
}
// path 87574
Value w12250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74669 = c[0]; 
const Value t168546 = self; needObject(t168546); Value c2_74670 = get(t168546, NM(128), SITE(112325));
(void)({ const Value t168547 = c2_74670; invoke(t168547, NM(159), SITE(112326), nullptr, uint32_t(0)); });
for (Walk t168548(l_74669); t168548.next();) { Value p_74671 = t168548.now();
if (less(lengthOf(p_74671, SITE(112327)), Value(2.0), 1)) { (void)({ const Value t168549 = c2_74670; ({ const Value t168550[] = {element(p_74671, 0.0), element(p_74671, 1.0), element(p_74671, 2.0), element(p_74671, 3.0)}; invoke(t168549, NM(212), SITE(112328), t168550, uint32_t(4)); }); });
 } else { (void)({ const Value t168551 = c2_74670; ({ const Value t168552[] = {element(p_74671, 0.0), element(p_74671, 1.0)}; invoke(t168551, NM(165), SITE(112329), t168552, uint32_t(2)); }); });
 }
}
return undefined;
}
// nameAt 88068
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value l_75012 = c[0]; Value n3_75013 = c[1]; 
double b_75014 = std::floor((num(n3_75013) / 22.0)); double p_75015 = (num(n3_75013) - (b_75014 * 22.0)); double u_75016 = ((p_75015 < 11.0) ? 0.0 : 1.0); double at14_75017 = (1.0 + std::floor((10.0 * num(({ const Value t169178[] = {Value(7910.0), Value(b_75014), Value(u_75016)}; call(G.hash_224, undefined, t169178, uint32_t(3)); }))))); double off3_75018 = std::floor((11.0 * num(({ const Value t169179[] = {Value(7911.0), Value(b_75014), Value(u_75016)}; call(G.hash_224, undefined, t169179, uint32_t(3)); }))));
return element(l_75012, ((u_75016 * 11.0) + Jmod((((p_75015 - (u_75016 * 11.0)) * at14_75017) + off3_75018), 11.0)));
}
// ball3 88443
Value w12351(const Call& c) { (void)c;     Value E2_75239 = c[0]; Value x_75240 = c[1]; Value y_75241 = c[2]; Value t169726 = c[3]; if (t169726.undef()) t169726 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75242 = t169726; Value t169727 = c[4]; if (t169727.undef()) t169727 = Value(0.11); Value R3_75243 = t169727; 
return ({ const Value t169728 = get(E2_75239, NM(633), SITE(112836)); ({ const Value t169729[] = {x_75240, y_75241, R3_75243, ({ const Value t169730 = E2_75239; ({ const Value t169731[] = {q2_75242}; invoke(t169730, NM(173), SITE(112837), t169731, uint32_t(1)); }); }), Value(true)}; invoke(t169728, NM(231), SITE(112838), t169729, uint32_t(5)); }); });
}
// roof 88900
Value w12406(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];  Value X_75442 = c[0]; Value z_75443 = c[1]; 
return Value(f3021(h4_75437, X_75442, z_75443, get(w_75436, NM(106), SITE(113192))));
}
// may 88900
Value w12408(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];  Value X_75445 = c[0]; Value z_75446 = c[1]; 
return Value((f3021(h4_75437, X_75445, z_75446, get(w_75436, NM(106), SITE(113195))) - 10.0));
}
// ground 88904
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75447 = c.fn->held_()[0]; const Value d_75448 = c.fn->held_()[1];  Value X_75453 = c[0]; 
return Value((num(({ const Value t170221 = w_75447; ({ const Value t170222[] = {({ const Value t170223[] = {X_75453, get(d_75448, NM(77), SITE(113204)), get(d_75448, NM(75), SITE(113205))}; call(G.clamp4_220, undefined, t170223, uint32_t(3)); })}; invoke(t170221, NM(40), SITE(113206), t170222, uint32_t(1)); }); })) - 0.35));
}
// function 90094
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75553 = c[0]; Value w_75554 = c[1]; Value h4_75555 = c[2]; Value sd_75556 = c[3]; 
Value c2_75557 = get(B12_75553, NM(128), SITE(113343));
(void)({ const Value t170414 = c2_75557; invoke(t170414, NM(31), SITE(113344), nullptr, uint32_t(0)); });
(void)({ const Value t170415 = c2_75557; ({ const Value t170416[] = {Value(1.0), Value((-1.0))}; invoke(t170415, NM(155), SITE(113345), t170416, uint32_t(2)); }); });
(void)({ const Value t170417 = G.TOWER2_2697; ({ const Value t170418[] = {B12_75553, w_75554, h4_75555, sd_75556}; invoke(t170417, NM(1620), SITE(113346), t170418, uint32_t(4)); }); });
(void)({ const Value t170419 = c2_75557; invoke(t170419, NM(38), SITE(113347), nullptr, uint32_t(0)); });
return undefined;
}
// function 90532
Value w12464(const Call& c) { (void)c;      
return undefined;
}
// space 90552
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value y_75586 = c[0]; 
return ({ const Value t170456[] = {G.LOW7_2785, G.TOP3_2784, ({ const Value t170457[] = {y_75586, Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t170457, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t170456, uint32_t(3)); });
}
// quadOf 91414
Value w12505(const Call& c) { (void)c;     Value K_75751 = c[0]; Value X_75752 = c[1]; 
Value G16_75753 = ({ const Value t170868 = get(K_75751, NM(119), SITE(113577)); ({ const Value t170869[] = {X_75752}; invoke(t170868, NM(40), SITE(113578), t170869, uint32_t(1)); }); }); Value p_75754 = Value(function(w12506, "p", 2, {K_75751, X_75752, G16_75753}, 2));
return made(SHAPE(1875), {G16_75753, p_75754, Value(function(w12507, "quad", 5, {K_75751, p_75754, X_75752, G16_75753}, 2))});
}
// cablelayer 92038
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_75990 = c[0]; Value q2_75991 = c[1]; Value T4_75992 = c[2]; 
Value P14_75993 = ({ const Value t171531[] = {K_75990, T4_75992}; call(G.small8_2898, undefined, t171531, uint32_t(2)); }); Value f3_75994 = get(T4_75992, NM(161), SITE(113994));
(void)({ const Value t171532 = T4_75992; ({ const Value t171533[] = {get(T4_75992, NM(7), SITE(113995)), get(T4_75992, NM(8), SITE(113996)), Value(2.0)}; invoke(t171532, NM(315), SITE(113997), t171533, uint32_t(3)); }); });
(void)({ const Value t171534 = P14_75993; ({ const Value t171535[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171534, NM(246), SITE(113998), t171535, uint32_t(3)); }); });
(void)({ const Value t171536 = P14_75993; ({ const Value t171537[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171538[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_75994, undefined, t171538, uint32_t(1)); }), Value(true)}; invoke(t171536, NM(231), SITE(113999), t171537, uint32_t(5)); }); });
(void)({ const Value t171539 = P14_75993; ({ const Value t171540[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171541[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_75994, undefined, t171541, uint32_t(1)); }), Value(true)}; invoke(t171539, NM(231), SITE(114000), t171540, uint32_t(5)); }); });
(void)({ const Value t171542 = P14_75993; ({ const Value t171543[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171542, NM(246), SITE(114001), t171543, uint32_t(3)); }); });
(void)({ const Value t171544[] = {K_75990, Value(({ double t171546 = (num(get(q2_75991, NM(77), SITE(114002))) - 3.4); (t171546 - (0.8 * std::sin(num(({ double t171545 = (num(get(K_75990, NM(123), SITE(114003))) * 0.2); add(Value(t171545), get(q2_75991, NM(110), SITE(114004))); }))))); })), get(q2_75991, NM(108), SITE(114005)), made(SHAPE(1877), {Value((-1.0)), TX(625), ({ Value t171547 = G.HUE2_2906; element(t171547, double(i32(num(get(q2_75991, NM(110), SITE(114006)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171544, uint32_t(4)); });
(void)({ const Value t171548[] = {K_75990, add(get(q2_75991, NM(77), SITE(114007)), Value(2.2)), get(q2_75991, NM(108), SITE(114008)), made(SHAPE(1878), {Value((-1.0)), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t171548, uint32_t(4)); });
return undefined;
}
// doors 92511
Value w12583(const Call& c) { (void)c;     Value K_76238 = c[0]; Value i_76239 = c[1]; 
Value L3_76240 = get(get(get(K_76238, NM(119), SITE(114403)), NM(78), SITE(114404)), NM(873), SITE(114405)); Value l_76241 = (truthy(({ const Value t172319 = ({ Value t172316; t172316 = ({ const Value t172317 = L3_76240; if (t172317.none()) goto L172315; get(t172317, NM(929), SITE(114407)); }); L172315: t172316; }); !truthy(t172319) ? t172319 : Value((std::fabs(({ Value t172318 = get(get(L3_76240, NM(929), SITE(114408)), NM(77), SITE(114409)); (num(t172318) - num(get(i_76239, NM(77), SITE(114410)))); })) < 1.0)); })) ? ({ const Value t172314 = L3_76240; invoke(t172314, NM(270), SITE(114406), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12584, "", 1, {l_76241}, 2));
}
// function 93122
Value w12619(const Call& c) { (void)c;     const Value t172634 = listOf(c[0]); Value x_76373 = element(t172634, 0.0); Value y_76374 = element(t172634, 1.0); 
return listed({listed({listed({Value((num(x_76373) - 4.0)), Value(0.0)}), listed({x_76373, y_76374})}), listed({listed({add(x_76373, Value(4.0)), Value(0.0)}), listed({x_76373, y_76374})})});
}
// cicada 93958
Value w12698(const Call& c) { (void)c;     Value d_76774 = c[0]; 
return Value((less(d_76774, Value(194.0), 1) && less(d_76774, Value(250.0), 0)));
}
// to 94307
Value f12751(Value n3_77112, Value q2_77113, Value u_77114, Value l2_77109) { Globals& G = *now_; 
if (truthy(element(l2_77109, n3_77112))) {
(void)({ const Value t174172 = ({ const Value t174170[] = {element(l2_77109, n3_77112), q2_77113, ({ const Value t174171[] = {u_77114}; call(G.clamp4_220, undefined, t174171, uint32_t(1)); })}; call(G.rgb7_2957, undefined, t174170, uint32_t(3)); }); put(l2_77109, n3_77112, t174172); t174172; });
}
return undefined;
}
// villa 95542
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value l_77403 = restArgs(c, 0); 
return ({ Arr* t174588 = array(3); t174588->push(TX(7260)); t174588->push(G.villa__6491); spread(t174588, l_77403); const Value t174588r = call(G.whole_3020, undefined, t174588->a, uint32_t(t174588->n)); keep(t174588); t174588r; });
}
// stagehall 97699
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78108 = c[0]; Value i_78109 = c[1]; Value T4_78110 = c[2]; 
Value P14_78111 = ({ const Value t176526[] = {K_78108, T4_78110}; call(G.at6_3069, undefined, t176526, uint32_t(2)); }); Value q2_78112 = ({ const Value t176527[] = {K_78108}; call(G.near6_2235, undefined, t176527, uint32_t(1)); }); Value wood4_78113 = ({ const Value t176528[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_78112, undefined, t176528, uint32_t(1)); }); Value l_78114 = Value(array());
(void)({ const Value t176529[] = {K_78108, P14_78111, ({ const Value t176530 = global(NM(154), SITE(116644)); ({ const Value t176531[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12907, "", 2, {T4_78110}, 2))}; invoke(t176530, NM(100), SITE(116645), t176531, uint32_t(2)); }); }), get(i_78109, NM(106), SITE(116646))}; call(G.trees_3074, undefined, t176529, uint32_t(4)); });
(void)({ const Value t176532 = P14_78111; ({ const Value t176533[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t176534[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_78112, undefined, t176534, uint32_t(1)); })}; invoke(t176532, NM(82), SITE(116647), t176533, uint32_t(5)); }); });
{ double e_78117 = 0.0;
for (; (e_78117 <= 9.0); (e_78117 = (e_78117 + 1.0))) {
(void)({ const Value t176536 = l_78114; ({ const Value t176537[] = {listed({listed({Value(((-18.0) + (e_78117 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_78117 * 4.0))), Value(13.0)})})}; invoke(t176536, NM(2), SITE(116648), t176537, uint32_t(1)); }); });
} }
for (Walk t176538(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t176538.next();) { Value y_78118 = t176538.now();
(void)({ const Value t176539 = l_78114; ({ const Value t176540[] = {listed({listed({Value((-18.0)), y_78118}), listed({Value(18.0), y_78118})})}; invoke(t176539, NM(2), SITE(116649), t176540, uint32_t(1)); }); });
}
(void)({ const Value t176541 = P14_78111; ({ const Value t176542[] = {l_78114, wood4_78113, Value(Jmax(1.3, (0.6 * num(get(P14_78111, NM(235), SITE(116650))))))}; invoke(t176541, NM(246), SITE(116651), t176542, uint32_t(3)); }); });
(void)({ const Value t176543 = P14_78111; ({ const Value t176544[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_78113}; invoke(t176543, NM(82), SITE(116652), t176544, uint32_t(5)); }); });
(void)({ const Value t176545 = P14_78111; ({ const Value t176546[] = {({ Arr* t176547 = array(2); t176547->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t176547, ({ const Value t176548 = global(NM(154), SITE(116653)); ({ const Value t176549[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12908, "", 2, {}, 2))}; invoke(t176548, NM(100), SITE(116654), t176549, uint32_t(2)); }); })); Value{t176547}; }), wood4_78113, Value(1.2)}; invoke(t176545, NM(246), SITE(116655), t176546, uint32_t(3)); }); });
(void)({ const Value t176550 = get(K_78108, NM(128), SITE(116656)); invoke(t176550, NM(31), SITE(116657), nullptr, uint32_t(0)); });
(void)({ const Value t176551 = get(K_78108, NM(128), SITE(116658)); ({ const Value t176552[] = {Value(0.0), Value(((-13.4) * num(get(P14_78111, NM(235), SITE(116659)))))}; invoke(t176551, NM(180), SITE(116660), t176552, uint32_t(2)); }); });
(void)f3543(K_78108, P14_78111, 0.0, 27.0, made(SHAPE(1915), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t176553 = get(K_78108, NM(128), SITE(116661)); invoke(t176553, NM(38), SITE(116662), nullptr, uint32_t(0)); });
if (less(({ const Value t176554[] = {K_78108}; call(G.eve3_2962, undefined, t176554, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176555[] = {K_78108, P14_78111, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t176555, uint32_t(8)); });
}
if (less(get(get(K_78108, NM(171), SITE(116663)), NM(263), SITE(116664)), Value(0.3), 1)) {
{ double e_78121 = 0.0;
for (; (e_78121 < 8.0); (e_78121 = (e_78121 + 1.0))) {
(void)({ const Value t176557 = P14_78111; ({ const Value t176558[] = {listed({listed({listed({({ double t176561 = ((-16.0) + (e_78121 * 4.4)); add(Value(t176561), ({ const Value t176559 = T4_78110; ({ const Value t176560[] = {Value(e_78121)}; invoke(t176559, NM(126), SITE(116665), t176560, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t176564 = ((-16.0) + (e_78121 * 4.4)); add(Value(t176564), ({ const Value t176562 = T4_78110; ({ const Value t176563[] = {Value(e_78121)}; invoke(t176562, NM(126), SITE(116666), t176563, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t176565[] = {({ Value t176566 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t176566, Jmod(e_78121, 3.0)); })}; call(q2_78112, undefined, t176565, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_78111, NM(235), SITE(116667))))))}; invoke(t176557, NM(246), SITE(116668), t176558, uint32_t(3)); }); });
} }
}
return undefined;
}
// granny 98358
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78515 = c[0]; Value q2_78516 = c[1]; Value T4_78517 = c[2]; 
(void)({ const Value t177561[] = {K_78515, get(q2_78516, NM(77), SITE(117186)), get(q2_78516, NM(108), SITE(117187)), get(q2_78516, NM(110), SITE(117188)), Value(30.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78515, q2_78516, T4_78517}, 2))}; call(G.goes_3073, undefined, t177561, uint32_t(8)); });
return undefined;
}
// yatai 98746
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78807 = c[0]; Value q2_78808 = c[1]; Value T4_78809 = c[2]; 
Value P14_78810 = ({ const Value t178472[] = {K_78807, T4_78809}; call(G.at7_3108, undefined, t178472, uint32_t(2)); }); Value f3_78811 = ({ const Value t178473[] = {K_78807}; call(G.near6_2235, undefined, t178473, uint32_t(1)); }); Value red_78812 = ({ Value t178475 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t178475, ({ const Value t178474[] = {get(q2_78808, NM(110), SITE(117712)), Value(3.0)}; call(G.mod2_3016, undefined, t178474, uint32_t(2)); })); }); const Value t178478 = listOf(({ Value t178477 = listed({listed({TX(2217), Value(1.0)}), listed({TX(8666), Value(0.0)}), listed({TX(2219), Value(1.0)}), listed({TX(8667), Value(0.0)})}); element(t178477, ({ const Value t178476[] = {get(q2_78808, NM(110), SITE(117713)), Value(4.0)}; call(G.mod2_3016, undefined, t178476, uint32_t(2)); })); })); Value name_78813 = element(t178478, 0.0); Value big3_78814 = element(t178478, 1.0);
(void)({ const Value t178479 = T4_78809; ({ const Value t178480[] = {get(T4_78809, NM(7), SITE(117714)), get(T4_78809, NM(8), SITE(117715)), Value(2.4)}; invoke(t178479, NM(315), SITE(117716), t178480, uint32_t(3)); }); });
(void)({ const Value t178481 = P14_78810; ({ const Value t178482[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t178483[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_78811, undefined, t178483, uint32_t(1)); }), Value(1.6)}; invoke(t178481, NM(246), SITE(117717), t178482, uint32_t(3)); }); });
(void)({ const Value t178484 = P14_78810; ({ const Value t178485[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t178486[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_78811, undefined, t178486, uint32_t(1)); })}; invoke(t178484, NM(82), SITE(117718), t178485, uint32_t(5)); }); });
(void)({ const Value t178487 = P14_78810; ({ const Value t178488[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t178489[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_78811, undefined, t178489, uint32_t(1)); })}; invoke(t178487, NM(245), SITE(117719), t178488, uint32_t(2)); }); });
(void)({ const Value t178490[] = {K_78807, P14_78810, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_78812, name_78813}; call(G.noren_2976, undefined, t178490, uint32_t(8)); });
for (Walk t178491(listed({Value((-2.5)), Value(2.5)})); t178491.next();) { Value a2_78815 = t178491.now();
(void)({ const Value t178492[] = {K_78807, P14_78810, a2_78815, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_2975, undefined, t178492, uint32_t(7)); });
}
if (less(({ const Value t178493[] = {K_78807}; call(G.eve3_2962, undefined, t178493, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t178494[] = {K_78807, ({ const Value t178495 = P14_78810; ({ const Value t178496[] = {Value(0.0)}; invoke(t178495, NM(83), SITE(117720), t178496, uint32_t(1)); }); }), ({ const Value t178497 = P14_78810; ({ const Value t178498[] = {Value(1.5)}; invoke(t178497, NM(241), SITE(117721), t178498, uint32_t(1)); }); }), Value((3.6 * num(get(P14_78810, NM(235), SITE(117722))))), G.WARM22_2943, Value((0.75 * num(({ const Value t178499[] = {K_78807}; call(G.eve3_2962, undefined, t178499, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t178494, uint32_t(6)); });
}
(void)({ const Value t178500[] = {K_78807, P14_78810, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_78808, NM(110), SITE(117723))}; call(G.steam_3011, undefined, t178500, uint32_t(8)); });
(void)({ const Value t178501 = K_78807; ({ const Value t178502[] = {add(get(q2_78808, NM(77), SITE(117724)), Value(0.4)), add(get(q2_78808, NM(108), SITE(117725)), Value(0.5)), ({ Obj* t178503 = object(6); copyInto(t178503, ({ const Value t178504 = K_78807; ({ const Value t178505[] = {get(q2_78808, NM(110), SITE(117726))}; invoke(t178504, NM(353), SITE(117727), t178505, uint32_t(1)); }); })); t178503->put(NM(130), TX(7371)); t178503->put(NM(143), Value(1.0)); t178503->put(NM(144), TX(2097)); t178503->put(NM(113), TX(625)); t178503->put(NM(123), get(K_78807, NM(123), SITE(117728))); Value{t178503}; })}; invoke(t178501, NM(125), SITE(117729), t178502, uint32_t(3)); }); });
{ double e_78816 = 0.0;
for (; (e_78816 < 3.0); (e_78816 = (e_78816 + 1.0))) {
(void)({ const Value t178507 = K_78807; ({ const Value t178508[] = {Value(({ double t178509 = (num(get(q2_78808, NM(77), SITE(117730))) - 1.4); (t178509 + (e_78816 * 1.2)); })), Value((num(get(q2_78808, NM(108), SITE(117731))) - 0.35)), ({ Obj* t178510 = object(4); copyInto(t178510, ({ const Value t178511 = K_78807; ({ const Value t178512[] = {({ Value t178513 = add(get(q2_78808, NM(110), SITE(117732)), Value(3.0)); add(t178513, Value(e_78816)); })}; invoke(t178511, NM(353), SITE(117733), t178512, uint32_t(1)); }); })); t178510->put(NM(113), (truthy(big3_78814) ? TX(866) : TX(61))); t178510->put(NM(538), (truthy(big3_78814) ? TX(1044) : ({ 0.0; undefined; }))); t178510->put(NM(114), Value((truthy(double(i32(e_78816) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t178510}; })}; invoke(t178507, NM(125), SITE(117734), t178508, uint32_t(3)); }); });
} }
return undefined;
}
// lavender 99081
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value K_79054 = c[0]; Value q2_79055 = c[1]; Value T4_79056 = c[2]; 
(void)({ const Value t179192[] = {K_79054, q2_79055, T4_79056, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179197 = ({ const Value t179193[] = {({ const Value t179194[] = {K_79054}; call(G.dayOf2_2950, undefined, t179194, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_223, undefined, t179193, uint32_t(3)); }); (num(t179197) * (1.0 - num(({ const Value t179195[] = {({ const Value t179196[] = {K_79054}; call(G.dayOf2_2950, undefined, t179196, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_223, undefined, t179195, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3129, undefined, t179192, uint32_t(6)); });
return undefined;
}
// function 99112
Value w13057(const Call& c) { (void)c;     Value __79087 = c[0]; Value e_79088 = c[1]; 
return listed({add(Value((-6.0)), e_79088), Value((3.3 - (0.5 * std::sin(((num(e_79088) / 12.0) * M_PI)))))});
}
// function 99633
Value w13108(const Call& c) { (void)c;     Value i_79306 = c[0]; 
return get(i_79306, NM(77), SITE(118426));
}
// function 101535
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79885 = c.fn->held_()[0]; const Value t_79886 = c.fn->held_()[1];  Value v_79887 = c[0]; Value i_79888 = c[1]; 
return ({ const Value t180681[] = {v_79887, element(b_79885, i_79888), t_79886}; call(G.mix3_221, undefined, t180681, uint32_t(3)); });
}
// straw 103509
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K_80715 = c[0]; Value a2_80716 = c[1]; Value b_80717 = c[2]; 
{ double X_80718 = (std::ceil((num(a2_80716) / 1.1)) * 1.1);
for (; less(Value(X_80718), b_80717, 0); (void)(X_80718 = (X_80718 + 1.1))) {
for (Walk t182103(listed({Value(0.0), Value(0.46)})); t182103.next();) { Value y_80719 = t182103.now();
{
double e_80720 = (truthy(y_80719) ? 0.5 : 0.0); Value c2_80721 = ({ const Value t182104[] = {get(G.C2_3305, NM(3105), SITE(119835)), Value((0.84 + (0.26 * num(({ const Value t182105[] = {Value(79.0), Value(Jround((X_80718 * 10.0))), add(get(K_80715, NM(77), SITE(119836)), Value(2.0)), y_80719}; call(G.hash_224, undefined, t182105, uint32_t(4)); })))))}; call(G.dim6_3304, undefined, t182104, uint32_t(2)); });
(void)({ const Value t182106 = K_80715; ({ const Value t182107[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), y_80719, add(y_80719, Value(0.44)), Value(0.06), ({ const Value t182108[] = {c2_80721, Value(0.9)}; call(G.dim6_3304, undefined, t182108, uint32_t(2)); })}; invoke(t182106, NM(341), SITE(119837), t182107, uint32_t(6)); }); });
(void)({ const Value t182109 = K_80715; ({ const Value t182110[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), Value(0.06), Value(0.52), add(y_80719, Value(0.44)), add(y_80719, Value(0.44)), ({ const Value t182111[] = {c2_80721, Value(1.1)}; call(G.dim6_3304, undefined, t182111, uint32_t(2)); })}; invoke(t182109, NM(418), SITE(119838), t182110, uint32_t(7)); }); });
for (Walk t182112(listed({Value(0.12), Value(0.3)})); t182112.next();) { Value q2_80722 = t182112.now();
(void)({ const Value t182113 = K_80715; ({ const Value t182114[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), add(y_80719, q2_80722), add(add(y_80719, q2_80722), Value(0.025)), Value(0.05), ({ const Value t182115[] = {c2_80721, Value(0.66)}; call(G.dim6_3304, undefined, t182115, uint32_t(2)); })}; invoke(t182113, NM(341), SITE(119839), t182114, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// blk 103565
Value f13372(Value X02_80769, Value X12_80770, double d0_80771, double d1_80772, double y02_80773, double y12_80774, Value c2_80775, Value top2_80776, Value K_80750) { Globals& G = *now_; 
(void)({ const Value t182193 = K_80750; ({ const Value t182194[] = {X02_80769, X12_80770, Value(y02_80773), Value(y12_80774), Value(d0_80771), ({ const Value t182195[] = {c2_80775, Value(0.92)}; call(G.dim6_3304, undefined, t182195, uint32_t(2)); })}; invoke(t182193, NM(341), SITE(119880), t182194, uint32_t(6)); }); });
(void)({ const Value t182196 = K_80750; ({ const Value t182197[] = {X02_80769, Value(d0_80771), Value(d1_80772), Value(y02_80773), Value(y12_80774), ({ const Value t182198[] = {c2_80775, Value(0.74)}; call(G.dim6_3304, undefined, t182198, uint32_t(2)); })}; invoke(t182196, NM(84), SITE(119881), t182197, uint32_t(6)); }); });
if (truthy(top2_80776)) {
(void)({ const Value t182199 = K_80750; ({ const Value t182200[] = {X02_80769, X12_80770, Value(d0_80771), Value(d1_80772), Value(y12_80774), Value(y12_80774), ({ const Value t182201[] = {c2_80775, Value(1.06)}; call(G.dim6_3304, undefined, t182201, uint32_t(2)); })}; invoke(t182199, NM(418), SITE(119882), t182200, uint32_t(7)); }); });
}
return undefined;
}
// function 104960
Value w13455(const Call& c) { (void)c;     Value q2_81224 = c[0]; 
return get(q2_81224, NM(484), SITE(120654));
}
// function 105582
Value w13492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G16_81359 = c.fn->held_()[0]; const Value pick7_81358 = c.fn->held_()[1]; const Value K_81356 = c.fn->held_()[2]; const Value name_81357 = c.fn->held_()[3];  Value c2_81360 = c[0]; 
Box* see3_81364 = box();
Value l_81361 = element(G16_81359, Jmod(num(pick7_81358), num(lengthOf(G16_81359, SITE(120839))))); Value sh3_81362 = ({ const Value t183972 = get(l_81361, NM(553), SITE(120840)); truthy(t183972) ? t183972 : l_81361; });
Box* W8_81363 = box(Value(1.0));
see3_81364->v = Value(function(w13493, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_81364), 0), Value(reinterpret_cast<uint64_t>(W8_81363), 0)}, 2));
(void)f13493(sh3_81362, see3_81364, W8_81363);
(void)({ const Value t183973 = W8_81363->v; set(self, NM(299), t183973, SITE(120841)); t183973; });
double k_81365 = (({ double t183974 = G.CELL13_3371; (t183974 / num(W8_81363->v)); }) * 0.97);
(void)({ const Value t183975 = c2_81360; ({ const Value t183976[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183975, NM(1039), SITE(120842), t183976, uint32_t(6)); }); });
(void)({ const Value t183977 = c2_81360; invoke(t183977, NM(159), SITE(120843), nullptr, uint32_t(0)); });
(void)({ const Value t183978 = K_81356; ({ const Value t183979[] = {c2_81360, l_81361, Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0)), Value(k_81365)}; invoke(t183978, NM(278), SITE(120844), t183979, uint32_t(5)); }); });
Value g_81366 = ({ const Value t183980 = c2_81360; ({ const Value t183981[] = {Value(0.0), Value(G.CELL13_3371), Value(0.0), Value((G.CELL13_3371 - k_81365))}; invoke(t183980, NM(265), SITE(120845), t183981, uint32_t(4)); }); });
(void)({ const Value t183982 = g_81366; ({ const Value t183983[] = {Value(0.0), TX(8766)}; invoke(t183982, NM(43), SITE(120846), t183983, uint32_t(2)); }); });
(void)({ const Value t183984 = g_81366; ({ const Value t183985[] = {Value(0.5), TX(8767)}; invoke(t183984, NM(43), SITE(120847), t183985, uint32_t(2)); }); });
(void)({ const Value t183986 = g_81366; ({ const Value t183987[] = {Value(1.0), TX(1357)}; invoke(t183986, NM(43), SITE(120848), t183987, uint32_t(2)); }); });
(void)({ const Value t183988 = g_81366; set(c2_81360, NM(25), t183988, SITE(120849)); t183988; });
(void)({ const Value t183989 = c2_81360; invoke(t183989, NM(161), SITE(120850), nullptr, uint32_t(0)); });
Value w_81367 = ({ const Value t183990[] = {name_81357, l_81361}; call(G.workOf_376, undefined, t183990, uint32_t(2)); });
if (truthy(w_81367)) {
{
(void)f13494(get(w_81367, NM(206), SITE(120851)), TX(8768), 1.0, c2_81360, k_81365);
(void)f13494(get(w_81367, NM(203), SITE(120852)), TX(8769), 0.5, c2_81360, k_81365);
(void)f13494(element(get(w_81367, NM(204), SITE(120853)), 1.0), TX(1357), 0.55, c2_81360, k_81365);
(void)f13494(element(get(w_81367, NM(205), SITE(120854)), 1.0), TX(1357), 0.5, c2_81360, k_81365);
}
}
if (!truthy(get(G16_81359, NM(276), SITE(120855)))) {
{
(void)({ const Value t183991 = TX(8770); set(c2_81360, NM(158), t183991, SITE(120856)); t183991; });
(void)({ const double t183992 = 1.0; set(c2_81360, NM(162), Value(t183992), SITE(120857)); t183992; });
(void)({ const Value t183993 = c2_81360; invoke(t183993, NM(163), SITE(120858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim7 105735
Value w13512(const Call& c) { (void)c;     Value q2_81505 = c[0]; Value k_81506 = c[1]; 
return listed({Value((num(element(q2_81505, 0.0)) * num(k_81506))), Value((num(element(q2_81505, 1.0)) * num(k_81506))), Value((num(element(q2_81505, 2.0)) * num(k_81506)))});
}
// function 105993
Value w13563(const Call& c) { (void)c;     Value f3_81756 = c[0]; 
return Value(((-num(get(f3_81756, NM(1664), SITE(121348)))) - 0.5));
}
// function 106427
Value w13677(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82370 = c[0]; 
return add(({ const Value t185504[] = {f3_82370}; call(o_82357, undefined, t185504, uint32_t(1)); }), Value(e_82361));
}
// gather 106904
Value w13771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82815 = construct(global(NM(396), SITE(122394)), nullptr, uint32_t(0)); Value q2_82816 = get(self, NM(554), SITE(122395));
(void)({ const Value t186147 = f3297(q2_82816); set(self, NM(3153), t186147, SITE(122396)); t186147; });
(void)({ const Value t186149 = ({ const Value t186148[] = {q2_82816}; call(G.lockFolk_2836, undefined, t186148, uint32_t(1)); }); set(self, NM(2189), t186149, SITE(122397)); t186149; });
for (Walk t186150(get(self, NM(3153), SITE(122398))); t186150.next();) { Value e_82826 = t186150.now();
(void)({ Value t186151 = get(e_82826, NM(193), SITE(122399)); f13772(t186151, 12.0, 0.0, 6.2, 33.0, get(e_82826, NM(267), SITE(122400)), undefined, D9_82815); });
}
for (Walk t186152(get(self, NM(2189), SITE(122401))); t186152.next();) { Value e_82827 = t186152.now();
(void)({ Value t186153 = get(e_82827, NM(193), SITE(122402)); f13772(t186153, 2.4, 0.1, 2.5, 58.0, get(e_82827, NM(267), SITE(122403)), undefined, D9_82815); });
}
if (equal(get(q2_82816, NM(56), SITE(122404)), TX(1410))) {
{ Box* i_82828 = box(Value(0.0));
for (bool t186154 = false;; t186154 = true) { if (t186154) { i_82828 = box(i_82828->v); (i_82828->v = Value((num(i_82828->v) + 1.0)));
 } if (!less(i_82828->v, Value(6.0), 0)) break;
(void)({ Value t186155 = add(TX(8779), i_82828->v); f13772(t186155, 12.0, 0.0, 3.2, 13.0, Value(function(w13773, "", 1, {Value(reinterpret_cast<uint64_t>(i_82828), 0)}, 2)), Value(true), D9_82815); });
} }
}

(void)f13772(TX(8780), 6.4, 0.0, 1.05, 44.0, f13774(6.4, 1.05, ({ const Value t186156 = get(q2_82816, NM(64), SITE(122405)); invoke(t186156, NM(1563), SITE(122406), nullptr, uint32_t(0)); }), undefined), undefined, D9_82815);
(void)f13772(TX(8781), 3.6, 0.0, 0.52, 60.0, f13774(3.6, 0.52, (truthy(get(q2_82816, NM(84), SITE(122407))) ? TX(8782) : TX(8783)), undefined), undefined, D9_82815);
(void)({ const Value t186157 = get(q2_82816, NM(1584), SITE(122408)); ({ const Value t186158[] = {Value(function(w13776, "", 2, {D9_82815}, 2))}; invoke(t186157, NM(21), SITE(122409), t186158, uint32_t(1)); }); });
return D9_82815;
}
// inside8 106995
Value w13793(const Call& c) { (void)c;     Value p_82937 = c[0]; Value x_82938 = c[1]; Value y_82939 = c[2]; 
bool q2_82940 = false;
{ double i_82941 = 0.0; double j_82942 = (num(lengthOf(p_82937, SITE(122490))) - 1.0);
for (; ({ double t186264 = i_82941; less(Value(t186264), lengthOf(p_82937, SITE(122491)), 0); }); (void)(j_82942 = ({ const double t186262 = i_82941; i_82941 = (t186262 + 1.0); t186262; }))) {
if ((({ bool t186265 = less(element(element(p_82937, i_82941), 1.0), y_82939, 1); !(t186265 == less(element(element(p_82937, j_82942), 1.0), y_82939, 1)); }) && less(x_82938, ({ double t186270 = ({ double t186269 = ({ double t186267 = ({ Value t186266 = element(element(p_82937, j_82942), 0.0); (num(t186266) - num(element(element(p_82937, i_82941), 0.0))); }); (t186267 * (num(y_82939) - num(element(element(p_82937, i_82941), 1.0)))); }); (t186269 / ({ Value t186268 = element(element(p_82937, j_82942), 1.0); (num(t186268) - num(element(element(p_82937, i_82941), 1.0))); })); }); add(Value(t186270), element(element(p_82937, i_82941), 0.0)); }), 0))) {
(void)(q2_82940 = !q2_82940);
}
} }
return Value(q2_82940);
}
// fly 108897
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83217 = c[0]; 
Value g_83218 = get(self, NM(3158), SITE(122847)); double X_83219 = ({ Value t186871 = ({ Value t186869 = get(self, NM(532), SITE(122848)); add(t186869, get(self, NM(237), SITE(122849))); }); (num(t186871) - (num(({ const Value t186870 = get(c2_83217, NM(181), SITE(122850)); truthy(t186870) ? t186870 : Value(0.0); })) * 0.3)); }); Value h4_83220 = get(c2_83217, NM(1307), SITE(122851)); Value k_83221 = get(self, NM(56), SITE(122852)); Value v_83222 = get(c2_83217, NM(167), SITE(122853)); double many4_83223 = Jmin(1.0, num(h4_83220)); bool boxy_83224 = (equal(k_83221, TX(2977)) || equal(k_83221, TX(1285)));
if ((less(get(c2_83217, NM(1829), SITE(122854)), Value(35.0), 1) && (((equal(k_83221, TX(2525)) || boxy_83224) || equal(k_83221, TX(8796))) || equal(k_83221, TX(8797))))) {
{ double n3_83225 = 0.0;
for (; (n3_83225 < ((16.0 * many4_83223) + 4.0)); (n3_83225 = (n3_83225 + 1.0))) {
(void)({ const Value t186873 = self; ({ const Value t186874[] = {get(G.BIT_3472, NM(266), SITE(122855)), Value(((X_83219 - 1.2) + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t186876 = get(g_83218, NM(428), SITE(122856)); (num(t186876) * num(({ const Value t186875[] = {Value(0.65), Value(0.95)}; call(G.between3_3466, undefined, t186875, uint32_t(2)); }))); })), Value((num(({ const Value t186877[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3466, undefined, t186877, uint32_t(2)); })) * num(v_83222))), ({ const Value t186878[] = {Value(0.5), Value(4.5)}; call(G.between3_3466, undefined, t186878, uint32_t(2)); }), ({ const Value t186879[] = {Value(0.025), Value(0.06)}; call(G.between3_3466, undefined, t186879, uint32_t(2)); }), Value(0.02)}; invoke(t186873, NM(3159), SITE(122857), t186874, uint32_t(7)); }); });
} }
}
if (less(get(c2_83217, NM(1829), SITE(122858)), Value(12.0), 1)) {
{ double n3_83226 = 0.0;
for (; (n3_83226 < ((9.0 * many4_83223) + 1.0)); (n3_83226 = (n3_83226 + 1.0))) {
(void)({ const Value t186881 = self; ({ const Value t186882[] = {get(G.BIT_3472, NM(3156), SITE(122859)), Value(((X_83219 - 0.1) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t186883[] = {Value(0.2), Value(0.8)}; call(G.between3_3466, undefined, t186883, uint32_t(2)); }), Value((num(({ const Value t186884[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3466, undefined, t186884, uint32_t(2)); })) * num(v_83222))), ({ const Value t186885[] = {Value(1.0), Value((3.0 + (4.0 * many4_83223)))}; call(G.between3_3466, undefined, t186885, uint32_t(2)); }), ({ const Value t186886[] = {Value(0.06), Value(0.26)}; call(G.between3_3466, undefined, t186886, uint32_t(2)); }), ({ const Value t186887[] = {Value(0.03), Value(0.1)}; call(G.between3_3466, undefined, t186887, uint32_t(2)); })}; invoke(t186881, NM(3159), SITE(122860), t186882, uint32_t(7)); }); });
} }
}
{ double n3_83227 = 0.0;
for (; (n3_83227 < (5.0 * many4_83223)); (n3_83227 = (n3_83227 + 1.0))) {
(void)({ const Value t186889 = self; ({ const Value t186890[] = {get(G.BIT_3472, NM(3160), SITE(122861)), Value((X_83219 - 0.2)), ({ const Value t186891[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186891, uint32_t(2)); }), Value((num(({ const Value t186892[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3466, undefined, t186892, uint32_t(2)); })) * num(v_83222))), ({ const Value t186893[] = {Value(0.5), Value(5.0)}; call(G.between3_3466, undefined, t186893, uint32_t(2)); }), ({ const Value t186894[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t186894, uint32_t(2)); }), Value(0.03)}; invoke(t186889, NM(3159), SITE(122862), t186890, uint32_t(7)); }); });
} }
if ((less(h4_83220, Value(0.3), 1) && (equal(k_83221, TX(2525)) || boxy_83224))) {
(void)({ const Value t186895 = self; ({ const Value t186896[] = {get(G.BIT_3472, NM(3161), SITE(122863)), Value((X_83219 - 0.1)), Value(0.45), Value((((-0.07) * num(v_83222)) - 0.5)), Value((2.2 + (2.0 * many4_83223))), Value((equal(k_83221, TX(1285)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t186895, NM(3159), SITE(122864), t186896, uint32_t(8)); }); });
}
if ((equal(k_83221, TX(8798)) && less(get(c2_83217, NM(1829), SITE(122865)), Value(20.0), 1))) {
{
(void)({ const Value t186897 = self; ({ const Value t186898[] = {get(G.BIT_3472, NM(678), SITE(122866)), Value((X_83219 - 0.1)), Value(0.3), Value(((-0.1) * num(v_83222))), Value((3.0 + (2.0 * many4_83223))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t186897, NM(3159), SITE(122867), t186898, uint32_t(8)); }); });
(void)({ const Value t186899 = self; ({ const Value t186900[] = {get(G.BIT_3472, NM(581), SITE(122868)), Value((X_83219 - 0.1)), Value(0.2), Value(((-0.16) * num(v_83222))), Value((4.0 + (2.0 * many4_83223))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t186899, NM(3159), SITE(122869), t186900, uint32_t(8)); }); });
}
}
if (equal(k_83221, TX(8795))) {
{ double n3_83228 = 0.0;
for (; (n3_83228 < 3.0); (n3_83228 = (n3_83228 + 1.0))) {
(void)({ const Value t186902 = self; ({ const Value t186903[] = {get(G.BIT_3472, NM(1406), SITE(122870)), Value((X_83219 - 0.1)), Value((1.9 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t186904[] = {Value(3.0), Value(9.0)}; call(G.between3_3466, undefined, t186904, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t186902, NM(3159), SITE(122871), t186903, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_83217, NM(1947), SITE(122872)), Value(2.0)) && equal(k_83221, TX(2525))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t186905 = 1.0; set(self, NM(1122), Value(t186905), SITE(122873)); t186905; });
(void)({ const Value t186906 = self; ({ const Value t186907[] = {get(G.BIT_3472, NM(539), SITE(122874)), ({ Value t186908 = get(self, NM(222), SITE(122875)); add(t186908, get(g_83218, NM(359), SITE(122876))); }), add(get(g_83218, NM(3162), SITE(122877)), Value(0.1)), Value((-num(({ const Value t186909[] = {Value(3.0), Value(6.5)}; call(G.between3_3466, undefined, t186909, uint32_t(2)); })))), ({ const Value t186910[] = {Value(1.5), Value(3.2)}; call(G.between3_3466, undefined, t186910, uint32_t(2)); }), get(g_83218, NM(3162), SITE(122878)), get(g_83218, NM(3162), SITE(122879)), Value(1.0)}; invoke(t186906, NM(3159), SITE(122880), t186907, uint32_t(8)); }); });
}
}
if ((less(h4_83220, Value(0.75), 1) && !truthy(get(c2_83217, NM(857), SITE(122881))))) {
{ double n3_83229 = 0.0;
for (; (n3_83229 < 3.0); (n3_83229 = (n3_83229 + 1.0))) {
(void)({ const Value t186912 = self; ({ const Value t186913[] = {get(G.BIT_3472, NM(750), SITE(122882)), Value(((X_83219 + 0.6) + (n3_83229 * 0.5))), Value(1.1), Value((num(({ const Value t186914[] = {Value(0.05), Value(0.22)}; call(G.between3_3466, undefined, t186914, uint32_t(2)); })) * num(v_83222))), ({ const Value t186915[] = {Value(2.5), Value(6.0)}; call(G.between3_3466, undefined, t186915, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t186912, NM(3159), SITE(122883), t186913, uint32_t(8)); }); });
} }
}
{ double n3_83230 = 0.0;
for (; (n3_83230 < ((12.0 * many4_83223) + 3.0)); (n3_83230 = (n3_83230 + 1.0))) {
(void)({ const Value t186917 = self; ({ const Value t186918[] = {Value(5.0), Value((X_83219 - num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t186919[] = {Value(1.2), Value(2.6)}; call(G.between3_3466, undefined, t186919, uint32_t(2)); }), Value(1.1)}; invoke(t186917, NM(795), SITE(122884), t186918, uint32_t(7)); }); });
} }
{ double n3_83231 = 0.0;
for (; (n3_83231 < (16.0 * many4_83223)); (n3_83231 = (n3_83231 + 1.0))) {
(void)({ const Value t186921 = self; ({ const Value t186922[] = {Value((X_83219 - 0.1)), ({ const Value t186923[] = {Value(0.15), Value(0.7)}; call(G.between3_3466, undefined, t186923, uint32_t(2)); }), Value(((-num(({ const Value t186924[] = {Value(0.05), Value(0.35)}; call(G.between3_3466, undefined, t186924, uint32_t(2)); }))) * num(v_83222))), ({ const Value t186925[] = {Value(0.0), Value(5.0)}; call(G.between3_3466, undefined, t186925, uint32_t(2)); }), ({ const Value t186926[] = {Value(0.2), Value(0.6)}; call(G.between3_3466, undefined, t186926, uint32_t(2)); })}; invoke(t186921, NM(3163), SITE(122885), t186922, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1122), SITE(122886)), Value(0.0), 1));
}
// canopy2 109851
Value w13906(const Call& c) { (void)c;      
Value c2_83291 = ({ const Value t187133 = global(NM(5), SITE(123076)); ({ const Value t187134[] = {TX(18)}; invoke(t187133, NM(39), SITE(123077), t187134, uint32_t(1)); }); });
(void)({ const double t187136 = ({ const double t187135 = 256.0; set(c2_83291, NM(40), Value(t187135), SITE(123078)); t187135; }); set(c2_83291, NM(27), Value(t187136), SITE(123079)); t187136; });
Value x_83292 = ({ const Value t187137 = c2_83291; ({ const Value t187138[] = {TX(19)}; invoke(t187137, NM(41), SITE(123080), t187138, uint32_t(1)); }); }); double n3_83293 = 12.0;
{ double i_83295 = 0.0;
for (; (i_83295 < n3_83293); (i_83295 = (i_83295 + 1.0))) {
{
double a2_83296 = (((i_83295 / n3_83293) * M_PI) * 2.0); double b_83297 = ((((i_83295 + 1.0) / n3_83293) * M_PI) * 2.0);
(void)({ const Value t187140 = x_83292; invoke(t187140, NM(159), SITE(123081), nullptr, uint32_t(0)); });
(void)({ const Value t187141 = x_83292; ({ const Value t187142[] = {Value((128.0 + (std::cos(a2_83296) * 14.0))), Value((128.0 + (std::sin(a2_83296) * 14.0)))}; invoke(t187141, NM(166), SITE(123082), t187142, uint32_t(2)); }); });
(void)({ const Value t187143 = x_83292; ({ const Value t187144[] = {Value((128.0 + (std::cos(a2_83296) * 118.0))), Value((128.0 + (std::sin(a2_83296) * 118.0)))}; invoke(t187143, NM(165), SITE(123083), t187144, uint32_t(2)); }); });
double e_83298 = ((a2_83296 + b_83297) / 2.0);
(void)({ const Value t187145 = x_83292; ({ const Value t187146[] = {Value((128.0 + (std::cos(e_83298) * 110.0))), Value((128.0 + (std::sin(e_83298) * 110.0))), Value((128.0 + (std::cos(b_83297) * 118.0))), Value((128.0 + (std::sin(b_83297) * 118.0)))}; invoke(t187145, NM(212), SITE(123084), t187146, uint32_t(4)); }); });
(void)({ const Value t187147 = x_83292; ({ const Value t187148[] = {Value((128.0 + (std::cos(b_83297) * 14.0))), Value((128.0 + (std::sin(b_83297) * 14.0)))}; invoke(t187147, NM(165), SITE(123085), t187148, uint32_t(2)); }); });
(void)({ const Value t187149 = x_83292; invoke(t187149, NM(164), SITE(123086), nullptr, uint32_t(0)); });
(void)({ const Value t187150 = (truthy(double(i32(i_83295) & i32(1.0))) ? TX(8799) : TX(8800)); set(x_83292, NM(25), t187150, SITE(123087)); t187150; });
(void)({ const Value t187151 = x_83292; invoke(t187151, NM(161), SITE(123088), nullptr, uint32_t(0)); });
(void)({ const Value t187152 = TX(8801); set(x_83292, NM(158), t187152, SITE(123089)); t187152; });
(void)({ const double t187153 = 2.0; set(x_83292, NM(162), Value(t187153), SITE(123090)); t187153; });
(void)({ const Value t187154 = x_83292; invoke(t187154, NM(163), SITE(123091), nullptr, uint32_t(0)); });
}
} }
Value g_83294 = ({ const Value t187155 = x_83292; ({ const Value t187156[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t187155, NM(42), SITE(123092), t187156, uint32_t(6)); }); });
(void)({ const Value t187157 = g_83294; ({ const Value t187158[] = {Value(0.0), TX(1443)}; invoke(t187157, NM(43), SITE(123093), t187158, uint32_t(2)); }); });
(void)({ const Value t187159 = g_83294; ({ const Value t187160[] = {Value(1.0), TX(8802)}; invoke(t187159, NM(43), SITE(123094), t187160, uint32_t(2)); }); });
(void)({ const Value t187161 = TX(6315); set(x_83292, NM(220), t187161, SITE(123095)); t187161; });
(void)({ const Value t187162 = g_83294; set(x_83292, NM(25), t187162, SITE(123096)); t187162; });
(void)({ const Value t187163 = x_83292; ({ const Value t187164[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t187163, NM(44), SITE(123097), t187164, uint32_t(4)); }); });
(void)({ const Value t187165 = TX(97); set(x_83292, NM(220), t187165, SITE(123098)); t187165; });
(void)({ const Value t187166 = TX(8803); set(x_83292, NM(25), t187166, SITE(123099)); t187166; });
(void)({ const Value t187167 = x_83292; ({ const Value t187168[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t187167, NM(44), SITE(123100), t187168, uint32_t(4)); }); });
return c2_83291;
}
// function 110703
Value w13987(const Call& c) { (void)c;   const Value s2_83663 = c.fn->held_()[0];  Value i_83664 = c[0]; 
return Value((less(s2_83663, get(i_83664, NM(77), SITE(124020)), 1) && less(s2_83663, get(i_83664, NM(75), SITE(124021)), 0)));
}
// up 111208
Value w14098(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84129 = c.fn->held_()[0];  Value X_84135 = c[0]; 
return ({ const Value t188947[] = {Value((16.0 - std::fabs((num(X_84135) - num(s2_84129))))), Value(0.0), Value(7.0)}; call(G.ease_223, undefined, t188947, uint32_t(3)); });
}
// add10 111381
Value f14132(Value o_84406, Value out10_84388) { 
return ({ const Value t189401 = get(out10_84388, NM(440), SITE(125125)); ({ const Value t189402[] = {o_84406}; invoke(t189401, NM(2), SITE(125126), t189402, uint32_t(1)); }); });
}
// function 111532
Value w14156(const Call& c) { (void)c;      
return Value(0.0);
}
// ring6 112015
Value w14214(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_85000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_84998 = c.fn->held_()[1];  Value map_85006 = c[0]; Value a3_85007 = c[1]; Value b_85008 = c[2]; Value make6_85009 = c[3]; Value first3_85010 = c[4]; 
if (!truthy(first3_85010)) {
{
for (Walk t190512(map_85006); t190512.next();) { const Value t190513 = listOf(t190512.now()); Value k_85011 = element(t190513, 0.0); Value q2_85012 = element(t190513, 1.0);
if ((less(k_85011, Value((num(a3_85007) - 1.0)), 0) || less(k_85011, add(b_85008, Value(1.0)), 1))) {
{
(void)({ const Value t190514 = self; ({ const Value t190515[] = {q2_85012}; invoke(t190514, NM(470), SITE(126438), t190515, uint32_t(1)); }); });
(void)({ const Value t190516 = map_85006; ({ const Value t190517[] = {k_85011}; invoke(t190516, NM(496), SITE(126439), t190517, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85013 = a3_85007;
for (; (less(k_85013, b_85008, 2) && less(n3_85000->v, most_84998, 0)); (k_85013 = Value((num(k_85013) + 1.0)))) {
{
Value q2_85014 = ({ const Value t190519 = map_85006; ({ const Value t190520[] = {k_85013}; invoke(t190519, NM(176), SITE(126440), t190520, uint32_t(1)); }); });
if ((!truthy(q2_85014) || ((std::fabs(({ Value t190521 = get(q2_85014, NM(332), SITE(126441)); (num(t190521) - num(get(self, NM(332), SITE(126442)))); })) > 0.2) && less(n3_85000->v, Value(1.0), 0)))) {
{
Value e2_85015 = ({ const Value t190522[] = {k_85013}; call(make6_85009, undefined, t190522, uint32_t(1)); });
(void)({ const Value t190523 = get(self, NM(332), SITE(126443)); set(e2_85015, NM(332), t190523, SITE(126444)); t190523; });
(void)({ const Value t190524 = k_85013; set(e2_85015, NM(135), t190524, SITE(126445)); t190524; });
if (truthy(q2_85014)) {
(void)({ const Value t190525 = self; ({ const Value t190526[] = {q2_85014}; invoke(t190525, NM(470), SITE(126446), t190526, uint32_t(1)); }); });
}
(void)({ const Value t190527 = map_85006; ({ const Value t190528[] = {k_85013, e2_85015}; invoke(t190527, NM(179), SITE(126447), t190528, uint32_t(2)); }); });
(n3_85000->v = Value((num(n3_85000->v) + 1.0)));
}
}
}
} }
return undefined;
}
// mix10 112531
Value w14256(const Call& c) { (void)c;     Value a2_85219 = c[0]; Value b_85220 = c[1]; Value t_85221 = c[2]; 
return add(a2_85219, Value(((num(b_85220) - num(a2_85219)) * num(t_85221))));
}
// line 112572
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85248 = c[0]; Value w_85249 = c[1]; Value col_85250 = c[2]; Value a2_85251 = c[3]; 
Value c2_85252 = get(self, NM(128), SITE(127311));
(void)({ const Value t191336 = w_85249; set(c2_85252, NM(162), t191336, SITE(127312)); t191336; });
(void)({ const Value t191339 = ({ const Value t191337 = self; ({ const Value t191338[] = {col_85250, a2_85251}; invoke(t191337, NM(233), SITE(127313), t191338, uint32_t(2)); }); }); set(c2_85252, NM(158), t191339, SITE(127314)); t191339; });
(void)({ const Value t191340 = c2_85252; ({ const Value t191341[] = {p_85248}; invoke(t191340, NM(163), SITE(127315), t191341, uint32_t(1)); }); });
return undefined;
}
// back 114286
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85536 = c[0]; 
(void)({ const Value t191881[] = {P14_85536, TX(8842)}; call(G.line5_3648, undefined, t191881, uint32_t(2)); });
(void)({ const Value t191882 = P14_85536; ({ const Value t191883[] = {({ const Value t191884[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3627, undefined, t191884, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191882, NM(181), SITE(127545), t191883, uint32_t(3)); }); });
(void)({ const Value t191885 = P14_85536; ({ const Value t191886[] = {({ const Value t191887[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t191887, uint32_t(5)); }), TX(2510)}; invoke(t191885, NM(181), SITE(127546), t191886, uint32_t(2)); }); });
(void)({ const Value t191888[] = {P14_85536, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8843), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t191888, uint32_t(5)); });
(void)({ const Value t191889 = P14_85536; ({ const Value t191890[] = {({ const Value t191891[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3627, undefined, t191891, uint32_t(5)); }), TX(2531), Value(0.75)}; invoke(t191889, NM(181), SITE(127547), t191890, uint32_t(3)); }); });
(void)({ const Value t191892 = P14_85536; ({ const Value t191893[] = {({ const Value t191894[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3625, undefined, t191894, uint32_t(5)); }), TX(8813)}; invoke(t191892, NM(96), SITE(127548), t191893, uint32_t(2)); }); });
(void)({ const Value t191895 = P14_85536; ({ const Value t191896[] = {TX(1421), ({ const Value t191897[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3625, undefined, t191897, uint32_t(5)); })}; invoke(t191895, NM(257), SITE(127549), t191896, uint32_t(2)); }); });
return undefined;
}
// nose 114295
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85537 = c[0]; 
(void)({ Value t191899 = ({ const Value t191898[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3624, undefined, t191898, uint32_t(4)); }); f4563(P14_85537, t191899, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191900 = P14_85537; ({ const Value t191901[] = {TX(1857), ({ const Value t191902[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3624, undefined, t191902, uint32_t(4)); })}; invoke(t191900, NM(257), SITE(127550), t191901, uint32_t(2)); }); });
Value d_85538 = ({ const Value t191903[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191903, uint32_t(7)); });
(void)({ const Value t191904[] = {P14_85537, d_85538, Value(70.0), Value(88.0)}; call(G.hole2_3650, undefined, t191904, uint32_t(4)); });
(void)({ const Value t191905[] = {P14_85537, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t191905, uint32_t(9)); });
(void)({ const Value t191906 = P14_85537; ({ const Value t191907[] = {d_85538, Value(1.1), TX(2549), Value(0.7)}; invoke(t191906, NM(183), SITE(127551), t191907, uint32_t(4)); }); });
(void)({ const Value t191908 = P14_85537; ({ const Value t191909[] = {({ const Value t191910[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3627, undefined, t191910, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t191908, NM(181), SITE(127552), t191909, uint32_t(3)); }); });
(void)({ const Value t191911 = P14_85537; ({ const Value t191912[] = {({ const Value t191913[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t191913, uint32_t(4)); }), TX(1424)}; invoke(t191911, NM(96), SITE(127553), t191912, uint32_t(2)); }); });
(void)f4575(P14_85537, 74.0, 52.0, 4.2);
return undefined;
}
// back 115380
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ const Value t193058[] = {P14_85727, ({ const Value t193059[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193059, uint32_t(7)); }), Value(function(w14421, "", 0, {P14_85727}, 2))}; call(G.inside9_3632, undefined, t193058, uint32_t(3)); });
(void)({ const Value t193060[] = {P14_85727, TX(8922)}; call(G.line5_3648, undefined, t193060, uint32_t(2)); });
(void)({ const Value t193061[] = {P14_85727, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8923), Value(true), Value(2.0), TX(8813)}; call(G.lam_6667, undefined, t193061, uint32_t(6)); });
(void)({ const Value t193062 = P14_85727; ({ const Value t193063[] = {({ const Value t193064[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3625, undefined, t193064, uint32_t(5)); }), TX(1423)}; invoke(t193062, NM(181), SITE(127871), t193063, uint32_t(2)); }); });
(void)({ const Value t193065 = P14_85727; ({ const Value t193066[] = {TX(1421), ({ const Value t193067[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3625, undefined, t193067, uint32_t(5)); })}; invoke(t193065, NM(257), SITE(127872), t193066, uint32_t(2)); }); });
(void)({ const Value t193068 = P14_85727; ({ const Value t193069[] = {({ const Value t193070[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3625, undefined, t193070, uint32_t(5)); }), TX(8813)}; invoke(t193068, NM(96), SITE(127873), t193069, uint32_t(2)); }); });
return undefined;
}
// first 117066
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86028 = c[0]; 
(void)({ const Value t194752[] = {P14_86028, Value(118.0), Value(118.0), TX(2532)}; call(G.deck3_3709, undefined, t194752, uint32_t(4)); });
Value O2_86029 = TX(9017);
(void)({ const Value t194753 = P14_86028; ({ const Value t194754[] = {O2_86029, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194753, NM(181), SITE(128370), t194754, uint32_t(2)); }); });
(void)({ const Value t194755[] = {P14_86028, O2_86029, Value(function(w14554, "", 0, {P14_86028, O2_86029}, 2))}; call(G.inside9_3632, undefined, t194755, uint32_t(3)); });
return undefined;
}
// curve2 121086
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86945 = c[0]; Value shut3_86946 = c[1]; 
Value n3_86947 = lengthOf(a2_86945, SITE(130633));

Value d_86951 = glue({TX(1643), ({ const Value t201419[] = {element(element(a2_86945, 0.0), 0.0)}; call(G.R_3775, undefined, t201419, uint32_t(1)); }), TX(1), ({ const Value t201420[] = {element(element(a2_86945, 0.0), 1.0)}; call(G.R_3775, undefined, t201420, uint32_t(1)); })});
{ double i_86960 = 0.0;
for (; ({ double t201422 = i_86960; less(Value(t201422), (truthy(shut3_86946) ? n3_86947 : Value((num(n3_86947) - 1.0))), 0); }); (i_86960 = (i_86960 + 1.0))) {
{
Value p_86961 = f14776(Value(i_86960), shut3_86946, a2_86945, n3_86947); Value q2_86962 = f14776(Value((i_86960 + 1.0)), shut3_86946, a2_86945, n3_86947); double l_86963 = (f14777(p_86961, q2_86962) / 3.0); Value s2_86964 = f14778(Value(i_86960), shut3_86946, n3_86947, a2_86945); Value t_86965 = f14778(({ const double t201423 = Jmod((i_86960 + 1.0), num(n3_86947)); truthy(t201423) ? Value(t201423) : (truthy(shut3_86946) ? Value(0.0) : n3_86947); }), shut3_86946, n3_86947, a2_86945);
Value c2_86966 = (truthy(s2_86964) ? listed({({ Value t201424 = element(p_86961, 0.0); add(t201424, Value((num(element(s2_86964, 0.0)) * l_86963))); }), ({ Value t201425 = element(p_86961, 1.0); add(t201425, Value((num(element(s2_86964, 1.0)) * l_86963))); })}) : listed({({ Value t201427 = element(p_86961, 0.0); add(t201427, Value((({ Value t201426 = element(q2_86962, 0.0); (num(t201426) - num(element(p_86961, 0.0))); }) / 3.0))); }), ({ Value t201429 = element(p_86961, 1.0); add(t201429, Value((({ Value t201428 = element(q2_86962, 1.0); (num(t201428) - num(element(p_86961, 1.0))); }) / 3.0))); })})); Value e_86967 = (truthy(t_86965) ? listed({Value(({ Value t201430 = element(q2_86962, 0.0); (num(t201430) - (num(element(t_86965, 0.0)) * l_86963)); })), Value(({ Value t201431 = element(q2_86962, 1.0); (num(t201431) - (num(element(t_86965, 1.0)) * l_86963)); }))}) : listed({Value(({ Value t201433 = element(q2_86962, 0.0); (num(t201433) - (({ Value t201432 = element(q2_86962, 0.0); (num(t201432) - num(element(p_86961, 0.0))); }) / 3.0)); })), Value(({ Value t201435 = element(q2_86962, 1.0); (num(t201435) - (({ Value t201434 = element(q2_86962, 1.0); (num(t201434) - num(element(p_86961, 1.0))); }) / 3.0)); }))}));
(void)(d_86951 = ({ Value t201445 = d_86951; add(t201445, (truthy(({ const Value t201444 = element(p_86961, 2.0); !truthy(t201444) ? t201444 : element(q2_86962, 2.0); })) ? glue({TX(2502), ({ const Value t201436[] = {element(q2_86962, 0.0)}; call(G.R_3775, undefined, t201436, uint32_t(1)); }), TX(1), ({ const Value t201437[] = {element(q2_86962, 1.0)}; call(G.R_3775, undefined, t201437, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t201438[] = {element(c2_86966, 0.0)}; call(G.R_3775, undefined, t201438, uint32_t(1)); }), TX(1), ({ const Value t201439[] = {element(c2_86966, 1.0)}; call(G.R_3775, undefined, t201439, uint32_t(1)); }), TX(197), ({ const Value t201440[] = {element(e_86967, 0.0)}; call(G.R_3775, undefined, t201440, uint32_t(1)); }), TX(1), ({ const Value t201441[] = {element(e_86967, 1.0)}; call(G.R_3775, undefined, t201441, uint32_t(1)); }), TX(197), ({ const Value t201442[] = {element(q2_86962, 0.0)}; call(G.R_3775, undefined, t201442, uint32_t(1)); }), TX(1), ({ const Value t201443[] = {element(q2_86962, 1.0)}; call(G.R_3775, undefined, t201443, uint32_t(1)); })}))); }));
}
} }
return ({ Value t201446 = d_86951; add(t201446, (truthy(shut3_86946) ? TX(2503) : TX(2))); });
}
// dash 121846
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87234 = c[0]; 
Value d_87235 = ({ const Value t202981[] = {TX(10318)}; call(G.shut_3781, undefined, t202981, uint32_t(1)); });
(void)({ const Value t202982 = P14_87234; ({ const Value t202983[] = {d_87235, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202982, NM(181), SITE(131151), t202983, uint32_t(2)); }); });
(void)({ const Value t202984 = P14_87234; ({ const Value t202985[] = {d_87235, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t202984, NM(236), SITE(131152), t202985, uint32_t(4)); }); });
(void)({ const Value t202986 = P14_87234; ({ const Value t202987[] = {({ const Value t202988[] = {TX(10319)}; call(G.run4_3782, undefined, t202988, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202986, NM(183), SITE(131153), t202987, uint32_t(4)); }); });
(void)({ const Value t202989 = P14_87234; ({ const Value t202990[] = {({ const Value t202991[] = {TX(10320)}; call(G.shut_3781, undefined, t202991, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t202989, NM(236), SITE(131154), t202990, uint32_t(4)); }); });
(void)({ const Value t202992 = P14_87234; ({ const Value t202993[] = {({ const Value t202994[] = {TX(10321)}; call(G.shut_3781, undefined, t202994, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202992, NM(181), SITE(131155), t202993, uint32_t(2)); }); });
(void)({ const Value t202995 = P14_87234; ({ const Value t202996[] = {({ const Value t202997[] = {TX(10322)}; call(G.run4_3782, undefined, t202997, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t202995, NM(183), SITE(131156), t202996, uint32_t(4)); }); });
(void)({ const Value t202998 = P14_87234; ({ const Value t202999[] = {({ const Value t203000[] = {TX(10323)}; call(G.shut_3781, undefined, t203000, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t202998, NM(236), SITE(131157), t202999, uint32_t(4)); }); });
(void)({ const Value t203001 = P14_87234; ({ const Value t203002[] = {({ const Value t203003[] = {TX(10324)}; call(G.run4_3782, undefined, t203003, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t203001, NM(183), SITE(131158), t203002, uint32_t(4)); }); });
for (Walk t203004(listed({Value((-45.6)), Value((-32.6))})); t203004.next();) { Value x_87236 = t203004.now();
{
(void)({ const Value t203005 = P14_87234; ({ const Value t203006[] = {({ const Value t203007[] = {x_87236, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t203007, uint32_t(3)); }), TX(1424)}; invoke(t203005, NM(181), SITE(131159), t203006, uint32_t(2)); }); });
(void)({ const Value t203008 = P14_87234; ({ const Value t203009[] = {({ const Value t203010[] = {x_87236, Value((-29.4)), Value(5.2)}; call(G.ov2_3783, undefined, t203010, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203008, NM(183), SITE(131160), t203009, uint32_t(4)); }); });
for (Walk t203011(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t203011.next();) { Value y_87237 = t203011.now();
(void)({ const Value t203012 = P14_87234; ({ const Value t203013[] = {glue({TX(1643), Value((num(x_87236) - 4.0)), TX(1), y_87237, TX(10325)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203012, NM(183), SITE(131161), t203013, uint32_t(4)); }); });
}
(void)({ const Value t203014 = P14_87234; ({ const Value t203015[] = {glue({TX(1643), x_87236, TX(10326)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203014, NM(183), SITE(131162), t203015, uint32_t(4)); }); });
}
}
(void)({ const Value t203016 = P14_87234; ({ const Value t203017[] = {({ const Value t203018[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3783, undefined, t203018, uint32_t(3)); }), TX(45)}; invoke(t203016, NM(181), SITE(131163), t203017, uint32_t(2)); }); });
(void)({ const Value t203019 = P14_87234; ({ const Value t203020[] = {({ const Value t203021[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3784, undefined, t203021, uint32_t(5)); }), TX(1424)}; invoke(t203019, NM(181), SITE(131164), t203020, uint32_t(2)); }); });
for (Walk t203022(listed({Value((-38.4)), Value((-41.0))})); t203022.next();) { Value y_87238 = t203022.now();
(void)({ const Value t203023 = P14_87234; ({ const Value t203024[] = {glue({TX(10327), y_87238, TX(10328)}), Value(0.4), TX(2532), Value(0.8)}; invoke(t203023, NM(183), SITE(131165), t203024, uint32_t(4)); }); });
}
(void)({ const Value t203025 = P14_87234; ({ const Value t203026[] = {({ const Value t203027[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3783, undefined, t203027, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t203025, NM(181), SITE(131166), t203026, uint32_t(2)); }); });
(void)({ const Value t203028 = P14_87234; ({ const Value t203029[] = {({ const Value t203030[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203030, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203028, NM(181), SITE(131167), t203029, uint32_t(3)); }); });
(void)({ const Value t203031 = P14_87234; ({ const Value t203032[] = {({ const Value t203033[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3784, undefined, t203033, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t203031, NM(181), SITE(131168), t203032, uint32_t(3)); }); });
(void)({ const Value t203034 = P14_87234; ({ const Value t203035[] = {({ const Value t203036[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t203036, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203034, NM(181), SITE(131169), t203035, uint32_t(2)); }); });
(void)({ const Value t203037 = P14_87234; ({ const Value t203038[] = {({ const Value t203039[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3784, undefined, t203039, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t203037, NM(181), SITE(131170), t203038, uint32_t(3)); }); });
(void)({ const Value t203040 = P14_87234; ({ const Value t203041[] = {({ const Value t203042[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203042, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203040, NM(181), SITE(131171), t203041, uint32_t(3)); }); });
(void)({ const Value t203043 = P14_87234; ({ const Value t203044[] = {({ const Value t203045[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3783, undefined, t203045, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t203043, NM(181), SITE(131172), t203044, uint32_t(3)); }); });
(void)({ const Value t203046 = P14_87234; ({ const Value t203047[] = {({ const Value t203048[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203048, uint32_t(3)); }), TX(1424)}; invoke(t203046, NM(181), SITE(131173), t203047, uint32_t(2)); }); });
(void)({ const Value t203049 = P14_87234; ({ const Value t203050[] = {({ const Value t203051[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3783, undefined, t203051, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203049, NM(183), SITE(131174), t203050, uint32_t(4)); }); });
for (Walk t203052(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t203052.next();) { Value y_87239 = t203052.now();
(void)({ const Value t203053 = P14_87234; ({ const Value t203054[] = {glue({TX(10329), y_87239, TX(10330)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203053, NM(183), SITE(131175), t203054, uint32_t(4)); }); });
}
(void)({ const Value t203055 = P14_87234; ({ const Value t203056[] = {({ const Value t203057[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203057, uint32_t(3)); }), TX(1424)}; invoke(t203055, NM(181), SITE(131176), t203056, uint32_t(2)); }); });
(void)({ const Value t203058 = P14_87234; ({ const Value t203059[] = {({ const Value t203060[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3783, undefined, t203060, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t203058, NM(183), SITE(131177), t203059, uint32_t(4)); }); });
for (Walk t203061(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t203061.next();) { Value y_87240 = t203061.now();
(void)({ const Value t203062 = P14_87234; ({ const Value t203063[] = {glue({TX(10331), y_87240, TX(10325)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t203062, NM(183), SITE(131178), t203063, uint32_t(4)); }); });
}
return undefined;
}
// rear 122051
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87262 = c[0]; 
(void)({ const Value t203411 = P14_87262; ({ const Value t203412[] = {({ const Value t203413[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3784, undefined, t203413, uint32_t(4)); }), TX(1424)}; invoke(t203411, NM(181), SITE(131292), t203412, uint32_t(2)); }); });
(void)({ const Value t203414 = P14_87262; ({ const Value t203415[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t203414, NM(539), SITE(131293), t203415, uint32_t(3)); }); });
(void)({ const Value t203416 = P14_87262; ({ const Value t203417[] = {({ const Value t203418[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t203418, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203416, NM(236), SITE(131294), t203417, uint32_t(4)); }); });
(void)({ const Value t203419[] = {P14_87262, ({ const Value t203420[] = {G.E58r_3816}; call(G.half2_3779, undefined, t203420, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3786, undefined, t203419, uint32_t(6)); });
(void)({ const Value t203421 = P14_87262; ({ const Value t203422[] = {({ const Value t203423[] = {TX(10408)}; call(G.run4_3782, undefined, t203423, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t203421, NM(1804), SITE(131295), t203422, uint32_t(4)); }); });
(void)({ const Value t203424 = P14_87262; ({ const Value t203425[] = {({ const Value t203426[] = {TX(10409)}; call(G.shut_3781, undefined, t203426, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t203424, NM(96), SITE(131296), t203425, uint32_t(3)); }); });
(void)({ const Value t203427[] = {P14_87262, ({ const Value t203428[] = {TX(10410)}; call(G.half2_3779, undefined, t203428, uint32_t(1)); }), ({ const Value t203429[] = {TX(10411)}; call(G.half2_3779, undefined, t203429, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3788, undefined, t203427, uint32_t(5)); });
(void)({ const Value t203430 = P14_87262; ({ const Value t203431[] = {({ const Value t203432[] = {TX(10412)}; call(G.half2_3779, undefined, t203432, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t203430, NM(181), SITE(131297), t203431, uint32_t(2)); }); });
(void)({ const Value t203433 = P14_87262; ({ const Value t203434[] = {({ const Value t203435[] = {TX(10413)}; call(G.arch2_3780, undefined, t203435, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t203433, NM(183), SITE(131298), t203434, uint32_t(4)); }); });
(void)({ const Value t203436 = P14_87262; ({ const Value t203437[] = {({ const Value t203438[] = {TX(10414)}; call(G.shut_3781, undefined, t203438, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203436, NM(96), SITE(131299), t203437, uint32_t(3)); }); });
(void)({ const Value t203439 = P14_87262; ({ const Value t203440[] = {({ const Value t203441[] = {TX(10415)}; call(G.shut_3781, undefined, t203441, uint32_t(1)); }), TX(1424)}; invoke(t203439, NM(181), SITE(131300), t203440, uint32_t(2)); }); });
(void)({ const Value t203442 = P14_87262; ({ const Value t203443[] = {({ const Value t203444[] = {TX(10416)}; call(G.shut_3781, undefined, t203444, uint32_t(1)); }), TX(1424)}; invoke(t203442, NM(96), SITE(131301), t203443, uint32_t(2)); }); });
(void)({ const Value t203445 = P14_87262; ({ const Value t203446[] = {({ const Value t203447[] = {TX(10417)}; call(G.half2_3779, undefined, t203447, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t203445, NM(236), SITE(131302), t203446, uint32_t(4)); }); });
for (Walk t203448(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t203448.next();) { Value y_87263 = t203448.now();
(void)({ const Value t203449 = P14_87262; ({ const Value t203450[] = {glue({TX(10418), y_87263, TX(10419)}), Value(0.4), TX(1424), Value(0.75)}; invoke(t203449, NM(183), SITE(131303), t203450, uint32_t(4)); }); });
}
(void)({ const Value t203451 = P14_87262; ({ const Value t203452[] = {({ const Value t203453[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203453, uint32_t(3)); }), TX(1424)}; invoke(t203451, NM(181), SITE(131304), t203452, uint32_t(2)); }); });
(void)({ const Value t203454 = P14_87262; ({ const Value t203455[] = {({ const Value t203456[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3783, undefined, t203456, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.6)}; invoke(t203454, NM(183), SITE(131305), t203455, uint32_t(4)); }); });
(void)({ const Value t203457 = P14_87262; ({ const Value t203458[] = {TX(1857), ({ const Value t203459[] = {TX(10420)}; call(G.shut_3781, undefined, t203459, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t203457, NM(257), SITE(131306), t203458, uint32_t(3)); }); });
(void)({ const Value t203460 = P14_87262; ({ const Value t203461[] = {TX(46), ({ const Value t203462[] = {TX(10421)}; call(G.shut_3781, undefined, t203462, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t203460, NM(257), SITE(131307), t203461, uint32_t(3)); }); });
(void)({ const Value t203463 = P14_87262; ({ const Value t203464[] = {TX(2524), ({ const Value t203465[] = {TX(10422)}; call(G.shut_3781, undefined, t203465, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t203463, NM(257), SITE(131308), t203464, uint32_t(3)); }); });
(void)({ const Value t203466 = P14_87262; ({ const Value t203467[] = {({ const Value t203468[] = {TX(10423)}; call(G.shut_3781, undefined, t203468, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t203466, NM(96), SITE(131309), t203467, uint32_t(2)); }); });
for (Walk t203469(listed({Value(57.2), Value(62.6), Value(65.0)})); t203469.next();) { Value y_87264 = t203469.now();
(void)({ const Value t203470 = P14_87262; ({ const Value t203471[] = {glue({TX(10424), y_87264, TX(10425)}), Value(0.25), TX(1424), Value(0.4)}; invoke(t203470, NM(1804), SITE(131310), t203471, uint32_t(4)); }); });
}
(void)({ const Value t203472 = P14_87262; ({ const Value t203473[] = {({ const Value t203474[] = {TX(10426)}; call(G.shut_3781, undefined, t203474, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t203472, NM(1805), SITE(131311), t203473, uint32_t(4)); }); });
(void)({ const Value t203475 = P14_87262; ({ const Value t203476[] = {({ const Value t203477[] = {TX(10427)}; call(G.shut_3781, undefined, t203477, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203475, NM(96), SITE(131312), t203476, uint32_t(2)); }); });
(void)({ const Value t203478 = P14_87262; ({ const Value t203479[] = {({ const Value t203480[] = {TX(10428)}; call(G.half2_3779, undefined, t203480, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203478, NM(236), SITE(131313), t203479, uint32_t(4)); }); });
(void)({ const Value t203481 = P14_87262; ({ const Value t203482[] = {({ const Value t203483[] = {TX(10429)}; call(G.arch2_3780, undefined, t203483, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203481, NM(183), SITE(131314), t203482, uint32_t(4)); }); });
(void)({ const Value t203484 = P14_87262; ({ const Value t203485[] = {({ const Value t203486[] = {TX(10430)}; call(G.arch2_3780, undefined, t203486, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203484, NM(183), SITE(131315), t203485, uint32_t(4)); }); });
(void)({ const Value t203487 = P14_87262; ({ const Value t203488[] = {({ const Value t203489[] = {TX(10431)}; call(G.arch2_3780, undefined, t203489, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203487, NM(183), SITE(131316), t203488, uint32_t(4)); }); });
(void)({ const Value t203490 = P14_87262; ({ const Value t203491[] = {({ const Value t203492[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3784, undefined, t203492, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203490, NM(96), SITE(131317), t203491, uint32_t(3)); }); });
(void)({ const Value t203493 = P14_87262; ({ const Value t203494[] = {({ const Value t203495[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t203495, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t203493, NM(96), SITE(131318), t203494, uint32_t(2)); }); });
(void)({ const Value t203496 = P14_87262; ({ const Value t203497[] = {({ const Value t203498[] = {TX(10432)}; call(G.half2_3779, undefined, t203498, uint32_t(1)); }), TX(1424), Value(0.45)}; invoke(t203496, NM(181), SITE(131319), t203497, uint32_t(3)); }); });
(void)({ const Value t203499 = P14_87262; ({ const Value t203500[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t203499, NM(573), SITE(131320), t203500, uint32_t(4)); }); });
(void)({ const Value t203501 = P14_87262; ({ const Value t203502[] = {({ const Value t203503[] = {TX(10433)}; call(G.arch2_3780, undefined, t203503, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203501, NM(183), SITE(131321), t203502, uint32_t(4)); }); });
(void)({ const Value t203504 = P14_87262; ({ const Value t203505[] = {({ const Value t203506[] = {TX(10434)}; call(G.shut_3781, undefined, t203506, uint32_t(1)); }), TX(1424)}; invoke(t203504, NM(181), SITE(131322), t203505, uint32_t(2)); }); });
(void)({ const Value t203507 = P14_87262; ({ const Value t203508[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t203507, NM(743), SITE(131323), t203508, uint32_t(5)); }); });
(void)({ const Value t203509 = P14_87262; ({ const Value t203510[] = {({ const Value t203511[] = {TX(10435)}; call(G.run4_3782, undefined, t203511, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203509, NM(1804), SITE(131324), t203510, uint32_t(4)); }); });
return undefined;
}
// dash 122800
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87371 = c[0]; 
(void)({ const Value t205038 = P14_87371; ({ const Value t205039[] = {({ const Value t205040[] = {TX(10720)}; call(G.shut_3781, undefined, t205040, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205038, NM(181), SITE(131829), t205039, uint32_t(2)); }); });
(void)({ const Value t205041 = P14_87371; ({ const Value t205042[] = {TX(10721), Value(0.4), TX(2532), Value(0.5)}; invoke(t205041, NM(183), SITE(131830), t205042, uint32_t(4)); }); });
(void)({ const Value t205043 = P14_87371; ({ const Value t205044[] = {({ const Value t205045[] = {TX(10722)}; call(G.shut_3781, undefined, t205045, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t205043, NM(236), SITE(131831), t205044, uint32_t(4)); }); });

(void)f14860(({ const Value t205046[] = {TX(10723)}; call(G.shut_3781, undefined, t205046, uint32_t(1)); }), (-46.0), (-16.0), P14_87371);
(void)f14860(({ const Value t205047[] = {TX(10724)}; call(G.shut_3781, undefined, t205047, uint32_t(1)); }), (-60.0), (-23.0), P14_87371);
for (Walk t205048(listed({listed({TX(10725), Value(0.0)}), listed({TX(10726), Value(0.0)}), listed({TX(10727), Value(0.0)}), listed({TX(10728), Value(0.0)}), listed({TX(10729), Value(0.0)})})); t205048.next();) { const Value t205049 = listOf(t205048.now()); Value d_87377 = element(t205049, 0.0); Value y_87378 = element(t205049, 1.0);
(void)({ const Value t205050 = P14_87371; ({ const Value t205051[] = {d_87377, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t205050, NM(183), SITE(131832), t205051, uint32_t(4)); }); });
}

(void)f14861(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_87371);
(void)f14861(Value(12.6), (-27.2), 10.2, Value(200.0), P14_87371);
(void)f14861(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_87371);
(void)f14861(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_87371);
(void)f14861(Value(27.0), (-22.8), 3.8, Value(110.0), P14_87371);
(void)f14861(Value(27.0), (-31.6), 3.8, Value(70.0), P14_87371);
for (Walk t205052(listed({Value(42.4), Value(52.0), Value(61.6)})); t205052.next();) { Value x_87383 = t205052.now();
(void)f14861(x_87383, (-31.0), 4.4, undefined, P14_87371);
}
{ double x_87384 = 40.0;
for (; (x_87384 < 68.0); (void)(x_87384 = (x_87384 + 4.0))) {
{
(void)({ const Value t205054 = P14_87371; ({ const Value t205055[] = {glue({TX(1643), Value(x_87384), TX(10730)}), Value(1.2), TX(1423), Value(1.0)}; invoke(t205054, NM(183), SITE(131833), t205055, uint32_t(4)); }); });
(void)({ const Value t205056 = P14_87371; ({ const Value t205057[] = {({ const Value t205058[] = {Value(x_87384), Value((-46.4)), Value(1.0)}; call(G.ov2_3783, undefined, t205058, uint32_t(3)); }), TX(1423)}; invoke(t205056, NM(181), SITE(131834), t205057, uint32_t(2)); }); });
}
} }
(void)({ const Value t205059 = P14_87371; ({ const Value t205060[] = {({ const Value t205061[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205061, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t205059, NM(181), SITE(131835), t205060, uint32_t(2)); }); });
(void)({ const Value t205062 = P14_87371; ({ const Value t205063[] = {({ const Value t205064[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3783, undefined, t205064, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t205062, NM(181), SITE(131836), t205063, uint32_t(2)); }); });
(void)({ const Value t205065[] = {P14_87371, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205065, uint32_t(7)); });
(void)({ const Value t205066[] = {P14_87371, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t205066, uint32_t(7)); });
return undefined;
}
// draw 123449
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87493 = c[0]; 
(void)({ const Value t206240 = P14_87493; ({ const Value t206241[] = {TX(10940), Value(1.6), TX(1424), Value(1.0)}; invoke(t206240, NM(1804), SITE(132226), t206241, uint32_t(4)); }); });
(void)({ const Value t206242 = P14_87493; ({ const Value t206243[] = {({ const Value t206244[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3783, undefined, t206244, uint32_t(4)); }), TX(1424)}; invoke(t206242, NM(96), SITE(132227), t206243, uint32_t(2)); }); });
(void)({ const Value t206245 = P14_87493; ({ const Value t206246[] = {({ const Value t206247[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3783, undefined, t206247, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206245, NM(555), SITE(132228), t206246, uint32_t(4)); }); });
(void)({ const Value t206248[] = {P14_87493, ({ const Value t206249[] = {TX(10941)}; call(G.run4_3782, undefined, t206249, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3805, undefined, t206248, uint32_t(5)); });
(void)({ const Value t206250[] = {P14_87493, ({ const Value t206251[] = {TX(10942)}; call(G.run4_3782, undefined, t206251, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t206250, uint32_t(5)); });
(void)({ const Value t206252 = P14_87493; ({ const Value t206253[] = {({ const Value t206254[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3784, undefined, t206254, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206252, NM(96), SITE(132229), t206253, uint32_t(2)); }); });
(void)({ const Value t206255 = P14_87493; ({ const Value t206256[] = {({ const Value t206257[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3783, undefined, t206257, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206255, NM(96), SITE(132230), t206256, uint32_t(3)); }); });
(void)({ const Value t206258 = P14_87493; ({ const Value t206259[] = {({ const Value t206260[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3784, undefined, t206260, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206258, NM(96), SITE(132231), t206259, uint32_t(2)); }); });
(void)({ const Value t206261[] = {P14_87493, TX(10943), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206261, uint32_t(5)); });
return undefined;
}
// dash 124347
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87723 = c[0]; 
(void)({ const Value t207682 = P14_87723; ({ const Value t207683[] = {TX(11259), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t207682, NM(181), SITE(132802), t207683, uint32_t(2)); }); });
(void)({ const Value t207684 = P14_87723; ({ const Value t207685[] = {TX(11260), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t207684, NM(236), SITE(132803), t207685, uint32_t(4)); }); });
Value A3_87724 = TX(11261); Value M7_87725 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t207686 = P14_87723; ({ const Value t207687[] = {A3_87724, Value((-36.0)), Value((-18.0)), M7_87725}; invoke(t207686, NM(236), SITE(132804), t207687, uint32_t(4)); }); });
(void)({ const Value t207688 = P14_87723; ({ const Value t207689[] = {A3_87724, Value(0.6), TX(2549), Value(0.8)}; invoke(t207688, NM(183), SITE(132805), t207689, uint32_t(4)); }); });
(void)({ const Value t207690[] = {P14_87723, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2549)}; call(G.slats2_3859, undefined, t207690, uint32_t(7)); });
(void)({ const Value t207691 = P14_87723; ({ const Value t207692[] = {TX(11262), Value((-35.0)), Value((-20.0)), M7_87725}; invoke(t207691, NM(236), SITE(132806), t207692, uint32_t(4)); }); });
(void)({ const Value t207693 = P14_87723; ({ const Value t207694[] = {TX(11263), Value(0.6), TX(2549), Value(0.7)}; invoke(t207693, NM(183), SITE(132807), t207694, uint32_t(4)); }); });
(void)({ const Value t207695 = P14_87723; ({ const Value t207696[] = {TX(11264), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t207695, NM(181), SITE(132808), t207696, uint32_t(2)); }); });
(void)({ const Value t207697 = P14_87723; ({ const Value t207698[] = {TX(11265), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207697, NM(181), SITE(132809), t207698, uint32_t(2)); }); });
(void)({ const Value t207699 = P14_87723; ({ const Value t207700[] = {TX(11266), Value(0.7), TX(2549), Value(0.7)}; invoke(t207699, NM(183), SITE(132810), t207700, uint32_t(4)); }); });
(void)({ const Value t207701 = P14_87723; ({ const Value t207702[] = {({ const Value t207703[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3833, undefined, t207703, uint32_t(5)); }), TX(1424)}; invoke(t207701, NM(181), SITE(132811), t207702, uint32_t(2)); }); });
(void)({ const Value t207704 = P14_87723; ({ const Value t207705[] = {({ const Value t207706[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t207706, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t207704, NM(181), SITE(132812), t207705, uint32_t(2)); }); });
for (Walk t207707(listed({Value(33.6), Value(48.4)})); t207707.next();) { Value x_87726 = t207707.now();
{
(void)({ const Value t207708 = P14_87723; ({ const Value t207709[] = {({ const Value t207710[] = {x_87726, Value((-35.6)), Value(1.7)}; call(G.ell_3832, undefined, t207710, uint32_t(3)); }), TX(2549)}; invoke(t207708, NM(181), SITE(132813), t207709, uint32_t(2)); }); });
(void)({ const Value t207711 = P14_87723; ({ const Value t207712[] = {({ const Value t207713[] = {x_87726, Value((-35.6)), Value(0.8)}; call(G.ell_3832, undefined, t207713, uint32_t(3)); }), TX(2532)}; invoke(t207711, NM(181), SITE(132814), t207712, uint32_t(2)); }); });
}
}
(void)({ const Value t207714 = P14_87723; ({ const Value t207715[] = {({ const Value t207716[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3833, undefined, t207716, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207714, NM(181), SITE(132815), t207715, uint32_t(3)); }); });
{ double x_87727 = 34.6;
for (; (x_87727 < 48.0); (void)(x_87727 = (x_87727 + 1.6))) {
(void)({ const Value t207718 = P14_87723; ({ const Value t207719[] = {glue({TX(1643), Value(x_87727), TX(11267)}), Value(0.4), TX(2532), Value(0.6)}; invoke(t207718, NM(183), SITE(132816), t207719, uint32_t(4)); }); });
} }
(void)({ const Value t207720[] = {P14_87723, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3838, undefined, t207720, uint32_t(5)); });
return undefined;
}
// el 125058
Value w14961(const Call& c) { (void)c;     Value x_87929 = c[0]; Value y_87930 = c[1]; Value a2_87931 = c[2]; Value t208895 = c[3]; if (t208895.undef()) t208895 = a2_87931; Value b_87932 = t208895; 
return glue({TX(1643), Value((num(x_87929) - num(a2_87931))), TX(1), y_87930, TX(8822), a2_87931, TX(1), b_87932, TX(2595), Value((2.0 * num(a2_87931))), TX(8823), a2_87931, TX(1), b_87932, TX(2595), Value(((-2.0) * num(a2_87931))), TX(8824)});
}
// rear 125759
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88113 = c[0]; 
(void)({ const Value t210151 = P14_88113; ({ const Value t210152[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t210151, NM(539), SITE(133766), t210152, uint32_t(3)); }); });
(void)({ const Value t210153 = P14_88113; ({ const Value t210154[] = {TX(11742), TX(1424)}; invoke(t210153, NM(181), SITE(133767), t210154, uint32_t(2)); }); });
(void)({ const Value t210155[] = {P14_88113, ({ const Value t210156[] = {G.S28_3884}; call(G.hull5_3862, undefined, t210156, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.3)})}; call(G.shell3_3866, undefined, t210155, uint32_t(5)); });
(void)({ const Value t210157 = P14_88113; ({ const Value t210158[] = {({ const Value t210159[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210159, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.35), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210157, NM(236), SITE(133768), t210158, uint32_t(4)); }); });
(void)({ const Value t210160 = P14_88113; ({ const Value t210161[] = {({ const Value t210162[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3862, undefined, t210162, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t210160, NM(183), SITE(133769), t210161, uint32_t(4)); }); });
(void)({ const Value t210163[] = {P14_88113, ({ const Value t210164[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3862, undefined, t210164, uint32_t(1)); }), ({ const Value t210165[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3862, undefined, t210165, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3867, undefined, t210163, uint32_t(6)); });
(void)({ const Value t210166 = P14_88113; ({ const Value t210167[] = {TX(11743), Value(0.55), TX(2505), Value(0.8)}; invoke(t210166, NM(1804), SITE(133770), t210167, uint32_t(4)); }); });
(void)({ const Value t210168 = P14_88113; ({ const Value t210169[] = {TX(11744), TX(1424)}; invoke(t210168, NM(96), SITE(133771), t210169, uint32_t(2)); }); });
(void)({ const Value t210170 = P14_88113; ({ const Value t210171[] = {TX(11745), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t210170, NM(1804), SITE(133772), t210171, uint32_t(4)); }); });
(void)({ const Value t210172 = P14_88113; ({ const Value t210173[] = {({ const Value t210174[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3865, undefined, t210174, uint32_t(3)); }), TX(1424)}; invoke(t210172, NM(181), SITE(133773), t210173, uint32_t(2)); }); });
(void)({ const Value t210175 = P14_88113; ({ const Value t210176[] = {TX(11746), Value(1.1), TX(1424), Value(1.0)}; invoke(t210175, NM(183), SITE(133774), t210176, uint32_t(4)); }); });
(void)({ const Value t210177 = P14_88113; ({ const Value t210178[] = {TX(11747), Value(0.7), TX(1424), Value(1.0)}; invoke(t210177, NM(183), SITE(133775), t210178, uint32_t(4)); }); });
(void)({ const Value t210179 = P14_88113; ({ const Value t210180[] = {TX(11748), Value(0.9), TX(1424), Value(1.0)}; invoke(t210179, NM(183), SITE(133776), t210180, uint32_t(4)); }); });
(void)({ const Value t210181 = P14_88113; ({ const Value t210182[] = {TX(11749), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210181, NM(183), SITE(133777), t210182, uint32_t(4)); }); });
Value v_88114 = TX(11750);
(void)({ const Value t210183 = P14_88113; ({ const Value t210184[] = {v_88114, TX(1424)}; invoke(t210183, NM(96), SITE(133778), t210184, uint32_t(2)); }); });
{ double y_88115 = 63.4;
for (; (y_88115 < 79.0); (void)(y_88115 = (y_88115 + 2.0))) {
(void)({ const Value t210186 = P14_88113; ({ const Value t210187[] = {glue({TX(11751), Value(y_88115), TX(2502), Value(((y_88115 > 76.0) ? 78.4 : ((y_88115 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_88115)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t210186, NM(1804), SITE(133779), t210187, uint32_t(4)); }); });
} }
(void)({ const Value t210188 = P14_88113; ({ const Value t210189[] = {v_88114, Value(0.6), TX(2505), Value(0.8)}; invoke(t210188, NM(1804), SITE(133780), t210189, uint32_t(4)); }); });
(void)({ const Value t210190 = P14_88113; ({ const Value t210191[] = {TX(11752), TX(1424)}; invoke(t210190, NM(96), SITE(133781), t210191, uint32_t(2)); }); });
(void)({ const Value t210192 = P14_88113; ({ const Value t210193[] = {TX(1857), TX(11753)}; invoke(t210192, NM(257), SITE(133782), t210193, uint32_t(2)); }); });
(void)({ const Value t210194 = P14_88113; ({ const Value t210195[] = {TX(46), TX(11754)}; invoke(t210194, NM(257), SITE(133783), t210195, uint32_t(2)); }); });
{ double y_88116 = 62.4;
for (; (y_88116 < 81.0); (void)(y_88116 = (y_88116 + 1.8))) {
(void)({ const Value t210197 = P14_88113; ({ const Value t210198[] = {glue({TX(11755), Value(y_88116), TX(2502), Value(((y_88116 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_88116)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t210197, NM(1804), SITE(133784), t210198, uint32_t(4)); }); });
} }
(void)({ const Value t210199 = P14_88113; ({ const Value t210200[] = {TX(11756), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t210199, NM(1805), SITE(133785), t210200, uint32_t(4)); }); });
(void)({ const Value t210201 = P14_88113; ({ const Value t210202[] = {TX(11757), TX(1416), Value(0.55)}; invoke(t210201, NM(181), SITE(133786), t210202, uint32_t(3)); }); });
(void)({ const Value t210203 = P14_88113; ({ const Value t210204[] = {TX(11757), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210203, NM(236), SITE(133787), t210204, uint32_t(4)); }); });
(void)({ const Value t210205 = P14_88113; ({ const Value t210206[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t210205, NM(573), SITE(133788), t210206, uint32_t(4)); }); });
(void)({ const Value t210207 = P14_88113; ({ const Value t210208[] = {({ const Value t210209[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210209, uint32_t(5)); }), TX(1766)}; invoke(t210207, NM(96), SITE(133789), t210208, uint32_t(2)); }); });
(void)({ const Value t210210 = P14_88113; ({ const Value t210211[] = {({ const Value t210212[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3864, undefined, t210212, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t210210, NM(1805), SITE(133790), t210211, uint32_t(4)); }); });
(void)({ const Value t210213 = P14_88113; ({ const Value t210214[] = {({ const Value t210215[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3864, undefined, t210215, uint32_t(5)); }), TX(1424)}; invoke(t210213, NM(96), SITE(133791), t210214, uint32_t(2)); }); });
(void)({ const Value t210216 = P14_88113; ({ const Value t210217[] = {TX(2524), ({ const Value t210218[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t210218, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t210216, NM(257), SITE(133792), t210217, uint32_t(3)); }); });
(void)({ const Value t210219 = P14_88113; ({ const Value t210220[] = {TX(11758), Value(0.3), TX(1424), Value(0.4)}; invoke(t210219, NM(1804), SITE(133793), t210220, uint32_t(4)); }); });
(void)({ const Value t210221 = P14_88113; ({ const Value t210222[] = {TX(11759), Value(0.4), TX(2505), Value(0.4)}; invoke(t210221, NM(183), SITE(133794), t210222, uint32_t(4)); }); });
(void)({ const Value t210223 = P14_88113; ({ const Value t210224[] = {({ const Value t210225[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3865, undefined, t210225, uint32_t(3)); }), TX(1424)}; invoke(t210223, NM(181), SITE(133795), t210224, uint32_t(2)); }); });
(void)({ const Value t210226 = P14_88113; ({ const Value t210227[] = {({ const Value t210228[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3865, undefined, t210228, uint32_t(3)); }), TX(2549)}; invoke(t210226, NM(181), SITE(133796), t210227, uint32_t(2)); }); });
(void)({ const Value t210229 = P14_88113; ({ const Value t210230[] = {TX(11760), TX(1766), Value(0.8)}; invoke(t210229, NM(181), SITE(133797), t210230, uint32_t(3)); }); });
(void)({ const Value t210231 = P14_88113; ({ const Value t210232[] = {TX(11761), Value(0.8), TX(2505), Value(0.9)}; invoke(t210231, NM(183), SITE(133798), t210232, uint32_t(4)); }); });
(void)({ const Value t210233 = P14_88113; ({ const Value t210234[] = {({ const Value t210235[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3862, undefined, t210235, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210233, NM(236), SITE(133799), t210234, uint32_t(4)); }); });
(void)({ const Value t210236 = P14_88113; ({ const Value t210237[] = {TX(11762), Value(0.5), TX(2505), Value(0.7)}; invoke(t210236, NM(183), SITE(133800), t210237, uint32_t(4)); }); });
(void)({ const Value t210238 = P14_88113; ({ const Value t210239[] = {({ const Value t210240[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3862, undefined, t210240, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t210238, NM(236), SITE(133801), t210239, uint32_t(4)); }); });
(void)({ const Value t210241 = P14_88113; ({ const Value t210242[] = {({ const Value t210243[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3864, undefined, t210243, uint32_t(5)); }), TX(1766)}; invoke(t210241, NM(96), SITE(133802), t210242, uint32_t(2)); }); });
(void)({ const Value t210244 = P14_88113; ({ const Value t210245[] = {({ const Value t210246[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3864, undefined, t210246, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t210244, NM(96), SITE(133803), t210245, uint32_t(2)); }); });
(void)({ const Value t210247 = P14_88113; ({ const Value t210248[] = {TX(11763), TX(1424)}; invoke(t210247, NM(181), SITE(133804), t210248, uint32_t(2)); }); });
(void)({ const Value t210249 = P14_88113; ({ const Value t210250[] = {TX(11764), Value(0.5), TX(2505), Value(0.8)}; invoke(t210249, NM(183), SITE(133805), t210250, uint32_t(4)); }); });
(void)({ const Value t210251 = P14_88113; ({ const Value t210252[] = {TX(11765), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210251, NM(181), SITE(133806), t210252, uint32_t(2)); }); });
{ double x_88117 = (-20.0);
for (; (x_88117 < 46.0); (void)(x_88117 = (x_88117 + 11.0))) {
for (Walk t210254(listed({Value(20.0), Value(22.0), Value(24.0)})); t210254.next();) { Value y_88118 = t210254.now();
(void)({ const Value t210255 = P14_88113; ({ const Value t210256[] = {glue({TX(1643), Value(x_88117), TX(1), y_88118, TX(11766)}), TX(1424)}; invoke(t210255, NM(181), SITE(133807), t210256, uint32_t(2)); }); });
}
} }
(void)({ const Value t210257 = P14_88113; ({ const Value t210258[] = {({ const Value t210259[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t210259, uint32_t(5)); }), TX(1424)}; invoke(t210257, NM(181), SITE(133808), t210258, uint32_t(2)); }); });
(void)({ const Value t210260 = P14_88113; ({ const Value t210261[] = {({ const Value t210262[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3864, undefined, t210262, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t210260, NM(181), SITE(133809), t210261, uint32_t(2)); }); });
(void)({ const Value t210263 = P14_88113; ({ const Value t210264[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t210263, NM(743), SITE(133810), t210264, uint32_t(5)); }); });
(void)({ const Value t210265 = P14_88113; ({ const Value t210266[] = {({ const Value t210267[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3865, undefined, t210267, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t210265, NM(183), SITE(133811), t210266, uint32_t(4)); }); });
return undefined;
}
// dash 126210
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88217 = c[0]; 
(void)({ const Value t210927 = P14_88217; ({ const Value t210928[] = {TX(11908), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210927, NM(181), SITE(134072), t210928, uint32_t(2)); }); });
Value s2_88218 = TX(11909);
(void)({ const Value t210929 = P14_88217; ({ const Value t210930[] = {s2_88218, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210929, NM(181), SITE(134073), t210930, uint32_t(2)); }); });
(void)({ const Value t210931 = P14_88217; ({ const Value t210932[] = {s2_88218, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t210931, NM(236), SITE(134074), t210932, uint32_t(4)); }); });
(void)({ const Value t210933 = P14_88217; ({ const Value t210934[] = {TX(11910), Value(0.5), TX(1424), Value(0.9)}; invoke(t210933, NM(183), SITE(134075), t210934, uint32_t(4)); }); });
(void)({ const Value t210935 = P14_88217; ({ const Value t210936[] = {({ const Value t210937[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3864, undefined, t210937, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t210935, NM(181), SITE(134076), t210936, uint32_t(2)); }); });
{ double x_88221 = (-64.0);
for (; (x_88221 < (-33.0)); (void)(x_88221 = (x_88221 + 1.6))) {
(void)({ const Value t210939 = P14_88217; ({ const Value t210940[] = {glue({TX(1643), Value(x_88221), TX(11911), Value(x_88221), TX(11912)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210939, NM(183), SITE(134077), t210940, uint32_t(4)); }); });
} }
(void)({ const Value t210941 = P14_88217; ({ const Value t210942[] = {({ const Value t210943[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3864, undefined, t210943, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210941, NM(181), SITE(134078), t210942, uint32_t(2)); }); });
{ double y_88222 = (-37.0);
for (; (y_88222 < (-30.6)); (void)(y_88222 = (y_88222 + 1.5))) {
(void)({ const Value t210945 = P14_88217; ({ const Value t210946[] = {glue({TX(11535), Value(y_88222), TX(11819), Value(y_88222)}), Value(0.35), TX(1424), Value(0.8)}; invoke(t210945, NM(183), SITE(134079), t210946, uint32_t(4)); }); });
} }
(void)({ const Value t210947 = P14_88217; ({ const Value t210948[] = {({ const Value t210949[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210949, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210947, NM(181), SITE(134080), t210948, uint32_t(2)); }); });
(void)({ const Value t210950 = P14_88217; ({ const Value t210951[] = {({ const Value t210952[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210952, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t210950, NM(236), SITE(134081), t210951, uint32_t(4)); }); });
(void)({ const Value t210953 = P14_88217; ({ const Value t210954[] = {({ const Value t210955[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3864, undefined, t210955, uint32_t(5)); }), TX(1424)}; invoke(t210953, NM(181), SITE(134082), t210954, uint32_t(2)); }); });
Value t_88219 = TX(11913);
(void)({ const Value t210956 = P14_88217; ({ const Value t210957[] = {t_88219, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t210956, NM(181), SITE(134083), t210957, uint32_t(2)); }); });
(void)({ const Value t210958 = P14_88217; ({ const Value t210959[] = {t_88219, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210958, NM(183), SITE(134084), t210959, uint32_t(4)); }); });
Value f3_88220 = TX(11914);
(void)({ const Value t210960 = P14_88217; ({ const Value t210961[] = {f3_88220, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t210960, NM(181), SITE(134085), t210961, uint32_t(2)); }); });
(void)({ const Value t210962 = P14_88217; ({ const Value t210963[] = {f3_88220, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t210962, NM(236), SITE(134086), t210963, uint32_t(4)); }); });
(void)({ const Value t210964 = P14_88217; ({ const Value t210965[] = {f3_88220, Value(0.7), TX(2549), Value(0.9)}; invoke(t210964, NM(183), SITE(134087), t210965, uint32_t(4)); }); });
(void)({ const Value t210966 = P14_88217; ({ const Value t210967[] = {({ const Value t210968[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3864, undefined, t210968, uint32_t(5)); }), TX(1424)}; invoke(t210966, NM(181), SITE(134088), t210967, uint32_t(2)); }); });
for (Walk t210969(listed({Value(16.6), Value(18.6)})); t210969.next();) { Value x_88223 = t210969.now();
(void)({ const Value t210970 = P14_88217; ({ const Value t210971[] = {({ const Value t210972[] = {x_88223, Value((-27.6)), Value(0.7)}; call(G.el_3865, undefined, t210972, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t210970, NM(181), SITE(134089), t210971, uint32_t(2)); }); });
}
for (Walk t210973(listed({Value((-33.0)), Value((-36.8))})); t210973.next();) { Value y_88224 = t210973.now();
{
(void)({ const Value t210974 = P14_88217; ({ const Value t210975[] = {({ const Value t210976[] = {Value(15.9), y_88224, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3864, undefined, t210976, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t210974, NM(181), SITE(134090), t210975, uint32_t(2)); }); });
(void)({ const Value t210977 = P14_88217; ({ const Value t210978[] = {({ const Value t210979[] = {Value(16.8), add(y_88224, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3864, undefined, t210979, uint32_t(5)); }), TX(2549)}; invoke(t210977, NM(181), SITE(134091), t210978, uint32_t(2)); }); });
}
}
(void)({ const Value t210980 = P14_88217; ({ const Value t210981[] = {({ const Value t210982[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3865, undefined, t210982, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t210980, NM(181), SITE(134092), t210981, uint32_t(2)); }); });
(void)({ const Value t210983 = P14_88217; ({ const Value t210984[] = {TX(11915), Value(1.2), TX(2531), Value(1.0)}; invoke(t210983, NM(183), SITE(134093), t210984, uint32_t(4)); }); });
(void)({ const Value t210985 = P14_88217; ({ const Value t210986[] = {({ const Value t210987[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3865, undefined, t210987, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t210985, NM(181), SITE(134094), t210986, uint32_t(2)); }); });
(void)({ const Value t210988 = P14_88217; ({ const Value t210989[] = {({ const Value t210990[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3865, undefined, t210990, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t210988, NM(181), SITE(134095), t210989, uint32_t(3)); }); });
(void)({ const Value t210991[] = {P14_88217, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210991, uint32_t(5)); });
return undefined;
}
// bonnet 128619
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88882 = c[0]; 
Value d_88883 = ({ const Value t215052[] = {TX(12719)}; call(G.shut_3781, undefined, t215052, uint32_t(1)); });
(void)({ const Value t215053 = P14_88882; ({ const Value t215054[] = {d_88883}; invoke(t215053, NM(181), SITE(135681), t215054, uint32_t(1)); }); });
(void)({ const Value t215055 = P14_88882; ({ const Value t215056[] = {d_88883, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215055, NM(236), SITE(135682), t215056, uint32_t(4)); }); });
for (Walk t215057(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215057.next();) { const Value t215058 = listOf(t215057.now()); Value a2_88884 = element(t215058, 0.0); Value b_88885 = element(t215058, 1.0); Value c2_88886 = element(t215058, 2.0); Value e_88887 = element(t215058, 3.0);
{
(void)({ const Value t215059 = P14_88882; ({ const Value t215060[] = {({ const Value t215061[] = {glue({a2_88884, TX(12720), b_88885, TX(12721), e_88887, TX(12722), c2_88886, TX(12723)})}; call(G.shut_3781, undefined, t215061, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215059, NM(181), SITE(135683), t215060, uint32_t(2)); }); });
(void)({ const Value t215062 = P14_88882; ({ const Value t215063[] = {glue({TX(1643), add(a2_88884, Value(2.0)), TX(12724), Value((num(b_88885) - 1.0)), TX(12725), add(a2_88884, Value(3.0)), TX(12726), Value((num(b_88885) - 2.0)), TX(12727)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215062, NM(183), SITE(135684), t215063, uint32_t(4)); }); });
}
}
(void)({ const Value t215064 = P14_88882; ({ const Value t215065[] = {({ const Value t215066[] = {TX(12728)}; call(G.run4_3782, undefined, t215066, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t215064, NM(183), SITE(135685), t215065, uint32_t(4)); }); });
return undefined;
}
// ours 132693
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90748 = c[0]; Value st4_90749 = c[1]; Value s2_90750 = c[2]; Value ux_90751 = c[3]; Value uz_90752 = c[4]; 
Value v_90753 = ({ const Value t221753[] = {({ const Value t221754 = get(st4_90749, NM(167), SITE(138983)); truthy(t221754) ? t221754 : Value(0.0); })}; call(G.abs11_4035, undefined, t221753, uint32_t(1)); });
if ((less(v_90753, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(138984))))) {
return Value(0.0);
}
Value X_90754 = ({ Value t221755 = get(get(self, NM(53), SITE(138985)), NM(77), SITE(138986)); add(t221755, get(q2_90748, NM(7), SITE(138987))); }); Value len2_90755 = ({ const Value t221756 = get(st4_90749, NM(58), SITE(138988)); truthy(t221756) ? t221756 : Value(4.5); }); Value on13_90756 = Value(function(w15464, "on13", 2, {s2_90750, st4_90749, len2_90755, v_90753, self}, 2));
return Value((truthy(({ const Value t221760[] = {X_90754, get(q2_90748, NM(112), SITE(138990))}; call(on13_90756, undefined, t221760, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221759 = ux_90751; truthy(t221759) ? t221759 : uz_90752; })) ? (truthy(({ const Value t221757[] = {add(X_90754, Value((num(ux_90751) * 0.5))), ({ Value t221758 = get(q2_90748, NM(112), SITE(138989)); add(t221758, Value((num(uz_90752) * 0.5))); })}; call(on13_90756, undefined, t221757, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// r 133283
Value w15499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91011 = c.fn->held_()[0]; const Value v_91015 = c.fn->held_()[1];  Value n3_91017 = c[0]; 
return ({ const Value t222631[] = {get(w_91011, NM(106), SITE(139824)), add(Value(964.0), n3_91017), get(v_91015, NM(110), SITE(139825))}; call(G.hash_224, undefined, t222631, uint32_t(3)); });
}
// matrix 134002
Value w15564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_91363 = c[0]; 
double k__91364 = ({ double t223354 = (0.3 * num(({ const Value t223352 = get(L3_91363, NM(619), SITE(140427)); truthy(t223352) ? t223352 : Value(0.0); }))); (t223354 * (1.0 - (0.8 * num(({ const Value t223353 = get(L3_91363, NM(635), SITE(140428)); truthy(t223353) ? t223353 : Value(0.0); }))))); }); Value S37_91365 = (truthy(get(L3_91363, NM(314), SITE(140432))) ? ({ const Value t223355 = get(L3_91363, NM(274), SITE(140429)); ({ const Value t223356[] = {Value(function(w15565, "", 2, {L3_91363}, 2))}; invoke(t223355, NM(16), SITE(140430), t223356, uint32_t(1)); }); }) : get(L3_91363, NM(274), SITE(140431))); Value z_91367 = f15566(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_91363, k__91364, S37_91365); Value m3_91368 = ({ const Value t223358 = self; Value t223357 = get(t223358, NM(204), SITE(140433)); if (!truthy(t223357)) { t223357 = ({ const Value t223359[] = {Value(16.0)}; construct(global(NM(510), SITE(140435)), t223359, uint32_t(1)); }); set(t223358, NM(204), t223357, SITE(140434)); } t223357; });
(void)({ const Value t223360 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t223361[] = {Value(function(w15568, "", 2, {z_91367, m3_91368, L3_91363, Value(k__91364), S37_91365}, 2))}; invoke(t223360, NM(21), SITE(140436), t223361, uint32_t(1)); }); });
{ double k_91378 = 0.0;
for (; (k_91378 < 3.0); (k_91378 = (k_91378 + 1.0))) {
(void)({ double t223364 = (12.0 + k_91378); ({ const double t223363 = (num(element(z_91367, k_91378)) / 255.0); put(m3_91368, Value(t223364), Value(t223363)); t223363; }); });
} }
(void)({ const double t223365 = 1.0; put(m3_91368, Value(15.0), Value(t223365)); t223365; });
return m3_91368;
}
// door 135501
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92239 = c[0]; 
(void)({ const Value t225967 = D9_92239; ({ const Value t225968[] = {({ const Value t225969 = D9_92239; ({ const Value t225970[] = {Value(0.0), Value(60.0)}; invoke(t225969, NM(1169), SITE(142399), t225970, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225967, NM(236), SITE(142400), t225968, uint32_t(2)); }); });
Value I2_92240 = TX(13524);
(void)({ const Value t225971 = D9_92239; ({ const Value t225972[] = {I2_92240, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t225971, NM(181), SITE(142401), t225972, uint32_t(2)); }); });
(void)({ const Value t225973 = D9_92239; ({ const Value t225974[] = {I2_92240, Value(0.6), TX(1424), Value(0.8)}; invoke(t225973, NM(47), SITE(142402), t225974, uint32_t(4)); }); });
(void)({ const Value t225975 = D9_92239; ({ const Value t225976[] = {TX(13525), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t225975, NM(183), SITE(142403), t225976, uint32_t(4)); }); });
(void)({ const Value t225977 = D9_92239; ({ const Value t225978[] = {TX(13526), Value(0.4), TX(1424), Value(0.8)}; invoke(t225977, NM(183), SITE(142404), t225978, uint32_t(4)); }); });
(void)({ const Value t225979 = D9_92239; ({ const Value t225980[] = {TX(13527), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t225979, NM(183), SITE(142405), t225980, uint32_t(4)); }); });
(void)({ const Value t225981 = D9_92239; ({ const Value t225982[] = {({ const Value t225983 = D9_92239; ({ const Value t225984[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t225983, NM(82), SITE(142406), t225984, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t225981, NM(181), SITE(142407), t225982, uint32_t(4)); }); });
(void)({ const Value t225985 = D9_92239; ({ const Value t225986[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1575), Value(0.5), Value(2.0)}; invoke(t225985, NM(183), SITE(142408), t225986, uint32_t(5)); }); });
(void)({ const Value t225987 = D9_92239; ({ const Value t225988[] = {({ const Value t225989 = D9_92239; ({ const Value t225990[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t225989, NM(15), SITE(142409), t225990, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(2.0)}; invoke(t225987, NM(181), SITE(142410), t225988, uint32_t(4)); }); });
(void)({ const Value t225991[] = {D9_92239, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4130, undefined, t225991, uint32_t(5)); });
(void)({ const Value t225992 = D9_92239; ({ const Value t225993[] = {TX(13528), Value(1.8), TX(1424), Value(1.0), Value(5.0)}; invoke(t225992, NM(183), SITE(142411), t225993, uint32_t(5)); }); });
(void)({ const Value t225994 = D9_92239; ({ const Value t225995[] = {TX(13529), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t225994, NM(183), SITE(142412), t225995, uint32_t(5)); }); });
return undefined;
}
// door 136199
Value w15766(const Call& c) { (void)c;     Value D9_92379 = c[0]; 
(void)({ const Value t226843 = D9_92379; ({ const Value t226844[] = {TX(13652), Value(0.4), TX(1424), Value(0.6)}; invoke(t226843, NM(183), SITE(142813), t226844, uint32_t(4)); }); });
Value I2_92380 = TX(13653);
(void)({ const Value t226845 = D9_92379; ({ const Value t226846[] = {I2_92380, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t226845, NM(181), SITE(142814), t226846, uint32_t(2)); }); });
(void)({ const Value t226847 = D9_92379; ({ const Value t226848[] = {I2_92380, listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.05)})})}; invoke(t226847, NM(236), SITE(142815), t226848, uint32_t(2)); }); });
(void)({ const Value t226849 = D9_92379; ({ const Value t226850[] = {I2_92380, Value(0.4), TX(1424), Value(0.7)}; invoke(t226849, NM(47), SITE(142816), t226850, uint32_t(4)); }); });
(void)({ const Value t226851 = D9_92379; ({ const Value t226852[] = {({ const Value t226853 = D9_92379; ({ const Value t226854[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t226853, NM(82), SITE(142817), t226854, uint32_t(5)); }); }), TX(1424)}; invoke(t226851, NM(181), SITE(142818), t226852, uint32_t(2)); }); });
(void)({ const Value t226855 = D9_92379; ({ const Value t226856[] = {({ const Value t226857 = D9_92379; ({ const Value t226858[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t226857, NM(82), SITE(142819), t226858, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t226855, NM(181), SITE(142820), t226856, uint32_t(4)); }); });
(void)({ const Value t226859 = D9_92379; ({ const Value t226860[] = {TX(13654), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t226859, NM(181), SITE(142821), t226860, uint32_t(4)); }); });
Value W8_92381 = TX(13655);
(void)({ const Value t226861 = D9_92379; ({ const Value t226862[] = {W8_92381, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t226861, NM(181), SITE(142822), t226862, uint32_t(4)); }); });
for (Walk t226863(listed({Value(18.0), Value(24.0), Value(30.0)})); t226863.next();) { Value x_92382 = t226863.now();
(void)({ const Value t226864 = D9_92379; ({ const Value t226865[] = {({ const Value t226866 = D9_92379; ({ const Value t226867[] = {Value((num(x_92382) - 2.0)), Value(24.7), add(x_92382, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t226866, NM(82), SITE(142823), t226867, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226864, NM(181), SITE(142824), t226865, uint32_t(4)); }); });
}
(void)({ const Value t226868 = D9_92379; ({ const Value t226869[] = {({ const Value t226870 = D9_92379; ({ const Value t226871[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226870, NM(15), SITE(142825), t226871, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226868, NM(181), SITE(142826), t226869, uint32_t(2)); }); });
(void)({ const Value t226872 = D9_92379; ({ const Value t226873[] = {({ const Value t226874 = D9_92379; ({ const Value t226875[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t226874, NM(15), SITE(142827), t226875, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226872, NM(47), SITE(142828), t226873, uint32_t(4)); }); });
{ double k_92383 = (-3.0);
for (; (k_92383 < 4.0); (k_92383 = (k_92383 + 1.0))) {
(void)({ const Value t226877 = D9_92379; ({ const Value t226878[] = {listed({listed({Value(4.0), Value((39.0 + (k_92383 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_92383 * 1.5)))})}), Value(0.3), TX(2532), Value(0.3)}; invoke(t226877, NM(183), SITE(142829), t226878, uint32_t(4)); }); });
} }
return undefined;
}
// P13 137500
Value w15874(const Call& c) { (void)c;     Value kind3_92880 = c[0]; Value out10_92881 = c[1]; Value sill3_92882 = c[2]; Value top2_92883 = c[3]; Value eng_92884 = c[4]; Value deg_92885 = c[5]; Value hz_92886 = c[6]; Value shake_92887 = c[7]; Value order3_92888 = c[8]; Value more7_92889 = c[9]; 
return ({ Obj* t228302 = object(10); t228302->put(NM(56), kind3_92880); t228302->put(NM(924), out10_92881); t228302->put(NM(528), sill3_92882); t228302->put(NM(13), top2_92883); t228302->put(NM(1915), eng_92884); t228302->put(NM(3410), deg_92885); t228302->put(NM(2467), hz_92886); t228302->put(NM(2216), shake_92887); t228302->put(NM(3411), order3_92888); copyInto(t228302, more7_92889); Value{t228302}; });
}
// function 139894
Value w16049(const Call& c) { (void)c;     Value h4_93889 = c[0]; 
return h4_93889;
}
// dot3 141647
Value f16185(Value m3_94811, Value y_94812, Value c2_94813, Value big3_94814, Value x_94787, double P14_94796, Value FIN_94791, Value end_94790, double W8_94797) { 
double p_94815 = f16182(m3_94811, P14_94796, FIN_94791, end_94790, W8_94797);
(void)({ const Value t234194 = c2_94813; set(x_94787, NM(25), t234194, SITE(149121)); t234194; });
(void)({ const Value t234195 = x_94787; ({ const Value t234196[] = {Value(f16182(Value(0.0), P14_94796, FIN_94791, end_94790, W8_94797)), Value((num(y_94812) - (truthy(big3_94814) ? 0.5 : 0.0))), Value((p_94815 - f16182(Value(0.0), P14_94796, FIN_94791, end_94790, W8_94797))), Value((truthy(big3_94814) ? 3.0 : 2.0))}; invoke(t234195, NM(44), SITE(149122), t234196, uint32_t(4)); }); });
double q2_94816 = (truthy(big3_94814) ? 1.35 : 1.1);
(void)({ const Value t234197 = x_94787; invoke(t234197, NM(159), SITE(149123), nullptr, uint32_t(0)); });
(void)({ const Value t234198 = x_94787; ({ const Value t234199[] = {Value((p_94815 + (6.0 * q2_94816))), add(y_94812, Value(0.7))}; invoke(t234198, NM(166), SITE(149124), t234199, uint32_t(2)); }); });
(void)({ const Value t234200 = x_94787; ({ const Value t234201[] = {Value((p_94815 - (5.0 * q2_94816))), Value((num(add(y_94812, Value(0.7))) - (4.5 * q2_94816)))}; invoke(t234200, NM(165), SITE(149125), t234201, uint32_t(2)); }); });
(void)({ const Value t234202 = x_94787; ({ const Value t234203[] = {Value((p_94815 - (5.0 * q2_94816))), add(add(y_94812, Value(0.7)), Value((4.5 * q2_94816)))}; invoke(t234202, NM(165), SITE(149126), t234203, uint32_t(2)); }); });
(void)({ const Value t234204 = x_94787; invoke(t234204, NM(161), SITE(149127), nullptr, uint32_t(0)); });
return undefined;
}
// function 143561
Value w16402(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95404 = c.fn->held_()[0];  Value c2_95408 = c[0]; 
return ({ const Value t236408 = ({ const Value t236405 = get(c2_95408, NM(49), SITE(151282)); ({ const Value t236406[] = {kind3_95404}; invoke(t236405, NM(354), SITE(151283), t236406, uint32_t(1)); }); }); !truthy(t236408) ? t236408 : Value(({ Value t236407 = get(c2_95408, NM(49), SITE(151284)); !equal(t236407, get(self, NM(3656), SITE(151285))); })); });
}
// function 143696
Value w16434(const Call& c) { Globals& G = *now_; (void)c;     Value e_95472 = c[0]; 
return Value(({ double t236739 = ({ double t236738 = ({ double t236736 = ({ Value t236733 = ({ const Value t236731[] = {e_95472, TX(14001), TX(14004)}; call(G.at12_4388, undefined, t236731, uint32_t(3)); }); (num(t236733) * num(({ Value t236732 = get(e_95472, NM(326), SITE(151525)); add(t236732, Value((0.7 * num(get(e_95472, NM(3664), SITE(151526)))))); }))); }); (t236736 * num(({ const Value t236734 = e_95472; ({ const Value t236735[] = {Value(105.0), Value(190.0)}; invoke(t236734, NM(395), SITE(151527), t236735, uint32_t(2)); }); }))); }); (t236738 * num(({ const Value t236737[] = {get(e_95472, NM(104), SITE(151528)), Value(8.0), Value(13.0)}; call(G.up3_4386, undefined, t236737, uint32_t(3)); }))); }); (t236739 * (truthy(get(e_95472, NM(1328), SITE(151529))) ? 1.5 : 0.9)); }));
}
// function 143755
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value(({ Value t237146 = ({ const Value t237144[] = {e_95527, TX(175), TX(1903), TX(14025), TX(7988)}; call(G.at12_4388, undefined, t237144, uint32_t(5)); }); (num(t237146) * num(({ Value t237145 = get(e_95527, NM(326), SITE(151722)); add(t237145, Value((0.3 * num(get(e_95527, NM(3664), SITE(151723)))))); }))); }));
}
// function 143845
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95611 = c[0]; 
return Value((({ Value t237787 = ({ const Value t237782 = ({ const Value t237775 = e_95611; ({ const Value t237776[] = {TX(14058), Value(800.0)}; invoke(t237775, NM(2192), SITE(152005), t237776, uint32_t(2)); }); }); truthy(t237782) ? t237782 : Value((0.5 * num(({ const Value t237781 = ({ const Value t237777 = e_95611; ({ const Value t237778[] = {TX(7589), Value(800.0)}; invoke(t237777, NM(2192), SITE(152006), t237778, uint32_t(2)); }); }); truthy(t237781) ? t237781 : ({ const Value t237779 = e_95611; ({ const Value t237780[] = {TX(1014), Value(800.0)}; invoke(t237779, NM(2192), SITE(152007), t237780, uint32_t(2)); }); }); })))); }); (num(t237787) * num(({ Value t237786 = get(e_95611, NM(263), SITE(152008)); add(t237786, (equal(get(e_95611, NM(78), SITE(152011)), TX(653)) ? ({ Value t237785 = get(e_95611, NM(3664), SITE(152009)); add(t237785, Value(({ double t237784 = (0.7 * num(get(e_95611, NM(326), SITE(152010)))); (t237784 * num(({ const Value t237783[] = {e_95611, Value(18.0), Value(21.5)}; call(G.hours_4389, undefined, t237783, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143890
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95656 = c[0]; 
return ({ const Value t237997[] = {get(e_95656, NM(104), SITE(152127)), Value(2.0), Value(6.0)}; call(G.up3_4386, undefined, t237997, uint32_t(3)); });
}
// function 143984
Value w16652(const Call& c) { (void)c;     Value e_95698 = c[0]; 
return Value((({ Value t238154 = ({ Value t238152 = ({ const Value t238148 = e_95698; ({ const Value t238149[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238148, NM(395), SITE(152184), t238149, uint32_t(3)); }); }); add(t238152, Value((0.8 * num(({ const Value t238150 = e_95698; ({ const Value t238151[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238150, NM(395), SITE(152185), t238151, uint32_t(3)); }); }))))); }); (num(t238154) * num(({ Value t238153 = get(e_95698, NM(263), SITE(152186)); add(t238153, Value((0.5 * num(get(e_95698, NM(326), SITE(152187)))))); }))); }) * 1.1));
}
// function 144097
Value w16759(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return Value((truthy(({ const Value t238894 = e_95805; ({ const Value t238895[] = {TX(155)}; invoke(t238894, NM(53), SITE(152601), t238895, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// old3 144409
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95949 = c.fn->held_()[0];  Value k2_95965 = c[0]; 
return Value((num(t_95949) - num(({ const Value t239689 = ({ const Value t239687 = get(self, NM(2876), SITE(153283)); ({ const Value t239688[] = {k2_95965}; invoke(t239687, NM(176), SITE(153284), t239688, uint32_t(1)); }); }); !t239689.none() ? t239689 : Value((-1000000000.0)); }))));
}
// murmur 144436
Value w16826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95973 = c[0]; 
Value t_95974 = get(self, NM(122), SITE(153292)); Value e_95975 = get(self, NM(216), SITE(153293));
if (truthy(({ const Value t239699 = ({ const Value t239698 = ({ const bool t239697 = (less(t_95974, get(self, NM(857), SITE(153294)), 0) || less(kmh_95973, Value(40.0), 1)); t239697 ? Value(t239697) : get(e_95975, NM(453), SITE(153295)); }); truthy(t239698) ? t239698 : Value(less(get(self, NM(2818), SITE(153296)), t_95974, 1)); }); truthy(t239699) ? t239699 : Value(less(get(e_95975, NM(103), SITE(153297)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_95976 = Value(array());
double sum5_95977 = 0.0;
for (Keys t239700(G.VOX_4414); t239700.next();) { Value v2_95989 = t239700.now();
{
Value m4_95990 = element(element(G.VOX_4414, v2_95989), 7.0);
if (truthy(({ const Value t239704 = ({ const Value t239702 = ({ const Value t239701 = get(m4_95990, NM(1430), SITE(153298)); truthy(t239701) ? t239701 : get(m4_95990, NM(3685), SITE(153299)); }); truthy(t239702) ? t239702 : get(m4_95990, NM(3449), SITE(153300)); }); truthy(t239704) ? t239704 : Value(!truthy(({ const Value t239703 = get(m4_95990, NM(3687), SITE(153301)); truthy(t239703) ? t239703 : get(m4_95990, NM(909), SITE(153302)); }))); }))) {
continue;
}
double w_95991 = ({ double t239707 = std::sqrt(num(({ const Value t239705 = self; ({ const Value t239706[] = {v2_95989}; invoke(t239705, NM(1888), SITE(153303), t239706, uint32_t(1)); }); }))); (t239707 * (truthy(get(m4_95990, NM(909), SITE(153304))) ? 0.5 : 1.0)); });
if ((w_95991 > 0.1)) {
{
(void)({ const Value t239708 = W8_95976; ({ const Value t239709[] = {listed({v2_95989, Value(w_95991)})}; invoke(t239708, NM(2), SITE(153305), t239709, uint32_t(1)); }); });
(void)(sum5_95977 = (sum5_95977 + w_95991));
}
}
}
}
(void)({ const Value t239715 = add(t_95974, Value(({ double t239714 = ({ double t239712 = (({ double t239711 = (1.2 + (6.5 * Jpow(num(({ const Value t239710 = self; invoke(t239710, NM(1269), SITE(153306), nullptr, uint32_t(0)); })), 1.5))); (t239711 * (less(get(e_95975, NM(326), SITE(153307)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t239712 * (1.0 + (2.5 * num(get(e_95975, NM(540), SITE(153308)))))); }); (t239714 / num(({ const Value t239713[] = {Value((sum5_95977 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4407, undefined, t239713, uint32_t(3)); }))); }))); set(self, NM(857), t239715, SITE(153309)); t239715; });
if (!truthy(lengthOf(W8_95976, SITE(153310)))) {
return undefined;
}
double q2_95978 = ({ Value t239717 = ({ const Value t239716 = self; invoke(t239716, NM(1269), SITE(153311), nullptr, uint32_t(0)); }); (num(t239717) * sum5_95977); }); Value v_95979 = element(element(W8_95976, 0.0), 0.0);
for (Walk t239718(W8_95976); t239718.next();) { const Value t239719 = listOf(t239718.now()); Value n3_95992 = element(t239719, 0.0); Value w_95993 = element(t239719, 1.0);
if (((q2_95978 = (q2_95978 - num(w_95993))) <= 0.0)) {
{
(void)(v_95979 = n3_95992);
break;
}
}
}
Value V3_95980 = ({ Value t239720 = G.VOX_4414; element(t239720, v_95979); }); Value m3_95981 = element(V3_95980, 7.0); Value old3_95982 = Value(function(w16827, "old3", 1, {t_95974, self}, 2)); Value L3_95983 = ({ const Value t239723 = ({ const Value t239721 = self; ({ const Value t239722[] = {v_95979}; invoke(t239721, NM(2808), SITE(153312), t239722, uint32_t(1)); }); }); ({ const Value t239724[] = {Value(function(w16828, "", 1, {old3_95982}, 2))}; invoke(t239723, NM(52), SITE(153313), t239724, uint32_t(1)); }); });
if (({ Value t239725 = lengthOf(L3_95983, SITE(153314)); less(t239725, Value((truthy(get(m3_95981, NM(1544), SITE(153315))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_95984 = element(L3_95983, double(i32(({ Value t239727 = ({ const Value t239726 = self; invoke(t239726, NM(1269), SITE(153316), nullptr, uint32_t(0)); }); (num(t239727) * num(lengthOf(L3_95983, SITE(153317)))); })) | i32(0.0))); double want_95985 = (13.0 + (13.0 * Jpow(num(({ const Value t239728 = self; invoke(t239728, NM(1269), SITE(153318), nullptr, uint32_t(0)); })), 1.4))); double z_95986 = ({ double t239731 = (truthy(get(m3_95981, NM(909), SITE(153319))) ? 3000.0 : 1300.0); Jmin(t239731, ({ Value t239730 = element(element(V3_95980, 2.0), 1.0); (num(t239730) * (1.1 + (1.6 * num(({ const Value t239729 = self; invoke(t239729, NM(1269), SITE(153320), nullptr, uint32_t(0)); }))))); })); }); Value x_95987 = ({ Value t239733 = get(self, NM(1754), SITE(153321)); add(t239733, Value((z_95986 * ((2.4 * num(({ const Value t239732 = self; invoke(t239732, NM(1269), SITE(153322), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_95988 = Jmin(want_95985, num(({ const Value t239734 = self; ({ const Value t239735[] = {element(V3_95980, 1.0), x_95987, Value(z_95986), ({ const Value t239736 = get(m3_95981, NM(182), SITE(153323)); truthy(t239736) ? t239736 : Value(0.0); })}; invoke(t239734, NM(3691), SITE(153324), t239735, uint32_t(4)); }); })));
if ((spl_95988 < 11.0)) {
return undefined;
}
(void)({ const Value t239737 = get(self, NM(2876), SITE(153325)); ({ const Value t239738[] = {k_95984, t_95974}; invoke(t239737, NM(179), SITE(153326), t239738, uint32_t(2)); }); });
(void)({ const Value t239739 = get(self, NM(112), SITE(153327)); ({ const Value t239740[] = {made(SHAPE(2293), {k_95984, add(v_95979, TX(1395)), x_95987, Value(z_95986), ({ const Value t239741 = get(m3_95981, NM(182), SITE(153328)); truthy(t239741) ? t239741 : Value(0.0); }), Value(0.0), Value(spl_95988), Value((0.95 + (0.1 * num(({ const Value t239742 = self; invoke(t239742, NM(1269), SITE(153329), nullptr, uint32_t(0)); }))))), null})}; invoke(t239739, NM(890), SITE(153330), t239740, uint32_t(1)); }); });
(void)({ Value t239744; t239744 = ({ const Value t239745 = self; const Value t239746 = get(t239745, NM(1912), SITE(153331)); if (t239746.none()) goto L239743; ({ const Value t239747[] = {made(SHAPE(2294), {t_95974, k_95984, v_95979, Value(spl_95988), Value((num(x_95987) - num(get(self, NM(1754), SITE(153332))))), Value(z_95986), ({ const Value t239748 = get(self, NM(112), SITE(153333)); ({ const Value t239749[] = {k_95984}; invoke(t239748, NM(151), SITE(153334), t239749, uint32_t(1)); }); }), kmh_95973, Value(1.0)})}; call(t239746, t239745, t239747, uint32_t(1)); }); }); L239743: t239744; });
return undefined;
}
// function 146026
Value w16996(const Call& c) { (void)c;   const Value c2_96677 = c.fn->held_()[0]; const Value b_96680 = c.fn->held_()[1];  Value ok2_96688 = c[0]; Value no_96689 = c[1]; 
Value p_96690 = ({ const Value t242177 = c2_96677; ({ const Value t242178[] = {b_96680, ok2_96688, no_96689}; invoke(t242177, NM(3646), SITE(155683), t242178, uint32_t(3)); }); });
(void)({ Value t242180; t242180 = ({ const Value t242181 = p_96690; if (t242181.none()) goto L242179; const Value t242182 = get(t242181, NM(1219), SITE(155684)); if (t242182.none()) goto L242179; ({ const Value t242183[] = {ok2_96688, no_96689}; call(t242182, t242181, t242183, uint32_t(2)); }); }); L242179: t242180; });
return undefined;
}
// function 146506
Value w17110(const Call& c) { (void)c;     Value x_97008 = c[0]; 
return (equal(Value(kindOf(x_97008)), TX(100)) ? add(TX(7139), x_97008) : x_97008);
}
// place_ 147850
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244829 = ({ Value t244828 = G.SITES_3319; element(t244828, get(self, NM(49), SITE(157853))); }); truthy(t244829) ? t244829 : get(G.SITES_3319, NM(447), SITE(157854)); });
}
// wires 147895
Value w17214(const Call& c) { (void)c;      
return null;
}
// constructor 149248
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98413 = c[0]; Value app_98414 = c[1]; 
(void)({ const Value t246928 = self; ({ const Value t246929[] = {el2_98413}; invoke(t246928, NM(3459), SITE(159753), t246929, uint32_t(1)); }); });
(void)({ const Value t246931 = ({ const Value t246930[] = {el2_98413}; construct(G.Surface_48, t246930, uint32_t(1)); }); set(self, NM(77), t246931, SITE(159754)); t246931; });
(void)({ Value t246934 = get(self, NM(77), SITE(159755)); ({ const Value t246933 = ({ const Value t246932[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t246932, uint32_t(3)); }); set(t246934, NM(480), t246933, SITE(159756)); t246933; }); });
(void)({ const Value t246935 = app_98414; set(self, NM(3526), t246935, SITE(159757)); t246935; });
(void)({ const Value t246938 = ({ const Value t246936 = get(app_98414, NM(1518), SITE(159758)); ({ const Value t246937[] = {TX(14217), Value(object())}; invoke(t246936, NM(176), SITE(159759), t246937, uint32_t(2)); }); }); set(self, NM(1379), t246938, SITE(159760)); t246938; });
{
Value o_98415 = ({ Obj* t246939 = object(1); copyInto(t246939, ({ const Value t246940 = get(app_98414, NM(1518), SITE(159761)); ({ const Value t246941[] = {TX(14218), Value(object())}; invoke(t246940, NM(176), SITE(159762), t246941, uint32_t(2)); }); })); Value{t246939}; });
if ((({ Value t246942 = get(o_98415, NM(167), SITE(159763)); equal(t246942, ({ 0.0; undefined; })); }) && ({ Value t246943 = get(o_98415, NM(102), SITE(159764)); !equal(t246943, ({ 0.0; undefined; })); }))) {
(void)({ const Value t246946 = ({ const Value t246945 = ({ Value t246944 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t246944, get(o_98415, NM(102), SITE(159765))); }); !t246945.none() ? t246945 : Value(0.0); }); set(o_98415, NM(102), t246946, SITE(159766)); t246946; });
}
if (!equal(get(o_98415, NM(167), SITE(159767)), Value(3.0))) {
{
for (Walk t246947(listed({listed({TX(14219), Value(0.0)}), listed({TX(14220), Value(1.0)}), listed({TX(14221), Value(0.0)}), listed({TX(14222), Value(0.0)})})); t246947.next();) { const Value t246948 = listOf(t246947.now()); Value k_98416 = element(t246948, 0.0); Value was_98417 = element(t246948, 1.0);
if (equal(element(o_98415, k_98416), was_98417)) {
(void)eraseAt(o_98415, k_98416);
}
}
(void)({ const double t246949 = 3.0; set(o_98415, NM(167), Value(t246949), SITE(159768)); t246949; });
}
}
(void)({ const Value t246951 = ({ Obj* t246950 = object(2); copyInto(t246950, G.TOUR_4520); copyInto(t246950, o_98415); Value{t246950}; }); set(self, NM(179), t246951, SITE(159769)); t246951; });
}
{
Value b_98418 = ({ const Value t246952 = get(app_98414, NM(1518), SITE(159770)); ({ const Value t246953[] = {TX(14223), null}; invoke(t246952, NM(176), SITE(159771), t246953, uint32_t(2)); }); });
(void)({ const Value t246957 = (truthy(({ const Value t246956 = b_98418; !truthy(t246956) ? t246956 : Value((std::fabs(({ Value t246955 = ({ const Value t246954 = global(NM(511), SITE(159772)); invoke(t246954, NM(939), SITE(159773), nullptr, uint32_t(0)); }); (num(t246955) - num(get(b_98418, NM(53), SITE(159774)))); })) < 600000.0)); })) ? b_98418 : null); set(self, NM(533), t246957, SITE(159775)); t246957; });
}
if (!truthy(({ Value t246958 = G.LANDS_3184; element(t246958, get(get(self, NM(179), SITE(159776)), NM(78), SITE(159777))); }))) {
(void)({ const double t246959 = 0.0; set(get(self, NM(179), SITE(159778)), NM(78), Value(t246959), SITE(159779)); t246959; });
}
(void)({ const Value t246962 = ({ const Value t246961 = ({ Value t246960 = get(self, NM(1379), SITE(159780)); element(t246960, get(self, NM(49), SITE(159781))); }); truthy(t246961) ? t246961 : (truthy(get(get(self, NM(179), SITE(159783)), NM(78), SITE(159784))) ? Value(object()) : get(self, NM(1379), SITE(159782))); }); set(self, NM(638), t246962, SITE(159785)); t246962; });
(void)({ const Value t246963 = Value(array()); set(self, NM(1336), t246963, SITE(159786)); t246963; });
(void)({ const double t246964 = 0.34; set(self, NM(53), Value(t246964), SITE(159787)); t246964; });
(void)({ const double t246965 = 0.0; set(self, NM(123), Value(t246965), SITE(159788)); t246965; });
(void)({ const double t246966 = 0.0; set(self, NM(539), Value(t246966), SITE(159789)); t246966; });
(void)({ const Value t246967 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t246967, SITE(159790)); t246967; });
(void)({ const bool t246968 = true; set(get(self, NM(1988), SITE(159791)), NM(3475), Value(t246968), SITE(159792)); t246968; });
(void)({ const Value t246969 = construct(G.Motion_283, nullptr, uint32_t(0)); set(self, NM(1339), t246969, SITE(159793)); t246969; });
(void)({ const bool t246970 = false; set(self, NM(517), Value(t246970), SITE(159794)); t246970; });
(void)({ const Value t246971 = made(SHAPE(2404), {TX(203), Value(0.0)}); set(self, NM(441), t246971, SITE(159795)); t246971; });
(void)({ const double t246972 = 0.0; set(self, NM(2101), Value(t246972), SITE(159796)); t246972; });
(void)({ const double t246973 = 0.0; set(self, NM(115), Value(t246973), SITE(159797)); t246973; });
(void)({ const Value t246975 = ({ const Value t246974 = get(get(self, NM(638), SITE(159798)), NM(77), SITE(159799)); !t246974.none() ? t246974 : Value(1200.0); }); set(self, NM(1754), t246975, SITE(159800)); t246975; });
(void)({ const Value t246977 = ({ const Value t246976 = get(get(self, NM(638), SITE(159801)), NM(2573), SITE(159802)); !t246976.none() ? t246976 : Value(0.0); }); set(self, NM(2573), t246977, SITE(159803)); t246977; });
(void)({ const Value t246978 = null; set(self, NM(119), t246978, SITE(159804)); t246978; });
return self;
}
// save 149344
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98431 = c[0]; 
if (truthy(get(self, NM(447), SITE(159876)))) {
return undefined;
}
Value t_98432 = ({ const Value t247052 = global(NM(1028), SITE(159877)); invoke(t247052, NM(939), SITE(159878), nullptr, uint32_t(0)); });
if ((!truthy(now4_98431) && ((num(t_98432) - num(({ const Value t247053 = get(self, NM(3573), SITE(159879)); truthy(t247053) ? t247053 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t247054 = t_98432; set(self, NM(3573), t247054, SITE(159880)); t247054; });
(void)({ const Value t247058 = made(SHAPE(2405), {(truthy(get(self, NM(119), SITE(159884))) ? get(self, NM(106), SITE(159881)) : get(get(self, NM(638), SITE(159882)), NM(106), SITE(159883))), Value(Jround(num(get(self, NM(1754), SITE(159885))))), Value(Jround(num(get(self, NM(2573), SITE(159886))))), (truthy(({ const Value t247057 = get(self, NM(119), SITE(159892)); truthy(t247057) ? t247057 : Value(looseEqual(get(get(self, NM(638), SITE(159893)), NM(77), SITE(159894)), null)); })) ? ({ const Value t247056 = get(({ Value t247055 = G.LANDS_3184; element(t247055, get(get(self, NM(179), SITE(159887)), NM(78), SITE(159888))); }), NM(16), SITE(159889)); truthy(t247056) ? t247056 : Value(1.0); }) : get(get(self, NM(638), SITE(159890)), NM(16), SITE(159891)))}); set(self, NM(638), t247058, SITE(159895)); t247058; });
(void)({ const Value t247060 = ({ Obj* t247059 = object(2); copyInto(t247059, (truthy(get(get(self, NM(1379), SITE(159898)), NM(106), SITE(159899))) ? made(SHAPE(2406), {get(self, NM(1379), SITE(159896))}) : get(self, NM(1379), SITE(159897)))); { const Name k_ = nameOf(get(self, NM(49), SITE(159900))); t247059->put(k_, get(self, NM(638), SITE(159901))); } Value{t247059}; }); set(self, NM(1379), t247060, SITE(159902)); t247060; });
(void)({ const Value t247061 = get(get(self, NM(3526), SITE(159903)), NM(1518), SITE(159904)); ({ const Value t247062[] = {TX(14217), get(self, NM(1379), SITE(159905))}; invoke(t247061, NM(179), SITE(159906), t247062, uint32_t(2)); }); });
if (truthy(({ const Value t247063 = get(self, NM(2241), SITE(159907)); !truthy(t247063) ? t247063 : Value(!looseEqual(get(self, NM(102), SITE(159908)), null)); }))) {
(void)({ const Value t247064 = get(get(self, NM(3526), SITE(159909)), NM(1518), SITE(159910)); ({ const Value t247065[] = {TX(14223), made(SHAPE(2407), {({ const Value t247066 = global(NM(511), SITE(159911)); invoke(t247066, NM(939), SITE(159912), nullptr, uint32_t(0)); }), get(self, NM(263), SITE(159913)), Value((Jround((Jmod(num(get(self, NM(102), SITE(159914))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(179), SITE(159915)), NM(410), SITE(159916)), get(get(self, NM(2241), SITE(159917)), NM(939), SITE(159918))})}; invoke(t247064, NM(179), SITE(159919), t247065, uint32_t(2)); }); });
}
return undefined;
}
// word_ 149819
Value w17414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98579 = c[0]; 
Value f3_98580 = get(self, NM(441), SITE(160797)); Value d_98581 = Value(function(w17415, "d", 1, {}, 2)); bool full_98582 = ({ Value t247757 = get(t_98579, NM(2379), SITE(160798)); less(t247757, Value((num(({ const Value t247756 = get(self, NM(3526), SITE(160799)); invoke(t247756, NM(518), SITE(160800), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98583 = add(({ const Value t247758 = get(f3_98580, NM(883), SITE(160801)); !t247758.none() ? t247758 : Value(0.0); }), Value(1.0));
Value self2_98585 = ({ const bool t247762 = !!truthy(({ Value t247760; t247760 = ({ const Value t247761 = get(self, NM(3815), SITE(160802)); if (t247761.none()) goto L247759; get(t247761, NM(97), SITE(160803)); }); L247759: t247760; })); !t247762 ? Value(t247762) : get(get(self, NM(883), SITE(160804)), NM(431), SITE(160805)); }); bool quiet4_98586 = equal(({ Value t247764; t247764 = ({ const Value t247766 = get(({ const Value t247765 = get(self, NM(3526), SITE(160806)); invoke(t247765, NM(3808), SITE(160807), nullptr, uint32_t(0)); }), NM(2327), SITE(160808)); if (t247766.none()) goto L247763; get(t247766, NM(79), SITE(160809)); }); L247763: t247764; }), Value(2.0));
if (truthy(({ const Value t247770 = ({ const Value t247769 = ({ const Value t247768 = ({ const Value t247767 = self2_98585; !truthy(t247767) ? t247767 : Value(!equal(get(f3_98580, NM(520), SITE(160810)), TX(41))); }); !truthy(t247768) ? t247768 : Value(!equal(get(f3_98580, NM(520), SITE(160811)), TX(657))); }); !truthy(t247769) ? t247769 : Value(!equal(get(f3_98580, NM(520), SITE(160812)), TX(658))); }); !truthy(t247770) ? t247770 : Value((std::fabs(num(get(t_98579, NM(1829), SITE(160813)))) > 0.5)); }))) {
return (quiet4_98586 ? null : listed({(less(get(({ const Value t247771 = get(self, NM(3526), SITE(160814)); invoke(t247771, NM(3808), SITE(160815), nullptr, uint32_t(0)); }), NM(1865), SITE(160816)), Value(0.05), 1) ? TX(14254) : TX(14255)), TX(2786)}));
}
{
Value w_98593 = ({ const Value t247776 = ({ const bool t247772 = !truthy(get(self, NM(924), SITE(160817))); !t247772 ? Value(t247772) : get(self, NM(119), SITE(160818)); }); !truthy(t247776) ? t247776 : ({ const Value t247774 = get(get(({ const Value t247773[] = {get(self, NM(119), SITE(160819))}; call(G.liveOf_1737, undefined, t247773, uint32_t(1)); }), NM(586), SITE(160820)), NM(552), SITE(160821)); ({ const Value t247775[] = {d_98581, (truthy(get(self, NM(1700), SITE(160823))) ? (truthy(get(self, NM(2404), SITE(160822))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247774, NM(1515), SITE(160824), t247775, uint32_t(2)); }); }); });
if (truthy(w_98593)) {
return w_98593;
}
}
bool rest5_98587 = equal(({ Value t247778; t247778 = ({ const Value t247779 = get(f3_98580, NM(522), SITE(160825)); if (t247779.none()) goto L247777; get(t247779, NM(56), SITE(160826)); }); L247777: t247778; }), TX(41)); bool low__98588 = less(get(t_98579, NM(2389), SITE(160827)), Value(30.0), 0);
if (truthy(get(self, NM(924), SITE(160828)))) {
return (equal(get(get(self, NM(924), SITE(160834)), NM(56), SITE(160835)), TX(1163)) ? listed({TX(14256), TX(2)}) : (truthy(get(get(self, NM(924), SITE(160832)), NM(961), SITE(160833))) ? listed({glue({TX(14257), (truthy(get(({ const Value t247780 = get(self, NM(3526), SITE(160829)); invoke(t247780, NM(3808), SITE(160830), nullptr, uint32_t(0)); }), NM(1747), SITE(160831))) ? TX(1226) : TX(2525))}), TX(2)}) : listed({TX(14258), TX(2786)})));
}
if ((rest5_98587 && !equal(get(f3_98580, NM(520), SITE(160836)), TX(203)))) {
{
if (equal(get(f3_98580, NM(520), SITE(160837)), TX(41))) {
return listed({TX(14259), TX(2786)});
}
if (equal(get(f3_98580, NM(520), SITE(160838)), TX(26))) {
return ((less(get(f3_98580, NM(3787), SITE(160843)), Value((-3.0)), 0) && less(get(t_98579, NM(1829), SITE(160844)), Value(12.0), 1)) ? null : (less(get(f3_98580, NM(3787), SITE(160842)), Value(0.0), 1) ? listed({glue({TX(14260), f17416(get(f3_98580, NM(3787), SITE(160839)))}), TX(2786)}) : (less(get(f3_98580, NM(3787), SITE(160841)), Value((-3.0)), 0) ? listed({glue({TX(14261), f17416(get(f3_98580, NM(3787), SITE(160840))), TX(14262)}), TX(4967)}) : listed({TX(14263), TX(2786)}))));
}
if (equal(get(f3_98580, NM(520), SITE(160845)), TX(2748))) {
return listed({TX(14243), TX(2786)});
}
if ((equal(get(f3_98580, NM(520), SITE(160846)), TX(13965)) && less(get(t_98579, NM(1829), SITE(160847)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247781 = get(self, NM(3526), SITE(160848)); invoke(t247781, NM(3808), SITE(160849), nullptr, uint32_t(0)); }), NM(1747), SITE(160850))) ? TX(14264) : TX(14265)), TX(2)});
}
if (truthy(({ const Value t247782 = get(get(self, NM(883), SITE(160851)), NM(431), SITE(160852)); truthy(t247782) ? t247782 : Value(less(get(f3_98580, NM(3787), SITE(160853)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(883), SITE(160854)), NM(363), SITE(160855)))) {
return null;
}
if ((((less(get(t_98579, NM(2379), SITE(160856)), Value(0.0), 1) && !low__98588) && !truthy(({ Value t247784; t247784 = ({ const Value t247785 = get(get(self, NM(119), SITE(160857)), NM(1390), SITE(160858)); if (t247785.none()) goto L247783; ({ const Value t247786[] = {get(self, NM(1754), SITE(160859)), d_98581}; invoke(t247785, NM(1515), SITE(160860), t247786, uint32_t(2)); }); }); L247783: t247784; }))) && (equal(get(f3_98580, NM(520), SITE(160861)), TX(205)) || equal(get(f3_98580, NM(520), SITE(160862)), TX(206))))) {
return listed({glue({TX(14266), (less(get(f3_98580, NM(3787), SITE(160864)), Value(15.0), 0) ? TX(4539) : f17415(get(f3_98580, NM(3787), SITE(160863)))), TX(14267)}), TX(2)});
}
}
}
if ((rest5_98587 && !equal(get(f3_98580, NM(520), SITE(160865)), TX(203)))) {
{
if (less(get(t_98579, NM(2379), SITE(160866)), Value(0.0), 2)) {
return (less(get(t_98579, NM(1829), SITE(160867)), Value(2.0), 0) ? listed({TX(14268), TX(2754)}) : listed({TX(14269), TX(2754)}));
}
Value h4_98594 = ({ Value t247788; t247788 = ({ const Value t247789 = get(get(self, NM(119), SITE(160868)), NM(1390), SITE(160869)); if (t247789.none()) goto L247787; ({ const Value t247790[] = {get(self, NM(1754), SITE(160870)), d_98581}; invoke(t247789, NM(1515), SITE(160871), t247790, uint32_t(2)); }); }); L247787: t247788; });
if (truthy(h4_98594)) {
return h4_98594;
}
if (low__98588) {
return ({ const Value t247791 = self; ({ const Value t247792[] = {d_98581}; invoke(t247791, NM(3825), SITE(160872), t247792, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247794 = ({ const Value t247793 = get(get(self, NM(883), SITE(160873)), NM(363), SITE(160874)); !truthy(t247793) ? t247793 : Value(!truthy(get(get(self, NM(883), SITE(160875)), NM(431), SITE(160876)))); }); !truthy(t247794) ? t247794 : Value((equal(get(f3_98580, NM(520), SITE(160877)), TX(205)) || equal(get(f3_98580, NM(520), SITE(160878)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98580, NM(520), SITE(160879)), TX(656))) {
return listed({TX(14270), TX(2786)});
}
if (truthy(({ const Value t247800 = ({ const bool t247795 = equal(get(f3_98580, NM(520), SITE(160880)), TX(26)); !t247795 ? Value(t247795) : get(get(self, NM(883), SITE(160881)), NM(431), SITE(160882)); }); !truthy(t247800) ? t247800 : ({ Value t247797; t247797 = ({ const Value t247799 = get(({ const Value t247798 = get(self, NM(3526), SITE(160883)); invoke(t247798, NM(3808), SITE(160884), nullptr, uint32_t(0)); }), NM(2327), SITE(160885)); if (t247799.none()) goto L247796; get(t247799, NM(883), SITE(160886)); }); L247796: t247797; }); }))) {
return (less(get(f3_98580, NM(3787), SITE(160890)), Value(1.5), 1) ? listed({glue({TX(14271), n3_98583, TX(3474), f17416(get(f3_98580, NM(3787), SITE(160887)))}), TX(2786)}) : (less(get(f3_98580, NM(3787), SITE(160889)), Value((-1.5)), 0) ? listed({glue({TX(14261), f17416(get(f3_98580, NM(3787), SITE(160888))), TX(14272), n3_98583}), TX(4967)}) : listed({glue({TX(14273), n3_98583}), TX(2786)})));
}
if (equal(get(f3_98580, NM(520), SITE(160891)), TX(2748))) {
return listed({TX(14244), TX(2786)});
}
if (truthy(({ const bool t247802 = equal(get(f3_98580, NM(520), SITE(160892)), TX(658)); t247802 ? Value(t247802) : ({ const bool t247801 = equal(get(f3_98580, NM(520), SITE(160893)), TX(204)); !t247801 ? Value(t247801) : get(self, NM(3805), SITE(160894)); }); }))) {
return listed({TX(14274), TX(2786)});
}
double flown_98589 = ({ Value t247806 = ({ const Value t247803 = get(self, NM(2101), SITE(160895)); truthy(t247803) ? t247803 : Value(0.0); }); Jmin(num(t247806), ({ Value t247805 = get(t_98579, NM(2379), SITE(160896)); (num(t247805) - num(({ const Value t247804 = get(self, NM(2748), SITE(160897)); !t247804.none() ? t247804 : get(t_98579, NM(2379), SITE(160898)); }))); })); });
if (truthy(({ const bool t247808 = equal(get(f3_98580, NM(520), SITE(160899)), TX(657)); t247808 ? Value(t247808) : ({ const bool t247807 = equal(get(f3_98580, NM(520), SITE(160900)), TX(204)); !t247807 ? Value(t247807) : get(get(self, NM(883), SITE(160901)), NM(431), SITE(160902)); }); }))) {
return ((flown_98589 < 1.0) ? listed({TX(5049), TX(2786)}) : listed({glue({({ const Value t247809 = G.U_21; ({ const Value t247810[] = {TX(4988), Value(flown_98589)}; invoke(t247809, NM(77), SITE(160903), t247810, uint32_t(2)); }); }), TX(13818)}), TX(2786)}));
}
if ((equal(get(f3_98580, NM(520), SITE(160904)), TX(13965)) && less(get(t_98579, NM(1829), SITE(160905)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247811 = get(self, NM(3526), SITE(160906)); invoke(t247811, NM(3808), SITE(160907), nullptr, uint32_t(0)); }), NM(1747), SITE(160908))) ? TX(14264) : TX(14265)), TX(2)});
}
if (less(get(t_98579, NM(2379), SITE(160909)), Value(0.0), 2)) {
return (less(get(t_98579, NM(1829), SITE(160910)), Value(2.0), 0) ? listed({TX(14268), TX(2754)}) : listed({TX(14269), TX(2754)}));
}
{
Value h4_98595 = ({ Value t247813; t247813 = ({ const Value t247814 = get(get(self, NM(119), SITE(160911)), NM(1390), SITE(160912)); if (t247814.none()) goto L247812; ({ const Value t247815[] = {get(self, NM(1754), SITE(160913)), d_98581}; invoke(t247814, NM(1515), SITE(160914), t247815, uint32_t(2)); }); }); L247812: t247813; });
if (truthy(h4_98595)) {
return h4_98595;
}
Value l_98596 = ({ Value t247817; t247817 = ({ const Value t247818 = get(get(self, NM(119), SITE(160915)), NM(78), SITE(160916)); const Value t247819 = get(t247818, NM(3826), SITE(160917)); if (t247819.none()) goto L247816; ({ const Value t247820[] = {get(self, NM(119), SITE(160918)), get(self, NM(1754), SITE(160919))}; call(t247819, t247818, t247820, uint32_t(2)); }); }); L247816: t247817; });
if (truthy(l_98596)) {
return listed({l_98596, TX(2)});
}
}
if (full_98582) {
return null;
}
bool low9_98590 = less(get(t_98579, NM(2389), SITE(160920)), Value(30.0), 0);
if (truthy(({ const Value t247825 = ({ Value t247822; t247822 = ({ const Value t247824 = get(({ const Value t247823 = get(self, NM(3526), SITE(160921)); invoke(t247823, NM(3808), SITE(160922), nullptr, uint32_t(0)); }), NM(2327), SITE(160923)); if (t247824.none()) goto L247821; get(t247824, NM(883), SITE(160924)); }); L247821: t247822; }); !truthy(t247825) ? t247825 : Value((equal(get(f3_98580, NM(520), SITE(160925)), TX(205)) || equal(get(f3_98580, NM(520), SITE(160926)), TX(206)))); }))) {
return listed({glue({TX(14275), (less(get(f3_98580, NM(3787), SITE(160928)), Value(15.0), 0) ? TX(4539) : f17415(get(f3_98580, NM(3787), SITE(160927)))), TX(14276), (truthy(get(self, NM(1700), SITE(160930))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160929))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98590 ? TX(4967) : TX(2))});
}
if (((equal(get(f3_98580, NM(520), SITE(160931)), TX(205)) || equal(get(f3_98580, NM(520), SITE(160932)), TX(26))) || equal(get(f3_98580, NM(520), SITE(160933)), TX(204)))) {
return (truthy(get(get(self, NM(883), SITE(160939)), NM(431), SITE(160940))) ? (full_98582 ? null : listed({TX(14244), TX(2786)})) : (equal(get(f3_98580, NM(520), SITE(160938)), TX(205)) ? listed({glue({TX(14275), (less(get(f3_98580, NM(3787), SITE(160935)), Value(15.0), 0) ? TX(4539) : f17415(get(f3_98580, NM(3787), SITE(160934)))), TX(14276), (truthy(get(self, NM(1700), SITE(160937))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160936))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98590 ? TX(4967) : TX(2))}) : null));
}
if (equal(get(f3_98580, NM(520), SITE(160941)), TX(206))) {
return listed({glue({TX(14275), (less(get(f3_98580, NM(3787), SITE(160943)), Value(15.0), 0) ? TX(4539) : f17415(get(f3_98580, NM(3787), SITE(160942)))), TX(14276), (truthy(get(self, NM(1700), SITE(160945))) ? glue({TX(14277), (truthy(get(self, NM(2404), SITE(160944))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98590 ? TX(4967) : TX(2))});
}
if (low9_98590) {
return ({ const Value t247826 = self; ({ const Value t247827[] = {d_98581}; invoke(t247826, NM(3825), SITE(160946), t247827, uint32_t(1)); }); });
}
return null;
}
// ask 151535
Value w17562(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8781), TX(14423), TX(14424)}), listed({TX(14425), TX(14426), TX(14427)})})});
}
// function 152358
Value w17819(const Call& c) { (void)c;     Value x_99306 = c[0]; 
return Value((less(get(x_99306, NM(115), SITE(162666)), Value(2.0), 1) && less(get(x_99306, NM(115), SITE(162667)), Value(18.0), 0)));
}
// shuffle 152597
Value w17838(const Call& c) { (void)c;     Value s2_99337 = c[0]; Value a2_99338 = c[1]; 
Value o_99339 = ({ Arr* t249417 = array(1); spread(t249417, a2_99338); Value{t249417}; });
{ double i_99340 = (num(lengthOf(o_99339, SITE(162684))) - 1.0);
for (; (i_99340 > 0.0); (i_99340 = (i_99340 - 1.0))) {
{
double j_99341 = std::floor(({ double t249419 = f4967(s2_99337); (t249419 * (i_99340 + 1.0)); }));
(void)({ const Value t249420 = listed({element(o_99339, j_99341), element(o_99339, i_99340)}); const Value t249421 = listOf(t249420); ({ const Value t249422 = element(t249421, 0.0); put(o_99339, Value(i_99340), t249422); t249422; }); ({ const Value t249423 = element(t249421, 1.0); put(o_99339, Value(j_99341), t249423); t249423; }); t249420; });
}
} }
return o_99339;
}
// ride4 152699
Value w17850(const Call& c) { Globals& G = *now_; (void)c;     Value i_99372 = c[0]; 
return ({ const Value t249457 = ({ Value t249456 = made(SHAPE(774), {TX(1226), TX(1285)}); element(t249456, ({ const Value t249455[] = {i_99372}; call(G.kindOf6_4623, undefined, t249455, uint32_t(1)); })); }); truthy(t249457) ? t249457 : TX(2525); });
}
// function 152744
Value w17860(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99386 = c.fn->held_()[0];  Value f3_99387 = c[0]; 
return Value((((!equal(f3_99387, TX(3218)) && !truthy(({ const Value t249487 = ({ const Value t249486 = get(element(G.FAULTS_4632, f3_99387), NM(950), SITE(162710)); truthy(t249486) ? t249486 : Value(array()); }); ({ const Value t249488[] = {({ const Value t249489[] = {i_99386, f3_99387}; call(G.whose_4633, undefined, t249489, uint32_t(2)); })}; invoke(t249487, NM(277), SITE(162711), t249488, uint32_t(1)); }); }))) && !truthy(({ const Value t249493 = get(element(G.FAULTS_4632, f3_99387), NM(295), SITE(162712)); !truthy(t249493) ? t249493 : Value(!truthy(({ const Value t249490 = get(element(G.FAULTS_4632, f3_99387), NM(295), SITE(162713)); ({ const Value t249491[] = {({ const Value t249492[] = {i_99386, f3_99387}; call(G.whose_4633, undefined, t249492, uint32_t(2)); })}; invoke(t249490, NM(277), SITE(162714), t249491, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4632, f3_99387), NM(1785), SITE(162715)), TX(2752)) && !truthy(get(element(G.CARS4_4610, i_99386), NM(1917), SITE(162716))))));
}
// function 152847
Value w17874(const Call& c) { (void)c;     Value o_99409 = c[0]; const Value t249530 = listOf(c[1]); Value k_99410 = element(t249530, 0.0); Value v_99411 = element(t249530, 1.0); 
return ({ ({ const Value t249532 = add(({ const Value t249531 = element(o_99409, k_99410); truthy(t249531) ? t249531 : Value(0.0); }), v_99411); put(o_99409, k_99410, t249532); t249532; }); (o_99409); });
}
// function 152847
Value w17875(const Call& c) { (void)c;     Value x_99412 = c[0]; 
return element(x_99412, 1.0);
}
// newPrice 152911
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99448 = c[0]; Value i_99449 = c[1]; 
return ({ const Value t249582[] = {Value((num(({ Value t249585 = ({ Value t249584 = get(element(G.CARS4_4610, i_99449), NM(2015), SITE(162777)); add(t249584, Value((0.14 * num(({ Value t249583 = get(element(G.CARS4_4610, i_99449), NM(1915), SITE(162778)); add(t249583, get(element(G.CARS4_4610, i_99449), NM(82), SITE(162779))); }))))); }); add(t249585, Value((0.2 * num(get(element(G.CARS4_4610, i_99449), NM(2016), SITE(162780)))))); })) * 1.28))}; call(G.round52_4600, undefined, t249582, uint32_t(1)); });
}
// bodyBill 152924
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value i_99451 = c[0]; Value points_99452 = c[1]; 
return Value(Jmax(120.0, (((num(points_99452) * ({ Value t249590 = get(element(G.CARS4_4610, i_99451), NM(2015), SITE(162784)); (num(t249590) - num(get(element(G.CARS4_4610, i_99451), NM(2011), SITE(162785)))); })) / 55.0) * 1.9)));
}
// builtHorn 153078
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value i_99549 = c[0]; 
return made(SHAPE(700), {(truthy(({ Value t249773; t249773 = ({ const Value t249774 = element(G.BUILT_4724, i_99549); if (t249774.none()) goto L249772; get(t249774, NM(115), SITE(162911)); }); L249772: t249773; })) ? ({ const Value t249771 = ({ Value t249768; t249768 = ({ const Value t249770 = ({ const Value t249769[] = {get(element(G.BUILT_4724, i_99549), NM(115), SITE(162909))}; call(G.hornAt_4726, undefined, t249769, uint32_t(1)); }); if (t249770.none()) goto L249767; get(t249770, NM(64), SITE(162910)); }); L249767: t249768; }); truthy(t249771) ? t249771 : TX(15356); }) : (truthy(element(G.BUILT_4724, i_99549)) ? TX(203) : TX(15356))), ({ const Value t249778 = ({ Value t249776; t249776 = ({ const Value t249777 = element(G.BUILT_4724, i_99549); if (t249777.none()) goto L249775; get(t249777, NM(37), SITE(162912)); }); L249775: t249776; }); truthy(t249778) ? t249778 : TX(15357); })});
}
// ofWorth 153096
Value w17950(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99559 = c[0]; Value k_99560 = c[1]; 
return ({ const Value t249798[] = {Value((f4983(car3_99559) * num(k_99560)))}; call(G.round52_4600, undefined, t249798, uint32_t(1)); });
}
// text 153527
Value w18030(const Call& c) { (void)c;      
return TX(15398);
}
// ok 153529
Value w18034(const Call& c) { (void)c;     Value s2_99665 = c[0]; 
return ({ const Value t249996 = get(s2_99665, NM(1391), SITE(163085)); ({ const Value t249997[] = {Value(function(w18035, "", 1, {s2_99665}, 2))}; invoke(t249996, NM(55), SITE(163086), t249997, uint32_t(1)); }); });
}
// title 153530
Value w18039(const Call& c) { (void)c;      
return TX(15403);
}
// function 153537
Value w18068(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99683 = c.fn->held_()[0];  Value c2_99684 = c[0]; 
return ({ const Value t250038 = ({ const Value t250035[] = {s2_99683, c2_99684}; call(G.fit_4778, undefined, t250035, uint32_t(2)); }); !truthy(t250038) ? t250038 : ({ const Value t250036 = get(c2_99684, NM(1911), SITE(163125)); ({ const Value t250037[] = {Value(function(w18069, "", 1, {}, 2))}; invoke(t250036, NM(55), SITE(163126), t250037, uint32_t(1)); }); }); });
}
// stage 154385
Value w18174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99965 = c[0]; Value v_99966 = c[1]; 
Value e_99967 = get(s2_99965, NM(2034), SITE(163984));
(void)({ const Value t251195[] = {({ const Value t251196 = e_99967; !truthy(t251196) ? t251196 : Value(equal(get(e_99967, NM(1755), SITE(163985)), TX(3316))); }), TX(15470)}; call(G.need2_4786, undefined, t251195, uint32_t(2)); });
if (truthy(({ const bool t251197 = !looseEqual(v_99966, null); !t251197 ? Value(t251197) : get(e_99967, NM(2052), SITE(163986)); }))) {
(void)({ const Value t251198 = G.A2_4790; ({ const Value t251199[] = {s2_99965, v_99966}; invoke(t251198, NM(2053), SITE(163987), t251199, uint32_t(2)); }); });
}
(void)({ const Value t251200 = TX(3025); set(e_99967, NM(1019), t251200, SITE(163988)); t251200; });
(void)({ const Value t251201 = TX(512); set(e_99967, NM(1755), t251201, SITE(163989)); t251201; });
return undefined;
}
// function 155614
Value w18277(const Call& c) { (void)c;     Value m3_100177 = c[0]; 
return ({ const bool t251721 = !truthy(get(m3_100177, NM(854), SITE(164523))); t251721 ? Value(t251721) : ({ const Value t251719 = regex(TX(15738), ""); ({ const Value t251720[] = {get(m3_100177, NM(854), SITE(164524))}; invoke(t251719, NM(210), SITE(164525), t251720, uint32_t(1)); }); }); });
}
// function 155690
Value w18312(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100258 = c.fn->held_()[0];  Value x_100260 = c[0]; 
return ({ const Value t252167 = get(({ Value t252166 = G.FAULTS_4632; element(t252166, get(x_100260, NM(181), SITE(164971))); }), NM(907), SITE(164972)); ({ const Value t252168[] = {k_100258}; invoke(t252167, NM(277), SITE(164973), t252168, uint32_t(1)); }); });
}
// function 155694
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     const Value t252214 = listOf(c[0]); Value k_100263 = element(t252214, 0.0); Value v_100264 = element(t252214, 1.0); 
return listed({({ const Value t252215[] = {k_100263}; call(G.cap3_4673, undefined, t252215, uint32_t(1)); }), ({ const Value t252216[] = {v_100264}; call(G.plus_4678, undefined, t252216, uint32_t(1)); })});
}
// function 155731
Value w18357(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100287 = c.fn->held_()[0]; const Value c2_100290 = c.fn->held_()[1]; const Value m3_100335 = c.fn->held_()[2];  Value h4_100336 = c[0]; 
Value q2_100337 = ({ const Value t252606[] = {s2_100287, c2_100290, h4_100336}; call(G.mixJob_4794, undefined, t252606, uint32_t(3)); });
return ({ const Value t252607[] = {glue({({ const Value t252608[] = {m3_100335}; call(G.cap3_4673, undefined, t252608, uint32_t(1)); }), TX(3538), (equal(h4_100336, TX(2880)) ? TX(16026) : element(({ const Value t252609 = get(element(G.HANDS_4644, h4_100336), NM(64), SITE(165396)); ({ const Value t252610[] = {TX(197)}; invoke(t252609, NM(20), SITE(165397), t252610, uint32_t(1)); }); }), 0.0))}), listed({TX(4533), get(c2_100290, NM(49), SITE(165398)), m3_100335, h4_100336}), made(SHAPE(716), {get(q2_100337, NM(525), SITE(165399)), Value((equal(h4_100336, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252612 = glue({(equal(m3_100335, TX(14572)) ? glue({TX(2827), ({ const Value t252611[] = {Value((f4984(c2_100290, undefined, undefined) * 0.006))}; call(G.sec5_4601, undefined, t252611, uint32_t(1)); }), TX(16027)}) : TX(16028)), TX(197), (equal(h4_100336, TX(2880)) ? (truthy(get(c2_100290, NM(1922), SITE(165401))) ? TX(16029) : glue({TX(16030), Value(Jround((num(get(q2_100337, NM(916), SITE(165400))) * 100.0))), TX(16031)})) : TX(2))}); invoke(t252612, NM(1056), SITE(165402), nullptr, uint32_t(0)); }), (truthy(({ const Value t252618[] = {s2_100287, c2_100290}; call(G.ready6_4711, undefined, t252618, uint32_t(2)); })) ? (truthy(({ const Value t252617 = ({ const bool t252616 = equal(({ Value t252614; t252614 = ({ const Value t252615 = get(c2_100290, NM(588), SITE(165403)); if (t252615.none()) goto L252613; get(t252615, NM(135), SITE(165404)); }); L252613: t252614; }), m3_100335); !t252616 ? Value(t252616) : get(get(c2_100290, NM(588), SITE(165405)), NM(1215), SITE(165406)); }); !truthy(t252617) ? t252617 : get(get(c2_100290, NM(588), SITE(165407)), NM(2341), SITE(165408)); })) ? TX(15511) : TX(2)) : TX(3093))})}; call(G.ch_4856, undefined, t252607, uint32_t(3)); });
}
// bank 155792
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100405 = c[0]; 
Value bad_100406 = ({ const Value t252859[] = {s2_100405}; call(G.hopeless_4797, undefined, t252859, uint32_t(1)); });
return made(SHAPE(2550), {TX(3023), TX(3653), glue({(truthy(get(s2_100405, NM(1959), SITE(165688))) ? glue({TX(16111), ({ const Value t252860[] = {get(get(s2_100405, NM(1959), SITE(165684)), NM(12), SITE(165685))}; call(G.money_4599, undefined, t252860, uint32_t(1)); }), TX(16112), ({ const Value t252861[] = {({ const Value t252862[] = {get(s2_100405, NM(1959), SITE(165686))}; call(G.weekly_4801, undefined, t252862, uint32_t(1)); })}; call(G.money_4599, undefined, t252861, uint32_t(1)); }), TX(16113)}) : (less(get(s2_100405, NM(885), SITE(165687)), Value(0.0), 0) ? TX(16114) : TX(16115)))}), G.SCREENS_4859, ({ Arr* t252863 = array(3); spread(t252863, ({ const Value t252864[] = {s2_100405}; call(G.base9_4860, undefined, t252864, uint32_t(1)); })); t252863->push(listed({TX(16116), ({ const Value t252865[] = {({ const Value t252866[] = {({ const Value t252867 = get(s2_100405, NM(1391), SITE(165689)); ({ const Value t252868[] = {Value(function(w18395, "", 1, {s2_100405}, 2))}; invoke(t252867, NM(16), SITE(165690), t252868, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252866, uint32_t(1)); })}; call(G.money_4599, undefined, t252865, uint32_t(1)); })})); spread(t252863, ({ const Value t252873 = ({ const Value t252871 = ({ const Value t252869 = global(NM(50), SITE(165691)); ({ const Value t252870[] = {get(s2_100405, NM(1948), SITE(165692))}; invoke(t252869, NM(51), SITE(165693), t252870, uint32_t(1)); }); }); ({ const Value t252872[] = {Value(function(w18396, "", 1, {}, 2))}; invoke(t252871, NM(52), SITE(165694), t252872, uint32_t(1)); }); }); ({ const Value t252874[] = {Value(function(w18397, "", 1, {}, 2))}; invoke(t252873, NM(16), SITE(165695), t252874, uint32_t(1)); }); })); Value{t252863}; }), listed({made(SHAPE(708), {TX(16117), (less(get(s2_100405, NM(885), SITE(165696)), Value(0.0), 0) ? TX(16118) : TX(2)), ({ Arr* t252875 = array(4); spread(t252875, (less(get(s2_100405, NM(885), SITE(165701)), Value(0.0), 0) ? listed({({ const Value t252876[] = {TX(16119), listed({TX(16120)}), made(SHAPE(2551), {Value(((-num(get(s2_100405, NM(885), SITE(165697)))) + 500.0)), glue({TX(16121), ({ const Value t252877[] = {({ Value t252882 = ({ const Value t252881 = ({ Value t252879; t252879 = ({ const Value t252880 = get(s2_100405, NM(1959), SITE(165698)); if (t252880.none()) goto L252878; get(t252880, NM(12), SITE(165699)); }); L252878: t252879; }); truthy(t252881) ? t252881 : Value(0.0); }); add(t252882, Value((((-num(get(s2_100405, NM(885), SITE(165700)))) + 500.0) * 1.12))); })}; call(G.money_4599, undefined, t252877, uint32_t(1)); }), TX(2801)}), Value(true)})}; call(G.ch_4856, undefined, t252876, uint32_t(3)); })}) : Value(array()))); spread(t252875, (truthy(({ const Value t252889 = get(s2_100405, NM(1959), SITE(165707)); !truthy(t252889) ? t252889 : Value(less(get(s2_100405, NM(885), SITE(165708)), Value(0.0), 1)); })) ? ({ const Value t252887 = ({ const Value t252885 = ({ Arr* t252883 = array(1); spread(t252883, ({ const Value t252884[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_100405, NM(1959), SITE(165702)), NM(12), SITE(165703)))))})}; construct(global(NM(454), SITE(165704)), t252884, uint32_t(1)); })); Value{t252883}; }); ({ const Value t252886[] = {Value(function(w18398, "", 1, {s2_100405}, 2))}; invoke(t252885, NM(52), SITE(165705), t252886, uint32_t(1)); }); }); ({ const Value t252888[] = {Value(function(w18399, "", 1, {s2_100405}, 2))}; invoke(t252887, NM(16), SITE(165706), t252888, uint32_t(1)); }); }) : Value(array()))); spread(t252875, (truthy(({ const Value t252893 = get(s2_100405, NM(1959), SITE(165710)); truthy(t252893) ? t252893 : Value(less(get(s2_100405, NM(885), SITE(165711)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t252891 = ({ const Value t252890[] = {s2_100405}; call(G.loanSizes_4802, undefined, t252890, uint32_t(1)); }); ({ const Value t252892[] = {Value(function(w18400, "", 1, {s2_100405}, 2))}; invoke(t252891, NM(16), SITE(165709), t252892, uint32_t(1)); }); }))); spread(t252875, (truthy(bad_100406) ? listed({({ const Value t252894[] = {TX(16122), listed({TX(2959)}), made(SHAPE(710), {TX(16123)})}; call(G.ch_4856, undefined, t252894, uint32_t(3)); })}) : Value(array()))); Value{t252875}; })}), made(SHAPE(708), {TX(16124), glue({(({ Value t252896 = get(s2_100405, NM(2029), SITE(165716)); less(t252896, ({ const Value t252895[] = {s2_100405}; call(G.stamp2_4713, undefined, t252895, uint32_t(1)); }), 1); }) ? TX(16125) : (truthy(get(s2_100405, NM(2027), SITE(165715))) ? glue({get(s2_100405, NM(2028), SITE(165712)), TX(16126), (less(get(s2_100405, NM(2028), SITE(165713)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16127), Value(Jround(((Jpow(1.45, num(get(s2_100405, NM(2027), SITE(165714)))) - 1.0) * 100.0))), TX(16128)}) : TX(16129)))}), Value(array())}), made(SHAPE(733), {Value(1.0), TX(16130), ({ Value t252897 = G.LEVELNAME_4654; element(t252897, get(s2_100405, NM(422), SITE(165717))); }), TX(16131), ({ const Value t252898 = G.LEVELNAME_4654; ({ const Value t252899[] = {Value(function(w18401, "", 2, {s2_100405}, 2))}; invoke(t252898, NM(16), SITE(165718), t252899, uint32_t(1)); }); })})})});
}
// land 155902
Value w18432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100476 = ({ Value t253046; t253046 = ({ const Value t253048 = get(({ const Value t253047 = get(self, NM(3526), SITE(165875)); invoke(t253047, NM(3519), SITE(165876), nullptr, uint32_t(0)); }), NM(179), SITE(165877)); if (t253048.none()) goto L253045; get(t253048, NM(78), SITE(165878)); }); L253045: t253046; }); Value l_100477 = ({ const Value t253051 = element(G.LANDS6_4869, v_100476); truthy(t253051) ? t253051 : ({ const Value t253049 = G.LANDS6_4869; ({ const Value t253050[] = {Value(function(w18433, "", 1, {v_100476}, 2))}; invoke(t253049, NM(355), SITE(165879), t253050, uint32_t(1)); }); }); });
return ({ const Value t253052[] = {({ const Value t253056 = ({ Value t253054; t253054 = ({ const Value t253055 = l_100477; if (t253055.none()) goto L253053; get(t253055, NM(49), SITE(165880)); }); L253053: t253054; }); !t253056.none() ? t253056 : v_100476; })}; call(G.landOf3_4746, undefined, t253052, uint32_t(1)); });
}
// function 156803
Value w18525(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100688 = c[0]; 
double a2_100689 = ({ double t253656 = (std::sin((num(get(c2_100688, NM(122), SITE(166659))) * 1.1)) * 0.05); (t253656 + (({ Value t253655 = ({ const Value t253654 = get(get(c2_100688, NM(77), SITE(166660)), NM(1702), SITE(166661)); truthy(t253654) ? t253654 : Value(0.0); }); (num(t253655) * std::sin((num(get(c2_100688, NM(122), SITE(166662))) * 5.0))); }) * 0.4)); }); double L3_100690 = 1.05; double top2_100691 = Jmax(0.0, ({ Value t253658 = get(get(c2_100688, NM(2205), SITE(166663)), NM(88), SITE(166664)); (num(t253658) - ({ double t253657 = G.HIGH5_4890; (t253657 * num(get(get(c2_100688, NM(2205), SITE(166665)), NM(135), SITE(166666)))); })); })); Value X02_100692 = ({ const Value t253659 = c2_100688; ({ const Value t253660[] = {get(get(c2_100688, NM(633), SITE(166667)), NM(1547), SITE(166668))}; invoke(t253659, NM(83), SITE(166669), t253660, uint32_t(1)); }); });
(void)({ const Value t253661 = get(c2_100688, NM(221), SITE(166670)); ({ const Value t253662[] = {X02_100692, Value(top2_100691), Value(function(w18526, "", 1, {Value(L3_100690), c2_100688, Value(a2_100689)}, 2))}; invoke(t253661, NM(53), SITE(166671), t253662, uint32_t(3)); }); });
(void)({ Value t253665 = get(c2_100688, NM(77), SITE(166678)); ({ const Value t253664 = listed({add(get(get(c2_100688, NM(633), SITE(166672)), NM(1547), SITE(166673)), Value((std::sin(a2_100689) * 1.2))), Value(((({ double t253663 = (num(get(get(c2_100688, NM(2205), SITE(166674)), NM(88), SITE(166675))) - top2_100691); (t253663 / num(get(get(c2_100688, NM(2205), SITE(166676)), NM(135), SITE(166677)))); }) - L3_100690) - 0.2))}); set(t253665, NM(3919), t253664, SITE(166679)); t253664; }); });
return undefined;
}
// constructor 156850
Value w18540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253699 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1146), t253699, SITE(166719)); t253699; });
(void)({ Value t253702 = get(self, NM(1146), SITE(166722)); ({ const bool t253701 = ({ const bool t253700 = true; set(get(self, NM(1146), SITE(166720)), NM(1199), Value(t253700), SITE(166721)); t253700; }); set(t253702, NM(872), Value(t253701), SITE(166723)); t253701; }); });
return self;
}
// blow2 157365
Value w18597(const Call& c) { (void)c;     Value t_100914 = c[0]; Value hits2_100915 = c[1]; Value a2_100916 = c[2]; 
return Value((num(a2_100916) * num(({ const Value t254233 = global(NM(14), SITE(167222)); ({ Arr* t254234 = array(2); t254234->push(Value(1.0)); spread(t254234, ({ const Value t254235 = hits2_100915; ({ const Value t254236[] = {Value(function(w18598, "", 1, {t_100914}, 2))}; invoke(t254235, NM(16), SITE(167223), t254236, uint32_t(1)); }); })); const Value t254234r = invoke(t254233, NM(287), SITE(167224), t254234->a, uint32_t(t254234->n)); keep(t254234); t254234r; }); }))));
}
// weeks2 159899
Value w18969(const Call& c) { (void)c;     Value q2_101692 = c[0]; Value s2_101693 = c[1]; Value L3_101694 = c[2]; 
return made(SHAPE(2596), {Value(Jmod((std::floor((((num(({ const Value t256313 = get(q2_101692, NM(1900), SITE(168750)); truthy(t256313) ? t256313 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101693), 4.0)), Value(!(Jmod(num(s2_101693), 3.0) == 1.0))});
}
// things18 159905
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101701 = c[0]; 
Value V3_101702 = get(shop2_101701, NM(2205), SITE(168776)); Value P14_101703 = get(shop2_101701, NM(445), SITE(168777));
if (truthy(get(P14_101703, NM(924), SITE(168778)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256355[] = {get(P14_101703, NM(200), SITE(168791)), TX(4197)}; call(G.has8_5047, undefined, t256355, uint32_t(2)); })) ? made(SHAPE(2578), {TX(1334), ({ const Value t256347 = V3_101702; ({ const Value t256348[] = {Value((num(get(P14_101703, NM(128), SITE(168779))) - 1.78))}; invoke(t256347, NM(83), SITE(168780), t256348, uint32_t(1)); }); }), Value(({ Value t256350 = get(V3_101702, NM(88), SITE(168781)); (num(t256350) - ({ double t256349 = (G.HIGH8_5039 - 0.0); (t256349 * num(get(V3_101702, NM(135), SITE(168782)))); })); })), Value((1.26 * num(get(V3_101702, NM(135), SITE(168783))))), Value((0.2 * num(get(V3_101702, NM(135), SITE(168784)))))}) : made(SHAPE(2578), {TX(1334), ({ const Value t256351 = V3_101702; ({ const Value t256352[] = {Value((num(get(P14_101703, NM(257), SITE(168785))) - 0.12))}; invoke(t256351, NM(83), SITE(168786), t256352, uint32_t(1)); }); }), Value(({ Value t256354 = get(V3_101702, NM(88), SITE(168787)); (num(t256354) - ({ double t256353 = G.HIGH8_5039; (t256353 * num(get(V3_101702, NM(135), SITE(168788)))); })); })), Value((0.28 * num(get(V3_101702, NM(135), SITE(168789))))), Value((0.6 * num(get(V3_101702, NM(135), SITE(168790)))))})), made(SHAPE(2578), {TX(629), ({ const Value t256356 = V3_101702; ({ const Value t256357[] = {Value((num(get(P14_101703, NM(128), SITE(168792))) - 1.55))}; invoke(t256356, NM(83), SITE(168793), t256357, uint32_t(1)); }); }), ({ Value t256358 = get(V3_101702, NM(8), SITE(168794)); add(t256358, Value((0.14 * num(get(V3_101702, NM(135), SITE(168795)))))); }), Value((0.9 * num(get(V3_101702, NM(135), SITE(168796))))), Value((0.34 * num(get(V3_101702, NM(135), SITE(168797)))))})});
}
// play 160715
Value w19124(const Call& c) { (void)c;   const Value d_102101 = c.fn->held_()[0];  Value c2_102104 = c[0]; 
return f5631(c2_102104, d_102101);
}
// function 160908
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102150 = c[0]; 
(void)({ const Value t257598 = p2_102150; ({ const Value t257599[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16658), G.INK13_5082, Value(0.08)}; invoke(t257598, NM(126), SITE(169535), t257599, uint32_t(7)); }); });
{ double a2_102151 = (-0.76);
for (; (a2_102151 < 0.8); (void)(a2_102151 = (a2_102151 + 0.09))) {
(void)({ const Value t257601 = p2_102150; ({ const Value t257602[] = {listed({listed({Value(a2_102151), Value((-0.38))}), listed({Value(a2_102151), Value(0.32)})}), TX(16659), Value(0.02)}; invoke(t257601, NM(183), SITE(169536), t257602, uint32_t(3)); }); });
} }
(void)({ const Value t257603 = p2_102150; ({ const Value t257604[] = {Value((-0.02)), Value((-0.02)), Value(function(w19148, "", 1, {}, 2)), Value(0.06)}; invoke(t257603, NM(431), SITE(169537), t257604, uint32_t(4)); }); });
(void)({ const Value t257605 = p2_102150; ({ const Value t257606[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4443), G.INK13_5082, Value(0.02)}; invoke(t257605, NM(126), SITE(169538), t257606, uint32_t(7)); }); });
return undefined;
}
// stream5 161783
Value w19175(const Call& c) { (void)c;     Value x_102249 = c[0]; Value X_102250 = c[1]; Value Y_102251 = c[2]; Value k_102252 = c[3]; Value t_102253 = c[4]; Value high4_102254 = c[5]; 
(void)({ const Value t257732 = TX(82); set(x_102249, NM(157), t257732, SITE(169626)); t257732; });
{ double i_102255 = 0.0;
for (; (i_102255 < 26.0); (i_102255 = (i_102255 + 1.0))) {
{
const Value t257734 = listOf(f59(t_102253, Value(5.0), Value(i_102255), Value(7.0))); Value u_102256 = element(t257734, 0.0); Value r_102257 = element(t257734, 1.0); double v_102258 = (1.1 + (1.5 * num(({ const Value t257735[] = {Value(1.0)}; call(r_102257, undefined, t257735, uint32_t(1)); })))); double h4_102259 = (0.1 + (0.5 * num(({ const Value t257736[] = {Value(2.0)}; call(r_102257, undefined, t257736, uint32_t(1)); })))); double a2_102260 = ((v_102258 * num(u_102256)) * 0.75); double b_102261 = ({ double t257737 = ((h4_102259 * num(u_102256)) * 0.6); (t257737 - (((1.1 * num(u_102256)) * num(u_102256)) * 0.5)); });
if ((b_102261 < (-num(high4_102254)))) {
continue;
}
(void)({ const Value t257738 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102256)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102256)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102256))), TX(21)}); set(x_102249, NM(158), t257738, SITE(169627)); t257738; });
(void)({ const double t257739 = Jmax(1.0, (0.009 * num(k_102252))); set(x_102249, NM(162), Value(t257739), SITE(169628)); t257739; });
(void)({ const Value t257740 = x_102249; invoke(t257740, NM(159), SITE(169629), nullptr, uint32_t(0)); });
(void)({ const Value t257741 = x_102249; ({ const Value t257742[] = {add(X_102250, Value((a2_102260 * num(k_102252)))), Value((num(Y_102251) - (b_102261 * num(k_102252))))}; invoke(t257741, NM(166), SITE(169630), t257742, uint32_t(2)); }); });
(void)({ const Value t257743 = x_102249; ({ const Value t257744[] = {add(X_102250, Value(((a2_102260 + (0.09 * v_102258)) * num(k_102252)))), Value((num(Y_102251) - ((b_102261 + ((h4_102259 - (1.8 * num(u_102256))) * 0.05)) * num(k_102252))))}; invoke(t257743, NM(165), SITE(169631), t257744, uint32_t(2)); }); });
(void)({ const Value t257745 = x_102249; invoke(t257745, NM(163), SITE(169632), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on9 162182
Value w19198(const Call& c) { (void)c;     Value t_102301 = c[0]; Value a2_102302 = c[1]; Value b_102303 = c[2]; 
return Value((less(t_102301, a2_102302, 3) && less(t_102301, b_102303, 0)));
}
// function 162562
Value w19315(const Call& c) { (void)c;     Value c2_102616 = c[0]; 
return Value(!looseEqual(get(c2_102616, NM(2174), SITE(170282)), null));
}
// function 163394
Value w19414(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259492 = listOf(c[0]); Value t_102881 = element(t259492, 0.0); Value w_102882 = element(t259492, 1.0); Value when_102883 = element(t259492, 2.0); 
return listed({t_102881, w_102882, (truthy(element(G.BY_5162, when_102883)) ? when_102883 : ({ Value t259495 = ({ const Value t259494 = get(self, NM(2625), SITE(171174)); Value t259493 = get(t259494, NM(2038), SITE(171172)); if (!truthy(t259493)) { t259493 = Value(object()); set(t259494, NM(2038), t259493, SITE(171173)); } t259493; }); f5860(t259495, w_102882, when_102883, get(get(self, NM(167), SITE(171175)), NM(115), SITE(171176)), undefined); }))});
}
// hear 163499
Value w19427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102914 = c[0]; 
(void)({ const Value t259675 = dt_102914; set(self, NM(3976), t259675, SITE(171356)); t259675; });
Value h4_102915 = get(self, NM(2191), SITE(171357)); Value cues_102916 = Value(function(w19428, "cues", 4, {dt_102914, h4_102915, self}, 2)); Value r_102917 = get(self, NM(336), SITE(171358)); Value s2_102918 = get(self, NM(2111), SITE(171359));
if (truthy(r_102917)) {
(void)({ const Value t259676[] = {r_102917, Value(function(w19431, "", 0, {r_102917, self}, 2)), get(r_102917, NM(100), SITE(171360)), get(r_102917, NM(504), SITE(171361))}; call(cues_102916, undefined, t259676, uint32_t(4)); });
} else {
if (truthy(s2_102918)) {
(void)({ const Value t259677[] = {s2_102918, Value(function(w19432, "", 0, {s2_102918, self}, 2)), Value(0.0), get(s2_102918, NM(58), SITE(171362))}; call(cues_102916, undefined, t259677, uint32_t(4)); });
}
}
if (truthy(({ const bool t259678 = equal(get(self, NM(419), SITE(171363)), TX(2884)); !t259678 ? Value(t259678) : get(self, NM(179), SITE(171364)); }))) {
(void)({ Value t259680; t259680 = ({ const Value t259681 = h4_102915; const Value t259682 = get(t259681, NM(499), SITE(171365)); if (t259682.none()) goto L259679; ({ const Value t259683[] = {TX(4191), ({ const bool t259685 = !!truthy(get(self, NM(2368), SITE(171366))); !t259685 ? Value(t259685) : ({ const Value t259684[] = {get(self, NM(122), SITE(171367)), get(self, NM(179), SITE(171368))}; call(G.pumping_4896, undefined, t259684, uint32_t(2)); }); }), ({ const Value t259686 = self; ({ const Value t259687[] = {(truthy(({ Value t259693; t259693 = get(({ const Value t259694 = get(self, NM(445), SITE(171377)); if (t259694.none()) goto L259692; get(t259694, NM(53), SITE(171378)); }), NM(3977), SITE(171379)); L259692: t259693; })) ? ({ const Value t259688[] = {Value(({ Value t259691 = ({ const Value t259689 = get(self, NM(2205), SITE(171369)); ({ const Value t259690[] = {add(get(get(get(get(self, NM(445), SITE(171370)), NM(53), SITE(171371)), NM(3977), SITE(171372)), NM(7), SITE(171373)), Value(0.3))}; invoke(t259689, NM(83), SITE(171374), t259690, uint32_t(1)); }); }); (num(t259691) / num(get(get(self, NM(2205), SITE(171375)), NM(4), SITE(171376)))); }))}; call(G.clamp42_5206, undefined, t259688, uint32_t(1)); }) : Value(0.8))}; invoke(t259686, NM(2010), SITE(171380), t259687, uint32_t(1)); }); })}; call(t259682, t259681, t259683, uint32_t(3)); }); }); L259679: t259680; });
} else {
(void)({ Value t259696; t259696 = ({ const Value t259697 = h4_102915; const Value t259698 = get(t259697, NM(499), SITE(171381)); if (t259698.none()) goto L259695; ({ const Value t259699[] = {TX(4191), null}; call(t259698, t259697, t259699, uint32_t(2)); }); }); L259695: t259696; });
}
(void)({ Value t259701; t259701 = ({ const Value t259702 = h4_102915; const Value t259703 = get(t259702, NM(2411), SITE(171382)); if (t259703.none()) goto L259700; ({ const Value t259704[] = {({ const Value t259705 = listed({r_102917, s2_102918}); ({ const Value t259706[] = {global(NM(501), SITE(171383))}; invoke(t259705, NM(52), SITE(171384), t259706, uint32_t(1)); }); })}; call(t259703, t259702, t259704, uint32_t(1)); }); }); L259700: t259701; });
(void)({ const double t259707 = 0.0; set(self, NM(3976), Value(t259707), SITE(171385)); t259707; });
return undefined;
}
// function 163575
Value w19448(const Call& c) { (void)c;   const double m3_102947 = num(c.fn->held_()[0]);  Value q2_102952 = c[0]; 
return Value(less(element(q2_102952, 2.0), Value(m3_102947), 0));
}
// engine 164033
Value w19541(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103221 = c.fn->held_()[0]; const Value c2_103227 = c.fn->held_()[1];  Value on13_103237 = c[0]; 
return ({ Value t260778; t260778 = ({ const Value t260779 = get(self, NM(3526), SITE(172456)); const Value t260780 = get(t260779, NM(1968), SITE(172457)); if (t260780.none()) goto L260777; ({ const Value t260781[] = {(truthy(on13_103237) ? f5112(next3_103221, c2_103227) : null)}; call(t260780, t260779, t260781, uint32_t(1)); }); }); L260777: t260778; });
}
// function 164271
Value w19584(const Call& c) { (void)c;     Value p3_103360 = c[0]; 
(void)({ const Value t261061 = p3_103360; ({ const Value t261062[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261061, NM(112), SITE(172711), t261062, uint32_t(4)); }); });
(void)({ const Value t261063 = p3_103360; ({ const Value t261064[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261063, NM(112), SITE(172712), t261064, uint32_t(4)); }); });
return undefined;
}
// lid5 164449
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p_103426 = c[0]; Value h4_103427 = c[1]; 
(void)({ const Value t261138 = p_103426; ({ const Value t261139[] = {glue({TX(1643), Value(((-0.17) * num(h4_103427))), TX(16813), Value((0.2 * num(h4_103427))), TX(197), Value((0.17 * num(h4_103427))), TX(6691)}), TX(16814), G.INK15_5252, Value(0.006)}; invoke(t261138, NM(217), SITE(172778), t261139, uint32_t(4)); }); });
(void)({ const Value t261140 = p_103426; ({ const Value t261141[] = {Value(0.0), Value((0.14 * num(h4_103427))), Value((0.03 * num(h4_103427))), TX(16465), G.INK15_5252, Value(0.005)}; invoke(t261140, NM(112), SITE(172779), t261141, uint32_t(6)); }); });
return undefined;
}
// smoke4 164883
Value w19680(const Call& c) { Globals& G = *now_; (void)c;     Value p_103575 = c[0]; Value a2_103576 = c[1]; Value b_103577 = c[2]; Value r_103578 = c[3]; Value col_103579 = c[4]; Value al_103580 = c[5]; Value n3_103581 = c[6]; 
return ({ const Value t261594[] = {p_103575, a2_103576, b_103577, Value(function(w19681, "", 2, {r_103578, col_103579, al_103580, n3_103581}, 2))}; call(G.px2_5290, undefined, t261594, uint32_t(4)); });
}
// lamps 165209
Value w19716(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103786 = c[0]; 
Value L3_103787 = ({ const Value t262041 = G.barn_5316; ({ const Value t262042[] = {c2_103786}; invoke(t262041, NM(271), SITE(173330), t262042, uint32_t(1)); }); }); double o_103788 = (truthy(get(c2_103786, NM(101), SITE(173331))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5288, Value((1.25 * num(L3_103787)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5288, Value((0.5 * num(L3_103787)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5288, Value((0.62 * num(L3_103787)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5289, Value((0.75 * o_103788))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5289, Value((0.5 * o_103788))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103788))})});
}
// base 165451
Value w19755(const Call& c) { Globals& G = *now_; (void)c;     Value p_103945 = c[0]; Value b_103946 = c[1]; 
Value R3_103947 = ({ const Value t262447[] = {Value(59.0)}; call(G.rng7_5284, undefined, t262447, uint32_t(1)); });
(void)({ const Value t262448[] = {p_103945, b_103946}; call(G.sky_5295, undefined, t262448, uint32_t(2)); });

(void)f19756((-9.9), 5.3, 6.4, TX(16995), TX(16996), TX(16511), p_103945);
(void)f19756(4.6, 5.6, 5.9, TX(16997), TX(16998), TX(16999), p_103945);
(void)({ const Value t262449 = p_103945; ({ const Value t262450[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17000), Value(0.0)}; invoke(t262449, NM(126), SITE(173582), t262450, uint32_t(6)); }); });
{ double y_103958 = 0.1; double i_103959 = 0.0;
for (; (y_103958 < 7.6); (void)(y_103958 = (y_103958 + 0.42)), (i_103959 = (i_103959 + 1.0))) {
{
(void)({ const Value t262452 = p_103945; ({ const Value t262453[] = {listed({listed({Value((-4.6)), Value(y_103958)}), listed({Value(4.6), Value(y_103958)})}), TX(17001), Value(0.018)}; invoke(t262452, NM(183), SITE(173583), t262453, uint32_t(3)); }); });
{ double a2_103960 = ((-4.6) + (double(i32(i_103959) & i32(1.0)) * 0.5));
for (; (a2_103960 < 4.6); (void)(a2_103960 = (a2_103960 + 1.0))) {
{
(void)({ const Value t262455 = p_103945; ({ const Value t262456[] = {listed({listed({Value(a2_103960), Value(y_103958)}), listed({Value(a2_103960), Value((y_103958 + 0.42))})}), TX(17002), Value(0.014)}; invoke(t262455, NM(183), SITE(173584), t262456, uint32_t(3)); }); });
if (less(call(R3_103947, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t262457 = p_103945; ({ const Value t262458[] = {Value(a2_103960), Value(y_103958), Value(1.0), Value(0.42), (less(call(R3_103947, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17003) : TX(499)), Value(0.0)}; invoke(t262457, NM(126), SITE(173585), t262458, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t262459 = p_103945; ({ const Value t262460[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17004)}; invoke(t262459, NM(126), SITE(173586), t262460, uint32_t(5)); }); });
(void)({ const Value t262461 = p_103945; ({ const Value t262462[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17005)}; invoke(t262461, NM(126), SITE(173587), t262462, uint32_t(5)); }); });
(void)({ const Value t262463 = p_103945; ({ const Value t262464[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17005)}; invoke(t262463, NM(126), SITE(173588), t262464, uint32_t(5)); }); });
for (Walk t262465(listed({Value((-3.75)), Value(2.35)})); t262465.next();) { Value a2_103961 = t262465.now();
{
(void)({ const Value t262466 = p_103945; ({ const Value t262467[] = {Value((num(a2_103961) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17005)}; invoke(t262466, NM(126), SITE(173589), t262467, uint32_t(5)); }); });
(void)({ const Value t262468 = p_103945; ({ const Value t262469[] = {a2_103961, Value(1.08), Value(1.4), Value(1.6), TX(17006), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262468, NM(126), SITE(173590), t262469, uint32_t(8)); }); });
{ double q2_103962 = 0.2;
for (; (q2_103962 < 1.4); (void)(q2_103962 = (q2_103962 + 0.2))) {
(void)({ const Value t262471 = p_103945; ({ const Value t262472[] = {listed({listed({add(a2_103961, Value(q2_103962)), Value(1.08)}), listed({add(a2_103961, Value(q2_103962)), Value(2.68)})}), TX(17007), Value(0.035)}; invoke(t262471, NM(183), SITE(173591), t262472, uint32_t(3)); }); });
} }
(void)({ const Value t262473 = p_103945; ({ const Value t262474[] = {listed({listed({a2_103961, Value(1.9)}), listed({add(a2_103961, Value(1.4)), Value(1.9)})}), TX(17007), Value(0.035)}; invoke(t262473, NM(183), SITE(173592), t262474, uint32_t(3)); }); });
}
}
for (Walk t262475(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t262475.next();) { Value a2_103963 = t262475.now();
{
(void)({ const Value t262476 = p_103945; ({ const Value t262477[] = {Value((num(a2_103963) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17005)}; invoke(t262476, NM(126), SITE(173593), t262477, uint32_t(5)); }); });
(void)({ const Value t262478 = p_103945; ({ const Value t262479[] = {a2_103963, Value(4.55), Value(0.88), Value(1.7), TX(17006), Value(1.0), Value(0.0), Value(0.03)}; invoke(t262478, NM(126), SITE(173594), t262479, uint32_t(8)); }); });
(void)({ const Value t262480 = p_103945; ({ const Value t262481[] = {listed({listed({add(a2_103963, Value(0.44)), Value(4.55)}), listed({add(a2_103963, Value(0.44)), Value(6.25)})}), TX(17008), Value(0.04)}; invoke(t262480, NM(183), SITE(173595), t262481, uint32_t(3)); }); });
(void)({ const Value t262482 = p_103945; ({ const Value t262483[] = {listed({listed({a2_103963, Value(5.5)}), listed({add(a2_103963, Value(0.88)), Value(5.5)})}), TX(17008), Value(0.04)}; invoke(t262482, NM(183), SITE(173596), t262483, uint32_t(3)); }); });
}
}
for (Walk t262484(listed({Value((-1.62)), Value(1.18)})); t262484.next();) { Value a2_103964 = t262484.now();
{
(void)({ const Value t262485 = p_103945; ({ const Value t262486[] = {a2_103964, Value(0.3), Value(0.44), Value(2.42), ({ const Value t262487 = p_103945; ({ const Value t262488[] = {a2_103964, Value(0.0), add(a2_103964, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17004)}), listed({Value(0.4), TX(17009)}), listed({Value(1.0), TX(17004)})}; invoke(t262487, NM(236), SITE(173597), t262488, uint32_t(7)); }); })}; invoke(t262485, NM(126), SITE(173598), t262486, uint32_t(5)); }); });
(void)({ const Value t262489 = p_103945; ({ const Value t262490[] = {Value((num(a2_103964) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17010)}; invoke(t262489, NM(126), SITE(173599), t262490, uint32_t(5)); }); });
(void)({ const Value t262491 = p_103945; ({ const Value t262492[] = {Value((num(a2_103964) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17010)}; invoke(t262491, NM(126), SITE(173600), t262492, uint32_t(5)); }); });
}
}
(void)({ const Value t262493 = p_103945; ({ const Value t262494[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17011)}; invoke(t262493, NM(126), SITE(173601), t262494, uint32_t(5)); }); });
for (Walk t262495(listed({Value((-0.98)), Value(0.06)})); t262495.next();) { Value a2_103965 = t262495.now();
{
(void)({ const Value t262496 = p_103945; ({ const Value t262497[] = {a2_103965, Value(0.24), Value(0.92), Value(2.3), TX(17012)}; invoke(t262496, NM(126), SITE(173602), t262497, uint32_t(5)); }); });
for (Walk t262498(listed({Value(0.4), Value(1.2)})); t262498.next();) { Value y_103966 = t262498.now();
(void)({ const Value t262499 = p_103945; ({ const Value t262500[] = {add(a2_103965, Value(0.14)), y_103966, Value(0.64), Value(0.66), TX(17013), TX(17014), Value(0.0), Value(0.014)}; invoke(t262499, NM(126), SITE(173603), t262500, uint32_t(8)); }); });
}
(void)({ const Value t262501 = p_103945; ({ const Value t262502[] = {add(a2_103965, Value((less(a2_103965, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17015)}; invoke(t262501, NM(112), SITE(173604), t262502, uint32_t(4)); }); });
}
}
(void)({ const Value t262503 = p_103945; ({ const Value t262504[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17016)}; invoke(t262503, NM(126), SITE(173605), t262504, uint32_t(5)); }); });
(void)({ const Value t262505 = p_103945; ({ const Value t262506[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17010)}; invoke(t262505, NM(126), SITE(173606), t262506, uint32_t(5)); }); });
(void)({ const Value t262507 = p_103945; ({ const Value t262508[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17017), TX(3852), Value(0.03), Value(0.035)}; invoke(t262507, NM(126), SITE(173607), t262508, uint32_t(8)); }); });
(void)({ const Value t262509 = p_103945; ({ const Value t262510[] = {element(b_103946, 0.0), Value((-0.12)), Value(({ Value t262511 = element(b_103946, 1.0); (num(t262511) - num(element(b_103946, 0.0))); })), Value(0.24), TX(17018), Value(0.0)}; invoke(t262509, NM(126), SITE(173608), t262510, uint32_t(6)); }); });
{ double a2_103967 = std::floor(num(element(b_103946, 0.0)));
for (; ({ double t262513 = a2_103967; less(Value(t262513), element(b_103946, 1.0), 0); }); (void)(a2_103967 = (a2_103967 + 0.8))) {
(void)({ const Value t262514 = p_103945; ({ const Value t262515[] = {listed({listed({Value(a2_103967), Value((-0.12))}), listed({Value((a2_103967 + 0.06)), Value(0.12)})}), TX(17019), Value(0.014)}; invoke(t262514, NM(183), SITE(173609), t262515, uint32_t(3)); }); });
} }
(void)({ const Value t262516 = p_103945; ({ const Value t262517[] = {element(b_103946, 0.0), Value((-0.26)), Value(({ Value t262518 = element(b_103946, 1.0); (num(t262518) - num(element(b_103946, 0.0))); })), Value(0.15), TX(17020), Value(1.0)}; invoke(t262516, NM(126), SITE(173610), t262517, uint32_t(6)); }); });
(void)({ const Value t262519[] = {p_103945, b_103946, Value((-0.26)), TX(16948), TX(17021), R3_103947, Value(16.0)}; call(G.wet6_5296, undefined, t262519, uint32_t(7)); });
(void)({ const Value t262520[] = {p_103945, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5297, undefined, t262520, uint32_t(2)); });
{ double a2_103968 = (std::floor((num(element(b_103946, 0.0)) / 3.0)) * 3.0);
for (; ({ double t262522 = a2_103968; less(Value(t262522), element(b_103946, 1.0), 0); }); (void)(a2_103968 = (a2_103968 + 3.0))) {
(void)({ const Value t262523 = p_103945; ({ const Value t262524[] = {listed({listed({Value(a2_103968), Value((-1.92))}), listed({Value((a2_103968 + 1.5)), Value((-1.92))}), listed({Value((a2_103968 + 1.46)), Value((-2.06))}), listed({Value((a2_103968 - 0.06)), Value((-2.06))})}), TX(17022), Value(0.0)}; invoke(t262523, NM(221), SITE(173611), t262524, uint32_t(3)); }); });
} }
if (less(element(b_103946, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t262525 = p_103945; ({ const Value t262526[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262525, NM(255), SITE(173612), t262526, uint32_t(3)); }); });
(void)({ const Value t262527 = p_103945; ({ const Value t262528[] = {TX(17023), TX(1636)}; invoke(t262527, NM(217), SITE(173613), t262528, uint32_t(2)); }); });
(void)({ const Value t262529 = p_103945; ({ const Value t262530[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16879)}; invoke(t262529, NM(221), SITE(173614), t262530, uint32_t(2)); }); });
}
}
(void)({ const Value t262531 = p_103945; ({ const Value t262532[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1679), Value(0.1)}; invoke(t262531, NM(255), SITE(173615), t262532, uint32_t(3)); }); });
(void)({ const Value t262533 = p_103945; ({ const Value t262534[] = {TX(17024), TX(1636)}; invoke(t262533, NM(217), SITE(173616), t262534, uint32_t(2)); }); });
(void)({ const Value t262535 = p_103945; ({ const Value t262536[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16879)}; invoke(t262535, NM(221), SITE(173617), t262536, uint32_t(2)); }); });
return undefined;
}
// taken 165717
Value w19791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104061 = c[0]; 
(void)({ const Value t262804 = null; set(self, NM(1313), t262804, SITE(173825)); t262804; });
(void)({ const Value t262805 = self; invoke(t262805, NM(2102), SITE(173826), nullptr, uint32_t(0)); });
(void)({ Value t262807; t262807 = ({ const Value t262808 = self; const Value t262809 = get(t262808, NM(103), SITE(173827)); if (t262809.none()) goto L262806; call(t262809, t262808, nullptr, uint32_t(0)); }); L262806: t262807; });
(void)({ const Value t262810 = null; set(self, NM(103), t262810, SITE(173828)); t262810; });
(void)({ const Value t262811 = self; ({ const Value t262812[] = {id_104061}; invoke(t262811, NM(1042), SITE(173829), t262812, uint32_t(1)); }); });
return undefined;
}
// function 166322
Value w19843(const Call& c) { Globals& G = *now_; (void)c;   const double y_104375 = num(c.fn->held_()[0]); const Value q2_104374 = c.fn->held_()[1];  Value p2_104378 = c[0]; 
(void)({ const Value t263743 = p2_104378; ({ const Value t263744[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM25_5342, Value(0.3)}; invoke(t263743, NM(314), SITE(174752), t263744, uint32_t(5)); }); });
(void)({ const Value t263745 = p2_104378; ({ const Value t263746[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_104375 + 60.0) / num(get(q2_104374, NM(126), SITE(174753))))), TX(17103), Value(0.0)}; invoke(t263745, NM(126), SITE(174754), t263746, uint32_t(6)); }); });
(void)({ const Value t263747 = p2_104378; ({ const Value t263748[] = {TX(17104), TX(16246)}; invoke(t263747, NM(217), SITE(174755), t263748, uint32_t(2)); }); });
(void)({ const Value t263749 = p2_104378; ({ const Value t263750[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17105), G.INK17_5335, Value(0.02)}; invoke(t263749, NM(216), SITE(174756), t263750, uint32_t(7)); }); });
(void)({ const Value t263751 = p2_104378; ({ const Value t263752[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17106), Value(0.0)}; invoke(t263751, NM(112), SITE(174757), t263752, uint32_t(5)); }); });
(void)({ const Value t263753 = p2_104378; ({ const Value t263754[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t263753, NM(314), SITE(174758), t263754, uint32_t(5)); }); });
(void)({ const Value t263755 = get(p2_104378, NM(7), SITE(174759)); invoke(t263755, NM(159), SITE(174760), nullptr, uint32_t(0)); });
(void)({ const Value t263756 = get(p2_104378, NM(7), SITE(174761)); ({ const Value t263757[] = {Value((-1.0)), Value((-0.05))}; invoke(t263756, NM(166), SITE(174762), t263757, uint32_t(2)); }); });
(void)({ const Value t263758 = get(p2_104378, NM(7), SITE(174763)); ({ const Value t263759[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t263758, NM(213), SITE(174764), t263759, uint32_t(6)); }); });
(void)({ const Value t263760 = get(p2_104378, NM(7), SITE(174765)); ({ const Value t263761[] = {Value(0.16), Value(0.52)}; invoke(t263760, NM(165), SITE(174766), t263761, uint32_t(2)); }); });
(void)({ const Value t263762 = get(p2_104378, NM(7), SITE(174767)); ({ const Value t263763[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t263762, NM(213), SITE(174768), t263763, uint32_t(6)); }); });
(void)({ const Value t263764 = get(p2_104378, NM(7), SITE(174769)); ({ const Value t263765[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t263764, NM(213), SITE(174770), t263765, uint32_t(6)); }); });
(void)({ const Value t263766 = get(p2_104378, NM(7), SITE(174771)); invoke(t263766, NM(164), SITE(174772), nullptr, uint32_t(0)); });
(void)({ Value t263770 = get(p2_104378, NM(7), SITE(174774)); ({ const Value t263769 = ({ const Value t263767 = p2_104378; ({ const Value t263768[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17107)}), listed({Value(0.32), TX(17108)}), listed({Value(0.55), TX(17109)}), listed({Value(1.0), TX(17110)})}; invoke(t263767, NM(236), SITE(174773), t263768, uint32_t(8)); }); }); set(t263770, NM(25), t263769, SITE(174775)); t263769; }); });
(void)({ const Value t263771 = get(p2_104378, NM(7), SITE(174776)); invoke(t263771, NM(161), SITE(174777), nullptr, uint32_t(0)); });
(void)({ const Value t263772 = p2_104378; ({ const Value t263773[] = {Value(1.0), Value(0.02)}; invoke(t263772, NM(239), SITE(174778), t263773, uint32_t(2)); }); });
return undefined;
}
// face4 166445
Value w19865(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104452 = num(c.fn->held_()[0]); const double h4_104453 = num(c.fn->held_()[1]); const double rot_104454 = num(c.fn->held_()[2]);  Value z_104476 = c[0]; Value col_104477 = c[1]; Value t263974 = c[2]; if (t263974.undef()) t263974 = Value(1.0); Value line8_104478 = t263974; 
return ({ const Value t263975 = self; ({ const Value t263976[] = {Value(1.0), z_104476, Value(function(w19866, "", 1, {Value(w_104452), Value(h4_104453), col_104477, line8_104478, Value(rot_104454)}, 2))}; invoke(t263975, NM(1193), SITE(174884), t263976, uint32_t(3)); }); });
}
// pack 166916
Value w19939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104706 = c[0]; Value a2_104707 = c[1]; Value b_104708 = c[2]; Value n3_104709 = c[3]; Value held5_104710 = c[4]; 
(void)({ const Value t264545 = p_104706; ({ const Value t264546[] = {Value((num(a2_104707) - 0.078)), b_104708, Value(0.156), Value(0.021), ({ const Value t264547 = p_104706; ({ const Value t264548[] = {Value(0.0), b_104708, Value(0.0), add(b_104708, Value(0.021)), listed({Value(0.0), TX(17210)}), listed({Value(1.0), TX(17211)})}; invoke(t264547, NM(236), SITE(175317), t264548, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t264545, NM(126), SITE(175318), t264546, uint32_t(8)); }); });
{ double i_104711 = 1.0;
for (; (i_104711 < 5.0); (i_104711 = (i_104711 + 1.0))) {
(void)({ const Value t264550 = p_104706; ({ const Value t264551[] = {listed({listed({Value((num(a2_104707) - 0.075)), add(b_104708, Value((i_104711 * 0.0042)))}), listed({add(a2_104707, Value(0.075)), add(b_104708, Value((i_104711 * 0.0042)))})}), TX(17212), Value(0.0008)}; invoke(t264550, NM(183), SITE(175319), t264551, uint32_t(3)); }); });
} }
(void)({ const Value t264552 = p_104706; ({ const Value t264553[] = {Value(({ double t264555 = (num(a2_104707) - 0.012); (t264555 + (truthy(held5_104710) ? 0.0 : ((num(({ const Value t264554[] = {Value(9.0), n3_104709}; call(G.hash_224, undefined, t264554, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_104708) - 0.001)), Value(0.02), Value(0.023), TX(17213), TX(17214), Value(0.002), Value(0.001)}; invoke(t264552, NM(126), SITE(175320), t264553, uint32_t(8)); }); });
return undefined;
}
// put 167082
Value w19960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104773 = c[0]; 
(void)({ const Value t264718 = get(self, NM(82), SITE(175437)); ({ const Value t264719[] = {TX(4822), get(d_104773, NM(37), SITE(175438))}; invoke(t264718, NM(2357), SITE(175439), t264719, uint32_t(2)); }); });
if (({ Value t264723 = ({ Value t264721; t264721 = ({ const Value t264722 = get(self, NM(217), SITE(175440)); if (t264722.none()) goto L264720; get(t264722, NM(193), SITE(175441)); }); L264720: t264721; }); equal(t264723, get(d_104773, NM(193), SITE(175442))); })) {
{
(void)({ const Value t264724 = d_104773; set(self, NM(217), t264724, SITE(175443)); t264724; });
return undefined;
}
}
(void)({ const Value t264725 = self; ({ const Value t264726[] = {d_104773, ({ Value t264727 = lengthOf(get(d_104773, NM(2275), SITE(175444)), SITE(175445)); f5980(t264727, get(d_104773, NM(3157), SITE(175446))); }), Value(true)}; invoke(t264725, NM(1188), SITE(175447), t264726, uint32_t(3)); }); });
return undefined;
}
// function 167285
Value w19987(const Call& c) { (void)c;   const Value u_104921 = c.fn->held_()[0]; const Value c2_104928 = c.fn->held_()[1]; const Value a2_104923 = c.fn->held_()[2]; const double e_104930 = num(c.fn->held_()[3]); const double v_104931 = num(c.fn->held_()[4]); const Value b_104924 = c.fn->held_()[5];  Value p2_104937 = c[0]; 
(void)({ const Value t265090 = p2_104937; ({ const Value t265091[] = {listed({f19986(Value(Jmax(0.0, (num(u_104921) - 0.2))), a2_104923, e_104930, v_104931, b_104924), f19986(u_104921, a2_104923, e_104930, v_104931, b_104924)}), c2_104928, Value(0.045)}; invoke(t265090, NM(183), SITE(175647), t265091, uint32_t(3)); }); });
const Value t265092 = listOf(f19986(u_104921, a2_104923, e_104930, v_104931, b_104924)); Value x_104938 = element(t265092, 0.0); Value y_104939 = element(t265092, 1.0);
(void)({ const Value t265093 = p2_104937; ({ const Value t265094[] = {x_104938, y_104939, Value(0.036), TX(17252), Value(0.0)}; invoke(t265093, NM(112), SITE(175648), t265094, uint32_t(5)); }); });
return undefined;
}
// live 168082
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p_105356 = c[0]; Value t_105357 = c[1]; 
(void)({ const Value t266090[] = {p_105356, Value(1.9), TX(721), ({ Obj* t266091 = object(3); t266091->put(NM(122), t_105357); t266091->put(NM(114), Value(1.0)); copyInto(t266091, (less(t_105357, Value(1.8), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266092[] = {Value((num(t_105357) * 11.0))}; call(G.sin9_5413, undefined, t266092, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105357, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.34), Value((0.02 + ({ double t266094 = (0.05 * Jmax(0.0, num(({ const Value t266093[] = {Value(((num(t_105357) - 5.4) * 6.0))}; call(G.sin9_5413, undefined, t266093, uint32_t(1)); })))); (t266094 * (less(t_105357, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266091}; })}; call(G.man2_5418, undefined, t266090, uint32_t(4)); });
(void)({ const Value t266095[] = {p_105356, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t266095, uint32_t(3)); });
(void)({ const Value t266096[] = {p_105356, Value(2.55)}; call(G.till_5438, undefined, t266096, uint32_t(2)); });
(void)({ const Value t266097 = p_105356; ({ const Value t266098[] = {Value(4.1), Value(0.99), Value(function(w20106, "", 1, {}, 2))}; invoke(t266097, NM(431), SITE(176117), t266098, uint32_t(3)); }); });
return undefined;
}
// trees2 169091
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value p_105736 = c[0]; Value w_105737 = c[1]; Value y_105738 = c[2]; Value t267123 = c[3]; if (t267123.undef()) t267123 = TX(17549); Value c2_105739 = t267123; Value t267124 = c[4]; if (t267124.undef()) t267124 = Value(16.0); Value n3_105740 = t267124; 
{ double i_105741 = 0.0;
for (; less(Value(i_105741), n3_105740, 0); (i_105741 = (i_105741 + 1.0))) {
{
double r_105742 = (0.22 + (0.2 * num(({ const Value t267126[] = {Value(5.0), Value(i_105741)}; call(G.hash_224, undefined, t267126, uint32_t(2)); }))));
(void)({ const Value t267127 = p_105736; ({ const Value t267128[] = {Value(((({ double t267130 = (i_105741 + 0.5); (t267130 + (0.4 * (num(({ const Value t267129[] = {Value(6.0), Value(i_105741)}; call(G.hash_224, undefined, t267129, uint32_t(2)); })) - 0.5))); }) / num(n3_105740)) * num(w_105737))), add(y_105738, Value((r_105742 * 0.7))), Value(r_105742), c2_105739, Value(0.0)}; invoke(t267127, NM(112), SITE(176586), t267128, uint32_t(5)); }); });
}
} }
(void)({ const Value t267131 = p_105736; ({ const Value t267132[] = {Value((-0.1)), Value((num(y_105738) - 0.2)), add(w_105737, Value(0.2)), Value(0.32), c2_105739, Value(0.0)}; invoke(t267131, NM(126), SITE(176587), t267132, uint32_t(6)); }); });
return undefined;
}
// hall 169752
Value w20362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268115[] = {Value(0.0)}; call(G.HALL4_5498, undefined, t268115, uint32_t(1)); });
}
// ruled 170372
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value p_106336 = c[0]; Value w_106337 = c[1]; Value h4_106338 = c[2]; Value n3_106339 = c[3]; Value t268869 = c[4]; if (t268869.undef()) t268869 = TX(17639); Value c2_106340 = t268869; 
(void)({ const Value t268870 = p_106336; ({ const Value t268871[] = {Value(0.0), Value(0.0), w_106337, h4_106338, TX(17638), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268870, NM(126), SITE(177374), t268871, uint32_t(8)); }); });
{ double i_106341 = 1.0;
for (; less(Value(i_106341), n3_106339, 0); (i_106341 = (i_106341 + 1.0))) {
(void)({ const Value t268873 = p_106336; ({ const Value t268874[] = {listed({listed({Value(0.008), Value(((i_106341 * num(h4_106338)) / num(n3_106339)))}), listed({Value((num(w_106337) - 0.008)), Value(((i_106341 * num(h4_106338)) / num(n3_106339)))})}), c2_106340, Value(0.0008)}; invoke(t268873, NM(183), SITE(177375), t268874, uint32_t(3)); }); });
} }
return undefined;
}
// doorstep 170508
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106458 = c[0]; 
return ({ const Value t269111[] = {Value(1.0), Value(0.0), Value(function(w20493, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17888), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20494, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269111, uint32_t(4)); });
}
// live 171037
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value p_106808 = c[0]; Value t_106809 = c[1]; Value q3_106810 = c[2]; 
Value u_106811 = ({ const Value t269989[] = {q3_106810, t_106809, Value(3.0), Value(1.4)}; call(G.since_5511, undefined, t269989, uint32_t(4)); }); Value b_106812 = ({ const Value t269990[] = {q3_106810, Value(1.2)}; call(G.pit2_5510, undefined, t269990, uint32_t(2)); });
(void)f5983(p_106808, TX(2453), 0.4, b_106812, 1.2, made(SHAPE(2851), {t_106809, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4680), TX(2), ({ const Value t269991 = q3_106810; ({ const Value t269992[] = {TX(2453), t_106809}; invoke(t269991, NM(2285), SITE(177891), t269992, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t269997 = (num(b_106812) - 0.05); f5983(p_106808, TX(2452), 1.72, Value(t269997), 1.16, made(SHAPE(2852), {t_106809, Value((-1.0)), TX(919), listed({({ const Value t269993[] = {Value(0.06), Value(0.33), u_106811}; call(G.mix39_5465, undefined, t269993, uint32_t(3)); }), ({ const Value t269994[] = {Value((-0.6)), Value((-0.37)), u_106811}; call(G.mix39_5465, undefined, t269994, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4680), ({ const Value t269995 = q3_106810; ({ const Value t269996[] = {TX(2452), t_106809}; invoke(t269995, NM(2285), SITE(177892), t269996, uint32_t(2)); }); }), (less(u_106811, Value(0.6), 0) ? TX(2724) : TX(4531)), Value(1.2), TX(4652)})); });
double y_106813 = (num(b_106812) - 0.5);
(void)({ const Value t269998 = p_106808; ({ const Value t269999[] = {listed({listed({Value(0.8), Value(y_106813)}), listed({Value(1.32), Value((y_106813 - ((0.01 * (1.0 - num(u_106811))) * 3.0)))}), listed({Value(1.32), Value(((y_106813 + 0.05) - (0.03 * (1.0 - num(u_106811)))))}), listed({Value(0.8), Value((y_106813 + 0.05))})}), ({ const Value t270000 = p_106808; ({ const Value t270001[] = {Value(0.0), Value(y_106813), Value(0.0), Value((y_106813 + 0.05)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4163)})}; invoke(t270000, NM(236), SITE(177893), t270001, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269998, NM(221), SITE(177894), t269999, uint32_t(4)); }); });
for (Walk t270002(listed({Value(0.92), Value(1.2)})); t270002.next();) { Value a2_106814 = t270002.now();
(void)({ const Value t270003 = p_106808; ({ const Value t270004[] = {a2_106814, Value((y_106813 + 0.024)), Value(0.012), TX(4480), Value(0.0)}; invoke(t270003, NM(112), SITE(177895), t270004, uint32_t(5)); }); });
}
(void)({ double t270005 = (num(b_106812) - 0.475); f5991(p_106808, TX(4680), Value(0.76), Value(t270005), Value(0.0), 1.2, made(SHAPE(1035), {TX(18029), Value(0.5)})); });
return undefined;
}
// over 171139
Value w20622(const Call& c) { (void)c;     Value p_106873 = c[0]; 
return ({ const Value t270128 = p_106873; ({ const Value t270129[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270128, NM(314), SITE(177961), t270129, uint32_t(5)); }); });
}
// function 172051
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107160 = c[0]; 
double i_107161 = num(get(get(c2_107160, NM(2363), SITE(179291)), NM(110), SITE(179292))); Value d_107162 = get(c2_107160, NM(2363), SITE(179293));
(void)f4757(c2_107160, Value(i_107161), made(SHAPE(2874), {get(G.C_30, NM(37), SITE(179294)), (truthy(get(d_107162, NM(1505), SITE(179297))) ? ({ const Value t271403[] = {Value(i_107161), Value(num(get(d_107162, NM(1505), SITE(179295)))), null}; call(G.other_1270, undefined, t271403, uint32_t(3)); }) : ({ const Value t271404[] = {Value(i_107161), ({ const Value t271405[] = {({ const Value t271406 = get(d_107162, NM(1021), SITE(179296)); truthy(t271406) ? t271406 : TX(10); })}; call(G.coatIn_5533, undefined, t271405, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t271404, uint32_t(2)); }))}));
return undefined;
}
// function 172162
Value w20816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107291 = c[0]; 
return ({ const Value t271829 = self; ({ const Value t271830[] = {c2_107291}; invoke(t271829, NM(1380), SITE(179721), t271830, uint32_t(1)); }); });
}
// function 172180
Value w20826(const Call& c) { (void)c;     Value c2_107310 = c[0]; 
return Value(equal(({ Value t271940; t271940 = ({ const Value t271941 = get(c2_107310, NM(922), SITE(179823)); if (t271941.none()) goto L271939; element(t271941, 0.0); }); L271939: t271940; }), TX(3335)));
}
// shifting 172210
Value w20836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107338 = ({ const Value t271988 = ({ Value t271985; t271985 = get(({ const Value t271986 = get(self, NM(3526), SITE(179876)); const Value t271987 = get(t271986, NM(4003), SITE(179877)); if (t271987.none()) goto L271984; call(t271987, t271986, nullptr, uint32_t(0)); }), NM(82), SITE(179878)); L271984: t271985; }); truthy(t271988) ? t271988 : Value(1.0); });
return glue({TX(18257), ({ const Value t271991 = ({ const Value t271989 = listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(18258)})}); ({ const Value t271990[] = {Value(function(w20837, "", 1, {b_107338}, 2))}; invoke(t271989, NM(16), SITE(179879), t271990, uint32_t(1)); }); }); ({ const Value t271992[] = {TX(2)}; invoke(t271991, NM(17), SITE(179880), t271992, uint32_t(1)); }); }), TX(2694)});
}
// function 172312
Value w20893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107460 = c.fn->held_()[0];  Value c2_107463 = c[0]; 
bool sure3_107464 = ({ Value t272411 = get(self, NM(301), SITE(180306)); equal(t272411, ({ const Value t272409 = global(NM(2598), SITE(180307)); ({ const Value t272410[] = {get(c2_107463, NM(922), SITE(180308))}; invoke(t272409, NM(2599), SITE(180309), t272410, uint32_t(1)); }); })); });
return glue({TX(18215), Value((num(({ const Value t272412 = get(self, NM(74), SITE(180310)); ({ const Value t272413[] = {c2_107463}; invoke(t272412, NM(2), SITE(180311), t272413, uint32_t(1)); }); })) - 1.0)), TX(4840), (sure3_107464 ? TX(14472) : TX(2)), TX(197), (equal(get(c2_107463, NM(854), SITE(180312)), TX(15447)) ? TX(4953) : TX(2)), TX(13923), (truthy(get(c2_107463, NM(854), SITE(180313))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t272414[] = {made(SHAPE(1043), {get(g_107460, NM(3899), SITE(180314)), get(c2_107463, NM(1021), SITE(180315))})}; call(G.pic_5532, undefined, t272414, uint32_t(1)); }), TX(13855), (sure3_107464 ? TX(18389) : ({ const Value t272415[] = {get(c2_107463, NM(1953), SITE(180316))}; call(G.h3_5539, undefined, t272415, uint32_t(1)); })), TX(17038), (truthy(get(c2_107463, NM(854), SITE(180318))) ? ({ const Value t272416[] = {get(c2_107463, NM(854), SITE(180317))}; call(G.h3_5539, undefined, t272416, uint32_t(1)); }) : ({ const Value t272417[] = {c2_107463}; call(G.sum4_5542, undefined, t272417, uint32_t(1)); })), TX(18208)});
}
// mutedHere 172699
Value w20950(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(180579)), TX(192)) && !truthy(get(G.S36_5579, NM(2336), SITE(180580)))));
}
// function 173775
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5732;
}
// tour 174731
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5823;
}
// function 174886
Value w21319(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
// still 175640
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(182648)), NM(2368), SITE(182649))));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f59, "flow.js:11 lone"},
{(const void*)w133, "germanykit.js:11 box"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)w394, "road.js:49 function"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)f700, "fauna.js:287 wing3"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)g1044, "stationlocal.js:137 function"}, {(const void*)w1044, "stationlocal.js:137 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)g1183, "stationwild.js:53 function"}, {(const void*)w1183, "stationwild.js:53 function"},
{(const void*)g1185, "stationwild.js:54 function"}, {(const void*)w1185, "stationwild.js:54 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)w1518, "roadherd.js:76 tone"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1754, "weather.js:217 f3"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)f2387, "alpsland.js:78 r"}, {(const void*)w2387, "alpsland.js:78 r"},
{(const void*)f2437, "nevadaview.js:308 h4"},
{(const void*)f2539, "nevadacanyon.js:31 rocks"},
{(const void*)f2556, "nevadacity.js:125 corner"},
{(const void*)f2581, "nevadacity.js:160 on13"},
{(const void*)f2597, "africahouses.js:24 q2"},
{(const void*)w2723, "asiaview.js:115 function"},
{(const void*)f2922, "floridaview.js:315 fronts11"}, {(const void*)w2922, "floridaview.js:315 fronts11"},
{(const void*)f2989, "floridacity.js:28 r"},
{(const void*)f2996, "moonlock.js:15 locksFor"},
{(const void*)f3066, "mooncity.js:62 r"},
{(const void*)f3073, "mooncity.js:68 pussy"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)f3318, "moonrest.js:35 mast2"}, {(const void*)w3318, "moonrest.js:35 mast2"},
{(const void*)w3349, "dreamview.js:90 function"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)w3487, "japantokyo.js:164 function"},
{(const void*)f3507, "japantokyo.js:192 ok2"},
{(const void*)w3575, "japansights.js:39 function"},
{(const void*)f3700, "gallery.js:16 strip5"},
{(const void*)f3818, "sites.js:292 glider"},
{(const void*)f3819, "sites.js:294 bush2"},
{(const void*)w3876, "mend.js:18 function"},
{(const void*)w3998, "form3.js:120 function"},
{(const void*)f4012, "form3.js:125 above2"},
{(const void*)f4115, "lineup.js:13 lamp8"},
{(const void*)f4247, "tokyo.js:14 arches2"},
{(const void*)f4284, "cliffs.js:16 G16"},
{(const void*)w4289, "wetland.js:24 function"},
{(const void*)w4343, "skin.js:26 function"},
{(const void*)w4364, "solid.js:10 function"},
{(const void*)w4398, "solid.js:37 function"},
{(const void*)w4440, "solid.js:68 face4"},
{(const void*)f4450, "solid.js:72 X_"}, {(const void*)w4450, "solid.js:72 X_"},
{(const void*)w4474, "solid.js:79 function"},
{(const void*)f4618, "traffic.js:683 PARTS"},
{(const void*)w4726, "crash.js:135 pane8"},
{(const void*)f4778, "rival.js:27 voice"},
{(const void*)f5119, "career.js:757 won"},
{(const void*)w5136, "career.js:837 function"},
{(const void*)w5142, "career.js:843 function"},
{(const void*)w5168, "career.js:898 function"},
{(const void*)w5193, "career.js:925 function"},
{(const void*)w5199, "career.js:929 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)f5358, "shopollie.js:16 put6"},
{(const void*)w5367, "shopollie.js:62 function"},
{(const void*)f5371, "shopollie.js:64 at14"},
{(const void*)w5381, "shopollie.js:68 function"},
{(const void*)w5499, "shophome.js:56 function"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)w5563, "shopshed.js:30 function"},
{(const void*)w5607, "shopshed.js:171 at"},
{(const void*)w5798, "shopacts.js:62 function"},
{(const void*)f5899, "shopdeal.js:84 hand2"},
{(const void*)f6059, "main.js:414 openSheet"}, {(const void*)w6059, "main.js:414 openSheet"},
{(const void*)w6141, "draw.js:39 function"},
{(const void*)w6286, "dials2.js:64 function"},
{(const void*)w6292, "dials2.js:79 live"},
{(const void*)w6334, "dials2.js:206 live"},
{(const void*)w6393, "dials2.js:353 live"},
{(const void*)w6420, "dials2.js:413 live"},
{(const void*)f6425, "dials2.js:421 arc2"},
{(const void*)w6544, "dials.js:172 function"},
{(const void*)w6593, "dials.js:307 max"},
{(const void*)w6678, "dials.js:428 live"},
{(const void*)w6742, "dials.js:573 lamps"},
{(const void*)w6806, "clocks.js:203 large"},
{(const void*)w6885, "report.js:6 r1"},
{(const void*)w6964, "roadshape.js:21 nearOf"},
{(const void*)w7039, "trains.js:6 n"},
{(const void*)w7085, "form.js:18 solid"},
{(const void*)w7111, "form.js:54 partOf"},
{(const void*)w7200, "germanchurches.js:7 clock"},
{(const void*)w7219, "germanchurches.js:54 paintChurch"},
{(const void*)w7278, "germanydom.js:101 warm2"},
{(const void*)f7306, "alpsview.js:47 H6"}, {(const void*)w7306, "alpsview.js:47 H6"},
{(const void*)w7346, "alpsview.js:121 kid"},
{(const void*)w7363, "alpsview.js:137 sledge"},
{(const void*)w7498, "germanyland.js:26 fruit"},
{(const void*)w7503, "germanyland.js:36 avenue"},
{(const void*)f7504, "germanyland.js:37 tr"},
{(const void*)w7520, "germanyland.js:57 near22"},
{(const void*)w7604, "germanylittles.js:28 quayanglers"},
{(const void*)w7740, "roadhorn.js:17 wait"},
{(const void*)w7897, "roadroom.js:52 edge"},
{(const void*)w7901, "roadroom.js:60 function"},
{(const void*)w7956, "roadhand.js:146 soonAt"},
{(const void*)w7958, "roadround.js:5 slow"},
{(const void*)w8014, "traffic.js:119 tick"},
{(const void*)w8041, "figure.js:16 phone"},
{(const void*)w8106, "figure.js:82 heavy"},
{(const void*)w8127, "figure.js:103 catch"},
{(const void*)w8133, "figure.js:109 jack"},
{(const void*)w8172, "fauna.js:18 still4"},
{(const void*)w8201, "wildkin.js:92 function"},
{(const void*)g8323, "stationroom.js:28 visit"}, {(const void*)w8323, "stationroom.js:28 visit"},
{(const void*)w8339, "roadstop.js:11 function"},
{(const void*)w8349, "roadstop.js:89 roomOf"},
{(const void*)f8394, "roadstop.js:174 on13"},
{(const void*)w8403, "roadstop.js:184 function"},
{(const void*)w8454, "stationwild.js:7 ride2"},
{(const void*)w8462, "stationrest.js:30 function"},
{(const void*)g8621, "stationlife.js:99 until"}, {(const void*)w8621, "stationlife.js:99 until"},
{(const void*)w8655, "stationlife.js:135 function"},
{(const void*)w8887, "carforms.js:378 function"},
{(const void*)w8915, "paint.js:85 draw"},
{(const void*)w8948, "carart.js:1268 lineTo"},
{(const void*)w8960, "carart.js:1308 function"},
{(const void*)w9001, "carart.js:1340 dress"},
{(const void*)w9058, "shopthings.js:1 hoistHook"},
{(const void*)f9132, "roadage.js:88 area5"}, {(const void*)w9132, "roadage.js:88 area5"},
{(const void*)w9156, "roadage.js:119 function"},
{(const void*)f9192, "cloudpaint.js:10 q2"},
{(const void*)w9289, "weather.js:49 blank"},
{(const void*)w9309, "weather.js:96 name"},
{(const void*)w9325, "weather.js:188 dry"},
{(const void*)w9393, "wild.js:124 lamps"},
{(const void*)w9403, "wild.js:139 function"},
{(const void*)w9434, "weatherview.js:63 function"},
{(const void*)w9548, "shopthings.js:113 radio"},
{(const void*)w9783, "roadview.js:126 function"},
{(const void*)w9829, "alpssights.js:46 function"},
{(const void*)w10037, "alpslittles.js:62 summitcross"},
{(const void*)w10271, "nevadaland.js:28 jeffrey"},
{(const void*)w10376, "nevadasights.js:8 cars2"},
{(const void*)w10437, "nevadasights.js:79 function"},
{(const void*)w10447, "nevadasights.js:90 shorecamp"},
{(const void*)w10547, "nevadalittles.js:36 saltcamp"},
{(const void*)w10564, "nevadalittles.js:63 function"},
{(const void*)w10598, "nevadalittles.js:106 boattrailer"},
{(const void*)w10617, "nevadalittles.js:128 snowboarders"},
{(const void*)w10629, "nevadalittles.js:138 function"},
{(const void*)f10701, "nevadacity.js:65 at14"},
{(const void*)f10725, "nevadacity.js:114 raft"},
{(const void*)w10811, "africaplants.js:32 aloe"},
{(const void*)w10886, "africalittles.js:56 sheepflock"},
{(const void*)w10919, "africalittles.js:84 barber"},
{(const void*)w10972, "africaview.js:38 function"},
{(const void*)w10977, "africaview.js:44 function"},
{(const void*)w11027, "africaview.js:161 function"},
{(const void*)w11053, "stalls.js:22 function"},
{(const void*)w11061, "stalls.js:42 K_"},
{(const void*)w11079, "africamarket.js:19 plastic"},
{(const void*)w11098, "africamarket.js:31 function"},
{(const void*)w11135, "asiaview.js:9 dayOf"},
{(const void*)w11449, "africaplaces.js:130 whales"},
{(const void*)w11514, "africaplaces.js:205 grapepickers"},
{(const void*)w11557, "africa.js:22 hills2"},
{(const void*)w11587, "africa.js:111 dry"},
{(const void*)w11999, "floridaplaces.js:194 feedstore"},
{(const void*)w12020, "floridaplaces.js:209 function"},
{(const void*)w12041, "floridaplaces.js:231 crawler"},
{(const void*)f12080, "floridaplaces.js:272 x"},
{(const void*)w12204, "moonlock.js:12 function"},
{(const void*)w12228, "moonplace.js:25 chapter"},
{(const void*)w12241, "moonplace.js:44 domesNear"},
{(const void*)w12250, "moonstamp.js:14 path"},
{(const void*)w12308, "moontown.js:19 nameAt"},
{(const void*)w12351, "moontown.js:74 ball3"},
{(const void*)w12406, "mooncity.js:15 roof"},
{(const void*)w12408, "mooncity.js:15 may"},
{(const void*)w12414, "mooncity.js:16 ground"},
{(const void*)w12449, "mooncity.js:183 function"},
{(const void*)w12464, "mooncity.js:244 function"},
{(const void*)w12469, "moonsky.js:8 space"},
{(const void*)w12505, "moonlockview.js:73 quadOf"},
{(const void*)w12546, "moonsights.js:52 cablelayer"},
{(const void*)w12583, "moonrest.js:11 doors"},
{(const void*)w12619, "dreamview.js:111 function"},
{(const void*)w12698, "japankit.js:17 cicada"},
{(const void*)f12751, "japankit.js:110 to"},
{(const void*)w12810, "japantokyo.js:163 villa"},
{(const void*)w12906, "japanplaces.js:76 stagehall"},
{(const void*)w12974, "japanlittles.js:62 granny"},
{(const void*)w13014, "japanlittles.js:101 yatai"},
{(const void*)w13052, "japanlittles.js:139 lavender"},
{(const void*)w13057, "japanlittles.js:144 function"},
{(const void*)w13108, "japan.js:18 function"},
{(const void*)w13242, "rails.js:51 function"},
{(const void*)w13363, "sites.js:128 straw"},
{(const void*)f13372, "sites.js:137 blk"},
{(const void*)w13455, "mend.js:9 function"},
{(const void*)w13492, "close.js:19 function"},
{(const void*)w13512, "moon.js:4 dim7"},
{(const void*)w13563, "moon.js:74 function"},
{(const void*)w13677, "moon.js:155 function"},
{(const void*)w13771, "moon.js:233 gather"},
{(const void*)w13793, "form3.js:10 inside8"},
{(const void*)w13888, "loose.js:64 fly"},
{(const void*)w13906, "meet.js:125 canopy2"},
{(const void*)w13987, "scene.js:100 function"},
{(const void*)w14098, "scene.js:179 up"},
{(const void*)f14132, "scene.js:221 add10"},
{(const void*)w14156, "scene.js:245 function"},
{(const void*)w14214, "scene.js:335 ring6"},
{(const void*)w14256, "pen.js:14 mix10"},
{(const void*)w14266, "pen.js:26 line"},
{(const void*)w14341, "traffic.js:91 back"},
{(const void*)w14342, "traffic.js:92 nose"},
{(const void*)w14420, "traffic.js:253 back"},
{(const void*)w14553, "traffic.js:470 first"},
{(const void*)w14775, "young.js:7 curve2"},
{(const void*)w14826, "young.js:256 dash"},
{(const void*)w14833, "young.js:332 rear"},
{(const void*)w14859, "young.js:586 dash"},
{(const void*)w14883, "young.js:761 draw"},
{(const void*)w14925, "street.js:305 dash"},
{(const void*)w14961, "icons.js:7 el"},
{(const void*)w14998, "icons.js:318 rear"},
{(const void*)w15014, "icons.js:499 dash"},
{(const void*)w15100, "cars2.js:60 bonnet"},
{(const void*)w15463, "yard.js:29 ours"},
{(const void*)w15499, "others.js:51 r"},
{(const void*)w15564, "view.js:18 matrix"},
{(const void*)w15720, "street.js:41 door"},
{(const void*)w15766, "cars3.js:26 door"},
{(const void*)w15874, "scene.js:21 P13"},
{(const void*)w16049, "scene.js:634 function"},
{(const void*)f16185, "strip.js:89 dot3"},
{(const void*)w16402, "crowd.js:289 function"},
{(const void*)w16434, "surroundlife.js:29 function"},
{(const void*)w16489, "surroundlife.js:87 function"},
{(const void*)w16573, "surroundlife.js:175 function"},
{(const void*)w16615, "surroundlife.js:208 function"},
{(const void*)w16652, "surround.js:48 function"},
{(const void*)w16759, "surround.js:160 function"},
{(const void*)w16821, "surround.js:231 old3"},
{(const void*)w16826, "surround.js:238 murmur"},
{(const void*)w16996, "radio.js:49 function"},
{(const void*)w17110, "announcer.js:126 function"},
{(const void*)w17199, "venue.js:37 place_"},
{(const void*)w17214, "venue.js:54 wires"},
{(const void*)w17357, "tour.js:21 constructor"},
{(const void*)w17364, "tour.js:31 save"},
{(const void*)w17414, "tour.js:132 word_"},
{(const void*)w17562, "story.js:67 ask"},
{(const void*)w17819, "story.js:516 function"},
{(const void*)w17838, "career.js:22 shuffle"},
{(const void*)w17850, "career.js:81 ride4"},
{(const void*)w17860, "career.js:113 function"},
{(const void*)w17874, "career.js:189 function"},
{(const void*)w17875, "career.js:189 function"},
{(const void*)w17891, "career.js:213 newPrice"},
{(const void*)w17893, "career.js:221 bodyBill"},
{(const void*)w17941, "career.js:301 builtHorn"},
{(const void*)w17950, "career.js:315 ofWorth"},
{(const void*)w18030, "career.js:491 text"},
{(const void*)w18034, "career.js:493 ok"},
{(const void*)w18039, "career.js:494 title"},
{(const void*)w18068, "career.js:501 function"},
{(const void*)w18174, "career.js:629 stage"},
{(const void*)w18277, "career.js:966 function"},
{(const void*)w18312, "career.js:1004 function"},
{(const void*)w18314, "career.js:1006 function"},
{(const void*)w18357, "career.js:1021 function"},
{(const void*)w18394, "career.js:1048 bank"},
{(const void*)w18432, "careerrun.js:35 land"},
{(const void*)w18525, "shoprudy.js:72 function"},
{(const void*)w18540, "shopcar.js:5 constructor"},
{(const void*)w18597, "shopway.js:17 blow2"},
{(const void*)w18969, "shophome.js:102 weeks2"},
{(const void*)w18971, "shophome.js:104 things18"},
{(const void*)w19124, "shopshed.js:114 play"},
{(const void*)w19147, "shopshed.js:178 function"},
{(const void*)w19175, "shopacts.js:127 stream5"},
{(const void*)w19198, "shoplife.js:4 on9"},
{(const void*)w19315, "shoplife.js:56 function"},
{(const void*)w19414, "shop.js:30 function"},
{(const void*)w19427, "shop.js:46 hear"},
{(const void*)w19448, "shop.js:59 function"},
{(const void*)w19541, "shopview.js:38 engine"},
{(const void*)w19584, "shopdeal.js:54 function"},
{(const void*)w19614, "shopbig.js:7 lid5"},
{(const void*)w19680, "firstplaces.js:13 smoke4"},
{(const void*)w19716, "firstplaces.js:86 lamps"},
{(const void*)w19755, "firstplaces.js:143 base"},
{(const void*)w19791, "firstevening.js:46 taken"},
{(const void*)w19843, "firstevening.js:156 function"},
{(const void*)w19865, "firstevening.js:178 face4"},
{(const void*)w19939, "tin.js:102 pack"},
{(const void*)w19960, "lastweek.js:25 put"},
{(const void*)w19987, "lastweek.js:77 function"},
{(const void*)w20105, "weekcard.js:127 live"},
{(const void*)w20241, "storyart.js:22 trees2"},
{(const void*)w20362, "storyart.js:111 hall"},
{(const void*)w20455, "storyart.js:161 ruled"},
{(const void*)w20492, "storyart.js:181 doorstep"},
{(const void*)w20602, "storyart.js:218 live"},
{(const void*)w20622, "storyart.js:227 over"},
{(const void*)w20758, "careerview.js:136 function"},
{(const void*)w20816, "careerview.js:193 function"},
{(const void*)w20826, "careerview.js:199 function"},
{(const void*)w20836, "careerview.js:213 shifting"},
{(const void*)w20893, "careerview.js:268 function"},
{(const void*)w20950, "main.js:95 mutedHere"},
{(const void*)w21063, "main.js:295 function"},
{(const void*)w21259, "main.js:477 tour"},
{(const void*)w21319, "main.js:500 function"},
{(const void*)w21362, "main.js:654 still"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
