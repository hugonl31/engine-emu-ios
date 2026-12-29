#include "game.hpp"
// function 8226
Value w88(const Call& c) { (void)c;     Value p_7113 = c[0]; Value i_7114 = c[1]; 
return listed({element(p_7113, 0.0), add(element(p_7113, 1.0), Value(0.004))});
}
// area 8331
Value w98(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7190 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const bool edge5_7188 = truthy(c.fn->held_()[3]); const Value ink_7183 = c.fn->held_()[4]; const double w0_7187 = num(c.fn->held_()[5]); const Value mat5_7184 = c.fn->held_()[6];  Value l_7200 = c[0]; Value q2_7201 = c[1]; Value t921 = c[2]; if (t921.undef()) t921 = Value(true); Value s2_7202 = t921; 
(void)({ const Value t922 = P14_7192->v; ({ const Value t923[] = {l_7200}; invoke(t922, NM(210), SITE(656), t923, uint32_t(1)); }); });
if (truthy(q2_7201)) {
{
(void)({ const Value t924 = f95(q2_7201, mat5_7184); set(c2_7174, NM(49), t924, SITE(657)); t924; });
(void)({ const Value t925 = c2_7174; invoke(t925, NM(143), SITE(658), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t926 = s2_7202; !truthy(t926) ? t926 : Value((edge5_7188 || !truthy(q2_7201))); }))) {
{
(void)({ const Value t927 = ink_7183; set(c2_7174, NM(140), t927, SITE(659)); t927; });
(void)({ const double t928 = w0_7187; set(c2_7174, NM(144), Value(t928), SITE(660)); t928; });
(void)({ const Value t929 = c2_7174; invoke(t929, NM(145), SITE(661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dimBox 8389
Value w106(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7237 = c[0]; Value b_7238 = c[1]; Value w_7239 = c[2]; Value h4_7240 = c[3]; Value t979 = c[4]; if (t979.undef()) t979 = Value(0.2); Value q2_7241 = t979; 
(void)({ const Value t980 = P14_7192->v; ({ const Value t981[] = {listed({listed({a2_7237, b_7238}), listed({add(a2_7237, w_7239), b_7238}), listed({add(a2_7237, w_7239), add(b_7238, h4_7240)}), listed({a2_7237, add(b_7238, h4_7240)})}), q2_7241}; invoke(t980, NM(218), SITE(688), t981, uint32_t(2)); }); });
return undefined;
}
// smoke 8506
Value w119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7171 = c.fn->held_()[0]; const Value mixc14_7176 = c.fn->held_()[1]; const Value L2_7177 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3]; const Value X_7185 = c.fn->held_()[4]; const double m3_7179 = num(c.fn->held_()[5]); const Value Y_7186 = c.fn->held_()[6]; const Value x_7181 = c.fn->held_()[7]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7180 = c.fn->held_()[9]; const double y_7182 = num(c.fn->held_()[10]);  Value a2_7345 = c[0]; Value b_7346 = c[1]; Value r0_7347 = c[2]; Value r12_7348 = c[3]; Value rise_7349 = c[4]; Value t1163 = c[5]; if (t1163.undef()) t1163 = Value(0.4); Value al_7350 = t1163; Value t1164 = c[6]; if (t1164.undef()) t1164 = Value(12.0); Value n3_7351 = t1164; Value q2_7352 = c[7]; 
double d_7353 = (-Jsign(num(({ const Value t1165 = get(get(K_7171, NM(102), SITE(766)), NM(245), SITE(767)); truthy(t1165) ? t1165 : Value(1.0); })))); Value tint4_7354 = ({ const Value t1166[] = {get(L2_7177, NM(246), SITE(768)), ({ const Value t1167 = q2_7352; truthy(t1167) ? t1167 : G.WHITE2_274; }), Value((truthy(q2_7352) ? (0.6 * num(get(L2_7177, NM(231), SITE(769)))) : 0.3))}; call(mixc14_7176, undefined, t1166, uint32_t(3)); });
{ double e_7355 = (num(n3_7351) - 1.0);
for (; (e_7355 >= 0.0); (e_7355 = (e_7355 - 1.0))) {
{
Value u_7356 = ({ Value t1170 = get(K_7171, NM(105), SITE(770)); double t1171 = e_7355; f47(t1170, 0.035, t1171, n3_7351, ({ const Value t1169[] = {Value(double(i32((num(a2_7345) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t1169, uint32_t(2)); })); }); double ew_7357 = Jmin(1.0, (num(u_7356) * 7.0));
(void)({ Value t1176 = ({ Value t1172 = f93(a2_7345, x_7181, ox_7191, m3_7179, dir_7180); add(t1172, Value(((d_7353 * ((Jpow(num(u_7356), 1.35) * num(rise_7349)) * 1.1)) * m3_7179))); }); double t1177 = ({ double t1173 = f94(b_7346, y_7182, m3_7179); (t1173 - (((1.0 - Jpow((1.0 - num(u_7356)), 1.6)) * num(rise_7349)) * m3_7179)); }); double t1178 = Jmax(1.0, (num(({ const Value t1174[] = {r0_7347, r12_7348, u_7356}; call(G.mix_26, undefined, t1174, uint32_t(3)); })) * m3_7179)); double t1179 = ({ double t1175 = (num(al_7350) * ew_7357); (t1175 * Jpow((1.0 - num(u_7356)), 1.3)); }); f55(c2_7174, t1176, Value(t1177), t1178, tint4_7354, Value(t1179), Value(e_7355)); });
}
} }
return undefined;
}
// function 9990
Value w167(const Call& c) { (void)c;     Value R3_7865 = c[0]; 
return Value((truthy(get(R3_7865, NM(17), SITE(1474))) ? 1.0 : 0.0));
}
// h4 10385
Value f179(double a2_7971, Value b_7972, Value world_7950, Value dom_7961, Value c2_7958) { Globals& G = *now_; 
return ({ const Value t2389[] = {get(world_7950, NM(86), SITE(1585)), Value((1820.0 + a2_7971)), (truthy(dom_7961) ? add(Value(7000.0), get(c2_7958, NM(333), SITE(1586))) : Value(double(i32((num(get(c2_7958, NM(78), SITE(1587))) / 100.0)) | i32(0.0)))), b_7972}; call(G.hash_29, undefined, t2389, uint32_t(4)); });
}
// bigball 23011
Value w560(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3];   
return ({ const Value t7498[] = {add(x_10205, Value(0.1)), add(y_10206, Value(0.02)), Value(0.2), it_10207}; call(disc_10201, undefined, t7498, uint32_t(4)); });
}
// fish 23029
Value w564(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
(void)({ const Value t7515 = c2_10194; invoke(t7515, NM(141), SITE(5045), nullptr, uint32_t(0)); });
(void)({ const Value t7516 = c2_10194; ({ const Value t7517[] = {add(x_10205, Value(0.02)), Value((num(y_10206) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7516, NM(142), SITE(5046), t7517, uint32_t(7)); }); });
(void)({ const Value t7519 = ({ const Value t7518[] = {TX(380)}; call(tint4_10197, undefined, t7518, uint32_t(1)); }); set(c2_10194, NM(49), t7519, SITE(5047)); t7519; });
(void)({ const Value t7520 = c2_10194; invoke(t7520, NM(143), SITE(5048), nullptr, uint32_t(0)); });
(void)({ const Value t7521[] = {listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.09)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.38))})}), ({ const Value t7522[] = {TX(380)}; call(tint4_10197, undefined, t7522, uint32_t(1)); })}; call(area5_10200, undefined, t7521, uint32_t(2)); });
return undefined;
}
// balls 23202
Value w608(const Call& c) { (void)c;   const Value time_10204 = c.fn->held_()[0]; const Value disc_10201 = c.fn->held_()[1]; const Value S37_10202 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
{ double i_10260 = 0.0;
for (; (i_10260 < 3.0); (i_10260 = (i_10260 + 1.0))) {
{
double u_10261 = Jmod(({ double t7740 = (num(time_10204) * 1.25); (t7740 + (i_10260 / 3.0)); }), 1.0);
(void)({ const Value t7741[] = {add(add(element(S37_10202, 0.0), Value(0.14)), Value((0.2 * u_10261))), Value(((num(element(S37_10202, 1.0)) - 0.1) + (((4.0 * u_10261) * (1.0 - u_10261)) * 0.75))), Value(0.045), ({ const Value t7742[] = {({ Value t7743 = listed({TX(377), TX(378), TX(429)}); element(t7743, i_10260); })}; call(tint4_10197, undefined, t7742, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7741, uint32_t(5)); });
}
} }
return undefined;
}
// function 23929
Value w633(const Call& c) { (void)c;   const Value face4_10353 = c.fn->held_()[0]; const Value q2_10285 = c.fn->held_()[1]; const Value hcol_10305 = c.fn->held_()[2]; const double flick22_10315 = num(c.fn->held_()[3]); const double flick3_10314 = num(c.fn->held_()[4]); const Value ha_10347 = c.fn->held_()[5]; const bool step4_10293 = truthy(c.fn->held_()[6]); const double ph_10319 = num(c.fn->held_()[7]); const Value eat_10318 = c.fn->held_()[8]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_10295 = truthy(c.fn->held_()[10]); const Value al_10317 = c.fn->held_()[11]; const Value line8_10298 = c.fn->held_()[12]; const double lw_10297 = num(c.fn->held_()[13]); const double hs_10344 = num(c.fn->held_()[14]); const bool young_10290 = truthy(c.fn->held_()[15]); const Value o_10284 = c.fn->held_()[16]; const double m3_10288 = num(c.fn->held_()[17]); const bool close3_10296 = truthy(c.fn->held_()[18]); const Value id_10291 = c.fn->held_()[19];   
if (truthy(face4_10353)) {
return undefined;
}
if (truthy(get(q2_10285, NM(775), SITE(5599)))) {
(void)f617(get(q2_10285, NM(775), SITE(5600)), true, undefined, undefined, hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344);
}
(void)f618(true, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
return undefined;
}
// draw 25178
Value w667(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10823 = num(c.fn->held_()[1]);  Value col_10838 = c[0]; Value w_10839 = c[1]; 
(void)({ const Value t10095 = col_10838; set(c2_10818->v, NM(140), t10095, SITE(6503)); t10095; });
(void)({ Value t10098 = c2_10818->v; ({ const Value t10097 = ({ const Value t10096[] = {w_10839, Value((0.6 / m3_10823))}; call(G.max4_782, undefined, t10096, uint32_t(2)); }); set(t10098, NM(144), t10097, SITE(6504)); t10097; }); });
(void)({ const Value t10099 = c2_10818->v; invoke(t10099, NM(145), SITE(6505), nullptr, uint32_t(0)); });
return undefined;
}
// function 26290
Value w705(const Call& c) { (void)c;     Value q2_11218 = c[0]; 
return (less(lengthOf(q2_11218, SITE(7274)), Value(4.0), 1) ? ({ Arr* t11353 = array(3); spread(t11353, ({ const Value t11354 = q2_11218; ({ const Value t11355[] = {Value(0.0), Value(4.0)}; invoke(t11354, NM(197), SITE(7272), t11355, uint32_t(2)); }); })); t11353->push(f700(element(q2_11218, 4.0), true)); spread(t11353, ({ const Value t11356 = q2_11218; ({ const Value t11357[] = {Value(5.0)}; invoke(t11356, NM(197), SITE(7273), t11357, uint32_t(1)); }); })); Value{t11353}; }) : q2_11218);
}
// function 27228
Value w747(const Call& c) { (void)c;   const Value x_11499 = c.fn->held_()[0]; const double w_11501 = num(c.fn->held_()[1]);  Value y_11502 = c[0]; 
return listed({listed({x_11499, y_11502}), listed({add(x_11499, Value(w_11501)), y_11502})});
}
// rect 27424
Value w770(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value css11_11622 = c.fn->held_()[2]; const Value ink_11619 = c.fn->held_()[3];  Value x_11638 = c[0]; Value y_11639 = c[1]; Value w_11640 = c[2]; Value h4_11641 = c[3]; Value fill_11642 = c[4]; Value t12332 = c[5]; if (t12332.undef()) t12332 = Value(true); Value stroke_11643 = t12332; Value t12333 = c[6]; if (t12333.undef()) t12333 = Value(1.0); Value al_11644 = t12333; 
(void)({ const Value t12334 = c2_11620; invoke(t12334, NM(141), SITE(7893), nullptr, uint32_t(0)); });
(void)({ const Value t12335 = c2_11620; ({ const Value t12336[] = {({ const Value t12337 = self; ({ const Value t12338[] = {x_11638}; invoke(t12337, NM(90), SITE(7894), t12338, uint32_t(1)); }); }), ({ const Value t12339 = self; ({ const Value t12340[] = {add(y_11639, h4_11641), x_11638}; invoke(t12339, NM(207), SITE(7895), t12340, uint32_t(2)); }); }), Value((num(w_11640) * m3_11632)), Value((num(h4_11641) * m3_11632))}; invoke(t12335, NM(235), SITE(7896), t12336, uint32_t(4)); }); });
if (truthy(fill_11642)) {
{
(void)({ const Value t12342 = (equal(Value(kindOf(fill_11642)), TX(88)) ? fill_11642 : ({ const Value t12341[] = {fill_11642, al_11644}; call(css11_11622, undefined, t12341, uint32_t(2)); })); set(c2_11620, NM(49), t12342, SITE(7897)); t12342; });
(void)({ const Value t12343 = c2_11620; invoke(t12343, NM(143), SITE(7898), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11643)) {
{
(void)({ const Value t12344 = ink_11619; set(c2_11620, NM(140), t12344, SITE(7899)); t12344; });
(void)({ const double t12345 = 1.0; set(c2_11620, NM(144), Value(t12345), SITE(7900)); t12345; });
(void)({ const Value t12346 = c2_11620; invoke(t12346, NM(145), SITE(7901), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29065
static Sleeper g930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12207 = c[0]; 
Value a2_12208 = ({ const Value t14373 = S37_12207; ({ const Value t14374[] = {({ const Value t14375 = S37_12207; ({ const Value t14376[] = {TX(662), TX(708), TX(679), TX(16)}; invoke(t14375, NM(899), SITE(9124), t14376, uint32_t(4)); }); })}; invoke(t14373, NM(900), SITE(9125), t14374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14377 = a2_12208; ({ const Value t14378[] = {get(S37_12207, NM(0), SITE(9126)), get(S37_12207, NM(88), SITE(9127))}; invoke(t14377, NM(898), SITE(9128), t14378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14379 = a2_12208; ({ const Value t14380[] = {TX(787), Value(4.0), made(SHAPE(98), {(truthy(({ const Value t14381 = S37_12207; ({ const Value t14382[] = {Value(0.4)}; invoke(t14381, NM(584), SITE(9129), t14382, uint32_t(1)); }); })) ? TX(738) : ({ 0.0; undefined; }))})}; invoke(t14379, NM(902), SITE(9130), t14380, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14383 = a2_12208; ({ const Value t14384[] = {TX(672), Value(2.0)}; invoke(t14383, NM(902), SITE(9131), t14384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14385 = a2_12208; ({ const Value t14386[] = {TX(664), Value(3.0), made(SHAPE(98), {TX(804)})}; invoke(t14385, NM(902), SITE(9132), t14386, uint32_t(3)); }); })});
(void)({ const double t14387 = 0.0; set(a2_12208, NM(125), Value(t14387), SITE(9133)); t14387; });
(void)({ const Value t14388 = S37_12207; ({ const Value t14389[] = {TX(973), Value((-12.0)), a2_12208, Value(0.5)}; invoke(t14388, NM(882), SITE(9134), t14389, uint32_t(4)); }); });
(void)({ const Value t14390 = S37_12207; ({ const Value t14391[] = {TX(47), get(S37_12207, NM(0), SITE(9135)), Value((num(get(S37_12207, NM(88), SITE(9136))) - 0.02)), made(SHAPE(192), {get(a2_12208, NM(96), SITE(9137)), Value(0.5)})}; invoke(t14390, NM(907), SITE(9138), t14391, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14392 = a2_12208; ({ const Value t14393[] = {TX(770), Value(1.0), made(SHAPE(98), {TX(804)})}; invoke(t14392, NM(902), SITE(9139), t14393, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14394 = a2_12208; ({ const Value t14395[] = {TX(698), Value(1.2)}; invoke(t14394, NM(902), SITE(9140), t14395, uint32_t(2)); }); })});
(void)({ const Value t14396 = S37_12207; ({ const Value t14397[] = {TX(985), get(S37_12207, NM(0), SITE(9141)), get(S37_12207, NM(88), SITE(9142)), Value(90.0), made(SHAPE(190), {Value(0.6)})}; invoke(t14396, NM(913), SITE(9143), t14397, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14398 = a2_12208; ({ const Value t14399[] = {TX(721), Value(2.0)}; invoke(t14398, NM(902), SITE(9144), t14399, uint32_t(2)); }); })});
(void)({ const Value t14400 = S37_12207; ({ const Value t14401[] = {TX(722), Value((-18.0)), a2_12208}; invoke(t14400, NM(882), SITE(9145), t14401, uint32_t(3)); }); });
if (truthy(({ const Value t14402 = S37_12207; ({ const Value t14403[] = {Value(0.35)}; invoke(t14402, NM(584), SITE(9146), t14403, uint32_t(1)); }); }))) {
{
Value b_12209 = ({ const Value t14404 = S37_12207; ({ const Value t14405[] = {TX(674), TX(32)}; invoke(t14404, NM(900), SITE(9147), t14405, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14406 = b_12209; ({ const Value t14407[] = {add(get(S37_12207, NM(0), SITE(9148)), Value(1.2)), get(S37_12207, NM(88), SITE(9149))}; invoke(t14406, NM(898), SITE(9150), t14407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14408 = b_12209; ({ const Value t14409[] = {TX(721), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14408, NM(902), SITE(9151), t14409, uint32_t(3)); }); })});
(void)({ const Value t14410 = S37_12207; ({ const Value t14411[] = {TX(47), add(get(S37_12207, NM(0), SITE(9152)), Value(0.3)), Value((num(get(S37_12207, NM(88), SITE(9153))) - 0.02)), made(SHAPE(177), {Value(1.0)})}; invoke(t14410, NM(907), SITE(9154), t14411, uint32_t(4)); }); });
(void)({ const Value t14412 = S37_12207; ({ const Value t14413[] = {TX(973), Value((-12.0)), b_12209}; invoke(t14412, NM(882), SITE(9155), t14413, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14414 = a2_12208; ({ const Value t14415[] = {TX(925), Value(1.0), made(SHAPE(181), {Value(1.0), TX(804)})}; invoke(t14414, NM(902), SITE(9156), t14415, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14416 = b_12209; ({ const Value t14417[] = {TX(916), Value(1.6)}; invoke(t14416, NM(902), SITE(9157), t14417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14418 = S37_12207; ({ const Value t14419[] = {({ const Value t14420 = a2_12208; ({ const Value t14421[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14420, NM(904), SITE(9158), t14421, uint32_t(2)); }); }), ({ const Value t14422 = b_12209; ({ const Value t14423[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14422, NM(904), SITE(9159), t14423, uint32_t(2)); }); })}; invoke(t14418, NM(240), SITE(9160), t14419, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14424 = a2_12208; invoke(t14424, NM(904), SITE(9161), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29092
Value w931(const Call& c) { (void)c;     Value S37_12210 = c[0]; 
return ({ Obj* t14425 = object(4); copyInto(t14425, ({ const Value t14426 = S37_12210; ({ const Value t14427[] = {({ const Value t14428 = S37_12210; ({ const Value t14429[] = {TX(662), TX(876), TX(708)}; invoke(t14428, NM(899), SITE(9162), t14429, uint32_t(3)); }); })}; invoke(t14426, NM(889), SITE(9163), t14427, uint32_t(1)); }); })); t14425->put(NM(123), Value(1.0)); t14425->put(NM(122), Value(1.0)); t14425->put(NM(642), Value(1.0)); Value{t14425}; });
}
// function 29600
Value w1016(const Call& c) { (void)c;     Value a2_12384 = c[0]; 
return ({ const Value t15515 = a2_12384; ({ const Value t15516[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t15515, NM(902), SITE(9943), t15516, uint32_t(3)); }); });
}
// function 30287
Value w1109(const Call& c) { (void)c;     Value a2_12607 = c[0]; 
return Value(({ const double t17220 = 0.0; set(a2_12607, NM(647), Value(t17220), SITE(11045)); t17220; }));
}
// function 30948
static Sleeper g1177(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12746 = c[0]; 
Value v_12747 = (co_await Each{({ const Value t18415 = S37_12746; ({ const Value t18416[] = {made(SHAPE(239), {TX(1098), TX(1150)})}; invoke(t18415, NM(910), SITE(11922), t18416, uint32_t(1)); }); })});
if (!truthy(v_12747)) {
co_return undefined;
}
Value l_12748 = Value(array());
{ Box* i_12749 = box(Value(0.0));
for (bool t18417 = false;; t18417 = true) { if (t18417) { i_12749 = box(i_12749->v); (i_12749->v = Value((num(i_12749->v) + 1.0)));
 } if (!less(i_12749->v, Value(7.0), 0)) break;
{
Value a2_12750 = ({ const Value t18418 = S37_12746; ({ const Value t18419[] = {({ const Value t18420 = S37_12746; ({ const Value t18421[] = {({ const Value t18422 = S37_12746; ({ const Value t18423[] = {TX(934), TX(711), TX(708), TX(662), TX(876), TX(661)}; invoke(t18422, NM(899), SITE(11923), t18423, uint32_t(6)); }); })}; invoke(t18420, NM(889), SITE(11924), t18421, uint32_t(1)); }); }), Value(({ Value t18424 = add(get(v_12747, NM(0), SITE(11925)), Value(0.1)); (num(t18424) - (num(i_12749->v) * 0.08)); })), get(v_12747, NM(91), SITE(11926))}; invoke(t18418, NM(427), SITE(11927), t18419, uint32_t(3)); }); });
(void)({ const Value t18425 = l_12748; ({ const Value t18426[] = {a2_12750}; invoke(t18425, NM(5), SITE(11928), t18426, uint32_t(1)); }); });
(void)({ const Value t18427 = S37_12746; ({ const Value t18428[] = {({ const Value t18429 = Value(function(w1178, "", 0, {a2_12750, v_12747, Value(reinterpret_cast<uint64_t>(i_12749), 0), S37_12746}, 0)); call(t18429, undefined, nullptr, uint32_t(0)); })}; invoke(t18427, NM(291), SITE(11929), t18428, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18430 = S37_12746; ({ const Value t18431[] = {Value(0.8)}; invoke(t18430, NM(835), SITE(11930), t18431, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18432 = S37_12746; ({ const Value t18433[] = {TX(948), Value((-14.0)), element(l_12748, 1.0)}; invoke(t18432, NM(882), SITE(11931), t18433, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18434 = S37_12746; ({ const Value t18435[] = {Value(17.0)}; invoke(t18434, NM(835), SITE(11932), t18435, uint32_t(1)); }); })});
for (Walk t18436(l_12748); t18436.next();) { Value a2_12751 = t18436.now();
(void)({ const Value t18437 = S37_12746; ({ const Value t18438[] = {({ const Value t18439 = Value(function(w1179, "", 0, {a2_12751, v_12747}, 0)); call(t18439, undefined, nullptr, uint32_t(0)); })}; invoke(t18437, NM(291), SITE(11933), t18438, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18440 = S37_12746; ({ const Value t18441[] = {Value(function(w1180, "", 0, {l_12748}, 2)), Value(20.0)}; invoke(t18440, NM(915), SITE(11934), t18441, uint32_t(2)); }); })});
(void)({ const Value t18442 = v_12747; invoke(t18442, NM(912), SITE(11935), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18443 = S37_12746; ({ const Value t18444[] = {Value(1.2)}; invoke(t18443, NM(835), SITE(11936), t18444, uint32_t(1)); }); })});
(void)({ const Value t18445 = v_12747; invoke(t18445, NM(913), SITE(11937), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30968
Value w1180(const Call& c) { (void)c;   const Value l_12748 = c.fn->held_()[0];   
return ({ const Value t18460 = l_12748; ({ const Value t18461[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18460, NM(276), SITE(11949), t18461, uint32_t(1)); }); });
}
// function 34055
Value w1425(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_13487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13489 = c.fn->held_()[1];  Value a2_13493 = c[0]; Value b_13494 = c[1]; 
return (({ Value t22762 = ({ Value t22758 = ({ const Value t22756[] = {Value((num(b_13494) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22756, uint32_t(1)); }); add(t22758, Value((num(({ const Value t22757[] = {Value((num(b_13494) - num(X_13489)))}; call(G.abs6_1003, undefined, t22757, uint32_t(1)); })) * 0.5))); }); less(t22762, ({ Value t22761 = ({ const Value t22759[] = {Value((num(a2_13493) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22759, uint32_t(1)); }); add(t22761, Value((num(({ const Value t22760[] = {Value((num(a2_13493) - num(X_13489)))}; call(G.abs6_1003, undefined, t22760, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13494 : a2_13493);
}
// lean 37287
Value f1473(Value folds3_13837, Value axles_13838, double W8_13839, double H6_13840, double s2_13841, double x02_13842, Value high4_13843) { Globals& G = *now_; 
Value E2_13844 = ({ const Value t23708[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15654)), t23708, uint32_t(1)); });
if (!truthy(({ Value t23710; t23710 = ({ const Value t23711 = folds3_13837; if (t23711.none()) goto L23709; lengthOf(t23711, SITE(15655)); }); L23709: t23710; }))) {
return E2_13844;
}
Value all6_13845 = ({ const Value t23714 = ({ const Value t23712 = folds3_13837; ({ const Value t23713[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t23712, NM(452), SITE(15656), t23713, uint32_t(1)); }); }); ({ const Value t23715[] = {Value(function(w1476, "", 2, {}, 2))}; invoke(t23714, NM(21), SITE(15657), t23715, uint32_t(1)); }); }); Value one7_13846 = Value(array());
for (Walk t23716(all6_13845); t23716.next();) { Value f3_13851 = t23716.now();
{
const Value t23717 = listOf(element(get(f3_13851, NM(154), SITE(15658)), 0.0)); Value x_13852 = element(t23717, 0.0); Value y_13853 = element(t23717, 1.0); Value g_13854 = ({ const Value t23718 = one7_13846; ({ const Value t23719[] = {Value(function(w1477, "", 1, {f3_13851, x_13852, y_13853}, 2))}; invoke(t23718, NM(332), SITE(15659), t23719, uint32_t(1)); }); });
if (truthy(g_13854)) {
{
(void)({ const Value t23723 = ({ Arr* t23720 = array(2); spread(t23720, ({ const Value t23721 = get(g_13854, NM(154), SITE(15660)); ({ const Value t23722[] = {Value(function(w1478, "", 1, {x_13852}, 2))}; invoke(t23721, NM(4), SITE(15661), t23722, uint32_t(1)); }); })); spread(t23720, get(f3_13851, NM(154), SITE(15662))); Value{t23720}; }); set(g_13854, NM(154), t23723, SITE(15663)); t23723; });
(void)({ const double t23725 = (num(({ Value t23724 = get(g_13854, NM(117), SITE(15664)); add(t23724, get(f3_13851, NM(117), SITE(15665))); })) / 2.0); set(g_13854, NM(117), Value(t23725), SITE(15666)); t23725; });
}
} else {
(void)({ const Value t23726 = one7_13846; ({ const Value t23727[] = {({ Obj* t23728 = object(1); copyInto(t23728, f3_13851); Value{t23728}; })}; invoke(t23726, NM(5), SITE(15667), t23727, uint32_t(1)); }); });
}
}
}
for (Walk t23729(one7_13846); t23729.next();) { const Value t23730 = t23729.now(); needObject(t23730); Value L2_13857 = get(t23730, NM(154), SITE(15668)); Value k_13858 = get(t23730, NM(117), SITE(15669)); Value arch4_13859 = get(t23730, NM(1006), SITE(15670));
{
if (less(lengthOf(L2_13857, SITE(15671)), Value(2.0), 0)) {
continue;
}
Value xs_13860 = ({ const Value t23731 = L2_13857; ({ const Value t23732[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23731, NM(41), SITE(15672), t23732, uint32_t(1)); }); }); double lo_13861 = num(({ const Value t23733 = global(NM(39), SITE(15673)); ({ Arr* t23734 = array(1); spread(t23734, xs_13860); const Value t23734r = invoke(t23733, NM(259), SITE(15674), t23734->a, uint32_t(t23734->n)); keep(t23734); t23734r; }); })); double hi_13862 = num(({ const Value t23735 = global(NM(39), SITE(15675)); ({ Arr* t23736 = array(1); spread(t23736, xs_13860); const Value t23736r = invoke(t23735, NM(260), SITE(15676), t23736->a, uint32_t(t23736->n)); keep(t23736); t23736r; }); })); double fade_13863 = ({ const double t23737 = Jmin(16.0, ((hi_13862 - lo_13861) * 0.3)); truthy(t23737) ? t23737 : 1.0; }); Value best2_13864 = ({ const Value t23739 = ({ const Value t23738[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15677)), t23738, uint32_t(1)); }); ({ const Value t23740[] = {Value(0.0)}; invoke(t23739, NM(143), SITE(15678), t23740, uint32_t(1)); }); }); Value D9_13865 = ({ const Value t23742 = ({ const Value t23741[] = {Value((W8_13839 * H6_13840))}; construct(global(NM(490), SITE(15679)), t23741, uint32_t(1)); }); ({ const Value t23743[] = {Value(1000000000.0)}; invoke(t23742, NM(143), SITE(15680), t23743, uint32_t(1)); }); });
{ double n3_13867 = 1.0;
for (; ({ double t23745 = n3_13867; less(Value(t23745), lengthOf(L2_13857, SITE(15681)), 0); }); (n3_13867 = (n3_13867 + 1.0))) {
{
const Value t23746 = listOf(element(L2_13857, (n3_13867 - 1.0))); Value a2_13868 = element(t23746, 0.0); Value b_13869 = element(t23746, 1.0); const Value t23747 = listOf(element(L2_13857, n3_13867)); Value c2_13870 = element(t23747, 0.0); Value d_13871 = element(t23747, 1.0);
if (({ Value t23748 = a2_13868; less(t23748, c2_13870, 1); })) {
(void)({ const Value t23749 = listed({c2_13870, d_13871, a2_13868, b_13869}); const Value t23750 = listOf(t23749); a2_13868 = element(t23750, 0.0); b_13869 = element(t23750, 1.0); c2_13870 = element(t23750, 2.0); d_13871 = element(t23750, 3.0); t23749; });
}
double w_13872 = ({ Value t23751 = c2_13870; (num(t23751) - num(a2_13868)); });
if ((w_13872 < 0.02)) {
continue;
}
double cos9_13873 = (w_13872 / Jhypot(w_13872, ({ Value t23752 = d_13871; (num(t23752) - num(b_13869)); })));
if ((cos9_13873 < 0.3)) {
continue;
}
{ double X_13874 = Jmax(0.0, std::ceil(((num(a2_13868) - x02_13842) * s2_13841)));
for (; ({ double t23754 = X_13874; (t23754 <= Jmin((W8_13839 - 1.0), std::floor(((num(c2_13870) - x02_13842) * s2_13841)))); }); (X_13874 = (X_13874 + 1.0))) {
{
double x_13875 = (x02_13842 + (X_13874 / s2_13841)); Value y_13876 = ({ Value t23757 = b_13869; add(t23757, Value((({ double t23756 = ({ Value t23755 = d_13871; (num(t23755) - num(b_13869)); }); (t23756 * (x_13875 - num(a2_13868))); }) / w_13872))); });
double K_13877 = ({ double t23763 = ({ double t23761 = ({ double t23759 = (num(k_13858) * G.HOW2_1085); (t23759 * num(({ const Value t23758[] = {Value(((cos9_13873 - 0.3) / 0.5))}; call(G.soft_1087, undefined, t23758, uint32_t(1)); }))); }); (t23761 * num(({ const Value t23760[] = {Value(((x_13875 - lo_13861) / fade_13863))}; call(G.soft_1087, undefined, t23760, uint32_t(1)); }))); }); (t23763 * num(({ const Value t23762[] = {Value(((hi_13862 - x_13875) / fade_13863))}; call(G.soft_1087, undefined, t23762, uint32_t(1)); }))); });
if (truthy(arch4_13859)) {
for (Walk t23764(axles_13838); t23764.next();) { const Value t23765 = listOf(t23764.now()); Value wx_13880 = element(t23765, 0.0); Value r_13881 = element(t23765, 2.0);
{
double q2_13882 = (std::fabs((x_13875 - num(wx_13880))) / num(r_13881));
if ((q2_13882 < 1.25)) {
(void)(K_13877 = ({ double t23767 = K_13877; (t23767 * (1.0 - (2.0 * num(({ const Value t23766[] = {Value(((1.25 - q2_13882) / 0.25))}; call(G.soft_1087, undefined, t23766, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13878 = Jmax(0.0, std::floor((((num(high4_13843) - num(y_13876)) - 30.0) * s2_13841))); double y12_13879 = Jmin((H6_13840 - 1.0), std::ceil((((num(high4_13843) - num(y_13876)) + 30.0) * s2_13841)));
{ double Y_13883 = y02_13878;
for (; (Y_13883 <= y12_13879); (Y_13883 = (Y_13883 + 1.0))) {
{
double e_13884 = (((num(high4_13843) - (Y_13883 / s2_13841)) - num(y_13876)) * cos9_13873); double m3_13885 = std::fabs(e_13884); double at14_13886 = ({ double t23769 = (Y_13883 * W8_13839); (t23769 + X_13874); });
if (less(Value(m3_13885), element(D9_13865, at14_13886), 0)) {
{
(void)({ const double t23770 = m3_13885; put(D9_13865, Value(at14_13886), Value(t23770)); t23770; });
(void)({ const double t23774 = ({ double t23773 = ({ double t23771 = (K_13877 * std::tanh((e_13884 / 0.55))); (t23771 * std::exp(((-m3_13885) / G.REACH2_1086))); }); (t23773 * num(({ const Value t23772[] = {Value(((30.0 - m3_13885) / 12.0))}; call(G.soft_1087, undefined, t23772, uint32_t(1)); }))); }); put(best2_13864, Value(at14_13886), Value(t23774)); t23774; });
}
}
}
} }
}
} }
}
} }
{ double n3_13887 = 0.0;
for (; ({ double t23776 = n3_13887; less(Value(t23776), lengthOf(E2_13844, SITE(15682)), 0); }); (n3_13887 = (n3_13887 + 1.0))) {
(void)({ const Value t23777 = E2_13844; const Value t23778 = Value(n3_13887); const Value t23779 = element(t23777, t23778); const Value t23780 = add(t23779, element(best2_13864, n3_13887)); put(t23777, t23778, t23780); t23780; });
} }
}
}
return E2_13844;
}
// function 48926
Value w1723(const Call& c) { (void)c;     Value p2_16220 = c[0]; 
(void)({ const Value t28856 = p2_16220; ({ const Value t28857[] = {Value(0.0), Value(0.0), Value(0.06), TX(1639)}; invoke(t28856, NM(94), SITE(18816), t28857, uint32_t(4)); }); });
(void)({ const Value t28858 = p2_16220; ({ const Value t28859[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1643)}; invoke(t28858, NM(584), SITE(18817), t28859, uint32_t(2)); }); });
{ double e_16221 = 0.0;
for (; (e_16221 < 4.0); (e_16221 = (e_16221 + 1.0))) {
(void)({ const Value t28861 = p2_16220; ({ const Value t28862[] = {listed({listed({Value(((-0.01) + (e_16221 * 0.014))), Value(0.02)}), listed({Value((e_16221 * 0.014)), Value(0.1)})}), TX(1660), Value(0.004)}; invoke(t28861, NM(168), SITE(18818), t28862, uint32_t(3)); }); });
} }
return undefined;
}
// function 49476
Value w1764(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0];  Value p_16476 = c[0]; Value i_16477 = c[1]; 
return ({ const Value t29452 = c2_16291; const Value t29453 = element(t29452, (truthy(i_16477) ? TX(89) : TX(90))); ({ const Value t29454[] = {element(p_16476, 0.0), Value((({ Value t29455 = element(p_16476, 1.0); (num(t29455) - num(element(p_16476, 2.0))); }) - 1.0))}; call(t29453, t29452, t29454, uint32_t(2)); }); });
}
// function 50170
Value w1843(const Call& c) { (void)c;   Box* l_16989 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16991 = c[0]; 
return Value(({ Value t30249 = get(q2_16991, NM(200), SITE(19649)); less(t30249, add(l_16989->v, Value(0.55)), 1); }));
}
// arrows 50277
Value f1873(Value K_17069, Value R3_17070, Value col_17071, Value at14_17072) { Globals& G = *now_; 
const Value t30301 = K_17069; needObject(t30301); Value c2_17073 = get(t30301, NM(110), SITE(19691)); Value PX_17074 = get(t30301, NM(268), SITE(19692)); Value PY_17075 = get(t30301, NM(269), SITE(19693)); Value world_17076 = get(t30301, NM(101), SITE(19694)); Value css11_17077 = get(t30301, NM(198), SITE(19695)); Value smear_17078 = get(t30301, NM(349), SITE(19696)); Value H6_17079 = get(world_17076, NM(344), SITE(19697));
if (less(smear_17078, Value(6.0), 1)) {
return undefined;
}
for (Walk t30302(({ const Value t30303 = world_17076; ({ const Value t30304[] = {Value((num(get(R3_17070, NM(99), SITE(19698))) - 200.0)), add(get(R3_17070, NM(100), SITE(19699)), Value(60.0))}; invoke(t30303, NM(384), SITE(19700), t30304, uint32_t(2)); }); })); t30302.next();) { Value e_17080 = t30302.now();
{
if ((less(get(e_17080, NM(96), SITE(19701)), Value(0.0), 0) || !({ Value t30305 = get(e_17080, NM(484), SITE(19702)); less(t30305, get(e_17080, NM(80), SITE(19703)), 0); }))) {
continue;
}
for (Walk t30306(listed({Value(150.0), Value(100.0), Value(55.0)})); t30306.next();) { Value d_17081 = t30306.now();
{
double X_17082 = (num(get(e_17080, NM(64), SITE(19704))) - num(d_17081));
if (((X_17082 < (num(get(R3_17070, NM(99), SITE(19705))) - 8.0)) || less(Value(X_17082), add(get(R3_17070, NM(100), SITE(19706)), Value(2.0)), 1))) {
continue;
}
double z_17083 = ({ double t30308 = G.OURS_33; (t30308 + ({ double t30307 = G.LANE_32; (t30307 * (num(get(e_17080, NM(80), SITE(19707))) - 1.0)); })); }); Value p_17084 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17072; undefined; });
(void)({ const Value t30309 = c2_17073; invoke(t30309, NM(141), SITE(19708), nullptr, uint32_t(0)); });
(void)({ const Value t30310 = p_17084; ({ const Value t30311[] = {Value(function(w1874, "", 2, {c2_17073, PX_17074, Value(X_17082), Value(z_17083), PY_17075, H6_17079}, 2))}; invoke(t30310, NM(12), SITE(19709), t30311, uint32_t(1)); }); });
(void)({ const Value t30312 = c2_17073; invoke(t30312, NM(146), SITE(19710), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = ({ const Value t30313[] = {col_17071, Value((0.8 / (1.0 + (num(smear_17078) * 0.4))))}; call(css11_17077, undefined, t30313, uint32_t(2)); }); set(c2_17073, NM(49), t30314, SITE(19711)); t30314; });
(void)({ const Value t30315 = c2_17073; invoke(t30315, NM(143), SITE(19712), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// one7 50296
Value f1876(Value X02_17100, Value X12_17101, Value z0_17102, Value z1_17103, Value c2_17091, Value PX_17092, Value PY_17093, Value H6_17098) { 
(void)({ const Value t30361 = c2_17091; ({ const Value t30362[] = {({ const Value t30363[] = {X02_17100, z0_17102}; call(PX_17092, undefined, t30363, uint32_t(2)); }), ({ const Value t30364[] = {({ const Value t30365[] = {X02_17100}; call(H6_17098, undefined, t30365, uint32_t(1)); }), z0_17102}; call(PY_17093, undefined, t30364, uint32_t(2)); })}; invoke(t30361, NM(148), SITE(19747), t30362, uint32_t(2)); }); });
(void)({ const Value t30366 = c2_17091; ({ const Value t30367[] = {({ const Value t30368[] = {X12_17101, z0_17102}; call(PX_17092, undefined, t30368, uint32_t(2)); }), ({ const Value t30369[] = {({ const Value t30370[] = {X12_17101}; call(H6_17098, undefined, t30370, uint32_t(1)); }), z0_17102}; call(PY_17093, undefined, t30369, uint32_t(2)); })}; invoke(t30366, NM(147), SITE(19748), t30367, uint32_t(2)); }); });
(void)({ const Value t30371 = c2_17091; ({ const Value t30372[] = {({ const Value t30373[] = {X12_17101, z1_17103}; call(PX_17092, undefined, t30373, uint32_t(2)); }), ({ const Value t30374[] = {({ const Value t30375[] = {X12_17101}; call(H6_17098, undefined, t30375, uint32_t(1)); }), z1_17103}; call(PY_17093, undefined, t30374, uint32_t(2)); })}; invoke(t30371, NM(147), SITE(19749), t30372, uint32_t(2)); }); });
(void)({ const Value t30376 = c2_17091; ({ const Value t30377[] = {({ const Value t30378[] = {X02_17100, z1_17103}; call(PX_17092, undefined, t30378, uint32_t(2)); }), ({ const Value t30379[] = {({ const Value t30380[] = {X02_17100}; call(H6_17098, undefined, t30380, uint32_t(1)); }), z1_17103}; call(PY_17093, undefined, t30379, uint32_t(2)); })}; invoke(t30376, NM(147), SITE(19750), t30377, uint32_t(2)); }); });
(void)({ const Value t30381 = c2_17091; invoke(t30381, NM(146), SITE(19751), nullptr, uint32_t(0)); });
return undefined;
}
// function 50346
Value w1881(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_17149 = truthy(c.fn->held_()[0]); const double X02_17154 = num(c.fn->held_()[1]); const double soft9_17145 = num(c.fn->held_()[2]); const double W8_17152 = num(c.fn->held_()[3]); const Value hx7_17150 = c.fn->held_()[4]; const double Y02_17155 = num(c.fn->held_()[5]); const double Hh_17153 = num(c.fn->held_()[6]); const Value css11_17117 = c.fn->held_()[7]; const Value mixc14_17118 = c.fn->held_()[8]; const Value BLACK22_17123 = c.fn->held_()[9]; const Value c2_17113 = c.fn->held_()[10]; const double r_17156 = num(c.fn->held_()[11]); const Value L2_17119 = c.fn->held_()[12]; const Value now3_17133 = c.fn->held_()[13];  Value k_17157 = c[0]; Value n3_17158 = c[1]; 
Value cx_17159 = (flat9_17149 ? Value(((X02_17154 + (soft9_17145 / 2.0)) + ((W8_17152 * num(add(n3_17158, Value(0.5)))) / 3.0))) : hx7_17150); double cy_17160 = (flat9_17149 ? (Y02_17155 + (Hh_17153 / 2.0)) : (Y02_17155 + ((Hh_17153 * num(add(n3_17158, Value(0.5)))) / 3.0))); bool on13_17161 = f1878(k_17157, now3_17133);
(void)({ const Value t30432 = (on13_17161 ? ({ const Value t30429[] = {element(G.LAMP3_1458, k_17157)}; call(css11_17117, undefined, t30429, uint32_t(1)); }) : ({ const Value t30430[] = {({ const Value t30431[] = {element(G.LAMP3_1458, k_17157), BLACK22_17123, Value(0.82)}; call(mixc14_17118, undefined, t30431, uint32_t(3)); })}; call(css11_17117, undefined, t30430, uint32_t(1)); })); set(c2_17113, NM(49), t30432, SITE(19803)); t30432; });
(void)({ const Value t30433 = c2_17113; invoke(t30433, NM(141), SITE(19804), nullptr, uint32_t(0)); });
(void)({ const Value t30434 = c2_17113; ({ const Value t30435[] = {cx_17159, Value(cy_17160), Value(r_17156), Value(0.0), Value(7.0)}; invoke(t30434, NM(158), SITE(19805), t30435, uint32_t(5)); }); });
(void)({ const Value t30436 = c2_17113; invoke(t30436, NM(143), SITE(19806), nullptr, uint32_t(0)); });
if (on13_17161) {
{
double R3_17162 = (r_17156 * (3.0 + (4.5 * num(get(L2_17119, NM(189), SITE(19807)))))); Value g_17163 = ({ const Value t30437 = c2_17113; ({ const Value t30438[] = {cx_17159, Value(cy_17160), Value(0.0), cx_17159, Value(cy_17160), Value(R3_17162)}; invoke(t30437, NM(244), SITE(19808), t30438, uint32_t(6)); }); });
(void)({ const Value t30439 = g_17163; ({ const Value t30440[] = {Value(0.0), ({ const Value t30441[] = {element(G.LAMP3_1458, k_17157), Value(0.55)}; call(css11_17117, undefined, t30441, uint32_t(2)); })}; invoke(t30439, NM(234), SITE(19809), t30440, uint32_t(2)); }); });
(void)({ const Value t30442 = g_17163; ({ const Value t30443[] = {Value(0.4), ({ const Value t30444[] = {element(G.LAMP3_1458, k_17157), Value(0.2)}; call(css11_17117, undefined, t30444, uint32_t(2)); })}; invoke(t30442, NM(234), SITE(19810), t30443, uint32_t(2)); }); });
(void)({ const Value t30445 = g_17163; ({ const Value t30446[] = {Value(1.0), ({ const Value t30447[] = {element(G.LAMP3_1458, k_17157), Value(0.0)}; call(css11_17117, undefined, t30447, uint32_t(2)); })}; invoke(t30445, NM(234), SITE(19811), t30446, uint32_t(2)); }); });
(void)({ const Value t30448 = g_17163; set(c2_17113, NM(49), t30448, SITE(19812)); t30448; });
(void)({ const Value t30449 = c2_17113; ({ const Value t30450[] = {Value((num(cx_17159) - R3_17162)), Value((cy_17160 - R3_17162)), Value((2.0 * R3_17162)), Value((2.0 * R3_17162))}; invoke(t30449, NM(243), SITE(19813), t30450, uint32_t(4)); }); });
}
}
return undefined;
}
// function 53123
Value w1976(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33897 = c2_17714->v; invoke(t33897, NM(143), SITE(21836), nullptr, uint32_t(0)); });
}
// lay2 53204
Value f1979(Value n3_18436, Value z_18437, Box* CASTS_17775, Box* c2_17714, Box* ROW6_17776, Box* L2_17771, Box* SUN2_17773, Box* SOFT7_17774, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17775->v, SITE(21890)))) {
return undefined;
}
Value next3_18438 = ({ const Value t34002 = ({ Value t34001 = G.Z3_1537; element(t34001, add(n3_18436, Value(1.0))); }); !t34002.none() ? t34002 : Value((-1000000000.0)); }); Value far6_18439 = ({ const Value t34003 = CASTS_17775->v; ({ const Value t34004[] = {Value(function(w1980, "", 1, {}, 2))}; invoke(t34003, NM(8), SITE(21891), t34004, uint32_t(1)); }); });
if (truthy(far6_18439)) {
{
(void)({ const Value t34005 = c2_17714->v; invoke(t34005, NM(54), SITE(21892), nullptr, uint32_t(0)); });
(void)({ const Value t34006 = c2_17714->v; invoke(t34006, NM(141), SITE(21893), nullptr, uint32_t(0)); });
Value T5_18443 = get(ROW6_17776->v, NM(38), SITE(21894));
(void)call(T5_18443, undefined, nullptr, uint32_t(0));
(void)({ const Value t34007 = c2_17714->v; invoke(t34007, NM(262), SITE(21895), nullptr, uint32_t(0)); });
}
}
Value N8_18440 = ({ const Value t34008 = CASTS_17775->v; ({ const Value t34009[] = {Value(function(w1981, "", 2, {}, 2)), Value(1.0)}; invoke(t34008, NM(478), SITE(21896), t34009, uint32_t(2)); }); });
(void)({ Value t34023 = c2_17714->v; ({ const Value t34022 = ({ const Value t34010[] = {({ const Value t34011[] = {({ const Value t34012[] = {G.BLACK7_1546, G.SKYDARK_1547, get(L2_17771->v, NM(231), SITE(21897))}; call(G.mixc_1468, undefined, t34012, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(21898)), Value((0.3 * num(get(L2_17771->v, NM(1307), SITE(21899)))))}; call(G.mixc_1468, undefined, t34011, uint32_t(3)); }), ({ const Value t34013[] = {Value(({ double t34021 = ({ double t34020 = ({ double t34016 = (0.3 + (0.16 * num(get(L2_17771->v, NM(1307), SITE(21900))))); (t34016 * ({ double t34015 = (0.8 * num(get(L2_17771->v, NM(1307), SITE(21901)))); Jmax(t34015, ({ double t34014 = (num(get(L2_17771->v, NM(230), SITE(21902))) * 1.5); Jmin(t34014, (0.25 + (0.75 * num(get(L2_17771->v, NM(230), SITE(21903)))))); })); })); }); (t34020 * num(({ const Value t34017[] = {Value(0.62), Value(1.0), Value(({ Value t34019 = get(SUN2_17773->v, NM(168), SITE(21904)); (num(t34019) / num(({ const Value t34018 = get(get(L2_17771->v, NM(1016), SITE(21905)), NM(11), SITE(21906)); truthy(t34018) ? t34018 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t34017, uint32_t(3)); }))); }); (t34021 * num(get(SOFT7_17774->v, NM(174), SITE(21907)))); })), N8_18440}; call(G.each_253, undefined, t34013, uint32_t(2)); })}; call(G.css_1467, undefined, t34010, uint32_t(2)); }); set(t34023, NM(49), t34022, SITE(21908)); t34022; }); });
{ double e_18446 = 0.0;
for (; less(Value(e_18446), N8_18440, 0); (e_18446 = (e_18446 + 1.0))) {
{
(void)({ const Value t34025 = c2_17714->v; invoke(t34025, NM(141), SITE(21909), nullptr, uint32_t(0)); });
for (Walk t34026(CASTS_17775->v); t34026.next();) { Value o_18447 = t34026.now();
{
Value q2_18448 = ({ Value t34028 = get(o_18447, NM(185), SITE(21910)); element(t34028, (equal(N8_18440, lengthOf(get(o_18447, NM(185), SITE(21913)), SITE(21914))) ? e_18446 : double(i32((({ double t34027 = e_18446; (t34027 * num(lengthOf(get(o_18447, NM(185), SITE(21911)), SITE(21912)))); }) / num(N8_18440))) | i32(0.0)))); });
{ double i_18449 = 0.0;
for (; ({ double t34030 = i_18449; less(Value(t34030), lengthOf(q2_18448, SITE(21915)), 0); }); (void)(i_18449 = (i_18449 + 3.0))) {
{
Value x_18450 = ({ Value t34031 = element(q2_18448, i_18449); f2154(t34031, element(q2_18448, (i_18449 + 2.0)), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_18451 = (({ Value t34032 = element(q2_18448, (i_18449 + 1.0)); f2155(t34032, element(q2_18448, (i_18449 + 2.0)), yh_17747, H0_17744, f3_17735, dz_17727); }) + 0.8);
if (truthy(i_18449)) { (void)({ const Value t34033 = c2_17714->v; ({ const Value t34034[] = {x_18450, Value(y_18451)}; invoke(t34033, NM(147), SITE(21916), t34034, uint32_t(2)); }); });
 } else { (void)({ const Value t34035 = c2_17714->v; ({ const Value t34036[] = {x_18450, Value(y_18451)}; invoke(t34035, NM(148), SITE(21917), t34036, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34037 = c2_17714->v; invoke(t34037, NM(146), SITE(21918), nullptr, uint32_t(0)); });
(void)({ const Value t34038 = n3_18436; set(o_18447, NM(1363), t34038, SITE(21919)); t34038; });
}
}
(void)({ const Value t34039 = c2_17714->v; invoke(t34039, NM(143), SITE(21920), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_18439)) {
(void)({ const Value t34040 = c2_17714->v; invoke(t34040, NM(61), SITE(21921), nullptr, uint32_t(0)); });
}
double k2_18441 = 0.0;
for (Walk t34041(CASTS_17775->v); t34041.next();) { Value q2_18452 = t34041.now();
if (less(get(q2_18452, NM(65), SITE(21922)), next3_18438, 0)) {
(void)({ const Value t34043 = q2_18452; put(CASTS_17775->v, Value(({ const double t34042 = k2_18441; k2_18441 = (t34042 + 1.0); t34042; })), t34043); t34043; });
}
}
(void)({ const double t34044 = k2_18441; set(CASTS_17775->v, NM(7), Value(t34044), SITE(21923)); t34044; });
return undefined;
}
// function 53239
Value w1983(const Call& c) { (void)c;      
return made(SHAPE(328), {({ const Value t34224 = ({ const Value t34223[] = {Value(512.0)}; construct(global(NM(1267), SITE(22037)), t34223, uint32_t(1)); }); ({ const Value t34225[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34224, NM(143), SITE(22038), t34225, uint32_t(1)); }); }), Value(array())});
}
// put5 54108
Value f2039(Value n3_18904, Value x2_18905, Value y2_18906, Value col_18907, Value o_18908, Box* c2_17714, double m3_18885, Value ink_18888, Value fill_18889, Box* tone3_17811, Value z_18882, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { if (missing(o_18908)) o_18908 = Value(object()); 
return ({ Value t35582 = c2_17714->v; f470(t35582, n3_18904, x2_18905, y2_18906, Value(m3_18885), ({ Obj* t35581 = object(4); t35581->put(NM(204), ink_18888); t35581->put(NM(143), f2037(col_18907, undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35581->put(NM(30), Value(1.0)); copyInto(t35581, o_18908); Value{t35581}; })); });
}
Value w2039(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18885 = num(c.fn->held_()[1]); const Value ink_18888 = c.fn->held_()[2]; const Value fill_18889 = c.fn->held_()[3]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18882 = c.fn->held_()[5]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17717 = c.fn->held_()[9]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2039(c[0], c[1], c[2], c[3], c[4], c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// cutOf 54820
Value f2092(Value t_19236, Box* X02_17846, Box* X12_17847, Box* PX_17750, Box* PY_17751, Value world_17716, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double TZ2_19237 = 29.0; Value a2_19238 = get(t_19236, NM(64), SITE(23233)); Value b_19239 = get(t_19236, NM(65), SITE(23234)); double xa_19240 = Jmax(num(X02_17846->v), (num(a2_19238) - 8.0)); double xb_19241 = Jmin(num(X12_17847->v), num(add(b_19239, Value(8.0))));
if ((xb_19241 <= xa_19240)) {
return null;
}
double n3_19242 = Jmax(2.0, std::ceil(((xb_19241 - xa_19240) / 2.5))); Value top2_19243 = Value(array());
{ double i_19244 = 0.0;
for (; (i_19244 <= n3_19242); (i_19244 = (i_19244 + 1.0))) {
{
double X_19245 = (xa_19240 + (((xb_19241 - xa_19240) * i_19244) / n3_19242)); double q2_19246 = (less(Value(X_19245), a2_19238, 0) ? ((X_19245 - num(a2_19238)) + 8.0) : (less(Value(X_19245), b_19239, 1) ? (num(add(b_19239, Value(8.0))) - X_19245) : 0.0));
(void)({ const Value t36302 = top2_19243; ({ const Value t36303[] = {listed({f2154(Value(X_19245), Value(TZ2_19237), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ Value t36309 = ({ const Value t36304 = world_17716; ({ const Value t36305[] = {Value(X_19245)}; invoke(t36304, NM(344), SITE(23235), t36305, uint32_t(1)); }); }); add(t36309, Value(((less(Value(X_19245), a2_19238, 0) || less(Value(X_19245), b_19239, 1)) ? (q2_19246 * 0.95) : ({ double t36308 = (8.0 + (({ double t36306 = (X_19245 - num(a2_19238)); Jmin(t36306, (num(b_19239) - X_19245)); }) * 1.15)); (t36308 + (2.2 * num(({ const Value t36307[] = {get(world_17716, NM(86), SITE(23236)), Value(670.0), Value((X_19245 / 9.0))}; call(G.noise_30, undefined, t36307, uint32_t(3)); })))); })))); }), Value(TZ2_19237), yh_17747, H0_17744, f3_17735, dz_17727))})}; invoke(t36302, NM(5), SITE(23237), t36303, uint32_t(1)); }); });
}
} }
return top2_19243;
}
// function 54970
Value w2104(const Call& c) { (void)c;   Box* X_19323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19334 = c[0]; 
return Value((((equal(get(i_19334, NM(9), SITE(23379)), TX(45)) || equal(get(i_19334, NM(9), SITE(23380)), TX(44))) && ({ Value t36607 = X_19323->v; less(t36607, Value((num(get(i_19334, NM(64), SITE(23381))) - 5.0)), 1); })) && ({ Value t36608 = X_19323->v; less(t36608, add(get(i_19334, NM(65), SITE(23382)), Value(5.0)), 0); })));
}
// get 51973
Value w2182(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19787->v = Value(true));
return time_17729->v;
}
// draw 52478
Value w2215(const Call& c) { (void)c;   const Value b_19936 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f146(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), b_19936);
}
// function 55318
Value w2251(const Call& c) { (void)c;   const Value laneZ3_17954 = c.fn->held_()[0]; Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17716 = c.fn->held_()[2]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17715 = c.fn->held_()[6]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17778 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17777 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17717 = c.fn->held_()[35]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye3_17743 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_20130 = c[0]; 
return listed({f2250(o_20130, world_17716), Value(function(w2252, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17957), 0), o_20130, laneZ3_17954, world_17716, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(bore_17778), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(onGround_17777), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), Value(reinterpret_cast<uint64_t>(eye3_17743), 0), Value(reinterpret_cast<uint64_t>(note2_17816), 0), Value(reinterpret_cast<uint64_t>(rests_17718), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0)}, 2))});
}
// sash 60342
Value f2371(double a2_20893, double b_20894, double w_20895, double h4_20896, double u_20897, Value P14_20871, Value K_20870, Value r_20872, bool all6_20882) { Globals& G = *now_; 
(void)({ const Value t39840 = P14_20871; ({ const Value t39841[] = {Value(a2_20893), Value(b_20894), Value(w_20895), Value(h4_20896), ({ const Value t39842[] = {K_20870, ({ const Value t39843[] = {Value(u_20897)}; call(r_20872, undefined, t39843, uint32_t(1)); })}; call(G.pane2_1729, undefined, t39842, uint32_t(2)); })}; invoke(t39840, NM(212), SITE(25505), t39841, uint32_t(5)); }); });
if (all6_20882) {
(void)({ const Value t39844 = P14_20871; ({ const Value t39845[] = {listed({listed({listed({Value((a2_20893 + (w_20895 / 2.0))), Value(b_20894)}), listed({Value((a2_20893 + (w_20895 / 2.0))), Value((b_20894 + h4_20896))})}), listed({listed({Value(a2_20893), Value((b_20894 + (h4_20896 * 0.5)))}), listed({Value((a2_20893 + w_20895)), Value((b_20894 + (h4_20896 * 0.5)))})})}), ({ const Value t39846 = K_20870; ({ const Value t39847[] = {G.BLACK8_1725, Value(0.3)}; invoke(t39846, NM(198), SITE(25506), t39847, uint32_t(2)); }); }), Value(0.6)}; invoke(t39844, NM(213), SITE(25507), t39845, uint32_t(3)); }); });
}
return undefined;
}
// function 65944
Value w2504(const Call& c) { (void)c;   const Value X_21822 = c.fn->held_()[0];  Value q3_21823 = c[0]; 
return Value(((equal(get(q3_21823, NM(9), SITE(26686)), TX(165)) && less(get(q3_21823, NM(88), SITE(26687)), Value(100.0), 0)) && (std::fabs((num(get(q3_21823, NM(64), SITE(26688))) - num(X_21822))) < 50.0)));
}
// function 67468
Value w2537(const Call& c) { (void)c;   const double x_22045 = num(c.fn->held_()[0]); const double w_22047 = num(c.fn->held_()[1]); const double y_22046 = num(c.fn->held_()[2]); const double h4_22048 = num(c.fn->held_()[3]);  Value a2_22054 = c[0]; 
return listed({listed({Value((x_22045 + (num(a2_22054) * w_22047))), Value((y_22046 + (h4_22048 * 0.1)))}), listed({Value((x_22045 + ((num(a2_22054) * w_22047) * 1.15))), Value((y_22046 + (h4_22048 * (0.7 - ((num(a2_22054) * num(a2_22054)) * 0.5)))))})});
}
// r 72692
Value f2746(Value n3_23834, Value world_23808, Box* i_23828) { Globals& G = *now_; 
return ({ const Value t45984[] = {get(world_23808, NM(86), SITE(29169)), add(Value(2450.0), n3_23834), i_23828->v}; call(G.hash_29, undefined, t45984, uint32_t(3)); });
}
Value w2746(const Call& c) { (void)c; const Value world_23808 = c.fn->held_()[0]; Box* i_23828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2746(c[0], world_23808, i_23828)); }
// done2 80507
Value f2864(Box* l_24911, Value c2_24892, Value PX_24896, double z1_24904, Value PY_24897, Value K_24891, double z0_24905, Value css11_24893, Value mixc14_24894, Value L2_24895, Value sky2_24910) { Globals& G = *now_; 
if (less(lengthOf(l_24911->v, SITE(30428)), Value(2.0), 0)) {
{
(void)(l_24911->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48124 = c2_24892; invoke(t48124, NM(141), SITE(30429), nullptr, uint32_t(0)); });
(void)({ const Value t48125 = l_24911->v; ({ const Value t48126[] = {Value(function(w2865, "", 2, {c2_24892, PX_24896, Value(z1_24904), PY_24897, K_24891}, 2))}; invoke(t48125, NM(12), SITE(30430), t48126, uint32_t(1)); }); });
for (Walk t48127(({ const Value t48129 = ({ const Value t48128 = l_24911->v; invoke(t48128, NM(197), SITE(30431), nullptr, uint32_t(0)); }); invoke(t48129, NM(187), SITE(30432), nullptr, uint32_t(0)); })); t48127.next();) { Value X_24917 = t48127.now();
(void)({ const Value t48130 = c2_24892; ({ const Value t48131[] = {({ const Value t48132[] = {X_24917, Value(z0_24905)}; call(PX_24896, undefined, t48132, uint32_t(2)); }), add(({ const Value t48133[] = {({ const Value t48134[] = {K_24891, X_24917}; call(G.levOf_2408, undefined, t48134, uint32_t(2)); }), Value(z0_24905)}; call(PY_24897, undefined, t48133, uint32_t(2)); }), Value(1.0))}; invoke(t48130, NM(147), SITE(30433), t48131, uint32_t(2)); }); });
}
(void)({ const Value t48135 = c2_24892; invoke(t48135, NM(146), SITE(30434), nullptr, uint32_t(0)); });
Value g_24914 = ({ const Value t48136 = c2_24892; ({ const Value t48137[] = {Value(0.0), ({ const Value t48138[] = {({ const Value t48139[] = {K_24891, element(l_24911->v, 0.0)}; call(G.levOf_2408, undefined, t48139, uint32_t(2)); }), Value(z1_24904)}; call(PY_24897, undefined, t48138, uint32_t(2)); }), Value(0.0), ({ const Value t48140[] = {({ const Value t48141[] = {K_24891, element(l_24911->v, 0.0)}; call(G.levOf_2408, undefined, t48141, uint32_t(2)); }), Value(z0_24905)}; call(PY_24897, undefined, t48140, uint32_t(2)); })}; invoke(t48136, NM(233), SITE(30435), t48137, uint32_t(4)); }); });
(void)({ const Value t48142 = g_24914; ({ const Value t48143[] = {Value(0.0), ({ const Value t48144[] = {({ const Value t48145[] = {({ const Value t48146[] = {({ const Value t48147 = L2_24895; ({ const Value t48148[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t48147, NM(237), SITE(30436), t48148, uint32_t(1)); }); }), sky2_24910, Value(0.24)}; call(mixc14_24894, undefined, t48146, uint32_t(3)); }), get(L2_24895, NM(63), SITE(30437)), Value(0.25)}; call(mixc14_24894, undefined, t48145, uint32_t(3)); })}; call(css11_24893, undefined, t48144, uint32_t(1)); })}; invoke(t48142, NM(234), SITE(30438), t48143, uint32_t(2)); }); });
(void)({ const Value t48149 = g_24914; ({ const Value t48150[] = {Value(0.3), ({ const Value t48151[] = {({ const Value t48152[] = {({ const Value t48153 = L2_24895; ({ const Value t48154[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t48153, NM(237), SITE(30439), t48154, uint32_t(1)); }); }), sky2_24910, Value(0.16)}; call(mixc14_24894, undefined, t48152, uint32_t(3)); })}; call(css11_24893, undefined, t48151, uint32_t(1)); })}; invoke(t48149, NM(234), SITE(30440), t48150, uint32_t(2)); }); });
(void)({ const Value t48155 = g_24914; ({ const Value t48156[] = {Value(1.0), ({ const Value t48157[] = {({ const Value t48158[] = {({ const Value t48159 = L2_24895; ({ const Value t48160[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t48159, NM(237), SITE(30441), t48160, uint32_t(1)); }); }), sky2_24910, Value(0.12)}; call(mixc14_24894, undefined, t48158, uint32_t(3)); })}; call(css11_24893, undefined, t48157, uint32_t(1)); })}; invoke(t48155, NM(234), SITE(30442), t48156, uint32_t(2)); }); });
(void)({ const Value t48161 = g_24914; set(c2_24892, NM(49), t48161, SITE(30443)); t48161; });
(void)({ const Value t48162 = c2_24892; invoke(t48162, NM(143), SITE(30444), nullptr, uint32_t(0)); });
(void)(l_24911->v = Value(array()));
return undefined;
}
// function 86122
Value w3029(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26112 = c.fn->held_()[0]; const double n3_26126 = num(c.fn->held_()[1]);  Value q2_26129 = c[0]; 
Value h4_26130 = ({ const Value t51061[] = {q2_26129}; call(G.hx5_2575, undefined, t51061, uint32_t(1)); });
return ({ const Value t51062 = K_26112; ({ const Value t51063[] = {({ const Value t51064 = K_26112; ({ const Value t51065[] = {({ const Value t51066 = K_26112; ({ const Value t51067[] = {({ const Value t51068 = get(K_26112, NM(154), SITE(32176)); ({ const Value t51069[] = {h4_26130}; invoke(t51068, NM(237), SITE(32177), t51069, uint32_t(1)); }); }), listed({Value(((num(element(h4_26130, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_26130, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_26130, 2.0)) * 0.68) + 3.0))}), Value(n3_26126)}; invoke(t51066, NM(199), SITE(32178), t51067, uint32_t(3)); }); }), get(get(K_26112, NM(154), SITE(32179)), NM(63), SITE(32180)), Value(0.06)}; invoke(t51064, NM(199), SITE(32181), t51065, uint32_t(3)); }); })}; invoke(t51062, NM(198), SITE(32182), t51063, uint32_t(1)); }); });
}
// r 87078
Value f3123(double n3_26800, Value Q_26789, Box* i_26794) { Globals& G = *now_; 
return ({ const Value t52792[] = {get(Q_26789, NM(86), SITE(33221)), Value((7800.0 + n3_26800)), i_26794->v}; call(G.hash_29, undefined, t52792, uint32_t(3)); });
}
// night7 87241
Value w3158(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26924 = c[0]; Value r_26925 = c[1]; const Value t52971 = listOf(c[2]); Value a2_26926 = element(t52971, 0.0); Value k_26927 = element(t52971, 1.0); Value t52972 = c[3]; if (t52972.undef()) t52972 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26928 = t52972; Value t52973 = c[4]; if (t52973.undef()) t52973 = Value(0.95); Value deep4_26929 = t52973; 
(void)({ const Value t52974 = c2_26924; invoke(t52974, NM(54), SITE(33369), nullptr, uint32_t(0)); });
(void)({ const Value t52975 = c2_26924; ({ const Value t52976[] = {a2_26926}; invoke(t52975, NM(531), SITE(33370), t52976, uint32_t(1)); }); });
{ double i_26930 = 0.0;
for (; (i_26930 < 6.0); (i_26930 = (i_26930 + 1.0))) {
{
Value e_26931 = ({ const Value t52978[] = {Value(({ double t52979 = (1.0 - (2.0 * num(k_26927))); (t52979 + ((i_26930 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t52978, uint32_t(3)); });
(void)({ const Value t52980 = c2_26924; invoke(t52980, NM(141), SITE(33371), nullptr, uint32_t(0)); });
(void)({ const Value t52981 = c2_26924; ({ const Value t52982[] = {Value(0.0), Value(0.0), add(r_26925, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t52981, NM(158), SITE(33372), t52982, uint32_t(5)); }); });
(void)({ const Value t52983 = c2_26924; ({ const Value t52984[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26931)) * num(add(r_26925, Value(0.7))))), add(r_26925, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26931, Value(0.0), 0))}; invoke(t52983, NM(142), SITE(33373), t52984, uint32_t(8)); }); });
(void)({ const Value t52986 = ({ const Value t52985[] = {dark4_26928, Value((1.0 - Jpow((1.0 - num(deep4_26929)), (1.0 / 5.0))))}; call(G.css_1467, undefined, t52985, uint32_t(2)); }); set(c2_26924, NM(49), t52986, SITE(33374)); t52986; });
(void)({ const Value t52987 = c2_26924; invoke(t52987, NM(143), SITE(33375), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52988 = c2_26924; invoke(t52988, NM(61), SITE(33376), nullptr, uint32_t(0)); });
return undefined;
}
// G15 88216
Value f3207(Value X_27420, Value K_27410) { 
return ({ const Value t54109 = get(K_27410, NM(101), SITE(34013)); ({ const Value t54110[] = {X_27420}; invoke(t54109, NM(344), SITE(34014), t54110, uint32_t(1)); }); });
}
// leg3 89161
Value f3228(Value q2_27560, Value B12_27547, Value x_27550, Value P14_27549) { 
(void)({ const Value t54401 = B12_27547; ({ const Value t54402[] = {listed({listed({listed({add(x_27550, Value((num(q2_27560) * 1.78))), Value(0.0)}), listed({add(x_27550, Value((num(q2_27560) * 1.8))), Value(1.5)}), listed({add(x_27550, Value((num(q2_27560) * 1.5))), Value(2.3)})}), listed({listed({add(x_27550, Value((num(q2_27560) * 1.8))), Value(1.5)}), listed({add(x_27550, Value((num(q2_27560) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_27547, NM(200), SITE(34188)))))), Value(1.0), ({ const Value t54403[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_27549, undefined, t54403, uint32_t(1)); })}; invoke(t54401, NM(213), SITE(34189), t54402, uint32_t(4)); }); });
(void)({ const Value t54404 = B12_27547; ({ const Value t54405[] = {Value((num(add(x_27550, Value((num(q2_27560) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t54406[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_27549, undefined, t54406, uint32_t(1)); })}; invoke(t54404, NM(235), SITE(34190), t54405, uint32_t(5)); }); });
return undefined;
}
// rim4 90967
double f3287(Value r_28002, Value far6_27975) { Globals& G = *now_; 
return ({ double t55316 = ({ Value t55314 = ({ Value t55312 = ({ const Value t55311[] = {r_28002}; call(G.high2_2844, undefined, t55311, uint32_t(1)); }); add(t55312, Value(((less(r_28002, Value((-0.4)), 1) && less(r_28002, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_28002) * 21.0))) - 60.0) : 0.0))); }); (num(t55314) - ({ double t55313 = ((less(r_28002, Value(1.9), 1) && less(r_28002, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_28002) - 1.9) / 1.3) * M_PI))) : 0.0); (t55313 * (truthy(far6_27975) ? 0.0 : 1.0)); })); }); (t55316 + ((std::fabs(num(r_28002)) > 0.5) ? (26.0 * num(({ const Value t55315[] = {Value(5.0), Value(3.0), Value((num(r_28002) * 3.1))}; call(G.noise_30, undefined, t55315, uint32_t(3)); }))) : 0.0)); });
}
// function 92061
Value w3387(const Call& c) { (void)c;     Value v_28800 = c[0]; 
return Value((num(v_28800) * 0.82));
}
// back4 92144
double f3405(double Zf_28838) { 
return Zf_28838;
}
Value w3405(const Call& c) { (void)c; const double Zf_28838 = num(c.fn->held_()[0]); return Value(f3405(Zf_28838)); }
// function 93082
Value w3484(const Call& c) { (void)c;     Value y_29460 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_29460) * 0.5))}), listed({Value((-0.2)), Value(((num(y_29460) * 0.5) + 0.2))})});
}
// walls 97447
Value f3573(Value c2_30170, double W8_30171, double H6_30172, double k_30173, double k2_30174, Value m3_30175, double ox_30176, double oy_30177) { 
Value d_30178 = get(({ const Value t60741 = c2_30170; ({ const Value t60742[] = {Value(0.0), Value(0.0), Value(W8_30171), Value(H6_30172)}; invoke(t60741, NM(1021), SITE(37533), t60742, uint32_t(4)); }); }), NM(607), SITE(37534)); double step4_30179 = Jmax(1.0, Jround(((k_30173 * num(m3_30175)) * 0.5))); double foot7_30180 = std::floor(Jmin((H6_30172 - 1.0), Jround((oy_30177 * k2_30174)))); Value top2_30181 = Value(array()); Value out8_30182 = Value(array());
{ double x_30188 = 0.0;
for (; (x_30188 < W8_30171); (void)(x_30188 = (x_30188 + step4_30179))) {
{
double y_30189 = 0.0;
while (((y_30189 < foot7_30180) && less(element(d_30178, ((({ double t60744 = (y_30189 * W8_30171); (t60744 + x_30188); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_30189 = (y_30189 + 1.0));
}
double full_30190 = 0.0;
{ double e_30192 = y_30189;
for (; (e_30192 < foot7_30180); (void)(e_30192 = (e_30192 + 4.0))) {
if (less(element(d_30178, ((({ double t60746 = (e_30192 * W8_30171); (t60746 + x_30188); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_30190 = (full_30190 + 1.0));
}
} }
bool solid3_30191 = ({ double t60747 = (full_30190 * 4.0); (t60747 > ((foot7_30180 - y_30189) * 0.8)); });
(void)({ const Value t60748 = top2_30181; ({ const Value t60749[] = {Value((solid3_30191 ? (((foot7_30180 - y_30189) / k2_30174) / num(m3_30175)) : 0.0))}; invoke(t60748, NM(5), SITE(37535), t60749, uint32_t(1)); }); });
}
} }
Value raw_30183 = ({ const Value t60750 = top2_30181; invoke(t60750, NM(197), SITE(37536), nullptr, uint32_t(0)); }); double n3_30184 = Jmax(2.0, Jround((((2.6 * k_30173) * num(m3_30175)) / step4_30179))); Value low9_30185 = ({ const Value t60751 = top2_30181; ({ const Value t60752[] = {Value(function(w3574, "", 2, {Value(n3_30184), top2_30181}, 2))}; invoke(t60751, NM(41), SITE(37537), t60752, uint32_t(1)); }); });
{ double i_30197 = 0.0;
for (; ({ double t60754 = i_30197; less(Value(t60754), lengthOf(top2_30181, SITE(37538)), 0); }); (i_30197 = (i_30197 + 1.0))) {
{
double v_30198 = 0.0;
{ double e_30199 = Jmax(0.0, ((i_30197 - n3_30184) + 1.0));
for (; ({ double t60756 = e_30199; (t60756 <= i_30197); }); (e_30199 = (e_30199 + 1.0))) {
(void)(v_30198 = ({ double t60757 = v_30198; Jmax(t60757, num(element(low9_30185, e_30199))); }));
} }
(void)({ double t60759 = i_30197; ({ const double t60758 = v_30198; put(top2_30181, Value(t60759), Value(t60758)); t60758; }); });
}
} }
Value thin2_30186 = Value(array());
{ double i_30200 = 0.0;
for (; ({ double t60761 = i_30200; less(Value(t60761), lengthOf(raw_30183, SITE(37539)), 0); }); (i_30200 = (i_30200 + 1.0))) {
if ((less(element(raw_30183, i_30200), Value(3.5), 1) && less(element(top2_30181, i_30200), Value(2.0), 0))) {
{
double e_30201 = i_30200;
while (((({ double t60762 = (e_30201 + 1.0); less(Value(t60762), lengthOf(raw_30183, SITE(37540)), 0); }) && less(element(raw_30183, (e_30201 + 1.0)), Value(3.5), 1)) && less(element(top2_30181, (e_30201 + 1.0)), Value(2.0), 0))) {
(e_30201 = (e_30201 + 1.0));
}
(void)({ const Value t60763 = thin2_30186; ({ const Value t60764[] = {listed({Value(((((((({ double t60765 = i_30200; (t60765 + e_30201); }) + 1.0) / 2.0) * step4_30179) / k_30173) - ox_30176) / num(m3_30175))), ({ const Value t60766 = global(NM(39), SITE(37541)); ({ Arr* t60767 = array(1); spread(t60767, ({ const Value t60768 = raw_30183; ({ const Value t60769[] = {Value(i_30200), Value((e_30201 + 1.0))}; invoke(t60768, NM(197), SITE(37542), t60769, uint32_t(2)); }); })); const Value t60767r = invoke(t60766, NM(260), SITE(37543), t60767->a, uint32_t(t60767->n)); keep(t60767); t60767r; }); })})}; invoke(t60763, NM(5), SITE(37544), t60764, uint32_t(1)); }); });
(void)(i_30200 = e_30201);
}
}
} }
(void)({ const Value t60771 = made(SHAPE(563), {Value(((-ox_30176) / num(m3_30175))), Value(((step4_30179 / k_30173) / num(m3_30175))), ({ const Value t60770 = top2_30181; invoke(t60770, NM(197), SITE(37545), nullptr, uint32_t(0)); }), thin2_30186}); set(out8_30182, NM(383), t60771, SITE(37546)); t60771; });

{ double i_30216 = 1.0;
for (; ({ double t60773 = i_30216; less(Value(t60773), lengthOf(top2_30181, SITE(37547)), 0); }); (i_30216 = (i_30216 + 1.0))) {
for (Walk t60774(listed({Value(1.0), Value((-1.0))})); t60774.next();) { Value s2_30217 = t60774.now();
{
Value a2_30218 = (less(s2_30217, Value(0.0), 1) ? element(top2_30181, (i_30216 - 1.0)) : element(top2_30181, i_30216)); Value b_30219 = (less(s2_30217, Value(0.0), 1) ? element(top2_30181, i_30216) : element(top2_30181, (i_30216 - 1.0)));
if ((((num(b_30219) - num(a2_30218)) < 1.6) || less(b_30219, Value(2.5), 0))) {
continue;
}
double x_30220 = Jmin((W8_30171 - 1.0), Jmax(0.0, ((less(s2_30217, Value(0.0), 1) ? (i_30216 + 1.0) : (i_30216 - 2.0)) * step4_30179)));
Value up6_30221 = f3575(x_30220, s2_30217, 3.4, (num(b_30219) * 0.85), k_30173, m3_30175, k2_30174, foot7_30180, W8_30171, d_30178);
if (truthy(f3576(up6_30221))) {
continue;
}
Value l0_30223 = f3575(x_30220, s2_30217, 0.7, 2.5, k_30173, m3_30175, k2_30174, foot7_30180, W8_30171, d_30178); Value low10_30225 = (truthy(({ const bool t60783 = !truthy(up6_30221); t60783 ? Value(t60783) : ({ const Value t60782 = ({ const Value t60776 = l0_30223; !truthy(t60776) ? t60776 : Value(({ Value t60775 = f3577(l0_30223); less(t60775, add(f3577(up6_30221), Value(20.0)), 1); })); }); !truthy(t60782) ? t60782 : Value((({ Value t60781 = ({ const Value t60777 = global(NM(39), SITE(37548)); ({ Arr* t60778 = array(1); spread(t60778, l0_30223); const Value t60778r = invoke(t60777, NM(260), SITE(37549), t60778->a, uint32_t(t60778->n)); keep(t60778); t60778r; }); }); (num(t60781) - num(({ const Value t60779 = global(NM(39), SITE(37550)); ({ Arr* t60780 = array(1); spread(t60780, l0_30223); const Value t60780r = invoke(t60779, NM(259), SITE(37551), t60780->a, uint32_t(t60780->n)); keep(t60780); t60780r; }); }))); }) < 90.0)); }); })) ? l0_30223 : up6_30221);
if (truthy(low10_30225)) {
(void)({ const Value t60784 = out8_30182; ({ const Value t60785[] = {listed({Value(((((i_30216 * step4_30179) / k_30173) - ox_30176) / num(m3_30175))), b_30219, ({ const Value t60786 = up6_30221; truthy(t60786) ? t60786 : low10_30225; }), s2_30217, low10_30225})}; invoke(t60784, NM(5), SITE(37552), t60785, uint32_t(1)); }); });
}
}
}
} }
return out8_30182;
}
// function 97583
Value w3586(const Call& c) { (void)c;     Value q2_30279 = c[0]; 
return ({ const Value t60904 = get(q2_30279, NM(878), SITE(37587)); truthy(t60904) ? t60904 : Value(0.0); });
}
// marks2 98364
Value f3631(Value w_30602, double a2_30603, Value b_30604) { Globals& G = *now_; 
Value l_30605 = Value(array());
for (Walk t61313((truthy(({ const Value t61316 = get(w_30602, NM(71), SITE(37806)); truthy(t61316) ? t61316 : get(get(w_30602, NM(63), SITE(37807)), NM(827), SITE(37808)); })) ? G.NONE3_3090 : ({ const Value t61314 = w_30602; ({ const Value t61315[] = {Value((a2_30603 - 90.0)), add(b_30604, Value(90.0)), TX(45)}; invoke(t61314, NM(73), SITE(37805), t61315, uint32_t(3)); }); }))); t61313.next();) { Value t_30606 = t61313.now();
for (Walk t61317(listed({listed({get(t_30606, NM(64), SITE(37809)), Value(1.0)}), listed({get(t_30606, NM(65), SITE(37810)), Value((-1.0))})})); t61317.next();) { const Value t61318 = listOf(t61317.now()); Value m3_30607 = element(t61318, 0.0); Value dir_30608 = element(t61318, 1.0);
for (Walk t61319(listed({Value((-26.0)), Value((-G.RUN2_3086)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t61319.next();) { Value e_30609 = t61319.now();
(void)({ const Value t61320 = l_30605; ({ const Value t61321[] = {add(m3_30607, Value((num(dir_30608) * num(e_30609))))}; invoke(t61320, NM(5), SITE(37811), t61321, uint32_t(1)); }); });
}
}
}
return l_30605;
}
// house6 100152
Value f3752(Value sc_31452, Value L2_31453, Value i_31454, Value at14_31455, Value out8_31456) { Globals& G = *now_; 
const Value t62614 = ({ const Value t62613[] = {sc_31452, L2_31453, at14_31455, out8_31456}; call(G.tools_3172, undefined, t62613, uint32_t(4)); }); needObject(t62614); Value a2_31457 = get(t62614, NM(75), SITE(38440)); Value flat9_31458 = get(t62614, NM(618), SITE(38441)); Value box10_31459 = get(t62614, NM(212), SITE(38442)); Value w_31460 = get(sc_31452, NM(30), SITE(38443)); Value m3_31461 = get(i_31454, NM(64), SITE(38444)); Value look7_31462 = ({ const Value t62615 = get(get(w_31460, NM(63), SITE(38445)), NM(501), SITE(38446)); truthy(t62615) ? t62615 : Value(object()); }); Value seed2_31463 = ({ const Value t62616 = get(i_31454, NM(86), SITE(38447)); truthy(t62616) ? t62616 : Value(1.0); });
if (!equal(get(i_31454, NM(9), SITE(38448)), TX(17))) {
{
Value R4_31486 = ({ const Value t62617[] = {w_31460, i_31454}; call(G.lookOf3_950, undefined, t62617, uint32_t(2)); }); Value W8_31487 = ({ const Value t62618 = get(R4_31486, NM(596), SITE(38449)); truthy(t62618) ? t62618 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_31488 = ({ const Value t62619 = W8_31487; ({ const Value t62620[] = {Value(function(w3754, "", 1, {}, 2))}; invoke(t62619, NM(41), SITE(38450), t62620, uint32_t(1)); }); }); Value wall5_31489 = ({ const Value t62621 = get(R4_31486, NM(317), SITE(38451)); truthy(t62621) ? t62621 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_31490 = f3753(({ const Value t62622 = get(R4_31486, NM(217), SITE(38452)); truthy(t62622) ? t62622 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_31452);
for (Walk t62623(({ Arr* t62625 = array(3); spread(t62625, ({ const Value t62626 = G.TABLES_941; ({ const Value t62627[] = {Value(function(w3755, "", 1, {}, 2))}; invoke(t62626, NM(41), SITE(38453), t62627, uint32_t(1)); }); })); t62625->push(listed({Value((-24.0)), Value(28.4)})); t62625->push(listed({Value(21.0), Value(27.6)})); Value{t62625}; })); t62623.next();) { const Value t62624 = listOf(t62623.now()); Value q2_31497 = element(t62624, 0.0); Value o_31498 = element(t62624, 1.0);
{
Value s3_31499 = add(m3_31461, q2_31497); Value g_31500 = ({ const Value t62628 = sc_31452; ({ const Value t62629[] = {s3_31499, out8_31456}; invoke(t62628, NM(156), SITE(38454), t62629, uint32_t(2)); }); }); Value up6_31501 = ({ const Value t62630[] = {Value(0.0), Value(({ Value t62633 = ({ const Value t62631 = sc_31452; ({ const Value t62632[] = {s3_31499, add(Value(30.0), o_31498)}; invoke(t62631, NM(272), SITE(38455), t62632, uint32_t(2)); }); }); (num(t62633) - num(get(g_31500, NM(186), SITE(38456)))); }))}; call(G.max11_3163, undefined, t62630, uint32_t(2)); });
(void)({ const Value t62634[] = {Value((num(s3_31499) - 0.56)), add(s3_31499, Value(0.56)), Value((num(o_31498) - 0.9)), add(o_31498, Value(0.9)), add(up6_31501, Value(0.7)), add(up6_31501, Value(0.78)), W8_31487}; call(box10_31459, undefined, t62634, uint32_t(7)); });
for (Walk t62635(listed({Value((-0.62)), Value(0.62)})); t62635.next();) { Value e2_31502 = t62635.now();
(void)({ const Value t62636[] = {Value((num(s3_31499) - 0.3)), add(s3_31499, Value(0.3)), Value((num(add(o_31498, e2_31502)) - 0.06)), add(add(o_31498, e2_31502), Value(0.06)), up6_31501, add(up6_31501, Value(0.7)), dark4_31488}; call(box10_31459, undefined, t62636, uint32_t(7)); });
}
for (Walk t62637(listed({Value((-1.05)), Value(1.05)})); t62637.next();) { Value e2_31503 = t62637.now();
{
(void)({ const Value t62638[] = {Value((num(add(s3_31499, e2_31503)) - 0.2)), add(add(s3_31499, e2_31503), Value(0.2)), Value((num(o_31498) - 0.9)), add(o_31498, Value(0.9)), add(up6_31501, Value(0.41)), add(up6_31501, Value(0.48)), W8_31487}; call(box10_31459, undefined, t62638, uint32_t(7)); });
for (Walk t62639(listed({Value((-0.7)), Value(0.7)})); t62639.next();) { Value z_31504 = t62639.now();
(void)({ const Value t62640[] = {Value((num(add(s3_31499, e2_31503)) - 0.14)), add(add(s3_31499, e2_31503), Value(0.14)), Value((num(add(o_31498, z_31504)) - 0.05)), add(add(o_31498, z_31504), Value(0.05)), up6_31501, add(up6_31501, Value(0.41)), dark4_31488}; call(box10_31459, undefined, t62640, uint32_t(7)); });
}
}
}
}
}
Value s2_31491 = add(m3_31461, get(G.WC_944, NM(75), SITE(38457))); Value e_31492 = add(m3_31461, get(G.WC_944, NM(76), SITE(38458))); Value F6_31493 = get(G.WC_944, NM(88), SITE(38459)); Value B12_31494 = add(get(G.WC_944, NM(88), SITE(38460)), Value(4.6));
(void)({ const Value t62641[] = {s2_31491, e_31492, F6_31493, B12_31494, Value(0.0), Value(2.7), wall5_31489}; call(box10_31459, undefined, t62641, uint32_t(7)); });
(void)({ const Value t62642[] = {Value((num(s2_31491) - 0.4)), add(e_31492, Value(0.4)), Value((num(F6_31493) - 0.4)), add(B12_31494, Value(0.4)), Value(2.7), Value(3.0), top3_31490}; call(box10_31459, undefined, t62642, uint32_t(7)); });
for (Walk t62643(listed({listed({Value((num(get(G.WC_944, NM(839), SITE(38461))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_944, NM(839), SITE(38462)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t62643.next();) { const Value t62644 = listOf(t62643.now()); Value d_31505 = element(t62644, 0.0); Value c2_31506 = element(t62644, 1.0); Value k_31507 = element(t62644, 2.0);
{

(void)({ Value t62645 = add(m3_31461, d_31505); f3756(t62645, add(add(m3_31461, d_31505), Value(1.0)), 0.0, 2.1, c2_31506, 0.03, L2_31453, a2_31457, F6_31493); });
(void)({ Value t62646 = add(add(m3_31461, d_31505), Value(0.38)); f3756(t62646, add(add(m3_31461, d_31505), Value(0.62)), 1.3, 1.62, k_31507, 0.05, L2_31453, a2_31457, F6_31493); });
}
}
(void)({ const Value t62647 = L2_31453; ({ const Value t62648[] = {({ const Value t62649[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(1.6)), Value(1.6)}; call(a2_31457, undefined, t62649, uint32_t(3)); }), ({ const Value t62650[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(2.6)), Value(1.6)}; call(a2_31457, undefined, t62650, uint32_t(3)); }), ({ const Value t62651[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(2.6)), Value(2.2)}; call(a2_31457, undefined, t62651, uint32_t(3)); }), ({ const Value t62652[] = {Value((num(s2_31491) - 0.02)), add(F6_31493, Value(1.6)), Value(2.2)}; call(a2_31457, undefined, t62652, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t62647, NM(1605), SITE(38463), t62648, uint32_t(6)); }); });
(void)({ const Value t62653 = get(out8_31456, NM(226), SITE(38464)); ({ const Value t62654[] = {made(SHAPE(583), {({ const Value t62655[] = {add(add(m3_31461, get(G.WC_944, NM(839), SITE(38465))), Value(0.8)), Value((num(F6_31493) - 0.6)), Value(2.5)}; call(a2_31457, undefined, t62655, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t62656[] = {add(add(m3_31461, get(G.WC_944, NM(839), SITE(38466))), Value(0.8)), Value((num(F6_31493) - 1.5)), Value(0.05)}; call(a2_31457, undefined, t62656, uint32_t(3)); })})}; invoke(t62653, NM(5), SITE(38467), t62654, uint32_t(1)); }); });
(void)({ const Value t62657[] = {Value((num(add(m3_31461, Value(G.BIN_946))) - 0.3)), add(add(m3_31461, Value(G.BIN_946)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_31459, undefined, t62657, uint32_t(7)); });
(void)({ const Value t62658[] = {add(add(m3_31461, Value(G.BIN_946)), Value(0.2)), add(add(m3_31461, Value(G.BIN_946)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_31459, undefined, t62658, uint32_t(7)); });
for (Walk t62659(listed({Value((-0.95)), Value(0.95)})); t62659.next();) { Value q2_31515 = t62659.now();
(void)({ const Value t62660[] = {Value((num(add(add(m3_31461, Value(G.BOARD_947)), q2_31515)) - 0.05)), add(add(add(m3_31461, Value(G.BOARD_947)), q2_31515), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_31488}; call(box10_31459, undefined, t62660, uint32_t(7)); });
}
(void)({ const Value t62661[] = {Value((num(add(m3_31461, Value(G.BOARD_947))) - 0.9)), add(add(m3_31461, Value(G.BOARD_947)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_31459, undefined, t62661, uint32_t(7)); });
(void)({ const Value t62662[] = {Value((num(add(m3_31461, Value(G.BOARD_947))) - 1.2)), add(add(m3_31461, Value(G.BOARD_947)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_31490}; call(box10_31459, undefined, t62662, uint32_t(7)); });
(void)({ const Value t62663[] = {Value((num(add(m3_31461, Value(G.SCOPE_948))) - 0.06)), add(add(m3_31461, Value(G.SCOPE_948)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_31459, undefined, t62663, uint32_t(7)); });
(void)({ const Value t62664[] = {Value((num(add(m3_31461, Value(G.SCOPE_948))) - 0.14)), add(add(m3_31461, Value(G.SCOPE_948)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_31459, undefined, t62664, uint32_t(7)); });
return undefined;
}
}
Value acc_31465 = ({ Value t62667 = ({ const Value t62665 = get(look7_31462, NM(856), SITE(38468)); truthy(t62665) ? t62665 : G.ACCENT2_3171; }); element(t62667, Jmod(num(seed2_31463), num(lengthOf(({ const Value t62666 = get(look7_31462, NM(856), SITE(38469)); truthy(t62666) ? t62666 : G.ACCENT2_3171; }), SITE(38470))))); }); const Value t62670 = listOf(({ const Value t62669 = ({ Value t62668 = G.ROOFS5_3169; element(t62668, get(get(w_31460, NM(63), SITE(38471)), NM(1), SITE(38472))); }); truthy(t62669) ? t62669 : G.FLAT_3170; })); Value shape11_31466 = element(t62670, 0.0); Value roof4_31467 = element(t62670, 1.0); Value band0_31468 = element(t62670, 2.0); Value band22_31469 = element(t62670, 3.0); Value post2_31470 = element(t62670, 4.0); Value band5_31471 = (truthy(({ const Value t62672 = band0_31468; !truthy(t62672) ? t62672 : Value(less(({ const Value t62671[] = {seed2_31463, Value(3.0)}; call(G.hash_29, undefined, t62671, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_31468 : acc_31465); Value body3_31472 = ({ const Value t62676 = ({ Value t62674; t62674 = ({ const Value t62675 = get(look7_31462, NM(859), SITE(38473)); if (t62675.none()) goto L62673; element(t62675, 0.0); }); L62673: t62674; }); truthy(t62676) ? t62676 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_31473 = ({ const Value t62680 = ({ Value t62678; t62678 = ({ const Value t62679 = get(look7_31462, NM(859), SITE(38474)); if (t62679.none()) goto L62677; element(t62679, 1.0); }); L62677: t62678; }); truthy(t62680) ? t62680 : acc_31465; }); double P14_31474 = G.PUMP_3165; Value bare6_31475 = ({ const Value t62681 = get(look7_31462, NM(248), SITE(38475)); truthy(t62681) ? t62681 : Value(equal(shape11_31466, TX(1481))); });
(void)({ const Value t62682[] = {Value((num(m3_31461) - 16.4)), add(m3_31461, Value(16.4)), Value((P14_31474 - 0.62)), Value((P14_31474 + 0.62)), Value(0.0), Value(0.15), G.KERB3_3158}; call(box10_31459, undefined, t62682, uint32_t(7)); });
for (Walk t62683(listed({Value((-16.0)), Value(16.0)})); t62683.next();) { Value e_31516 = t62683.now();
{
(void)({ const Value t62684[] = {Value((num(add(m3_31461, e_31516)) - 0.07)), add(add(m3_31461, e_31516), Value(0.07)), Value((P14_31474 - 0.07)), Value((P14_31474 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_31459, undefined, t62684, uint32_t(7)); });
}
}
if (!equal(shape11_31466, TX(1481))) {
{ double q2_31517 = 0.0;
for (; ({ double t62686 = q2_31517; less(Value(t62686), get(G.STOP_553, NM(854), SITE(38476)), 0); }); (q2_31517 = (q2_31517 + 1.0))) {
{
Value s2_31518 = ({ const Value t62687[] = {i_31454, Value(q2_31517)}; call(G.dockAt_555, undefined, t62687, uint32_t(2)); });
(void)({ const Value t62688[] = {Value((num(s2_31518) - 0.45)), add(s2_31518, Value(0.45)), Value((P14_31474 - 0.27)), Value((P14_31474 + 0.27)), Value(0.15), Value(1.7), body3_31472}; call(box10_31459, undefined, t62688, uint32_t(7)); });
(void)({ const Value t62689[] = {Value((num(s2_31518) - 0.47)), add(s2_31518, Value(0.47)), Value((P14_31474 - 0.29)), Value((P14_31474 + 0.29)), Value(1.62), Value(1.92), stripe_31473}; call(box10_31459, undefined, t62689, uint32_t(7)); });
for (Walk t62690(listed({Value((-1.0)), Value(1.0)})); t62690.next();) { Value e_31519 = t62690.now();
{

(void)({ double t62691 = (num(s2_31518) - 0.3); Value t62692 = add(s2_31518, Value(0.3)); f3757(t62691, t62692, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_31474, e_31519, L2_31453, a2_31457); });
double up6_31521 = (P14_31474 + (num(e_31519) * 0.3)); double off3_31522 = (P14_31474 + (num(e_31519) * 0.32));
(void)({ double t62693 = (num(s2_31518) - 0.24); Value t62694 = add(s2_31518, Value(0.24)); f3757(t62693, t62694, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
(void)({ double t62695 = (num(s2_31518) - 0.24); Value t62696 = add(s2_31518, Value(0.02)); f3757(t62695, t62696, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
for (Walk t62697(listed({Value(0.09), Value(0.16), Value(0.23)})); t62697.next();) { Value h4_31530 = t62697.now();
(void)({ double t62698 = (num(add(s2_31518, h4_31530)) - 0.02); Value t62699 = add(add(s2_31518, h4_31530), Value(0.02)); f3757(t62698, t62699, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
}
for (Walk t62700(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t62700.next();) { const Value t62701 = listOf(t62700.now()); Value h4_31531 = element(t62701, 0.0); Value x2_31532 = element(t62701, 1.0); Value c2_31533 = element(t62701, 2.0);
{
(void)({ double t62702 = (num(add(s2_31518, h4_31531)) - 0.075); Value t62703 = add(add(s2_31518, h4_31531), Value(0.075)); f3757(t62702, t62703, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_31474, e_31519, L2_31453, a2_31457); });
(void)({ double t62704 = (num(add(s2_31518, h4_31531)) - 0.035); f3757(t62704, add(add(s2_31518, h4_31531), Value(0.035)), 0.72, 1.06, c2_31533, 3.0, up6_31521, P14_31474, e_31519, L2_31453, a2_31457); });
Value H6_31534 = listed({listed({x2_31532, Value(1.62)}), listed({x2_31532, Value(0.62)}), listed({Value((num(x2_31532) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_31532, h4_31531)) / 2.0)), Value(0.36)}), listed({Value((num(h4_31531) * 1.02)), Value(0.46)}), listed({h4_31531, Value(0.72)})});
{ double n3_31535 = 1.0;
for (; ({ double t62706 = n3_31535; less(Value(t62706), lengthOf(H6_31534, SITE(38477)), 0); }); (n3_31535 = (n3_31535 + 1.0))) {
{
const Value t62707 = listOf(element(H6_31534, (n3_31535 - 1.0))); Value x02_31536 = element(t62707, 0.0); Value y02_31537 = element(t62707, 1.0); const Value t62708 = listOf(element(H6_31534, n3_31535)); Value x12_31538 = element(t62708, 0.0); Value y12_31539 = element(t62708, 1.0); double l_31540 = ({ double t62709 = (num(x12_31538) - num(x02_31536)); Jhypot(t62709, (num(y12_31539) - num(y02_31537))); }); double nx_31541 = (((num(y12_31539) - num(y02_31537)) / l_31540) * 0.017); double ny_31542 = (((-(num(x12_31538) - num(x02_31536))) / l_31540) * 0.017); Value q3_31543 = listed({({ const Value t62710[] = {add(add(s2_31518, x02_31536), Value(nx_31541)), Value(off3_31522), add(y02_31537, Value(ny_31542))}; call(a2_31457, undefined, t62710, uint32_t(3)); }), ({ const Value t62711[] = {Value((num(add(s2_31518, x02_31536)) - nx_31541)), Value(off3_31522), Value((num(y02_31537) - ny_31542))}; call(a2_31457, undefined, t62711, uint32_t(3)); }), ({ const Value t62712[] = {Value((num(add(s2_31518, x12_31538)) - nx_31541)), Value(off3_31522), Value((num(y12_31539) - ny_31542))}; call(a2_31457, undefined, t62712, uint32_t(3)); }), ({ const Value t62713[] = {add(add(s2_31518, x12_31538), Value(nx_31541)), Value(off3_31522), add(y12_31539, Value(ny_31542))}; call(a2_31457, undefined, t62713, uint32_t(3)); })});
(void)({ const Value t62714 = L2_31453; ({ Arr* t62715 = array(3); spread(t62715, (less(e_31519, Value(0.0), 0) ? ({ const Value t62716 = q3_31543; invoke(t62716, NM(187), SITE(38478), nullptr, uint32_t(0)); }) : q3_31543)); t62715->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t62715->push(Value(3.0)); const Value t62715r = invoke(t62714, NM(1605), SITE(38479), t62715->a, uint32_t(t62715->n)); keep(t62715); t62715r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_31544 = 0.0;
for (; ({ double t62718 = q2_31544; less(Value(t62718), get(G.STOP_553, NM(854), SITE(38480)), 0); }); (q2_31544 = (q2_31544 + 1.0))) {
{
Value s2_31545 = ({ const Value t62719[] = {i_31454, Value(q2_31544)}; call(G.dockAt_555, undefined, t62719, uint32_t(2)); });
for (Walk t62720(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t62720.next();) { const Value t62721 = listOf(t62720.now()); Value e_31546 = element(t62721, 0.0); Value h4_31547 = element(t62721, 1.0); Value c2_31548 = element(t62721, 2.0);
{
(void)({ const Value t62722[] = {Value((num(add(s2_31545, e_31546)) - 0.013)), add(add(s2_31545, e_31546), Value(0.013)), Value((P14_31474 - 0.013)), Value((P14_31474 + 0.013)), add(h4_31547, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_31459, undefined, t62722, uint32_t(7)); });
(void)({ const Value t62723[] = {Value((num(add(s2_31545, e_31546)) - 0.035)), add(add(s2_31545, e_31546), Value(0.035)), Value((P14_31474 - 0.035)), Value((P14_31474 + 0.035)), h4_31547, add(h4_31547, Value(0.24)), c2_31548}; call(box10_31459, undefined, t62723, uint32_t(7)); });
}
}
(void)({ const Value t62724[] = {Value((num(s2_31545) - 0.5)), add(s2_31545, Value(0.5)), Value((P14_31474 - 0.2)), Value((P14_31474 + 0.2)), Value(5.0), Value(5.3), stripe_31473}; call(box10_31459, undefined, t62724, uint32_t(7)); });
}
} }
}
double o0_31476 = 7.2; double o1_31477 = 18.2; double x_31478 = 15.5; double top2_31479 = (equal(shape11_31466, TX(1481)) ? 5.4 : 4.6);
if (truthy(bare6_31475)) {
for (Walk t62725(listed({Value((-12.0)), Value(12.0)})); t62725.next();) { Value s2_31549 = t62725.now();
(void)({ const Value t62726[] = {Value((num(add(m3_31461, s2_31549)) - 0.2)), add(add(m3_31461, s2_31549), Value(0.2)), Value((o1_31477 - 0.9)), Value((o1_31477 - 0.5)), Value(0.0), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62726, uint32_t(7)); });
}
} else {
for (Walk t62727(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t62727.next();) { Value s2_31550 = t62727.now();
(void)({ const Value t62728[] = {Value((num(add(m3_31461, Value((num(s2_31550) * 0.99)))) - 0.15)), add(add(m3_31461, Value((num(s2_31550) * 0.99))), Value(0.15)), Value((P14_31474 - 0.15)), Value((P14_31474 + 0.15)), Value(0.15), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62728, uint32_t(7)); });
}
}
if (equal(shape11_31466, TX(146))) {
{
Value c2_31551 = f3753(roof4_31467, sc_31452); double mid6_31552 = ((o0_31476 + o1_31477) / 2.0); double r_31553 = (top2_31479 + 2.4);
(void)({ const Value t62729 = L2_31453; ({ const Value t62730[] = {({ const Value t62731[] = {Value((num(m3_31461) - x_31478)), Value((o0_31476 - 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62731, uint32_t(3)); }), ({ const Value t62732[] = {Value((num(m3_31461) - x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62732, uint32_t(3)); }), ({ const Value t62733[] = {add(m3_31461, Value(x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62733, uint32_t(3)); }), ({ const Value t62734[] = {add(m3_31461, Value(x_31478)), Value((o0_31476 - 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62734, uint32_t(3)); }), c2_31551, Value(3.0)}; invoke(t62729, NM(1605), SITE(38481), t62730, uint32_t(6)); }); });
(void)({ const Value t62735 = L2_31453; ({ const Value t62736[] = {({ const Value t62737[] = {Value((num(m3_31461) - x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62737, uint32_t(3)); }), ({ const Value t62738[] = {Value((num(m3_31461) - x_31478)), Value((o1_31477 + 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62738, uint32_t(3)); }), ({ const Value t62739[] = {add(m3_31461, Value(x_31478)), Value((o1_31477 + 0.5)), Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62739, uint32_t(3)); }), ({ const Value t62740[] = {add(m3_31461, Value(x_31478)), Value(mid6_31552), Value(r_31553)}; call(a2_31457, undefined, t62740, uint32_t(3)); }), listed({Value((num(element(c2_31551, 0.0)) * 0.8)), Value((num(element(c2_31551, 1.0)) * 0.8)), Value((num(element(c2_31551, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62735, NM(1605), SITE(38482), t62736, uint32_t(6)); }); });
(void)({ const Value t62741 = L2_31453; ({ const Value t62742[] = {({ const Value t62743[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62743, uint32_t(3)); }), ({ const Value t62744[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62744, uint32_t(3)); }), ({ const Value t62745[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(mid6_31552), Value((r_31553 - 0.2))}; call(a2_31457, undefined, t62745, uint32_t(3)); }), ({ const Value t62746[] = {Value(((num(m3_31461) - x_31478) + 0.3)), Value(mid6_31552), Value((r_31553 - 0.2))}; call(a2_31457, undefined, t62746, uint32_t(3)); }), band5_31471, Value(3.0)}; invoke(t62741, NM(1605), SITE(38483), t62742, uint32_t(6)); }); });
(void)({ const Value t62747 = L2_31453; ({ const Value t62748[] = {({ const Value t62749[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62749, uint32_t(3)); }), ({ const Value t62750[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62750, uint32_t(3)); }), ({ const Value t62751[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(top2_31479)}; call(a2_31457, undefined, t62751, uint32_t(3)); }), ({ const Value t62752[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(top2_31479)}; call(a2_31457, undefined, t62752, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t62747, NM(1605), SITE(38484), t62748, uint32_t(6)); }); });
(void)({ const Value t62753[] = {Value((num(m3_31461) - x_31478)), Value(((num(m3_31461) - x_31478) + 0.25)), Value(o0_31476), Value(o1_31477), Value((top2_31479 - 0.3)), Value(top2_31479), post2_31470}; call(box10_31459, undefined, t62753, uint32_t(7)); });
}
} else {
if (equal(shape11_31466, TX(2372))) {
{
Value c2_31555 = f3753(roof4_31467, sc_31452); Value q2_31556 = listed({Value((num(element(c2_31555, 0.0)) * 0.55)), Value((num(element(c2_31555, 1.0)) * 0.55)), Value((num(element(c2_31555, 2.0)) * 0.55))});
(void)({ const Value t62754 = L2_31453; ({ const Value t62755[] = {({ const Value t62756[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62756, uint32_t(3)); }), ({ const Value t62757[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62757, uint32_t(3)); }), ({ const Value t62758[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62758, uint32_t(3)); }), ({ const Value t62759[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.3))}; call(a2_31457, undefined, t62759, uint32_t(3)); }), c2_31555, Value(3.0)}; invoke(t62754, NM(1605), SITE(38485), t62755, uint32_t(6)); }); });
(void)({ const Value t62760 = L2_31453; ({ const Value t62761[] = {({ const Value t62762[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62762, uint32_t(3)); }), ({ const Value t62763[] = {add(m3_31461, Value(x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62763, uint32_t(3)); }), ({ const Value t62764[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62764, uint32_t(3)); }), ({ const Value t62765[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62765, uint32_t(3)); }), q2_31556, Value(3.0)}; invoke(t62760, NM(1605), SITE(38486), t62761, uint32_t(6)); }); });
(void)({ const Value t62766 = L2_31453; ({ const Value t62767[] = {({ const Value t62768[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62768, uint32_t(3)); }), ({ const Value t62769[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value(f3758(o1_31477, top2_31479, o0_31476))}; call(a2_31457, undefined, t62769, uint32_t(3)); }), ({ const Value t62770[] = {Value((num(m3_31461) - x_31478)), Value(o1_31477), Value((f3758(o1_31477, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62770, uint32_t(3)); }), ({ const Value t62771[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62771, uint32_t(3)); }), band5_31471, Value(3.0)}; invoke(t62766, NM(1605), SITE(38487), t62767, uint32_t(6)); }); });
(void)({ const Value t62772 = L2_31453; ({ const Value t62773[] = {({ const Value t62774[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62774, uint32_t(3)); }), ({ const Value t62775[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value(f3758(o0_31476, top2_31479, o0_31476))}; call(a2_31457, undefined, t62775, uint32_t(3)); }), ({ const Value t62776[] = {Value((num(m3_31461) - x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62776, uint32_t(3)); }), ({ const Value t62777[] = {add(m3_31461, Value(x_31478)), Value(o0_31476), Value((f3758(o0_31476, top2_31479, o0_31476) + 0.42))}; call(a2_31457, undefined, t62777, uint32_t(3)); }), listed({Value((num(element(band5_31471, 0.0)) * 0.8)), Value((num(element(band5_31471, 1.0)) * 0.8)), Value((num(element(band5_31471, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62772, NM(1605), SITE(38488), t62773, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t62778[] = {Value((num(m3_31461) - x_31478)), add(m3_31461, Value(x_31478)), Value(o0_31476), Value(o1_31477), Value(top2_31479), Value((top2_31479 + 0.75)), roof4_31467}; call(box10_31459, undefined, t62778, uint32_t(7)); });
if (less(get(sc_31452, NM(307), SITE(38489)), Value(0.2), 1)) {
(void)({ const Value t62779[] = {Value((num(m3_31461) - x_31478)), add(m3_31461, Value(x_31478)), Value(o0_31476), Value(o1_31477), f3753(roof4_31467, sc_31452), Value((top2_31479 + 0.76))}; call(flat9_31458, undefined, t62779, uint32_t(6)); });
}
(void)({ const Value t62780[] = {Value(((num(m3_31461) - x_31478) - 0.03)), add(add(m3_31461, Value(x_31478)), Value(0.03)), Value((o0_31476 - 0.03)), Value((o1_31477 + 0.03)), Value((top2_31479 + (truthy(band22_31469) ? 0.38 : 0.2))), Value((top2_31479 + (truthy(band22_31469) ? 0.62 : 0.52))), band5_31471}; call(box10_31459, undefined, t62780, uint32_t(7)); });
if (truthy(band22_31469)) {
(void)({ const Value t62781[] = {Value(((num(m3_31461) - x_31478) - 0.03)), add(add(m3_31461, Value(x_31478)), Value(0.03)), Value((o0_31476 - 0.03)), Value((o1_31477 + 0.03)), Value((top2_31479 + 0.12)), Value((top2_31479 + 0.3)), band22_31469}; call(box10_31459, undefined, t62781, uint32_t(7)); });
}
}
}
}
for (Walk t62782(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t62782.next();) { Value s2_31558 = t62782.now();
for (Walk t62783(listed({Value(9.4), Value(14.6)})); t62783.next();) { Value o_31559 = t62783.now();
{
(void)({ const Value t62784 = L2_31453; ({ const Value t62785[] = {({ const Value t62786[] = {add(add(m3_31461, s2_31558), Value(0.8)), Value((num(o_31559) - 0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62786, uint32_t(3)); }), ({ const Value t62787[] = {add(add(m3_31461, s2_31558), Value(0.8)), add(o_31559, Value(0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62787, uint32_t(3)); }), ({ const Value t62788[] = {Value((num(add(m3_31461, s2_31558)) - 0.8)), add(o_31559, Value(0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62788, uint32_t(3)); }), ({ const Value t62789[] = {Value((num(add(m3_31461, s2_31558)) - 0.8)), Value((num(o_31559) - 0.3)), Value((top2_31479 - 0.02))}; call(a2_31457, undefined, t62789, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t62784, NM(1605), SITE(38490), t62785, uint32_t(6)); }); });
(void)({ const Value t62790 = get(out8_31456, NM(226), SITE(38491)); ({ const Value t62791[] = {made(SHAPE(583), {({ const Value t62792[] = {add(m3_31461, s2_31558), o_31559, Value((top2_31479 - 0.1))}; call(a2_31457, undefined, t62792, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t62793[] = {add(m3_31461, s2_31558), o_31559, Value(0.06)}; call(a2_31457, undefined, t62793, uint32_t(3)); })})}; invoke(t62790, NM(5), SITE(38492), t62791, uint32_t(1)); }); });
}
}
}
Value R3_31480 = ({ const Value t62794[] = {w_31460, i_31454}; call(G.roomOf_926, undefined, t62794, uint32_t(2)); }); double b0_31481 = (num((truthy(R3_31480) ? get(R3_31480, NM(75), SITE(38493)) : Value((-6.0)))) - 0.1); Value b1_31482 = add((truthy(R3_31480) ? get(R3_31480, NM(76), SITE(38494)) : Value(7.0)), Value(0.1)); Value hi_31483 = add((truthy(R3_31480) ? get(R3_31480, NM(167), SITE(38495)) : Value(2.8)), Value(0.55)); Value wall4_31484 = ({ const Value t62798 = ({ Value t62796; t62796 = ({ const Value t62797 = R3_31480; if (t62797.none()) goto L62795; get(t62797, NM(317), SITE(38496)); }); L62795: t62796; }); truthy(t62798) ? t62798 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t62799[] = {Value((num(m3_31461) - num(b1_31482))), Value((num(m3_31461) - b0_31481)), Value((G.SHOP2_3166 + 0.05)), Value((G.SHOP2_3166 + 8.0)), Value(0.0), hi_31483, wall4_31484}; call(box10_31459, undefined, t62799, uint32_t(7)); });
(void)({ const Value t62800[] = {Value(((num(m3_31461) - num(b1_31482)) - 0.15)), Value(((num(m3_31461) - b0_31481) + 0.15)), Value((G.SHOP2_3166 + 0.1)), Value((G.SHOP2_3166 + 8.2)), hi_31483, add(hi_31483, Value(0.25)), f3753(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_31452)}; call(box10_31459, undefined, t62800, uint32_t(7)); });
(void)({ const Value t62801[] = {Value(((num(m3_31461) - num(b1_31482)) - 3.0)), Value(((num(m3_31461) - b0_31481) + 3.0)), ({ const Value t62802[] = {i_31454, m3_31461}; call(G.tar4_3168, undefined, t62802, uint32_t(2)); }), Value((G.SHOP2_3166 + 0.1)), G.WALK2_3159, Value(0.14), Value(5.0)}; call(flat9_31458, undefined, t62801, uint32_t(7)); });
(void)({ const Value t62803 = get(out8_31456, NM(419), SITE(38497)); ({ const Value t62804[] = {made(SHAPE(584), {TX(1126), i_31454, m3_31461, Value(1.0)}), made(SHAPE(584), {TX(2373), i_31454, Value((num(m3_31461) - 74.0)), Value(1.0)})}; invoke(t62803, NM(5), SITE(38498), t62804, uint32_t(2)); }); });
(void)({ const Value t62807 = ({ const Value t62806 = out8_31456; Value t62805 = get(t62806, NM(1489), SITE(38499)); if (!truthy(t62805)) { t62805 = Value(array()); set(t62806, NM(1489), t62805, SITE(38500)); } t62805; }); ({ const Value t62808[] = {made(SHAPE(585), {({ const Value t62809[] = {m3_31461, Value((G.SHOP2_3166 - 0.4)), Value(1.8)}; call(a2_31457, undefined, t62809, uint32_t(3)); })})}; invoke(t62807, NM(5), SITE(38501), t62808, uint32_t(1)); }); });
return undefined;
}
// function 102007
Value w3787(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31710 = c.fn->held_()[0]; const double G15_31693 = num(c.fn->held_()[1]);  Value e_31717 = c[0]; 
return (less(({ const Value t63365[] = {Value(({ Value t63366 = element(e_31717, 1.0); (num(t63366) - num(get(s2_31710, NM(612), SITE(39142)))); }))}; call(G.abs10_3211, undefined, t63365, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_31717, 0.0), Value((num(element(e_31717, 1.0)) - G15_31693))}) : e_31717);
}
// function 102323
Value w3832(const Call& c) { (void)c;   const double g_31949 = num(c.fn->held_()[0]);  Value q2_31950 = c[0]; 
return Value((num(q2_31950) / g_31949));
}
// function 102373
Value w3841(const Call& c) { (void)c;     Value q2_32000 = c[0]; 
return get(q2_32000, NM(30), SITE(39583));
}
// smooth3 106409
Value f4105(Value l_33570, double r_33571) { 
Value have2_33572 = ({ const Value t66299 = ({ const Value t66297 = l_33570; ({ const Value t66298[] = {Value(function(w4106, "", 2, {}, 2))}; invoke(t66297, NM(41), SITE(41201), t66298, uint32_t(1)); }); }); ({ const Value t66300[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t66299, NM(4), SITE(41202), t66300, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_33572, SITE(41203)))) {
return null;
}
return ({ const Value t66301 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66302[] = {Value(function(w4108, "", 1, {l_33570, have2_33572, Value(r_33571)}, 2))}; invoke(t66301, NM(41), SITE(41204), t66302, uint32_t(1)); }); });
}
// function 106574
Value w4132(const Call& c) { (void)c;   const Value p2_33736 = c.fn->held_()[0];  Value w_33739 = c[0]; 
return made(SHAPE(618), {Value((({ Value t66363 = element(w_33739, 0.0); (num(t66363) - num(get(p2_33736, NM(513), SITE(41261)))); }) * 100.0)), Value((num(element(w_33739, 1.0)) * 100.0))});
}
// up6 106755
double f4169(double m4_33905, Value Ol_33837, Value len_33829) { 
return (({ Value t67181 = f4168(m4_33905, Ol_33837, len_33829); (num(t67181) - num(f4168((m4_33905 - 12.0), Ol_33837, len_33829))); }) / 12.0);
}
// function 106895
Value w4191(const Call& c) { (void)c;   const Value u_34080 = c.fn->held_()[0];  Value v_34081 = c[0]; 
return Value((std::fabs((num(v_34081) - num(u_34080))) > 0.003));
}
// plain_ 107123
Value f4254(Value q2_34352, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67570(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67570.next();) { Value e_34353 = t67570.now();
(void)({ Value t67571 = element(element(q2_34352, e_34353), 0.0); Value t67572 = listed({Value(0.0), Value(0.0)}); f4187(t67571, t67572, Value(1.0), Value(0.0), element(element(q2_34352, e_34353), 1.0), V3_33866, len_33829); });
}
return undefined;
}
// function 107302
Value w4293(const Call& c) { (void)c;     Value v_34601 = c[0]; 
return Value((num(v_34601) / 255.0));
}
// glass2 107394
Value f4298(Value P14_34612, Value d_34613, Value y02_34614, Value y12_34615, Value f3_34616) { Globals& G = *now_; if (missing(f3_34616)) f3_34616 = Value(1.6); 
(void)({ const Value t67668 = P14_34612; ({ const Value t67669[] = {d_34613, Value((2.0 * num(f3_34616))), TX(1414), Value(1.0)}; invoke(t67668, NM(168), SITE(41920), t67669, uint32_t(4)); }); });
(void)({ const Value t67670 = P14_34612; ({ const Value t67671[] = {d_34613, y02_34614, y12_34615, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3423})})}; invoke(t67670, NM(201), SITE(41921), t67671, uint32_t(4)); }); });
return undefined;
}
// bikehat 111299
Value f4357(Value P14_34898, double y_34899, double front6_34900) { Globals& G = *now_; 
Value d_34901 = glue({TX(2471), Value((y_34899 - 1.0)), TX(2472), Value((y_34899 + 11.0)), TX(2473), Value((y_34899 + 13.0)), TX(2474), Value((y_34899 + 13.0)), TX(2475), Value((y_34899 + 13.0)), TX(2476), Value((y_34899 + 11.0)), TX(2477), Value((y_34899 - 1.0)), TX(2444), Value((y_34899 - (truthy(front6_34900) ? (-2.0) : 4.0))), TX(2478), Value((y_34899 - 1.0)), TX(2427)});
if (!truthy(front6_34900)) {
(void)({ const Value t68636 = P14_34898; ({ const Value t68637[] = {({ const Value t68638[] = {Value(0.0), Value((y_34899 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3414, undefined, t68638, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t68636, NM(166), SITE(42327), t68637, uint32_t(2)); }); });
}
(void)({ const Value t68639 = P14_34898; ({ const Value t68640[] = {d_34901, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t68639, NM(166), SITE(42328), t68640, uint32_t(2)); }); });
(void)({ const Value t68641 = P14_34898; ({ const Value t68642[] = {d_34901, Value((y_34899 - 3.0)), Value((y_34899 + 13.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t68641, NM(201), SITE(42329), t68642, uint32_t(4)); }); });
for (Walk t68643(listed({Value(3.6)})); t68643.next();) { Value x_34902 = t68643.now();
(void)({ const Value t68644 = P14_34898; ({ const Value t68645[] = {glue({TX(1625), x_34902, TX(25), Value((y_34899 + 1.0)), TX(2426), Value((num(x_34902) * 0.7)), TX(25), Value((y_34899 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t68644, NM(1753), SITE(42330), t68645, uint32_t(4)); }); });
}
(void)({ const Value t68646 = P14_34898; ({ const Value t68647[] = {({ const Value t68648[] = {Value((-0.9)), Value((y_34899 + 1.0)), Value(0.9), Value((y_34899 + 11.0)), Value(0.8)}; call(G.bx_3413, undefined, t68648, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t68646, NM(166), SITE(42331), t68647, uint32_t(2)); }); });
(void)({ const Value t68649 = P14_34898; ({ const Value t68650[] = {d_34901, Value(0.4), TX(1414), Value(0.6)}; invoke(t68649, NM(168), SITE(42332), t68650, uint32_t(4)); }); });
return undefined;
}
// sides 130292
Value f4413(Value i_35192, Value C4_35193, Value P14_35194, Value O2_35195) { Globals& G = *now_; 
Value q2_35196 = element(G.SIDES2_3930, i_35192);
if (!truthy(q2_35196)) {
return null;
}
double s2_35197 = (equal(get(C4_35193, NM(91), SITE(42596)), TX(32)) ? 1.0 : (-1.0)); Value near13_35198 = ({ const Value t69130[] = {P14_35194, O2_35195, Value(s2_35197), get(q2_35196, NM(183), SITE(42597))}; construct(G.Wall_3909, t69130, uint32_t(4)); }); Value far6_35199 = ({ const Value t69132 = get(q2_35196, NM(312), SITE(42598)); !truthy(t69132) ? t69132 : ({ const Value t69131[] = {P14_35194, O2_35195, Value((-s2_35197)), (equal(get(q2_35196, NM(312), SITE(42601)), TX(2517)) ? get(q2_35196, NM(183), SITE(42599)) : get(q2_35196, NM(312), SITE(42600)))}; construct(G.Wall_3909, t69131, uint32_t(4)); }); });
return made(SHAPE(648), {near13_35198, far6_35199, Value(function(w4418, "clip", 2, {q2_35196, near13_35198, Value(s2_35197), far6_35199}, 0)), Value(function(w4419, "draw", 1, {near13_35198, far6_35199, q2_35196, P14_35194}, 0))});
}
// foot6 131207
Value f4433(Value c2_35335, Value L2_35336, Value amp_35337, Value run9_35338) { Globals& G = *now_; 
(void)(c2_35335 = Value(({ Value t69377 = c2_35335; (num(t69377) - std::floor(num(c2_35335))); })));
double u_35339 = (num(c2_35335) * 20.0); double i_35340 = Jmin(19.0, double(i32(u_35339) | i32(0.0))); double off3_35341 = (truthy(run9_35338) ? 0.33 : 0.6); double mid6_35342 = (truthy(run9_35338) ? 0.12 : 0.26); double a2_35343 = Jmin(1.0, num(amp_35337)); double t_35344 = ({ double t69379 = (num(({ const Value t69378[] = {(truthy(run9_35338) ? G.RPITCH_4011 : G.PITCH_4008), Value(i_35340), Value((u_35339 - i_35340))}; call(G.smooth2_4014, undefined, t69378, uint32_t(3)); })) * a2_35343); (t69379 * G.D5_3978); });
(void)({ const double t69380 = t_35344; put(G._f_4017, Value(2.0), Value(t69380)); t69380; });
if (less(c2_35335, Value(off3_35341), 2)) {
{
(void)f4434((num(L2_35336) * (mid6_35342 - num(c2_35335))), t_35344);
return undefined;
}
}
if (truthy(run9_35338)) {
{
double w2_35349 = ((num(c2_35335) - 0.3) * 20.0); double j2_35350 = Jmin(13.0, double(i32(w2_35349) | i32(0.0)));
(void)({ Value t69383 = G._f_4017; ({ const Value t69382 = ({ const Value t69381[] = {G.RX_4012, Value(j2_35350), Value((w2_35349 - j2_35350))}; call(G.smooth2_4014, undefined, t69381, uint32_t(3)); }); put(t69383, Value(0.0), t69382); t69382; }); });
(void)({ Value t69386 = G._f_4017; ({ const Value t69385 = ({ const Value t69384[] = {G.RY_4013, Value(j2_35350), Value((w2_35349 - j2_35350))}; call(G.smooth2_4014, undefined, t69384, uint32_t(3)); }); put(t69386, Value(1.0), t69385); t69385; }); });
return undefined;
}
}
double w_35345 = ((num(c2_35335) - 0.6) * 20.0); double j_35346 = Jmin(7.0, double(i32(w_35345) | i32(0.0)));
(void)({ double t69388 = (num(L2_35336) * (mid6_35342 - off3_35341)); f4434(t69388, ({ double t69387 = (num(element(G.PITCH_4008, 12.0)) * a2_35343); (t69387 * G.D5_3978); })); });
Value x02_35347 = element(G._f_4017, 0.0);
(void)({ double t69390 = (num(L2_35336) * mid6_35342); f4434(t69390, ({ double t69389 = (num(element(G.PITCH_4008, 0.0)) * a2_35343); (t69389 * G.D5_3978); })); });
Value x12_35348 = element(G._f_4017, 0.0);
(void)({ Value t69394 = G._f_4017; ({ const Value t69393 = add(x02_35347, Value(({ double t69392 = (num(x12_35348) - num(x02_35347)); (t69392 * num(({ const Value t69391[] = {G.SWX_4009, Value(j_35346), Value((w_35345 - j_35346))}; call(G.smooth2_4014, undefined, t69391, uint32_t(3)); }))); }))); put(t69394, Value(0.0), t69393); t69393; }); });
(void)({ Value t69399 = G._f_4017; ({ const double t69398 = ({ double t69397 = G.AN_3998; (t69397 + (({ Value t69396 = ({ const Value t69395[] = {G.SWY_4010, Value(j_35346), Value((w_35345 - j_35346))}; call(G.smooth2_4014, undefined, t69395, uint32_t(3)); }); (num(t69396) - G.AN_3998); }) * std::sqrt(a2_35343))); }); put(t69399, Value(1.0), Value(t69398)); t69398; }); });
(void)({ const double t69400 = t_35344; put(G._f_4017, Value(2.0), Value(t69400)); t69400; });
return undefined;
}
Value w4433(const Call& c) { (void)c;  return Value(f4433(c[0], c[1], c[2], c[3])); }
// function 135146
Value w4473(const Call& c) { (void)c;     const Value t70054 = listOf(c[0]); Value head5_35652 = element(t70054, 0.0); Value cars7_35653 = element(t70054, 1.0); 
return made(SHAPE(651), {head5_35652, cars7_35653});
}
// function 143754
Value w4558(const Call& c) { (void)c;     Value f3_36123 = c[0]; 
return get(f3_36123, NM(457), SITE(43881));
}
// function 143546
Value w4615(const Call& c) { (void)c;   const Value c2_36273 = c.fn->held_()[0];  Value x2_36278 = c[0]; 
return Value(!truthy(({ const Value t71368 = get(get(c2_36273, NM(428), SITE(44317)), NM(838), SITE(44318)); ({ const Value t71369[] = {get(x2_36278, NM(1), SITE(44319))}; invoke(t71368, NM(249), SITE(44320), t71369, uint32_t(1)); }); })));
}
// function 144379
Value w4704(const Call& c) { (void)c;   const Value trip3_36517 = c.fn->held_()[0];  Value k2_36550 = c[0]; 
return ({ const Value t72303 = ({ const Value t72302 = get(trip3_36517, NM(1828), SITE(45109)); truthy(t72302) ? t72302 : Value(array()); }); ({ const Value t72304[] = {k2_36550}; invoke(t72303, NM(249), SITE(45110), t72304, uint32_t(1)); }); });
}
// function 146362
Value w4818(const Call& c) { (void)c;     Value x_36988 = c[0]; 
return ({ const Value t73988 = regex(TX(3262), ""); ({ const Value t73989[] = {x_36988}; invoke(t73988, NM(196), SITE(46837), t73989, uint32_t(1)); }); });
}
// function 148077
Value w4960(const Call& c) { (void)c;     Value p2_37450 = c[0]; 
(void)({ const Value t75275 = p2_37450; ({ const Value t75276[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1538), Value(0.8), Value(0.008)}; invoke(t75275, NM(108), SITE(47804), t75276, uint32_t(7)); }); });
(void)({ const Value t75277 = p2_37450; ({ const Value t75278[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1531), Value(0.5), Value(0.005)}; invoke(t75277, NM(108), SITE(47805), t75278, uint32_t(7)); }); });
return undefined;
}
// function 148532
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37617 = c[0]; 
return ({ const Value t75591[] = {p2_37617}; call(G.silencer_1359, undefined, t75591, uint32_t(1)); });
}
// at14 148881
Value f5031(Value id_37731, Value P14_37675) { 
return element(get(P14_37675, NM(6), SITE(48134)), id_37731);
}
// function 149372
Value w5080(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p4_37857 = c[0]; 
return ({ const Value t76186[] = {p4_37857, made(SHAPE(822), {t_37839, Value(1.0)})}; call(G.mouse_1387, undefined, t76186, uint32_t(2)); });
}
// function 150646
Value w5177(const Call& c) { (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38201 = c[0]; 
return ({ const Value t77357 = p3_38201; ({ const Value t77358[] = {Value(0.16), Value(function(w5178, "", 0, {p3_38201, Value(L2_38198)}, 2))}; invoke(t77357, NM(964), SITE(48920), t77358, uint32_t(2)); }); });
}
// pushed 151802
Value f5258(Value c2_38399, Value d_38400) { Globals& G = *now_; 
const Value t77962 = c2_38399; needObject(t77962); Value P14_38401 = get(t77962, NM(614), SITE(49215)); Value G15_38402 = get(t77962, NM(404), SITE(49216)); double t1_38403 = 6.2; double run9_38404 = (({ Value t77963 = add(get(P14_38401, NM(110), SITE(49217)), Value(2.0)); (num(t77963) - (num(get(P14_38401, NM(37), SITE(49218))) - 0.4)); }) + 1.2); Value w_38406 = ({ const Value t77964[] = {G15_38402}; call(G.screen4_4791, undefined, t77964, uint32_t(1)); }); Value r_38407 = ({ const Value t77965[] = {TX(2620), Value((num(get(G15_38402, NM(514), SITE(49219))) - 0.28)), made(SHAPE(242), {Value(0.0)})}; construct(G.Way2_4614, t77965, uint32_t(3)); }); Value z_38408 = ({ const Value t77966[] = {TX(2639), Value((num(get(G15_38402, NM(514), SITE(49220))) - 0.62)), Value(object())}; construct(G.Way2_4614, t77966, uint32_t(3)); });
for (Walk t77967(listed({listed({r_38407, Value(0.0)}), listed({z_38408, Value(0.02)})})); t77967.next();) { const Value t77968 = listOf(t77967.now()); Value m3_38413 = element(t77968, 0.0); Value a2_38414 = element(t77968, 1.0);
(void)({ const Value t77969 = add(Value((t1_38403 + 0.3)), a2_38414); set(m3_38413, NM(104), t77969, SITE(49221)); t77969; });
}
(void)({ const Value t77970 = listed({listed({Value(0.0), Value((num(get(G15_38402, NM(514), SITE(49222))) - 0.28)), TX(1137)})}); set(r_38407, NM(117), t77970, SITE(49223)); t77970; });
(void)({ const Value t77971 = listed({listed({Value(0.0), Value((num(get(G15_38402, NM(514), SITE(49224))) - 0.62)), TX(1137)})}); set(z_38408, NM(117), t77971, SITE(49225)); t77971; });
(void)({ const Value t77974 = ({ const Value t77972 = r_38407; ({ const Value t77973[] = {add(element(w_38406, 0.0), Value(0.5)), Value(1.1)}; invoke(t77972, NM(898), SITE(49226), t77973, uint32_t(2)); }); }); ({ const Value t77975[] = {Value((-1.0))}; invoke(t77974, NM(625), SITE(49227), t77975, uint32_t(1)); }); });
Value t2_38409 = get(r_38407, NM(104), SITE(49228));
(void)({ const Value t77980 = ({ const Value t77978 = ({ const Value t77976 = r_38407; ({ const Value t77977[] = {TX(3827), Value(1.4)}; invoke(t77976, NM(902), SITE(49229), t77977, uint32_t(2)); }); }); ({ const Value t77979[] = {Value((num(get(P14_38401, NM(37), SITE(49230))) - 0.6)), Value(1.5)}; invoke(t77978, NM(898), SITE(49231), t77979, uint32_t(2)); }); }); ({ const Value t77981[] = {Value(1.0)}; invoke(t77980, NM(65), SITE(49232), t77981, uint32_t(1)); }); });
(void)({ const Value t77986 = ({ const Value t77984 = ({ const Value t77982 = z_38408; ({ const Value t77983[] = {TX(672), Value(2.4)}; invoke(t77982, NM(902), SITE(49233), t77983, uint32_t(2)); }); }); ({ const Value t77985[] = {Value((num(get(P14_38401, NM(168), SITE(49234))) - 0.78)), Value(0.7)}; invoke(t77984, NM(898), SITE(49235), t77985, uint32_t(2)); }); }); ({ const Value t77987[] = {Value((-1.0))}; invoke(t77986, NM(625), SITE(49236), t77987, uint32_t(1)); }); });
Value bang_38410 = get(z_38408, NM(104), SITE(49237));
(void)({ const Value t77992 = ({ const Value t77990 = ({ const Value t77988 = z_38408; ({ const Value t77989[] = {TX(940), Value(0.7)}; invoke(t77988, NM(902), SITE(49238), t77989, uint32_t(2)); }); }); ({ const Value t77991[] = {Value((num(get(P14_38401, NM(37), SITE(49239))) - 0.8)), Value(1.7)}; invoke(t77990, NM(898), SITE(49240), t77991, uint32_t(2)); }); }); ({ const Value t77993[] = {Value(1.0)}; invoke(t77992, NM(65), SITE(49241), t77993, uint32_t(1)); }); });
Value len_38411 = add(({ const Value t77994[] = {r_38407, z_38408}; call(G.longest_4615, undefined, t77994, uint32_t(2)); }), Value(0.3));
return made(SHAPE(844), {len_38411, listed({TX(4119), TX(4120)}), Value(function(w5260, "view", 1, {Value(t1_38403), P14_38401}, 2)), listed({listed({Value(1.4), TX(2639), TX(4119)}), listed({Value(4.6), TX(2620), TX(4121)}), listed({add(t2_38409, Value(1.5)), TX(2639), TX(4120)})}), listed({listed({Value(0.0), TX(4122), Value((-4.0)), Value(0.4), Value(t1_38403)}), listed({add(t2_38409, Value(0.7)), TX(683), Value((-2.0))}), listed({bang_38410, TX(4123), Value(0.0), Value(0.1)}), listed({add(bang_38410, Value(0.9)), TX(4124), Value(4.0), Value(0.9)})}), Value(function(w5261, "at", 1, {Value(t1_38403), z_38408, r_38407, G15_38402, t2_38409, w_38406, d_38400, P14_38401, Value(run9_38404)}, 0))});
}
// seizes 151907
Value f5271(Value c2_38447, Value d_38448) { 
const Value t78071 = c2_38447; needObject(t78071); Value P14_38449 = get(t78071, NM(614), SITE(49305)); Value G15_38450 = get(t78071, NM(404), SITE(49306)); Value X_38451 = add(get(G15_38450, NM(512), SITE(49307)), Value(0.42)); double dead2_38452 = 5.4; double x02_38453 = (num(get(G15_38450, NM(1842), SITE(49308))) - 0.52); double len_38454 = 14.0; double mid6_38455 = (num(add(add(get(G15_38450, NM(514), SITE(49309)), X_38451), Value(1.05))) / 2.0);
return made(SHAPE(851), {Value(len_38454), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_38452), Value(function(w5272, "view", 1, {Value(x02_38453), Value(mid6_38455)}, 2)), listed({listed({Value(1.5), TX(2639), TX(4142)}), listed({Value(11.2), TX(2639), TX(4143)})}), listed({listed({Value(dead2_38452), TX(1396), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4144), Value(0.0), Value(0.5), Value(len_38454)})}), Value(function(w5273, "at", 1, {Value(dead2_38452), X_38451, G15_38450, d_38448, Value(x02_38453)}, 0))});
}
Value w5271(const Call& c) { (void)c;  return Value(f5271(c[0], c[1])); }
// x 152133
double f5353(Value t_38710, double hit2_38705) { Globals& G = *now_; 
return (less(t_38710, Value(hit2_38705), 0) ? ((-9.5) * Jpow((1.0 - (num(t_38710) / hit2_38705)), 1.15)) : ({ double t78455 = (0.32 * (1.0 - std::exp(((-(num(t_38710) - hit2_38705)) * 6.0)))); (t78455 - (0.22 * num(({ const Value t78454[] = {t_38710, Value((hit2_38705 + 0.3)), Value((hit2_38705 + 1.4))}; call(G.S19_4773, undefined, t78454, uint32_t(3)); })))); }));
}
// function 152196
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38769 = truthy(c.fn->held_()[0]);  Value p2_38778 = c[0]; 
if (v_38769) {
{
(void)({ const Value t78557 = p2_38778; ({ const Value t78558[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4187), G.INK14_4772, Value(0.02)}; invoke(t78557, NM(108), SITE(49664), t78558, uint32_t(7)); }); });
(void)({ const Value t78559 = p2_38778; ({ const Value t78560[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4188)}; invoke(t78559, NM(108), SITE(49665), t78560, uint32_t(5)); }); });
(void)({ const Value t78561 = p2_38778; ({ const Value t78562[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1643)}; invoke(t78561, NM(94), SITE(49666), t78562, uint32_t(4)); }); });
(void)({ const Value t78563 = p2_38778; ({ const Value t78564[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1642), G.INK14_4772, Value(0.004)}; invoke(t78563, NM(108), SITE(49667), t78564, uint32_t(7)); }); });
(void)({ const Value t78565 = p2_38778; ({ const Value t78566[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1607), G.INK14_4772, Value(0.004)}; invoke(t78565, NM(584), SITE(49668), t78566, uint32_t(4)); }); });
(void)({ const Value t78567 = p2_38778; ({ const Value t78568[] = {TX(4189), Value(0.0), TX(1618), Value(0.009)}; invoke(t78567, NM(766), SITE(49669), t78568, uint32_t(4)); }); });
(void)({ const Value t78569 = p2_38778; ({ const Value t78570[] = {TX(4190), Value(0.0), Value(0.115), Value(0.026), TX(1692)}; invoke(t78569, NM(104), SITE(49670), t78570, uint32_t(5)); }); });
}
} else {
for (Walk t78571(listed({Value((-0.04)), Value(0.03)})); t78571.next();) { Value a2_38779 = t78571.now();
{
(void)({ const Value t78572 = p2_38778; ({ const Value t78573[] = {a2_38779, Value(0.0), Value(0.02), Value(0.09), TX(1679), G.INK14_4772, Value(0.004)}; invoke(t78572, NM(108), SITE(49671), t78573, uint32_t(7)); }); });
(void)({ const Value t78574 = p2_38778; ({ const Value t78575[] = {Value((num(a2_38779) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1643), G.INK14_4772, Value(0.004)}; invoke(t78574, NM(108), SITE(49672), t78575, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 152228
Value w5382(const Call& c) { (void)c;   const Value v_38785 = c.fn->held_()[0]; const Value z_38792 = c.fn->held_()[1]; const Value y_38793 = c.fn->held_()[2]; const Value d_38782 = c.fn->held_()[3]; const double c22_38790 = num(c.fn->held_()[4]); const Value G15_38784 = c.fn->held_()[5]; const Value m3_38787 = c.fn->held_()[6]; const Value X_38788 = c.fn->held_()[7];  Value t_38795 = c[0]; 
Value run9_38796 = ({ const Value t78612 = v_38785; !truthy(t78612) ? t78612 : Value(less(t_38795, Value(9.1), 1)); }); Value a2_38797 = ({ const Value t78613 = z_38792; ({ const Value t78614[] = {t_38795}; invoke(t78613, NM(6), SITE(49695), t78614, uint32_t(1)); }); }); Value b_38798 = ({ const Value t78615 = y_38793; ({ const Value t78616[] = {t_38795}; invoke(t78615, NM(6), SITE(49696), t78616, uint32_t(1)); }); });
if ((equal(get(d_38782, NM(117), SITE(49697)), TX(1275)) && less(t_38795, Value(c22_38790), 1))) {
(void)({ const Value t78617 = TX(665); set(a2_38797, NM(95), t78617, SITE(49698)); t78617; });
(void)({ const Value t78618 = made(SHAPE(79), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_38797, NM(614), t78618, SITE(49699)); t78618; });
}
return made(SHAPE(892), {made(SHAPE(893), {Value((truthy(run9_38796) ? (0.013 * std::sin((num(t_38795) * 41.0))) : 0.0)), run9_38796, Value(0.0), Value((truthy(v_38785) ? 0.0 : (-0.012)))}), listed({a2_38797, b_38798}), listed({Value(function(w5383, "", 1, {d_38782, G15_38784, v_38785, m3_38787, t_38795, run9_38796, Value(c22_38790), X_38788}, 2))}), Value(function(w5389, "fx", 2, {run9_38796, G15_38784, t_38795}, 2))});
}
// function 152755
Value w5493(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39236 = c.fn->held_()[0]; const double y_39237 = num(c.fn->held_()[1]); const Value t_39239 = c.fn->held_()[2]; const bool w_39242 = truthy(c.fn->held_()[3]); const Value a2_39241 = c.fn->held_()[4];  Value p_39243 = c[0]; 
(void)({ const Value t79420 = p_39243; ({ const Value t79421[] = {X_39236, Value(y_39237), Value(0.17), Value(0.1), glue({TX(4268), Value((0.85 * (1.0 - num(({ const Value t79422[] = {t_39239, Value(1.0), Value(3.2)}; call(G.S21_4831, undefined, t79422, uint32_t(3)); }))))), TX(76)}), Value(0.0)}; invoke(t79420, NM(599), SITE(50178), t79421, uint32_t(6)); }); });
if (w_39242) {
(void)({ const Value t79423 = p_39243; ({ const Value t79424[] = {Value((num(a2_39241) - 0.07)), Value((y_39237 - 0.035)), Value(0.14), Value(0.07), TX(4269), Value(1.0), Value(0.01)}; invoke(t79423, NM(108), SITE(50179), t79424, uint32_t(7)); }); });
}
if (w_39242) {
{ double n3_39244 = 0.0;
for (; (n3_39244 < 6.0); (n3_39244 = (n3_39244 + 1.0))) {
{
Value f3_39245 = f47(t_39239, 1.7, n3_39244, Value(6.0), undefined);
(void)({ const Value t79426 = p_39243; ({ const Value t79427[] = {add(X_39236, Value((0.2 * std::sin((n3_39244 * 7.0))))), Value((y_39237 - (num(f3_39245) * (y_39237 - 0.02)))), Value(0.007), glue({TX(4270), Value((0.8 * (1.0 - num(f3_39245)))), TX(76)}), Value(0.0)}; invoke(t79426, NM(94), SITE(50180), t79427, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// view 152810
Value w5502(const Call& c) { (void)c;   const Value near13_39281 = c.fn->held_()[0]; const Value all6_39282 = c.fn->held_()[1];  Value t_39283 = c[0]; 
double u_39284 = (less(t_39283, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t79486 = near13_39281; ({ const Value t79487[] = {Value(function(w5503, "", 2, {all6_39282, Value(u_39284)}, 2))}; invoke(t79486, NM(41), SITE(50230), t79487, uint32_t(1)); }); });
}
// function 155153
Value w5548(const Call& c) { (void)c;     Value l_39504 = c[0]; 
return ({ const Value t79890 = global(NM(39), SITE(50497)); ({ Arr* t79891 = array(1); spread(t79891, ({ const Value t79892 = l_39504; ({ const Value t79893[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t79892, NM(41), SITE(50498), t79893, uint32_t(1)); }); })); const Value t79891r = invoke(t79890, NM(259), SITE(50499), t79891->a, uint32_t(t79891->n)); keep(t79891); t79891r; }); });
}
// bare5 162453
Value f5705() { Globals& G = *now_; 
bool h4_40059 = ((!!truthy(get(G.pad_5371, NM(81), SITE(51959))) && !!truthy(get(get(G.S36_5175, NM(2254), SITE(51960)), NM(1427), SITE(51961)))) && !truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t81405 = get(G.body2_5149, NM(43), SITE(51962)); ({ const Value t81406[] = {TX(4392)}; invoke(t81405, NM(2240), SITE(51963), t81406, uint32_t(1)); }); }), Value(h4_40059))) {
{
(void)({ const Value t81407 = get(G.body2_5149, NM(43), SITE(51964)); ({ const Value t81408[] = {TX(4392), Value(h4_40059)}; invoke(t81407, NM(44), SITE(51965), t81408, uint32_t(2)); }); });
if (truthy(get(G.S36_5175, NM(910), SITE(51966)))) {
{
(void)({ Value t81410 = G.mini_5163; ({ const Value t81409 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t81410, NM(2202), t81409, SITE(51967)); t81409; }); });
(void)({ const Value t81411 = G.mini_5163; ({ const Value t81412[] = {get(G.S36_5175, NM(910), SITE(51968)), get(get(get(G.S36_5175, NM(910), SITE(51969)), NM(2018), SITE(51970)), NM(2193), SITE(51971))}; invoke(t81411, NM(2203), SITE(51972), t81412, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t81415 = G.tour_5348; ({ const double t81414 = ({ const double t81413 = 0.0; set(G.strip3_5167, NM(2259), Value(t81413), SITE(51973)); t81413; }); set(t81415, NM(2259), Value(t81414), SITE(51974)); t81414; }); });
return undefined;
}
// keep4 75
Value f5743(Value k_40175, Value f3_40176) { 
Value o_40177 = ({ const Value t82253 = element(global(NM(2184), SITE(52967)), k_40175); ({ const Value t82254[] = {global(NM(2184), SITE(52968))}; invoke(t82253, NM(1747), SITE(52969), t82254, uint32_t(1)); }); });
(void)({ Value t82256 = global(NM(2184), SITE(52970)); ({ const Value t82255 = Value(function(w5744, "", 0, {o_40177, f3_40176}, 2)); put(t82256, k_40175, t82255); t82255; }); });
return undefined;
}
// pace 801
Value w5834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_40457 = c[0]; Value dt_40458 = c[1]; 
Value v_40459 = ((less(dt_40458, Value(0.0), 1) && !looseEqual(get(self, NM(2401), SITE(53644)), null)) ? ({ const Value t83057[] = {Value(((num(pos_40457) - num(get(self, NM(2401), SITE(53643)))) / num(dt_40458))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t83057, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t83058 = pos_40457; set(self, NM(2401), t83058, SITE(53645)); t83058; });
(void)({ const Value t83063 = ({ Value t83062 = ({ const Value t83059 = get(self, NM(1948), SITE(53646)); truthy(t83059) ? t83059 : Value(0.0); }); add(t83062, Value(({ double t83061 = (num(v_40459) - num(({ const Value t83060 = get(self, NM(1948), SITE(53647)); truthy(t83060) ? t83060 : Value(0.0); }))); (t83061 * (1.0 - std::exp(((-num(dt_40458)) * 12.0)))); }))); }); set(self, NM(1948), t83063, SITE(53648)); t83063; });
return get(self, NM(1948), SITE(53649));
}
// line 899
Value w5842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40546 = c[0]; Value css11_40547 = c[1]; Value x_40548 = c[2]; Value y_40549 = c[3]; Value l_40550 = c[4]; Value col_40551 = c[5]; Value a2_40552 = c[6]; Value w_40553 = c[7]; 
Value g_40554 = ({ const Value t83192 = c2_40546; ({ const Value t83193[] = {x_40548, Value(0.0), add(x_40548, l_40550), Value(0.0)}; invoke(t83192, NM(233), SITE(53771), t83193, uint32_t(4)); }); });
(void)({ const Value t83194 = g_40554; ({ const Value t83195[] = {Value(0.0), ({ const Value t83196[] = {col_40551, a2_40552}; call(css11_40547, undefined, t83196, uint32_t(2)); })}; invoke(t83194, NM(234), SITE(53772), t83195, uint32_t(2)); }); });
(void)({ const Value t83197 = g_40554; ({ const Value t83198[] = {Value(0.35), ({ const Value t83199[] = {col_40551, Value((num(a2_40552) * 0.42))}; call(css11_40547, undefined, t83199, uint32_t(2)); })}; invoke(t83197, NM(234), SITE(53773), t83198, uint32_t(2)); }); });
(void)({ const Value t83200 = g_40554; ({ const Value t83201[] = {Value(1.0), ({ const Value t83202[] = {col_40551, Value(0.0)}; call(css11_40547, undefined, t83202, uint32_t(2)); })}; invoke(t83200, NM(234), SITE(53774), t83201, uint32_t(2)); }); });
(void)({ const Value t83203 = g_40554; set(c2_40546, NM(49), t83203, SITE(53775)); t83203; });
(void)({ const Value t83204 = c2_40546; invoke(t83204, NM(141), SITE(53776), nullptr, uint32_t(0)); });
(void)({ const Value t83205 = c2_40546; ({ const Value t83206[] = {x_40548, Value((num(y_40549) - (num(w_40553) / 2.0)))}; invoke(t83205, NM(148), SITE(53777), t83206, uint32_t(2)); }); });
(void)({ const Value t83207 = c2_40546; ({ const Value t83208[] = {add(x_40548, l_40550), Value((num(y_40549) - (num(w_40553) * 0.2)))}; invoke(t83207, NM(147), SITE(53778), t83208, uint32_t(2)); }); });
(void)({ const Value t83209 = c2_40546; ({ const Value t83210[] = {add(x_40548, l_40550), add(y_40549, Value((num(w_40553) * 0.2)))}; invoke(t83209, NM(147), SITE(53779), t83210, uint32_t(2)); }); });
(void)({ const Value t83211 = c2_40546; ({ const Value t83212[] = {x_40548, add(y_40549, Value((num(w_40553) / 2.0)))}; invoke(t83211, NM(147), SITE(53780), t83212, uint32_t(2)); }); });
(void)({ const Value t83213 = c2_40546; invoke(t83213, NM(143), SITE(53781), nullptr, uint32_t(0)); });
return undefined;
}
// function 1854
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value b_41105 = c.fn->held_()[0]; const double L2_41100 = num(c.fn->held_()[1]); const double lh_41099 = num(c.fn->held_()[2]); const Value w_41097 = c.fn->held_()[3]; const double R3_41101 = num(c.fn->held_()[4]);  const Value t84398 = listOf(c[0]); Value name_41106 = element(t84398, 1.0); Value k_41107 = c[1]; 
(void)({ const Value t84399 = get(G.C_113, NM(204), SITE(54881)); set(b_41105, NM(49), t84399, SITE(54882)); t84399; });
(void)({ const Value t84400 = b_41105; ({ const Value t84401[] = {Value(L2_41100), Value((Jround((num(add(k_41107, Value(1.0))) * lh_41099)) - 1.0)), w_41097, Value(1.0)}; invoke(t84400, NM(243), SITE(54883), t84401, uint32_t(4)); }); });
(void)({ const Value t84402[] = {b_41105, name_41106, Value(((num(w_41097) - R3_41101) + 6.0)), Value(((num(k_41107) * lh_41099) + 14.0)), Value(12.0)}; call(G.label_133, undefined, t84402, uint32_t(5)); });
return undefined;
}
// function 1945
Value w5958(const Call& c) { (void)c;   const Value d_41159 = c.fn->held_()[0];  Value n3_41160 = c[0]; Value i_41161 = c[1]; 
return Value((((num(n3_41160) * num(element(get(d_41159, NM(28), SITE(54985)), i_41161))) * M_PI) / 30000.0));
}
// function 3247
Value w6075(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41910 = c.fn->held_()[1]; const Value W8_41913 = c.fn->held_()[2];  const Value t86445 = listOf(c[0]); Value x_41919 = element(t86445, 0.0); Value y_41920 = element(t86445, 1.0); Value i_41921 = c[1]; 
double r_41922 = (less(i_41921, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_41923 = 0.0;
for (; (k_41923 <= 4.0); (k_41923 = (k_41923 + 1.0))) {
{
Value a2_41924 = ({ const Value t86447[] = {Value(((-60.0) + (k_41923 * 30.0)))}; call(clk2_41242, undefined, t86447, uint32_t(1)); }); double c2_41925 = std::cos(num(a2_41924)); double s2_41926 = std::sin(num(a2_41924));
(void)({ const Value t86448 = p_41910; ({ const Value t86449[] = {((equal(i_41921, Value(3.0)) ? (k_41923 == 0.0) : (!equal(i_41921, Value(1.0)) && (k_41923 == 4.0))) ? TX(5229) : W8_41913), Value((truthy(Jmod(k_41923, 2.0)) ? 0.9 : 1.6)), add(x_41919, Value((c2_41925 * r_41922))), add(add(y_41920, Value(6.0)), Value((s2_41926 * r_41922))), add(x_41919, Value((c2_41925 * (r_41922 - 4.4)))), add(add(y_41920, Value(6.0)), Value((s2_41926 * (r_41922 - 4.4))))}; invoke(t86448, NM(204), SITE(56141), t86449, uint32_t(6)); }); });
}
} }
(void)({ const Value t86450 = p_41910; ({ const Value t86451[] = {element(listed({TX(4787), TX(4789), TX(4794), TX(4791)}), i_41921), x_41919, add(y_41920, Value((less(i_41921, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1549), made(SHAPE(1079), {Value(4.6), Value(26.0)})}; invoke(t86450, NM(570), SITE(56142), t86451, uint32_t(6)); }); });
return undefined;
}
// max 3515
Value w6097(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 5398
Value w6233(const Call& c) { (void)c;   const double lit6_42971 = num(c.fn->held_()[0]); const Value S37_42968 = c.fn->held_()[1]; const Value v_42970 = c.fn->held_()[2];  Value i_42972 = c[0]; Value f3_42973 = c[1]; 
return (less(add(i_42972, Value(0.3)), Value(lit6_42971), 1) ? Value(0.0) : (less(f3_42973, get(S37_42968, NM(1079), SITE(57533)), 3) ? TX(5501) : (truthy(get(v_42970, NM(1256), SITE(57532))) ? TX(5502) : (((num(i_42972) / 22.0) < 0.06) ? TX(5503) : TX(5504)))));
}
// front 6030
Value w6276(const Call& c) { (void)c;     Value p_43219 = c[0]; Value S37_43220 = c[1]; 
Value a2_43221 = ({ const Value t89705 = p_43219; ({ const Value t89706[] = {S37_43220, get(S37_43220, NM(1079), SITE(58123))}; invoke(t89705, NM(1369), SITE(58124), t89706, uint32_t(2)); }); }); double c2_43222 = std::cos(num(a2_43221)); double s2_43223 = std::sin(num(a2_43221));
(void)({ const Value t89707 = p_43219; ({ const Value t89708[] = {TX(5689), Value(3.4), Value((c2_43222 * 75.0)), Value(((-11.0) + (s2_43223 * 75.0))), Value((c2_43222 * 86.0)), Value(((-11.0) + (s2_43223 * 86.0)))}; invoke(t89707, NM(204), SITE(58125), t89708, uint32_t(6)); }); });
return undefined;
}
// function 6407
Value w6304(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43378 = c.fn->held_()[0];  Value i_43384 = c[0]; Value f3_43385 = c[1]; 
return ({ const Value t90237 = self; ({ const Value t90238[] = {p_43378, f3_43385, TX(5806)}; invoke(t90237, NM(429), SITE(58458), t90238, uint32_t(3)); }); });
}
// q2 6474
Value w6316(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43425 = c.fn->held_()[0];  Value i_43431 = c[0]; Value f3_43432 = c[1]; 
return ({ const Value t90332 = p_43425; ({ Arr* t90333 = array(5); spread(t90333, element(get(self, NM(186), SITE(58527)), i_43431)); t90333->push(Value((-120.0))); t90333->push(Value(120.0)); t90333->push(f3_43432); t90333->push(TX(5281)); const Value t90333r = invoke(t90332, NM(2470), SITE(58528), t90333->a, uint32_t(t90333->n)); keep(t90333); t90333r; }); });
}
// P 7009
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43675 = c[0]; Value r_43676 = c[1]; Value now3_43677 = c[2]; 
double a2_43678 = (({ double t91103 = (num(r_43676) - num(now3_43677)); (t91103 / num(get(S37_43675, NM(2485), SITE(59046)))); }) * 1.05);
return listed({Value(a2_43678), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t91104[] = {Value(a2_43678), Value((-1.5)), Value(1.5)}; call(G.clamp3_169, undefined, t91104, uint32_t(3)); }))))))});
}
// make 7740
Value w6429(const Call& c) { Globals& G = *now_; (void)c;     Value r_43921 = c[0]; Value g_43922 = c[1]; Value b_43923 = c[2]; Value n3_43924 = c[3]; 
Value cv_43925 = ({ const Value t91687 = global(NM(31), SITE(59599)); ({ const Value t91688[] = {TX(310)}; invoke(t91687, NM(604), SITE(59600), t91688, uint32_t(1)); }); });
(void)({ const double t91690 = ({ const double t91689 = G.S2_240; set(cv_43925, NM(344), Value(t91689), SITE(59601)); t91689; }); set(cv_43925, NM(51), Value(t91690), SITE(59602)); t91690; });
Value c2_43926 = ({ const Value t91691 = cv_43925; ({ const Value t91692[] = {TX(311)}; invoke(t91691, NM(605), SITE(59603), t91692, uint32_t(1)); }); });
if (!truthy(({ Value t91694; t91694 = ({ const Value t91695 = c2_43926; if (t91695.none()) goto L91693; get(t91695, NM(244), SITE(59604)); }); L91693: t91694; }))) {
return null;
}
double turn4_43927 = (num(n3_43924) * 2.1); double q2_43928 = (1.0 + (0.12 * (num(n3_43924) - 1.0)));
for (Walk t91696(({ const Value t91699 = G.LOBES_241; invoke(t91699, NM(3), SITE(59605), nullptr, uint32_t(0)); })); t91696.next();) { const Value t91697 = listOf(t91696.now()); Value i_43929 = element(t91697, 0.0); const Value t91698 = listOf(element(t91697, 1.0)); Value x_43930 = element(t91698, 0.0); Value y_43931 = element(t91698, 1.0); Value w_43932 = element(t91698, 2.0);
{
double X_43933 = ({ double t91702 = (G.S2_240 / 2.0); (t91702 + ((({ double t91701 = ({ double t91700 = (num(x_43930) * std::cos(turn4_43927)); (t91700 - (num(y_43931) * std::sin(turn4_43927))); }); (t91701 * G.S2_240); }) / 2.0) * q2_43928)); }); double Y_43934 = ({ double t91705 = (G.S2_240 / 2.0); (t91705 + (({ double t91704 = ({ double t91703 = (num(x_43930) * std::sin(turn4_43927)); (t91703 + (num(y_43931) * std::cos(turn4_43927))); }); (t91704 * G.S2_240); }) / 2.0)); }); double R3_43935 = ({ double t91707 = ((num(w_43932) * G.S2_240) / 2.0); (t91707 * (1.0 + (0.1 * (Jmod(({ double t91706 = (num(i_43929) * 7.0); (t91706 + (num(n3_43924) * 3.0)); }), 3.0) - 1.0)))); }); Value t_43936 = ({ const Value t91708 = c2_43926; ({ const Value t91709[] = {Value(X_43933), Value(Y_43934), Value(0.0), Value(X_43933), Value(Y_43934), Value(R3_43935)}; invoke(t91708, NM(244), SITE(59606), t91709, uint32_t(6)); }); });
(void)({ const Value t91710 = t_43936; ({ const Value t91711[] = {Value(0.0), glue({TX(75), r_43921, TX(25), g_43922, TX(25), b_43923, TX(5991)})}; invoke(t91710, NM(234), SITE(59607), t91711, uint32_t(2)); }); });
(void)({ const Value t91712 = t_43936; ({ const Value t91713[] = {Value(0.55), glue({TX(75), r_43921, TX(25), g_43922, TX(25), b_43923, TX(1354)})}; invoke(t91712, NM(234), SITE(59608), t91713, uint32_t(2)); }); });
(void)({ const Value t91714 = t_43936; ({ const Value t91715[] = {Value(1.0), glue({TX(75), r_43921, TX(25), g_43922, TX(25), b_43923, TX(248)})}; invoke(t91714, NM(234), SITE(59609), t91715, uint32_t(2)); }); });
(void)({ const Value t91716 = t_43936; set(c2_43926, NM(49), t91716, SITE(59610)); t91716; });
(void)({ const Value t91717 = c2_43926; ({ const Value t91718[] = {Value(0.0), Value(0.0), Value(G.S2_240), Value(G.S2_240)}; invoke(t91717, NM(243), SITE(59611), t91718, uint32_t(4)); }); });
}
}
return cv_43925;
}
// river 9823
Value w6538(const Call& c) { (void)c;     Value K_44478 = c[0]; 
return ({ const Value t92867 = get(({ Value t92865 = get(K_44478, NM(351), SITE(60434)); element(t92865, get(K_44478, NM(352), SITE(60435))); }), NM(400), SITE(60436)); truthy(t92867) ? t92867 : get(({ Value t92866 = get(K_44478, NM(351), SITE(60437)); element(t92866, get(K_44478, NM(354), SITE(60438))); }), NM(400), SITE(60439)); });
}
// function 10535
Value w6610(const Call& c) { (void)c;   const double k_44856 = num(c.fn->held_()[0]);  Value e_44862 = c[0]; 
return Value((num(e_44862) * Jmin(1.1, (0.3 + (0.72 * k_44856)))));
}
// q2 11359
Value f6665(Value l_45201, Value f3_45202, Value c2_45194, Value x_45188, Value m3_45190, Value y_45189) { 
(void)({ const Value t94581 = c2_45194; invoke(t94581, NM(141), SITE(61500), nullptr, uint32_t(0)); });
(void)({ const Value t94582 = l_45201; ({ const Value t94583[] = {Value(function(w6666, "", 2, {c2_45194, x_45188, m3_45190, y_45189}, 2))}; invoke(t94582, NM(12), SITE(61501), t94583, uint32_t(1)); }); });
(void)({ const Value t94584 = c2_45194; invoke(t94584, NM(146), SITE(61502), nullptr, uint32_t(0)); });
(void)({ const Value t94585 = f3_45202; set(c2_45194, NM(49), t94585, SITE(61503)); t94585; });
(void)({ const Value t94586 = c2_45194; invoke(t94586, NM(143), SITE(61504), nullptr, uint32_t(0)); });
(void)({ const Value t94587 = c2_45194; invoke(t94587, NM(145), SITE(61505), nullptr, uint32_t(0)); });
return undefined;
}
// function 12953
Value w6767(const Call& c) { (void)c;   const Value name_45940 = c.fn->held_()[0];  Value q2_45942 = c[0]; 
return ({ const Value t96960 = element(q2_45942, 0.0); ({ const Value t96961[] = {({ const Value t96962 = name_45940; truthy(t96962) ? t96962 : TX(26); })}; invoke(t96960, NM(196), SITE(63297), t96961, uint32_t(1)); }); });
}
// tablefort 13859
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value K_46423 = c[0]; Value i_46424 = c[1]; Value T4_46425 = c[2]; 
Value g_46426 = ({ const Value t98334 = K_46423; ({ const Value t98335[] = {Value(0.34), get(T4_46425, NM(200), SITE(64110))}; invoke(t98334, NM(356), SITE(64111), t98335, uint32_t(2)); }); }); Value P14_46427 = f92(K_46423, T4_46425, made(SHAPE(765), {g_46426}));
(void)({ const Value t98336 = P14_46427; ({ const Value t98337[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t98338 = K_46423; ({ const Value t98339[] = {({ const Value t98340 = K_46423; ({ const Value t98341[] = {get(i_46424, NM(88), SITE(64112)), ({ const Value t98342 = K_46423; ({ const Value t98343[] = {({ const Value t98344 = get(K_46423, NM(154), SITE(64113)); ({ const Value t98345[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t98344, NM(237), SITE(64114), t98345, uint32_t(1)); }); })}; invoke(t98342, NM(253), SITE(64115), t98343, uint32_t(1)); }); })}; invoke(t98340, NM(256), SITE(64116), t98341, uint32_t(2)); }); })}; invoke(t98338, NM(198), SITE(64117), t98339, uint32_t(1)); }); })}; invoke(t98336, NM(211), SITE(64118), t98337, uint32_t(2)); }); });
(void)({ const Value t98346 = P14_46427; ({ const Value t98347[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t98346, NM(211), SITE(64119), t98347, uint32_t(2)); }); });
Value l_46428 = Value(array());
{ double e_46429 = 0.0;
for (; (e_46429 < 17.0); (e_46429 = (e_46429 + 1.0))) {
{
double a2_46430 = ({ double t98351 = ((-158.0) + (e_46429 * 19.0)); (t98351 + (8.0 * num(({ const Value t98349 = T4_46425; ({ const Value t98350[] = {Value(1.0), Value(e_46429)}; invoke(t98349, NM(108), SITE(64120), t98350, uint32_t(2)); }); })))); });
(void)({ const Value t98352 = l_46428; ({ const Value t98353[] = {listed({listed({Value(a2_46430), Value(166.0)}), listed({Value((a2_46430 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t98354 = T4_46425; ({ const Value t98355[] = {Value(2.0), Value(e_46429)}; invoke(t98354, NM(108), SITE(64121), t98355, uint32_t(2)); }); })))))})})}; invoke(t98352, NM(5), SITE(64122), t98353, uint32_t(1)); }); });
}
} }
(void)({ const Value t98356 = P14_46427; ({ const Value t98357[] = {l_46428, ({ const Value t98358 = K_46423; ({ const Value t98359[] = {G.BLACK2_276, Value(0.28)}; invoke(t98358, NM(198), SITE(64123), t98359, uint32_t(2)); }); }), Value(0.8)}; invoke(t98356, NM(213), SITE(64124), t98357, uint32_t(3)); }); });
(void)({ const Value t98360 = P14_46427; ({ const Value t98361[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t98360, NM(212), SITE(64125), t98361, uint32_t(5)); }); });
for (Walk t98362(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t98362.next();) { const Value t98363 = listOf(t98362.now()); Value a2_46431 = element(t98363, 0.0); Value w_46432 = element(t98363, 1.0); Value h4_46433 = element(t98363, 2.0);
{
(void)({ const Value t98364 = P14_46427; ({ const Value t98365[] = {a2_46431, Value(176.0), w_46432, h4_46433, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t98364, NM(212), SITE(64126), t98365, uint32_t(5)); }); });
(void)({ const Value t98366 = P14_46427; ({ const Value t98367[] = {listed({listed({Value((num(a2_46431) - 1.0)), add(Value(176.0), h4_46433)}), listed({add(a2_46431, Value(4.0)), add(Value(184.0), h4_46433)}), listed({Value((num(add(a2_46431, w_46432)) - 4.0)), add(Value(184.0), h4_46433)}), listed({add(add(a2_46431, w_46432), Value(1.0)), add(Value(176.0), h4_46433)})}), ({ const Value t98368 = P14_46427; ({ const Value t98369[] = {G.TILE_279}; invoke(t98368, NM(217), SITE(64127), t98369, uint32_t(1)); }); })}; invoke(t98366, NM(211), SITE(64128), t98367, uint32_t(2)); }); });
}
}
(void)({ const Value t98370 = P14_46427; ({ const Value t98371[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t98370, NM(212), SITE(64129), t98371, uint32_t(5)); }); });
(void)({ const Value t98372 = P14_46427; ({ const Value t98373[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t98374 = P14_46427; ({ const Value t98375[] = {G.SLATE_278}; invoke(t98374, NM(217), SITE(64130), t98375, uint32_t(1)); }); })}; invoke(t98372, NM(211), SITE(64131), t98373, uint32_t(2)); }); });
(void)({ const Value t98376 = P14_46427; ({ const Value t98377[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t98376, NM(220), SITE(64132), t98377, uint32_t(3)); }); });
return undefined;
}
// function 14273
Value w6849(const Call& c) { Globals& G = *now_; (void)c;     Value K_46654 = c[0]; Value i_46655 = c[1]; Value T4_46656 = c[2]; 
Value P14_46657 = f92(K_46654, T4_46656, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t99145 = T4_46656; ({ const Value t99146[] = {Value(1.0)}; invoke(t99145, NM(108), SITE(64602), t99146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46658 = (less(({ const Value t99147 = T4_46656; ({ const Value t99148[] = {Value(2.0)}; invoke(t99147, NM(108), SITE(64603), t99148, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_277 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t99149(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t99151 = T4_46656; ({ const Value t99152[] = {Value(3.0)}; invoke(t99151, NM(108), SITE(64604), t99152, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t99153 = T4_46656; ({ const Value t99154[] = {Value(4.0)}; invoke(t99153, NM(108), SITE(64605), t99154, uint32_t(1)); }); }))))), Value(5.6)})})); t99149.next();) { const Value t99150 = listOf(t99149.now()); Value a2_46659 = element(t99150, 0.0); Value h4_46660 = element(t99150, 1.0); Value w_46661 = element(t99150, 2.0);
{
(void)({ const Value t99155 = P14_46657; ({ const Value t99156[] = {Value((num(a2_46659) - (num(w_46661) / 2.0))), Value(0.0), w_46661, h4_46660, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_46661) * 0.62))}; invoke(t99155, NM(223), SITE(64606), t99156, uint32_t(6)); }); });
(void)({ const Value t99157 = P14_46657; ({ const Value t99158[] = {Value((num(a2_46659) - (num(w_46661) * 0.33))), Value((num(h4_46660) - 3.0)), Value((num(w_46661) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t99157, NM(212), SITE(64607), t99158, uint32_t(6)); }); });
(void)({ const Value t99159 = P14_46657; ({ const Value t99160[] = {a2_46659, add(h4_46660, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t99159, NM(225), SITE(64608), t99160, uint32_t(6)); }); });
}
}
(void)({ const Value t99161 = P14_46657; ({ const Value t99162[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t99163 = T4_46656; ({ const Value t99164[] = {Value(4.0)}; invoke(t99163, NM(108), SITE(64609), t99164, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t99161, NM(228), SITE(64610), t99162, uint32_t(7)); }); });
for (Walk t99165(listed({Value(30.0), Value(38.0)})); t99165.next();) { Value a2_46662 = t99165.now();
{
(void)({ const Value t99166 = P14_46657; ({ const Value t99167[] = {a2_46662, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t99166, NM(223), SITE(64611), t99167, uint32_t(5)); }); });
(void)({ const Value t99168 = P14_46657; ({ const Value t99169[] = {add(a2_46662, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t99168, NM(216), SITE(64612), t99169, uint32_t(5)); }); });
}
}
{ double e_46663 = 0.0;
for (; (e_46663 < 6.0); (e_46663 = (e_46663 + 1.0))) {
{
double a2_46664 = ((-62.0) + (e_46663 * 11.4));
(void)({ const Value t99171 = P14_46657; ({ const Value t99172[] = {listed({listed({Value(a2_46664), Value(9.6)}), listed({Value(a2_46664), Value(15.0)}), listed({Value((a2_46664 + 11.4)), Value(9.6)})}), ({ const Value t99173 = P14_46657; ({ const Value t99174[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t99173, NM(217), SITE(64613), t99174, uint32_t(1)); }); })}; invoke(t99171, NM(211), SITE(64614), t99172, uint32_t(2)); }); });
(void)({ const Value t99175 = P14_46657; ({ const Value t99176[] = {Value((a2_46664 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t99175, NM(212), SITE(64615), t99176, uint32_t(6)); }); });
}
} }
(void)({ const Value t99177 = P14_46657; ({ const Value t99178[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_46658}; invoke(t99177, NM(212), SITE(64616), t99178, uint32_t(5)); }); });
(void)({ const Value t99179 = P14_46657; ({ const Value t99180[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_46655, NM(86), SITE(64617)), made(SHAPE(1158), {Value(0.95)})}; invoke(t99179, NM(222), SITE(64618), t99180, uint32_t(10)); }); });
(void)({ const Value t99181 = P14_46657; ({ const Value t99182[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t99181, NM(212), SITE(64619), t99182, uint32_t(5)); }); });
(void)({ const Value t99183 = P14_46657; ({ const Value t99184[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_46658}; invoke(t99183, NM(212), SITE(64620), t99184, uint32_t(5)); }); });
(void)({ const Value t99185 = P14_46657; ({ const Value t99186[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t99185, NM(212), SITE(64621), t99186, uint32_t(5)); }); });
(void)({ const Value t99187 = P14_46657; ({ const Value t99188[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_46655, NM(86), SITE(64622)), Value(2.0))}; invoke(t99187, NM(222), SITE(64623), t99188, uint32_t(9)); }); });
(void)({ const Value t99189 = P14_46657; ({ const Value t99190[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_46656, NM(200), SITE(64624))))))}; invoke(t99189, NM(213), SITE(64625), t99190, uint32_t(3)); }); });
(void)({ const Value t99191 = P14_46657; ({ const Value t99192[] = {({ const Value t99193 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t99194[] = {Value(function(w6850, "", 1, {}, 2))}; invoke(t99193, NM(41), SITE(64626), t99194, uint32_t(1)); }); }), get(P14_46657, NM(205), SITE(64627)), Value(0.6)}; invoke(t99191, NM(213), SITE(64628), t99192, uint32_t(3)); }); });
for (Walk t99195(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t99195.next();) { Value a2_46666 = t99195.now();
(void)({ const Value t99196 = P14_46657; ({ const Value t99197[] = {a2_46666, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t99196, NM(225), SITE(64629), t99197, uint32_t(5)); }); });
}
return undefined;
}
// hops 14473
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value K_46830 = c[0]; Value l_46831 = c[1]; Value T4_46832 = c[2]; 
const Value t99517 = K_46830; needObject(t99517); Value c2_46833 = get(t99517, NM(110), SITE(64771)); Value css11_46834 = get(t99517, NM(198), SITE(64772)); Value mixc14_46835 = get(t99517, NM(199), SITE(64773)); Value L2_46836 = get(t99517, NM(154), SITE(64774)); const Value t99518 = T4_46832; needObject(t99518); Value m3_46837 = get(t99518, NM(200), SITE(64775)); Value doy_46838 = ({ const Value t99519[] = {K_46830}; call(G.doyOf_283, undefined, t99519, uint32_t(1)); }); Value up6_46839 = ({ const Value t99520[] = {doy_46838, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t99520, uint32_t(3)); }); double on13_46840 = (num(up6_46839) * (1.0 - num(({ const Value t99521[] = {doy_46838, Value((236.0 + (20.0 * num(({ const Value t99522 = T4_46832; ({ const Value t99523[] = {Value(1.0)}; invoke(t99522, NM(108), SITE(64776), t99523, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t99524 = T4_46832; ({ const Value t99525[] = {Value(1.0)}; invoke(t99524, NM(108), SITE(64777), t99525, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t99521, uint32_t(3)); })))); double H6_46841 = 7.0;
(void)({ const Value t99526 = c2_46833; invoke(t99526, NM(141), SITE(64778), nullptr, uint32_t(0)); });
for (Walk t99527(l_46831); t99527.next();) { Value p_46843 = t99527.now();
if ((Jmod(num(get(p_46843, NM(92), SITE(64779))), 4.0) == 0.0)) {
{
(void)({ const Value t99528 = c2_46833; ({ const Value t99529[] = {get(p_46843, NM(0), SITE(64780)), get(p_46843, NM(33), SITE(64781))}; invoke(t99528, NM(148), SITE(64782), t99529, uint32_t(2)); }); });
(void)({ const Value t99530 = c2_46833; ({ const Value t99531[] = {get(p_46843, NM(0), SITE(64783)), Value(({ Value t99532 = get(p_46843, NM(33), SITE(64784)); (num(t99532) - (H6_46841 * num(m3_46837))); }))}; invoke(t99530, NM(147), SITE(64785), t99531, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99535 = ({ const Value t99533 = T4_46832; ({ const Value t99534[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t99533, NM(143), SITE(64786), t99534, uint32_t(1)); }); }); set(c2_46833, NM(140), t99535, SITE(64787)); t99535; });
(void)({ const double t99536 = Jmax(0.9, (0.16 * num(m3_46837))); set(c2_46833, NM(144), Value(t99536), SITE(64788)); t99536; });
(void)({ const Value t99537 = c2_46833; invoke(t99537, NM(145), SITE(64789), nullptr, uint32_t(0)); });
(void)({ const Value t99538 = c2_46833; invoke(t99538, NM(141), SITE(64790), nullptr, uint32_t(0)); });
(void)({ const Value t99539 = c2_46833; ({ const Value t99540[] = {get(element(l_46831, 0.0), NM(0), SITE(64791)), Value(({ Value t99541 = get(element(l_46831, 0.0), NM(33), SITE(64792)); (num(t99541) - (H6_46841 * num(m3_46837))); }))}; invoke(t99539, NM(148), SITE(64793), t99540, uint32_t(2)); }); });
for (Walk t99542(l_46831); t99542.next();) { Value p_46844 = t99542.now();
(void)({ const Value t99543 = c2_46833; ({ const Value t99544[] = {get(p_46844, NM(0), SITE(64794)), Value(({ Value t99545 = get(p_46844, NM(33), SITE(64795)); (num(t99545) - (H6_46841 * num(m3_46837))); }))}; invoke(t99543, NM(147), SITE(64796), t99544, uint32_t(2)); }); });
}
if (equal(get(element(l_46831, 0.0), NM(92), SITE(64797)), Value(0.0))) {
{
(void)({ const Value t99546 = c2_46833; ({ const Value t99547[] = {get(element(l_46831, 0.0), NM(0), SITE(64798)), Value(({ Value t99548 = get(element(l_46831, 0.0), NM(33), SITE(64799)); (num(t99548) - (H6_46841 * num(m3_46837))); }))}; invoke(t99546, NM(148), SITE(64800), t99547, uint32_t(2)); }); });
(void)({ const Value t99549 = c2_46833; ({ const Value t99550[] = {Value(({ Value t99551 = get(element(l_46831, 0.0), NM(0), SITE(64801)); (num(t99551) - (3.0 * num(m3_46837))); })), get(element(l_46831, 0.0), NM(33), SITE(64802))}; invoke(t99549, NM(147), SITE(64803), t99550, uint32_t(2)); }); });
}
}
(void)({ const Value t99552 = get(T4_46832, NM(205), SITE(64804)); set(c2_46833, NM(140), t99552, SITE(64805)); t99552; });
(void)({ const double t99553 = 0.7; set(c2_46833, NM(144), Value(t99553), SITE(64806)); t99553; });
(void)({ const Value t99554 = c2_46833; invoke(t99554, NM(145), SITE(64807), nullptr, uint32_t(0)); });
if ((on13_46840 < 0.04)) {
return undefined;
}
double h4_46842 = (H6_46841 * Jmin(1.0, (on13_46840 * 1.05)));
(void)({ const Value t99555 = c2_46833; invoke(t99555, NM(141), SITE(64808), nullptr, uint32_t(0)); });
for (Walk t99556(l_46831); t99556.next();) { Value p_46845 = t99556.now();
{
double w_46846 = ((0.16 + (0.3 * on13_46840)) * num(m3_46837)); double lean5_46847 = (((truthy(double(i32(num(get(p_46845, NM(92), SITE(64809)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_46837)); double n3_46848 = 7.0;
{ double e_46849 = 0.0;
for (; (e_46849 <= n3_46848); (e_46849 = (e_46849 + 1.0))) {
{
double u_46850 = (e_46849 / n3_46848);
(void)({ const Value t99558 = c2_46833; const Value t99559 = element(t99558, (truthy(e_46849) ? TX(89) : TX(90))); ({ const Value t99560[] = {Value(({ Value t99562 = add(get(p_46845, NM(0), SITE(64810)), Value((lean5_46847 * u_46850))); (num(t99562) - ((w_46846 * (0.55 + (0.5 * num(({ const Value t99561[] = {get(p_46845, NM(92), SITE(64811)), Value(e_46849), get(T4_46832, NM(201), SITE(64812))}; call(G.hash_29, undefined, t99561, uint32_t(3)); }))))) * (0.6 + (0.6 * u_46850)))); })), Value(({ Value t99563 = get(p_46845, NM(33), SITE(64813)); (num(t99563) - ((u_46850 * h4_46842) * num(m3_46837))); }))}; call(t99559, t99558, t99560, uint32_t(2)); }); });
}
} }
{ double e_46851 = n3_46848;
for (; (e_46851 >= 0.0); (e_46851 = (e_46851 - 1.0))) {
{
double u_46852 = (e_46851 / n3_46848);
(void)({ const Value t99565 = c2_46833; ({ const Value t99566[] = {({ Value t99568 = add(get(p_46845, NM(0), SITE(64814)), Value((lean5_46847 * u_46852))); add(t99568, Value(((w_46846 * (0.55 + (0.5 * num(({ const Value t99567[] = {get(p_46845, NM(92), SITE(64815)), Value(e_46851), add(get(T4_46832, NM(201), SITE(64816)), Value(1.0))}; call(G.hash_29, undefined, t99567, uint32_t(3)); }))))) * (0.6 + (0.6 * u_46852))))); }), Value(({ Value t99569 = get(p_46845, NM(33), SITE(64817)); (num(t99569) - ((u_46852 * h4_46842) * num(m3_46837))); }))}; invoke(t99565, NM(147), SITE(64818), t99566, uint32_t(2)); }); });
}
} }
(void)({ const Value t99570 = c2_46833; invoke(t99570, NM(146), SITE(64819), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99579 = ({ const Value t99571[] = {({ const Value t99572[] = {({ const Value t99573 = K_46830; ({ const Value t99574[] = {get(T4_46832, NM(88), SITE(64820)), ({ const Value t99575 = L2_46836; ({ const Value t99576[] = {({ const Value t99577[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t99578[] = {doy_46838, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t99578, uint32_t(3)); })}; call(mixc14_46835, undefined, t99577, uint32_t(3)); })}; invoke(t99575, NM(237), SITE(64821), t99576, uint32_t(1)); }); })}; invoke(t99573, NM(256), SITE(64822), t99574, uint32_t(2)); }); }), get(L2_46836, NM(63), SITE(64823)), Value((0.35 * num(get(L2_46836, NM(189), SITE(64824)))))}; call(mixc14_46835, undefined, t99572, uint32_t(3)); })}; call(css11_46834, undefined, t99571, uint32_t(1)); }); set(c2_46833, NM(49), t99579, SITE(64825)); t99579; });
(void)({ const Value t99580 = c2_46833; invoke(t99580, NM(143), SITE(64826), nullptr, uint32_t(0)); });
if (less(m3_46837, Value(3.0), 1)) {
{
(void)({ const Value t99581 = get(T4_46832, NM(205), SITE(64827)); set(c2_46833, NM(140), t99581, SITE(64828)); t99581; });
(void)({ const double t99582 = 0.6; set(c2_46833, NM(144), Value(t99582), SITE(64829)); t99582; });
(void)({ const Value t99583 = c2_46833; invoke(t99583, NM(54), SITE(64830), nullptr, uint32_t(0)); });
(void)({ const Value t99584 = c2_46833; const Value t99586 = get(t99584, NM(163), SITE(64831)); const double t99587 = (num(t99586) * 0.35); set(t99584, NM(163), Value(t99587), SITE(64832)); t99587; });
(void)({ const Value t99588 = c2_46833; invoke(t99588, NM(145), SITE(64833), nullptr, uint32_t(0)); });
(void)({ const Value t99589 = c2_46833; invoke(t99589, NM(61), SITE(64834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14736
Value w6911(const Call& c) { (void)c;   const Value k_47033 = c.fn->held_()[0];  Value R3_47037 = c[0]; 
return Value((truthy(element(R3_47037, k_47033)) ? 1.0 : 0.0));
}
// cyc 15652
Value w6960(const Call& c) { (void)c;     Value K_47176 = c[0]; Value q2_47177 = c[1]; Value X_47178 = c[2]; Value dir_47179 = c[3]; Value way2_47180 = c[4]; Value i_47181 = c[5]; Value t100208 = c[6]; if (t100208.undef()) t100208 = Value(object()); Value o_47182 = t100208; 
return ({ const Value t100209 = K_47176; ({ const Value t100210[] = {({ Obj* t100211 = object(9); t100211->put(NM(117), TX(1953)); t100211->put(NM(64), X_47178); t100211->put(NM(96), dir_47179); t100211->put(NM(150), Value(4.0)); t100211->put(NM(11), Value(1.8)); t100211->put(NM(237), ({ Value t100212 = listed({TX(6116), TX(6117), TX(6118), TX(6119)}); element(t100212, double(i32(num(i_47181)) & i32(3.0))); })); t100211->put(NM(521), Value((num(way2_47180) * 3.0))); t100211->put(NM(833), Value(less(get(get(K_47176, NM(154), SITE(65270)), NM(328), SITE(65271)), Value(1.0), 1))); copyInto(t100211, o_47182); Value{t100211}; }), get(q2_47177, NM(88), SITE(65272)), Value(function(w6961, "", 1, {K_47176, q2_47177}, 2))}; invoke(t100209, NM(1454), SITE(65273), t100210, uint32_t(3)); }); });
}
// every 19488
Value w7189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48189 = c[0]; Value t102866 = c[1]; if (t102866.undef()) t102866 = Value(1.0); Value k_48190 = t102866; 
Value share6_48191 = ({ const Value t102867[] = {({ const Value t102868 = get(st4_48189, NM(14), SITE(67300)); !t102868.none() ? t102868 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t102867, uint32_t(3)); }); double m3_48192 = (((60.0 * num(({ Value t102871 = G.EVERY2_650; element(t102871, ({ const Value t102869[] = {Value(Jround(num(({ const Value t102870 = get(st4_48189, NM(401), SITE(67301)); !t102870.none() ? t102870 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t102869, uint32_t(3)); })); }))) * num(k_48190)) / num(share6_48191));
return Value((m3_48192 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t102872 = self; invoke(t102872, NM(1250), SITE(67302), nullptr, uint32_t(0)); }))))))))));
}
// lane 19492
Value w7190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48193 = c[0]; 
return (equal(o_48193, get(self, NM(809), SITE(67311))) ? Value(({ Value t102873 = get(o_48193, NM(904), SITE(67303)); Jmax(num(t102873), num((less(get(o_48193, NM(904), SITE(67305)), Value(0.0), 0) ? get(o_48193, NM(904), SITE(67304)) : Value(0.0)))); })) : (less(get(o_48193, NM(96), SITE(67310)), Value(0.0), 1) ? get(o_48193, NM(6), SITE(67306)) : ({ Value t102874 = get(o_48193, NM(6), SITE(67307)); add(t102874, get(get(o_48193, NM(529), SITE(67308)), NM(200), SITE(67309))); })));
}
// constructor 19857
Value w7219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48385 = c[0]; 
(void)({ const Value t103328 = T4_48385; set(self, NM(809), t103328, SITE(67850)); t103328; });
(void)({ const Value t103329 = Value(array()); set(self, NM(168), t103329, SITE(67851)); t103329; });
(void)({ const Value t103330 = listed({Value(0.0), Value(0.0)}); set(self, NM(2595), t103330, SITE(67852)); t103330; });
(void)({ const double t103331 = 0.0; set(self, NM(513), Value(t103331), SITE(67853)); t103331; });
return self;
}
// theirs 20412
Value w7276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48678 = c[0]; Value v_48679 = c[1]; 
Value w_48680 = get(get(self, NM(809), SITE(68478)), NM(30), SITE(68479));
double m3_48681 = 9.0;
for (Walk t103991(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t103991.next();) { Value a2_48682 = t103991.now();
(void)(m3_48681 = ({ double t103995 = m3_48681; Jmin(t103995, num(({ const Value t103992[] = {({ const Value t103993 = w_48680; ({ const Value t103994[] = {add(s2_48678, Value((num(a2_48682) * Jmax(0.0, num(v_48679)))))}; invoke(t103993, NM(98), SITE(68480), t103994, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t103992, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_48681));
}
// waits 20655
Value w7294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48804 = c[0]; Value t_48805 = c[1]; 
return ({ const bool t104299 = (less(t_48805, ({ const Value t104294 = self; ({ const Value t104295[] = {o_48804}; invoke(t104294, NM(1624), SITE(68795), t104295, uint32_t(1)); }); }), 1) && less(t_48805, Value(13.0), 0)); !t104299 ? Value(t104299) : ({ const Value t104297 = o_48804; Value t104296 = get(t104297, NM(2615), SITE(68796)); if (t104296.none()) { t104296 = Value(less(({ const Value t104298 = get(self, NM(809), SITE(68798)); invoke(t104298, NM(1250), SITE(68799), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t104297, NM(2615), t104296, SITE(68797)); } t104296; }); });
}
// down 21778
Value w7349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49276 = c[0]; Value dt_49277 = c[1]; Value s2_49278 = c[2]; Value v_49279 = c[3]; const Value t106047 = c[4]; needObject(t106047); Value want_49280 = get(t106047, NM(2202), SITE(70931)); Value odd3_49281 = get(t106047, NM(2532), SITE(70932)); Value idler_49282 = get(t106047, NM(2533), SITE(70933)); Value inLane2_49283 = get(t106047, NM(2638), SITE(70934)); Value m3_49284 = get(t106047, NM(200), SITE(70935)); Value me_49285 = get(t106047, NM(825), SITE(70936)); Value q2_49286 = get(t106047, NM(529), SITE(70937)); 
if (truthy(({ const Value t106051 = m3_49284; !truthy(t106051) ? t106051 : Value((std::fabs(({ Value t106050 = get(o_49276, NM(6), SITE(70938)); (num(t106050) - num(({ const Value t106048 = self; ({ const Value t106049[] = {o_49276, get(o_49276, NM(498), SITE(70939)), q2_49286}; invoke(t106048, NM(426), SITE(70940), t106049, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_49287 = less(get(o_49276, NM(96), SITE(70941)), Value(0.0), 1); Value B12_49288 = ({ const Value t106052 = self; ({ const Value t106053[] = {o_49276, (truthy(m3_49284) ? ({ const Value t106054 = self; ({ const Value t106055[] = {o_49276, Value((num(get(o_49276, NM(498), SITE(70942))) - 1.0)), q2_49286}; invoke(t106054, NM(426), SITE(70943), t106055, uint32_t(3)); }); }) : Value(0.0)), G.F2_691}; invoke(t106052, NM(70), SITE(70944), t106053, uint32_t(3)); }); });
bool clear2_49289 = (((({ Value t106058 = get(B12_49288, NM(336), SITE(70945)); less(t106058, Value(({ double t106057 = (9.0 + (0.35 * num(get(o_49276, NM(150), SITE(70946))))); (t106057 + (Jmax(0.0, ({ Value t106056 = get(o_49276, NM(150), SITE(70947)); (num(t106056) - num(get(B12_49288, NM(2630), SITE(70948)))); })) * 6.0)); })), 1); }) && ({ Value t106061 = get(B12_49288, NM(513), SITE(70949)); less(t106061, Value(({ double t106060 = (4.0 + (0.16 * num(get(o_49276, NM(150), SITE(70950))))); (t106060 + (Jmax(0.0, ({ Value t106059 = get(B12_49288, NM(2629), SITE(70951)); (num(t106059) - num(get(o_49276, NM(150), SITE(70952)))); })) * 3.0)); })), 1); })) && less(get(o_49276, NM(2592), SITE(70953)), Value(1.2), 1)) && ((!truthy(m3_49284) || less(want_49280, add(get(B12_49288, NM(2630), SITE(70954)), Value(1.5)), 0)) || ({ Value t106065 = get(B12_49288, NM(336), SITE(70955)); less(t106065, Value(({ double t106064 = (34.0 + (({ Value t106062 = get(o_49276, NM(150), SITE(70956)); (num(t106062) * num(get(o_49276, NM(275), SITE(70957)))); }) * 1.35)); (t106064 + (Jmax(0.0, ({ Value t106063 = get(o_49276, NM(150), SITE(70958)); (num(t106063) - num(get(B12_49288, NM(2630), SITE(70959)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t106068 = ({ const Value t106067 = ({ const bool t106066 = !clear2_49289; !t106066 ? Value(t106066) : m3_49284; }); !truthy(t106067) ? t106067 : Value(less(get(o_49276, NM(2592), SITE(70960)), Value(0.6), 1)); }); !truthy(t106068) ? t106068 : Value(!truthy(get(o_49276, NM(552), SITE(70961)))); }))) {
{
Value C4_49290 = ({ const Value t106069 = self; ({ const Value t106070[] = {o_49276, ({ const Value t106071 = self; ({ const Value t106072[] = {o_49276, get(o_49276, NM(498), SITE(70962)), q2_49286}; invoke(t106071, NM(426), SITE(70963), t106072, uint32_t(3)); }); }), G.F1_690}; invoke(t106069, NM(70), SITE(70964), t106070, uint32_t(3)); }); }); double behind6_49291 = (truthy(({ const Value t106076 = ({ const bool t106075 = ours3_49287; !t106075 ? Value(t106075) : inLane2_49283; }); !truthy(t106076) ? t106076 : Value(less(s2_49278, get(o_49276, NM(64), SITE(70968)), 0)); })) ? ({ double t106074 = ({ double t106073 = ((num(get(o_49276, NM(64), SITE(70965))) - num(s2_49278)) - num(me_49285)); (t106073 - (num(get(o_49276, NM(11), SITE(70966))) / 2.0)); }); (t106074 / Jmax(0.1, (num(v_49279) - num(get(o_49276, NM(150), SITE(70967)))))); }) : 99.0);
if (((((({ Value t106077 = get(C4_49290, NM(513), SITE(70969)); less(t106077, get(C4_49290, NM(825), SITE(70970)), 0); }) && (({ Value t106079 = get(C4_49290, NM(513), SITE(70971)); (num(t106079) / Jmax(0.1, ({ Value t106078 = get(C4_49290, NM(2629), SITE(70972)); (num(t106078) - num(get(o_49276, NM(150), SITE(70973)))); }))); }) < 6.0)) && ({ Value t106080 = get(C4_49290, NM(2629), SITE(70974)); less(t106080, add(get(o_49276, NM(150), SITE(70975)), Value(1.0)), 1); })) || ((behind6_49291 > 0.0) && less(Value(behind6_49291), (truthy(get(get(self, NM(527), SITE(70978)), NM(81), SITE(70979))) ? ({ const Value t106081 = get(self, NM(527), SITE(70976)); ({ const Value t106082[] = {o_49276}; invoke(t106081, NM(1624), SITE(70977), t106082, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_49276, NM(2545), SITE(70980)), Value(0.0), 1))) {
(void)(clear2_49289 = (({ Value t106085 = get(B12_49288, NM(336), SITE(70981)); less(t106085, Value(({ double t106084 = (6.0 + (0.22 * num(get(o_49276, NM(150), SITE(70982))))); (t106084 + (Jmax(0.0, ({ Value t106083 = get(o_49276, NM(150), SITE(70983)); (num(t106083) - num(get(B12_49288, NM(2630), SITE(70984)))); })) * 1.8)); })), 1); }) && ({ Value t106088 = get(B12_49288, NM(513), SITE(70985)); less(t106088, Value(({ double t106087 = (3.0 + (0.1 * num(get(o_49276, NM(150), SITE(70986))))); (t106087 + (Jmax(0.0, ({ Value t106086 = get(B12_49288, NM(2629), SITE(70987)); (num(t106086) - num(get(o_49276, NM(150), SITE(70988)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t106101 = ({ const Value t106096 = ({ const Value t106094 = ({ const Value t106093 = ({ const Value t106092 = ({ const Value t106091 = ({ const Value t106090 = ({ const bool t106089 = clear2_49289; !t106089 ? Value(t106089) : get(get(self, NM(527), SITE(70989)), NM(81), SITE(70990)); }); !truthy(t106090) ? t106090 : m3_49284; }); !truthy(t106091) ? t106091 : Value(ours3_49287); }); !truthy(t106092) ? t106092 : inLane2_49283; }); !truthy(t106093) ? t106093 : Value(less(s2_49278, get(o_49276, NM(64), SITE(70991)), 0)); }); !truthy(t106094) ? t106094 : Value(less(v_49279, get(o_49276, NM(150), SITE(70992)), 1)); }); !truthy(t106096) ? t106096 : Value((std::fabs(({ Value t106095 = get(get(self, NM(527), SITE(70993)), NM(498), SITE(70994)); (num(t106095) - num(get(o_49276, NM(498), SITE(70995)))); })) < 0.6)); }); !truthy(t106101) ? t106101 : ({ const Value t106097 = get(self, NM(527), SITE(70996)); ({ const Value t106098[] = {o_49276, Value(({ double t106100 = ({ double t106099 = ((num(get(o_49276, NM(64), SITE(70997))) - num(s2_49278)) - num(me_49285)); (t106099 - (num(get(o_49276, NM(11), SITE(70998))) / 2.0)); }); (t106100 / (num(v_49279) - num(get(o_49276, NM(150), SITE(70999))))); }))}; invoke(t106097, NM(1567), SITE(71000), t106098, uint32_t(2)); }); }); }))) {
(void)(clear2_49289 = false);
}
if (({ Value t106102 = get(B12_49288, NM(825), SITE(71001)); less(t106102, Value((3.0 + (Jmax(0.0, (num(v_49279) - num(get(o_49276, NM(150), SITE(71002))))) * 2.0))), 0); })) {
(void)(clear2_49289 = false);
}
if (truthy(({ const Value t106106 = ({ const Value t106105 = odd3_49281; !truthy(t106105) ? t106105 : Value(({ Value t106104 = get(o_49276, NM(64), SITE(71003)); less(t106104, ({ Value t106103 = add(s2_49278, Value(9.0)); add(t106103, Value((num(get(o_49276, NM(11), SITE(71004))) / 2.0))); }), 0); })); }); !truthy(t106106) ? t106106 : Value(((num(s2_49278) - num(get(o_49276, NM(64), SITE(71005)))) < 90.0)); }))) {
(void)(clear2_49289 = false);
}
if (truthy(({ const Value t106110 = ({ const Value t106108 = ({ const Value t106107 = idler_49282; !truthy(t106107) ? t106107 : Value(!truthy(odd3_49281)); }); !truthy(t106108) ? t106108 : Value(ours3_49287); }); !truthy(t106110) ? t106110 : Value(({ double t106109 = std::fabs((num(get(o_49276, NM(64), SITE(71006))) - num(s2_49278))); (t106109 < (14.0 + (num(get(o_49276, NM(11), SITE(71007))) / 2.0))); })); }))) {
(void)(clear2_49289 = false);
}
if (truthy(({ const Value t106111 = get(o_49276, NM(894), SITE(71008)); truthy(t106111) ? t106111 : Value(less(get(o_49276, NM(2546), SITE(71009)), Value(0.0), 1)); }))) {
(void)(clear2_49289 = false);
}
(void)({ const Value t106112 = o_49276; const Value t106114 = get(t106112, NM(2546), SITE(71010)); const double t106115 = (num(t106114) - num(dt_49277)); set(t106112, NM(2546), Value(t106115), SITE(71011)); t106115; });
if (clear2_49289) {
{
({ const Value t106116 = o_49276; const Value t106118 = get(t106116, NM(498), SITE(71012)); const double t106119 = (num(t106118) - 1.0); set(t106116, NM(498), Value(t106119), SITE(71013)); t106119; });
(void)({ const double t106120 = 0.0; set(o_49276, NM(2592), Value(t106120), SITE(71014)); t106120; });
}
}
}
return undefined;
}
// talk 22216
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value t_49358 = c[0]; 
return made(SHAPE(1282), {listed({Value((0.3 + (0.08 * num(({ const Value t106212[] = {Value((num(t_49358) * 2.3))}; call(G.sin2_708, undefined, t106212, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t106213[] = {Value((num(t_49358) * 3.1))}; call(G.sin2_708, undefined, t106213, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t106214[] = {Value((num(t_49358) * 1.7))}; call(G.sin2_708, undefined, t106214, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t106215[] = {Value(0.0), ({ const Value t106216[] = {Value((num(t_49358) * 1.9))}; call(G.sin2_708, undefined, t106216, uint32_t(1)); })}; call(G.max2_711, undefined, t106215, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t106217[] = {Value((num(t_49358) * 2.0))}; call(G.sin2_708, undefined, t106217, uint32_t(1)); }))))});
}
// thumb 22220
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value t_49362 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.48), Value((-0.04))}), G.E_722, Value((0.1 * num(({ const Value t106225[] = {Value((num(t_49362) * 4.0))}; call(G.sin2_708, undefined, t106225, uint32_t(1)); }))))});
}
// stretch 22247
Value w7381(const Call& c) { Globals& G = *now_; (void)c;     Value t_49378 = c[0]; 
double a2_49379 = ({ Value t106253 = ({ const Value t106251[] = {t_49378, Value(0.1), Value(0.9)}; call(G.ease2_718, undefined, t106251, uint32_t(3)); }); (num(t106253) * (1.0 - num(({ const Value t106252[] = {t_49378, Value(2.6), Value(3.4)}; call(G.ease2_718, undefined, t106252, uint32_t(3)); })))); });
return made(SHAPE(1284), {Value(((-0.12) * a2_49379)), ({ const Value t106254[] = {G.D2_721, listed({Value(0.1), Value(0.54)}), Value(a2_49379)}; call(G.mid2_720, undefined, t106254, uint32_t(3)); }), ({ const Value t106255[] = {G.E_722, listed({Value((-0.08)), Value(0.54)}), Value(a2_49379)}; call(G.mid2_720, undefined, t106255, uint32_t(3)); }), Value(((-0.25) * a2_49379)), Value((0.03 * a2_49379))});
}
// dance 22299
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value t_49411 = c[0]; 
double b_49412 = (num(t_49411) * 5.2);
return made(SHAPE(1295), {Value((0.87 + (0.03 * num(({ const Value t106295[] = {Value((b_49412 * 2.0))}; call(G.cos2_709, undefined, t106295, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t106296[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106296, uint32_t(1)); })))), Value((0.08 * num(({ const Value t106297[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106297, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t106298[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106298, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t106299[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106299, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t106300[] = {Value(0.0), ({ const Value t106301[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106301, uint32_t(1)); })}; call(G.max2_711, undefined, t106300, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t106302[] = {Value(0.0), Value((-num(({ const Value t106303[] = {Value(b_49412)}; call(G.sin2_708, undefined, t106303, uint32_t(1)); }))))}; call(G.max2_711, undefined, t106302, uint32_t(2)); }))))})})});
}
// sitguitar 22312
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value t_49418 = c[0]; 
return made(SHAPE(1290), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t106317[] = {Value((num(t_49418) * 9.0))}; call(G.sin2_708, undefined, t106317, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t106318[] = {Value((num(t_49418) * 2.0))}; call(G.sin2_708, undefined, t106318, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t106319[] = {Value(0.0), ({ const Value t106320[] = {Value((num(t_49418) * 9.0))}; call(G.sin2_708, undefined, t106320, uint32_t(1)); })}; call(G.max2_711, undefined, t106319, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t106321[] = {Value((num(t_49418) * 4.5))}; call(G.sin2_708, undefined, t106321, uint32_t(1)); })))))});
}
// swat 22394
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value t_49477 = c[0]; 
return made(SHAPE(1283), {listed({Value((0.3 + (0.16 * num(({ const Value t106415[] = {Value((num(t_49477) * 11.0))}; call(G.sin2_708, undefined, t106415, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t106416[] = {Value((num(t_49477) * 9.0))}; call(G.cos2_709, undefined, t106416, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t106417[] = {Value((num(t_49477) * 8.0))}; call(G.sin2_708, undefined, t106417, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t106418[] = {Value((num(t_49477) * 4.0))}; call(G.sin2_708, undefined, t106418, uint32_t(1)); })))), Value((0.05 * num(({ const Value t106419[] = {Value((num(t_49477) * 6.0))}; call(G.sin2_708, undefined, t106419, uint32_t(1)); }))))});
}
// furry 25120
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value l_49664 = c[0]; Value i_49665 = c[1]; Value j_49666 = c[2]; Value len_49667 = c[3]; Value gap3_49668 = c[4]; 
Value s2_49669 = Value(array());
{ double n3_49670 = 0.0;
for (; ({ double t106709 = n3_49670; less(Value(t106709), lengthOf(l_49664, SITE(71226)), 0); }); (n3_49670 = (n3_49670 + 1.0))) {
{
Value a2_49671 = element(l_49664, n3_49670); Value b_49672 = element(l_49664, ({ double t106710 = (n3_49670 + 1.0); Jmod(t106710, num(lengthOf(l_49664, SITE(71227)))); }));
if ((less(Value(n3_49670), i_49665, 0) || less(Value(n3_49670), j_49666, 3))) {
{
(void)({ const Value t106711 = s2_49669; ({ const Value t106712[] = {glue({TX(1878), element(a2_49671, 0.0), TX(190), element(a2_49671, 1.0)})}; invoke(t106711, NM(5), SITE(71228), t106712, uint32_t(1)); }); });
continue;
}
}
double d_49673 = ({ double t106715 = ({ Value t106713 = element(b_49672, 0.0); (num(t106713) - num(element(a2_49671, 0.0))); }); Jhypot(t106715, ({ Value t106714 = element(b_49672, 1.0); (num(t106714) - num(element(a2_49671, 1.0))); })); }); Value k_49674 = ({ const Value t106716[] = {Value(1.0), Value(Jround((d_49673 / num(gap3_49668))))}; call(G.max4_782, undefined, t106716, uint32_t(2)); }); double u_49675 = (({ Value t106717 = element(b_49672, 0.0); (num(t106717) - num(element(a2_49671, 0.0))); }) / d_49673); double v_49676 = (({ Value t106718 = element(b_49672, 1.0); (num(t106718) - num(element(a2_49671, 1.0))); }) / d_49673);
{ double e_49677 = 0.0;
for (; less(Value(e_49677), k_49674, 0); (e_49677 = (e_49677 + 1.0))) {
{
Value x_49678 = ({ const Value t106720[] = {element(a2_49671, 0.0), element(b_49672, 0.0), Value((e_49677 / num(k_49674)))}; call(G.mix_26, undefined, t106720, uint32_t(3)); }); Value y_49679 = ({ const Value t106721[] = {element(a2_49671, 1.0), element(b_49672, 1.0), Value((e_49677 / num(k_49674)))}; call(G.mix_26, undefined, t106721, uint32_t(3)); }); double h4_49680 = (num(len_49667) * (0.7 + (0.6 * num(({ const Value t106722[] = {Value(n3_49670), Value(e_49677), Value(5.0)}; call(G.hash_29, undefined, t106722, uint32_t(3)); }))))); double r_49681 = (d_49673 / num(k_49674));
(void)({ const Value t106723 = s2_49669; ({ const Value t106724[] = {glue({TX(1878), ({ const Value t106725 = x_49678; ({ const Value t106726[] = {Value(4.0)}; invoke(t106725, NM(157), SITE(71229), t106726, uint32_t(1)); }); }), TX(190), ({ const Value t106727 = y_49679; ({ const Value t106728[] = {Value(4.0)}; invoke(t106727, NM(157), SITE(71230), t106728, uint32_t(1)); }); }), TX(1507), ({ const Value t106729 = Value((num(add(x_49678, Value(((u_49675 * r_49681) * 0.5)))) - ((v_49676 * h4_49680) * 0.6))); ({ const Value t106730[] = {Value(4.0)}; invoke(t106729, NM(157), SITE(71231), t106730, uint32_t(1)); }); }), TX(190), ({ const Value t106731 = add(add(y_49679, Value(((v_49676 * r_49681) * 0.5))), Value(((u_49675 * h4_49680) * 0.6))); ({ const Value t106732[] = {Value(4.0)}; invoke(t106731, NM(157), SITE(71232), t106732, uint32_t(1)); }); }), TX(190), ({ const Value t106733 = Value((num(add(x_49678, Value(((u_49675 * r_49681) * 1.15)))) - (v_49676 * h4_49680))); ({ const Value t106734[] = {Value(4.0)}; invoke(t106733, NM(157), SITE(71233), t106734, uint32_t(1)); }); }), TX(190), ({ const Value t106735 = add(add(y_49679, Value(((v_49676 * r_49681) * 1.15))), Value((u_49675 * h4_49680))); ({ const Value t106736[] = {Value(4.0)}; invoke(t106735, NM(157), SITE(71234), t106736, uint32_t(1)); }); })})}; invoke(t106723, NM(5), SITE(71235), t106724, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1625), ({ const Value t106739 = ({ const Value t106737 = s2_49669; ({ const Value t106738[] = {TX(26)}; invoke(t106737, NM(42), SITE(71236), t106738, uint32_t(1)); }); }); ({ const Value t106740[] = {Value(1.0)}; invoke(t106739, NM(197), SITE(71237), t106740, uint32_t(1)); }); })), TX(3439));
}
// constructor 26341
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49804 = c[0]; Value land_49805 = c[1]; 
(void)({ const Value t106953 = w_49804; set(self, NM(30), t106953, SITE(71364)); t106953; });
(void)({ const Value t106954 = land_49805; set(self, NM(63), t106954, SITE(71365)); t106954; });
(void)({ const bool t106955 = (equal(get(get(w_49804, NM(63), SITE(71366)), NM(1), SITE(71367)), TX(43)) && !truthy(get(w_49804, NM(71), SITE(71368)))); set(self, NM(299), Value(t106955), SITE(71369)); t106955; });
(void)({ const Value t106956 = listed({construct(global(NM(375), SITE(71370)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71371)), nullptr, uint32_t(0))}); set(self, NM(69), t106956, SITE(71372)); t106956; });
(void)({ const Value t106957 = listed({construct(global(NM(375), SITE(71373)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71374)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71375)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(71376)), nullptr, uint32_t(0))}); set(self, NM(777), t106957, SITE(71377)); t106957; });
(void)({ const Value t106958 = (truthy(get(self, NM(299), SITE(71379))) ? construct(global(NM(433), SITE(71378)), nullptr, uint32_t(0)) : G.WHEELS_847); set(self, NM(1414), t106958, SITE(71380)); t106958; });
return self;
}
// grow3 26406
Value f7567(Value v2_49860, double r_49861, bool on13_49862) { 
return ({ const Value t107056 = v2_49860; ({ const Value t107057[] = {Value(function(w7568, "", 2, {Value(r_49861), v2_49860, Value(on13_49862)}, 2))}; invoke(t107056, NM(41), SITE(71460), t107057, uint32_t(1)); }); });
}
// laneZ 27340
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value d_50177 = c[0]; Value off3_50178 = c[1]; 
return Value((30.0 - num(({ const Value t107969[] = {d_50177, off3_50178}; call(G.lat_867, undefined, t107969, uint32_t(2)); }))));
}
// shop 27673
Value w7681(const Call& c) { (void)c;     Value K_50253 = c[0]; Value i_50254 = c[1]; Value B12_50255 = c[2]; Value T4_50256 = c[3]; 
(void)({ const Value t108219 = B12_50255; ({ const Value t108220[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t108221 = T4_50256; ({ const Value t108222[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t108221, NM(614), SITE(72308), t108222, uint32_t(1)); }); })}; invoke(t108219, NM(235), SITE(72309), t108220, uint32_t(5)); }); });
(void)({ const Value t108223 = B12_50255; ({ const Value t108224[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t108225 = T4_50256; ({ const Value t108226[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t108225, NM(614), SITE(72310), t108226, uint32_t(1)); }); })}; invoke(t108223, NM(235), SITE(72311), t108224, uint32_t(5)); }); });
(void)({ const Value t108227 = T4_50256; ({ const Value t108228[] = {B12_50255}; invoke(t108227, NM(398), SITE(72312), t108228, uint32_t(1)); }); });
(void)({ const Value t108229 = B12_50255; ({ const Value t108230[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t108231 = T4_50256; ({ const Value t108232[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t108231, NM(614), SITE(72313), t108232, uint32_t(1)); }); })}; invoke(t108229, NM(250), SITE(72314), t108230, uint32_t(2)); }); });
for (Walk t108233(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t108233.next();) { Value x_50257 = t108233.now();
(void)({ const Value t108234 = B12_50255; ({ const Value t108235[] = {Value((num(x_50257) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t108236 = T4_50256; ({ const Value t108237[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t108236, NM(614), SITE(72315), t108237, uint32_t(1)); }); })}; invoke(t108234, NM(235), SITE(72316), t108235, uint32_t(5)); }); });
}
(void)({ const Value t108238 = B12_50255; ({ const Value t108239[] = {TX(6252), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t108240 = K_50253; ({ const Value t108241[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t108240, NM(198), SITE(72317), t108241, uint32_t(2)); }); }), Value(700.0)}; invoke(t108238, NM(60), SITE(72318), t108239, uint32_t(6)); }); });
(void)({ const Value t108242 = B12_50255; ({ const Value t108243[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t108244 = T4_50256; ({ const Value t108245[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t108244, NM(614), SITE(72319), t108245, uint32_t(1)); }); })}; invoke(t108242, NM(235), SITE(72320), t108243, uint32_t(5)); }); });
return undefined;
}
// lookOf3 28084
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value world_50447 = c[0]; Value i_50448 = c[1]; 
return ({ const Value t108978 = ({ const Value t108977 = ({ Value t108972; t108972 = ({ const Value t108973 = get(world_50447, NM(63), SITE(73129)); const Value t108974 = get(t108973, NM(2277), SITE(73130)); if (t108974.none()) goto L108971; ({ const Value t108975[] = {world_50447, i_50448}; call(t108974, t108973, t108975, uint32_t(2)); }); }); L108971: t108972; }); truthy(t108977) ? t108977 : ({ Value t108976 = G.LOOK4_949; element(t108976, get(get(world_50447, NM(63), SITE(73131)), NM(1), SITE(73132))); }); }); truthy(t108978) ? t108978 : get(G.LOOK4_949, NM(516), SITE(73133)); });
}
// function 28524
Value w7754(const Call& c) { (void)c;     Value q2_50546 = c[0]; 
return Value(!truthy(get(q2_50546, NM(838), SITE(73421))));
}
// function 32721
static Sleeper g7814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50702 = c[0]; 
Value a2_50703 = ({ const Value t110123 = S37_50702; ({ const Value t110124[] = {TX(674), TX(35)}; invoke(t110123, NM(900), SITE(73971), t110124, uint32_t(2)); }); }); Value b_50704 = ({ const Value t110125 = S37_50702; ({ const Value t110126[] = {TX(674), TX(32)}; invoke(t110125, NM(900), SITE(73972), t110126, uint32_t(2)); }); }); Value d_50705 = ({ const Value t110127 = S37_50702; ({ const Value t110128[] = {({ const Value t110129[] = {S37_50702}; call(G.breed_989, undefined, t110129, uint32_t(1)); }), a2_50703}; invoke(t110127, NM(901), SITE(73973), t110128, uint32_t(2)); }); }); Value e_50706 = ({ const Value t110130 = S37_50702; ({ const Value t110131[] = {({ const Value t110132[] = {S37_50702}; call(G.breed_989, undefined, t110132, uint32_t(1)); }), b_50704}; invoke(t110130, NM(901), SITE(73974), t110131, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110133 = S37_50702; ({ const Value t110134[] = {({ const Value t110135 = a2_50703; ({ const Value t110136[] = {Value((num(get(S37_50702, NM(0), SITE(73975))) - 1.4)), get(S37_50702, NM(88), SITE(73976))}; invoke(t110135, NM(898), SITE(73977), t110136, uint32_t(2)); }); }), ({ const Value t110137 = b_50704; ({ const Value t110138[] = {add(get(S37_50702, NM(0), SITE(73978)), Value(1.4)), get(S37_50702, NM(88), SITE(73979))}; invoke(t110137, NM(898), SITE(73980), t110138, uint32_t(2)); }); })}; invoke(t110133, NM(240), SITE(73981), t110134, uint32_t(2)); }); })});
(void)({ const bool t110140 = ({ const bool t110139 = true; set(e_50706, NM(903), Value(t110139), SITE(73982)); t110139; }); set(d_50705, NM(903), Value(t110140), SITE(73983)); t110140; });
Value D9_50707 = add(({ const Value t110141 = S37_50702; ({ const Value t110142[] = {d_50705}; invoke(t110141, NM(321), SITE(73984), t110142, uint32_t(1)); }); }), Value(0.08)); Value F6_50708 = add(({ const Value t110143 = S37_50702; ({ const Value t110144[] = {e_50706}; invoke(t110143, NM(321), SITE(73985), t110144, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t110145 = S37_50702; ({ const Value t110146[] = {({ const Value t110147 = d_50705; ({ const Value t110148[] = {Value((num(get(S37_50702, NM(0), SITE(73986))) - num(D9_50707))), Value((num(get(S37_50702, NM(88), SITE(73987))) - 0.5))}; invoke(t110147, NM(898), SITE(73988), t110148, uint32_t(2)); }); }), ({ const Value t110149 = e_50706; ({ const Value t110150[] = {add(get(S37_50702, NM(0), SITE(73989)), F6_50708), Value((num(get(S37_50702, NM(88), SITE(73990))) - 0.5))}; invoke(t110149, NM(898), SITE(73991), t110150, uint32_t(2)); }); })}; invoke(t110145, NM(240), SITE(73992), t110146, uint32_t(2)); }); })});
(void)({ const double t110151 = 1.0; set(d_50705, NM(96), Value(t110151), SITE(73993)); t110151; });
(void)({ const double t110152 = (-1.0); set(e_50706, NM(96), Value(t110152), SITE(73994)); t110152; });
(void)({ const double t110154 = ({ const double t110153 = 0.4; set(e_50706, NM(738), Value(t110153), SITE(73995)); t110153; }); set(d_50705, NM(738), Value(t110154), SITE(73996)); t110154; });
(void)({ const Value t110155[] = {S37_50702, d_50705, Value((-22.0))}; call(G.bark_990, undefined, t110155, uint32_t(3)); });
Value q2_50709 = ({ const Value t110156 = S37_50702; ({ const Value t110157[] = {({ const Value t110158[] = {S37_50702, a2_50703, b_50704, ({ const Value t110159 = S37_50702; ({ const Value t110160[] = {Value(9.0), Value(18.0)}; invoke(t110159, NM(97), SITE(73997), t110160, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t110158, uint32_t(4)); })}; invoke(t110156, NM(291), SITE(73998), t110157, uint32_t(1)); }); });
{ double i_50710 = 0.0;
for (; (i_50710 < 3.0); (i_50710 = (i_50710 + 1.0))) {
{
(void)(co_await Each{({ const Value t110162 = S37_50702; ({ const Value t110163[] = {({ const Value t110164 = S37_50702; ({ const Value t110165[] = {Value(1.0), Value(3.0)}; invoke(t110164, NM(97), SITE(73999), t110165, uint32_t(2)); }); })}; invoke(t110162, NM(835), SITE(74000), t110163, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t110166 = S37_50702; ({ const Value t110167[] = {({ const Value t110168 = d_50705; ({ const Value t110169[] = {({ Value t110170 = get(S37_50702, NM(0), SITE(74001)); add(t110170, (truthy(double(i32(i_50710) & i32(1.0))) ? Value((-num(D9_50707))) : D9_50707)); }), Value((num(get(S37_50702, NM(88), SITE(74002))) - 0.5))}; invoke(t110168, NM(898), SITE(74003), t110169, uint32_t(2)); }); }), ({ const Value t110171 = e_50706; ({ const Value t110172[] = {({ Value t110173 = get(S37_50702, NM(0), SITE(74004)); add(t110173, (truthy(double(i32(i_50710) & i32(1.0))) ? F6_50708 : Value((-num(F6_50708))))); }), Value((num(get(S37_50702, NM(88), SITE(74005))) - 0.9))}; invoke(t110171, NM(898), SITE(74006), t110172, uint32_t(2)); }); })}; invoke(t110166, NM(240), SITE(74007), t110167, uint32_t(2)); }); })});
(void)({ const double t110175 = (({ Value t110174 = get(d_50705, NM(0), SITE(74008)); less(t110174, get(e_50706, NM(0), SITE(74009)), 0); }) ? 1.0 : (-1.0)); set(d_50705, NM(96), Value(t110175), SITE(74010)); t110175; });
(void)({ const double t110176 = (-num(get(d_50705, NM(96), SITE(74011)))); set(e_50706, NM(96), Value(t110176), SITE(74012)); t110176; });
}
} }
(void)(co_await Each{({ const Value t110177 = S37_50702; ({ const Value t110178[] = {Value(function(w7815, "", 0, {q2_50709}, 2))}; invoke(t110177, NM(915), SITE(74013), t110178, uint32_t(1)); }); })});
(void)({ const double t110180 = ({ const double t110179 = 0.0; set(e_50706, NM(738), Value(t110179), SITE(74014)); t110179; }); set(d_50705, NM(738), Value(t110180), SITE(74015)); t110180; });
(void)({ const bool t110182 = ({ const bool t110181 = false; set(e_50706, NM(903), Value(t110181), SITE(74016)); t110181; }); set(d_50705, NM(903), Value(t110182), SITE(74017)); t110182; });
(void)(co_await Each{({ const Value t110183 = S37_50702; ({ const Value t110184[] = {({ const Value t110185 = a2_50703; ({ const Value t110186[] = {Value(1.0)}; invoke(t110185, NM(904), SITE(74018), t110186, uint32_t(1)); }); }), ({ const Value t110187 = b_50704; ({ const Value t110188[] = {Value((-1.0))}; invoke(t110187, NM(904), SITE(74019), t110188, uint32_t(1)); }); })}; invoke(t110183, NM(240), SITE(74020), t110184, uint32_t(2)); }); })});
co_return undefined;
}
Value w7814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33321
static Sleeper g7870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50863 = c[0]; 
Value a2_50864 = ({ const Value t111354 = S37_50863; ({ const Value t111355[] = {TX(674)}; invoke(t111354, NM(900), SITE(74840), t111355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111356 = a2_50864; ({ const Value t111357[] = {get(S37_50863, NM(0), SITE(74841)), get(S37_50863, NM(88), SITE(74842))}; invoke(t111356, NM(898), SITE(74843), t111357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111358 = a2_50864; ({ const Value t111359[] = {TX(698), ({ const Value t111360 = S37_50863; ({ const Value t111361[] = {Value(5.0), Value(10.0)}; invoke(t111360, NM(97), SITE(74844), t111361, uint32_t(2)); }); })}; invoke(t111358, NM(902), SITE(74845), t111359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111362 = a2_50864; ({ const Value t111363[] = {TX(664), Value(8.0), made(SHAPE(98), {TX(613)})}; invoke(t111362, NM(902), SITE(74846), t111363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111364 = a2_50864; ({ const Value t111365[] = {TX(940), Value(2.0)}; invoke(t111364, NM(902), SITE(74847), t111365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111366 = a2_50864; invoke(t111366, NM(904), SITE(74848), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33377
static Sleeper g7875(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50880 = c[0]; 
Value c2_50881 = listed({({ const Value t111457 = S37_50880; ({ const Value t111458[] = {TX(536), Value((num(get(S37_50880, NM(0), SITE(74911))) - 2.0)), get(S37_50880, NM(88), SITE(74912))}; invoke(t111457, NM(907), SITE(74913), t111458, uint32_t(3)); }); }), ({ const Value t111459 = S37_50880; ({ const Value t111460[] = {TX(536), add(get(S37_50880, NM(0), SITE(74914)), Value(2.0)), get(S37_50880, NM(88), SITE(74915))}; invoke(t111459, NM(907), SITE(74916), t111460, uint32_t(3)); }); })}); Value a2_50882 = ({ const Value t111461 = S37_50880; ({ const Value t111462[] = {TX(669), TX(35)}; invoke(t111461, NM(900), SITE(74917), t111462, uint32_t(2)); }); }); Value b_50883 = ({ const Value t111463 = S37_50880; ({ const Value t111464[] = {TX(669), TX(35)}; invoke(t111463, NM(900), SITE(74918), t111464, uint32_t(2)); }); });
(void)({ const Value t111465 = b_50883; const Value t111467 = get(t111465, NM(0), SITE(74919)); const double t111468 = (num(t111467) - 1.0); set(t111465, NM(0), Value(t111468), SITE(74920)); t111468; });
(void)({ const Value t111469 = TX(6277); set(a2_50882, NM(10), t111469, SITE(74921)); t111469; });
(void)(co_await Each{({ const Value t111470 = S37_50880; ({ const Value t111471[] = {({ const Value t111472 = a2_50882; ({ const Value t111473[] = {Value((num(get(S37_50880, NM(0), SITE(74922))) - 0.6)), get(S37_50880, NM(88), SITE(74923))}; invoke(t111472, NM(898), SITE(74924), t111473, uint32_t(2)); }); }), ({ const Value t111474 = b_50883; ({ const Value t111475[] = {add(get(S37_50880, NM(0), SITE(74925)), Value(0.9)), get(S37_50880, NM(88), SITE(74926))}; invoke(t111474, NM(898), SITE(74927), t111475, uint32_t(2)); }); })}; invoke(t111470, NM(240), SITE(74928), t111471, uint32_t(2)); }); })});
(void)({ const double t111476 = (-1.0); set(b_50883, NM(96), Value(t111476), SITE(74929)); t111476; });
{ double i_50884 = 0.0;
for (; (i_50884 < 4.0); (i_50884 = (i_50884 + 1.0))) {
{
(void)(co_await Each{({ const Value t111478 = S37_50880; ({ const Value t111479[] = {({ const Value t111480 = a2_50882; ({ const Value t111481[] = {TX(6277), ({ const Value t111482 = S37_50880; ({ const Value t111483[] = {Value(4.0), Value(7.0)}; invoke(t111482, NM(97), SITE(74930), t111483, uint32_t(2)); }); })}; invoke(t111480, NM(902), SITE(74931), t111481, uint32_t(2)); }); }), ({ const Value t111484 = b_50883; ({ const Value t111485[] = {({ const Value t111486 = S37_50880; ({ const Value t111487[] = {TX(752), TX(931), TX(49), TX(459), TX(664)}; invoke(t111486, NM(899), SITE(74932), t111487, uint32_t(5)); }); }), ({ const Value t111488 = S37_50880; ({ const Value t111489[] = {Value(4.0), Value(7.0)}; invoke(t111488, NM(97), SITE(74933), t111489, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111484, NM(902), SITE(74934), t111485, uint32_t(3)); }); })}; invoke(t111478, NM(240), SITE(74935), t111479, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t111490 = S37_50880; ({ const Value t111491[] = {Value(0.4)}; invoke(t111490, NM(584), SITE(74936), t111491, uint32_t(1)); }); }))) {
{
(void)({ const Value t111492 = S37_50880; ({ const Value t111493[] = {TX(722), Value((-20.0)), b_50883}; invoke(t111492, NM(882), SITE(74937), t111493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111494 = S37_50880; ({ const Value t111495[] = {({ const Value t111496 = a2_50882; ({ const Value t111497[] = {TX(721), Value(2.5)}; invoke(t111496, NM(902), SITE(74938), t111497, uint32_t(2)); }); }), ({ const Value t111498 = b_50883; ({ const Value t111499[] = {TX(721), Value(2.5)}; invoke(t111498, NM(902), SITE(74939), t111499, uint32_t(2)); }); })}; invoke(t111494, NM(240), SITE(74940), t111495, uint32_t(2)); }); })});
}
}
(void)({ const Value t111500 = c2_50881; ({ const Value t111501[] = {Value(function(w7876, "", 1, {}, 2))}; invoke(t111500, NM(12), SITE(74941), t111501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111502 = S37_50880; ({ const Value t111503[] = {({ const Value t111504 = a2_50882; ({ const Value t111505[] = {Value(1.0)}; invoke(t111504, NM(904), SITE(74942), t111505, uint32_t(1)); }); }), ({ const Value t111506 = b_50883; ({ const Value t111507[] = {Value(1.0)}; invoke(t111506, NM(904), SITE(74943), t111507, uint32_t(1)); }); })}; invoke(t111502, NM(240), SITE(74944), t111503, uint32_t(2)); }); })});
co_return undefined;
}
Value w7875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// saucer 35724
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value K_52011 = c[0]; Value a2_52012 = c[1]; Value x_52013 = c[2]; Value y_52014 = c[3]; Value m3_52015 = c[4]; 
Value P14_52016 = ({ const Value t114196[] = {K_52011, a2_52012, x_52013, y_52014, m3_52015}; call(G.pen2_1045, undefined, t114196, uint32_t(5)); });
(void)({ const Value t114197 = P14_52016; ({ const Value t114198[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t114199 = K_52011; ({ const Value t114200[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t114199, NM(198), SITE(77035), t114200, uint32_t(2)); }); })}; invoke(t114197, NM(216), SITE(77036), t114198, uint32_t(5)); }); });
(void)({ const Value t114201 = P14_52016; ({ const Value t114202[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t114203 = K_52011; ({ const Value t114204[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t114203, NM(198), SITE(77037), t114204, uint32_t(2)); }); })}; invoke(t114201, NM(216), SITE(77038), t114202, uint32_t(5)); }); });
{ double i_52017 = 0.0;
for (; (i_52017 < 6.0); (i_52017 = (i_52017 + 1.0))) {
(void)({ const Value t114206 = P14_52016; ({ const Value t114207[] = {Value(((-1.7) + (i_52017 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t114208 = K_52011; ({ const Value t114209[] = {(({ double t114210 = Jmod(std::floor((num(get(K_52011, NM(105), SITE(77039))) * 6.0)), 6.0); (t114210 == i_52017); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t114208, NM(198), SITE(77040), t114209, uint32_t(2)); }); })}; invoke(t114206, NM(216), SITE(77041), t114207, uint32_t(5)); }); });
} }
return undefined;
}
// function 43446
Value w8419(const Call& c) { (void)c;   const Value o_52895 = c.fn->held_()[0];   
return add(o_52895, Value(0.3));
}
// function 43602
Value w8446(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value on13_52935 = c.fn->held_()[1]; const Value near13_52921 = c.fn->held_()[2]; const Value far6_52922 = c.fn->held_()[3]; const Value j_52908 = c.fn->held_()[4]; const Value area5_52918 = c.fn->held_()[5]; const Value soil_53003 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53063 = c[0]; 
double X_53064 = (S03_52912 + ({ Value t116653 = ({ const Value t116652[] = {Value(0.0)}; call(h4_53063, undefined, t116652, uint32_t(1)); }); (num(t116653) * G.CELL7_1181); })); double l_53065 = (2.5 + (9.0 * Jpow(num(({ const Value t116654[] = {Value(1.0)}; call(h4_53063, undefined, t116654, uint32_t(1)); })), 1.5))); double side7_53066 = (less(({ const Value t116655[] = {Value(2.0)}; call(h4_53063, undefined, t116655, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_53067 = (0.16 + (0.36 * num(({ const Value t116656[] = {Value(3.0)}; call(h4_53063, undefined, t116656, uint32_t(1)); }))));
if (truthy(f8435(Value(X_53064), Value((X_53064 + l_53065)), free4_52920, N8_52913))) {
(void)({ const Value t116657 = self; ({ const Value t116658[] = {Value(X_53064), Value(l_53065), Value(d_53067), Value(side7_53066), near13_52921, far6_52922, j_52908, ({ const Value t116659[] = {Value(4.0)}; call(h4_53063, undefined, t116659, uint32_t(1)); }), Value(function(w8447, "", 1, {area5_52918, soil_53003, out8_52909}, 2))}; invoke(t116657, NM(2689), SITE(78635), t116658, uint32_t(9)); }); });
}
return undefined;
}
// function 44261
Value w8514(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53596 = c.fn->held_()[0]; const Value ph_53588 = c.fn->held_()[1]; const Value top2_53593 = c.fn->held_()[2]; const Value long3_53594 = c.fn->held_()[3]; const double x02_53591 = num(c.fn->held_()[4]); const double d_53590 = num(c.fn->held_()[5]); const Value slant_53595 = c.fn->held_()[6]; const double wide4_53592 = num(c.fn->held_()[7]);  Value x_53597 = c[0]; Value y_53598 = c[1]; 
Value m3_53599 = ({ const Value t117425[] = {add(Value((num(x_53597) * 0.12)), s2_53596), Value(({ double t117426 = (num(y_53598) * 0.12); (t117426 + (num(ph_53588) * 0.01)); }))}; call(G.fb_1219, undefined, t117425, uint32_t(2)); }); Value m22_53600 = ({ const Value t117427[] = {add(Value((num(x_53597) * 0.8)), s2_53596), Value((num(y_53598) * 0.8))}; call(G.fb_1219, undefined, t117427, uint32_t(2)); }); Value m32_53601 = ({ const Value t117428[] = {Value((num(x_53597) * 2.2)), add(Value((num(y_53598) * 2.2)), s2_53596)}; call(G.fb_1219, undefined, t117428, uint32_t(2)); }); double q2_53602 = (({ double t117429 = (num(top2_53593) - num(y_53598)); (t117429 + (0.1 * num(m3_53599))); }) / num(long3_53594)); Value p_53603 = ({ const Value t117430[] = {Value(q2_53602)}; call(G.clamp_25, undefined, t117430, uint32_t(1)); }); double P14_53604 = Jmax(0.0, q2_53602); double X_53605 = (({ double t117431 = (num(x_53597) - x02_53591); (t117431 + (((d_53590 * num(slant_53595)) * num(long3_53594)) * ((0.25 * P14_53604) + ((0.75 * P14_53604) * P14_53604)))); }) / wide4_53592); Value reach6_53606 = ({ const Value t117432[] = {Value(({ double t117435 = (0.62 + (0.9 * num(({ const Value t117433[] = {add(Value((X_53605 * 0.16)), s2_53596), Value(0.3)}; call(G.fb_1219, undefined, t117433, uint32_t(2)); })))); (t117435 + (0.35 * num(({ const Value t117434[] = {add(Value((X_53605 * 0.6)), s2_53596), Value(0.7)}; call(G.fb_1219, undefined, t117434, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t117432, uint32_t(3)); });
Value th_53607 = ({ const Value t117436[] = {add(Value((X_53605 * 0.24)), s2_53596), Value(({ double t117437 = (num(p_53603) * 0.05); (t117437 + (num(s2_53596) * 0.37)); }))}; call(G.fb_1219, undefined, t117436, uint32_t(2)); }); Value t2_53608 = ({ const Value t117438[] = {add(Value((X_53605 * 0.85)), s2_53596), Value(({ double t117439 = (num(p_53603) * 0.09); (t117439 + (0.01 * num(m22_53600))); }))}; call(G.fb_1219, undefined, t117438, uint32_t(2)); }); double t_53609 = ({ double t117445 = ({ double t117443 = (std::exp((((-X_53605) * X_53605) * 1.1)) * num(({ const Value t117440[] = {Value(({ double t117441 = (0.3 + (1.2 * num(th_53607))); (t117441 + (0.9 * num(t2_53608))); }))}; call(G.clamp_25, undefined, t117440, uint32_t(1)); }))); (t117443 * num(({ const Value t117442[] = {Value(q2_53602), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t117442, uint32_t(3)); }))); }); (t117445 * (1.0 - num(({ const Value t117444[] = {Value(q2_53602), Value((num(reach6_53606) * 0.35)), reach6_53606}; call(G.ease_28, undefined, t117444, uint32_t(3)); })))); }); double v_53610 = (({ double t117446 = (num(y_53598) - num(top2_53593)); (t117446 + (0.1 * num(m3_53599))); }) / 0.075); double cap3_53611 = (std::exp(((((-X_53605) * X_53605) * 0.8) - ((v_53610 * v_53610) * ((v_53610 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t117447[] = {Value(({ double t117448 = (0.55 + (1.3 * num(m22_53600))); (t117448 + (0.7 * num(m32_53601))); }))}; call(G.clamp_25, undefined, t117447, uint32_t(1)); })));
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * (cap3_53611 + (t_53609 * 0.9)))))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// relight 45101
static Sleeper g8565(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t117959(({ Arr* t117960 = array(1); spread(t117960, ({ const Value t117961 = get(self, NM(419), SITE(79023)); invoke(t117961, NM(1277), SITE(79024), nullptr, uint32_t(0)); })); Value{t117960}; })); t117959.next();) { Value q2_53930 = t117959.now();
{
if ((((!truthy(get(q2_53930, NM(75), SITE(79025))) || !truthy(get(q2_53930, NM(653), SITE(79026)))) || ({ Value t117962 = get(q2_53930, NM(2704), SITE(79027)); !equal(t117962, get(self, NM(97), SITE(79028))); })) || !truthy(get(q2_53930, NM(241), SITE(79029))))) {
continue;
}
(void)({ const Value t117963 = made(SHAPE(1451), {q2_53930, Value(0.0)}); set(self, NM(2697), t117963, SITE(79030)); t117963; });
(void)({ const Value t117964 = self; ({ const Value t117965[] = {q2_53930}; invoke(t117964, NM(205), SITE(79031), t117965, uint32_t(1)); }); });
Value h4_53931 = get(self, NM(1678), SITE(79032)); Value now3_53932 = ({ Arr* t117966 = array(6); spread(t117966, ({ const Value t117967 = get(self, NM(2700), SITE(79033)); ({ const Value t117968[] = {Value(function(w8566, "", 2, {}, 2))}; invoke(t117967, NM(4), SITE(79034), t117968, uint32_t(1)); }); })); t117966->push(Value((90.0 * num(get(h4_53931, NM(1122), SITE(79035)))))); t117966->push(Value((90.0 * num(get(h4_53931, NM(1123), SITE(79036)))))); t117966->push(Value((90.0 * num(get(h4_53931, NM(1124), SITE(79037)))))); t117966->push(Value((200.0 * num(get(h4_53931, NM(603), SITE(79038)))))); t117966->push(Value((200.0 * num(get(h4_53931, NM(1125), SITE(79039)))))); Value{t117966}; });
if (truthy(({ const Value t117973 = ({ const Value t117970 = get(q2_53930, NM(2706), SITE(79040)); !truthy(t117970) ? t117970 : Value(({ Value t117969 = get(get(q2_53930, NM(2706), SITE(79041)), NM(274), SITE(79042)); equal(t117969, get(q2_53930, NM(75), SITE(79043))); })); }); !truthy(t117973) ? t117973 : ({ const Value t117971 = now3_53932; ({ const Value t117972[] = {Value(function(w8567, "", 2, {q2_53930}, 2))}; invoke(t117971, NM(276), SITE(79044), t117972, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t117974 = null; set(self, NM(2697), t117974, SITE(79045)); t117974; });
continue;
}
}
(void)({ const Value t117975 = now3_53932; set(q2_53930, NM(2706), t117975, SITE(79046)); t117975; });
(void)({ const Value t117976 = get(q2_53930, NM(75), SITE(79047)); set(now3_53932, NM(274), t117976, SITE(79048)); t117976; });
Value img_53933 = ({ const Value t117977 = self; ({ const Value t117978[] = {q2_53930}; invoke(t117977, NM(677), SITE(79049), t117978, uint32_t(1)); }); });
if (truthy(img_53933)) {
{
(void)({ const Value t117979[] = {get(q2_53930, NM(75), SITE(79050)), get(q2_53930, NM(76), SITE(79051)), Value(0.0), get(img_53933, NM(607), SITE(79052)), get(self, NM(2700), SITE(79053)), get(self, NM(1678), SITE(79054)), Value(0.0), Value(({ Value t117980 = get(q2_53930, NM(594), SITE(79055)); (num(t117980) * num(get(q2_53930, NM(1134), SITE(79056)))); }))}; call(G.tint3_5632, undefined, t117979, uint32_t(8)); });
(void)({ const Value t117981 = self; ({ const Value t117982[] = {q2_53930, made(SHAPE(1452), {q2_53930, img_53933, get(get(self, NM(2697), SITE(79057)), NM(97), SITE(79058)), Value(0.0)})}; invoke(t117981, NM(1015), SITE(79059), t117982, uint32_t(2)); }); });
}
}
(void)({ const Value t117983 = null; set(self, NM(2697), t117983, SITE(79060)); t117983; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ink 45240
Value w8572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53961 = c[0]; 
const Value t118118 = get(q2_53961, NM(241), SITE(79250)); needObject(t118118); Value L2_53962 = get(t118118, NM(154), SITE(79251)); Value X_53963 = get(t118118, NM(90), SITE(79252)); Value t_53964 = get(t118118, NM(104), SITE(79253)); Value lay2_53965 = get(t118118, NM(1174), SITE(79254)); Value K_53966 = get(t118118, NM(968), SITE(79255)); Value grim_53967 = get(t118118, NM(1183), SITE(79256)); Value haze2_53968 = get(t118118, NM(343), SITE(79257)); Value k_53969 = get(q2_53961, NM(820), SITE(79258)); Value el2_53970 = get(L2_53962, NM(298), SITE(79259)); const Value t118121 = listOf(({ const Value t118119 = L2_53962; ({ const Value t118120[] = {X_53963, Value((std::atan(num(t_53964)) / G.RAD4_1256)), lay2_53965}; invoke(t118119, NM(171), SITE(79260), t118120, uint32_t(3)); }); })); Value under10_53971 = element(t118121, 0.0); Value rim4_53972 = element(t118121, 1.0); Value sky2_53973 = ({ const Value t118122 = L2_53962; ({ const Value t118123[] = {X_53963, Value((std::atan(num(t_53964)) / G.RAD4_1256))}; invoke(t118122, NM(295), SITE(79261), t118123, uint32_t(2)); }); }); const Value t118124 = K_53966; needObject(t118124); Value mixc14_53974 = get(t118124, NM(199), SITE(79262)); double cover3_53975 = ({ Value t118130 = ({ const Value t118125 = get(get(K_53966, NM(102), SITE(79263)), NM(171), SITE(79264)); truthy(t118125) ? t118125 : Value(0.0); }); (num(t118130) * (1.0 - (0.5 * num(({ const Value t118126[] = {({ Value t118128; t118128 = ({ const Value t118129 = get(self, NM(69), SITE(79265)); if (t118129.none()) goto L118127; get(t118129, NM(75), SITE(79266)); }); L118127: t118128; })}; call(G.openOf_1252, undefined, t118126, uint32_t(1)); }))))); }); Value deck4_53976 = ({ const Value t118131[] = {Value(cover3_53975), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t118131, uint32_t(3)); });
(void)({ Value t118133 = get(self, NM(2697), SITE(79268)); ({ const Value t118132 = get(L2_53962, NM(97), SITE(79267)); set(t118133, NM(97), t118132, SITE(79269)); t118132; }); });
double sun_53977 = ({ double t118137 = ({ double t118136 = ({ Value t118135 = ({ const Value t118134[] = {el2_53970, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t118134, uint32_t(3)); }); (num(t118135) * (1.0 - num(get(L2_53962, NM(1128), SITE(79270))))); }); (t118136 * (1.0 - (0.62 * num(deck4_53976)))); }); (t118137 * (1.0 - (0.6 * num(grim_53967)))); }); double low9_53978 = ({ Value t118140 = ({ const Value t118138[] = {el2_53970, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t118138, uint32_t(3)); }); (num(t118140) * (1.0 - num(({ const Value t118139[] = {el2_53970, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t118139, uint32_t(3)); })))); });
Value lit6_53979 = ({ const Value t118141[] = {rim4_53972, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_53969, NM(307), SITE(79271))) * sun_53977))}; call(mixc14_53974, undefined, t118141, uint32_t(3)); }); Value shade8_53980 = ({ const Value t118142[] = {({ const Value t118143[] = {under10_53971, sky2_53973, Value(0.35)}; call(mixc14_53974, undefined, t118143, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t118144 = ((0.34 * num(get(L2_53962, NM(231), SITE(79272)))) * (1.0 - low9_53978)); (t118144 * (equal(k_53969, get(G.LOOK5_1270, NM(2707), SITE(79273))) ? 0.3 : 1.0)); }))}; call(mixc14_53974, undefined, t118142, uint32_t(3)); }); Value mid6_53981 = ({ const Value t118145[] = {under10_53971, lit6_53979, Value(0.52)}; call(mixc14_53974, undefined, t118145, uint32_t(3)); });
if ((less(get(L2_53962, NM(300), SITE(79274)), Value(0.0), 1) && !equal(k_53969, get(G.LOOK5_1270, NM(2707), SITE(79275))))) {
(void)(shade8_53980 = ({ const Value t118146[] = {shade8_53980, get(L2_53962, NM(63), SITE(79276)), Value((0.42 * num(get(L2_53962, NM(300), SITE(79277)))))}; call(mixc14_53974, undefined, t118146, uint32_t(3)); }));
}
if (less(grim_53967, Value(0.0), 1)) {
{
(void)(shade8_53980 = ({ const Value t118147[] = {shade8_53980, ({ const Value t118148[] = {get(L2_53962, NM(63), SITE(79278)), get(L2_53962, NM(38), SITE(79279)), Value(0.5)}; call(mixc14_53974, undefined, t118148, uint32_t(3)); }), Value((0.62 * num(grim_53967)))}; call(mixc14_53974, undefined, t118147, uint32_t(3)); }));
(void)(mid6_53981 = ({ const Value t118149[] = {mid6_53981, shade8_53980, Value((0.55 * num(grim_53967)))}; call(mixc14_53974, undefined, t118149, uint32_t(3)); }));
(void)(lit6_53979 = ({ const Value t118150[] = {lit6_53979, mid6_53981, Value((0.3 * num(grim_53967)))}; call(mixc14_53974, undefined, t118150, uint32_t(3)); }));
}
}
if (equal(get(q2_53961, NM(9), SITE(79280)), TX(1586))) {
{
(void)(shade8_53980 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_53981 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_53979 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_53961, NM(9), SITE(79281)), TX(1575))) {
{
Value base9_53994 = ({ const Value t118151[] = {({ const Value t118152[] = {get(L2_53962, NM(246), SITE(79282)), get(L2_53962, NM(312), SITE(79283)), Value((0.4 * (1.0 - num(({ const Value t118153[] = {el2_53970, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t118153, uint32_t(3)); })))))}; call(mixc14_53974, undefined, t118152, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_53962, NM(231), SITE(79284))))))}; call(mixc14_53974, undefined, t118151, uint32_t(3)); });
(void)(shade8_53980 = ({ const Value t118154[] = {base9_53994, get(L2_53962, NM(312), SITE(79285)), Value(0.35)}; call(mixc14_53974, undefined, t118154, uint32_t(3)); }));
(void)(mid6_53981 = base9_53994);
(void)(lit6_53979 = ({ const Value t118155[] = {base9_53994, rim4_53972, Value(0.3)}; call(mixc14_53974, undefined, t118155, uint32_t(3)); }));
}
}
if ((equal(k_53969, get(G.LOOK5_1270, NM(2708), SITE(79286))) && equal(lay2_53965, Value(0.0)))) {
{
double gone2_53995 = ({ Value t118158 = ({ const Value t118156[] = {Value((-num(el2_53970))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t118156, uint32_t(3)); }); (num(t118158) * (1.0 - num(({ const Value t118157[] = {Value((-num(el2_53970))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t118157, uint32_t(3)); })))); }); Value blue2_53996 = ({ const Value t118159[] = {({ const Value t118160[] = {sky2_53973, get(L2_53962, NM(38), SITE(79287)), Value(0.55)}; call(mixc14_53974, undefined, t118160, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc14_53974, undefined, t118159, uint32_t(3)); });
if ((gone2_53995 > 0.0)) {
{
(void)(shade8_53980 = ({ const Value t118161[] = {shade8_53980, blue2_53996, Value((0.82 * gone2_53995))}; call(mixc14_53974, undefined, t118161, uint32_t(3)); }));
(void)(mid6_53981 = ({ const Value t118162[] = {mid6_53981, blue2_53996, Value((0.7 * gone2_53995))}; call(mixc14_53974, undefined, t118162, uint32_t(3)); }));
(void)(lit6_53979 = ({ const Value t118163[] = {lit6_53979, blue2_53996, Value((0.34 * gone2_53995))}; call(mixc14_53974, undefined, t118163, uint32_t(3)); }));
}
}
}
}
if (equal(k_53969, get(G.LOOK5_1270, NM(2709), SITE(79288)))) {
{
double dusk4_53997 = (low9_53978 * (1.0 - num(get(L2_53962, NM(300), SITE(79289)))));
(void)(shade8_53980 = ({ const Value t118164[] = {({ const Value t118165[] = {sky2_53973, get(L2_53962, NM(38), SITE(79290)), Value(0.5)}; call(mixc14_53974, undefined, t118165, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t118167 = ((0.84 * num(get(L2_53962, NM(231), SITE(79291)))) * (1.0 - (0.35 * dusk4_53997))); (t118167 * (1.0 - (0.55 * num(({ const Value t118166 = get(L2_53962, NM(209), SITE(79292)); truthy(t118166) ? t118166 : Value(0.0); }))))); }))}; call(mixc14_53974, undefined, t118164, uint32_t(3)); }));
if ((dusk4_53997 > 0.0)) {
(void)(shade8_53980 = ({ const Value t118168[] = {shade8_53980, ({ const Value t118169[] = {get(L2_53962, NM(38), SITE(79293)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc14_53974, undefined, t118169, uint32_t(3)); }), Value((0.7 * dusk4_53997))}; call(mixc14_53974, undefined, t118168, uint32_t(3)); }));
}
if (less(get(L2_53962, NM(300), SITE(79294)), Value(0.0), 1)) {
(void)(shade8_53980 = ({ const Value t118170[] = {shade8_53980, get(L2_53962, NM(63), SITE(79295)), Value((0.5 * num(get(L2_53962, NM(300), SITE(79296)))))}; call(mixc14_53974, undefined, t118170, uint32_t(3)); }));
}
(void)(lit6_53979 = ({ const Value t118171[] = {rim4_53972, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_53962, NM(231), SITE(79297)))) * (1.0 - dusk4_53997)))}; call(mixc14_53974, undefined, t118171, uint32_t(3)); }));
(void)(mid6_53981 = ({ const Value t118172[] = {shade8_53980, lit6_53979, Value(0.36)}; call(mixc14_53974, undefined, t118172, uint32_t(3)); }));
if (less(grim_53967, Value(0.0), 1)) {
{
(void)(mid6_53981 = ({ const Value t118173[] = {mid6_53981, shade8_53980, Value((0.4 * num(grim_53967)))}; call(mixc14_53974, undefined, t118173, uint32_t(3)); }));
(void)(lit6_53979 = ({ const Value t118174[] = {lit6_53979, mid6_53981, Value((0.55 * num(grim_53967)))}; call(mixc14_53974, undefined, t118174, uint32_t(3)); }));
}
}
}
}
if (equal(k_53969, get(G.LOOK5_1270, NM(1151), SITE(79298)))) {
{
Value dark4_53998 = ({ const Value t118175[] = {({ const Value t118176[] = {sky2_53973, get(L2_53962, NM(38), SITE(79299)), Value(0.5)}; call(mixc14_53974, undefined, t118176, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_53962, NM(231), SITE(79300)))) * (1.0 - (0.5 * low9_53978))))}; call(mixc14_53974, undefined, t118175, uint32_t(3)); });
(void)(shade8_53980 = (less(get(L2_53962, NM(300), SITE(79303)), Value(0.0), 1) ? ({ const Value t118177[] = {dark4_53998, get(L2_53962, NM(63), SITE(79301)), Value((0.5 * num(get(L2_53962, NM(300), SITE(79302)))))}; call(mixc14_53974, undefined, t118177, uint32_t(3)); }) : dark4_53998));
(void)(mid6_53981 = ({ const Value t118178[] = {shade8_53980, sky2_53973, Value(0.42)}; call(mixc14_53974, undefined, t118178, uint32_t(3)); }));
(void)(lit6_53979 = ({ const Value t118179[] = {sky2_53973, rim4_53972, Value((0.25 * num(get(L2_53962, NM(231), SITE(79304)))))}; call(mixc14_53974, undefined, t118179, uint32_t(3)); }));
}
}
if ((less(haze2_53968, Value(0.0), 1) && !equal(get(q2_53961, NM(9), SITE(79305)), TX(1586)))) {
{
(void)(shade8_53980 = ({ const Value t118180[] = {shade8_53980, sky2_53973, haze2_53968}; call(mixc14_53974, undefined, t118180, uint32_t(3)); }));
(void)(mid6_53981 = ({ const Value t118181[] = {mid6_53981, sky2_53973, haze2_53968}; call(mixc14_53974, undefined, t118181, uint32_t(3)); }));
(void)(lit6_53979 = ({ const Value t118182[] = {lit6_53979, sky2_53973, Value((num(haze2_53968) * 0.8))}; call(mixc14_53974, undefined, t118182, uint32_t(3)); }));
}
}
Value T4_53982 = get(self, NM(2700), SITE(79306)); double crisp_53983 = (sun_53977 * (equal(k_53969, get(G.LOOK5_1270, NM(2708), SITE(79309))) ? 0.55 : (equal(k_53969, get(G.LOOK5_1270, NM(547), SITE(79308))) ? 0.7 : (equal(k_53969, get(G.LOOK5_1270, NM(1147), SITE(79307))) ? 0.45 : 0.0))));
{ double i_53999 = 0.0;
for (; (i_53999 < 256.0); (i_53999 = (i_53999 + 1.0))) {
{
double u_54000 = (i_53999 / 255.0);
(void)(u_54000 = ({ double t118186 = u_54000; (t118186 + ((({ Value t118185 = ({ const Value t118184[] = {Value(u_54000), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t118184, uint32_t(3)); }); (num(t118185) - u_54000); }) * 0.85) * crisp_53983)); }));
double a2_54001 = ((u_54000 < 0.5) ? (u_54000 * 2.0) : ((u_54000 * 2.0) - 1.0)); Value p_54002 = ((u_54000 < 0.5) ? shade8_53980 : mid6_53981); Value r_54003 = ((u_54000 < 0.5) ? mid6_53981 : lit6_53979);
{ double e2_54004 = 0.0;
for (; (e2_54004 < 3.0); (e2_54004 = (e2_54004 + 1.0))) {
(void)({ double t118192 = ({ double t118190 = (i_53999 * 3.0); (t118190 + e2_54004); }); ({ const Value t118191 = ({ Value t118189 = element(p_54002, e2_54004); add(t118189, Value((({ Value t118188 = element(r_54003, e2_54004); (num(t118188) - num(element(p_54002, e2_54004))); }) * a2_54001))); }); put(T4_53982, Value(t118192), t118191); t118191; }); });
} }
}
} }
Value o_53984 = ((less(get(L2_53962, NM(300), SITE(79314)), Value(0.6), 1) && less(get(L2_53962, NM(299), SITE(79315)), Value(0.05), 1)) ? get(get(K_53966, NM(295), SITE(79310)), NM(299), SITE(79311)) : get(get(K_53966, NM(295), SITE(79312)), NM(230), SITE(79313))); double e_53985 = Jmax((-0.12), num(get(o_53984, NM(298), SITE(79316)))); double d_53986 = ({ double t118194 = ({ Value t118193 = get(o_53984, NM(301), SITE(79317)); (num(t118193) - num(get(K_53966, NM(296), SITE(79318)))); }); (t118194 - num((truthy(get(get(K_53966, NM(103), SITE(79319)), NM(40), SITE(79320))) ? X_53963 : Value(std::atan(num(X_53963)))))); }); double up6_53987 = std::sin(e_53985); Value fire4_53988 = (truthy(get(L2_53962, NM(1187), SITE(79322))) ? element(get(L2_53962, NM(1187), SITE(79321)), lay2_53965) : Value(0.0));
double lx2_53989 = ((std::sin(d_53986) * std::cos(e_53985)) * 1.1); double ly2_53990 = ({ double t118197 = ((up6_53987 * 1.15) + (0.24 * (1.0 - num(fire4_53988)))); (t118197 - ({ double t118196 = (0.1 * num(fire4_53988)); (t118196 * (1.0 - num(({ const Value t118195[] = {el2_53970, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t118195, uint32_t(3)); })))); })); }); double lz_53991 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_53986))));
double l_53992 = ({ const double t118198 = Jhypot({lx2_53989, ly2_53990, lz_53991}); truthy(t118198) ? t118198 : 1.0; }); double flat9_53993 = (1.0 - (0.5 * num(deck4_53976)));
(void)({ const Value t118207 = made(SHAPE(1455), {({ const Value t118199 = get(get(q2_53961, NM(241), SITE(79323)), NM(242), SITE(79324)); !t118199.none() ? t118199 : Value(0.4); }), Value((lx2_53989 / l_53992)), Value((ly2_53990 / l_53992)), Value((lz_53991 / l_53992)), Value(({ Value t118201 = get(k_53969, NM(74), SITE(79325)); (num(t118201) * num(({ const Value t118200[] = {Value(1.0), Value(0.55), fire4_53988}; call(G.mix_26, undefined, t118200, uint32_t(3)); }))); })), Value(({ Value t118202 = get(k_53969, NM(1125), SITE(79326)); (num(t118202) - (0.1 * num(grim_53967))); })), Value(({ double t118205 = (num(get(k_53969, NM(603), SITE(79327))) * flat9_53993); (t118205 * num(({ const Value t118203[] = {Value(0.45), Value(1.0), Value(({ Value t118204 = get(L2_53962, NM(231), SITE(79328)); Jmax(num(t118204), num(get(L2_53962, NM(299), SITE(79329)))); }))}; call(G.mix_26, undefined, t118203, uint32_t(3)); }))); })), Value(({ double t118206 = (num(get(k_53969, NM(192), SITE(79330))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_53986))))); (t118206 * (1.0 - num(deck4_53976))); }))}); set(self, NM(1678), t118207, SITE(79331)); t118207; });
return undefined;
}
// floor 45788
Value w8591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54066 = c[0]; 
double G15_54067 = 1000.0; double u_54068 = (num(s2_54066) / G15_54067); double i_54069 = std::floor(u_54068); Value low9_54070 = Value(function(w8592, "low9", 1, {Value(G15_54067), self}, 2));
return ({ const Value t118524[] = {({ const Value t118525[] = {Value(i_54069)}; call(low9_54070, undefined, t118525, uint32_t(1)); }), ({ const Value t118526[] = {Value((i_54069 + 1.0))}; call(low9_54070, undefined, t118526, uint32_t(1)); }), ({ const Value t118527[] = {Value((u_54068 - i_54069)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118527, uint32_t(3)); })}; call(G.mix_26, undefined, t118524, uint32_t(3)); });
}
// constructor 46158
Value w8619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_54207 = c[0]; 
(void)({ const Value t119021 = view10_54207; set(self, NM(150), t119021, SITE(80075)); t119021; });
(void)({ const Value t119022 = get(view10_54207, NM(30), SITE(80076)); set(self, NM(30), t119022, SITE(80077)); t119022; });
(void)({ const Value t119023 = get(global(NM(39), SITE(80078)), NM(1251), SITE(80079)); set(self, NM(1250), t119023, SITE(80080)); t119023; });
(void)({ const Value t119024 = Value(array()); set(self, NM(168), t119024, SITE(80081)); t119024; });
(void)({ const Value t119025 = Value(object()); set(self, NM(2555), t119025, SITE(80082)); t119025; });
(void)({ const Value t119026 = construct(global(NM(375), SITE(80083)), nullptr, uint32_t(0)); set(self, NM(1984), t119026, SITE(80084)); t119026; });
(void)({ const Value t119027 = construct(global(NM(375), SITE(80085)), nullptr, uint32_t(0)); set(self, NM(2737), t119027, SITE(80086)); t119027; });
(void)({ const Value t119028 = Value(array()); set(self, NM(1432), t119028, SITE(80087)); t119028; });
(void)({ const Value t119029 = Value(array()); set(self, NM(1319), t119029, SITE(80088)); t119029; });
(void)({ const double t119030 = 0.0; set(self, NM(97), Value(t119030), SITE(80089)); t119030; });
return self;
}
// side7 47020
Value f8688(double d_54592, double k_54593, Value hs_54578, double m3_54565, Value K_54555, Value q2_54556, Value time_54562, Value z_54564, double slim2_54571, double H6_54567, double tip2_54570, Value G15_54566) { if (missing(k_54593)) k_54593 = 1.0; 
return ({ const Value t120435 = hs_54578; ({ const Value t120436[] = {Value(function(w8689, "", 1, {Value(d_54592), Value(k_54593), Value(m3_54565), K_54555, q2_54556, time_54562, z_54564, Value(slim2_54571), Value(H6_54567), Value(tip2_54570), G15_54566}, 2))}; invoke(t120435, NM(41), SITE(81191), t120436, uint32_t(1)); }); });
}
// function 47440
Value w8726(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54862 = c[0]; 
return add(element(get(R3_54806, NM(1370), SITE(81670)), i_54862), Value(0.55));
}
// wide4 47778
double f8746(Value z_55199, Value box10_55184, double E2_55190, Value f3_55185) { 
return ((({ Value t121533 = get(box10_55184, NM(30), SITE(82189)); (num(t121533) * num(add(z_55199, Value(E2_55190)))); }) / num(f3_55185)) + 6.0);
}
// gearbox 48404
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value p_55671 = c[0]; Value t122277 = c[1]; if (t122277.undef()) t122277 = Value(object()); Value s2_55672 = t122277; 
if (truthy(get(s2_55672, NM(98), SITE(82699)))) {
{
(void)({ const Value t122278 = p_55671; ({ const Value t122279[] = {TX(6511), ({ const Value t122280 = p_55671; ({ const Value t122281[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6512)}), listed({Value(1.0), TX(1614)})}; invoke(t122280, NM(201), SITE(82700), t122281, uint32_t(6)); }); })}; invoke(t122278, NM(766), SITE(82701), t122279, uint32_t(2)); }); });
(void)({ const Value t122282 = p_55671; ({ const Value t122283[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1607)}; invoke(t122282, NM(94), SITE(82702), t122283, uint32_t(4)); }); });
(void)({ const Value t122284 = p_55671; ({ const Value t122285[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1611)}; invoke(t122284, NM(94), SITE(82703), t122285, uint32_t(4)); }); });
(void)({ const Value t122286 = p_55671; ({ const Value t122287[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1618)}; invoke(t122286, NM(108), SITE(82704), t122287, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t122288 = p_55671; ({ const Value t122289[] = {TX(6513), ({ const Value t122290 = p_55671; ({ const Value t122291[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6512)}), listed({Value(1.0), TX(1614)})}; invoke(t122290, NM(201), SITE(82705), t122291, uint32_t(6)); }); })}; invoke(t122288, NM(766), SITE(82706), t122289, uint32_t(2)); }); });
(void)({ const Value t122292 = p_55671; ({ const Value t122293[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1336}; invoke(t122292, NM(108), SITE(82707), t122293, uint32_t(5)); }); });
for (Walk t122294(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t122294.next();) { Value a2_55673 = t122294.now();
(void)({ const Value t122295 = p_55671; ({ const Value t122296[] = {listed({listed({a2_55673, Value(0.09)}), listed({a2_55673, Value(0.28)})}), TX(6514), Value(0.01)}; invoke(t122295, NM(168), SITE(82708), t122296, uint32_t(3)); }); });
}
(void)({ const Value t122297 = p_55671; ({ const Value t122298[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1618)}; invoke(t122297, NM(108), SITE(82709), t122298, uint32_t(5)); }); });
(void)({ const Value t122299 = p_55671; ({ const Value t122300[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1336, Value(0.016)}; invoke(t122299, NM(223), SITE(82710), t122300, uint32_t(3)); }); });
(void)({ const Value t122301 = p_55671; ({ const Value t122302[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1341}; invoke(t122301, NM(94), SITE(82711), t122302, uint32_t(4)); }); });
}
}
if (truthy(get(s2_55672, NM(350), SITE(82712)))) {
{
double X_55674 = (truthy(get(s2_55672, NM(98), SITE(82713))) ? 0.2 : 0.3);
(void)({ const Value t122303 = p_55671; ({ const Value t122304[] = {Value(X_55674), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1336}; invoke(t122303, NM(108), SITE(82714), t122304, uint32_t(5)); }); });
}
}
return undefined;
}
// function 49262
Value w8921(const Call& c) { (void)c;     Value n3_56044 = c[0]; 
return made(SHAPE(73), {Value((2.44 + (num(n3_56044) * 0.228))), Value(1.02)});
}
// roll 49725
Value w8934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_56061 = c[0]; Value kind3_56062 = c[1]; Value X_56063 = c[2]; Value z_56064 = c[3]; Value v_56065 = c[4]; Value ds_56066 = c[5]; Value much2_56067 = c[6]; Value col_56068 = c[7]; Value dir_56069 = c[8]; 
Value rnd5_56070 = get(self, NM(1250), SITE(83306)); Value H6_56071 = element(G.HOW4_1444, kind3_56062); double a2_56072 = std::fabs(num(v_56065)); double q2_56073 = (num(({ const Value t123390[] = {Value(((a2_56072 - 3.0) / 16.0))}; call(G.clamp9_1440, undefined, t123390, uint32_t(1)); })) * num(much2_56067)); Value e_56074 = ({ const Value t123393 = ({ const Value t123391 = get(self, NM(2595), SITE(83307)); ({ const Value t123392[] = {who4_56061}; invoke(t123391, NM(159), SITE(83308), t123392, uint32_t(1)); }); }); truthy(t123393) ? t123393 : listed({call(rnd5_56070, undefined, nullptr, uint32_t(0)), call(rnd5_56070, undefined, nullptr, uint32_t(0))}); });
if ((q2_56073 <= 0.0)) {
return undefined;
}
(void)({ const Value t123394 = e_56074; const Value t123395 = Value(0.0); const Value t123396 = element(t123394, t123395); const Value t123397 = add(t123396, Value(((num(get(H6_56071, NM(645), SITE(83309))) * num(ds_56066)) * q2_56073))); put(t123394, t123395, t123397); t123397; });
(void)({ const Value t123398 = e_56074; const Value t123399 = Value(1.0); const Value t123400 = element(t123398, t123399); const Value t123401 = add(t123400, Value(((num(get(H6_56071, NM(2775), SITE(83310))) * num(ds_56066)) * q2_56073))); put(t123398, t123399, t123401); t123401; });
(void)({ const Value t123402 = get(self, NM(2595), SITE(83311)); ({ const Value t123403[] = {who4_56061, e_56074}; invoke(t123402, NM(162), SITE(83312), t123403, uint32_t(2)); }); });
if (less(get(get(self, NM(2595), SITE(83313)), NM(160), SITE(83314)), Value(80.0), 1)) {
(void)({ const Value t123404 = get(self, NM(2595), SITE(83315)); invoke(t123404, NM(161), SITE(83316), nullptr, uint32_t(0)); });
}
Value put5_56075 = Value(function(w8935, "put5", 2, {rnd5_56070, ds_56066, kind3_56062, Value(a2_56072), H6_56071, X_56063, dir_56069, z_56064, v_56065, col_56068, self}, 2));
for (Walk t123405(listed({Value(0.0), Value(1.0)})); t123405.next();) { Value i_56083 = t123405.now();
{
double n3_56084 = 0.0;
while (less(element(e_56074, i_56083), Value(0.0), 1)) {
{
(void)({ const Value t123406 = e_56074; const Value t123407 = i_56083; const Value t123408 = element(t123406, t123407); const double t123409 = (num(t123408) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_56070, undefined, nullptr, uint32_t(0))))))))); put(t123406, t123407, Value(t123409)); t123409; });
(n3_56084 = (n3_56084 + 1.0));
}
}
if (truthy(n3_56084)) {
(void)({ const Value t123410[] = {Value(equal(i_56083, Value(1.0))), Value(Jmin(n3_56084, 9.0))}; call(put5_56075, undefined, t123410, uint32_t(2)); });
}
}
}
return undefined;
}
// function 51385
Value w9009(const Call& c) { (void)c;      
return made(SHAPE(1485), {({ const Value t124154 = ({ const Value t124153[] = {Value(1024.0)}; construct(global(NM(1267), SITE(83840)), t124153, uint32_t(1)); }); ({ const Value t124155[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t124154, NM(143), SITE(83841), t124155, uint32_t(1)); }); }), ({ const Value t124156[] = {Value(1024.0)}; construct(global(NM(490), SITE(83842)), t124156, uint32_t(1)); }), ({ const Value t124157[] = {Value(1024.0)}; construct(global(NM(1118), SITE(83843)), t124157, uint32_t(1)); })});
}
// function 51744
Value w9048(const Call& c) { (void)c;   const double top2_56722 = num(c.fn->held_()[0]);  Value q2_56733 = c[0]; 
return listed({Value((num(element(q2_56733, 0.0)) / top2_56722)), Value((num(element(q2_56733, 1.0)) / top2_56722)), Value((num(element(q2_56733, 2.0)) / top2_56722)), Value((num(element(q2_56733, 3.0)) / top2_56722)), element(q2_56733, 4.0)});
}
// spread 51889
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_56806 = c[0]; Value i_56807 = c[1]; Value k_56808 = c[2]; 
Value a2_56809 = ({ Value t124842 = ({ double t124840 = (num(i_56807) * 0.6180339887); add(Value(t124840), ({ const Value t124839[] = {seed2_56806, Value(966.0), k_56808}; call(G.hash_29, undefined, t124839, uint32_t(3)); })); }); add(t124842, Value((0.07 * (num(({ const Value t124841[] = {seed2_56806, Value(967.0), i_56807}; call(G.hash_29, undefined, t124841, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_56809) - std::floor(num(a2_56809))));
}
// overlift 57090
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57545 = c[0]; Value i_57546 = c[1]; 
(void)({ const Value t126871[] = {K_57545, i_57546, Value(100.0), Value(940.0)}; call(G.lift_1639, undefined, t126871, uint32_t(4)); });
return undefined;
}
// board3 57861
Value w9275(const Call& c) { (void)c;     Value P14_57916 = c[0]; Value t_57917 = c[1]; Value a2_57918 = c[2]; Value b_57919 = c[3]; Value size2_57920 = c[4]; Value q2_57921 = c[5]; Value post2_57922 = c[6]; 
double w_57923 = (((num(lengthOf(t_57917, SITE(85944))) * num(size2_57920)) * 0.62) + 0.5);
if (!equal(post2_57922, ({ 0.0; undefined; }))) {
(void)({ const Value t127539 = P14_57916; ({ const Value t127540[] = {listed({listed({listed({Value((num(a2_57918) - (w_57923 * 0.4))), post2_57922}), listed({Value((num(a2_57918) - (w_57923 * 0.4))), b_57919})}), listed({listed({add(a2_57918, Value((w_57923 * 0.4))), post2_57922}), listed({add(a2_57918, Value((w_57923 * 0.4))), b_57919})})}), get(P14_57916, NM(205), SITE(85945)), Value(Jmax(1.0, (0.07 * num(get(P14_57916, NM(200), SITE(85946))))))}; invoke(t127539, NM(213), SITE(85947), t127540, uint32_t(3)); }); });
}
(void)({ const Value t127541 = P14_57916; ({ const Value t127542[] = {Value((num(a2_57918) - (w_57923 / 2.0))), b_57919, Value(w_57923), Value((num(size2_57920) * 1.3)), q2_57921}; invoke(t127541, NM(212), SITE(85948), t127542, uint32_t(5)); }); });
(void)({ const Value t127543 = P14_57916; ({ const Value t127544[] = {t_57917, a2_57918, add(b_57919, Value((num(size2_57920) * 0.32))), size2_57920, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t127543, NM(60), SITE(85949), t127544, uint32_t(5)); }); });
return undefined;
}
// gelato 57900
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_57937 = c[0]; Value q2_57938 = c[1]; Value T4_57939 = c[2]; 
if ((!truthy(({ const Value t127577[] = {K_57937}; call(G.warm5_1695, undefined, t127577, uint32_t(1)); })) || less(get(get(K_57937, NM(102), SITE(85963)), NM(83), SITE(85964)), Value(0.3), 1))) {
return undefined;
}
Value P14_57940 = f92(K_57937, T4_57939, undefined);
(void)({ const Value t127578[] = {P14_57940, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1700, undefined, t127578, uint32_t(6)); });
for (Walk t127579(listed({Value((-0.8)), Value(0.8)})); t127579.next();) { Value a2_57941 = t127579.now();
(void)({ const Value t127580 = P14_57940; ({ const Value t127581[] = {a2_57941, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t127580, NM(215), SITE(85965), t127581, uint32_t(4)); }); });
}
(void)({ const Value t127582[] = {P14_57940, TX(6873), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1703, undefined, t127582, uint32_t(6)); });
if (truthy(({ const Value t127583[] = {K_57937}; call(G.out4_1694, undefined, t127583, uint32_t(1)); }))) {
{
(void)({ const Value t127584[] = {K_57937, q2_57938, Value((-2.0)), made(SHAPE(1501), {Value(1.0), TX(2081)})}; call(G.one3_1697, undefined, t127584, uint32_t(4)); });
{ double e_57942 = 0.0;
for (; (e_57942 < 4.0); (e_57942 = (e_57942 + 1.0))) {
(void)({ const Value t127586 = K_57937; ({ const Value t127587[] = {({ Value t127588 = add(get(q2_57938, NM(64), SITE(85966)), Value(2.2)); add(t127588, Value((e_57942 * 0.95))); }), get(q2_57938, NM(88), SITE(85967)), (truthy(double(i32(e_57942) & i32(1.0))) ? ({ const Value t127589[] = {K_57937, ({ Value t127590 = get(q2_57938, NM(92), SITE(85968)); add(t127590, Value(e_57942)); }), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t127589, uint32_t(3)); }) : ({ Obj* t127591 = object(3); copyInto(t127591, ({ const Value t127592 = K_57937; ({ const Value t127593[] = {({ Value t127594 = get(q2_57938, NM(92), SITE(85969)); add(t127594, Value(e_57942)); })}; invoke(t127592, NM(330), SITE(85970), t127593, uint32_t(1)); }); })); t127591->put(NM(96), Value((-1.0))); t127591->put(NM(10), ((e_57942 == 0.0) ? TX(613) : ({ 0.0; undefined; }))); Value{t127591}; }))}; invoke(t127586, NM(107), SITE(85971), t127587, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 59909
Value w9444(const Call& c) { (void)c;   const Value T4_58798 = c.fn->held_()[0];  Value q2_58816 = c[0]; 
return ({ const Value t130039 = T4_58798; ({ const Value t130040[] = {q2_58816}; invoke(t130039, NM(206), SITE(87428), t130040, uint32_t(1)); }); });
}
// function 60527
Value w9515(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_59177 = c.fn->held_()[0]; const Value b_59178 = c.fn->held_()[1];  Value doy_59179 = c[0]; 
double on13_59180 = ({ Value t131014 = ({ const Value t131012[] = {doy_59179, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t131012, uint32_t(3)); }); (num(t131014) * (1.0 - num(({ const Value t131013[] = {doy_59179, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t131013, uint32_t(3)); })))); }); Value off3_59181 = ({ Value t131017 = ({ const Value t131015[] = {doy_59179, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t131015, uint32_t(3)); }); add(t131017, Value((1.0 - num(({ const Value t131016[] = {doy_59179, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t131016, uint32_t(3)); }))))); }); Value dry6_59182 = ({ const Value t131018 = a2_59177; ({ const Value t131019[] = {Value(function(w9516, "", 2, {}, 2))}; invoke(t131018, NM(41), SITE(88109), t131019, uint32_t(1)); }); });
return ({ const Value t131020 = a2_59177; ({ const Value t131021[] = {Value(function(w9517, "", 2, {dry6_59182, off3_59181, b_59178, Value(on13_59180)}, 2))}; invoke(t131020, NM(41), SITE(88110), t131021, uint32_t(1)); }); });
}
// function 61158
Value w9570(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59422 = c.fn->held_()[0]; const Value T4_59421 = c.fn->held_()[1]; const Value town2_59418 = c.fn->held_()[2];  Value K2_59423 = c[0]; Value P14_59424 = c[1]; 
if (truthy(({ const bool t131314 = (Jmod(num(({ Value t131311 = get(p_59422, NM(92), SITE(88224)); add(t131311, get(T4_59421, NM(201), SITE(88225))); })), 3.0) == 2.0); t131314 ? Value(t131314) : ({ const Value t131313 = town2_59418; !truthy(t131313) ? t131313 : ({ const Value t131312[] = {K2_59423, get(p_59422, NM(90), SITE(88226))}; call(G.atSign_1833, undefined, t131312, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t131315 = P14_59424; ({ const Value t131316[] = {Value(0.0), Value(0.0), Value(1.6), TX(79), get(p_59422, NM(92), SITE(88227))}; invoke(t131315, NM(229), SITE(88228), t131316, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t131317[] = {P14_59424, Value(0.0), Value((-0.1)), Value(({ double t131318 = (truthy(town2_59418) ? 10.0 : 8.0); (t131318 + (3.0 * num(get(p_59422, NM(167), SITE(88229))))); })), Value(double(i32(num(({ Value t131319 = get(p_59422, NM(92), SITE(88230)); add(t131319, get(T4_59421, NM(201), SITE(88231))); }))) & i32(15.0)))}; call(G.palm_1613, undefined, t131317, uint32_t(5)); });
if (truthy(({ const Value t131321 = ({ const Value t131320 = town2_59418; !truthy(t131320) ? t131320 : Value(less(get(get(K2_59423, NM(154), SITE(88232)), NM(189), SITE(88233)), Value(0.02), 1)); }); !truthy(t131321) ? t131321 : Value(!truthy(get(get(K2_59423, NM(103), SITE(88234)), NM(1325), SITE(88235)))); }))) {
(void)({ const Value t131322[] = {K2_59423, P14_59424, Value(function(w9571, "", 2, {p_59422, T4_59421}, 2))}; call(G.alive_1521, undefined, t131322, uint32_t(3)); });
}
return undefined;
}
// atSign 61195
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59459 = c[0]; Value X_59460 = c[1]; 
double i_59461 = Jround(((num(X_59460) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_59460) - (i_59461 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t131373[] = {K_59459, Value(i_59461)}; call(G.kindOf3_1832, undefined, t131373, uint32_t(2)); }), Value(0.3))));
}
// beaverpond 63157
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value K_60131 = c[0]; Value i_60132 = c[1]; Value T4_60133 = c[2]; 
Value P14_60134 = ({ const Value t133001[] = {K_60131, T4_60133}; call(G.kit3_1879, undefined, t133001, uint32_t(2)); }); Value sky2_60135 = ({ const Value t133002 = K_60131; ({ const Value t133003[] = {({ const Value t133004 = K_60131; ({ const Value t133005[] = {get(get(K_60131, NM(154), SITE(89257)), NM(246), SITE(89258)), get(get(K_60131, NM(154), SITE(89259)), NM(63), SITE(89260)), Value(0.4)}; invoke(t133004, NM(199), SITE(89261), t133005, uint32_t(3)); }); })}; invoke(t133002, NM(198), SITE(89262), t133003, uint32_t(1)); }); });
(void)({ const Value t133006 = P14_60134; ({ const Value t133007[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_60135}; invoke(t133006, NM(211), SITE(89263), t133007, uint32_t(2)); }); });
(void)({ const Value t133008 = P14_60134; ({ const Value t133009[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t133010 = K_60131; ({ const Value t133011[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t133010, NM(253), SITE(89264), t133011, uint32_t(1)); }); }), Value(1.6)}; invoke(t133008, NM(213), SITE(89265), t133009, uint32_t(3)); }); });
{ double e_60136 = 0.0;
for (; (e_60136 < 26.0); (e_60136 = (e_60136 + 1.0))) {
{
double a2_60137 = ((-33.0) + (e_60136 * 2.5));
(void)({ const Value t133013 = P14_60134; ({ const Value t133014[] = {listed({listed({listed({Value((a2_60137 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t133015[] = {Value(e_60136), Value(3.0)}; call(G.hash_29, undefined, t133015, uint32_t(2)); })))))}), listed({Value((a2_60137 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t133016[] = {Value(e_60136), Value(4.0)}; call(G.hash_29, undefined, t133016, uint32_t(2)); })))))})})}), (truthy(double(i32(e_60136) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_60134, NM(200), SITE(89266))))))}; invoke(t133013, NM(213), SITE(89267), t133014, uint32_t(3)); }); });
}
} }
(void)({ const Value t133017 = P14_60134; ({ const Value t133018[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t133017, NM(211), SITE(89268), t133018, uint32_t(2)); }); });
(void)({ const Value t133019 = P14_60134; ({ const Value t133020[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t133019, NM(213), SITE(89269), t133020, uint32_t(3)); }); });
for (Walk t133021(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t133021.next();) { const Value t133022 = listOf(t133021.now()); Value a2_60138 = element(t133022, 0.0); Value h4_60139 = element(t133022, 1.0);
(void)({ const Value t133023 = P14_60134; ({ const Value t133024[] = {listed({listed({listed({a2_60138, Value(0.3)}), listed({add(a2_60138, Value(0.2)), h4_60139})}), listed({listed({add(a2_60138, Value(0.1)), Value((num(h4_60139) * 0.6))}), listed({add(a2_60138, Value(1.0)), Value((num(h4_60139) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t133023, NM(213), SITE(89270), t133024, uint32_t(3)); }); });
}
if ((less(get(get(K_60131, NM(154), SITE(89271)), NM(328), SITE(89272)), Value((-8.0)), 1) && less(get(K_60131, NM(307), SITE(89273)), Value(0.4), 0))) {
{
Value q2_60140 = ({ const Value t133025[] = {K_60131, Value(7.0), Value(0.5), ({ const Value t133026 = T4_60133; ({ const Value t133027[] = {Value(3.0)}; invoke(t133026, NM(108), SITE(89274), t133027, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t133025, uint32_t(4)); }); Value a2_60141 = add(get(q2_60140, NM(0), SITE(89275)), Value(3.0));
(void)({ const Value t133028 = P14_60134; ({ const Value t133029[] = {listed({listed({Value((num(a2_60141) - 0.5)), Value(0.9)}), listed({Value((num(a2_60141) - 0.2)), Value(1.15)}), listed({add(a2_60141, Value(0.4)), Value(1.12)}), listed({add(a2_60141, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t133028, NM(211), SITE(89276), t133029, uint32_t(3)); }); });
(void)({ const Value t133030 = P14_60134; ({ const Value t133031[] = {listed({listed({listed({Value((num(a2_60141) - (0.5 * num(get(q2_60140, NM(96), SITE(89277)))))), Value(0.9)}), listed({Value((num(a2_60141) - (4.0 * num(get(q2_60140, NM(96), SITE(89278)))))), Value(0.8)})})}), ({ const Value t133032 = K_60131; ({ const Value t133033[] = {({ const Value t133034 = K_60131; ({ const Value t133035[] = {get(get(K_60131, NM(154), SITE(89279)), NM(63), SITE(89280)), G.WHITE2_274, Value((0.5 * num(get(get(K_60131, NM(154), SITE(89281)), NM(231), SITE(89282)))))}; invoke(t133034, NM(199), SITE(89283), t133035, uint32_t(3)); }); }), Value(0.4)}; invoke(t133032, NM(198), SITE(89284), t133033, uint32_t(2)); }); }), Value(1.0)}; invoke(t133030, NM(213), SITE(89285), t133031, uint32_t(3)); }); });
}
}
return undefined;
}
// function 63776
Value w9780(const Call& c) { (void)c;   const Value a2_60512 = c.fn->held_()[0];  Value __60513 = c[0]; Value e_60514 = c[1]; 
return listed({Value(({ Value t134128 = add(a2_60512, Value(3.0)); (num(t134128) - (3.05 * std::cos(((M_PI * num(e_60514)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_60514)) / 8.0)))))});
}
// oldwreck 64490
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K_60977 = c[0]; Value q2_60978 = c[1]; Value T4_60979 = c[2]; 
if (!truthy(({ const Value t135202[] = {K_60977, q2_60978}; call(G.byWater_1900, undefined, t135202, uint32_t(2)); }))) {
return undefined;
}
Value P14_60980 = f92(K_60977, T4_60979, undefined);
(void)({ const Value t135203 = P14_60980; ({ const Value t135204[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t135203, NM(211), SITE(90627), t135204, uint32_t(2)); }); });
(void)({ const Value t135205 = P14_60980; ({ const Value t135206[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t135205, NM(211), SITE(90628), t135206, uint32_t(2)); }); });
(void)({ const Value t135207 = P14_60980; ({ const Value t135208[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t135207, NM(211), SITE(90629), t135208, uint32_t(3)); }); });
(void)({ const Value t135209 = P14_60980; ({ const Value t135210[] = {({ const Value t135211 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t135212[] = {Value(function(w9866, "", 1, {}, 2))}; invoke(t135211, NM(41), SITE(90630), t135212, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t135209, NM(213), SITE(90631), t135210, uint32_t(3)); }); });
(void)({ const Value t135213 = P14_60980; ({ const Value t135214[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t135213, NM(211), SITE(90632), t135214, uint32_t(3)); }); });
if (truthy(({ const Value t135218 = ({ const Value t135215[] = {K_60977}; call(G.out5_1902, undefined, t135215, uint32_t(1)); }); !truthy(t135218) ? t135218 : Value(less(({ const Value t135216 = T4_60979; ({ const Value t135217[] = {Value(1.0)}; invoke(t135216, NM(108), SITE(90633), t135217, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t135219[] = {K_60977, q2_60978, Value((-6.4)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t135219, uint32_t(4)); });
}
return undefined;
}
// function 65582
Value w9981(const Call& c) { (void)c;     Value __61690 = c[0]; Value j_61691 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_61691) * 0.52))}), listed({Value(5.0), Value((num(j_61691) * 0.52))})});
}
// cushion 66395
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61865 = c[0]; Value x_61866 = c[1]; Value y_61867 = c[2]; Value rx_61868 = c[3]; Value ry_61869 = c[4]; Value t137419 = c[5]; if (t137419.undef()) t137419 = Value(9.0); Value n3_61870 = t137419; 
Value l_61871 = listed({listed({Value((num(x_61866) - num(rx_61868))), y_61867})});
{ double e_61872 = 0.0;
for (; less(Value(e_61872), n3_61870, 2); (e_61872 = (e_61872 + 1.0))) {
{
double u_61873 = (e_61872 / num(n3_61870)); double a2_61874 = (M_PI * (1.0 - u_61873));
(void)({ const Value t137421 = l_61871; ({ const Value t137422[] = {listed({add(x_61866, Value(({ double t137424 = (std::cos(a2_61874) * num(rx_61868)); (t137424 * (0.94 + (0.1 * num(({ const Value t137423[] = {s2_61865, Value(e_61872)}; call(G.hash_29, undefined, t137423, uint32_t(2)); }))))); }))), add(y_61867, Value(({ double t137426 = (Jpow(std::sin(a2_61874), 0.7) * num(ry_61869)); (t137426 * (0.8 + (0.34 * num(({ const Value t137425[] = {s2_61865, Value(e_61872), Value(2.0)}; call(G.hash_29, undefined, t137425, uint32_t(3)); }))))); })))})}; invoke(t137421, NM(5), SITE(91991), t137422, uint32_t(1)); }); });
}
} }
(void)({ const Value t137427 = l_61871; ({ const Value t137428[] = {listed({add(x_61866, rx_61868), y_61867})}; invoke(t137427, NM(5), SITE(91992), t137428, uint32_t(1)); }); });
{ double e_61875 = 1.0;
for (; (e_61875 < 6.0); (e_61875 = (e_61875 + 1.0))) {
(void)({ const Value t137430 = l_61871; ({ const Value t137431[] = {listed({Value(({ Value t137433 = add(x_61866, rx_61868); (num(t137433) - (({ double t137432 = (2.0 * num(rx_61868)); (t137432 * e_61875); }) / 6.0)); })), Value((num(y_61867) - ({ double t137435 = (num(ry_61869) * 0.22); (t137435 * num(({ const Value t137434[] = {s2_61865, Value(e_61875), Value(3.0)}; call(G.hash_29, undefined, t137434, uint32_t(3)); }))); })))})}; invoke(t137430, NM(5), SITE(91993), t137431, uint32_t(1)); }); });
} }
return l_61871;
}
// camel 66463
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61947 = c[0]; 
Value L2_61949 = Value(array()); Value W8_61950 = listed({({ const Value t137525[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1956, undefined, t137525, uint32_t(6)); })}); double n3_61951 = 5.0;
{ double i_61953 = 0.0;
for (; (i_61953 < n3_61951); (i_61953 = (i_61953 + 1.0))) {
{
double u_61954 = (((i_61953 / (n3_61951 - 1.0)) * 2.0) - 1.0); double x_61955 = (u_61954 * 0.56); double y_61956 = ((0.66 + (0.16 * (1.0 - (u_61954 * u_61954)))) + (0.06 * num(f10033((4.0 + i_61953), s2_61947))));
(void)({ const Value t137527 = W8_61950; ({ const Value t137528[] = {({ const Value t137529[] = {Value(0.05), Value(0.28), Value((x_61955 * 0.5)), Value((y_61956 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1956, undefined, t137529, uint32_t(6)); }), ({ const Value t137530[] = {Value((x_61955 * 0.5)), Value((y_61956 - 0.2)), Value(x_61955), Value(y_61956), Value(0.02), Value(0.008)}; call(G.stick2_1956, undefined, t137530, uint32_t(6)); })}; invoke(t137527, NM(5), SITE(92017), t137528, uint32_t(2)); }); });
(void)({ const Value t137531 = L2_61949; ({ const Value t137532[] = {({ const Value t137533[] = {Value(({ double t137534 = (num(s2_61947) * 9.0); (t137534 + i_61953); })), Value(x_61955), Value((y_61956 - 0.04)), Value((0.25 + (0.06 * num(f10033((20.0 + i_61953), s2_61947))))), Value((0.2 + (0.06 * num(f10033((30.0 + i_61953), s2_61947)))))}; call(G.cushion_1958, undefined, t137533, uint32_t(5)); })}; invoke(t137531, NM(5), SITE(92018), t137532, uint32_t(1)); }); });
}
} }
return ({ const Value t137535[] = {({ const Value t137536[] = {L2_61949, W8_61950}; call(G.many2_1955, undefined, t137536, uint32_t(2)); }), G.flat3_1960}; call(G.far3_1959, undefined, t137535, uint32_t(2)); });
}
// mango 66594
Value w10063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137688[] = {Value(5.0), Value(function(w10064, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137688, uint32_t(2)); });
}
// van 66934
Value w10106(const Call& c) { (void)c;     Value K_62228 = c[0]; Value q2_62229 = c[1]; Value o_62230 = c[2]; 
return ({ const Value t137903 = K_62228; ({ const Value t137904[] = {({ Obj* t137905 = object(6); t137905->put(NM(96), Value(1.0)); t137905->put(NM(150), Value(0.0)); t137905->put(NM(521), Value(0.0)); t137905->put(NM(833), Value(1.0)); t137905->put(NM(519), Value(true)); copyInto(t137905, o_62230); Value{t137905}; }), get(q2_62229, NM(88), SITE(92147)), get(get(K_62228, NM(101), SITE(92148)), NM(344), SITE(92149))}; invoke(t137903, NM(1454), SITE(92150), t137904, uint32_t(3)); }); });
}
// angler 67386
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_62603 = c[0]; Value q2_62604 = c[1]; Value T4_62605 = c[2]; 
Value P14_62606 = ({ const Value t138966[] = {K_62603, q2_62604, T4_62605}; call(G.straight2_1998, undefined, t138966, uint32_t(3)); });
(void)({ const Value t138967[] = {K_62603, q2_62604, made(SHAPE(1643), {TX(1274), Value((num(get(q2_62604, NM(64), SITE(92808))) - 5.0)), Value(5.4), TX(7296)})}; call(G.van_2012, undefined, t138967, uint32_t(3)); });
{ double j_62607 = 0.0;
for (; (j_62607 < 2.0); (j_62607 = (j_62607 + 1.0))) {
{
(void)({ const Value t138969 = K_62603; ({ const Value t138970[] = {({ Value t138971 = get(q2_62604, NM(64), SITE(92809)); add(t138971, Value((j_62607 * 2.4))); }), get(q2_62604, NM(88), SITE(92810)), ({ Obj* t138972 = object(3); copyInto(t138972, ({ const Value t138973 = K_62603; ({ const Value t138974[] = {({ Value t138975 = get(q2_62604, NM(92), SITE(92811)); add(t138975, Value(j_62607)); })}; invoke(t138973, NM(330), SITE(92812), t138974, uint32_t(1)); }); })); t138972->put(NM(125), Value(1.0)); t138972->put(NM(95), TX(647)); Value{t138972}; })}; invoke(t138969, NM(107), SITE(92813), t138970, uint32_t(3)); }); });
(void)({ const Value t138976 = P14_62606; ({ const Value t138977[] = {listed({listed({listed({Value(((j_62607 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_62607 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_62607)))}), listed({Value(((j_62607 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_62607)))})})}), get(T4_62605, NM(205), SITE(92814)), Value(1.0)}; invoke(t138976, NM(213), SITE(92815), t138977, uint32_t(3)); }); });
}
} }
(void)({ const Value t138978 = P14_62606; ({ const Value t138979[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t138980 = T4_62605; ({ const Value t138981[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t138980, NM(143), SITE(92816), t138981, uint32_t(1)); }); })}; invoke(t138978, NM(212), SITE(92817), t138979, uint32_t(5)); }); });
return undefined;
}
// church 67833
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value K_62899 = c[0]; Value i_62900 = c[1]; Value T4_62901 = c[2]; 
if (!truthy(({ const Value t139804[] = {K_62899, i_62900, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t139804, uint32_t(4)); }))) {
return undefined;
}
Value w_62902 = ({ const Value t139805 = T4_62901; ({ const Value t139806[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t139805, NM(206), SITE(93383), t139806, uint32_t(1)); }); }); Value roof4_62903 = ({ const Value t139807 = T4_62901; ({ const Value t139808[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t139807, NM(206), SITE(93384), t139808, uint32_t(1)); }); }); Value P14_62904 = ({ const Value t139809[] = {K_62899, i_62900, T4_62901}; call(G.at5_2018, undefined, t139809, uint32_t(3)); }); Value lit6_62905 = ({ const Value t139810[] = {K_62899, get(i_62900, NM(86), SITE(93385))}; call(G.inside6_2017, undefined, t139810, uint32_t(2)); });
(void)({ const Value t139811 = P14_62904; ({ const Value t139812[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_62902}; invoke(t139811, NM(212), SITE(93386), t139812, uint32_t(5)); }); });
(void)({ const Value t139813 = P14_62904; ({ const Value t139814[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_62903}; invoke(t139813, NM(211), SITE(93387), t139814, uint32_t(2)); }); });
for (Walk t139815(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t139815.next();) { Value x_62906 = t139815.now();
(void)({ const Value t139816 = P14_62904; ({ const Value t139817[] = {listed({listed({x_62906, Value(1.3)}), listed({x_62906, Value(3.0)}), listed({add(x_62906, Value(0.5)), Value(3.7)}), listed({add(x_62906, Value(1.0)), Value(3.0)}), listed({add(x_62906, Value(1.0)), Value(1.3)})}), ({ const Value t139818 = T4_62901; ({ const Value t139819[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t139818, NM(206), SITE(93388), t139819, uint32_t(1)); }); })}; invoke(t139816, NM(211), SITE(93389), t139817, uint32_t(2)); }); });
if (less(lit6_62905, Value(0.02), 1)) { (void)({ const Value t139820 = P14_62904; ({ const Value t139821[] = {listed({listed({x_62906, Value(1.3)}), listed({x_62906, Value(3.0)}), listed({add(x_62906, Value(0.5)), Value(3.7)}), listed({add(x_62906, Value(1.0)), Value(3.0)}), listed({add(x_62906, Value(1.0)), Value(1.3)})}), ({ const Value t139822 = K_62899; ({ const Value t139823[] = {G.WARM9_1987, Value((0.8 * num(lit6_62905)))}; invoke(t139822, NM(198), SITE(93390), t139823, uint32_t(2)); }); }), Value(false)}; invoke(t139820, NM(211), SITE(93391), t139821, uint32_t(3)); }); });
 }
}
(void)({ const Value t139824 = P14_62904; ({ const Value t139825[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_62902}; invoke(t139824, NM(212), SITE(93392), t139825, uint32_t(5)); }); });
(void)({ const Value t139826 = P14_62904; ({ const Value t139827[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_62903}; invoke(t139826, NM(211), SITE(93393), t139827, uint32_t(2)); }); });
(void)({ const Value t139828 = P14_62904; ({ const Value t139829[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_62901, NM(204), SITE(93394)), Value(1.0)}; invoke(t139828, NM(213), SITE(93395), t139829, uint32_t(3)); }); });
(void)({ const Value t139830 = P14_62904; ({ const Value t139831[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t139832 = T4_62901; ({ const Value t139833[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t139832, NM(206), SITE(93396), t139833, uint32_t(1)); }); })}; invoke(t139830, NM(212), SITE(93397), t139831, uint32_t(5)); }); });
(void)({ const Value t139834 = P14_62904; ({ const Value t139835[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t139836 = T4_62901; ({ const Value t139837[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t139836, NM(206), SITE(93398), t139837, uint32_t(1)); }); })}; invoke(t139834, NM(211), SITE(93399), t139835, uint32_t(2)); }); });
(void)({ double t139838 = (num(get(i_62900, NM(64), SITE(93400))) - 12.0); Value t139839 = add(get(i_62900, NM(88), SITE(93401)), Value(2.0)); Value t139840 = get(i_62900, NM(86), SITE(93402)); f2526(K_62899, TX(7517), Value(t139838), t139839, Value(14.0), t139840, get(T4_62901, NM(206), SITE(93403)), undefined, undefined); });
(void)({ const Value t139841[] = {K_62899, ({ const Value t139842[] = {K_62899, get(i_62900, NM(86), SITE(93404)), Value(0.8)}; call(G.day10_1981, undefined, t139842, uint32_t(3)); }), Value(function(w10246, "", 0, {K_62899, i_62900}, 2))}; call(G.show_1983, undefined, t139841, uint32_t(3)); });
return undefined;
}
// oldstation 68168
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value K_63108 = c[0]; Value i_63109 = c[1]; Value T4_63110 = c[2]; 
if (!truthy(({ const Value t140498[] = {K_63108, i_63109, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t140498, uint32_t(4)); }))) {
return undefined;
}
Value P14_63111 = ({ const Value t140499[] = {K_63108, i_63109, T4_63110}; call(G.at5_2018, undefined, t140499, uint32_t(3)); }); Value wall4_63112 = ({ const Value t140500 = T4_63110; ({ const Value t140501[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t140500, NM(206), SITE(93881), t140501, uint32_t(1)); }); }); Value rail2_63113 = ({ const Value t140502 = T4_63110; ({ const Value t140503[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t140502, NM(206), SITE(93882), t140503, uint32_t(1)); }); });
(void)({ const Value t140504 = P14_63111; ({ const Value t140505[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_63112}; invoke(t140504, NM(212), SITE(93883), t140505, uint32_t(5)); }); });
(void)({ const Value t140506 = P14_63111; ({ const Value t140507[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t140508 = T4_63110; ({ const Value t140509[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t140508, NM(206), SITE(93884), t140509, uint32_t(1)); }); })}; invoke(t140506, NM(211), SITE(93885), t140507, uint32_t(2)); }); });
for (Walk t140510(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t140510.next();) { Value a2_63114 = t140510.now();
(void)({ const Value t140511 = P14_63111; ({ const Value t140512[] = {listed({listed({a2_63114, Value(0.8)}), listed({a2_63114, Value(2.3)}), listed({add(a2_63114, Value(0.55)), Value(2.7)}), listed({add(a2_63114, Value(1.1)), Value(2.3)}), listed({add(a2_63114, Value(1.1)), Value(0.8)})}), ({ const Value t140513 = T4_63110; ({ const Value t140514[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t140513, NM(206), SITE(93886), t140514, uint32_t(1)); }); })}; invoke(t140511, NM(211), SITE(93887), t140512, uint32_t(2)); }); });
}
(void)({ const Value t140515 = P14_63111; ({ const Value t140516[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t140517 = T4_63110; ({ const Value t140518[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t140517, NM(206), SITE(93888), t140518, uint32_t(1)); }); })}; invoke(t140515, NM(212), SITE(93889), t140516, uint32_t(5)); }); });
(void)({ const Value t140519 = P14_63111; ({ const Value t140520[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t140521 = K_63108; ({ const Value t140522[] = {({ const Value t140523 = K_63108; ({ const Value t140524[] = {get(i_63109, NM(88), SITE(93890)), ({ const Value t140525 = get(K_63108, NM(154), SITE(93891)); ({ const Value t140526[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t140525, NM(237), SITE(93892), t140526, uint32_t(1)); }); })}; invoke(t140523, NM(256), SITE(93893), t140524, uint32_t(2)); }); })}; invoke(t140521, NM(198), SITE(93894), t140522, uint32_t(1)); }); })}; invoke(t140519, NM(211), SITE(93895), t140520, uint32_t(2)); }); });
(void)({ const Value t140527 = P14_63111; ({ const Value t140528[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_63110, NM(204), SITE(93896)), Value(1.3)}; invoke(t140527, NM(213), SITE(93897), t140528, uint32_t(3)); }); });
(void)({ const Value t140529 = P14_63111; ({ const Value t140530[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t140531 = T4_63110; ({ const Value t140532[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t140531, NM(206), SITE(93898), t140532, uint32_t(1)); }); })}; invoke(t140529, NM(212), SITE(93899), t140530, uint32_t(5)); }); });
(void)({ const Value t140533 = P14_63111; ({ const Value t140534[] = {({ Value t140535 = listed({TX(7528), TX(7529), TX(7530), TX(7531)}); element(t140535, Jmod(num(get(i_63109, NM(86), SITE(93900))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t140536 = K_63108; ({ const Value t140537[] = {G.BLACK9_1988, Value(0.8)}; invoke(t140536, NM(198), SITE(93901), t140537, uint32_t(2)); }); })}; invoke(t140533, NM(60), SITE(93902), t140534, uint32_t(5)); }); });
(void)({ const Value t140538 = P14_63111; ({ const Value t140539[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_63113, Value(Jmax(1.4, (0.14 * num(get(P14_63111, NM(200), SITE(93903))))))}; invoke(t140538, NM(213), SITE(93904), t140539, uint32_t(3)); }); });
(void)({ const Value t140540 = P14_63111; ({ const Value t140541[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_63113, Value(1.4)}; invoke(t140540, NM(213), SITE(93905), t140541, uint32_t(3)); }); });
(void)({ const Value t140542[] = {K_63108, ({ const Value t140543[] = {K_63108, get(i_63109, NM(86), SITE(93906)), Value(0.0)}; call(G.day10_1981, undefined, t140543, uint32_t(3)); }), Value(function(w10275, "", 0, {K_63108, i_63109}, 2))}; call(G.show_1983, undefined, t140542, uint32_t(3)); });
return undefined;
}
// craft 69134
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63452 = c[0]; 
const Value t141518 = S37_63452; needObject(t141518); Value P14_63453 = get(t141518, NM(614), SITE(94516)); Value mat5_63454 = get(t141518, NM(206), SITE(94517)); Value r_63455 = get(t141518, NM(108), SITE(94518));
(void)({ const Value t141519[] = {S37_63452, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5762, undefined, t141519, uint32_t(5)); });
(void)({ const Value t141520 = S37_63452; ({ const Value t141521[] = {Value(function(w10368, "", 0, {S37_63452, P14_63453, mat5_63454}, 2))}; invoke(t141520, NM(1015), SITE(94519), t141521, uint32_t(1)); }); });
(void)({ const Value t141522[] = {S37_63452, Value(0.5)}; call(G.seller_2055, undefined, t141522, uint32_t(2)); });
(void)({ const Value t141523[] = {S37_63452, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2056, undefined, t141523, uint32_t(2)); });
(void)({ r_63455; undefined; });
return undefined;
}
// fern 69715
Value w10444(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142247[] = {Value(5.0), ({ const Value t142248[] = {G.fern_2100}; call(G.mid3_2103, undefined, t142248, uint32_t(1)); })}; call(G.set6_2086, undefined, t142247, uint32_t(2)); });
}
// function 70470
Value w10465(const Call& c) { (void)c;   const Value r_63890 = c.fn->held_()[0];  Value q2_63914 = c[0]; Value e_63915 = c[1]; 
return add(q2_63914, Value((2.0 * (num(({ const Value t142558[] = {add(Value(5.0), e_63915)}; call(r_63890, undefined, t142558, uint32_t(1)); })) - 0.5))));
}
// washing 71471
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_64645 = c[0]; Value q2_64646 = c[1]; Value T4_64647 = c[2]; 
Value P14_64648 = ({ const Value t144825[] = {K_64645, get(T4_64647, NM(0), SITE(96599)), get(T4_64647, NM(33), SITE(96600)), get(T4_64647, NM(200), SITE(96601)), get(T4_64647, NM(205), SITE(96602))}; call(G.pen5_2078, undefined, t144825, uint32_t(5)); });
(void)({ const double t144826 = 0.9; set(get(K_64645, NM(110), SITE(96603)), NM(144), Value(t144826), SITE(96604)); t144826; });
(void)({ const Value t144827[] = {K_64645, P14_64648, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t144828 = T4_64647; ({ const Value t144829[] = {Value(1.0)}; invoke(t144828, NM(108), SITE(96605), t144829, uint32_t(1)); }); }))))), Value(1.9), get(q2_64646, NM(92), SITE(96606)), get(T4_64647, NM(143), SITE(96607))}; call(G.washing_2123, undefined, t144827, uint32_t(7)); });
if (less(({ const Value t144830 = T4_64647; ({ const Value t144831[] = {Value(2.0)}; invoke(t144830, NM(108), SITE(96608), t144831, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t144832 = K_64645; ({ const Value t144833[] = {Value((num(get(q2_64646, NM(64), SITE(96609))) - 3.8)), get(q2_64646, NM(88), SITE(96610)), ({ Obj* t144834 = object(3); copyInto(t144834, ({ const Value t144835 = K_64645; ({ const Value t144836[] = {get(q2_64646, NM(92), SITE(96611))}; invoke(t144835, NM(330), SITE(96612), t144836, uint32_t(1)); }); })); t144834->put(NM(95), TX(615)); t144834->put(NM(96), Value(1.0)); Value{t144834}; })}; invoke(t144832, NM(107), SITE(96613), t144833, uint32_t(3)); }); });
}
return undefined;
}
// function 71912
Value w10557(const Call& c) { (void)c;   const Value g_64808 = c.fn->held_()[0];   
return call(g_64808, undefined, nullptr, uint32_t(0));
}
// pearlfarm 72755
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_64995 = c[0]; Value i_64996 = c[1]; Value T4_64997 = c[2]; 
const Value t145719 = K_64995; needObject(t145719); Value c2_64998 = get(t145719, NM(110), SITE(97204)); const Value t145720 = T4_64997; needObject(t145720); Value r_64999 = get(t145720, NM(108), SITE(97205));
{ double j_65001 = 0.0;
for (; (j_65001 < 5.0); (j_65001 = (j_65001 + 1.0))) {
{
Value z_65002 = ({ Value t145722 = get(i_64996, NM(88), SITE(97206)); add(t145722, Value((j_65001 * 22.0))); }); double m3_65003 = ({ Value t145723 = get(K_64995, NM(166), SITE(97207)); (num(t145723) / num(add(z_65002, get(K_64995, NM(257), SITE(97208))))); }); Value y_65004 = ({ const Value t145724 = K_64995; ({ const Value t145725[] = {Value(0.0), z_65002}; invoke(t145724, NM(269), SITE(97209), t145725, uint32_t(2)); }); }); Value dark4_65005 = Value(array());
{ double e_65006 = (-26.0);
for (; (e_65006 <= 26.0); (e_65006 = (e_65006 + 1.0))) {
{
Value x_65007 = ({ const Value t145727 = K_64995; ({ const Value t145728[] = {({ Value t145730 = ({ Value t145729 = get(i_64996, NM(64), SITE(97210)); add(t145729, Value((e_65006 * 2.9))); }); add(t145730, Value((double(i32(j_65001) & i32(1.0)) * 1.4))); }), z_65002}; invoke(t145727, NM(268), SITE(97211), t145728, uint32_t(2)); }); });
if ((less(x_65007, Value((num(get(get(K_64995, NM(212), SITE(97212)), NM(0), SITE(97213))) - 4.0)), 1) && less(x_65007, add(get(K_64995, NM(272), SITE(97214)), Value(4.0)), 0))) {
(void)({ const Value t145731 = dark4_65005; ({ const Value t145732[] = {listed({x_65007, add(y_65004, Value((0.5 * std::sin(({ double t145734 = ({ double t145733 = (num(get(K_64995, NM(105), SITE(97215))) * 1.1); (t145733 + (e_65006 * 0.7)); }); (t145734 + j_65001); })))))})}; invoke(t145731, NM(5), SITE(97216), t145732, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t145735 = c2_64998; invoke(t145735, NM(141), SITE(97217), nullptr, uint32_t(0)); });
for (Walk t145736(dark4_65005); t145736.next();) { const Value t145737 = listOf(t145736.now()); Value x_65008 = element(t145737, 0.0); Value yy_65009 = element(t145737, 1.0);
{
(void)({ const Value t145738 = c2_64998; ({ const Value t145739[] = {add(add(x_65008, Value((0.42 * m3_65003))), Value(0.5)), yy_65009}; invoke(t145738, NM(148), SITE(97218), t145739, uint32_t(2)); }); });
(void)({ const Value t145740 = c2_64998; ({ const Value t145741[] = {x_65008, yy_65009, Value(((0.42 * m3_65003) + 0.5)), Value(0.0), Value(G.TAU39_2143)}; invoke(t145740, NM(158), SITE(97219), t145741, uint32_t(5)); }); });
}
}
(void)({ const Value t145744 = ({ const Value t145742 = T4_64997; ({ const Value t145743[] = {(truthy(double(i32(j_65001) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t145742, NM(206), SITE(97220), t145743, uint32_t(1)); }); }); set(c2_64998, NM(49), t145744, SITE(97221)); t145744; });
(void)({ const Value t145745 = c2_64998; invoke(t145745, NM(143), SITE(97222), nullptr, uint32_t(0)); });
}
} }
Value P14_65000 = ({ const Value t145746[] = {K_64995, ({ const Value t145747 = K_64995; ({ const Value t145748[] = {({ Value t145750 = get(i_64996, NM(64), SITE(97223)); add(t145750, Value(((num(({ const Value t145749[] = {Value(1.0)}; call(r_64999, undefined, t145749, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_64996, NM(88), SITE(97224))) - 8.0))}; invoke(t145747, NM(268), SITE(97225), t145748, uint32_t(2)); }); }), ({ const Value t145751 = K_64995; ({ const Value t145752[] = {Value(0.0), Value((num(get(i_64996, NM(88), SITE(97226))) - 8.0))}; invoke(t145751, NM(269), SITE(97227), t145752, uint32_t(2)); }); }), Value(({ Value t145754 = get(K_64995, NM(166), SITE(97228)); (num(t145754) / num(({ double t145753 = (num(get(i_64996, NM(88), SITE(97229))) - 8.0); add(Value(t145753), get(K_64995, NM(257), SITE(97230))); }))); })), get(T4_64997, NM(204), SITE(97231))}; call(G.pen5_2078, undefined, t145746, uint32_t(5)); });
(void)({ const double t145755 = 0.9; set(c2_64998, NM(144), Value(t145755), SITE(97232)); t145755; });
(void)({ const Value t145756[] = {K_64995, ({ const Value t145757 = P14_65000; ({ const Value t145758[] = {Value(0.0)}; invoke(t145757, NM(90), SITE(97233), t145758, uint32_t(1)); }); }), ({ const Value t145759 = P14_65000; ({ const Value t145760[] = {Value(0.0)}; invoke(t145759, NM(207), SITE(97234), t145760, uint32_t(1)); }); }), Value((9.0 * num(get(P14_65000, NM(200), SITE(97235))))), Value((1.6 * num(get(P14_65000, NM(200), SITE(97236)))))}; call(G.mirrorOf_2125, undefined, t145756, uint32_t(5)); });
(void)({ const Value t145761 = P14_65000; ({ const Value t145762[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t145763 = T4_64997; ({ const Value t145764[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t145763, NM(206), SITE(97237), t145764, uint32_t(1)); }); })}; invoke(t145761, NM(212), SITE(97238), t145762, uint32_t(5)); }); });
(void)({ const Value t145765 = P14_65000; ({ const Value t145766[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t145767 = T4_64997; ({ const Value t145768[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t145767, NM(206), SITE(97239), t145768, uint32_t(1)); }); })}; invoke(t145765, NM(212), SITE(97240), t145766, uint32_t(5)); }); });
(void)({ const Value t145769 = P14_65000; ({ const Value t145770[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t145771 = T4_64997; ({ const Value t145772[] = {({ Value t145774 = G.TIN2_2116; element(t145774, double(i32((num(({ const Value t145773[] = {Value(2.0)}; call(r_64999, undefined, t145773, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145771, NM(206), SITE(97241), t145772, uint32_t(1)); }); })}; invoke(t145769, NM(211), SITE(97242), t145770, uint32_t(2)); }); });
(void)({ const Value t145775 = P14_65000; ({ const Value t145776[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t145777[] = {K_64995, Value(0.3), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145777, uint32_t(3)); })}; invoke(t145775, NM(212), SITE(97243), t145776, uint32_t(5)); }); });
if ((less(get(P14_65000, NM(200), SITE(97244)), Value(1.6), 1) && less(get(get(K_64995, NM(154), SITE(97245)), NM(189), SITE(97246)), Value(0.6), 0))) {
(void)({ const Value t145778 = K_64995; ({ const Value t145779[] = {add(({ Value t145781 = get(i_64996, NM(64), SITE(97247)); add(t145781, Value(((num(({ const Value t145780[] = {Value(1.0)}; call(r_64999, undefined, t145780, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_64996, NM(88), SITE(97248))) - 8.2)), ({ Obj* t145782 = object(3); copyInto(t145782, ({ const Value t145783 = K_64995; ({ const Value t145784[] = {get(i_64996, NM(86), SITE(97249))}; invoke(t145783, NM(330), SITE(97250), t145784, uint32_t(1)); }); })); t145782->put(NM(95), TX(615)); t145782->put(NM(96), Value(1.0)); Value{t145782}; })}; invoke(t145778, NM(107), SITE(97251), t145779, uint32_t(3)); }); });
}
if (less(get(get(K_64995, NM(154), SITE(97252)), NM(189), SITE(97253)), Value(0.01), 1)) {
(void)({ const Value t145785[] = {K_64995, P14_65000, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2115, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t145785, uint32_t(6)); });
}
return undefined;
}
// function 74484
Value w10726(const Call& c) { (void)c;     Value __66036 = c[0]; Value e_66037 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_66037) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_66037) * 8.0))), Value(2.6)})});
}
// griot 75128
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_66504 = c[0]; Value q2_66505 = c[1]; Value T4_66506 = c[2]; 
Value P14_66507 = ({ const Value t150175[] = {K_66504, get(T4_66506, NM(0), SITE(99866)), get(T4_66506, NM(33), SITE(99867)), get(T4_66506, NM(200), SITE(99868)), get(T4_66506, NM(205), SITE(99869))}; call(G.pen5_2078, undefined, t150175, uint32_t(5)); }); Value f3_66508 = get(T4_66506, NM(143), SITE(99870));
(void)({ const Value t150176 = K_66504; ({ const Value t150177[] = {get(q2_66505, NM(64), SITE(99871)), get(q2_66505, NM(88), SITE(99872)), ({ Obj* t150178 = object(4); copyInto(t150178, ({ const Value t150179 = K_66504; ({ const Value t150180[] = {get(q2_66505, NM(92), SITE(99873))}; invoke(t150179, NM(330), SITE(99874), t150180, uint32_t(1)); }); })); t150178->put(NM(95), TX(856)); t150178->put(NM(517), TX(1034)); t150178->put(NM(96), Value(1.0)); Value{t150178}; })}; invoke(t150176, NM(107), SITE(99875), t150177, uint32_t(3)); }); });
(void)({ const Value t150181 = P14_66507; ({ const Value t150182[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t150183[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_66508, undefined, t150183, uint32_t(1)); })}; invoke(t150181, NM(215), SITE(99876), t150182, uint32_t(4)); }); });
(void)({ const Value t150184 = P14_66507; ({ const Value t150185[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t150186[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_66508, undefined, t150186, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_66506, NM(200), SITE(99877))))))}; invoke(t150184, NM(213), SITE(99878), t150185, uint32_t(3)); }); });
if (less(get(T4_66506, NM(200), SITE(99879)), Value(5.0), 1)) {
(void)({ const Value t150187 = P14_66507; ({ const Value t150188[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t150189 = K_66504; ({ const Value t150190[] = {G.WHITE14_2181, Value(0.7)}; invoke(t150189, NM(198), SITE(99880), t150190, uint32_t(2)); }); }), Value(0.6)}; invoke(t150187, NM(213), SITE(99881), t150188, uint32_t(3)); }); });
}
{ double j_66509 = 0.0;
for (; (j_66509 < 4.0); (j_66509 = (j_66509 + 1.0))) {
(void)({ const Value t150192 = K_66504; ({ const Value t150193[] = {({ Value t150194 = add(get(q2_66505, NM(64), SITE(99882)), Value(1.8)); add(t150194, Value((j_66509 * 0.7))); }), ({ Value t150195 = get(q2_66505, NM(88), SITE(99883)); add(t150195, Value((double(i32(j_66509) & i32(1.0)) * 0.5))); }), ({ Obj* t150196 = object(4); copyInto(t150196, ({ const Value t150197 = K_66504; ({ const Value t150198[] = {({ Value t150199 = add(get(q2_66505, NM(92), SITE(99884)), Value(3.0)); add(t150199, Value(j_66509)); })}; invoke(t150197, NM(330), SITE(99885), t150198, uint32_t(1)); }); })); t150196->put(NM(117), Value((0.62 + (0.1 * Jmod(j_66509, 3.0))))); t150196->put(NM(96), Value((-1.0))); t150196->put(NM(95), ((std::sin(({ double t150200 = (num(get(K_66504, NM(105), SITE(99886))) * 3.0); (t150200 + j_66509); })) > 0.2) ? TX(949) : TX(51))); Value{t150196}; })}; invoke(t150192, NM(107), SITE(99887), t150193, uint32_t(3)); }); });
} }
return undefined;
}
// function 75172
Value w10798(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66535 = num(c.fn->held_()[0]); const Value q2_66533 = c.fn->held_()[1]; const double dir_66536 = num(c.fn->held_()[2]); const Value u_66538 = c.fn->held_()[3]; const Value K_66532 = c.fn->held_()[4]; const Value T4_66534 = c.fn->held_()[5]; const bool run9_66537 = truthy(c.fn->held_()[6]); const Value f3_66540 = c.fn->held_()[7];   
{ double j_66541 = 0.0;
for (; (j_66541 < n3_66535); (j_66541 = (j_66541 + 1.0))) {
{
Value X_66542 = ({ Value t150280 = get(q2_66533, NM(64), SITE(99954)); add(t150280, Value((dir_66536 * (num(u_66538) - (j_66541 * 3.3))))); }); const Value t150282 = listOf(({ const Value t150281[] = {K_66532, X_66542, get(q2_66533, NM(88), SITE(99955))}; call(G.foot4_2120, undefined, t150281, uint32_t(3)); })); Value x_66543 = element(t150282, 0.0); Value y_66544 = element(t150282, 1.0); Value m3_66545 = element(t150282, 2.0); Value P14_66546 = ({ const Value t150283[] = {K_66532, x_66543, y_66544, m3_66545, get(T4_66534, NM(205), SITE(99956)), Value(dir_66536)}; call(G.pen5_2078, undefined, t150283, uint32_t(6)); }); double b_66547 = (run9_66537 ? (0.03 * std::sin(({ double t150284 = (num(u_66538) * 3.0); (t150284 + j_66541); }))) : 0.0); Value w_66548 = ({ Value t150286 = G.WOOL_2213; element(t150286, Jmod(double(i32(num(({ Value t150285 = get(q2_66533, NM(92), SITE(99957)); add(t150285, Value(j_66541)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t150287 = K_66532; ({ const Value t150288[] = {TX(967), X_66542, get(q2_66533, NM(88), SITE(99958)), made(SHAPE(1707), {Value(dir_66536), (run9_66537 ? Value(({ double t150289 = (num(u_66538) * 1.5); (t150289 + j_66541); })) : ({ 0.0; undefined; })), Value((run9_66537 ? 0.0 : (0.7 * double(i32(j_66541) & i32(1.0))))), ({ Value t150290 = get(K_66532, NM(105), SITE(99959)); add(t150290, Value(j_66541)); }), ({ Value t150292 = listed({TX(7612), TX(6150), TX(7613), TX(6958)}); element(t150292, Jmod(double(i32(num(({ Value t150291 = get(q2_66533, NM(92), SITE(99960)); add(t150291, Value(j_66541)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t150287, NM(926), SITE(99961), t150288, uint32_t(4)); }); });
(void)({ const Value t150293 = P14_66546; ({ const Value t150294[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_66547))}), listed({Value(0.26), Value((1.12 + b_66547))}), listed({Value(0.18), Value((0.74 + b_66547))})})}), ({ const Value t150295[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_66540, undefined, t150295, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_66545))))}; invoke(t150293, NM(213), SITE(99962), t150294, uint32_t(3)); }); });
(void)({ const Value t150296 = P14_66546; ({ const Value t150297[] = {Value(0.02), Value((2.12 + b_66547)), Value(0.13), ({ const Value t150298[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_66540, undefined, t150298, uint32_t(1)); })}; invoke(t150296, NM(215), SITE(99963), t150297, uint32_t(4)); }); });
(void)({ const Value t150299 = P14_66546; ({ const Value t150300[] = {listed({listed({Value((-0.4)), Value((1.04 + b_66547))}), listed({Value((-0.26)), Value((1.92 + b_66547))}), listed({Value(0.02), Value((2.02 + b_66547))}), listed({Value(0.24), Value((1.88 + b_66547))}), listed({Value(0.36), Value((1.1 + b_66547))})}), ({ const Value t150301[] = {w_66548}; call(f3_66540, undefined, t150301, uint32_t(1)); })}; invoke(t150299, NM(211), SITE(99964), t150300, uint32_t(2)); }); });
if (less(m3_66545, Value(4.0), 1)) {
(void)({ const Value t150302 = P14_66546; ({ const Value t150303[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_66547))}), listed({Value(0.34), Value((1.24 + b_66547))})}), listed({listed({Value((-0.36)), Value((1.36 + b_66547))}), listed({Value(0.32), Value((1.4 + b_66547))})})}), ({ const Value t150304[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_66540, undefined, t150304, uint32_t(1)); }), Value(1.0)}; invoke(t150302, NM(213), SITE(99965), t150303, uint32_t(3)); }); });
}
(void)({ const Value t150305[] = {K_66532, P14_66546, Value(0.03), Value((2.18 + b_66547))}; call(G.strawhat_2212, undefined, t150305, uint32_t(4)); });
}
} }
return undefined;
}
// rainNorth 75285
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value d_66691 = c[0]; 
return Value(({ Value t150497 = ({ const Value t150495[] = {d_66691, Value(175.0), Value(215.0)}; call(G.ease_28, undefined, t150495, uint32_t(3)); }); (num(t150497) * (1.0 - num(({ const Value t150496[] = {d_66691, Value(262.0), Value(310.0)}; call(G.ease_28, undefined, t150496, uint32_t(3)); })))); }));
}
// species 77187
Value w10966(const Call& c) { (void)c;     Value r_67093 = c[0]; 
return (less(r_67093, Value(0.44), 0) ? listed({TX(7034), Value(8.0), Value(15.0)}) : (less(r_67093, Value(0.56), 0) ? listed({TX(7671), Value(7.0), Value(12.0)}) : (less(r_67093, Value(0.8), 0) ? listed({TX(1026), Value(2.6), Value(4.8)}) : listed({TX(7673), Value(7.0), Value(13.0)}))));
}
// P04 80298
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_68449 = c[0]; Value T4_68450 = c[1]; Value t155385 = c[2]; if (t155385.undef()) t155385 = Value(1.0); Value dir_68451 = t155385; 
(void)({ const double t155386 = 0.9; set(get(K_68449, NM(110), SITE(102995)), NM(144), Value(t155386), SITE(102996)); t155386; });
return ({ const Value t155387[] = {K_68449, get(T4_68450, NM(90), SITE(102997)), add(get(T4_68450, NM(33), SITE(102998)), Value(1.0)), get(T4_68450, NM(200), SITE(102999)), get(T4_68450, NM(204), SITE(103000)), dir_68451}; call(G.pen5_2078, undefined, t155387, uint32_t(6)); });
}
// folkAt 80320
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_68470 = c[0]; Value P14_68471 = c[1]; Value X_68472 = c[2]; Value z_68473 = c[3]; Value o_68474 = c[4]; 
const Value t155417 = K_68470; needObject(t155417); Value c2_68475 = get(t155417, NM(110), SITE(103032));
(void)({ const Value t155418 = c2_68475; invoke(t155418, NM(54), SITE(103033), nullptr, uint32_t(0)); });
(void)({ const Value t155419 = c2_68475; ({ const Value t155420[] = {Value(0.0), Value(({ Value t155424 = ({ const Value t155421 = P14_68471; ({ const Value t155422[] = {Value(0.0)}; invoke(t155421, NM(207), SITE(103034), t155422, uint32_t(1)); }); }); (num(t155424) - num(element(({ const Value t155423[] = {K_68470, X_68472, z_68473}; call(G.foot4_2120, undefined, t155423, uint32_t(3)); }), 1.0))); }))}; invoke(t155419, NM(165), SITE(103035), t155420, uint32_t(2)); }); });
(void)({ const Value t155425 = K_68470; ({ const Value t155426[] = {X_68472, z_68473, o_68474}; invoke(t155425, NM(107), SITE(103036), t155426, uint32_t(3)); }); });
(void)({ const Value t155427 = c2_68475; invoke(t155427, NM(61), SITE(103037), nullptr, uint32_t(0)); });
return undefined;
}
// function 81118
Value w11232(const Call& c) { (void)c;   const double X_68727 = num(c.fn->held_()[0]);  Value __68737 = c[0]; Value e_68738 = c[1]; 
return listed({listed({Value((X_68727 - 0.9)), Value((num(e_68738) * 3.0))}), listed({Value((X_68727 + 0.9)), Value(((num(e_68738) * 3.0) + 3.0))})});
}
// function 81643
Value w11281(const Call& c) { (void)c;   const double x02_69094 = num(c.fn->held_()[0]);  Value __69101 = c[0]; Value e_69102 = c[1]; 
return Value((num(add(Value(std::ceil((x02_69094 / 42.0))), e_69102)) * 42.0));
}
// canetrain 81790
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value K_69213 = c[0]; Value i_69214 = c[1]; Value T4_69215 = c[2]; 
Value P14_69216 = ({ const Value t157612[] = {K_69213, T4_69215}; call(G.P04_2379, undefined, t157612, uint32_t(2)); }); const Value t157613 = T4_69215; needObject(t157613); Value mat5_69217 = get(t157613, NM(206), SITE(104164)); Value r_69218 = get(t157613, NM(108), SITE(104165)); double E2_69219 = 260.0; double y_69220 = 1.5;
(void)({ const Value t157614 = P14_69216; ({ const Value t157615[] = {listed({listed({Value((-E2_69219)), Value(0.0)}), listed({Value(((-E2_69219) + 3.0)), Value((y_69220 - 0.3))}), listed({Value((E2_69219 - 3.0)), Value((y_69220 - 0.3))}), listed({Value(E2_69219), Value(0.0)})}), ({ const Value t157616[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_69217, undefined, t157616, uint32_t(1)); }), Value(false)}; invoke(t157614, NM(211), SITE(104166), t157615, uint32_t(3)); }); });
(void)({ const Value t157617 = P14_69216; ({ const Value t157618[] = {listed({listed({listed({Value(((-E2_69219) + 3.0)), Value((y_69220 - 0.1))}), listed({Value((E2_69219 - 3.0)), Value((y_69220 - 0.1))})})}), ({ const Value t157619[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_69217, undefined, t157619, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_69216, NM(200), SITE(104167))))))}; invoke(t157617, NM(213), SITE(104168), t157618, uint32_t(3)); }); });
double u_69221 = (58.0 + (88.0 * std::sin((num(({ Value t157621 = get(K_69213, NM(105), SITE(104169)); add(t157621, Value((num(({ const Value t157620[] = {Value(1.0)}; call(r_69218, undefined, t157620, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_69226 = 0.0;
for (; (e_69226 < 8.0); (e_69226 = (e_69226 + 1.0))) {
{
double a2_69227 = ((u_69221 - 15.0) - (e_69226 * 11.4));
(void)({ const Value t157623 = P14_69216; ({ const Value t157624[] = {Value((a2_69227 - 5.2)), Value((y_69220 + 0.8)), Value(10.4), Value(0.3), ({ const Value t157625[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_69217, undefined, t157625, uint32_t(1)); })}; invoke(t157623, NM(212), SITE(104170), t157624, uint32_t(5)); }); });
(void)({ const Value t157626 = P14_69216; ({ const Value t157627[] = {listed({listed({Value((a2_69227 - 5.1)), Value((y_69220 + 1.1))}), listed({Value((a2_69227 - 5.0)), Value((y_69220 + 3.6))}), listed({Value((a2_69227 - 2.0)), Value((y_69220 + 4.2))}), listed({Value((a2_69227 + 2.0)), Value((y_69220 + 4.0))}), listed({Value((a2_69227 + 5.0)), Value((y_69220 + 3.6))}), listed({Value((a2_69227 + 5.1)), Value((y_69220 + 1.1))})}), ({ const Value t157628[] = {(less(({ const Value t157629[] = {K_69213}; call(G.season2_2383, undefined, t157629, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_69217, undefined, t157628, uint32_t(1)); })}; invoke(t157626, NM(211), SITE(104171), t157627, uint32_t(2)); }); });
(void)({ const Value t157630 = P14_69216; ({ const Value t157631[] = {({ Arr* t157632 = array(3); spread(t157632, ({ const Value t157633[] = {P14_69216, Value((a2_69227 - 5.1)), Value((a2_69227 + 5.1)), Value(7.0), Value((y_69220 + 1.1)), Value((y_69220 + 3.7))}; call(G.rows__2419, undefined, t157633, uint32_t(6)); })); t157632->push(listed({listed({Value((a2_69227 - 5.1)), Value((y_69220 + 3.7))}), listed({Value((a2_69227 + 5.1)), Value((y_69220 + 3.7))})})); t157632->push(listed({listed({Value((a2_69227 - 5.1)), Value((y_69220 + 2.4))}), listed({Value((a2_69227 + 5.1)), Value((y_69220 + 2.4))})})); Value{t157632}; }), ({ const Value t157634[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_69217, undefined, t157634, uint32_t(1)); }), Value(1.1)}; invoke(t157630, NM(213), SITE(104172), t157631, uint32_t(3)); }); });
for (Walk t157635(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t157635.next();) { Value x_69228 = t157635.now();
(void)f11297(add(Value(a2_69227), x_69228), MISSING, P14_69216, y_69220, mat5_69217);
}
}
} }
Value q2_69223 = ({ const Value t157636[] = {({ Value t157637 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t157637, Jmod(num(get(i_69214, NM(86), SITE(104173))), 3.0)); })}; call(mat5_69217, undefined, t157636, uint32_t(1)); });
(void)({ const Value t157638 = P14_69216; ({ const Value t157639[] = {Value((u_69221 - 8.4)), Value((y_69220 + 0.8)), Value(17.0), Value(0.5), ({ const Value t157640[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_69217, undefined, t157640, uint32_t(1)); })}; invoke(t157638, NM(212), SITE(104174), t157639, uint32_t(5)); }); });
(void)({ const Value t157641 = P14_69216; ({ const Value t157642[] = {Value((u_69221 - 8.0)), Value((y_69220 + 1.3)), Value(10.6), Value(2.4), q2_69223}; invoke(t157641, NM(212), SITE(104175), t157642, uint32_t(5)); }); });
(void)({ const Value t157643 = P14_69216; ({ const Value t157644[] = {Value((u_69221 + 2.6)), Value((y_69220 + 1.3)), Value(3.0), Value(3.4), q2_69223}; invoke(t157643, NM(212), SITE(104176), t157644, uint32_t(5)); }); });
(void)({ const Value t157645 = P14_69216; ({ const Value t157646[] = {Value((u_69221 + 5.6)), Value((y_69220 + 1.3)), Value(2.8), Value(1.9), q2_69223}; invoke(t157645, NM(212), SITE(104177), t157646, uint32_t(5)); }); });
(void)({ const Value t157647 = P14_69216; ({ const Value t157648[] = {Value((u_69221 + 3.0)), Value((y_69220 + 3.0)), Value(2.2), Value(1.2), ({ const Value t157649[] = {K_69213, Value(0.4)}; call(G.pane3_2077, undefined, t157649, uint32_t(2)); })}; invoke(t157647, NM(212), SITE(104178), t157648, uint32_t(5)); }); });
(void)({ const Value t157650 = P14_69216; ({ const Value t157651[] = {Value((u_69221 - 8.0)), Value((y_69220 + 2.2)), Value(10.6), Value(0.5), ({ const Value t157652[] = {G.CREAM3_2378}; call(mat5_69217, undefined, t157652, uint32_t(1)); }), Value(false)}; invoke(t157650, NM(212), SITE(104179), t157651, uint32_t(6)); }); });
for (Walk t157653(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t157653.next();) { Value x_69229 = t157653.now();
(void)f11297(add(Value(u_69221), x_69229), 0.5, P14_69216, y_69220, mat5_69217);
}
(void)({ const Value t157654[] = {K_69213, P14_69216, listed({listed({Value((u_69221 + 8.6)), Value((y_69220 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157654, uint32_t(6)); });
{ double e_69230 = 0.0;
for (; (e_69230 < 3.0); (e_69230 = (e_69230 + 1.0))) {
{
Value v_69231 = ({ Value t157656 = get(K_69213, NM(105), SITE(104180)); f47(t157656, 0.6, e_69230, Value(3.0), undefined); });
(void)({ Value t157662 = get(K_69213, NM(110), SITE(104181)); Value t157663 = ({ const Value t157657 = P14_69216; ({ const Value t157658[] = {Value(((u_69221 - 2.0) - (num(v_69231) * 5.0)))}; invoke(t157657, NM(90), SITE(104182), t157658, uint32_t(1)); }); }); Value t157664 = ({ const Value t157659 = P14_69216; ({ const Value t157660[] = {Value(((y_69220 + 4.2) + (num(v_69231) * 2.0)))}; invoke(t157659, NM(207), SITE(104183), t157660, uint32_t(1)); }); }); double t157665 = ({ Value t157661 = add(Value(0.4), v_69231); (num(t157661) * num(get(P14_69216, NM(200), SITE(104184)))); }); Value t157666 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t157667 = (0.2 * (1.0 - num(v_69231))); f55(t157662, t157663, t157664, t157665, t157666, Value(t157667), Value(e_69230)); });
}
} }
return undefined;
}
// city 82520
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value X_69682 = c[0]; Value z_69683 = c[1]; Value base9_69684 = c[2]; Value k_69685 = c[3]; Value sd_69686 = c[4]; 
Value shore5_69687 = add(({ const Value t159095[] = {sd_69686, X_69682}; call(G.SHORE_2083, undefined, t159095, uint32_t(2)); }), Value(10.0)); Value n3_69688 = ({ const Value t159096[] = {sd_69686, k_69685, Value((num(X_69682) / 60.0))}; call(G.noise_30, undefined, t159096, uint32_t(3)); });
if (less(z_69683, shore5_69687, 0)) {
return ({ Value t159101 = ({ const Value t159097[] = {Value((num(base9_69684) - 0.06)), ({ const Value t159098[] = {Value(Jmax(2.0, (num(base9_69684) - 2.6))), Value(0.9), ({ const Value t159099[] = {z_69683, Value(80.0), shore5_69687}; call(G.ease_28, undefined, t159099, uint32_t(3)); })}; call(G.mix_26, undefined, t159098, uint32_t(3)); }), ({ const Value t159100[] = {z_69683, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t159100, uint32_t(3)); })}; call(G.mix_26, undefined, t159097, uint32_t(3)); }); add(t159101, Value((less(z_69683, Value(76.0), 1) ? (0.2 * num(n3_69688)) : 0.0))); });
}
return Value((-8.0));
}
// function 82831
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value e_69846 = c[0]; 
return ({ const Value t159426 = ({ const Value t159425[] = {e_69846}; call(G.night6_2455, undefined, t159425, uint32_t(1)); }); !truthy(t159426) ? t159426 : Value(less(get(get(e_69846, NM(102), SITE(105162)), NM(83), SITE(105163)), Value(0.05), 0)); });
}
// function 84052
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70004 = c[0]; const Value t159618 = c[1]; needObject(t159618); Value put5_70005 = get(t159618, NM(427), SITE(105359)); Value seed2_70006 = get(t159618, NM(86), SITE(105360)); 
Value q2_70007 = ({ const Value t159619[] = {seed2_70006, Value(7004.0), get(c2_70004, NM(1), SITE(105361))}; call(G.hash_29, undefined, t159619, uint32_t(3)); }); Value what_70008 = (less(q2_70007, get(G.RARE_2499, NM(2039), SITE(105364)), 0) ? TX(7970) : (less(q2_70007, ({ Value t159620 = get(G.RARE_2499, NM(2039), SITE(105362)); add(t159620, get(G.RARE_2499, NM(2865), SITE(105363))); }), 0) ? TX(77) : TX(26)));
if (truthy(({ const Value t159621 = what_70008; !truthy(t159621) ? t159621 : Value(less(get(c2_70004, NM(154), SITE(105365)), Value(6000.0), 1)); }))) {
(void)({ const Value t159622[] = {TX(165), Value(({ Value t159625 = get(c2_70004, NM(154), SITE(105366)); (num(t159625) * num(({ const Value t159623[] = {Value(0.34), Value(0.66), ({ const Value t159624[] = {seed2_70006, Value(7005.0), get(c2_70004, NM(1), SITE(105367))}; call(G.hash_29, undefined, t159624, uint32_t(3)); })}; call(G.mix_26, undefined, t159623, uint32_t(3)); }))); })), made(SHAPE(1742), {what_70008, Value(Jround(num((equal(what_70008, TX(7970)) ? ({ const Value t159626[] = {Value(300.0), Value(400.0), ({ const Value t159627[] = {seed2_70006, Value(7006.0), get(c2_70004, NM(1), SITE(105368))}; call(G.hash_29, undefined, t159627, uint32_t(3)); })}; call(G.mix_26, undefined, t159626, uint32_t(3)); }) : ({ const Value t159628[] = {Value(900.0), Value(1300.0), ({ const Value t159629[] = {seed2_70006, Value(7006.0), get(c2_70004, NM(1), SITE(105369))}; call(G.hash_29, undefined, t159629, uint32_t(3)); })}; call(G.mix_26, undefined, t159628, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t159630[] = {seed2_70006, Value(7007.0), get(c2_70004, NM(1), SITE(105370))}; call(G.hash_29, undefined, t159630, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_70005, undefined, t159622, uint32_t(3)); });
}
if ((equal(what_70008, TX(77)) && less(({ const Value t159631[] = {seed2_70006, Value(7008.0), get(c2_70004, NM(1), SITE(105371))}; call(G.hash_29, undefined, t159631, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t159632[] = {TX(165), ({ Value t159636 = add(get(({ const Value t159633 = get(c2_70004, NM(419), SITE(105372)); ({ const Value t159634[] = {Value((-1.0))}; invoke(t159633, NM(6), SITE(105373), t159634, uint32_t(1)); }); }), NM(0), SITE(105374)), Value(150.0)); add(t159636, Value((200.0 * num(({ const Value t159635[] = {seed2_70006, Value(7009.0), get(c2_70004, NM(1), SITE(105375))}; call(G.hash_29, undefined, t159635, uint32_t(3)); }))))); }), made(SHAPE(1742), {TX(7971), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t159637[] = {seed2_70006, Value(7007.0), get(c2_70004, NM(1), SITE(105376))}; call(G.hash_29, undefined, t159637, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_70005, undefined, t159632, uint32_t(3)); });
}
return undefined;
}
// standing 88306
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_71224 = c[0]; Value X_71225 = c[1]; Value z_71226 = c[2]; Value o_71227 = c[3]; 
return ({ const Value t162133[] = {K_71224, X_71225, z_71226, o_71227}; call(G.who_2746, undefined, t162133, uint32_t(4)); });
}
// surveyor 88614
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_71403 = c[0]; Value q2_71404 = c[1]; Value T4_71405 = c[2]; 
Value P14_71406 = ({ const Value t162716[] = {K_71403, T4_71405}; call(G.small7_2737, undefined, t162716, uint32_t(2)); });
(void)({ const Value t162717 = P14_71406; ({ const Value t162718[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t162717, NM(213), SITE(107109), t162718, uint32_t(3)); }); });
(void)({ const Value t162719 = P14_71406; ({ const Value t162720[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t162721 = T4_71405; ({ const Value t162722[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t162721, NM(143), SITE(107110), t162722, uint32_t(1)); }); })}; invoke(t162719, NM(212), SITE(107111), t162720, uint32_t(5)); }); });
(void)({ const Value t162723[] = {K_71403, Value((num(get(q2_71404, NM(64), SITE(107112))) - 0.9)), get(q2_71404, NM(88), SITE(107113)), made(SHAPE(1783), {Value(1.0), TX(615), ({ Value t162724 = G.HUE_2745; element(t162724, double(i32(num(get(q2_71404, NM(92), SITE(107114)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162723, uint32_t(4)); });
(void)({ const Value t162725[] = {K_71403, add(get(q2_71404, NM(64), SITE(107115)), Value(13.0)), get(q2_71404, NM(88), SITE(107116)), made(SHAPE(1784), {Value((-1.0)), ({ Value t162726 = G.HUE_2745; element(t162726, double(i32(num(add(get(q2_71404, NM(92), SITE(107117)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162725, uint32_t(4)); });
(void)({ const Value t162727 = P14_71406; ({ const Value t162728[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t162729 = T4_71405; ({ const Value t162730[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t162729, NM(143), SITE(107118), t162730, uint32_t(1)); }); }), Value(1.6)}; invoke(t162727, NM(213), SITE(107119), t162728, uint32_t(3)); }); });
return undefined;
}
// cablelayer 88623
Value w11810(const Call& c) { Globals& G = *now_; (void)c;     Value K_71407 = c[0]; Value q2_71408 = c[1]; Value T4_71409 = c[2]; 
Value P14_71410 = ({ const Value t162731[] = {K_71407, T4_71409}; call(G.small7_2737, undefined, t162731, uint32_t(2)); }); Value f3_71411 = get(T4_71409, NM(143), SITE(107120));
(void)({ const Value t162732 = T4_71409; ({ const Value t162733[] = {get(T4_71409, NM(0), SITE(107121)), get(T4_71409, NM(33), SITE(107122)), Value(2.0)}; invoke(t162732, NM(289), SITE(107123), t162733, uint32_t(3)); }); });
(void)({ const Value t162734 = P14_71410; ({ const Value t162735[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t162734, NM(213), SITE(107124), t162735, uint32_t(3)); }); });
(void)({ const Value t162736 = P14_71410; ({ const Value t162737[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t162738[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_71411, undefined, t162738, uint32_t(1)); }), Value(true)}; invoke(t162736, NM(215), SITE(107125), t162737, uint32_t(5)); }); });
(void)({ const Value t162739 = P14_71410; ({ const Value t162740[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t162741[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_71411, undefined, t162741, uint32_t(1)); }), Value(true)}; invoke(t162739, NM(215), SITE(107126), t162740, uint32_t(5)); }); });
(void)({ const Value t162742 = P14_71410; ({ const Value t162743[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t162742, NM(213), SITE(107127), t162743, uint32_t(3)); }); });
(void)({ const Value t162744[] = {K_71407, Value(({ double t162746 = (num(get(q2_71408, NM(64), SITE(107128))) - 3.4); (t162746 - (0.8 * std::sin(num(({ double t162745 = (num(get(K_71407, NM(105), SITE(107129))) * 0.2); add(Value(t162745), get(q2_71408, NM(92), SITE(107130))); }))))); })), get(q2_71408, NM(88), SITE(107131)), made(SHAPE(1783), {Value((-1.0)), TX(615), ({ Value t162747 = G.HUE_2745; element(t162747, double(i32(num(get(q2_71408, NM(92), SITE(107132)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162744, uint32_t(4)); });
(void)({ const Value t162748[] = {K_71407, add(get(q2_71408, NM(64), SITE(107133)), Value(2.2)), get(q2_71408, NM(88), SITE(107134)), made(SHAPE(1784), {Value((-1.0)), element(G.HUE_2745, 2.0)})}; call(G.who_2746, undefined, t162748, uint32_t(4)); });
return undefined;
}
// open 88824
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_71475 = c[0]; Value i_71476 = c[1]; Value B12_71477 = c[2]; Value T4_71478 = c[3]; Value P14_71479 = c[4]; Value mat5_71480 = c[5]; 
const Value t162902 = K_71475; needObject(t162902); Value L2_71481 = get(t162902, NM(154), SITE(107218)); Value sd_71482 = ({ const Value t162903 = get(i_71476, NM(86), SITE(107219)); truthy(t162903) ? t162903 : Value(1.0); }); bool dome3_71483 = less(({ const Value t162904[] = {sd_71482, Value(8811.0)}; call(G.hash_29, undefined, t162904, uint32_t(2)); }), Value(0.5), 0); Value hull6_71484 = ({ const Value t162905[] = {i_71476, G.HULL3_2698, Value(1.0)}; call(G.pickOf_2702, undefined, t162905, uint32_t(3)); });
(void)({ const Value t162906 = P14_71479; ({ const Value t162907[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t162908[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_71480, undefined, t162908, uint32_t(1)); })}; invoke(t162906, NM(461), SITE(107220), t162907, uint32_t(2)); }); });
(void)({ const Value t162909 = P14_71479; ({ const Value t162910[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t162909, NM(213), SITE(107221), t162910, uint32_t(3)); }); });
if (dome3_71483) {
{
(void)({ const Value t162911 = get(K_71475, NM(110), SITE(107222)); invoke(t162911, NM(54), SITE(107223), nullptr, uint32_t(0)); });
(void)({ const Value t162912 = get(K_71475, NM(110), SITE(107224)); invoke(t162912, NM(141), SITE(107225), nullptr, uint32_t(0)); });
(void)({ const Value t162913 = get(K_71475, NM(110), SITE(107226)); ({ const Value t162914[] = {({ const Value t162915 = P14_71479; ({ const Value t162916[] = {Value((-30.0))}; invoke(t162915, NM(90), SITE(107227), t162916, uint32_t(1)); }); }), ({ const Value t162917 = P14_71479; ({ const Value t162918[] = {Value(30.0)}; invoke(t162917, NM(207), SITE(107228), t162918, uint32_t(1)); }); }), Value((60.0 * num(get(P14_71479, NM(200), SITE(107229))))), Value(({ Value t162923 = ({ const Value t162919 = P14_71479; ({ const Value t162920[] = {Value(6.5)}; invoke(t162919, NM(207), SITE(107230), t162920, uint32_t(1)); }); }); (num(t162923) - num(({ const Value t162921 = P14_71479; ({ const Value t162922[] = {Value(30.0)}; invoke(t162921, NM(207), SITE(107231), t162922, uint32_t(1)); }); }))); }))}; invoke(t162913, NM(235), SITE(107232), t162914, uint32_t(4)); }); });
(void)({ const Value t162924 = get(K_71475, NM(110), SITE(107233)); invoke(t162924, NM(262), SITE(107234), nullptr, uint32_t(0)); });
(void)({ const Value t162925 = get(K_71475, NM(110), SITE(107235)); ({ const Value t162926[] = {Value(0.0), Value(((-5.2) * num(get(P14_71479, NM(200), SITE(107236)))))}; invoke(t162925, NM(165), SITE(107237), t162926, uint32_t(2)); }); });
(void)f3256(K_71475, P14_71479, Value((-2.4)), Value(4.6), made(SHAPE(514), {mat5_71480, sd_71482, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t162927 = get(K_71475, NM(110), SITE(107238)); invoke(t162927, NM(61), SITE(107239), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t162928 = P14_71479; ({ const Value t162929[] = {f3262(P14_71479, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t162928, NM(213), SITE(107240), t162929, uint32_t(3)); }); });
(void)f3260(K_71475, P14_71479, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t162930[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_71480, undefined, t162930, uint32_t(1)); }), undefined);
(void)({ const Value t162931 = P14_71479; ({ const Value t162932[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t162933[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_71480, undefined, t162933, uint32_t(1)); })}; invoke(t162931, NM(212), SITE(107241), t162932, uint32_t(5)); }); });
(void)({ const Value t162934 = P14_71479; ({ const Value t162935[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t162934, NM(213), SITE(107242), t162935, uint32_t(1)); }); });
}
}
(void)({ const Value t162936 = P14_71479; ({ const Value t162937[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t162938[] = {hull6_71484}; call(mat5_71480, undefined, t162938, uint32_t(1)); })}; invoke(t162936, NM(461), SITE(107243), t162937, uint32_t(2)); }); });
for (Walk t162939(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t162939.next();) { Value x_71485 = t162939.now();
(void)({ const Value t162940 = P14_71479; ({ const Value t162941[] = {x_71485, Value(0.0), Value(0.3), Value(((less(x_71485, Value((-9.0)), 1) && less(x_71485, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t162942[] = {({ const Value t162943 = hull6_71484; ({ const Value t162944[] = {Value(function(w11823, "", 1, {}, 2))}; invoke(t162943, NM(41), SITE(107244), t162944, uint32_t(1)); }); })}; call(mat5_71480, undefined, t162942, uint32_t(1)); })}; invoke(t162940, NM(212), SITE(107245), t162941, uint32_t(5)); }); });
}
(void)({ const Value t162945 = P14_71479; ({ const Value t162946[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t162945, NM(213), SITE(107246), t162946, uint32_t(3)); }); });
(void)({ const Value t162947 = P14_71479; ({ const Value t162948[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t162949[] = {get(T4_71478, NM(846), SITE(107247))}; call(mat5_71480, undefined, t162949, uint32_t(1)); })}; invoke(t162947, NM(212), SITE(107248), t162948, uint32_t(5)); }); });
(void)({ const Value t162950 = P14_71479; ({ const Value t162951[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t162952[] = {get(T4_71478, NM(846), SITE(107249))}; call(mat5_71480, undefined, t162952, uint32_t(1)); })}; invoke(t162950, NM(212), SITE(107250), t162951, uint32_t(5)); }); });
(void)({ const Value t162953 = T4_71478; ({ const Value t162954[] = {B12_71477}; invoke(t162953, NM(398), SITE(107251), t162954, uint32_t(1)); }); });
(void)({ const Value t162955 = P14_71479; ({ const Value t162956[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t162957[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71480, undefined, t162957, uint32_t(1)); })}; invoke(t162955, NM(212), SITE(107252), t162956, uint32_t(5)); }); });
(void)({ const Value t162958 = P14_71479; ({ const Value t162959[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t162960[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71480, undefined, t162960, uint32_t(1)); })}; invoke(t162958, NM(212), SITE(107253), t162959, uint32_t(5)); }); });
(void)({ const Value t162961 = P14_71479; ({ const Value t162962[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t162963[] = {get(T4_71478, NM(846), SITE(107254))}; call(mat5_71480, undefined, t162963, uint32_t(1)); })}; invoke(t162961, NM(461), SITE(107255), t162962, uint32_t(2)); }); });
(void)({ const Value t162964 = P14_71479; ({ const Value t162965[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t162966[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_71480, undefined, t162966, uint32_t(1)); }), Value(2.0)}; invoke(t162964, NM(213), SITE(107256), t162965, uint32_t(3)); }); });
{
Value R3_71487 = ({ Value t162968; t162968 = ({ const Value t162969 = get(T4_71478, NM(768), SITE(107257)); if (t162969.none()) goto L162967; get(t162969, NM(398), SITE(107258)); }); L162967: t162968; }); Value busy3_71488 = ({ const Value t162974 = R3_71487; !truthy(t162974) ? t162974 : ({ const Value t162973 = ({ Value t162971; t162971 = ({ const Value t162972 = get(R3_71487, NM(853), SITE(107259)); if (t162972.none()) goto L162970; lengthOf(t162972, SITE(107260)); }); L162970: t162971; }); truthy(t162973) ? t162973 : Value(less(get(R3_71487, NM(350), SITE(107261)), Value(0.02), 1)); }); }); Value q2_71489 = (truthy(busy3_71488) ? G.AMBER2_2695 : G.MINT_2696);
for (Walk t162975(listed({Value(0.55), Value(1.75)})); t162975.next();) { Value x_71490 = t162975.now();
{
(void)({ const Value t162976 = P14_71479; ({ const Value t162977[] = {x_71490, Value(3.1), Value(0.13), ({ const Value t162978 = K_71475; ({ const Value t162979[] = {q2_71489}; invoke(t162978, NM(198), SITE(107262), t162979, uint32_t(1)); }); })}; invoke(t162976, NM(215), SITE(107263), t162977, uint32_t(4)); }); });
(void)({ const Value t162980[] = {K_71475, ({ const Value t162981 = P14_71479; ({ const Value t162982[] = {x_71490}; invoke(t162981, NM(90), SITE(107264), t162982, uint32_t(1)); }); }), ({ const Value t162983 = P14_71479; ({ const Value t162984[] = {Value(3.1)}; invoke(t162983, NM(207), SITE(107265), t162984, uint32_t(1)); }); }), Value((0.9 * num(get(P14_71479, NM(200), SITE(107266))))), q2_71489, Value((0.2 + (0.4 * num(get(L2_71481, NM(189), SITE(107267))))))}; call(G.glow2_2079, undefined, t162980, uint32_t(6)); });
}
}
}
(void)({ const Value t162985 = P14_71479; ({ const Value t162986[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t162987[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_71480, undefined, t162987, uint32_t(1)); })}; invoke(t162985, NM(212), SITE(107268), t162986, uint32_t(5)); }); });
(void)({ const Value t162988 = P14_71479; ({ const Value t162989[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t162990[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_71480, undefined, t162990, uint32_t(1)); })}; invoke(t162988, NM(212), SITE(107269), t162989, uint32_t(5)); }); });
(void)({ const Value t162991[] = {({ Obj* t162992 = object(2); copyInto(t162992, K_71475); t162992->put(NM(154), ({ const Value t162993[] = {L2_71481, Value(0.55)}; call(G.bright_2700, undefined, t162993, uint32_t(2)); })); Value{t162992}; }), P14_71479, ({ const Value t162994[] = {i_71476, get(G.NAMES7_2703, NM(350), SITE(107270))}; call(G.pickOf_2702, undefined, t162994, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t162995[] = {i_71476, listed({G.CYAN_2694, G.AMBER2_2695, G.MINT_2696}), Value(2.0)}; call(G.pickOf_2702, undefined, t162995, uint32_t(3)); })}; call(G.neonText2_2081, undefined, t162991, uint32_t(7)); });
(void)({ const Value t162996 = P14_71479; ({ const Value t162997[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t162998[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_71480, undefined, t162998, uint32_t(1)); })}; invoke(t162996, NM(212), SITE(107271), t162997, uint32_t(5)); }); });
(void)({ const Value t162999 = P14_71479; ({ const Value t163000[] = {TX(8051), Value(6.1), Value(3.83), Value(0.38), ({ const Value t163001 = K_71475; ({ const Value t163002[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t163001, NM(198), SITE(107272), t163002, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t162999, NM(60), SITE(107273), t163000, uint32_t(7)); }); });
(void)({ const Value t163003 = P14_71479; ({ const Value t163004[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t163005[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_71480, undefined, t163005, uint32_t(1)); })}; invoke(t163003, NM(212), SITE(107274), t163004, uint32_t(5)); }); });
for (Walk t163006(listed({Value((-17.5)), Value((-10.8))})); t163006.next();) { Value x_71491 = t163006.now();
(void)({ const Value t163007 = P14_71479; ({ const Value t163008[] = {x_71491, Value(0.0), Value(0.16), Value(5.6), ({ const Value t163009[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71480, undefined, t163009, uint32_t(1)); })}; invoke(t163007, NM(212), SITE(107275), t163008, uint32_t(5)); }); });
}
for (Walk t163010(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8052)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8053)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8054)})})); t163010.next();) { const Value t163011 = listOf(t163010.now()); Value x_71492 = element(t163011, 0.0); Value q2_71493 = element(t163011, 1.0); Value t_71494 = element(t163011, 2.0);
{
(void)({ const Value t163012 = P14_71479; ({ const Value t163013[] = {listed({listed({Value((num(x_71492) - 0.9)), Value(0.3)}), listed({Value((num(x_71492) - 0.9)), Value(3.6)}), listed({Value((num(x_71492) - 0.9)), Value(4.5), x_71492, Value(4.5)}), listed({add(x_71492, Value(0.9)), Value(4.5), add(x_71492, Value(0.9)), Value(3.6)}), listed({add(x_71492, Value(0.9)), Value(0.3)})}), ({ const Value t163014[] = {q2_71493}; call(mat5_71480, undefined, t163014, uint32_t(1)); })}; invoke(t163012, NM(461), SITE(107276), t163013, uint32_t(2)); }); });
(void)({ const Value t163015 = P14_71479; ({ const Value t163016[] = {listed({listed({listed({Value((num(x_71492) - 0.9)), Value(1.2)}), listed({add(x_71492, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_71492) - 0.9)), Value(3.2)}), listed({add(x_71492, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t163015, NM(213), SITE(107277), t163016, uint32_t(3)); }); });
(void)({ const Value t163017 = P14_71479; ({ const Value t163018[] = {t_71494, x_71492, Value(1.9), Value(0.7), get(T4_71478, NM(205), SITE(107278))}; invoke(t163017, NM(60), SITE(107279), t163018, uint32_t(5)); }); });
}
}
(void)({ const Value t163019 = P14_71479; ({ const Value t163020[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t163021[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71480, undefined, t163021, uint32_t(1)); }), Value(3.0)}; invoke(t163019, NM(213), SITE(107280), t163020, uint32_t(3)); }); });
{ double e_71495 = 0.0;
for (; (e_71495 < 5.0); (e_71495 = (e_71495 + 1.0))) {
(void)({ const Value t163023 = P14_71479; ({ const Value t163024[] = {Value((11.2 + (e_71495 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t163025[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_71480, undefined, t163025, uint32_t(1)); })}; invoke(t163023, NM(212), SITE(107281), t163024, uint32_t(5)); }); });
} }
(void)({ const Value t163026 = P14_71479; ({ const Value t163027[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t163026, NM(213), SITE(107282), t163027, uint32_t(3)); }); });
for (Walk t163028(listed({Value(11.6), Value(16.6)})); t163028.next();) { Value x_71496 = t163028.now();
(void)({ const Value t163029 = P14_71479; ({ const Value t163030[] = {x_71496, Value(0.0), Value(0.16), Value(0.5), ({ const Value t163031[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_71480, undefined, t163031, uint32_t(1)); })}; invoke(t163029, NM(212), SITE(107283), t163030, uint32_t(5)); }); });
}
(void)({ const Value t163032[] = {K_71475, P14_71479, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2693, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t163032, uint32_t(6)); });
return undefined;
}
// mat5 89067
Value f11841(Value q2_71622, Value K_71615, Value T4_71618) { 
return ({ const Value t163460 = K_71615; ({ const Value t163461[] = {({ const Value t163462 = T4_71618; ({ const Value t163463[] = {q2_71622}; invoke(t163462, NM(614), SITE(107505), t163463, uint32_t(1)); }); })}; invoke(t163460, NM(198), SITE(107506), t163461, uint32_t(1)); }); });
}
Value w11841(const Call& c) { (void)c; const Value K_71615 = c.fn->held_()[0]; const Value T4_71618 = c.fn->held_()[1]; return Value(f11841(c[0], K_71615, T4_71618)); }
// function 90179
Value w11920(const Call& c) { (void)c;     Value s2_72081 = c[0]; 
return f3283(s2_72081, 0.8);
}
// plate3 90609
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_72250 = c[0]; Value P14_72251 = c[1]; Value a2_72252 = c[2]; Value b_72253 = c[3]; Value w_72254 = c[4]; Value h4_72255 = c[5]; Value t_72256 = c[6]; Value q2_72257 = c[7]; Value t164863 = c[8]; if (t164863.undef()) t164863 = Value(object()); Value o_72258 = t164863; 
Value ink_72259 = ({ const Value t164866 = get(o_72258, NM(205), SITE(108349)); truthy(t164866) ? t164866 : (less(({ Value t164865 = ({ Value t164864 = element(q2_72257, 0.0); add(t164864, element(q2_72257, 1.0)); }); add(t164865, element(q2_72257, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_72260 = ({ const Value t164867 = get(o_72258, NM(81), SITE(108350)); !t164867.none() ? t164867 : Value(1.0); });
if (!equal(get(o_72258, NM(1165), SITE(108351)), Value(0.0))) {
(void)({ const Value t164868[] = {K_72250, P14_72251, a2_72252, b_72253, w_72254, h4_72255, q2_72257, Value(((num(({ const Value t164869 = get(o_72258, NM(1165), SITE(108352)); !t164869.none() ? t164869 : Value(1.0); })) * 0.5) * num(on13_72260)))}; call(G.halo4_2806, undefined, t164868, uint32_t(8)); });
}
(void)({ const Value t164870[] = {Value(function(w11976, "", 0, {P14_72251, a2_72252, b_72253, w_72254, h4_72255, K_72250, q2_72257, on13_72260, o_72258}, 2))}; call(G.plain_321, undefined, t164870, uint32_t(1)); });
if (!truthy(t_72256)) {
return undefined;
}
Value col_72261 = ({ const Value t164871 = K_72250; ({ const Value t164872[] = {({ const Value t164873 = K_72250; ({ const Value t164874[] = {({ const Value t164875 = get(K_72250, NM(154), SITE(108353)); ({ const Value t164876[] = {ink_72259}; invoke(t164875, NM(237), SITE(108354), t164876, uint32_t(1)); }); }), ink_72259, Value((num(({ const Value t164877[] = {K_72250}; call(G.eve3_2801, undefined, t164877, uint32_t(1)); })) * num(on13_72260)))}; invoke(t164873, NM(199), SITE(108355), t164874, uint32_t(3)); }); }), Value(0.97)}; invoke(t164871, NM(198), SITE(108356), t164872, uint32_t(2)); }); });
if (truthy(get(o_72258, NM(741), SITE(108357)))) {
{
Value n3_72262 = lengthOf(({ Arr* t164878 = array(1); spread(t164878, t_72256); Value{t164878}; }), SITE(108358)); double e_72263 = ({ double t164879 = (num(w_72254) * 0.82); Jmin(t164879, ((num(h4_72255) / num(n3_72262)) / 1.1)); });
(void)({ const Value t164880[] = {K_72250, P14_72251, t_72256, add(a2_72252, Value((num(w_72254) / 2.0))), Value(({ Value t164881 = add(b_72253, h4_72255); (num(t164881) - ((num(h4_72255) - ((num(n3_72262) * e_72263) * 1.08)) / 2.0)); })), Value(e_72263), col_72261, get(o_72258, NM(30), SITE(108359))}; call(G.down2_2800, undefined, t164880, uint32_t(8)); });
}
} else {
{
Value n3_72264 = ({ const Value t164883 = ({ Arr* t164882 = array(1); spread(t164882, t_72256); Value{t164882}; }); ({ const Value t164884[] = {Value(function(w11977, "", 2, {}, 2)), Value(0.0)}; invoke(t164883, NM(478), SITE(108360), t164884, uint32_t(2)); }); }); double e_72265 = ({ double t164885 = (num(h4_72255) * 0.74); Jmin(t164885, ((num(w_72254) * 0.92) / num(n3_72264))); });
(void)({ const Value t164886 = P14_72251; ({ const Value t164887[] = {t_72256, add(a2_72252, Value((num(w_72254) / 2.0))), Value((num(add(b_72253, Value((num(h4_72255) / 2.0)))) - (e_72265 * 0.36))), Value(e_72265), col_72261, TX(34), ({ const Value t164888 = get(o_72258, NM(30), SITE(108361)); truthy(t164888) ? t164888 : Value(700.0); })}; invoke(t164886, NM(60), SITE(108362), t164887, uint32_t(7)); }); });
}
}
return undefined;
}
// placeOf 90931
Value w12022(const Call& c) { (void)c;     Value w_72565 = c[0]; Value s2_72566 = c[1]; 
Value m3_72567 = ({ const Value t165426 = w_72565; Value t165425 = get(t165426, NM(2889), SITE(108568)); if (!truthy(t165425)) { t165425 = construct(global(NM(375), SITE(108570)), nullptr, uint32_t(0)); set(t165426, NM(2889), t165425, SITE(108569)); } t165425; }); Value c2_72568 = ({ const Value t165427 = w_72565; ({ const Value t165428[] = {s2_72566}; invoke(t165427, NM(66), SITE(108571), t165428, uint32_t(1)); }); }); Value RG_72569 = get(get(w_72565, NM(63), SITE(108572)), NM(371), SITE(108573));
Value q2_72570 = ({ const Value t165429 = m3_72567; ({ const Value t165430[] = {get(c2_72568, NM(333), SITE(108574))}; invoke(t165429, NM(159), SITE(108575), t165430, uint32_t(1)); }); });
if (({ Value t165431 = q2_72570; equal(t165431, ({ 0.0; undefined; })); })) {
{
Value a2_72571 = ({ const Value t165432 = w_72565; ({ const Value t165433[] = {Value(((num(get(c2_72568, NM(333), SITE(108576))) * 230000.0) + 100.0))}; invoke(t165432, NM(66), SITE(108577), t165433, uint32_t(1)); }); }); Value best2_72572 = null;
Value l_72573 = Value(array());
{ Value x_72576 = Value(((num(get(c2_72568, NM(333), SITE(108578))) * 230000.0) + 100.0)); double n3_72577 = 0.0;
for (; (n3_72577 < 40.0); (n3_72577 = (n3_72577 + 1.0))) {
{
(void)(a2_72571 = ({ const Value t165435 = w_72565; ({ const Value t165436[] = {x_72576}; invoke(t165435, NM(66), SITE(108579), t165436, uint32_t(1)); }); }));
if (({ Value t165437 = get(a2_72571, NM(333), SITE(108580)); !equal(t165437, get(c2_72568, NM(333), SITE(108581))); })) {
break;
}
(void)({ const Value t165438 = l_72573; ({ const Value t165439[] = {listed({get(a2_72571, NM(68), SITE(108582)), get(a2_72571, NM(78), SITE(108583)), get(a2_72571, NM(154), SITE(108584))})}; invoke(t165438, NM(5), SITE(108585), t165439, uint32_t(1)); }); });
(void)(x_72576 = add(({ Value t165440 = get(a2_72571, NM(78), SITE(108586)); add(t165440, get(a2_72571, NM(154), SITE(108587))); }), Value(50.0)));
}
} }
for (Walk t165441(listed({TX(2006), TX(1969), TX(8069), TX(143)})); t165441.next();) { Value k_72578 = t165441.now();
if (!truthy(best2_72572)) {
(void)(best2_72572 = ({ const Value t165444 = ({ const Value t165442 = l_72573; ({ const Value t165443[] = {Value(function(w12023, "", 1, {k_72578, RG_72569}, 2))}; invoke(t165442, NM(332), SITE(108588), t165443, uint32_t(1)); }); }); truthy(t165444) ? t165444 : null; }));
}
}
Value mid6_72574 = ({ const Value t165446 = best2_72572; !truthy(t165446) ? t165446 : ({ Value t165445 = element(best2_72572, 1.0); add(t165445, Value((num(element(best2_72572, 2.0)) * 0.5))); }); }); Value rest5_72575 = ({ const Value t165452 = best2_72572; !truthy(t165452) ? t165452 : element(({ const Value t165450 = ({ const Value t165447 = w_72565; ({ const Value t165448[] = {element(best2_72572, 1.0), ({ Value t165449 = element(best2_72572, 1.0); add(t165449, element(best2_72572, 2.0)); }), TX(18)}; invoke(t165447, NM(73), SITE(108589), t165448, uint32_t(3)); }); }); ({ const Value t165451[] = {Value(function(w12024, "", 2, {mid6_72574}, 2))}; invoke(t165450, NM(21), SITE(108590), t165451, uint32_t(1)); }); }), 0.0); });
(void)(q2_72570 = (truthy(best2_72572) ? (truthy(rest5_72575) ? add(get(rest5_72575, NM(64), SITE(108591)), Value(300.0)) : mid6_72574) : null));
(void)({ const Value t165453 = m3_72567; ({ const Value t165454[] = {get(c2_72568, NM(333), SITE(108592)), q2_72570}; invoke(t165453, NM(162), SITE(108593), t165454, uint32_t(2)); }); });
if (less(get(m3_72567, NM(160), SITE(108594)), Value(12.0), 1)) {
(void)({ const Value t165455 = m3_72567; ({ const Value t165456[] = {get(({ const Value t165458 = ({ const Value t165457 = m3_72567; invoke(t165457, NM(421), SITE(108595), nullptr, uint32_t(0)); }); invoke(t165458, NM(474), SITE(108596), nullptr, uint32_t(0)); }), NM(475), SITE(108597))}; invoke(t165455, NM(476), SITE(108598), t165456, uint32_t(1)); }); });
}
}
}
return q2_72570;
}
// squidboats 94093
Value w12155(const Call& c) { Globals& G = *now_; (void)c;     Value K_73431 = c[0]; Value i_73432 = c[1]; Value T4_73433 = c[2]; 
const Value t167366 = K_73431; needObject(t167366); Value L2_73434 = get(t167366, NM(154), SITE(109569)); Value y_73435 = ({ const Value t167367 = K_73431; ({ const Value t167368[] = {Value(0.0), get(i_73432, NM(88), SITE(109570))}; invoke(t167367, NM(269), SITE(109571), t167368, uint32_t(2)); }); }); double n3_73436 = 7.0;
{ double e_73437 = 0.0;
for (; (e_73437 < n3_73436); (e_73437 = (e_73437 + 1.0))) {
{
Value x_73438 = ({ Value t167374 = get(T4_73433, NM(90), SITE(109572)); add(t167374, Value(({ double t167373 = ({ double t167372 = ((e_73437 - (n3_73436 / 2.0)) * 230.0); (t167372 + (170.0 * num(({ const Value t167370 = T4_73433; ({ const Value t167371[] = {Value(e_73437)}; invoke(t167370, NM(108), SITE(109573), t167371, uint32_t(1)); }); })))); }); (t167373 * num(get(T4_73433, NM(200), SITE(109574)))); }))); });
if (less(({ const Value t167375[] = {K_73431}; call(G.eve3_2801, undefined, t167375, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t167379 = get(K_73431, NM(110), SITE(109576)); ({ const Value t167378 = ({ const Value t167376 = T4_73433; ({ const Value t167377[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t167376, NM(206), SITE(109575), t167377, uint32_t(1)); }); }); set(t167379, NM(49), t167378, SITE(109577)); t167378; }); });
(void)({ const Value t167380 = get(K_73431, NM(110), SITE(109578)); ({ const Value t167381[] = {Value((num(x_73438) - 2.6)), Value((num(y_73435) - 1.8)), Value(5.2), Value(1.8)}; invoke(t167380, NM(243), SITE(109579), t167381, uint32_t(4)); }); });
}
}
if (less(({ const Value t167382[] = {K_73431}; call(G.eve3_2801, undefined, t167382, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t167383[] = {K_73431, x_73438, Value((num(y_73435) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t167384[] = {K_73431}; call(G.eve3_2801, undefined, t167384, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t167383, uint32_t(6)); });
(void)({ Value t167389 = get(K_73431, NM(110), SITE(109581)); ({ const Value t167388 = ({ const Value t167385 = K_73431; ({ const Value t167386[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t167387[] = {K_73431}; call(G.eve3_2801, undefined, t167387, uint32_t(1)); })}; invoke(t167385, NM(198), SITE(109580), t167386, uint32_t(2)); }); }); set(t167389, NM(49), t167388, SITE(109582)); t167388; }); });
(void)({ const Value t167390 = get(K_73431, NM(110), SITE(109583)); ({ const Value t167391[] = {Value((num(x_73438) - 2.4)), Value((num(y_73435) - 2.8)), Value(4.8), Value(1.4)}; invoke(t167390, NM(243), SITE(109584), t167391, uint32_t(4)); }); });
(void)({ Value t167396 = get(K_73431, NM(110), SITE(109586)); ({ const Value t167395 = ({ const Value t167392 = K_73431; ({ const Value t167393[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t167394[] = {K_73431}; call(G.eve3_2801, undefined, t167394, uint32_t(1)); }))))}; invoke(t167392, NM(198), SITE(109585), t167393, uint32_t(2)); }); }); set(t167396, NM(49), t167395, SITE(109587)); t167395; }); });
(void)({ const Value t167397 = get(K_73431, NM(110), SITE(109588)); ({ const Value t167398[] = {Value((num(x_73438) - 1.2)), y_73435, Value(2.4), Value(5.0)}; invoke(t167397, NM(243), SITE(109589), t167398, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 94659
Value w12201(const Call& c) { (void)c;   const Value q2_73762 = c.fn->held_()[0];  Value e_73763 = c[0]; 
return ({ const Value t168297[] = {({ const Value t168298 = q2_73762; ({ const Value t168299[] = {e_73763, add(e_73763, Value(2.0))}; invoke(t168298, NM(197), SITE(110049), t168299, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(110048)), undefined, t168297, uint32_t(2)); });
}
// vendrow 95137
Value w12258(const Call& c) { Globals& G = *now_; (void)c;     Value K_74115 = c[0]; Value q2_74116 = c[1]; Value T4_74117 = c[2]; 
Value P14_74118 = ({ const Value t169303[] = {K_74115, T4_74117}; call(G.at7_2945, undefined, t169303, uint32_t(2)); }); double n3_74119 = (3.0 + double(i32((num(({ const Value t169304 = T4_74117; ({ const Value t169305[] = {Value(1.0)}; invoke(t169304, NM(108), SITE(110616), t169305, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t169306 = T4_74117; ({ const Value t169307[] = {get(T4_74117, NM(0), SITE(110617)), get(T4_74117, NM(33), SITE(110618)), Value((n3_74119 * 0.55))}; invoke(t169306, NM(289), SITE(110619), t169307, uint32_t(3)); }); });
{ double e_74120 = 0.0;
for (; (e_74120 < n3_74119); (e_74120 = (e_74120 + 1.0))) {
(void)({ double t169310 = ((e_74120 - (n3_74119 / 2.0)) * 1.08); f3357(K_74115, P14_74118, Value(t169310), ({ Value t169309 = get(q2_74116, NM(92), SITE(110620)); add(t169309, Value((e_74120 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t169311 = T4_74117; ({ const Value t169312[] = {Value(2.0)}; invoke(t169311, NM(108), SITE(110621), t169312, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t169313 = K_74115; ({ const Value t169314[] = {get(q2_74116, NM(64), SITE(110622)), Value((num(get(q2_74116, NM(88), SITE(110623))) - 0.3)), ({ Obj* t169315 = object(3); copyInto(t169315, ({ const Value t169316 = K_74115; ({ const Value t169317[] = {get(q2_74116, NM(92), SITE(110624))}; invoke(t169316, NM(330), SITE(110625), t169317, uint32_t(1)); }); })); t169315->put(NM(95), TX(647)); t169315->put(NM(96), Value(1.0)); Value{t169315}; })}; invoke(t169313, NM(107), SITE(110626), t169314, uint32_t(3)); }); });
}
return undefined;
}
// function 95341
Value w12282(const Call& c) { (void)c;   const Value K_74260 = c.fn->held_()[0]; const Value q2_74261 = c.fn->held_()[1];  Value X_74263 = c[0]; Value d_74264 = c[1]; Value u_74265 = c[2]; 
return ({ const Value t169793 = K_74260; ({ const Value t169794[] = {X_74263, get(q2_74261, NM(88), SITE(110908)), ({ Obj* t169795 = object(6); copyInto(t169795, ({ const Value t169796 = K_74260; ({ const Value t169797[] = {get(q2_74261, NM(92), SITE(110909))}; invoke(t169796, NM(330), SITE(110910), t169797, uint32_t(1)); }); })); t169795->put(NM(311), Value(1.0)); t169795->put(NM(113), TX(6887)); t169795->put(NM(112), ({ Value t169798 = listed({TX(8194), TX(8195), TX(8196)}); element(t169798, double(i32(Jmod(num(get(q2_74261, NM(92), SITE(110911))), 3.0)) | i32(0.0))); })); t169795->put(NM(96), d_74264); t169795->put(NM(93), Value(((num(u_74265) / 1.1) * M_PI))); Value{t169795}; })}; invoke(t169793, NM(107), SITE(110912), t169794, uint32_t(3)); }); });
}
// room 96922
Value w12405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_74833 = c[0]; Value after_74834 = c[1]; 
for (Walk t171096(listed({TX(6253), TX(3439), TX(6226), TX(8232)})); t171096.next();) { Value k_74835 = t171096.now();
{
Value b_74836 = ({ const Value t171097[] = {add(add(lengthOf(element(self, k_74835), SITE(111598)), before2_74833), after_74834)}; construct(global(NM(403), SITE(111599)), t171097, uint32_t(1)); });
(void)({ const Value t171098 = b_74836; ({ const Value t171099[] = {element(self, k_74835), before2_74833}; invoke(t171098, NM(162), SITE(111600), t171099, uint32_t(2)); }); });
(void)({ const Value t171100 = b_74836; put(self, k_74835, t171100); t171100; });
}
}
(void)({ const Value t171101 = self; const Value t171103 = get(t171101, NM(94), SITE(111601)); const Value t171104 = add(t171103, before2_74833); set(t171101, NM(94), t171104, SITE(111602)); t171104; });
return undefined;
}
// face 98874
Value w12532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75459 = c[0]; Value c2_75460 = c[1]; Value t172053 = c[2]; if (t172053.undef()) t172053 = Value(3.0); Value k_75461 = t172053; Value t172054 = c[3]; if (t172054.undef()) t172054 = Value(0.0); Value t_75462 = t172054; 
(void)({ const Value t172055 = get(self, NM(166), SITE(112354)); ({ const Value t172056[] = {made(SHAPE(1845), {p_75459, c2_75460, k_75461, t_75462, get(self, NM(201), SITE(112355)), Value(({ Value t172057 = element(element(p_75459, 0.0), 2.0); Value t172058 = element(element(p_75459, 1.0), 2.0); Value t172059 = element(element(p_75459, 2.0), 2.0); Jmin(Jmin(Jmin(num(t172057), num(t172058)), num(t172059)), num(element(element(p_75459, 3.0), 2.0))); }))})}; invoke(t172055, NM(5), SITE(112356), t172056, uint32_t(1)); }); });
return undefined;
}
// stopNear 101016
Value f12772(Value s2_76740, Value stops2_76727) { 
return ({ const Value t174683 = stops2_76727; ({ const Value t174684[] = {Value(function(w12773, "", 1, {s2_76740}, 2))}; invoke(t174683, NM(8), SITE(113891), t174684, uint32_t(1)); }); });
}
Value w12772(const Call& c) { (void)c; const Value stops2_76727 = c.fn->held_()[0]; return Value(f12772(c[0], stops2_76727)); }
// plate5 101655
Value f12920(double w_77439, double h4_77440, Value t_77441, Value k_77442) { 
return Value(function(w12921, "", 1, {Value(w_77439), Value(h4_77440), t_77441}, 2));
}
// arena 102906
Value w12980(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6127;
}
// nevada 104161
Value w13043(const Call& c) { (void)c;     Value R3_77883 = c[0]; 
return (truthy(get(R3_77883, NM(1518), SITE(115219))) ? ({ Arr* t176424 = array(3); t176424->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t176424, (truthy(({ const bool t176425 = less(get(R3_77883, NM(1518), SITE(115215)), Value(1800.0), 2); t176425 ? Value(t176425) : get(R3_77883, NM(393), SITE(115216)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t176424, (truthy(({ const bool t176426 = less(get(R3_77883, NM(1518), SITE(115217)), Value(900.0), 2); t176426 ? Value(t176426) : get(R3_77883, NM(393), SITE(115218)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t176424}; }) : null);
}
// ditch 104241
Value w13051(const Call& c) { (void)c;     Value w_77900 = c[0]; Value X_77901 = c[1]; 
return Value(((equal(get(get(w_77900, NM(63), SITE(115234)), NM(1), SITE(115235)), TX(10)) && !truthy(get(w_77900, NM(71), SITE(115236)))) && (less(({ const Value t176438 = w_77900; ({ const Value t176439[] = {X_77901, Value(function(w13052, "", 1, {}, 2))}; invoke(t176438, NM(274), SITE(115237), t176439, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t176440 = w_77900; ({ const Value t176441[] = {X_77901, Value(function(w13053, "", 1, {}, 2))}; invoke(t176440, NM(274), SITE(115238), t176441, uint32_t(2)); }); }), Value(0.6), 1))));
}
// frost 104618
Value w13097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_78106 = c[0]; Value t176878 = c[1]; if (t176878.undef()) t176878 = Value(1.0); Value k_78107 = t176878; 
return (less(get(self, NM(307), SITE(115609)), Value(0.01), 1) ? ({ const Value t176879[] = {c2_78106, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(307), SITE(115608))) * 0.88) * num(k_78107)))}; call(G.mixc8_3363, undefined, t176879, uint32_t(3)); }) : c2_78106);
}
// function 104644
Value w13113(const Call& c) { (void)c;     Value i_78172 = c[0]; 
return Value(equal(get(i_78172, NM(9), SITE(115987)), TX(165)));
}
// function 104721
Value w13122(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_78215 = c.fn->held_()[0];  Value q3_78240 = c[0]; 
return Value(({ double t177349 = std::fabs((num(sm_78215) - num(get(q3_78240, NM(64), SITE(116079))))); less(Value(t177349), add(get(G.STOP_553, NM(80), SITE(116080)), Value(40.0)), 0); }));
}
// function 104804
Value w13143(const Call& c) { Globals& G = *now_; (void)c;   const Value bore_78291 = c.fn->held_()[0]; const Value a2_78287 = c.fn->held_()[1]; const Value b_78288 = c.fn->held_()[2]; const double ds_78289 = num(c.fn->held_()[3]);  Value v_78301 = c[0]; 
return Value((num(v_78301) * num((truthy(bore_78291) ? ({ const Value t177370[] = {Value((1.0 + ((({ Value t177371 = get(a2_78287, NM(745), SITE(116115)); (num(t177371) - num(get(b_78288, NM(745), SITE(116116)))); }) / Jmax(0.1, ds_78289)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177370, uint32_t(3)); }) : Value(0.62)))));
}
// made4 104849
double f13162(Value s2_78336, Value w_78113) { 
Value m3_78337 = ({ const Value t177404 = w_78113; ({ const Value t177405[] = {s2_78336}; invoke(t177404, NM(20), SITE(116156), t177405, uint32_t(1)); }); });
return (equal(m3_78337, TX(9)) ? 2.0 : ((equal(m3_78337, TX(187)) || equal(m3_78337, TX(5))) ? 1.0 : 0.0));
}
// function 105205
Value w13234(const Call& c) { (void)c;   const double X_78780 = num(c.fn->held_()[0]);  Value q3_78803 = c[0]; 
return Value(((X_78780 > (num(get(q3_78803, NM(64), SITE(116796))) - 14.0)) && less(Value(X_78780), add(get(q3_78803, NM(65), SITE(116797)), Value(14.0)), 0)));
}
// function 105307
Value w13250(const Call& c) { (void)c;     Value i_78893 = c[0]; 
return Value((equal(get(i_78893, NM(9), SITE(117043)), TX(40)) && !truthy(get(i_78893, NM(74), SITE(117044)))));
}
// nose 109276
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80091 = c[0]; 
(void)({ const Value t182221[] = {P14_80091, ({ const Value t182222[] = {G.TROL_3482}; call(G.shell2_3418, undefined, t182222, uint32_t(1)); }), Value(function(w13552, "", 0, {P14_80091}, 2))}; call(G.inside9_3420, undefined, t182221, uint32_t(3)); });
(void)({ const Value t182223 = P14_80091; ({ const Value t182224[] = {({ const Value t182225[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182225, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t182223, NM(166), SITE(119456), t182224, uint32_t(2)); }); });
(void)({ const Value t182226 = P14_80091; ({ const Value t182227[] = {({ const Value t182228[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182228, uint32_t(5)); }), Value(1.2), TX(2479), Value(0.9)}; invoke(t182226, NM(168), SITE(119457), t182227, uint32_t(4)); }); });
(void)({ Value t182229 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4330(P14_80091, t182229, TX(35), made(SHAPE(1930), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t182230 = P14_80091; ({ const Value t182231[] = {({ const Value t182232[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3413, undefined, t182232, uint32_t(4)); }), TX(1436)}; invoke(t182230, NM(76), SITE(119458), t182231, uint32_t(2)); }); });
(void)({ const Value t182233 = P14_80091; ({ const Value t182234[] = {({ const Value t182235[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3413, undefined, t182235, uint32_t(4)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182233, NM(1753), SITE(119459), t182234, uint32_t(4)); }); });
(void)({ const Value t182236 = P14_80091; ({ const Value t182237[] = {({ const Value t182238[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3414, undefined, t182238, uint32_t(3)); }), TX(2479)}; invoke(t182236, NM(166), SITE(119460), t182237, uint32_t(2)); }); });
(void)({ const Value t182239 = P14_80091; ({ const Value t182240[] = {({ const Value t182241[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3414, undefined, t182241, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t182239, NM(168), SITE(119461), t182240, uint32_t(4)); }); });
(void)({ const Value t182242 = P14_80091; ({ const Value t182243[] = {({ const Value t182244[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3414, undefined, t182244, uint32_t(3)); }), TX(1578)}; invoke(t182242, NM(166), SITE(119462), t182243, uint32_t(2)); }); });
(void)({ const Value t182245 = P14_80091; ({ const Value t182246[] = {({ const Value t182247[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3414, undefined, t182247, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182245, NM(201), SITE(119463), t182246, uint32_t(4)); }); });
(void)f4309(P14_80091, TX(173), Value(82.0), 80.0, 9.0, TX(1413), undefined);
(void)({ const Value t182248 = P14_80091; ({ const Value t182249[] = {TX(1838), ({ const Value t182250[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3414, undefined, t182250, uint32_t(3)); })}; invoke(t182248, NM(225), SITE(119464), t182249, uint32_t(2)); }); });
for (Walk t182251(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t182251.next();) { Value x_80092 = t182251.now();
(void)({ const Value t182252 = P14_80091; ({ const Value t182253[] = {({ const Value t182254[] = {Value((num(x_80092) - 12.0)), Value(56.0), add(x_80092, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t182254, uint32_t(5)); }), Value(0.9), TX(2479), Value(0.6)}; invoke(t182252, NM(168), SITE(119465), t182253, uint32_t(4)); }); });
}
(void)({ const Value t182255 = P14_80091; ({ const Value t182256[] = {({ const Value t182257[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3412, undefined, t182257, uint32_t(4)); }), TX(2434)}; invoke(t182255, NM(166), SITE(119466), t182256, uint32_t(2)); }); });
{ double x_80093 = 8.0;
for (; (x_80093 < 100.0); (void)(x_80093 = (x_80093 + 14.0))) {
(void)({ const Value t182259 = P14_80091; ({ const Value t182260[] = {glue({TX(1625), Value(x_80093), TX(8439), Value((x_80093 + 1.0)), TX(8440)}), Value(2.0), TX(2479), Value(0.55)}; invoke(t182259, NM(1753), SITE(119467), t182260, uint32_t(4)); }); });
} }
(void)({ const Value t182261[] = {P14_80091, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2434)}; call(G.ears2_3429, undefined, t182261, uint32_t(6)); });
return undefined;
}
// face 110457
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80295 = c[0]; 
(void)({ const Value t183245 = P14_80295; ({ const Value t183246[] = {({ const Value t183247[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3413, undefined, t183247, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t183245, NM(166), SITE(119764), t183246, uint32_t(3)); }); });
return undefined;
}
// dash 113717
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81000 = c[0]; 
(void)({ const Value t188375 = P14_81000; ({ const Value t188376[] = {({ const Value t188377[] = {TX(9263)}; call(G.s_3542, undefined, t188377, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t188375, NM(166), SITE(121478), t188376, uint32_t(2)); }); });
(void)({ const Value t188378 = P14_81000; ({ const Value t188379[] = {({ const Value t188380[] = {TX(9264)}; call(G.s_3542, undefined, t188380, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t188378, NM(166), SITE(121479), t188379, uint32_t(2)); }); });
(void)({ const Value t188381 = P14_81000; ({ const Value t188382[] = {({ const Value t188383[] = {TX(9264)}; call(G.s_3542, undefined, t188383, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t188381, NM(201), SITE(121480), t188382, uint32_t(4)); }); });
(void)({ const Value t188384 = P14_81000; ({ const Value t188385[] = {({ const Value t188386[] = {TX(9265)}; call(G.s_3542, undefined, t188386, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t188384, NM(168), SITE(121481), t188385, uint32_t(4)); }); });
Value R3_81001 = ({ const Value t188387[] = {TX(9266)}; call(G.s_3542, undefined, t188387, uint32_t(1)); });
(void)({ const Value t188388 = P14_81000; ({ const Value t188389[] = {R3_81001, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t188388, NM(166), SITE(121482), t188389, uint32_t(2)); }); });
(void)({ const Value t188390 = P14_81000; ({ const Value t188391[] = {R3_81001, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t188390, NM(201), SITE(121483), t188391, uint32_t(4)); }); });
for (Walk t188392(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t188392.next();) { Value x_81003 = t188392.now();
(void)({ const Value t188393 = P14_81000; ({ const Value t188394[] = {glue({TX(1625), x_81003, TX(9267)}), Value(0.3), TX(1414), Value(0.6)}; invoke(t188393, NM(168), SITE(121484), t188394, uint32_t(4)); }); });
}
Value A3_81002 = ({ const Value t188395[] = {TX(9268)}; call(G.s_3542, undefined, t188395, uint32_t(1)); });
(void)({ const Value t188396 = P14_81000; ({ const Value t188397[] = {A3_81002, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t188396, NM(166), SITE(121485), t188397, uint32_t(2)); }); });
(void)({ const Value t188398 = P14_81000; ({ const Value t188399[] = {A3_81002, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t188398, NM(201), SITE(121486), t188399, uint32_t(4)); }); });
(void)({ const Value t188400 = P14_81000; ({ const Value t188401[] = {A3_81002, Value(0.4), TX(1414), Value(0.7)}; invoke(t188400, NM(168), SITE(121487), t188401, uint32_t(4)); }); });
(void)({ const Value t188402 = P14_81000; ({ const Value t188403[] = {({ const Value t188404[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3546, undefined, t188404, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t188402, NM(166), SITE(121488), t188403, uint32_t(2)); }); });
(void)({ const Value t188405 = P14_81000; ({ const Value t188406[] = {({ const Value t188407[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3546, undefined, t188407, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t188405, NM(201), SITE(121489), t188406, uint32_t(4)); }); });
(void)({ const Value t188408 = P14_81000; ({ const Value t188409[] = {({ const Value t188410[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3545, undefined, t188410, uint32_t(3)); }), TX(1414)}; invoke(t188408, NM(166), SITE(121490), t188409, uint32_t(2)); }); });
(void)({ const Value t188411 = P14_81000; ({ const Value t188412[] = {({ const Value t188413[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3545, undefined, t188413, uint32_t(3)); }), TX(22)}; invoke(t188411, NM(166), SITE(121491), t188412, uint32_t(2)); }); });
(void)({ const Value t188414 = P14_81000; ({ const Value t188415[] = {({ const Value t188416[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3545, undefined, t188416, uint32_t(3)); }), TX(1414)}; invoke(t188414, NM(166), SITE(121492), t188415, uint32_t(2)); }); });
(void)({ const Value t188417 = P14_81000; ({ const Value t188418[] = {TX(9269), Value(0.9), TX(1413), Value(1.0)}; invoke(t188417, NM(168), SITE(121493), t188418, uint32_t(4)); }); });
(void)({ const Value t188419 = P14_81000; ({ const Value t188420[] = {({ const Value t188421[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3545, undefined, t188421, uint32_t(3)); }), TX(1414)}; invoke(t188419, NM(166), SITE(121494), t188420, uint32_t(2)); }); });
(void)({ const Value t188422 = P14_81000; ({ const Value t188423[] = {({ const Value t188424[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3545, undefined, t188424, uint32_t(3)); }), TX(1413)}; invoke(t188422, NM(166), SITE(121495), t188423, uint32_t(2)); }); });
for (Walk t188425(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t188425.next();) { const Value t188426 = listOf(t188425.now()); Value x_81004 = element(t188426, 0.0); Value y_81005 = element(t188426, 1.0);
(void)({ const Value t188427 = P14_81000; ({ const Value t188428[] = {({ const Value t188429[] = {x_81004, y_81005, Value(0.5)}; call(G.ring3_3545, undefined, t188429, uint32_t(3)); }), TX(1414)}; invoke(t188427, NM(166), SITE(121496), t188428, uint32_t(2)); }); });
}
for (Walk t188430(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t188430.next();) { Value x_81006 = t188430.now();
{
(void)({ const Value t188431 = P14_81000; ({ const Value t188432[] = {({ const Value t188433[] = {x_81006, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188433, uint32_t(5)); }), TX(1414)}; invoke(t188431, NM(166), SITE(121497), t188432, uint32_t(2)); }); });
(void)({ const Value t188434 = P14_81000; ({ const Value t188435[] = {({ const Value t188436[] = {x_81006, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188436, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t188434, NM(168), SITE(121498), t188435, uint32_t(4)); }); });
}
}
(void)({ const Value t188437 = P14_81000; ({ const Value t188438[] = {({ const Value t188439[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3545, undefined, t188439, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t188437, NM(166), SITE(121499), t188438, uint32_t(2)); }); });
(void)({ const Value t188440 = P14_81000; ({ const Value t188441[] = {({ const Value t188442[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3545, undefined, t188442, uint32_t(3)); }), TX(1414)}; invoke(t188440, NM(166), SITE(121500), t188441, uint32_t(2)); }); });
(void)({ const Value t188443 = P14_81000; ({ const Value t188444[] = {({ const Value t188445[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3545, undefined, t188445, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t188443, NM(168), SITE(121501), t188444, uint32_t(4)); }); });
(void)({ const Value t188446 = P14_81000; ({ const Value t188447[] = {({ const Value t188448[] = {TX(9270)}; call(G.s_3542, undefined, t188448, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188446, NM(166), SITE(121502), t188447, uint32_t(2)); }); });
(void)({ const Value t188449 = P14_81000; ({ const Value t188450[] = {({ const Value t188451[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3546, undefined, t188451, uint32_t(5)); }), TX(2447)}; invoke(t188449, NM(166), SITE(121503), t188450, uint32_t(2)); }); });
(void)({ const Value t188452 = P14_81000; ({ const Value t188453[] = {({ const Value t188454[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3546, undefined, t188454, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t188452, NM(168), SITE(121504), t188453, uint32_t(4)); }); });
(void)({ const Value t188455 = P14_81000; ({ const Value t188456[] = {({ const Value t188457[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188457, uint32_t(3)); }), TX(1413)}; invoke(t188455, NM(166), SITE(121505), t188456, uint32_t(2)); }); });
(void)({ const Value t188458 = P14_81000; ({ const Value t188459[] = {({ const Value t188460[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188460, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.15)}), listed({Value(0.62), TX(1557), Value(0.5)}), listed({Value(0.78), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t188458, NM(201), SITE(121506), t188459, uint32_t(4)); }); });
(void)({ const Value t188461 = P14_81000; ({ const Value t188462[] = {({ const Value t188463[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3545, undefined, t188463, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188461, NM(168), SITE(121507), t188462, uint32_t(4)); }); });
(void)({ const Value t188464 = P14_81000; ({ const Value t188465[] = {({ const Value t188466[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3545, undefined, t188466, uint32_t(3)); }), TX(1414)}; invoke(t188464, NM(166), SITE(121508), t188465, uint32_t(2)); }); });
(void)({ const Value t188467 = P14_81000; ({ const Value t188468[] = {({ const Value t188469[] = {TX(9271)}; call(G.s_3542, undefined, t188469, uint32_t(1)); }), TX(1414)}; invoke(t188467, NM(166), SITE(121509), t188468, uint32_t(2)); }); });
(void)({ const Value t188470 = P14_81000; ({ const Value t188471[] = {({ const Value t188472[] = {TX(9272)}; call(G.s_3542, undefined, t188472, uint32_t(1)); }), TX(1414)}; invoke(t188470, NM(166), SITE(121510), t188471, uint32_t(2)); }); });
(void)({ const Value t188473 = P14_81000; ({ const Value t188474[] = {({ const Value t188475[] = {TX(9273)}; call(G.s_3542, undefined, t188475, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t188473, NM(166), SITE(121511), t188474, uint32_t(2)); }); });
return undefined;
}
// function 114534
Value w13862(const Call& c) { (void)c;     Value t_81225 = c[0]; 
Value c2_81226 = ({ const Value t189990 = t_81225; ({ const Value t189991[] = {TX(1386)}; invoke(t189990, NM(1040), SITE(122045), t189991, uint32_t(1)); }); }); const Value t189998 = listOf(({ const Value t189996 = ({ const Value t189994 = ({ const Value t189992 = t_81225; ({ const Value t189993[] = {TX(1386), TX(26)}; invoke(t189992, NM(1515), SITE(122046), t189993, uint32_t(2)); }); }); ({ const Value t189995[] = {TX(25)}; invoke(t189994, NM(45), SITE(122047), t189995, uint32_t(1)); }); }); ({ const Value t189997[] = {global(NM(1024), SITE(122048))}; invoke(t189996, NM(41), SITE(122049), t189997, uint32_t(1)); }); })); Value x_81227 = element(t189998, 0.0); Value y_81228 = element(t189998, 1.0);
return listed({x_81227, y_81228, c2_81226});
}
// front 114810
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81427 = c[0]; 
(void)({ const Value t190466 = P14_81427; ({ const Value t190467[] = {({ const Value t190468[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190468, uint32_t(4)); }), TX(1414)}; invoke(t190466, NM(166), SITE(122206), t190467, uint32_t(2)); }); });
(void)({ const Value t190469 = P14_81427; ({ const Value t190470[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t190469, NM(518), SITE(122207), t190470, uint32_t(3)); }); });
(void)({ const Value t190471[] = {P14_81427, ({ const Value t190472[] = {G.E41f_3597}; call(G.half2_3567, undefined, t190472, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3574, undefined, t190471, uint32_t(6)); });
(void)({ const Value t190473[] = {P14_81427, ({ const Value t190474[] = {TX(9599)}; call(G.half2_3567, undefined, t190474, uint32_t(1)); }), ({ const Value t190475[] = {TX(9600)}; call(G.half2_3567, undefined, t190475, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3576, undefined, t190473, uint32_t(5)); });
(void)({ const Value t190476 = P14_81427; ({ const Value t190477[] = {({ const Value t190478[] = {TX(9601)}; call(G.shut_3569, undefined, t190478, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t190476, NM(76), SITE(122208), t190477, uint32_t(3)); }); });
(void)({ const Value t190479 = P14_81427; ({ const Value t190480[] = {({ const Value t190481[] = {TX(9602)}; call(G.run4_3570, undefined, t190481, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t190479, NM(1753), SITE(122209), t190480, uint32_t(4)); }); });
(void)({ const Value t190482 = P14_81427; ({ const Value t190483[] = {({ const Value t190484[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3572, undefined, t190484, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t190482, NM(166), SITE(122210), t190483, uint32_t(3)); }); });
(void)({ const Value t190485 = P14_81427; ({ const Value t190486[] = {({ const Value t190487[] = {TX(9603)}; call(G.half2_3567, undefined, t190487, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t190485, NM(201), SITE(122211), t190486, uint32_t(4)); }); });
(void)({ const Value t190488 = P14_81427; ({ const Value t190489[] = {({ const Value t190490[] = {TX(9604)}; call(G.run4_3570, undefined, t190490, uint32_t(1)); }), Value(1.1), TX(1414), Value(1.0)}; invoke(t190488, NM(168), SITE(122212), t190489, uint32_t(4)); }); });
(void)({ const Value t190491 = P14_81427; ({ const Value t190492[] = {({ const Value t190493[] = {TX(9605)}; call(G.run4_3570, undefined, t190493, uint32_t(1)); }), Value(1.1), TX(1414), Value(1.0)}; invoke(t190491, NM(168), SITE(122213), t190492, uint32_t(4)); }); });
(void)({ const Value t190494 = P14_81427; ({ const Value t190495[] = {({ const Value t190496[] = {TX(9606)}; call(G.run4_3570, undefined, t190496, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t190494, NM(168), SITE(122214), t190495, uint32_t(4)); }); });
(void)({ const Value t190497 = P14_81427; ({ const Value t190498[] = {({ const Value t190499[] = {TX(9607)}; call(G.run4_3570, undefined, t190499, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t190497, NM(168), SITE(122215), t190498, uint32_t(4)); }); });
(void)({ const Value t190500 = P14_81427; ({ const Value t190501[] = {({ const Value t190502[] = {TX(9608)}; call(G.half2_3567, undefined, t190502, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.26)}), listed({Value(0.25), TX(1345), Value(0.34)}), listed({Value(0.6), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t190500, NM(201), SITE(122216), t190501, uint32_t(4)); }); });
(void)({ const Value t190503 = P14_81427; ({ const Value t190504[] = {({ const Value t190505[] = {TX(9609)}; call(G.arch2_3568, undefined, t190505, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t190503, NM(168), SITE(122217), t190504, uint32_t(4)); }); });
(void)({ const Value t190506 = P14_81427; ({ const Value t190507[] = {({ const Value t190508[] = {TX(9610)}; call(G.run4_3570, undefined, t190508, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t190506, NM(1753), SITE(122218), t190507, uint32_t(4)); }); });
for (Walk t190509(listed({Value((-1.0)), Value(1.0)})); t190509.next();) { Value s2_81429 = t190509.now();
{
Value q2_81430 = ({ const Value t190510[] = {glue({Value((num(s2_81429) * 8.0)), TX(9611), Value((num(s2_81429) * 8.4)), TX(9612), Value((num(s2_81429) * 9.6)), TX(9613), Value((num(s2_81429) * 13.0)), TX(9614), Value((num(s2_81429) * 17.0)), TX(9615), Value((num(s2_81429) * 21.0)), TX(9616)})}; call(G.shut_3569, undefined, t190510, uint32_t(1)); });
(void)({ const Value t190511 = P14_81427; ({ const Value t190512[] = {q2_81430, Value(({ double t190513 = (num(s2_81429) * 8.0); Jmin(t190513, (num(s2_81429) * 21.0)); })), Value(({ double t190514 = (num(s2_81429) * 8.0); Jmax(t190514, (num(s2_81429) * 21.0)); })), (less(s2_81429, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.22), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})}) : listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.78), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.4)})}))}; invoke(t190511, NM(1752), SITE(122219), t190512, uint32_t(4)); }); });
}
}
(void)({ const Value t190515 = P14_81427; ({ const Value t190516[] = {({ const Value t190517[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3571, undefined, t190517, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t190515, NM(1754), SITE(122220), t190516, uint32_t(4)); }); });
(void)({ const Value t190518 = P14_81427; ({ const Value t190519[] = {({ const Value t190520[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3571, undefined, t190520, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190518, NM(76), SITE(122221), t190519, uint32_t(2)); }); });
(void)({ const Value t190521 = P14_81427; ({ const Value t190522[] = {({ const Value t190523[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3571, undefined, t190523, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t190521, NM(76), SITE(122222), t190522, uint32_t(2)); }); });
(void)({ const Value t190524 = P14_81427; ({ const Value t190525[] = {({ const Value t190526[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3571, undefined, t190526, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t190524, NM(1754), SITE(122223), t190525, uint32_t(4)); }); });
(void)({ const Value t190527 = P14_81427; ({ const Value t190528[] = {TX(1838), ({ const Value t190529[] = {TX(9617)}; call(G.shut_3569, undefined, t190529, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t190527, NM(225), SITE(122224), t190528, uint32_t(3)); }); });
(void)({ const Value t190530 = P14_81427; ({ const Value t190531[] = {({ const Value t190532[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3571, undefined, t190532, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t190530, NM(76), SITE(122225), t190531, uint32_t(2)); }); });
(void)({ const Value t190533 = P14_81427; ({ const Value t190534[] = {TX(173), ({ const Value t190535[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3571, undefined, t190535, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t190533, NM(225), SITE(122226), t190534, uint32_t(3)); }); });
(void)({ const Value t190536 = P14_81427; ({ const Value t190537[] = {TX(8301), TX(9618), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t190536, NM(225), SITE(122227), t190537, uint32_t(3)); }); });
(void)({ const Value t190538 = P14_81427; ({ const Value t190539[] = {({ const Value t190540[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3571, undefined, t190540, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1557), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t190538, NM(1754), SITE(122228), t190539, uint32_t(4)); }); });
(void)({ const Value t190541 = P14_81427; ({ const Value t190542[] = {({ const Value t190543[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3571, undefined, t190543, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t190541, NM(76), SITE(122229), t190542, uint32_t(3)); }); });
(void)({ const Value t190544 = P14_81427; ({ const Value t190545[] = {({ const Value t190546[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3571, undefined, t190546, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t190544, NM(1754), SITE(122230), t190545, uint32_t(4)); }); });
(void)({ const Value t190547 = P14_81427; ({ const Value t190548[] = {({ const Value t190549[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3571, undefined, t190549, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190547, NM(76), SITE(122231), t190548, uint32_t(2)); }); });
(void)({ const Value t190550 = P14_81427; ({ const Value t190551[] = {TX(8301), ({ const Value t190552[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3571, undefined, t190552, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t190550, NM(225), SITE(122232), t190551, uint32_t(3)); }); });
(void)({ const Value t190553 = P14_81427; ({ const Value t190554[] = {({ const Value t190555[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3571, undefined, t190555, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1557), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t190553, NM(1754), SITE(122233), t190554, uint32_t(4)); }); });
(void)({ const Value t190556 = P14_81427; ({ const Value t190557[] = {({ const Value t190558[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3571, undefined, t190558, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t190556, NM(1753), SITE(122234), t190557, uint32_t(4)); }); });
(void)({ const Value t190559 = P14_81427; ({ const Value t190560[] = {({ const Value t190561[] = {TX(9619)}; call(G.half2_3567, undefined, t190561, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(0.9), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.28)})})}; invoke(t190559, NM(201), SITE(122235), t190560, uint32_t(4)); }); });
(void)({ const Value t190562 = P14_81427; ({ const Value t190563[] = {({ const Value t190564[] = {TX(9620)}; call(G.arch2_3568, undefined, t190564, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.35)}; invoke(t190562, NM(168), SITE(122236), t190563, uint32_t(4)); }); });
(void)({ const Value t190565 = P14_81427; ({ const Value t190566[] = {({ const Value t190567[] = {TX(9621)}; call(G.shut_3569, undefined, t190567, uint32_t(1)); }), TX(1413)}; invoke(t190565, NM(76), SITE(122237), t190566, uint32_t(2)); }); });
(void)({ const Value t190568 = P14_81427; ({ const Value t190569[] = {({ const Value t190570[] = {TX(9621)}; call(G.shut_3569, undefined, t190570, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t190568, NM(1754), SITE(122238), t190569, uint32_t(4)); }); });
(void)({ const Value t190571 = P14_81427; ({ const Value t190572[] = {({ const Value t190573[] = {TX(9621)}; call(G.shut_3569, undefined, t190573, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t190571, NM(1753), SITE(122239), t190572, uint32_t(4)); }); });
(void)({ const Value t190574 = P14_81427; ({ const Value t190575[] = {({ const Value t190576[] = {TX(9622)}; call(G.half2_3567, undefined, t190576, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t190574, NM(166), SITE(122240), t190575, uint32_t(2)); }); });
(void)({ const Value t190577 = P14_81427; ({ const Value t190578[] = {({ const Value t190579[] = {TX(9622)}; call(G.half2_3567, undefined, t190579, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t190577, NM(168), SITE(122241), t190578, uint32_t(4)); }); });
(void)({ const Value t190580 = P14_81427; ({ const Value t190581[] = {({ const Value t190582[] = {TX(9623)}; call(G.half2_3567, undefined, t190582, uint32_t(1)); }), TX(1414)}; invoke(t190580, NM(166), SITE(122242), t190581, uint32_t(2)); }); });
(void)({ const Value t190583 = P14_81427; ({ const Value t190584[] = {({ const Value t190585[] = {TX(9624)}; call(G.arch2_3568, undefined, t190585, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t190583, NM(168), SITE(122243), t190584, uint32_t(4)); }); });
(void)({ const Value t190586 = P14_81427; ({ const Value t190587[] = {({ const Value t190588[] = {TX(9625)}; call(G.half2_3567, undefined, t190588, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t190586, NM(201), SITE(122244), t190587, uint32_t(4)); }); });
(void)({ const Value t190589 = P14_81427; ({ const Value t190590[] = {({ const Value t190591[] = {TX(9626)}; call(G.run4_3570, undefined, t190591, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190589, NM(1753), SITE(122245), t190590, uint32_t(4)); }); });
Value M7_81428 = ({ const Value t190592[] = {TX(9627)}; call(G.half2_3567, undefined, t190592, uint32_t(1)); });
(void)({ const Value t190593 = P14_81427; ({ const Value t190594[] = {M7_81428, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t190593, NM(166), SITE(122246), t190594, uint32_t(2)); }); });
(void)({ const Value t190595 = P14_81427; ({ const Value t190596[] = {M7_81428, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t190595, NM(201), SITE(122247), t190596, uint32_t(4)); }); });
(void)({ const Value t190597 = P14_81427; ({ const Value t190598[] = {M7_81428, Value(0.4), TX(2429), Value(0.7)}; invoke(t190597, NM(168), SITE(122248), t190598, uint32_t(4)); }); });
(void)({ const Value t190599 = P14_81427; ({ const Value t190600[] = {({ const Value t190601[] = {TX(9628)}; call(G.half2_3567, undefined, t190601, uint32_t(1)); }), TX(1414)}; invoke(t190599, NM(166), SITE(122249), t190600, uint32_t(2)); }); });
for (Walk t190602(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t190602.next();) { Value y_81431 = t190602.now();
(void)({ const Value t190603 = P14_81427; ({ const Value t190604[] = {glue({TX(1625), ({ const Value t190605[] = {Value(((-41.0) - ((num(y_81431) - 22.0) * 0.6)))}; call(G.R_3563, undefined, t190605, uint32_t(1)); }), TX(25), y_81431, TX(8728), ({ const Value t190606[] = {Value((41.0 + ((num(y_81431) - 22.0) * 0.6)))}; call(G.R_3563, undefined, t190606, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t190603, NM(168), SITE(122250), t190604, uint32_t(4)); }); });
}
(void)({ const Value t190607 = P14_81427; ({ const Value t190608[] = {({ const Value t190609[] = {TX(9629)}; call(G.arch2_3568, undefined, t190609, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t190607, NM(168), SITE(122251), t190608, uint32_t(4)); }); });
(void)({ const Value t190610 = P14_81427; ({ const Value t190611[] = {({ const Value t190612[] = {TX(9630)}; call(G.shut_3569, undefined, t190612, uint32_t(1)); }), TX(1414)}; invoke(t190610, NM(76), SITE(122252), t190611, uint32_t(2)); }); });
(void)({ const Value t190613 = P14_81427; ({ const Value t190614[] = {({ const Value t190615[] = {TX(9631)}; call(G.shut_3569, undefined, t190615, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t190613, NM(1754), SITE(122253), t190614, uint32_t(4)); }); });
(void)({ const Value t190616 = P14_81427; ({ const Value t190617[] = {({ const Value t190618[] = {TX(9632)}; call(G.run4_3570, undefined, t190618, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t190616, NM(1753), SITE(122254), t190617, uint32_t(4)); }); });
(void)({ const Value t190619 = P14_81427; ({ const Value t190620[] = {({ const Value t190621[] = {TX(9633)}; call(G.half2_3567, undefined, t190621, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t190619, NM(201), SITE(122255), t190620, uint32_t(4)); }); });
(void)({ const Value t190622 = P14_81427; ({ const Value t190623[] = {({ const Value t190624[] = {TX(9634)}; call(G.shut_3569, undefined, t190624, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t190622, NM(1754), SITE(122256), t190623, uint32_t(4)); }); });
(void)({ const Value t190625 = P14_81427; ({ const Value t190626[] = {({ const Value t190627[] = {TX(9635)}; call(G.run4_3570, undefined, t190627, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.9)}; invoke(t190625, NM(1753), SITE(122257), t190626, uint32_t(4)); }); });
(void)({ const Value t190628 = P14_81427; ({ const Value t190629[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t190628, NM(547), SITE(122258), t190629, uint32_t(4)); }); });
(void)({ const Value t190630 = P14_81427; ({ const Value t190631[] = {({ const Value t190632[] = {TX(9636)}; call(G.run4_3570, undefined, t190632, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190630, NM(1753), SITE(122259), t190631, uint32_t(4)); }); });
return undefined;
}
// rear 117019
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81873 = c[0]; 
Value D9_81874 = ({ const Value t194951[] = {G.B92_3628}; call(G.sym_3618, undefined, t194951, uint32_t(1)); });
(void)({ const Value t194952 = P14_81873; ({ const Value t194953[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t194952, NM(518), SITE(123685), t194953, uint32_t(3)); }); });
(void)({ const Value t194954[] = {P14_81873, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3624, undefined, t194954, uint32_t(4)); });
(void)({ const Value t194955 = P14_81873; ({ const Value t194956[] = {D9_81874}; invoke(t194955, NM(166), SITE(123686), t194956, uint32_t(1)); }); });
(void)({ const Value t194957[] = {P14_81873, D9_81874, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3622, undefined, t194957, uint32_t(5)); });
(void)({ const Value t194958[] = {P14_81873, D9_81874, Value(57.0), Value(61.0), Value(65.5), TX(1345), Value(0.6)}; call(G.band4_3623, undefined, t194958, uint32_t(7)); });
(void)({ const Value t194959[] = {P14_81873, D9_81874, Value(41.0), Value(47.0), Value(57.0), TX(1406), Value(0.34)}; call(G.band4_3623, undefined, t194959, uint32_t(7)); });
(void)({ const Value t194960[] = {P14_81873, D9_81874, Value(35.5), Value(40.0), Value(40.8), TX(1345), Value(0.4)}; call(G.band4_3623, undefined, t194960, uint32_t(7)); });
(void)({ const Value t194961[] = {P14_81873, TX(10435), TX(10436), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t194961, uint32_t(6)); });
(void)({ const Value t194962 = P14_81873; ({ const Value t194963[] = {TX(10437), TX(1414), Value(0.55)}; invoke(t194962, NM(166), SITE(123687), t194963, uint32_t(3)); }); });
Value S37_81875 = TX(10438);
(void)({ const Value t194964 = P14_81873; ({ const Value t194965[] = {S37_81875}; invoke(t194964, NM(166), SITE(123688), t194965, uint32_t(1)); }); });
(void)({ const Value t194966 = P14_81873; ({ const Value t194967[] = {S37_81875, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1406), Value(0.3)}), listed({Value(0.75), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194966, NM(201), SITE(123689), t194967, uint32_t(4)); }); });
(void)({ const Value t194968 = P14_81873; ({ const Value t194969[] = {TX(10439), Value(0.5), TX(2429), Value(0.75)}; invoke(t194968, NM(168), SITE(123690), t194969, uint32_t(4)); }); });
(void)({ const Value t194970 = P14_81873; ({ const Value t194971[] = {TX(10440), Value(0.35), TX(2429), Value(0.35)}; invoke(t194970, NM(168), SITE(123691), t194971, uint32_t(4)); }); });
(void)({ const Value t194972 = P14_81873; ({ const Value t194973[] = {({ const Value t194974[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3621, undefined, t194974, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t194972, NM(166), SITE(123692), t194973, uint32_t(3)); }); });
(void)({ const Value t194975 = P14_81873; ({ const Value t194976[] = {TX(1411), ({ const Value t194977[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3621, undefined, t194977, uint32_t(5)); })}; invoke(t194975, NM(225), SITE(123693), t194976, uint32_t(2)); }); });
(void)({ const Value t194978 = P14_81873; ({ const Value t194979[] = {TX(10441), Value(0.9), TX(1414), Value(1.0)}; invoke(t194978, NM(168), SITE(123694), t194979, uint32_t(4)); }); });
(void)({ const Value t194980 = P14_81873; ({ const Value t194981[] = {TX(10442), Value(0.7), TX(1414), Value(0.9)}; invoke(t194980, NM(168), SITE(123695), t194981, uint32_t(4)); }); });
(void)({ const Value t194982 = P14_81873; ({ const Value t194983[] = {({ const Value t194984[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3620, undefined, t194984, uint32_t(3)); }), TX(1414)}; invoke(t194982, NM(166), SITE(123696), t194983, uint32_t(2)); }); });
(void)({ const Value t194985 = P14_81873; ({ const Value t194986[] = {TX(10443), Value(0.55), TX(2429), Value(0.85)}; invoke(t194985, NM(1753), SITE(123697), t194986, uint32_t(4)); }); });
(void)({ const Value t194987 = P14_81873; ({ const Value t194988[] = {TX(10444), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t194987, NM(1754), SITE(123698), t194988, uint32_t(4)); }); });
Value H6_81876 = ({ const Value t194989[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3621, undefined, t194989, uint32_t(5)); });
(void)({ const Value t194990 = P14_81873; ({ const Value t194991[] = {H6_81876}; invoke(t194990, NM(166), SITE(123699), t194991, uint32_t(1)); }); });
(void)({ const Value t194992 = P14_81873; ({ const Value t194993[] = {H6_81876, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194992, NM(201), SITE(123700), t194993, uint32_t(4)); }); });
(void)({ const Value t194994 = P14_81873; ({ const Value t194995[] = {TX(10445), Value(0.5), TX(2429), Value(0.7)}; invoke(t194994, NM(168), SITE(123701), t194995, uint32_t(4)); }); });
(void)({ const Value t194996 = P14_81873; ({ const Value t194997[] = {H6_81876, Value(0.35), TX(2429), Value(0.4)}; invoke(t194996, NM(168), SITE(123702), t194997, uint32_t(4)); }); });
(void)({ const Value t194998 = P14_81873; ({ const Value t194999[] = {({ const Value t195000[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3620, undefined, t195000, uint32_t(3)); }), TX(2429)}; invoke(t194998, NM(166), SITE(123703), t194999, uint32_t(2)); }); });
(void)({ const Value t195001 = P14_81873; ({ const Value t195002[] = {({ const Value t195003[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3621, undefined, t195003, uint32_t(5)); }), TX(1414)}; invoke(t195001, NM(166), SITE(123704), t195002, uint32_t(2)); }); });
(void)({ const Value t195004 = P14_81873; ({ const Value t195005[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t195004, NM(547), SITE(123705), t195005, uint32_t(4)); }); });
Value L2_81877 = TX(10446);
(void)({ const Value t195006 = P14_81873; ({ const Value t195007[] = {L2_81877, TX(1414)}; invoke(t195006, NM(76), SITE(123706), t195007, uint32_t(2)); }); });
(void)({ const Value t195008 = P14_81873; ({ const Value t195009[] = {TX(23), L2_81877, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t195008, NM(225), SITE(123707), t195009, uint32_t(3)); }); });
(void)({ const Value t195010 = P14_81873; ({ const Value t195011[] = {L2_81877, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(0.62), TX(1414), Value(0.22)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t195010, NM(1754), SITE(123708), t195011, uint32_t(4)); }); });
(void)({ const Value t195012 = P14_81873; ({ const Value t195013[] = {TX(1838), TX(10447), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t195012, NM(225), SITE(123709), t195013, uint32_t(3)); }); });
(void)({ const Value t195014 = P14_81873; ({ const Value t195015[] = {({ const Value t195016[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3620, undefined, t195016, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t195014, NM(76), SITE(123710), t195015, uint32_t(2)); }); });
(void)({ const Value t195017 = P14_81873; ({ const Value t195018[] = {TX(2459), ({ const Value t195019[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3620, undefined, t195019, uint32_t(3)); })}; invoke(t195017, NM(225), SITE(123711), t195018, uint32_t(2)); }); });
for (Walk t195020(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t195020.next();) { Value y_81878 = t195020.now();
(void)({ const Value t195021 = P14_81873; ({ const Value t195022[] = {glue({TX(10448), y_81878, TX(10449), y_81878}), Value(0.35), TX(2448), Value(0.6)}; invoke(t195021, NM(1753), SITE(123712), t195022, uint32_t(4)); }); });
}
(void)({ const Value t195023 = P14_81873; ({ const Value t195024[] = {TX(10450), Value(0.3), TX(1414), Value(0.5)}; invoke(t195023, NM(1753), SITE(123713), t195024, uint32_t(4)); }); });
(void)({ const Value t195025 = P14_81873; ({ const Value t195026[] = {L2_81877, Value(0.5), TX(2429), Value(0.8)}; invoke(t195025, NM(1753), SITE(123714), t195026, uint32_t(4)); }); });
(void)({ const Value t195027 = P14_81873; ({ const Value t195028[] = {TX(10451), Value(0.5), TX(2429), Value(0.8)}; invoke(t195027, NM(1753), SITE(123715), t195028, uint32_t(4)); }); });
(void)({ const Value t195029 = P14_81873; ({ const Value t195030[] = {TX(10452), Value(0.5), TX(2429), Value(0.7)}; invoke(t195029, NM(168), SITE(123716), t195030, uint32_t(4)); }); });
(void)({ const Value t195031 = P14_81873; ({ const Value t195032[] = {TX(10453), Value(0.45), TX(2429), Value(0.4)}; invoke(t195031, NM(168), SITE(123717), t195032, uint32_t(4)); }); });
(void)({ const Value t195033 = P14_81873; ({ const Value t195034[] = {TX(10454), TX(1414)}; invoke(t195033, NM(166), SITE(123718), t195034, uint32_t(2)); }); });
(void)({ const Value t195035 = P14_81873; ({ const Value t195036[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t195035, NM(720), SITE(123719), t195036, uint32_t(5)); }); });
(void)({ const Value t195037 = P14_81873; ({ const Value t195038[] = {TX(10455), Value(0.5), TX(2429), Value(0.6)}; invoke(t195037, NM(1753), SITE(123720), t195038, uint32_t(4)); }); });
return undefined;
}
// rear 117347
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81925 = c[0]; 
Value D9_81926 = ({ const Value t195475[] = {G.B19_3632}; call(G.sym_3618, undefined, t195475, uint32_t(1)); });
(void)({ const Value t195476 = P14_81925; ({ const Value t195477[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t195476, NM(518), SITE(123904), t195477, uint32_t(3)); }); });
(void)({ const Value t195478[] = {P14_81925, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3624, undefined, t195478, uint32_t(4)); });
(void)({ const Value t195479 = P14_81925; ({ const Value t195480[] = {TX(10563), TX(2447)}; invoke(t195479, NM(166), SITE(123905), t195480, uint32_t(2)); }); });
(void)({ const Value t195481 = P14_81925; ({ const Value t195482[] = {D9_81926}; invoke(t195481, NM(166), SITE(123906), t195482, uint32_t(1)); }); });
(void)({ const Value t195483[] = {P14_81925, D9_81926, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3622, undefined, t195483, uint32_t(5)); });
(void)({ const Value t195484[] = {P14_81925, D9_81926, Value(60.0), Value(63.4), Value(66.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t195484, uint32_t(7)); });
(void)({ const Value t195485[] = {P14_81925, D9_81926, Value(34.0), Value(42.0), Value(54.0), TX(1406), Value(0.34)}; call(G.band4_3623, undefined, t195485, uint32_t(7)); });
Value W8_81927 = TX(10564);
(void)({ const Value t195486[] = {P14_81925, W8_81927, TX(10565), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t195486, uint32_t(6)); });
(void)({ const Value t195487 = P14_81925; ({ const Value t195488[] = {W8_81927, Value(0.45), TX(2429), Value(0.6)}; invoke(t195487, NM(168), SITE(123907), t195488, uint32_t(4)); }); });
(void)({ const Value t195489 = P14_81925; ({ const Value t195490[] = {({ const Value t195491[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3620, undefined, t195491, uint32_t(4)); }), TX(1414)}; invoke(t195489, NM(166), SITE(123908), t195490, uint32_t(2)); }); });
(void)({ const Value t195492 = P14_81925; ({ const Value t195493[] = {TX(10566), Value(1.2), TX(1414), Value(1.0)}; invoke(t195492, NM(168), SITE(123909), t195493, uint32_t(4)); }); });
(void)({ const Value t195494 = P14_81925; ({ const Value t195495[] = {TX(10567), Value(0.8), TX(1414), Value(1.0)}; invoke(t195494, NM(168), SITE(123910), t195495, uint32_t(4)); }); });
(void)({ const Value t195496 = P14_81925; ({ const Value t195497[] = {TX(10568), Value(0.4), TX(2429), Value(0.5)}; invoke(t195496, NM(168), SITE(123911), t195497, uint32_t(4)); }); });
(void)({ const Value t195498 = P14_81925; ({ const Value t195499[] = {TX(10569), Value(0.5), TX(2429), Value(0.7)}; invoke(t195498, NM(1753), SITE(123912), t195499, uint32_t(4)); }); });
(void)({ const Value t195500 = P14_81925; ({ const Value t195501[] = {TX(10570), Value(0.55), TX(2429), Value(0.85)}; invoke(t195500, NM(1753), SITE(123913), t195501, uint32_t(4)); }); });
(void)({ const Value t195502 = P14_81925; ({ const Value t195503[] = {TX(10571), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.42)}), listed({Value(0.7), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t195502, NM(1754), SITE(123914), t195503, uint32_t(4)); }); });
Value H6_81928 = ({ const Value t195504[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3621, undefined, t195504, uint32_t(5)); });
(void)({ const Value t195505 = P14_81925; ({ const Value t195506[] = {H6_81928, TX(1406), Value(0.7)}; invoke(t195505, NM(166), SITE(123915), t195506, uint32_t(3)); }); });
(void)({ const Value t195507 = P14_81925; ({ const Value t195508[] = {H6_81928, Value(0.4), TX(2429), Value(0.7)}; invoke(t195507, NM(168), SITE(123916), t195508, uint32_t(4)); }); });
(void)({ const Value t195509 = P14_81925; ({ const Value t195510[] = {({ const Value t195511[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3621, undefined, t195511, uint32_t(5)); }), TX(1414)}; invoke(t195509, NM(166), SITE(123917), t195510, uint32_t(2)); }); });
(void)({ const Value t195512 = P14_81925; ({ const Value t195513[] = {({ const Value t195514[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3620, undefined, t195514, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t195512, NM(166), SITE(123918), t195513, uint32_t(3)); }); });
(void)({ const Value t195515 = P14_81925; ({ const Value t195516[] = {TX(10572), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t195515, NM(201), SITE(123919), t195516, uint32_t(4)); }); });
Value L2_81929 = TX(10573);
(void)({ const Value t195517 = P14_81925; ({ const Value t195518[] = {L2_81929, TX(1414)}; invoke(t195517, NM(76), SITE(123920), t195518, uint32_t(2)); }); });
(void)({ const Value t195519 = P14_81925; ({ const Value t195520[] = {TX(23), TX(10574), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t195519, NM(225), SITE(123921), t195520, uint32_t(3)); }); });
(void)({ const Value t195521 = P14_81925; ({ const Value t195522[] = {TX(1838), TX(10575), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t195521, NM(225), SITE(123922), t195522, uint32_t(3)); }); });
(void)({ const Value t195523 = P14_81925; ({ const Value t195524[] = {TX(2459), TX(10576), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t195523, NM(225), SITE(123923), t195524, uint32_t(3)); }); });
for (Walk t195525(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t195525.next();) { Value y_81933 = t195525.now();
(void)({ const Value t195526 = P14_81925; ({ const Value t195527[] = {glue({TX(1625), Value((less(y_81933, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_81933, TX(2426), Value((66.0 + ((92.8 - num(y_81933)) * 0.66))), TX(25), y_81933}), Value(0.3), TX(8325), Value(0.55)}; invoke(t195526, NM(1753), SITE(123924), t195527, uint32_t(4)); }); });
}
(void)({ const Value t195528 = P14_81925; ({ const Value t195529[] = {TX(10577), Value(0.25), TX(2448), Value(0.8)}; invoke(t195528, NM(1753), SITE(123925), t195529, uint32_t(4)); }); });
(void)({ const Value t195530 = P14_81925; ({ const Value t195531[] = {L2_81929, Value(0.45), TX(2429), Value(0.8)}; invoke(t195530, NM(1753), SITE(123926), t195531, uint32_t(4)); }); });
(void)({ const Value t195532 = P14_81925; ({ const Value t195533[] = {TX(10578), Value(0.5), TX(2429), Value(0.75)}; invoke(t195532, NM(1753), SITE(123927), t195533, uint32_t(4)); }); });
Value S37_81930 = TX(10579);
(void)({ const Value t195534 = P14_81925; ({ const Value t195535[] = {S37_81930, TX(2434)}; invoke(t195534, NM(76), SITE(123928), t195535, uint32_t(2)); }); });
(void)({ const Value t195536 = P14_81925; ({ const Value t195537[] = {S37_81930, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t195536, NM(1754), SITE(123929), t195537, uint32_t(4)); }); });
(void)({ const Value t195538 = P14_81925; ({ const Value t195539[] = {S37_81930, Value(0.4), TX(2429), Value(0.8)}; invoke(t195538, NM(1753), SITE(123930), t195539, uint32_t(4)); }); });
Value N8_81931 = TX(10580);
(void)({ const Value t195540 = P14_81925; ({ const Value t195541[] = {N8_81931, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t195540, NM(201), SITE(123931), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_81925; ({ const Value t195543[] = {N8_81931, Value(0.35), TX(2429), Value(0.4)}; invoke(t195542, NM(168), SITE(123932), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_81925; ({ const Value t195545[] = {({ const Value t195546[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t195546, uint32_t(5)); }), TX(1414)}; invoke(t195544, NM(166), SITE(123933), t195545, uint32_t(2)); }); });
(void)({ const Value t195547 = P14_81925; ({ const Value t195548[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t195547, NM(547), SITE(123934), t195548, uint32_t(4)); }); });
Value U2_81932 = ({ const Value t195549[] = {TX(10581)}; call(G.sym_3618, undefined, t195549, uint32_t(1)); });
(void)({ const Value t195550 = P14_81925; ({ const Value t195551[] = {U2_81932, TX(2434)}; invoke(t195550, NM(166), SITE(123935), t195551, uint32_t(2)); }); });
(void)({ const Value t195552 = P14_81925; ({ const Value t195553[] = {U2_81932, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t195552, NM(201), SITE(123936), t195553, uint32_t(4)); }); });
(void)({ const Value t195554 = P14_81925; ({ const Value t195555[] = {TX(10582), TX(1414)}; invoke(t195554, NM(166), SITE(123937), t195555, uint32_t(2)); }); });
return undefined;
}
// dim10 118354
Value f14036(Value d_82137, double y02_82138, double y12_82139, Value s2_82140, Value b_82141, Value P14_82126) { 
return ({ const Value t197301 = P14_82126; const Value t197302 = element(t197301, (truthy(b_82141) ? TX(10266) : TX(1346))); ({ const Value t197303[] = {d_82137, Value(y02_82138), Value(y12_82139), ({ const Value t197304 = s2_82140; ({ const Value t197305[] = {Value(function(w14037, "", 1, {}, 2))}; invoke(t197304, NM(41), SITE(124648), t197305, uint32_t(1)); }); })}; call(t197302, t197301, t197303, uint32_t(4)); }); });
}
// rear 121653
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83062 = c[0]; 
Value D9_83063 = ({ const Value t202982[] = {G.B43_3696}; call(G.sym_3618, undefined, t202982, uint32_t(1)); });
(void)({ const Value t202983 = P14_83062; ({ const Value t202984[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t202983, NM(518), SITE(126852), t202984, uint32_t(3)); }); });
(void)({ const Value t202985[] = {P14_83062, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t202985, uint32_t(4)); });
(void)({ const Value t202986 = P14_83062; ({ const Value t202987[] = {D9_83063}; invoke(t202986, NM(166), SITE(126853), t202987, uint32_t(1)); }); });
(void)({ const Value t202988[] = {P14_83062, D9_83063, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3622, undefined, t202988, uint32_t(5)); });
(void)({ const Value t202989 = P14_83062; ({ const Value t202990[] = {TX(12076), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t202989, NM(76), SITE(126854), t202990, uint32_t(2)); }); });
(void)({ const Value t202991 = P14_83062; ({ const Value t202992[] = {TX(12077), Value(0.5), TX(2429), Value(0.5)}; invoke(t202991, NM(1753), SITE(126855), t202992, uint32_t(4)); }); });
Value W8_83064 = TX(12078);
(void)({ const Value t202993[] = {P14_83062, W8_83064, TX(12079), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3625, undefined, t202993, uint32_t(6)); });
(void)({ const Value t202994 = P14_83062; ({ const Value t202995[] = {W8_83064, Value(0.5), TX(2434), Value(0.85)}; invoke(t202994, NM(168), SITE(126856), t202995, uint32_t(4)); }); });
{ double y_83071 = 99.4;
for (; (y_83071 < 115.0); (void)(y_83071 = (y_83071 + 2.4))) {
(void)({ const Value t202997 = P14_83062; ({ const Value t202998[] = {glue({TX(1625), Value((-(54.0 - ((y_83071 - 97.0) * 0.7)))), TX(25), Value(y_83071), TX(2444), Value((y_83071 + 1.4)), TX(190), Value((54.0 - ((y_83071 - 97.0) * 0.7))), TX(25), Value(y_83071)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t202997, NM(168), SITE(126857), t202998, uint32_t(4)); }); });
} }
(void)({ const Value t202999 = P14_83062; ({ const Value t203000[] = {TX(12080), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202999, NM(201), SITE(126858), t203000, uint32_t(4)); }); });
(void)({ const Value t203001 = P14_83062; ({ const Value t203002[] = {TX(12081), Value(0.9), TX(1414), Value(0.85)}; invoke(t203001, NM(168), SITE(126859), t203002, uint32_t(4)); }); });
(void)({ const Value t203003 = P14_83062; ({ const Value t203004[] = {TX(12082), Value(0.5), TX(2429), Value(0.7)}; invoke(t203003, NM(1753), SITE(126860), t203004, uint32_t(4)); }); });
(void)({ const Value t203005 = P14_83062; ({ const Value t203006[] = {TX(1411), TX(12083), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t203005, NM(225), SITE(126861), t203006, uint32_t(3)); }); });
(void)({ const Value t203007 = P14_83062; ({ const Value t203008[] = {TX(12084), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t203007, NM(1754), SITE(126862), t203008, uint32_t(4)); }); });
(void)({ const Value t203009 = P14_83062; ({ const Value t203010[] = {TX(12085), Value(0.5), TX(2429), Value(0.6)}; invoke(t203009, NM(1753), SITE(126863), t203010, uint32_t(4)); }); });
(void)({ const Value t203011 = P14_83062; ({ const Value t203012[] = {({ const Value t203013[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3620, undefined, t203013, uint32_t(4)); }), TX(1413)}; invoke(t203011, NM(166), SITE(126864), t203012, uint32_t(2)); }); });
(void)({ const Value t203014 = P14_83062; ({ const Value t203015[] = {({ const Value t203016[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3620, undefined, t203016, uint32_t(4)); }), TX(1436)}; invoke(t203014, NM(166), SITE(126865), t203015, uint32_t(2)); }); });
(void)({ const Value t203017 = P14_83062; ({ const Value t203018[] = {({ const Value t203019[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3620, undefined, t203019, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t203017, NM(168), SITE(126866), t203018, uint32_t(4)); }); });
(void)({ const Value t203020 = P14_83062; ({ const Value t203021[] = {({ const Value t203022[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3620, undefined, t203022, uint32_t(4)); }), TX(1413)}; invoke(t203020, NM(166), SITE(126867), t203021, uint32_t(2)); }); });
Value R3_83065 = TX(12086);
(void)({ const Value t203023 = P14_83062; ({ const Value t203024[] = {R3_83065, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.14)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t203023, NM(201), SITE(126868), t203024, uint32_t(4)); }); });
(void)({ const Value t203025 = P14_83062; ({ const Value t203026[] = {R3_83065, Value(0.4), TX(2429), Value(0.45)}; invoke(t203025, NM(168), SITE(126869), t203026, uint32_t(4)); }); });
(void)({ const Value t203027 = P14_83062; ({ const Value t203028[] = {({ const Value t203029[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3621, undefined, t203029, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203027, NM(166), SITE(126870), t203028, uint32_t(3)); }); });
(void)({ const Value t203030 = P14_83062; ({ const Value t203031[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t203030, NM(547), SITE(126871), t203031, uint32_t(4)); }); });
(void)({ const Value t203032 = P14_83062; ({ const Value t203033[] = {TX(12087), Value(0.4), TX(2429), Value(0.5)}; invoke(t203032, NM(168), SITE(126872), t203033, uint32_t(4)); }); });
(void)({ const Value t203034 = P14_83062; ({ const Value t203035[] = {TX(12088), Value(0.35), TX(2429), Value(0.4)}; invoke(t203034, NM(1753), SITE(126873), t203035, uint32_t(4)); }); });
Value L2_83066 = TX(12089);
(void)({ const Value t203036 = P14_83062; ({ const Value t203037[] = {L2_83066, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t203036, NM(76), SITE(126874), t203037, uint32_t(2)); }); });
(void)({ const Value t203038 = P14_83062; ({ const Value t203039[] = {TX(23), TX(12090), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t203038, NM(225), SITE(126875), t203039, uint32_t(3)); }); });
(void)({ const Value t203040 = P14_83062; ({ const Value t203041[] = {TX(23), TX(12091), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t203040, NM(225), SITE(126876), t203041, uint32_t(3)); }); });
(void)({ const Value t203042 = P14_83062; ({ const Value t203043[] = {TX(1838), TX(12092), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t203042, NM(225), SITE(126877), t203043, uint32_t(3)); }); });
{ double x_83072 = 57.0;
for (; (x_83072 < 80.0); (void)(x_83072 = (x_83072 + 2.2))) {
(void)({ const Value t203045 = P14_83062; ({ const Value t203046[] = {glue({TX(1625), Value(x_83072), TX(12093), Value((x_83072 - 0.6)), TX(12094)}), Value(0.22), TX(1414), Value(0.4)}; invoke(t203045, NM(1753), SITE(126878), t203046, uint32_t(4)); }); });
} }
(void)({ const Value t203047 = P14_83062; ({ const Value t203048[] = {L2_83066, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t203047, NM(1754), SITE(126879), t203048, uint32_t(4)); }); });
(void)({ const Value t203049 = P14_83062; ({ const Value t203050[] = {L2_83066, Value(0.5), TX(2429), Value(0.85)}; invoke(t203049, NM(1753), SITE(126880), t203050, uint32_t(4)); }); });
Value M7_83067 = TX(12095);
(void)({ const Value t203051 = P14_83062; ({ const Value t203052[] = {M7_83067, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t203051, NM(76), SITE(126881), t203052, uint32_t(2)); }); });
for (Walk t203053(listed({M7_83067})); t203053.next();) { Value q2_83073 = t203053.now();
{
(void)({ const Value t203054[] = {P14_83062, q2_83073, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3698, undefined, t203054, uint32_t(10)); });
}
}
if (truthy(({ const bool t203055 = !truthy(get(get(P14_83062, NM(94), SITE(126882)), NM(958), SITE(126883))); t203055 ? Value(t203055) : Value(1.0); }))) {
{
Value N8_83074 = TX(12096);
(void)({ const Value t203056[] = {P14_83062, N8_83074, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3698, undefined, t203056, uint32_t(10)); });
}
}
(void)({ const Value t203057 = P14_83062; ({ const Value t203058[] = {TX(12097), TX(1414)}; invoke(t203057, NM(76), SITE(126884), t203058, uint32_t(2)); }); });
(void)({ const Value t203059 = P14_83062; ({ const Value t203060[] = {TX(12097), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t203059, NM(1753), SITE(126885), t203060, uint32_t(4)); }); });
(void)({ const Value t203061 = P14_83062; ({ const Value t203062[] = {M7_83067, Value(0.55), TX(2429), Value(0.85)}; invoke(t203061, NM(1753), SITE(126886), t203062, uint32_t(4)); }); });
Value U2_83068 = ({ const Value t203063[] = {TX(12098)}; call(G.sym_3618, undefined, t203063, uint32_t(1)); });
(void)({ const Value t203064 = P14_83062; ({ const Value t203065[] = {U2_83068, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t203064, NM(166), SITE(126887), t203065, uint32_t(2)); }); });
(void)({ const Value t203066[] = {P14_83062, U2_83068, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3698, undefined, t203066, uint32_t(10)); });
(void)({ const Value t203067 = P14_83062; ({ const Value t203068[] = {U2_83068, Value(0.5), TX(2429), Value(0.8)}; invoke(t203067, NM(168), SITE(126888), t203068, uint32_t(4)); }); });
Value T4_83069 = ({ const Value t203069[] = {TX(12099)}; call(G.sym_3618, undefined, t203069, uint32_t(1)); });
(void)({ const Value t203070 = P14_83062; ({ const Value t203071[] = {T4_83069, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t203070, NM(166), SITE(126889), t203071, uint32_t(2)); }); });
(void)({ const Value t203072 = P14_83062; ({ const Value t203073[] = {T4_83069, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t203072, NM(201), SITE(126890), t203073, uint32_t(4)); }); });
(void)({ const Value t203074 = P14_83062; ({ const Value t203075[] = {T4_83069, Value(0.35), TX(1414), Value(0.9)}; invoke(t203074, NM(168), SITE(126891), t203075, uint32_t(4)); }); });
(void)({ const Value t203076 = P14_83062; ({ const Value t203077[] = {TX(2459), TX(12100), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t203076, NM(225), SITE(126892), t203077, uint32_t(3)); }); });
(void)({ const Value t203078 = P14_83062; ({ const Value t203079[] = {TX(12100), Value(0.35), TX(1414), Value(0.9)}; invoke(t203078, NM(1753), SITE(126893), t203079, uint32_t(4)); }); });
Value Q_83070 = TX(12101);
(void)({ const Value t203080 = P14_83062; ({ const Value t203081[] = {Q_83070, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203080, NM(166), SITE(126894), t203081, uint32_t(2)); }); });
(void)({ const Value t203082 = P14_83062; ({ const Value t203083[] = {Q_83070, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t203082, NM(201), SITE(126895), t203083, uint32_t(4)); }); });
(void)({ const Value t203084 = P14_83062; ({ const Value t203085[] = {Q_83070, Value(0.4), TX(1414), Value(0.9)}; invoke(t203084, NM(168), SITE(126896), t203085, uint32_t(4)); }); });
for (Walk t203086(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t203086.next();) { const Value t203087 = listOf(t203086.now()); Value x_83075 = element(t203087, 0.0); Value y_83076 = element(t203087, 1.0);
(void)({ const Value t203088 = P14_83062; ({ const Value t203089[] = {x_83075, y_83076, Value(4.7), Value(4.7), Value(false)}; invoke(t203088, NM(720), SITE(126897), t203089, uint32_t(5)); }); });
}
(void)({ const Value t203090 = P14_83062; ({ const Value t203091[] = {TX(12102), Value(0.4), TX(2429), Value(0.26)}; invoke(t203090, NM(1753), SITE(126898), t203091, uint32_t(4)); }); });
return undefined;
}
// draw 122227
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83182 = c[0]; 
Value c2_83183 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_83184 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t204041[] = {P14_83182, Value(4.0), Value(25.0)}; call(G.stalks_3581, undefined, t204041, uint32_t(3)); });
for (Walk t204042(listed({Value((-1.0)), Value(1.0)})); t204042.next();) { Value k_83186 = t204042.now();
{
(void)({ const Value t204043[] = {P14_83182, listed({listed({Value((num(k_83186) * 4.0)), Value(0.4)}), listed({Value((num(k_83186) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_83183}; call(G.spoke2_3579, undefined, t204043, uint32_t(5)); });
(void)({ const Value t204044[] = {P14_83182, listed({listed({Value((num(k_83186) * 3.0)), Value((-3.0))}), listed({Value((num(k_83186) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_83183}; call(G.spoke2_3579, undefined, t204044, uint32_t(5)); });
(void)({ const Value t204045 = P14_83182; ({ const Value t204046[] = {glue({TX(1625), Value((num(k_83186) * 7.0)), TX(12290), Value((num(k_83186) * 17.0)), TX(12291)}), Value(0.8), e_83184, Value(0.9)}; invoke(t204045, NM(168), SITE(127228), t204046, uint32_t(4)); }); });
(void)({ const Value t204047 = P14_83182; ({ const Value t204048[] = {glue({TX(1625), Value((num(k_83186) * 5.6)), TX(12292), Value((num(k_83186) * 10.4)), TX(12293)}), Value(0.8), e_83184, Value(0.9)}; invoke(t204047, NM(168), SITE(127229), t204048, uint32_t(4)); }); });
}
}
(void)({ const Value t204049[] = {P14_83182, Value(19.4), Value(2.5), c2_83183}; call(G.rim2_3578, undefined, t204049, uint32_t(4)); });
Value h4_83185 = ({ const Value t204050[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3571, undefined, t204050, uint32_t(3)); });
(void)({ const Value t204051 = P14_83182; ({ const Value t204052[] = {h4_83185, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204051, NM(201), SITE(127230), t204052, uint32_t(4)); }); });
(void)({ const Value t204053 = P14_83182; ({ const Value t204054[] = {h4_83185, Value(0.4), TX(1414), Value(0.8)}; invoke(t204053, NM(168), SITE(127231), t204054, uint32_t(4)); }); });
(void)({ const Value t204055 = P14_83182; ({ const Value t204056[] = {({ const Value t204057[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3571, undefined, t204057, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t204055, NM(168), SITE(127232), t204056, uint32_t(4)); }); });
return undefined;
}
// lid4 123831
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83614 = c[0]; Value x02_83615 = c[1]; Value x12_83616 = c[2]; Value y02_83617 = c[3]; Value y12_83618 = c[4]; 
return ({ const Value t207169 = P14_83614; ({ const Value t207170[] = {({ const Value t207171[] = {x02_83615, y02_83617, x12_83616, y12_83618, Value(3.0)}; call(G.box8_3737, undefined, t207171, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t207169, NM(1753), SITE(128312), t207170, uint32_t(4)); }); });
}
// draw 124168
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83852 = c[0]; Value L2_83853 = c[1]; Value X_83854 = c[2]; 
const Value t207797 = listOf(({ const Value t207796[] = {P14_83852, L2_83853, X_83854, made(SHAPE(1962), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207796, uint32_t(4)); })); Value x_83855 = element(t207797, 0.0); Value y_83856 = element(t207797, 1.0);
(void)({ const Value t207798[] = {P14_83852, ({ const Value t207799[] = {Value((num(x_83855) * 0.62)), Value(0.0), Value((num(x_83855) * 0.5)), Value((num(y_83856) - 3.0)), Value(3.0)}; call(G.between4_3742, undefined, t207799, uint32_t(5)); }), Value(0.0), y_83856, Value(0.08)}; call(G.raise_3735, undefined, t207798, uint32_t(5)); });
(void)({ const Value t207800[] = {P14_83852, ({ const Value t207801[] = {Value((num(x_83855) * 0.62)), Value(0.0), Value((num(x_83855) * 0.5)), Value((num(y_83856) - 3.0)), Value(3.0)}; call(G.two5_3740, undefined, t207801, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3734, undefined, t207800, uint32_t(4)); });
Value q2_83857 = ({ const Value t207802[] = {Value((num(L2_83853) - 28.0))}; call(X_83854, undefined, t207802, uint32_t(1)); });
(void)({ const Value t207803[] = {P14_83852, Value((num(q2_83857) * 0.84)), Value((num(q2_83857) * 0.76)), Value(0.0), add(L2_83853, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207803, uint32_t(8)); });
(void)({ const Value t207804[] = {P14_83852, Value((num(q2_83857) * 0.54)), Value((num(q2_83857) * 0.86)), Value((num(L2_83853) - 44.0)), Value((num(L2_83853) - 13.0))}; call(G.lid4_3738, undefined, t207804, uint32_t(5)); });
return undefined;
}
// tell 124813
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_84267 = c[0]; 
Value T4_84268 = ({ const Value t208559 = self; Value t208558 = get(t208559, NM(2323), SITE(128815)); if (!truthy(t208558)) { t208558 = construct(global(NM(375), SITE(128817)), nullptr, uint32_t(0)); set(t208559, NM(2323), t208558, SITE(128816)); } t208558; }); Value seen2_84269 = construct(global(NM(433), SITE(128818)), nullptr, uint32_t(0));
for (Walk t208560(listed({TX(668), TX(4278), TX(1835)})); t208560.next();) { Value map_84272 = t208560.now();
for (Walk t208561(element(sc_84267, map_84272)); t208561.next();) { const Value t208562 = listOf(t208561.now()); Value k_84273 = element(t208562, 0.0); Value q2_84274 = element(t208562, 1.0);
{
Value key7_84275 = add(map_84272, k_84273);
(void)({ const Value t208563 = seen2_84269; ({ const Value t208564[] = {key7_84275}; invoke(t208563, NM(437), SITE(128819), t208564, uint32_t(1)); }); });
Box* e_84276 = box(({ const Value t208565 = T4_84268; ({ const Value t208566[] = {key7_84275}; invoke(t208565, NM(159), SITE(128820), t208566, uint32_t(1)); }); }));
if ((!truthy(e_84276->v) || !equal(get(e_84276->v, NM(529), SITE(128821)), q2_84274))) {
{
(void)({ const Value t208567 = T4_84268; ({ const Value t208568[] = {key7_84275, (e_84276->v = made(SHAPE(1982), {q2_84274, map_84272, k_84273, construct(global(NM(375), SITE(128822)), nullptr, uint32_t(0))}))}; invoke(t208567, NM(162), SITE(128823), t208568, uint32_t(2)); }); });
(void)({ const Value t208569 = self; ({ const Value t208570[] = {TX(12875), get(self, NM(2366), SITE(128824)), map_84272, k_84273, made(SHAPE(1983), {get(q2_84274, NM(64), SITE(128825)), get(q2_84274, NM(11), SITE(128826)), get(q2_84274, NM(0), SITE(128827)), get(q2_84274, NM(33), SITE(128828)), get(q2_84274, NM(88), SITE(128829)), f14399(get(q2_84274, NM(63), SITE(128830))), f14399(get(q2_84274, NM(391), SITE(128831))), f14399(get(q2_84274, NM(2290), SITE(128832))), f14399(get(q2_84274, NM(871), SITE(128833))), f14399(get(q2_84274, NM(2983), SITE(128834))), lengthOf(({ const Value t208571 = get(q2_84274, NM(419), SITE(128835)); ({ const Value t208572[] = {Value(function(w14400, "", 1, {self}, 2))}; invoke(t208571, NM(4), SITE(128836), t208572, uint32_t(1)); }); }), SITE(128837)), ({ const Value t208573 = get(q2_84274, NM(226), SITE(128838)); truthy(t208573) ? t208573 : Value(array()); }), ({ const Value t208574 = get(q2_84274, NM(860), SITE(128839)); truthy(t208574) ? t208574 : Value(array()); }), ({ const Value t208576 = ({ const Value t208575 = get(q2_84274, NM(2996), SITE(128840)); truthy(t208575) ? t208575 : Value(array()); }); ({ const Value t208577[] = {Value(function(w14401, "", 1, {}, 2))}; invoke(t208576, NM(41), SITE(128841), t208577, uint32_t(1)); }); })})}; invoke(t208569, NM(947), SITE(128842), t208570, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t208578 = get(q2_84274, NM(812), SITE(128843)); !truthy(t208578) ? t208578 : Value(!truthy(get(e_84276->v, NM(812), SITE(128844)))); }))) {
{
(void)({ const bool t208579 = true; set(e_84276->v, NM(812), Value(t208579), SITE(128845)); t208579; });
(void)({ const Value t208580 = self; ({ const Value t208581[] = {TX(4627), get(self, NM(2366), SITE(128846)), k_84273, f14399(get(q2_84274, NM(812), SITE(128847))), f14399(get(get(sc_84267, NM(812), SITE(128848)), NM(1302), SITE(128849)))}; invoke(t208580, NM(947), SITE(128850), t208581, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t208582 = get(q2_84274, NM(1706), SITE(128851)); !truthy(t208582) ? t208582 : Value(!truthy(get(e_84276->v, NM(1706), SITE(128852)))); }))) {
{
(void)({ const bool t208583 = true; set(e_84276->v, NM(1706), Value(t208583), SITE(128853)); t208583; });
(void)({ const Value t208584 = self; ({ const Value t208585[] = {TX(2413), get(self, NM(2366), SITE(128854)), k_84273, f14399(get(q2_84274, NM(1706), SITE(128855))), f14399(get(sc_84267, NM(2982), SITE(128856)))}; invoke(t208584, NM(947), SITE(128857), t208585, uint32_t(5)); }); });
}
}
(void)({ const Value t208586 = get(q2_84274, NM(419), SITE(128858)); ({ const Value t208587[] = {Value(function(w14402, "", 2, {Value(reinterpret_cast<uint64_t>(e_84276), 0), map_84272, k_84273, self}, 2))}; invoke(t208586, NM(12), SITE(128859), t208587, uint32_t(1)); }); });
}
}
}
for (Walk t208588(get(sc_84267, NM(434), SITE(128860))); t208588.next();) { const Value t208589 = listOf(t208588.now()); Value k_84282 = element(t208589, 0.0); Value q2_84283 = element(t208589, 1.0);
{
Value key7_84284 = add(TX(2423), k_84282); Value c2_84285 = get(q2_84283, NM(1690), SITE(128861));
if (!truthy(c2_84285)) {
continue;
}
(void)({ const Value t208590 = seen2_84269; ({ const Value t208591[] = {key7_84284}; invoke(t208590, NM(437), SITE(128862), t208591, uint32_t(1)); }); });
if (!equal(({ Value t208593; t208593 = ({ const Value t208596 = ({ const Value t208594 = T4_84268; ({ const Value t208595[] = {key7_84284}; invoke(t208594, NM(159), SITE(128863), t208595, uint32_t(1)); }); }); if (t208596.none()) goto L208592; get(t208596, NM(110), SITE(128864)); }); L208592: t208593; }), c2_84285)) {
{
(void)({ const Value t208597 = T4_84268; ({ const Value t208598[] = {key7_84284, made(SHAPE(1984), {c2_84285, TX(2423), k_84282})}; invoke(t208597, NM(162), SITE(128865), t208598, uint32_t(2)); }); });
(void)({ const Value t208599 = self; ({ const Value t208600[] = {TX(12876), get(self, NM(2366), SITE(128866)), k_84282, made(SHAPE(1985), {get(q2_84283, NM(90), SITE(128867)), get(q2_84283, NM(88), SITE(128868)), get(q2_84283, NM(186), SITE(128869)), get(q2_84283, NM(618), SITE(128870)), get(c2_84285, NM(304), SITE(128871)), get(c2_84285, NM(610), SITE(128872)), get(c2_84285, NM(611), SITE(128873)), get(c2_84285, NM(612), SITE(128874)), get(get(c2_84285, NM(104), SITE(128875)), NM(1), SITE(128876)), get(c2_84285, NM(190), SITE(128877)), get(q2_84283, NM(958), SITE(128878)), f14399(get(q2_84283, NM(423), SITE(128879))), f14399(get(q2_84283, NM(200), SITE(128880)))})}; invoke(t208599, NM(947), SITE(128881), t208600, uint32_t(4)); }); });
}
}
}
}
for (Walk t208601(T4_84268); t208601.next();) { const Value t208602 = listOf(t208601.now()); Value key7_84286 = element(t208602, 0.0); Value e_84287 = element(t208602, 1.0);
if (!truthy(({ const Value t208603 = seen2_84269; ({ const Value t208604[] = {key7_84286}; invoke(t208603, NM(10), SITE(128882), t208604, uint32_t(1)); }); }))) {
{
(void)({ const Value t208605 = T4_84268; ({ const Value t208606[] = {key7_84286}; invoke(t208605, NM(476), SITE(128883), t208606, uint32_t(1)); }); });
(void)({ const Value t208607 = self; ({ const Value t208608[] = {TX(12877), get(self, NM(2366), SITE(128884)), get(e_84287, NM(41), SITE(128885)), get(e_84287, NM(117), SITE(128886))}; invoke(t208607, NM(947), SITE(128887), t208608, uint32_t(4)); }); });
}
}
}
(void)({ const Value t208609 = get(self, NM(286), SITE(128888)); invoke(t208609, NM(519), SITE(128889), nullptr, uint32_t(0)); });
return undefined;
}
// function 125218
Value w14438(const Call& c) { (void)c;     Value q2_84378 = c[0]; 
return Value(less(element(q2_84378, 3.0), Value(0.0), 3));
}
// able 125225
Value w14442(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4071;
}
// function 125405
Value w14466(const Call& c) { (void)c;     Value d_84495 = c[0]; 
return listed({d_84495, Value(false)});
}
// pt 125436
Value f14472(double u_84570, Value y_84571, Value v_84572, Value C4_84549, Value U2_84547, Value V3_84548) { 
return listed({({ Value t209411 = ({ Value t209410 = element(C4_84549, 0.0); add(t209410, Value((num(element(U2_84547, 0.0)) * u_84570))); }); add(t209411, Value((num(element(V3_84548, 0.0)) * num(v_84572)))); }), add(({ Value t209412 = element(C4_84549, 1.0); add(t209412, Value((num(element(U2_84547, 1.0)) * u_84570))); }), y_84571), ({ Value t209414 = ({ Value t209413 = element(C4_84549, 2.0); add(t209413, Value((num(element(U2_84547, 2.0)) * u_84570))); }); add(t209414, Value((num(element(V3_84548, 2.0)) * num(v_84572)))); })});
}
// rooms 125693
Value w14501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_84738 = get(get(self, NM(1369), SITE(129903)), NM(1181), SITE(129904)); Value w_84739 = get(self, NM(30), SITE(129905)); Value v_84740 = get(self, NM(963), SITE(129906));
Box* n3_84741 = box(Value(0.0));

for (Walk t209764(get(self, NM(73), SITE(129907))); t209764.next();) { Value q2_84750 = t209764.now();
{
Value S37_84751 = ({ const Value t209765[] = {w_84739, q2_84750}; call(G.lockState_2492, undefined, t209765, uint32_t(2)); }); double jr_84752 = ((30.0 - num(({ const Value t209766[] = {({ const Value t209767 = w_84739; ({ const Value t209768[] = {get(q2_84750, NM(75), SITE(129908))}; invoke(t209767, NM(98), SITE(129909), t209768, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209766, uint32_t(1)); }))) + 1.14); double jl_84753 = (-8.13);
{ Value i_84754 = get(q2_84750, NM(1565), SITE(129910));
for (; truthy(({ const double t209770 = num(i_84754); i_84754 = Value((t209770 - 1.0)); t209770; })); ) {
{
Value a2_84755 = add(({ Value t209771 = get(q2_84750, NM(1564), SITE(129911)); element(t209771, i_84754); }), Value(0.62)); double b_84756 = (num(({ Value t209772 = get(q2_84750, NM(1564), SITE(129912)); element(t209772, add(i_84754, Value(1.0))); })) - 0.62);
if (((b_84756 < (num(s2_84738) - 8.0)) || less(a2_84755, add(s2_84738, Value(700.0)), 1))) {
continue;
}
Value p_84757 = ({ Value t209773 = get(S37_84751, NM(584), SITE(129913)); element(t209773, i_84754); }); Value T4_84758 = (truthy(get(q2_84750, NM(91), SITE(129914))) ? ({ const Value t209774[] = {p_84757}; call(G.tone_2653, undefined, t209774, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_84759 = ((std::fabs(num(({ Value t209775 = get(S37_84751, NM(766), SITE(129917)); element(t209775, i_84754); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1369), SITE(129915)), NM(1252), SITE(129916))) * 7.0)))) : 0.0); double k_84760 = ((0.05 + (0.2 * (1.0 - num(p_84757)))) + (0.08 * beat3_84759)); Value P14_84761 = Value(function(w14503, "P14", 1, {Value(jl_84753), Value(jr_84752), self}, 2));
{ double x_84764 = Jmax(num(a2_84755), (num(s2_84738) - 10.0)); Value was_84765 = ({ const Value t209777[] = {Value(x_84764)}; call(P14_84761, undefined, t209777, uint32_t(1)); });
for (; (x_84764 < (b_84756 - 0.01)); ) {
{
(void)(x_84764 = Jmin(b_84756, (x_84764 + 12.0)));
Value to_84766 = ({ const Value t209778[] = {Value(x_84764)}; call(P14_84761, undefined, t209778, uint32_t(1)); });
{ double e_84767 = 0.0;
for (; (e_84767 < 3.0); (e_84767 = (e_84767 + 1.0))) {
(void)({ Value t209782 = ({ Value t209780 = was_84765; element(t209780, e_84767); }); Value t209783 = element(to_84766, e_84767); Value t209784 = element(to_84766, (e_84767 + 1.0)); Value t209785 = ({ Value t209781 = was_84765; element(t209781, (e_84767 + 1.0)); }); f14502(t209782, t209783, t209784, t209785, T4_84758, ((e_84767 == 1.0) ? (k_84760 * 1.2) : k_84760), n3_84741, v_84740); });
} }
(void)(was_84765 = to_84766);
}
} }
Value W8_84762 = ({ const Value t209786[] = {T4_84758, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc10_3794, undefined, t209786, uint32_t(3)); });
{ double x_84768 = (std::floor((b_84756 / 6.0)) * 6.0);
for (; less(Value(x_84768), a2_84755, 1); (void)(x_84768 = (x_84768 - 6.0))) {
if (((({ double t209788 = (x_84768 - 1.9); less(Value(t209788), add(a2_84755, Value(0.4)), 1); }) && ((x_84768 + 1.9) < (b_84756 - 0.4))) && ({ double t209789 = x_84768; (t209789 > (num(s2_84738) - 8.0)); }))) {
(void)({ Value t209798 = ({ const Value t209790 = self; ({ const Value t209791[] = {Value((x_84768 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t209790, NM(6), SITE(129918), t209791, uint32_t(3)); }); }); Value t209799 = ({ const Value t209792 = self; ({ const Value t209793[] = {Value((x_84768 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t209792, NM(6), SITE(129919), t209793, uint32_t(3)); }); }); Value t209800 = ({ const Value t209794 = self; ({ const Value t209795[] = {Value((x_84768 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t209794, NM(6), SITE(129920), t209795, uint32_t(3)); }); }); f14502(t209798, t209799, t209800, ({ const Value t209796 = self; ({ const Value t209797[] = {Value((x_84768 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t209796, NM(6), SITE(129921), t209797, uint32_t(3)); }); }), W8_84762, 0.96, n3_84741, v_84740); });
}
} }
}
} }
}
}
return n3_84741->v;
}
// function 126567
Value w14556(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_85171 = c.fn->held_()[0]; const Value o_85166 = c.fn->held_()[1]; const Value t_85157 = c.fn->held_()[2]; const Value s2_85154 = c.fn->held_()[3]; const Value v_85160 = c.fn->held_()[4];  Value p_85172 = c[0]; Value n3_85173 = c[1]; 
Value q2_85174 = ({ const Value t211062 = element(st4_85171, n3_85173); truthy(t211062) ? t211062 : element(st4_85171, 0.0); }); Value X_85175 = ({ Value t211064 = get(q2_85174, NM(90), SITE(131043)); add(t211064, Value((truthy(get(o_85166, NM(1377), SITE(131046))) ? 0.0 : ({ Value t211063 = get(o_85166, NM(96), SITE(131044)); (num(t211063) * num(get(p_85172, NM(528), SITE(131045)))); })))); }); Value at14_85176 = ({ const Value t211065 = t_85157; ({ const Value t211066[] = {X_85175, Value(object())}; invoke(t211065, NM(6), SITE(131047), t211066, uint32_t(2)); }); });
(void)({ const Value t211067 = get(self, NM(168), SITE(131048)); ({ const Value t211068[] = {made(SHAPE(2013), {o_85166, p_85172, n3_85173, Value((num(X_85175) - num(s2_85154))), ({ Value t211070 = get(at14_85176, NM(0), SITE(131049)); add(t211070, Value(({ double t211069 = std::cos(num(get(at14_85176, NM(75), SITE(131050)))); (t211069 * num(get(v_85160, NM(373), SITE(131051)))); }))); }), ({ Value t211072 = get(q2_85174, NM(167), SITE(131052)); add(t211072, Value(({ double t211071 = (num(X_85175) - num(get(q2_85174, NM(90), SITE(131053)))); (t211071 * std::tan(num(get(q2_85174, NM(75), SITE(131054))))); }))); }), ({ Value t211074 = get(at14_85176, NM(88), SITE(131055)); add(t211074, Value(({ double t211073 = std::sin(num(get(at14_85176, NM(75), SITE(131056)))); (t211073 * num(get(v_85160, NM(373), SITE(131057)))); }))); }), ({ Value t211075 = get(at14_85176, NM(75), SITE(131058)); add(t211075, Value((less(get(o_85166, NM(96), SITE(131059)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t211076 = get(q2_85174, NM(75), SITE(131060)); (num(t211076) * num(get(o_85166, NM(96), SITE(131061)))); })), Value(0.0)})}; invoke(t211067, NM(5), SITE(131062), t211068, uint32_t(1)); }); });
return undefined;
}
// function 126850
Value w14593(const Call& c) { (void)c;   const Value z_85378 = c.fn->held_()[0]; const Value m3_85379 = c.fn->held_()[1]; const Value L2_85375 = c.fn->held_()[2]; const double k__85376 = num(c.fn->held_()[3]);  Value e_85383 = c[0]; Value i_85384 = c[1]; 
Value q2_85385 = f14591(e_85383, L2_85375, k__85376);
{ double k_85386 = 0.0;
for (; (k_85386 < 3.0); (k_85386 = (k_85386 + 1.0))) {
(void)({ double t211499 = ({ double t211497 = (num(i_85384) * 4.0); (t211497 + k_85386); }); ({ const double t211498 = (({ Value t211496 = element(q2_85385, k_85386); (num(t211496) - num(element(z_85378, k_85386))); }) / 255.0); put(m3_85379, Value(t211499), Value(t211498)); t211498; }); });
} }
return undefined;
}
// v 127601
Value w14669(const Call& c) { (void)c;     Value t_85834 = c[0]; 
return Value((truthy(get(t_85834, NM(2211), SITE(132748))) ? 0.55 : 0.0));
}
// X 127833
double f14696(double i_85974, double n3_85968) { 
return ((-13.2) + ((i_85974 / n3_85968) * 26.4));
}
// function 128093
Value w14716(const Call& c) { (void)c;     Value c2_86057 = c[0]; 
return ({ Arr* t213272 = array(4); t213272->push(get(c2_86057, NM(0), SITE(133018))); t213272->push(get(c2_86057, NM(33), SITE(133019))); t213272->push((truthy(get(c2_86057, NM(855), SITE(133021))) ? Value(1.4) : get(c2_86057, NM(108), SITE(133020)))); spread(t213272, (truthy(get(c2_86057, NM(855), SITE(133023))) ? listed({Value(0.0), Value(360.0)}) : get(c2_86057, NM(75), SITE(133022)))); Value{t213272}; });
}
// function 128735
Value w14802(const Call& c) { (void)c;   const Value w_86540 = c.fn->held_()[0];  const Value t214323 = listOf(c[0]); Value u_86547 = element(t214323, 0.0); Value v_86548 = element(t214323, 1.0); Value c2_86549 = element(t214323, 2.0); 
return listed({add(u_86547, Value((num(w_86540) * 0.85))), Value((num(v_86548) - 0.3)), c2_86549});
}
// door 129114
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86707 = c[0]; 
(void)({ const Value t214870 = D9_86707; ({ const Value t214871[] = {TX(13068), Value(0.5), TX(1414), Value(0.7)}; invoke(t214870, NM(168), SITE(134231), t214871, uint32_t(4)); }); });
Value I2_86708 = TX(13069);
(void)({ const Value t214872 = D9_86707; ({ const Value t214873[] = {I2_86708, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t214872, NM(166), SITE(134232), t214873, uint32_t(2)); }); });
(void)({ const Value t214874 = D9_86707; ({ const Value t214875[] = {I2_86708, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214874, NM(201), SITE(134233), t214875, uint32_t(2)); }); });
(void)({ const Value t214876 = D9_86707; ({ const Value t214877[] = {I2_86708, Value(0.4), TX(1414), Value(0.7)}; invoke(t214876, NM(313), SITE(134234), t214877, uint32_t(4)); }); });
(void)({ const Value t214878[] = {D9_86707, Value(5.0), Value(10.0)}; call(G.opener_3916, undefined, t214878, uint32_t(3)); });
(void)({ const Value t214879 = D9_86707; ({ const Value t214880[] = {TX(13070), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t214879, NM(166), SITE(134235), t214880, uint32_t(4)); }); });
(void)({ const Value t214881 = D9_86707; ({ const Value t214882[] = {TX(13071), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t214881, NM(168), SITE(134236), t214882, uint32_t(5)); }); });
(void)({ const Value t214883 = D9_86707; ({ const Value t214884[] = {({ const Value t214885 = D9_86707; ({ const Value t214886[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t214885, NM(212), SITE(134237), t214886, uint32_t(5)); }); }), TX(1414), Value(0.8), Value(5.4)}; invoke(t214883, NM(166), SITE(134238), t214884, uint32_t(4)); }); });
(void)({ const Value t214887[] = {D9_86707, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3915, undefined, t214887, uint32_t(4)); });
return undefined;
}
// door 129914
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86860 = c[0]; 
(void)({ const Value t215859 = D9_86860; ({ const Value t215860[] = {TX(13211), Value(0.9), TX(1413), Value(0.95)}; invoke(t215859, NM(168), SITE(134697), t215860, uint32_t(4)); }); });
(void)({ const Value t215861 = D9_86860; ({ const Value t215862[] = {TX(13212), Value(0.3), TX(1414), Value(0.7)}; invoke(t215861, NM(168), SITE(134698), t215862, uint32_t(4)); }); });
(void)({ const Value t215863 = D9_86860; ({ const Value t215864[] = {TX(13213), Value(0.8), TX(1413), Value(0.9)}; invoke(t215863, NM(168), SITE(134699), t215864, uint32_t(4)); }); });
(void)({ const Value t215865 = D9_86860; ({ const Value t215866[] = {TX(13214), Value(0.3), TX(1414), Value(0.7)}; invoke(t215865, NM(168), SITE(134700), t215866, uint32_t(4)); }); });
(void)({ const Value t215867 = D9_86860; ({ const Value t215868[] = {({ const Value t215869 = D9_86860; ({ const Value t215870[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t215869, NM(40), SITE(134701), t215870, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215867, NM(166), SITE(134702), t215868, uint32_t(4)); }); });
(void)({ const Value t215871 = D9_86860; ({ const Value t215872[] = {TX(13215), Value(1.4), TX(1413), Value(1.0), Value(3.0)}; invoke(t215871, NM(168), SITE(134703), t215872, uint32_t(5)); }); });
(void)({ const Value t215873 = D9_86860; ({ const Value t215874[] = {TX(13216), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215873, NM(168), SITE(134704), t215874, uint32_t(5)); }); });
(void)({ const Value t215875[] = {D9_86860, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1413)}; call(G.crank4_3925, undefined, t215875, uint32_t(6)); });
(void)({ const Value t215876 = D9_86860; ({ const Value t215877[] = {TX(13217), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t215876, NM(166), SITE(134705), t215877, uint32_t(4)); }); });
(void)({ const Value t215878 = D9_86860; ({ const Value t215879[] = {TX(13218), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t215878, NM(168), SITE(134706), t215879, uint32_t(5)); }); });
return undefined;
}
// door 129964
Value w14889(const Call& c) { (void)c;     Value D9_86866 = c[0]; 
(void)({ const Value t215916 = D9_86866; ({ const Value t215917[] = {TX(13219), Value(0.4), TX(1414), Value(0.5)}; invoke(t215916, NM(168), SITE(134724), t215917, uint32_t(4)); }); });
Value I2_86867 = TX(13223);
(void)({ const Value t215918 = D9_86866; ({ const Value t215919[] = {I2_86867, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t215918, NM(166), SITE(134725), t215919, uint32_t(2)); }); });
(void)({ const Value t215920 = D9_86866; ({ const Value t215921[] = {I2_86867, listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t215920, NM(201), SITE(134726), t215921, uint32_t(2)); }); });
(void)({ const Value t215922 = D9_86866; ({ const Value t215923[] = {I2_86867, Value(0.4), TX(1414), Value(0.6)}; invoke(t215922, NM(313), SITE(134727), t215923, uint32_t(4)); }); });
(void)({ const Value t215924 = D9_86866; ({ const Value t215925[] = {({ const Value t215926 = D9_86866; ({ const Value t215927[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t215926, NM(212), SITE(134728), t215927, uint32_t(5)); }); }), TX(1414)}; invoke(t215924, NM(166), SITE(134729), t215925, uint32_t(2)); }); });
(void)({ const Value t215928 = D9_86866; ({ const Value t215929[] = {({ const Value t215930 = D9_86866; ({ const Value t215931[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t215930, NM(212), SITE(134730), t215931, uint32_t(5)); }); }), TX(2448), Value(1.0), Value(1.4)}; invoke(t215928, NM(166), SITE(134731), t215929, uint32_t(4)); }); });
(void)({ const Value t215932 = D9_86866; ({ const Value t215933[] = {TX(13224), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t215932, NM(166), SITE(134732), t215933, uint32_t(4)); }); });
(void)({ const Value t215934 = D9_86866; ({ const Value t215935[] = {TX(13225), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t215934, NM(168), SITE(134733), t215935, uint32_t(5)); }); });
for (Walk t215936(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t215936.next();) { const Value t215937 = listOf(t215936.now()); Value x_86868 = element(t215937, 0.0); Value y_86869 = element(t215937, 1.0);
(void)({ const Value t215938 = D9_86866; ({ const Value t215939[] = {({ const Value t215940 = D9_86866; ({ const Value t215941[] = {x_86868, y_86869, add(x_86868, Value(3.6)), add(y_86869, Value(2.0)), Value(0.4)}; invoke(t215940, NM(212), SITE(134734), t215941, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(6.3)}; invoke(t215938, NM(166), SITE(134735), t215939, uint32_t(4)); }); });
}
(void)({ const Value t215942 = D9_86866; ({ const Value t215943[] = {TX(13226), TX(1414), Value(0.8), Value(6.3)}; invoke(t215942, NM(166), SITE(134736), t215943, uint32_t(4)); }); });
(void)({ const Value t215944 = D9_86866; ({ const Value t215945[] = {TX(13227), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t215944, NM(166), SITE(134737), t215945, uint32_t(4)); }); });
(void)({ const Value t215946 = D9_86866; ({ const Value t215947[] = {TX(13227), Value(0.4), TX(1414), Value(0.6), Value(3.0)}; invoke(t215946, NM(313), SITE(134738), t215947, uint32_t(5)); }); });
(void)({ const Value t215948 = D9_86866; ({ const Value t215949[] = {({ const Value t215950 = D9_86866; ({ const Value t215951[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t215950, NM(40), SITE(134739), t215951, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t215948, NM(166), SITE(134740), t215949, uint32_t(4)); }); });
return undefined;
}
// burns 132235
Value w15067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87604 = c[0]; 
return Value(((!!truthy(get(self, NM(2039), SITE(136332))) && less(get(get(self, NM(2039), SITE(136333)), NM(1288), SITE(136334)), Value(0.55), 1)) && less(({ const Value t218041 = get(t_87604, NM(2275), SITE(136335)); !t218041.none() ? t218041 : Value(5.0); }), Value(0.05), 1)));
}
// sparks 134178
Value w15190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88676 = c[0]; Value q2_88677 = c[1]; 
Value f3_88678 = get(self, NM(489), SITE(139085));
if (!truthy(({ Value t221258; t221258 = ({ const Value t221259 = f3_88678; if (t221259.none()) goto L221257; get(t221259, NM(968), SITE(139086)); }); L221257: t221258; }))) {
return undefined;
}
Value l_88679 = get(A3_88676, NM(3122), SITE(139087)); Value e_88680 = get(A3_88676, NM(783), SITE(139088));
double n3_88681 = 0.0; double mx_88682 = 0.0; double my_88683 = 0.0; double mz_88684 = 0.0;
for (Walk t221260((truthy(({ const Value t221261 = get(self, NM(1594), SITE(139093)); !truthy(t221261) ? t221261 : Value(!truthy(get(self, NM(74), SITE(139094)))); })) ? listed({get(f3_88678, NM(968), SITE(139089)), get(get(self, NM(1594), SITE(139090)), NM(968), SITE(139091))}) : listed({get(f3_88678, NM(968), SITE(139092))}))); t221260.next();) { Value K_88685 = t221260.now();
{ double i_88686 = 0.0;
for (; ({ double t221263 = i_88686; less(Value(t221263), lengthOf(K_88685, SITE(139095)), 0); }); (void)(i_88686 = (i_88686 + 6.0))) {
{
if (!less(element(K_88685, (i_88686 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_88687 = ({ Value t221264 = element(K_88685, (i_88686 + 4.0)); (num(t221264) / num(element(K_88685, (i_88686 + 5.0)))); }); double s2_88688 = (i_88686 / 6.0); double age2_88689 = ({ Value t221265 = element(K_88685, (i_88686 + 5.0)); (num(t221265) - num(element(K_88685, (i_88686 + 4.0)))); }); double sv_88690 = ((num(({ const Value t221266[] = {Value((s2_88688 + 3.0))}; call(G.rand_4065, undefined, t221266, uint32_t(1)); })) - 0.5) * 5.0); Value z_88691 = ({ double t221271 = ((equal(get(self, NM(9), SITE(139105)), TX(2547)) ? (({ double t221268 = (num(({ const Value t221267[] = {Value(s2_88688)}; call(G.rand_4065, undefined, t221267, uint32_t(1)); })) - 0.5); (t221268 * num(get(get(self, NM(110), SITE(139096)), NM(30), SITE(139097)))); }) * 0.8) : (equal(get(self, NM(9), SITE(139104)), TX(6276)) ? (num(get(get(self, NM(110), SITE(139098)), NM(30), SITE(139099))) * 0.42) : (truthy(get(self, NM(1307), SITE(139103))) ? ({ Value t221269 = element(get(self, NM(1307), SITE(139100)), 1.0); (num(t221269) - num(get(get(self, NM(584), SITE(139101)), NM(91), SITE(139102)))); }) : ((num(({ const Value t221270[] = {Value(s2_88688)}; call(G.rand_4065, undefined, t221270, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_88690 * age2_88689) * 0.6)); add(Value(t221271), get(get(self, NM(584), SITE(139106)), NM(91), SITE(139107))); }); Value p_88692 = ({ const Value t221272 = self; ({ const Value t221273[] = {A3_88676, q2_88677, element(K_88685, i_88686), z_88691, Value(Jmax(0.02, num(element(K_88685, (i_88686 + 1.0)))))}; invoke(t221272, NM(6), SITE(139108), t221273, uint32_t(5)); }); }); Value at14_88693 = get(({ const Value t221274 = get(A3_88676, NM(1415), SITE(139109)); ({ const Value t221275[] = {({ Value t221276 = get(q2_88677, NM(6), SITE(139110)); add(t221276, element(K_88685, i_88686)); }), Value(object())}; invoke(t221274, NM(6), SITE(139111), t221275, uint32_t(2)); }); }), NM(75), SITE(139112)); double x_88694 = ({ Value t221277 = element(p_88692, 0.0); (num(t221277) - num(element(e_88680, 0.0))); }); double y_88695 = ({ Value t221278 = element(p_88692, 1.0); (num(t221278) - num(element(e_88680, 1.0))); }); double w_88696 = ({ Value t221279 = element(p_88692, 2.0); (num(t221279) - num(element(e_88680, 2.0))); }); double deep4_88697 = ({ double t221280 = (x_88694 * num(element(get(A3_88676, NM(2259), SITE(139113)), 0.0))); (t221280 + (w_88696 * num(element(get(A3_88676, NM(2259), SITE(139114)), 2.0)))); });
(void)(n3_88681 = (n3_88681 + h4_88687));
(void)(mx_88682 = ({ double t221281 = mx_88682; (t221281 + (num(element(p_88692, 0.0)) * h4_88687)); }));
(void)(my_88683 = ({ double t221282 = my_88683; (t221282 + (num(z_88691) * h4_88687)); }));
(void)(mz_88684 = ({ double t221283 = mz_88684; (t221283 + (num(element(p_88692, 2.0)) * h4_88687)); }));
if (((deep4_88697 < 0.45) || ({ Value t221284 = add(get(A3_88676, NM(3124), SITE(139115)), Value(54.0)); less(t221284, lengthOf(l_88679, SITE(139116)), 1); }))) {
continue;
}
double len_88698 = (0.014 + (0.01 * num(({ const Value t221285[] = {Value((s2_88688 + 9.0))}; call(G.rand_4065, undefined, t221285, uint32_t(1)); })))); double v_88699 = ({ Value t221288 = element(K_88685, (i_88686 + 2.0)); (num(t221288) - (num(({ const Value t221287 = ({ const Value t221286 = get(f3_88678, NM(150), SITE(139117)); truthy(t221286) ? t221286 : get(self, NM(879), SITE(139118)); }); truthy(t221287) ? t221287 : Value(0.0); })) * 0.7)); }); Value d_88700 = listed({Value(((-((std::sin(num(at14_88693)) * v_88699) + (std::cos(num(at14_88693)) * sv_88690))) * len_88698)), Value(((-num(element(K_88685, (i_88686 + 3.0)))) * len_88698)), Value((((std::cos(num(at14_88693)) * v_88699) - (std::sin(num(at14_88693)) * sv_88690)) * len_88698))}); Value c2_88701 = ((h4_88687 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_88687 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_88687 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_88702 = listed({Value((x_88694 + (num(element(d_88700, 0.0)) / 2.0))), Value((y_88695 + (num(element(d_88700, 1.0)) / 2.0))), Value((w_88696 + (num(element(d_88700, 2.0)) / 2.0)))});
Value X_88703 = listed({Value(({ double t221291 = ({ Value t221289 = element(d_88700, 1.0); (num(t221289) * num(element(m3_88702, 2.0))); }); (t221291 - ({ Value t221290 = element(d_88700, 2.0); (num(t221290) * num(element(m3_88702, 1.0))); })); })), Value(({ double t221294 = ({ Value t221292 = element(d_88700, 2.0); (num(t221292) * num(element(m3_88702, 0.0))); }); (t221294 - ({ Value t221293 = element(d_88700, 0.0); (num(t221293) * num(element(m3_88702, 2.0))); })); })), Value(({ double t221297 = ({ Value t221295 = element(d_88700, 0.0); (num(t221295) * num(element(m3_88702, 1.0))); }); (t221297 - ({ Value t221296 = element(d_88700, 1.0); (num(t221296) * num(element(m3_88702, 0.0))); })); }))});
double r_88704 = ((0.007 + (deep4_88697 * 0.0016)) / Jmax(0.000001, num(({ const Value t221298 = global(NM(39), SITE(139119)); ({ Arr* t221299 = array(1); spread(t221299, X_88703); const Value t221299r = invoke(t221298, NM(1688), SITE(139120), t221299->a, uint32_t(t221299->n)); keep(t221299); t221299r; }); }))));
(void)(X_88703 = ({ const Value t221300 = X_88703; ({ const Value t221301[] = {Value(function(w15191, "", 1, {Value(r_88704)}, 2))}; invoke(t221300, NM(41), SITE(139121), t221301, uint32_t(1)); }); }));
Value j_88705 = get(A3_88676, NM(3124), SITE(139122));
for (Walk t221302(G.CORN3_4068); t221302.next();) { const Value t221303 = listOf(t221302.now()); Value u_88707 = element(t221303, 0.0); Value t_88708 = element(t221303, 1.0);
{
double b_88709 = (less(t_88708, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t221307 = ({ const double t221305 = num(j_88705); j_88705 = Value((t221305 + 1.0)); t221305; }); ({ const double t221306 = ({ double t221304 = (x_88694 + ((num(element(X_88703, 0.0)) * num(u_88707)) * 2.4)); (t221304 + (num(element(d_88700, 0.0)) * b_88709)); }); put(l_88679, Value(t221307), Value(t221306)); t221306; }); });
(void)({ double t221311 = ({ const double t221309 = num(j_88705); j_88705 = Value((t221309 + 1.0)); t221309; }); ({ const double t221310 = ({ double t221308 = (y_88695 + ((num(element(X_88703, 1.0)) * num(u_88707)) * 2.4)); (t221308 + (num(element(d_88700, 1.0)) * b_88709)); }); put(l_88679, Value(t221311), Value(t221310)); t221310; }); });
(void)({ double t221315 = ({ const double t221313 = num(j_88705); j_88705 = Value((t221313 + 1.0)); t221313; }); ({ const double t221314 = ({ double t221312 = (w_88696 + ((num(element(X_88703, 2.0)) * num(u_88707)) * 2.4)); (t221312 + (num(element(d_88700, 2.0)) * b_88709)); }); put(l_88679, Value(t221315), Value(t221314)); t221314; }); });
(void)({ const Value t221317 = u_88707; put(l_88679, Value(({ const double t221316 = num(j_88705); j_88705 = Value((t221316 + 1.0)); t221316; })), t221317); t221317; });
(void)({ const double t221319 = 0.0; put(l_88679, Value(({ const double t221318 = num(j_88705); j_88705 = Value((t221318 + 1.0)); t221318; })), Value(t221319)); t221319; });
(void)({ double t221322 = ({ const double t221320 = num(j_88705); j_88705 = Value((t221320 + 1.0)); t221320; }); ({ const Value t221321 = element(c2_88701, 0.0); put(l_88679, Value(t221322), t221321); t221321; }); });
(void)({ double t221325 = ({ const double t221323 = num(j_88705); j_88705 = Value((t221323 + 1.0)); t221323; }); ({ const Value t221324 = element(c2_88701, 1.0); put(l_88679, Value(t221325), t221324); t221324; }); });
(void)({ double t221328 = ({ const double t221326 = num(j_88705); j_88705 = Value((t221326 + 1.0)); t221326; }); ({ const Value t221327 = element(c2_88701, 2.0); put(l_88679, Value(t221328), t221327); t221327; }); });
(void)({ const double t221330 = (truthy(b_88709) ? 0.0 : 1.0); put(l_88679, Value(({ const double t221329 = num(j_88705); j_88705 = Value((t221329 + 1.0)); t221329; })), Value(t221330)); t221330; });
}
}
(void)({ const Value t221331 = j_88705; set(A3_88676, NM(3124), t221331, SITE(139123)); t221331; });
}
} }
}
if ((n3_88681 > 0.5)) {
(void)({ const Value t221332 = A3_88676; ({ const Value t221333[] = {listed({Value(({ double t221334 = mx_88682; (t221334 / n3_88681); })), add(get(({ const Value t221335 = get(A3_88676, NM(1415), SITE(139124)); ({ const Value t221336[] = {get(q2_88677, NM(6), SITE(139125)), Value(object())}; invoke(t221335, NM(6), SITE(139126), t221336, uint32_t(2)); }); }), NM(33), SITE(139127)), Value(0.05)), Value(({ double t221337 = mz_88684; (t221337 / n3_88681); }))}), Value(Jmin(3.2, (0.6 + (n3_88681 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_88681 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t221332, NM(805), SITE(139128), t221333, uint32_t(5)); }); });
}
(void)({ my_88683; undefined; });
if (less(get(self, NM(1187), SITE(139129)), Value(0.03), 1)) {
{
Value p_88710 = ({ const Value t221338 = self; ({ const Value t221339[] = {A3_88676, q2_88677, ({ const Value t221340 = self; invoke(t221340, NM(1817), SITE(139130), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(139131)), NM(91), SITE(139132)), Value(0.05)}; invoke(t221338, NM(6), SITE(139133), t221339, uint32_t(5)); }); });
(void)({ const Value t221341 = A3_88676; ({ const Value t221342[] = {p_88710, Value((2.4 + (3.0 * num(get(self, NM(1187), SITE(139134)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t221343[] = {Value((num(get(self, NM(1187), SITE(139135))) * 3.0))}; call(G.clamp19_4059, undefined, t221343, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t221341, NM(805), SITE(139136), t221342, uint32_t(5)); }); });
(void)({ const Value t221344 = A3_88676; ({ const Value t221345[] = {listed({element(p_88710, 0.0), add(element(p_88710, 1.0), Value(1.0)), element(p_88710, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1187), SITE(139137)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t221351 = (0.34 * num(({ const Value t221346[] = {Value((num(get(self, NM(1187), SITE(139138))) * 3.0))}; call(G.clamp19_4059, undefined, t221346, uint32_t(1)); }))); (t221351 * (0.25 + (0.75 * num(({ const Value t221347[] = {Value(((({ double t221350 = ({ Value t221348 = element(p_88710, 0.0); (num(t221348) - num(element(e_88680, 0.0))); }); Jhypot(t221350, ({ Value t221349 = element(p_88710, 2.0); (num(t221349) - num(element(e_88680, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4059, undefined, t221347, uint32_t(1)); }))))); }))}; invoke(t221344, NM(805), SITE(139139), t221345, uint32_t(4)); }); });
}
}
return undefined;
}
// smoke 134223
Value w15193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88712 = c[0]; Value q2_88713 = c[1]; Value L2_88714 = c[2]; 
Value S37_88715 = ({ Value t221357; t221357 = ({ const Value t221358 = get(self, NM(489), SITE(139153)); if (t221358.none()) goto L221356; get(t221358, NM(575), SITE(139154)); }); L221356: t221357; });
if (!truthy(S37_88715)) {
return undefined;
}
Value C4_88716 = get(A3_88712, NM(2702), SITE(139155)); double wide4_88717 = (num(get(get(self, NM(110), SITE(139156)), NM(30), SITE(139157))) * 0.42);
{ double i_88718 = 0.0;
for (; ({ double t221360 = i_88718; less(Value(t221360), lengthOf(S37_88715, SITE(139158)), 0); }); (void)(i_88718 = (i_88718 + 9.0))) {
if (less(element(S37_88715, (i_88718 + 4.0)), Value(0.0), 1)) {
{
double n3_88719 = (i_88718 / 9.0); Value ty_88720 = element(S37_88715, (i_88718 + 6.0)); Value M7_88721 = element(G.SM_3275, ty_88720); double f3_88722 = ({ Value t221361 = element(S37_88715, (i_88718 + 5.0)); (num(t221361) / num(element(S37_88715, (i_88718 + 4.0)))); });
bool thick_88723 = (equal(ty_88720, Value(5.0)) && equal(get(self, NM(9), SITE(139159)), TX(2547))); bool dense_88724 = ((equal(ty_88720, Value(1.0)) || equal(ty_88720, Value(3.0))) && equal(get(self, NM(9), SITE(139160)), TX(1100)));
if (less(element(S37_88715, (i_88718 + 5.0)), Value(0.04), 0)) {
(void)({ Value t221363 = get(self, NM(498), SITE(139163)); ({ const Value t221362 = get(get(self, NM(584), SITE(139161)), NM(91), SITE(139162)); put(t221363, Value(n3_88719), t221362); t221362; }); });
}
Value r_88725 = ({ Value t221366 = element(M7_88721, 2.0); add(t221366, Value(({ double t221365 = (({ Value t221364 = element(M7_88721, 3.0); (num(t221364) - num(element(M7_88721, 2.0))); }) * std::sqrt(f3_88722)); (t221365 * num(element(S37_88715, (i_88718 + 7.0)))); }))); }); double h4_88726 = std::fabs(std::sin(num(add(Value((n3_88719 * 12.9)), element(S37_88715, (i_88718 + 8.0)))))); Value side7_88727 = ({ Value t221367 = element(get(self, NM(498), SITE(139164)), n3_88719); add(t221367, Value(((equal(ty_88720, Value(0.0)) || equal(ty_88720, Value(5.0))) ? ((truthy(double(i32(n3_88719) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_88717 + ((h4_88726 - 0.5) * 0.3)) + ((f3_88722 * h4_88726) * 1.1))) : ((h4_88726 - 0.5) * (0.5 + (1.6 * f3_88722)))))); }); Value p_88728 = ({ const Value t221368 = self; ({ const Value t221369[] = {A3_88712, q2_88713, element(S37_88715, i_88718), side7_88727, Value(({ double t221370 = (num(r_88725) * (thick_88723 ? 1.6 : 1.1)); Jmax(t221370, num(element(S37_88715, (i_88718 + 1.0)))); }))}; invoke(t221368, NM(6), SITE(139165), t221369, uint32_t(5)); }); }); Value c2_88729 = ({ const Value t221371[] = {({ const Value t221372 = element(M7_88721, 0.0); ({ const Value t221373[] = {Value(1.0)}; invoke(t221372, NM(197), SITE(139167), t221373, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1087), SITE(139166)), undefined, t221371, uint32_t(2)); });
double near13_88730 = (!truthy(get(A3_88712, NM(3121), SITE(139172))) ? ({ double t221378 = ({ double t221375 = ({ Value t221374 = element(p_88728, 0.0); (num(t221374) - num(element(get(A3_88712, NM(783), SITE(139168)), 0.0))); }); (t221375 * num(element(get(A3_88712, NM(2259), SITE(139169)), 0.0))); }); (t221378 + ({ double t221377 = ({ Value t221376 = element(p_88728, 2.0); (num(t221376) - num(element(get(A3_88712, NM(783), SITE(139170)), 2.0))); }); (t221377 * num(element(get(A3_88712, NM(2259), SITE(139171)), 2.0))); })); }) : 9.0);
if ((near13_88730 < 0.9)) {
continue;
}
(void)({ const Value t221379 = C4_88716; ({ const Value t221380[] = {element(p_88728, 0.0), element(p_88728, 1.0), element(p_88728, 2.0), Value((num(r_88725) * (thick_88723 ? 1.9 : (dense_88724 ? 1.7 : 1.25)))), ({ const Value t221381 = L2_88714; ({ const Value t221382[] = {listed({Value(double(i32(num(c2_88729)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_88729)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_88729)) & i32(255.0)))})}; invoke(t221381, NM(237), SITE(139173), t221382, uint32_t(1)); }); }), Value(({ double t221386 = (((num(element(M7_88721, 6.0)) * ((thick_88723 || dense_88724) ? 0.95 : 0.55)) * Jpow((1.0 - f3_88722), 1.1)) * Jmin(1.0, (f3_88722 * 9.0))); (t221386 * ((near13_88730 < 3.0) ? ({ Value t221385 = ({ const Value t221383[] = {Value(((near13_88730 - 0.9) / 0.9))}; call(G.clamp19_4059, undefined, t221383, uint32_t(1)); }); (num(t221385) / num(({ const Value t221384[] = {Value(((near13_88730 - 0.6) / 2.4))}; call(G.clamp19_4059, undefined, t221384, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t221379, NM(686), SITE(139174), t221380, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// get 135179
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value k_89174 = c[0]; Value d_89175 = c[1]; 
return ({ const Value t222721[] = {add(({ const Value t222722[] = {get(G.D7_4105, NM(919), SITE(140563))}; call(G.pre_4101, undefined, t222722, uint32_t(1)); }), k_89174), d_89175}; call(G.read4_4098, undefined, t222721, uint32_t(2)); });
}
// function 135327
Value w15320(const Call& c) { (void)c;     Value c2_89205 = c[0]; 
return glue({TX(13383), ({ const Value t222844 = c2_89205; ({ const Value t222845[] = {Value(0.0)}; invoke(t222844, NM(132), SITE(140666), t222845, uint32_t(1)); }); }), TX(1377)});
}
// refresh 135651
Value w15370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_89352 = ({ const Value t223332 = self; invoke(t223332, NM(910), SITE(141227), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(768), SITE(141228)))) {
(void)({ const Value t223333 = get(self, NM(461), SITE(141229)); ({ const Value t223334[] = {car3_89352, get(car3_89352, NM(1849), SITE(141230)), get(car3_89352, NM(2200), SITE(141231))}; invoke(t223333, NM(162), SITE(141232), t223334, uint32_t(3)); }); });
}
(void)({ const Value t223335 = self; invoke(t223335, NM(2466), SITE(141233), nullptr, uint32_t(0)); });
(void)({ const Value t223336 = self; invoke(t223336, NM(3372), SITE(141234), nullptr, uint32_t(0)); });
return undefined;
}
// love 135898
Value w15387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223453 = ({ Value t223452 = G.LOVE_4128; element(t223452, ({ const Value t223451[] = {get(self, NM(910), SITE(141357))}; call(G.bodyOf_160, undefined, t223451, uint32_t(1)); })); }); !t223453.none() ? t223453 : Value(0.5); });
}
// function 136538
Value w15449(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_89586 = c.fn->held_()[0];  Value o_89590 = c[0]; 
return Value((!equal(o_89590, v_89586) && ({ Value t224445 = get(o_89590, NM(484), SITE(142278)); less(t224445, get(self, NM(104), SITE(142279)), 1); })));
}
// function 136718
Value w15474(const Call& c) { (void)c;   Box* end_89664 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_89659 = c.fn->held_()[1]; const Value f3_89658 = c.fn->held_()[2]; const Value s2_89657 = c.fn->held_()[3];   
{ try {
(void)({ const Value t224709 = end_89664->v; invoke(t224709, NM(3371), SITE(142548), nullptr, uint32_t(0)); });
(void)({ const Value t224710 = g_89659; invoke(t224710, NM(3371), SITE(142549), nullptr, uint32_t(0)); });
(void)({ const Value t224711 = f3_89658; invoke(t224711, NM(3371), SITE(142550), nullptr, uint32_t(0)); });
(void)({ const Value t224712 = s2_89657; invoke(t224712, NM(3371), SITE(142551), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224708) { (void)t224708; 
} }
return undefined;
}
// function 136874
Value w15502(const Call& c) { (void)c;     Value e_89732 = c[0]; 
return Value(({ double t225009 = (({ Value t225008 = ({ Value t225005 = ({ const Value t225001 = e_89732; ({ const Value t225002[] = {TX(40)}; invoke(t225001, NM(6), SITE(142782), t225002, uint32_t(1)); }); }); add(t225005, ({ const Value t225003 = e_89732; ({ const Value t225004[] = {Value(350.0)}; invoke(t225003, NM(183), SITE(142783), t225004, uint32_t(1)); }); })); }); (num(t225008) * num(({ const Value t225006 = e_89732; ({ const Value t225007[] = {Value(0.0), Value(5.0)}; invoke(t225006, NM(357), SITE(142784), t225007, uint32_t(2)); }); }))); }) * 0.7); (t225009 * double(less(get(e_89732, NM(167), SITE(142785)), Value(1700.0), 0))); }));
}
// function 136904
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value e_89761 = c[0]; 
return Value(({ double t225244 = ({ double t225242 = ({ double t225240 = ({ Value t225237 = ({ const Value t225235[] = {e_89761, TX(13558), TX(13559)}; call(G.at11_4146, undefined, t225235, uint32_t(3)); }); (num(t225237) * num(({ Value t225236 = get(e_89761, NM(300), SITE(142901)); add(t225236, Value((0.7 * num(get(e_89761, NM(3473), SITE(142902)))))); }))); }); (t225240 * num(({ const Value t225238 = e_89761; ({ const Value t225239[] = {Value(80.0), Value(235.0)}; invoke(t225238, NM(374), SITE(142903), t225239, uint32_t(2)); }); }))); }); (t225242 * num(({ const Value t225241[] = {get(e_89761, NM(84), SITE(142904)), Value(10.0), Value(16.0)}; call(G.up3_4144, undefined, t225241, uint32_t(3)); }))); }); (t225244 * (truthy(({ const bool t225243 = equal(get(e_89761, NM(355), SITE(142905)), TX(13558)); t225243 ? Value(t225243) : get(e_89761, NM(1309), SITE(142906)); })) ? 1.0 : 0.0)); }));
}
// function 137212
Value w15767(const Call& c) { (void)c;     Value e_90005 = c[0]; 
return Value((({ Value t226773 = ({ const Value t226769 = e_90005; ({ const Value t226770[] = {TX(1887)}; invoke(t226769, NM(6), SITE(143638), t226770, uint32_t(1)); }); }); (num(t226773) * num(({ const Value t226771 = e_90005; ({ const Value t226772[] = {Value((-1.0)), Value(5.0)}; invoke(t226771, NM(357), SITE(143639), t226772, uint32_t(2)); }); }))); }) * 1.6));
}
// function 137882
Value w15932(const Call& c) { (void)c;     Value a2_90389 = c[0]; Value b_90390 = c[1]; 
return Value(({ double t228512 = ({ Value t228510 = element(b_90390, 2.0); (num(t228510) * Jpow(10.0, (num(element(b_90390, 1.0)) / 20.0))); }); (t228512 - ({ Value t228511 = element(a2_90389, 2.0); (num(t228511) * Jpow(10.0, (num(element(a2_90389, 1.0)) / 20.0))); })); }));
}
// long 138021
Value w15941(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90427 = c[0]; 
return ({ const Value t228637 = ({ Value t228635; t228635 = ({ const Value t228636 = element(get(self, NM(3385), SITE(145173)), k_90427); if (t228636.none()) goto L228634; get(t228636, NM(64), SITE(145174)); }); L228634: t228635; }); truthy(t228637) ? t228637 : Value(1.0); });
}
// C4 138235
Value w15971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90548 = c[0]; Value w_90549 = c[1]; Value t229136 = c[2]; if (t229136.undef()) t229136 = Value((-9.0)); Value d_90550 = t229136; Value t229137 = c[3]; if (t229137.undef()) t229137 = Value(object()); Value o_90551 = t229137; 
return ({ const Value t229138 = self; ({ const Value t229139[] = {k_90548, w_90549, d_90550, ({ Obj* t229140 = object(3); t229140->put(NM(1995), TX(197)); t229140->put(NM(718), Value((-0.15))); copyInto(t229140, o_90551); Value{t229140}; })}; invoke(t229138, NM(3430), SITE(145619), t229139, uint32_t(4)); }); });
}
// sound 138678
static Sleeper g16022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_90703 = c[0]; 
if (!truthy(({ const Value t229708 = self; invoke(t229708, NM(768), SITE(146233), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t229709 = self; invoke(t229709, NM(3263), SITE(146234), nullptr, uint32_t(0)); });
Value c2_90704 = get(self, NM(3433), SITE(146235)); Value p_90705 = get(v_90703, NM(584), SITE(146236)); Value t0_90706 = get(self, NM(104), SITE(146237)); Value buf2_90707 = (co_await Wait{({ const Value t229710 = self; ({ const Value t229711[] = {get(v_90703, NM(117), SITE(146238))}; invoke(t229710, NM(3456), SITE(146239), t229711, uint32_t(1)); }); })});
if (truthy(({ const Value t229715 = ({ const Value t229713 = ({ const bool t229712 = (!truthy(buf2_90707) || !equal(c2_90704, get(self, NM(3433), SITE(146240)))); t229712 ? Value(t229712) : get(v_90703, NM(2029), SITE(146241)); }); truthy(t229713) ? t229713 : Value(((num(get(self, NM(104), SITE(146242))) - num(t0_90706)) > 0.8)); }); truthy(t229715) ? t229715 : Value(!truthy(({ const Value t229714 = self; invoke(t229714, NM(768), SITE(146243), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_90708 = ({ const Value t229716 = c2_90704; invoke(t229716, NM(3457), SITE(146244), nullptr, uint32_t(0)); }); Value f3_90709 = ({ const Value t229717 = c2_90704; invoke(t229717, NM(3453), SITE(146245), nullptr, uint32_t(0)); }); Value g_90710 = ({ const Value t229718 = c2_90704; invoke(t229718, NM(3452), SITE(146246), nullptr, uint32_t(0)); }); Value a2_90711 = add(get(c2_90704, NM(3434), SITE(146247)), Value(0.005));
(void)({ const Value t229719 = buf2_90707; set(s2_90708, NM(1643), t229719, SITE(146248)); t229719; });
(void)({ const Value t229720 = TX(13543); set(f3_90709, NM(68), t229720, SITE(146249)); t229720; });
(void)({ const Value t229721 = s2_90708; ({ const Value t229722[] = {f3_90709}; invoke(t229721, NM(3444), SITE(146250), t229722, uint32_t(1)); }); });
(void)({ const Value t229723 = s2_90708; set(v_90703, NM(824), t229723, SITE(146251)); t229723; });
(void)({ const Value t229724 = g_90710; set(v_90703, NM(603), t229724, SITE(146252)); t229724; });
Value last3_90712 = f3_90709; Box* extra2_90713 = box(Value(array()));
if (truthy(get(p_90705, NM(6), SITE(146253)))) {
{
Value w_90714 = ({ const Value t229725 = self; ({ const Value t229726[] = {v_90703}; invoke(t229725, NM(3551), SITE(146254), t229726, uint32_t(1)); }); }); Value f22_90715 = ({ const Value t229727 = c2_90704; invoke(t229727, NM(3453), SITE(146255), nullptr, uint32_t(0)); }); Value n3_90716 = ({ Value t229729; t229729 = ({ const Value t229730 = c2_90704; const Value t229731 = get(t229730, NM(3462), SITE(146256)); if (t229731.none()) goto L229728; call(t229731, t229730, nullptr, uint32_t(0)); }); L229728: t229729; }); Value e_90717 = ({ const Value t229732 = c2_90704; invoke(t229732, NM(3452), SITE(146257), nullptr, uint32_t(0)); }); Value i_90718 = ({ const Value t229733 = get(p_90705, NM(447), SITE(146258)); truthy(t229733) ? t229733 : Value(0.004); }); Value gr_90719 = ({ const Value t229734 = c2_90704; invoke(t229734, NM(3453), SITE(146259), nullptr, uint32_t(0)); });
(void)({ const Value t229735 = TX(13543); set(f22_90715, NM(68), t229735, SITE(146260)); t229735; });
(void)({ const Value t229736 = TX(13665); set(gr_90719, NM(68), t229736, SITE(146261)); t229736; });
(void)({ Value t229741 = get(gr_90719, NM(3454), SITE(146265)); ({ const double t229740 = (truthy(({ Value t229738; t229738 = ({ const Value t229739 = get(get(self, NM(3521), SITE(146262)), NM(599), SITE(146263)); if (t229739.none()) goto L229737; get(t229739, NM(3486), SITE(146264)); }); L229737: t229738; })) ? 260.0 : 420.0); set(t229741, NM(475), Value(t229740), SITE(146266)); t229740; }); });
(void)({ const double t229742 = 0.8; set(get(gr_90719, NM(1135), SITE(146267)), NM(475), Value(t229742), SITE(146268)); t229742; });
(void)({ Value t229744 = get(gr_90719, NM(603), SITE(146270)); ({ const Value t229743 = get(w_90714, NM(3548), SITE(146269)); set(t229744, NM(475), t229743, SITE(146271)); t229743; }); });
(void)({ Value t229747 = get(f3_90709, NM(1135), SITE(146274)); ({ const double t229746 = ({ const double t229745 = (-6.02); set(get(f22_90715, NM(1135), SITE(146272)), NM(475), Value(t229745), SITE(146273)); t229745; }); set(t229747, NM(475), Value(t229746), SITE(146275)); t229746; }); });
(void)({ Value t229751 = get(f3_90709, NM(3454), SITE(146279)); ({ const Value t229750 = ({ Value t229749 = get(f22_90715, NM(3454), SITE(146277)); ({ const Value t229748 = get(w_90714, NM(166), SITE(146276)); set(t229749, NM(475), t229748, SITE(146278)); t229748; }); }); set(t229751, NM(475), t229750, SITE(146280)); t229750; }); });
(void)({ const Value t229752 = f3_90709; ({ const Value t229753[] = {f22_90715}; invoke(t229752, NM(3444), SITE(146281), t229753, uint32_t(1)); }); });
(void)({ const Value t229754 = f22_90715; ({ const Value t229755[] = {gr_90719}; invoke(t229754, NM(3444), SITE(146282), t229755, uint32_t(1)); }); });
(void)({ const Value t229756 = gr_90719; ({ const Value t229757[] = {g_90710}; invoke(t229756, NM(3444), SITE(146283), t229757, uint32_t(1)); }); });
(void)({ Value t229759 = get(s2_90708, NM(3458), SITE(146285)); ({ const Value t229758 = get(w_90714, NM(1569), SITE(146284)); set(t229759, NM(475), t229758, SITE(146286)); t229758; }); });
(void)({ const Value t229760 = get(g_90710, NM(603), SITE(146287)); ({ const Value t229761[] = {Value(0.0), a2_90711}; invoke(t229760, NM(3459), SITE(146288), t229761, uint32_t(2)); }); });
(void)({ const Value t229762 = get(g_90710, NM(603), SITE(146289)); ({ const Value t229763[] = {({ const Value t229764[] = {get(w_90714, NM(883), SITE(146290))}; call(G.db2_4179, undefined, t229764, uint32_t(1)); }), add(a2_90711, i_90718)}; invoke(t229762, NM(3460), SITE(146291), t229763, uint32_t(2)); }); });
if (truthy(get(p_90705, NM(447), SITE(146292)))) {
{
Value end_90720 = add(a2_90711, Value(({ Value t229765 = get(buf2_90707, NM(3461), SITE(146293)); (num(t229765) / num(get(w_90714, NM(1569), SITE(146294)))); })));
(void)({ const Value t229766 = get(g_90710, NM(603), SITE(146295)); ({ const Value t229767[] = {Value(0.0), Value((num(end_90720) - num(i_90718))), Value((num(i_90718) / 3.0))}; invoke(t229766, NM(3436), SITE(146296), t229767, uint32_t(3)); }); });
(void)({ const double t229768 = (num(end_90720) - num(i_90718)); set(v_90703, NM(3552), Value(t229768), SITE(146297)); t229768; });
}
}
if (truthy(n3_90716)) {
(void)({ Value t229770 = get(n3_90716, NM(718), SITE(146299)); ({ const Value t229769 = get(w_90714, NM(718), SITE(146298)); set(t229770, NM(475), t229769, SITE(146300)); t229769; }); });
}
(void)({ Value t229773 = get(e_90717, NM(603), SITE(146302)); ({ const Value t229772 = ({ const Value t229771[] = {get(w_90714, NM(468), SITE(146301))}; call(G.db2_4179, undefined, t229771, uint32_t(1)); }); set(t229773, NM(475), t229772, SITE(146303)); t229772; }); });
if (truthy(n3_90716)) {
(void)({ const Value t229774 = g_90710; ({ const Value t229775[] = {n3_90716}; invoke(t229774, NM(3444), SITE(146304), t229775, uint32_t(1)); }); });
}
(void)({ const Value t229777 = ({ const Value t229776 = n3_90716; truthy(t229776) ? t229776 : g_90710; }); ({ const Value t229778[] = {get(self, NM(2048), SITE(146305))}; invoke(t229777, NM(3444), SITE(146306), t229778, uint32_t(1)); }); });
(void)({ const Value t229779 = g_90710; ({ const Value t229780[] = {e_90717}; invoke(t229779, NM(3444), SITE(146307), t229780, uint32_t(1)); }); });
(void)({ const Value t229781 = e_90717; ({ const Value t229782[] = {({ const Value t229783 = self; invoke(t229783, NM(1563), SITE(146308), nullptr, uint32_t(0)); })}; invoke(t229781, NM(3444), SITE(146309), t229782, uint32_t(1)); }); });
(void)({ const Value t229784 = made(SHAPE(2207), {f3_90709, f22_90715, n3_90716, e_90717}); set(v_90703, NM(3554), t229784, SITE(146310)); t229784; });
(void)({ const Value t229785 = add(add(get(self, NM(104), SITE(146311)), i_90718), Value(0.05)); set(v_90703, NM(1802), t229785, SITE(146312)); t229785; });
(void)(extra2_90713->v = listed({f22_90715, gr_90719, n3_90716, e_90717}));
}
} else {
{
(void)({ Value t229787 = get(s2_90708, NM(3458), SITE(146314)); ({ const Value t229786 = get(p_90705, NM(1569), SITE(146313)); set(t229787, NM(475), t229786, SITE(146315)); t229786; }); });
if (truthy(get(p_90705, NM(417), SITE(146316)))) {
{
(void)({ const Value t229788 = get(s2_90708, NM(3458), SITE(146317)); ({ const Value t229789[] = {Value((num(get(p_90705, NM(1569), SITE(146318))) * 1.12)), a2_90711}; invoke(t229788, NM(3459), SITE(146319), t229789, uint32_t(2)); }); });
(void)({ const Value t229790 = get(s2_90708, NM(3458), SITE(146320)); ({ const Value t229791[] = {Value((num(get(p_90705, NM(1569), SITE(146321))) * 0.84)), add(a2_90711, Value((num(get(buf2_90707, NM(3461), SITE(146322))) * 0.8)))}; invoke(t229790, NM(3460), SITE(146323), t229791, uint32_t(2)); }); });
}
}
(void)({ Value t229794 = get(f3_90709, NM(3454), SITE(146330)); ({ const double t229793 = (truthy(get(self, NM(897), SITE(146329))) ? (truthy(({ const Value t229792 = get(p_90705, NM(2224), SITE(146324)); truthy(t229792) ? t229792 : Value(equal(get(p_90705, NM(117), SITE(146325)), TX(1120))); })) ? 2700.0 : 420.0) : (truthy(get(p_90705, NM(766), SITE(146328))) ? f4495(get(p_90705, NM(766), SITE(146326)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_90705, NM(312), SITE(146327)))), 1.7)) + 900.0))); set(t229794, NM(475), Value(t229793), SITE(146331)); t229793; }); });
(void)({ const Value t229795 = get(g_90710, NM(603), SITE(146332)); ({ const Value t229796[] = {Value(0.0), a2_90711}; invoke(t229795, NM(3459), SITE(146333), t229796, uint32_t(2)); }); });
(void)({ const Value t229797 = get(g_90710, NM(603), SITE(146334)); ({ const Value t229798[] = {({ const Value t229799[] = {get(p_90705, NM(883), SITE(146335))}; call(G.db2_4179, undefined, t229799, uint32_t(1)); }), add(a2_90711, Value(0.004))}; invoke(t229797, NM(3460), SITE(146336), t229798, uint32_t(2)); }); });
(void)({ const Value t229800 = f3_90709; ({ const Value t229801[] = {g_90710}; invoke(t229800, NM(3444), SITE(146337), t229801, uint32_t(1)); }); });
Value end_90721 = g_90710;
if (truthy(({ const Value t229802 = get(c2_90704, NM(3462), SITE(146338)); !truthy(t229802) ? t229802 : Value((std::fabs(num(get(p_90705, NM(718), SITE(146339)))) > 0.04)); }))) {
{
(void)(end_90721 = ({ const Value t229803 = c2_90704; invoke(t229803, NM(3462), SITE(146340), nullptr, uint32_t(0)); }));
(void)({ Value t229805 = get(end_90721, NM(718), SITE(146342)); ({ const Value t229804 = get(p_90705, NM(718), SITE(146341)); set(t229805, NM(475), t229804, SITE(146343)); t229804; }); });
(void)({ const Value t229806 = g_90710; ({ const Value t229807[] = {end_90721}; invoke(t229806, NM(3444), SITE(146344), t229807, uint32_t(1)); }); });
(void)(extra2_90713->v = listed({end_90721}));
}
}
(void)({ const Value t229808 = end_90721; ({ const Value t229809[] = {get(self, NM(2048), SITE(146345))}; invoke(t229808, NM(3444), SITE(146346), t229809, uint32_t(1)); }); });
Value hall3_90722 = ({ const Value t229810 = regex(TX(13667), ""); ({ const Value t229811[] = {({ Value t229813; t229813 = ({ const Value t229814 = get(get(self, NM(3521), SITE(146347)), NM(599), SITE(146348)); if (t229814.none()) goto L229812; get(t229814, NM(3487), SITE(146349)); }); L229812: t229813; })}; invoke(t229810, NM(196), SITE(146350), t229811, uint32_t(1)); }); });
if (truthy(({ const Value t229816 = ({ const bool t229815 = less(get(p_90705, NM(766), SITE(146351)), Value(40.0), 1); t229815 ? Value(t229815) : hall3_90722; }); !truthy(t229816) ? t229816 : Value(!truthy(get(self, NM(897), SITE(146352)))); }))) {
{
Value e_90723 = ({ const Value t229817 = c2_90704; invoke(t229817, NM(3452), SITE(146353), nullptr, uint32_t(0)); });
(void)({ Value t229827 = get(e_90723, NM(603), SITE(146359)); ({ const Value t229826 = ({ const Value t229818[] = {({ Value t229825 = get(({ Value t229823 = G.ECHO_4170; element(t229823, ({ const Value t229822 = ({ Value t229820; t229820 = ({ const Value t229821 = get(get(self, NM(3521), SITE(146354)), NM(599), SITE(146355)); if (t229821.none()) goto L229819; get(t229821, NM(3487), SITE(146356)); }); L229819: t229820; }); truthy(t229822) ? t229822 : TX(198); })); }), NM(468), SITE(146357)); add(t229825, Value((7.0 * std::log10((({ double t229824 = (truthy(hall3_90722) ? 14.0 : 1.0); Jmax(t229824, num(get(p_90705, NM(766), SITE(146358)))); }) / 300.0))))); })}; call(G.db2_4179, undefined, t229818, uint32_t(1)); }); set(t229827, NM(475), t229826, SITE(146360)); t229826; }); });
(void)({ const Value t229828 = g_90710; ({ const Value t229829[] = {e_90723}; invoke(t229828, NM(3444), SITE(146361), t229829, uint32_t(1)); }); });
(void)({ const Value t229830 = e_90723; ({ const Value t229831[] = {({ const Value t229832 = self; invoke(t229832, NM(1563), SITE(146362), nullptr, uint32_t(0)); })}; invoke(t229830, NM(3444), SITE(146363), t229831, uint32_t(1)); }); });
(void)({ const Value t229833 = extra2_90713->v; ({ const Value t229834[] = {e_90723}; invoke(t229833, NM(5), SITE(146364), t229834, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t229835 = Value(function(w16023, "", 0, {s2_90708, f3_90709, g_90710, Value(reinterpret_cast<uint64_t>(extra2_90713), 0)}, 2)); set(s2_90708, NM(3464), t229835, SITE(146365)); t229835; });
(void)({ const Value t229836 = s2_90708; ({ const Value t229837[] = {a2_90711}; invoke(t229836, NM(912), SITE(146366), t229837, uint32_t(1)); }); });
co_return undefined;
}
Value w16022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 138918
Value w16034(const Call& c) { (void)c;   const Value S37_90797 = c.fn->held_()[0];  Value t_90805 = c[0]; 
return ({ const Value t230073 = S37_90797; ({ const Value t230074[] = {Value(function(w16035, "", 1, {t_90805}, 2))}; invoke(t230073, NM(12), SITE(146563), t230074, uint32_t(1)); }); });
}
// function 139415
Value w16102(const Call& c) { (void)c;     Value a2_91065 = c[0]; Value b_91066 = c[1]; 
return add(a2_91065, b_91066);
}
// boots 139778
Value w16155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91215 = c[0]; Value dt_91216 = c[1]; 
Value sc_91217 = get(self, NM(2141), SITE(147667)); Value open10_91218 = ({ const Value t231246 = ({ const Value t231243 = ({ const bool t231242 = less(get(t_91215, NM(1817), SITE(147668)), Value(0.0), 2); !t231242 ? Value(t231242) : get(sc_91217, NM(1920), SITE(147669)); }); !truthy(t231243) ? t231243 : Value(less(get(get(sc_91217, NM(1920), SITE(147670)), NM(1000), SITE(147671)), Value(3.0), 0)); }); truthy(t231246) ? t231246 : ({ const Value t231245 = ({ const bool t231244 = less(get(t_91215, NM(1837), SITE(147672)), Value(0.0), 2); !t231244 ? Value(t231244) : get(sc_91217, NM(212), SITE(147673)); }); !truthy(t231245) ? t231245 : Value(equal(get(get(sc_91217, NM(212), SITE(147674)), NM(1000), SITE(147675)), Value(1.0))); }); }); Value at14_91219 = ({ Value t231247 = get(sc_91217, NM(304), SITE(147676)); add(t231247, (less(get(t_91215, NM(1817), SITE(147680)), Value(0.0), 2) ? get(get(sc_91217, NM(110), SITE(147677)), NM(1842), SITE(147678)) : Value((num(get(sc_91217, NM(1099), SITE(147679))) * 0.5)))); });
if (!truthy(open10_91218)) {
{
(void)({ const double t231248 = 0.0; set(self, NM(1649), Value(t231248), SITE(147681)); t231248; });
(void)({ const Value t231249 = Value(array()); set(self, NM(602), t231249, SITE(147682)); t231249; });
(void)({ const Value t231250 = null; set(self, NM(2937), t231250, SITE(147683)); t231250; });
return undefined;
}
}
(void)({ const double t231253 = Jmin(1.0, num(({ Value t231252 = ({ const Value t231251 = get(self, NM(1649), SITE(147684)); truthy(t231251) ? t231251 : Value(0.0); }); add(t231252, Value((num(dt_91216) / 7.0))); }))); set(self, NM(1649), Value(t231253), SITE(147685)); t231253; });
(void)({ const Value t231254 = at14_91219; set(self, NM(3574), t231254, SITE(147686)); t231254; });
if (!truthy(get(self, NM(2937), SITE(147687)))) {
(void)({ const Value t231255 = construct(global(NM(375), SITE(147688)), nullptr, uint32_t(0)); set(self, NM(2937), t231255, SITE(147689)); t231255; });
}
Value m3_91220 = get(self, NM(1638), SITE(147690)); Value who4_91221 = ({ const Value t231258 = ({ const Value t231256 = get(sc_91217, NM(111), SITE(147691)); ({ const Value t231257[] = {Value(function(w16156, "", 1, {}, 2))}; invoke(t231256, NM(4), SITE(147692), t231257, uint32_t(1)); }); }); ({ const Value t231259[] = {Value(function(w16157, "", 1, {}, 2))}; invoke(t231258, NM(41), SITE(147693), t231259, uint32_t(1)); }); });
if (!equal(get(m3_91220, NM(0), SITE(147694)), null)) {
(void)({ const Value t231260 = who4_91221; ({ const Value t231261[] = {listed({m3_91220, get(m3_91220, NM(0), SITE(147695))})}; invoke(t231260, NM(5), SITE(147696), t231261, uint32_t(1)); }); });
}
for (Walk t231262(who4_91221); t231262.next();) { const Value t231263 = listOf(t231262.now()); Value a2_91224 = element(t231263, 0.0); Value x_91225 = element(t231263, 1.0);
{
Value f3_91226 = ({ const Value t231264 = get(self, NM(2937), SITE(147697)); ({ const Value t231265[] = {a2_91224}; invoke(t231264, NM(159), SITE(147698), t231265, uint32_t(1)); }); });
if (!truthy(f3_91226)) {
(void)({ const Value t231266 = get(self, NM(2937), SITE(147699)); ({ const Value t231267[] = {a2_91224, (f3_91226 = made(SHAPE(2237), {x_91225, Value(0.0), Value(0.0)}))}; invoke(t231266, NM(162), SITE(147700), t231267, uint32_t(2)); }); });
}
if (({ double t231268 = std::fabs((num(x_91225) - num(at14_91219))); (t231268 < (0.3 + (0.62 * num(get(self, NM(1649), SITE(147701)))))); })) {
(void)({ const double t231269 = 1.0; set(f3_91226, NM(468), Value(t231269), SITE(147702)); t231269; });
}
double d_91227 = (num(x_91225) - num(get(f3_91226, NM(0), SITE(147703))));
if ((std::fabs(d_91227) >= 0.68)) {
{
(void)({ const Value t231270 = x_91225; set(f3_91226, NM(0), t231270, SITE(147704)); t231270; });
(void)({ const Value t231271 = f3_91226; const Value t231273 = get(t231271, NM(91), SITE(147705)); const double t231274 = double(i32(num(t231273)) ^ i32(1.0)); set(t231271, NM(91), Value(t231274), SITE(147706)); t231274; });
if (less(get(f3_91226, NM(468), SITE(147707)), Value(0.1), 1)) {
{
(void)({ const Value t231275 = get(self, NM(602), SITE(147708)); ({ const Value t231276[] = {listed({x_91225, Value(Jsign(d_91227)), get(f3_91226, NM(91), SITE(147709)), get(f3_91226, NM(468), SITE(147710))})}; invoke(t231275, NM(5), SITE(147711), t231276, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(602), SITE(147712)), SITE(147713)), Value(60.0), 1)) {
(void)({ const Value t231277 = get(self, NM(602), SITE(147714)); invoke(t231277, NM(208), SITE(147715), nullptr, uint32_t(0)); });
}
(void)({ const Value t231278 = f3_91226; const Value t231280 = get(t231278, NM(468), SITE(147716)); const double t231281 = (num(t231280) * 0.86); set(t231278, NM(468), Value(t231281), SITE(147717)); t231281; });
}
}
}
}
}
}
return undefined;
}
// pts3 140195
Value f16181(Value l_91420) { Globals& G = *now_; 
return ({ const Value t231847 = ({ const Value t231845 = ({ const Value t231844[] = {l_91420}; call(G.evened_131, undefined, t231844, uint32_t(1)); }); ({ const Value t231846[] = {Value(function(w16182, "", 2, {}, 2))}; invoke(t231845, NM(41), SITE(148113), t231846, uint32_t(1)); }); }); ({ const Value t231848[] = {Value(function(w16183, "", 1, {}, 2))}; invoke(t231847, NM(4), SITE(148114), t231848, uint32_t(1)); }); });
}
// function 140195
Value w16182(const Call& c) { (void)c;     Value q2_91421 = c[0]; Value n3_91422 = c[1]; 
return listed({Value((num(n3_91422) * 100.0)), q2_91421});
}
// mood 140861
Value w16221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_91665 = get(get(self, NM(3332), SITE(148787)), NM(82), SITE(148788));
return made(SHAPE(2242), {Value((less(h4_91665, Value(5.5), 1) && less(h4_91665, Value(17.5), 0))), Value(less(({ const Value t232661 = ({ Value t232659; t232659 = ({ const Value t232660 = get(self, NM(102), SITE(148789)); if (t232660.none()) goto L232658; get(t232660, NM(84), SITE(148790)); }); L232658: t232659; }); !t232661.none() ? t232661 : Value(15.0); }), Value(22.0), 1)), Value(!!truthy(get(get(self, NM(342), SITE(148791)), NM(1788), SITE(148792))))});
}
// laneZ 141298
Value w16293(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4247);
}
// guide 142271
Value w16378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_92395 = c[0]; 
if (equal(({ const Value t234641 = ({ Value t234638; t234638 = ({ const Value t234640 = get(({ const Value t234639 = get(self, NM(3339), SITE(150884)); invoke(t234639, NM(3606), SITE(150885), nullptr, uint32_t(0)); }), NM(2217), SITE(150886)); if (t234640.none()) goto L234637; get(t234640, NM(844), SITE(150887)); }); L234637: t234638; }); !t234641.none() ? t234641 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_92396 = !truthy(({ Value t234643; t234643 = ({ const Value t234644 = get(self, NM(3609), SITE(150888)); if (t234644.none()) goto L234642; get(t234644, NM(1696), SITE(150889)); }); L234642: t234643; })); Value D9_92397 = get(self, NM(862), SITE(150890)); Value f3_92398 = get(self, NM(420), SITE(150891)); Value n3_92399 = get(self, NM(844), SITE(150892)); Value fresh4_92400 = ({ const Value t234647 = n3_92399; !truthy(t234647) ? t234647 : Value(({ double t234646 = ({ Value t234645 = get(self, NM(105), SITE(150893)); (num(t234645) - num(get(n3_92399, NM(104), SITE(150894)))); }); less(Value(t234646), get(n3_92399, NM(133), SITE(150895)), 0); })); }); Value booked_92401 = ({ const Value t234649 = ({ const Value t234648 = get(D9_92397, NM(341), SITE(150896)); !truthy(t234648) ? t234648 : Value(!truthy(get(D9_92397, NM(410), SITE(150897)))); }); !truthy(t234649) ? t234649 : Value(!equal(get(f3_92398, NM(499), SITE(150898)), TX(13512))); }); bool rest5_92402 = equal(({ Value t234651; t234651 = ({ const Value t234652 = get(f3_92398, NM(501), SITE(150899)); if (t234652.none()) goto L234650; get(t234652, NM(9), SITE(150900)); }); L234650: t234651; }), TX(18)); Value key7_92403 = (rest5_92402 ? ({ const Value t234657 = ({ Value t234654; t234654 = ({ const Value t234655 = get(self, NM(3339), SITE(150901)); const Value t234656 = get(t234655, NM(179), SITE(150902)); if (t234656.none()) goto L234653; call(t234656, t234655, nullptr, uint32_t(0)); }); L234653: t234654; }); truthy(t234657) ? t234657 : TX(4629); }) : TX(4521));
Value k_92405 = (truthy(booked_92401) ? TX(13761) : (truthy(({ const Value t234658 = fresh4_92400; !truthy(t234658) ? t234658 : Value(!equal(get(n3_92399, NM(117), SITE(150904)), TX(2376))); })) ? get(n3_92399, NM(117), SITE(150903)) : TX(26)));
if (!truthy(k_92405)) {
return null;
}
Value next3_92406 = (equal(k_92405, TX(196)) ? ({ const Value t234659 = get(self, NM(101), SITE(150905)); ({ const Value t234660[] = {get(self, NM(1716), SITE(150906)), TX(17)}; invoke(t234659, NM(377), SITE(150907), t234660, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t234662 = ({ const Value t234661 = booked_92401; !truthy(t234661) ? t234661 : fresh4_92400; }); !truthy(t234662) ? t234662 : Value(equal(get(n3_92399, NM(117), SITE(150908)), TX(2376))); }))) {
return f16379(glue({TX(13762), key7_92403, TX(13763)}), TX(2630), undefined, rest5_92402, n3_92399);
}
if (equal(k_92405, TX(13761))) {
return f16379(glue({TX(13764), ({ const Value t234663[] = {get(f3_92398, NM(3589), SITE(150909))}; call(far6_92395, undefined, t234663, uint32_t(1)); }), (truthy(({ Value t234665; t234665 = ({ const Value t234666 = get(self, NM(3612), SITE(150910)); if (t234666.none()) goto L234664; get(t234666, NM(77), SITE(150911)); }); L234664: t234665; })) ? TX(13765) : TX(26))}), TX(2630), undefined, rest5_92402, n3_92399);
}
return (equal(k_92405, TX(1412)) ? f16379(glue({TX(13766), (auto3_92396 ? (rest5_92402 ? TX(13767) : TX(13768)) : (rest5_92402 ? TX(13769) : (truthy(({ Value t234668; t234668 = ({ const Value t234670 = get(({ const Value t234669 = get(self, NM(3339), SITE(150912)); invoke(t234669, NM(3606), SITE(150913), nullptr, uint32_t(0)); }), NM(2217), SITE(150914)); if (t234670.none()) goto L234667; get(t234670, NM(862), SITE(150915)); }); L234667: t234668; })) ? TX(13770) : TX(13771))))}), TX(2630), Value(false), rest5_92402, n3_92399) : (equal(k_92405, TX(3020)) ? f16379(TX(13772), TX(26), undefined, rest5_92402, n3_92399) : f16379(glue({TX(13773), (truthy(next3_92406) ? glue({TX(13774), ({ const Value t234671[] = {Value(({ Value t234672 = get(next3_92406, NM(64), SITE(150916)); (num(t234672) - num(get(self, NM(1716), SITE(150917)))); }))}; call(far6_92395, undefined, t234671, uint32_t(1)); })}) : TX(13775))}), TX(26), undefined, rest5_92402, n3_92399)));
}
// Y 142782
Value f16438(double v2_92672, double top2_92647, double foot7_92648) { Globals& G = *now_; 
return ({ const Value t235478[] = {Value(top2_92647), Value(foot7_92648), Value(v2_92672)}; call(G.mix16_4299, undefined, t235478, uint32_t(3)); });
}
// stamp2 144161
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92965 = c[0]; 
return ({ double t236154 = ({ double t236153 = (num(get(s2_92965, NM(374), SITE(152368))) - 1.0); (t236153 * G.WEEKS_4327); }); add(Value(t236154), get(s2_92965, NM(1826), SITE(152369))); });
}
// tier 144513
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93047 = c[0]; 
return Value((truthy(({ const Value t236346 = ({ const Value t236345 = ({ const Value t236344 = get(get(s2_93047, NM(1938), SITE(152492)), NM(2008), SITE(152493)); truthy(t236344) ? t236344 : get(get(s2_93047, NM(1938), SITE(152494)), NM(2557), SITE(152495)); }); truthy(t236345) ? t236345 : get(get(s2_93047, NM(1938), SITE(152496)), NM(350), SITE(152497)); }); truthy(t236346) ? t236346 : Value(less(get(s2_93047, NM(18), SITE(152498)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t236343 = ({ const Value t236342 = ({ const Value t236341 = ({ const Value t236340 = get(get(s2_93047, NM(1938), SITE(152483)), NM(1699), SITE(152484)); truthy(t236340) ? t236340 : get(get(s2_93047, NM(1938), SITE(152485)), NM(2958), SITE(152486)); }); truthy(t236341) ? t236341 : get(get(s2_93047, NM(1938), SITE(152487)), NM(1595), SITE(152488)); }); truthy(t236342) ? t236342 : get(get(s2_93047, NM(1938), SITE(152489)), NM(356), SITE(152490)); }); truthy(t236343) ? t236343 : Value(less(get(s2_93047, NM(18), SITE(152491)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t236339 = ({ const Value t236336[] = {({ const Value t236337 = global(NM(2), SITE(152479)); ({ const Value t236338[] = {get(s2_93047, NM(1938), SITE(152480))}; invoke(t236337, NM(1277), SITE(152481), t236338, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t236336, uint32_t(1)); }); truthy(t236339) ? t236339 : Value(less(get(s2_93047, NM(18), SITE(152482)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 144685
Value w16704(const Call& c) { (void)c;      
return Value(true);
}
// function 145267
Value w16773(const Call& c) { (void)c;     Value l_93328 = c[0]; 
return Value(equal(get(l_93328, NM(766), SITE(153300)), Value(2.0)));
}
// function 146809
Value w16985(const Call& c) { Globals& G = *now_; (void)c;     Value t_93761 = c[0]; 
return glue({get(({ Value t238998 = G.CLASSES_4370; element(t238998, get(t_93761, NM(110), SITE(154932))); }), NM(18), SITE(154933)), TX(14569), get(t_93761, NM(33), SITE(154934))});
}
// function 147723
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93979 = c[0]; 
Value d_93980 = ({ const Value t239625[] = {({ const Value t239626 = get(get(c2_93979, NM(64), SITE(155753)), NM(82), SITE(155754)); !t239626.none() ? t239626 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t239625, uint32_t(1)); });
if (truthy(({ const bool t239627 = less(d_93980, Value(0.5), 0); t239627 ? Value(t239627) : get(get(c2_93979, NM(64), SITE(155755)), NM(468), SITE(155756)); }))) {
return undefined;
}
Value x_93981 = get(c2_93979, NM(0), SITE(155757)); Value w_93982 = get(get(get(c2_93979, NM(614), SITE(155758)), NM(6), SITE(155759)), NM(2077), SITE(155760)); Value X02_93983 = ({ const Value t239628 = c2_93979; ({ const Value t239629[] = {add(get(w_93982, NM(0), SITE(155761)), Value(0.1))}; invoke(t239628, NM(90), SITE(155762), t239629, uint32_t(1)); }); }); Value X12_93984 = ({ const Value t239630 = c2_93979; ({ const Value t239631[] = {({ Value t239632 = get(w_93982, NM(0), SITE(155763)); add(t239632, get(w_93982, NM(30), SITE(155764))); })}; invoke(t239630, NM(90), SITE(155765), t239631, uint32_t(1)); }); }); double Y_93985 = ({ Value t239635 = get(get(c2_93979, NM(2101), SITE(155766)), NM(67), SITE(155767)); (num(t239635) - ({ Value t239634 = ({ Value t239633 = get(w_93982, NM(33), SITE(155768)); add(t239633, get(w_93982, NM(167), SITE(155769))); }); (num(t239634) * num(get(get(c2_93979, NM(2101), SITE(155770)), NM(117), SITE(155771)))); })); }); Value k_93986 = get(get(c2_93979, NM(2101), SITE(155772)), NM(117), SITE(155773));
(void)({ const Value t239636 = glue({TX(14652), Value((0.1 * num(d_93980))), TX(76)}); set(x_93981, NM(49), t239636, SITE(155774)); t239636; });
(void)({ const Value t239637 = x_93981; invoke(t239637, NM(141), SITE(155775), nullptr, uint32_t(0)); });
(void)({ const Value t239638 = x_93981; ({ const Value t239639[] = {X02_93983, Value(Y_93985)}; invoke(t239638, NM(148), SITE(155776), t239639, uint32_t(2)); }); });
(void)({ const Value t239640 = x_93981; ({ const Value t239641[] = {X12_93984, Value(Y_93985)}; invoke(t239640, NM(147), SITE(155777), t239641, uint32_t(2)); }); });
(void)({ const Value t239642 = x_93981; ({ const Value t239643[] = {add(X12_93984, Value((1.5 * num(k_93986)))), get(get(c2_93979, NM(2101), SITE(155778)), NM(33), SITE(155779))}; invoke(t239642, NM(147), SITE(155780), t239643, uint32_t(2)); }); });
(void)({ const Value t239644 = x_93981; ({ const Value t239645[] = {add(X02_93983, Value((1.1 * num(k_93986)))), get(get(c2_93979, NM(2101), SITE(155781)), NM(33), SITE(155782))}; invoke(t239644, NM(147), SITE(155783), t239645, uint32_t(2)); }); });
(void)({ const Value t239646 = x_93981; invoke(t239646, NM(146), SITE(155784), nullptr, uint32_t(0)); });
(void)({ const Value t239647 = x_93981; invoke(t239647, NM(143), SITE(155785), nullptr, uint32_t(0)); });
{ double n3_93987 = 0.0;
for (; (n3_93987 < 16.0); (n3_93987 = (n3_93987 + 1.0))) {
{
const Value t239650 = listOf(({ Value t239649 = get(c2_93979, NM(104), SITE(155786)); f48(t239649, Value(0.024), Value(n3_93987), Value(13.0)); })); Value u_93988 = element(t239650, 0.0); Value r_93989 = element(t239650, 1.0); Value a2_93990 = ({ Value t239654 = ({ const Value t239651[] = {X02_93983, add(X12_93984, Value((1.2 * num(k_93986)))), ({ const Value t239652[] = {Value(1.0)}; call(r_93989, undefined, t239652, uint32_t(1)); })}; call(G.mix17_4576, undefined, t239651, uint32_t(3)); }); add(t239654, Value(((std::sin(({ double t239653 = (num(get(c2_93979, NM(104), SITE(155787))) * 0.3); (t239653 + n3_93987); })) * 0.06) * num(k_93986)))); });
(void)({ const Value t239655 = glue({TX(14653), Value((0.5 * std::sin((num(u_93988) * M_PI)))), TX(76)}); set(x_93981, NM(49), t239655, SITE(155788)); t239655; });
(void)({ const Value t239656 = x_93981; ({ const Value t239657[] = {a2_93990, ({ const Value t239658[] = {Value(Y_93985), get(get(c2_93979, NM(2101), SITE(155789)), NM(33), SITE(155790)), u_93988}; call(G.mix17_4576, undefined, t239658, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t239656, NM(243), SITE(155791), t239657, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 148725
Value w17250(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94359 = c[0]; 
return ({ const Value t240585[] = {p2_94359}; call(G.star2_4658, undefined, t240585, uint32_t(1)); });
}
// function 149170
Value w17282(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94461 = c.fn->held_()[0];  Value p_94462 = c[0]; 
Value d_94463 = ({ const Value t240859[] = {Value(({ double t240861 = num(({ const Value t240860 = get(get(c2_94461, NM(64), SITE(156776)), NM(2121), SITE(156777)); truthy(t240860) ? t240860 : construct(global(NM(491), SITE(156778)), nullptr, uint32_t(0)); })); (t240861 + (truthy(get(get(c2_94461, NM(64), SITE(156779)), NM(272), SITE(156780))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(491), SITE(156781)), t240859, uint32_t(1)); }); double a2_94464 = (std::sin((num(get(c2_94461, NM(104), SITE(156782))) * M_PI)) * 0.16); Value m3_94465 = ({ Value t240864 = ({ const Value t240862 = d_94463; invoke(t240862, NM(1249), SITE(156783), nullptr, uint32_t(0)); }); add(t240864, Value((num(({ const Value t240863 = d_94463; invoke(t240863, NM(3576), SITE(156784), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t240865 = p_94462; ({ const Value t240866[] = {Value(0.21), Value(0.36), Value(function(w17284, "", 1, {}, 2)), Value(a2_94464)}; invoke(t240865, NM(410), SITE(156785), t240866, uint32_t(4)); }); });
{ double n3_94471 = 0.0;
for (; (n3_94471 < 12.0); (n3_94471 = (n3_94471 + 1.0))) {
(void)({ const Value t240868 = p_94462; ({ const Value t240869[] = {listed({listed({Value((0.21 + (std::sin((({ double t240870 = n3_94471; (t240870 * num(G.TAU70_4630)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t240871 = n3_94471; (t240871 * num(G.TAU70_4630)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t240872 = n3_94471; (t240872 * num(G.TAU70_4630)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t240873 = n3_94471; (t240873 * num(G.TAU70_4630)); }) / 12.0)) * 0.146)))})}), G.INK11_4634, Value((truthy(Jmod(n3_94471, 3.0)) ? 0.006 : 0.012))}; invoke(t240868, NM(168), SITE(156786), t240869, uint32_t(3)); }); });
} }
(void)f17283((({ double t240875 = Jmod(num(({ const Value t240874 = d_94463; invoke(t240874, NM(1248), SITE(156787), nullptr, uint32_t(0)); })), 12.0); (t240875 + (num(m3_94465) / 60.0)); }) / 12.0), 0.085, 0.014, p_94462);
(void)f17283((num(m3_94465) / 60.0), 0.13, 0.009, p_94462);
(void)({ const Value t240876 = p_94462; ({ const Value t240877[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4634, Value(0.0)}; invoke(t240876, NM(94), SITE(156788), t240877, uint32_t(5)); }); });
(void)({ const Value t240878 = p_94462; ({ const Value t240879[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3743), TX(3744), Value(0.004)}; invoke(t240878, NM(108), SITE(156789), t240879, uint32_t(7)); }); });
(void)({ const Value t240880 = p_94462; ({ const Value t240881[] = {(truthy(get(get(c2_94461, NM(64), SITE(156790)), NM(272), SITE(156791))) ? TX(14792) : TX(14793)), Value(0.21), Value((-0.057)), Value(0.028), TX(3745)}; invoke(t240880, NM(104), SITE(156792), t240881, uint32_t(5)); }); });
return undefined;
}
// key4 149299
Value w17317(const Call& c) { (void)c;     Value s2_94562 = c[0]; 
return ({ const Value t241062 = listed({get(s2_94562, NM(248), SITE(156955)), get(s2_94562, NM(2974), SITE(156956)), get(s2_94562, NM(2097), SITE(156957)), get(s2_94562, NM(350), SITE(156958)), get(s2_94562, NM(1972), SITE(156959)), get(s2_94562, NM(2098), SITE(156960)), get(s2_94562, NM(1761), SITE(156961))}); invoke(t241062, NM(42), SITE(156962), nullptr, uint32_t(0)); });
}
// side5 149386
Value w17326(const Call& c) { (void)c;     Value G15_94593 = c[0]; 
return Value((truthy(get(G15_94593, NM(530), SITE(157039))) ? (-1.0) : 1.0));
}
// shaft 150381
Value w17500(const Call& c) { (void)c;     Value p_94905 = c[0]; 
(void)({ const Value t242067 = p_94905; ({ const Value t242068[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242067, NM(108), SITE(157707), t242068, uint32_t(5)); }); });
(void)({ const double t242069 = 0.03; set(get(p_94905, NM(0), SITE(157708)), NM(144), Value(t242069), SITE(157709)); t242069; });
{ Box* n3_94906 = box(Value(0.0));
for (bool t242070 = false;; t242070 = true) { if (t242070) { n3_94906 = box(n3_94906->v); (n3_94906->v = Value((num(n3_94906->v) + 1.0)));
 } if (!less(n3_94906->v, Value(9.0), 0)) break;
(void)({ const Value t242071 = p_94905; ({ const Value t242072[] = {Value((0.045 + (num(n3_94906->v) * 0.031))), Value(0.13), Value(function(w17501, "", 1, {Value(reinterpret_cast<uint64_t>(n3_94906), 0)}, 2)), Value(0.5)}; invoke(t242071, NM(410), SITE(157710), t242072, uint32_t(4)); }); });
} }
(void)({ const Value t242073 = p_94905; ({ const Value t242074[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14931), Value(0.006)}; invoke(t242073, NM(168), SITE(157711), t242074, uint32_t(3)); }); });
for (Walk t242075(listed({Value(0.03), Value(0.31)})); t242075.next();) { Value a2_94908 = t242075.now();
(void)({ const Value t242076 = p_94905; ({ const Value t242077[] = {a2_94908, Value(0.13), Value(0.026), TX(1607)}; invoke(t242076, NM(94), SITE(157712), t242077, uint32_t(4)); }); });
}
for (Walk t242078(listed({Value(0.08), Value(0.26)})); t242078.next();) { Value a2_94909 = t242078.now();
(void)({ const Value t242079 = p_94905; ({ const Value t242080[] = {listed({listed({a2_94909, Value(0.02)}), listed({a2_94909, Value(0.11)})}), TX(3975), Value(0.008)}; invoke(t242079, NM(168), SITE(157713), t242080, uint32_t(3)); }); });
}
(void)({ const Value t242081 = p_94905; ({ const Value t242082[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242081, NM(108), SITE(157714), t242082, uint32_t(7)); }); });
(void)({ const Value t242083 = p_94905; ({ const Value t242084[] = {TX(14932), Value(0.17), Value(0.064), Value(0.023), TX(4056)}; invoke(t242083, NM(104), SITE(157715), t242084, uint32_t(5)); }); });
(void)({ const Value t242085 = p_94905; ({ const Value t242086[] = {TX(14933), Value(0.17), Value(0.036), Value(0.023), TX(4056)}; invoke(t242085, NM(104), SITE(157716), t242086, uint32_t(5)); }); });
return undefined;
}
// function 150783
Value w17518(const Call& c) { (void)c;     Value c2_94960 = c[0]; 
return ({ const Value t242217 = c2_94960; ({ const Value t242218[] = {TX(3530), Value(function(w17519, "", 1, {c2_94960}, 2))}; invoke(t242217, NM(2107), SITE(157789), t242218, uint32_t(2)); }); });
}
// function 150828
Value w17535(const Call& c) { (void)c;   const double u_94992 = num(c.fn->held_()[0]);  Value p2_94996 = c[0]; 
(void)({ const Value t242299 = p2_94996; ({ const Value t242300[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4018)}; invoke(t242299, NM(584), SITE(157875), t242300, uint32_t(2)); }); });
(void)({ const Value t242301 = p2_94996; ({ const Value t242302[] = {TX(14961), Value(0.0), Value(0.03), Value(0.03), TX(3813)}; invoke(t242301, NM(104), SITE(157876), t242302, uint32_t(5)); }); });
if ((u_94992 < 0.15)) {
(void)({ const Value t242303 = p2_94996; ({ const Value t242304[] = {Value(0.0), Value(0.1), Value((0.02 + (u_94992 * 0.2))), Value(0.0), Value(M_PI), TX(14962), Value(0.005)}; invoke(t242303, NM(158), SITE(157877), t242304, uint32_t(7)); }); });
}
return undefined;
}
// offer 151680
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value d_95408 = c[0]; 
return made(SHAPE(2447), {(truthy(({ const Value t243501[] = {d_95408}; call(G.kin2_4777, undefined, t243501, uint32_t(1)); })) ? TX(2637) : TX(2638)), listed({({ Obj* t243502 = object(6); copyInto(t243502, d_95408); t243502->put(NM(398), TX(2185)); t243502->put(NM(909), TX(3112)); t243502->put(NM(82), Value(18.4)); t243502->put(NM(468), Value(0.0)); t243502->put(NM(869), Value(function(w17689, "play", 1, {d_95408}, 0))); Value{t243502}; })})});
}
// function 151788
Value w17714(const Call& c) { (void)c;   const Value G15_95446 = c.fn->held_()[0]; const Value j_95449 = c.fn->held_()[1];  Value p2_95453 = c[0]; 
return ({ const Value t243593 = p2_95453; ({ const Value t243594[] = {Value((num(get(G15_95446, NM(512), SITE(158708))) - 0.74)), add(Value((0.5 - num(get(get(G15_95446, NM(513), SITE(158709)), NM(108), SITE(158710))))), j_95449), Value(function(w17715, "", 1, {}, 2))}; invoke(t243593, NM(410), SITE(158711), t243594, uint32_t(3)); }); });
}
// standBack 152842
Value w17755(const Call& c) { (void)c;     Value t_95595 = c[0]; Value c2_95596 = c[1]; Value far6_95597 = c[2]; Value d_95598 = c[3]; 
Value from3_95599 = add(far6_95597, Value((num(d_95598) * 0.55))); Value to_95600 = add(far6_95597, Value((num(d_95598) * 1.35)));
return ({ Value t243812 = get(c2_95596, NM(889), SITE(158843)); Value t243813 = listed({listed({Value(8.7), from3_95599, TX(3827)}), listed({Value(9.0), from3_95599, TX(652), made(SHAPE(828), {Value(1.0)})}), listed({Value(9.7), to_95600, TX(652)}), listed({Value(10.7), to_95600, TX(652)}), listed({Value(11.4), to_95600, (equal(get(c2_95596, NM(889), SITE(158844)), TX(2730)) ? TX(781) : TX(931))})}); f4980(t_95595, t243812, t243813, made(SHAPE(177), {Value((-num(d_95598)))})); });
}
// function 153242
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95671 = c[0]; 
const Value t243950 = c2_95671; needObject(t243950); Value P14_95672 = get(t243950, NM(614), SITE(158941)); Value G15_95673 = get(t243950, NM(404), SITE(158942)); double a2_95674 = (({ Value t243951 = get(P14_95672, NM(110), SITE(158943)); (num(t243951) - (num(get(G15_95673, NM(11), SITE(158944))) / 2.0)); }) - 0.15); Value b_95675 = add(({ Value t243952 = get(P14_95672, NM(110), SITE(158945)); add(t243952, Value((num(get(G15_95673, NM(11), SITE(158946))) / 2.0))); }), Value(0.55)); Value w_95676 = ({ const Value t243953[] = {TX(2730), get(P14_95672, NM(426), SITE(158947))}; construct(G.Way2_4614, t243953, uint32_t(2)); });
(void)({ const Value t243958 = ({ const Value t243956 = ({ const Value t243954 = w_95676; ({ const Value t243955[] = {Value((a2_95674 - 0.3))}; invoke(t243954, NM(898), SITE(158948), t243955, uint32_t(1)); }); }); ({ const Value t243957[] = {Value(1.0)}; invoke(t243956, NM(625), SITE(158949), t243957, uint32_t(1)); }); }); ({ const Value t243959[] = {TX(779), Value(1.0)}; invoke(t243958, NM(902), SITE(158950), t243959, uint32_t(2)); }); });
Value t0_95677 = get(w_95676, NM(104), SITE(158951)); double slide3_95678 = Jmax(2.6, ((num(b_95675) - a2_95674) / 1.45)); Value t1_95679 = add(t0_95677, Value(slide3_95678)); Value t2_95680 = add(t1_95679, Value(2.6)); Value t3_95681 = add(t2_95680, Value(slide3_95678));
return made(SHAPE(2460), {({ Value t243960 = add(t3_95681, Value(2.0)); add(t243960, Value((std::fabs(((a2_95674 - 0.3) - num(get(P14_95672, NM(426), SITE(158952))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_95679, Value(0.4)), TX(2730), TX(15131)})}), listed({listed({add(t0_95677, Value(0.1)), TX(3684), Value(0.0), Value(0.35), Value((num(t1_95679) - 0.1))}), listed({add(t2_95680, Value(0.1)), TX(3684), Value(0.0), Value(0.6), Value((num(t3_95681) - 0.1))})}), Value(function(w17794, "at", 1, {t0_95677, w_95676, Value(a2_95674), t2_95680, t1_95679, t3_95681, b_95675, P14_95672}, 0))});
}
// function 153542
Value w17892(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153779
Value w17928(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_96016 = c.fn->held_()[0]; const Value q2_96021 = c.fn->held_()[1]; const Value v_96018 = c.fn->held_()[2];   
if (equal(({ const Value t244858 = get(self, NM(81), SITE(159692)); ({ const Value t244859[] = {who4_96016}; invoke(t244858, NM(159), SITE(159693), t244859, uint32_t(1)); }); }), q2_96021)) {
(void)({ const Value t244860 = get(self, NM(81), SITE(159694)); ({ const Value t244861[] = {who4_96016}; invoke(t244860, NM(476), SITE(159695), t244861, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t244863 = v_96018; invoke(t244863, NM(3371), SITE(159696), nullptr, uint32_t(0)); });
}
 catch (Thrown& t244862) { (void)t244862; 
} }
return undefined;
}
// ends 154400
Value w17998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_96222 = c[0]; 
Value r_96223 = get(self, NM(311), SITE(160393)); Value w_96224 = ({ const Value t245576[] = {get(self, NM(398), SITE(160394))}; call(G.HOST_4904, undefined, t245576, uint32_t(1)); });
if (truthy(get(r_96223, NM(912), SITE(160395)))) {
(void)({ Value t245578; t245578 = ({ const Value t245579 = get(r_96223, NM(94), SITE(160396)); const Value t245580 = get(t245579, NM(1817), SITE(160397)); if (t245580.none()) goto L245577; ({ const Value t245581[] = {Value(false)}; call(t245580, t245579, t245581, uint32_t(1)); }); }); L245577: t245578; });
}
if (truthy(({ const Value t245582 = get(r_96223, NM(37), SITE(160398)); !truthy(t245582) ? t245582 : get(self, NM(2262), SITE(160399)); }))) {
{
(void)({ const Value t245583 = null; set(self, NM(311), t245583, SITE(160400)); t245583; });
(void)({ const Value t245588 = made(SHAPE(2496), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2730), ({ const Value t245587 = ({ Value t245586 = ({ const Value t245585 = get(self, NM(2376), SITE(160403)); Value t245584 = get(t245585, NM(1939), SITE(160401)); if (!truthy(t245584)) { t245584 = Value(object()); set(t245585, NM(1939), t245584, SITE(160402)); } t245584; }); f5520(t245586, TX(2730), TX(35), get(get(self, NM(150), SITE(160404)), NM(97), SITE(160405)), undefined); }); truthy(t245587) ? t245587 : TX(15177); })})}), Value(array()), Value(function(w17999, "view", 0, {self}, 2)), Value(function(w18000, "at", 1, {self}, 2))}); set(self, NM(2015), t245588, SITE(160406)); t245588; });
}
} else {
{
(void)({ const Value t245589 = null; set(self, NM(2015), t245589, SITE(160407)); t245589; });
Value l_96228 = (truthy(get(r_96223, NM(356), SITE(160413))) ? null : ({ Value t245592 = ({ const Value t245591 = get(self, NM(2376), SITE(160410)); Value t245590 = get(t245591, NM(1939), SITE(160408)); if (!truthy(t245590)) { t245590 = Value(object()); set(t245591, NM(1939), t245590, SITE(160409)); } t245590; }); f5520(t245592, w_96224, TX(3120), get(get(self, NM(150), SITE(160411)), NM(97), SITE(160412)), undefined); }));
if (truthy(({ const Value t245593 = l_96228; !truthy(t245593) ? t245593 : Value(!truthy(cut3_96222)); }))) {
(void)({ const Value t245594 = self; ({ const Value t245595[] = {w_96224, l_96228, Value(0.3)}; invoke(t245594, NM(3742), SITE(160414), t245595, uint32_t(3)); }); });
}
}
}
(void)({ const Value t245596 = get(self, NM(104), SITE(160415)); set(self, NM(3397), t245596, SITE(160416)); t245596; });
(void)({ const Value t245597 = self; invoke(t245597, NM(54), SITE(160417), nullptr, uint32_t(0)); });
(void)({ const Value t245598 = r_96223; invoke(t245598, NM(898), SITE(160418), nullptr, uint32_t(0)); });
return undefined;
}
// function 154632
Value w18041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_96329 = c[0]; 
return ({ const Value t246099 = ({ Value t246097; t246097 = ({ const Value t246098 = element(get(self, NM(1307), SITE(160936)), id_96329); if (t246098.none()) goto L246096; get(t246098, NM(97), SITE(160937)); }); L246096: t246097; }); truthy(t246099) ? t246099 : Value(0.0); });
}
// room 154967
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96536 = get(get(get(self, NM(337), SITE(161524)), NM(2376), SITE(161525)), NM(398), SITE(161526));
return (truthy(element(G.ROOM12_4902, r_96536)) ? r_96536 : TX(3112));
}
// back 155225
Value w18153(const Call& c) { (void)c;     Value p_96663 = c[0]; Value P14_96664 = c[1]; 
return ({ const Value t247071 = p_96663; ({ const Value t247072[] = {Value((num(get(P14_96664, NM(272), SITE(161873))) - 0.42)), Value(0.02), Value(function(w18154, "", 1, {}, 2)), Value(0.18)}; invoke(t247071, NM(410), SITE(161874), t247072, uint32_t(4)); }); });
}
// f3 155588
Value f18204(double a2_96791, double b_96792, double l_96793, double w_96794, Value p2_96788) { 
return ({ const Value t247303 = p2_96788; ({ const Value t247304[] = {Value(a2_96791), Value(b_96792), Value(function(w18205, "", 1, {Value(w_96794), Value(l_96793)}, 2))}; invoke(t247303, NM(410), SITE(162032), t247304, uint32_t(3)); }); });
}
// sign 156496
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97300 = c[0]; Value n3_97301 = c[1]; 
return ({ const Value t248609[] = {get(c2_97300, NM(104), SITE(162817)), Value(({ double t248610 = G.GLOW2_5009; (t248610 + (num(n3_97301) * 0.16)); })), Value((({ double t248611 = G.GLOW2_5009; (t248611 + (num(n3_97301) * 0.16)); }) + 0.22))}; call(G.st_4971, undefined, t248609, uint32_t(3)); });
}
// prepare 156910
Value w18390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_97461 = c[0]; 
for (Walk t249146((truthy(all6_97461) ? listed({TX(1068), TX(653), get(get(self, NM(1106), SITE(163336)), NM(909), SITE(163337))}) : listed({TX(1068), TX(653), TX(15485), TX(2807), TX(2806), TX(2809)}))); t249146.next();) { Value k_97462 = t249146.now();
if (!truthy(element(get(self, NM(3809), SITE(163338)), k_97462))) {
{
(void)({ const Value t249147 = self; ({ const Value t249148[] = {k_97462}; invoke(t249147, NM(3818), SITE(163339), t249148, uint32_t(1)); }); });
if (!truthy(all6_97461)) {
return undefined;
}
}
}
}
return undefined;
}
// function 157260
Value w18416(const Call& c) { Globals& G = *now_; (void)c;   const double l_97675 = num(c.fn->held_()[0]);  Value p3_97689 = c[0]; 
(void)({ const Value t249737 = p3_97689; ({ const Value t249738[] = {Value(0.0), Value((-0.019)), Value((l_97675 - 0.06)), Value(0.038), TX(3885), Value(1.0), Value(0.006), Value(0.005)}; invoke(t249737, NM(108), SITE(163889), t249738, uint32_t(8)); }); });
(void)({ const Value t249739 = p3_97689; ({ const Value t249740[] = {listed({listed({Value((l_97675 - 0.06)), Value((-0.019))}), listed({Value(l_97675), Value(0.0)}), listed({Value((l_97675 - 0.06)), Value(0.019)})}), TX(15557), G.INK18_5023, Value(0.005)}; invoke(t249739, NM(584), SITE(163890), t249740, uint32_t(4)); }); });
(void)({ const Value t249741 = p3_97689; ({ const Value t249742[] = {listed({listed({Value((l_97675 - 0.018)), Value((-0.006))}), listed({Value(l_97675), Value(0.0)}), listed({Value((l_97675 - 0.018)), Value(0.006)})}), TX(15555), Value(0.0)}; invoke(t249741, NM(584), SITE(163891), t249742, uint32_t(3)); }); });
(void)({ const Value t249743 = p3_97689; ({ const Value t249744[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4027), G.INK18_5023, Value(0.0), Value(0.005)}; invoke(t249743, NM(108), SITE(163892), t249744, uint32_t(8)); }); });
return undefined;
}
// pack 157867
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98025 = c[0]; Value a2_98026 = c[1]; Value b_98027 = c[2]; Value n3_98028 = c[3]; Value held6_98029 = c[4]; 
(void)({ const Value t250561 = p_98025; ({ const Value t250562[] = {Value((num(a2_98026) - 0.078)), b_98027, Value(0.156), Value(0.021), ({ const Value t250563 = p_98025; ({ const Value t250564[] = {Value(0.0), b_98027, Value(0.0), add(b_98027, Value(0.021)), listed({Value(0.0), TX(15666)}), listed({Value(1.0), TX(15667)})}; invoke(t250563, NM(201), SITE(164472), t250564, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t250561, NM(108), SITE(164473), t250562, uint32_t(8)); }); });
{ double i_98030 = 1.0;
for (; (i_98030 < 5.0); (i_98030 = (i_98030 + 1.0))) {
(void)({ const Value t250566 = p_98025; ({ const Value t250567[] = {listed({listed({Value((num(a2_98026) - 0.075)), add(b_98027, Value((i_98030 * 0.0042)))}), listed({add(a2_98026, Value(0.075)), add(b_98027, Value((i_98030 * 0.0042)))})}), TX(15668), Value(0.0008)}; invoke(t250566, NM(168), SITE(164474), t250567, uint32_t(3)); }); });
} }
(void)({ const Value t250568 = p_98025; ({ const Value t250569[] = {Value(({ double t250571 = (num(a2_98026) - 0.012); (t250571 + (truthy(held6_98029) ? 0.0 : ((num(({ const Value t250570[] = {Value(9.0), n3_98028}; call(G.hash_29, undefined, t250570, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_98027) - 0.001)), Value(0.02), Value(0.023), TX(15669), TX(15670), Value(0.002), Value(0.001)}; invoke(t250568, NM(108), SITE(164475), t250569, uint32_t(8)); }); });
return undefined;
}
// night9 158385
Value w18584(const Call& c) { (void)c;     Value p_98361 = c[0]; Value w_98362 = c[1]; Value h4_98363 = c[2]; Value a2_98364 = c[3]; Value b_98365 = c[4]; 
(void)({ const Value t251283 = p_98361; ({ const Value t251284[] = {Value((-0.1)), Value((-0.1)), add(w_98362, Value(0.2)), add(h4_98363, Value(0.2)), ({ const Value t251285 = p_98361; ({ const Value t251286[] = {Value(0.0), Value(0.0), Value(0.0), h4_98363, listed({Value(0.0), b_98365}), listed({Value(1.0), a2_98364})}; invoke(t251285, NM(201), SITE(164922), t251286, uint32_t(6)); }); }), Value(0.0)}; invoke(t251283, NM(108), SITE(164923), t251284, uint32_t(6)); }); });
return undefined;
}
// photo 159537
Value w18769(const Call& c) { (void)c;     Value q2_98889 = c[0]; 
return made(SHAPE(2600), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15941)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15941)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15941)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15941)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15941)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15941)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15941)})}), listed({listed({Value(1.1), TX(683), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(683), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4267), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4148), Value((-11.0)), Value(0.1)})}), Value(function(w18770, "back", 1, {}, 2)), Value(function(w18772, "live", 2, {}, 2))});
}
// draw 159676
Value w18796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(165650)))) {
(void)({ const Value t252978 = self; invoke(t252978, NM(3818), SITE(165651), nullptr, uint32_t(0)); });
}
Value E2_98967 = get(self, NM(405), SITE(165652)); Value x_98968 = get(self, NM(0), SITE(165653)); Value t_98969 = ({ const Value t252979 = self; invoke(t252979, NM(919), SITE(165654), nullptr, uint32_t(0)); }); Value p_98970 = ({ const Value t252980[] = {x_98968, get(self, NM(1283), SITE(165655))}; construct(G.Pen8_5093, t252980, uint32_t(2)); }); Value at14_98971 = Value(function(w18797, "at14", 1, {p_98970, self}, 2));
(void)({ const Value t252981 = x_98968; ({ const Value t252982[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t252981, NM(1020), SITE(165656), t252982, uint32_t(6)); }); });
(void)({ const Value t252983 = x_98968; ({ const Value t252984[] = {get(self, NM(67), SITE(165657)), Value(0.0), Value(0.0)}; invoke(t252983, NM(164), SITE(165658), t252984, uint32_t(3)); }); });
(void)({ const Value t252985[] = {Value(function(w18798, "", 1, {E2_98967, t_98969}, 2))}; call(at14_98971, undefined, t252985, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(614), SITE(165659)), NM(527), SITE(165660)), SITE(165661)))) {
(void)({ const Value t252986[] = {Value(function(w18799, "", 1, {self}, 2))}; call(at14_98971, undefined, t252986, uint32_t(1)); });
}
if (truthy(get(E2_98967, NM(698), SITE(165662)))) {
(void)({ const Value t252987 = self; ({ const Value t252988[] = {get(self, NM(241), SITE(165663)), ({ const Value t252989 = E2_98967; ({ const Value t252990[] = {t_98969}; invoke(t252989, NM(698), SITE(165664), t252990, uint32_t(1)); }); })}; invoke(t252987, NM(225), SITE(165665), t252988, uint32_t(2)); }); });
}
(void)({ const Value t252991 = TX(1849); set(x_98968, NM(281), t252991, SITE(165666)); t252991; });
(void)({ const Value t252992 = x_98968; ({ const Value t252993[] = {get(self, NM(241), SITE(165667)), Value(0.0), Value(0.0)}; invoke(t252992, NM(164), SITE(165668), t252993, uint32_t(3)); }); });
(void)({ const Value t252994 = TX(99); set(x_98968, NM(281), t252994, SITE(165669)); t252994; });
if (truthy(get(E2_98967, NM(459), SITE(165670)))) {
(void)({ const Value t252995[] = {Value(function(w18800, "", 1, {E2_98967, t_98969}, 2))}; call(at14_98971, undefined, t252995, uint32_t(1)); });
}
return undefined;
}
// function 160370
Value w18982(const Call& c) { (void)c;      
return Value(array());
}
// boxNow 161136
Value w19040(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(1000), SITE(167552)), TX(15)) ? ({ const Value t254850 = get(G.S36_5175, NM(2261), SITE(167547)); truthy(t254850) ? t254850 : Value(Jmax(1.0, num(get(get(G.S36_5175, NM(2217), SITE(167548)), NM(212), SITE(167549))))); }) : get(get(G.S36_5175, NM(2217), SITE(167550)), NM(212), SITE(167551)));
}
// aUp 161306
Value w19071(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5261 == 1.0)) {
(void)({ const Value t254957 = G.host3_5156; ({ const Value t254958[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(0.0)})}; invoke(t254957, NM(2207), SITE(167654), t254958, uint32_t(2)); }); });
}
if ((G.holdA_5261 == 5.0)) {
(void)call(G.handUp_5239, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5261 = 0.0);
return undefined;
}
// function 161523
Value w19124(const Call& c) { Globals& G = *now_; (void)c;     Value e_99472 = c[0]; 
if (!equal(get(G.S36_5175, NM(296), SITE(167853)), TX(2631))) {
(void)f19121(e_99472);
}
return undefined;
}
// raceLine 161638
Value w19134(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5175, NM(2191), SITE(167885)), NM(391), SITE(167886))) ? TX(16334) : glue({get(({ Value t255185 = G.DIST2_110; element(t255185, get(G.S36_5175, NM(1320), SITE(167883))); }), NM(18), SITE(167884)), TX(16335)}));
}
// function 161682
Value w19165(const Call& c) { Globals& G = *now_; (void)c;     Value k_99529 = c[0]; 
return ({ const Value t255400 = G.U_107; ({ const Value t255401[] = {k_99529}; invoke(t255400, NM(18), SITE(168132), t255401, uint32_t(1)); }); });
}
// footwork 161719
Value w19192(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_99575 = call(G.feet2_5332, undefined, nullptr, uint32_t(0)); Value was_99576 = G.padFeet_5331;
if (equal(f3_99575, was_99576)) {
return undefined;
}
(void)({ const Value t255549 = G.pad_5371; invoke(t255549, NM(3646), SITE(168247), nullptr, uint32_t(0)); });
(void)f5707();
if (truthy(({ const Value t255550 = get(G.S36_5175, NM(2230), SITE(168248)); !truthy(t255550) ? t255550 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t255551[] = {(equal(f3_99575, Value(2.0)) ? glue({TX(16674), ({ const Value t255552 = G.pad_5371; ({ const Value t255553[] = {TX(13861)}; invoke(t255552, NM(18), SITE(168249), t255553, uint32_t(1)); }); }), TX(16675)}) : (equal(f3_99575, Value(1.0)) ? glue({TX(16676), ({ const Value t255554 = G.pad_5371; ({ const Value t255555[] = {TX(13861)}; invoke(t255554, NM(18), SITE(168250), t255555, uint32_t(1)); }); }), TX(16677)}) : TX(26))), TX(26), Value(4200.0)}; call(G.say3_6436, undefined, t255551, uint32_t(3)); });
}
return undefined;
}
// function 161864
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     const Value t255910 = listOf(c[0]); Value a2_99621 = element(t255910, 0.0); Value c2_99622 = element(t255910, 1.0); 
return listed({a2_99621, ({ const Value t255914 = ({ const Value t255912 = ({ const Value t255911[] = {c2_99622}; call(G.codes_4305, undefined, t255911, uint32_t(1)); }); ({ const Value t255913[] = {Value(function(w19234, "", 1, {}, 2))}; invoke(t255912, NM(4), SITE(168537), t255913, uint32_t(1)); }); }); invoke(t255914, NM(42), SITE(168538), nullptr, uint32_t(0)); })});
}
// talk 162235
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value st4_99662 = c[0]; Value id_99663 = c[1]; 
return f5534(get(G.host3_5156, NM(3433), SITE(168664)), st4_99662, id_99663);
}
// function 162242
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value e_99666 = c[0]; 
if (truthy(({ const Value t256043 = ({ const Value t256042 = ({ const Value t256041 = ({ Value t256037; t256037 = ({ const Value t256038 = get(e_99666, NM(3357), SITE(168672)); const Value t256039 = get(t256038, NM(2255), SITE(168673)); if (t256039.none()) goto L256036; ({ const Value t256040[] = {TX(16717)}; call(t256039, t256038, t256040, uint32_t(1)); }); }); L256036: t256037; }); truthy(t256041) ? t256041 : get(e_99666, NM(3860), SITE(168674)); }); truthy(t256042) ? t256042 : get(e_99666, NM(3861), SITE(168675)); }); truthy(t256043) ? t256043 : get(e_99666, NM(3862), SITE(168676)); }))) {
return undefined;
}
Value k_99667 = get(e_99666, NM(1239), SITE(168677));
if (truthy(({ const Value t256044 = listed({TX(16718), TX(16719), TX(16720), TX(16721), TX(16653)}); ({ const Value t256045[] = {k_99667}; invoke(t256044, NM(249), SITE(168678), t256045, uint32_t(1)); }); }))) {
(void)({ const Value t256046 = e_99666; invoke(t256046, NM(2251), SITE(168679), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t256047 = G.held5_5356; ({ const Value t256048[] = {k_99667}; invoke(t256047, NM(10), SITE(168680), t256048, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t256049 = G.held5_5356; ({ const Value t256050[] = {k_99667}; invoke(t256049, NM(437), SITE(168681), t256050, uint32_t(1)); }); });
if (truthy(({ const bool t256051 = !truthy(get(G.S36_5175, NM(2230), SITE(168682))); t256051 ? Value(t256051) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_99667, TX(16722)) || equal(k_99667, TX(16718)))) {
(void)({ const Value t256052[] = {Value(1.0)}; call(G.setGas_5222, undefined, t256052, uint32_t(1)); });
} else {
if ((equal(k_99667, TX(16723)) || equal(k_99667, TX(16719)))) {
(void)({ const Value t256053[] = {Value((truthy(get(e_99666, NM(3863), SITE(168683))) ? 1.0 : 0.8))}; call(G.setBrake_5223, undefined, t256053, uint32_t(1)); });
} else {
if ((equal(k_99667, TX(16724)) || equal(k_99667, TX(16721)))) {
(void)call(G.upDown_5228, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_99667, TX(16725)) || equal(k_99667, TX(16720)))) {
(void)call(G.down4_5268, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16653))) {
(void)call(G.aDown_5262, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16726))) {
{
(void)({ const double t256054 = 1.0; set(G.S36_5175, NM(1845), Value(t256054), SITE(168684)); t256054; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_99667, TX(16727))) {
(void)({ const Value t256055 = G.host3_5156; ({ const Value t256056[] = {TX(2830)}; invoke(t256055, NM(2207), SITE(168685), t256056, uint32_t(1)); }); });
} else {
if (equal(k_99667, TX(16728))) {
(void)call(G.handDown_5238, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16729))) {
(void)({ const Value t256057[] = {Value(true)}; call(G.horn2_5244, undefined, t256057, uint32_t(1)); });
} else {
if ((equal(k_99667, TX(16730)) && equal(get(G.S36_5175, NM(296), SITE(168686)), TX(2631)))) {
(void)f5700();
} else {
if (equal(k_99667, TX(16731))) {
(void)call(G.lampDown_5247, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16732))) {
(void)call(G.togLights_5249, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16733))) {
(void)({ const Value t256058 = G.tour_5348; ({ const Value t256059[] = {Value((-1.0))}; invoke(t256058, NM(2281), SITE(168687), t256059, uint32_t(1)); }); });
} else {
if (equal(k_99667, TX(16734))) {
(void)({ const Value t256060 = G.tour_5348; ({ const Value t256061[] = {Value(1.0)}; invoke(t256060, NM(2281), SITE(168688), t256061, uint32_t(1)); }); });
} else {
if ((equal(k_99667, TX(16735)) && equal(get(G.S36_5175, NM(1000), SITE(168689)), TX(15)))) {
(void)f5675();
} else {
if (equal(k_99667, TX(16736))) {
(void)call(G.cycBox_5291, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16737))) {
(void)call(G.togTc_5292, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16738))) {
(void)call(G.togAbs_5293, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16739))) {
(void)({ const Value t256062[] = {Value(!less(get(get(G.host3_5156, NM(919), SITE(168690)), NM(1378), SITE(168691)), Value(0.0), 1))}; call(G.power_5260, undefined, t256062, uint32_t(1)); });
} else {
if (equal(k_99667, TX(16740))) {
{
if (!less(get(get(G.host3_5156, NM(919), SITE(168692)), NM(1378), SITE(168693)), Value(0.0), 1)) {
(void)({ const Value t256063[] = {Value(true)}; call(G.power_5260, undefined, t256063, uint32_t(1)); });
}
(void)({ const Value t256064[] = {Value(true)}; call(G.crank6_5267, undefined, t256064, uint32_t(1)); });
}
} else {
if (equal(k_99667, TX(16741))) {
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16742))) {
(void)call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16743))) {
(void)call(G.togThree_5289, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t256066 = ({ const bool t256065 = equal(get(G.S36_5175, NM(296), SITE(168694)), TX(2631)); !t256065 ? Value(t256065) : get(G.tour_5348, NM(2268), SITE(168695)); }); !truthy(t256066) ? t256066 : Value((equal(k_99667, TX(16744)) || equal(k_99667, TX(16745)))); }))) {
(void)({ const Value t256067 = G.tour_5348; ({ const Value t256068[] = {Value((equal(k_99667, TX(16745)) ? 1.0 : (-1.0)))}; invoke(t256067, NM(2281), SITE(168696), t256068, uint32_t(1)); }); });
} else {
if ((equal(k_99667, TX(16746)) && !equal(get(G.S36_5175, NM(1000), SITE(168697)), TX(15)))) {
(void)call(G.togDemo_5295, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_99667, TX(16747))) {
(void)({ const Value t256069[] = {Value(1.0)}; call(G.next2_5275, undefined, t256069, uint32_t(1)); });
} else {
if (equal(k_99667, TX(16748))) {
(void)({ const Value t256070[] = {Value((-1.0))}; call(G.next2_5275, undefined, t256070, uint32_t(1)); });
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
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w88, "leafwork.js:35 function"},
{(const void*)w98, "germanykit.js:10 area"},
{(const void*)w106, "germanykit.js:18 dimBox"},
{(const void*)w119, "germanykit.js:33 smoke"},
{(const void*)w167, "germanyview.js:109 function"},
{(const void*)f179, "germanchurches.js:49 h4"},
{(const void*)w560, "figure.js:196 bigball"},
{(const void*)w564, "figure.js:197 fish"},
{(const void*)w608, "figure.js:200 balls"},
{(const void*)w633, "fauna.js:193 function"},
{(const void*)w667, "wildkin.js:18 draw"},
{(const void*)w705, "nature.js:22 function"},
{(const void*)w747, "stationroom.js:97 function"},
{(const void*)w770, "roadstop.js:35 rect"},
{(const void*)g930, "stationlocal.js:96 function"}, {(const void*)w930, "stationlocal.js:96 function"},
{(const void*)w931, "stationlocal.js:97 function"},
{(const void*)w1016, "stationlocal.js:147 function"},
{(const void*)w1109, "stationwild.js:39 function"},
{(const void*)g1177, "stationwild.js:62 function"}, {(const void*)w1177, "stationwild.js:62 function"},
{(const void*)w1180, "stationwild.js:62 function"},
{(const void*)w1425, "stationway.js:29 function"},
{(const void*)f1473, "carlines.js:75 lean"},
{(const void*)w1723, "shopwrecks.js:30 function"},
{(const void*)w1764, "roadcut.js:43 function"},
{(const void*)w1843, "roadpaint.js:69 function"},
{(const void*)f1873, "roadpaint.js:92 arrows"},
{(const void*)f1876, "roadpaint.js:97 one7"},
{(const void*)w1881, "roadpaint.js:108 function"},
{(const void*)w1976, "roadview.js:364 function"},
{(const void*)f1979, "roadview.js:374 lay2"},
{(const void*)w1983, "roadview.js:381 function"},
{(const void*)f2039, "roadview.js:476 put5"}, {(const void*)w2039, "roadview.js:476 put5"},
{(const void*)f2092, "roadview.js:593 cutOf"},
{(const void*)w2104, "roadview.js:617 function"},
{(const void*)w2182, "roadview.js:179 get"},
{(const void*)w2215, "roadview.js:268 draw"},
{(const void*)w2251, "roadview.js:668 function"},
{(const void*)f2371, "nevadaview.js:317 sash"},
{(const void*)w2504, "nevadacity.js:160 function"},
{(const void*)w2537, "africalittles.js:104 function"},
{(const void*)f2746, "asiaplaces.js:139 r"}, {(const void*)w2746, "asiaplaces.js:139 r"},
{(const void*)f2864, "floridaplaces.js:63 done2"},
{(const void*)w3029, "mooncity.js:115 function"},
{(const void*)f3123, "mooncity.js:231 r"},
{(const void*)w3158, "moonsky.js:37 night7"},
{(const void*)f3207, "moonlockview.js:111 G15"},
{(const void*)f3228, "moonrest.js:31 leg3"},
{(const void*)f3287, "japankit.js:127 rim4"},
{(const void*)w3387, "japantokyo.js:160 function"},
{(const void*)f3405, "japantokyo.js:175 back4"}, {(const void*)w3405, "japantokyo.js:175 back4"},
{(const void*)w3484, "japansights.js:45 function"},
{(const void*)f3573, "stamps.js:57 walls"},
{(const void*)w3586, "coarse.js:28 function"},
{(const void*)f3631, "portal.js:20 marks2"},
{(const void*)f3752, "stop.js:29 house6"},
{(const void*)w3787, "form3.js:63 function"},
{(const void*)w3832, "form3.js:103 function"},
{(const void*)w3841, "form3.js:114 function"},
{(const void*)f4105, "skin.js:22 smooth3"},
{(const void*)w4132, "solid.js:9 function"},
{(const void*)f4169, "solid.js:38 up6"},
{(const void*)w4191, "solid.js:57 function"},
{(const void*)f4254, "solid.js:88 plain_"},
{(const void*)w4293, "solid.js:131 function"},
{(const void*)f4298, "traffic.js:20 glass2"},
{(const void*)f4357, "traffic.js:563 bikehat"},
{(const void*)f4413, "sides.js:9 sides"},
{(const void*)f4433, "scene.js:105 foot6"}, {(const void*)w4433, "scene.js:105 foot6"},
{(const void*)w4473, "order.js:12 function"},
{(const void*)w4558, "builder.js:111 function"},
{(const void*)w4615, "builder.js:51 function"},
{(const void*)w4704, "career.js:349 function"},
{(const void*)w4818, "career.js:805 function"},
{(const void*)w4960, "shopcar.js:54 function"},
{(const void*)w5006, "shopunder.js:39 function"},
{(const void*)f5031, "shopollie.js:64 at14"},
{(const void*)w5080, "shopollie.js:132 function"},
{(const void*)w5177, "shophome.js:64 function"},
{(const void*)f5258, "shopshed.js:162 pushed"},
{(const void*)f5271, "shopshed.js:182 seizes"}, {(const void*)w5271, "shopshed.js:182 seizes"},
{(const void*)f5353, "shopshed.js:268 x"},
{(const void*)w5378, "shopshed.js:287 function"},
{(const void*)w5382, "shopshed.js:294 at"},
{(const void*)w5493, "shopacts.js:123 function"},
{(const void*)w5502, "shopacts.js:147 view"},
{(const void*)w5548, "shopdeal.js:27 function"},
{(const void*)f5705, "main.js:453 bare5"},
{(const void*)f5743, "report.js:16 keep4"},
{(const void*)w5834, "motion.js:74 pace"},
{(const void*)w5842, "motion.js:101 line"},
{(const void*)w5947, "draw.js:194 function"},
{(const void*)w5958, "draw.js:224 function"},
{(const void*)w6075, "dials2.js:256 function"},
{(const void*)w6097, "dials2.js:313 max"},
{(const void*)w6233, "dials.js:153 function"},
{(const void*)w6276, "dials.js:271 front"},
{(const void*)w6304, "dials.js:332 function"},
{(const void*)w6316, "dials.js:343 q2"},
{(const void*)w6379, "dials.js:411 P"},
{(const void*)w6429, "puff.js:3 make"},
{(const void*)w6538, "germanyview.js:81 river"},
{(const void*)w6610, "germanydom.js:20 function"},
{(const void*)f6665, "alpsview.js:33 q2"},
{(const void*)w6767, "window.js:6 function"},
{(const void*)w6821, "germanysights.js:108 tablefort"},
{(const void*)w6849, "germanysights.js:169 function"},
{(const void*)w6875, "germanyland.js:33 hops"},
{(const void*)w6911, "germanyland.js:71 function"},
{(const void*)w6960, "germanylittles.js:5 cyc"},
{(const void*)w7189, "roadclose.js:12 every"},
{(const void*)w7190, "roadclose.js:13 lane"},
{(const void*)w7219, "roadknown.js:6 constructor"},
{(const void*)w7276, "roadhand.js:20 theirs"},
{(const void*)w7294, "roadhand.js:64 waits"},
{(const void*)w7349, "traffic.js:164 down"},
{(const void*)w7368, "figure.js:16 talk"},
{(const void*)w7372, "figure.js:20 thumb"},
{(const void*)w7381, "figure.js:29 stretch"},
{(const void*)w7405, "figure.js:54 dance"},
{(const void*)w7409, "figure.js:58 sitguitar"},
{(const void*)w7464, "figure.js:113 swat"},
{(const void*)w7518, "wildkin.js:11 furry"},
{(const void*)w7557, "roadside.js:28 constructor"},
{(const void*)f7567, "roadside.js:48 grow3"},
{(const void*)w7663, "roadstop.js:11 laneZ"},
{(const void*)w7681, "roadstop.js:98 shop"},
{(const void*)w7728, "restplace.js:13 lookOf3"},
{(const void*)w7754, "stationlocal.js:25 function"},
{(const void*)g7814, "stationplays.js:80 function"}, {(const void*)w7814, "stationplays.js:80 function"},
{(const void*)g7870, "stationplays.js:111 function"}, {(const void*)w7870, "stationplays.js:111 function"},
{(const void*)g7875, "stationplays.js:115 function"}, {(const void*)w7875, "stationplays.js:115 function"},
{(const void*)w8133, "stationlife.js:260 saucer"},
{(const void*)w8419, "roadage.js:81 function"},
{(const void*)w8446, "roadage.js:119 function"},
{(const void*)w8514, "cloudpaint.js:149 function"},
{(const void*)g8565, "clouds.js:143 relight"}, {(const void*)w8565, "clouds.js:143 relight"},
{(const void*)w8572, "clouds.js:160 ink"},
{(const void*)w8591, "weather.js:88 floor"},
{(const void*)w8619, "wild.js:27 constructor"},
{(const void*)f8688, "wild.js:146 side7"},
{(const void*)w8726, "weatherview.js:83 function"},
{(const void*)f8746, "weatherview.js:144 wide4"},
{(const void*)w8800, "shopthings.js:81 gearbox"},
{(const void*)w8921, "outside.js:10 function"},
{(const void*)w8934, "roaddust.js:18 roll"},
{(const void*)w9009, "roadview.js:40 function"},
{(const void*)w9048, "roadview.js:115 function"},
{(const void*)w9066, "roadview.js:143 spread"},
{(const void*)w9175, "alpsvillage.js:65 overlift"},
{(const void*)w9275, "alpslittles.js:11 board3"},
{(const void*)w9278, "alpslittles.js:19 gelato"},
{(const void*)w9444, "nevadaview.js:239 function"},
{(const void*)w9515, "nevadaland.js:6 function"},
{(const void*)w9570, "nevadaland.js:139 function"},
{(const void*)w9582, "nevadaland.js:151 atSign"},
{(const void*)w9720, "nevadasights.js:98 beaverpond"},
{(const void*)w9780, "nevadasights.js:163 function"},
{(const void*)w9865, "nevadalittles.js:109 oldwreck"},
{(const void*)w9981, "nevadacity.js:95 function"},
{(const void*)w10023, "africaplants.js:7 cushion"},
{(const void*)w10032, "africaplants.js:17 camel"},
{(const void*)w10063, "africaplants.js:32 mango"},
{(const void*)w10106, "africalittles.js:27 van"},
{(const void*)w10190, "africalittles.js:93 angler"},
{(const void*)w10245, "africaview.js:47 church"},
{(const void*)w10274, "africaview.js:72 oldstation"},
{(const void*)w10367, "africamarket.js:35 craft"},
{(const void*)w10444, "asiaview.js:53 fern"},
{(const void*)w10465, "asiaview.js:207 function"},
{(const void*)w10537, "asiaview.js:344 washing"},
{(const void*)w10557, "asiaview.js:415 function"},
{(const void*)w10593, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10726, "africaplaces.js:138 function"},
{(const void*)w10794, "africaplaces.js:221 griot"},
{(const void*)w10798, "africaplaces.js:227 function"},
{(const void*)w10825, "africa.js:32 rainNorth"},
{(const void*)w10966, "asia.js:41 species"},
{(const void*)w11186, "floridaplaces.js:7 P04"},
{(const void*)w11194, "floridaplaces.js:13 folkAt"},
{(const void*)w11232, "floridaplaces.js:158 function"},
{(const void*)w11281, "floridaplaces.js:209 function"},
{(const void*)w11296, "floridaplaces.js:222 canetrain"},
{(const void*)w11368, "floridacity.js:5 city"},
{(const void*)w11412, "florida.js:21 function"},
{(const void*)w11491, "moonplace.js:24 function"},
{(const void*)w11790, "moonsights.js:5 standing"},
{(const void*)w11809, "moonsights.js:50 surveyor"},
{(const void*)w11810, "moonsights.js:52 cablelayer"},
{(const void*)w11822, "moonstation.js:18 open"},
{(const void*)f11841, "moonstation.js:72 mat5"}, {(const void*)w11841, "moonstation.js:72 mat5"},
{(const void*)w11920, "dreamview.js:186 function"},
{(const void*)w11975, "japankit.js:50 plate3"},
{(const void*)w12022, "japankit.js:121 placeOf"},
{(const void*)w12155, "japanplaces.js:63 squidboats"},
{(const void*)w12201, "japanlittles.js:18 function"},
{(const void*)w12258, "japanlittles.js:85 vendrow"},
{(const void*)w12282, "japanlittles.js:107 function"},
{(const void*)w12405, "track.js:21 room"},
{(const void*)w12532, "sites.js:15 face"},
{(const void*)f12772, "moon.js:114 stopNear"}, {(const void*)w12772, "moon.js:114 stopNear"},
{(const void*)f12920, "moon.js:223 plate5"},
{(const void*)w12980, "meet.js:1 arena"},
{(const void*)w13043, "skyline.js:6 nevada"},
{(const void*)w13051, "wetland.js:6 ditch"},
{(const void*)w13097, "scene.js:72 frost"},
{(const void*)w13113, "scene.js:82 function"},
{(const void*)w13122, "scene.js:89 function"},
{(const void*)w13143, "scene.js:95 function"},
{(const void*)f13162, "scene.js:108 made4"},
{(const void*)w13234, "scene.js:183 function"},
{(const void*)w13250, "scene.js:205 function"},
{(const void*)w13551, "traffic.js:295 nose"},
{(const void*)w13631, "traffic.js:465 face"},
{(const void*)w13836, "eight.js:494 dash"},
{(const void*)w13862, "young.js:6 function"},
{(const void*)w13902, "young.js:90 front"},
{(const void*)w13987, "street.js:53 rear"},
{(const void*)w13998, "street.js:165 rear"},
{(const void*)f14036, "street.js:505 dim10"},
{(const void*)w14171, "cars3.js:404 rear"},
{(const void*)w14188, "cars2.js:138 draw"},
{(const void*)w14254, "hoods.js:18 lid4"},
{(const void*)w14299, "hoods.js:84 draw"},
{(const void*)w14398, "maker.js:30 tell"},
{(const void*)w14438, "rules.js:41 function"},
{(const void*)w14442, "ride.js:1 able"},
{(const void*)w14466, "moonview.js:10 function"},
{(const void*)f14472, "moonview.js:18 pt"},
{(const void*)w14501, "moonview.js:88 rooms"},
{(const void*)w14556, "others.js:46 function"},
{(const void*)w14593, "view.js:13 function"},
{(const void*)w14669, "clocks.js:20 v"},
{(const void*)f14696, "clocks.js:97 X"},
{(const void*)w14716, "clocks.js:208 function"},
{(const void*)w14802, "room.js:45 function"},
{(const void*)w14837, "street.js:11 door"},
{(const void*)w14887, "cars3.js:20 door"},
{(const void*)w14889, "cars3.js:32 door"},
{(const void*)w15067, "scene.js:344 burns"},
{(const void*)w15190, "crash.js:102 sparks"},
{(const void*)w15193, "crash.js:109 smoke"},
{(const void*)w15298, "profile.js:8 get"},
{(const void*)w15320, "garage.js:13 function"},
{(const void*)w15370, "garage.js:88 refresh"},
{(const void*)w15387, "crowd.js:55 love"},
{(const void*)w15449, "crowd.js:249 function"},
{(const void*)w15474, "crowd.js:285 function"},
{(const void*)w15502, "surroundlife.js:22 function"},
{(const void*)w15531, "surroundlife.js:52 function"},
{(const void*)w15767, "surround.js:90 function"},
{(const void*)w15932, "surround.js:288 function"},
{(const void*)w15941, "station.js:37 long"},
{(const void*)w15971, "station.js:93 C4"},
{(const void*)g16022, "station.js:182 sound"}, {(const void*)w16022, "station.js:182 sound"},
{(const void*)w16034, "station.js:213 stop"},
{(const void*)w16102, "announcer.js:50 function"},
{(const void*)w16155, "stage.js:58 boots"},
{(const void*)f16181, "stage.js:118 pts3"},
{(const void*)w16182, "stage.js:118 function"},
{(const void*)w16221, "venue.js:23 mood"},
{(const void*)w16293, "venue.js:120 laneZ"},
{(const void*)w16378, "tour.js:104 guide"},
{(const void*)f16438, "hello.js:30 Y"},
{(const void*)w16567, "career.js:232 stamp2"},
{(const void*)w16615, "career.js:382 tier"},
{(const void*)w16704, "career.js:468 ok"},
{(const void*)w16773, "career.js:561 function"},
{(const void*)w16985, "career.js:968 function"},
{(const void*)w17083, "shoprudy.js:64 function"},
{(const void*)w17250, "shopollie.js:36 function"},
{(const void*)w17282, "shopollie.js:102 function"},
{(const void*)w17317, "shopollie.js:120 key4"},
{(const void*)w17326, "shopollie.js:138 side5"},
{(const void*)w17500, "shophome.js:36 shaft"},
{(const void*)w17518, "shophome.js:88 function"},
{(const void*)w17535, "shophome.js:94 function"},
{(const void*)w17688, "shopshed.js:107 offer"},
{(const void*)w17714, "shopshed.js:156 function"},
{(const void*)w17755, "shopacts.js:166 standBack"},
{(const void*)w17793, "shoplife.js:23 function"},
{(const void*)w17892, "shoplife.js:55 function"},
{(const void*)w17928, "shopvoice.js:60 function"},
{(const void*)w17998, "shop.js:33 ends"},
{(const void*)w18041, "shop.js:73 function"},
{(const void*)w18105, "shopview.js:22 room"},
{(const void*)w18153, "shopdeal.js:47 back"},
{(const void*)f18204, "shopbig.js:57 f3"},
{(const void*)w18335, "firstplaces.js:155 sign"},
{(const void*)w18390, "firstevening.js:92 prepare"},
{(const void*)w18416, "firstevening.js:151 function"},
{(const void*)w18514, "tin.js:101 pack"},
{(const void*)w18584, "weekcard.js:32 night9"},
{(const void*)w18769, "weekcard.js:181 photo"},
{(const void*)w18796, "weekcard.js:206 draw"},
{(const void*)w18982, "main.js:20 function"},
{(const void*)w19040, "main.js:214 boxNow"},
{(const void*)w19071, "main.js:240 aUp"},
{(const void*)w19124, "main.js:270 function"},
{(const void*)w19134, "main.js:295 raceLine"},
{(const void*)w19165, "main.js:317 function"},
{(const void*)w19192, "main.js:339 footwork"},
{(const void*)w19233, "main.js:366 function"},
{(const void*)w19289, "main.js:420 talk"},
{(const void*)w19293, "main.js:422 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
