#include "game.hpp"
// function 8589
Value w16(const Call& c) { (void)c;   const Value seed2_7133 = c.fn->held_()[0]; const Value id_7134 = c.fn->held_()[1]; const Value top2_7129 = c.fn->held_()[2]; const Value L3_7135 = c.fn->held_()[3]; const Value out10_7137 = c.fn->held_()[4]; const Value land_7130 = c.fn->held_()[5];  Value q2_7140 = c[0]; Value i_7141 = c[1]; 
Value end_7143 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top2_7129, add(i_7141, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7135; });
if (((!equal(get(q2_7140, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7140, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7140, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7137; ({ const Value t195[] = {q2_7140}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7144 = (equal(get(q2_7140, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land_7130, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land_7130, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land_7130, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land_7130, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7140, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7145 = f17(0.0, seed2_7133, id_7134, i_7141); Value made4_7146 = (equal(get(q2_7140, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7144); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7148 = element(t198, 0.0); Value p_7149 = element(t198, 1.0);
if (less((u_7145 = Value((num(u_7145) - num(p_7149)))), Value(0.0), 0)) {
{
(void)(made4_7146 = k_7148);
break;
}
}
}
(void)({ const Value t199 = out10_7137; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7140); t201->put(NM(66), made4_7146); t201->put(NM(65), ({ Value t202 = get(q2_7140, NM(65), SITE(128)); add(t202, Value((equal(made4_7146, TX(32)) ? 0.15 : (equal(made4_7146, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7140, NM(64), SITE(130)), TX(29))) {
{ Value x_7150 = ({ Value t204 = add(get(q2_7140, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7133, id_7134, i_7141))))); }); double k_7151 = 0.0;
for (; ({ Value t205 = x_7150; less(t205, Value((num(end_7143) - 900.0)), 0); }); (k_7151 = (k_7151 + 1.0))) {
{
double len2_7152 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141))));
if (less(f17((11.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7137; ({ const Value t207[] = {made(SHAPE(1), {x_7150, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7150, Value(len2_7152))); copyInto(t208, q2_7140); t208->put(NM(7), add(x_7150, Value(len2_7152))); t208->put(NM(66), made4_7146); t208->put(NM(65), get(q2_7140, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7150 = ({ Value t209 = x_7150; add(t209, Value(((len2_7152 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7151)), seed2_7133, id_7134, i_7141)))))); }));
}
} }
}
return undefined;
}
// shift 10425
Value w130(const Call& c) { (void)c;   Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7943 = c[0]; Value f3_7944 = c[1]; 
(void)(ox_7938->v = add(ox_7938->v, a2_7943));
(void)call(f3_7944, undefined, nullptr, uint32_t(0));
(void)(ox_7938->v = Value((num(ox_7938->v) - num(a2_7943))));
return undefined;
}
// function 11457
Value w177(const Call& c) { (void)c;   const Value sun_8368 = c.fn->held_()[0]; const Value lo_8369 = c.fn->held_()[1]; const Value hi_8370 = c.fn->held_()[2];  Value g_8371 = c[0]; 
return Value(((equal(element(g_8371, 5.0), sun_8368) && less(element(g_8371, 4.0), lo_8369, 1)) && less(element(g_8371, 4.0), hi_8370, 2)));
}
// at14 11663
double f192(double b_8550, double H6_8535, double rise_8536, Value w_8532) { 
return ((b_8550 <= H6_8535) ? 0.0 : ((((b_8550 - H6_8535) / rise_8536) * num(w_8532)) / 2.0));
}
// r 13390
Value f238(double n3_8931, Value o_8912) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8912, NM(106), SITE(2044)), Value(n3_8931)}; call(G.hash_226, undefined, t3209, uint32_t(2)); });
}
// function 19216
Value w319(const Call& c) { (void)c;     Value o_9630 = c[0]; 
return get(o_9630, NM(436), SITE(3002));
}
// function 21176
Value w499(const Call& c) { (void)c;     Value a2_10529 = c[0]; Value e_10530 = c[1]; 
return add(a2_10529, element(e_10530, 1.0));
}
// foot8 25092
Value f525(Value b_10870, double run9_10868) { Globals& G = *now_; 
Value S38_10871 = ({ const Value t7292[] = {b_10870}; call(G.sin2_846, undefined, t7292, uint32_t(1)); }); Value C5_10872 = ({ const Value t7293[] = {Value(0.0), ({ const Value t7294[] = {b_10870}; call(G.cos2_847, undefined, t7294, uint32_t(1)); })}; call(G.max2_849, undefined, t7293, uint32_t(2)); });
return listed({Value((num(S38_10871) * (truthy(run9_10868) ? 0.5 : 0.33))), Value((num(C5_10872) * (truthy(run9_10868) ? 0.3 : 0.09)))});
}
// alone 25162
Value f533(Value f4_10894, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
bool k2_10895 = truthy(few_10841->v);
(void)(few_10841->v = Value(false));
(void)call(f4_10894, undefined, nullptr, uint32_t(0));
(void)(few_10841->v = Value(k2_10895));
return undefined;
}
// part 28098
Value f718(Value key7_11719, Value box10_11720, Value f3_11721, Box* c2_11642, Value q2_11647, Value base10_11652, Value fine_11655, Value near13_11654, Value close3_11656, Value al_11657, Box* A3_11677, Value K_11649) { Globals& G = *now_; 
return ({ const Value t10826[] = {c2_11642->v, add(add(add(add(add(key7_11719, (truthy(get(q2_11647, NM(781), SITE(6939))) ? TX(580) : TX(581))), base10_11652), fine_11655), near13_11654), close3_11656), box10_11720, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11642), 0), al_11657, Value(reinterpret_cast<uint64_t>(A3_11677), 0), K_11649, f3_11721}, 2))}; call(G.still4_888, undefined, t10826, uint32_t(4)); });
}
// bird 28983
Value f741(Value c2_11949, Value x_11950, Value y_11951, Value r_11952, Value f3_11953, Value up6_11954, Value bank7_11955, Value kind3_11956, Value way3_11957, Value neck_11958) { if (missing(up6_11954)) up6_11954 = Value(1.0); if (missing(bank7_11955)) bank7_11955 = Value(0.0); if (missing(kind3_11956)) kind3_11956 = Value(0.0); if (missing(way3_11957)) way3_11957 = Value(0.0); if (missing(neck_11958)) neck_11958 = Value(0.42); 
if (truthy(({ const Value t11725 = way3_11957; !truthy(t11725) ? t11725 : Value(less(r_11952, Value(1.6), 1)); }))) {
{
double q2_11961 = std::fabs(num(way3_11957)); double g_11962 = Jsign(num(way3_11957)); double d_11963 = ((g_11962 * num(r_11952)) * (0.35 + (0.65 * q2_11961))); double a3_11964 = (({ double t11726 = ((std::sin(num(f3_11953)) * 0.8) * num(up6_11954)); (t11726 - (0.26 * (1.0 - num(up6_11954)))); }) * num(r_11952)); double t2_11965 = ((num(bank7_11955) * num(r_11952)) * 0.3); double open11_11966 = (num(r_11952) * (0.95 - (0.75 * q2_11961))); double root_11967 = (num(r_11952) * 0.17); double bow4_11968 = ((-num(r_11952)) * 0.16);
for (Walk t11727(listed({Value((-1.0)), Value(1.0)})); t11727.next();) { Value e_11972 = t11727.now();
{
double k2_11973 = (less(e_11972, Value(0.0), 1) ? 0.86 : 1.0); double tx_11974 = ({ double t11729 = ({ Value t11728 = add(x_11950, Value((num(e_11972) * open11_11966))); (num(t11728) - (((g_11962 * num(r_11952)) * 0.3) * q2_11961)); }); (t11729 + (less(e_11972, Value(0.0), 1) ? (((g_11962 * num(r_11952)) * 0.26) * q2_11961) : 0.0)); }); Value ty_11975 = ({ Value t11730 = add(y_11951, Value((a3_11964 * k2_11973))); add(t11730, Value((num(e_11972) * (-t2_11965)))); });
(void)({ const Value t11731 = c2_11949; ({ const Value t11732[] = {add(x_11950, Value(((g_11962 * root_11967) * 1.2))), y_11951}; invoke(t11731, NM(166), SITE(7543), t11732, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_11949; ({ const Value t11734[] = {Value(({ double t11735 = (num(add(add(x_11950, Value((g_11962 * root_11967))), Value(tx_11974))) / 2.0); (t11735 + ((g_11962 * num(r_11952)) * 0.1)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + bow4_11968)), Value(tx_11974), ty_11975}; invoke(t11733, NM(212), SITE(7544), t11734, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11736 = c2_11949; ({ const Value t11737[] = {Value(({ double t11738 = (((num(x_11950) - (g_11962 * root_11967)) + tx_11974) / 2.0); (t11738 - ((g_11962 * num(r_11952)) * 0.04)); })), Value(((num(add(y_11951, ty_11975)) / 2.0) + (bow4_11968 * 0.3))), Value((num(x_11950) - ((g_11962 * root_11967) * 1.3))), y_11951}; invoke(t11736, NM(212), SITE(7545), t11737, uint32_t(4)); }); });
}
}
}
double n3_11969 = (d_11963 * num(neck_11958)); double l_11970 = (d_11963 * 0.5); double k_11971 = (num(r_11952) * 0.1);
(void)({ const Value t11739 = c2_11949; ({ const Value t11740[] = {Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11739, NM(166), SITE(7546), t11740, uint32_t(2)); }); });
(void)({ const Value t11741 = c2_11949; ({ const Value t11742[] = {x_11950, Value((num(y_11951) - (k_11971 * 0.6))), add(x_11950, Value(n3_11969)), Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11741, NM(212), SITE(7547), t11742, uint32_t(4)); }); });
if (less(r_11952, Value(3.0), 1)) {
(void)({ const Value t11743 = c2_11949; ({ const Value t11744[] = {add(x_11950, Value((d_11963 * 0.05))), add(y_11951, Value((k_11971 * 1.5))), Value((num(x_11950) - l_11970)), add(y_11951, Value((num(r_11952) * 0.04)))}; invoke(t11743, NM(212), SITE(7548), t11744, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11959 = ({ double t11746 = (((std::sin(num(f3_11953)) * num(r_11952)) * 0.6) * num(up6_11954)); (t11746 - ({ double t11745 = (num(r_11952) * (equal(kind3_11956, Value(2.0)) ? 0.16 : 0.22)); (t11745 * (1.0 - num(up6_11954))); })); }); double t_11960 = ((num(bank7_11955) * num(r_11952)) * 0.3);
(void)({ const Value t11747 = c2_11949; ({ const Value t11748[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11747, NM(166), SITE(7549), t11748, uint32_t(2)); }); });
(void)({ const Value t11749 = c2_11949; ({ const Value t11750[] = {Value((num(x_11950) - (num(r_11952) * 0.45))), Value((({ double t11751 = (num(y_11951) - (num(r_11952) * 0.3)); (t11751 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) + (t_11960 * 0.4))), x_11950, y_11951}; invoke(t11749, NM(212), SITE(7550), t11750, uint32_t(4)); }); });
(void)({ const Value t11752 = c2_11949; ({ const Value t11753[] = {add(x_11950, Value((num(r_11952) * 0.45))), Value((({ double t11754 = (num(y_11951) - (num(r_11952) * 0.3)); (t11754 - (truthy(up6_11954) ? ((std::sin(num(f3_11953)) * num(r_11952)) * 0.12) : 0.0)); }) - (t_11960 * 0.4))), add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11752, NM(212), SITE(7551), t11753, uint32_t(4)); }); });
if ((equal(kind3_11956, Value(2.0)) && less(r_11952, Value(4.0), 1))) {
{
(void)({ const Value t11755 = c2_11949; ({ const Value t11756[] = {x_11950, Value((num(y_11951) - (num(r_11952) * 0.05)))}; invoke(t11755, NM(166), SITE(7552), t11756, uint32_t(2)); }); });
(void)({ const Value t11757 = c2_11949; ({ const Value t11758[] = {add(x_11950, Value((num(r_11952) * 0.02))), add(y_11951, Value((num(r_11952) * 0.2)))}; invoke(t11757, NM(165), SITE(7553), t11758, uint32_t(2)); }); });
(void)({ const Value t11759 = c2_11949; ({ const Value t11760[] = {Value((num(x_11950) - num(r_11952))), add(add(y_11951, Value(a2_11959)), Value(t_11960))}; invoke(t11759, NM(166), SITE(7554), t11760, uint32_t(2)); }); });
(void)({ const Value t11761 = c2_11949; ({ const Value t11762[] = {Value((num(x_11950) - (num(r_11952) * 1.08))), Value(({ Value t11763 = add(add(y_11951, Value(a2_11959)), Value(t_11960)); (num(t11763) - (num(r_11952) * 0.1)); }))}; invoke(t11761, NM(165), SITE(7555), t11762, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11949; ({ const Value t11765[] = {add(x_11950, r_11952), Value((num(add(y_11951, Value(a2_11959))) - t_11960))}; invoke(t11764, NM(166), SITE(7556), t11765, uint32_t(2)); }); });
(void)({ const Value t11766 = c2_11949; ({ const Value t11767[] = {add(x_11950, Value((num(r_11952) * 1.08))), Value(({ double t11768 = (num(add(y_11951, Value(a2_11959))) - t_11960); (t11768 - (num(r_11952) * 0.1)); }))}; invoke(t11766, NM(165), SITE(7557), t11767, uint32_t(2)); }); });
}
}
return undefined;
}
Value w741(const Call& c) { (void)c;  return Value(f741(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 29613
Value w767(const Call& c) { (void)c;     Value u2_12154 = c[0]; 
return Value(equal(get(u2_12154, NM(135), SITE(7784)), TX(150)));
}
// function 31480
Value w899(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0]; const Value o_12867 = c.fn->held_()[1];  Value i_12871 = c[0]; 
return ({ const Value t14018 = S37_12866; ({ const Value t14019[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14020 = (num(get(o_12867, NM(7), SITE(8902))) - 1.7); (t14020 - (num(i_12871) * 0.8)); })), Value(({ double t14021 = (num(get(S37_12866, NM(108), SITE(8903))) - 0.1); (t14021 + (num(i_12871) * 0.3)); })), ({ const Value t14022 = S37_12866; ({ const Value t14023[] = {Value(0.48), Value(0.56)}; invoke(t14022, NM(115), SITE(8904), t14023, uint32_t(2)); }); })})}; invoke(t14018, NM(921), SITE(8905), t14019, uint32_t(3)); }); });
}
// function 31753
Value w954(const Call& c) { (void)c;   const Value c2_12969 = c.fn->held_()[0];   
return ({ const Value t14611 = c2_12969; ({ const Value t14612[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14611, NM(304), SITE(9288), t14612, uint32_t(1)); }); });
}
// function 32116
Value w1010(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value i_13097 = c[0]; 
return ({ const Value t15404 = S37_13092; ({ const Value t15405[] = {TX(928), add(get(S37_13092, NM(7), SITE(9847)), Value(0.9)), Value(({ Value t15406 = get(S37_13092, NM(108), SITE(9848)); (num(t15406) - (0.02 * num(i_13097))); })), made(SHAPE(205), {Value((num(i_13097) * 0.36)), TX(1033)})}; invoke(t15404, NM(927), SITE(9849), t15405, uint32_t(4)); }); });
}
// function 32229
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13138 = c[0]; 
const Value t15602 = listOf(({ const Value t15601[] = {S37_13138, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1109, undefined, t15601, uint32_t(3)); })); Value a2_13139 = element(t15602, 0.0); Value b_13140 = element(t15602, 1.0);
(void)(co_await Each{({ const Value t15603 = S37_13138; ({ const Value t15604[] = {({ const Value t15605 = a2_13139; ({ const Value t15606[] = {add(get(S37_13138, NM(7), SITE(9990)), Value(1.5)), get(S37_13138, NM(108), SITE(9991))}; invoke(t15605, NM(918), SITE(9992), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_13140; ({ const Value t15608[] = {Value((num(get(S37_13138, NM(7), SITE(9993))) - 1.5)), get(S37_13138, NM(108), SITE(9994))}; invoke(t15607, NM(918), SITE(9995), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(270), SITE(9996), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(a2_13139, NM(114), Value(t15609), SITE(9997)); t15609; });
(void)({ const double t15610 = 1.0; set(b_13140, NM(114), Value(t15610), SITE(9998)); t15610; });
Value o_13141 = ({ const Value t15611 = S37_13138; ({ const Value t15612[] = {TX(945), get(S37_13138, NM(7), SITE(9999)), get(S37_13138, NM(108), SITE(10000)), made(SHAPE(189), {TX(1039)})}; invoke(t15611, NM(927), SITE(10001), t15612, uint32_t(4)); }); });
{ double i_13142 = 0.0;
for (; (i_13142 < 10.0); (i_13142 = (i_13142 + 1.0))) {
{
const Value t15614 = listOf((truthy(double(i32(i_13142) & i32(1.0))) ? listed({a2_13139, b_13140}) : listed({b_13140, a2_13139}))); Value p_13143 = element(t15614, 0.0); Value q2_13144 = element(t15614, 1.0);
(void)({ const Value t15615 = S37_13138; ({ const Value t15616[] = {TX(945), Value((-24.0)), p_13143}; invoke(t15615, NM(902), SITE(10002), t15616, uint32_t(3)); }); });
(void)({ const Value t15617 = S37_13138; ({ const Value t15618[] = {({ const Value t15619 = p_13143; ({ const Value t15620[] = {({ const Value t15621 = S37_13138; ({ const Value t15622[] = {TX(765), TX(950), TX(1040)}; invoke(t15621, NM(919), SITE(10003), t15622, uint32_t(3)); }); }), Value(0.8)}; invoke(t15619, NM(922), SITE(10004), t15620, uint32_t(2)); }); })}; invoke(t15617, NM(317), SITE(10005), t15618, uint32_t(1)); }); });
double t_13145 = 0.0;
while ((t_13145 < 1.0)) {
{
(void)(t_13145 = ({ double t15623 = t_13145; (t15623 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15627 = ({ Value t15626 = get(p_13143, NM(7), SITE(10006)); add(t15626, Value(({ double t15625 = ({ Value t15624 = get(q2_13144, NM(7), SITE(10007)); (num(t15624) - num(get(p_13143, NM(7), SITE(10008)))); }); (t15625 * t_13145); }))); }); set(o_13141, NM(7), t15627, SITE(10009)); t15627; });
(void)({ const double t15629 = (0.7 + ({ double t15628 = (7.0 * t_13145); (t15628 * (1.0 - t_13145)); })); set(o_13141, NM(635), Value(t15629), SITE(10010)); t15629; });
}
}
}
} }
(void)({ const double t15630 = 0.0; set(o_13141, NM(635), Value(t15630), SITE(10011)); t15630; });
(void)(co_await Each{({ const Value t15631 = S37_13138; ({ const Value t15632[] = {({ const Value t15633 = a2_13139; ({ const Value t15634[] = {TX(731), Value(2.0)}; invoke(t15633, NM(922), SITE(10012), t15634, uint32_t(2)); }); }), ({ const Value t15635 = b_13140; ({ const Value t15636[] = {TX(926), Value(2.0)}; invoke(t15635, NM(922), SITE(10013), t15636, uint32_t(2)); }); })}; invoke(t15631, NM(270), SITE(10014), t15632, uint32_t(2)); }); })});
(void)({ const bool t15637 = true; set(o_13141, NM(928), Value(t15637), SITE(10015)); t15637; });
(void)(co_await Each{({ const Value t15638 = S37_13138; ({ const Value t15639[] = {({ const Value t15640 = a2_13139; ({ const Value t15641[] = {Value(1.0)}; invoke(t15640, NM(924), SITE(10016), t15641, uint32_t(1)); }); }), ({ const Value t15642 = b_13140; ({ const Value t15643[] = {Value((-1.0))}; invoke(t15642, NM(924), SITE(10017), t15643, uint32_t(1)); }); })}; invoke(t15638, NM(270), SITE(10018), t15639, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32260
Value w1036(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13151 = c[0]; Value i_13152 = c[1]; 
return ({ const Value t15686 = d_13151; ({ const Value t15687[] = {Value(({ double t15688 = (num(get(S37_13147, NM(7), SITE(10042))) - 2.0); (t15688 + (num(i_13152) * 0.42)); })), get(d_13151, NM(108), SITE(10043)), made(SHAPE(181), {Value(0.8)})}; invoke(t15686, NM(918), SITE(10044), t15687, uint32_t(3)); }); });
}
// function 32394
Value w1060(const Call& c) { (void)c;     Value a2_13195 = c[0]; 
return ({ const Value t15998 = ({ 0.0; undefined; }); set(a2_13195, NM(57), t15998, SITE(10264)); t15998; });
}
// function 32742
Value w1116(const Call& c) { (void)c;     Value b_13314 = c[0]; 
return ({ const Value t16821 = b_13314; ({ const Value t16822[] = {TX(731), Value(2.5)}; invoke(t16821, NM(922), SITE(10758), t16822, uint32_t(2)); }); });
}
// function 32853
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13349 = c[0]; 
Value l_13350 = ({ const Value t17069 = S37_13349; ({ const Value t17070[] = {TX(1125), get(S37_13349, NM(7), SITE(10928)), get(S37_13349, NM(108), SITE(10929))}; invoke(t17069, NM(927), SITE(10930), t17070, uint32_t(3)); }); }); Value a2_13351 = ({ const Value t17071 = S37_13349; ({ const Value t17072[] = {({ Obj* t17073 = object(6); copyInto(t17073, ({ const Value t17074 = S37_13349; ({ const Value t17075[] = {TX(679)}; invoke(t17074, NM(909), SITE(10931), t17075, uint32_t(1)); }); })); t17073->put(NM(653), Value(0.0)); t17073->put(NM(143), Value(1.0)); t17073->put(NM(144), TX(80)); t17073->put(NM(130), TX(80)); t17073->put(NM(131), TX(80)); Value{t17073}; }), TX(12)}; invoke(t17071, NM(920), SITE(10932), t17072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17076 = a2_13351; ({ const Value t17077[] = {Value((num(get(S37_13349, NM(7), SITE(10933))) - 0.3)), get(S37_13349, NM(108), SITE(10934))}; invoke(t17076, NM(918), SITE(10935), t17077, uint32_t(2)); }); })});
double t_13352 = 0.0;
while ((t_13352 < 1.0)) {
{
(void)(t_13352 = ({ double t17078 = t_13352; (t17078 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17079 = (1.6 * t_13352); set(a2_13351, NM(635), Value(t17079), SITE(10936)); t17079; });
(void)({ const Value t17080 = TX(919); set(a2_13351, NM(113), t17080, SITE(10937)); t17080; });
}
}
(void)({ const Value t17081 = TX(626); set(a2_13351, NM(57), t17081, SITE(10938)); t17081; });
{ double i_13353 = 0.0;
for (; (i_13353 < 4.0); (i_13353 = (i_13353 + 1.0))) {
(void)(co_await Each{({ const Value t17083 = a2_13351; ({ const Value t17084[] = {TX(692), ({ const Value t17085 = S37_13349; ({ const Value t17086[] = {Value(4.0), Value(7.0)}; invoke(t17085, NM(115), SITE(10939), t17086, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17083, NM(922), SITE(10940), t17084, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17087 = S37_13349; ({ const Value t17088[] = {Value(0.5)}; invoke(t17087, NM(221), SITE(10941), t17088, uint32_t(1)); }); }))) {
{
Value b_13354 = ({ const Value t17089 = S37_13349; ({ const Value t17090[] = {TX(982), add(get(S37_13349, NM(7), SITE(10942)), Value(0.6)), Value((num(get(S37_13349, NM(108), SITE(10943))) - 0.1))}; invoke(t17089, NM(927), SITE(10944), t17090, uint32_t(3)); }); });
(void)({ const Value t17091 = S37_13349; ({ const Value t17092[] = {TX(967), Value((-12.0)), b_13354}; invoke(t17091, NM(902), SITE(10945), t17092, uint32_t(3)); }); });
(void)({ const Value t17093 = S37_13349; ({ const Value t17094[] = {TX(995), add(get(S37_13349, NM(7), SITE(10946)), Value(0.8)), Value((num(get(S37_13349, NM(108), SITE(10947))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17093, NM(933), SITE(10948), t17094, uint32_t(5)); }); });
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17095, SITE(10949)); t17095; });
(void)(co_await Each{({ const Value t17096 = a2_13351; ({ const Value t17097[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17096, NM(922), SITE(10950), t17097, uint32_t(3)); }); })});
(void)({ const bool t17098 = true; set(b_13354, NM(928), Value(t17098), SITE(10951)); t17098; });
}
}
(void)({ const Value t17099 = ({ 0.0; undefined; }); set(a2_13351, NM(57), t17099, SITE(10952)); t17099; });
while ((t_13352 > 0.0)) {
{
(void)(t_13352 = ({ double t17100 = t_13352; (t17100 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17101 = Jmax(0.0, (1.6 * t_13352)); set(a2_13351, NM(635), Value(t17101), SITE(10953)); t17101; });
}
}
(void)({ const double t17102 = 0.0; set(a2_13351, NM(635), Value(t17102), SITE(10954)); t17102; });
(void)(co_await Each{({ const Value t17103 = a2_13351; ({ const Value t17104[] = {TX(762), Value(3.0)}; invoke(t17103, NM(922), SITE(10955), t17104, uint32_t(2)); }); })});
(void)({ const bool t17105 = true; set(l_13350, NM(928), Value(t17105), SITE(10956)); t17105; });
(void)(co_await Each{({ const Value t17106 = a2_13351; ({ const Value t17107[] = {Value((-1.0))}; invoke(t17106, NM(924), SITE(10957), t17107, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33254
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13455 = c[0]; 
Value a2_13456 = ({ const Value t17858 = S37_13455; ({ const Value t17859[] = {TX(684), TX(12)}; invoke(t17858, NM(920), SITE(11495), t17859, uint32_t(2)); }); }); Value b_13457 = ({ const Value t17860 = S37_13455; ({ const Value t17861[] = {TX(684), TX(9)}; invoke(t17860, NM(920), SITE(11496), t17861, uint32_t(2)); }); }); Value d_13458 = ({ const Value t17862 = S37_13455; ({ const Value t17863[] = {({ const Value t17864 = S37_13455; ({ const Value t17865[] = {TX(1134), TX(956), TX(513)}; invoke(t17864, NM(919), SITE(11497), t17865, uint32_t(3)); }); }), a2_13456}; invoke(t17862, NM(921), SITE(11498), t17863, uint32_t(2)); }); }); Value e_13459 = ({ const Value t17866 = S37_13455; ({ const Value t17867[] = {({ const Value t17868[] = {S37_13455}; call(G.breed_1130, undefined, t17868, uint32_t(1)); }), b_13457}; invoke(t17866, NM(921), SITE(11499), t17867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17869 = S37_13455; ({ const Value t17870[] = {({ const Value t17871 = a2_13456; ({ const Value t17872[] = {Value((num(get(S37_13455, NM(7), SITE(11500))) - 1.8)), get(S37_13455, NM(108), SITE(11501))}; invoke(t17871, NM(918), SITE(11502), t17872, uint32_t(2)); }); }), ({ const Value t17873 = b_13457; ({ const Value t17874[] = {add(get(S37_13455, NM(7), SITE(11503)), Value(1.8)), get(S37_13455, NM(108), SITE(11504))}; invoke(t17873, NM(918), SITE(11505), t17874, uint32_t(2)); }); })}; invoke(t17869, NM(270), SITE(11506), t17870, uint32_t(2)); }); })});
(void)({ const bool t17876 = ({ const bool t17875 = true; set(e_13459, NM(923), Value(t17875), SITE(11507)); t17875; }); set(d_13458, NM(923), Value(t17876), SITE(11508)); t17876; });
(void)({ const Value t17877 = S37_13455; ({ const Value t17878[] = {TX(1145), Value((-10.0)), d_13458}; invoke(t17877, NM(902), SITE(11509), t17878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17879 = S37_13455; ({ const Value t17880[] = {Value(1.6)}; invoke(t17879, NM(856), SITE(11510), t17880, uint32_t(1)); }); })});
(void)({ const Value t17881[] = {S37_13455, e_13459, Value((-10.0))}; call(G.bark_1131, undefined, t17881, uint32_t(3)); });
(void)({ const bool t17882 = false; set(d_13458, NM(926), Value(t17882), SITE(11511)); t17882; });
(void)({ const bool t17883 = true; set(d_13458, NM(470), Value(t17883), SITE(11512)); t17883; });
(void)(co_await Each{({ const Value t17884 = d_13458; ({ const Value t17885[] = {Value((num(get(e_13459, NM(7), SITE(11513))) - 0.4)), Value((num(get(S37_13455, NM(108), SITE(11514))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17884, NM(918), SITE(11515), t17885, uint32_t(3)); }); })});
(void)({ const Value t17886 = S37_13455; ({ const Value t17887[] = {TX(1090), Value((-6.0)), d_13458}; invoke(t17886, NM(902), SITE(11516), t17887, uint32_t(3)); }); });
Value f3_13460 = ({ const Value t17888 = S37_13455; ({ const Value t17889[] = {TX(1133), get(e_13459, NM(7), SITE(11517)), Value((num(get(S37_13455, NM(108), SITE(11518))) - 0.15))}; invoke(t17888, NM(927), SITE(11519), t17889, uint32_t(3)); }); }); Value x02_13461 = get(e_13459, NM(7), SITE(11520));
(void)({ const bool t17890 = false; set(e_13459, NM(926), Value(t17890), SITE(11521)); t17890; });
(void)({ const bool t17891 = true; set(e_13459, NM(470), Value(t17891), SITE(11522)); t17891; });
(void)({ const Value t17892 = S37_13455; ({ const Value t17893[] = {({ const Value t17894 = a2_13456; ({ const Value t17895[] = {Value((num(x02_13461) - 1.0)), get(S37_13455, NM(108), SITE(11523)), made(SHAPE(191), {Value(true)})}; invoke(t17894, NM(918), SITE(11524), t17895, uint32_t(3)); }); })}; invoke(t17892, NM(317), SITE(11525), t17893, uint32_t(1)); }); });
Value t_13462 = Value(0.0);
while (less(t_13462, Value(3.2), 0)) {
{
(void)(t_13462 = ({ Value t17896 = t_13462; add(t17896, (co_await Rest{undefined})); }));
(void)({ const double t17898 = ({ double t17897 = (num(x02_13461) - 0.25); (t17897 + (0.25 * std::sin((num(t_13462) * 13.0)))); }); set(d_13458, NM(7), Value(t17898), SITE(11526)); t17898; });
(void)({ const Value t17900 = ({ Value t17899 = add(x02_13461, Value(0.25)); add(t17899, Value((0.22 * std::sin(((num(t_13462) * 11.0) + 1.0))))); }); set(e_13459, NM(7), t17900, SITE(11527)); t17900; });
(void)({ const double t17901 = Jmax(0.0, (0.15 * std::sin((num(t_13462) * 19.0)))); set(d_13458, NM(635), Value(t17901), SITE(11528)); t17901; });
(void)({ const double t17902 = ((std::sin((num(t_13462) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13458, NM(114), Value(t17902), SITE(11529)); t17902; });
(void)({ const double t17903 = (-num(get(d_13458, NM(114), SITE(11530)))); set(e_13459, NM(114), Value(t17903), SITE(11531)); t17903; });
if (less(t_13462, Value(1.0), 1)) {
{
(void)({ const Value t17905 = ({ const Value t17904 = TX(927); set(b_13457, NM(113), t17904, SITE(11532)); t17904; }); set(a2_13456, NM(113), t17905, SITE(11533)); t17905; });
}
}
}
}
(void)({ const double t17906 = 0.0; set(d_13458, NM(635), Value(t17906), SITE(11534)); t17906; });
(void)({ const bool t17907 = true; set(f3_13460, NM(928), Value(t17907), SITE(11535)); t17907; });
(void)({ const Value t17908 = S37_13455; ({ const Value t17909[] = {TX(1146), Value((-14.0)), e_13459}; invoke(t17908, NM(902), SITE(11536), t17909, uint32_t(3)); }); });
(void)({ const Value t17910 = S37_13455; ({ const Value t17911[] = {({ const Value t17912 = d_13458; ({ const Value t17913[] = {Value((num(x02_13461) - 2.0)), Value((num(get(S37_13455, NM(108), SITE(11537))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17912, NM(918), SITE(11538), t17913, uint32_t(3)); }); })}; invoke(t17910, NM(317), SITE(11539), t17911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17914 = e_13459; ({ const Value t17915[] = {add(x02_13461, Value(1.6)), Value((num(get(S37_13455, NM(108), SITE(11540))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17914, NM(918), SITE(11541), t17915, uint32_t(3)); }); })});
(void)({ const Value t17916 = S37_13455; ({ const Value t17917[] = {TX(1053), Value((-12.0)), b_13457}; invoke(t17916, NM(902), SITE(11542), t17917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17918 = S37_13455; ({ const Value t17919[] = {({ const Value t17920 = a2_13456; ({ const Value t17921[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17920, NM(922), SITE(11543), t17921, uint32_t(3)); }); }), ({ const Value t17922 = b_13457; ({ const Value t17923[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(922), SITE(11544), t17923, uint32_t(3)); }); })}; invoke(t17918, NM(270), SITE(11545), t17919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17924 = S37_13455; ({ const Value t17925[] = {({ const Value t17926 = a2_13456; ({ const Value t17927[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17926, NM(922), SITE(11546), t17927, uint32_t(3)); }); }), ({ const Value t17928 = b_13457; ({ const Value t17929[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17928, NM(922), SITE(11547), t17929, uint32_t(3)); }); })}; invoke(t17924, NM(270), SITE(11548), t17925, uint32_t(2)); }); })});
(void)({ const bool t17933 = ({ const bool t17932 = ({ const bool t17931 = ({ const bool t17930 = false; set(e_13459, NM(923), Value(t17930), SITE(11549)); t17930; }); set(d_13458, NM(923), Value(t17931), SITE(11550)); t17931; }); set(e_13459, NM(470), Value(t17932), SITE(11551)); t17932; }); set(d_13458, NM(470), Value(t17933), SITE(11552)); t17933; });
(void)({ const bool t17935 = ({ const bool t17934 = true; set(e_13459, NM(926), Value(t17934), SITE(11553)); t17934; }); set(d_13458, NM(926), Value(t17935), SITE(11554)); t17935; });
(void)(co_await Each{({ const Value t17936 = S37_13455; ({ const Value t17937[] = {({ const Value t17938 = a2_13456; ({ const Value t17939[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17938, NM(924), SITE(11555), t17939, uint32_t(2)); }); }), ({ const Value t17940 = b_13457; ({ const Value t17941[] = {Value(1.0)}; invoke(t17940, NM(924), SITE(11556), t17941, uint32_t(1)); }); })}; invoke(t17936, NM(270), SITE(11557), t17937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33485
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13494 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18393 = h4_13494; ({ const Value t18394[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11854)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11855)), 1.0), Value(4.0))), get(S37_13491, NM(108), SITE(11856)), made(SHAPE(181), {Value(4.4)})}; invoke(t18393, NM(918), SITE(11857), t18394, uint32_t(3)); }); })});
(void)({ const bool t18395 = true; set(h4_13494, NM(928), Value(t18395), SITE(11858)); t18395; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34477
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13791 = c[0]; 
Value l_13792 = ({ const Value t20387 = global(NM(154), SITE(13189)); ({ const Value t20388[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w1308, "", 2, {S37_13791}, 2))}; invoke(t20387, NM(100), SITE(13190), t20388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20389 = S37_13791; ({ Arr* t20390 = array(1); spread(t20390, ({ const Value t20391 = l_13792; ({ const Value t20392[] = {Value(function(w1309, "", 1, {S37_13791}, 2))}; invoke(t20391, NM(16), SITE(13191), t20392, uint32_t(1)); }); })); const Value t20390r = invoke(t20389, NM(270), SITE(13192), t20390->a, uint32_t(t20390->n)); keep(t20390); t20390r; }); })});
Value c2_13793 = ({ const Value t20393 = S37_13791; ({ const Value t20394[] = {TX(912), TX(9)}; invoke(t20393, NM(920), SITE(13193), t20394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20395 = c2_13793; ({ const Value t20396[] = {add(get(S37_13791, NM(7), SITE(13194)), Value(3.2)), get(S37_13791, NM(108), SITE(13195))}; invoke(t20395, NM(918), SITE(13196), t20396, uint32_t(2)); }); })});
(void)({ const double t20397 = (-1.0); set(c2_13793, NM(114), Value(t20397), SITE(13197)); t20397; });
(void)({ const Value t20398 = TX(743); set(element(l_13792, 2.0), NM(57), t20398, SITE(13198)); t20398; });
Value off3_13794 = ({ const Value t20399 = S37_13791; ({ const Value t20400[] = {TX(743), element(l_13792, 2.0), Value((-16.0))}; invoke(t20399, NM(937), SITE(13199), t20400, uint32_t(3)); }); });
(void)({ const Value t20401 = l_13792; ({ const Value t20402[] = {Value(function(w1310, "", 2, {}, 2))}; invoke(t20401, NM(21), SITE(13200), t20402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20403 = c2_13793; ({ const Value t20404[] = {TX(58), ({ const Value t20405 = S37_13791; ({ const Value t20406[] = {Value(18.0), Value(30.0)}; invoke(t20405, NM(115), SITE(13201), t20406, uint32_t(2)); }); })}; invoke(t20403, NM(922), SITE(13202), t20404, uint32_t(2)); }); })});
(void)call(off3_13794, undefined, nullptr, uint32_t(0));
(void)({ const Value t20407 = l_13792; ({ const Value t20408[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20407, NM(21), SITE(13203), t20408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20409 = S37_13791; ({ Arr* t20410 = array(2); t20410->push(({ const Value t20411 = c2_13793; ({ const Value t20412[] = {TX(974), Value(3.0)}; invoke(t20411, NM(922), SITE(13204), t20412, uint32_t(2)); }); })); spread(t20410, ({ const Value t20413 = l_13792; ({ const Value t20414[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t20413, NM(16), SITE(13205), t20414, uint32_t(1)); }); })); const Value t20410r = invoke(t20409, NM(270), SITE(13206), t20410->a, uint32_t(t20410->n)); keep(t20410); t20410r; }); })});
(void)(co_await Each{({ const Value t20415 = S37_13791; ({ Arr* t20416 = array(2); t20416->push(({ const Value t20417 = c2_13793; ({ const Value t20418[] = {Value(1.0)}; invoke(t20417, NM(924), SITE(13207), t20418, uint32_t(1)); }); })); spread(t20416, ({ const Value t20419 = l_13792; ({ const Value t20420[] = {Value(function(w1313, "", 1, {}, 2))}; invoke(t20419, NM(16), SITE(13208), t20420, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(270), SITE(13209), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34502
Value w1313(const Call& c) { (void)c;     Value a2_13803 = c[0]; 
return ({ const Value t20441 = a2_13803; ({ const Value t20442[] = {Value((-1.0))}; invoke(t20441, NM(924), SITE(13226), t20442, uint32_t(1)); }); });
}
// function 34633
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13864 = c[0]; 
Value a2_13865 = ({ const Value t20691 = S37_13864; ({ const Value t20692[] = {({ const Value t20693 = S37_13864; ({ const Value t20694[] = {TX(886), TX(672)}; invoke(t20693, NM(919), SITE(13372), t20694, uint32_t(2)); }); }), TX(12)}; invoke(t20691, NM(920), SITE(13373), t20692, uint32_t(2)); }); }); Value b_13866 = ({ const Value t20695 = S37_13864; ({ const Value t20696[] = {({ const Value t20697 = S37_13864; ({ const Value t20698[] = {TX(39), TX(671), TX(718)}; invoke(t20697, NM(919), SITE(13374), t20698, uint32_t(3)); }); }), TX(9)}; invoke(t20695, NM(920), SITE(13375), t20696, uint32_t(2)); }); }); Value p_13867 = ({ const Value t20699 = S37_13864; ({ const Value t20700[] = {({ const Value t20701 = S37_13864; ({ const Value t20702[] = {G.DOGS_1122}; invoke(t20701, NM(919), SITE(13376), t20702, uint32_t(1)); }); }), a2_13865}; invoke(t20699, NM(921), SITE(13377), t20700, uint32_t(2)); }); }); Value q2_13868 = ({ const Value t20703 = S37_13864; ({ const Value t20704[] = {({ const Value t20705 = S37_13864; ({ const Value t20706[] = {G.DOGS_1122}; invoke(t20705, NM(919), SITE(13378), t20706, uint32_t(1)); }); }), b_13866}; invoke(t20703, NM(921), SITE(13379), t20704, uint32_t(2)); }); });
(void)({ const Value t20708 = ({ const Value t20707 = ({ 0.0; undefined; }); set(b_13866, NM(57), t20707, SITE(13380)); t20707; }); set(a2_13865, NM(57), t20708, SITE(13381)); t20708; });
(void)(co_await Each{({ const Value t20709 = S37_13864; ({ const Value t20710[] = {({ const Value t20711 = a2_13865; ({ const Value t20712[] = {Value((num(get(S37_13864, NM(7), SITE(13382))) - 1.2)), get(S37_13864, NM(108), SITE(13383)), G.slow2_1121}; invoke(t20711, NM(918), SITE(13384), t20712, uint32_t(3)); }); }), ({ const Value t20713 = b_13866; ({ const Value t20714[] = {add(get(S37_13864, NM(7), SITE(13385)), Value(1.2)), get(S37_13864, NM(108), SITE(13386)), G.slow2_1121}; invoke(t20713, NM(918), SITE(13387), t20714, uint32_t(3)); }); })}; invoke(t20709, NM(270), SITE(13388), t20710, uint32_t(2)); }); })});
(void)({ const bool t20716 = ({ const bool t20715 = true; set(q2_13868, NM(923), Value(t20715), SITE(13389)); t20715; }); set(p_13867, NM(923), Value(t20716), SITE(13390)); t20716; });
(void)(co_await Each{({ const Value t20717 = S37_13864; ({ const Value t20718[] = {({ const Value t20719 = p_13867; ({ const Value t20720[] = {Value((num(get(S37_13864, NM(7), SITE(13391))) - 0.45)), Value((num(get(S37_13864, NM(108), SITE(13392))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20719, NM(918), SITE(13393), t20720, uint32_t(3)); }); }), ({ const Value t20721 = q2_13868; ({ const Value t20722[] = {add(get(S37_13864, NM(7), SITE(13394)), Value(0.45)), Value((num(get(S37_13864, NM(108), SITE(13395))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20721, NM(918), SITE(13396), t20722, uint32_t(3)); }); })}; invoke(t20717, NM(270), SITE(13397), t20718, uint32_t(2)); }); })});
(void)({ const double t20723 = 1.0; set(p_13867, NM(114), Value(t20723), SITE(13398)); t20723; });
(void)({ const double t20724 = (-1.0); set(q2_13868, NM(114), Value(t20724), SITE(13399)); t20724; });
(void)({ const double t20726 = ({ const double t20725 = 9.0; set(q2_13868, NM(754), Value(t20725), SITE(13400)); t20725; }); set(p_13867, NM(754), Value(t20726), SITE(13401)); t20726; });
(void)(co_await Each{({ const Value t20727[] = {S37_13864, a2_13865, b_13866, ({ const Value t20728 = S37_13864; ({ const Value t20729[] = {Value(9.0), Value(18.0)}; invoke(t20728, NM(115), SITE(13402), t20729, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t20727, uint32_t(4)); })});
(void)({ const bool t20731 = ({ const bool t20730 = false; set(q2_13868, NM(923), Value(t20730), SITE(13403)); t20730; }); set(p_13867, NM(923), Value(t20731), SITE(13404)); t20731; });
(void)({ const double t20733 = ({ const double t20732 = 5.0; set(q2_13868, NM(754), Value(t20732), SITE(13405)); t20732; }); set(p_13867, NM(754), Value(t20733), SITE(13406)); t20733; });
(void)(co_await Each{({ const Value t20734 = S37_13864; ({ const Value t20735[] = {({ const Value t20736 = a2_13865; ({ const Value t20737[] = {Value(1.0), G.slow2_1121}; invoke(t20736, NM(924), SITE(13407), t20737, uint32_t(2)); }); }), ({ const Value t20738 = b_13866; ({ const Value t20739[] = {Value((-1.0)), G.slow2_1121}; invoke(t20738, NM(924), SITE(13408), t20739, uint32_t(2)); }); })}; invoke(t20734, NM(270), SITE(13409), t20735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36436
Value w1398(const Call& c) { (void)c;     Value a2_14119 = c[0]; 
return Value(({ const double t22383 = (-1.0); set(a2_14119, NM(114), Value(t22383), SITE(14457)); t22383; }));
}
// function 36445
Value w1404(const Call& c) { (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14131 = c[0]; Value i_14132 = c[1]; 
return listed({a2_14131, ({ Value t22433 = ({ Value t22432 = add(get(S37_14124, NM(7), SITE(14483)), Value(0.4)); add(t22432, ({ const Value t22430 = S37_14124; ({ const Value t22431[] = {Value(0.0), Value(2.4)}; invoke(t22430, NM(115), SITE(14484), t22431, uint32_t(2)); }); })); }); add(t22433, Value((num(i_14132) * 0.1))); })});
}
// function 36500
Value w1414(const Call& c) { (void)c;     Value a2_14151 = c[0]; 
return ({ const Value t22550 = a2_14151; ({ const Value t22551[] = {TX(60), Value(5.0)}; invoke(t22550, NM(922), SITE(14560), t22551, uint32_t(2)); }); });
}
// solids 36802
Value f1463(Value P14_14260, Value land_14261) { Globals& G = *now_; 
Value l_14262 = Value(array());
if (equal(get(P14_14260, NM(56), SITE(14988)), TX(41))) {
{
bool shade8_14270 = (!equal(get(land_14261, NM(49), SITE(14989)), TX(35)) && !equal(get(land_14261, NM(49), SITE(14990)), TX(42)));
for (Walk t23174(G.TABLES_1082); t23174.next();) { Value x_14272 = t23174.now();
{
(void)f1464(TX(663), x_14272, Value(G.TZ_1084), 0.6, 0.4, undefined, l_14262);
for (Walk t23175(listed({Value((-1.0)), Value(1.0)})); t23175.next();) { Value q2_14273 = t23175.now();
{
(void)({ Value t23176 = add(x_14272, Value((num(q2_14273) * 1.05))); f1464(TX(1332), t23176, Value(G.TZ_1084), 0.45, 0.3, undefined, l_14262); });
if (shade8_14270) {
{
(void)({ Value t23177 = add(x_14272, Value((num(q2_14273) * 1.75))); f1464(TX(1333), t23177, Value((G.TZ_1084 - 0.8)), 0.06, 0.06, undefined, l_14262); });
(void)({ Value t23178 = add(x_14272, Value((num(q2_14273) * 1.6))); f1464(TX(1333), t23178, Value((G.TZ_1084 + 0.9)), 0.06, 0.06, undefined, l_14262); });
}
}
}
}
}
}
for (Walk t23179(G.LAMPS3_1086); t23179.next();) { Value x_14274 = t23179.now();
(void)f1464(TX(1334), x_14274, Value(24.55), 0.1, 0.1, undefined, l_14262);
}
(void)f1464(TX(930), Value((G.BIN_1087 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14262);
(void)({ double t23182 = (num(({ Value t23180 = get(G.WC_1085, NM(95), SITE(14991)); add(t23180, get(G.WC_1085, NM(96), SITE(14992))); })) / 2.0); Value t23183 = add(get(G.WC_1085, NM(108), SITE(14993)), Value(1.6)); f1464(TX(660), Value(t23182), t23183, ((({ Value t23181 = get(G.WC_1085, NM(96), SITE(14994)); (num(t23181) - num(get(G.WC_1085, NM(95), SITE(14995)))); }) / 2.0) + 0.1), 1.55, undefined, l_14262); });
(void)({ Value t23184 = add(get(G.WC_1085, NM(96), SITE(14996)), Value(0.35)); f1464(TX(1335), t23184, get(G.WC_1085, NM(108), SITE(14997)), 0.28, 0.22, undefined, l_14262); });
(void)f1464(TX(661), Value(G.BOARD_1088), Value(25.4), 1.0, 0.1, undefined, l_14262);
(void)f1464(TX(1336), Value(G.SCOPE_1089), Value(27.4), 0.15, 0.15, undefined, l_14262);
if (((equal(get(land_14261, NM(49), SITE(14998)), TX(35)) || equal(get(land_14261, NM(49), SITE(14999)), TX(42))) || equal(get(land_14261, NM(49), SITE(15000)), TX(33)))) {
{
(void)f1464(TX(1337), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14262);
(void)f1464(TX(643), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14262);
}
}

(void)({ const Value t23185 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23186[] = {Value(function(w1466, "", 2, {P14_14260, l_14262}, 2))}; invoke(t23185, NM(21), SITE(15001), t23186, uint32_t(1)); }); });
}
} else {
{
{ double q2_14279 = (-2.0);
for (; (q2_14279 < 3.0); (q2_14279 = (q2_14279 + 1.0))) {
(void)f1464(TX(204), Value((q2_14279 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14262);
} }
Value S37_14278 = ({ const Value t23188 = get(land_14261, NM(522), SITE(15002)); truthy(t23188) ? t23188 : Value(object()); });
if (!truthy(get(S37_14278, NM(276), SITE(15003)))) {
for (Walk t23189(({ const Value t23190 = get(S37_14278, NM(881), SITE(15004)); truthy(t23190) ? t23190 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23189.next();) { Value x_14280 = t23189.now();
(void)f1464(TX(1333), Value(({ double t23191 = (num(x_14280) * 0.99); (t23191 + (equal(x_14280, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14262);
}
}
for (Walk t23192((equal(get(land_14261, NM(49), SITE(15006)), TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_14261, NM(49), SITE(15005)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23192.next();) { Value x_14281 = t23192.now();
(void)f1464(TX(1333), x_14281, Value(14.3), 0.3, 0.2, undefined, l_14262);
}
}
}
return l_14262;
}
// function 44246
Value w1578(const Call& c) { (void)c;     Value q2_15239 = c[0]; 
return get(q2_15239, NM(128), SITE(16656));
}
// coat_ 44971
Value f1651(Value q2_15704, double w_15705, double al_15706, Value c2_15707, Value P14_15580, Value fill_15583, Value base10_15591, Value ctx_15563, Value o_15568, Value lv_15576, Value d_15570, Value edge5_15596, Value grey_15602, Value ink_15582, double u_15589, Value sun_15585, Value lum2_15584, Value topL_15594, Value footL_15595, Value rgb10_15601) { 
if (!truthy(P14_15580)) {
return f1636(q2_15704, fill_15583, Value(w_15705), Value(al_15706), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
if (!truthy(q2_15704)) {
return undefined;
}
(void)({ const Value t26390 = base10_15591; set(ctx_15563, NM(45), t26390, SITE(17425)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391 = c2_15707; truthy(t26391) ? t26391 : fill_15583; }); set(ctx_15563, NM(25), t26392, SITE(17426)); t26392; });
(void)({ const Value t26393 = ctx_15563; ({ const Value t26394[] = {q2_15704}; invoke(t26393, NM(161), SITE(17427), t26394, uint32_t(1)); }); });
{
Value m3_15708 = ({ const Value t26397 = ({ const Value t26395 = get(o_15568, NM(1034), SITE(17428)); !truthy(t26395) ? t26395 : lv_15576; }); !truthy(t26397) ? t26397 : ({ double t26396 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17429))))); f1548(q2_15704, d_15570, t26396, Value(((less(get(d_15570, NM(58), SITE(17430)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17431)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15708)) {
(void)f1647(m3_15708, 1.0, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
} else {
(void)f1646(q2_15704, MISSING, ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
}
(void)f1635(Value(w_15705), Value(al_15706), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26398 = edge5_15596; set(ctx_15563, NM(158), t26398, SITE(17432)); t26398; });
(void)({ const Value t26399 = ctx_15563; ({ const Value t26400[] = {q2_15704}; invoke(t26399, NM(163), SITE(17433), t26400, uint32_t(1)); }); });
return undefined;
}
// laced 45239
Value f1665(Value sp_15771, Value m3_15772, double l_15773, Value blur3_15774, Value ctx_15563, Value tone3_15581, Value base10_15591, Value o_15568, Value roll4_15590, Value dir_15572) { Globals& G = *now_; 
double q2_15775 = (num(get(sp_15771, NM(1070), SITE(17681))) - 0.03);
(void)({ const Value t26674 = base10_15591; set(ctx_15563, NM(45), t26674, SITE(17682)); t26674; });
(void)f1666(0.0, 1.0, ({ const Value t26675[] = {TX(1532)}; call(tone3_15581, undefined, t26675, uint32_t(1)); }), ctx_15563);
(void)f1666(0.0, 0.5, ({ const Value t26676[] = {TX(1533)}; call(tone3_15581, undefined, t26676, uint32_t(1)); }), ctx_15563);
if (less(blur3_15774, Value(1.0), 0)) {
for (Walk t26677(listed({listed({Value(0.034), TX(1534), Value(0.7)}), listed({Value(0.021), ({ const Value t26679[] = {m3_15772, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26679, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26680[] = {m3_15772, TX(265), Value(0.5)}; call(G.mix5_1318, undefined, t26680, uint32_t(3)); }), Value(1.0)})})); t26677.next();) { const Value t26678 = listOf(t26677.now()); Value w_15787 = element(t26678, 0.0); Value h4_15788 = element(t26678, 1.0); Value v_15789 = element(t26678, 2.0);
{
(void)({ const double t26681 = Jmax(num(w_15787), (less(w_15787, Value(0.03), 1) ? 0.0 : (0.5 * l_15773))); set(ctx_15563, NM(162), Value(t26681), SITE(17683)); t26681; });
(void)({ const Value t26683 = ({ const Value t26682[] = {h4_15788}; call(tone3_15581, undefined, t26682, uint32_t(1)); }); set(ctx_15563, NM(158), t26683, SITE(17684)); t26683; });
(void)({ const double t26685 = ({ double t26684 = (num(base10_15591) * num(v_15789)); (t26684 * (1.0 - (0.85 * num(blur3_15774)))); }); set(ctx_15563, NM(45), Value(t26685), SITE(17685)); t26685; });
(void)({ const Value t26686 = ctx_15563; ({ const Value t26687[] = {element(sp_15771, 0.0)}; invoke(t26686, NM(163), SITE(17686), t26687, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_15774)) {
{
(void)({ const double t26688 = ((num(base10_15591) * 0.34) * num(blur3_15774)); set(ctx_15563, NM(45), Value(t26688), SITE(17687)); t26688; });
(void)f1666(0.16, q2_15775, ({ const Value t26689[] = {m3_15772}; call(tone3_15581, undefined, t26689, uint32_t(1)); }), ctx_15563);
}
}
(void)({ const Value t26690 = base10_15591; set(ctx_15563, NM(45), t26690, SITE(17688)); t26690; });
(void)f1666(q2_15775, 1.0, f1667(q2_15775, 1.0, listed({listed({Value(0.0), ({ const Value t26691[] = {m3_15772, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26691, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26692[] = {m3_15772, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26692, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26693[] = {m3_15772, TX(265), Value(0.12)}; call(G.mix5_1318, undefined, t26693, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26694[] = {m3_15772, TX(1492), Value(0.34)}; call(G.mix5_1318, undefined, t26694, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26695[] = {m3_15772, TX(265), Value(0.6)}; call(G.mix5_1318, undefined, t26695, uint32_t(3)); })}), listed({Value(0.9), m3_15772}), listed({Value(1.0), ({ const Value t26696[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26696, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
if (truthy(({ const Value t26697 = get(o_15568, NM(1034), SITE(17689)); !truthy(t26697) ? t26697 : get(ctx_15563, NM(1119), SITE(17690)); }))) {
(void)f1666(q2_15775, 1.0, f1664((num(roll4_15590) * num(dir_15572)), 0.7, ctx_15563), ctx_15563);
}
(void)f1666(0.0, 0.17, f1667(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26698[] = {m3_15772, TX(265), Value(0.4)}; call(G.mix5_1318, undefined, t26698, uint32_t(3)); })}), listed({Value(0.6), m3_15772}), listed({Value(1.0), ({ const Value t26699[] = {m3_15772, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26699, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
(void)({ const Value t26700 = ctx_15563; invoke(t26700, NM(159), SITE(17691), nullptr, uint32_t(0)); });
for (Walk t26701(listed({Value(1.0), Value((-1.0))})); t26701.next();) { Value s2_15790 = t26701.now();
{
(void)({ const Value t26702 = ctx_15563; ({ const Value t26703[] = {Value(0.0), Value((0.085 * num(s2_15790)))}; invoke(t26702, NM(166), SITE(17692), t26703, uint32_t(2)); }); });
(void)({ const Value t26704 = ctx_15563; ({ const Value t26705[] = {Value((0.2 * num(s2_15790))), Value((0.1 * num(s2_15790))), Value((0.33 * num(s2_15790))), Value((0.055 * num(s2_15790)))}; invoke(t26704, NM(212), SITE(17693), t26705, uint32_t(4)); }); });
(void)({ const Value t26706 = ctx_15563; ({ const Value t26707[] = {Value((0.36 * num(s2_15790))), Value(0.0), Value((0.3 * num(s2_15790))), Value(((-0.03) * num(s2_15790)))}; invoke(t26706, NM(212), SITE(17694), t26707, uint32_t(4)); }); });
(void)({ const Value t26708 = ctx_15563; ({ const Value t26709[] = {Value((0.16 * num(s2_15790))), Value(((-0.02) * num(s2_15790))), Value(0.0), Value(((-0.085) * num(s2_15790)))}; invoke(t26708, NM(212), SITE(17695), t26709, uint32_t(4)); }); });
}
}
(void)({ const Value t26712 = ({ const Value t26710[] = {({ const Value t26711[] = {m3_15772, TX(265), Value(0.35)}; call(G.mix5_1318, undefined, t26711, uint32_t(3)); })}; call(tone3_15581, undefined, t26710, uint32_t(1)); }); set(ctx_15563, NM(25), t26712, SITE(17696)); t26712; });
(void)({ const double t26713 = (num(base10_15591) * (1.0 - (0.8 * num(blur3_15774)))); set(ctx_15563, NM(45), Value(t26713), SITE(17697)); t26713; });
(void)({ const Value t26714 = ctx_15563; invoke(t26714, NM(161), SITE(17698), nullptr, uint32_t(0)); });
(void)({ const double t26715 = (0.7 * l_15773); set(ctx_15563, NM(162), Value(t26715), SITE(17699)); t26715; });
(void)({ const Value t26716 = TX(1535); set(ctx_15563, NM(158), t26716, SITE(17700)); t26716; });
(void)({ const Value t26717 = ctx_15563; invoke(t26717, NM(163), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26718 = base10_15591; set(ctx_15563, NM(45), t26718, SITE(17702)); t26718; });
(void)f1666(0.0, 0.08, f1667(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26719[] = {m3_15772, TX(265), Value(0.7)}; call(G.mix5_1318, undefined, t26719, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26720[] = {m3_15772, TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26720, uint32_t(3)); })})}), ctx_15563, tone3_15581), ctx_15563);
return undefined;
}
// function 45543
Value w1678(const Call& c) { (void)c;   const Value A3_15861 = c.fn->held_()[0]; const Value B12_15862 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value line8_15850 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const double u_15589 = num(c.fn->held_()[6]);   
(void)f1674(A3_15861, B12_15862, ctx_15563);
(void)({ const Value t27128 = base10_15591; set(ctx_15563, NM(45), t27128, SITE(17978)); t27128; });
(void)({ const Value t27129 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15861, ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27129, SITE(17979)); t27129; });
(void)({ const Value t27130 = ctx_15563; ({ const Value t27131[] = {TX(207)}; invoke(t27130, NM(161), SITE(17980), t27131, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27132 = line8_15850; set(ctx_15563, NM(158), t27132, SITE(17981)); t27132; });
(void)({ const Value t27133 = ctx_15563; invoke(t27133, NM(163), SITE(17982), nullptr, uint32_t(0)); });
return undefined;
}
// engine 51339
Value f1767(Value p_17008, Value place9_17009, Value s2_17010) { Globals& G = *now_; if (missing(s2_17010)) s2_17010 = Value(object()); 
Value i_17011 = ({ const Value t29188[] = {place9_17009}; call(G.engineOf_90, undefined, t29188, uint32_t(1)); });
const Value t29190 = listOf(({ const Value t29189 = element(G.ENGINES_1512, i_17011); truthy(t29189) ? t29189 : listed({Value(4.0), TX(1621)}); })); Value n3_17012 = element(t29190, 0.0); Value kind3_17013 = element(t29190, 1.0); Value across2_17014 = element(t29190, 2.0); Value blower2_17015 = element(t29190, 3.0); const Value t29192 = listOf(({ const Value t29191[] = {i_17011}; call(G.engineSize_1516, undefined, t29191, uint32_t(1)); })); Value W8_17016 = element(t29192, 0.0); Value H6_17017 = element(t29192, 1.0); Value bank7_17018 = ((equal(kind3_17013, TX(1622)) || equal(kind3_17013, TX(1623))) ? Value((num(n3_17012) / 2.0)) : n3_17012); Value C5_17019 = (truthy(get(s2_17010, NM(1272), SITE(19098))) ? TX(1624) : ({ Value t29193 = listed({TX(1625), TX(1626), TX(1627)}); element(t29193, Jmod(num(i_17011), 3.0)); })); Value cover3_17020 = ({ const Value t29195 = get(s2_17010, NM(847), SITE(19099)); truthy(t29195) ? t29195 : ({ Value t29194 = listed({TX(1628), TX(1629), TX(1630), TX(1631), TX(1629)}); element(t29194, Jmod(num(i_17011), 5.0)); }); }); double a2_17021 = ((-num(W8_17016)) / 2.0); double b_17022 = (num(W8_17016) / 2.0); Value G16_17023 = ({ const Value t29196 = p_17008; ({ const Value t29197[] = {Value(0.0), Value(0.0), Value(0.0), H6_17017, listed({Value(0.0), TX(250)}), listed({Value(0.5), C5_17019}), listed({Value(1.0), TX(1632)})}; invoke(t29196, NM(236), SITE(19100), t29197, uint32_t(7)); }); });
if (!equal(get(s2_17010, NM(315), SITE(19101)), Value(0.0))) {
(void)({ const Value t29198 = p_17008; ({ const Value t29199[] = {Value(0.0), Value((num(W8_17016) * 0.62)), Value(0.5)}; invoke(t29198, NM(315), SITE(19102), t29199, uint32_t(3)); }); });
}
if (equal(kind3_17013, TX(16))) {
{
(void)({ const Value t29200 = p_17008; ({ const Value t29201[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(0.2), G16_17023}; invoke(t29200, NM(112), SITE(19103), t29201, uint32_t(4)); }); });
{ double q2_17024 = 0.0;
for (; (q2_17024 < 9.0); (q2_17024 = (q2_17024 + 1.0))) {
(void)({ const Value t29203 = p_17008; ({ const Value t29204[] = {Value(0.0), Value((num(H6_17017) / 2.0)), Value(function(w1768, "", 1, {C5_17019}, 2)), Value((({ double t29205 = q2_17024; (t29205 * G.TAU28_1488); }) / 9.0))}; invoke(t29203, NM(431), SITE(19104), t29204, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t29206 = across2_17014; !truthy(t29206) ? t29206 : Value(equal(kind3_17013, TX(1621))); }))) {
{
(void)({ const Value t29207 = p_17008; ({ const Value t29208[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1629)}; invoke(t29207, NM(221), SITE(19105), t29208, uint32_t(2)); }); });
(void)({ const Value t29209 = p_17008; ({ const Value t29210[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G16_17023}; invoke(t29209, NM(221), SITE(19106), t29210, uint32_t(2)); }); });
(void)({ const Value t29211 = p_17008; ({ const Value t29212[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1633)}; invoke(t29211, NM(221), SITE(19107), t29212, uint32_t(2)); }); });
(void)({ const Value t29213 = p_17008; ({ const Value t29214[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29213, NM(126), SITE(19108), t29214, uint32_t(7)); }); });
(void)({ const Value t29215 = p_17008; ({ const Value t29216[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1502}; invoke(t29215, NM(112), SITE(19109), t29216, uint32_t(4)); }); });
(void)({ const Value t29217 = p_17008; ({ const Value t29218[] = {TX(1634), TX(1635)}; invoke(t29217, NM(217), SITE(19110), t29218, uint32_t(2)); }); });
for (Walk t29219(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t29219.next();) { const Value t29220 = listOf(t29219.now()); Value u_17027 = element(t29220, 0.0); Value v_17028 = element(t29220, 1.0); Value r_17029 = element(t29220, 2.0);
{
(void)({ const Value t29221 = p_17008; ({ const Value t29222[] = {u_17027, v_17028, r_17029, TX(1636)}; invoke(t29221, NM(112), SITE(19111), t29222, uint32_t(4)); }); });
(void)({ const Value t29223 = p_17008; ({ const Value t29224[] = {u_17027, v_17028, Value((num(r_17029) * 0.35)), G.BLACK5_1502, Value(0.0)}; invoke(t29223, NM(112), SITE(19112), t29224, uint32_t(5)); }); });
}
}
(void)({ const Value t29225 = get(p_17008, NM(7), SITE(19113)); invoke(t29225, NM(159), SITE(19114), nullptr, uint32_t(0)); });
(void)({ const Value t29226 = get(p_17008, NM(7), SITE(19115)); ({ const Value t29227[] = {Value((-0.07)), Value(0.12)}; invoke(t29226, NM(166), SITE(19116), t29227, uint32_t(2)); }); });
(void)({ const Value t29228 = get(p_17008, NM(7), SITE(19117)); ({ const Value t29229[] = {Value((-0.155)), Value(0.25)}; invoke(t29228, NM(165), SITE(19118), t29229, uint32_t(2)); }); });
(void)({ const Value t29230 = get(p_17008, NM(7), SITE(19119)); ({ const Value t29231[] = {Value(0.05), Value(0.32)}; invoke(t29230, NM(165), SITE(19120), t29231, uint32_t(2)); }); });
(void)({ const Value t29232 = get(p_17008, NM(7), SITE(19121)); ({ const Value t29233[] = {Value(0.175), Value(0.29)}; invoke(t29232, NM(165), SITE(19122), t29233, uint32_t(2)); }); });
(void)({ const Value t29234 = get(p_17008, NM(7), SITE(19123)); ({ const Value t29235[] = {Value(0.07), Value(0.12)}; invoke(t29234, NM(165), SITE(19124), t29235, uint32_t(2)); }); });
(void)({ const Value t29236 = p_17008; ({ const Value t29237[] = {TX(1637), Value(0.012)}; invoke(t29236, NM(239), SITE(19125), t29237, uint32_t(2)); }); });
(void)({ const Value t29238 = p_17008; ({ const Value t29239[] = {TX(1638), (truthy(get(s2_17010, NM(1273), SITE(19126))) ? TX(1639) : G.RUST_1498)}; invoke(t29238, NM(217), SITE(19127), t29239, uint32_t(2)); }); });
(void)({ const Value t29240 = p_17008; ({ const Value t29241[] = {TX(1640), TX(1632)}; invoke(t29240, NM(217), SITE(19128), t29241, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t29242 = p_17008; ({ const Value t29243[] = {listed({listed({Value((a2_17021 + 0.1)), Value(0.0)}), listed({Value((b_17022 - 0.08)), Value(0.0)}), listed({Value((b_17022 - 0.03)), Value(0.1)}), listed({Value((a2_17021 + 0.03)), Value(0.1)})}), TX(1629)}; invoke(t29242, NM(221), SITE(19129), t29243, uint32_t(2)); }); });
if (equal(kind3_17013, TX(1641))) {
{
{ double q2_17030 = 0.0;
for (; less(Value(q2_17030), n3_17012, 0); (q2_17030 = (q2_17030 + 1.0))) {
{
double X_17031 = ((a2_17021 + 0.07) + (({ double t29245 = q2_17030; (t29245 * (num(W8_17016) - 0.14)); }) / num(n3_17012)));
(void)({ const Value t29246 = p_17008; ({ const Value t29247[] = {Value(X_17031), Value(0.1), Value((((num(W8_17016) - 0.14) / num(n3_17012)) - 0.012)), Value(0.32), G16_17023, Value(1.0), Value(0.04)}; invoke(t29246, NM(126), SITE(19130), t29247, uint32_t(7)); }); });
(void)({ const Value t29248 = p_17008; ({ const Value t29249[] = {Value((X_17031 + (((num(W8_17016) - 0.14) / num(n3_17012)) / 2.0))), Value(0.26), Value(0.035), TX(1642)}; invoke(t29248, NM(112), SITE(19131), t29249, uint32_t(4)); }); });
}
} }
(void)({ const Value t29250 = p_17008; ({ const Value t29251[] = {Value(a2_17021), Value(0.13), Value(0.07), Value(0.26), C5_17019}; invoke(t29250, NM(126), SITE(19132), t29251, uint32_t(5)); }); });
(void)({ const Value t29252 = p_17008; ({ const Value t29253[] = {Value((a2_17021 + 0.06)), Value(0.42), Value((num(W8_17016) - 0.16)), Value(0.04), TX(1632)}; invoke(t29252, NM(126), SITE(19133), t29253, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17013, TX(1623))) {
{
(void)({ const Value t29254 = p_17008; ({ const Value t29255[] = {Value(a2_17021), Value(0.1), W8_17016, Value(0.13), G16_17023, Value(1.0), Value(0.02)}; invoke(t29254, NM(126), SITE(19134), t29255, uint32_t(7)); }); });
{ double q2_17032 = 0.0;
for (; less(Value(q2_17032), bank7_17018, 0); (q2_17032 = (q2_17032 + 1.0))) {
(void)({ const Value t29257 = p_17008; ({ const Value t29258[] = {Value(((a2_17021 + 0.03) + (({ double t29259 = q2_17032; (t29259 * (num(W8_17016) - 0.06)); }) / num(bank7_17018)))), Value(0.12), Value((((num(W8_17016) - 0.06) / num(bank7_17018)) - 0.02)), Value(0.09), cover3_17020, Value(1.0), Value(0.015)}; invoke(t29257, NM(126), SITE(19135), t29258, uint32_t(7)); }); });
} }
(void)({ const Value t29260 = p_17008; ({ const Value t29261[] = {Value((a2_17021 + 0.02)), Value(0.23), Value((num(W8_17016) - 0.06)), Value(0.06), TX(1636)}; invoke(t29260, NM(126), SITE(19136), t29261, uint32_t(5)); }); });
(void)({ const Value t29262 = p_17008; ({ const Value t29263[] = {glue({TX(1643), Value((a2_17021 + 0.05)), TX(1644), Value((b_17022 - 0.07)), TX(1645)}), TX(1632)}; invoke(t29262, NM(217), SITE(19137), t29263, uint32_t(2)); }); });
if (((equal(n3_17012, Value(6.0)) || equal(i_17011, Value(22.0))) || equal(i_17011, Value(30.0)))) {
{
(void)({ const Value t29264 = p_17008; ({ const Value t29265[] = {Value((b_17022 - 0.06)), Value(0.32), Value(0.1), TX(1631)}; invoke(t29264, NM(112), SITE(19138), t29265, uint32_t(4)); }); });
{ double e_17033 = 0.0;
for (; (e_17033 < 7.0); (e_17033 = (e_17033 + 1.0))) {
(void)({ const Value t29267 = p_17008; ({ const Value t29268[] = {listed({listed({Value((b_17022 - 0.06)), Value(0.32)}), listed({Value(((b_17022 - 0.06) + (std::cos((({ double t29269 = e_17033; (t29269 * G.TAU28_1488); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t29270 = e_17033; (t29270 * G.TAU28_1488); }) / 7.0)) * 0.09)))})}), G.BLACK5_1502, Value(0.01)}; invoke(t29267, NM(183), SITE(19139), t29268, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17013, TX(1622))) {
{
(void)({ const Value t29271 = p_17008; ({ const Value t29272[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.17), G16_17023}; invoke(t29271, NM(126), SITE(19140), t29272, uint32_t(5)); }); });
(void)({ const Value t29273 = p_17008; ({ const Value t29274[] = {listed({listed({Value((a2_17021 + 0.03)), Value(0.27)}), listed({Value((b_17022 - 0.05)), Value(0.27)}), listed({Value((b_17022 - 0.03)), Value(0.42)}), listed({Value((a2_17021 + 0.02)), Value(0.42)})}), C5_17019}; invoke(t29273, NM(221), SITE(19141), t29274, uint32_t(2)); }); });
{ double q2_17034 = 0.0;
for (; less(Value(q2_17034), bank7_17018, 0); (q2_17034 = (q2_17034 + 1.0))) {
{
double X_17035 = ((a2_17021 + 0.07) + (({ double t29276 = q2_17034; (t29276 * (num(W8_17016) - 0.15)); }) / num(bank7_17018)));
(void)({ const Value t29277 = p_17008; ({ const Value t29278[] = {glue({TX(1643), Value(X_17035), TX(1646), Value((X_17035 + 0.02)), TX(1647), Value((X_17035 + 0.05)), TX(1648)}), Value(0.0), G.RUST_1498, Value(0.035)}; invoke(t29277, NM(217), SITE(19142), t29278, uint32_t(4)); }); });
}
} }
(void)({ const Value t29279 = p_17008; ({ const Value t29280[] = {Value((a2_17021 + 0.02)), Value(0.42), Value((num(W8_17016) - 0.07)), Value(0.065), cover3_17020, Value(1.0), Value(0.02)}; invoke(t29279, NM(126), SITE(19143), t29280, uint32_t(7)); }); });
(void)({ const Value t29281 = p_17008; ({ const Value t29282[] = {listed({listed({Value((a2_17021 + 0.06)), Value(0.465)}), listed({Value((b_17022 - 0.09)), Value(0.465)})}), TX(1649), Value(0.01)}; invoke(t29281, NM(183), SITE(19144), t29282, uint32_t(3)); }); });
if (less(n3_17012, Value(8.0), 1)) {
{
{ double q2_17036 = 0.0;
for (; less(Value(q2_17036), bank7_17018, 0); (q2_17036 = (q2_17036 + 1.0))) {
(void)({ const Value t29284 = p_17008; ({ const Value t29285[] = {glue({TX(1643), Value(((a2_17021 + 0.06) + (({ double t29286 = q2_17036; (t29286 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1650), Value(((a2_17021 + 0.06) + (({ double t29287 = q2_17036; (t29287 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1651), Value(((a2_17021 + 0.1) + (({ double t29288 = q2_17036; (t29288 * (num(W8_17016) - 0.16)); }) / num(bank7_17018)))), TX(1652)}), Value(0.0), TX(1631), Value(0.035)}; invoke(t29284, NM(217), SITE(19145), t29285, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t29289 = p_17008; ({ const Value t29290[] = {Value((a2_17021 + 0.1)), Value(0.485), Value((num(W8_17016) - 0.24)), Value(0.035), TX(1632)}; invoke(t29289, NM(126), SITE(19146), t29290, uint32_t(5)); }); });
(void)({ const Value t29291 = p_17008; ({ const Value t29292[] = {Value((a2_17021 + (num(W8_17016) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17011, Value(0.0)) ? TX(1629) : TX(1631))}; invoke(t29291, NM(216), SITE(19147), t29292, uint32_t(5)); }); });
}
}
if (truthy(blower2_17015)) {
{
(void)({ const Value t29293 = p_17008; ({ const Value t29294[] = {Value((a2_17021 + 0.05)), Value(0.5), Value((num(W8_17016) - 0.18)), Value(0.17), TX(1631), Value(1.0), Value(0.02)}; invoke(t29293, NM(126), SITE(19148), t29294, uint32_t(7)); }); });
{ double e_17037 = 0.0;
for (; (e_17037 < 6.0); (e_17037 = (e_17037 + 1.0))) {
(void)({ const Value t29296 = p_17008; ({ const Value t29297[] = {listed({listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.51)}), listed({Value(((a2_17021 + 0.08) + (e_17037 * 0.06))), Value(0.66)})}), TX(1626), Value(0.008)}; invoke(t29296, NM(183), SITE(19149), t29297, uint32_t(3)); }); });
} }
(void)({ const Value t29298 = p_17008; ({ const Value t29299[] = {Value((a2_17021 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED6_1503}; invoke(t29298, NM(126), SITE(19150), t29299, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t29300 = p_17008; ({ const Value t29301[] = {Value((a2_17021 + 0.02)), Value(0.1), Value((num(W8_17016) - 0.05)), Value(0.28), G16_17023}; invoke(t29300, NM(126), SITE(19151), t29301, uint32_t(5)); }); });
{ double q2_17038 = 0.0;
for (; (q2_17038 < Jmax(1.0, num(bank7_17018))); (q2_17038 = (q2_17038 + 1.0))) {
{
double X_17039 = ((a2_17021 + 0.05) + (({ double t29303 = q2_17038; (t29303 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)));
(void)({ const Value t29304 = p_17008; ({ const Value t29305[] = {glue({TX(1643), Value((X_17039 + 0.02)), TX(1653), Value((X_17039 + 0.03)), TX(1654), Value(((X_17039 + 0.05) + (less(bank7_17018, Value(2.0), 1) ? 0.03 : 0.0))), TX(1655)}), Value(0.0), (truthy(get(s2_17010, NM(1273), SITE(19152))) ? TX(1639) : G.RUST_1498), Value(0.035)}; invoke(t29304, NM(217), SITE(19153), t29305, uint32_t(4)); }); });
}
} }
(void)({ const Value t29306 = p_17008; ({ const Value t29307[] = {Value((a2_17021 + 0.02)), Value(0.38), Value((num(W8_17016) - 0.05)), Value(0.11), TX(1633)}; invoke(t29306, NM(126), SITE(19154), t29307, uint32_t(5)); }); });
(void)({ const Value t29308 = p_17008; ({ const Value t29309[] = {Value((a2_17021 + 0.03)), Value(0.49), Value((num(W8_17016) - 0.08)), Value(0.075), cover3_17020, Value(1.0), Value(0.025)}; invoke(t29308, NM(126), SITE(19155), t29309, uint32_t(7)); }); });
(void)({ const Value t29310 = p_17008; ({ const Value t29311[] = {listed({listed({Value((a2_17021 + 0.08)), Value(0.545)}), listed({Value((b_17022 - 0.12)), Value(0.545)})}), TX(1649), Value(0.01)}; invoke(t29310, NM(183), SITE(19156), t29311, uint32_t(3)); }); });
{ double q2_17040 = 0.0;
for (; less(Value(q2_17040), bank7_17018, 0); (q2_17040 = (q2_17040 + 1.0))) {
(void)({ const Value t29313 = p_17008; ({ const Value t29314[] = {Value(((a2_17021 + 0.06) + (({ double t29315 = q2_17040; (t29315 * (num(W8_17016) - 0.12)); }) / num(bank7_17018)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1502, Value(0.0)}; invoke(t29313, NM(126), SITE(19157), t29314, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t29316 = p_17008; ({ const Value t29317[] = {Value(a2_17021), Value(0.12), Value(0.035), Value(0.26), TX(1632)}; invoke(t29316, NM(126), SITE(19158), t29317, uint32_t(5)); }); });
(void)({ const Value t29318 = p_17008; ({ const Value t29319[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.065), TX(1636)}; invoke(t29318, NM(112), SITE(19159), t29319, uint32_t(4)); }); });
(void)({ const Value t29320 = p_17008; ({ const Value t29321[] = {Value((b_17022 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1502, Value(0.0)}; invoke(t29320, NM(112), SITE(19160), t29321, uint32_t(5)); }); });
if ((!equal(kind3_17013, TX(1623)) && !equal(kind3_17013, TX(1641)))) {
{
(void)({ const Value t29322 = p_17008; ({ const Value t29323[] = {Value(b_17022), Value(0.34), Value(0.035), TX(1636)}; invoke(t29322, NM(112), SITE(19161), t29323, uint32_t(4)); }); });
(void)({ const Value t29324 = p_17008; ({ const Value t29325[] = {listed({listed({Value((b_17022 + 0.05)), Value(0.16)}), listed({Value((b_17022 + 0.03)), Value(0.35)})}), TX(1637), Value(0.014)}; invoke(t29324, NM(183), SITE(19162), t29325, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1767(const Call& c) { (void)c;  return Value(f1767(c[0], c[1], c[2])); }
// kAt 52966
Value f1845(Value X_17566, Value parts4_17543) { 
return get(({ const Value t30423 = ({ const Value t30421 = parts4_17543; ({ const Value t30422[] = {Value(function(w1846, "", 1, {X_17566}, 2))}; invoke(t30421, NM(355), SITE(19792), t30422, uint32_t(1)); }); }); truthy(t30423) ? t30423 : element(parts4_17543, 0.0); }), NM(135), SITE(19793));
}
// e1 53090
Value f1862(Value X_17686, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ Value t30609 = ({ Value t30607 = add(({ const Value t30603[] = {({ const Value t30604 = world_17661; ({ const Value t30605[] = {X_17686}; invoke(t30604, NM(116), SITE(19907), t30605, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30603, uint32_t(1)); }), Value(0.3)); add(t30607, Value((0.6 * num(({ const Value t30606[] = {sd_17674, Value(1743.0), Value((num(X_17686) / 8.0))}; call(noise3_17670, undefined, t30606, uint32_t(3)); }))))); }); add(t30609, Value(((0.3 * num(({ const Value t30608[] = {sd_17674, Value(1744.0), Value((num(X_17686) / 2.1))}; call(noise3_17670, undefined, t30608, uint32_t(3)); }))) * num(calm2_17680)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1862(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// light2 53622
Value f1933(Value q2_18039) { Globals& G = *now_; 
double D9_18040 = (M_PI / 180.0); Value angle_18041 = (truthy(get(q2_18039, NM(15), SITE(20250))) ? Value(function(w1934, "", 1, {}, 2)) : get(global(NM(14), SITE(20248)), NM(1315), SITE(20249))); Value bend3_18042 = get(q2_18039, NM(438), SITE(20251));
if (truthy(({ Value t31077; t31077 = ({ const Value t31078 = bend3_18042; if (t31078.none()) goto L31076; get(t31078, NM(1316), SITE(20252)); }); L31076: t31077; }))) {
(void)(q2_18039 = ({ const Value t31082 = ({ const Value t31079 = bend3_18042; ({ const Value t31080[] = {({ Obj* t31081 = object(1); copyInto(t31081, q2_18039); Value{t31081}; })}; invoke(t31079, NM(1316), SITE(20253), t31080, uint32_t(1)); }); }); truthy(t31082) ? t31082 : q2_18039; }));
}
Value el2_18043 = ({ const Value t31083[] = {get(q2_18039, NM(324), SITE(20254)), Value((-18.0)), Value(65.0)}; call(G.clamp4_222, undefined, t31083, uint32_t(3)); }); Value half5_18044 = ({ const Value t31084 = get(q2_18039, NM(345), SITE(20255)); !t31084.none() ? t31084 : Value(1.0); }); Value t_18045 = ({ const Value t31085 = get(q2_18039, NM(122), SITE(20256)); !t31085.none() ? t31085 : Value(0.0); }); Value seed2_18046 = ({ const Value t31086 = get(q2_18039, NM(106), SITE(20257)); !t31086.none() ? t31086 : Value(1.0); }); Value az_18047 = ({ const Value t31087 = get(q2_18039, NM(327), SITE(20258)); !t31087.none() ? t31087 : Value(1.4); }); Value cloud2_18048 = ({ const Value t31088[] = {({ const Value t31089 = get(q2_18039, NM(186), SITE(20259)); !t31089.none() ? t31089 : Value(0.0); })}; call(G.clamp4_222, undefined, t31088, uint32_t(1)); }); Value rain2_18049 = ({ const Value t31090[] = {({ const Value t31091 = get(q2_18039, NM(103), SITE(20260)); !t31091.none() ? t31091 : Value(0.0); })}; call(G.clamp4_222, undefined, t31090, uint32_t(1)); }); Value sand3_18050 = ({ const Value t31092[] = {({ const Value t31093 = get(q2_18039, NM(189), SITE(20261)); !t31093.none() ? t31093 : Value(0.0); })}; call(G.clamp4_222, undefined, t31092, uint32_t(1)); }); Value wet7_18051 = ({ const Value t31094[] = {({ const Value t31095 = get(q2_18039, NM(488), SITE(20262)); !t31095.none() ? t31095 : Value(0.0); })}; call(G.clamp4_222, undefined, t31094, uint32_t(1)); }); Value white2_18052 = ({ const Value t31096[] = {({ const Value t31097 = get(q2_18039, NM(332), SITE(20263)); !t31097.none() ? t31097 : Value(0.0); })}; call(G.clamp4_222, undefined, t31096, uint32_t(1)); }); Value city4_18053 = ({ const Value t31098[] = {({ const Value t31099 = get(q2_18039, NM(389), SITE(20264)); !t31099.none() ? t31099 : Value(0.0); })}; call(G.clamp4_222, undefined, t31098, uint32_t(1)); }); Value arid_18054 = ({ const Value t31100[] = {({ const Value t31101 = get(q2_18039, NM(478), SITE(20265)); !t31101.none() ? t31101 : Value(0.0); })}; call(G.clamp4_222, undefined, t31100, uint32_t(1)); }); Value seen2_18055 = ({ const Value t31102 = get(q2_18039, NM(184), SITE(20266)); !t31102.none() ? t31102 : Value(30000.0); }); Value dim12_18056 = ({ const Value t31103[] = {({ const Value t31104 = get(q2_18039, NM(250), SITE(20267)); !t31104.none() ? t31104 : Value(0.0); })}; call(G.clamp4_222, undefined, t31103, uint32_t(1)); }); Value hail_18057 = ({ const Value t31105[] = {({ const Value t31106 = get(q2_18039, NM(1255), SITE(20268)); !t31106.none() ? t31106 : Value(0.0); })}; call(G.clamp4_222, undefined, t31105, uint32_t(1)); }); double snowy7_18058 = (num(rain2_18049) * num(({ const Value t31107[] = {({ const Value t31108 = get(q2_18039, NM(889), SITE(20269)); !t31108.none() ? t31108 : Value(0.0); })}; call(G.clamp4_222, undefined, t31107, uint32_t(1)); })));
double fog_18059 = ({ Value t31112 = ({ const Value t31109[] = {Value((1.0 - num(({ const Value t31110[] = {Value(std::log(Jmax(30.0, num(seen2_18055)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_225, undefined, t31110, uint32_t(3)); }))))}; call(G.clamp4_222, undefined, t31109, uint32_t(1)); }); (num(t31112) * (1.0 - (0.75 * num(({ const Value t31111[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31111, uint32_t(3)); }))))); }); double low9_18060 = ({ Value t31115 = ({ const Value t31113[] = {el2_18043, Value((-14.0)), Value((-8.0))}; call(G.ease_225, undefined, t31113, uint32_t(3)); }); (num(t31115) * (1.0 - num(({ const Value t31114[] = {el2_18043, Value(9.0), Value(22.0)}; call(G.ease_225, undefined, t31114, uint32_t(3)); })))); });
Value high4_18062 = ({ const Value t31116[] = {({ const Value t31122 = get(q2_18039, NM(428), SITE(20270)); !t31122.none() ? t31122 : Value(({ double t31121 = ({ Value t31119 = ({ const Value t31117[] = {f1935(1.0, seed2_18046, t_18045), Value((-0.45)), Value(0.85)}; call(G.ease_225, undefined, t31117, uint32_t(3)); }); (num(t31119) * num(({ const Value t31118[] = {cloud2_18048, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t31118, uint32_t(3)); }))); }); (t31121 * (1.0 - num(({ const Value t31120[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31120, uint32_t(3)); })))); })); })}; call(G.clamp4_222, undefined, t31116, uint32_t(1)); }); Value gap3_18063 = ({ const Value t31123[] = {({ const Value t31125 = get(q2_18039, NM(303), SITE(20271)); !t31125.none() ? t31125 : ({ const Value t31124[] = {f1935(2.0, seed2_18046, t_18045), Value((-0.35)), Value(0.75)}; call(G.ease_225, undefined, t31124, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31123, uint32_t(1)); }); double purple_18064 = (({ Value t31127 = ({ const Value t31126[] = {f1935(3.0, seed2_18046, t_18045), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t31126, uint32_t(3)); }); (num(t31127) * (1.0 - num(cloud2_18048))); }) * (1.0 - fog_18059));
Value h4_18065 = ({ const Value t31128[] = {Value(({ double t31133 = ({ double t31131 = (0.16 + (0.85 * num(({ const Value t31129 = get(q2_18039, NM(365), SITE(20272)); !t31129.none() ? t31129 : Value(0.2); })))); (t31131 + (({ double t31130 = (0.13 * num(half5_18044)); (t31130 + (0.2 * num(f1935(4.0, seed2_18046, t_18045)))); }) * low9_18060)); }); (t31133 - ({ double t31132 = (0.22 * num(wet7_18051)); (t31132 * (1.0 - num(rain2_18049))); })); }))}; call(G.clamp4_222, undefined, t31128, uint32_t(1)); }); Value d_18066 = ({ const Value t31134[] = {Value(({ double t31135 = (num(sand3_18050) * 1.6); (t31135 + ((num(arid_18054) * (0.16 + (0.16 * num(half5_18044)))) * low9_18060)); }))}; call(G.clamp4_222, undefined, t31134, uint32_t(1)); }); Value wa_18067 = listed({Value(({ double t31136 = (1.0 - num(h4_18065)); (t31136 * (1.0 - num(d_18066))); })), Value((num(h4_18065) * (1.0 - num(d_18066)))), d_18066});
{
Value at14_18157 = ({ const Value t31137[] = {G.SE_1620, el2_18043, G.W4_1643}; call(G.near4_1642, undefined, t31137, uint32_t(3)); }); Value w_18158 = listed({element(G.W4_1643, 0.0), element(G.W4_1643, 1.0), element(G.W4_1643, 2.0), element(G.W4_1643, 3.0)});
(void)({ const Value t31138 = G.SL_1661; ({ const Value t31139[] = {Value(0.0)}; invoke(t31138, NM(161), SITE(20273), t31139, uint32_t(1)); }); });
{ double a2_18159 = 0.0;
for (; (a2_18159 < 3.0); (a2_18159 = (a2_18159 + 1.0))) {
if (less(element(wa_18067, a2_18159), Value(0.001), 1)) {
{ double k_18160 = 0.0;
for (; (k_18160 < 4.0); (k_18160 = (k_18160 + 1.0))) {
{
double g_18161 = ({ Value t31142 = element(w_18158, k_18160); (num(t31142) * num(element(wa_18067, a2_18159))); }); double o_18162 = ({ double t31145 = ({ double t31144 = (num(add(Value(({ double t31143 = a2_18159; (t31143 * num(G.NS_1632)); })), at14_18157)) - 1.0); (t31144 + k_18160); }); (t31145 * G.ROW2_1635); });
if (truthy(g_18161)) {
{ double i_18163 = 0.0;
for (; ({ double t31147 = i_18163; (t31147 < G.ROW2_1635); }); (i_18163 = (i_18163 + 1.0))) {
(void)({ const Value t31148 = G.SL_1661; const Value t31149 = Value(i_18163); const Value t31150 = element(t31148, t31149); const Value t31151 = add(t31150, Value((g_18161 * num(({ Value t31152 = G.SKY_1624; element(t31152, (o_18162 + i_18163)); }))))); put(t31148, t31149, t31151); t31151; });
} }
}
}
} }
}
} }
}
Value sunG_18069 = f1936(G.SUN_1625, 4.0, 0.0, el2_18043, wa_18067); Value sun2_18070 = f1936(G.SUN_1625, 4.0, 1.0, el2_18043, wa_18067); Value sun9_18071 = f1936(G.SUN_1625, 4.0, 3.0, el2_18043, wa_18067); Value skyG_18072 = f1936(G.LUX_1626, 1.0, 0.0, el2_18043, wa_18067);
double through_18073 = ({ double t31154 = (({ double t31153 = ((1.0 - (0.75 * Jpow(num(cloud2_18048), 3.4))) * (1.0 - (0.45 * num(rain2_18049)))); (t31153 * (1.0 - (0.6 * num(sand3_18050)))); }) * (1.0 - (0.3 * fog_18059))); (t31154 * (1.0 - (0.5 * num(dim12_18056)))); }); Value moon3_18074 = ({ const Value t31155[] = {({ const Value t31156 = get(q2_18039, NM(325), SITE(20274)); !t31156.none() ? t31156 : Value(0.0); })}; call(G.clamp4_222, undefined, t31155, uint32_t(1)); }); double sunLux_18075 = ({ double t31159 = ({ double t31157 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31157 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }); (t31159 * (1.0 - num(({ const Value t31158[] = {cloud2_18048, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t31158, uint32_t(3)); })))); }); double skyLux_18076 = Jpow(10.0, num(element(skyG_18072, 0.0))); double lux_18077 = ({ double t31163 = (({ double t31162 = ((({ double t31160 = Jpow(10.0, num(element(sunG_18069, 0.0))); (t31160 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))); }) + skyLux_18076) * through_18073); (t31162 + ({ double t31161 = (0.25 * num(moon3_18074)); (t31161 * (1.0 - (0.8 * num(cloud2_18048)))); })); }) + 0.002); (t31163 + (0.03 * num(city4_18053))); }); Value eel_18078 = ({ const Value t31164[] = {Value(std::log10(lux_18077))}; call(G.sunFor_1649, undefined, t31164, uint32_t(1)); });
Value L3_18079 = made(SHAPE(340), {el2_18043, Value(lux_18077), eel_18078, Value(fog_18059), high4_18062, gap3_18063, Value((1.0 - num(({ const Value t31165[] = {el2_18043, Value((-8.5)), Value((-1.0))}; call(G.ease_225, undefined, t31165, uint32_t(3)); })))), Value((1.0 - num(({ const Value t31166[] = {eel_18078, Value((-4.4)), Value(4.2)}; call(G.ease_225, undefined, t31166, uint32_t(3)); })))), ({ const Value t31167[] = {el2_18043, Value((-7.5)), Value(9.0)}; call(G.ease_225, undefined, t31167, uint32_t(3)); }), Value(0.0), Value(0.0), half5_18044, cloud2_18048});
(void)({ const double t31170 = ({ double t31169 = (num(moon3_18074) * (1.0 - num(({ const Value t31168[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31168, uint32_t(3)); })))); (t31169 * (1.0 - (0.8 * num(cloud2_18048)))); }); set(L3_18079, NM(325), Value(t31170), SITE(20275)); t31170; });
(void)({ const double t31171 = (1.0 / (1.0 + (lux_18077 / 16.0))); set(L3_18079, NM(247), Value(t31171), SITE(20276)); t31171; });
(void)({ const double t31176 = ({ double t31175 = (({ Value t31174 = ({ const Value t31172[] = {el2_18043, Value((-0.6)), Value(9.0)}; call(G.ease_225, undefined, t31172, uint32_t(3)); }); (num(t31174) * (1.0 - (0.85 * num(({ const Value t31173[] = {cloud2_18048, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t31173, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_18059))); (t31175 * (1.0 - (0.8 * num(sand3_18050)))); }); set(L3_18079, NM(262), Value(t31176), SITE(20277)); t31176; });
(void)({ const double t31177 = (num(white2_18052) * num(get(L3_18079, NM(263), SITE(20278)))); set(L3_18079, NM(243), Value(t31177), SITE(20279)); t31177; });
double eve6_18080 = ({ double t31182 = ({ Value t31180 = ({ const Value t31178[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31178, uint32_t(3)); }); (num(t31180) * (1.0 - num(({ const Value t31179[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31179, uint32_t(3)); })))); }); (t31182 * (1.0 - num(({ const Value t31181[] = {rain2_18049, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31181, uint32_t(3)); })))); }); Value deck4_18081 = ({ const Value t31183[] = {({ const Value t31184[] = {cloud2_18048, Value(0.45), Value(0.97)}; call(G.ease_225, undefined, t31184, uint32_t(3)); }), Value((0.88 * num(({ const Value t31185[] = {cloud2_18048, Value(0.66), Value(1.0)}; call(G.ease_225, undefined, t31185, uint32_t(3)); })))), Value(eve6_18080)}; call(G.mix3_223, undefined, t31183, uint32_t(3)); }); double gapE_18082 = Jmax(num(gap3_18063), ((0.55 * eve6_18080) * (1.0 - num(({ const Value t31186[] = {cloud2_18048, Value(0.88), Value(1.0)}; call(G.ease_225, undefined, t31186, uint32_t(3)); }))))); double slot_18083 = ({ double t31192 = ({ double t31190 = ({ double t31188 = (num(deck4_18081) * gapE_18082); (t31188 * (1.0 - (num(({ const Value t31187[] = {cloud2_18048, Value(0.93), Value(1.0)}; call(G.ease_225, undefined, t31187, uint32_t(3)); })) * 0.7))); }); (t31190 * num(({ const Value t31189[] = {el2_18043, Value((-7.0)), Value((-1.5))}; call(G.ease_225, undefined, t31189, uint32_t(3)); }))); }); (t31192 * (1.0 - num(({ const Value t31191[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31191, uint32_t(3)); })))); }); double glowOn_18084 = ({ Value t31195 = ({ const Value t31193[] = {el2_18043, Value((-4.5)), Value((-1.0))}; call(G.ease_225, undefined, t31193, uint32_t(3)); }); (num(t31195) * (1.0 - num(({ const Value t31194[] = {el2_18043, Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t31194, uint32_t(3)); })))); }); double nightly2_18085 = (1.0 - num(({ const Value t31196[] = {el2_18043, Value((-10.0)), Value((-4.0))}; call(G.ease_225, undefined, t31196, uint32_t(3)); })));
double lowW_18086 = ({ Value t31199 = ({ const Value t31197[] = {el2_18043, Value((-10.5)), Value((-7.5))}; call(G.ease_225, undefined, t31197, uint32_t(3)); }); (num(t31199) * (1.0 - num(({ const Value t31198[] = {el2_18043, Value(6.0), Value(13.0)}; call(G.ease_225, undefined, t31198, uint32_t(3)); })))); }); Value LT_18087 = ((lowW_18086 > 0.0) ? ({ const Value t31200[] = {G.LOWE_1653, G.LOWC_1654, el2_18043}; call(G.curve_1644, undefined, t31200, uint32_t(3)); }) : null); Value mood_18088 = f1935(5.0, seed2_18046, t_18045); double hot3_18089 = ({ double t31202 = (0.94 + (0.2 * num(f1935(6.0, seed2_18046, t_18045)))); (t31202 - (0.07 * num(({ const Value t31201[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31201, uint32_t(3)); })))); }); double rot_18090 = ((({ double t31207 = ({ double t31204 = (9.0 * num(mood_18088)); (t31204 - (13.0 * num(({ const Value t31203[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31203, uint32_t(3)); })))); }); (t31207 - (5.0 * num(({ const Value t31205[] = {({ const Value t31206 = get(q2_18039, NM(365), SITE(20280)); !t31206.none() ? t31206 : Value(0.2); })}; call(G.clamp4_222, undefined, t31205, uint32_t(1)); })))); }) + 2.0) * D9_18040); double cr_18091 = std::cos(rot_18090); double sr_18092 = std::sin(rot_18090); double pure_18093 = ({ double t31223 = ({ double t31221 = ({ double t31219 = ({ double t31216 = ({ double t31214 = ({ Value t31212 = ({ const Value t31208[] = {({ const Value t31210 = get(q2_18039, NM(1320), SITE(20281)); !t31210.none() ? t31210 : ({ const Value t31209[] = {f1935(7.0, seed2_18046, t_18045), Value((-0.3)), Value(0.35)}; call(G.ease_225, undefined, t31209, uint32_t(3)); }); })}; call(G.clamp4_222, undefined, t31208, uint32_t(1)); }); (num(t31212) * num(({ const Value t31211[] = {el2_18043, Value((-11.0)), Value((-8.5))}; call(G.ease_225, undefined, t31211, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31213[] = {el2_18043, Value((-0.8)), Value(1.4)}; call(G.ease_225, undefined, t31213, uint32_t(3)); })))); }); (t31216 * (1.0 - num(({ const Value t31215[] = {cloud2_18048, Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31215, uint32_t(3)); })))); }); (t31219 * (1.0 - num(({ const Value t31217[] = {({ const Value t31218 = get(q2_18039, NM(365), SITE(20282)); !t31218.none() ? t31218 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t31217, uint32_t(3)); })))); }); (t31221 * (1.0 - num(({ const Value t31220[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31220, uint32_t(3)); })))); }); (t31223 * (1.0 - num(({ const Value t31222[] = {rain2_18049, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t31222, uint32_t(3)); })))); }); Value PT4_18094 = (truthy(({ const bool t31226 = (pure_18093 > 0.01); !t31226 ? Value(t31226) : LT_18087; })) ? ({ const Value t31224[] = {G.PUREE_1657, G.PUREC_1658, ({ const Value t31225[] = {el2_18043, Value((-9.5)), Value(1.5)}; call(G.clamp4_222, undefined, t31225, uint32_t(3)); })}; call(G.curve_1644, undefined, t31224, uint32_t(3)); }) : null);
double cityL_18095 = ({ double t31228 = ({ double t31227 = (num(city4_18053) * nightly2_18085); (t31227 * (0.05 + (0.085 * num(cloud2_18048)))); }); (t31228 * (1.0 - (0.4 * num(get(L3_18079, NM(325), SITE(20283)))))); }); double fogL_18096 = (0.5 * num(({ Value t31231 = ({ Value t31230 = G.SL_1661; element(t31230, ((({ double t31229 = (num(G.NV_1633) - 2.0); (t31229 * num(G.NA_1634)); }) * 3.0) + (5.0 * 3.0))); }); add(t31231, element(G.SL_1661, (5.0 * 3.0))); }))); Value sandL_18097 = ({ const Value t31232[] = {Value(fogL_18096), element(G.SL_1661, (5.0 * 3.0)), get(L3_18079, NM(263), SITE(20284))}; call(G.mix3_223, undefined, t31232, uint32_t(3)); });
double fresh4_18098 = ({ double t31243 = ({ double t31242 = ({ double t31240 = ({ double t31238 = ({ Value t31236 = ({ const Value t31233[] = {el2_18043, Value(5.0), Value(20.0)}; call(G.ease_225, undefined, t31233, uint32_t(3)); }); (num(t31236) * (1.0 - (0.8 * num(({ const Value t31234[] = {Value(((num(({ const Value t31235 = get(q2_18039, NM(365), SITE(20285)); !t31235.none() ? t31235 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_222, undefined, t31234, uint32_t(1)); }))))); }); (t31238 * (1.0 - num(({ const Value t31237[] = {Value(fog_18059), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31237, uint32_t(3)); })))); }); (t31240 * (1.0 - num(({ const Value t31239[] = {sand3_18050, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31239, uint32_t(3)); })))); }); (t31242 * (1.0 - num(({ const Value t31241[] = {rain2_18049, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t31241, uint32_t(3)); })))); }); (t31243 * (truthy(bend3_18042) ? 0.0 : 1.0)); });
{ double v_18173 = 0.0;
for (; ({ double t31245 = v_18173; less(Value(t31245), G.NV_1633, 0); }); (v_18173 = (v_18173 + 1.0))) {
{ double a2_18174 = 0.0;
for (; ({ double t31247 = a2_18174; less(Value(t31247), G.NA_1634, 0); }); (a2_18174 = (a2_18174 + 1.0))) {
{
double i_18175 = (({ double t31249 = ({ double t31248 = v_18173; (t31248 * num(G.NA_1634)); }); (t31249 + a2_18174); }) * 3.0); Value ve_18176 = ({ Value t31250 = G.VE_1621; element(t31250, v_18173); }); Value va_18177 = ({ Value t31251 = G.VA_1622; element(t31251, a2_18174); }); double near13_18178 = std::exp((-Jpow((num(va_18177) / 62.0), 2.0)));
Value l_18179 = element(G.SL_1661, i_18175); Value A3_18180 = element(G.SL_1661, (i_18175 + 1.0)); Value B12_18181 = element(G.SL_1661, (i_18175 + 2.0));
if ((purple_18064 > 0.01)) {
{
double p_18182 = ({ double t31256 = ({ double t31255 = ({ double t31254 = (purple_18064 * num(({ const Value t31252[] = {el2_18043, Value((-7.0)), Value((-4.6))}; call(G.ease_225, undefined, t31252, uint32_t(3)); }))); (t31254 * (1.0 - num(({ const Value t31253[] = {el2_18043, Value((-4.2)), Value((-2.0))}; call(G.ease_225, undefined, t31253, uint32_t(3)); })))); }); (t31255 * std::exp((-Jpow((num(va_18177) / 55.0), 2.0)))); }); (t31256 * std::exp((-Jpow(((num(ve_18176) - 15.0) / 11.0), 2.0)))); });
(void)(A3_18180 = add(A3_18180, Value((0.034 * p_18182))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18182))));
(void)(l_18179 = add(l_18179, Value((0.02 * p_18182))));
}
}
{
double p_18183 = (1.0 - (({ double t31259 = (0.4 * (1.0 - num(({ const Value t31257[] = {el2_18043, Value((-7.0)), Value((-1.0))}; call(G.ease_225, undefined, t31257, uint32_t(3)); })))); (t31259 + (0.22 * (1.0 - num(({ const Value t31258[] = {el2_18043, Value((-12.0)), Value((-7.0))}; call(G.ease_225, undefined, t31258, uint32_t(3)); }))))); }) * near13_18178));
(void)(A3_18180 = Value((num(A3_18180) * p_18183)));
(void)(B12_18181 = Value((num(B12_18181) * p_18183)));
}
if ((fresh4_18098 > 0.01)) {
{
double p_18184 = ({ double t31264 = ({ double t31262 = (fresh4_18098 * (1.0 + ({ double t31260 = (0.55 * num(cloud2_18048)); (t31260 * (1.0 - num(deck4_18081))); }))); (t31262 * (0.55 + (0.45 * num(({ const Value t31261[] = {ve_18176, Value(0.0), Value(9.0)}; call(G.ease_225, undefined, t31261, uint32_t(3)); }))))); }); (t31264 * (1.0 - ((0.45 * near13_18178) * num(({ const Value t31263[] = {Value((20.0 - num(ve_18176))), Value(0.0), Value(16.0)}; call(G.ease_225, undefined, t31263, uint32_t(3)); }))))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.034 * p_18184))));
(void)(A3_18180 = Value((num(A3_18180) - (0.004 * p_18184))));
(void)(l_18179 = add(l_18179, Value((0.014 * p_18184))));
}
}
{
double p_18185 = ({ double t31265 = ((num(half5_18044) * low9_18060) * (0.35 + (0.65 * near13_18178))); (t31265 * std::exp(((-num(ve_18176)) / 16.0))); });
(void)(B12_18181 = add(B12_18181, Value((0.013 * p_18185))));
(void)(A3_18180 = add(A3_18180, Value((0.005 * p_18185))));
}
{
double p_18186 = ({ double t31269 = (({ Value t31268 = ({ const Value t31266[] = {el2_18043, Value((-10.5)), Value((-6.5))}; call(G.ease_225, undefined, t31266, uint32_t(3)); }); (num(t31268) * (1.0 - num(({ const Value t31267[] = {el2_18043, Value((-4.5)), Value((-1.5))}; call(G.ease_225, undefined, t31267, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_18178))); (t31269 * (1.0 - (0.7 * num(cloud2_18048)))); });
(void)(B12_18181 = Value((num(B12_18181) - (0.015 * p_18186))));
(void)(A3_18180 = Value(({ Value t31270 = A3_18180; (num(t31270) - ((0.008 * p_18186) * (0.4 + (0.6 * num(get(L3_18079, NM(326), SITE(20286))))))); })));
(void)(l_18179 = add(l_18179, Value((0.016 * p_18186))));
(void)(B12_18181 = Value(({ Value t31275 = B12_18181; (num(t31275) - ({ double t31274 = ({ double t31273 = (0.007 * num(({ const Value t31271[] = {el2_18043, Value((-15.0)), Value((-11.0))}; call(G.ease_225, undefined, t31271, uint32_t(3)); }))); (t31273 * (1.0 - num(({ const Value t31272[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31272, uint32_t(3)); })))); }); (t31274 * (1.0 - num(deck4_18081))); })); })));
}
if (truthy(LT_18087)) {
{
Value n3_18187 = ({ Value t31276 = G.NEAR3_1655; element(t31276, a2_18174); }); double i0_18188 = (v_18173 * 3.0); double j0_18189 = (num(({ Value t31277 = G.NV_1633; add(t31277, Value(v_18173)); })) * 3.0); double a0_18191 = (num(f1937(1.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); double b02_18192 = (num(f1937(2.0, LT_18087, j0_18189, i0_18188, n3_18187)) * hot3_18089); Value wm_18193 = ({ const Value t31278[] = {Value((0.5 + (9.0 * b02_18192)))}; call(G.clamp4_222, undefined, t31278, uint32_t(1)); }); double a1_18194 = ((a0_18191 * cr_18091) - (b02_18192 * sr_18092)); double b1_18195 = ((a0_18191 * sr_18092) + (b02_18192 * cr_18091));
(void)(l_18179 = ({ const Value t31279[] = {l_18179, f1937(0.0, LT_18087, j0_18189, i0_18188, n3_18187), Value(lowW_18086)}; call(G.mix3_223, undefined, t31279, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31280[] = {A3_18180, ({ const Value t31281[] = {Value(a0_18191), Value(a1_18194), wm_18193}; call(G.mix3_223, undefined, t31281, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31280, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31282[] = {B12_18181, ({ const Value t31283[] = {Value(b02_18192), Value(b1_18195), wm_18193}; call(G.mix3_223, undefined, t31283, uint32_t(3)); }), Value(lowW_18086)}; call(G.mix3_223, undefined, t31282, uint32_t(3)); }));
if (truthy(PT4_18094)) {
{
double p_18197 = (pure_18093 * num(n3_18187));
(void)(l_18179 = ({ const Value t31284[] = {l_18179, element(PT4_18094, i0_18188), Value(p_18197)}; call(G.mix3_223, undefined, t31284, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31285[] = {A3_18180, element(PT4_18094, (i0_18188 + 1.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31285, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31286[] = {B12_18181, element(PT4_18094, (i0_18188 + 2.0)), Value(p_18197)}; call(G.mix3_223, undefined, t31286, uint32_t(3)); }));
}
}
}
}
if (less(high4_18062, Value(0.01), 1)) {
{
double p_18198 = (num(high4_18062) * 0.35);
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.3 * p_18198)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.5 * p_18198)))));
(void)(l_18179 = ({ Value t31287 = l_18179; add(t31287, Value(((0.03 * p_18198) * num(get(L3_18079, NM(263), SITE(20287)))))); }));
}
}
if (less(cloud2_18048, Value(0.02), 1)) {
{
double open11_18199 = ({ double t31289 = (slot_18083 * std::exp((-Jpow(((num(va_18177) - 0.0) / 75.0), 2.0)))); (t31289 * (1.0 - num(({ const Value t31288[] = {ve_18176, Value(1.2), Value(7.5)}; call(G.ease_225, undefined, t31288, uint32_t(3)); })))); }); double g_18200 = (1.0 - (({ double t31291 = (0.82 * num(deck4_18081)); (t31291 + ({ double t31290 = (0.28 * num(cloud2_18048)); (t31290 * (1.0 - num(deck4_18081))); })); }) * (1.0 - open11_18199))); Value lt_18201 = ({ Value t31294 = G.SL_1661; element(t31294, (({ double t31293 = ({ double t31292 = (num(G.NV_1633) - 2.0); (t31292 * num(G.NA_1634)); }); (t31293 + a2_18174); }) * 3.0)); }); Value lh_18202 = ({ Value t31295 = G.SL_1661; element(t31295, (a2_18174 * 3.0)); }); Value flat10_18203 = add(lt_18201, Value(({ double t31299 = (num(lh_18202) - num(lt_18201)); (t31299 * ({ double t31298 = (0.3 * num(cloud2_18048)); (t31298 + ({ double t31297 = ({ double t31296 = (num(l_18179) - num(lt_18201)); (t31296 / Jmax(0.02, (num(lh_18202) - num(lt_18201)))); }); (t31297 * (1.0 - (0.45 * num(cloud2_18048)))); })); })); })));
(void)(A3_18180 = Value((num(A3_18180) * g_18200)));
(void)(B12_18181 = Value(({ double t31301 = (num(B12_18181) * g_18200); (t31301 - ({ double t31300 = ((0.012 * num(deck4_18081)) * (1.0 - open11_18199)); (t31300 * num(get(L3_18079, NM(263), SITE(20288)))); })); })));
(void)(l_18179 = ({ const Value t31302[] = {l_18179, Value((num(flat10_18203) * (1.0 - (0.045 * num(deck4_18081))))), Value((1.0 - open11_18199))}; call(G.mix3_223, undefined, t31302, uint32_t(3)); }));
double under12_18204 = ({ double t31304 = (((((1.25 * num(deck4_18081)) * (1.0 - open11_18199)) * gapE_18082) * glowOn_18084) * (0.25 + (0.75 * near13_18178))); (t31304 * num(({ const Value t31303[] = {ve_18176, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t31303, uint32_t(3)); }))); });
(void)(A3_18180 = add(A3_18180, Value((0.026 * under12_18204))));
(void)(B12_18181 = add(B12_18181, Value((0.022 * under12_18204))));
(void)(l_18179 = ({ Value t31309 = l_18179; add(t31309, Value(((0.02 * under12_18204) - ({ double t31308 = ({ double t31306 = ((0.028 * num(deck4_18081)) * (1.0 - open11_18199)); (t31306 * num(({ const Value t31305[] = {el2_18043, Value((-5.0)), Value(2.0)}; call(G.ease_225, undefined, t31305, uint32_t(3)); }))); }); (t31308 * (1.0 - num(({ const Value t31307[] = {el2_18043, Value(6.0), Value(16.0)}; call(G.ease_225, undefined, t31307, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_18049, Value(0.02), 1)) {
(void)(l_18179 = Value(({ Value t31313 = l_18179; (num(t31313) - ({ double t31312 = ({ double t31311 = (0.05 * (num(rain2_18049) - snowy7_18058)); (t31311 * num(({ const Value t31310[] = {ve_18176, Value(3.0), Value(20.0)}; call(G.ease_225, undefined, t31310, uint32_t(3)); }))); }); (t31312 * num(get(L3_18079, NM(263), SITE(20289)))); })); })));
}
if (less(white2_18052, Value(0.02), 1)) {
{
double p_18205 = ({ double t31315 = ({ double t31314 = (num(white2_18052) * num(deck4_18081)); (t31314 * num(get(L3_18079, NM(263), SITE(20290)))); }); (t31315 * (1.0 - (0.5 * num(rain2_18049)))); });
(void)(l_18179 = ({ Value t31316 = l_18179; add(t31316, Value((((0.86 - num(l_18179)) * 0.52) * p_18205))); }));
(void)(A3_18180 = add(A3_18180, Value((0.004 * p_18205))));
(void)(B12_18181 = Value((num(B12_18181) - (0.006 * p_18205))));
}
}
if ((snowy7_18058 > 0.005)) {
{
(void)(l_18179 = ({ Value t31319 = l_18179; add(t31319, Value(({ double t31318 = ((0.035 * snowy7_18058) * num(get(L3_18079, NM(263), SITE(20291)))); (t31318 * num(({ const Value t31317[] = {ve_18176, Value(2.0), Value(20.0)}; call(G.ease_225, undefined, t31317, uint32_t(3)); }))); }))); }));
(void)(A3_18180 = Value((num(A3_18180) * (1.0 - (0.5 * snowy7_18058)))));
(void)(B12_18181 = Value((num(B12_18181) * (1.0 - (0.4 * snowy7_18058)))));
}
}
if ((cityL_18095 > 0.002)) {
{
double c2_18206 = (cityL_18095 * std::exp(({ double t31320 = (-num(ve_18176)); (t31320 / (5.0 + (13.0 * num(cloud2_18048)))); })));
(void)(l_18179 = add(l_18179, Value(c2_18206)));
(void)(A3_18180 = add(A3_18180, Value((0.13 * c2_18206))));
(void)(B12_18181 = add(B12_18181, Value((0.36 * c2_18206))));
}
}
if ((fog_18059 > 0.01)) {
{
Value pale2_18207 = ({ const Value t31321[] = {el2_18043, Value((-6.0)), Value(1.0)}; call(G.ease_225, undefined, t31321, uint32_t(3)); }); double sunny_18208 = ({ double t31322 = (std::exp((-Jpow((num(va_18177) / 60.0), 2.0))) * num(pale2_18207)); (t31322 * (1.0 - (0.8 * num(deck4_18081)))); }); double F6_18209 = ({ Value t31327 = ({ const Value t31323[] = {Value(fog_18059), Value(0.0), Value(0.55)}; call(G.ease_225, undefined, t31323, uint32_t(3)); }); (num(t31327) * (1.0 - ({ double t31326 = (0.32 * num(({ const Value t31324[] = {ve_18176, Value(3.0), Value(30.0)}; call(G.ease_225, undefined, t31324, uint32_t(3)); }))); (t31326 * (1.0 - num(({ const Value t31325[] = {Value(fog_18059), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t31325, uint32_t(3)); })))); }))); });
(void)(l_18179 = ({ const Value t31328[] = {l_18179, Value(({ double t31331 = ((fogL_18096 + (0.055 * sunny_18208)) + (0.02 * num(get(L3_18079, NM(263), SITE(20292))))); (t31331 + ({ double t31330 = (0.03 * num(({ const Value t31329[] = {ve_18176, Value(5.0), Value(40.0)}; call(G.ease_225, undefined, t31329, uint32_t(3)); }))); (t31330 * num(get(L3_18079, NM(263), SITE(20293)))); })); })), Value(F6_18209)}; call(G.mix3_223, undefined, t31328, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31332[] = {A3_18180, Value(((num(element(G.SL_1661, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31332, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31333[] = {B12_18181, Value((((-0.012) * (1.0 - sunny_18208)) + ((0.017 * sunny_18208) * low9_18060))), Value(F6_18209)}; call(G.mix3_223, undefined, t31333, uint32_t(3)); }));
}
}
if (less(sand3_18050, Value(0.02), 1)) {
{
Value F6_18210 = ({ const Value t31334[] = {sand3_18050, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31334, uint32_t(3)); });
(void)(l_18179 = ({ const Value t31335[] = {l_18179, Value(({ double t31339 = (num(sandL_18097) * num(({ const Value t31336[] = {Value(0.86), Value(0.93), get(L3_18079, NM(263), SITE(20294))}; call(G.mix3_223, undefined, t31336, uint32_t(3)); }))); (t31339 - ({ double t31338 = (0.05 * num(({ const Value t31337[] = {ve_18176, Value(2.0), Value(30.0)}; call(G.ease_225, undefined, t31337, uint32_t(3)); }))); (t31338 * num(get(L3_18079, NM(263), SITE(20295)))); })); })), F6_18210}; call(G.mix3_223, undefined, t31335, uint32_t(3)); }));
Value dl_18211 = ({ const Value t31340[] = {el2_18043, Value((-5.0)), Value(7.0)}; call(G.ease_225, undefined, t31340, uint32_t(3)); }); double sn_18212 = (std::exp((-Jpow((num(va_18177) / 50.0), 2.0))) * num(dl_18211));
(void)(l_18179 = ({ Value t31341 = l_18179; add(t31341, Value(((0.055 * sn_18212) * num(F6_18210)))); }));
(void)(A3_18180 = ({ const Value t31342[] = {A3_18180, Value(((0.006 + (0.013 * num(dl_18211))) + (0.004 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31342, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31343[] = {B12_18181, Value(((0.018 + (0.034 * num(dl_18211))) + (0.012 * sn_18212))), F6_18210}; call(G.mix3_223, undefined, t31343, uint32_t(3)); }));
}
}
if (less(dim12_18056, Value(0.005), 1)) {
{
(void)(l_18179 = Value(({ Value t31346 = l_18179; (num(t31346) * (1.0 - ({ double t31345 = (num(dim12_18056) * (0.13 + (0.13 * num(({ const Value t31344[] = {ve_18176, Value(1.5), Value(24.0)}; call(G.ease_225, undefined, t31344, uint32_t(3)); }))))); (t31345 * (0.25 + (0.75 * num(get(L3_18079, NM(263), SITE(20296)))))); }))); })));
(void)(A3_18180 = Value(({ Value t31348 = A3_18180; (num(t31348) - ({ double t31347 = (0.006 * num(dim12_18056)); (t31347 * num(get(L3_18079, NM(263), SITE(20297)))); })); })));
}
}
if (less(hail_18057, Value(0.005), 1)) {
{
(void)(A3_18180 = Value(({ Value t31350 = A3_18180; (num(t31350) - ({ double t31349 = (0.016 * num(hail_18057)); (t31349 * num(get(L3_18079, NM(263), SITE(20298)))); })); })));
(void)(B12_18181 = ({ Value t31352 = B12_18181; add(t31352, Value(({ double t31351 = (0.008 * num(hail_18057)); (t31351 * num(get(L3_18079, NM(263), SITE(20299)))); }))); }));
}
}
if (less(white2_18052, Value(0.02), 1)) {
{
double s2_18213 = ({ double t31355 = ({ double t31354 = (num(white2_18052) * low9_18060); (t31354 * (1.0 - num(({ const Value t31353[] = {ve_18176, Value(2.0), Value(16.0)}; call(G.ease_225, undefined, t31353, uint32_t(3)); })))); }); (t31355 * (1.0 - num(deck4_18081))); });
(void)(A3_18180 = add(A3_18180, Value((0.006 * s2_18213))));
(void)(l_18179 = ({ Value t31357 = l_18179; add(t31357, Value((({ double t31356 = (0.012 * num(white2_18052)); (t31356 * (1.0 - num(get(L3_18079, NM(263), SITE(20300))))); }) * num(cloud2_18048)))); }));
}
}
if (less(get(L3_18079, NM(325), SITE(20301)), Value(0.01), 1)) {
{
double m3_18214 = (0.5 * num(get(L3_18079, NM(325), SITE(20302))));
(void)(l_18179 = ({ const Value t31358[] = {l_18179, Value(({ Value t31360 = l_18179; Jmax(num(t31360), (0.215 + (0.09 * (1.0 - num(({ const Value t31359[] = {ve_18176, Value(0.3), Value(21.0)}; call(G.ease_225, undefined, t31359, uint32_t(3)); })))))); })), Value(m3_18214)}; call(G.mix3_223, undefined, t31358, uint32_t(3)); }));
(void)(A3_18180 = ({ const Value t31361[] = {A3_18180, Value((-0.006)), Value(m3_18214)}; call(G.mix3_223, undefined, t31361, uint32_t(3)); }));
(void)(B12_18181 = ({ const Value t31362[] = {B12_18181, Value((-0.027)), Value(m3_18214)}; call(G.mix3_223, undefined, t31362, uint32_t(3)); }));
}
}
(void)({ Value t31364 = G.SL_1661; ({ const Value t31363 = l_18179; put(t31364, Value(i_18175), t31363); t31363; }); });
(void)({ Value t31366 = G.SL_1661; ({ const Value t31365 = A3_18180; put(t31366, Value((i_18175 + 1.0)), t31365); t31365; }); });
(void)({ Value t31368 = G.SL_1661; ({ const Value t31367 = B12_18181; put(t31368, Value((i_18175 + 2.0)), t31367); t31367; }); });
}
} }
} }
Value round__18099 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_18215 = 0.0;
{ double v_18216 = 0.0;
for (; ({ double t31370 = v_18216; less(Value(t31370), G.NV_1633, 0); }); (v_18216 = (v_18216 + 1.0))) {
{
double u_18217 = Jmin(30.0, ({ Value t31374 = ({ Value t31372 = G.VE_1621; element(t31372, ({ double t31371 = (num(G.NV_1633) - 1.0); Jmin(t31371, (v_18216 + 1.0)); })); }); (num(t31374) - num(({ Value t31373 = G.VE_1621; element(t31373, Jmax(0.0, (v_18216 - 1.0))); }))); }));
{ double a2_18218 = 0.0;
for (; ({ double t31376 = a2_18218; less(Value(t31376), G.NA_1634, 0); }); (a2_18218 = (a2_18218 + 1.0))) {
{
double w_18219 = (u_18217 * ({ Value t31380 = ({ Value t31378 = G.VA_1622; element(t31378, ({ double t31377 = (num(G.NA_1634) - 1.0); Jmin(t31377, (a2_18218 + 1.0)); })); }); (num(t31380) - num(({ Value t31379 = G.VA_1622; element(t31379, Jmax(0.0, (a2_18218 - 1.0))); }))); })); double i_18220 = (({ double t31382 = ({ double t31381 = v_18216; (t31381 * num(G.NA_1634)); }); (t31382 + a2_18218); }) * 3.0);
(void)(n3_18215 = (n3_18215 + w_18219));
{ double e_18221 = 0.0;
for (; (e_18221 < 3.0); (e_18221 = (e_18221 + 1.0))) {
(void)({ const Value t31384 = round__18099; const Value t31385 = Value(e_18221); const Value t31386 = element(t31384, t31385); const Value t31387 = add(t31386, Value((w_18219 * num(({ Value t31388 = G.SL_1661; element(t31388, (i_18220 + e_18221)); }))))); put(t31384, t31385, t31387); t31387; });
} }
}
} }
}
} }
{ double e_18222 = 0.0;
for (; (e_18222 < 3.0); (e_18222 = (e_18222 + 1.0))) {
(void)({ const Value t31390 = round__18099; const Value t31391 = Value(e_18222); const Value t31392 = element(t31390, t31391); const double t31393 = (num(t31392) / n3_18215); put(t31390, t31391, Value(t31393)); t31393; });
} }
}
Value wide4_18100 = ({ const Value t31394 = get(q2_18039, NM(299), SITE(20303)); !t31394.none() ? t31394 : Value(1.0); }); Value lift6_18101 = ({ const Value t31395 = get(q2_18039, NM(645), SITE(20304)); !t31395.none() ? t31395 : Value(0.48); }); Value tex2_18102 = ({ const Value t31399 = ({ const Value t31398 = get(q2_18039, NM(1321), SITE(20305)); truthy(t31398) ? t31398 : ({ const Value t31396[] = {Value((({ double t31397 = G.TX_1659; (t31397 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(20306)), t31396, uint32_t(1)); }); }); set(L3_18079, NM(1321), t31399, SITE(20307)); t31399; });
(void)({ const double t31400 = G.TX_1659; set(L3_18079, NM(1322), Value(t31400), SITE(20308)); t31400; });
(void)({ const double t31401 = G.TY_1660; set(L3_18079, NM(1323), Value(t31401), SITE(20309)); t31401; });

{ double x_18236 = 0.0;
for (; ({ double t31403 = x_18236; (t31403 < G.TX_1659); }); (x_18236 = (x_18236 + 1.0))) {
(void)({ double t31406 = (((({ double t31404 = x_18236; (t31404 / (G.TX_1659 - 1.0)); }) * 2.0) - 1.0) * num(wide4_18100)); Value t31407 = G.CO_1662; f1938(Value(t31406), t31407, (({ double t31405 = x_18236; (t31405 * num(G.NV_1633)); }) * 3.0), undefined, az_18047, angle_18041, D9_18040); });
} }

if (!truthy(get(q2_18039, NM(1324), SITE(20310)))) {
{ double y_18247 = 0.0;
for (; ({ double t31409 = y_18247; (t31409 < G.TY_1660); }); (y_18247 = (y_18247 + 1.0))) {
{
double ve_18248 = (std::atan(((1.0 - ({ double t31410 = y_18247; (t31410 / (G.TY_1660 - 1.0)); })) * num(lift6_18101))) / D9_18040); Value i_18249 = ({ const Value t31411[] = {G.VE_1621, Value(ve_18248), G.W4_1643}; call(G.near4_1642, undefined, t31411, uint32_t(3)); }); Value w0_18250 = element(G.W4_1643, 0.0); Value w1_18251 = element(G.W4_1643, 1.0); Value w2_18252 = element(G.W4_1643, 2.0); Value w3_18253 = element(G.W4_1643, 3.0);
{ double x_18254 = 0.0;
for (; ({ double t31413 = x_18254; (t31413 < G.TX_1659); }); (x_18254 = (x_18254 + 1.0))) {
{
double o_18255 = ({ double t31415 = (({ double t31414 = x_18254; (t31414 * num(G.NV_1633)); }) * 3.0); (t31415 + (num(i_18249) * 3.0)); }); double a2_18256 = (truthy(w0_18250) ? (o_18255 - 3.0) : o_18255); double z_18257 = (truthy(w3_18253) ? (o_18255 + 6.0) : o_18255); Value c2_18258 = ({ const Value t31416[] = {Value(({ double t31419 = ({ double t31418 = ({ double t31417 = (num(w0_18250) * num(element(G.CO_1662, a2_18256))); (t31417 + (num(w1_18251) * num(element(G.CO_1662, o_18255)))); }); (t31418 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 3.0))))); }); (t31419 + (num(w3_18253) * num(element(G.CO_1662, z_18257)))); })), Value(({ double t31422 = ({ double t31421 = ({ double t31420 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 1.0)))); (t31420 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 1.0))))); }); (t31421 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 4.0))))); }); (t31422 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 1.0))))); })), Value(({ double t31425 = ({ double t31424 = ({ double t31423 = (num(w0_18250) * num(element(G.CO_1662, (a2_18256 + 2.0)))); (t31423 + (num(w1_18251) * num(element(G.CO_1662, (o_18255 + 2.0))))); }); (t31424 + (num(w2_18252) * num(element(G.CO_1662, (o_18255 + 5.0))))); }); (t31425 + (num(w3_18253) * num(element(G.CO_1662, (z_18257 + 2.0))))); }))}; call(G.rgb5_1640, undefined, t31416, uint32_t(3)); }); double p_18259 = (({ double t31427 = ({ double t31426 = y_18247; (t31426 * G.TX_1659); }); (t31427 + x_18254); }) * 4.0);
(void)({ const Value t31428 = element(c2_18258, 0.0); put(tex2_18102, Value(p_18259), t31428); t31428; });
(void)({ const Value t31429 = element(c2_18258, 1.0); put(tex2_18102, Value((p_18259 + 1.0)), t31429); t31429; });
(void)({ const Value t31430 = element(c2_18258, 2.0); put(tex2_18102, Value((p_18259 + 2.0)), t31430); t31430; });
}
} }
}
} }
}

Value H_2_18106 = f1940(0.3); Value T_2_18107 = f1940(20.5);
(void)({ const Value t31432 = ({ Arr* t31431 = array(1); spread(t31431, H_2_18106); const Value t31431r = call(G.rgb5_1640, undefined, t31431->a, uint32_t(t31431->n)); keep(t31431); t31431r; }); set(L3_18079, NM(274), t31432, SITE(20311)); t31432; });
(void)({ const Value t31434 = ({ Arr* t31433 = array(1); spread(t31433, T_2_18107); const Value t31433r = call(G.rgb5_1640, undefined, t31433->a, uint32_t(t31433->n)); keep(t31433); t31433r; }); set(L3_18079, NM(13), t31434, SITE(20312)); t31434; });
(void)({ const Value t31436 = ({ Arr* t31435 = array(1); spread(t31435, f1940(45.0)); const Value t31435r = call(G.rgb5_1640, undefined, t31435->a, uint32_t(t31435->n)); keep(t31435); t31435r; }); set(L3_18079, NM(479), t31436, SITE(20313)); t31436; });
Value own__18108 = ({ const Value t31437 = G.SL_1661; invoke(t31437, NM(211), SITE(20314), nullptr, uint32_t(0)); }); Value co__18109 = ({ const Value t31438 = G.CO_1662; invoke(t31438, NM(211), SITE(20315), nullptr, uint32_t(0)); });
(void)({ const Value t31439 = Value(function(w1941, "", 1, {co__18109}, 2)); set(L3_18079, NM(348), t31439, SITE(20316)); t31439; });
Value one8_18110 = ({ const Value t31440[] = {Value((num(G.NV_1633) * 3.0))}; construct(global(NM(510), SITE(20317)), t31440, uint32_t(1)); });
(void)({ const Value t31441 = Value(function(w1942, "", 2, {one8_18110, own__18108, az_18047, angle_18041, Value(D9_18040)}, 2)); set(L3_18079, NM(321), t31441, SITE(20318)); t31441; });
Value own8_18111 = ({ const Value t31442[] = {G.OE_1646, G.OL_1647, el2_18043}; call(G.curve_1644, undefined, t31442, uint32_t(3)); });
double town__18112 = ({ double t31443 = (num(city4_18053) * nightly2_18085); (t31443 * (0.3 + (0.7 * num(cloud2_18048)))); });
double cw_18113 = ({ const double t31448 = ({ double t31447 = ({ double t31445 = ((lowW_18086 * (1.0 - (0.75 * num(deck4_18081)))) * (1.0 - (0.8 * fog_18059))); (t31445 * (1.0 - num(({ const Value t31444[] = {sand3_18050, Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t31444, uint32_t(3)); })))); }); (t31447 * (1.0 - num(({ const Value t31446[] = {rain2_18049, Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t31446, uint32_t(3)); })))); }); set(L3_18079, NM(619), Value(t31448), SITE(20319)); t31448; }); double cl_18114 = ({ double t31451 = (cw_18113 * (1.0 - (0.8 * num(arid_18054)))); (t31451 * (1.0 - ({ double t31450 = (0.7 * num(({ const Value t31449[] = {el2_18043, Value(0.5), Value(7.0)}; call(G.ease_225, undefined, t31449, uint32_t(3)); }))); (t31450 * (1.0 - num(deck4_18081))); }))); });
(void)({ const Value t31455 = ({ const Value t31452[] = {add(({ Value t31454 = element(own8_18111, 0.0); add(t31454, Value(({ double t31453 = (0.012 * num(white2_18052)); (t31453 * num(get(L3_18079, NM(326), SITE(20320)))); }))); }), Value((0.022 * town__18112))), Value((num(add(element(own8_18111, 1.0), Value((0.003 * town__18112)))) - (0.002 * cl_18114))), Value((num(add(element(own8_18111, 2.0), Value((0.008 * town__18112)))) - (0.015 * cl_18114)))}; call(G.rgb5_1640, undefined, t31452, uint32_t(3)); }); set(L3_18079, NM(78), t31455, SITE(20321)); t31455; });
{
double b_18269 = (cl_18114 * 0.62);
(void)({ const Value t31456 = f1943(H_2_18106, f1940(13.0), b_18269); set(L3_18079, NM(337), t31456, SITE(20322)); t31456; });
(void)({ const Value t31457 = Value(function(w1944, "", 1, {Value(b_18269)}, 2)); set(L3_18079, NM(1325), t31457, SITE(20323)); t31457; });
}
(void)({ const Value t31462 = ({ const Value t31458[] = {Value(({ Value t31459 = element(own8_18111, 3.0); (num(t31459) * (1.0 - (0.03 * num(cloud2_18048)))); })), Value(({ Value t31460 = element(own8_18111, 4.0); (num(t31460) * (1.0 - (0.5 * num(deck4_18081)))); })), Value(({ Value t31461 = element(own8_18111, 5.0); (num(t31461) * (1.0 - (0.5 * num(deck4_18081)))); }))}; call(G.rgb5_1640, undefined, t31458, uint32_t(3)); }); set(L3_18079, NM(48), t31462, SITE(20324)); t31462; });
if (less(get(L3_18079, NM(325), SITE(20325)), Value(0.01), 1)) {
(void)({ const Value t31464 = ({ const Value t31463[] = {get(L3_18079, NM(48), SITE(20326)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_18079, NM(325), SITE(20327)))))}; call(G.mixc2_1629, undefined, t31463, uint32_t(3)); }); set(L3_18079, NM(48), t31464, SITE(20328)); t31464; });
}
(void)({ const Value t31466 = ({ const Value t31465[] = {get(L3_18079, NM(48), SITE(20329)), get(L3_18079, NM(78), SITE(20330)), Value((0.3 * num(get(L3_18079, NM(326), SITE(20331)))))}; call(G.mixc2_1629, undefined, t31465, uint32_t(3)); }); set(L3_18079, NM(48), t31466, SITE(20332)); t31466; });
double spot6_18115 = ({ Value t31470 = ({ const Value t31467[] = {({ const Value t31468 = get(q2_18039, NM(826), SITE(20333)); !t31468.none() ? t31468 : Value(0.0); })}; call(G.clamp4_222, undefined, t31467, uint32_t(1)); }); (num(t31470) * (1.0 - num(({ const Value t31469[] = {rain2_18049, Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t31469, uint32_t(3)); })))); }); double cloudL_18116 = (num(cloud2_18048) * (1.0 - (0.92 * spot6_18115))); double clearSun_18117 = ({ double t31472 = ((1.0 - (num(deck4_18081) * (1.0 - (0.95 * spot6_18115)))) * (1.0 - fog_18059)); (t31472 * (1.0 - (0.85 * num(({ const Value t31471[] = {Value(cloudL_18116), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t31471, uint32_t(3)); }))))); }); double direct_18118 = (Jpow(10.0, num(element(sunG_18069, 0.0))) * clearSun_18117); double sL_18119 = Jmax(0.001, skyLux_18076); Value kSun_18121 = ({ const Value t31473[] = {Value(({ Value t31474 = element(sunG_18069, 1.0); (num(t31474) - num(element(G.T0_1651, 2.0))); })), Value(({ Value t31475 = element(sunG_18069, 2.0); (num(t31475) - num(element(G.T0_1651, 3.0))); })), Value((0.62 + (0.16 * cw_18113)))}; call(G.tintOf_1641, undefined, t31473, uint32_t(3)); }); Value sG_18122 = ({ const Value t31476[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t31477 = element(skyG_18072, 1.0); (num(t31477) - num(element(G.T0_1651, 0.0))); })), Value(({ Value t31478 = element(skyG_18072, 2.0); (num(t31478) - num(element(G.T0_1651, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_18081))) * (1.0 - fog_18059)))}; call(G.lerp3_1663, undefined, t31476, uint32_t(3)); }); double blue2_18123 = (({ double t31482 = ({ Value t31481 = ({ const Value t31479[] = {el2_18043, Value(2.5), Value(12.0)}; call(G.ease_225, undefined, t31479, uint32_t(3)); }); (num(t31481) * (1.0 - num(({ const Value t31480[] = {sand3_18050, Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t31480, uint32_t(3)); })))); }); (t31482 * (1.0 - (0.56 * num(deck4_18081)))); }) * (1.0 - (0.5 * fog_18059))); Value kSky0_18124 = ({ const Value t31483[] = {({ const Value t31484[] = {Value((num(element(sG_18122, 0.0)) - (0.009 * blue2_18123))), Value((num(element(sG_18122, 1.0)) - (0.046 * blue2_18123))), Value(0.8)}; call(G.tintOf_1641, undefined, t31484, uint32_t(3)); }), ({ const Value t31485[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1641, undefined, t31485, uint32_t(3)); }), Value((0.8 * cl_18114))}; call(G.lerp3_1663, undefined, t31483, uint32_t(3)); });
double damp_18125 = ({ double t31486 = (((1.0 - (0.2 * cloudL_18116)) * (1.0 + (0.1 * spot6_18115))) * (1.0 - (0.12 * num(rain2_18049)))); (t31486 * (1.0 - (0.2 * num(dim12_18056)))); }); double b0_18126 = (num(({ const Value t31487[] = {Value(0.34), Value(0.92), ({ const Value t31488[] = {el2_18043, Value((-7.0)), Value(24.0)}; call(G.ease_225, undefined, t31488, uint32_t(3)); })}; call(G.mix3_223, undefined, t31487, uint32_t(3)); })) * damp_18125); double grey_18127 = ((0.1 + (0.15 * cloudL_18116)) - (0.06 * spot6_18115)); double share0_18128 = ({ double t31490 = (num(get(L3_18079, NM(263), SITE(20334))) * 0.95); (t31490 + ({ double t31489 = (0.15 + (0.16 * num(get(L3_18079, NM(325), SITE(20335))))); (t31489 * (1.0 - num(get(L3_18079, NM(263), SITE(20336))))); })); }); Value dusty2_18129 = ({ const Value t31491[] = {sand3_18050, Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t31491, uint32_t(3)); });
double REF_18130 = 103.5; double G__18131 = ({ double t31493 = ((0.82 + (0.18 * num(({ const Value t31492[] = {Value((-num(el2_18043))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t31492, uint32_t(3)); })))) * Jcbrt(damp_18125)); (t31493 * num(element(round__18099, 0.0))); }); Value landL_18132 = ({ const Value t31494[] = {get(L3_18079, NM(78), SITE(20337))}; call(G.lab_1639, undefined, t31494, uint32_t(1)); }); Value land0_18134 = element(({ const Value t31495[] = {element(landL_18132, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31495, uint32_t(3)); }), 0.0); double dusk__18135 = ({ const double t31503 = ({ ({ const Value t31496 = round__18099; set(L3_18079, NM(15), t31496, SITE(20338)); t31496; }); (({ double t31502 = ({ Value t31499 = ({ const Value t31497[] = {el2_18043, Value((-11.0)), Value((-6.5))}; call(G.ease_225, undefined, t31497, uint32_t(3)); }); (num(t31499) * (1.0 - num(({ const Value t31498[] = {el2_18043, Value(2.0), Value(13.0)}; call(G.ease_225, undefined, t31498, uint32_t(3)); })))); }); (t31502 * num(({ const Value t31500[] = {Value((G__18131 / num(f1946(({ const Value t31501[] = {land0_18134, Value((REF_18130 * b0_18126)), Value(share0_18128)}; call(G.mix3_223, undefined, t31501, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_225, undefined, t31500, uint32_t(3)); }))); })); }); set(L3_18079, NM(635), Value(t31503), SITE(20339)); t31503; });
if ((dusk__18135 > 0.0)) {
(void)({ const Value t31506 = ({ const Value t31504[] = {({ const Value t31505[] = {element(landL_18132, 0.0), Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31505, uint32_t(3)); }), element(landL_18132, 1.0), element(landL_18132, 2.0)}; call(G.rgb5_1640, undefined, t31504, uint32_t(3)); }); set(L3_18079, NM(78), t31506, SITE(20340)); t31506; });
}
Value share__18136 = ({ const Value t31507[] = {Value(share0_18128), Value(0.95), Value(dusk__18135)}; call(G.mix3_223, undefined, t31507, uint32_t(3)); }); Value land1_18137 = ({ const Value t31508[] = {land0_18134, element(({ const Value t31509[] = {Value(Jmax(num(element(landL_18132, 0.0)), (0.8 * G__18131))), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31509, uint32_t(3)); }), 0.0), Value(dusk__18135)}; call(G.mix3_223, undefined, t31508, uint32_t(3)); }); Value b__18138 = ({ const Value t31510[] = {Value(b0_18126), Value(Jmax(0.05, ({ double t31513 = ({ Value t31512 = element(({ const Value t31511[] = {Value(G__18131), Value(0.0), Value(0.0)}; call(G.rgb5_1640, undefined, t31511, uint32_t(3)); }), 0.0); (num(t31512) - ((1.0 - num(share__18136)) * num(land1_18137))); }); (t31513 / (num(share__18136) * REF_18130)); }))), Value(dusk__18135)}; call(G.mix3_223, undefined, t31510, uint32_t(3)); }); Value kSky_18139 = ((dusk__18135 > 0.0) ? ({ const Value t31514[] = {kSky0_18124, ({ const Value t31515[] = {Value((0.38 * num(element(round__18099, 1.0)))), Value((0.38 * num(element(round__18099, 2.0)))), Value(1.0)}; call(G.tintOf_1641, undefined, t31515, uint32_t(3)); }), Value((0.8 * dusk__18135))}; call(G.lerp3_1663, undefined, t31514, uint32_t(3)); }) : kSky0_18124);
double f0_18140 = f1945((direct_18118 * Jmax(0.0, std::sin((num(el2_18043) * D9_18040)))), sL_18119); double f1_18141 = f1945((direct_18118 * 0.8), (sL_18119 * 0.5)); Value warm15_18142 = ({ const Value t31516[] = {kSky_18139, kSun_18121, Value(Jmax((f0_18140 * 0.85), (((0.6 * num(({ const Value t31517[] = {el2_18043, Value((-0.5)), Value(6.0)}; call(G.ease_225, undefined, t31517, uint32_t(3)); }))) * cw_18113) * clearSun_18117)))}; call(G.lerp3_1663, undefined, t31516, uint32_t(3)); }); Value lit6_18143 = ({ const Value t31518[] = {kSky_18139, kSun_18121, Value(f1_18141)}; call(G.lerp3_1663, undefined, t31518, uint32_t(3)); }); Value cool_18144 = kSky_18139;
double lowly_18145 = (1.0 - num(({ const Value t31519[] = {el2_18043, Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t31519, uint32_t(3)); }))); Value bare6_18146 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_18148 = f1947(warm15_18142, 1.0, b__18138, bare6_18146); Value M1_18149 = f1947(lit6_18143, (1.0 + ((0.22 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value M22_18150 = f1947(cool_18144, (1.0 - ((0.16 * f1_18141) * lowly_18145)), b__18138, bare6_18146); Value land_18151 = get(L3_18079, NM(78), SITE(20341));

(void)({ const Value t31520 = Value(function(w1949, "", 1, {M0_18148, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(267), t31520, SITE(20342)); t31520; });
(void)({ const Value t31521 = Value(function(w1950, "", 1, {M1_18149, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(204), t31521, SITE(20343)); t31521; });
(void)({ const Value t31522 = Value(function(w1951, "", 1, {M22_18150, Value(grey_18127), land_18151, dusty2_18129, share__18136}, 2)); set(L3_18079, NM(315), t31522, SITE(20344)); t31522; });
(void)({ const double t31526 = ({ double t31525 = ((clearSun_18117 * lowW_18086) * num(({ const Value t31523[] = {el2_18043, Value((-1.6)), Value(2.2)}; call(G.ease_225, undefined, t31523, uint32_t(3)); }))); (t31525 * (1.0 - num(({ const Value t31524[] = {el2_18043, Value(8.0), Value(20.0)}; call(G.ease_225, undefined, t31524, uint32_t(3)); })))); }); set(L3_18079, NM(1326), Value(t31526), SITE(20345)); t31526; });
(void)({ const Value t31527 = Value(function(w1952, "", 1, {L3_18079}, 2)); set(L3_18079, NM(377), t31527, SITE(20346)); t31527; });
Value S03_18153 = listed({({ const Value t31528[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t31529[] = {el2_18043, Value((-1.0)), Value(7.0)}; call(G.ease_225, undefined, t31529, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t31528, uint32_t(3)); }), Value((num(({ const Value t31530[] = {element(sunG_18069, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_222, undefined, t31530, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t31531[] = {element(sunG_18069, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_222, undefined, t31531, uint32_t(3)); })) * 0.95))});
{
double w_18290 = ({ double t31536 = ({ Value t31534 = ({ const Value t31532[] = {el2_18043, Value((-10.0)), Value((-7.0))}; call(G.ease_225, undefined, t31532, uint32_t(3)); }); (num(t31534) * (1.0 - num(({ const Value t31533[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31533, uint32_t(3)); })))); }); (t31536 * (1.0 - num(({ const Value t31535[] = {sand3_18050, Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t31535, uint32_t(3)); })))); }); Value u_18291 = ({ const Value t31537[] = {el2_18043, Value((-2.6)), Value(7.0)}; call(G.ease_225, undefined, t31537, uint32_t(3)); }); double hu_18292 = (num(({ const Value t31538[] = {Value(36.0), Value(84.0), u_18291}; call(G.mix3_223, undefined, t31538, uint32_t(3)); })) * D9_18040); Value C5_18293 = ({ const Value t31539[] = {Value(0.185), Value(0.105), u_18291}; call(G.mix3_223, undefined, t31539, uint32_t(3)); });
(void)({ const Value t31545 = ({ const Value t31540[] = {Value((num(({ const Value t31541[] = {element(S03_18153, 0.0), ({ const Value t31542[] = {Value(0.7), Value(0.92), u_18291}; call(G.mix3_223, undefined, t31542, uint32_t(3)); }), Value(w_18290)}; call(G.mix3_223, undefined, t31541, uint32_t(3)); })) - (0.1 * fog_18059))), Value((num(({ const Value t31543[] = {element(S03_18153, 1.0), Value((num(C5_18293) * std::cos(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31543, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059)))), Value((num(({ const Value t31544[] = {element(S03_18153, 2.0), Value((num(C5_18293) * std::sin(hu_18292))), Value(w_18290)}; call(G.mix3_223, undefined, t31544, uint32_t(3)); })) * (1.0 - (0.7 * fog_18059))))}; call(G.rgb5_1640, undefined, t31540, uint32_t(3)); }); set(L3_18079, NM(231), t31545, SITE(20347)); t31545; });
}
(void)({ const Value t31549 = ({ const Value t31546 = L3_18079; ({ const Value t31547[] = {Value(std::tan(num(({ const Value t31548[] = {az_18047, Value((-1.2)), Value(1.2)}; call(G.clamp4_222, undefined, t31548, uint32_t(3)); })))), Value(1.2)}; invoke(t31546, NM(321), SITE(20348), t31547, uint32_t(2)); }); }); set(L3_18079, NM(314), t31549, SITE(20349)); t31549; });
(void)({ const double t31550 = ((low9_18060 * (1.0 - (0.8 * num(deck4_18081)))) * (1.0 - (0.6 * fog_18059))); set(L3_18079, NM(1318), Value(t31550), SITE(20350)); t31550; });
double free4_18154 = (1.0 - (num(({ const Value t31551[] = {cloud2_18048, Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t31551, uint32_t(3)); })) * (1.0 - (0.9 * gapE_18082))));
(void)({ const Value t31558 = listed({Value((({ Value t31554 = ({ const Value t31552[] = {el2_18043, Value((-3.8)), Value((-0.4))}; call(G.ease_225, undefined, t31552, uint32_t(3)); }); (num(t31554) * (1.0 - num(({ const Value t31553[] = {el2_18043, Value(2.5), Value(8.0)}; call(G.ease_225, undefined, t31553, uint32_t(3)); })))); }) * free4_18154)), Value((({ Value t31557 = ({ const Value t31555[] = {el2_18043, Value((-4.6)), Value((-2.2))}; call(G.ease_225, undefined, t31555, uint32_t(3)); }); (num(t31557) * (1.0 - num(({ const Value t31556[] = {el2_18043, Value(3.0), Value(9.0)}; call(G.ease_225, undefined, t31556, uint32_t(3)); })))); }) * free4_18154))}); set(L3_18079, NM(1206), t31558, SITE(20351)); t31558; });
(void)({ const Value t31559 = Value(function(w1953, "", 3, {one8_18110, own__18108, sun9_18071, sun2_18070, L3_18079, az_18047, angle_18041, el2_18043, Value(fog_18059), deck4_18081, rain2_18049, Value(low9_18060), Value(cw_18113), mood_18088, half5_18044, Value(D9_18040)}, 2)); set(L3_18079, NM(186), t31559, SITE(20352)); t31559; });
{
double hu_18315 = (num(({ Value t31562 = ({ const Value t31560[] = {Value(4.0), Value(58.0), ({ const Value t31561[] = {el2_18043, Value((-3.0)), Value(7.0)}; call(G.ease_225, undefined, t31561, uint32_t(3)); })}; call(G.mix3_223, undefined, t31560, uint32_t(3)); }); add(t31562, Value((6.0 * num(mood_18088)))); })) * D9_18040); double C5_18316 = (0.085 + (0.02 * num(({ const Value t31563[] = {el2_18043, Value((-3.0)), Value(0.0)}; call(G.ease_225, undefined, t31563, uint32_t(3)); }))));
(void)({ const Value t31566 = ({ const Value t31564[] = {Value((0.74 - (0.06 * num(({ const Value t31565[] = {Value((-num(el2_18043))), Value((-1.0)), Value(3.0)}; call(G.ease_225, undefined, t31565, uint32_t(3)); }))))), Value((C5_18316 * std::cos(hu_18315))), Value((C5_18316 * std::sin(hu_18315)))}; call(G.rgb5_1640, undefined, t31564, uint32_t(3)); }); set(L3_18079, NM(616), t31566, SITE(20353)); t31566; });
(void)({ const double t31572 = (({ double t31571 = ({ Value t31569 = ({ const Value t31567[] = {el2_18043, Value((-3.6)), Value((-0.8))}; call(G.ease_225, undefined, t31567, uint32_t(3)); }); (num(t31569) * (1.0 - num(({ const Value t31568[] = {el2_18043, Value(6.0), Value(12.0)}; call(G.ease_225, undefined, t31568, uint32_t(3)); })))); }); (t31571 * (1.0 - (num(({ const Value t31570[] = {cloud2_18048, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t31570, uint32_t(3)); })) * (1.0 - (0.8 * gapE_18082))))); }) * (1.0 - fog_18059)); set(L3_18079, NM(615), Value(t31572), SITE(20354)); t31572; });
}
{
double e_18317 = (Jmax(num(el2_18043), 1.2) * D9_18040); double len2_18318 = Jmin(16.0, (1.0 / std::tan(e_18317)));
(void)({ const Value t31574 = made(SHAPE(341), {Value(((-std::sin(num(az_18047))) * len2_18318)), Value(((-std::cos(num(az_18047))) * len2_18318)), Value(len2_18318), ({ const Value t31573[] = {Value((0.35 + (0.03 * num(el2_18043))))}; call(G.clamp4_222, undefined, t31573, uint32_t(1)); })}); set(L3_18079, NM(1035), t31574, SITE(20355)); t31574; });
(void)({ const double t31576 = (((clearSun_18117 * low9_18060) * num(({ const Value t31575[] = {el2_18043, Value((-1.2)), Value(1.5)}; call(G.ease_225, undefined, t31575, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_18047)))))); set(L3_18079, NM(206), Value(t31576), SITE(20356)); t31576; });
(void)({ const double t31577 = std::sin(num(az_18047)); set(L3_18079, NM(84), Value(t31577), SITE(20357)); t31577; });
(void)({ const double t31579 = (clearSun_18117 * num(({ const Value t31578[] = {el2_18043, Value((-0.8)), Value(3.0)}; call(G.ease_225, undefined, t31578, uint32_t(3)); }))); set(L3_18079, NM(282), Value(t31579), SITE(20358)); t31579; });
}
(void)({ const double t31580 = f1_18141; set(L3_18079, NM(1327), Value(t31580), SITE(20359)); t31580; });
(void)({ const double t31581 = Jmod((Jmod(num(t_18045), 24.0) + 24.0), 24.0); set(L3_18079, NM(102), Value(t31581), SITE(20360)); t31581; });
(void)({ const Value t31582 = Value(function(w1954, "", 2, {L3_18079}, 2)); set(L3_18079, NM(269), t31582, SITE(20361)); t31582; });
(void)({ const Value t31583 = Value(function(w1955, "", 1, {L3_18079}, 2)); set(L3_18079, NM(101), t31583, SITE(20362)); t31583; });
(void)({ const Value t31584 = Value(function(w1956, "", 1, {L3_18079}, 2)); set(L3_18079, NM(264), t31584, SITE(20363)); t31584; });
if (truthy(({ Value t31586; t31586 = ({ const Value t31587 = bend3_18042; if (t31587.none()) goto L31585; get(t31587, NM(1328), SITE(20364)); }); L31585: t31586; }))) {
(void)({ const Value t31588 = bend3_18042; ({ const Value t31589[] = {L3_18079, q2_18039}; invoke(t31588, NM(1328), SITE(20365), t31589, uint32_t(2)); }); });
}
return L3_18079;
}
// function 56248
Value w2027(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34522 = c2_18573->v; invoke(t34522, NM(161), SITE(22233), nullptr, uint32_t(0)); });
}
// put6 57251
Value f2092(Value n3_19795, Value x2_19796, Value y2_19797, Value col_19798, Value o_19799, Box* c2_18573, double m3_19776, Value ink_19779, Value fill_19780, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { if (missing(o_19799)) o_19799 = Value(object()); 
return ({ Value t36235 = c2_18573->v; f507(t36235, n3_19795, x2_19796, y2_19797, Value(m3_19776), ({ Obj* t36234 = object(4); t36234->put(NM(48), ink_19779); t36234->put(NM(161), f2090(col_19798, undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36234->put(NM(4), Value(1.0)); copyInto(t36234, o_19799); Value{t36234}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19776 = num(c.fn->held_()[1]); const Value ink_19779 = c.fn->held_()[2]; const Value fill_19780 = c.fn->held_()[3]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19773 = c.fn->held_()[5]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18576 = c.fn->held_()[9]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// bays2 57890
Value f2134(Box* inTunnel_18689, Box* land_18591, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Box* frost_18662, Value asphalt_18786, Box* L3_18630, Box* ground5_18665, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
if (truthy(inTunnel_18689->v)) {
return undefined;
}
for (Walk t36833(({ const Value t36834 = get(land_18591->v, NM(84), SITE(23582)); ({ const Value t36835[] = {Value((num(X02_18707->v) - 10.0)), add(X12_18708->v, Value(10.0)), Value((-1.0))}; invoke(t36834, NM(1430), SITE(23583), t36835, uint32_t(3)); }); })); t36833.next();) { Value q2_20087 = t36833.now();
{
if (truthy(get(q2_20087, NM(99), SITE(23584)))) {
continue;
}
Value XS_20088 = ({ Value t36836 = get(q2_20087, NM(95), SITE(23585)); f2108(t36836, get(q2_20087, NM(96), SITE(23586)), Value(3.0)); });
(void)({ const Value t36837 = c2_18573->v; invoke(t36837, NM(159), SITE(23587), nullptr, uint32_t(0)); });
(void)({ const Value t36838 = XS_20088; ({ const Value t36839[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36838, NM(21), SITE(23588), t36839, uint32_t(1)); }); });
{ double i_20095 = (num(lengthOf(XS_20088, SITE(23589))) - 1.0);
for (; (i_20095 >= 0.0); (i_20095 = (i_20095 - 1.0))) {
{
Value X_20096 = element(XS_20088, i_20095); double e_20097 = ({ double t36841 = f2135(X_20096, world_18575); (t36841 + f2136(X_20096, q2_20087)); });
(void)({ const Value t36842 = c2_18573->v; ({ const Value t36843[] = {f2216(X_20096, Value(e_20097), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36844 = world_18575; ({ const Value t36845[] = {X_20096}; invoke(t36844, NM(40), SITE(23590), t36845, uint32_t(1)); }); }), Value(e_20097), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t36842, NM(165), SITE(23591), t36843, uint32_t(2)); }); });
}
} }
(void)({ const Value t36846 = c2_18573->v; invoke(t36846, NM(164), SITE(23592), nullptr, uint32_t(0)); });
(void)({ Value t36852 = c2_18573->v; ({ const Value t36851 = ({ const Value t36847[] = {f2232((truthy(get(q2_20087, NM(1387), SITE(23594))) ? asphalt_18786 : ({ const Value t36848[] = {({ const Value t36849 = L3_18630->v; ({ const Value t36850[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36849, NM(267), SITE(23593), t36850, uint32_t(1)); }); }), ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t36848, uint32_t(3)); })), Value(0.9), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36847, uint32_t(1)); }); set(t36852, NM(25), t36851, SITE(23595)); t36851; }); });
(void)({ const Value t36853 = c2_18573->v; invoke(t36853, NM(161), SITE(23596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 58232
bool f2164(Value X_20295, double pad3_20296, Box* PX_18609, Value z_20289, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { if (missing(pad3_20296)) pad3_20296 = 60.0; 
Value x_20297 = f2216(X_20295, z_20289, carX_18604, s2_18596, f3_18594, dz_18586);
return (less(x_20297, Value((num(get(box10_18574, NM(7), SITE(24009))) - pad3_20296)), 1) && less(x_20297, add(right_18608->v, Value(pad3_20296)), 0));
}
// function 58399
Value w2173(const Call& c) { (void)c;     Value a2_20371 = c[0]; Value q2_20372 = c[1]; 
return Value(Jmax(num(a2_20371), num(element(q2_20372, 1.0))));
}
// function 58512
Value w2187(const Call& c) { (void)c;     Value v2_20448 = c[0]; 
return Value(double(i32(num(v2_20448)) | i32(0.0)));
}
// PY 55011
double f2217(Value H6_20716, Value z_20717, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { 
return (num(yh_18606->v) - ({ double t38512 = ((num(H6_20716) - num(H0_18603->v)) * num(f3_18594->v)); (t38512 / num(add(z_20717, dz_18586->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18606, H0_18603, f3_18594, dz_18586)); }
// function 60256
Value w2365(const Call& c) { (void)c;     Value p_21383 = c[0]; 
return element(p_21383, 0.0);
}
// function 64193
Value w2485(const Call& c) { (void)c;   Box* e_22243 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22251 = c[0]; 
return Value((num(v_22251) * (1.0 - (0.05 * num(e_22243->v)))));
}
// function 73268
Value w2718(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23830 = c[0]; Value i_23831 = c[1]; 
return ({ const Value t44631 = c2_23795; const Value t44632 = element(t44631, (truthy(i_23831) ? TX(102) : TX(103))); ({ const Value t44633[] = {element(p_23830, 0.0), element(p_23830, 1.0)}; call(t44632, t44631, t44633, uint32_t(2)); }); });
}
// water3 73390
Value f2732(Value K_23943) { Globals& G = *now_; 
const Value t44820 = K_23943; needObject(t44820); Value c2_23944 = get(t44820, NM(128), SITE(28565)); Value L3_23945 = get(t44820, NM(171), SITE(28566)); Value world_23946 = get(t44820, NM(119), SITE(28567)); Value PX_23947 = get(t44820, NM(296), SITE(28568)); Value PY_23948 = get(t44820, NM(297), SITE(28569)); Value css12_23949 = get(t44820, NM(233), SITE(28570)); Value mixc16_23950 = get(t44820, NM(234), SITE(28571)); Value tone3_23951 = get(t44820, NM(284), SITE(28572)); Value box10_23952 = get(t44820, NM(82), SITE(28573)); Value right_23953 = get(t44820, NM(300), SITE(28574)); Value f3_23954 = get(t44820, NM(181), SITE(28575)); Value dz_23955 = get(t44820, NM(285), SITE(28576)); Value R3_23956 = get((less(({ Value t44824; t44824 = ({ const Value t44826 = get(({ Value t44825 = get(K_23943, NM(372), SITE(28581)); element(t44825, get(K_23943, NM(373), SITE(28582))); }), NM(421), SITE(28583)); if (t44826.none()) goto L44823; get(t44826, NM(422), SITE(28584)); }); L44823: t44824; }), Value(1.0), 1) ? ({ Value t44821 = get(K_23943, NM(372), SITE(28577)); element(t44821, get(K_23943, NM(373), SITE(28578))); }) : ({ Value t44822 = get(K_23943, NM(372), SITE(28579)); element(t44822, get(K_23943, NM(375), SITE(28580))); })), NM(421), SITE(28585)); Value top2_23957 = Value(array()); double step4_23958 = 8.0;
bool any2_23959 = false;
{ double i_23968 = std::floor((num(({ Value t44831 = get(K_23943, NM(77), SITE(28586)); add(t44831, Value((({ double t44830 = ({ double t44829 = (num(get(box10_23952, NM(7), SITE(28587))) - 20.0); (t44829 - num(({ const Value t44828[] = {get(K_23943, NM(77), SITE(28588)), Value(300.0)}; call(PX_23947, undefined, t44828, uint32_t(2)); }))); }); (t44830 * num(add(Value(300.0), dz_23955))); }) / num(f3_23954)))); })) / step4_23958)); Value x_23969 = Value((-9000000000.0));
for (; ({ Value t44832 = x_23969; less(t44832, add(right_23953, Value(20.0)), 2); }); (i_23968 = (i_23968 + 1.0))) {
{
(void)(x_23969 = ({ const Value t44833[] = {Value((i_23968 * step4_23958)), Value(300.0)}; call(PX_23947, undefined, t44833, uint32_t(2)); }));
Value zf_23970 = Value(300.0);
{ double e_23971 = 0.0;
for (; (e_23971 < 2.0); (e_23971 = (e_23971 + 1.0))) {
(void)(zf_23970 = ({ const Value t44835[] = {world_23946, ({ Value t44839 = get(K_23943, NM(77), SITE(28589)); add(t44839, Value((({ double t44838 = ({ Value t44837 = x_23969; (num(t44837) - num(({ const Value t44836[] = {get(K_23943, NM(77), SITE(28590)), Value(30.0)}; call(PX_23947, undefined, t44836, uint32_t(2)); }))); }); (t44838 * num(add(zf_23970, dz_23955))); }) / num(f3_23954)))); })}; call(G.far2_477, undefined, t44835, uint32_t(2)); }));
} }
if (less(({ const Value t44840 = world_23946; ({ const Value t44841[] = {({ Value t44845 = get(K_23943, NM(77), SITE(28591)); add(t44845, Value((({ double t44844 = ({ Value t44843 = x_23969; (num(t44843) - num(({ const Value t44842[] = {get(K_23943, NM(77), SITE(28592)), Value(30.0)}; call(PX_23947, undefined, t44842, uint32_t(2)); }))); }); (t44844 * num(add(Value(120.0), dz_23955))); }) / num(f3_23954)))); })}; invoke(t44840, NM(40), SITE(28593), t44841, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_23970 = Value(78.0));
}
if (less(zf_23970, Value(84.0), 1)) {
(void)(any2_23959 = true);
}
(void)({ const Value t44846 = top2_23957; ({ const Value t44847[] = {listed({x_23969, ({ const Value t44848[] = {get(R3_23956, NM(422), SITE(28594)), zf_23970}; call(PY_23948, undefined, t44848, uint32_t(2)); })})}; invoke(t44846, NM(2), SITE(28595), t44847, uint32_t(1)); }); });
}
} }
if (!any2_23959) {
return undefined;
}
Value y12_23960 = ({ const Value t44849[] = {get(R3_23956, NM(422), SITE(28596)), Value(78.0)}; call(PY_23948, undefined, t44849, uint32_t(2)); }); double y02_23961 = num(({ const Value t44850 = global(NM(14), SITE(28597)); ({ Arr* t44851 = array(1); spread(t44851, ({ const Value t44852 = top2_23957; ({ const Value t44853[] = {Value(function(w2733, "", 1, {}, 2))}; invoke(t44852, NM(16), SITE(28598), t44853, uint32_t(1)); }); })); const Value t44851r = invoke(t44850, NM(287), SITE(28599), t44851->a, uint32_t(t44851->n)); keep(t44851); t44851r; }); })); Value g_23962 = ({ const Value t44854 = c2_23944; ({ const Value t44855[] = {Value(0.0), Value(y02_23961), Value(0.0), Value(Jmax(num(y12_23960), (y02_23961 + 4.0)))}; invoke(t44854, NM(265), SITE(28600), t44855, uint32_t(4)); }); }); Value wood4_23963 = ({ const Value t44856[] = {({ const Value t44857[] = {Value(500.0), ({ const Value t44858 = L3_23945; ({ const Value t44859[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t44858, NM(267), SITE(28601), t44859, uint32_t(1)); }); })}; call(tone3_23951, undefined, t44857, uint32_t(2)); }), get(L3_23945, NM(78), SITE(28602)), Value(0.3)}; call(mixc16_23950, undefined, t44856, uint32_t(3)); }); Value sky2_23964 = ({ const Value t44860[] = {get(L3_23945, NM(13), SITE(28603)), get(L3_23945, NM(274), SITE(28604)), Value(0.7)}; call(mixc16_23950, undefined, t44860, uint32_t(3)); }); Value deep4_23965 = ({ const Value t44861[] = {sky2_23964, ({ const Value t44862 = L3_23945; ({ const Value t44863[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t44862, NM(267), SITE(28605), t44863, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23950, undefined, t44861, uint32_t(3)); });
(void)({ const Value t44864 = g_23962; ({ const Value t44865[] = {Value(0.0), ({ const Value t44866[] = {({ const Value t44867[] = {wood4_23963, deep4_23965, Value(0.3)}; call(mixc16_23950, undefined, t44867, uint32_t(3)); })}; call(css12_23949, undefined, t44866, uint32_t(1)); })}; invoke(t44864, NM(43), SITE(28606), t44865, uint32_t(2)); }); });
(void)({ const Value t44868 = g_23962; ({ const Value t44869[] = {Value(0.28), ({ const Value t44870[] = {({ const Value t44871[] = {wood4_23963, deep4_23965, Value(0.75)}; call(mixc16_23950, undefined, t44871, uint32_t(3)); })}; call(css12_23949, undefined, t44870, uint32_t(1)); })}; invoke(t44868, NM(43), SITE(28607), t44869, uint32_t(2)); }); });
(void)({ const Value t44872 = g_23962; ({ const Value t44873[] = {Value(0.7), ({ const Value t44874[] = {deep4_23965}; call(css12_23949, undefined, t44874, uint32_t(1)); })}; invoke(t44872, NM(43), SITE(28608), t44873, uint32_t(2)); }); });
(void)({ const Value t44875 = g_23962; ({ const Value t44876[] = {Value(1.0), ({ const Value t44877[] = {({ const Value t44878[] = {deep4_23965, get(L3_23945, NM(78), SITE(28609)), Value(0.3)}; call(mixc16_23950, undefined, t44878, uint32_t(3)); })}; call(css12_23949, undefined, t44877, uint32_t(1)); })}; invoke(t44875, NM(43), SITE(28610), t44876, uint32_t(2)); }); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44879 = g_23962; set(c2_23944, NM(25), t44879, SITE(28611)); t44879; });
(void)({ const Value t44880 = c2_23944; invoke(t44880, NM(161), SITE(28612), nullptr, uint32_t(0)); });
(void)f178(K_23943, 0.7);
(void)({ const Value t44881 = c2_23944; invoke(t44881, NM(159), SITE(28613), nullptr, uint32_t(0)); });
(void)({ const Value t44882 = top2_23957; ({ const Value t44883[] = {Value(function(w2735, "", 2, {c2_23944}, 2))}; invoke(t44882, NM(21), SITE(28614), t44883, uint32_t(1)); }); });
(void)({ const Value t44886 = ({ const Value t44884[] = {({ const Value t44885[] = {get(K_23943, NM(48), SITE(28615)), wood4_23963, Value(0.3)}; call(mixc16_23950, undefined, t44885, uint32_t(3)); }), Value(0.6)}; call(css12_23949, undefined, t44884, uint32_t(2)); }); set(c2_23944, NM(158), t44886, SITE(28616)); t44886; });
(void)({ const double t44887 = 0.9; set(c2_23944, NM(162), Value(t44887), SITE(28617)); t44887; });
(void)({ const Value t44888 = c2_23944; invoke(t44888, NM(163), SITE(28618), nullptr, uint32_t(0)); });
(void)({ const Value t44889 = c2_23944; invoke(t44889, NM(31), SITE(28619), nullptr, uint32_t(0)); });
(void)f2734(c2_23944, top2_23957, y12_23960);
(void)({ const Value t44890 = c2_23944; invoke(t44890, NM(290), SITE(28620), nullptr, uint32_t(0)); });
(void)({ const Value t44891[] = {K_23943, made(SHAPE(438), {get(R3_23956, NM(422), SITE(28621)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5950, undefined, t44891, uint32_t(2)); });
(void)({ const Value t44892 = c2_23944; invoke(t44892, NM(159), SITE(28622), nullptr, uint32_t(0)); });
double T4_23967 = (num(get(K_23943, NM(123), SITE(28623))) * 0.5);
for (Walk t44893(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t44893.next();) { Value zz_23978 = t44893.now();
{
double G16_23979 = (46.0 + (num(zz_23978) * 0.2)); double m3_23980 = (num(f3_23954) / num(add(zz_23978, dz_23955))); Value y_23981 = ({ const Value t44894[] = {get(R3_23956, NM(422), SITE(28624)), zz_23978}; call(PY_23948, undefined, t44894, uint32_t(2)); });
{ double i_23982 = (std::floor(((({ Value t44896 = get(K_23943, NM(77), SITE(28625)); (num(t44896) - ((40.0 * num(zz_23978)) / 30.0)); }) - T4_23967) / G16_23979)) - 1.0);
for (; ({ double t44898 = i_23982; (t44898 <= (std::ceil(((num(({ Value t44897 = get(K_23943, NM(77), SITE(28626)); add(t44897, Value(((60.0 * num(zz_23978)) / 30.0))); })) - T4_23967) / G16_23979)) + 1.0)); }); (i_23982 = (i_23982 + 1.0))) {
{
if (less(({ const Value t44899[] = {get(world_23946, NM(106), SITE(28627)), Value(1460.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44899, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_23983 = ((num(({ double t44901 = i_23982; add(Value(t44901), ({ const Value t44900[] = {get(world_23946, NM(106), SITE(28628)), Value(1461.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44900, uint32_t(4)); })); })) * G16_23979) + T4_23967); Value x_23984 = ({ const Value t44902[] = {Value(X_23983), zz_23978}; call(PX_23947, undefined, t44902, uint32_t(2)); }); double w_23985 = ((1.6 + (5.0 * num(({ const Value t44903[] = {get(world_23946, NM(106), SITE(28629)), Value(1462.0), Value(i_23982), zz_23978}; call(G.hash_226, undefined, t44903, uint32_t(4)); })))) * m3_23980);
if ((less(x_23984, Value((num(get(box10_23952, NM(7), SITE(28630))) - 60.0)), 0) || less(x_23984, add(right_23953, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t44904 = c2_23944; ({ const Value t44905[] = {add(x_23984, Value(w_23985)), y_23981}; invoke(t44904, NM(166), SITE(28631), t44905, uint32_t(2)); }); });
(void)({ const Value t44906 = c2_23944; ({ const Value t44907[] = {x_23984, y_23981, Value(w_23985), Value(Jmax(0.9, (0.2 * m3_23980))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t44906, NM(160), SITE(28632), t44907, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t44912 = ({ const Value t44908[] = {({ const Value t44909[] = {({ const Value t44910 = L3_23945; ({ const Value t44911[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t44910, NM(267), SITE(28633), t44911, uint32_t(1)); }); }), get(L3_23945, NM(78), SITE(28634)), Value(0.25)}; call(mixc16_23950, undefined, t44909, uint32_t(3)); }), Value(0.9)}; call(css12_23949, undefined, t44908, uint32_t(2)); }); set(c2_23944, NM(25), t44912, SITE(28635)); t44912; });
(void)({ const Value t44913 = c2_23944; invoke(t44913, NM(161), SITE(28636), nullptr, uint32_t(0)); });
(void)({ const Value t44914 = c2_23944; invoke(t44914, NM(38), SITE(28637), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 75565
Value f2788(Value q2_24499, Value css12_24495, Value mixc16_24494, Value tone3_24493, Value z_24477, Value L3_24492) { 
return ({ const Value t46086[] = {({ const Value t46087[] = {({ const Value t46088[] = {z_24477, ({ const Value t46089 = L3_24492; ({ const Value t46090[] = {q2_24499}; invoke(t46089, NM(267), SITE(29313), t46090, uint32_t(1)); }); })}; call(tone3_24493, undefined, t46088, uint32_t(2)); }), get(L3_24492, NM(78), SITE(29314)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24492, NM(263), SITE(29315)))))))}; call(mixc16_24494, undefined, t46087, uint32_t(3)); })}; call(css12_24495, undefined, t46086, uint32_t(1)); });
}
Value w2788(const Call& c) { (void)c; const Value css12_24495 = c.fn->held_()[0]; const Value mixc16_24494 = c.fn->held_()[1]; const Value tone3_24493 = c.fn->held_()[2]; const Value z_24477 = c.fn->held_()[3]; const Value L3_24492 = c.fn->held_()[4]; return Value(f2788(c[0], css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492)); }
// at14 77318
Value f2844(double j_24999, Value i0_24966, Value dx_24969, Value sd_24977, Box* e_24993, Value z_24965, Value K_24963, double H6_24994, Value Y_24971, double thick_24995, double m3_24980) { Globals& G = *now_; 
double X_25000 = (num(add(i0_24966, Value(j_24999))) * num(dx_24969)); Value on13_25001 = ({ const Value t47179[] = {({ Value t47182 = ({ const Value t47180[] = {sd_24977, add(Value(2572.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.06)))}; call(G.noise_227, undefined, t47180, uint32_t(3)); }); add(t47182, Value((0.35 * num(({ const Value t47181[] = {sd_24977, add(Value(2580.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.015)))}; call(G.noise_227, undefined, t47181, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_225, undefined, t47179, uint32_t(3)); }); Value y_25002 = ({ const Value t47183 = K_24963; ({ const Value t47184[] = {Value((H6_24994 + (26.0 * num(({ const Value t47185[] = {sd_24977, add(Value(2590.0), e_24993->v), Value((X_25000 / (num(z_24965) * 0.05)))}; call(G.noise_227, undefined, t47185, uint32_t(3)); }))))), z_24965}; invoke(t47183, NM(297), SITE(29907), t47184, uint32_t(2)); }); }); double hi_25003 = Jmax(num(element(Y_24971, j_24999)), num(y_25002));
return listed({Value(hi_25003), Value(Jmax(hi_25003, num(add(y_25002, Value(((thick_24995 * num(on13_25001)) * m3_24980))))))});
}
// mat5 77480
Value f2857(Value q2_25143, Value K_25130, Value z_25138) { 
return ({ const Value t47389 = K_25130; ({ const Value t47390[] = {({ const Value t47391 = K_25130; ({ const Value t47392[] = {({ const Value t47393 = K_25130; ({ const Value t47394[] = {z_25138, ({ const Value t47395 = get(K_25130, NM(171), SITE(30016)); ({ const Value t47396[] = {q2_25143}; invoke(t47395, NM(267), SITE(30017), t47396, uint32_t(1)); }); })}; invoke(t47393, NM(284), SITE(30018), t47394, uint32_t(2)); }); }), get(get(K_25130, NM(171), SITE(30019)), NM(78), SITE(30020)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25130, NM(171), SITE(30021)), NM(263), SITE(30022)))))))}; invoke(t47391, NM(234), SITE(30023), t47392, uint32_t(3)); }); })}; invoke(t47389, NM(233), SITE(30024), t47390, uint32_t(1)); }); });
}
Value w2857(const Call& c) { (void)c; const Value K_25130 = c.fn->held_()[0]; const Value z_25138 = c.fn->held_()[1]; return Value(f2857(c[0], K_25130, z_25138)); }
// fronts12 84328
Value f2984(Value K_26340) { Globals& G = *now_; 
Value t_26341 = ({ const Value t50016 = get(K_26340, NM(197), SITE(31393)); ({ const Value t50017[] = {Value(function(w2985, "", 1, {K_26340}, 2))}; invoke(t50016, NM(355), SITE(31394), t50017, uint32_t(1)); }); }); Value look7_26342 = ({ const Value t50021 = t_26341; !truthy(t50021) ? t50021 : get(get(({ const Value t50018 = get(K_26340, NM(119), SITE(31395)); ({ const Value t50019[] = {Value((num(({ Value t50020 = get(t_26341, NM(77), SITE(31396)); add(t50020, get(t_26341, NM(75), SITE(31397))); })) / 2.0))}; invoke(t50018, NM(87), SITE(31398), t50019, uint32_t(1)); }); }), NM(90), SITE(31399)), NM(91), SITE(31400)); });
if (equal(look7_26342, TX(2085))) {
{
(void)f2871(K_26340, 24.0, G.bayblock_6342, 0.95, G.ROOM7_2580);
(void)f2980(K_26340, t_26341);
}
} else {
if (equal(look7_26342, TX(2086))) {
(void)f2871(K_26340, 9.4, G.spanishhouse_6343, 0.95, G.ROOM7_2580);
} else {
if (equal(look7_26342, TX(2087))) {
(void)f2871(K_26340, 9.0, G.callehouse_6344, 0.95, G.ROOM7_2580);
} else {
(void)({ const Value t50022 = G.view6_2529; ({ const Value t50023[] = {K_26340}; invoke(t50022, NM(1367), SITE(31401), t50023, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2984(const Call& c) { (void)c;  return Value(f2984(c[0])); }
// function 89484
Value w3100(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value thing2_27125 = c.fn->held_()[1]; const double X_27201 = num(c.fn->held_()[2]); const double z_27203 = num(c.fn->held_()[3]); const double sd_27204 = num(c.fn->held_()[4]); const Value seen2_27123 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
const Value t52084 = listOf(({ const Value t52083 = get(st4_27115, NM(261), SITE(32799)); truthy(t52083) ? t52083 : listed({Value(4.0), Value(7.0)}); })); Value a2_27209 = element(t52084, 0.0); Value b_27210 = element(t52084, 1.0);
(void)({ Value t52085 = add(a2_27209, Value(Jmod(sd_27204, ((num(b_27210) - num(a2_27209)) + 1.0)))); Value t52086 = add(add(a2_27209, Value(2.0)), Value(Jmod(sd_27204, 5.0))); f3088(TX(256), Value(X_27201), Value(z_27203), t52085, t52086, Value(sd_27204), get(G.TOWER2_2700, NM(261), SITE(32800)), seen2_27123, K_27113, Q2_27114); });
return undefined;
}
// function 89516
Value w3106(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27123 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const Value thing2_27125 = c.fn->held_()[2]; const Value r_27200 = c.fn->held_()[3]; const Value busy3_27120 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
if (!f3085(Value(X_27201), Value(43.0), undefined, K_27113, Q2_27114)) {
return undefined;
}
(void)f3088(TX(1814), Value(X_27201), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2766, seen2_27123, K_27113, Q2_27114);
if (less(({ const Value t52117[] = {Value(21.0)}; call(r_27200, undefined, t52117, uint32_t(1)); }), busy3_27120, 0)) {
(void)f3070(K_27113, Value((X_27201 - 0.4)), Value(42.9), ({ Obj* t52118 = object(4); copyInto(t52118, f3067(Value(std::floor((num(({ const Value t52119[] = {Value(22.0)}; call(r_27200, undefined, t52119, uint32_t(1)); })) * 1000000.0))))); t52118->put(NM(113), ({ Value t52121 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52121, double(i32((num(({ const Value t52120[] = {Value(23.0)}; call(r_27200, undefined, t52120, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52118->put(NM(114), Value(1.0)); t52118->put(NM(49), i_27199); Value{t52118}; }), MISSING);
}
if (({ Value t52123 = ({ const Value t52122[] = {Value(24.0)}; call(r_27200, undefined, t52122, uint32_t(1)); }); less(t52123, Value((num(busy3_27120) * 0.5)), 0); })) {
(void)f3070(K_27113, Value((X_27201 + 0.5)), Value(42.9), ({ Obj* t52124 = object(4); copyInto(t52124, f3067(Value(std::floor((num(({ const Value t52125[] = {Value(25.0)}; call(r_27200, undefined, t52125, uint32_t(1)); })) * 1000000.0))))); t52124->put(NM(113), TX(1010)); t52124->put(NM(114), Value((-1.0))); t52124->put(NM(49), add(i_27199, Value(4.0))); Value{t52124}; }), MISSING);
}
return undefined;
}
// function 89526
Value w3109(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 41.4, 1.3, 8.0, (0.55 * S37_27129), 3.0, st4_27115);
}
// function 92785
Value w3334(const Call& c) { (void)c;     Value R4_28822 = c[0]; 
return Value((truthy(get(R4_28822, NM(99), SITE(35062))) ? 1.0 : 0.0));
}
// tea 94564
Value f3391(Value K_29234, Value n3_29235, Value z_29236, Value i0_29237, Value N8_29238, Value x02_29239, Value dx_29240, Value SP_29241, Value Y_29242) { Globals& G = *now_; 
const Value t56663 = K_29234; needObject(t56663); Value c2_29243 = get(t56663, NM(128), SITE(35592)); Value L3_29244 = get(t56663, NM(171), SITE(35593)); Value css12_29245 = get(t56663, NM(233), SITE(35594)); Value mixc16_29246 = get(t56663, NM(234), SITE(35595)); Value world_29247 = get(t56663, NM(119), SITE(35596)); Value land_29248 = get(t56663, NM(78), SITE(35597)); Value PY_29249 = get(t56663, NM(297), SITE(35598)); Value tone3_29250 = get(t56663, NM(284), SITE(35599)); Value z2_29251 = ({ Value t56664 = G.ROWS5_2951; element(t56664, add(n3_29235, Value(1.0))); }); Value sd_29252 = get(world_29247, NM(106), SITE(35600)); double dx2_29253 = ({ double t56665 = (num(get(K_29234, NM(1469), SITE(35601))) * num(z2_29251)); (t56665 / num(get(K_29234, NM(181), SITE(35602)))); }); Value flush2_29254 = ({ const Value t56666[] = {({ const Value t56667[] = {K_29234}; call(G.dayOf2_2953, undefined, t56667, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2957, undefined, t56666, uint32_t(5)); }); Value H22_29255 = Value(array()); Value ok2_29256 = Value(array()); Value here3_29257 = Value(array());
bool any2_29258 = false;
{ double i_29266 = 0.0;
for (; less(Value(i_29266), N8_29238, 0); (i_29266 = (i_29266 + 1.0))) {
{
double X_29267 = (num(add(i0_29237, Value(i_29266))) * num(dx_29240)); Value x_29268 = add(x02_29239, Value((i_29266 * num(SP_29241)))); Value X2_29269 = ({ Value t56673 = get(K_29234, NM(77), SITE(35603)); add(t56673, Value(({ double t56672 = ({ double t56671 = (num(x_29268) - num(({ const Value t56669 = K_29234; ({ const Value t56670[] = {get(K_29234, NM(77), SITE(35604)), z2_29251}; invoke(t56669, NM(296), SITE(35605), t56670, uint32_t(2)); }); }))); (t56671 * num(add(z2_29251, get(K_29234, NM(285), SITE(35606))))); }); (t56672 / num(get(K_29234, NM(181), SITE(35607)))); }))); });
(void)({ double t56678 = i_29266; ({ const Value t56677 = ({ const Value t56674[] = {({ const Value t56675 = land_29248; ({ const Value t56676[] = {add(n3_29235, Value(1.0)), get(K_29234, NM(181), SITE(35608)), Value((num(X2_29269) / dx2_29253))}; invoke(t56675, NM(1377), SITE(35609), t56676, uint32_t(3)); }); }), z2_29251}; call(PY_29249, undefined, t56674, uint32_t(2)); }); put(H22_29255, Value(t56678), t56677); t56677; }); });
Value a2_29270 = ({ const Value t56679 = world_29247; ({ const Value t56680[] = {Value(X_29267), Value(function(w3392, "", 1, {}, 2))}; invoke(t56679, NM(302), SITE(35610), t56680, uint32_t(2)); }); });
(void)({ double t56685 = i_29266; ({ const Value t56684 = (less(a2_29270, Value(0.5), 1) ? ({ const Value t56681[] = {({ Value t56683 = ({ const Value t56682[] = {sd_29252, add(Value(3500.0), n3_29235), Value((X_29267 / (90.0 + (num(z_29236) * 0.5))))}; call(G.noise_227, undefined, t56682, uint32_t(3)); }); add(t56683, Value((num(a2_29270) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t56681, uint32_t(3)); }) : Value(0.0)); put(here3_29257, Value(t56685), t56684); t56684; }); });
(void)({ double t56688 = i_29266; ({ const Value t56687 = (({ Value t56686 = element(H22_29255, i_29266); less(t56686, add(element(Y_29242, i_29266), Value(2.5)), 1); }) ? element(here3_29257, i_29266) : Value(0.0)); put(ok2_29256, Value(t56688), t56687); t56687; }); });
if (less(element(ok2_29256, i_29266), Value(0.0), 1)) {
(void)(any2_29258 = true);
}
}
} }
if (!any2_29258) {
return undefined;
}
Value col_29260 = ({ const Value t56689[] = {z_29236, ({ const Value t56690 = K_29234; ({ const Value t56691[] = {({ const Value t56692 = L3_29244; ({ const Value t56693[] = {({ const Value t56694[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_29254)))}; call(G.rgb7_2960, undefined, t56694, uint32_t(3)); })}; invoke(t56692, NM(267), SITE(35611), t56693, uint32_t(1)); }); }), Value(1.0)}; invoke(t56690, NM(281), SITE(35612), t56691, uint32_t(2)); }); })}; call(tone3_29250, undefined, t56689, uint32_t(2)); }); Value dk_29261 = ({ const Value t56695[] = {({ const Value t56696[] = {({ const Value t56697[] = {z_29236, ({ const Value t56698 = L3_29244; ({ const Value t56699[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t56698, NM(267), SITE(35613), t56699, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56697, uint32_t(2)); }), get(L3_29244, NM(78), SITE(35614)), Value(0.2)}; call(mixc16_29246, undefined, t56696, uint32_t(3)); })}; call(css12_29245, undefined, t56695, uint32_t(1)); }); Value top2_29262 = ({ const Value t56700[] = {({ const Value t56701[] = {col_29260, ({ const Value t56702 = L3_29244; ({ const Value t56703[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t56702, NM(204), SITE(35615), t56703, uint32_t(1)); }); }), Value((0.28 * num(get(L3_29244, NM(263), SITE(35616)))))}; call(mixc16_29246, undefined, t56701, uint32_t(3)); })}; call(css12_29245, undefined, t56700, uint32_t(1)); });

(void)f3393(Value(function(w3395, "", 1, {N8_29238, c2_29243, x02_29239, SP_29241, Y_29242, H22_29255, css12_29245, col_29260, here3_29257}, 2)), N8_29238, ok2_29256);
Value G16_29264 = ({ const Value t56704[] = {Value(Jround((({ double t56705 = (less(z2_29251, Value(60.0), 0) ? 9.0 : 7.0); (t56705 * ((num(z_29236) / num(z2_29251)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_222, undefined, t56704, uint32_t(3)); });
for (Walk t56706(listed({listed({Value(0.0), dk_29261, Value(1.0)}), listed({Value((-0.32)), top2_29262, Value(0.55)})})); t56706.next();) { const Value t56707 = listOf(t56706.now()); Value o_29289 = element(t56707, 0.0); Value st4_29290 = element(t56707, 1.0); Value w_29291 = element(t56707, 2.0);
{
(void)({ const Value t56708 = c2_29243; invoke(t56708, NM(159), SITE(35617), nullptr, uint32_t(0)); });
(void)f3393(Value(function(w3397, "", 1, {G16_29264, o_29289, H22_29255, Y_29242, c2_29243, x02_29239, SP_29241, sd_29252, n3_29235, i0_29237, dx_29240, z_29236, here3_29257}, 2)), N8_29238, ok2_29256);
(void)({ const Value t56709 = st4_29290; set(c2_29243, NM(158), t56709, SITE(35618)); t56709; });
(void)({ const double t56710 = (truthy(o_29289) ? 0.5 : 0.75); set(c2_29243, NM(45), Value(t56710), SITE(35619)); t56710; });
(void)({ const double t56714 = (num(({ const Value t56711[] = {Value((({ double t56713 = ({ double t56712 = (truthy(o_29289) ? 0.34 : 0.5); (t56712 * num(get(K_29234, NM(181), SITE(35620)))); }); (t56713 / num(add(z2_29251, get(K_29234, NM(285), SITE(35621))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_222, undefined, t56711, uint32_t(3)); })) * num(w_29291)); set(c2_29243, NM(162), Value(t56714), SITE(35622)); t56714; });
(void)({ const Value t56715 = c2_29243; invoke(t56715, NM(163), SITE(35623), nullptr, uint32_t(0)); });
(void)({ const double t56716 = 1.0; set(c2_29243, NM(45), Value(t56716), SITE(35624)); t56716; });
}
}
if (less(z_29236, Value(480.0), 2)) {
{
double m3_29302 = ({ Value t56717 = get(K_29234, NM(181), SITE(35625)); (num(t56717) / num(add(z_29236, get(K_29234, NM(285), SITE(35626))))); }); double Q2_29303 = 46.0;
{ double j_29304 = std::floor(((num(i0_29237) * num(dx_29240)) / Q2_29303));
for (; ({ double t56719 = j_29304; (t56719 <= (((num(add(i0_29237, N8_29238)) * num(dx_29240)) / Q2_29303) + 1.0)); }); (j_29304 = (j_29304 + 1.0))) {
{
double X_29305 = (({ double t56721 = j_29304; (t56721 + (0.6 * num(({ const Value t56720[] = {sd_29252, add(Value(3520.0), n3_29235), Value(j_29304)}; call(G.hash_226, undefined, t56720, uint32_t(3)); })))); }) * Q2_29303); double i_29306 = (Jround((X_29305 / num(dx_29240))) - num(i0_29237));
if ((((i_29306 < 1.0) || (i_29306 >= (num(N8_29238) - 1.0))) || less(element(ok2_29256, i_29306), Value(0.5), 0))) {
continue;
}
Value P14_29307 = ({ const Value t56722[] = {K_29234, add(x02_29239, Value((i_29306 * num(SP_29241)))), add(element(Y_29242, i_29306), Value(2.0)), Value((m3_29302 * num(({ const Value t56723[] = {Value(((({ Value t56724 = element(H22_29255, i_29306); (num(t56724) - num(element(Y_29242, i_29306))); }) - 2.5) / 3.0))}; call(G.clamp4_222, undefined, t56723, uint32_t(1)); })))), ({ const Value t56725[] = {get(K_29234, NM(48), SITE(35627)), Value(0.5)}; call(css12_29245, undefined, t56725, uint32_t(2)); })}; call(G.pen6_2956, undefined, t56722, uint32_t(5)); }); Value q2_29308 = ({ const Value t56726[] = {({ const Value t56727[] = {z_29236, ({ const Value t56728 = L3_29244; ({ const Value t56729[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t56728, NM(267), SITE(35628), t56729, uint32_t(1)); }); })}; call(tone3_29250, undefined, t56727, uint32_t(2)); })}; call(css12_29245, undefined, t56726, uint32_t(1)); }); Value a2_29309 = ({ const Value t56730 = K_29234; ({ const Value t56731[] = {add(add(add(TX(1985), Value(j_29304)), TX(115)), n3_29235), Value((1.4 * (less(get(get(K_29234, NM(120), SITE(35629)), NM(104), SITE(35630)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t56730, NM(363), SITE(35631), t56731, uint32_t(2)); }); });
(void)({ const Value t56732 = P14_29307; ({ const Value t56733[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_29308, Value(Jmax(1.0, (0.16 * m3_29302)))}; invoke(t56732, NM(246), SITE(35632), t56733, uint32_t(3)); }); });
if ((m3_29302 > 1.2)) {
(void)({ const Value t56734 = P14_29307; ({ const Value t56735[] = {({ const Value t56736 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56737[] = {Value(function(w3398, "", 1, {a2_29309}, 2))}; invoke(t56736, NM(16), SITE(35633), t56737, uint32_t(1)); }); }), q2_29308, Value(Jmax(0.8, (0.1 * m3_29302)))}; invoke(t56734, NM(246), SITE(35634), t56735, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// there2 94688
Value f3411(double i_29388, double q2_29389, double a2_29339, double b_29340, Value TH2_29348, Value all6_29347, Value sd_29337, Value n3_29319, Value top2_29345) { Globals& G = *now_; 
Value o_29390 = ({ const Value t57013[] = {Value((i_29388 - a2_29339)), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57013, uint32_t(3)); }); double at14_29391 = ((((q2_29389 * ((b_29340 - a2_29339) + 3.0)) + i_29388) - a2_29339) + 1.0);
if (({ Value t57014 = element(TH2_29348, at14_29391); !equal(t57014, ({ 0.0; undefined; })); })) {
return element(TH2_29348, at14_29391);
}
Value D9_29392 = element(all6_29347, o_29390); Value way3_29393 = (((i_29388 < a2_29339) || (i_29388 > b_29340)) ? ({ const Value t57015[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57015, uint32_t(3)); }) : ({ const Value t57017 = get(D9_29392, NM(80), SITE(35786)); const Value t57018 = Value(q2_29389); Value t57016 = element(t57017, t57018); if (t57016.none()) { t57016 = ({ const Value t57019[] = {sd_29337, add(Value(3587.0), n3_29319), Value(((i_29388 * 0.09) + (q2_29389 * 1.3)))}; call(G.noise_227, undefined, t57019, uint32_t(3)); }); put(t57017, t57018, t57016); } t57016; }));
return Value(({ const double t57026 = ({ double t57025 = ({ Value t57021 = element(top2_29345, o_29390); Jmin(num(t57021), num(element(top2_29345, ({ const Value t57020[] = {add(o_29390, Value(Jround((11.0 * num(way3_29393))))), Value(0.0), Value((b_29340 - a2_29339))}; call(G.clamp4_222, undefined, t57020, uint32_t(3)); })))); }); (t57025 * (truthy(q2_29389) ? 1.0 : ({ double t57024 = (0.55 + (0.45 * num(({ const Value t57022 = element(top2_29345, Jmax(0.0, (num(o_29390) - 2.0))); truthy(t57022) ? t57022 : Value(0.0); })))); Jmin(Jmin(1.0, t57024), (0.55 + (0.45 * num(({ const Value t57023 = element(top2_29345, Jmin((b_29340 - a2_29339), num(add(o_29390, Value(2.0))))); truthy(t57023) ? t57023 : Value(0.0); }))))); }))); }); put(TH2_29348, Value(at14_29391), Value(t57026)); t57026; }));
}
// vend 95280
Value f3454(Value K_29772, Value P14_29773, Value a2_29774, Value s2_29775, double w_29776) { Globals& G = *now_; if (missing(w_29776)) w_29776 = 1.02; 
const Value t57844 = K_29772; needObject(t57844); Value L3_29777 = get(t57844, NM(171), SITE(36255)); Value f3_29778 = ({ const Value t57845[] = {K_29772}; call(G.near6_2238, undefined, t57845, uint32_t(1)); }); Value q2_29779 = ({ Value t57847 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57847, ({ const Value t57846[] = {s2_29775, Value(5.0)}; call(G.mod2_3019, undefined, t57846, uint32_t(2)); })); }); Value n3_29780 = ({ const Value t57848[] = {K_29772}; call(G.eve3_2965, undefined, t57848, uint32_t(1)); });
if (less(n3_29780, Value(0.03), 1)) {
{
(void)({ const Value t57849[] = {K_29772, ({ const Value t57850 = P14_29773; ({ const Value t57851[] = {add(a2_29774, Value((w_29776 / 2.0)))}; invoke(t57850, NM(83), SITE(36256), t57851, uint32_t(1)); }); }), ({ const Value t57852 = P14_29773; ({ const Value t57853[] = {Value(1.1)}; invoke(t57852, NM(241), SITE(36257), t57853, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29773, NM(235), SITE(36258))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29780)))}; call(G.glow2_2242, undefined, t57849, uint32_t(6)); });
}
}
(void)({ const Value t57854 = P14_29773; ({ const Value t57855[] = {a2_29774, Value(0.06), Value(w_29776), Value(1.78), ({ const Value t57856[] = {q2_29779}; call(f3_29778, undefined, t57856, uint32_t(1)); })}; invoke(t57854, NM(82), SITE(36259), t57855, uint32_t(5)); }); });
(void)({ const Value t57857 = P14_29773; ({ const Value t57858[] = {add(a2_29774, Value(0.07)), Value(0.84), Value((w_29776 - 0.14)), Value(0.9), ({ const Value t57859 = K_29772; ({ const Value t57860[] = {({ const Value t57861 = K_29772; ({ const Value t57862[] = {({ const Value t57863 = L3_29777; ({ const Value t57864[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57863, NM(267), SITE(36260), t57864, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29780}; invoke(t57861, NM(234), SITE(36261), t57862, uint32_t(3)); }); })}; invoke(t57859, NM(233), SITE(36262), t57860, uint32_t(1)); }); })}; invoke(t57857, NM(82), SITE(36263), t57858, uint32_t(5)); }); });
if (less(get(P14_29773, NM(235), SITE(36264)), Value(5.0), 1)) {
{
{ double j_29781 = 0.0;
for (; (j_29781 < 3.0); (j_29781 = (j_29781 + 1.0))) {
{ double e_29782 = 0.0;
for (; (e_29782 < 7.0); (e_29782 = (e_29782 + 1.0))) {
(void)({ const Value t57867 = P14_29773; ({ const Value t57868[] = {({ Value t57869 = add(a2_29774, Value(0.1)); add(t57869, Value(((e_29782 * (w_29776 - 0.2)) / 7.0))); }), Value((0.9 + (j_29781 * 0.28))), Value((((w_29776 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57870[] = {({ Value t57872 = G.BAND_2952; element(t57872, Jmod(double(i32(num(add(Value(({ double t57871 = (e_29782 * 3.0); (t57871 + (j_29781 * 5.0)); })), s2_29775))) & i32(255.0)), 9.0)); })}; call(f3_29778, undefined, t57870, uint32_t(1)); }), Value(false)}; invoke(t57867, NM(82), SITE(36265), t57868, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57873 = P14_29773; ({ const Value t57874[] = {listed({listed({listed({add(a2_29774, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29774, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29774, Value(w_29776))) - 0.07)), Value(1.44)})})}), ({ const Value t57875 = K_29772; ({ const Value t57876[] = {G.BLACK20_2948, Value(0.3)}; invoke(t57875, NM(233), SITE(36266), t57876, uint32_t(2)); }); }), Value(0.6)}; invoke(t57873, NM(246), SITE(36267), t57874, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_29773; ({ const Value t57878[] = {add(a2_29774, Value(0.14)), Value(0.2), Value((w_29776 * 0.56)), Value(0.24), ({ const Value t57879[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29778, undefined, t57879, uint32_t(1)); }), Value(false)}; invoke(t57877, NM(82), SITE(36268), t57878, uint32_t(6)); }); });
(void)({ const Value t57880 = P14_29773; ({ const Value t57881[] = {add(a2_29774, Value((w_29776 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57882[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29778, undefined, t57882, uint32_t(1)); }), Value(false)}; invoke(t57880, NM(82), SITE(36269), t57881, uint32_t(6)); }); });
}
}
return undefined;
}
// has9 95974
Value w3535(const Call& c) { (void)c;   const Value l_30312 = c.fn->held_()[0];  Value q2_30315 = restArgs(c, 0); 
return ({ const Value t59213 = l_30312; ({ const Value t59214[] = {Value(function(w3536, "", 1, {q2_30315}, 2))}; invoke(t59213, NM(55), SITE(36886), t59214, uint32_t(1)); }); });
}
// signal 96492
Value f3573(Value K_30558, Value P14_30559, double a2_30560, double kind3_30561, Value s2_30562) { Globals& G = *now_; 
Value f3_30563 = ({ const Value t59926[] = {K_30558}; call(G.near6_2238, undefined, t59926, uint32_t(1)); }); Value st4_30564 = ({ const Value t59932 = ({ Value t59928; t59928 = ({ const Value t59929 = get(K_30558, NM(119), SITE(37207)); const Value t59930 = get(t59929, NM(1655), SITE(37208)); if (t59930.none()) goto L59927; ({ const Value t59931[] = {get(K_30558, NM(77), SITE(37209)), s2_30562}; call(t59930, t59929, t59931, uint32_t(2)); }); }); L59927: t59928; }); !t59932.none() ? t59932 : Value(0.0); });
if (!truthy(kind3_30561)) {
{
(void)({ const Value t59933 = P14_30559; ({ const Value t59934[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(5.7)})}), listed({listed({Value(a2_30560), Value(5.5)}), listed({Value((a2_30560 + 2.6)), Value(5.7)})})}), ({ const Value t59935[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59935, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30559, NM(235), SITE(37210))))))}; invoke(t59933, NM(246), SITE(37211), t59934, uint32_t(3)); }); });
(void)({ const Value t59936 = P14_30559; ({ const Value t59937[] = {Value((a2_30560 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t59938[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59938, uint32_t(1)); })}; invoke(t59936, NM(82), SITE(37212), t59937, uint32_t(5)); }); });
(void)({ const Value t59939 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t59940[] = {Value(function(w3574, "", 2, {Value(a2_30560), st4_30564, P14_30559, K_30558, f3_30563}, 2))}; invoke(t59939, NM(21), SITE(37213), t59940, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t59941 = P14_30559; ({ const Value t59942[] = {listed({listed({listed({Value(a2_30560), Value(0.0)}), listed({Value(a2_30560), Value(3.3)})})}), ({ const Value t59943[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30563, undefined, t59943, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30559, NM(235), SITE(37214))))))}; invoke(t59941, NM(246), SITE(37215), t59942, uint32_t(3)); }); });
(void)({ const Value t59944 = P14_30559; ({ const Value t59945[] = {Value((a2_30560 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t59946[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30563, undefined, t59946, uint32_t(1)); })}; invoke(t59944, NM(82), SITE(37216), t59945, uint32_t(5)); }); });
bool go4_30569 = equal(st4_30564, Value(0.0));
(void)({ const Value t59947 = P14_30559; ({ const Value t59948[] = {Value((a2_30560 - 0.15)), Value((go4_30569 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t59949 = K_30558; ({ const Value t59950[] = {(go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t59949, NM(233), SITE(37217), t59950, uint32_t(1)); }); }), Value(false)}; invoke(t59947, NM(82), SITE(37218), t59948, uint32_t(6)); }); });
(void)({ const Value t59951[] = {K_30558, ({ const Value t59952 = P14_30559; ({ const Value t59953[] = {Value(a2_30560)}; invoke(t59952, NM(83), SITE(37219), t59953, uint32_t(1)); }); }), ({ const Value t59954 = P14_30559; ({ const Value t59955[] = {Value((go4_30569 ? 2.7 : 3.1))}; invoke(t59954, NM(241), SITE(37220), t59955, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30559, NM(235), SITE(37221))))), (go4_30569 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t59956[] = {K_30558}; call(G.eve3_2965, undefined, t59956, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59951, uint32_t(6)); });
}
}
return undefined;
}
// bank5 101321
Value f3695(Value w_31621, Value X_31622, Value z_31623, Value h4_31624) { Globals& G = *now_; 
for (Walk t62352(({ const Value t62353[] = {w_31621, X_31622}; call(G.near8_3230, undefined, t62353, uint32_t(2)); })); t62352.next();) { Value g_31625 = t62352.now();
{
if ((less(X_31622, Value(({ Value t62354 = get(g_31625, NM(77), SITE(38408)); (num(t62354) - G.REACH3_3222); })), 0) || less(X_31622, ({ Value t62355 = get(g_31625, NM(75), SITE(38409)); add(t62355, Value(G.REACH3_3222)); }), 1))) {
continue;
}
double d_31626 = (num(z_31623) - num(({ const Value t62356[] = {({ const Value t62357 = w_31621; ({ const Value t62358[] = {X_31622}; invoke(t62357, NM(116), SITE(38410), t62358, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t62356, uint32_t(1)); })));
if (((d_31626 <= 0.6) || (d_31626 > 170.0))) {
continue;
}
bool inn_31627 = (less(X_31622, get(g_31625, NM(77), SITE(38411)), 3) && less(X_31622, get(g_31625, NM(75), SITE(38412)), 2)); Value H6_31628 = ({ const Value t62359 = w_31621; ({ const Value t62360[] = {X_31622}; invoke(t62359, NM(40), SITE(38413), t62360, uint32_t(1)); }); }); double n3_31629 = ({ double t62363 = (1.6 * num(({ const Value t62361[] = {get(w_31621, NM(106), SITE(38414)), Value(850.0), Value((num(X_31622) / 60.0))}; call(G.noise_227, undefined, t62361, uint32_t(3)); }))); (t62363 + (0.7 * num(({ const Value t62362[] = {get(w_31621, NM(106), SITE(38415)), Value(851.0), Value((num(X_31622) / 13.0))}; call(G.noise_227, undefined, t62362, uint32_t(3)); })))); }); double up6_31630 = ((17.0 * (1.0 - std::exp(((-d_31626) / 24.0)))) + (n3_31629 * num(({ const Value t62364[] = {Value(d_31626), Value(3.0), Value(14.0)}; call(G.ease_225, undefined, t62364, uint32_t(3)); }))));
Value y_31631 = undefined;
if (inn_31627) {
(void)(y_31631 = Value(((num(add(H6_31628, Value(G.TOP4_3224))) - 0.1) + up6_31630)));
} else {
{
Value k_31632 = (less(X_31622, get(g_31625, NM(77), SITE(38420)), 0) ? ({ const Value t62365[] = {X_31622, Value(({ Value t62366 = get(g_31625, NM(77), SITE(38416)); (num(t62366) - G.REACH3_3222); })), get(g_31625, NM(77), SITE(38417))}; call(G.ease_225, undefined, t62365, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62367[] = {X_31622, get(g_31625, NM(75), SITE(38418)), ({ Value t62368 = get(g_31625, NM(75), SITE(38419)); add(t62368, Value(G.REACH3_3222)); })}; call(G.ease_225, undefined, t62367, uint32_t(3)); })))));
(void)(y_31631 = add(H6_31628, Value((num(k_31632) * (({ double t62370 = G.TOP4_3224; (t62370 * num(({ const Value t62369[] = {Value(d_31626), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31632)))))}; call(G.ease_225, undefined, t62369, uint32_t(3)); }))); }) + up6_31630)))));
if (less(k_31632, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31624 = Value(({ Value t62374 = h4_31624; Jmax(num(t62374), num(({ const Value t62371[] = {y_31631, Value(({ Value t62372 = y_31631; Jmin(num(t62372), num(h4_31624)); })), ({ const Value t62373[] = {Value(d_31626), Value(55.0), Value(160.0)}; call(G.ease_225, undefined, t62373, uint32_t(3)); })}; call(G.mix3_223, undefined, t62371, uint32_t(3)); }))); })));
}
}
return h4_31624;
}
// tone3 102498
Value w3801(const Call& c) { (void)c;     Value q2_32465 = c[0]; 
return q2_32465;
}
// x 102626
Value f3814(double t_32568, Value a2_32559, Value b_32560) { 
return ({ Value t63742 = element(a2_32559, 0.0); add(t63742, Value((({ Value t63741 = element(b_32560, 0.0); (num(t63741) - num(element(a2_32559, 0.0))); }) * t_32568))); });
}
// fields 104547
Value w3819(const Call& c) { Globals& G = *now_; (void)c;     Value K_32609 = c[0]; Value X_32610 = c[1]; Value near13_32611 = c[2]; Value s2_32612 = c[3]; const Value t63781 = c[4]; needObject(t63781); Value t63782 = get(t63781, NM(963), SITE(39131)); if (t63782.undef()) t63782 = Value(1.0); Value food_32613 = t63782; Value t63783 = get(t63781, NM(1688), SITE(39132)); if (t63783.undef()) t63783 = Value(0.0); Value alps2_32614 = t63783; 
(void)({ const Value t63784 = K_32609; ({ const Value t63785[] = {add(X_32610, Value(12.0)), Value(1.0)}; invoke(t63784, NM(53), SITE(39133), t63785, uint32_t(2)); }); });
(void)({ const double t63786 = (0.25 + (0.75 * num(near13_32611))); set(K_32609, NM(524), Value(t63786), SITE(39134)); t63786; });
if (less(near13_32611, Value(0.06), 1)) {
(void)({ const Value t63787 = K_32609; ({ const Value t63788[] = {X_32610, add(X_32610, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32611)))))}; invoke(t63787, NM(1689), SITE(39135), t63788, uint32_t(4)); }); });
}
(void)({ const double t63789 = 1.0; set(K_32609, NM(524), Value(t63789), SITE(39136)); t63789; });
Value x_32615 = X_32610;
Value n3_32616 = get(K_32609, NM(115), SITE(39137));
if ((equal(n3_32616, Value(0.0)) || (equal(n3_32616, Value(1.0)) && less(s2_32612, Value(0.0), 1)))) {
{
(void)({ const Value t63790 = K_32609; ({ const Value t63791[] = {add(X_32610, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63790, NM(626), SITE(39138), t63791, uint32_t(4)); }); });
(void)(x_32615 = add(X_32610, Value(26.0)));
}
}
if (truthy(({ const Value t63792 = food_32613; !truthy(t63792) ? t63792 : Value(equal(n3_32616, Value((less(s2_32612, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63793 = K_32609; ({ const Value t63794[] = {x_32615, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63793, NM(1690), SITE(39139), t63794, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(7.4)));
(void)({ const Value t63795 = K_32609; ({ const Value t63796[] = {x_32615, Value(5.0), Value(3.2), get(G.C2_3308, NM(1097), SITE(39140)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63795, NM(1691), SITE(39141), t63796, uint32_t(5)); }); });
(void)(x_32615 = add(x_32615, Value(4.4)));
(void)({ const Value t63797 = K_32609; ({ const Value t63798[] = {add(x_32615, Value(1.5)), Value(6.0), get(G.C2_3308, NM(1692), SITE(39142))}; invoke(t63797, NM(1693), SITE(39143), t63798, uint32_t(3)); }); });
(void)({ const Value t63799 = K_32609; ({ const Value t63800[] = {add(x_32615, Value(4.6)), Value(6.5), get(G.C2_3308, NM(1498), SITE(39144))}; invoke(t63799, NM(1693), SITE(39145), t63800, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
}
while (({ Value t63801 = x_32615; less(t63801, add(X_32610, Value(23.0)), 0); })) {
{
Value q2_32617 = ({ const Value t63802 = K_32609; invoke(t63802, NM(126), SITE(39146), nullptr, uint32_t(0)); }); double d_32618 = (7.0 + (4.0 * num(({ const Value t63803 = K_32609; invoke(t63803, NM(126), SITE(39147), nullptr, uint32_t(0)); }))));
if (({ Value t63805 = ({ const Value t63804 = K_32609; invoke(t63804, NM(126), SITE(39148), nullptr, uint32_t(0)); }); less(t63805, Value((0.15 + (0.85 * num(near13_32611)))), 1); })) {
{
(void)(x_32615 = add(x_32615, Value(7.0)));
continue;
}
}
if (less(q2_32617, Value(0.26), 0)) {
{
(void)({ const Value t63806 = K_32609; ({ const Value t63807[] = {x_32615, Value(d_32618), ({ const Value t63808 = K_32609; ({ const Value t63809[] = {G.CARS2_3311}; invoke(t63808, NM(919), SITE(39149), t63809, uint32_t(1)); }); })}; invoke(t63806, NM(1694), SITE(39150), t63807, uint32_t(3)); }); });
(void)(x_32615 = add(x_32615, Value(6.4)));
}
} else {
if (less(q2_32617, Value(0.44), 0)) {
{
(void)({ const Value t63810 = K_32609; ({ const Value t63811[] = {x_32615, Value(d_32618), ({ const Value t63812 = K_32609; ({ const Value t63813[] = {G.CARS2_3311}; invoke(t63812, NM(919), SITE(39151), t63813, uint32_t(1)); }); }), Value(less(({ const Value t63814 = K_32609; invoke(t63814, NM(126), SITE(39152), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63810, NM(930), SITE(39153), t63811, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(5.2)));
}
} else {
if (less(q2_32617, Value(0.64), 0)) {
{
Value c2_32619 = ({ const Value t63815 = K_32609; ({ const Value t63816[] = {G.TENTS_3309}; invoke(t63815, NM(919), SITE(39154), t63816, uint32_t(1)); }); });
(void)({ const Value t63817 = K_32609; ({ const Value t63818[] = {x_32615, Value((d_32618 - 1.0)), Value(3.6), c2_32619}; invoke(t63817, NM(1695), SITE(39155), t63818, uint32_t(4)); }); });
(void)({ const Value t63819 = K_32609; ({ const Value t63820[] = {Value((num(x_32615) - 0.4)), Value((d_32618 - 0.6)), ({ const Value t63821 = K_32609; ({ const Value t63822[] = {G.CARS2_3311}; invoke(t63821, NM(919), SITE(39156), t63822, uint32_t(1)); }); })}; invoke(t63819, NM(930), SITE(39157), t63820, uint32_t(3)); }); });
(void)({ const Value t63823 = K_32609; ({ const Value t63824[] = {add(x_32615, Value(4.2)), Value((d_32618 - 1.2))}; invoke(t63823, NM(1696), SITE(39158), t63824, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(6.0)));
}
} else {
if (less(q2_32617, Value(0.78), 0)) {
{
(void)({ const Value t63825 = K_32609; ({ const Value t63826[] = {x_32615, Value((d_32618 + 1.0))}; invoke(t63825, NM(1697), SITE(39159), t63826, uint32_t(2)); }); });
(void)(x_32615 = add(x_32615, Value(7.6)));
}
} else {
if (truthy(alps2_32614)) {
{
(void)({ const Value t63827 = K_32609; ({ const Value t63828[] = {x_32615, Value(d_32618)}; invoke(t63827, NM(53), SITE(39160), t63828, uint32_t(2)); }); });
(void)({ const Value t63829 = K_32609; ({ const Value t63830[] = {x_32615, add(x_32615, Value(2.6)), Value(d_32618), Value((d_32618 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(39161))}; invoke(t63829, NM(82), SITE(39162), t63830, uint32_t(7)); }); });
(void)({ const Value t63831 = K_32609; ({ const Value t63832[] = {add(x_32615, Value(0.4)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39163))}; invoke(t63831, NM(460), SITE(39164), t63832, uint32_t(6)); }); });
(void)({ const Value t63833 = K_32609; ({ const Value t63834[] = {add(x_32615, Value(2.2)), Value((d_32618 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(39165))}; invoke(t63833, NM(460), SITE(39166), t63834, uint32_t(6)); }); });
(void)({ const Value t63835 = K_32609; ({ const Value t63836[] = {add(x_32615, Value(0.7)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63835, NM(1659), SITE(39167), t63836, uint32_t(4)); }); });
(void)({ const Value t63837 = K_32609; ({ const Value t63838[] = {add(x_32615, Value(1.8)), Value((d_32618 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63837, NM(1659), SITE(39168), t63838, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(4.0)));
}
} else {
{
(void)({ const Value t63839 = K_32609; ({ const Value t63840[] = {x_32615, Value(d_32618), ({ const Value t63841 = K_32609; ({ const Value t63842[] = {G.CARS2_3311}; invoke(t63841, NM(919), SITE(39169), t63842, uint32_t(1)); }); }), Value(3.0)}; invoke(t63839, NM(1698), SITE(39170), t63840, uint32_t(4)); }); });
(void)(x_32615 = add(x_32615, Value(6.2)));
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
// function 107533
Value w3959(const Call& c) { (void)c;     Value q2_33583 = c[0]; 
return element(q2_33583, 0.0);
}
// function 107693
Value w4012(const Call& c) { (void)c;   const Value st4_33830 = c.fn->held_()[0];  Value y_33848 = c[0]; Value i_33849 = c[1]; 
return Value((num(y_33848) - num(element(st4_33830, i_33849))));
}
// function 109530
Value w4180(const Call& c) { (void)c;   const double h4_34836 = num(c.fn->held_()[0]); const Value q2_34835 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  const Value t68034 = listOf(c[0]); Value X_34837 = element(t68034, 0.0); Value o_34838 = element(t68034, 1.0); Value i_34839 = c[1]; 
return f4188(X_34837, o_34838, add(Value(h4_34836), ({ const Value t68038 = ({ Value t68036; t68036 = ({ const Value t68037 = get(q2_34835, NM(8), SITE(42094)); if (t68037.none()) goto L68035; element(t68037, i_34839); }); L68035: t68036; }); truthy(t68038) ? t68038 : Value(0.0); })), out10_34764, cache2_34769, sc_34762, S03_34766);
}
// quad2 109677
Value f4203(double X02_35023, double X12_35024, Value o0_35025, Value o1_35026, double y02_35027, double y12_35028, Value q2_35029, Value d0_35030, Value d1_35031, Value H6_34999, Value mid5_35008, double ca_35006, double sa_35007) { if (missing(d1_35031)) d1_35031 = d0_35030; 
return ({ const Value t68172 = H6_34999; ({ const Value t68173[] = {f4200(X02_35023, o0_35025, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X02_35023, o1_35026, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o1_35026, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o0_35025, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), q2_35029, Value(3.0)}; invoke(t68172, NM(1626), SITE(42161), t68173, uint32_t(6)); }); });
}
// function 109935
Value w4236(const Call& c) { (void)c;   Box* wood4_35239 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35244 = c[0]; 
const Value t68612 = K_35244; needObject(t68612); Value L3_35245 = get(t68612, NM(171), SITE(42508));
(void)(wood4_35239->v = f4237(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35244, L3_35245));
(void)(steel_35240->v = f4237(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35244, L3_35245));
return Value(1.0);
}
// function 113047
Value w4386(const Call& c) { (void)c;     Value p_36093 = c[0]; 
return listed({Value((-num(element(p_36093, 0.0)))), element(p_36093, 1.0)});
}
// function 113142
Value w4402(const Call& c) { (void)c;   const Value pipes_36127 = c.fn->held_()[0]; const Value t_36193 = c.fn->held_()[1];  Value x2_36194 = c[0]; Value y2_36195 = c[1]; Value r4_36196 = c[2]; Value t70566 = c[3]; if (t70566.undef()) t70566 = r4_36196; Value ry_36197 = t70566; Value t70567 = c[4]; if (t70567.undef()) t70567 = Value(true); Value both_36198 = t70567; 
(void)({ const Value t70568 = pipes_36127; ({ const Value t70569[] = {listed({x2_36194, y2_36195, r4_36196, ry_36197, both_36198})}; invoke(t70568, NM(2), SITE(43672), t70569, uint32_t(1)); }); });
(void)({ const Value t70570[] = {x2_36194, y2_36195, r4_36196, ry_36197, both_36198}; call(t_36193, undefined, t70570, uint32_t(5)); });
return undefined;
}
// wideH 113196
double f4407(Value y_36211, double zH_36132, Value E2_36100, Value w_36110, Value len2_36112, Value Ol_36120) { Globals& G = *now_; 
Value z_36212 = add(Value(zH_36132), y_36211); Value t_36213 = f4406(z_36212, Ol_36120, len2_36112); Value s2_36214 = get(E2_36100, NM(1791), SITE(43675));
Value q2_36215 = Value(0.0);
{ double i_36216 = 1.0;
for (; ({ double t70579 = i_36216; less(Value(t70579), lengthOf(s2_36214, SITE(43676)), 0); }); (i_36216 = (i_36216 + 1.0))) {
if (({ double t70580 = (num(t_36213) - 3.0); less(Value(t70580), element(element(s2_36214, i_36216), 1.0), 2); })) {
{
(void)(q2_36215 = ({ const Value t70581[] = {element(element(s2_36214, (i_36216 - 1.0)), 0.0), element(element(s2_36214, i_36216), 0.0), ({ const Value t70582[] = {Value(({ double t70585 = ({ double t70583 = (num(t_36213) - 3.0); (t70583 - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }); (t70585 / Jmax(0.01, ({ Value t70584 = element(element(s2_36214, i_36216), 1.0); (num(t70584) - num(element(element(s2_36214, (i_36216 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_222, undefined, t70582, uint32_t(1)); })}; call(G.mix3_223, undefined, t70581, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70588 = ({ const Value t70586 = q2_36215; truthy(t70586) ? t70586 : Value((num(w_36110) / 2.0)); }); (num(t70588) * num(({ const Value t70587[] = {get(E2_36100, NM(445), SITE(43677)), Value((num(z_36212) / num(len2_36112)))}; call(G.line4_3621, undefined, t70587, uint32_t(2)); }))); });
}
Value w4407(const Call& c) { (void)c; const double zH_36132 = num(c.fn->held_()[0]); const Value E2_36100 = c.fn->held_()[1]; const Value w_36110 = c.fn->held_()[2]; const Value len2_36112 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4]; return Value(f4407(c[0], zH_36132, E2_36100, w_36110, len2_36112, Ol_36120)); }
// function 113367
Value w4435(const Call& c) { Globals& G = *now_; (void)c;   const Value ring6_36356 = c.fn->held_()[0]; const Value i_36417 = c.fn->held_()[1]; const Value n3_36357 = c.fn->held_()[2]; const Value l_36416 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]);  Value p_36418 = c[0]; Value j_36419 = c[1]; 
Value a2_36420 = element(element(ring6_36356, Jmax(0.0, (num(i_36417) - 1.0))), j_36419); Value b_36421 = element(element(ring6_36356, ({ double t70711 = (num(n3_36357) - 1.0); Jmin(t70711, num(add(i_36417, Value(1.0)))); })), j_36419); Value q2_36422 = element(l_36416, Jmax(0.0, (num(j_36419) - 1.0))); Value r_36423 = element(l_36416, ({ double t70712 = (num(m3_36358) - 1.0); Jmin(t70712, num(add(j_36419, Value(1.0)))); })); Value e_36424 = listed({Value(({ Value t70713 = element(b_36421, 0.0); (num(t70713) - num(element(a2_36420, 0.0))); })), Value(({ Value t70714 = element(b_36421, 1.0); (num(t70714) - num(element(a2_36420, 1.0))); })), Value(({ Value t70715 = element(b_36421, 2.0); (num(t70715) - num(element(a2_36420, 2.0))); }))}); Value f3_36425 = listed({Value(({ Value t70716 = element(r_36423, 0.0); (num(t70716) - num(element(q2_36422, 0.0))); })), Value(({ Value t70717 = element(r_36423, 1.0); (num(t70717) - num(element(q2_36422, 1.0))); })), Value(({ Value t70718 = element(r_36423, 2.0); (num(t70718) - num(element(q2_36422, 2.0))); }))});
Value v_36426 = listed({Value(({ double t70721 = ({ Value t70719 = element(e_36424, 1.0); (num(t70719) * num(element(f3_36425, 2.0))); }); (t70721 - ({ Value t70720 = element(e_36424, 2.0); (num(t70720) * num(element(f3_36425, 1.0))); })); })), Value(({ double t70724 = ({ Value t70722 = element(e_36424, 2.0); (num(t70722) * num(element(f3_36425, 0.0))); }); (t70724 - ({ Value t70723 = element(e_36424, 0.0); (num(t70723) * num(element(f3_36425, 2.0))); })); })), Value(({ double t70727 = ({ Value t70725 = element(e_36424, 0.0); (num(t70725) * num(element(f3_36425, 1.0))); }); (t70727 - ({ Value t70726 = element(e_36424, 1.0); (num(t70726) * num(element(f3_36425, 0.0))); })); }))});
double g_36427 = num(({ const Value t70730 = ({ const Value t70728 = global(NM(14), SITE(43741)); ({ Arr* t70729 = array(1); spread(t70729, v_36426); const Value t70729r = invoke(t70728, NM(1725), SITE(43742), t70729->a, uint32_t(t70729->n)); keep(t70729); t70729r; }); }); truthy(t70730) ? t70730 : Value(1.0); }));
(void)(v_36426 = ({ const Value t70731 = v_36426; ({ const Value t70732[] = {Value(function(w4436, "", 1, {Value(g_36427)}, 2))}; invoke(t70731, NM(16), SITE(43743), t70732, uint32_t(1)); }); }));
if ((({ double t70734 = ({ Value t70733 = element(v_36426, 0.0); (num(t70733) * num(element(p_36418, 0.0))); }); (t70734 + (less(j_36419, Value(M7_36352), 1) ? (num(element(v_36426, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_36426 = ({ const Value t70735 = v_36426; ({ const Value t70736[] = {Value(function(w4437, "", 1, {}, 2))}; invoke(t70735, NM(16), SITE(43744), t70736, uint32_t(1)); }); }));
}
if (equal(i_36417, Value(0.0))) {
(void)(v_36426 = ({ const Value t70737[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value((-0.9))})}; call(G.norm2_3622, undefined, t70737, uint32_t(1)); }));
}
if (equal(i_36417, Value((num(n3_36357) - 1.0)))) {
(void)(v_36426 = ({ const Value t70738[] = {listed({element(v_36426, 0.0), element(v_36426, 1.0), Value(0.9)})}; call(G.norm2_3622, undefined, t70738, uint32_t(1)); }));
}
if (equal(j_36419, Value((num(m3_36358) - 1.0)))) {
(void)(v_36426 = ({ const Value t70739[] = {listed({Value(0.0), element(v_36426, 1.0), element(v_36426, 2.0)})}; call(G.norm2_3622, undefined, t70739, uint32_t(1)); }));
}
return v_36426;
}
// f3 113442
Value w4456(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36506 = c[0]; 
return ({ Value t70865 = element(p_36506, 2.0); f4420(t70865, element(p_36506, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 113541
Value w4484(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70955 = listOf(c[0]); Value a2_36603 = element(t70955, 0.0); Value b_36604 = element(t70955, 1.0); 
return made(SHAPE(633), {({ const Value t70956[] = {element(element(ring6_36356, a2_36603), b_36604)}; call(q2_36598, undefined, t70956, uint32_t(1)); }), ({ const Value t70957[] = {element(element(nor_36359, a2_36603), b_36604)}; call(q2_36598, undefined, t70957, uint32_t(1)); })});
}
// function 151441
Value w4833(const Call& c) { (void)c;   const Value c2_38734 = c.fn->held_()[0];  Value q2_38740 = c[0]; 
return Value(({ Value t74870 = get(q2_38740, NM(6), SITE(46294)); equal(t74870, get(c2_38734, NM(110), SITE(46295))); }));
}
// function 151438
Value w4920(const Call& c) { (void)c;   Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38962 = c[0]; 
return ({ const Value t75504 = get(element(GEAR2_38568->v, k_38962), NM(64), SITE(46905)); invoke(t75504, NM(1980), SITE(46906), nullptr, uint32_t(0)); });
}
// function 151501
Value w4924(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38968 = c[0]; 
return ({ const Value t75520[] = {glue({TX(2953), get(({ Value t75521 = G.KITS_92; element(t75521, get(e2_38968, NM(135), SITE(46917))); }), NM(140), SITE(46918))}), listed({TX(2954), get(e2_38968, NM(49), SITE(46919))}), made(SHAPE(734), {f4873(e2_38968, round53_38598), glue({(truthy(get(e2_38968, NM(403), SITE(46921))) ? TX(2955) : ({ const Value t75522[] = {({ const Value t75523[] = {get(e2_38968, NM(1917), SITE(46920))}; call(cond2_38586->v, undefined, t75523, uint32_t(1)); })}; call(cap4_38595->v, undefined, t75522, uint32_t(1)); })), TX(2956)})})}; call(ch2_38584->v, undefined, t75520, uint32_t(3)); });
}
// function 153437
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39372 = c.fn->held_()[0];  Value l_39380 = c[0]; 
return ({ const Value t76671[] = {i_39372, l_39380}; call(G.sellsFor_4773, undefined, t76671, uint32_t(2)); });
}
// function 154765
Value w5100(const Call& c) { (void)c;     Value x_39592 = c[0]; 
return get(x_39592, NM(115), SITE(48670));
}
// verdict 155166
Value f5133(Value s2_39741, Value e_39742, Value me_39743, Value o_39744) { Globals& G = *now_; 
Value n3_39745 = (truthy(get(e_39742, NM(2108), SITE(49387))) ? add(TX(3320), ({ const Value t78090[] = {get(e_39742, NM(2108), SITE(49385))}; call(G.carName_4621, undefined, t78090, uint32_t(1)); })) : ({ const Value t78091[] = {s2_39741, get(e_39742, NM(2100), SITE(49386))}; call(G.nameOf_4724, undefined, t78091, uint32_t(2)); })); Value g_39746 = ({ const Value t78092[] = {get(o_39744, NM(2056), SITE(49388)), Value(3.0)}; call(G.sec5_4606, undefined, t78092, uint32_t(2)); });

return ({ Value t78104 = made(SHAPE(814), {(truthy(get(o_39744, NM(269), SITE(49389))) ? glue({({ const Value t78093[] = {n3_39745}; call(G.cap3_4678, undefined, t78093, uint32_t(1)); }), TX(3402), g_39746, TX(3403)}) : glue({TX(3404), g_39746, TX(3405)})), (truthy(get(o_39744, NM(269), SITE(49390))) ? glue({TX(3406), ({ const Value t78094[] = {n3_39745}; call(G.cap3_4678, undefined, t78094, uint32_t(1)); }), TX(3407)}) : TX(3408)), (truthy(get(o_39744, NM(269), SITE(49394))) ? glue({(truthy(({ const bool t78100 = equal(get(e_39742, NM(56), SITE(49392)), TX(3229)); !t78100 ? Value(t78100) : ({ const Value t78099[] = {get(e_39742, NM(2100), SITE(49393))}; call(G.isRival_4722, undefined, t78099, uint32_t(1)); }); })) ? ({ const Value t78095[] = {({ const Value t78096[] = {({ Value t78097 = G.RIVALS_4668; element(t78097, get(e_39742, NM(2100), SITE(49391))); })}; call(G.he_4676, undefined, t78096, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78095, uint32_t(1)); }) : ({ const Value t78098[] = {n3_39745}; call(G.cap3_4678, undefined, t78098, uint32_t(1)); })), TX(3409)}) : TX(3410)), (truthy(get(o_39744, NM(269), SITE(49401))) ? glue({({ const Value t78101[] = {n3_39745}; call(G.cap3_4678, undefined, t78101, uint32_t(1)); }), TX(3411), f5134(get(get(e_39742, NM(1983), SITE(49395)), NM(2052), SITE(49396))), TX(3412), ({ const Value t78102[] = {get(get(e_39742, NM(1983), SITE(49397)), NM(2054), SITE(49398))}; call(G.an_4607, undefined, t78102, uint32_t(1)); }), TX(3413)}) : glue({f5134(get(me_39743, NM(2052), SITE(49399))), TX(3412), ({ const Value t78103[] = {get(me_39743, NM(2054), SITE(49400))}; call(G.an_4607, undefined, t78103, uint32_t(1)); }), TX(3414), g_39746, TX(3415)})), (truthy(get(o_39744, NM(269), SITE(49402))) ? glue({TX(3416), n3_39745, TX(3417)}) : glue({TX(3418)})), (truthy(get(o_39744, NM(269), SITE(49403))) ? glue({TX(3419), g_39746, TX(3249)}) : glue({TX(3420), g_39746, TX(3249)}))}); element(t78104, get(o_39744, NM(2055), SITE(49404))); });
}
// function 157910
Value w5365(const Call& c) { (void)c;     Value p2_40558 = c[0]; 
(void)({ const Value t80387 = p2_40558; ({ const Value t80388[] = {TX(3971), TX(3972)}; invoke(t80387, NM(217), SITE(51182), t80388, uint32_t(2)); }); });
{ double n3_40559 = 0.0;
for (; (n3_40559 < 11.0); (n3_40559 = (n3_40559 + 1.0))) {
(void)({ const Value t80390 = p2_40558; ({ const Value t80391[] = {listed({listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.33)})}), TX(3973), Value(0.01)}; invoke(t80390, NM(183), SITE(51183), t80391, uint32_t(3)); }); });
} }
(void)({ const Value t80392 = p2_40558; ({ const Value t80393[] = {Value(2.7), Value(0.18), Value(0.1), TX(3974), Value(0.0)}; invoke(t80392, NM(112), SITE(51184), t80393, uint32_t(5)); }); });
(void)({ const Value t80394 = p2_40558; ({ const Value t80395[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80394, NM(112), SITE(51185), t80395, uint32_t(5)); }); });
(void)({ const Value t80396 = p2_40558; ({ const Value t80397[] = {Value(2.7), Value(0.18), Value(0.025), TX(3975), Value(0.0)}; invoke(t80396, NM(112), SITE(51186), t80397, uint32_t(5)); }); });
return undefined;
}
// at14 158845
Value f5445(Value id_40849, Value P14_40807) { 
return element(get(P14_40807, NM(53), SITE(51559)), id_40849);
}
// function 159684
Value w5508(const Call& c) { (void)c;   const Value p2_41035 = c.fn->held_()[0];  const Value t81858 = listOf(c[0]); Value q2_41036 = element(t81858, 0.0); Value c2_41037 = element(t81858, 1.0); Value n3_41038 = c[1]; 
(void)({ const Value t81859 = p2_41035; ({ const Value t81860[] = {Value((num(n3_41038) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4256), TX(4257), Value(0.015)}; invoke(t81859, NM(126), SITE(51941), t81860, uint32_t(7)); }); });
(void)({ const Value t81861 = p2_41035; ({ const Value t81862[] = {Value(((num(n3_41038) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41038, Value(2.0)) ? 0.11 : 0.05)), c2_41037, Value(0.0)}; invoke(t81861, NM(126), SITE(51942), t81862, uint32_t(6)); }); });
(void)({ const Value t81863 = p2_41035; ({ const Value t81864[] = {Value(((num(n3_41038) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4068), Value(1.0), Value(0.004)}; invoke(t81863, NM(126), SITE(51943), t81864, uint32_t(7)); }); });
(void)({ const Value t81865 = p2_41035; ({ const Value t81866[] = {q2_41036, Value(((num(n3_41038) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4177)}; invoke(t81865, NM(122), SITE(51944), t81866, uint32_t(5)); }); });
return undefined;
}
// v10 160259
Value f5554(Value p_41134, Value s2_41135) { Globals& G = *now_; if (missing(s2_41135)) s2_41135 = Value(object()); 
(void)f1767(p_41134, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41136 = (-0.4175);
(void)({ const Value t82179 = p_41134; ({ const Value t82180[] = {Value((a2_41136 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4340), Value(0.0)}; invoke(t82179, NM(126), SITE(52122), t82180, uint32_t(6)); }); });
for (Walk t82181(listed({Value(1.0), Value(0.0)})); t82181.next();) { Value far7_41140 = t82181.now();
{ double q2_41141 = 0.0;
for (; (q2_41141 < 5.0); (q2_41141 = (q2_41141 + 1.0))) {
{
double x_41142 = ({ double t82183 = f5555(q2_41141, a2_41136); (t82183 + (truthy(far7_41140) ? 0.05 : 0.0)); }); double y_41143 = (truthy(far7_41140) ? 0.515 : 0.49); Value c2_41144 = (truthy(far7_41140) ? TX(4341) : TX(1661)); double h4_41145 = 0.115;
(void)({ const Value t82184 = p_41134; ({ const Value t82185[] = {glue({TX(1643), Value((x_41142 - 0.02)), TX(197), Value(y_41143), TX(1525), Value((x_41142 - 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 - 0.036)), TX(197), Value((y_41143 + h4_41145)), TX(1891), Value((x_41142 + 0.036)), TX(1525), Value((x_41142 + 0.02)), TX(197), Value((y_41143 + (h4_41145 * 0.6))), TX(197), Value((x_41142 + 0.02)), TX(197), Value(y_41143), TX(3696)}), ({ const Value t82186 = p_41134; ({ const Value t82187[] = {Value((x_41142 - 0.036)), Value(0.0), Value((x_41142 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41144}), listed({Value(1.0), TX(1679)})}; invoke(t82186, NM(236), SITE(52123), t82187, uint32_t(7)); }); }), G.INK13_5087, Value(0.005)}; invoke(t82184, NM(217), SITE(52124), t82185, uint32_t(4)); }); });
(void)({ const Value t82188 = p_41134; ({ const Value t82189[] = {Value(x_41142), Value((y_41143 + h4_41145)), Value(0.036), Value(0.009), TX(1691), G.INK13_5087, Value(0.004)}; invoke(t82188, NM(216), SITE(52125), t82189, uint32_t(7)); }); });
if ((!truthy(far7_41140) && ((q2_41141 == 1.0) || (q2_41141 == 3.0)))) {
{
(void)({ const Value t82190 = p_41134; ({ const Value t82191[] = {glue({TX(1643), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value((x_41142 - 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.02)), TX(197), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.008)), TX(197), Value(((y_41143 + h4_41145) + 0.026)), TX(197), Value((x_41142 + 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(1525), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) - 0.012)), TX(197), Value((x_41142 - 0.031)), TX(197), Value((y_41143 + h4_41145)), TX(3696)}), TX(4342), Value(0.0)}; invoke(t82190, NM(217), SITE(52126), t82191, uint32_t(3)); }); });
(void)({ const Value t82192 = p_41134; ({ const Value t82193[] = {Value((x_41142 + 0.01)), Value(((y_41143 + h4_41145) + 0.008)), Value(0.005), TX(4343), Value(0.0)}; invoke(t82192, NM(112), SITE(52127), t82193, uint32_t(5)); }); });
if ((q2_41141 == 3.0)) {
{
(void)({ const Value t82194 = p_41134; ({ const Value t82195[] = {glue({TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 - 0.006)), TX(197), Value(((y_41143 + h4_41145) + 0.05)), TX(197), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) + 0.062)), TX(1643), Value(x_41142), TX(197), Value(((y_41143 + h4_41145) + 0.012)), TX(1525), Value((x_41142 + 0.004)), TX(197), Value(((y_41143 + h4_41145) + 0.04)), TX(197), Value((x_41142 + 0.02)), TX(197), Value(((y_41143 + h4_41145) + 0.046))}), Value(0.0), TX(4344), Value(0.005)}; invoke(t82194, NM(217), SITE(52128), t82195, uint32_t(4)); }); });
}
}
(void)({ const Value t82196 = p_41134; ({ const Value t82197[] = {glue({TX(1643), Value((x_41142 - 0.024)), TX(197), Value(((y_41143 + h4_41145) - 0.02)), TX(4345)}), Value(0.0), TX(4342), Value(0.006)}; invoke(t82196, NM(217), SITE(52129), t82197, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82198 = p_41134; ({ const Value t82199[] = {Value((a2_41136 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82198, NM(126), SITE(52130), t82199, uint32_t(6)); }); });
Value R3_41138 = ({ const Value t82200[] = {Value(5.0)}; call(G.rng6_5090, undefined, t82200, uint32_t(1)); });
{ double n3_41146 = 0.0;
for (; (n3_41146 < 16.0); (n3_41146 = (n3_41146 + 1.0))) {
{
double x_41147 = ((a2_41136 + 0.06) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41148 = (0.274 + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82202 = p_41134; ({ const Value t82203[] = {listed({listed({Value(x_41147), Value(y_41148)}), listed({Value(((x_41147 + 0.02) + (num(call(R3_41138, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41148 + ((num(call(R3_41138, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82202, NM(183), SITE(52131), t82203, uint32_t(3)); }); });
}
} }
for (Walk t82204(listed({listed({Value(0.0), Value((a2_41136 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41136 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41136 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41136 + 0.15)), Value(0.135)})})); t82204.next();) { const Value t82205 = listOf(t82204.now()); Value n3_41149 = element(t82205, 0.0); Value x_41150 = element(t82205, 1.0); Value y_41151 = element(t82205, 2.0);
(void)({ const Value t82206 = p_41134; ({ const Value t82207[] = {x_41150, y_41151, Value(function(w5556, "", 1, {n3_41149}, 2))}; invoke(t82206, NM(431), SITE(52132), t82207, uint32_t(3)); }); });
}
(void)({ const Value t82208 = p_41134; ({ const Value t82209[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82208, NM(126), SITE(52133), t82209, uint32_t(7)); }); });
(void)({ const Value t82210 = p_41134; ({ const Value t82211[] = {Value((a2_41136 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4057), Value(0.0)}; invoke(t82210, NM(126), SITE(52134), t82211, uint32_t(6)); }); });
(void)({ const Value t82212 = p_41134; ({ const Value t82213[] = {glue({TX(1643), Value((a2_41136 + 0.31)), TX(4346), Value((a2_41136 + 0.42)), TX(4347)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82212, NM(217), SITE(52135), t82213, uint32_t(4)); }); });
if ((({ Value t82214 = get(p_41134, NM(135), SITE(52136)); (num(t82214) * num(get(G.Pen2_1496, NM(108), SITE(52137)))); }) > 190.0)) {
(void)({ const Value t82215 = p_41134; ({ const Value t82216[] = {TX(4348), Value((a2_41136 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82215, NM(122), SITE(52138), t82216, uint32_t(7)); }); });
}
return undefined;
}
Value w5554(const Call& c) { (void)c;  return Value(f5554(c[0], c[1])); }
// at 161007
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41308 = num(c.fn->held_()[0]); const Value X_41307 = c.fn->held_()[1]; const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const double x02_41309 = num(c.fn->held_()[4]);  Value t_41313 = c[0]; 
Value run9_41314 = ({ const Value t82683[] = {t_41313, Value(0.6), Value(dead2_41308)}; call(G.on6_5089, undefined, t82683, uint32_t(3)); }); double u_41315 = (truthy(run9_41314) ? 1.0 : 0.0); Value bad_41316 = ({ const Value t82684[] = {t_41313, Value((dead2_41308 - 1.4)), Value(dead2_41308)}; call(G.on6_5089, undefined, t82684, uint32_t(3)); }); double hop2_41317 = Jmax(0.0, (1.0 - (std::fabs((num(t_41313) - dead2_41308)) * 7.0))); Value y_41318 = ({ Value t82685 = listed({listed({Value(0.0), add(X_41307, Value(0.1)), TX(762)}), listed({Value((dead2_41308 + 0.5)), add(X_41307, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41307, Value(0.1)), TX(988)})}); f5322(t_41313, TX(2880), t82685, made(SHAPE(183), {Value((-1.0))})); }); Value z_41319 = ({ Value t82686 = listed({listed({Value(0.0), add(X_41307, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41307, Value(0.85)), TX(816)}), listed({Value((dead2_41308 - 0.5)), add(X_41307, Value(0.85)), TX(61)}), listed({Value((dead2_41308 + 0.7)), add(X_41307, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41307, Value(0.85)), TX(792)})}); f5322(t_41313, TX(2795), t82686, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(895), {made(SHAPE(896), {({ const Value t82687[] = {t_41313, Value(6.0), Value(6.8)}; call(G.S19_5088, undefined, t82687, uint32_t(3)); }), run9_41314, Value(({ double t82688 = (u_41315 * (truthy(bad_41316) ? 0.018 : 0.006)); (t82688 * std::sin((num(t_41313) * (truthy(bad_41316) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41317))}), listed({z_41319, y_41318}), made(SHAPE(897), {Value(({ Value t82691 = ({ const Value t82689[] = {t_41313, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82689, uint32_t(3)); }); (num(t82691) * (1.0 - num(({ const Value t82690[] = {t_41313, Value(11.0), Value(12.5)}; call(G.S19_5088, undefined, t82690, uint32_t(3)); })))); }))}), Value(function(w5616, "fx", 2, {t_41313, Value(dead2_41308), G16_41306, d_41304, bad_41316}, 2)), listed({Value(function(w5617, "", 1, {t_41313, Value(x02_41309)}, 2))})});
}
// function 161239
Value w5703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41580 = c[0]; 
(void)({ const Value t83085 = p2_41580; ({ const Value t83086[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83085, NM(112), SITE(52691), t83086, uint32_t(4)); }); });
(void)({ const Value t83087 = p2_41580; ({ const Value t83088[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83087, NM(112), SITE(52692), t83088, uint32_t(5)); }); });
{ double n3_41581 = 0.0;
for (; (n3_41581 < 5.0); (n3_41581 = (n3_41581 + 1.0))) {
(void)({ const Value t83090 = p2_41580; ({ const Value t83091[] = {listed({listed({Value((std::cos((({ double t83092 = n3_41581; (t83092 * num(G.TAU74_5086)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83093 = n3_41581; (t83093 * num(G.TAU74_5086)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83094 = n3_41581; (t83094 * num(G.TAU74_5086)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83095 = n3_41581; (t83095 * num(G.TAU74_5086)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83090, NM(183), SITE(52693), t83091, uint32_t(3)); }); });
} }
return undefined;
}
// function 161330
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41656 = c[0]; 
return ({ const Value t83238[] = {p2_41656, Value(0.6)}; call(G.sack_1579, undefined, t83238, uint32_t(2)); });
}
// function 161451
Value w5745(const Call& c) { (void)c;     Value v_41743 = c[0]; 
return Value(double(i32((num(v_41743) * 0.52)) | i32(0.0)));
}
// function 161478
Value w5753(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2];  Value x_41784 = c[0]; Value V3_41785 = c[1]; Value X__41786 = c[2]; 
(void)({ const Value t83432 = x_41784; invoke(t83432, NM(31), SITE(52934), nullptr, uint32_t(0)); });
(void)({ const Value t83433 = TX(296); set(x_41784, NM(220), t83433, SITE(52935)); t83433; });
Value cx_41787 = ({ const Value t83434[] = {Value((num(X_41777) - 1.05))}; call(X__41786, undefined, t83434, uint32_t(1)); }); double y_41788 = ({ Value t83435 = get(V3_41785, NM(8), SITE(52936)); (num(t83435) - ((py2_41778 - 0.3) * num(get(V3_41785, NM(135), SITE(52937))))); });
(void)({ double t83436 = (0.85 * num(get(V3_41785, NM(135), SITE(52938)))); double t83437 = (0.5 * num(get(V3_41785, NM(135), SITE(52939)))); Value t83438 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41784, cx_41787, Value(y_41788), Value(t83436), Value(t83437), t83438, Value((0.4 * num(hot3_41776)))); });
(void)({ double t83440 = ({ Value t83439 = get(V3_41785, NM(8), SITE(52940)); (num(t83439) - ((py2_41778 - 0.06) * num(get(V3_41785, NM(135), SITE(52941))))); }); double t83441 = (0.55 * num(get(V3_41785, NM(135), SITE(52942)))); double t83442 = (0.12 * num(get(V3_41785, NM(135), SITE(52943)))); Value t83443 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41784, cx_41787, Value(t83440), Value(t83441), Value(t83442), t83443, Value((0.55 * num(hot3_41776)))); });
(void)({ const Value t83444 = x_41784; invoke(t83444, NM(38), SITE(52944), nullptr, uint32_t(0)); });
return undefined;
}
// function 161701
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p2_41955 = c[0]; 
(void)({ const Value t83802 = p2_41955; ({ const Value t83803[] = {Value((-0.5)), Value(0.0), G.creeper_1511}; invoke(t83802, NM(431), SITE(53121), t83803, uint32_t(3)); }); });
(void)({ const Value t83804 = p2_41955; ({ const Value t83805[] = {Value(0.0), Value(0.1), Value(function(w5794, "", 1, {G16_41942}, 2)), Value(0.0), Value(0.72)}; invoke(t83804, NM(431), SITE(53122), t83805, uint32_t(5)); }); });
return undefined;
}
// engineOut 161728
Value f5801(Value c2_41978) { Globals& G = *now_; 
const Value t83835 = c2_41978; needObject(t83835); Value G16_41979 = get(t83835, NM(425), SITE(53142));
if (truthy(({ const Value t83836 = get(G16_41979, NM(2169), SITE(53143)); !truthy(t83836) ? t83836 : Value(!equal(get(G16_41979, NM(56), SITE(53144)), TX(1285))); }))) {
return f5804(c2_41978, TX(1110));
}
double y02_41980 = (equal(get(G16_41979, NM(56), SITE(53145)), TX(1285)) ? 0.7 : 0.24); Value clear2_41981 = add(get(G16_41979, NM(2181), SITE(53146)), Value(0.12)); const Value t83838 = ({ const Value t83837[] = {G16_41979}; call(G.arch3_5155, undefined, t83837, uint32_t(1)); }); needObject(t83838); Value d_41982 = get(t83838, NM(217), SITE(53147)); Value i_41983 = get(G16_41979, NM(110), SITE(53148));
return made(SHAPE(848), {TX(1110), listed({({ Value t83839 = get(G16_41979, NM(1916), SITE(53149)); add(t83839, Value((num(d_41982) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41978, NM(909), SITE(53150)), TX(1110)})}), ({ Arr* t83840 = array(3); t83840->push(listed({Value(0.3), TX(4511), Value((-4.0))})); spread(t83840, ({ const Value t83841[] = {({ const Value t83842[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4925, undefined, t83842, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t83841, uint32_t(2)); })); t83840->push(listed({Value(2.97), TX(3939), Value(0.0), Value(0.5), Value(4.24)})); Value{t83840}; }), Value(function(w5802, "at", 1, {Value(y02_41980), clear2_41981, c2_41978, G16_41979, d_41982, i_41983}, 0))});
}
Value w5801(const Call& c) { (void)c;  return Value(f5801(c[0])); }
// function 164583
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42574 = c.fn->held_()[0]; const Value Y_42573 = c.fn->held_()[1]; const double h4_42558 = num(c.fn->held_()[2]); const bool open11_42583 = truthy(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const double g_42577 = num(c.fn->held_()[5]); const double land_42581 = num(c.fn->held_()[6]); const double ly2_42582 = num(c.fn->held_()[7]); const Value t_42567 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value p_42585 = c[0]; 
(void)({ const Value t84877 = p_42585; ({ const Value t84878[] = {X_42574, Y_42573, Value(function(w5944, "", 1, {Value(h4_42558), Value(open11_42583), Value(first3_42556)}, 2))}; invoke(t84877, NM(431), SITE(53874), t84878, uint32_t(3)); }); });
if (open11_42583) {
(void)({ const Value t84879 = p_42585; ({ const Value t84880[] = {((g_42577 < land_42581) ? add(X_42574, Value((0.5 * g_42577))) : ({ Value t84882 = add(X_42574, Value((0.5 * land_42581))); add(t84882, Value((0.22 * num(({ const Value t84881[] = {Value(((g_42577 - land_42581) / 0.6))}; call(G.clamp44_5254, undefined, t84881, uint32_t(1)); }))))); })), Value(ly2_42582), Value(function(w5945, "", 1, {Value(h4_42558)}, 2)), Value(((g_42577 < land_42581) ? (g_42577 * 5.0) : (land_42581 * 5.0)))}; invoke(t84879, NM(431), SITE(53875), t84880, uint32_t(4)); }); });
}
if (!first3_42556) {
{ Box* n3_42588 = box(Value(0.0));
for (bool t84883 = false;; t84883 = true) { if (t84883) { n3_42588 = box(n3_42588->v); (n3_42588->v = Value((num(n3_42588->v) + 1.0)));
 } if (!less(n3_42588->v, Value(34.0), 0)) break;
{
double s2_42589 = ({ double t84884 = (num(t_42567) - 2.6); (t84884 - (Jmod(num(n3_42588->v), 9.0) * 0.16)); });
if ((s2_42589 < 0.0)) {
continue;
}
double yy_42590 = (3.1 - (s2_42589 * (0.55 + (Jmod(num(n3_42588->v), 5.0) * 0.1))));
if ((yy_42590 > 0.02)) {
(void)({ const Value t84885 = p_42585; ({ const Value t84886[] = {Value(({ double t84888 = ({ double t84887 = (num(get(P14_42554, NM(126), SITE(53876))) - 0.8); (t84887 + ((Jmod((num(n3_42588->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84888 + (0.1 * std::sin(num(add(Value((s2_42589 * 3.0)), n3_42588->v))))); })), Value(yy_42590), Value(function(w5946, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42588), 0)}, 2)), add(Value((s2_42589 * 4.0)), n3_42588->v)}; invoke(t84885, NM(431), SITE(53877), t84886, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// card2 173142
Value f6038(bool on13_42954) { Globals& G = *now_; 
Value r_42955 = get(G.S36_5584, NM(336), SITE(54826)); Value el2_42956 = ({ const Value t85903[] = {TX(4762)}; call(G.__5557, undefined, t85903, uint32_t(1)); }); Value b_42957 = ({ const Value t85904[] = {TX(4763)}; call(G.__5557, undefined, t85904, uint32_t(1)); }); bool can5_42958 = (!!truthy(({ Value t85906; t85906 = ({ const Value t85907 = r_42955; if (t85907.none()) goto L85905; get(t85907, NM(329), SITE(54827)); }); L85905: t85906; })) && !equal(get(G.S36_5584, NM(322), SITE(54828)), TX(2787)));
if (truthy(({ const Value t85908 = r_42955; !truthy(t85908) ? t85908 : Value(can5_42958); }))) {
(void)({ const bool t85909 = on13_42954; set(r_42955, NM(1729), Value(t85909), SITE(54829)); t85909; });
}
(void)({ const bool t85910 = !on13_42954; set(el2_42956, NM(952), Value(t85910), SITE(54830)); t85910; });
(void)({ const bool t85911 = (on13_42954 || !can5_42958); set(b_42957, NM(952), Value(t85911), SITE(54831)); t85911; });
return undefined;
}
// at 447
Value w6159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43291 = c[0]; Value v_43292 = c[1]; Value span7_43293 = c[2]; Value dec_43294 = c[3]; Value t87772 = c[4]; if (t87772.undef()) t87772 = ({ const Value t87773 = global(NM(1028), SITE(56899)); invoke(t87773, NM(939), SITE(56900), nullptr, uint32_t(0)); }); Value now4_43295 = t87772; 
double unit3_43296 = Jpow(10.0, (-num(dec_43294)));
Value o_43297 = element(get(self, NM(235), SITE(56901)), k_43291);
if (((!truthy(o_43297) || ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56902)))) > 400.0)) || less(now4_43295, get(o_43297, NM(122), SITE(56903)), 0))) {
(void)(o_43297 = ({ Value t87777 = get(self, NM(235), SITE(56905)); ({ const Value t87776 = made(SHAPE(1082), {v_43292, Value(0.0), Value(0.0), v_43292, now4_43295, Value(num(({ const Value t87774 = v_43292; ({ const Value t87775[] = {dec_43294}; invoke(t87774, NM(174), SITE(56904), t87775, uint32_t(1)); }); }))), Value(0.0)}); put(t87777, k_43291, t87776); t87776; }); }));
}
double dt_43298 = ((num(now4_43295) - num(get(o_43297, NM(122), SITE(56906)))) / 1000.0);
if ((dt_43298 > 0.0)) {
{
double step4_43300 = (num(v_43292) - num(get(o_43297, NM(1631), SITE(56907))));
(void)({ const Value t87778 = o_43297; const Value t87780 = get(t87778, NM(217), SITE(56908)); const Value t87781 = add(t87780, Value(({ double t87782 = ((step4_43300 / dt_43298) - num(get(o_43297, NM(217), SITE(56909)))); (t87782 * f6160(Value(2.2), dt_43298)); }))); set(t87778, NM(217), t87781, SITE(56910)); t87781; });
(void)({ const Value t87783 = o_43297; const Value t87785 = get(t87783, NM(115), SITE(56911)); const Value t87786 = add(t87785, Value(({ double t87789 = ({ double t87788 = ({ double t87787 = std::fabs((step4_43300 - (num(get(o_43297, NM(217), SITE(56912))) * dt_43298))); Jmin(t87787, (num(span7_43293) * 0.1)); }); (t87788 - num(get(o_43297, NM(115), SITE(56913)))); }); (t87789 * f6160(Value(0.6), dt_43298)); }))); set(t87783, NM(115), t87786, SITE(56914)); t87786; });
double real3_43301 = Jmax(0.0, ({ double t87790 = std::fabs(num(get(o_43297, NM(217), SITE(56915)))); (t87790 - ((num(get(o_43297, NM(115), SITE(56916))) * 0.25) / dt_43298)); }));
double go4_43302 = ((Jsign(num(get(o_43297, NM(217), SITE(56917)))) * real3_43301) * dt_43298); double left_43303 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56918))));
if (((go4_43302 * left_43303) > 0.0)) {
(void)({ const Value t87791 = o_43297; const Value t87793 = get(t87791, NM(7), SITE(56919)); const Value t87794 = add(t87793, Value(((std::fabs(go4_43302) < std::fabs(left_43303)) ? go4_43302 : left_43303))); set(t87791, NM(7), t87794, SITE(56920)); t87794; });
}
(void)({ const Value t87795 = o_43297; const Value t87797 = get(t87795, NM(7), SITE(56921)); const Value t87798 = add(t87797, Value(({ double t87800 = (num(v_43292) - num(get(o_43297, NM(7), SITE(56922)))); (t87800 * f6160(({ Value t87799 = get(self, NM(2466), SITE(56923)); add(t87799, Value(((num(get(self, NM(2467), SITE(56924))) * real3_43301) / num(span7_43293)))); }), dt_43298)); }))); set(t87795, NM(7), t87798, SITE(56925)); t87798; });
(void)({ const Value t87801 = v_43292; set(o_43297, NM(1631), t87801, SITE(56926)); t87801; });
(void)({ const Value t87802 = now4_43295; set(o_43297, NM(122), t87802, SITE(56927)); t87802; });
}
}
if ((less(now4_43295, get(o_43297, NM(494), SITE(56928)), 3) && ({ double t87804 = std::fabs(({ Value t87803 = get(o_43297, NM(7), SITE(56929)); (num(t87803) - num(get(o_43297, NM(329), SITE(56930)))); })); (t87804 > Jmax((unit3_43296 * 0.7), (num(get(o_43297, NM(115), SITE(56931))) * 0.8))); }))) {
{
(void)({ Value t87808 = o_43297; ({ const double t87807 = num(({ const Value t87805 = get(o_43297, NM(7), SITE(56932)); ({ const Value t87806[] = {dec_43294}; invoke(t87805, NM(174), SITE(56933), t87806, uint32_t(1)); }); })); set(t87808, NM(329), Value(t87807), SITE(56934)); t87807; }); });
(void)({ Value t87810 = o_43297; ({ const Value t87809 = add(now4_43295, get(self, NM(304), SITE(56935))); set(t87810, NM(494), t87809, SITE(56936)); t87809; }); });
}
}
return get(o_43297, NM(329), SITE(56937));
}
// constructor 840
Value w6219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43543 = c[0]; 
(void)({ const Value t88290 = ({ const Value t88289[] = {el2_43543}; construct(G.Surface_48, t88289, uint32_t(1)); }); set(self, NM(77), t88290, SITE(57373)); t88290; });
(void)({ const Value t88291 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88291, SITE(57374)); t88291; });
(void)({ const double t88292 = 1100.0; set(self, NM(115), Value(t88292), SITE(57375)); t88292; });
(void)({ const Value t88293 = listed({TX(5105), TX(5106), TX(5107), TX(4892), TX(4902)}); set(self, NM(442), t88293, SITE(57376)); t88293; });
(void)({ const Value t88294 = Value(object()); set(self, NM(2477), t88294, SITE(57377)); t88294; });
(void)({ const Value t88295 = self; invoke(t88295, NM(178), SITE(57378), nullptr, uint32_t(0)); });
return self;
}
// max 2298
Value w6356(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2813
Value w6400(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_43701 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value SOFT8_43716 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_44736 = c[0]; Value S37_44737 = c[1]; Value D9_44738 = c[2]; Value v_44739 = c[3]; 
Value t_44740 = get(v_44739, NM(122), SITE(59162)); Value N8_44741 = TX(5277); Value hub2_44742 = TX(5687);
(void)({ const Value t91201 = listed({({ const Value t91197[] = {t_44740}; call(oilP2_43701, undefined, t91197, uint32_t(1)); }), ({ const Value t91198[] = {t_44740}; call(volt2_43706, undefined, t91198, uint32_t(1)); }), ({ const Value t91199[] = {t_44740}; call(water5_43703, undefined, t91199, uint32_t(1)); }), ({ const Value t91200[] = {t_44740, D9_44738}; call(fuel2_43704, undefined, t91200, uint32_t(2)); })}); ({ const Value t91202[] = {Value(function(w6401, "", 2, {p_44736, clk2_43698, clamp52_43700, N8_44741, hub2_44742, self}, 2))}; invoke(t91201, NM(21), SITE(59163), t91202, uint32_t(1)); }); });
(void)({ const Value t91208 = listed({listed({TX(5475), ({ const Value t91203 = get(v_44739, NM(101), SITE(59164)); !truthy(t91203) ? t91203 : Value(!truthy(get(t_44740, NM(2322), SITE(59165)))); })}), listed({TX(5475), ({ const Value t91206 = ({ const Value t91204 = get(v_44739, NM(101), SITE(59166)); !truthy(t91204) ? t91204 : get(t_44740, NM(2322), SITE(59167)); }); !truthy(t91206) ? t91206 : Value(less(({ const Value t91205 = get(t_44740, NM(2481), SITE(59168)); truthy(t91205) ? t91205 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91207 = get(v_44739, NM(101), SITE(59169)); !truthy(t91207) ? t91207 : Value(!!truthy(get(t_44740, NM(2522), SITE(59170)))); })}), listed({TX(5475), Value(!!truthy(get(t_44740, NM(552), SITE(59171))))})}); ({ const Value t91209[] = {Value(function(w6402, "", 2, {p_44736}, 2))}; invoke(t91208, NM(21), SITE(59172), t91209, uint32_t(1)); }); });
(void)f6257(p_44736, get(v_44739, NM(899), SITE(59173)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91210 = p_44736; ({ const Value t91211[] = {get(v_44739, NM(35), SITE(59174)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t91212 = v_44739; ({ const Value t91213[] = {TX(5684), TX(5599)}; invoke(t91212, NM(239), SITE(59175), t91213, uint32_t(2)); }); }), ({ Obj* t91214 = object(2); copyInto(t91214, SANS3_43712); t91214->put(NM(2461), Value(16.0)); Value{t91214}; })}; invoke(t91210, NM(2508), SITE(59176), t91211, uint32_t(6)); }); });
for (Walk t91215(listed({listed({Value(58.0), ({ const Value t91217[] = {Value(((-140.0) + (268.0 * num(f6262(v_44739, f6258(D9_44738, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91217, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t91218 = p_44736; ({ const Value t91219[] = {S37_44737, get(v_44739, NM(0), SITE(59177))}; invoke(t91218, NM(1385), SITE(59178), t91219, uint32_t(2)); }); })})})); t91215.next();) { const Value t91216 = listOf(t91215.now()); Value X_44750 = element(t91216, 0.0); Value w_44751 = element(t91216, 1.0);
{
(void)({ const Value t91220 = p_44736; ({ const Value t91221[] = {X_44750, Value(6.0), w_44751, TX(5180), Value(52.0), Value(3.2), N8_44741, Value(0.0)}; invoke(t91220, NM(552), SITE(59179), t91221, uint32_t(8)); }); });
(void)({ const Value t91222 = p_44736; ({ const Value t91223[] = {X_44750, Value(6.0), Value(10.6), hub2_44742}; invoke(t91222, NM(231), SITE(59180), t91223, uint32_t(4)); }); });
(void)({ const Value t91224 = p_44736; ({ const Value t91225[] = {X_44750, Value(6.0), Value(10.6), Value(0.9), TX(5598)}; invoke(t91224, NM(47), SITE(59181), t91225, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3134
Value w6434(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44942 = c.fn->held_()[1]; const Value W8_44945 = c.fn->held_()[2]; const Value st4_44946 = c.fn->held_()[3];  const Value t91688 = listOf(c[0]); Value X_44957 = element(t91688, 0.0); Value y_44958 = element(t91688, 1.0); Value d_44959 = element(t91688, 2.0); Value a2_44960 = element(t91688, 3.0); Value b_44961 = element(t91688, 4.0); Value n3_44962 = element(t91688, 5.0); Value i_44963 = c[1]; 
{ double k_44964 = 0.0;
for (; (k_44964 <= 8.0); (k_44964 = (k_44964 + 1.0))) {
{
Value w_44965 = ({ const Value t91690[] = {Value((num(d_44959) * ((-6.0) + (12.0 * k_44964))))}; call(clk2_43698, undefined, t91690, uint32_t(1)); }); double c2_44966 = std::cos(num(w_44965)); double s2_44967 = std::sin(num(w_44965)); bool e_44968 = ((k_44964 == 0.0) || (k_44964 == 8.0));
(void)({ const Value t91691 = p_44942; ({ const Value t91692[] = {((truthy(i_44963) ? (k_44964 == 0.0) : (k_44964 == 8.0)) ? TX(5746) : W8_44945), Value((e_44968 ? 2.0 : (truthy(Jmod(k_44964, 4.0)) ? 0.8 : 1.6))), add(X_44957, Value((c2_44966 * 30.0))), add(y_44958, Value((s2_44967 * 30.0))), add(X_44957, Value((c2_44966 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0)))), add(y_44958, Value((s2_44967 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91691, NM(48), SITE(59451), t91692, uint32_t(6)); }); });
}
} }
(void)({ const Value t91693 = p_44942; ({ const Value t91694[] = {b_44961, add(X_44957, Value((num(d_44959) * (-1.0)))), Value((num(y_44958) - 36.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91693, NM(2508), SITE(59452), t91694, uint32_t(6)); }); });
(void)({ const Value t91695 = p_44942; ({ const Value t91696[] = {a2_44960, add(X_44957, Value((num(d_44959) * 36.0))), add(y_44958, Value(1.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91695, NM(2508), SITE(59453), t91696, uint32_t(6)); }); });
(void)({ const Value t91697 = p_44942; ({ const Value t91698[] = {n3_44962, X_44957, add(y_44958, Value(16.0)), Value(5.8), TX(5708), made(SHAPE(1115), {Value(28.0)})}; invoke(t91697, NM(596), SITE(59454), t91698, uint32_t(6)); }); });
return undefined;
}
// function 4683
Value w6557(const Call& c) { (void)c;   const double lit6_45623 = num(c.fn->held_()[0]); const Value S37_45620 = c.fn->held_()[1]; const Value v_45622 = c.fn->held_()[2];  Value i_45624 = c[0]; Value f3_45625 = c[1]; 
return (less(add(i_45624, Value(0.3)), Value(lit6_45623), 1) ? Value(0.0) : (less(f3_45625, get(S37_45620, NM(1097), SITE(60322)), 3) ? TX(5848) : (truthy(get(v_45622, NM(1275), SITE(60321))) ? TX(5849) : (((num(i_45624) / 22.0) < 0.06) ? TX(5850) : TX(5851)))));
}
// mid5 6475
double f6722(double half6_46421, Value edge5_46412, Value sl_46401, Value w_46397, Value sr_46402) { 
return (truthy(edge5_46412) ? (half6_46421 + 2.0) : ({ double t95645 = ((num(add(sl_46401, w_46397)) - num(sr_46402)) / 2.0); (t95645 + (truthy(({ const Value t95644 = sl_46401; !truthy(t95644) ? t95644 : Value(!truthy(sr_46402)); })) ? 4.0 : 0.0)); }));
}
// dim12 6559
Value w6728(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46467 = c.fn->held_()[0]; const Value x_46455 = c.fn->held_()[1];  Value f3_46495 = c[0]; 
if (less(f3_46495, Value(0.995), 1)) {
return undefined;
}
double m3_46496 = num(({ const Value t95878 = global(NM(14), SITE(62311)); ({ Arr* t95879 = array(2); spread(t95879, get(A3_46467, NM(490), SITE(62312))); t95879->push(Value(0.01)); const Value t95879r = invoke(t95878, NM(288), SITE(62313), t95879->a, uint32_t(t95879->n)); keep(t95879); t95879r; }); }));
(void)({ const Value t95880 = TX(6317); set(x_46455, NM(220), t95880, SITE(62314)); t95880; });
(void)({ const Value t95886 = glue({TX(85), ({ const Value t95883 = ({ const Value t95881 = get(A3_46467, NM(490), SITE(62315)); ({ const Value t95882[] = {Value(function(w6729, "", 1, {Value(m3_46496)}, 2))}; invoke(t95881, NM(16), SITE(62316), t95882, uint32_t(1)); }); }); invoke(t95883, NM(17), SITE(62317), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95884 = Value((1.0 - num(f3_46495))); ({ const Value t95885[] = {Value(3.0)}; invoke(t95884, NM(174), SITE(62318), t95885, uint32_t(1)); }); }), TX(21)}); set(x_46455, NM(25), t95886, SITE(62319)); t95886; });
(void)({ const Value t95887 = x_46455; ({ const Value t95888[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62320)), NM(4), SITE(62321)), get(get(self, NM(77), SITE(62322)), NM(182), SITE(62323))}; invoke(t95887, NM(44), SITE(62324), t95888, uint32_t(4)); }); });
(void)({ const Value t95889 = TX(97); set(x_46455, NM(220), t95889, SITE(62325)); t95889; });
return undefined;
}
// health 6768
Value w6744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46575 = c[0]; Value px3_46576 = c[1]; Value top2_46577 = c[2]; Value name_46578 = c[3]; Value v_46579 = c[4]; Value right_46580 = c[5]; 
Value c2_46581 = (less(v_46579, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(62493)) : (less(v_46579, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62494)) : get(G.C_30, NM(1097), SITE(62495)))); double w_46582 = 44.0; Value l_46583 = (truthy(right_46580) ? Value((num(px3_46576) - w_46582)) : px3_46576);
(void)({ const Value t96040 = ({ const Value t96039[] = {Value(10.5)}; call(G.F_31, undefined, t96039, uint32_t(1)); }); set(x_46575, NM(24), t96040, SITE(62496)); t96040; });
(void)({ const Value t96041 = get(G.C_30, NM(250), SITE(62497)); set(x_46575, NM(25), t96041, SITE(62498)); t96041; });
(void)({ const Value t96042 = TX(12); set(x_46575, NM(28), t96042, SITE(62499)); t96042; });
(void)({ const Value t96043 = TX(2431); set(x_46575, NM(1739), t96043, SITE(62500)); t96043; });
(void)({ const Value t96044 = x_46575; invoke(t96044, NM(31), SITE(62501), nullptr, uint32_t(0)); });
(void)({ const Value t96045 = TX(6322); set(x_46575, NM(33), t96045, SITE(62502)); t96045; });
(void)({ const double t96046 = (4.0 * num(get(get(self, NM(77), SITE(62503)), NM(217), SITE(62504)))); set(x_46575, NM(34), Value(t96046), SITE(62505)); t96046; });
(void)({ const Value t96047 = TX(6323); set(x_46575, NM(158), t96047, SITE(62506)); t96047; });
(void)({ const double t96048 = 2.4; set(x_46575, NM(162), Value(t96048), SITE(62507)); t96048; });
(void)({ const Value t96049 = TX(82); set(x_46575, NM(156), t96049, SITE(62508)); t96049; });
(void)({ const Value t96050 = x_46575; ({ const Value t96051[] = {name_46578, l_46583, add(top2_46577, Value(9.5))}; invoke(t96050, NM(1740), SITE(62509), t96051, uint32_t(3)); }); });
(void)({ const Value t96052 = get(G.C_30, NM(857), SITE(62510)); set(x_46575, NM(25), t96052, SITE(62511)); t96052; });
(void)({ const Value t96053 = x_46575; ({ const Value t96054[] = {name_46578, l_46583, add(top2_46577, Value(9.5))}; invoke(t96053, NM(29), SITE(62512), t96054, uint32_t(3)); }); });
(void)({ Value t96056 = add(l_46583, Value(w_46582)); Value t96057 = add(top2_46577, Value(9.5)); f4(x_46575, Value(std::ceil(num(v_46579))), t96056, t96057, ({ const Value t96055[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96055, uint32_t(2)); }), c2_46581, undefined); });
(void)({ const Value t96058 = get(G.C_30, NM(1502), SITE(62513)); set(x_46575, NM(25), t96058, SITE(62514)); t96058; });
(void)({ const Value t96059 = x_46575; ({ const Value t96060[] = {l_46583, add(top2_46577, Value(12.5)), Value(w_46582), Value(2.5)}; invoke(t96059, NM(44), SITE(62515), t96060, uint32_t(4)); }); });
(void)({ const Value t96061 = c2_46581; set(x_46575, NM(25), t96061, SITE(62516)); t96061; });
(void)({ const Value t96062 = x_46575; ({ const Value t96063[] = {l_46583, add(top2_46577, Value(12.5)), Value((w_46582 * num(({ const Value t96064[] = {Value((num(v_46579) / 100.0))}; call(G.clamp2_98, undefined, t96064, uint32_t(1)); })))), Value(2.5)}; invoke(t96062, NM(44), SITE(62517), t96063, uint32_t(4)); }); });
(void)({ const Value t96065 = x_46575; invoke(t96065, NM(38), SITE(62518), nullptr, uint32_t(0)); });
return undefined;
}
// parts 6906
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46657 = c[0]; 
Value q2_46658 = ({ const Value t96198 = G.RGBA_156; ({ const Value t96199[] = {s2_46657}; invoke(t96198, NM(176), SITE(62661), t96199, uint32_t(1)); }); });
if (!truthy(q2_46658)) {
{
if (less(get(G.RGBA_156, NM(177), SITE(62662)), Value(4000.0), 1)) {
(void)({ const Value t96200 = G.RGBA_156; invoke(t96200, NM(178), SITE(62663), nullptr, uint32_t(0)); });
}
(void)({ const Value t96201 = G.RGBA_156; ({ const Value t96202[] = {s2_46657, (q2_46658 = (equal(element(s2_46657, 0.0), TX(1341)) ? ({ Arr* t96203 = array(2); spread(t96203, ({ const Value t96204[] = {s2_46657}; call(G.rgb_154, undefined, t96204, uint32_t(1)); })); t96203->push(Value(1.0)); Value{t96203}; }) : ({ const Value t96211 = ({ const Value t96209 = ({ const Value t96205 = s2_46657; ({ const Value t96206[] = {add(({ const Value t96207 = s2_46657; ({ const Value t96208[] = {TX(1394)}; invoke(t96207, NM(357), SITE(62664), t96208, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96205, NM(211), SITE(62665), t96206, uint32_t(2)); }); }); ({ const Value t96210[] = {TX(1)}; invoke(t96209, NM(20), SITE(62666), t96210, uint32_t(1)); }); }); ({ const Value t96212[] = {global(NM(1043), SITE(62667))}; invoke(t96211, NM(16), SITE(62668), t96212, uint32_t(1)); }); })))}; invoke(t96201, NM(179), SITE(62669), t96202, uint32_t(2)); }); });
}
}
return q2_46658;
}
// function 7682
Value w6857(const Call& c) { (void)c;     Value c2_47034 = c[0]; 
return ({ Arr* t96949 = array(4); spread(t96949, ({ const Value t96950 = get(c2_47034, NM(1183), SITE(63351)); truthy(t96950) ? t96950 : Value(array()); })); t96949->push(({ const Value t96951 = get(c2_47034, NM(173), SITE(63352)); truthy(t96951) ? t96951 : TX(2); })); t96949->push(({ const Value t96955 = ({ Value t96953; t96953 = ({ const Value t96954 = get(c2_47034, NM(269), SITE(63353)); if (t96954.none()) goto L96952; get(t96954, NM(173), SITE(63354)); }); L96952: t96953; }); truthy(t96955) ? t96955 : TX(2); })); spread(t96949, ({ const Value t96959 = ({ Value t96957; t96957 = ({ const Value t96958 = get(c2_47034, NM(2562), SITE(63355)); if (t96958.none()) goto L96956; get(t96958, NM(173), SITE(63356)); }); L96956: t96957; }); truthy(t96959) ? t96959 : Value(array()); })); Value{t96949}; });
}
// write 7707
Value w6864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47051 = c[0]; Value s2_47052 = c[1]; Value x_47053 = c[2]; Value y_47054 = c[3]; Value h4_47055 = c[4]; Value col_47056 = c[5]; Value st4_47057 = c[6]; 
if (({ double t97001 = (num(h4_47055) * num(get(p_47051, NM(2551), SITE(63393)))); (t97001 < (G.LEAST2_159 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t97002 = regex(TX(6405), ""); ({ const Value t97003[] = {s2_47052}; invoke(t97002, NM(210), SITE(63394), t97003, uint32_t(1)); }); }))) {
(void)({ const Value t97004 = p_47051; ({ const Value t97005[] = {s2_47052, x_47053, y_47054, h4_47055, col_47056, st4_47057}; invoke(t97004, NM(2508), SITE(63395), t97005, uint32_t(6)); }); });
} else {
(void)({ const Value t97006 = p_47051; ({ const Value t97007[] = {s2_47052, x_47053, y_47054, h4_47055, col_47056}; invoke(t97006, NM(2553), SITE(63396), t97007, uint32_t(5)); }); });
}
(void)({ const Value t97008 = get(self, NM(1199), SITE(63397)); ({ const Value t97009[] = {listed({get(self, NM(53), SITE(63398)), s2_47052, x_47053, y_47054, Value((num(h4_47055) * num(get(p_47051, NM(2551), SITE(63399)))))})}; invoke(t97008, NM(2), SITE(63400), t97009, uint32_t(1)); }); });
return Value(true);
}
// townOf 9328
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47975 = c[0]; 
Value t_47976 = ({ const Value t99072 = G.towns_325; ({ const Value t99073[] = {c2_47975}; invoke(t99072, NM(176), SITE(65230), t99073, uint32_t(1)); }); });
if (({ Value t99074 = t_47976; equal(t99074, ({ 0.0; undefined; })); })) {
(void)({ const Value t99075 = G.towns_325; ({ const Value t99076[] = {c2_47975, (t_47976 = ({ const Value t99081 = ({ Value t99078; t99078 = ({ const Value t99079 = get(c2_47975, NM(440), SITE(65231)); if (t99079.none()) goto L99077; ({ const Value t99080[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t99079, NM(355), SITE(65232), t99080, uint32_t(1)); }); }); L99077: t99078; }); truthy(t99081) ? t99081 : null; }))}; invoke(t99075, NM(179), SITE(65233), t99076, uint32_t(2)); }); });
}
return t_47976;
}
// r 11239
Value f7123(double n3_48273, Value sd_48270, Value i_48267) { Globals& G = *now_; 
return ({ const Value t99500[] = {sd_48270, Value((2600.0 + n3_48273)), i_48267}; call(G.hash_226, undefined, t99500, uint32_t(3)); });
}
// tablefort 15976
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50551 = c[0]; Value i_50552 = c[1]; Value T4_50553 = c[2]; 
Value g_50554 = ({ const Value t105844 = K_50551; ({ const Value t105845[] = {Value(0.34), get(T4_50553, NM(235), SITE(69837))}; invoke(t105844, NM(30), SITE(69838), t105845, uint32_t(2)); }); }); Value P14_50555 = f126(K_50551, T4_50553, made(SHAPE(807), {g_50554}));
(void)({ const Value t105846 = P14_50555; ({ const Value t105847[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t105848 = K_50551; ({ const Value t105849[] = {({ const Value t105850 = K_50551; ({ const Value t105851[] = {get(i_50552, NM(108), SITE(69839)), ({ const Value t105852 = K_50551; ({ const Value t105853[] = {({ const Value t105854 = get(K_50551, NM(171), SITE(69840)); ({ const Value t105855[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t105854, NM(267), SITE(69841), t105855, uint32_t(1)); }); })}; invoke(t105852, NM(281), SITE(69842), t105853, uint32_t(1)); }); })}; invoke(t105850, NM(284), SITE(69843), t105851, uint32_t(2)); }); })}; invoke(t105848, NM(233), SITE(69844), t105849, uint32_t(1)); }); })}; invoke(t105846, NM(245), SITE(69845), t105847, uint32_t(2)); }); });
(void)({ const Value t105856 = P14_50555; ({ const Value t105857[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t105856, NM(245), SITE(69846), t105857, uint32_t(2)); }); });
Value l_50556 = Value(array());
{ double e_50557 = 0.0;
for (; (e_50557 < 17.0); (e_50557 = (e_50557 + 1.0))) {
{
double a2_50558 = ({ double t105861 = ((-158.0) + (e_50557 * 19.0)); (t105861 + (8.0 * num(({ const Value t105859 = T4_50553; ({ const Value t105860[] = {Value(1.0), Value(e_50557)}; invoke(t105859, NM(126), SITE(69847), t105860, uint32_t(2)); }); })))); });
(void)({ const Value t105862 = l_50556; ({ const Value t105863[] = {listed({listed({Value(a2_50558), Value(166.0)}), listed({Value((a2_50558 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t105864 = T4_50553; ({ const Value t105865[] = {Value(2.0), Value(e_50557)}; invoke(t105864, NM(126), SITE(69848), t105865, uint32_t(2)); }); })))))})})}; invoke(t105862, NM(2), SITE(69849), t105863, uint32_t(1)); }); });
}
} }
(void)({ const Value t105866 = P14_50555; ({ const Value t105867[] = {l_50556, ({ const Value t105868 = K_50551; ({ const Value t105869[] = {G.BLACK2_395, Value(0.28)}; invoke(t105868, NM(233), SITE(69850), t105869, uint32_t(2)); }); }), Value(0.8)}; invoke(t105866, NM(246), SITE(69851), t105867, uint32_t(3)); }); });
(void)({ const Value t105870 = P14_50555; ({ const Value t105871[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t105870, NM(82), SITE(69852), t105871, uint32_t(5)); }); });
for (Walk t105872(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t105872.next();) { const Value t105873 = listOf(t105872.now()); Value a2_50559 = element(t105873, 0.0); Value w_50560 = element(t105873, 1.0); Value h4_50561 = element(t105873, 2.0);
{
(void)({ const Value t105874 = P14_50555; ({ const Value t105875[] = {a2_50559, Value(176.0), w_50560, h4_50561, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t105874, NM(82), SITE(69853), t105875, uint32_t(5)); }); });
(void)({ const Value t105876 = P14_50555; ({ const Value t105877[] = {listed({listed({Value((num(a2_50559) - 1.0)), add(Value(176.0), h4_50561)}), listed({add(a2_50559, Value(4.0)), add(Value(184.0), h4_50561)}), listed({Value((num(add(a2_50559, w_50560)) - 4.0)), add(Value(184.0), h4_50561)}), listed({add(add(a2_50559, w_50560), Value(1.0)), add(Value(176.0), h4_50561)})}), ({ const Value t105878 = P14_50555; ({ const Value t105879[] = {G.TILE_398}; invoke(t105878, NM(249), SITE(69854), t105879, uint32_t(1)); }); })}; invoke(t105876, NM(245), SITE(69855), t105877, uint32_t(2)); }); });
}
}
(void)({ const Value t105880 = P14_50555; ({ const Value t105881[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t105880, NM(82), SITE(69856), t105881, uint32_t(5)); }); });
(void)({ const Value t105882 = P14_50555; ({ const Value t105883[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t105884 = P14_50555; ({ const Value t105885[] = {G.SLATE_397}; invoke(t105884, NM(249), SITE(69857), t105885, uint32_t(1)); }); })}; invoke(t105882, NM(245), SITE(69858), t105883, uint32_t(2)); }); });
(void)({ const Value t105886 = P14_50555; ({ const Value t105887[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t105886, NM(252), SITE(69859), t105887, uint32_t(3)); }); });
return undefined;
}
// viewtower 16225
Value w7468(const Call& c) { (void)c;     Value K_50688 = c[0]; Value i_50689 = c[1]; Value T4_50690 = c[2]; 
Value P14_50691 = f126(K_50688, T4_50690, made(SHAPE(1240), {Value(0.2)})); double h4_50692 = (30.0 + (12.0 * num(({ const Value t106307 = T4_50690; ({ const Value t106308[] = {Value(1.0)}; invoke(t106307, NM(126), SITE(70114), t106308, uint32_t(1)); }); })))); Value q2_50693 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t106309 = P14_50691; ({ const Value t106310[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50692)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50692)})}), Value(8.0), q2_50693, Value(Jmax(1.0, (0.3 * num(get(T4_50690, NM(235), SITE(70115))))))}; invoke(t106309, NM(256), SITE(70116), t106310, uint32_t(5)); }); });
(void)({ const Value t106311 = P14_50691; ({ const Value t106312[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_50692)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_50692)})})}), q2_50693, Value(Jmax(1.2, (0.5 * num(get(T4_50690, NM(235), SITE(70117))))))}; invoke(t106311, NM(246), SITE(70118), t106312, uint32_t(3)); }); });
Value l_50694 = Value(array());
{ double e_50695 = 0.0;
for (; (e_50695 < 9.0); (e_50695 = (e_50695 + 1.0))) {
(void)({ const Value t106314 = l_50694; ({ const Value t106315[] = {listed({listed({Value(((-3.0) + (double(i32(e_50695) & i32(1.0)) * 6.0))), Value(((h4_50692 * e_50695) / 9.0))}), listed({Value((3.0 - (double(i32(e_50695) & i32(1.0)) * 6.0))), Value(((h4_50692 * (e_50695 + 1.0)) / 9.0))})})}; invoke(t106314, NM(2), SITE(70119), t106315, uint32_t(1)); }); });
} }
(void)({ const Value t106316 = P14_50691; ({ const Value t106317[] = {l_50694, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t106316, NM(246), SITE(70120), t106317, uint32_t(3)); }); });
(void)({ const Value t106318 = P14_50691; ({ const Value t106319[] = {Value((-3.6)), Value(h4_50692), Value(7.2), Value(1.2), q2_50693}; invoke(t106318, NM(82), SITE(70121), t106319, uint32_t(5)); }); });
(void)({ const Value t106320 = P14_50691; ({ const Value t106321[] = {listed({listed({Value((-4.4)), Value((h4_50692 + 3.8))}), listed({Value(0.0), Value((h4_50692 + 6.4))}), listed({Value(4.4), Value((h4_50692 + 3.8))})}), ({ const Value t106322 = P14_50691; ({ const Value t106323[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t106322, NM(249), SITE(70122), t106323, uint32_t(1)); }); })}; invoke(t106320, NM(245), SITE(70123), t106321, uint32_t(2)); }); });
(void)({ const Value t106324 = P14_50691; ({ const Value t106325[] = {listed({listed({listed({Value((-3.2)), Value((h4_50692 + 1.0))}), listed({Value((-3.2)), Value((h4_50692 + 3.8))})}), listed({listed({Value(3.2), Value((h4_50692 + 1.0))}), listed({Value(3.2), Value((h4_50692 + 3.8))})})}), q2_50693, Value(1.0)}; invoke(t106324, NM(246), SITE(70124), t106325, uint32_t(3)); }); });
if (less(get(get(K_50688, NM(171), SITE(70125)), NM(352), SITE(70126)), Value((-2.0)), 1)) {
for (Walk t106326(listed({Value((-1.6)), Value(0.8)})); t106326.next();) { Value a2_50696 = t106326.now();
(void)({ const Value t106327 = P14_50691; ({ const Value t106328[] = {a2_50696, Value((h4_50692 + 0.6)), Value(0.6), Value(1.5), ({ Value t106329 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t106329, (less(a2_50696, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t106327, NM(82), SITE(70127), t106328, uint32_t(6)); }); });
}
}
return undefined;
}
// dot3 16573
Value f7506(double n3_50948, Value col_50949, double r_50950, double al_50951, Value c2_50916, Value l_50914, Value T4_50915, Value m3_50920, Value css12_50917, Value mixc16_50918, Value K_50913, Value L3_50919) { Globals& G = *now_; 
if ((al_50951 < 0.02)) {
return undefined;
}
(void)({ const Value t107006 = c2_50916; invoke(t107006, NM(159), SITE(70485), nullptr, uint32_t(0)); });
for (Walk t107007(l_50914); t107007.next();) { Value p_50952 = t107007.now();
{ double e_50953 = 0.0;
for (; (e_50953 < n3_50948); (e_50953 = (e_50953 + 1.0))) {
{
double u_50954 = ({ Value t107011 = ({ const Value t107009[] = {Value(({ double t107010 = (num(get(p_50952, NM(110), SITE(70486))) * 31.0); (t107010 + e_50953); })), get(T4_50915, NM(236), SITE(70487)), Value(2.0)}; call(G.hash_226, undefined, t107009, uint32_t(3)); }); (num(t107011) * G.TAU7_392); }); double v_50955 = ((std::sqrt(num(({ const Value t107012[] = {Value(({ double t107013 = (num(get(p_50952, NM(110), SITE(70488))) * 31.0); (t107013 + e_50953); })), get(T4_50915, NM(236), SITE(70489)), Value(3.0)}; call(G.hash_226, undefined, t107012, uint32_t(3)); }))) * 0.85) * num(m3_50920));
Value x_50956 = add(get(p_50952, NM(7), SITE(70490)), Value((std::cos(u_50954) * v_50955))); double y_50957 = (({ Value t107014 = get(p_50952, NM(8), SITE(70491)); (num(t107014) - (1.95 * num(m3_50920))); }) + ((std::sin(u_50954) * v_50955) * 1.2));
if ((r_50950 < 2.2)) {
(void)({ const Value t107015 = c2_50916; ({ const Value t107016[] = {Value((num(x_50956) - (r_50950 / 2.0))), Value((y_50957 - (r_50950 / 2.0))), Value(r_50950), Value(r_50950)}; invoke(t107015, NM(214), SITE(70492), t107016, uint32_t(4)); }); });
} else {
{
(void)({ const Value t107017 = c2_50916; ({ const Value t107018[] = {add(x_50956, Value((r_50950 * 0.55))), Value(y_50957)}; invoke(t107017, NM(166), SITE(70493), t107018, uint32_t(2)); }); });
(void)({ const Value t107019 = c2_50916; ({ const Value t107020[] = {x_50956, Value(y_50957), Value((r_50950 * 0.55)), Value(0.0), Value(G.TAU7_392)}; invoke(t107019, NM(175), SITE(70494), t107020, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t107027 = ({ const Value t107021[] = {({ const Value t107022[] = {({ const Value t107023 = K_50913; ({ const Value t107024[] = {get(T4_50915, NM(108), SITE(70495)), ({ const Value t107025 = L3_50919; ({ const Value t107026[] = {col_50949}; invoke(t107025, NM(267), SITE(70496), t107026, uint32_t(1)); }); })}; invoke(t107023, NM(284), SITE(70497), t107024, uint32_t(2)); }); }), get(L3_50919, NM(78), SITE(70498)), Value((0.35 * num(get(L3_50919, NM(203), SITE(70499)))))}; call(mixc16_50918, undefined, t107022, uint32_t(3)); }), Value(al_50951)}; call(css12_50917, undefined, t107021, uint32_t(2)); }); set(c2_50916, NM(25), t107027, SITE(70500)); t107027; });
(void)({ const Value t107028 = c2_50916; invoke(t107028, NM(161), SITE(70501), nullptr, uint32_t(0)); });
return undefined;
}
// signpost 18109
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_51512 = c[0]; Value q2_51513 = c[1]; Value T4_51514 = c[2]; 
Value P14_51515 = f126(K_51512, T4_51514, undefined);
(void)({ const Value t108233 = P14_51515; ({ const Value t108234[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108233, NM(246), SITE(71314), t108234, uint32_t(3)); }); });
for (Walk t108235(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108235.next();) { const Value t108236 = listOf(t108235.now()); Value b_51516 = element(t108236, 0.0); Value d_51517 = element(t108236, 1.0);
(void)({ const Value t108237 = P14_51515; ({ const Value t108238[] = {(less(d_51517, Value(0.0), 1) ? listed({listed({Value(0.1), b_51516}), listed({Value(1.4), b_51516}), listed({Value(1.7), add(b_51516, Value(0.16))}), listed({Value(1.4), add(b_51516, Value(0.32))}), listed({Value(0.1), add(b_51516, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51516}), listed({Value((-1.4)), b_51516}), listed({Value((-1.7)), add(b_51516, Value(0.16))}), listed({Value((-1.4)), add(b_51516, Value(0.32))}), listed({Value((-0.1)), add(b_51516, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108237, NM(245), SITE(71315), t108238, uint32_t(2)); }); });
}
if (truthy(({ const Value t108239[] = {K_51512}; call(G.out_642, undefined, t108239, uint32_t(1)); }))) {
{
(void)({ const Value t108240[] = {K_51512, q2_51513, Value(1.9), made(SHAPE(1297), {TX(72), Value((-1.0)), Value(2.0), TX(6612), TX(380)})}; call(G.one2_644, undefined, t108240, uint32_t(4)); });
(void)({ const Value t108241[] = {K_51512, q2_51513, Value(2.8), made(SHAPE(1298), {TX(619), Value((-1.0)), TX(61), TX(6566)}), Value(1.0)}; call(G.one2_644, undefined, t108241, uint32_t(5)); });
}
}
return undefined;
}
// function 18629
Value w7673(const Call& c) { (void)c;   const Value h4_51818 = c.fn->held_()[0];  Value s2_51819 = c[0]; 
Value l_51820 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51821 = 17.0; Value L3_51822 = Value(array()); Value R3_51823 = Value(array());
{ double i_51824 = 0.0;
for (; (i_51824 <= n3_51821); (i_51824 = (i_51824 + 1.0))) {
{
double y_51825 = (0.2 + ((0.8 * i_51824) / n3_51821)); double w_51826 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51824) / n3_51821)))), 0.8));
(void)({ const Value t109129 = L3_51822; ({ const Value t109130[] = {listed({Value(((-w_51826) * (0.8 + (0.3 * num(({ const Value t109131[] = {s2_51819, Value(i_51824)}; call(h4_51818, undefined, t109131, uint32_t(2)); })))))), Value((y_51825 - (0.02 * num(({ const Value t109132[] = {s2_51819, Value(i_51824), Value(5.0)}; call(h4_51818, undefined, t109132, uint32_t(3)); })))))})}; invoke(t109129, NM(2), SITE(71856), t109130, uint32_t(1)); }); });
(void)({ const Value t109133 = R3_51823; ({ const Value t109134[] = {listed({Value((w_51826 * (0.8 + (0.3 * num(({ const Value t109135[] = {s2_51819, Value(i_51824), Value(2.0)}; call(h4_51818, undefined, t109135, uint32_t(3)); })))))), Value((y_51825 - (0.03 * num(({ const Value t109136[] = {s2_51819, Value(i_51824), Value(6.0)}; call(h4_51818, undefined, t109136, uint32_t(3)); })))))})}; invoke(t109133, NM(974), SITE(71857), t109134, uint32_t(1)); }); });
}
} }
return ({ Arr* t109137 = array(5); spread(t109137, l_51820); spread(t109137, L3_51822); spread(t109137, R3_51823); t109137->push(listed({Value(0.01), Value(0.2)})); t109137->push(listed({Value(0.012), Value(0.0)})); Value{t109137}; });
}
// isCar 20202
Value w7725(const Call& c) { Globals& G = *now_; (void)c;     Value k_51939 = c[0]; 
return Value((isIn(k_51939, G.CARS_725) || isIn(k_51939, G.JOINT_728)));
}
// function 21574
Value w7813(const Call& c) { (void)c;   const Value used_52293 = c.fn->held_()[0];  Value i_52296 = c[0]; 
return Value(!truthy(({ const Value t110312 = used_52293; ({ const Value t110313[] = {i_52296}; invoke(t110312, NM(57), SITE(72958), t110313, uint32_t(1)); }); })));
}
// same 21784
Value w7834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52405 = c[0]; Value b_52406 = c[1]; Value limit_52407 = c[2]; 
{ Value x_52408 = a2_52405;
for (; less(x_52408, b_52406, 0); (void)(x_52408 = add(x_52408, Value(40.0)))) {
if (!equal(get(({ const Value t110572 = get(get(self, NM(830), SITE(73270)), NM(80), SITE(73271)); ({ const Value t110573[] = {x_52408}; invoke(t110572, NM(53), SITE(73272), t110573, uint32_t(1)); }); }), NM(468), SITE(73273)), limit_52407)) {
return Value(false);
}
} }
return Value(true);
}
// touch 23652
Value w8004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53363 = c[0]; 
return Value((num(add(({ Value t113171 = ({ const Value t113169[] = {o_53363}; call(G.halfOf_800, undefined, t113169, uint32_t(1)); }); add(t113171, ({ const Value t113170[] = {self}; call(G.halfOf_800, undefined, t113170, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// kick 24897
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
Value u_53769 = ({ const Value t114612[] = {t_53768, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_857, undefined, t114612, uint32_t(4)); });
return made(SHAPE(1371), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53769)))), Value((0.04 + (0.14 * num(u_53769))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53769)))});
}
// pour 24932
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53792 = c[0]; 
Value a2_53793 = ({ const Value t114642[] = {t_53792, Value(0.0), Value(0.7)}; call(G.ease2_856, undefined, t114642, uint32_t(3)); });
return made(SHAPE(1364), {Value(0.06), ({ const Value t114643[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53793}; call(G.mid2_858, undefined, t114643, uint32_t(3)); }), ({ const Value t114644[] = {G.E_860, listed({Value(0.16), Value(0.16)}), a2_53793}; call(G.mid2_858, undefined, t114644, uint32_t(3)); }), Value(0.16)});
}
// pushup 25020
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53853 = c[0]; 
double u_53854 = (0.5 + (0.5 * num(({ const Value t114749[] = {Value((num(t_53853) * 3.4))}; call(G.sin2_846, undefined, t114749, uint32_t(1)); }))));
return made(SHAPE(1374), {({ const Value t114750[] = {Value(0.22), Value(0.36), Value(u_53854)}; call(G.mix4_855, undefined, t114750, uint32_t(3)); }), ({ const Value t114751[] = {Value(1.5), Value(1.32), Value(u_53854)}; call(G.mix4_855, undefined, t114751, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114752[] = {Value((-0.2)), Value((-0.45)), Value(u_53854)}; call(G.mix4_855, undefined, t114752, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114753[] = {Value((-0.2)), Value((-0.45)), Value(u_53854)}; call(G.mix4_855, undefined, t114753, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// balance 25039
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value t_53866 = c[0]; 
return made(SHAPE(890), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114780[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114780, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114781[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114781, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114782[] = {Value((num(t_53866) * 3.0))}; call(G.sin2_846, undefined, t114782, uint32_t(1)); })))), Value(0.88)});
}
// jump 25042
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53869 = c[0]; 
Value u_53870 = ({ const Value t114788[] = {({ const Value t114789[] = {Value((num(t_53869) * 5.0))}; call(G.sin2_846, undefined, t114789, uint32_t(1)); })}; call(G.abs_848, undefined, t114788, uint32_t(1)); });
return made(SHAPE(1402), {Value((0.22 * num(u_53870))), Value((0.9 - (0.08 * (1.0 - num(u_53870))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53870))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53870))))})});
}
// function 25994
Value w8172(const Call& c) { (void)c;   const Value s2_53902 = c.fn->held_()[0];  Value i_53905 = c[0]; 
return ({ const Value t114849[] = {({ const Value t114850 = s2_53902; ({ const Value t114851[] = {i_53905, add(i_53905, Value(2.0))}; invoke(t114850, NM(211), SITE(77709), t114851, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(77708)), undefined, t114849, uint32_t(2)); });
}
// function 29175
Value w8245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54235 = c.fn->held_()[0]; const Value side7_54236 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(78032)), NM(92), SITE(78033)))) {
return Value(array());
}
double m3_54237 = ({ double t115394 = G.CELL5_974; (t115394 / G.STEP3_975); }); double N8_54238 = (m3_54237 + (2.0 * G.PAD_976));
Value v_54240 = ({ const Value t115395 = global(NM(154), SITE(78034)); ({ const Value t115396[] = {made(SHAPE(11), {Value(N8_54238)}), Value(function(w8247, "", 2, {side7_54236, n3_54235, Value(m3_54237), self}, 2))}; invoke(t115395, NM(100), SITE(78035), t115396, uint32_t(2)); }); });

(void)(v_54240 = ({ Value t115398 = ({ Value t115397 = v_54240; f8248(t115397, G.HOLE_977, true); }); f8248(t115398, G.HOLE_977, false); }));
(void)(v_54240 = ({ Value t115400 = ({ Value t115399 = v_54240; f8248(t115399, G.LONG2_978, false); }); f8248(t115400, G.LONG2_978, true); }));
Value cut3_54242 = ({ const Value t115401 = v_54240; ({ const Value t115402[] = {Value(function(w8250, "", 2, {side7_54236, n3_54235, Value(m3_54237), self}, 2))}; invoke(t115401, NM(16), SITE(78036), t115402, uint32_t(1)); }); });
return ({ const Value t115403 = cut3_54242; ({ const Value t115404[] = {Value(G.PAD_976), Value((N8_54238 - G.PAD_976))}; invoke(t115403, NM(211), SITE(78037), t115404, uint32_t(2)); }); });
}
// put 30783
Value w8401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54805 = c[0]; Value U2_54806 = c[1]; Value go4_54807 = c[2]; Value v_54808 = c[3]; Value i_54809 = c[4]; Value things20_54810 = c[5]; Value dt_54811 = c[6]; 
double m3_54812 = (less(get(g_54805, NM(855), SITE(79629)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54813 = made(SHAPE(1430), {get(g_54805, NM(77), SITE(79630)), get(g_54805, NM(854), SITE(79631)), get(g_54805, NM(602), SITE(79632)), ({ 0.0; undefined; }), get(g_54805, NM(58), SITE(79633)), ({ const Value t117262[] = {g_54805}; call(G.width_1013, undefined, t117262, uint32_t(1)); })});
(void)({ Value t117266 = get(g_54805, NM(58), SITE(79634)); Value t117267 = ({ 0.0; undefined; }); f756(o_54813, U2_54806, go4_54807, v_54808, t117266, t117267, ({ Value t117264; t117264 = ({ const Value t117265 = get(g_54805, NM(363), SITE(79635)); if (t117265.none()) goto L117263; get(t117265, NM(2518), SITE(79636)); }); L117263: t117264; })); });
Value b_54814 = ({ const Value t117268[] = {o_54813, get(i_54809, NM(77), SITE(79637))}; call(G.bodyOf2_1027, undefined, t117268, uint32_t(2)); });
for (Walk t117269(things20_54810); t117269.next();) { Value t_54815 = t117269.now();
for (Walk t117270((truthy(get(t_54815, NM(857), SITE(79638))) ? listed({Value(m3_54812), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117270.next();) { Value e_54816 = t117270.now();
if ((f755(b_54814, get(t_54815, NM(82), SITE(79639)), e_54816, undefined) && !({ Value t117271 = get(g_54805, NM(82), SITE(79640)); f755(t117271, get(t_54815, NM(82), SITE(79641)), e_54816, undefined); }))) {
{
if (truthy(get(t_54815, NM(95), SITE(79642)))) {
(void)({ Value t117273; t117273 = ({ const Value t117274 = self; const Value t117275 = get(t117274, NM(2233), SITE(79643)); if (t117275.none()) goto L117272; ({ const Value t117276[] = {get(t_54815, NM(95), SITE(79644)), Value((30.0 - num(({ const Value t117277[] = {Value(({ Value t117278 = get(g_54805, NM(77), SITE(79645)); (num(t117278) - num(get(i_54809, NM(77), SITE(79646)))); })), get(g_54805, NM(854), SITE(79647))}; call(G.lat_1007, undefined, t117277, uint32_t(2)); })))), dt_54811, Value(true)}; call(t117275, t117274, t117276, uint32_t(4)); }); }); L117272: t117273; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117279 = get(o_54813, NM(77), SITE(79648)); set(g_54805, NM(77), t117279, SITE(79649)); t117279; });
(void)({ const Value t117280 = get(o_54813, NM(853), SITE(79650)); set(g_54805, NM(854), t117280, SITE(79651)); t117280; });
(void)({ const Value t117281 = get(o_54813, NM(602), SITE(79652)); set(g_54805, NM(602), t117281, SITE(79653)); t117281; });
(void)({ const Value t117282 = g_54805; const Value t117284 = get(t117282, NM(544), SITE(79654)); const Value t117285 = add(t117284, go4_54807); set(t117282, NM(544), t117285, SITE(79655)); t117285; });
(void)({ const Value t117286 = b_54814; set(g_54805, NM(82), t117286, SITE(79656)); t117286; });
return Value(true);
}
// wc 33961
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55026 = c[0]; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(80273)), get(G.Z_1127, NM(341), SITE(80274))});
}
// function 35800
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55160 = c[0]; 
Value a2_55161 = ({ const Value t119041 = S37_55160; ({ const Value t119042[] = {({ const Value t119043 = S37_55160; ({ const Value t119044[] = {TX(689), TX(679), TX(718)}; invoke(t119043, NM(919), SITE(80964), t119044, uint32_t(3)); }); }), ({ const Value t119045 = S37_55160; ({ const Value t119046[] = {TX(12), TX(9)}; invoke(t119045, NM(919), SITE(80965), t119046, uint32_t(2)); }); })}; invoke(t119041, NM(920), SITE(80966), t119042, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119047 = a2_55161; ({ const Value t119048[] = {get(S37_55160, NM(7), SITE(80967)), get(S37_55160, NM(108), SITE(80968))}; invoke(t119047, NM(918), SITE(80969), t119048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119049 = a2_55161; ({ const Value t119050[] = {TX(1217), Value(3.2)}; invoke(t119049, NM(922), SITE(80970), t119050, uint32_t(2)); }); })});
(void)({ const Value t119051 = a2_55161; ({ const Value t119052[] = {TX(1217), Value((-22.0))}; invoke(t119051, NM(967), SITE(80971), t119052, uint32_t(2)); }); });
(void)({ const Value t119053 = TX(1216); set(a2_55161, NM(458), t119053, SITE(80972)); t119053; });
(void)(co_await Each{({ const Value t119054 = a2_55161; ({ const Value t119055[] = {TX(629), Value(2.0)}; invoke(t119054, NM(922), SITE(80973), t119055, uint32_t(2)); }); })});
(void)({ const Value t119056 = a2_55161; ({ const Value t119057[] = {TX(1007), Value((-24.0))}; invoke(t119056, NM(967), SITE(80974), t119057, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119058 = a2_55161; ({ const Value t119059[] = {TX(1216), ({ const Value t119060 = S37_55160; ({ const Value t119061[] = {Value(20.0), Value(45.0)}; invoke(t119060, NM(115), SITE(80975), t119061, uint32_t(2)); }); })}; invoke(t119058, NM(922), SITE(80976), t119059, uint32_t(2)); }); })});
if (truthy(({ const Value t119062 = S37_55160; ({ const Value t119063[] = {Value(0.5)}; invoke(t119062, NM(221), SITE(80977), t119063, uint32_t(1)); }); }))) {
{
Value f3_55162 = ({ const Value t119064 = S37_55160; ({ const Value t119065[] = {TX(944)}; invoke(t119064, NM(920), SITE(80978), t119065, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119066 = f3_55162; ({ const Value t119067[] = {add(get(S37_55160, NM(7), SITE(80979)), Value(0.8)), get(S37_55160, NM(108), SITE(80980))}; invoke(t119066, NM(918), SITE(80981), t119067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119068 = f3_55162; ({ const Value t119069[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t119068, NM(922), SITE(80982), t119069, uint32_t(3)); }); })});
(void)({ const Value t119070 = S37_55160; ({ const Value t119071[] = {TX(958), Value((-20.0)), f3_55162}; invoke(t119070, NM(902), SITE(80983), t119071, uint32_t(3)); }); });
(void)({ const Value t119072 = S37_55160; ({ const Value t119073[] = {({ const Value t119074 = f3_55162; ({ const Value t119075[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119074, NM(924), SITE(80984), t119075, uint32_t(2)); }); })}; invoke(t119072, NM(317), SITE(80985), t119073, uint32_t(1)); }); });
(void)({ const double t119076 = 0.0; set(a2_55161, NM(458), Value(t119076), SITE(80986)); t119076; });
(void)(co_await Each{({ const Value t119077 = a2_55161; ({ const Value t119078[] = {TX(629), Value(2.0)}; invoke(t119077, NM(922), SITE(80987), t119078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119079 = a2_55161; ({ const Value t119080[] = {TX(988), Value(2.0)}; invoke(t119079, NM(922), SITE(80988), t119080, uint32_t(2)); }); })});
}
}
(void)({ const double t119081 = 0.0; set(a2_55161, NM(458), Value(t119081), SITE(80989)); t119081; });
(void)({ const Value t119082 = TX(61); set(a2_55161, NM(113), t119082, SITE(80990)); t119082; });
(void)(co_await Each{({ const Value t119083 = a2_55161; ({ const Value t119084[] = {TX(730), Value(3.0)}; invoke(t119083, NM(922), SITE(80991), t119084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119085 = a2_55161; invoke(t119085, NM(924), SITE(80992), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37460
Value w8631(const Call& c) { (void)c;     Value q2_55534 = c[0]; 
return Value(!truthy(get(q2_55534, NM(860), SITE(82291))));
}
// table 37739
Value w8667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55639 = c[0]; Value t121268 = c[1]; if (t121268.undef()) t121268 = Value(0.0); Value x_55640 = t121268; 
Value F6_55641 = ({ const Value t121270 = ({ const Value t121269 = get(self, NM(1547), SITE(82726)); truthy(t121269) ? t121269 : Value(array()); }); ({ const Value t121271[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t121270, NM(52), SITE(82727), t121271, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55641, SITE(82728))) || ((!truthy(get(get(S37_55639, NM(890), SITE(82729)), NM(94), SITE(82730))) && less(lengthOf(F6_55641, SITE(82731)), Value(2.0), 0)) && !truthy(get(self, NM(1735), SITE(82732)))))) {
return null;
}
Value t_55642 = element(({ const Value t121272 = F6_55641; ({ const Value t121273[] = {Value(function(w8669, "", 2, {x_55640}, 2))}; invoke(t121272, NM(67), SITE(82733), t121273, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121274 = S37_55639; set(t_55642, NM(1506), t121274, SITE(82734)); t121274; });
return t_55642;
}
// crate 38360
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56242 = c[0]; Value a2_56243 = c[1]; Value x_56244 = c[2]; Value y_56245 = c[3]; Value m3_56246 = c[4]; Value t_56247 = c[5]; Value line8_56248 = c[6]; 
Value P14_56249 = ({ const Value t122308[] = {K_56242, a2_56243, x_56244, y_56245, m3_56246, line8_56248}; call(G.pen2_1186, undefined, t122308, uint32_t(6)); });
(void)({ const Value t122309 = P14_56249; ({ const Value t122310[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122311[] = {TX(429)}; call(t_56247, undefined, t122311, uint32_t(1)); })}; invoke(t122309, NM(82), SITE(83497), t122310, uint32_t(5)); }); });
{ double i_56250 = 0.0;
for (; (i_56250 < 5.0); (i_56250 = (i_56250 + 1.0))) {
(void)({ const Value t122313 = P14_56249; ({ const Value t122314[] = {Value(((-0.26) + (i_56250 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122315[] = {({ const Value t122317 = get(a2_56243, NM(149), SITE(83498)); truthy(t122317) ? t122317 : ({ Value t122316 = listed({TX(406), TX(430), TX(408)}); element(t122316, Jmod(i_56250, 3.0)); }); })}; call(t_56247, undefined, t122315, uint32_t(1)); }), Value(false)}; invoke(t122313, NM(231), SITE(83499), t122314, uint32_t(5)); }); });
} }
return undefined;
}
// trolley 38424
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56300 = c[0]; Value a2_56301 = c[1]; Value x_56302 = c[2]; Value y_56303 = c[3]; Value m3_56304 = c[4]; Value t_56305 = c[5]; Value line8_56306 = c[6]; 
Value P14_56307 = ({ const Value t122428[] = {K_56300, a2_56301, x_56302, y_56303, m3_56304, line8_56306}; call(G.pen2_1186, undefined, t122428, uint32_t(6)); });
(void)({ const Value t122429 = P14_56307; ({ const Value t122430[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122431[] = {TX(394)}; call(t_56305, undefined, t122431, uint32_t(1)); }), Value(0.035)}; invoke(t122429, NM(48), SITE(83562), t122430, uint32_t(3)); }); });
(void)({ const Value t122432 = P14_56307; ({ const Value t122433[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56301, NM(524), SITE(83563))) ? ({ const Value t122434[] = {TX(429)}; call(t_56305, undefined, t122434, uint32_t(1)); }) : null)}; invoke(t122432, NM(278), SITE(83564), t122433, uint32_t(2)); }); });
(void)({ const Value t122435[] = {P14_56307, t_56305, Value((-0.32)), Value(0.08)}; call(G.wheel2_1187, undefined, t122435, uint32_t(4)); });
(void)({ const Value t122436[] = {P14_56307, t_56305, Value(0.32), Value(0.08)}; call(G.wheel2_1187, undefined, t122436, uint32_t(4)); });
return undefined;
}
// herd 39831
Value w8866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56684 = c[0]; Value dt_56685 = c[1]; Value s2_56686 = c[2]; Value v_56687 = c[3]; Value len2_56688 = c[4]; Value cars6_56689 = c[5]; Value honk_56690 = c[6]; 
(void)({ const Value t123483 = g_56684; const Value t123485 = get(t123483, NM(122), SITE(84361)); const Value t123486 = add(t123485, dt_56685); set(t123483, NM(122), t123486, SITE(84362)); t123486; });
const Value t123487 = g_56684; needObject(t123487); Value K_56691 = get(t123487, NM(988), SITE(84363)); double d_56692 = ({ double t123489 = ({ Value t123488 = get(g_56684, NM(77), SITE(84364)); (num(t123488) - num(get(g_56684, NM(345), SITE(84365)))); }); (t123489 - num(add(s2_56686, Value((num(len2_56688) / 2.0))))); });
if ((((std::fabs(d_56692) < 60.0) && (std::fabs(num(v_56687)) < 4.0)) || less(get(g_56684, NM(122), SITE(84366)), Value(150.0), 1))) {
(void)({ const bool t123490 = true; set(g_56684, NM(1998), Value(t123490), SITE(84367)); t123490; });
}
if (truthy(({ const Value t123491 = honk_56690; !truthy(t123491) ? t123491 : Value((std::fabs((num(get(g_56684, NM(77), SITE(84368))) - num(s2_56686))) < 160.0)); }))) {
(void)({ const bool t123493 = ({ const bool t123492 = true; set(g_56684, NM(1022), Value(t123492), SITE(84369)); t123492; }); set(g_56684, NM(1998), Value(t123493), SITE(84370)); t123493; });
}
if (truthy(get(g_56684, NM(1998), SITE(84371)))) {
(void)({ const Value t123494 = g_56684; const Value t123496 = get(t123494, NM(1999), SITE(84372)); const Value t123497 = add(t123496, Value((num(dt_56685) * (truthy(({ const Value t123498 = get(g_56684, NM(1022), SITE(84374)); !truthy(t123498) ? t123498 : honk_56690; })) ? 3.0 : (truthy(get(g_56684, NM(1022), SITE(84373))) ? 1.6 : 1.0))))); set(t123494, NM(1999), t123497, SITE(84375)); t123497; });
}
Value soon2_56693 = Value(function(w8867, "soon2", 2, {s2_56686, v_56687, len2_56688, cars6_56689, self}, 2));
double left_56694 = 0.0; bool ours3_56695 = false; bool other2_56696 = false;
Value all6_56697 = get(g_56684, NM(183), SITE(84376));
for (Walk t123499(all6_56697); t123499.next();) { Value q2_56707 = t123499.now();
{
Value want_56708 = (equal(get(q2_56707, NM(1019), SITE(84382)), TX(6680)) ? get(q2_56707, NM(108), SITE(84377)) : ((equal(get(q2_56707, NM(1019), SITE(84380)), TX(2743)) || equal(get(q2_56707, NM(1019), SITE(84381)), TX(3235))) ? get(q2_56707, NM(924), SITE(84378)) : get(q2_56707, NM(882), SITE(84379)))); double lane3_56709 = (({ double t123503 = std::fabs(({ Value t123502 = get(q2_56707, NM(108), SITE(84384)); (num(t123502) - G.OURS2_1212); })); (t123503 < G.CLEAR_1215); }) ? 1.0 : (({ double t123501 = std::fabs(({ Value t123500 = get(q2_56707, NM(108), SITE(84383)); (num(t123500) - G.THEIRS_1213); })); (t123501 < G.CLEAR_1215); }) ? 2.0 : 0.0));
Value fast_56710 = Value(({ Value t123505 = get(K_56691, NM(111), SITE(84385)); (num(t123505) * (truthy(({ const bool t123504 = equal(get(q2_56707, NM(1019), SITE(84386)), TX(2743)); !t123504 ? Value(t123504) : get(g_56684, NM(1022), SITE(84387)); })) ? 2.1 : 1.0)); })); Value goal_56711 = want_56708;
if (((equal(get(q2_56707, NM(1019), SITE(84388)), TX(6680)) && ({ Value t123506 = get(g_56684, NM(122), SITE(84389)); less(t123506, get(q2_56707, NM(53), SITE(84390)), 1); })) && !truthy(get(g_56684, NM(1998), SITE(84391))))) {
(void)({ const Value t123507 = TX(1348); set(q2_56707, NM(1019), t123507, SITE(84392)); t123507; });
}
if ((equal(get(q2_56707, NM(1019), SITE(84393)), TX(1348)) && (std::fabs(({ Value t123508 = get(q2_56707, NM(108), SITE(84394)); (num(t123508) - num(get(q2_56707, NM(882), SITE(84395)))); })) < 0.15))) {
(void)({ const Value t123509 = TX(61); set(q2_56707, NM(1019), t123509, SITE(84396)); t123509; });
}
if (((({ Value t123510 = get(g_56684, NM(1999), SITE(84397)); less(t123510, get(q2_56707, NM(918), SITE(84398)), 1); }) && !equal(get(q2_56707, NM(1019), SITE(84399)), TX(3235))) && (!equal(get(q2_56707, NM(1019), SITE(84400)), TX(6680)) || less(get(g_56684, NM(100), SITE(84401)), Value(0.0), 0)))) {
(void)({ const Value t123511 = TX(2743); set(q2_56707, NM(1019), t123511, SITE(84402)); t123511; });
}
if ((equal(get(q2_56707, NM(1019), SITE(84403)), TX(2743)) && (std::fabs(({ Value t123512 = get(q2_56707, NM(108), SITE(84404)); (num(t123512) - num(get(q2_56707, NM(924), SITE(84405)))); })) < 0.2))) {
(void)({ const Value t123513 = TX(3235); set(q2_56707, NM(1019), t123513, SITE(84406)); t123513; });
}
Value a2_56712 = (({ double t123516 = std::fabs(({ Value t123515 = get(q2_56707, NM(108), SITE(84408)); (num(t123515) - G.OURS2_1212); })); (t123516 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123514[] = {get(q2_56707, NM(83), SITE(84407)), Value(true)}; call(soon2_56693, undefined, t123514, uint32_t(2)); }) : Value(99.0)); Value b_56713 = (({ double t123519 = std::fabs(({ Value t123518 = get(q2_56707, NM(108), SITE(84410)); (num(t123518) - G.THEIRS_1213); })); (t123519 < (G.CLEAR_1215 + 1.2)); }) ? ({ const Value t123517[] = {get(q2_56707, NM(83), SITE(84409)), Value(false)}; call(soon2_56693, undefined, t123517, uint32_t(2)); }) : Value(99.0));
(void)({ const double t123520 = 0.0; set(q2_56707, NM(2774), Value(t123520), SITE(84411)); t123520; });
if (truthy(({ const bool t123522 = (Jmin(num(a2_56712), num(b_56713)) < 2.4); !t123522 ? Value(t123522) : ({ const double t123521 = lane3_56709; truthy(t123521) ? Value(t123521) : get(q2_56707, NM(1017), SITE(84412)); }); }))) {
{
(void)({ const double t123523 = 1.0; set(q2_56707, NM(2774), Value(t123523), SITE(84413)); t123523; });
(void)(fast_56710 = get(K_56691, NM(336), SITE(84414)));
if (!truthy(get(q2_56707, NM(1017), SITE(84415)))) {
{
double T4_56718 = Jmin(num(a2_56712), num(b_56713));
(void)({ const Value t123528 = element(({ const Value t123526 = listed({Value((({ double t123524 = G.OURS2_1212; (t123524 - G.CLEAR_1215); }) - 0.6)), Value(G.MID_1216), Value((({ double t123525 = G.THEIRS_1213; (t123525 + G.CLEAR_1215); }) + 0.5))}); ({ const Value t123527[] = {Value(function(w8870, "", 2, {q2_56707, a2_56712, b_56713, K_56691, Value(T4_56718)}, 2))}; invoke(t123526, NM(67), SITE(84416), t123527, uint32_t(1)); }); }), 0.0); set(q2_56707, NM(504), t123528, SITE(84417)); t123528; });
}
}
(void)(goal_56711 = get(q2_56707, NM(504), SITE(84418)));
(void)({ const double t123529 = 1.6; set(q2_56707, NM(1017), Value(t123529), SITE(84419)); t123529; });
}
} else {
if (truthy(get(q2_56707, NM(1017), SITE(84420)))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84421)));
} else {
if (({ Value t123530 = goal_56711; !equal(t123530, get(q2_56707, NM(108), SITE(84422))); })) {
{
double into2_56723 = (({ Value t123531 = goal_56711; less(t123531, get(q2_56707, NM(108), SITE(84423)), 1); }) ? 1.0 : (-1.0)); double stop1_56724 = ({ double t123532 = G.OURS2_1212; (t123532 - (into2_56723 * (G.CLEAR_1215 + 0.4))); }); double stop2_56725 = ({ double t123533 = G.THEIRS_1213; (t123533 - (into2_56723 * (G.CLEAR_1215 + 0.1))); });
if (!truthy(lane3_56709)) {
{
if (((((((num(get(q2_56707, NM(108), SITE(84424))) - stop1_56724) * into2_56723) <= 0.05) && (((num(goal_56711) - stop1_56724) * into2_56723) > 0.0)) && (std::fabs((num(get(q2_56707, NM(108), SITE(84425))) - stop1_56724)) < 0.5)) && less(({ const Value t123534[] = {get(q2_56707, NM(83), SITE(84426)), Value(true)}; call(soon2_56693, undefined, t123534, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84427)));
}
if ((((into2_56723 < 0.0) && (std::fabs((num(get(q2_56707, NM(108), SITE(84428))) - stop2_56725)) < 0.5)) && less(({ const Value t123535[] = {get(q2_56707, NM(83), SITE(84429)), Value(false)}; call(soon2_56693, undefined, t123535, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_56711 = get(q2_56707, NM(108), SITE(84430)));
}
}
}
}
}
}
}
(void)({ const double t123537 = Jmax(0.0, (num(({ const Value t123536 = get(q2_56707, NM(1017), SITE(84431)); truthy(t123536) ? t123536 : Value(0.0); })) - num(dt_56685))); set(q2_56707, NM(1017), Value(t123537), SITE(84432)); t123537; });
double dz_56714 = ({ Value t123538 = goal_56711; (num(t123538) - num(get(q2_56707, NM(108), SITE(84433)))); }); double st4_56715 = Jmin(std::fabs(dz_56714), (({ Value t123539 = fast_56710; (num(t123539) * (truthy(get(q2_56707, NM(2774), SITE(84434))) ? 1.0 : 0.72)); }) * num(dt_56685)));
(void)({ const Value t123540 = q2_56707; const Value t123542 = get(t123540, NM(108), SITE(84435)); const Value t123543 = add(t123542, Value((Jsign(dz_56714) * st4_56715))); set(t123540, NM(108), t123543, SITE(84436)); t123543; });
bool on13_56716 = (st4_56715 > 0.00001);
if (on13_56716) {
{
double x_56726 = (truthy(get(q2_56707, NM(2774), SITE(84437))) ? (0.35 * st4_56715) : (0.9 * st4_56715));
(void)({ const Value t123544 = q2_56707; const Value t123546 = get(t123544, NM(83), SITE(84438)); const Value t123547 = add(t123546, Value((num(get(q2_56707, NM(114), SITE(84439))) * x_56726))); set(t123544, NM(83), t123547, SITE(84440)); t123547; });
(void)({ const Value t123548 = q2_56707; const Value t123550 = get(t123548, NM(235), SITE(84441)); const Value t123551 = add(t123550, Value((st4_56715 + x_56726))); set(t123548, NM(235), t123551, SITE(84442)); t123551; });
(void)({ const Value t123554 = ({ const Value t123553 = get(q2_56707, NM(2774), SITE(84443)); truthy(t123553) ? t123553 : ({ const Value t123552 = get(g_56684, NM(1022), SITE(84444)); !truthy(t123552) ? t123552 : get(K_56691, NM(1020), SITE(84445)); }); }); set(q2_56707, NM(336), t123554, SITE(84446)); t123554; });
}
}
(void)({ const double t123556 = (truthy(({ const bool t123555 = on13_56716; !t123555 ? Value(t123555) : dt_56685; })) ? (st4_56715 / num(dt_56685)) : 0.0); set(q2_56707, NM(167), Value(t123556), SITE(84447)); t123556; });
(void)({ const bool t123557 = on13_56716; set(q2_56707, NM(101), Value(t123557), SITE(84448)); t123557; });
(void)({ const double t123560 = (truthy(get(q2_56707, NM(2774), SITE(84451))) ? Jmin(1.0, num(({ Value t123558 = get(q2_56707, NM(635), SITE(84449)); add(t123558, Value((num(dt_56685) * 7.0))); }))) : Jmax(0.0, ({ Value t123559 = get(q2_56707, NM(635), SITE(84450)); (num(t123559) - (num(dt_56685) * 4.0)); }))); set(q2_56707, NM(635), Value(t123560), SITE(84452)); t123560; });
if (!equal(get(q2_56707, NM(1019), SITE(84453)), TX(3235))) {
(left_56694 = (left_56694 + 1.0));
}

if (f8871(G.OURS2_1212, q2_56707)) {
(void)(ours3_56695 = true);
}
if (f8871(G.THEIRS_1213, q2_56707)) {
(void)(other2_56696 = true);
}
}
}
if (truthy(get(g_56684, NM(1659), SITE(84454)))) {
{
Value m3_56728 = get(g_56684, NM(1659), SITE(84455)); double last4_56729 = (num(({ const Value t123561 = global(NM(14), SITE(84456)); ({ Arr* t123562 = array(1); spread(t123562, ({ const Value t123563 = all6_56697; ({ const Value t123564[] = {Value(function(w8872, "", 1, {}, 2))}; invoke(t123563, NM(16), SITE(84457), t123564, uint32_t(1)); }); })); const Value t123562r = invoke(t123561, NM(287), SITE(84458), t123562->a, uint32_t(t123562->n)); keep(t123562); t123562r; }); })) - 1.6); Value z_56730 = (truthy(get(g_56684, NM(1998), SITE(84463))) ? ({ const Value t123565[] = {Value((num(({ const Value t123566 = global(NM(14), SITE(84459)); ({ Arr* t123567 = array(1); spread(t123567, ({ const Value t123568 = all6_56697; ({ const Value t123569[] = {Value(function(w8873, "", 1, {}, 2))}; invoke(t123568, NM(16), SITE(84460), t123569, uint32_t(1)); }); })); const Value t123567r = invoke(t123566, NM(287), SITE(84461), t123567->a, uint32_t(t123567->n)); keep(t123567); t123567r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_222, undefined, t123565, uint32_t(3)); }) : get(m3_56728, NM(108), SITE(84462))); Value zz_56731 = ((({ double t123570 = std::fabs((num(z_56730) - G.OURS2_1212)); (t123570 < G.CLEAR_1215); }) && less(({ const Value t123571[] = {Value(last4_56729), Value(true)}; call(soon2_56693, undefined, t123571, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_56730); Value dz_56732 = ({ const Value t123572[] = {Value((num(zz_56731) - num(get(m3_56728, NM(108), SITE(84464))))), Value(((-3.0) * num(dt_56685))), Value((3.0 * num(dt_56685)))}; call(G.clamp4_222, undefined, t123572, uint32_t(3)); }); Value dx_56733 = ({ const Value t123573[] = {Value((last4_56729 - num(get(m3_56728, NM(83), SITE(84465))))), Value(((-1.4) * num(dt_56685))), Value((1.4 * num(dt_56685)))}; call(G.clamp4_222, undefined, t123573, uint32_t(3)); });
(void)({ const Value t123574 = m3_56728; const Value t123576 = get(t123574, NM(108), SITE(84466)); const Value t123577 = add(t123576, dz_56732); set(t123574, NM(108), t123577, SITE(84467)); t123577; });
(void)({ const Value t123578 = m3_56728; const Value t123580 = get(t123578, NM(83), SITE(84468)); const Value t123581 = add(t123580, dx_56733); set(t123578, NM(83), t123581, SITE(84469)); t123581; });
(void)({ const Value t123582 = m3_56728; const Value t123584 = get(t123582, NM(235), SITE(84470)); const Value t123585 = add(t123584, Value((std::fabs(num(dz_56732)) + std::fabs(num(dx_56733))))); set(t123582, NM(235), t123585, SITE(84471)); t123585; });
(void)({ const bool t123586 = ((std::fabs(num(dz_56732)) + std::fabs(num(dx_56733))) > (0.2 * num(dt_56685))); set(m3_56728, NM(101), Value(t123586), SITE(84472)); t123586; });
if ((std::fabs(({ Value t123587 = get(m3_56728, NM(108), SITE(84473)); (num(t123587) - G.OURS2_1212); })) < 1.8)) {
(void)(ours3_56695 = true);
}
}
}
(void)({ const double t123588 = left_56694; set(g_56684, NM(12), Value(t123588), SITE(84474)); t123588; });
(void)({ const bool t123589 = ours3_56695; set(g_56684, NM(105), Value(t123589), SITE(84475)); t123589; });
(void)({ const bool t123590 = other2_56696; set(g_56684, NM(1594), Value(t123590), SITE(84476)); t123590; });
if (!truthy(left_56694)) {
(void)({ const bool t123591 = true; set(g_56684, NM(470), Value(t123591), SITE(84477)); t123591; });
}
return undefined;
}
// function 41431
Value w8918(const Call& c) { (void)c;   const Value g_56945 = c.fn->held_()[0];  const Value t123961 = listOf(c[0]); Value c2_56946 = element(t123961, 0.0); Value p_56947 = element(t123961, 1.0); 
return ({ const Value t123962 = g_56945; ({ const Value t123963[] = {p_56947, c2_56946}; invoke(t123962, NM(43), SITE(84717), t123963, uint32_t(2)); }); });
}
// wear3 41509
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value i_56983 = c[0]; Value v_56984 = c[1]; 
(void)({ const Value t124057 = v_56984; put(G.mine2_1266, i_56983, t124057); t124057; });
return undefined;
}
// worn 41512
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value i_56985 = c[0]; 
return ({ const Value t124058[] = {i_56985, ({ const Value t124060 = element(G.mine2_1266, i_56985); !t124060.none() ? t124060 : ({ const Value t124059[] = {i_56985}; call(G.first_1265, undefined, t124059, uint32_t(1)); }); })}; call(G.paintOf2_1263, undefined, t124058, uint32_t(2)); });
}
// function 44775
Value w8991(const Call& c) { (void)c;     Value t_57187 = c[0]; 
return ({ const Value t124500 = regex(TX(1591), ""); ({ const Value t124501[] = {t_57187}; invoke(t124500, NM(210), SITE(85009), t124501, uint32_t(1)); }); });
}
// function 44795
Value w9009(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57213 = c.fn->held_()[0];  Value q2_57217 = c[0]; 
return Value(less(({ const Value t124597[] = {element(q2_57217, 0.0), c2_57213}; call(G.apart2_1333, undefined, t124597, uint32_t(2)); }), Value(125.0), 1));
}
// function 46458
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value k0_57414 = c.fn->held_()[3]; const Value area5_57405 = c.fn->held_()[4]; const Value w_57397 = c.fn->held_()[5]; const Value free4_57407 = c.fn->held_()[6]; const Value N8_57400 = c.fn->held_()[7]; const Value out10_57396 = c.fn->held_()[8];  Value h4_57479 = c[0]; 
double X_57480 = (S03_57399 + (5.0 * num(({ const Value t125062[] = {Value((10.0 * num(({ const Value t125063[] = {Value(0.0)}; call(h4_57479, undefined, t125063, uint32_t(1)); }))))}; call(G.floor4_1344, undefined, t125062, uint32_t(1)); })))); double o_57481 = f9148(Value(X_57480), ({ const Value t125064[] = {Value(1.0)}; call(h4_57479, undefined, t125064, uint32_t(1)); }), w_57397);
if ((!truthy(f9150(Value(X_57480), Value((X_57480 + 5.0)), free4_57407, N8_57400)) || ({ Value t125067 = get(({ const Value t125065 = self; ({ const Value t125066[] = {Value(X_57480)}; invoke(t125065, NM(91), SITE(85335), t125066, uint32_t(1)); }); }), NM(66), SITE(85336)); !equal(t125067, get(k0_57414, NM(66), SITE(85337))); }))) {
return undefined;
}
double n3_57482 = (less(({ const Value t125068[] = {Value(2.0)}; call(h4_57479, undefined, t125068, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57483 = ({ const Value t125069[] = {Value(3.0)}; call(h4_57479, undefined, t125069, uint32_t(1)); });
(void)({ Value t125070 = listed({listed({Value((X_57480 + 0.05)), Value((o_57481 - 1.8))}), listed({Value(((X_57480 + (5.0 * n3_57482)) - 0.05)), Value((o_57481 - 1.8))}), listed({Value(((X_57480 + (5.0 * n3_57482)) - 0.05)), Value((o_57481 + 1.8))}), listed({Value((X_57480 + 0.05)), Value((o_57481 + 1.8))})}); Value t125071 = (less(new__57483, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57483, Value(0.7), 0) ? 1.1 : 0.9))); f9138(t125070, t125071, made(SHAPE(1514), {Value((less(new__57483, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57396); });
return undefined;
}
// function 46671
Value w9191(const Call& c) { (void)c;     Value m3_57713 = c[0]; 
return get(m3_57713, NM(1973), SITE(85449));
}
// wipe 47430
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58329 = c[0]; 
(void)(G.held2_1398 = Value(({ Value t126286 = G.held2_1398; (num(t126286) - num(({ const Value t126285[] = {q2_58329}; call(G.size_1400, undefined, t126285, uint32_t(1)); }))); })));
(void)({ Value t126289 = get(q2_58329, NM(675), SITE(85489)); ({ const double t126288 = ({ const double t126287 = 0.0; set(get(q2_58329, NM(675), SITE(85487)), NM(40), Value(t126287), SITE(85488)); t126287; }); set(t126289, NM(27), Value(t126288), SITE(85490)); t126288; }); });
return undefined;
}
// when 49160
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58712 = c[0]; 
return Value(({ Value t127698 = ({ const Value t127697[] = {get(q2_58712, NM(121), SITE(86885)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t127697, uint32_t(3)); }); (num(t127698) * (1.0 - (0.7 * num(get(q2_58712, NM(103), SITE(86886)))))); }));
}
// garment 49347
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58811 = c[0]; Value P14_58812 = c[1]; Value k_58813 = c[2]; Value t127984 = c[3]; if (t127984.undef()) t127984 = Value(0.0); Value f3_58814 = t127984; Value t127985 = c[4]; if (t127985.undef()) t127985 = Value(0.0); Value g_58815 = t127985; 
(void)({ const Value t127987 = ({ const Value t127986[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_58813)}; call(P14_58812, undefined, t127986, uint32_t(1)); }); set(c2_58811, NM(25), t127987, SITE(87145)); t127987; });
(void)({ const Value t127988 = c2_58811; invoke(t127988, NM(159), SITE(87146), nullptr, uint32_t(0)); });
if ((equal(k_58813, Value(0.0)) || equal(k_58813, Value(4.0)))) {
{
double W8_58816 = (truthy(k_58813) ? 0.35 : 0.8); double H6_58817 = (truthy(k_58813) ? 0.9 : 1.3);
(void)({ const Value t127989 = c2_58811; ({ const Value t127990[] = {Value((-W8_58816)), Value(0.0)}; invoke(t127989, NM(166), SITE(87147), t127990, uint32_t(2)); }); });
(void)({ const Value t127991 = c2_58811; ({ const Value t127992[] = {Value(0.0), Value((0.06 * num(g_58815))), Value(W8_58816), Value(0.0)}; invoke(t127991, NM(212), SITE(87148), t127992, uint32_t(4)); }); });
(void)({ const Value t127993 = c2_58811; ({ const Value t127994[] = {Value((W8_58816 + (0.25 * num(f3_58814)))), Value(((-H6_58817) * 0.5)), Value((W8_58816 + (0.3 * num(g_58815)))), Value((-H6_58817))}; invoke(t127993, NM(212), SITE(87149), t127994, uint32_t(4)); }); });
(void)({ const Value t127995 = c2_58811; ({ const Value t127996[] = {Value(0.0), Value(((-H6_58817) + (0.2 * num(f3_58814)))), Value(((-W8_58816) + (0.3 * num(g_58815)))), Value(((-H6_58817) + (0.1 * num(f3_58814))))}; invoke(t127995, NM(212), SITE(87150), t127996, uint32_t(4)); }); });
(void)({ const Value t127997 = c2_58811; ({ const Value t127998[] = {Value(((-W8_58816) + (0.25 * num(f3_58814)))), Value(((-H6_58817) * 0.5)), Value((-W8_58816)), Value(0.0)}; invoke(t127997, NM(212), SITE(87151), t127998, uint32_t(4)); }); });
}
} else {
if (equal(k_58813, Value(1.0))) {
{
(void)({ const Value t127999 = c2_58811; ({ const Value t128000[] = {Value((-0.24)), Value(0.0)}; invoke(t127999, NM(166), SITE(87152), t128000, uint32_t(2)); }); });
(void)({ const Value t128001 = c2_58811; ({ const Value t128002[] = {Value(0.24), Value(0.0)}; invoke(t128001, NM(165), SITE(87153), t128002, uint32_t(2)); }); });
(void)({ const Value t128003 = c2_58811; ({ const Value t128004[] = {Value((0.62 + (0.1 * num(g_58815)))), Value(((-0.3) + (0.25 * num(f3_58814))))}; invoke(t128003, NM(165), SITE(87154), t128004, uint32_t(2)); }); });
(void)({ const Value t128005 = c2_58811; ({ const Value t128006[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_58814))))}; invoke(t128005, NM(165), SITE(87155), t128006, uint32_t(2)); }); });
(void)({ const Value t128007 = c2_58811; ({ const Value t128008[] = {Value(0.26), Value((-0.24))}; invoke(t128007, NM(165), SITE(87156), t128008, uint32_t(2)); }); });
(void)({ const Value t128009 = c2_58811; ({ const Value t128010[] = {Value((0.3 + (0.1 * num(f3_58814)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_58814)))), Value((-0.78))}; invoke(t128009, NM(212), SITE(87157), t128010, uint32_t(4)); }); });
(void)({ const Value t128011 = c2_58811; ({ const Value t128012[] = {Value(((-0.24) + (0.2 * num(f3_58814)))), Value((-0.76))}; invoke(t128011, NM(165), SITE(87158), t128012, uint32_t(2)); }); });
(void)({ const Value t128013 = c2_58811; ({ const Value t128014[] = {Value(((-0.28) + (0.1 * num(f3_58814)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t128013, NM(212), SITE(87159), t128014, uint32_t(4)); }); });
(void)({ const Value t128015 = c2_58811; ({ const Value t128016[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_58814))))}; invoke(t128015, NM(165), SITE(87160), t128016, uint32_t(2)); }); });
(void)({ const Value t128017 = c2_58811; ({ const Value t128018[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_58814))))}; invoke(t128017, NM(165), SITE(87161), t128018, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128019 = c2_58811; ({ const Value t128020[] = {Value((-0.22)), Value(0.0)}; invoke(t128019, NM(166), SITE(87162), t128020, uint32_t(2)); }); });
(void)({ const Value t128021 = c2_58811; ({ const Value t128022[] = {Value(0.22), Value(0.0)}; invoke(t128021, NM(165), SITE(87163), t128022, uint32_t(2)); }); });
(void)({ const Value t128023 = c2_58811; ({ const Value t128024[] = {Value((0.3 + (0.15 * num(f3_58814)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_58814)))), Value((-1.02))}; invoke(t128023, NM(212), SITE(87164), t128024, uint32_t(4)); }); });
(void)({ const Value t128025 = c2_58811; ({ const Value t128026[] = {Value((0.07 + (0.35 * num(f3_58814)))), Value((-1.02))}; invoke(t128025, NM(165), SITE(87165), t128026, uint32_t(2)); }); });
(void)({ const Value t128027 = c2_58811; ({ const Value t128028[] = {Value(0.0), Value((-0.34))}; invoke(t128027, NM(165), SITE(87166), t128028, uint32_t(2)); }); });
(void)({ const Value t128029 = c2_58811; ({ const Value t128030[] = {Value(((-0.09) + (0.35 * num(g_58815)))), Value((-1.0))}; invoke(t128029, NM(165), SITE(87167), t128030, uint32_t(2)); }); });
(void)({ const Value t128031 = c2_58811; ({ const Value t128032[] = {Value(((-0.26) + (0.35 * num(g_58815)))), Value((-0.98))}; invoke(t128031, NM(165), SITE(87168), t128032, uint32_t(2)); }); });
(void)({ const Value t128033 = c2_58811; ({ const Value t128034[] = {Value(((-0.26) + (0.1 * num(g_58815)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t128033, NM(212), SITE(87169), t128034, uint32_t(4)); }); });
}
}
}
(void)({ const Value t128035 = c2_58811; invoke(t128035, NM(164), SITE(87170), nullptr, uint32_t(0)); });
(void)({ const Value t128036 = c2_58811; invoke(t128036, NM(161), SITE(87171), nullptr, uint32_t(0)); });
(void)({ const Value t128037 = c2_58811; invoke(t128037, NM(163), SITE(87172), nullptr, uint32_t(0)); });
return undefined;
}
// off3 49574
double f9380(double a2_58920, double b_58921, Value v_58922, Value st4_58903) { Globals& G = *now_; if (missing(v_58922)) v_58922 = st4_58903; 
return (1.0 - num(({ const Value t128351[] = {v_58922, Value(a2_58920), Value(b_58921)}; call(G.ease_225, undefined, t128351, uint32_t(3)); })));
}
// in 51093
Value w9493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60035 = c[0]; Value b_60036 = c[1]; Value f3_60037 = c[2]; Value t130696 = c[3]; if (t130696.undef()) t130696 = Value(0.0); Value rot_60038 = t130696; Value t130697 = c[4]; if (t130697.undef()) t130697 = Value(1.0); Value sx_60039 = t130697; Value t130698 = c[5]; if (t130698.undef()) t130698 = sx_60039; Value sy_60040 = t130698; 
Value x_60041 = get(self, NM(7), SITE(89344));
(void)({ const Value t130699 = x_60041; invoke(t130699, NM(31), SITE(89345), nullptr, uint32_t(0)); });
(void)({ const Value t130700 = x_60041; ({ const Value t130701[] = {a2_60035, b_60036}; invoke(t130700, NM(180), SITE(89346), t130701, uint32_t(2)); }); });
if (truthy(rot_60038)) {
(void)({ const Value t130702 = x_60041; ({ const Value t130703[] = {rot_60038}; invoke(t130702, NM(556), SITE(89347), t130703, uint32_t(1)); }); });
}
if ((!equal(sx_60039, Value(1.0)) || !equal(sy_60040, Value(1.0)))) {
(void)({ const Value t130704 = x_60041; ({ const Value t130705[] = {sx_60039, sy_60040}; invoke(t130704, NM(155), SITE(89348), t130705, uint32_t(2)); }); });
}
Value was_60042 = get(self, NM(135), SITE(89349));
(void)({ const Value t130706 = self; const Value t130708 = get(t130706, NM(135), SITE(89350)); const double t130709 = (num(t130708) * std::fabs(num(sx_60039))); set(t130706, NM(135), Value(t130709), SITE(89351)); t130709; });
(void)({ const Value t130710[] = {self}; call(f3_60037, undefined, t130710, uint32_t(1)); });
(void)({ const Value t130711 = was_60042; set(self, NM(135), t130711, SITE(89352)); t130711; });
(void)({ const Value t130712 = x_60041; invoke(t130712, NM(38), SITE(89353), nullptr, uint32_t(0)); });
return undefined;
}
// w 51105
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130713 = c[0]; if (t130713.undef()) t130713 = Value(0.0); Value m3_60043 = t130713; 
return Value(Jmax(num(m3_60043), ({ double t130714 = (0.9 / num(get(self, NM(135), SITE(89354)))); (t130714 / std::sqrt(num(get(_Pen_60026->v, NM(108), SITE(89355))))); })));
}
// g 51186
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60101 = c[0]; Value b_60102 = c[1]; Value c2_60103 = c[2]; Value d_60104 = c[3]; Value s2_60105 = restArgs(c, 4); 
Value q2_60106 = ({ const Value t130789 = get(self, NM(7), SITE(89409)); ({ const Value t130790[] = {a2_60101, b_60102, c2_60103, d_60104}; invoke(t130789, NM(265), SITE(89410), t130790, uint32_t(4)); }); });
(void)({ const Value t130791 = s2_60105; ({ const Value t130792[] = {Value(function(w9507, "", 1, {q2_60106}, 2))}; invoke(t130791, NM(21), SITE(89411), t130792, uint32_t(1)); }); });
return q2_60106;
}
// creeper 51321
Value w9525(const Call& c) { (void)c;     Value p_60182 = c[0]; 
for (Walk t130965(listed({Value(0.1), Value(0.5), Value(0.92)})); t130965.next();) { Value a2_60183 = t130965.now();
(void)({ const Value t130966 = p_60182; ({ const Value t130967[] = {a2_60183, Value(0.028), Value(0.028), TX(210)}; invoke(t130966, NM(112), SITE(89522), t130967, uint32_t(4)); }); });
}
(void)({ const Value t130968 = p_60182; ({ const Value t130969[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6996), Value(1.0), Value(0.015)}; invoke(t130968, NM(126), SITE(89523), t130969, uint32_t(7)); }); });
(void)({ const Value t130970 = p_60182; ({ const Value t130971[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4121), Value(1.0), Value(0.02)}; invoke(t130970, NM(126), SITE(89524), t130971, uint32_t(7)); }); });
return undefined;
}
// lean 54458
Value w9742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61008 = c[0]; Value z_61009 = c[1]; Value side7_61010 = c[2]; 
double k_61011 = ((num(({ const Value t132922[] = {Value(double(i32(num(get(b_61008, NM(77), SITE(90706)))) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t132922, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_61010) ? ({ double t132923 = ((-num(side7_61010)) * k_61011); (t132923 * num((less(z_61009, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_61009) - 30.0)) * 53.0) / 23.0)) : z_61009))); }) : (less(z_61009, Value((G.FAR5_1699 + 2.0)), 1) ? (num(z_61009) * k_61011) : 0.0)));
}
// shore 54501
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61043 = c[0]; Value z_61044 = c[1]; Value h4_61045 = c[2]; 
Value w_61046 = get(self, NM(4), SITE(90755));
if ((({ Value t132973 = get(self, NM(1141), SITE(90756)); equal(t132973, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61043) - num(get(self, NM(1141), SITE(90757))))) > 2000.0))) {
{
(void)({ const Value t132974 = X_61043; set(self, NM(1141), t132974, SITE(90758)); t132974; });
Value l_61047 = ({ const Value t132975 = w_61046; ({ const Value t132976[] = {Value((num(X_61043) - 5200.0)), add(X_61043, Value(5200.0)), TX(172)}; invoke(t132975, NM(74), SITE(90759), t132976, uint32_t(3)); }); });
(void)({ const Value t132979 = ({ const Value t132977 = l_61047; ({ const Value t132978[] = {Value(function(w9748, "", 1, {}, 2))}; invoke(t132977, NM(52), SITE(90760), t132978, uint32_t(1)); }); }); set(self, NM(1575), t132979, SITE(90761)); t132979; });
(void)({ const Value t132982 = ({ const Value t132980 = l_61047; ({ const Value t132981[] = {Value(function(w9749, "", 1, {}, 2))}; invoke(t132980, NM(52), SITE(90762), t132981, uint32_t(1)); }); }); set(self, NM(178), t132982, SITE(90763)); t132982; });
}
}
if (truthy(({ const bool t132983 = less(z_61044, Value(620.0), 0); !t132983 ? Value(t132983) : get(get(w_61046, NM(78), SITE(90764)), NM(848), SITE(90765)); }))) {
for (Walk t132984(get(self, NM(1575), SITE(90766))); t132984.next();) { Value i_61050 = t132984.now();
{
double q2_61051 = (1.0 - num(({ const Value t132985[] = {Value(std::fabs((num(X_61043) - num(get(i_61050, NM(77), SITE(90767)))))), Value(330.0), Value(760.0)}; call(G.ease_225, undefined, t132985, uint32_t(3)); })));
if ((q2_61051 > 0.0)) {
(void)(h4_61045 = ({ const Value t132986[] = {h4_61045, Value(({ Value t132990 = h4_61045; Jmin(num(t132990), ({ double t132989 = (num(({ const Value t132987 = w_61046; ({ const Value t132988[] = {get(i_61050, NM(77), SITE(90768))}; invoke(t132987, NM(40), SITE(90769), t132988, uint32_t(1)); }); })) - 2.2); (t132989 - (num(z_61044) * 0.0155)); })); })), Value(q2_61051)}; call(G.mix3_223, undefined, t132986, uint32_t(3)); }));
}
}
}
}
return h4_61045;
}
// function 54864
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61328 = c[0]; 
return ({ const Value t133478[] = {s2_61328, Value((0.29 + (0.09 * num(({ const Value t133479[] = {s2_61328, Value(9.0)}; call(G.hash_226, undefined, t133479, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1713, undefined, t133478, uint32_t(3)); });
}
// out3 60129
Value w9878(const Call& c) { (void)c;     Value K_61972 = c[0]; 
return Value((less(get(get(K_61972, NM(120), SITE(92128)), NM(103), SITE(92129)), Value(0.3), 0) && less(get(get(K_61972, NM(171), SITE(92130)), NM(352), SITE(92131)), Value((-14.0)), 1)));
}
// rider3 60223
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_62071 = c[0]; Value x_62072 = c[1]; Value y_62073 = c[2]; Value h4_62074 = c[3]; Value lean5_62075 = c[4]; Value col_62076 = c[5]; Value board9_62077 = c[6]; 
const Value t135456 = K_62071; needObject(t135456); Value c2_62078 = get(t135456, NM(128), SITE(92256));
(void)({ const Value t135457 = c2_62078; invoke(t135457, NM(31), SITE(92257), nullptr, uint32_t(0)); });
(void)({ const Value t135458 = c2_62078; ({ const Value t135459[] = {x_62072, y_62073}; invoke(t135458, NM(180), SITE(92258), t135459, uint32_t(2)); }); });
(void)({ const Value t135460 = c2_62078; ({ const Value t135461[] = {Value((num(lean5_62075) * 0.34))}; invoke(t135460, NM(556), SITE(92259), t135461, uint32_t(1)); }); });
(void)({ const Value t135464 = ({ const Value t135462 = K_62071; ({ const Value t135463[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t135462, NM(233), SITE(92260), t135463, uint32_t(2)); }); }); set(c2_62078, NM(158), t135464, SITE(92261)); t135464; });
(void)({ const double t135465 = Jmax(0.8, (num(h4_62074) * 0.055)); set(c2_62078, NM(162), Value(t135465), SITE(92262)); t135465; });
(void)({ const Value t135466 = c2_62078; invoke(t135466, NM(159), SITE(92263), nullptr, uint32_t(0)); });
if (truthy(board9_62077)) {
{
(void)({ const Value t135467 = c2_62078; ({ const Value t135468[] = {Value(((-num(h4_62074)) * 0.42)), Value(0.0)}; invoke(t135467, NM(166), SITE(92264), t135468, uint32_t(2)); }); });
(void)({ const Value t135469 = c2_62078; ({ const Value t135470[] = {Value((num(h4_62074) * 0.42)), Value(0.0)}; invoke(t135469, NM(165), SITE(92265), t135470, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135471 = c2_62078; ({ const Value t135472[] = {Value(((-num(h4_62074)) * 0.46)), Value(((-num(h4_62074)) * 0.02))}; invoke(t135471, NM(166), SITE(92266), t135472, uint32_t(2)); }); });
(void)({ const Value t135473 = c2_62078; ({ const Value t135474[] = {Value((num(h4_62074) * 0.5)), Value(((-num(h4_62074)) * 0.02))}; invoke(t135473, NM(165), SITE(92267), t135474, uint32_t(2)); }); });
(void)({ const Value t135475 = c2_62078; ({ const Value t135476[] = {Value(((-num(h4_62074)) * 0.34)), Value((num(h4_62074) * 0.05))}; invoke(t135475, NM(166), SITE(92268), t135476, uint32_t(2)); }); });
(void)({ const Value t135477 = c2_62078; ({ const Value t135478[] = {Value((num(h4_62074) * 0.56)), Value((num(h4_62074) * 0.05))}; invoke(t135477, NM(165), SITE(92269), t135478, uint32_t(2)); }); });
}
}
(void)({ const Value t135479 = c2_62078; invoke(t135479, NM(163), SITE(92270), nullptr, uint32_t(0)); });
(void)({ const Value t135484 = ({ const Value t135480 = K_62071; ({ const Value t135481[] = {({ const Value t135482 = get(K_62071, NM(171), SITE(92271)); ({ const Value t135483[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t135482, NM(267), SITE(92272), t135483, uint32_t(1)); }); })}; invoke(t135480, NM(233), SITE(92273), t135481, uint32_t(1)); }); }); set(c2_62078, NM(25), t135484, SITE(92274)); t135484; });
(void)({ const Value t135485 = c2_62078; ({ const Value t135486[] = {Value(((-num(h4_62074)) * 0.1)), Value(((-num(h4_62074)) * 0.45)), Value((num(h4_62074) * 0.2)), Value((num(h4_62074) * 0.45))}; invoke(t135485, NM(44), SITE(92275), t135486, uint32_t(4)); }); });
(void)({ const Value t135487 = col_62076; set(c2_62078, NM(25), t135487, SITE(92276)); t135487; });
(void)({ const Value t135488 = c2_62078; invoke(t135488, NM(159), SITE(92277), nullptr, uint32_t(0)); });
(void)({ const Value t135489 = c2_62078; ({ const Value t135490[] = {Value(0.0), Value(((-num(h4_62074)) * 0.6)), Value((num(h4_62074) * 0.15)), Value((num(h4_62074) * 0.23)), Value((num(lean5_62075) * 0.3)), Value(0.0), Value(G.TAU7_392)}; invoke(t135489, NM(160), SITE(92278), t135490, uint32_t(7)); }); });
(void)({ const Value t135491 = c2_62078; invoke(t135491, NM(161), SITE(92279), nullptr, uint32_t(0)); });
(void)({ const Value t135492 = c2_62078; invoke(t135492, NM(159), SITE(92280), nullptr, uint32_t(0)); });
(void)({ const Value t135493 = c2_62078; ({ const Value t135494[] = {Value(((num(h4_62074) * 0.03) * num(lean5_62075))), Value(((-num(h4_62074)) * 0.9)), Value((num(h4_62074) * 0.1)), Value(0.0), Value(G.TAU7_392)}; invoke(t135493, NM(175), SITE(92281), t135494, uint32_t(5)); }); });
(void)({ const Value t135500 = ({ const Value t135495 = K_62071; ({ const Value t135496[] = {({ const Value t135497 = get(K_62071, NM(171), SITE(92282)); ({ const Value t135498[] = {({ Value t135499 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t135499, double(i32(Jmod((num(h4_62074) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t135497, NM(267), SITE(92283), t135498, uint32_t(1)); }); })}; invoke(t135495, NM(233), SITE(92284), t135496, uint32_t(1)); }); }); set(c2_62078, NM(25), t135500, SITE(92285)); t135500; });
(void)({ const Value t135501 = c2_62078; invoke(t135501, NM(161), SITE(92286), nullptr, uint32_t(0)); });
(void)({ const Value t135502 = c2_62078; invoke(t135502, NM(38), SITE(92287), nullptr, uint32_t(0)); });
return undefined;
}
// at14 60644
Value f9956(double X_62345, Value K_62282) { 
return ({ const Value t136130 = get(K_62282, NM(119), SITE(92652)); ({ const Value t136131[] = {Value(X_62345), Value(function(w9957, "", 1, {}, 2))}; invoke(t136130, NM(302), SITE(92653), t136131, uint32_t(2)); }); });
}
// function 60871
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     const Value t136271 = listOf(c[0]); Value k_62426 = element(t136271, 0.0); Value f3_62427 = element(t136271, 1.0); 
return listed({k_62426, (truthy(({ const Value t136273 = G.FLOAT_1837; ({ const Value t136274[] = {k_62426}; invoke(t136273, NM(277), SITE(92759), t136274, uint32_t(1)); }); })) ? f3_62427 : ({ const Value t136272[] = {f3_62427}; call(G.ashore_1838, undefined, t136272, uint32_t(1)); }))});
}
// eisstock 61562
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62733 = c[0]; Value q2_62734 = c[1]; Value T4_62735 = c[2]; 
if ((!truthy(({ const Value t136863[] = {K_62733}; call(G.snowy3_1858, undefined, t136863, uint32_t(1)); })) || !truthy(({ const Value t136864[] = {K_62733}; call(G.out4_1856, undefined, t136864, uint32_t(1)); })))) {
return undefined;
}
Value P14_62736 = f126(K_62733, T4_62735, undefined); double u_62737 = Jmod(num(get(K_62733, NM(123), SITE(93143))), 8.0);
(void)({ const Value t136865 = P14_62736; ({ const Value t136866[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136867 = K_62733; ({ const Value t136868[] = {({ const Value t136869 = K_62733; ({ const Value t136870[] = {get(get(K_62733, NM(171), SITE(93144)), NM(274), SITE(93145)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62733, NM(171), SITE(93146)), NM(263), SITE(93147))))))}; invoke(t136869, NM(234), SITE(93148), t136870, uint32_t(3)); }); })}; invoke(t136867, NM(233), SITE(93149), t136868, uint32_t(1)); }); })}; invoke(t136865, NM(82), SITE(93150), t136866, uint32_t(5)); }); });

(void)f10052(6.0, P14_62736);
(void)f10052(7.1, P14_62736);
(void)f10052(((-7.0) + (11.6 * num(({ const Value t136871[] = {Value(u_62737), Value(0.8), Value(4.0)}; call(G.ease_225, undefined, t136871, uint32_t(3)); })))), P14_62736);
{ double e_62740 = 0.0;
for (; (e_62740 < 2.0); (e_62740 = (e_62740 + 1.0))) {
(void)({ const Value t136873[] = {K_62733, q2_62734, Value(((-8.0) + (e_62740 * (-1.2)))), made(SHAPE(1603), {Value(1.0), (truthy(({ const double t136874 = e_62740; truthy(t136874) ? Value(t136874) : Value((u_62737 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7391)}), Value(e_62740)}; call(G.one3_1859, undefined, t136873, uint32_t(5)); });
} }
{ double e_62741 = 0.0;
for (; (e_62741 < 3.0); (e_62741 = (e_62741 + 1.0))) {
(void)({ const Value t136876[] = {K_62733, q2_62734, Value((8.4 + e_62741)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(7392), ((e_62741 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62741 + 3.0))}; call(G.one3_1859, undefined, t136876, uint32_t(5)); });
} }
return undefined;
}
// species 61698
Value w10067(const Call& c) { (void)c;     Value r_62795 = c[0]; Value d_62796 = c[1]; Value H6_62797 = c[2]; 
return (less(r_62795, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62795, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62795, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// function 62015
Value w10084(const Call& c) { (void)c;      
return Value(0.0);
}
// cottonwood 62263
Value w10131(const Call& c) { (void)c;     Value q2_63049 = c[0]; Value h4_63050 = c[1]; Value S37_63051 = c[2]; 
return get(S37_63051, NM(15), SITE(93461));
}
// sunSide 62403
Value w10137(const Call& c) { (void)c;     Value K_63066 = c[0]; 
double d_63067 = ({ Value t137498 = get(get(get(K_63066, NM(321), SITE(93466)), NM(262), SITE(93467)), NM(327), SITE(93468)); (num(t137498) - (num(({ const Value t137496 = get(K_63066, NM(119), SITE(93469)); ({ const Value t137497[] = {get(K_63066, NM(77), SITE(93470))}; invoke(t137496, NM(411), SITE(93471), t137497, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63067) >= 0.0) ? 1.0 : (-1.0)));
}
// function 63131
Value w10172(const Call& c) { (void)c;   const Value c2_63335 = c.fn->held_()[0]; const Value P14_63338 = c.fn->held_()[1];  Value p_63344 = c[0]; Value e_63345 = c[1]; 
return ({ const Value t138575 = c2_63335; const Value t138576 = element(t138575, (truthy(e_63345) ? TX(102) : TX(103))); ({ const Value t138577[] = {({ const Value t138578 = P14_63338; ({ const Value t138579[] = {element(p_63344, 0.0)}; invoke(t138578, NM(83), SITE(94123), t138579, uint32_t(1)); }); }), ({ const Value t138580 = P14_63338; ({ const Value t138581[] = {element(p_63344, 1.0)}; invoke(t138580, NM(241), SITE(94124), t138581, uint32_t(1)); }); })}; call(t138576, t138575, t138577, uint32_t(2)); }); });
}
// function 63409
Value w10215(const Call& c) { (void)c;   const Value K_63557 = c.fn->held_()[0]; const Value q2_63558 = c.fn->held_()[1]; const double go4_63563 = num(c.fn->held_()[2]); const double dir_63564 = num(c.fn->held_()[3]);   
return ({ const Value t139210 = K_63557; ({ const Value t139211[] = {TX(513), Value((num(add(get(q2_63558, NM(77), SITE(94597)), Value(go4_63563))) - 17.0)), get(q2_63558, NM(108), SITE(94598)), made(SHAPE(399), {Value(dir_63564), Value((go4_63563 / 0.3)), ({ Value t139212 = listed({TX(7483), TX(7484), TX(7485)}); element(t139212, Jmod(num(get(q2_63558, NM(110), SITE(94599))), 3.0)); }), Value((num(get(K_63557, NM(123), SITE(94600))) * 5.0))})}; invoke(t139210, NM(946), SITE(94601), t139211, uint32_t(4)); }); });
}
// r 63789
Value f10245(double n3_63748, Value i_63738) { Globals& G = *now_; 
return ({ const Value t139749[] = {get(i_63738, NM(106), SITE(94959)), Value(n3_63748)}; call(G.hash_226, undefined, t139749, uint32_t(2)); });
}
// function 66790
Value w10485(const Call& c) { (void)c;     Value a2_64905 = c[0]; 
return listed({listed({Value((num(a2_64905) * 0.8)), Value(21.0)}), listed({Value((num(a2_64905) * 1.2)), Value(27.0)})});
}
// function 66871
Value w10494(const Call& c) { (void)c;     Value v_64957 = c[0]; 
return Value((num(v_64957) * 0.86));
}
// function 68458
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65998 = c.fn->held_()[0]; const Value a2_65994 = c.fn->held_()[1]; const Value d_65996 = c.fn->held_()[2]; const Value b_65995 = c.fn->held_()[3]; const Value e_65997 = c.fn->held_()[4]; const Value K2_66002 = c.fn->held_()[5]; const Value v_66001 = c.fn->held_()[6];  Value k_66004 = c[0]; 
double u_66005 = (num(add(k_66004, Value(0.5))) / num(n3_65998));
return listed({({ const Value t145066[] = {a2_65994, d_65996, Value(u_66005)}; call(G.mix3_223, undefined, t145066, uint32_t(3)); }), ({ const Value t145067[] = {b_65995, e_65997, Value(u_66005)}; call(G.mix3_223, undefined, t145067, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145068 = (num(get(K2_66002, NM(123), SITE(98182))) * num(v_66001)); (t145068 - (num(k_66004) * 0.85)); })))))});
}
// rapids 68993
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
Value c2_66335 = get(K_66332, NM(128), SITE(98744)); Value R3_66336 = ({ const Value t146056 = get(({ Value t146054 = get(K_66332, NM(372), SITE(98745)); element(t146054, get(K_66332, NM(373), SITE(98746))); }), NM(421), SITE(98747)); truthy(t146056) ? t146056 : get(({ Value t146055 = get(K_66332, NM(372), SITE(98748)); element(t146055, get(K_66332, NM(375), SITE(98749))); }), NM(421), SITE(98750)); });
if (!truthy(R3_66336)) {
return undefined;
}
Value day_2_66337 = get(get(K_66332, NM(171), SITE(98751)), NM(263), SITE(98752)); Value foam_66338 = ({ const Value t146057 = K_66332; ({ const Value t146058[] = {get(get(K_66332, NM(171), SITE(98753)), NM(78), SITE(98754)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66337))))}; invoke(t146057, NM(234), SITE(98755), t146058, uint32_t(3)); }); });
for (Walk t146059(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t146059.next();) { const Value t146060 = listOf(t146059.now()); Value z_66339 = element(t146060, 0.0); Value n3_66340 = element(t146060, 1.0); Value w_66341 = element(t146060, 2.0);
{
double m3_66342 = ({ Value t146061 = get(K_66332, NM(181), SITE(98756)); (num(t146061) / num(add(z_66339, get(K_66332, NM(285), SITE(98757))))); }); Value y_66343 = ({ const Value t146062 = K_66332; ({ const Value t146063[] = {get(R3_66336, NM(422), SITE(98758)), z_66339}; invoke(t146062, NM(297), SITE(98759), t146063, uint32_t(2)); }); });
(void)({ const Value t146064 = c2_66335; invoke(t146064, NM(159), SITE(98760), nullptr, uint32_t(0)); });
{ Box* e_66344 = box(Value(0.0));
for (bool t146065 = false;; t146065 = true) { if (t146065) { e_66344 = box(e_66344->v); (e_66344->v = Value((num(e_66344->v) + 1.0)));
 } if (!less(e_66344->v, n3_66340, 0)) break;
{
double a2_66346 = ((num(f10728(1.0, i_66333, e_66344, z_66339)) - 0.5) * 92.0); double b_66347 = Jmax(0.0, (1.0 - (std::fabs(a2_66346) / 50.0))); double u_66348 = (0.6 + (0.4 * std::sin(({ double t146067 = ({ Value t146066 = get(K_66332, NM(123), SITE(98761)); (num(t146066) * num(add(Value(2.2), f10728(2.0, i_66333, e_66344, z_66339)))); }); (t146067 + (num(f10728(3.0, i_66333, e_66344, z_66339)) * 9.0)); })))); double H6_66349 = ((((0.5 + (1.1 * num(f10728(4.0, i_66333, e_66344, z_66339)))) * num(w_66341)) * u_66348) * b_66347); double W8_66350 = ((2.0 + (4.0 * num(f10728(5.0, i_66333, e_66344, z_66339)))) * b_66347); Value x_66351 = ({ const Value t146068 = K_66332; ({ const Value t146069[] = {add(get(i_66333, NM(77), SITE(98762)), Value(a2_66346)), z_66339}; invoke(t146068, NM(296), SITE(98763), t146069, uint32_t(2)); }); });
(void)({ const Value t146070 = c2_66335; ({ const Value t146071[] = {Value((num(x_66351) - (W8_66350 * m3_66342))), add(y_66343, Value(0.8))}; invoke(t146070, NM(166), SITE(98764), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = c2_66335; ({ const Value t146073[] = {Value((num(x_66351) - ((W8_66350 * 0.3) * m3_66342))), Value((num(y_66343) - ((H6_66349 * m3_66342) * 0.5))), x_66351, Value((num(y_66343) - (H6_66349 * m3_66342)))}; invoke(t146072, NM(212), SITE(98765), t146073, uint32_t(4)); }); });
(void)({ const Value t146074 = c2_66335; ({ const Value t146075[] = {add(x_66351, Value(((W8_66350 * 0.24) * m3_66342))), Value((num(y_66343) - ((H6_66349 * m3_66342) * 0.4))), add(x_66351, Value((W8_66350 * m3_66342))), add(y_66343, Value(0.8))}; invoke(t146074, NM(212), SITE(98766), t146075, uint32_t(4)); }); });
}
} }
(void)({ const Value t146078 = ({ const Value t146076 = K_66332; ({ const Value t146077[] = {foam_66338, Value(0.8)}; invoke(t146076, NM(233), SITE(98767), t146077, uint32_t(2)); }); }); set(c2_66335, NM(25), t146078, SITE(98768)); t146078; });
(void)({ const Value t146079 = c2_66335; invoke(t146079, NM(161), SITE(98769), nullptr, uint32_t(0)); });
if (less(z_66339, Value(100.0), 1)) {
{ Box* e_66353 = box(Value(0.0));
for (bool t146080 = false;; t146080 = true) { if (t146080) { e_66353 = box(e_66353->v); (e_66353->v = Value((num(e_66353->v) + 1.0)));
 } if (!less(e_66353->v, Value(5.0), 0)) break;
{
Value x_66355 = ({ const Value t146081 = K_66332; ({ const Value t146082[] = {({ Value t146083 = get(i_66333, NM(77), SITE(98770)); add(t146083, Value(((num(f10729(1.0, i_66333, e_66353, z_66339)) - 0.5) * 80.0))); }), z_66339}; invoke(t146081, NM(296), SITE(98771), t146082, uint32_t(2)); }); }); double r_66356 = ((0.8 + (1.6 * num(f10729(2.0, i_66333, e_66353, z_66339)))) * m3_66342);
(void)({ const Value t146084 = c2_66335; invoke(t146084, NM(159), SITE(98772), nullptr, uint32_t(0)); });
(void)({ const Value t146085 = c2_66335; ({ const Value t146086[] = {Value((num(x_66355) - (r_66356 * 1.4))), add(y_66343, Value(1.0))}; invoke(t146085, NM(166), SITE(98773), t146086, uint32_t(2)); }); });
(void)({ const Value t146087 = c2_66335; ({ const Value t146088[] = {Value((num(x_66355) - r_66356)), Value((num(y_66343) - (r_66356 * 0.7)))}; invoke(t146087, NM(165), SITE(98774), t146088, uint32_t(2)); }); });
(void)({ const Value t146089 = c2_66335; ({ const Value t146090[] = {add(x_66355, Value((r_66356 * 0.2))), Value((num(y_66343) - r_66356))}; invoke(t146089, NM(165), SITE(98775), t146090, uint32_t(2)); }); });
(void)({ const Value t146091 = c2_66335; ({ const Value t146092[] = {add(x_66355, Value((r_66356 * 1.2))), Value((num(y_66343) - (r_66356 * 0.5)))}; invoke(t146091, NM(165), SITE(98776), t146092, uint32_t(2)); }); });
(void)({ const Value t146093 = c2_66335; ({ const Value t146094[] = {add(x_66355, Value((r_66356 * 1.5))), add(y_66343, Value(1.0))}; invoke(t146093, NM(165), SITE(98777), t146094, uint32_t(2)); }); });
(void)({ const Value t146095 = c2_66335; invoke(t146095, NM(164), SITE(98778), nullptr, uint32_t(0)); });
(void)({ const Value t146102 = ({ const Value t146096 = K_66332; ({ const Value t146097[] = {({ const Value t146098 = K_66332; ({ const Value t146099[] = {z_66339, ({ const Value t146100 = get(K_66332, NM(171), SITE(98779)); ({ const Value t146101[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146100, NM(267), SITE(98780), t146101, uint32_t(1)); }); })}; invoke(t146098, NM(284), SITE(98781), t146099, uint32_t(2)); }); })}; invoke(t146096, NM(233), SITE(98782), t146097, uint32_t(1)); }); }); set(c2_66335, NM(25), t146102, SITE(98783)); t146102; });
(void)({ const Value t146103 = c2_66335; invoke(t146103, NM(161), SITE(98784), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66358 = 0.0;
for (; (e_66358 < 4.0); (e_66358 = (e_66358 + 1.0))) {
{
Value u_66359 = ({ Value t146105 = get(K_66332, NM(123), SITE(98785)); f58(t146105, 0.5, e_66358, Value(4.0), undefined); }); Value h4_66360 = ({ const Value t146106[] = {get(i_66333, NM(106), SITE(98786)), Value(e_66358), z_66339}; call(G.hash_226, undefined, t146106, uint32_t(3)); });
(void)({ Value t146111 = ({ const Value t146107 = K_66332; ({ const Value t146108[] = {({ Value t146110 = ({ Value t146109 = get(i_66333, NM(77), SITE(98787)); add(t146109, Value(((num(h4_66360) - 0.5) * 60.0))); }); add(t146110, Value((num(u_66359) * 4.0))); }), z_66339}; invoke(t146107, NM(296), SITE(98788), t146108, uint32_t(2)); }); }); double t146112 = (num(y_66343) - ((1.0 + (num(u_66359) * 1.6)) * m3_66342)); double t146113 = ((0.6 + (1.2 * num(u_66359))) * m3_66342); double t146114 = (0.22 * (1.0 - num(u_66359))); f66(c2_66335, t146111, Value(t146112), t146113, foam_66338, Value(t146114), Value(e_66358)); });
}
} }
}
}
return undefined;
}
// camel 69815
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66555 = c[0]; 
Value L3_66557 = Value(array()); Value W8_66558 = listed({({ const Value t146382[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2119, undefined, t146382, uint32_t(6)); })}); double n3_66559 = 5.0;
{ double i_66561 = 0.0;
for (; (i_66561 < n3_66559); (i_66561 = (i_66561 + 1.0))) {
{
double u_66562 = (((i_66561 / (n3_66559 - 1.0)) * 2.0) - 1.0); double x_66563 = (u_66562 * 0.56); double y_66564 = ((0.66 + (0.16 * (1.0 - (u_66562 * u_66562)))) + (0.06 * num(f10774((4.0 + i_66561), s2_66555))));
(void)({ const Value t146384 = W8_66558; ({ const Value t146385[] = {({ const Value t146386[] = {Value(0.05), Value(0.28), Value((x_66563 * 0.5)), Value((y_66564 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2119, undefined, t146386, uint32_t(6)); }), ({ const Value t146387[] = {Value((x_66563 * 0.5)), Value((y_66564 - 0.2)), Value(x_66563), Value(y_66564), Value(0.02), Value(0.008)}; call(G.stick2_2119, undefined, t146387, uint32_t(6)); })}; invoke(t146384, NM(2), SITE(98931), t146385, uint32_t(2)); }); });
(void)({ const Value t146388 = L3_66557; ({ const Value t146389[] = {({ const Value t146390[] = {Value(({ double t146391 = (num(s2_66555) * 9.0); (t146391 + i_66561); })), Value(x_66563), Value((y_66564 - 0.04)), Value((0.25 + (0.06 * num(f10774((20.0 + i_66561), s2_66555))))), Value((0.2 + (0.06 * num(f10774((30.0 + i_66561), s2_66555)))))}; call(G.cushion_2121, undefined, t146390, uint32_t(5)); })}; invoke(t146388, NM(2), SITE(98932), t146389, uint32_t(1)); }); });
}
} }
return ({ const Value t146392[] = {({ const Value t146393[] = {L3_66557, W8_66558}; call(G.many2_2118, undefined, t146393, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146392, uint32_t(2)); });
}
// fever 69824
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66565 = c[0]; 
Value L3_66567 = Value(array()); Value W8_66568 = listed({({ const Value t146395[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2119, undefined, t146395, uint32_t(6)); })}); double n3_66569 = 6.0;
{ double i_66571 = 0.0;
for (; (i_66571 < n3_66569); (i_66571 = (i_66571 + 1.0))) {
{
double u_66572 = (((i_66571 / (n3_66569 - 1.0)) * 2.0) - 1.0); double x_66573 = (u_66572 * 0.36); double y_66574 = ((0.62 + (0.28 * num(({ const Value t146397[] = {s2_66565, Value(i_66571), Value(5.0)}; call(G.hash_226, undefined, t146397, uint32_t(3)); })))) - (0.1 * std::fabs(u_66572)));
(void)({ const Value t146398 = W8_66568; ({ const Value t146399[] = {({ const Value t146400[] = {Value(0.02), Value(0.34), Value((x_66573 * 0.6)), Value((y_66574 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146400, uint32_t(6)); }), ({ const Value t146401[] = {Value((x_66573 * 0.6)), Value((y_66574 - 0.12)), Value(x_66573), Value(y_66574), Value(0.01), Value(0.005)}; call(G.stick2_2119, undefined, t146401, uint32_t(6)); })}; invoke(t146398, NM(2), SITE(98933), t146399, uint32_t(2)); }); });
(void)({ const Value t146402 = L3_66567; ({ const Value t146403[] = {({ const Value t146404[] = {Value(({ double t146405 = (num(s2_66565) * 9.0); (t146405 + i_66571); })), Value(x_66573), Value(y_66574), Value((0.17 + (0.08 * num(f10776((20.0 + i_66571), s2_66565))))), Value((0.1 + (0.05 * num(f10776((30.0 + i_66571), s2_66565))))), Value(7.0)}; call(G.cushion_2121, undefined, t146404, uint32_t(6)); })}; invoke(t146402, NM(2), SITE(98934), t146403, uint32_t(1)); }); });
}
} }
return ({ const Value t146406[] = {({ const Value t146407[] = {L3_66567, W8_66568}; call(G.many2_2118, undefined, t146407, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146406, uint32_t(2)); });
}
// fig 69946
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146543[] = {Value(5.0), Value(function(w10803, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146543, uint32_t(2)); });
}
// maize 69946
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146553[] = {Value(5.0), G.maize_2133}; call(G.set5_2117, undefined, t146553, uint32_t(2)); });
}
// some 70215
Value w10836(const Call& c) { (void)c;     Value T4_66779 = c[0]; Value n3_66780 = c[1]; Value a2_66781 = c[2]; Value b_66782 = c[3]; 
return Value(double(i32(num(add(a2_66781, Value(({ Value t146709 = ({ const Value t146707 = T4_66779; ({ const Value t146708[] = {n3_66780}; invoke(t146707, NM(126), SITE(99028), t146708, uint32_t(1)); }); }); (num(t146709) * ((num(b_66782) - num(a2_66781)) + 0.99)); }))))) | i32(0.0)));
}
// each 70301
Value w10853(const Call& c) { (void)c;   const Value K_66845 = c.fn->held_()[0];  Value j_66853 = c[0]; 
return made(SHAPE(1717), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66845, NM(123), SITE(99076))) * 0.7)), j_66853))))))});
}
// waterhole 71009
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_67396 = c[0]; Value i_67397 = c[1]; Value T4_67398 = c[2]; 
if (!truthy(({ const Value t148249[] = {K_67396, i_67397, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148249, uint32_t(4)); }))) {
return undefined;
}
const Value t148250 = K_67396; needObject(t148250); Value c2_67399 = get(t148250, NM(128), SITE(100003)); Value y_67400 = add(({ const Value t148251 = get(K_67396, NM(78), SITE(100004)); ({ const Value t148252[] = {get(i_67397, NM(77), SITE(100005)), get(i_67397, NM(108), SITE(100006))}; invoke(t148251, NM(53), SITE(100007), t148252, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148253 = c2_67399; invoke(t148253, NM(159), SITE(100008), nullptr, uint32_t(0)); });
(void)({ const Value t148254 = c2_67399; ({ const Value t148255[] = {get(T4_67398, NM(83), SITE(100009)), ({ const Value t148256 = K_67396; ({ const Value t148257[] = {y_67400, get(i_67397, NM(108), SITE(100010))}; invoke(t148256, NM(297), SITE(100011), t148257, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67398, NM(235), SITE(100012))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148254, NM(160), SITE(100013), t148255, uint32_t(7)); }); });
(void)({ const Value t148264 = ({ const Value t148258 = K_67396; ({ const Value t148259[] = {({ const Value t148260 = K_67396; ({ const Value t148261[] = {get(i_67397, NM(108), SITE(100014)), ({ const Value t148262 = get(K_67396, NM(171), SITE(100015)); ({ const Value t148263[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148262, NM(267), SITE(100016), t148263, uint32_t(1)); }); })}; invoke(t148260, NM(284), SITE(100017), t148261, uint32_t(2)); }); }), Value(0.75)}; invoke(t148258, NM(233), SITE(100018), t148259, uint32_t(2)); }); }); set(c2_67399, NM(25), t148264, SITE(100019)); t148264; });
(void)({ const Value t148265 = c2_67399; invoke(t148265, NM(161), SITE(100020), nullptr, uint32_t(0)); });
(void)({ const Value t148266[] = {K_67396, i_67397, Value((-26.0)), Value(26.0), Value((num(get(i_67397, NM(108), SITE(100021))) - 6.0)), add(get(i_67397, NM(108), SITE(100022)), Value(9.0)), y_67400}; call(G.flatWater_2187, undefined, t148266, uint32_t(7)); });
(void)({ const Value t148267[] = {K_67396, Value(({ Value t148268 = get(T4_67398, NM(83), SITE(100023)); (num(t148268) - (14.0 * num(get(T4_67398, NM(235), SITE(100024))))); })), ({ const Value t148269 = K_67396; ({ const Value t148270[] = {y_67400, get(i_67397, NM(108), SITE(100025))}; invoke(t148269, NM(297), SITE(100026), t148270, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67398, NM(235), SITE(100027)))))}; call(G.ripple_2188, undefined, t148267, uint32_t(4)); });
Value late3_67401 = ({ const Value t148271 = get(K_67396, NM(171), SITE(100028)); ({ const Value t148272[] = {({ const Value t148273 = T4_67398; ({ const Value t148274[] = {Value(7.0)}; invoke(t148273, NM(126), SITE(100029), t148274, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148271, NM(101), SITE(100030), t148272, uint32_t(4)); }); });
(void)({ const Value t148275[] = {K_67396, late3_67401, Value(function(w10965, "", 0, {T4_67398, K_67396, i_67397}, 2))}; call(G.show_2146, undefined, t148275, uint32_t(3)); });
(void)({ const Value t148276[] = {K_67396, Value((1.0 - num(late3_67401))), Value(function(w10966, "", 0, {T4_67398, K_67396, i_67397}, 2))}; call(G.show_2146, undefined, t148276, uint32_t(3)); });
return undefined;
}
// look2 71991
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value i_67794 = c[0]; 
return ({ Value t149592 = G.LOOKS_2195; element(t149592, Jmod(num(({ const Value t149591 = get(i_67794, NM(106), SITE(100945)); truthy(t149591) ? t149591 : Value(0.0); })), 3.0)); });
}
// function 72340
Value w11082(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67975 = c.fn->held_()[0]; const Value P14_67976 = c.fn->held_()[1]; const Value mat5_67977 = c.fn->held_()[2];   
{ double e_67978 = 0.0;
for (; (e_67978 < 6.0); (e_67978 = (e_67978 + 1.0))) {
(void)({ double t150097 = ((-1.7) + (e_67978 * 0.68)); Value t150098 = ({ Value t150096 = G.GRAIN2_2215; element(t150096, Jmod(double(i32(num(({ double t150095 = e_67978; add(Value(t150095), get(S37_67975, NM(110), SITE(101255))); }))) & i32(7.0)), 5.0)); }); f2677(S37_67975, t150097, t150098, 0.62, (0.5 + (0.14 * double(i32(e_67978) & i32(1.0))))); });
} }
(void)({ const Value t150099 = P14_67976; ({ const Value t150100[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150101[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67977, undefined, t150101, uint32_t(1)); })}; invoke(t150099, NM(82), SITE(101256), t150100, uint32_t(5)); }); });
return undefined;
}
// function 72798
Value w11140(const Call& c) { (void)c;   const Value K_68162 = c.fn->held_()[0];  Value q2_68163 = c[0]; 
return ({ const Value t150716 = K_68162; ({ const Value t150717[] = {({ const Value t150718 = K_68162; ({ const Value t150719[] = {({ const Value t150720 = get(K_68162, NM(171), SITE(101627)); ({ const Value t150721[] = {q2_68163}; invoke(t150720, NM(267), SITE(101628), t150721, uint32_t(1)); }); }), get(get(K_68162, NM(171), SITE(101629)), NM(78), SITE(101630)), Value(0.14)}; invoke(t150718, NM(234), SITE(101631), t150719, uint32_t(3)); }); })}; invoke(t150716, NM(233), SITE(101632), t150717, uint32_t(1)); }); });
}
// spirit 74605
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69055 = c[0]; Value q2_69056 = c[1]; Value T4_69057 = c[2]; 
const Value t153149 = T4_69057; needObject(t153149); Value m3_69058 = get(t153149, NM(235), SITE(103137)); Value P14_69059 = ({ const Value t153150[] = {K_69055, get(T4_69057, NM(7), SITE(103138)), get(T4_69057, NM(8), SITE(103139)), m3_69058, get(T4_69057, NM(239), SITE(103140))}; call(G.pen5_2241, undefined, t153150, uint32_t(5)); }); Value f3_69060 = get(T4_69057, NM(161), SITE(103141)); const Value t153151 = K_69055; needObject(t153151); Value c2_69061 = get(t153151, NM(128), SITE(103142)); Value time_69062 = get(t153151, NM(123), SITE(103143));
(void)({ const Value t153152 = T4_69057; ({ const Value t153153[] = {get(T4_69057, NM(7), SITE(103144)), get(T4_69057, NM(8), SITE(103145)), Value(0.7)}; invoke(t153152, NM(315), SITE(103146), t153153, uint32_t(3)); }); });
(void)({ const double t153154 = 0.9; set(c2_69061, NM(162), Value(t153154), SITE(103147)); t153154; });
(void)({ const Value t153155 = P14_69059; ({ const Value t153156[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t153157[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69060, undefined, t153157, uint32_t(1)); })}; invoke(t153155, NM(82), SITE(103148), t153156, uint32_t(5)); }); });
(void)({ const Value t153158 = P14_69059; ({ const Value t153159[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t153160[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69060, undefined, t153160, uint32_t(1)); })}; invoke(t153158, NM(82), SITE(103149), t153159, uint32_t(5)); }); });
(void)({ const Value t153161 = P14_69059; ({ const Value t153162[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t153163[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_69060, undefined, t153163, uint32_t(1)); })}; invoke(t153161, NM(82), SITE(103150), t153162, uint32_t(5)); }); });
(void)({ const Value t153164 = P14_69059; ({ const Value t153165[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t153166 = K_69055; ({ const Value t153167[] = {({ const Value t153168 = K_69055; ({ const Value t153169[] = {({ const Value t153170 = get(K_69055, NM(171), SITE(103151)); ({ const Value t153171[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t153170, NM(267), SITE(103152), t153171, uint32_t(1)); }); }), G.WARM12_2232, Value((0.8 * num(get(get(K_69055, NM(171), SITE(103153)), NM(203), SITE(103154)))))}; invoke(t153168, NM(234), SITE(103155), t153169, uint32_t(3)); }); })}; invoke(t153166, NM(233), SITE(103156), t153167, uint32_t(1)); }); })}; invoke(t153164, NM(82), SITE(103157), t153165, uint32_t(5)); }); });
(void)({ const Value t153172 = P14_69059; ({ const Value t153173[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t153174[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_69060, undefined, t153174, uint32_t(1)); })}; invoke(t153172, NM(481), SITE(103158), t153173, uint32_t(2)); }); });
(void)({ const Value t153175 = P14_69059; ({ const Value t153176[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t153177[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_69060, undefined, t153177, uint32_t(1)); })}; invoke(t153175, NM(481), SITE(103159), t153176, uint32_t(3)); }); });
(void)({ const Value t153178 = P14_69059; ({ const Value t153179[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t153180[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_69060, undefined, t153180, uint32_t(1)); }), Value(false)}; invoke(t153178, NM(231), SITE(103160), t153179, uint32_t(5)); }); });
if (less(get(get(K_69055, NM(171), SITE(103161)), NM(203), SITE(103162)), Value(0.01), 1)) {
(void)({ const Value t153181[] = {K_69055, ({ const Value t153182 = P14_69059; ({ const Value t153183[] = {Value(0.0)}; invoke(t153182, NM(83), SITE(103163), t153183, uint32_t(1)); }); }), ({ const Value t153184 = P14_69059; ({ const Value t153185[] = {Value(1.6)}; invoke(t153184, NM(241), SITE(103164), t153185, uint32_t(1)); }); }), Value((1.6 * num(m3_69058))), G.WARM12_2232, Value((0.4 * num(get(get(K_69055, NM(171), SITE(103165)), NM(203), SITE(103166)))))}; call(G.glow2_2242, undefined, t153181, uint32_t(6)); });
}
{ double e_69063 = 0.0;
for (; (e_69063 < 3.0); (e_69063 = (e_69063 + 1.0))) {
{
Value u_69064 = f58(time_69062, 0.2, e_69063, Value(3.0), undefined);
(void)({ Value t153194 = ({ const Value t153187 = P14_69059; ({ const Value t153188[] = {Value((0.55 + (std::sin(({ double t153189 = (num(u_69064) * 6.0); (t153189 + e_69063); })) * 0.1)))}; invoke(t153187, NM(83), SITE(103167), t153188, uint32_t(1)); }); }); Value t153195 = ({ const Value t153190 = P14_69059; ({ const Value t153191[] = {Value((1.4 + (num(u_69064) * 1.5)))}; invoke(t153190, NM(241), SITE(103168), t153191, uint32_t(1)); }); }); double t153196 = ((0.05 + (num(u_69064) * 0.18)) * num(m3_69058)); Value t153197 = ({ const Value t153192 = K_69055; ({ const Value t153193[] = {get(get(K_69055, NM(171), SITE(103169)), NM(274), SITE(103170)), G.WHITE12_2231, Value(0.3)}; invoke(t153192, NM(234), SITE(103171), t153193, uint32_t(3)); }); }); double t153198 = (0.3 * (1.0 - num(u_69064))); f66(c2_69061, t153194, t153195, t153196, t153197, Value(t153198), Value(e_69063)); });
}
} }
return undefined;
}
// monkeys 74870
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69275 = c[0]; Value q2_69276 = c[1]; Value T4_69277 = c[2]; 
double n3_69278 = (3.0 + double(i32((num(({ const Value t153723 = T4_69277; ({ const Value t153724[] = {Value(1.0)}; invoke(t153723, NM(126), SITE(103562), t153724, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69279 = 0.0;
for (; (j_69279 < n3_69278); (j_69279 = (j_69279 + 1.0))) {
{
bool go4_69280 = less(({ const Value t153726 = T4_69277; ({ const Value t153727[] = {Value((3.0 + j_69279))}; invoke(t153726, NM(126), SITE(103563), t153727, uint32_t(1)); }); }), Value(0.35), 0); double u_69281 = ({ double t153728 = (num(get(K_69275, NM(123), SITE(103564))) * 0.3); (t153728 + (j_69279 * 2.0)); }); Value X_69282 = add(({ Value t153729 = get(q2_69276, NM(77), SITE(103565)); add(t153729, Value(((j_69279 - (n3_69278 / 2.0)) * 1.5))); }), Value((go4_69280 ? (std::sin(u_69281) * 3.0) : 0.0)));
(void)({ const Value t153730 = K_69275; ({ const Value t153731[] = {(go4_69280 ? TX(1037) : TX(581)), X_69282, get(q2_69276, NM(108), SITE(103566)), made(SHAPE(1781), {Value((go4_69280 ? ((std::cos(u_69281) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69279) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69280 ? Value(((((std::sin(u_69281) * 3.0) * ((std::cos(u_69281) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153733 = (num(({ const Value t153732 = get(q2_69276, NM(110), SITE(103567)); truthy(t153732) ? t153732 : Value(1.0); })) * 7.0); (t153733 + j_69279); })), (go4_69280 ? Value(0.0) : ({ const Value t153734[] = {Value(std::sin(({ double t153735 = (num(get(K_69275, NM(123), SITE(103568))) * 0.17); (t153735 + (j_69279 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t153734, uint32_t(3)); })), ({ Value t153736 = listed({TX(8074), TX(8075), TX(8076)}); element(t153736, Jmod(j_69279, 3.0)); }), TX(8077), Value(({ double t153737 = (num(get(K_69275, NM(123), SITE(103569))) * 1.5); (t153737 + j_69279); }))})}; invoke(t153730, NM(946), SITE(103570), t153731, uint32_t(4)); }); });
}
} }
(void)({ const Value t153739 = ({ const Value t153738[] = {K_69275, get(T4_69277, NM(7), SITE(103571)), get(T4_69277, NM(8), SITE(103572)), get(T4_69277, NM(235), SITE(103573)), get(T4_69277, NM(239), SITE(103574))}; call(G.pen5_2241, undefined, t153738, uint32_t(5)); }); ({ const Value t153740[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153741 = T4_69277; ({ const Value t153742[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153741, NM(161), SITE(103575), t153742, uint32_t(1)); }); })}; invoke(t153739, NM(245), SITE(103576), t153740, uint32_t(2)); }); });
return undefined;
}
// function 75240
Value w11297(const Call& c) { (void)c;     Value y_69412 = c[0]; 
return listed({listed({Value(2.1), y_69412}), listed({Value(6.0), y_69412})});
}
// school 78653
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value e_71209 = c[0]; 
return ({ const Value t159264 = ({ const Value t159263[] = {e_71209}; call(G.dryDay2_2389, undefined, t159263, uint32_t(1)); }); !truthy(t159264) ? t159264 : Value(less(get(e_71209, NM(323), SITE(106945)), Value(5.0), 1)); });
}
// function 78709
Value w11572(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71310 = c.fn->held_()[0]; const Value b_71311 = c.fn->held_()[1]; const Value most_71312 = c.fn->held_()[2];  Value d_71313 = c[0]; 
return ({ const Value t159376[] = {a2_71310, b_71311, Value((num(({ const Value t159377[] = {d_71313}; call(G.rainNorth_2405, undefined, t159377, uint32_t(1)); })) * num(most_71312)))}; call(G.rgb6_2385, undefined, t159376, uint32_t(3)); });
}
// seaoats 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71875 = c[0]; 
Value m3_71876 = Value(array());
{ double i_71877 = 0.0;
for (; (i_71877 < 9.0); (i_71877 = (i_71877 + 1.0))) {
{
double a2_71878 = ({ double t160525 = ((-0.6) + ((1.2 * i_71877) / 8.0)); (t160525 + (0.1 * (num(({ const Value t160524[] = {s2_71875, Value(i_71877)}; call(G.hash_226, undefined, t160524, uint32_t(2)); })) - 0.5))); }); double L3_71879 = (0.5 + (0.2 * num(({ const Value t160526[] = {s2_71875, Value(i_71877), Value(2.0)}; call(G.hash_226, undefined, t160526, uint32_t(3)); })))); double x_71880 = (std::sin(a2_71878) * L3_71879); double y_71881 = (std::cos(a2_71878) * L3_71879);
(void)({ const Value t160527 = m3_71876; ({ const Value t160528[] = {listed({listed({Value(((a2_71878 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71880 * 0.55) - 0.006)), Value((y_71881 * 0.7))}), listed({Value((x_71880 * 1.3)), Value((y_71881 * 0.86))}), listed({Value(((x_71880 * 0.55) + 0.01)), Value((y_71881 * 0.68))}), listed({Value(((a2_71878 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160527, NM(2), SITE(107590), t160528, uint32_t(1)); }); });
if (truthy(Jmod(i_71877, 2.0))) {
{
double h4_71882 = (0.78 + (0.2 * num(({ const Value t160529[] = {s2_71875, Value(i_71877), Value(4.0)}; call(G.hash_226, undefined, t160529, uint32_t(3)); })))); double q2_71883 = (a2_71878 * 0.5);
(void)({ const Value t160530 = m3_71876; ({ const Value t160531[] = {({ const Value t160532[] = {Value((a2_71878 * 0.05)), Value(0.0), Value((q2_71883 * 0.9)), Value(h4_71882), Value(0.004)}; call(G.stick3_2252, undefined, t160532, uint32_t(5)); }), ({ const Value t160533[] = {Value(({ double t160534 = (num(s2_71875) * 3.0); (t160534 + i_71877); })), Value(((q2_71883 * 0.9) + 0.05)), Value((h4_71882 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t160533, uint32_t(7)); })}; invoke(t160530, NM(2), SITE(107591), t160531, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160535[] = {m3_71876}; call(G.many3_2251, undefined, t160535, uint32_t(1)); });
}
// function 81539
Value w11772(const Call& c) { (void)c;   const Value k_71900 = c.fn->held_()[0];  Value q2_71901 = c[0]; 
return Value((truthy(element(q2_71901, k_71900)) ? 1.0 : 0.0));
}
// col 81895
Value f11780(Value d_71953, Value css12_71940, Value K_71936, Value L3_71941) { 
return ({ const Value t160757[] = {({ const Value t160758 = K_71936; ({ const Value t160759[] = {({ const Value t160760 = K_71936; ({ const Value t160761[] = {d_71953, ({ const Value t160762 = L3_71941; ({ const Value t160763[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160762, NM(267), SITE(107704), t160763, uint32_t(1)); }); })}; invoke(t160760, NM(284), SITE(107705), t160761, uint32_t(2)); }); }), get(L3_71941, NM(78), SITE(107706)), Value(0.1)}; invoke(t160758, NM(234), SITE(107707), t160759, uint32_t(3)); }); })}; call(css12_71940, undefined, t160757, uint32_t(1)); });
}
// waterslides 82666
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value K_72481 = c[0]; Value i_72482 = c[1]; Value T4_72483 = c[2]; 
Value P14_72484 = ({ const Value t162558[] = {K_72481, i_72482, T4_72483}; call(G.begin_2479, undefined, t162558, uint32_t(3)); }); const Value t162559 = K_72481; needObject(t162559); Value time_72485 = get(t162559, NM(123), SITE(108763)); Value col_72486 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t162560 = P14_72484; ({ const Value t162561[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t162562 = T4_72483; ({ const Value t162563[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t162562, NM(240), SITE(108764), t162563, uint32_t(1)); }); }), Value(1.2)}; invoke(t162560, NM(246), SITE(108765), t162561, uint32_t(3)); }); });
(void)({ const Value t162564 = P14_72484; ({ const Value t162565[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t162566 = T4_72483; ({ const Value t162567[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t162566, NM(240), SITE(108766), t162567, uint32_t(1)); }); })}; invoke(t162564, NM(82), SITE(108767), t162565, uint32_t(5)); }); });
(void)({ const Value t162568 = P14_72484; ({ const Value t162569[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t162570 = T4_72483; ({ const Value t162571[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t162570, NM(240), SITE(108768), t162571, uint32_t(1)); }); })}; invoke(t162568, NM(245), SITE(108769), t162569, uint32_t(2)); }); });
(void)({ const Value t162572 = P14_72484; ({ const Value t162573[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t162572, NM(246), SITE(108770), t162573, uint32_t(1)); }); });
{ double j_72487 = 0.0;
for (; (j_72487 < 3.0); (j_72487 = (j_72487 + 1.0))) {
{
double d_72488 = ((j_72487 == 1.0) ? (-1.0) : 1.0); Value l_72489 = Value(array());
{ double e_72490 = 0.0;
for (; (e_72490 <= 24.0); (e_72490 = (e_72490 + 1.0))) {
{
double u_72491 = (e_72490 / 24.0);
(void)({ const Value t162576 = l_72489; ({ const Value t162577[] = {listed({Value((d_72488 * ({ double t162578 = (4.0 + ((20.0 + (6.0 * j_72487)) * u_72491)); (t162578 + (4.0 * std::sin(((u_72491 * 9.0) + j_72487)))); }))), Value((({ double t162579 = (20.6 * Jpow((1.0 - u_72491), (1.1 + (0.3 * j_72487)))); (t162579 + ((1.4 * std::sin(((u_72491 * 12.0) + j_72487))) * (1.0 - u_72491))); }) + 0.6))})}; invoke(t162576, NM(2), SITE(108771), t162577, uint32_t(1)); }); });
}
} }
(void)({ const Value t162580 = P14_72484; ({ const Value t162581[] = {listed({l_72489}), ({ const Value t162582 = T4_72483; ({ const Value t162583[] = {element(col_72486, j_72487)}; invoke(t162582, NM(240), SITE(108772), t162583, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_72484, NM(235), SITE(108773))))))}; invoke(t162580, NM(246), SITE(108774), t162581, uint32_t(3)); }); });
if ((less(get(get(K_72481, NM(171), SITE(108775)), NM(203), SITE(108776)), Value(0.5), 0) && less(get(get(K_72481, NM(120), SITE(108777)), NM(104), SITE(108778)), Value(18.0), 1))) {
{
double u_72492 = Jmod(({ double t162584 = (num(time_72485) * 0.14); (t162584 + (j_72487 * 0.37)); }), 1.0); Value p_72493 = element(l_72489, double(i32((u_72492 * 24.0)) | i32(0.0)));
(void)({ const Value t162585 = P14_72484; ({ const Value t162586[] = {element(p_72493, 0.0), add(element(p_72493, 1.0), Value(0.8)), Value(0.6), ({ const Value t162587 = T4_72483; ({ const Value t162588[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t162587, NM(240), SITE(108779), t162588, uint32_t(1)); }); }), Value(false)}; invoke(t162585, NM(231), SITE(108780), t162586, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t162589 = P14_72484; ({ const Value t162590[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t162591 = T4_72483; ({ const Value t162592[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t162591, NM(240), SITE(108781), t162592, uint32_t(1)); }); })}; invoke(t162589, NM(82), SITE(108782), t162590, uint32_t(5)); }); });
for (Walk t162593(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t162593.next();) { const Value t162594 = listOf(t162593.now()); Value x_72494 = element(t162594, 0.0); Value h4_72495 = element(t162594, 1.0);
(void)({ double t162597 = double(i32(num(add(get(i_72482, NM(106), SITE(108783)), x_72494))) | i32(0.0)); f2912(K_72481, P14_72484, x_72494, h4_72495, Value(t162597), ({ const Value t162595 = T4_72483; ({ const Value t162596[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t162595, NM(240), SITE(108784), t162596, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// tarpon 83015
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72744 = c[0]; Value q2_72745 = c[1]; Value T4_72746 = c[2]; 
double t_72747 = Jmod(num(({ double t163250 = (num(get(K_72744, NM(123), SITE(109222))) * 0.16); add(Value(t163250), ({ const Value t163248 = T4_72746; ({ const Value t163249[] = {Value(1.0)}; invoke(t163248, NM(126), SITE(109223), t163249, uint32_t(1)); }); })); })), 1.0); double u_72748 = (t_72747 / 0.13);
if ((u_72748 > 1.0)) {
return undefined;
}
Value z_72749 = get(q2_72745, NM(108), SITE(109224)); double m3_72750 = ({ Value t163251 = get(K_72744, NM(181), SITE(109225)); (num(t163251) / num(add(z_72749, get(K_72744, NM(285), SITE(109226))))); }); const Value t163252 = K_72744; needObject(t163252); Value c2_72751 = get(t163252, NM(128), SITE(109227)); Value x_72752 = ({ const Value t163253 = K_72744; ({ const Value t163254[] = {add(get(q2_72745, NM(77), SITE(109228)), Value((u_72748 * 2.0))), z_72749}; invoke(t163253, NM(296), SITE(109229), t163254, uint32_t(2)); }); }); Value y_72753 = ({ const Value t163255 = K_72744; ({ const Value t163256[] = {Value(0.0), z_72749}; invoke(t163255, NM(297), SITE(109230), t163256, uint32_t(2)); }); });
(void)({ const Value t163257 = c2_72751; invoke(t163257, NM(31), SITE(109231), nullptr, uint32_t(0)); });
(void)({ const Value t163258 = c2_72751; invoke(t163258, NM(159), SITE(109232), nullptr, uint32_t(0)); });
(void)({ const Value t163259 = c2_72751; ({ const Value t163260[] = {Value((num(x_72752) - 60.0)), Value((num(y_72753) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163259, NM(214), SITE(109233), t163260, uint32_t(4)); }); });
(void)({ const Value t163261 = c2_72751; invoke(t163261, NM(290), SITE(109234), nullptr, uint32_t(0)); });
(void)({ const Value t163262 = c2_72751; ({ const Value t163263[] = {x_72752, Value((num(y_72753) - (((std::sin((M_PI * u_72748)) * 1.7) - 0.3) * m3_72750)))}; invoke(t163262, NM(180), SITE(109235), t163263, uint32_t(2)); }); });
(void)({ const Value t163264 = c2_72751; ({ const Value t163265[] = {Value(((-1.1) * std::cos((M_PI * u_72748))))}; invoke(t163264, NM(556), SITE(109236), t163265, uint32_t(1)); }); });
Value P14_72754 = ({ const Value t163266[] = {K_72744, Value(0.0), Value(0.0), Value(m3_72750), get(T4_72746, NM(239), SITE(109237))}; call(G.pen5_2241, undefined, t163266, uint32_t(5)); });
(void)({ const Value t163267 = P14_72754; ({ const Value t163268[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163269 = T4_72746; ({ const Value t163270[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163269, NM(161), SITE(109238), t163270, uint32_t(1)); }); })}; invoke(t163267, NM(481), SITE(109239), t163268, uint32_t(2)); }); });
(void)({ const Value t163271 = c2_72751; invoke(t163271, NM(38), SITE(109240), nullptr, uint32_t(0)); });
(void)({ Value t163275 = get(K_72744, NM(128), SITE(109244)); ({ const Value t163274 = ({ const Value t163272 = K_72744; ({ const Value t163273[] = {G.WHITE15_2468, Value((0.5 * num(get(get(K_72744, NM(171), SITE(109241)), NM(263), SITE(109242)))))}; invoke(t163272, NM(233), SITE(109243), t163273, uint32_t(2)); }); }); set(t163275, NM(25), t163274, SITE(109245)); t163274; }); });
(void)({ const Value t163276 = get(K_72744, NM(128), SITE(109246)); ({ const Value t163277[] = {Value((num(x_72752) - m3_72750)), Value((num(y_72753) - 1.0)), Value((2.0 * m3_72750)), Value(1.4)}; invoke(t163276, NM(44), SITE(109247), t163277, uint32_t(4)); }); });
return undefined;
}
// mailbox 83095
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72801 = c[0]; Value q2_72802 = c[1]; Value T4_72803 = c[2]; 
Value P14_72804 = ({ const Value t163433[] = {K_72801, T4_72803}; call(G.small6_2480, undefined, t163433, uint32_t(2)); }); Value f3_72805 = get(T4_72803, NM(161), SITE(109344)); double k_72806 = (truthy(({ const Value t163440 = get(({ Value t163438 = get(K_72801, NM(372), SITE(109347)); element(t163438, get(K_72801, NM(373), SITE(109348))); }), NM(459), SITE(109349)); truthy(t163440) ? t163440 : get(({ Value t163439 = get(K_72801, NM(372), SITE(109350)); element(t163439, get(K_72801, NM(373), SITE(109351))); }), NM(3033), SITE(109352)); })) ? double(i32((num(({ const Value t163434 = T4_72803; ({ const Value t163435[] = {Value(1.0)}; invoke(t163434, NM(126), SITE(109345), t163435, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163436 = T4_72803; ({ const Value t163437[] = {Value(1.0)}; invoke(t163436, NM(126), SITE(109346), t163437, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163441 = P14_72804; ({ const Value t163442[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163443[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72805, undefined, t163443, uint32_t(1)); }), Value(1.8)}; invoke(t163441, NM(246), SITE(109353), t163442, uint32_t(3)); }); });
if ((k_72806 == 0.0)) {
{
Value g_72807 = ({ const Value t163444[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72805, undefined, t163444, uint32_t(1)); });
(void)({ const Value t163445 = P14_72804; ({ const Value t163446[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72807}; invoke(t163445, NM(245), SITE(109354), t163446, uint32_t(2)); }); });
(void)({ const Value t163447 = P14_72804; ({ const Value t163448[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72807}; invoke(t163447, NM(481), SITE(109355), t163448, uint32_t(2)); }); });
(void)({ const Value t163449 = P14_72804; ({ const Value t163450[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163451 = K_72801; ({ const Value t163452[] = {G.BLACK14_2470}; invoke(t163451, NM(233), SITE(109356), t163452, uint32_t(1)); }); }), Value(false)}; invoke(t163449, NM(231), SITE(109357), t163450, uint32_t(5)); }); });
}
} else {
if ((k_72806 == 1.0)) {
{
(void)({ const Value t163453 = P14_72804; ({ const Value t163454[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163455[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72805, undefined, t163455, uint32_t(1)); })}; invoke(t163453, NM(231), SITE(109358), t163454, uint32_t(4)); }); });
(void)({ const Value t163456 = P14_72804; ({ const Value t163457[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163458[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72805, undefined, t163458, uint32_t(1)); })}; invoke(t163456, NM(245), SITE(109359), t163457, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163459 = P14_72804; ({ const Value t163460[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163461[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72805, undefined, t163461, uint32_t(1)); })}; invoke(t163459, NM(481), SITE(109360), t163460, uint32_t(2)); }); });
(void)({ const Value t163462 = P14_72804; ({ const Value t163463[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163464[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72805, undefined, t163464, uint32_t(1)); }), Value(false)}; invoke(t163462, NM(82), SITE(109361), t163463, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 83554
Value w11917(const Call& c) { (void)c;     const Value t164103 = listOf(c[0]); Value k_73022 = element(t164103, 0.0); Value g_73023 = element(t164103, 1.0); 
return listed({k_73022, Value(function(w11918, "", 0, {g_73023}, 2))});
}
// sugarmill 85159
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_73786 = c[0]; Value i_73787 = c[1]; Value T4_73788 = c[2]; 
Value P14_73789 = ({ const Value t166334[] = {K_73786, T4_73788}; call(G.P04_2543, undefined, t166334, uint32_t(2)); }); const Value t166335 = T4_73788; needObject(t166335); Value mat5_73790 = get(t166335, NM(240), SITE(111011)); Value r_73791 = get(t166335, NM(126), SITE(111012)); Value m3_73792 = get(t166335, NM(235), SITE(111013)); Value w_73793 = ({ const Value t166336[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_73790, undefined, t166336, uint32_t(1)); }); Value dk_73794 = ({ const Value t166337[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_73790, undefined, t166337, uint32_t(1)); }); Value on13_73795 = ({ const Value t166338[] = {K_73786}; call(G.season2_2547, undefined, t166338, uint32_t(1)); });
(void)({ const Value t166339 = P14_73789; ({ const Value t166340[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_73793}; invoke(t166339, NM(82), SITE(111014), t166340, uint32_t(5)); }); });
(void)({ const Value t166341 = P14_73789; ({ const Value t166342[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_73794}; invoke(t166341, NM(245), SITE(111015), t166342, uint32_t(2)); }); });
(void)({ const Value t166343 = P14_73789; ({ const Value t166344[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_73793}; invoke(t166343, NM(82), SITE(111016), t166344, uint32_t(5)); }); });
(void)({ const Value t166345 = P14_73789; ({ const Value t166346[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_73794}; invoke(t166345, NM(82), SITE(111017), t166346, uint32_t(5)); }); });
(void)({ const Value t166347 = P14_73789; ({ const Value t166348[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t166349[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_73790, undefined, t166349, uint32_t(1)); })}; invoke(t166347, NM(82), SITE(111018), t166348, uint32_t(5)); }); });
(void)({ const Value t166350 = P14_73789; ({ const Value t166351[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_73794}; invoke(t166350, NM(245), SITE(111019), t166351, uint32_t(2)); }); });
{ double e_73796 = 0.0;
for (; (e_73796 < 14.0); (e_73796 = (e_73796 + 1.0))) {
(void)({ const Value t166353 = P14_73789; ({ const Value t166354[] = {Value(((-66.0) + (e_73796 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t166355[] = {K_73786, ({ const Value t166356[] = {Value(e_73796)}; call(r_73791, undefined, t166356, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166355, uint32_t(2)); }), Value(less(m3_73792, Value(1.0), 1))}; invoke(t166353, NM(82), SITE(111020), t166354, uint32_t(6)); }); });
} }
(void)({ const Value t166357[] = {K_73786, P14_73789, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_73787, NM(106), SITE(111021)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2552, undefined, t166357, uint32_t(12)); });
for (Walk t166358(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t166358.next();) { const Value t166359 = listOf(t166358.now()); Value x_73797 = element(t166359, 0.0); Value H6_73798 = element(t166359, 1.0);
{
(void)({ const Value t166360 = P14_73789; ({ const Value t166361[] = {listed({listed({Value((num(x_73797) - 1.8)), Value(16.0)}), listed({Value((num(x_73797) - 1.4)), H6_73798}), listed({add(x_73797, Value(1.4)), H6_73798}), listed({add(x_73797, Value(1.8)), Value(16.0)})}), ({ const Value t166362[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_73790, undefined, t166362, uint32_t(1)); })}; invoke(t166360, NM(245), SITE(111022), t166361, uint32_t(2)); }); });
(void)({ const Value t166363 = P14_73789; ({ const Value t166364[] = {Value((num(x_73797) - 1.6)), Value((num(H6_73798) - 4.0)), Value(3.2), Value(2.0), ({ const Value t166365[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_73790, undefined, t166365, uint32_t(1)); }), Value(false)}; invoke(t166363, NM(82), SITE(111023), t166364, uint32_t(6)); }); });
if (less(on13_73795, Value(0.1), 1)) {
{ double e_73799 = 0.0;
for (; (e_73799 < 6.0); (e_73799 = (e_73799 + 1.0))) {
{
Value u_73800 = ({ Value t166367 = get(K_73786, NM(123), SITE(111024)); double t166368 = e_73799; f58(t166367, 0.05, t166368, Value(6.0), Value((num(x_73797) * 0.01))); });
(void)({ Value t166379 = get(K_73786, NM(128), SITE(111025)); Value t166380 = ({ Value t166371 = ({ const Value t166369 = P14_73789; ({ const Value t166370[] = {x_73797}; invoke(t166369, NM(83), SITE(111026), t166370, uint32_t(1)); }); }); add(t166371, Value((((num(u_73800) * 34.0) + 2.0) * num(m3_73792)))); }); Value t166381 = ({ const Value t166372 = P14_73789; ({ const Value t166373[] = {({ Value t166374 = add(H6_73798, Value(3.0)); add(t166374, Value((num(u_73800) * 20.0))); })}; invoke(t166372, NM(241), SITE(111027), t166373, uint32_t(1)); }); }); double t166382 = ((2.4 + (8.0 * num(u_73800))) * num(m3_73792)); Value t166383 = ({ const Value t166375 = K_73786; ({ const Value t166376[] = {get(get(K_73786, NM(171), SITE(111028)), NM(274), SITE(111029)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73786, NM(171), SITE(111030)), NM(263), SITE(111031)))))}; invoke(t166375, NM(234), SITE(111032), t166376, uint32_t(3)); }); }); double t166384 = ({ double t166378 = ({ double t166377 = (0.46 * num(on13_73795)); (t166377 * (1.0 - num(u_73800))); }); (t166378 * Jmin(1.0, (num(u_73800) * 8.0))); }); f66(t166379, t166380, t166381, t166382, t166383, Value(t166384), Value(e_73799)); });
}
} }
}
}
}
(void)({ const Value t166385 = P14_73789; ({ const Value t166386[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_73794, Value(Jmax(1.4, (1.4 * num(m3_73792))))}; invoke(t166385, NM(246), SITE(111033), t166386, uint32_t(3)); }); });
(void)({ const Value t166387 = P14_73789; ({ const Value t166388[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t166389[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_73790, undefined, t166389, uint32_t(1)); })}; invoke(t166387, NM(82), SITE(111034), t166388, uint32_t(5)); }); });
(void)({ const Value t166390 = P14_73789; ({ const Value t166391[] = {TX(8363), Value(58.0), Value(5.7), Value(1.7), ({ const Value t166392 = K_73786; ({ const Value t166393[] = {G.WHITE16_2535, Value(0.95)}; invoke(t166392, NM(233), SITE(111035), t166393, uint32_t(2)); }); })}; invoke(t166390, NM(37), SITE(111036), t166391, uint32_t(5)); }); });
if (less(on13_73795, Value(0.3), 1)) {
{ double e_73801 = 0.0;
for (; (e_73801 < 3.0); (e_73801 = (e_73801 + 1.0))) {
{
double x_73802 = (84.0 + (e_73801 * 17.0));
(void)({ const Value t166395 = P14_73789; ({ const Value t166396[] = {Value((x_73802 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t166397[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_73790, undefined, t166397, uint32_t(1)); })}; invoke(t166395, NM(82), SITE(111037), t166396, uint32_t(5)); }); });
(void)({ const Value t166398 = P14_73789; ({ const Value t166399[] = {listed({listed({Value((x_73802 - 6.0)), Value(4.2)}), listed({Value((x_73802 - 3.0)), Value(5.2)}), listed({Value((x_73802 + 3.0)), Value(5.4)}), listed({Value((x_73802 + 6.0)), Value(4.2)})}), ({ const Value t166400[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_73790, undefined, t166400, uint32_t(1)); })}; invoke(t166398, NM(245), SITE(111038), t166399, uint32_t(2)); }); });
(void)({ const Value t166401 = P14_73789; ({ const Value t166402[] = {Value((x_73802 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t166403[] = {({ Value t166404 = G.SHADE_2475; element(t166404, e_73801); })}; call(mat5_73790, undefined, t166403, uint32_t(1)); })}; invoke(t166401, NM(82), SITE(111039), t166402, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t166405[] = {K_73786, P14_73789, ({ const Value t166406 = global(NM(154), SITE(111040)); ({ const Value t166407[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12036, "", 2, {}, 2))}; invoke(t166406, NM(100), SITE(111041), t166407, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166405, uint32_t(6)); });
if (less(get(get(K_73786, NM(171), SITE(111042)), NM(203), SITE(111043)), Value(0.01), 1)) {
(void)({ const Value t166408[] = {K_73786, ({ const Value t166409 = P14_73789; ({ const Value t166410[] = {Value(8.0)}; invoke(t166409, NM(83), SITE(111044), t166410, uint32_t(1)); }); }), ({ const Value t166411 = P14_73789; ({ const Value t166412[] = {Value(16.0)}; invoke(t166411, NM(241), SITE(111045), t166412, uint32_t(1)); }); }), Value((40.0 * num(m3_73792))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_73786, NM(171), SITE(111046)), NM(203), SITE(111047)))))}; call(G.glow2_2242, undefined, t166408, uint32_t(6)); });
}
return undefined;
}
// bigwheel 85392
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_73933 = c[0]; Value i_73934 = c[1]; Value T4_73935 = c[2]; 
Value P14_73936 = ({ const Value t166883[] = {K_73933, T4_73935}; call(G.P04_2543, undefined, t166883, uint32_t(2)); }); const Value t166884 = T4_73935; needObject(t166884); Value mat5_73937 = get(t166884, NM(240), SITE(111270)); Value m3_73938 = get(t166884, NM(235), SITE(111271)); Value r_73939 = get(t166884, NM(126), SITE(111272)); double R3_73940 = 58.0; double H6_73941 = 64.0; Value w_73942 = ({ const Value t166885[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73937, undefined, t166885, uint32_t(1)); }); double a0_73943 = (num(get(K_73933, NM(123), SITE(111273))) * 0.012); Value q2_73944 = ({ Value t166887 = listed({get(G.NEON3_2236, NM(808), SITE(111274)), get(G.NEON3_2236, NM(1538), SITE(111275)), get(G.NEON3_2236, NM(3022), SITE(111276)), get(G.NEON3_2236, NM(896), SITE(111277))}); element(t166887, Jmod(std::floor(num(({ double t166886 = (num(get(K_73933, NM(123), SITE(111278))) / 9.0); add(Value(t166886), get(i_73934, NM(106), SITE(111279))); }))), 4.0)); });
(void)({ const Value t166888 = P14_73936; ({ const Value t166889[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73941)})})}), w_73942, Value(Jmax(1.3, (1.4 * num(m3_73938))))}; invoke(t166888, NM(246), SITE(111280), t166889, uint32_t(3)); }); });
(void)({ const Value t166890 = P14_73936; ({ const Value t166891[] = {({ const Value t166892 = global(NM(154), SITE(111281)); ({ const Value t166893[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12056, "", 2, {Value(H6_73941), Value(a0_73943), Value(R3_73940)}, 2))}; invoke(t166892, NM(100), SITE(111282), t166893, uint32_t(2)); }); }), ({ const Value t166894 = K_73933; ({ const Value t166895[] = {({ const Value t166896 = K_73933; ({ const Value t166897[] = {({ const Value t166898 = K_73933; ({ const Value t166899[] = {get(i_73934, NM(108), SITE(111283)), ({ const Value t166900 = get(K_73933, NM(171), SITE(111284)); ({ const Value t166901[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166900, NM(267), SITE(111285), t166901, uint32_t(1)); }); })}; invoke(t166898, NM(284), SITE(111286), t166899, uint32_t(2)); }); }), get(get(K_73933, NM(171), SITE(111287)), NM(78), SITE(111288)), Value((0.4 * (1.0 - num(get(get(K_73933, NM(171), SITE(111289)), NM(263), SITE(111290))))))}; invoke(t166896, NM(234), SITE(111291), t166897, uint32_t(3)); }); }), Value(0.6)}; invoke(t166894, NM(233), SITE(111292), t166895, uint32_t(2)); }); }), Value(0.7)}; invoke(t166890, NM(246), SITE(111293), t166891, uint32_t(3)); }); });

(void)({ const Value t166902 = P14_73936; ({ const Value t166903[] = {f12057(1.0, R3_73940, H6_73941), w_73942, Value(Jmax(1.4, (1.2 * num(m3_73938))))}; invoke(t166902, NM(246), SITE(111294), t166903, uint32_t(3)); }); });
(void)({ const Value t166904 = P14_73936; ({ const Value t166905[] = {f12057(0.94, R3_73940, H6_73941), w_73942, Value(1.0)}; invoke(t166904, NM(246), SITE(111295), t166905, uint32_t(3)); }); });
(void)({ const Value t166906[] = {K_73933, P14_73936, f12057(0.97, R3_73940, H6_73941), q2_73944, Value(1.4)}; call(G.tube4_2243, undefined, t166906, uint32_t(5)); });
{ double e_73954 = 0.0;
for (; (e_73954 < 30.0); (e_73954 = (e_73954 + 1.0))) {
{
const Value t166909 = listOf(f12055((a0_73943 + ({ double t166908 = (e_73954 / 30.0); (t166908 * G.TAU43_2534); })), 1.045, R3_73940, H6_73941)); Value x_73955 = element(t166909, 0.0); Value y_73956 = element(t166909, 1.0);
(void)({ const Value t166910 = P14_73936; ({ const Value t166911[] = {x_73955, y_73956, Value(1.9), ({ const Value t166912 = K_73933; ({ const Value t166913[] = {({ const Value t166914 = K_73933; ({ const Value t166915[] = {({ const Value t166916 = K_73933; ({ const Value t166917[] = {({ const Value t166918 = K_73933; ({ const Value t166919[] = {get(i_73934, NM(108), SITE(111296)), ({ const Value t166920 = get(K_73933, NM(171), SITE(111297)); ({ const Value t166921[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166920, NM(267), SITE(111298), t166921, uint32_t(1)); }); })}; invoke(t166918, NM(284), SITE(111299), t166919, uint32_t(2)); }); }), get(get(K_73933, NM(171), SITE(111300)), NM(78), SITE(111301)), Value((0.3 * (1.0 - num(get(get(K_73933, NM(171), SITE(111302)), NM(263), SITE(111303))))))}; invoke(t166916, NM(234), SITE(111304), t166917, uint32_t(3)); }); }), q2_73944, Value((0.5 * num(get(get(K_73933, NM(171), SITE(111305)), NM(203), SITE(111306)))))}; invoke(t166914, NM(234), SITE(111307), t166915, uint32_t(3)); }); })}; invoke(t166912, NM(233), SITE(111308), t166913, uint32_t(1)); }); }), Value(less(m3_73938, Value(0.7), 1))}; invoke(t166910, NM(231), SITE(111309), t166911, uint32_t(5)); }); });
}
} }
(void)({ const Value t166922 = P14_73936; ({ const Value t166923[] = {Value(0.0), Value(H6_73941), Value(3.4), w_73942}; invoke(t166922, NM(231), SITE(111310), t166923, uint32_t(4)); }); });
(void)({ const Value t166924 = P14_73936; ({ const Value t166925[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166926[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73937, undefined, t166926, uint32_t(1)); })}; invoke(t166924, NM(82), SITE(111311), t166925, uint32_t(5)); }); });
(void)({ const Value t166927 = P14_73936; ({ const Value t166928[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166929[] = {K_73933, Value(0.3)}; call(G.glass_2551, undefined, t166929, uint32_t(2)); })}; invoke(t166927, NM(82), SITE(111312), t166928, uint32_t(5)); }); });
if (less(get(get(K_73933, NM(171), SITE(111313)), NM(203), SITE(111314)), Value(0.01), 1)) {
(void)({ const Value t166930[] = {K_73933, ({ const Value t166931 = P14_73936; ({ const Value t166932[] = {Value(0.0)}; invoke(t166931, NM(83), SITE(111315), t166932, uint32_t(1)); }); }), ({ const Value t166933 = P14_73936; ({ const Value t166934[] = {Value(H6_73941)}; invoke(t166933, NM(241), SITE(111316), t166934, uint32_t(1)); }); }), Value((74.0 * num(m3_73938))), q2_73944, Value((0.34 * num(get(get(K_73933, NM(171), SITE(111317)), NM(203), SITE(111318)))))}; call(G.glow2_2242, undefined, t166930, uint32_t(6)); });
}
for (Walk t166935(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166935.next();) { Value x_73957 = t166935.now();
(void)({ double t166938 = (13.0 + (3.0 * num(({ const Value t166936[] = {add(x_73957, Value(80.0))}; call(r_73939, undefined, t166936, uint32_t(1)); })))); double t166939 = double(i32(num(add(get(i_73934, NM(106), SITE(111319)), x_73957))) & i32(1023.0)); f2912(K_73933, P14_73936, x_73957, Value(t166938), Value(t166939), ({ const Value t166937[] = {G.LEAF2_2539}; call(mat5_73937, undefined, t166937, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// plain5 86243
Value w12152(const Call& c) { Globals& G = *now_; (void)c;     Value X_74450 = c[0]; Value z_74451 = c[1]; Value base10_74452 = c[2]; Value k_74453 = c[3]; Value sd_74454 = c[4]; 
Value n3_74455 = ({ const Value t168277[] = {sd_74454, k_74453, X_74450, Value(((num(z_74451) * 0.42) + 230.0)), Value(((num(z_74451) * 0.15) + 70.0)), Value(((num(z_74451) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168277, uint32_t(6)); });
return Value(({ double t168280 = ({ double t168278 = (num(base10_74452) - 0.8); (t168278 + ((Jmin(num(z_74451), 1400.0) * 0.0011) * num(n3_74455))); }); (t168280 + (less(z_74451, Value(1500.0), 1) ? (4.0 + ({ double t168279 = (0.0009 * num(z_74451)); (t168279 * num(add(Value(1.0), n3_74455))); })) : 0.0)); }));
}
// function 86309
Value w12157(const Call& c) { (void)c;     Value q2_74459 = c[0]; 
return Value((!equal(element(q2_74459, 0.0), TX(8400)) && !equal(element(q2_74459, 0.0), TX(1021))));
}
// function 86343
Value w12159(const Call& c) { (void)c;     Value e_74461 = c[0]; 
return Value(less(get(get(e_74461, NM(120), SITE(112074)), NM(103), SITE(112075)), Value(0.3), 0));
}
// function 86878
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value e_74495 = c[0]; 
return ({ const Value t168309 = ({ const Value t168308 = ({ const Value t168307[] = {e_74495}; call(G.night6_2619, undefined, t168307, uint32_t(1)); }); !truthy(t168308) ? t168308 : Value(less(get(e_74495, NM(333), SITE(112112)), Value(70.0), 1)); }); !truthy(t168309) ? t168309 : Value(less(get(e_74495, NM(333), SITE(112113)), Value(170.0), 0)); });
}
// roomAt 87198
Value w12217(const Call& c) { (void)c;     Value q2_74560 = c[0]; Value s2_74561 = c[1]; 
{ double i_74562 = 0.0;
for (; ({ double t168382 = i_74562; less(Value(t168382), get(q2_74560, NM(1586), SITE(112185)), 0); }); (i_74562 = (i_74562 + 1.0))) {
if ((less(s2_74561, ({ Value t168383 = get(q2_74560, NM(1585), SITE(112186)); element(t168383, i_74562); }), 3) && less(s2_74561, ({ Value t168384 = get(q2_74560, NM(1585), SITE(112187)); element(t168384, (i_74562 + 1.0)); }), 0))) {
return Value(i_74562);
}
} }
return (less(s2_74561, element(get(q2_74560, NM(1585), SITE(112189)), 0.0), 0) ? Value((-1.0)) : get(q2_74560, NM(1586), SITE(112188)));
}
// quadOf 91427
Value w12511(const Call& c) { (void)c;     Value K_75779 = c[0]; Value X_75780 = c[1]; 
Value G16_75781 = ({ const Value t170924 = get(K_75779, NM(119), SITE(113613)); ({ const Value t170925[] = {X_75780}; invoke(t170924, NM(40), SITE(113614), t170925, uint32_t(1)); }); }); Value p_75782 = Value(function(w12512, "p", 2, {K_75779, X_75780, G16_75781}, 2));
return made(SHAPE(1875), {G16_75781, p_75782, Value(function(w12513, "quad", 5, {K_75779, p_75782, X_75780, G16_75781}, 2))});
}
// function 92728
Value w12604(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76301 = c.fn->held_()[0];  Value a2_76310 = c[0]; 
return ({ const Value t172435 = K_76301; ({ const Value t172436[] = {G.BLACK19_2891, a2_76310}; invoke(t172435, NM(233), SITE(114518), t172436, uint32_t(2)); }); });
}
// H6 93131
double f12622(double x_76395, double W8_76391) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172689[] = {Value(x_76395), Value(((-W8_76391) * 0.2)), Value(W8_76391)}; call(G.ease_225, undefined, t172689, uint32_t(3)); })), 1.6)));
}
// pts 93337
Value w12640(const Call& c) { (void)c;     Value sd_76546 = c[0]; Value n3_76547 = c[1]; Value k_76548 = c[2]; 
return ({ const Value t173070 = global(NM(154), SITE(114868)); ({ const Value t173071[] = {made(SHAPE(11), {n3_76547}), Value(function(w12641, "", 2, {n3_76547, sd_76546, k_76548}, 2))}; invoke(t173070, NM(100), SITE(114869), t173071, uint32_t(2)); }); });
}
// rocks 93626
Value w12661(const Call& c) { (void)c;     Value q2_76692 = c[0]; 
return ({ const Value t173469 = global(NM(50), SITE(115173)); ({ const Value t173470[] = {({ const Value t173471[] = {Value(6.0), Value(function(w12662, "", 1, {}, 2))}; call(q2_76692, undefined, t173471, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t173469, NM(427), SITE(115174), t173470, uint32_t(2)); }); });
}
// species 93829
Value w12679(const Call& c) { (void)c;     Value r_76756 = c[0]; 
return (less(r_76756, Value(0.8), 0) ? listed({TX(8543), Value(0.7), Value(3.4)}) : listed({TX(8544), Value(0.5), Value(1.6)}));
}
// rope 94145
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value K_76970 = c[0]; Value P14_76971 = c[1]; Value a2_76972 = c[2]; Value b_76973 = c[3]; Value y_76974 = c[4]; Value sag_76975 = c[5]; Value t173924 = c[6]; if (t173924.undef()) t173924 = y_76974; Value y2_76976 = t173924; 
Value f3_76977 = ({ const Value t173925[] = {K_76970}; call(G.near6_2238, undefined, t173925, uint32_t(1)); });
(void)({ const Value t173926 = P14_76971; ({ const Value t173927[] = {listed({listed({a2_76972, y_76974}), listed({Value((num(add(a2_76972, b_76973)) / 2.0)), Value(({ double t173928 = (num(add(y_76974, y2_76976)) / 2.0); (t173928 - (num(sag_76975) * 2.0)); })), b_76973, y2_76976})}), null, ({ const Value t173929[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76977, undefined, t173929, uint32_t(1)); })}; invoke(t173926, NM(481), SITE(115373), t173927, uint32_t(3)); }); });
Value l_76978 = Value(array());
{ double i_76979 = 1.0;
for (; (i_76979 < 4.0); (i_76979 = (i_76979 + 1.0))) {
{
double u_76980 = (i_76979 / 4.0); Value x_76981 = ({ const Value t173931[] = {a2_76972, b_76973, Value(u_76980)}; call(G.mix3_223, undefined, t173931, uint32_t(3)); }); double t_76982 = ({ Value t173933 = ({ const Value t173932[] = {y_76974, y2_76976, Value(u_76980)}; call(G.mix3_223, undefined, t173932, uint32_t(3)); }); (num(t173933) - (((num(sag_76975) * 4.0) * u_76980) * (1.0 - u_76980))); }); double k_76983 = Jmin(0.5, ((num(b_76973) - num(a2_76972)) * 0.07));
(void)({ const Value t173934 = l_76978; ({ const Value t173935[] = {listed({listed({x_76981, Value(t_76982)}), listed({add(x_76981, Value((k_76983 * 0.4))), Value((t_76982 - (k_76983 * 0.5)))}), listed({Value((num(x_76981) - (k_76983 * 0.1))), Value((t_76982 - (k_76983 * 0.6)))}), listed({add(x_76981, Value((k_76983 * 0.4))), Value((t_76982 - (k_76983 * 1.2)))})})}; invoke(t173934, NM(2), SITE(115374), t173935, uint32_t(1)); }); });
}
} }
(void)({ const Value t173936 = P14_76971; ({ const Value t173937[] = {l_76978, ({ const Value t173938[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76977, undefined, t173938, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76971, NM(235), SITE(115375))))))}; invoke(t173936, NM(246), SITE(115376), t173937, uint32_t(3)); }); });
return undefined;
}
// matsu 94191
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77024 = c[0]; 
double b_77025 = ((num(({ const Value t174022[] = {s2_77024, Value(1.0)}; call(G.hash_226, undefined, t174022, uint32_t(2)); })) - 0.5) * 0.5); Value m3_77027 = Value(array()); Value bark2_77028 = Value(array());
{ double i_77032 = 0.0;
for (; (i_77032 <= 8.0); (i_77032 = (i_77032 + 1.0))) {
(void)({ const Value t174024 = bark2_77028; ({ const Value t174025[] = {listed({Value(({ double t174026 = f12738(((i_77032 / 8.0) * 0.86), b_77025, s2_77024); (t174026 - (0.03 * (1.0 - (i_77032 / 11.0)))); })), Value(((i_77032 / 8.0) * 0.86))})}; invoke(t174024, NM(2), SITE(115414), t174025, uint32_t(1)); }); });
} }
{ double i_77033 = 8.0;
for (; (i_77033 >= 0.0); (i_77033 = (i_77033 - 1.0))) {
(void)({ const Value t174028 = bark2_77028; ({ const Value t174029[] = {listed({Value(({ double t174030 = f12738(((i_77033 / 8.0) * 0.86), b_77025, s2_77024); (t174030 + (0.03 * (1.0 - (i_77033 / 11.0)))); })), Value(((i_77033 / 8.0) * 0.86))})}; invoke(t174028, NM(2), SITE(115415), t174029, uint32_t(1)); }); });
} }
(void)({ const Value t174031 = m3_77027; ({ const Value t174032[] = {bark2_77028}; invoke(t174031, NM(2), SITE(115416), t174032, uint32_t(1)); }); });
double n3_77029 = 6.0;
{ double i_77034 = 0.0;
for (; (i_77034 < n3_77029); (i_77034 = (i_77034 + 1.0))) {
{
double u_77035 = (0.4 + ((0.56 * i_77034) / (n3_77029 - 1.0))); double d_77036 = (truthy(double(i32(i_77034) & i32(1.0))) ? 1.0 : (-1.0)); double w_77037 = ((0.27 * (1.15 - u_77035)) + 0.1); double x_77038 = ({ double t174034 = f12738((u_77035 * 0.86), b_77025, s2_77024); (t174034 + (((d_77036 * w_77037) * 0.72) * ((i_77034 == (n3_77029 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t174035 = m3_77027; ({ const Value t174036[] = {({ const Value t174037[] = {Value(f12738((u_77035 * 0.8), b_77025, s2_77024)), Value((u_77035 * 0.8)), Value(x_77038), Value((u_77035 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2252, undefined, t174037, uint32_t(6)); }), ({ const Value t174038[] = {Value(({ double t174039 = (num(s2_77024) * 11.0); (t174039 + i_77034); })), Value(x_77038), Value((u_77035 * 0.97)), Value(w_77037), Value((0.05 + (0.016 * num(({ const Value t174040[] = {s2_77024, Value(i_77034)}; call(G.hash_226, undefined, t174040, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2255, undefined, t174038, uint32_t(7)); }), ({ const Value t174041[] = {Value(({ double t174042 = (num(s2_77024) * 5.0); (t174042 + i_77034); })), Value((x_77038 + ((d_77036 * w_77037) * 0.2))), Value(((u_77035 * 0.97) + 0.035)), Value((w_77037 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2255, undefined, t174041, uint32_t(7)); })}; invoke(t174035, NM(2), SITE(115417), t174036, uint32_t(3)); }); });
}
} }
Value g_77030 = ({ const Value t174043[] = {m3_77027}; call(G.many3_2251, undefined, t174043, uint32_t(1)); });
(void)({ const Value t174044 = bark2_77028; set(g_77030, NM(209), t174044, SITE(115418)); t174044; });
(void)({ const double t174045 = 20.0; set(g_77030, NM(1420), Value(t174045), SITE(115419)); t174045; });
(void)({ const Value t174046 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f12738(0.3, b_77025, s2_77024) - 0.02)), Value(0.3)}), listed({Value((f12738(0.4, b_77025, s2_77024) - 0.34)), Value(0.42)}), listed({Value((f12738(0.6, b_77025, s2_77024) - 0.1)), Value(0.56)}), listed({Value((f12738(0.6, b_77025, s2_77024) - 0.26)), Value(0.68)}), listed({Value((f12738(0.8, b_77025, s2_77024) - 0.2)), Value(0.88)}), listed({Value(f12738(0.86, b_77025, s2_77024)), Value(1.0)}), listed({Value((f12738(0.8, b_77025, s2_77024) + 0.22)), Value(0.86)}), listed({Value((f12738(0.7, b_77025, s2_77024) + 0.06)), Value(0.72)}), listed({Value((f12738(0.6, b_77025, s2_77024) + 0.32)), Value(0.6)}), listed({Value((f12738(0.4, b_77025, s2_77024) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_77030, NM(337), t174046, SITE(115420)); t174046; });
return g_77030;
}
// pickOf2 94817
Value w12773(const Call& c) { (void)c;     Value l_77233 = c[0]; Value h4_77234 = c[1]; 
return element(l_77233, ({ double t174408 = (num(lengthOf(l_77233, SITE(115560))) - 1.0); Jmin(t174408, double(i32((num(h4_77234) * num(lengthOf(l_77233, SITE(115561))))) | i32(0.0))); }));
}
// function 94929
Value w12789(const Call& c) { (void)c;     Value z_77336 = c[0]; 
return Value(double(i32(num(z_77336)) | i32(0.0)));
}
// shoji 96027
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_77446 = c[0]; Value P14_77447 = c[1]; Value a2_77448 = c[2]; Value b_77449 = c[3]; Value w_77450 = c[4]; Value h4_77451 = c[5]; Value n3_77452 = c[6]; Value s2_77453 = c[7]; Value wood4_77454 = c[8]; 
Value on13_77455 = ({ const Value t174660[] = {K_77446, ({ const Value t174661[] = {s2_77453, Value(3.0)}; call(G.hash_226, undefined, t174661, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2966, undefined, t174660, uint32_t(3)); });
(void)({ const Value t174662 = P14_77447; ({ const Value t174663[] = {a2_77448, b_77449, w_77450, h4_77451, ({ const Value t174664 = K_77446; ({ const Value t174665[] = {({ const Value t174666 = K_77446; ({ const Value t174667[] = {({ const Value t174668 = get(K_77446, NM(171), SITE(115685)); ({ const Value t174669[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174668, NM(267), SITE(115686), t174669, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77455)))}; invoke(t174666, NM(234), SITE(115687), t174667, uint32_t(3)); }); })}; invoke(t174664, NM(233), SITE(115688), t174665, uint32_t(1)); }); })}; invoke(t174662, NM(82), SITE(115689), t174663, uint32_t(5)); }); });
if (less(get(P14_77447, NM(235), SITE(115690)), Value(2.4), 0)) {
return undefined;
}
Value l_77456 = Value(array());
{ double e_77457 = 0.0;
for (; less(Value(e_77457), n3_77452, 2); (e_77457 = (e_77457 + 1.0))) {
(void)({ const Value t174671 = l_77456; ({ const Value t174672[] = {listed({listed({add(a2_77448, Value(((num(w_77450) * e_77457) / num(n3_77452)))), b_77449}), listed({add(a2_77448, Value(((num(w_77450) * e_77457) / num(n3_77452)))), add(b_77449, h4_77451)})})}; invoke(t174671, NM(2), SITE(115691), t174672, uint32_t(1)); }); });
} }
{ double e_77458 = 1.0;
for (; (e_77458 < 3.0); (e_77458 = (e_77458 + 1.0))) {
(void)({ const Value t174674 = l_77456; ({ const Value t174675[] = {listed({listed({a2_77448, add(b_77449, Value(((num(h4_77451) * e_77458) / 3.0)))}), listed({add(a2_77448, w_77450), add(b_77449, Value(((num(h4_77451) * e_77458) / 3.0)))})})}; invoke(t174674, NM(2), SITE(115692), t174675, uint32_t(1)); }); });
} }
(void)({ const Value t174676 = P14_77447; ({ const Value t174677[] = {l_77456, wood4_77454, Value(Jmax(0.7, (0.06 * num(get(P14_77447, NM(235), SITE(115693))))))}; invoke(t174676, NM(246), SITE(115694), t174677, uint32_t(3)); }); });
if (less(on13_77455, Value(0.1), 1)) {
(void)({ const Value t174678[] = {K_77446, P14_77447, a2_77448, b_77449, w_77450, h4_77451, G.WARM22_2946, Value((0.22 * num(on13_77455)))}; call(G.halo4_2970, undefined, t174678, uint32_t(8)); });
}
return undefined;
}
// mikan 97432
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77936 = c[0]; Value i_77937 = c[1]; Value T4_77938 = c[2]; 
Value P14_77939 = ({ const Value t175891[] = {K_77936, T4_77938}; call(G.at6_3072, undefined, t175891, uint32_t(2)); }); Value f3_77940 = ({ const Value t175892[] = {K_77936}; call(G.near6_2238, undefined, t175892, uint32_t(1)); }); Value s2_77941 = get(i_77937, NM(106), SITE(116309)); Value d_77942 = ({ const Value t175893[] = {K_77936}; call(G.dayOf2_2953, undefined, t175893, uint32_t(1)); }); double ripe_77943 = ({ double t175897 = ({ Value t175896 = ({ const Value t175894[] = {d_77942, Value(285.0), Value(320.0)}; call(G.ease_225, undefined, t175894, uint32_t(3)); }); (num(t175896) * (1.0 - num(({ const Value t175895[] = {d_77942, Value(350.0), Value(364.0)}; call(G.ease_225, undefined, t175895, uint32_t(3)); })))); }); (t175897 + (less(d_77942, Value(25.0), 0) ? (1.0 - (num(d_77942) / 25.0)) : 0.0)); });
{ double y2_77949 = 2.0;
for (; (y2_77949 >= 0.0); (y2_77949 = (y2_77949 - 1.0))) {
{
(void)({ const Value t175899 = P14_77939; ({ const Value t175900[] = {Value(((-22.0) + (y2_77949 * 2.0))), Value(((y2_77949 * 3.0) - 0.9)), Value((44.0 - (y2_77949 * 4.0))), Value(1.1), ({ const Value t175901[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_77940, undefined, t175901, uint32_t(1)); })}; invoke(t175899, NM(82), SITE(116310), t175900, uint32_t(5)); }); });
{ double e_77950 = 0.0;
for (; ({ double t175903 = e_77950; (t175903 < (10.0 - y2_77949)); }); (e_77950 = (e_77950 + 1.0))) {
{
Value a3_77951 = ({ double t175906 = ({ double t175904 = ((-20.0) + (y2_77949 * 2.0)); (t175904 + (e_77950 * 4.4)); }); add(Value(t175906), ({ const Value t175905[] = {s2_77941, Value(e_77950), Value(y2_77949)}; call(G.hash_226, undefined, t175905, uint32_t(3)); })); });
(void)({ const Value t175907 = P14_77939; ({ const Value t175908[] = {({ const Value t175909[] = {({ Value t175910 = add(s2_77941, Value((e_77950 * 3.0))); add(t175910, Value(y2_77949)); }), a3_77951, Value(((y2_77949 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t175909, uint32_t(7)); }), ({ const Value t175911[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_77940, undefined, t175911, uint32_t(1)); })}; invoke(t175907, NM(245), SITE(116311), t175908, uint32_t(2)); }); });
if ((ripe_77943 > 0.05)) {
{
{ double k_77952 = 0.0;
for (; (k_77952 < 9.0); (k_77952 = (k_77952 + 1.0))) {
if (less(({ const Value t175913[] = {s2_77941, Value(({ double t175914 = (e_77950 * 9.0); (t175914 + k_77952); })), Value(y2_77949)}; call(G.hash_226, undefined, t175913, uint32_t(3)); }), Value(ripe_77943), 0)) {
(void)({ const Value t175915 = P14_77939; ({ const Value t175916[] = {add(a3_77951, Value((2.6 * (num(({ const Value t175917[] = {s2_77941, Value(k_77952), Value(e_77950)}; call(G.hash_226, undefined, t175917, uint32_t(3)); })) - 0.5)))), Value(({ double t175919 = ((y2_77949 * 3.0) + 0.9); (t175919 + (1.7 * num(({ const Value t175918[] = {s2_77941, Value((k_77952 + 9.0)), Value(e_77950)}; call(G.hash_226, undefined, t175918, uint32_t(3)); })))); })), Value(0.17), ({ const Value t175920[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_77940, undefined, t175920, uint32_t(1)); }), Value(false)}; invoke(t175915, NM(231), SITE(116312), t175916, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t175921 = P14_77939; ({ const Value t175922[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t175923[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_77940, undefined, t175923, uint32_t(1)); }), Value(1.4)}; invoke(t175921, NM(246), SITE(116313), t175922, uint32_t(3)); }); });
double u_77944 = Jmod(num(({ double t175926 = (num(get(K_77936, NM(123), SITE(116314))) * 0.02); add(Value(t175926), ({ const Value t175924 = T4_77938; ({ const Value t175925[] = {Value(2.0)}; invoke(t175924, NM(126), SITE(116315), t175925, uint32_t(1)); }); })); })), 1.0); double a2_77945 = Jmin(Jmin(1.0, (u_77944 * 9.0)), ((1.0 - u_77944) * 9.0)); Value g_77946 = get(get(K_77936, NM(128), SITE(116316)), NM(45), SITE(116317));
(void)({ Value t175928 = get(K_77936, NM(128), SITE(116318)); ({ const double t175927 = (num(g_77946) * a2_77945); set(t175928, NM(45), Value(t175927), SITE(116319)); t175927; }); });
double x_77947 = ((-23.0) + (46.0 * u_77944)); double y_77948 = (0.4 + ((8.2 * (x_77947 + 24.0)) / 48.0));
(void)({ const Value t175929 = P14_77939; ({ const Value t175930[] = {Value((x_77947 - 1.0)), Value((y_77948 + 0.15)), Value(2.0), Value(0.8), ({ const Value t175931[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_77940, undefined, t175931, uint32_t(1)); })}; invoke(t175929, NM(82), SITE(116320), t175930, uint32_t(5)); }); });
(void)({ const Value t175932 = P14_77939; ({ const Value t175933[] = {Value((x_77947 - 3.4)), Value((y_77948 - 0.25)), Value(2.0), Value(0.7), ({ const Value t175934[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_77940, undefined, t175934, uint32_t(1)); })}; invoke(t175932, NM(82), SITE(116321), t175933, uint32_t(5)); }); });
(void)({ const Value t175935 = g_77946; set(get(K_77936, NM(128), SITE(116322)), NM(45), t175935, SITE(116323)); t175935; });
return undefined;
}
// y 97776
double f12920(Value x_78191) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78191) / 13.0), 2.0))));
}
// tree 100710
Value w13192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79647 = c[0]; Value pick7_79648 = c[1]; Value j_79649 = c[2]; Value dress8_79650 = c[3]; 
Value T4_79651 = get(self, NM(219), SITE(118817)); Value key7_79652 = add(add(add(name_79647, pick7_79648), j_79649), dress8_79650);
Value q2_79653 = ({ const Value t180307 = get(T4_79651, NM(16), SITE(118818)); ({ const Value t180308[] = {key7_79652}; invoke(t180307, NM(176), SITE(118819), t180308, uint32_t(1)); }); });
if (truthy(q2_79653)) {
{
(void)({ Value t180310 = q2_79653; ({ const Value t180309 = get(self, NM(2278), SITE(118820)); set(t180310, NM(2876), t180309, SITE(118821)); t180309; }); });
return q2_79653;
}
}
Value n3_79654 = undefined;
if (less(get(get(T4_79651, NM(16), SITE(118822)), NM(177), SITE(118823)), Value(64.0), 0)) {
(void)(n3_79654 = get(get(T4_79651, NM(16), SITE(118824)), NM(177), SITE(118825)));
} else {
{
Value old3_79655 = null;
for (Walk t180311(get(T4_79651, NM(16), SITE(118826))); t180311.next();) { const Value t180312 = listOf(t180311.now()); Value k_79656 = element(t180312, 0.0); Value e_79657 = element(t180312, 1.0);
if ((!truthy(old3_79655) || ({ Value t180313 = get(e_79657, NM(2876), SITE(118827)); less(t180313, get(element(old3_79655, 1.0), NM(2876), SITE(118828)), 0); }))) {
(void)(old3_79655 = listed({k_79656, e_79657}));
}
}
(void)(n3_79654 = get(element(old3_79655, 1.0), NM(115), SITE(118829)));
(void)({ const Value t180314 = get(T4_79651, NM(16), SITE(118830)); ({ const Value t180315[] = {element(old3_79655, 0.0)}; invoke(t180314, NM(496), SITE(118831), t180315, uint32_t(1)); }); });
(void)({ const bool t180316 = true; set(self, NM(1041), Value(t180316), SITE(118832)); t180316; });
}
}
(void)(q2_79653 = made(SHAPE(1934), {n3_79654, Value((Jmod(num(n3_79654), 8.0) / 8.0)), Value((double(i32(num(n3_79654)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180317 = self; ({ const Value t180318[] = {name_79647}; invoke(t180317, NM(3088), SITE(118833), t180318, uint32_t(1)); }); }), get(self, NM(2278), SITE(118834)), name_79647, pick7_79648, j_79649}));
(void)({ const Value t180319 = get(T4_79651, NM(16), SITE(118835)); ({ const Value t180320[] = {key7_79652, q2_79653}; invoke(t180319, NM(179), SITE(118836), t180320, uint32_t(2)); }); });
(void)({ const Value t180321 = get(self, NM(3083), SITE(118837)); ({ const Value t180322[] = {q2_79653}; invoke(t180321, NM(2), SITE(118838), t180322, uint32_t(1)); }); });
return q2_79653;
}
// mast 103031
Value w13323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80364 = c[0]; Value d_80365 = c[1]; Value t181389 = c[2]; if (t181389.undef()) t181389 = Value(10.4); Value h4_80366 = t181389; Value o_80367 = c[3]; 
(void)({ const Value t181390 = self; ({ const Value t181391[] = {X_80364, d_80365}; invoke(t181390, NM(53), SITE(119535), t181391, uint32_t(2)); }); });
(void)({ const Value t181392 = self; ({ const Value t181393[] = {Value((num(X_80364) - 0.11)), add(X_80364, Value(0.11)), Value((num(d_80365) - 0.11)), add(d_80365, Value(0.11)), Value(0.0), h4_80366, get(G.C2_3308, NM(1699), SITE(119536))}; invoke(t181392, NM(82), SITE(119537), t181393, uint32_t(7)); }); });
(void)({ const Value t181394 = self; ({ const Value t181395[] = {Value((num(X_80364) - 0.9)), add(X_80364, Value(0.9)), Value((num(d_80365) - 0.55)), Value((num(d_80365) - 0.2)), Value((num(h4_80366) - 0.2)), add(h4_80366, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181394, NM(82), SITE(119538), t181395, uint32_t(7)); }); });
(void)({ const Value t181396 = self; ({ const Value t181397[] = {X_80364, Value((num(d_80365) - 0.6)), h4_80366, o_80367}; invoke(t181396, NM(257), SITE(119539), t181397, uint32_t(4)); }); });
return undefined;
}
// washing 103204
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80523 = c[0]; Value X12_80524 = c[1]; Value d_80525 = c[2]; Value y_80526 = c[3]; Value t181661 = c[4]; if (t181661.undef()) t181661 = Value(0.0); Value y02_80527 = t181661; 
for (Walk t181662(listed({X02_80523, X12_80524})); t181662.next();) { Value X_80531 = t181662.now();
(void)({ const Value t181663 = self; ({ const Value t181664[] = {X_80531, d_80525, y02_80527, add(y_80526, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181663, NM(460), SITE(119652), t181664, uint32_t(6)); }); });
}
(void)({ const Value t181665 = self; ({ const Value t181666[] = {X02_80523, y_80526, d_80525, X12_80524, Value((num(y_80526) - 0.04)), d_80525, Value(0.02), get(G.C2_3308, NM(203), SITE(119653))}; invoke(t181665, NM(576), SITE(119654), t181666, uint32_t(8)); }); });
Value x_80528 = add(X02_80523, Value(0.15)); double i_80529 = 0.0;
Value l_80530 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t181667 = x_80528; less(t181667, Value((num(X12_80524) - 0.3)), 0); })) {
{
double w_80532 = ((Jmod(i_80529, 3.0) == 1.0) ? 1.0 : 0.5); double h4_80533 = ((Jmod(i_80529, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_80534 = element(l_80530, Jmod((Jmod((i_80529 + Jround(num(X02_80523))), 6.0) + 6.0), 6.0));
if (less(add(x_80528, Value(w_80532)), X12_80524, 1)) {
break;
}
(void)({ const Value t181668 = self; ({ const Value t181669[] = {listed({listed({x_80528, Value(({ double t181670 = (num(y_80526) - h4_80533); (t181670 - (0.03 * double(i32(i_80529) & i32(1.0)))); })), Value((num(d_80525) - 0.04))}), listed({add(x_80528, Value(w_80532)), Value(({ double t181671 = (num(y_80526) - h4_80533); (t181671 + (0.04 * double(i32(i_80529) & i32(1.0)))); })), add(d_80525, Value(0.03))}), listed({add(x_80528, Value(w_80532)), y_80526, d_80525}), listed({x_80528, y_80526, d_80525})}), c2_80534}; invoke(t181668, NM(644), SITE(119655), t181669, uint32_t(2)); }); });
if (!(Jmod(i_80529, 3.0) == 1.0)) {
for (Walk t181672(listed({Value((-0.12)), Value(w_80532)})); t181672.next();) { Value e_80535 = t181672.now();
(void)({ const Value t181673 = self; ({ const Value t181674[] = {add(x_80528, e_80535), add(add(x_80528, e_80535), Value(0.12)), Value((num(y_80526) - 0.3)), Value((num(y_80526) - 0.04)), d_80525, ({ const Value t181675[] = {c2_80534, Value(0.92)}; call(G.dim6_3307, undefined, t181675, uint32_t(2)); })}; invoke(t181673, NM(341), SITE(119656), t181674, uint32_t(6)); }); });
}
}
(void)(x_80528 = add(x_80528, Value((w_80532 + 0.28))));
(i_80529 = (i_80529 + 1.0));
}
}
return undefined;
}
// cane2 103583
Value f13379(Value X_80805, double d_80806, double h4_80807, double lean5_80808, Value K_80778, Value bam_80783) { Globals& G = *now_; if (missing(lean5_80808)) lean5_80808 = 0.0; 
(void)({ const Value t182258 = K_80778; ({ const Value t182259[] = {listed({listed({Value((num(X_80805) - 0.04)), Value(0.0), Value(d_80806)}), listed({add(X_80805, Value(0.04)), Value(0.0), Value(d_80806)}), listed({add(add(X_80805, Value(0.04)), Value(lean5_80808)), Value(h4_80807), Value(d_80806)}), listed({Value(((num(X_80805) - 0.04) + lean5_80808)), Value(h4_80807), Value(d_80806)})}), bam_80783}; invoke(t182258, NM(644), SITE(119919), t182259, uint32_t(2)); }); });
(void)({ const Value t182260 = K_80778; ({ const Value t182261[] = {listed({listed({X_80805, Value(0.0), Value((d_80806 - 0.04))}), listed({X_80805, Value(0.0), Value((d_80806 + 0.04))}), listed({add(X_80805, Value(lean5_80808)), Value(h4_80807), Value((d_80806 + 0.04))}), listed({add(X_80805, Value(lean5_80808)), Value(h4_80807), Value((d_80806 - 0.04))})}), ({ const Value t182262[] = {bam_80783, Value(0.8)}; call(G.dim6_3307, undefined, t182262, uint32_t(2)); })}; invoke(t182260, NM(644), SITE(119920), t182261, uint32_t(2)); }); });
return undefined;
}
// function 106279
Value w13632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82156 = c.fn->held_()[0];  Value i_82157 = c[0]; 
return Value(({ double t185287 = std::fabs((num(get(i_82157, NM(77), SITE(121628))) - num(s2_82156))); less(Value(t185287), add(get(G.STOP_674, NM(100), SITE(121629)), Value(30.0)), 0); }));
}
// function 106440
Value w13683(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82398 = c[0]; 
return add(({ const Value t185560[] = {f3_82398}; call(o_82385, undefined, t185560, uint32_t(1)); }), Value(e_82389));
}
// board 108356
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6641;
}
// travel 108675
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83167 = c[0]; Value u_83168 = c[1]; 
if (less(u_83168, get(c2_83167, NM(830), SITE(122790)), 0)) {
{
double s2_83169 = std::sin((((num(u_83168) / num(get(c2_83167, NM(830), SITE(122791)))) * M_PI) / 2.0));
(void)({ const double t186674 = (num(get(c2_83167, NM(270), SITE(122792))) * s2_83169); set(c2_83167, NM(237), Value(t186674), SITE(122793)); t186674; });
(void)({ const double t186675 = (num(get(c2_83167, NM(1829), SITE(122794))) * s2_83169); set(c2_83167, NM(181), Value(t186675), SITE(122795)); t186675; });
(void)({ const double t186676 = (num(get(c2_83167, NM(2700), SITE(122796))) * s2_83169); set(c2_83167, NM(236), Value(t186676), SITE(122797)); t186676; });
}
} else {
{
double w_83170 = (num(u_83168) - num(get(c2_83167, NM(830), SITE(122798)))); double tb_83171 = std::sqrt(({ double t186677 = (2.0 * num(get(c2_83167, NM(533), SITE(122799)))); (t186677 / (0.55 * G.G11_3463)); })); double q2_83172 = Jmin(w_83170, tb_83171);
(void)({ const double t186678 = (num(get(c2_83167, NM(1829), SITE(122800))) * 0.93); set(c2_83167, NM(181), Value(t186678), SITE(122801)); t186678; });
(void)({ const Value t186680 = ({ const Value t186679[] = {get(c2_83167, NM(2700), SITE(122802)), get(c2_83167, NM(914), SITE(122803)), Value((1.0 - std::exp(((-w_83170) * 5.0))))}; call(G.mix9_3465, undefined, t186679, uint32_t(3)); }); set(c2_83167, NM(236), t186680, SITE(122804)); t186680; });
(void)({ const double t186682 = ({ Value t186681 = get(c2_83167, NM(270), SITE(122805)); (num(t186681) - ((0.55 * G.G11_3463) * ((tb_83171 * q2_83172) - ((q2_83172 * q2_83172) / 2.0)))); }); set(c2_83167, NM(237), Value(t186682), SITE(122806)); t186682; });
}
}
return c2_83167;
}
// quad 110405
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83407 = c[0]; Value b_83408 = c[1]; Value c2_83409 = c[2]; Value d_83410 = c[3]; Value col_83411 = c[4]; Value t187337 = c[5]; if (t187337.undef()) t187337 = Value(3.0); Value k_83412 = t187337; Value t187338 = c[6]; if (t187338.undef()) t187338 = G.Z22_3589; Value wa_83413 = t187338; Value t187339 = c[7]; if (t187339.undef()) t187339 = G.Z22_3589; Value wb_83414 = t187339; Value t187340 = c[8]; if (t187340.undef()) t187340 = G.Z22_3589; Value wc2_83415 = t187340; Value t187341 = c[9]; if (t187341.undef()) t187341 = G.Z22_3589; Value wd_83416 = t187341; Value t187342 = c[10]; if (t187342.undef()) t187342 = col_83411; Value c22_83417 = t187342; 
(void)({ const Value t187343 = self; ({ Arr* t187344 = array(4); t187344->push(a2_83407); t187344->push(col_83411); t187344->push(k_83412); spread(t187344, wa_83413); const Value t187344r = invoke(t187343, NM(448), SITE(123244), t187344->a, uint32_t(t187344->n)); keep(t187344); t187344r; }); });
(void)({ const Value t187345 = self; ({ Arr* t187346 = array(4); t187346->push(b_83408); t187346->push(col_83411); t187346->push(k_83412); spread(t187346, wb_83414); const Value t187346r = invoke(t187345, NM(448), SITE(123245), t187346->a, uint32_t(t187346->n)); keep(t187346); t187346r; }); });
(void)({ const Value t187347 = self; ({ Arr* t187348 = array(4); t187348->push(c2_83409); t187348->push(c22_83417); t187348->push(k_83412); spread(t187348, wc2_83415); const Value t187348r = invoke(t187347, NM(448), SITE(123246), t187348->a, uint32_t(t187348->n)); keep(t187348); t187348r; }); });
(void)({ const Value t187349 = self; ({ Arr* t187350 = array(4); t187350->push(a2_83407); t187350->push(col_83411); t187350->push(k_83412); spread(t187350, wa_83413); const Value t187350r = invoke(t187349, NM(448), SITE(123247), t187350->a, uint32_t(t187350->n)); keep(t187350); t187350r; }); });
(void)({ const Value t187351 = self; ({ Arr* t187352 = array(4); t187352->push(c2_83409); t187352->push(c22_83417); t187352->push(k_83412); spread(t187352, wc2_83415); const Value t187352r = invoke(t187351, NM(448), SITE(123248), t187352->a, uint32_t(t187352->n)); keep(t187352); t187352r; }); });
(void)({ const Value t187353 = self; ({ Arr* t187354 = array(4); t187354->push(d_83410); t187354->push(c22_83417); t187354->push(k_83412); spread(t187354, wd_83416); const Value t187354r = invoke(t187353, NM(448), SITE(123249), t187354->a, uint32_t(t187354->n)); keep(t187354); t187354r; }); });
return undefined;
}
// q42 111116
Value f14080(Value A3_84071, Value B12_84072, Value C5_84073, Value D9_84074, Value c3_84075, Value d_84063, Value L3_84009) { 
return (less(d_84063, Value(0.0), 1) ? ({ const Value t188814 = L3_84009; ({ const Value t188815[] = {A3_84071, B12_84072, C5_84073, D9_84074, c3_84075, Value(3.0)}; invoke(t188814, NM(1626), SITE(124590), t188815, uint32_t(6)); }); }) : ({ const Value t188816 = L3_84009; ({ const Value t188817[] = {B12_84072, A3_84071, D9_84074, C5_84073, c3_84075, Value(3.0)}; invoke(t188816, NM(1626), SITE(124591), t188817, uint32_t(6)); }); }));
}
// P14 111285
Value w14114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84223 = c.fn->held_()[0]; const Value X_84221 = c.fn->held_()[1]; const Value out10_84137 = c.fn->held_()[2]; const Value at14_84136 = c.fn->held_()[3]; const Value side7_84156 = c.fn->held_()[4];  Value o_84227 = c[0]; Value d_84228 = c[1]; 
double w_84229 = (num(d_84228) * (1.35 + (1.6 * (1.0 - num(({ const Value t189047[] = {o_84227, e_84223, add(e_84223, Value(5.0))}; call(G.ease_225, undefined, t189047, uint32_t(3)); })))))); Value c2_84230 = ({ const Value t189048 = self; ({ const Value t189049[] = {add(X_84221, Value(w_84229)), out10_84137}; invoke(t189048, NM(173), SITE(124781), t189049, uint32_t(2)); }); });
return ({ const Value t189050[] = {c2_84230, Value((num(side7_84156) * num(o_84227))), add((less(o_84227, add(e_84223, Value(0.7)), 0) ? get(c2_84230, NM(200), SITE(124782)) : ({ const Value t189051 = self; ({ const Value t189052[] = {c2_84230, side7_84156, o_84227, add(X_84221, Value(w_84229))}; invoke(t189051, NM(1166), SITE(124783), t189052, uint32_t(4)); }); })), Value(0.06))}; call(at14_84136, undefined, t189050, uint32_t(3)); });
}
// lid 115114
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ const Value t192782 = P14_85727; ({ const Value t192783[] = {({ const Value t192784[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3628, undefined, t192784, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192782, NM(181), SITE(127822), t192783, uint32_t(3)); }); });
return undefined;
}
// nose 115848
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85845 = c[0]; 
(void)({ const Value t193720[] = {P14_85845, ({ const Value t193721[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193721, uint32_t(1)); }), Value(function(w14470, "", 0, {P14_85845}, 2))}; call(G.inside9_3635, undefined, t193720, uint32_t(3)); });
(void)({ const Value t193722 = P14_85845; ({ const Value t193723[] = {({ const Value t193724[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193724, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193722, NM(181), SITE(128083), t193723, uint32_t(2)); }); });
(void)({ const Value t193725 = P14_85845; ({ const Value t193726[] = {({ const Value t193727[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193727, uint32_t(5)); }), Value(1.2), TX(2562), Value(0.9)}; invoke(t193725, NM(183), SITE(128084), t193726, uint32_t(4)); }); });
(void)({ Value t193728 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4585(P14_85845, t193728, TX(12), made(SHAPE(2053), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193729 = P14_85845; ({ const Value t193730[] = {({ const Value t193731[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193731, uint32_t(4)); }), TX(1446)}; invoke(t193729, NM(96), SITE(128085), t193730, uint32_t(2)); }); });
(void)({ const Value t193732 = P14_85845; ({ const Value t193733[] = {({ const Value t193734[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3628, undefined, t193734, uint32_t(4)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193732, NM(1805), SITE(128086), t193733, uint32_t(4)); }); });
(void)({ const Value t193735 = P14_85845; ({ const Value t193736[] = {({ const Value t193737[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193737, uint32_t(3)); }), TX(2562)}; invoke(t193735, NM(181), SITE(128087), t193736, uint32_t(2)); }); });
(void)({ const Value t193738 = P14_85845; ({ const Value t193739[] = {({ const Value t193740[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3629, undefined, t193740, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193738, NM(183), SITE(128088), t193739, uint32_t(4)); }); });
(void)({ const Value t193741 = P14_85845; ({ const Value t193742[] = {({ const Value t193743[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193743, uint32_t(3)); }), TX(1596)}; invoke(t193741, NM(181), SITE(128089), t193742, uint32_t(2)); }); });
(void)({ const Value t193744 = P14_85845; ({ const Value t193745[] = {({ const Value t193746[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3629, undefined, t193746, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193744, NM(236), SITE(128090), t193745, uint32_t(4)); }); });
(void)f4564(P14_85845, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193747 = P14_85845; ({ const Value t193748[] = {TX(1857), ({ const Value t193749[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3629, undefined, t193749, uint32_t(3)); })}; invoke(t193747, NM(257), SITE(128091), t193748, uint32_t(2)); }); });
for (Walk t193750(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193750.next();) { Value x_85846 = t193750.now();
(void)({ const Value t193751 = P14_85845; ({ const Value t193752[] = {({ const Value t193753[] = {Value((num(x_85846) - 12.0)), Value(56.0), add(x_85846, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193753, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193751, NM(183), SITE(128092), t193752, uint32_t(4)); }); });
}
(void)({ const Value t193754 = P14_85845; ({ const Value t193755[] = {({ const Value t193756[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3627, undefined, t193756, uint32_t(4)); }), TX(2510)}; invoke(t193754, NM(181), SITE(128093), t193755, uint32_t(2)); }); });
{ double x_85847 = 8.0;
for (; (x_85847 < 100.0); (void)(x_85847 = (x_85847 + 14.0))) {
(void)({ const Value t193758 = P14_85845; ({ const Value t193759[] = {glue({TX(1643), Value(x_85847), TX(8955), Value((x_85847 + 1.0)), TX(8956)}), Value(2.0), TX(2562), Value(0.55)}; invoke(t193758, NM(1805), SITE(128094), t193759, uint32_t(4)); }); });
} }
(void)({ const Value t193760[] = {P14_85845, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2510)}; call(G.ears2_3644, undefined, t193760, uint32_t(6)); });
return undefined;
}
// trunk2 117573
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86167 = c[0]; Value y02_86168 = c[1]; Value y12_86169 = c[2]; Value x02_86170 = c[3]; Value x12_86171 = c[4]; Value col_86172 = c[5]; 
Value d_86173 = glue({TX(1643), Value((-num(x02_86170))), TX(1), y02_86168, TX(2526), Value(((-num(x02_86170)) * 0.9)), TX(1), ({ const Value t195413[] = {y02_86168, y12_86169, Value(0.35)}; call(G.I_3626, undefined, t195413, uint32_t(3)); }), TX(197), Value(((-num(x12_86171)) * 0.86)), TX(1), ({ const Value t195414[] = {y02_86168, y12_86169, Value(0.5)}; call(G.I_3626, undefined, t195414, uint32_t(3)); }), TX(197), Value((-num(x12_86171))), TX(1), Value((num(y12_86169) - 9.0)), TX(2526), Value(((-num(x12_86171)) * 0.96)), TX(1), Value((num(y12_86169) - 1.0)), TX(197), Value(((-num(x12_86171)) * 0.5)), TX(1), add(y12_86169, Value(2.0)), TX(2557), add(y12_86169, Value(4.0)), TX(2526), Value((num(x12_86171) * 0.5)), TX(1), add(y12_86169, Value(2.0)), TX(197), Value((num(x12_86171) * 0.96)), TX(1), Value((num(y12_86169) - 1.0)), TX(197), x12_86171, TX(1), Value((num(y12_86169) - 9.0)), TX(2526), Value((num(x12_86171) * 0.86)), TX(1), ({ const Value t195415[] = {y02_86168, y12_86169, Value(0.5)}; call(G.I_3626, undefined, t195415, uint32_t(3)); }), TX(197), Value((num(x02_86170) * 0.9)), TX(1), ({ const Value t195416[] = {y02_86168, y12_86169, Value(0.35)}; call(G.I_3626, undefined, t195416, uint32_t(3)); }), TX(197), x02_86170, TX(1), y02_86168, TX(2503)});
(void)({ const Value t195417 = P14_86167; ({ const Value t195418[] = {d_86173, col_86172}; invoke(t195417, NM(181), SITE(128600), t195418, uint32_t(2)); }); });
(void)({ const Value t195419 = P14_86167; ({ const Value t195420[] = {d_86173, y02_86168, add(y12_86169, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195419, NM(236), SITE(128601), t195420, uint32_t(4)); }); });
(void)({ const Value t195421 = P14_86167; ({ const Value t195422[] = {d_86173, Value((-num(x12_86171))), x12_86171, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195421, NM(1804), SITE(128602), t195422, uint32_t(4)); }); });
return d_86173;
}
// first 118856
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86409 = c[0]; 
(void)({ const Value t196966[] = {P14_86409, Value(108.0), Value(108.0)}; call(G.deck3_3712, undefined, t196966, uint32_t(3)); });
(void)({ const Value t196967[] = {P14_86409, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3751, undefined, t196967, uint32_t(4)); });
return undefined;
}
// rear 119137
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86486 = c[0]; 
Value B12_86487 = ({ const Value t197426[] = {G.S22_3765, TX(9255)}; call(G.hull4_3759, undefined, t197426, uint32_t(2)); });
(void)({ const Value t197427 = P14_86486; ({ const Value t197428[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197427, NM(539), SITE(129261), t197428, uint32_t(3)); }); });
(void)({ const Value t197429 = P14_86486; ({ const Value t197430[] = {({ const Value t197431[] = {TX(9256)}; call(G.m_3758, undefined, t197431, uint32_t(1)); }), TX(1424)}; invoke(t197429, NM(181), SITE(129262), t197430, uint32_t(2)); }); });
(void)({ const Value t197432 = P14_86486; ({ const Value t197433[] = {B12_86487}; invoke(t197432, NM(181), SITE(129263), t197433, uint32_t(1)); }); });
(void)({ const Value t197434[] = {P14_86486, B12_86487, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3762, undefined, t197434, uint32_t(6)); });
(void)({ const Value t197435 = P14_86486; ({ const Value t197436[] = {({ const Value t197437[] = {TX(9257)}; call(G.m_3758, undefined, t197437, uint32_t(1)); }), TX(1424)}; invoke(t197435, NM(181), SITE(129264), t197436, uint32_t(2)); }); });
(void)({ const Value t197438 = P14_86486; ({ const Value t197439[] = {({ const Value t197440[] = {TX(9258)}; call(G.m_3758, undefined, t197440, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197438, NM(236), SITE(129265), t197439, uint32_t(4)); }); });
(void)({ const Value t197441 = P14_86486; ({ const Value t197442[] = {({ const Value t197443[] = {TX(9259)}; call(G.s_3757, undefined, t197443, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197441, NM(1806), SITE(129266), t197442, uint32_t(4)); }); });
(void)({ const Value t197444 = P14_86486; ({ const Value t197445[] = {TX(9260), Value(0.5), TX(1424), Value(0.9)}; invoke(t197444, NM(1805), SITE(129267), t197445, uint32_t(4)); }); });
(void)({ const Value t197446 = P14_86486; ({ const Value t197447[] = {({ const Value t197448[] = {TX(9261)}; call(G.s_3757, undefined, t197448, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197446, NM(1806), SITE(129268), t197447, uint32_t(4)); }); });
(void)({ const Value t197449 = P14_86486; ({ const Value t197450[] = {({ const Value t197451[] = {TX(9262)}; call(G.s_3757, undefined, t197451, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197449, NM(1805), SITE(129269), t197450, uint32_t(4)); }); });
(void)({ const Value t197452 = P14_86486; ({ const Value t197453[] = {TX(9263), Value(0.3), TX(2505), Value(0.4)}; invoke(t197452, NM(1805), SITE(129270), t197453, uint32_t(4)); }); });
(void)({ const Value t197454 = P14_86486; ({ const Value t197455[] = {({ const Value t197456[] = {TX(9264)}; call(G.s_3757, undefined, t197456, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197454, NM(1806), SITE(129271), t197455, uint32_t(4)); }); });
Value K_86488 = ({ const Value t197457[] = {TX(9265)}; call(G.m_3758, undefined, t197457, uint32_t(1)); });
(void)({ const Value t197458 = P14_86486; ({ const Value t197459[] = {K_86488, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197458, NM(236), SITE(129272), t197459, uint32_t(4)); }); });
(void)({ const Value t197460 = P14_86486; ({ const Value t197461[] = {({ const Value t197462[] = {TX(9266)}; call(G.s_3757, undefined, t197462, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197460, NM(183), SITE(129273), t197461, uint32_t(4)); }); });
(void)({ const Value t197463 = P14_86486; ({ const Value t197464[] = {({ const Value t197465[] = {TX(9267)}; call(G.s_3757, undefined, t197465, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t197463, NM(183), SITE(129274), t197464, uint32_t(4)); }); });
(void)({ const Value t197466 = P14_86486; ({ const Value t197467[] = {TX(1421), ({ const Value t197468[] = {TX(9268)}; call(G.m_3758, undefined, t197468, uint32_t(1)); }), TX(8816)}; invoke(t197466, NM(257), SITE(129275), t197467, uint32_t(3)); }); });
Value G16_86489 = ({ const Value t197469[] = {TX(9269)}; call(G.s_3757, undefined, t197469, uint32_t(1)); });
(void)({ const Value t197470 = P14_86486; ({ const Value t197471[] = {G16_86489, TX(1424)}; invoke(t197470, NM(96), SITE(129276), t197471, uint32_t(2)); }); });
{ double q2_86492 = 0.0;
for (; (q2_86492 < 15.0); (q2_86492 = (q2_86492 + 1.0))) {
for (Walk t197473(listed({Value(1.0), Value((-1.0))})); t197473.next();) { Value e_86493 = t197473.now();
{
double x_86494 = (34.0 + (q2_86492 * 2.1)); double y02_86495 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86494 - 31.0)) * 0.88))); double y12_86496 = 81.6;
if (((y12_86496 - y02_86495) > 1.0)) {
(void)({ const Value t197474 = P14_86486; ({ const Value t197475[] = {glue({TX(1643), Value(x_86494), TX(1), Value((less(e_86493, Value(0.0), 1) ? y02_86495 : y12_86496)), TX(2502), Value(Jmin(66.0, (x_86494 + ((y12_86496 - y02_86495) * 0.7)))), TX(1), Value((less(e_86493, Value(0.0), 1) ? y12_86496 : y02_86495))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197474, NM(1805), SITE(129277), t197475, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197476 = P14_86486; ({ const Value t197477[] = {G16_86489, Value(0.35), TX(2505), Value(0.8)}; invoke(t197476, NM(1805), SITE(129278), t197477, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_86486; ({ const Value t197479[] = {({ const Value t197480[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3760, undefined, t197480, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197478, NM(96), SITE(129279), t197479, uint32_t(2)); }); });
(void)({ const Value t197481 = P14_86486; ({ const Value t197482[] = {TX(46), ({ const Value t197483[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3760, undefined, t197483, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197481, NM(257), SITE(129280), t197482, uint32_t(3)); }); });
{ double q2_86497 = 0.0;
for (; (q2_86497 < 24.0); (q2_86497 = (q2_86497 + 1.0))) {
{
double a2_86498 = ((q2_86497 * M_PI) / 12.0); double c2_86499 = std::cos(a2_86498); double t_86500 = std::sin(a2_86498);
(void)({ const Value t197485 = P14_86486; ({ const Value t197486[] = {({ const Value t197487[] = {Value((72.4 + (c2_86499 * 5.4))), Value((81.0 + (t_86500 * 5.4))), Value(0.42)}; call(G.ring3_3760, undefined, t197487, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197485, NM(96), SITE(129281), t197486, uint32_t(3)); }); });
}
} }
(void)({ const Value t197488 = P14_86486; ({ const Value t197489[] = {TX(1857), ({ const Value t197490[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3760, undefined, t197490, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197488, NM(257), SITE(129282), t197489, uint32_t(3)); }); });
(void)({ const Value t197491 = P14_86486; ({ const Value t197492[] = {TX(2524), ({ const Value t197493[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3760, undefined, t197493, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197491, NM(257), SITE(129283), t197492, uint32_t(3)); }); });
(void)({ const Value t197494 = P14_86486; ({ const Value t197495[] = {({ const Value t197496[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3760, undefined, t197496, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197494, NM(1805), SITE(129284), t197495, uint32_t(4)); }); });
(void)({ const Value t197497[] = {P14_86486, B12_86487, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197497, uint32_t(6)); });
(void)({ const Value t197498 = P14_86486; ({ const Value t197499[] = {({ const Value t197500[] = {TX(9270)}; call(G.m_3758, undefined, t197500, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197498, NM(236), SITE(129285), t197499, uint32_t(4)); }); });
(void)({ const Value t197501 = P14_86486; ({ const Value t197502[] = {({ const Value t197503[] = {TX(9271)}; call(G.s_3757, undefined, t197503, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t197501, NM(183), SITE(129286), t197502, uint32_t(4)); }); });
(void)({ const Value t197504 = P14_86486; ({ const Value t197505[] = {({ const Value t197506[] = {TX(9272)}; call(G.s_3757, undefined, t197506, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197504, NM(1805), SITE(129287), t197505, uint32_t(4)); }); });
(void)({ const Value t197507 = P14_86486; ({ const Value t197508[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197507, NM(573), SITE(129288), t197508, uint32_t(4)); }); });
Value U2_86490 = ({ const Value t197509[] = {TX(9273)}; call(G.m_3758, undefined, t197509, uint32_t(1)); });
(void)({ const Value t197510 = P14_86486; ({ const Value t197511[] = {U2_86490, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197510, NM(236), SITE(129289), t197511, uint32_t(4)); }); });
(void)({ const Value t197512 = P14_86486; ({ const Value t197513[] = {({ const Value t197514[] = {TX(9274)}; call(G.s_3757, undefined, t197514, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t197512, NM(1805), SITE(129290), t197513, uint32_t(4)); }); });
(void)({ const Value t197515 = P14_86486; ({ const Value t197516[] = {({ const Value t197517[] = {TX(9275)}; call(G.s_3757, undefined, t197517, uint32_t(1)); }), TX(1424)}; invoke(t197515, NM(96), SITE(129291), t197516, uint32_t(2)); }); });
(void)({ const Value t197518 = P14_86486; ({ const Value t197519[] = {({ const Value t197520[] = {TX(9276)}; call(G.s_3757, undefined, t197520, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197518, NM(1806), SITE(129292), t197519, uint32_t(4)); }); });
{ double x_86501 = 27.0;
for (; (x_86501 < 60.0); (void)(x_86501 = (x_86501 + 2.2))) {
(void)({ const Value t197522 = P14_86486; ({ const Value t197523[] = {glue({TX(1643), Value(x_86501), TX(1), Value(((x_86501 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86501 - 41.0) * 1.0))))), TX(2502), Value((x_86501 + 1.0)), TX(1), Value((39.0 + ((x_86501 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197522, NM(1805), SITE(129293), t197523, uint32_t(4)); }); });
} }
(void)({ const Value t197524 = P14_86486; ({ const Value t197525[] = {({ const Value t197526[] = {TX(9277)}; call(G.s_3757, undefined, t197526, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197524, NM(1805), SITE(129294), t197525, uint32_t(4)); }); });
for (Walk t197527(listed({Value(20.4), Value(32.6), Value(45.0)})); t197527.next();) { Value x_86502 = t197527.now();
(void)({ const Value t197528 = P14_86486; ({ const Value t197529[] = {glue({TX(1643), x_86502, TX(1), Value((less(x_86502, Value(40.0), 1) ? 30.0 : 35.0)), TX(2502), Value((num(x_86502) * 0.98)), TX(9278)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197528, NM(1805), SITE(129295), t197529, uint32_t(4)); }); });
}
(void)({ const Value t197530 = P14_86486; ({ const Value t197531[] = {({ const Value t197532[] = {TX(9279)}; call(G.s_3757, undefined, t197532, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197530, NM(96), SITE(129296), t197531, uint32_t(2)); }); });
(void)({ const Value t197533 = P14_86486; ({ const Value t197534[] = {({ const Value t197535[] = {TX(9280)}; call(G.s_3757, undefined, t197535, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197533, NM(96), SITE(129297), t197534, uint32_t(2)); }); });
(void)({ const Value t197536 = P14_86486; ({ const Value t197537[] = {({ const Value t197538[] = {TX(9280)}; call(G.s_3757, undefined, t197538, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197536, NM(1806), SITE(129298), t197537, uint32_t(4)); }); });
(void)({ const Value t197539 = P14_86486; ({ const Value t197540[] = {({ const Value t197541[] = {TX(9281)}; call(G.s_3757, undefined, t197541, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197539, NM(1805), SITE(129299), t197540, uint32_t(4)); }); });
Value O2_86491 = ({ const Value t197542[] = {TX(9282)}; call(G.m_3758, undefined, t197542, uint32_t(1)); });
(void)({ const Value t197543 = P14_86486; ({ const Value t197544[] = {({ const Value t197545[] = {TX(9283)}; call(G.m_3758, undefined, t197545, uint32_t(1)); })}; invoke(t197543, NM(181), SITE(129300), t197544, uint32_t(1)); }); });
(void)({ const Value t197546 = P14_86486; ({ const Value t197547[] = {({ const Value t197548[] = {TX(9283)}; call(G.m_3758, undefined, t197548, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197546, NM(236), SITE(129301), t197547, uint32_t(4)); }); });
(void)({ const Value t197549 = P14_86486; ({ const Value t197550[] = {O2_86491, TX(1424)}; invoke(t197549, NM(181), SITE(129302), t197550, uint32_t(2)); }); });
(void)({ const Value t197551 = P14_86486; ({ const Value t197552[] = {O2_86491, Value(0.35), TX(2505), Value(0.8)}; invoke(t197551, NM(183), SITE(129303), t197552, uint32_t(4)); }); });
for (Walk t197553(listed({Value(0.0), Value(11.6)})); t197553.next();) { Value x_86503 = t197553.now();
{
(void)({ const Value t197554 = P14_86486; ({ const Value t197555[] = {x_86503, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86503, Value(0.0), 1))}; invoke(t197554, NM(743), SITE(129304), t197555, uint32_t(5)); }); });
(void)({ const Value t197556 = P14_86486; const Value t197557 = element(t197556, (truthy(x_86503) ? TX(8824) : TX(3343))); ({ const Value t197558[] = {({ const Value t197559[] = {x_86503, Value(37.4), Value(4.9)}; call(G.ring3_3760, undefined, t197559, uint32_t(3)); }), Value(0.5), TX(2531), Value(0.9)}; call(t197557, t197556, t197558, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 120517
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86818 = c[0]; 
Value R3_86819 = ({ const Value t200343[] = {TX(9849)}; call(G.m_3758, undefined, t200343, uint32_t(1)); });
(void)({ const Value t200344 = P14_86818; ({ const Value t200345[] = {R3_86819, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t200344, NM(183), SITE(130275), t200345, uint32_t(4)); }); });
(void)({ const Value t200346 = P14_86818; ({ const Value t200347[] = {({ const Value t200348[] = {TX(9850)}; call(G.s_3757, undefined, t200348, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200346, NM(1805), SITE(130276), t200347, uint32_t(4)); }); });
(void)({ const Value t200349 = P14_86818; ({ const Value t200350[] = {({ const Value t200351[] = {TX(9851)}; call(G.s_3757, undefined, t200351, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t200349, NM(1805), SITE(130277), t200350, uint32_t(4)); }); });
(void)({ const Value t200352 = P14_86818; ({ const Value t200353[] = {TX(9852), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t200352, NM(1805), SITE(130278), t200353, uint32_t(4)); }); });
Value F6_86820 = ({ const Value t200354[] = {TX(9853)}; call(G.m_3758, undefined, t200354, uint32_t(1)); });
(void)({ const Value t200355 = P14_86818; ({ const Value t200356[] = {F6_86820, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200355, NM(181), SITE(130279), t200356, uint32_t(2)); }); });
(void)({ const Value t200357 = P14_86818; ({ const Value t200358[] = {F6_86820, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t200357, NM(236), SITE(130280), t200358, uint32_t(4)); }); });
(void)({ const Value t200359 = P14_86818; ({ const Value t200360[] = {F6_86820, Value(0.35), TX(1424), Value(0.8)}; invoke(t200359, NM(183), SITE(130281), t200360, uint32_t(4)); }); });
for (Walk t200361(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t200361.next();) { const Value t200362 = listOf(t200361.now()); Value x_86823 = element(t200362, 0.0); Value w_86824 = element(t200362, 1.0);
{
(void)({ const Value t200363 = P14_86818; ({ const Value t200364[] = {({ const Value t200365[] = {x_86823, Value(11.7), w_86824, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200365, uint32_t(5)); }), TX(1424)}; invoke(t200363, NM(181), SITE(130282), t200364, uint32_t(2)); }); });
(void)({ const Value t200366 = P14_86818; ({ const Value t200367[] = {({ const Value t200368[] = {x_86823, Value(11.7), w_86824, Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t200368, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t200366, NM(183), SITE(130283), t200367, uint32_t(4)); }); });
}
}
(void)({ const Value t200369 = P14_86818; ({ const Value t200370[] = {({ const Value t200371[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200371, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t200369, NM(181), SITE(130284), t200370, uint32_t(2)); }); });
(void)({ const Value t200372 = P14_86818; ({ const Value t200373[] = {({ const Value t200374[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200374, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t200372, NM(183), SITE(130285), t200373, uint32_t(4)); }); });
(void)({ const Value t200375 = P14_86818; ({ const Value t200376[] = {({ const Value t200377[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200377, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200375, NM(181), SITE(130286), t200376, uint32_t(2)); }); });
(void)({ const Value t200378 = P14_86818; ({ const Value t200379[] = {({ const Value t200380[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3761, undefined, t200380, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t200378, NM(183), SITE(130287), t200379, uint32_t(4)); }); });

(void)f14763((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_86818);
(void)f14763(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_86818);
(void)f14763((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_86818);
(void)f14763(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86818);
(void)f14763((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_86818);
(void)f14763(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_86818);
(void)f14762((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_86818);
(void)f14762((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_86818);
(void)f14762(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_86818);
(void)f14762(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_86818);
(void)f14762((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_86818);
(void)f14762(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_86818);
(void)f14762(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_86818);
(void)f14763((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86818);
(void)f14763(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_86818);
(void)f14762(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_86818);
return undefined;
}
// rear 122204
Value w14844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87316 = c[0]; 
(void)({ const Value t203756 = P14_87316; ({ const Value t203757[] = {({ const Value t203758[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203758, uint32_t(4)); }), TX(1424)}; invoke(t203756, NM(181), SITE(131423), t203757, uint32_t(2)); }); });
(void)({ const Value t203759 = P14_87316; ({ const Value t203760[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t203759, NM(539), SITE(131424), t203760, uint32_t(3)); }); });
(void)({ const Value t203761 = P14_87316; ({ const Value t203762[] = {({ const Value t203763[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3787, undefined, t203763, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t203761, NM(1806), SITE(131425), t203762, uint32_t(4)); }); });
(void)({ const Value t203764 = P14_87316; ({ const Value t203765[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t203764, NM(743), SITE(131426), t203765, uint32_t(4)); }); });
(void)({ const Value t203766[] = {P14_87316, ({ const Value t203767[] = {G.E59r_3821}; call(G.half2_3782, undefined, t203767, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3789, undefined, t203766, uint32_t(6)); });
(void)({ const Value t203768 = P14_87316; ({ const Value t203769[] = {({ const Value t203770[] = {TX(10477)}; call(G.run4_3785, undefined, t203770, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t203768, NM(1805), SITE(131427), t203769, uint32_t(4)); }); });
(void)({ const Value t203771[] = {P14_87316, ({ const Value t203772[] = {TX(10478)}; call(G.half2_3782, undefined, t203772, uint32_t(1)); }), ({ const Value t203773[] = {TX(10479)}; call(G.half2_3782, undefined, t203773, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3791, undefined, t203771, uint32_t(5)); });
(void)({ const Value t203774 = P14_87316; ({ const Value t203775[] = {({ const Value t203776[] = {TX(10480)}; call(G.shut_3784, undefined, t203776, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203774, NM(96), SITE(131428), t203775, uint32_t(3)); }); });
for (Walk t203777(listed({Value(14.0), Value(28.0), Value(42.0)})); t203777.next();) { Value x_87318 = t203777.now();
(void)({ const Value t203778 = P14_87316; ({ const Value t203779[] = {glue({TX(1643), x_87318, TX(10481), Value((num(x_87318) * 1.22)), TX(10482)}), Value(0.7), TX(1424), Value(0.35)}; invoke(t203778, NM(1805), SITE(131429), t203779, uint32_t(4)); }); });
}
(void)({ const Value t203780 = P14_87316; ({ const Value t203781[] = {({ const Value t203782[] = {TX(10483)}; call(G.half2_3782, undefined, t203782, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203780, NM(236), SITE(131430), t203781, uint32_t(4)); }); });
(void)({ const Value t203783 = P14_87316; ({ const Value t203784[] = {({ const Value t203785[] = {TX(10484)}; call(G.run4_3785, undefined, t203785, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203783, NM(1805), SITE(131431), t203784, uint32_t(4)); }); });
(void)({ const Value t203786 = P14_87316; ({ const Value t203787[] = {({ const Value t203788[] = {TX(10485)}; call(G.arch2_3783, undefined, t203788, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t203786, NM(183), SITE(131432), t203787, uint32_t(4)); }); });
(void)({ const Value t203789 = P14_87316; ({ const Value t203790[] = {({ const Value t203791[] = {TX(10486)}; call(G.half2_3782, undefined, t203791, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t203789, NM(236), SITE(131433), t203790, uint32_t(4)); }); });
Value w_87317 = ({ const Value t203792[] = {TX(10487)}; call(G.half2_3782, undefined, t203792, uint32_t(1)); });
(void)({ const Value t203793 = P14_87316; ({ const Value t203794[] = {w_87317}; invoke(t203793, NM(181), SITE(131434), t203794, uint32_t(1)); }); });
(void)({ const Value t203795 = P14_87316; ({ const Value t203796[] = {w_87317, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(0.86), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t203795, NM(236), SITE(131435), t203796, uint32_t(4)); }); });
(void)({ const Value t203797 = P14_87316; ({ const Value t203798[] = {w_87317, Value(0.4), TX(2505), Value(0.6)}; invoke(t203797, NM(183), SITE(131436), t203798, uint32_t(4)); }); });
(void)({ const Value t203799 = P14_87316; ({ const Value t203800[] = {({ const Value t203801[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t203801, uint32_t(5)); }), TX(1424)}; invoke(t203799, NM(181), SITE(131437), t203800, uint32_t(2)); }); });
(void)({ const Value t203802 = P14_87316; ({ const Value t203803[] = {TX(1421), ({ const Value t203804[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203804, uint32_t(5)); }), TX(8816)}; invoke(t203802, NM(257), SITE(131438), t203803, uint32_t(3)); }); });
(void)({ const Value t203805 = P14_87316; ({ const Value t203806[] = {({ const Value t203807[] = {TX(10488)}; call(G.half2_3782, undefined, t203807, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203805, NM(236), SITE(131439), t203806, uint32_t(4)); }); });
(void)({ const Value t203808 = P14_87316; ({ const Value t203809[] = {TX(46), ({ const Value t203810[] = {TX(10489)}; call(G.shut_3784, undefined, t203810, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203808, NM(257), SITE(131440), t203809, uint32_t(3)); }); });
(void)({ const Value t203811 = P14_87316; ({ const Value t203812[] = {TX(1857), ({ const Value t203813[] = {TX(10490)}; call(G.shut_3784, undefined, t203813, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t203811, NM(257), SITE(131441), t203812, uint32_t(3)); }); });
(void)({ const Value t203814[] = {P14_87316, ({ const Value t203815[] = {TX(10490)}; call(G.shut_3784, undefined, t203815, uint32_t(1)); })}; call(G.redTurn_3804, undefined, t203814, uint32_t(2)); });
(void)({ const Value t203816 = P14_87316; ({ const Value t203817[] = {TX(2524), ({ const Value t203818[] = {TX(10491)}; call(G.shut_3784, undefined, t203818, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t203816, NM(257), SITE(131442), t203817, uint32_t(3)); }); });
for (Walk t203819(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t203819.next();) { Value y_87319 = t203819.now();
{
(void)({ const Value t203820 = P14_87316; ({ const Value t203821[] = {({ const Value t203822[] = {glue({TX(10492), y_87319, TX(10493), add(y_87319, Value(1.4)), TX(9208), Value((81.2 - ((num(y_87319) - 60.0) * 0.09))), TX(1), add(y_87319, Value(1.4)), TX(9208), Value((81.3 - ((num(y_87319) - 60.0) * 0.09))), TX(1), y_87319, TX(1396)})}; call(G.shut_3784, undefined, t203822, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203820, NM(96), SITE(131443), t203821, uint32_t(2)); }); });
(void)({ const Value t203823 = P14_87316; ({ const Value t203824[] = {({ const Value t203825[] = {glue({TX(10492), y_87319, TX(10493), add(y_87319, Value(1.4)), TX(9208), Value((81.2 - ((num(y_87319) - 60.0) * 0.09))), TX(1), add(y_87319, Value(1.4)), TX(9208), Value((81.3 - ((num(y_87319) - 60.0) * 0.09))), TX(1), y_87319, TX(1396)})}; call(G.shut_3784, undefined, t203825, uint32_t(1)); }), y_87319, add(y_87319, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t203823, NM(1806), SITE(131444), t203824, uint32_t(4)); }); });
}
}
(void)({ const Value t203826 = P14_87316; ({ const Value t203827[] = {({ const Value t203828[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203828, uint32_t(4)); }), TX(1424)}; invoke(t203826, NM(96), SITE(131445), t203827, uint32_t(2)); }); });
(void)({ const Value t203829 = P14_87316; ({ const Value t203830[] = {({ const Value t203831[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3787, undefined, t203831, uint32_t(4)); }), TX(1424)}; invoke(t203829, NM(96), SITE(131446), t203830, uint32_t(2)); }); });
(void)({ const Value t203832 = P14_87316; ({ const Value t203833[] = {({ const Value t203834[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3787, undefined, t203834, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1766)})})}; invoke(t203832, NM(236), SITE(131447), t203833, uint32_t(4)); }); });
(void)({ const Value t203835 = P14_87316; ({ const Value t203836[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t203835, NM(573), SITE(131448), t203836, uint32_t(4)); }); });
(void)({ const Value t203837 = P14_87316; ({ const Value t203838[] = {({ const Value t203839[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3786, undefined, t203839, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t203837, NM(181), SITE(131449), t203838, uint32_t(3)); }); });
(void)({ const Value t203840 = P14_87316; ({ const Value t203841[] = {({ const Value t203842[] = {TX(10494)}; call(G.half2_3782, undefined, t203842, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.85), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203840, NM(236), SITE(131450), t203841, uint32_t(4)); }); });
(void)({ const Value t203843 = P14_87316; ({ const Value t203844[] = {({ const Value t203845[] = {TX(10495)}; call(G.arch2_3783, undefined, t203845, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t203843, NM(183), SITE(131451), t203844, uint32_t(4)); }); });
for (Walk t203846(listed({Value(55.4), Value(52.0), Value(48.6)})); t203846.next();) { Value y_87320 = t203846.now();
(void)({ const Value t203847 = P14_87316; ({ const Value t203848[] = {({ const Value t203849[] = {glue({TX(9429), y_87320, TX(10496), y_87320, TX(10497), Value((num(y_87320) - 1.0))})}; call(G.arch2_3783, undefined, t203849, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203847, NM(183), SITE(131452), t203848, uint32_t(4)); }); });
}
(void)({ const Value t203850 = P14_87316; ({ const Value t203851[] = {({ const Value t203852[] = {TX(10498)}; call(G.arch2_3783, undefined, t203852, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.25)}; invoke(t203850, NM(183), SITE(131453), t203851, uint32_t(4)); }); });
(void)({ const Value t203853 = P14_87316; ({ const Value t203854[] = {({ const Value t203855[] = {TX(10499)}; call(G.arch2_3783, undefined, t203855, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203853, NM(183), SITE(131454), t203854, uint32_t(4)); }); });
(void)({ const Value t203856 = P14_87316; ({ const Value t203857[] = {({ const Value t203858[] = {TX(10500)}; call(G.half2_3782, undefined, t203858, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t203856, NM(236), SITE(131455), t203857, uint32_t(4)); }); });
(void)({ const Value t203859 = P14_87316; ({ const Value t203860[] = {({ const Value t203861[] = {TX(10501)}; call(G.run4_3785, undefined, t203861, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203859, NM(1805), SITE(131456), t203860, uint32_t(4)); }); });
return undefined;
}
// front 123961
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87685 = c[0]; 
Value D9_87686 = ({ const Value t207037[] = {G.F19_3848}; call(G.sym_3833, undefined, t207037, uint32_t(1)); });
(void)({ const Value t207038 = P14_87685; ({ const Value t207039[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t207038, NM(539), SITE(132562), t207039, uint32_t(3)); }); });
(void)({ const Value t207040 = P14_87685; ({ const Value t207041[] = {D9_87686}; invoke(t207040, NM(181), SITE(132563), t207041, uint32_t(1)); }); });
(void)({ const Value t207042[] = {P14_87685, D9_87686, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3837, undefined, t207042, uint32_t(5)); });
Value W8_87687 = TX(11097);
(void)({ const Value t207043[] = {P14_87685, W8_87687, TX(11098), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207043, uint32_t(6)); });
(void)({ const Value t207044 = P14_87685; ({ const Value t207045[] = {({ const Value t207046[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t207046, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207044, NM(181), SITE(132564), t207045, uint32_t(3)); }); });
(void)({ const Value t207047 = P14_87685; ({ const Value t207048[] = {TX(11099), Value(0.9), TX(1424), Value(1.0)}; invoke(t207047, NM(183), SITE(132565), t207048, uint32_t(4)); }); });
(void)({ const Value t207049 = P14_87685; ({ const Value t207050[] = {TX(11100), Value(0.9), TX(1424), Value(1.0)}; invoke(t207049, NM(183), SITE(132566), t207050, uint32_t(4)); }); });
Value N8_87688 = TX(11101);
(void)({ const Value t207051 = P14_87685; ({ const Value t207052[] = {N8_87688, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t207051, NM(236), SITE(132567), t207052, uint32_t(4)); }); });
(void)({ const Value t207053 = P14_87685; ({ const Value t207054[] = {TX(11102), Value(0.5), TX(2505), Value(0.8)}; invoke(t207053, NM(1805), SITE(132568), t207054, uint32_t(4)); }); });
(void)({ const Value t207055 = P14_87685; ({ const Value t207056[] = {TX(11103), Value(1.6), TX(1416), Value(0.3)}; invoke(t207055, NM(1805), SITE(132569), t207056, uint32_t(4)); }); });
Value G16_87689 = TX(11104);
(void)({ const Value t207057 = P14_87685; ({ const Value t207058[] = {G16_87689, TX(1424)}; invoke(t207057, NM(181), SITE(132570), t207058, uint32_t(2)); }); });
for (Walk t207059(listed({Value(65.8), Value(69.2)})); t207059.next();) { Value y_87695 = t207059.now();
{
(void)({ const Value t207060 = P14_87685; ({ const Value t207061[] = {glue({TX(11105), Value((num(y_87695) - 0.75)), TX(11106)})}; invoke(t207060, NM(181), SITE(132571), t207061, uint32_t(1)); }); });
(void)({ const Value t207062 = P14_87685; ({ const Value t207063[] = {glue({TX(11105), add(y_87695, Value(0.6)), TX(11107)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t207062, NM(183), SITE(132572), t207063, uint32_t(4)); }); });
}
}
(void)({ const Value t207064 = P14_87685; ({ const Value t207065[] = {G16_87689, Value(0.5), TX(2505), Value(0.8)}; invoke(t207064, NM(183), SITE(132573), t207065, uint32_t(4)); }); });
(void)({ const Value t207066 = P14_87685; ({ const Value t207067[] = {({ const Value t207068[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3835, undefined, t207068, uint32_t(3)); }), TX(1446)}; invoke(t207066, NM(181), SITE(132574), t207067, uint32_t(2)); }); });
(void)({ const Value t207069 = P14_87685; ({ const Value t207070[] = {({ const Value t207071[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3835, undefined, t207071, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207069, NM(181), SITE(132575), t207070, uint32_t(3)); }); });
(void)({ const Value t207072 = P14_87685; ({ const Value t207073[] = {({ const Value t207074[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3835, undefined, t207074, uint32_t(3)); }), TX(1424), Value(0.75)}; invoke(t207072, NM(181), SITE(132576), t207073, uint32_t(3)); }); });
Value L3_87690 = TX(11108);
(void)({ const Value t207075 = P14_87685; ({ const Value t207076[] = {L3_87690, TX(1424)}; invoke(t207075, NM(96), SITE(132577), t207076, uint32_t(2)); }); });
(void)({ const Value t207077 = P14_87685; ({ const Value t207078[] = {TX(11109), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t207077, NM(96), SITE(132578), t207078, uint32_t(2)); }); });
(void)({ const Value t207079 = P14_87685; ({ const Value t207080[] = {({ const Value t207081[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3835, undefined, t207081, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207079, NM(96), SITE(132579), t207080, uint32_t(2)); }); });
(void)({ const Value t207082 = P14_87685; ({ const Value t207083[] = {TX(180), ({ const Value t207084[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3835, undefined, t207084, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t207082, NM(257), SITE(132580), t207083, uint32_t(3)); }); });
(void)({ const Value t207085 = P14_87685; ({ const Value t207086[] = {({ const Value t207087[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3835, undefined, t207087, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207085, NM(96), SITE(132581), t207086, uint32_t(2)); }); });
(void)({ const Value t207088 = P14_87685; ({ const Value t207089[] = {TX(8818), ({ const Value t207090[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3835, undefined, t207090, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t207088, NM(257), SITE(132582), t207089, uint32_t(3)); }); });
(void)({ const Value t207091 = P14_87685; ({ const Value t207092[] = {TX(1857), ({ const Value t207093[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3835, undefined, t207093, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t207091, NM(257), SITE(132583), t207092, uint32_t(3)); }); });
(void)({ const Value t207094 = P14_87685; ({ const Value t207095[] = {({ const Value t207096[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3835, undefined, t207096, uint32_t(3)); }), TX(2532), Value(0.7)}; invoke(t207094, NM(96), SITE(132584), t207095, uint32_t(3)); }); });
(void)({ const Value t207097 = P14_87685; ({ const Value t207098[] = {TX(11110), Value(0.3), TX(2532), Value(0.6)}; invoke(t207097, NM(1805), SITE(132585), t207098, uint32_t(4)); }); });
(void)({ const Value t207099 = P14_87685; ({ const Value t207100[] = {L3_87690, Value(0.5), TX(2505), Value(0.8)}; invoke(t207099, NM(1805), SITE(132586), t207100, uint32_t(4)); }); });
Value S37_87691 = TX(11111);
(void)({ const Value t207101 = P14_87685; ({ const Value t207102[] = {S37_87691, TX(2510)}; invoke(t207101, NM(181), SITE(132587), t207102, uint32_t(2)); }); });
(void)({ const Value t207103 = P14_87685; ({ const Value t207104[] = {S37_87691, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t207103, NM(236), SITE(132588), t207104, uint32_t(4)); }); });
(void)({ const Value t207105 = P14_87685; ({ const Value t207106[] = {S37_87691, Value(0.4), TX(2505), Value(0.8)}; invoke(t207105, NM(183), SITE(132589), t207106, uint32_t(4)); }); });
(void)({ const Value t207107 = P14_87685; ({ const Value t207108[] = {TX(11112), Value(0.4), TX(2505), Value(0.35)}; invoke(t207107, NM(183), SITE(132590), t207108, uint32_t(4)); }); });
Value A3_87692 = TX(11113); Value C5_87693 = TX(11114);
(void)({ const Value t207109 = P14_87685; ({ const Value t207110[] = {A3_87692, TX(1424)}; invoke(t207109, NM(181), SITE(132591), t207110, uint32_t(2)); }); });
(void)({ const Value t207111 = P14_87685; ({ const Value t207112[] = {C5_87693, TX(1424)}; invoke(t207111, NM(96), SITE(132592), t207112, uint32_t(2)); }); });
for (Walk t207113(listed({Value(30.4), Value(33.4), Value(36.4)})); t207113.next();) { Value y_87696 = t207113.now();
{
(void)({ const Value t207114 = P14_87685; ({ const Value t207115[] = {glue({TX(11115), y_87696, TX(11116)}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207114, NM(183), SITE(132593), t207115, uint32_t(4)); }); });
(void)({ const Value t207116 = P14_87685; ({ const Value t207117[] = {glue({TX(11117), y_87696, TX(11118), y_87696}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207116, NM(1805), SITE(132594), t207117, uint32_t(4)); }); });
}
}
(void)({ const Value t207118 = P14_87685; ({ const Value t207119[] = {A3_87692, Value(0.45), TX(2505), Value(0.7)}; invoke(t207118, NM(183), SITE(132595), t207119, uint32_t(4)); }); });
(void)({ const Value t207120 = P14_87685; ({ const Value t207121[] = {C5_87693, Value(0.45), TX(2505), Value(0.7)}; invoke(t207120, NM(1805), SITE(132596), t207121, uint32_t(4)); }); });
(void)({ const Value t207122 = P14_87685; ({ const Value t207123[] = {({ const Value t207124[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207124, uint32_t(5)); }), TX(1424)}; invoke(t207122, NM(181), SITE(132597), t207123, uint32_t(2)); }); });
(void)({ const Value t207125 = P14_87685; ({ const Value t207126[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t207125, NM(573), SITE(132598), t207126, uint32_t(4)); }); });
Value U2_87694 = ({ const Value t207127[] = {TX(11119)}; call(G.sym_3833, undefined, t207127, uint32_t(1)); });
(void)({ const Value t207128 = P14_87685; ({ const Value t207129[] = {U2_87694, TX(2510)}; invoke(t207128, NM(181), SITE(132599), t207129, uint32_t(2)); }); });
(void)({ const Value t207130 = P14_87685; ({ const Value t207131[] = {U2_87694, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207130, NM(236), SITE(132600), t207131, uint32_t(4)); }); });
(void)({ const Value t207132 = P14_87685; ({ const Value t207133[] = {TX(11120), TX(1424)}; invoke(t207132, NM(181), SITE(132601), t207133, uint32_t(2)); }); });
(void)({ const Value t207134 = P14_87685; ({ const Value t207135[] = {TX(11121), Value(0.4), TX(2505), Value(0.5)}; invoke(t207134, NM(1805), SITE(132602), t207135, uint32_t(4)); }); });
return undefined;
}
// function 128901
Value w15116(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88955 = c.fn->held_()[0];   
Value b_88960 = ({ const Value t215670[] = {TX(12836)}; call(G.half2_3782, undefined, t215670, uint32_t(1)); });
(void)({ const Value t215671 = P14_88955; ({ const Value t215672[] = {b_88960}; invoke(t215671, NM(181), SITE(135907), t215672, uint32_t(1)); }); });
(void)({ const Value t215673 = P14_88955; ({ const Value t215674[] = {b_88960, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215673, NM(1804), SITE(135908), t215674, uint32_t(4)); }); });
(void)({ const Value t215675 = P14_88955; ({ const Value t215676[] = {b_88960, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215675, NM(236), SITE(135909), t215676, uint32_t(4)); }); });
return undefined;
}
// draw 129760
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89139 = c[0]; 
(void)({ const Value t217416[] = {P14_89139, Value(3.6), Value(25.0)}; call(G.stalks_3796, undefined, t217416, uint32_t(3)); });
Value c2_89140 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217417(listed({Value((-1.0)), Value(1.0)})); t217417.next();) { Value k_89142 = t217417.now();
(void)({ const Value t217418[] = {P14_89139, listed({listed({Value((num(k_89142) * 5.0)), Value(1.4)}), listed({Value((num(k_89142) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89140}; call(G.spoke2_3794, undefined, t217418, uint32_t(5)); });
}
(void)({ const Value t217419[] = {P14_89139, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89140}; call(G.spoke2_3794, undefined, t217419, uint32_t(5)); });
(void)({ const Value t217420[] = {P14_89139, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89140}; call(G.spoke2_3794, undefined, t217420, uint32_t(5)); });
(void)({ const Value t217421[] = {P14_89139, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t217421, uint32_t(4)); });
Value h4_89141 = ({ const Value t217422[] = {TX(13152)}; call(G.half2_3782, undefined, t217422, uint32_t(1)); });
(void)({ const Value t217423 = P14_89139; ({ const Value t217424[] = {h4_89141, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217423, NM(236), SITE(136494), t217424, uint32_t(4)); }); });
(void)({ const Value t217425 = P14_89139; ({ const Value t217426[] = {h4_89141, Value(0.45), TX(1424), Value(0.8)}; invoke(t217425, NM(183), SITE(136495), t217426, uint32_t(4)); }); });
(void)({ const Value t217427 = P14_89139; ({ const Value t217428[] = {({ const Value t217429[] = {TX(13153)}; call(G.arch2_3783, undefined, t217429, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217427, NM(183), SITE(136496), t217428, uint32_t(4)); }); });
return undefined;
}
// draw 130526
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89458 = c[0]; Value L3_89459 = c[1]; Value X_89460 = c[2]; 
const Value t218812 = listOf(({ const Value t218811[] = {P14_89458, L3_89459, X_89460, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218811, uint32_t(4)); })); Value x_89461 = element(t218812, 0.0); Value y_89462 = element(t218812, 1.0);
(void)({ const Value t218813[] = {P14_89458, ({ const Value t218814[] = {Value((num(x_89461) * 0.74)), Value(0.0), Value((num(x_89461) * 0.3)), y_89462}; call(G.between4_3967, undefined, t218814, uint32_t(4)); }), Value(0.0), y_89462, Value(0.1)}; call(G.raise_3959, undefined, t218813, uint32_t(5)); });
(void)({ const Value t218815[] = {P14_89458, ({ const Value t218816[] = {Value((num(x_89461) * 0.74)), Value(0.0), Value((num(x_89461) * 0.3)), y_89462}; call(G.two5_3965, undefined, t218816, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218815, uint32_t(4)); });
(void)({ const Value t218817[] = {P14_89458, ({ const Value t218818[] = {Value((num(x_89461) * 1.34)), Value(0.0), Value((num(x_89461) * 1.22)), Value((num(y_89462) - 8.0)), Value(3.0)}; call(G.two5_3965, undefined, t218818, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3958, undefined, t218817, uint32_t(4)); });
(void)({ const Value t218819[] = {P14_89458, Value((num(x_89461) * 1.62)), Value((num(x_89461) * 1.6)), Value(0.0), add(L3_89459, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218819, uint32_t(8)); });
(void)({ const Value t218820 = P14_89458; ({ const Value t218821[] = {glue({TX(1643), ({ const Value t218822[] = {Value((num(x_89461) * 0.3))}; call(G.N5_3952, undefined, t218822, uint32_t(1)); }), TX(1), ({ const Value t218823[] = {add(y_89462, Value(11.0))}; call(G.N5_3952, undefined, t218823, uint32_t(1)); }), TX(2502), ({ const Value t218824[] = {Value((num(x_89461) * 0.92))}; call(G.N5_3952, undefined, t218824, uint32_t(1)); }), TX(1), ({ const Value t218825[] = {add(y_89462, Value(5.0))}; call(G.N5_3952, undefined, t218825, uint32_t(1)); }), TX(2502), ({ const Value t218826[] = {Value((num(x_89461) * 0.86))}; call(G.N5_3952, undefined, t218826, uint32_t(1)); }), TX(1), ({ const Value t218827[] = {add(y_89462, Value(9.0))}; call(G.N5_3952, undefined, t218827, uint32_t(1)); }), TX(2502), ({ const Value t218828[] = {Value((num(x_89461) * 0.34))}; call(G.N5_3952, undefined, t218828, uint32_t(1)); }), TX(1), ({ const Value t218829[] = {add(y_89462, Value(15.0))}; call(G.N5_3952, undefined, t218829, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.9)}; invoke(t218820, NM(96), SITE(137004), t218821, uint32_t(3)); }); });
return undefined;
}
// quad 131068
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89813 = c[0]; Value n3_89814 = c[1]; Value col_89815 = c[2]; Value uv_89816 = c[3]; 
if (!truthy(({ const Value t219601 = global(NM(154), SITE(137144)); ({ const Value t219602[] = {element(n3_89814, 0.0)}; invoke(t219601, NM(1467), SITE(137145), t219602, uint32_t(1)); }); }))) {
(void)(n3_89814 = listed({n3_89814, n3_89814, n3_89814, n3_89814}));
}

(void)({ const Value t219603 = self; ({ const Value t219604[] = {f15273(p_89813), f15273(n3_89814), col_89815, f15273(uv_89816)}; invoke(t219603, NM(3247), SITE(137146), t219604, uint32_t(4)); }); });
(void)({ const Value t219605 = self; ({ const Value t219606[] = {f15274(p_89813), f15274(n3_89814), col_89815, f15274(uv_89816)}; invoke(t219605, NM(3247), SITE(137147), t219606, uint32_t(4)); }); });
return undefined;
}
// specOf 131294
Value w15316(const Call& c) { (void)c;     Value o_90007 = c[0]; Value land_90008 = c[1]; 
return (truthy(get(o_90007, NM(1393), SITE(137276))) ? listed({glue({TX(1433), get(o_90007, NM(135), SITE(137257)), TX(115), Value(Jmod(num(({ const Value t219860 = get(o_90007, NM(49), SITE(137258)); truthy(t219860) ? t219860 : Value(0.0); })), 60.0)), (truthy(get(o_90007, NM(1784), SITE(137259))) ? TX(1390) : TX(2))}), made(SHAPE(2114), {get(o_90007, NM(135), SITE(137260)), Value(Jmod(num(({ const Value t219861 = get(o_90007, NM(49), SITE(137261)); truthy(t219861) ? t219861 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_90007, NM(1784), SITE(137262))))})}) : listed({({ const Value t219866 = listed({get(o_90007, NM(135), SITE(137263)), ({ const Value t219862 = get(o_90007, NM(555), SITE(137264)); truthy(t219862) ? t219862 : TX(2); }), get(o_90007, NM(267), SITE(137265)), ({ const Value t219863 = get(o_90007, NM(934), SITE(137266)); truthy(t219863) ? t219863 : TX(2); }), ({ const Value t219864 = get(o_90007, NM(564), SITE(137267)); truthy(t219864) ? t219864 : TX(2); }), ({ const Value t219865 = get(o_90007, NM(568), SITE(137268)); truthy(t219865) ? t219865 : TX(2); })}); ({ const Value t219867[] = {TX(488)}; invoke(t219866, NM(17), SITE(137269), t219867, uint32_t(1)); }); }), made(SHAPE(2115), {get(o_90007, NM(135), SITE(137270)), get(o_90007, NM(555), SITE(137271)), get(o_90007, NM(267), SITE(137272)), get(o_90007, NM(934), SITE(137273)), get(o_90007, NM(564), SITE(137274)), get(o_90007, NM(568), SITE(137275)), land_90008})}));
}
// from2 131298
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value n3_90009 = c[0]; 
(void)(G.ids_3988 = n3_90009);
return undefined;
}
// function 132195
Value w15425(const Call& c) { (void)c;   const Value s2_90434 = c.fn->held_()[0];  Value h4_90437 = c[0]; 
return Value((less(s2_90434, get(h4_90437, NM(95), SITE(138367)), 1) && less(s2_90434, Value((num(get(h4_90437, NM(96), SITE(138368))) - 100.0)), 0)));
}
// solids 133320
Value w15511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91070 = c[0]; Value K_91071 = c[1]; Value L3_91072 = c[2]; 
Value beam2_91073 = Value(function(w15512, "beam2", 1, {A3_91070, K_91071, L3_91072, self}, 2));
for (Walk t222719((truthy(({ const Value t222721 = get(self, NM(846), SITE(139904)); !truthy(t222721) ? t222721 : Value(!truthy(get(A3_91070, NM(3311), SITE(139905)))); })) ? ({ Arr* t222720 = array(2); spread(t222720, get(self, NM(183), SITE(139901))); t222720->push(get(self, NM(846), SITE(139902))); Value{t222720}; }) : get(self, NM(183), SITE(139903)))); t222719.next();) { Value q2_91075 = t222719.now();
{
Value o_91076 = get(q2_91075, NM(112), SITE(139906)); Value lit6_91077 = ({ const Value t222723 = (truthy(o_91076) ? ({ const Value t222722[] = {o_91076}; call(beam2_91073, undefined, t222722, uint32_t(1)); }) : get(q2_91075, NM(204), SITE(139907))); set(q2_91075, NM(247), t222723, SITE(139908)); t222723; }); Value brake_91078 = (truthy(o_91076) ? Value((less(get(o_91076, NM(535), SITE(139909)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91075, NM(535), SITE(139910)));
double back5_91079 = (truthy(({ const Value t222724[] = {q2_91075, A3_91070}; call(G.shows_4074, undefined, t222724, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222725 = A3_91070; ({ const Value t222726[] = {({ Value t222727 = get(K_91071, NM(77), SITE(139911)); add(t222727, get(q2_91075, NM(217), SITE(139912))); })}; invoke(t222725, NM(2199), SITE(139913), t222726, uint32_t(1)); }); });
(void)({ const Value t222728 = A3_91070; ({ const Value t222729[] = {get(q2_91075, NM(221), SITE(139914)), listed({get(q2_91075, NM(7), SITE(139915)), get(q2_91075, NM(8), SITE(139916)), get(q2_91075, NM(108), SITE(139917))}), get(q2_91075, NM(95), SITE(139918)), get(q2_91075, NM(169), SITE(139919)), get(q2_91075, NM(544), SITE(139920)), listed({Value((less(lit6_91077, Value(0.1), 1) ? back5_91079 : 0.0)), Value((num(brake_91078) * back5_91079)), lit6_91077}), K_91071, L3_91072, Value(less(get(q2_91075, NM(217), SITE(139921)), Value(260.0), 1)), get(q2_91075, NM(3087), SITE(139922)), get(q2_91075, NM(112), SITE(139923))}; invoke(t222728, NM(6), SITE(139924), t222729, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t222730 = get(A3_91070, NM(3311), SITE(139925)); !truthy(t222730) ? t222730 : get(self, NM(846), SITE(139926)); }))) {
{
Value q2_91080 = get(self, NM(846), SITE(139927));
(void)({ const Value t222731 = A3_91070; ({ const Value t222732[] = {get(K_91071, NM(77), SITE(139928))}; invoke(t222731, NM(2199), SITE(139929), t222732, uint32_t(1)); }); });
(void)({ const Value t222733 = A3_91070; ({ const Value t222734[] = {get(q2_91080, NM(221), SITE(139930)), listed({get(q2_91080, NM(7), SITE(139931)), get(q2_91080, NM(8), SITE(139932)), get(q2_91080, NM(108), SITE(139933))}), get(q2_91080, NM(95), SITE(139934)), get(q2_91080, NM(169), SITE(139935)), get(q2_91080, NM(544), SITE(139936)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91071, L3_91072, Value(3.0)}; invoke(t222733, NM(6), SITE(139937), t222734, uint32_t(9)); }); });
}
}
return undefined;
}
// function 133439
Value w15524(const Call& c) { (void)c;   const Value l_91158 = c.fn->held_()[0]; const Value blow3_91164 = c.fn->held_()[1]; const double green4_91166 = num(c.fn->held_()[2]); const Value L3_91147 = c.fn->held_()[3];  Value c2_91179 = c[0]; Value i_91180 = c[1]; 
return ({ const Value t222963 = l_91158; ({ const Value t222964[] = {listed({add(TX(3343), i_91180), Value(((0.0015 + (0.012 * num(blow3_91164))) * green4_91166)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222965 = L3_91147; ({ const Value t222966[] = {c2_91179}; invoke(t222965, NM(267), SITE(140133), t222966, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222963, NM(2), SITE(140134), t222964, uint32_t(1)); }); });
}
// function 134389
Value w15604(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91533 = c.fn->held_()[0];  Value v2_91619 = c[0]; Value k_91620 = c[1]; 
return Value((num(({ const Value t224339[] = {Value((num(element(lit6_91533, k_91620)) / Jmax(0.04, num(v2_91619)))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224339, uint32_t(3)); })) * 0.74));
}
// function 134547
Value w15625(const Call& c) { (void)c;   const Value v_91669 = c.fn->held_()[0];  Value q2_91685 = c[0]; 
return ({ const Value t224517 = ({ const Value t224515 = ({ const Value t224513 = get(q2_91685, NM(112), SITE(141448)); !truthy(t224513) ? t224513 : Value(less(get(q2_91685, NM(217), SITE(141449)), Value(90.0), 0)); }); !truthy(t224515) ? t224515 : Value(less(({ const Value t224514 = get(get(q2_91685, NM(112), SITE(141450)), NM(114), SITE(141451)); !t224514.none() ? t224514 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224517) ? t224517 : Value((std::fabs((num(({ const Value t224516 = get(get(q2_91685, NM(112), SITE(141452)), NM(167), SITE(141453)); truthy(t224516) ? t224516 : Value(0.0); })) - num(v_91669))) < (std::fabs(num(v_91669)) * 0.28))); });
}
// at14 134886
Value f15657(double i_91957, Value shut3_91951, Value a2_91950, Value n3_91952) { 
return (truthy(shut3_91951) ? element(a2_91950, Jmod(num(add(Value(i_91957), n3_91952)), num(n3_91952))) : element(a2_91950, Jmax(0.0, Jmin((num(n3_91952) - 1.0), i_91957))));
}
// ring 134944
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92015 = c[0]; Value t225194 = c[1]; if (t225194.undef()) t225194 = Value(0.4); Value w_92016 = t225194; Value t225195 = c[2]; if (t225195.undef()) t225195 = TX(1424); Value col_92017 = t225195; Value t225196 = c[3]; if (t225196.undef()) t225196 = Value(0.8); Value a2_92018 = t225196; Value t225197 = c[4]; if (t225197.undef()) t225197 = Value(0.0); Value o_92019 = t225197; 
(void)({ const Value t225198 = get(self, NM(633), SITE(142002)); ({ const Value t225199[] = {({ const Value t225200 = self; ({ const Value t225201[] = {t_92015, Value(true), o_92019}; invoke(t225200, NM(217), SITE(142003), t225201, uint32_t(3)); }); }), w_92016, col_92017, a2_92018}; invoke(t225198, NM(183), SITE(142004), t225199, uint32_t(4)); }); });
return undefined;
}
// side7 135015
Value w15689(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92107 = num(c.fn->held_()[0]); const Value base10_92109 = c.fn->held_()[1]; const Value vf_92104 = c.fn->held_()[2];  Value k_92117 = c[0]; Value t225386 = c[1]; if (t225386.undef()) t225386 = Value(0.0); Value o_92118 = t225386; Value t225387 = c[2]; if (t225387.undef()) t225387 = Value(0.0); Value g_92119 = t225387; 
return ({ const Value t225388 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92107 * 0.25)), Value(0.0)}), listed({Value((H6_92107 * 0.5)), Value(0.0)}), listed({Value((H6_92107 * 0.75)), Value(0.0)}), listed({Value(H6_92107), Value(0.0)}), listed({Value((H6_92107 * 1.35)), Value(0.0)})}); ({ const Value t225389[] = {Value(function(w15690, "", 1, {Value(H6_92107), k_92117, base10_92109, g_92119, vf_92104, o_92118, self}, 2))}; invoke(t225388, NM(16), SITE(142100), t225389, uint32_t(1)); }); });
}
// opener 135378
Value w15720(const Call& c) { (void)c;     Value D9_92254 = c[0]; Value b_92255 = c[1]; Value h4_92256 = c[2]; Value t225882 = c[3]; if (t225882.undef()) t225882 = TX(2549); Value col_92257 = t225882; Value t225883 = c[4]; if (t225883.undef()) t225883 = Value(9.0); Value w_92258 = t225883; 
(void)({ const Value t225884 = D9_92254; ({ const Value t225885[] = {({ const Value t225886 = D9_92254; ({ const Value t225887[] = {b_92255, h4_92256, add(b_92255, w_92258), add(h4_92256, Value(5.0)), Value(1.6)}; invoke(t225886, NM(82), SITE(142373), t225887, uint32_t(5)); }); }), TX(1424)}; invoke(t225884, NM(181), SITE(142374), t225885, uint32_t(2)); }); });
(void)({ const Value t225888 = D9_92254; ({ const Value t225889[] = {({ const Value t225890 = D9_92254; ({ const Value t225891[] = {add(b_92255, Value(1.2)), add(h4_92256, Value(1.0)), Value((num(add(b_92255, w_92258)) - 1.0)), add(h4_92256, Value(3.2)), Value(0.9)}; invoke(t225890, NM(82), SITE(142375), t225891, uint32_t(5)); }); }), col_92257, Value(1.0), Value(1.2)}; invoke(t225888, NM(181), SITE(142376), t225889, uint32_t(4)); }); });
(void)({ const Value t225892 = D9_92254; ({ const Value t225893[] = {listed({listed({add(b_92255, Value(1.6)), add(h4_92256, Value(1.3))}), listed({Value((num(add(b_92255, w_92258)) - 1.4)), add(h4_92256, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225892, NM(183), SITE(142377), t225893, uint32_t(5)); }); });
return undefined;
}
// function 136617
Value w15794(const Call& c) { (void)c;   const Value q2_92486 = c.fn->held_()[0];  Value i_92487 = c[0]; 
return ({ const Value t227380[] = {({ const Value t227381 = element(q2_92486, 1.0); ({ const Value t227382[] = {i_92487, add(i_92487, Value(2.0))}; invoke(t227381, NM(211), SITE(143097), t227382, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(143096)), undefined, t227380, uint32_t(2)); });
}
// lensOf 137171
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value i_92800 = c[0]; 
return ({ Value t228193; t228193 = ({ const Value t228194 = element(G.BIKES3_4187, i_92800); if (t228194.none()) goto L228192; get(t228194, NM(635), SITE(143867)); }); L228192: t228193; });
}
// crossed 137730
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92991 = c[0]; Value u_92992 = c[1]; 
(void)({ const Value t228506[] = {o_92991, Value(G.STAND2_4228), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4244, undefined, t228506, uint32_t(6)); });
(void)({ const Value t228507 = o_92991; const Value t228508 = Value(2.0); const Value t228509 = element(t228507, t228508); const Value t228510 = add(t228509, Value(({ double t228511 = (std::sin((num(u_92992) * 3.0)) * 2.0); (t228511 * G.D5_4202); }))); put(t228507, t228508, t228510); t228510; });
return undefined;
}
// script 137891
Value w15929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93054 = c[0]; 
(void)({ const Value t228697 = q2_93054; set(self, NM(554), t228697, SITE(144078)); t228697; });
(void)({ const double t228698 = (-1.0); set(self, NM(135), Value(t228698), SITE(144079)); t228698; });
(void)({ const Value t228699 = self; invoke(t228699, NM(494), SITE(144080), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 138442
Value w15955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228985 = 0.0; set(self, NM(1), Value(t228985), SITE(144359)); t228985; });
(void)({ const Value t228986 = get(self, NM(1302), SITE(144360)); ({ const Value t228987[] = {Value(0.0)}; invoke(t228986, NM(161), SITE(144361), t228987, uint32_t(1)); }); });
return undefined;
}
// pace 140368
Value w16082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94091 = c[0]; Value v_94092 = c[1]; 
Value m3_94093 = get(self, NM(235), SITE(147061));
if (truthy(m3_94093)) {
{
(void)({ const bool t232104 = true; set(self, NM(3491), Value(t232104), SITE(147062)); t232104; });
(void)({ const Value t232105 = x_94091; set(m3_94093, NM(7), t232105, SITE(147063)); t232105; });
(void)({ const Value t232106 = v_94092; set(m3_94093, NM(2648), t232106, SITE(147064)); t232106; });
(void)({ const double t232108 = ({ const double t232107 = 0.0; set(m3_94093, NM(4), Value(t232107), SITE(147065)); t232107; }); set(m3_94093, NM(3492), Value(t232108), SITE(147066)); t232108; });
}
}
return undefined;
}
// look 140524
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_94203 = c[0]; Value e_94204 = c[1]; Value t232399 = c[2]; if (t232399.undef()) t232399 = Value(object()); Value q2_94205 = t232399; 
Value p_94206 = get(self, NM(221), SITE(147313)); Value C5_94207 = get(self, NM(128), SITE(147314)); double u_94208 = Jmax(0.0, num(get(self, NM(122), SITE(147315)))); Value o_94209 = ({ const Value t232401 = self; Value t232400 = get(t232401, NM(356), SITE(147316)); if (!truthy(t232400)) { t232400 = Value(object()); set(t232401, NM(356), t232400, SITE(147317)); } t232400; });
(void)({ const Value t232402 = global(NM(50), SITE(147318)); ({ const Value t232403[] = {o_94209, made(SHAPE(2218), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t232402, NM(427), SITE(147319), t232403, uint32_t(2)); }); });
if ((less(get(self, NM(122), SITE(147320)), Value(0.0), 0) && !truthy(get(p_94206, NM(169), SITE(147321))))) {
return null;
}
Value crash2_94210 = ({ const bool t232407 = equal(get(self, NM(56), SITE(147322)), TX(2633)); t232407 ? Value(t232407) : ({ const Value t232406 = get(self, NM(94), SITE(147323)); !truthy(t232406) ? t232406 : ({ const Value t232404 = listed({TX(4987), TX(1078), TX(13771)}); ({ const Value t232405[] = {get(self, NM(56), SITE(147324))}; invoke(t232404, NM(277), SITE(147325), t232405, uint32_t(1)); }); }); }); });
if (equal(eye4_94203, TX(311))) {
{
if (!truthy(crash2_94210)) {
return null;
}
bool k_94228 = equal(get(self, NM(56), SITE(147326)), TX(2633)); Value s2_94229 = ({ const Value t232408[] = {Value(((u_94208 - (k_94228 ? 0.04 : 0.25)) / (k_94228 ? 1.05 : 2.2)))}; call(G.ease10_4284, undefined, t232408, uint32_t(1)); }); Value free4_94230 = ({ const Value t232409 = get(q2_94205, NM(470), SITE(147327)); truthy(t232409) ? t232409 : Value((-1.0)); }); Value deep4_94231 = (k_94228 ? ({ const Value t232410[] = {Value(((num(get(p_94206, NM(366), SITE(147328))) - 0.9) / 2.0))}; call(G.clamp19_4282, undefined, t232410, uint32_t(1)); }) : Value(0.0)); double al_94232 = (({ double t232411 = (num(s2_94229) * (k_94228 ? (64.0 - (26.0 * num(deep4_94231))) : 34.0)); (t232411 * G.D6_4286); }) * num(free4_94230)); Value far7_94233 = ({ const Value t232412[] = {Value((-num(element(e_94204, 2.0)))), Value((k_94228 ? (2.9 + (num(get(C5_94207, NM(58), SITE(147329))) * 0.5)) : (6.2 + (num(get(C5_94207, NM(58), SITE(147330))) * 0.25)))), s2_94229}; call(G.mix14_4283, undefined, t232412, uint32_t(3)); }); Value high4_94234 = ({ const Value t232413[] = {element(e_94204, 1.0), Value((k_94228 ? ({ double t232414 = (1.2 + (num(get(C5_94207, NM(182), SITE(147331))) * 0.55)); (t232414 + (1.0 * num(deep4_94231))); }) : 2.5)), s2_94229}; call(G.mix14_4283, undefined, t232413, uint32_t(3)); }); Value tz_94235 = ({ const Value t232415[] = {Value(0.0), Value((k_94228 ? (num(get(C5_94207, NM(58), SITE(147332))) * 0.2) : 0.0)), s2_94229}; call(G.mix14_4283, undefined, t232415, uint32_t(3)); });
(void)({ const double t232417 = ({ double t232416 = (num(tz_94235) - (std::cos(al_94232) * num(far7_94233))); (t232416 - num(element(e_94204, 2.0))); }); set(o_94209, NM(181), Value(t232417), SITE(147333)); t232417; });
(void)({ const double t232419 = ({ double t232418 = (std::sin(al_94232) * num(far7_94233)); (t232418 + (num(get(p_94206, NM(84), SITE(147334))) * (k_94228 ? 0.5 : 1.0))); }); set(o_94209, NM(126), Value(t232419), SITE(147335)); t232419; });
(void)({ const double t232420 = (num(high4_94234) - num(element(e_94204, 1.0))); set(o_94209, NM(853), Value(t232420), SITE(147336)); t232420; });
double df_94236 = (num(tz_94235) - num(({ Value t232421 = element(e_94204, 2.0); add(t232421, get(o_94209, NM(181), SITE(147337))); }))); double dr_94237 = ({ Value t232422 = get(p_94206, NM(84), SITE(147338)); (num(t232422) - num(get(o_94209, NM(126), SITE(147339)))); });
(void)({ const double t232423 = (num(s2_94229) * std::atan2(dr_94237, Jmax(0.5, df_94236))); set(o_94209, NM(602), Value(t232423), SITE(147340)); t232423; });
(void)({ const double t232425 = (({ double t232424 = (-num(s2_94229)); (t232424 * std::atan2((num(high4_94234) - (num(get(C5_94207, NM(182), SITE(147341))) * 0.45)), Jhypot(df_94236, dr_94237))); }) * 0.62); set(o_94209, NM(169), Value(t232425), SITE(147342)); t232425; });
return o_94209;
}
}
Value a2_94211 = get(p_94206, NM(602), SITE(147343)); double ca_94212 = std::cos(num(a2_94211)); double sa_94213 = std::sin(num(a2_94211)); double cp_94214 = std::cos(num(get(p_94206, NM(169), SITE(147344)))); double sp_94215 = std::sin(num(get(p_94206, NM(169), SITE(147345)))); double cr_94216 = std::cos(num(get(p_94206, NM(544), SITE(147346)))); double sr_94217 = std::sin(num(get(p_94206, NM(544), SITE(147347))));
const Value t232426 = listOf(e_94204); Value x_94218 = element(t232426, 0.0); Value y_94219 = element(t232426, 1.0); Value z_94220 = element(t232426, 2.0); double head6_94221 = 0.0; double hp_94222 = 0.0; double hy2_94223 = 0.0;
if (truthy(({ const Value t232427 = crash2_94210; !truthy(t232427) ? t232427 : Value(equal(eye4_94203, TX(13442))); }))) {
{
double T4_94238 = (truthy(get(self, NM(1080), SITE(147350))) ? Jmax(0.09, (num(get(get(self, NM(1080), SITE(147348)), NM(830), SITE(147349))) * 1.15)) : 0.12); double h4_94239 = Jmin(1.0, num(get(self, NM(1307), SITE(147351)))); double w_94240 = (u_94208 - T4_94238);
(void)(head6_94221 = ((u_94208 < T4_94238) ? std::sin((((u_94208 / T4_94238) * M_PI) / 2.0)) : (std::exp(((-w_94240) * 5.5)) * std::cos((w_94240 * 7.5)))));
if (!truthy(get(self, NM(1080), SITE(147352)))) {
(void)(head6_94221 = (head6_94221 * 0.25));
}
(void)(hp_94222 = (((-head6_94221) * 0.3) * h4_94239));
(void)(hy2_94223 = ((({ double t232428 = head6_94221; (t232428 * num(element(get(self, NM(106), SITE(147353)), 2.0))); }) * 0.1) * h4_94239));
(void)(head6_94221 = (head6_94221 * (0.24 * std::sqrt(h4_94239))));
(void)(z_94220 = ({ Value t232429 = z_94220; add(t232429, Value(head6_94221)); }));
(void)(y_94219 = Value(({ Value t232430 = y_94219; (num(t232430) - (std::fabs(head6_94221) * 0.25)); })));
}
}
double X_94224 = ({ double t232431 = (num(x_94218) * cr_94216); (t232431 - (num(y_94219) * sr_94217)); }); double Y_94225 = ({ double t232432 = (num(x_94218) * sr_94217); (t232432 + (num(y_94219) * cr_94216)); }); double F6_94226 = ((num(z_94220) * cp_94214) - (Y_94225 * sp_94215)); double U2_94227 = ((num(z_94220) * sp_94215) + (Y_94225 * cp_94214));
(void)({ const double t232433 = (((F6_94226 * ca_94212) - (X_94224 * sa_94213)) - num(element(e_94204, 2.0))); set(o_94209, NM(181), Value(t232433), SITE(147354)); t232433; });
(void)({ const double t232435 = ({ Value t232434 = add(Value(((F6_94226 * sa_94213) + (X_94224 * ca_94212))), get(p_94206, NM(84), SITE(147355))); (num(t232434) - num(element(e_94204, 0.0))); }); set(o_94209, NM(126), Value(t232435), SITE(147356)); t232435; });
(void)({ const double t232437 = ({ Value t232436 = add(Value(U2_94227), get(p_94206, NM(635), SITE(147357))); (num(t232436) - num(element(e_94204, 1.0))); }); set(o_94209, NM(853), Value(t232437), SITE(147358)); t232437; });
(void)({ const Value t232438 = add(a2_94211, Value(hy2_94223)); set(o_94209, NM(602), t232438, SITE(147359)); t232438; });
(void)({ const Value t232441 = ({ const Value t232439[] = {({ Value t232440 = get(p_94206, NM(169), SITE(147360)); add(t232440, Value(hp_94222)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4282, undefined, t232439, uint32_t(3)); }); set(o_94209, NM(169), t232441, SITE(147361)); t232441; });
(void)({ const Value t232443 = ({ const Value t232442[] = {get(p_94206, NM(544), SITE(147362)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4282, undefined, t232442, uint32_t(3)); }); set(o_94209, NM(544), t232443, SITE(147363)); t232443; });
if ((equal(eye4_94203, TX(2395)) && equal(get(self, NM(56), SITE(147364)), TX(2633)))) {
{
(void)({ const Value t232444 = o_94209; const Value t232446 = get(t232444, NM(853), SITE(147365)); const Value t232447 = add(t232446, Value((0.15 * num(get(p_94206, NM(1829), SITE(147366)))))); set(t232444, NM(853), t232447, SITE(147367)); t232447; });
(void)({ const Value t232448 = o_94209; const Value t232450 = get(t232448, NM(169), SITE(147368)); const double t232451 = (num(t232450) - (0.03 * num(get(p_94206, NM(1829), SITE(147369))))); set(t232448, NM(169), Value(t232451), SITE(147370)); t232451; });
}
}
(void)({ const Value t232453 = made(SHAPE(2219), {Value((-hy2_94223)), Value((-hp_94222)), Value(head6_94221), Value((truthy(crash2_94210) ? ((({ double t232452 = (num(element(get(self, NM(106), SITE(147371)), 3.0)) * 1.5); (t232452 * Jmin(1.0, num(get(self, NM(1307), SITE(147372))))); }) * (1.0 - std::exp(((-u_94208) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_94208) * 3.0))))) : 0.0))}); set(o_94209, NM(1451), t232453, SITE(147373)); t232453; });
return o_94209;
}
// wide 141070
Value w16134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94532 = c[0]; Value box10_94533 = c[1]; Value q2_94534 = c[2]; 
double more7_94535 = (truthy(get(q2_94534, NM(1784), SITE(147901))) ? 0.5 : 1.0); double base10_94536 = (truthy(get(q2_94534, NM(1972), SITE(147902))) ? 0.33 : 0.29); Value C5_94537 = ({ const bool t233049 = equal(get(q2_94534, NM(1343), SITE(147903)), Value(2.0)); !t233049 ? Value(t233049) : ({ Value t233047; t233047 = ({ const Value t233048 = element(G.ENDS_3971, i_94532); if (t233048.none()) goto L233046; get(t233048, NM(1451), SITE(147904)); }); L233046: t233047; }); });
if (!truthy(C5_94537)) {
return Value((base10_94536 + (more7_94535 * (equal(get(q2_94534, NM(1343), SITE(147909)), Value(0.0)) ? (truthy(get(q2_94534, NM(1972), SITE(147905))) ? 0.11 : 0.025) : (truthy(({ const bool t233051 = equal(get(q2_94534, NM(1343), SITE(147908)), Value(1.0)); !t233051 ? Value(t233051) : ({ const Value t233050[] = {i_94532}; call(G.lensOf_4188, undefined, t233050, uint32_t(1)); }); })) ? (truthy(get(q2_94534, NM(1972), SITE(147906))) ? 0.09 : 0.07) : (truthy(get(q2_94534, NM(1972), SITE(147907))) ? 0.17 : 0.13))))));
}
return ({ const Value t233052[] = {Value(({ double t233056 = (-num(({ const Value t233053 = G.Cab_4172; ({ const Value t233054[] = {i_94532, box10_94533, ({ const Value t233055[] = {box10_94533}; call(G.scaleOf_4299, undefined, t233055, uint32_t(1)); }), q2_94534}; invoke(t233053, NM(3513), SITE(147910), t233054, uint32_t(4)); }); }))); (t233056 / num(get(box10_94533, NM(182), SITE(147911)))); })), Value(base10_94536), Value((truthy(get(q2_94534, NM(1972), SITE(147912))) ? 0.48 : 0.42))}; call(G.clamp20_4297, undefined, t233052, uint32_t(3)); });
}
// function 143774
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95553 = c[0]; 
return Value((({ double t237072 = ({ Value t237069 = ({ const Value t237066[] = {e_95553, TX(1909)}; call(G.at12_4391, undefined, t237066, uint32_t(2)); }); (num(t237069) * num(({ const Value t237067 = e_95553; ({ const Value t237068[] = {Value((-1.0)), Value(4.0)}; invoke(t237067, NM(377), SITE(151702), t237068, uint32_t(2)); }); }))); }); (t237072 * num(({ const Value t237070 = e_95553; ({ const Value t237071[] = {Value(100.0), Value(200.0)}; invoke(t237070, NM(395), SITE(151703), t237071, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143845
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value e_95618 = c[0]; 
return Value((({ double t237484 = ({ Value t237481 = ({ const Value t237478[] = {e_95618, TX(14040), TX(175), TX(14041), TX(2022), TX(14042)}; call(G.at12_4391, undefined, t237478, uint32_t(6)); }); (num(t237481) * num(({ Value t237480 = ({ Value t237479 = get(e_95618, NM(3664), SITE(151905)); add(t237479, get(e_95618, NM(326), SITE(151906))); }); add(t237480, Value((0.2 * num(get(e_95618, NM(263), SITE(151907)))))); }))); }); (t237484 * num(({ const Value t237482 = e_95618; ({ const Value t237483[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237482, NM(395), SITE(151908), t237483, uint32_t(3)); }); }))); }) * 1.1));
}
// function 143886
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95656 = c[0]; 
return Value(({ double t237830 = ({ Value t237829 = (equal(get(e_95656, NM(78), SITE(152046)), TX(53)) ? ({ const Value t237821[] = {e_95656, TX(14028), TX(7995), TX(14032)}; call(G.at12_4391, undefined, t237821, uint32_t(4)); }) : (equal(get(e_95656, NM(78), SITE(152045)), TX(653)) ? Value(({ Value t237826 = ({ const Value t237822 = e_95656; ({ const Value t237823[] = {TX(3334)}; invoke(t237822, NM(53), SITE(152043), t237823, uint32_t(1)); }); }); (num(t237826) * num(({ const Value t237824 = e_95656; ({ const Value t237825[] = {Value(100.0), Value(300.0)}; invoke(t237824, NM(395), SITE(152044), t237825, uint32_t(2)); }); }))); })) : ({ const Value t237827[] = {e_95656, TX(1909), TX(8430), TX(6716)}; call(G.at12_4391, undefined, t237827, uint32_t(4)); }))); (num(t237829) * num(({ const Value t237828[] = {e_95656, Value(7.0), Value(17.5)}; call(G.hours_4392, undefined, t237828, uint32_t(3)); }))); }); (t237830 * (equal(get(e_95656, NM(1901), SITE(152047)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 143950
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value e_95712 = c[0]; 
return Value(({ Value t238101 = get(e_95712, NM(847), SITE(152188)); (num(t238101) * num(({ const Value t238099 = ({ const Value t238098[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238098, uint32_t(2)); }); ({ const Value t238100[] = {e_95712}; call(t238099, undefined, t238100, uint32_t(1)); }); }))); }));
}
// function 144030
Value w16658(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value((({ double t238235 = ({ Value t238232 = ({ const Value t238228 = e_95748; ({ const Value t238229[] = {TX(205), TX(1799), TX(1854)}; invoke(t238228, NM(53), SITE(152238), t238229, uint32_t(3)); }); }); (num(t238232) * num(({ const Value t238230 = e_95748; ({ const Value t238231[] = {Value(8.0), Value(18.0)}; invoke(t238230, NM(377), SITE(152239), t238231, uint32_t(2)); }); }))); }); (t238235 * num(({ const Value t238233 = e_95748; ({ const Value t238234[] = {Value(50.0), Value(270.0)}; invoke(t238233, NM(395), SITE(152240), t238234, uint32_t(2)); }); }))); }) * 0.45));
}
// function 144123
Value w16745(const Call& c) { (void)c;     Value e_95835 = c[0]; 
return Value(({ double t238829 = ({ double t238827 = (0.15 + (0.8 * num(({ const Value t238823 = e_95835; ({ const Value t238824[] = {Value(1500.0)}; invoke(t238823, NM(197), SITE(152572), t238824, uint32_t(1)); }); })))); (t238827 * num(({ const Value t238825 = e_95835; ({ const Value t238826[] = {TX(182), TX(52), TX(3334)}; invoke(t238825, NM(53), SITE(152573), t238826, uint32_t(3)); }); }))); }); (t238829 * ({ double t238828 = (0.5 + (0.6 * num(get(e_95835, NM(3664), SITE(152574))))); (t238828 + (0.3 * num(get(e_95835, NM(326), SITE(152575))))); })); }));
}
// function 144149
Value w16780(const Call& c) { (void)c;     Value e_95870 = c[0]; 
return Value(({ Value t239080 = ({ const Value t239078 = e_95870; ({ const Value t239079[] = {TX(199)}; invoke(t239078, NM(53), SITE(152710), t239079, uint32_t(1)); }); }); (num(t239080) * (equal(get(e_95870, NM(376), SITE(152711)), TX(2085)) ? 0.35 : 1.0)); }));
}
// eddies 145528
Value w16951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96473 = c[0]; Value seed2_96474 = c[1]; Value t241420 = c[2]; if (t241420.undef()) t241420 = Value(0.0); Value h4_96475 = t241420; 
Value t_96476 = get(self, NM(122), SITE(154951)); double n3_96477 = ({ double t241425 = ({ double t241423 = (std::sin(({ double t241421 = (num(t_96476) * 1.27); (t241421 + (num(seed2_96474) * 5.0)); })) * 0.4); (t241423 + (std::sin(({ double t241422 = (num(t_96476) * 3.1); (t241422 + (num(seed2_96474) * 11.0)); })) * 0.3)); }); (t241425 + (std::sin(({ double t241424 = (num(t_96476) * 0.43); (t241424 + (num(seed2_96474) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241430 = Jmin(1.0, (num(d_96473) / 800.0)); (t241430 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241429 = ({ Value t241427; t241427 = ({ const Value t241428 = get(get(self, NM(3711), SITE(154952)), NM(216), SITE(154953)); if (t241428.none()) goto L241426; get(t241428, NM(273), SITE(154954)); }); L241426: t241427; }); !t241429.none() ? t241429 : Value(3.0); })))))); }) * ((0.9 * n3_96477) - 0.35))));
}
// wide 145738
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96571 = c[0]; Value buf2_96572 = c[1]; const Value t241757 = listOf(c[2]); Value i_96573 = element(t241757, 0.0); Value o_96574 = element(t241757, 1.0); Value dr_96575 = c[3]; 
Value c2_96576 = get(self, NM(1992), SITE(155264)); Value g_96577 = ({ const Value t241758 = c2_96576; invoke(t241758, NM(3643), SITE(155265), nullptr, uint32_t(0)); }); Value f3_96578 = ({ const Value t241759 = c2_96576; invoke(t241759, NM(3644), SITE(155266), nullptr, uint32_t(0)); }); Value f22_96579 = ({ const Value t241760 = c2_96576; invoke(t241760, NM(3644), SITE(155267), nullptr, uint32_t(0)); }); double L3_96580 = (num(o_96574) - num(i_96573)); Value S37_96581 = Value(array()); Value a2_96582 = add(i_96573, Value((num(({ const Value t241761 = self; invoke(t241761, NM(1269), SITE(155268), nullptr, uint32_t(0)); })) * L3_96580)));
(void)({ const double t241762 = 0.0; set(get(g_96577, NM(627), SITE(155269)), NM(495), Value(t241762), SITE(155270)); t241762; });
(void)({ const Value t241764 = ({ const Value t241763 = TX(13999); set(f22_96579, NM(89), t241763, SITE(155271)); t241763; }); set(f3_96578, NM(89), t241764, SITE(155272)); t241764; });
(void)({ Value t241767 = get(f3_96578, NM(1154), SITE(155275)); ({ const double t241766 = ({ const double t241765 = (-6.02); set(get(f22_96579, NM(1154), SITE(155273)), NM(495), Value(t241765), SITE(155274)); t241765; }); set(t241767, NM(495), Value(t241766), SITE(155276)); t241766; }); });
(void)({ Value t241770 = get(f3_96578, NM(3645), SITE(155279)); ({ const double t241769 = ({ const double t241768 = 16000.0; set(get(f22_96579, NM(3645), SITE(155277)), NM(495), Value(t241768), SITE(155278)); t241768; }); set(t241770, NM(495), Value(t241769), SITE(155280)); t241769; }); });
(void)({ const Value t241771 = f3_96578; ({ const Value t241772[] = {f22_96579}; invoke(t241771, NM(3635), SITE(155281), t241772, uint32_t(1)); }); });
(void)({ const Value t241773 = f22_96579; ({ const Value t241774[] = {g_96577}; invoke(t241773, NM(3635), SITE(155282), t241774, uint32_t(1)); }); });
Value n3_96583 = ({ const Value t241779 = dr_96575; !truthy(t241779) ? t241779 : ({ Value t241776; t241776 = ({ const Value t241777 = c2_96576; const Value t241778 = get(t241777, NM(3653), SITE(155283)); if (t241778.none()) goto L241775; call(t241778, t241777, nullptr, uint32_t(0)); }); L241775: t241776; }); });
if (truthy(n3_96583)) {
{
(void)({ const Value t241780 = g_96577; ({ const Value t241781[] = {n3_96583}; invoke(t241780, NM(3635), SITE(155284), t241781, uint32_t(1)); }); });
(void)({ const Value t241782 = n3_96583; ({ const Value t241783[] = {get(self, NM(2152), SITE(155285))}; invoke(t241782, NM(3635), SITE(155286), t241783, uint32_t(1)); }); });
}
} else {
(void)({ const Value t241784 = g_96577; ({ const Value t241785[] = {get(self, NM(2152), SITE(155287))}; invoke(t241784, NM(3635), SITE(155288), t241785, uint32_t(1)); }); });
}
Box* h4_96584 = box(null);
if (equal(({ Value t241787; t241787 = ({ const Value t241788 = dr_96575; if (t241788.none()) goto L241786; get(t241788, NM(135), SITE(155289)); }); L241786: t241787; }), TX(3782))) {
{
(void)(h4_96584->v = ({ const Value t241789 = c2_96576; invoke(t241789, NM(3644), SITE(155290), nullptr, uint32_t(0)); }));
(void)({ const Value t241790 = TX(14120); set(h4_96584->v, NM(89), t241790, SITE(155291)); t241790; });
(void)({ const double t241791 = 1250.0; set(get(h4_96584->v, NM(3645), SITE(155292)), NM(495), Value(t241791), SITE(155293)); t241791; });
(void)({ const double t241792 = 0.9; set(get(h4_96584->v, NM(1154), SITE(155294)), NM(495), Value(t241792), SITE(155295)); t241792; });
(void)({ const Value t241793 = h4_96584->v; ({ const Value t241794[] = {f3_96578}; invoke(t241793, NM(3635), SITE(155296), t241794, uint32_t(1)); }); });
}
}
for (Walk t241795((truthy(dr_96575) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t241795.next();) { Value side7_96585 = t241795.now();
{
Value s2_96586 = ({ const Value t241796 = c2_96576; invoke(t241796, NM(3648), SITE(155297), nullptr, uint32_t(0)); });
(void)({ const Value t241797 = buf2_96572; set(s2_96586, NM(1662), t241797, SITE(155298)); t241797; });
(void)({ const bool t241798 = true; set(s2_96586, NM(937), Value(t241798), SITE(155299)); t241798; });
(void)({ const Value t241799 = i_96573; set(s2_96586, NM(3657), t241799, SITE(155300)); t241799; });
(void)({ const Value t241800 = o_96574; set(s2_96586, NM(3658), t241800, SITE(155301)); t241800; });
(void)({ Value t241806 = get(s2_96586, NM(3649), SITE(155307)); ({ const Value t241805 = (truthy(dr_96575) ? get(dr_96575, NM(1590), SITE(155302)) : Value(({ double t241804 = (1.0 + (num(side7_96585) * 0.02)); (t241804 * num((equal(get(b_96571, NM(135), SITE(155306)), TX(817)) ? Value(1.0) : ({ const Value t241802 = b_96571; Value t241801 = get(t241802, NM(2117), SITE(155303)); if (t241801.none()) { t241801 = Value((0.94 + (0.12 * num(({ const Value t241803 = self; invoke(t241803, NM(1269), SITE(155305), nullptr, uint32_t(0)); }))))); set(t241802, NM(2117), t241801, SITE(155304)); } t241801; })))); }))); set(t241806, NM(495), t241805, SITE(155308)); t241805; }); });
if (truthy(({ const Value t241807 = dr_96575; truthy(t241807) ? t241807 : Value(!truthy(get(c2_96576, NM(3653), SITE(155309)))); }))) {
(void)({ const Value t241808 = s2_96586; ({ const Value t241809[] = {({ const Value t241810 = h4_96584->v; truthy(t241810) ? t241810 : f3_96578; })}; invoke(t241808, NM(3635), SITE(155310), t241809, uint32_t(1)); }); });
} else {
{
Value p_96587 = ({ const Value t241811 = c2_96576; invoke(t241811, NM(3653), SITE(155311), nullptr, uint32_t(0)); });
(void)({ const Value t241812 = side7_96585; set(get(p_96587, NM(741), SITE(155312)), NM(495), t241812, SITE(155313)); t241812; });
Value w_96588 = ({ const Value t241813 = c2_96576; invoke(t241813, NM(3643), SITE(155314), nullptr, uint32_t(0)); });
(void)({ const double t241814 = 0.7; set(get(w_96588, NM(627), SITE(155315)), NM(495), Value(t241814), SITE(155316)); t241814; });
(void)({ const Value t241815 = s2_96586; ({ const Value t241816[] = {p_96587}; invoke(t241815, NM(3635), SITE(155317), t241816, uint32_t(1)); }); });
(void)({ const Value t241817 = p_96587; ({ const Value t241818[] = {w_96588}; invoke(t241817, NM(3635), SITE(155318), t241818, uint32_t(1)); }); });
(void)({ const Value t241819 = w_96588; ({ const Value t241820[] = {f3_96578}; invoke(t241819, NM(3635), SITE(155319), t241820, uint32_t(1)); }); });
(void)({ const Value t241823 = ({ const Value t241822 = b_96571; Value t241821 = get(t241822, NM(1413), SITE(155320)); if (!truthy(t241821)) { t241821 = Value(array()); set(t241822, NM(1413), t241821, SITE(155321)); } t241821; }); ({ const Value t241824[] = {w_96588}; invoke(t241823, NM(2), SITE(155322), t241824, uint32_t(1)); }); });
}
}
(void)({ const Value t241825 = s2_96586; ({ const Value t241826[] = {Value(0.0), add(i_96573, Value(Jmod(({ double t241827 = (num(a2_96582) - num(i_96573)); (t241827 + (less(side7_96585, Value(0.0), 1) ? (L3_96580 * 0.47) : 0.0)); }), L3_96580)))}; invoke(t241825, NM(932), SITE(155323), t241826, uint32_t(2)); }); });
(void)({ const Value t241828 = S37_96581; ({ const Value t241829[] = {s2_96586}; invoke(t241828, NM(2), SITE(155324), t241829, uint32_t(1)); }); });
}
}
(void)({ const Value t241830 = made(SHAPE(246), {Value(function(w16966, "stop", 1, {S37_96581}, 2))}); set(b_96571, NM(845), t241830, SITE(155325)); t241830; });
(void)({ Value t241832 = element(S37_96581, 0.0); ({ const Value t241831 = Value(function(w16968, "", 0, {g_96577, f3_96578, f22_96579, n3_96583, Value(reinterpret_cast<uint64_t>(h4_96584), 0)}, 2)); set(t241832, NM(3655), t241831, SITE(155326)); t241831; }); });
(void)({ const Value t241833 = g_96577; set(b_96571, NM(627), t241833, SITE(155327)); t241833; });
(void)({ const Value t241834 = made(SHAPE(2345), {f3_96578, f22_96579, n3_96583, element(S37_96581, 0.0)}); set(b_96571, NM(3744), t241834, SITE(155328)); t241834; });
return undefined;
}
// F6 146100
Value f17006(Value type_96752, Value f3_96753, double q2_96754, double dB_96755, Value c2_96742) { if (missing(q2_96754)) q2_96754 = 0.7; if (missing(dB_96755)) dB_96755 = 0.0; 
Value b_96756 = ({ const Value t242313 = c2_96742; invoke(t242313, NM(3644), SITE(155776), nullptr, uint32_t(0)); });
(void)({ const Value t242314 = type_96752; set(b_96756, NM(89), t242314, SITE(155777)); t242314; });
(void)({ const Value t242315 = f3_96753; set(get(b_96756, NM(3645), SITE(155778)), NM(495), t242315, SITE(155779)); t242315; });
(void)({ const double t242316 = q2_96754; set(get(b_96756, NM(1154), SITE(155780)), NM(495), Value(t242316), SITE(155781)); t242316; });
(void)({ const double t242317 = dB_96755; set(get(b_96756, NM(627), SITE(155782)), NM(495), Value(t242317), SITE(155783)); t242317; });
return b_96756;
}
// function 146513
Value w17106(const Call& c) { (void)c;     Value x_97023 = c[0]; Value y_97024 = c[1]; 
return Value((({ Value t243089 = get(element(x_97023, 1.0), NM(64), SITE(156361)); less(t243089, get(element(y_97024, 1.0), NM(64), SITE(156362)), 0); }) ? (-1.0) : 1.0));
}
// function 147236
Value w17165(const Call& c) { (void)c;     Value q2_97335 = c[0]; Value n3_97336 = c[1]; 
return listed({Value((num(n3_97336) * 100.0)), q2_97335});
}
// dry 147972
Value w17226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97625 = get(self, NM(120), SITE(158009));
return ({ const Value t245036 = ({ const Value t245035 = get(self, NM(1161), SITE(158010)); truthy(t245035) ? t245035 : Value(!truthy(h4_97625)); }); truthy(t245036) ? t245036 : Value(!((((((less(get(h4_97625, NM(103), SITE(158011)), Value(0.02), 1) || less(get(h4_97625, NM(488), SITE(158012)), Value(0.13), 1)) || less(get(h4_97625, NM(2906), SITE(158013)), Value(0.02), 1)) || less(get(h4_97625, NM(2879), SITE(158014)), Value(0.02), 1)) || less(get(h4_97625, NM(1255), SITE(158015)), Value(0.02), 1)) || less(get(h4_97625, NM(1181), SITE(158016)), Value(0.1), 1)) || less(get(h4_97625, NM(273), SITE(158017)), Value((-4.0)), 0))); });
}
// function 148186
Value w17254(const Call& c) { (void)c;   const Value c2_97748 = c.fn->held_()[0]; const Value X_97757 = c.fn->held_()[1]; const Value y_97745 = c.fn->held_()[2]; const double m3_97756 = num(c.fn->held_()[3]); const Value box10_97749 = c.fn->held_()[4]; const Value s2_97753 = c.fn->held_()[5];  const Value t245529 = listOf(c[0]); Value a2_97834 = element(t245529, 0.0); Value h4_97835 = element(t245529, 1.0); Value i_97836 = c[1]; 
return (truthy(i_97836) ? ({ const Value t245530 = c2_97748; ({ const Value t245531[] = {f17244(a2_97834, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(h4_97835) * m3_97756)))}; invoke(t245530, NM(165), SITE(158444), t245531, uint32_t(2)); }); }) : ({ const Value t245532 = c2_97748; ({ const Value t245533[] = {f17244(a2_97834, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(h4_97835) * m3_97756)))}; invoke(t245532, NM(166), SITE(158445), t245533, uint32_t(2)); }); }));
}
// laneZ 148649
Value w17316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4484);
}
// word_ 149878
Value w17423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98643 = c[0]; 
Value f3_98644 = get(self, NM(441), SITE(160890)); Value d_98645 = Value(function(w17424, "d", 1, {}, 2)); bool full_98646 = ({ Value t247882 = get(t_98643, NM(2378), SITE(160891)); less(t247882, Value((num(({ const Value t247881 = get(self, NM(3526), SITE(160892)); invoke(t247881, NM(518), SITE(160893), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_98647 = add(({ const Value t247883 = get(f3_98644, NM(883), SITE(160894)); !t247883.none() ? t247883 : Value(0.0); }), Value(1.0));
Value self2_98649 = ({ const bool t247887 = !!truthy(({ Value t247885; t247885 = ({ const Value t247886 = get(self, NM(3816), SITE(160895)); if (t247886.none()) goto L247884; get(t247886, NM(97), SITE(160896)); }); L247884: t247885; })); !t247887 ? Value(t247887) : get(get(self, NM(883), SITE(160897)), NM(431), SITE(160898)); }); bool quiet4_98650 = equal(({ Value t247889; t247889 = ({ const Value t247891 = get(({ const Value t247890 = get(self, NM(3526), SITE(160899)); invoke(t247890, NM(3809), SITE(160900), nullptr, uint32_t(0)); }), NM(2327), SITE(160901)); if (t247891.none()) goto L247888; get(t247891, NM(79), SITE(160902)); }); L247888: t247889; }), Value(2.0));
if (truthy(({ const Value t247895 = ({ const Value t247894 = ({ const Value t247893 = ({ const Value t247892 = self2_98649; !truthy(t247892) ? t247892 : Value(!equal(get(f3_98644, NM(520), SITE(160903)), TX(41))); }); !truthy(t247893) ? t247893 : Value(!equal(get(f3_98644, NM(520), SITE(160904)), TX(657))); }); !truthy(t247894) ? t247894 : Value(!equal(get(f3_98644, NM(520), SITE(160905)), TX(658))); }); !truthy(t247895) ? t247895 : Value((std::fabs(num(get(t_98643, NM(1830), SITE(160906)))) > 0.5)); }))) {
return (quiet4_98650 ? null : listed({(less(get(({ const Value t247896 = get(self, NM(3526), SITE(160907)); invoke(t247896, NM(3809), SITE(160908), nullptr, uint32_t(0)); }), NM(1866), SITE(160909)), Value(0.05), 1) ? TX(14259) : TX(14260)), TX(2786)}));
}
{
Value w_98657 = ({ const Value t247901 = ({ const bool t247897 = !truthy(get(self, NM(924), SITE(160910))); !t247897 ? Value(t247897) : get(self, NM(119), SITE(160911)); }); !truthy(t247901) ? t247901 : ({ const Value t247899 = get(get(({ const Value t247898[] = {get(self, NM(119), SITE(160912))}; call(G.liveOf_1740, undefined, t247898, uint32_t(1)); }), NM(586), SITE(160913)), NM(552), SITE(160914)); ({ const Value t247900[] = {d_98645, (truthy(get(self, NM(1701), SITE(160916))) ? (truthy(get(self, NM(2403), SITE(160915))) ? TX(12) : TX(9)) : TX(2))}; invoke(t247899, NM(1516), SITE(160917), t247900, uint32_t(2)); }); }); });
if (truthy(w_98657)) {
return w_98657;
}
}
bool rest5_98651 = equal(({ Value t247903; t247903 = ({ const Value t247904 = get(f3_98644, NM(522), SITE(160918)); if (t247904.none()) goto L247902; get(t247904, NM(56), SITE(160919)); }); L247902: t247903; }), TX(41)); bool low__98652 = less(get(t_98643, NM(2388), SITE(160920)), Value(30.0), 0);
if (truthy(get(self, NM(924), SITE(160921)))) {
return (equal(get(get(self, NM(924), SITE(160927)), NM(56), SITE(160928)), TX(1163)) ? listed({TX(14261), TX(2)}) : (truthy(get(get(self, NM(924), SITE(160925)), NM(961), SITE(160926))) ? listed({glue({TX(14262), (truthy(get(({ const Value t247905 = get(self, NM(3526), SITE(160922)); invoke(t247905, NM(3809), SITE(160923), nullptr, uint32_t(0)); }), NM(1748), SITE(160924))) ? TX(1226) : TX(2525))}), TX(2)}) : listed({TX(14263), TX(2786)})));
}
if ((rest5_98651 && !equal(get(f3_98644, NM(520), SITE(160929)), TX(203)))) {
{
if (equal(get(f3_98644, NM(520), SITE(160930)), TX(41))) {
return listed({TX(14264), TX(2786)});
}
if (equal(get(f3_98644, NM(520), SITE(160931)), TX(26))) {
return ((less(get(f3_98644, NM(3787), SITE(160936)), Value((-3.0)), 0) && less(get(t_98643, NM(1830), SITE(160937)), Value(12.0), 1)) ? null : (less(get(f3_98644, NM(3787), SITE(160935)), Value(0.0), 1) ? listed({glue({TX(14265), f17425(get(f3_98644, NM(3787), SITE(160932)))}), TX(2786)}) : (less(get(f3_98644, NM(3787), SITE(160934)), Value((-3.0)), 0) ? listed({glue({TX(14266), f17425(get(f3_98644, NM(3787), SITE(160933))), TX(14267)}), TX(4967)}) : listed({TX(14268), TX(2786)}))));
}
if (equal(get(f3_98644, NM(520), SITE(160938)), TX(2748))) {
return listed({TX(14248), TX(2786)});
}
if ((equal(get(f3_98644, NM(520), SITE(160939)), TX(13968)) && less(get(t_98643, NM(1830), SITE(160940)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247906 = get(self, NM(3526), SITE(160941)); invoke(t247906, NM(3809), SITE(160942), nullptr, uint32_t(0)); }), NM(1748), SITE(160943))) ? TX(14269) : TX(14270)), TX(2)});
}
if (truthy(({ const Value t247907 = get(get(self, NM(883), SITE(160944)), NM(431), SITE(160945)); truthy(t247907) ? t247907 : Value(less(get(f3_98644, NM(3787), SITE(160946)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(883), SITE(160947)), NM(363), SITE(160948)))) {
return null;
}
if ((((less(get(t_98643, NM(2378), SITE(160949)), Value(0.0), 1) && !low__98652) && !truthy(({ Value t247909; t247909 = ({ const Value t247910 = get(get(self, NM(119), SITE(160950)), NM(1390), SITE(160951)); if (t247910.none()) goto L247908; ({ const Value t247911[] = {get(self, NM(1755), SITE(160952)), d_98645}; invoke(t247910, NM(1516), SITE(160953), t247911, uint32_t(2)); }); }); L247908: t247909; }))) && (equal(get(f3_98644, NM(520), SITE(160954)), TX(205)) || equal(get(f3_98644, NM(520), SITE(160955)), TX(206))))) {
return listed({glue({TX(14271), (less(get(f3_98644, NM(3787), SITE(160957)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3787), SITE(160956)))), TX(14272)}), TX(2)});
}
}
}
if ((rest5_98651 && !equal(get(f3_98644, NM(520), SITE(160958)), TX(203)))) {
{
if (less(get(t_98643, NM(2378), SITE(160959)), Value(0.0), 2)) {
return (less(get(t_98643, NM(1830), SITE(160960)), Value(2.0), 0) ? listed({TX(14273), TX(2754)}) : listed({TX(14274), TX(2754)}));
}
Value h4_98658 = ({ Value t247913; t247913 = ({ const Value t247914 = get(get(self, NM(119), SITE(160961)), NM(1390), SITE(160962)); if (t247914.none()) goto L247912; ({ const Value t247915[] = {get(self, NM(1755), SITE(160963)), d_98645}; invoke(t247914, NM(1516), SITE(160964), t247915, uint32_t(2)); }); }); L247912: t247913; });
if (truthy(h4_98658)) {
return h4_98658;
}
if (low__98652) {
return ({ const Value t247916 = self; ({ const Value t247917[] = {d_98645}; invoke(t247916, NM(3826), SITE(160965), t247917, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t247919 = ({ const Value t247918 = get(get(self, NM(883), SITE(160966)), NM(363), SITE(160967)); !truthy(t247918) ? t247918 : Value(!truthy(get(get(self, NM(883), SITE(160968)), NM(431), SITE(160969)))); }); !truthy(t247919) ? t247919 : Value((equal(get(f3_98644, NM(520), SITE(160970)), TX(205)) || equal(get(f3_98644, NM(520), SITE(160971)), TX(206)))); }))) {
return null;
}
if (equal(get(f3_98644, NM(520), SITE(160972)), TX(656))) {
return listed({TX(14275), TX(2786)});
}
if (truthy(({ const Value t247925 = ({ const bool t247920 = equal(get(f3_98644, NM(520), SITE(160973)), TX(26)); !t247920 ? Value(t247920) : get(get(self, NM(883), SITE(160974)), NM(431), SITE(160975)); }); !truthy(t247925) ? t247925 : ({ Value t247922; t247922 = ({ const Value t247924 = get(({ const Value t247923 = get(self, NM(3526), SITE(160976)); invoke(t247923, NM(3809), SITE(160977), nullptr, uint32_t(0)); }), NM(2327), SITE(160978)); if (t247924.none()) goto L247921; get(t247924, NM(883), SITE(160979)); }); L247921: t247922; }); }))) {
return (less(get(f3_98644, NM(3787), SITE(160983)), Value(1.5), 1) ? listed({glue({TX(14276), n3_98647, TX(3474), f17425(get(f3_98644, NM(3787), SITE(160980)))}), TX(2786)}) : (less(get(f3_98644, NM(3787), SITE(160982)), Value((-1.5)), 0) ? listed({glue({TX(14266), f17425(get(f3_98644, NM(3787), SITE(160981))), TX(14277), n3_98647}), TX(4967)}) : listed({glue({TX(14278), n3_98647}), TX(2786)})));
}
if (equal(get(f3_98644, NM(520), SITE(160984)), TX(2748))) {
return listed({TX(14249), TX(2786)});
}
if (truthy(({ const bool t247927 = equal(get(f3_98644, NM(520), SITE(160985)), TX(658)); t247927 ? Value(t247927) : ({ const bool t247926 = equal(get(f3_98644, NM(520), SITE(160986)), TX(204)); !t247926 ? Value(t247926) : get(self, NM(3806), SITE(160987)); }); }))) {
return listed({TX(14279), TX(2786)});
}
double flown_98653 = ({ Value t247931 = ({ const Value t247928 = get(self, NM(2102), SITE(160988)); truthy(t247928) ? t247928 : Value(0.0); }); Jmin(num(t247931), ({ Value t247930 = get(t_98643, NM(2378), SITE(160989)); (num(t247930) - num(({ const Value t247929 = get(self, NM(2748), SITE(160990)); !t247929.none() ? t247929 : get(t_98643, NM(2378), SITE(160991)); }))); })); });
if (truthy(({ const bool t247933 = equal(get(f3_98644, NM(520), SITE(160992)), TX(657)); t247933 ? Value(t247933) : ({ const bool t247932 = equal(get(f3_98644, NM(520), SITE(160993)), TX(204)); !t247932 ? Value(t247932) : get(get(self, NM(883), SITE(160994)), NM(431), SITE(160995)); }); }))) {
return ((flown_98653 < 1.0) ? listed({TX(5051), TX(2786)}) : listed({glue({({ const Value t247934 = G.U_21; ({ const Value t247935[] = {TX(4990), Value(flown_98653)}; invoke(t247934, NM(77), SITE(160996), t247935, uint32_t(2)); }); }), TX(13821)}), TX(2786)}));
}
if ((equal(get(f3_98644, NM(520), SITE(160997)), TX(13968)) && less(get(t_98643, NM(1830), SITE(160998)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t247936 = get(self, NM(3526), SITE(160999)); invoke(t247936, NM(3809), SITE(161000), nullptr, uint32_t(0)); }), NM(1748), SITE(161001))) ? TX(14269) : TX(14270)), TX(2)});
}
if (less(get(t_98643, NM(2378), SITE(161002)), Value(0.0), 2)) {
return (less(get(t_98643, NM(1830), SITE(161003)), Value(2.0), 0) ? listed({TX(14273), TX(2754)}) : listed({TX(14274), TX(2754)}));
}
{
Value h4_98659 = ({ Value t247938; t247938 = ({ const Value t247939 = get(get(self, NM(119), SITE(161004)), NM(1390), SITE(161005)); if (t247939.none()) goto L247937; ({ const Value t247940[] = {get(self, NM(1755), SITE(161006)), d_98645}; invoke(t247939, NM(1516), SITE(161007), t247940, uint32_t(2)); }); }); L247937: t247938; });
if (truthy(h4_98659)) {
return h4_98659;
}
Value l_98660 = ({ Value t247942; t247942 = ({ const Value t247943 = get(get(self, NM(119), SITE(161008)), NM(78), SITE(161009)); const Value t247944 = get(t247943, NM(3827), SITE(161010)); if (t247944.none()) goto L247941; ({ const Value t247945[] = {get(self, NM(119), SITE(161011)), get(self, NM(1755), SITE(161012))}; call(t247944, t247943, t247945, uint32_t(2)); }); }); L247941: t247942; });
if (truthy(l_98660)) {
return listed({l_98660, TX(2)});
}
}
if (full_98646) {
return null;
}
bool low9_98654 = less(get(t_98643, NM(2388), SITE(161013)), Value(30.0), 0);
if (truthy(({ const Value t247950 = ({ Value t247947; t247947 = ({ const Value t247949 = get(({ const Value t247948 = get(self, NM(3526), SITE(161014)); invoke(t247948, NM(3809), SITE(161015), nullptr, uint32_t(0)); }), NM(2327), SITE(161016)); if (t247949.none()) goto L247946; get(t247949, NM(883), SITE(161017)); }); L247946: t247947; }); !truthy(t247950) ? t247950 : Value((equal(get(f3_98644, NM(520), SITE(161018)), TX(205)) || equal(get(f3_98644, NM(520), SITE(161019)), TX(206)))); }))) {
return listed({glue({TX(14280), (less(get(f3_98644, NM(3787), SITE(161021)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3787), SITE(161020)))), TX(14281), (truthy(get(self, NM(1701), SITE(161023))) ? glue({TX(14282), (truthy(get(self, NM(2403), SITE(161022))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))});
}
if (((equal(get(f3_98644, NM(520), SITE(161024)), TX(205)) || equal(get(f3_98644, NM(520), SITE(161025)), TX(26))) || equal(get(f3_98644, NM(520), SITE(161026)), TX(204)))) {
return (truthy(get(get(self, NM(883), SITE(161032)), NM(431), SITE(161033))) ? (full_98646 ? null : listed({TX(14249), TX(2786)})) : (equal(get(f3_98644, NM(520), SITE(161031)), TX(205)) ? listed({glue({TX(14280), (less(get(f3_98644, NM(3787), SITE(161028)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3787), SITE(161027)))), TX(14281), (truthy(get(self, NM(1701), SITE(161030))) ? glue({TX(14282), (truthy(get(self, NM(2403), SITE(161029))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))}) : null));
}
if (equal(get(f3_98644, NM(520), SITE(161034)), TX(206))) {
return listed({glue({TX(14280), (less(get(f3_98644, NM(3787), SITE(161036)), Value(15.0), 0) ? TX(4539) : f17424(get(f3_98644, NM(3787), SITE(161035)))), TX(14281), (truthy(get(self, NM(1701), SITE(161038))) ? glue({TX(14282), (truthy(get(self, NM(2403), SITE(161037))) ? TX(12) : TX(9))}) : TX(2))}), (low9_98654 ? TX(4967) : TX(2))});
}
if (low9_98654) {
return ({ const Value t247951 = self; ({ const Value t247952[] = {d_98645}; invoke(t247951, NM(3826), SITE(161039), t247952, uint32_t(1)); }); });
}
return null;
}
// function 150098
Value w17450(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value q2_98821 = c[0]; 
return ({ double t248497 = (truthy(element(q2_98821, 3.0)) ? 16.0 : 0.0); add(Value(t248497), get(({ const Value t248495 = x_98704; ({ const Value t248496[] = {element(q2_98821, 1.0)}; invoke(t248495, NM(26), SITE(161746), t248496, uint32_t(1)); }); }), NM(27), SITE(161747))); });
}
// act 151948
Value w17681(const Call& c) { (void)c;     Value x_99233 = c[0]; Value k_99234 = c[1]; 
(void)({ const double t249437 = 1.0; set(get(x_99233, NM(181), SITE(162560)), NM(2004), Value(t249437), SITE(162561)); t249437; });
if (equal(k_99234, TX(13980))) {
(void)({ const double t249438 = 1.0; set(get(x_99233, NM(181), SITE(162562)), NM(2002), Value(t249438), SITE(162563)); t249438; });
}
return undefined;
}
// log 152282
Value w17770(const Call& c) { (void)c;     Value x_99333 = c[0]; Value k_99334 = c[1]; 
return glue({TX(15224), (equal(k_99334, TX(14374)) ? TX(15225) : TX(15226)), TX(15227)});
}
// log 152297
Value w17774(const Call& c) { (void)c;      
return TX(15241);
}
// lines 152347
Value w17796(const Call& c) { (void)c;      
return listed({listed({TX(3569), TX(15310), TX(14389)}), listed({TX(15311), TX(15312), TX(15313)}), listed({TX(2), TX(15314)}), listed({TX(15311), TX(15315), TX(15316)})});
}
// function 152388
Value w17805(const Call& c) { (void)c;     Value x_99356 = c[0]; 
return Value(less(get(x_99356, NM(115), SITE(162761)), Value(40.0), 0));
}
// an 152666
Value w17847(const Call& c) { Globals& G = *now_; (void)c;     Value v_99407 = c[0]; 
return (looseEqual(v_99407, null) ? TX(3625) : ({ Value t249597 = (truthy(({ const Value t249593 = regex(TX(15339), ""); ({ const Value t249594[] = {({ const Value t249595[] = {v_99407}; call(G.sec5_4606, undefined, t249595, uint32_t(1)); })}; invoke(t249593, NM(210), SITE(162838), t249594, uint32_t(1)); }); })) ? TX(15337) : TX(15338)); add(t249597, ({ const Value t249596[] = {v_99407}; call(G.sec5_4606, undefined, t249596, uint32_t(1)); })); }));
}
// ollieDoes 152837
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value i_99473 = c[0]; Value part_99474 = c[1]; 
return Value(((equal(part_99474, TX(51)) || equal(part_99474, TX(2908))) || (less(get(element(G.CARS4_4615, i_99473), NM(395), SITE(162876)), Value(1996.0), 0) && !equal(part_99474, TX(2752)))));
}
// wearOf 152965
Value w17896(const Call& c) { (void)c;     Value car3_99501 = c[0]; Value part_99502 = c[1]; 
return ({ const Value t249731 = get(car3_99501, NM(1912), SITE(162906)); ({ const Value t249732[] = {Value(function(w17897, "", 2, {part_99502}, 2)), Value(1.0)}; invoke(t249731, NM(498), SITE(162907), t249732, uint32_t(2)); }); });
}
// baseOf2 152966
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value i_99505 = c[0]; 
Value c2_99506 = element(G.CARS4_4615, i_99505);
return made(SHAPE(2459), {get(c2_99506, NM(1916), SITE(162913)), get(c2_99506, NM(82), SITE(162914)), get(c2_99506, NM(2017), SITE(162915)), get(c2_99506, NM(1918), SITE(162916)), get(c2_99506, NM(2016), SITE(162917))});
}
// function 153427
Value w17986(const Call& c) { (void)c;     Value q2_99674 = c[0]; 
return Value(equal(get(q2_99674, NM(135), SITE(163144)), TX(1226)));
}
// renamed 155543
Value w18253(const Call& c) { Globals& G = *now_; (void)c;     Value v_100180 = c[0]; 
return (equal(Value(kindOf(v_100180)), TX(100)) ? ({ const Value t251656 = G.WAS_4845; ({ const Value t251657[] = {Value(function(w18254, "", 2, {}, 2)), v_100180}; invoke(t251656, NM(498), SITE(164385), t251657, uint32_t(2)); }); }) : (truthy(({ const Value t251667 = global(NM(154), SITE(164392)); ({ const Value t251668[] = {v_100180}; invoke(t251667, NM(1467), SITE(164393), t251668, uint32_t(1)); }); })) ? ({ const Value t251658 = v_100180; ({ const Value t251659[] = {G.renamed_4846}; invoke(t251658, NM(16), SITE(164386), t251659, uint32_t(1)); }); }) : (truthy(({ const Value t251666 = v_100180; !truthy(t251666) ? t251666 : Value(equal(Value(kindOf(v_100180)), TX(98))); })) ? ({ const Value t251660 = global(NM(50), SITE(164387)); ({ const Value t251661[] = {({ const Value t251664 = ({ const Value t251662 = global(NM(50), SITE(164388)); ({ const Value t251663[] = {v_100180}; invoke(t251662, NM(51), SITE(164389), t251663, uint32_t(1)); }); }); ({ const Value t251665[] = {Value(function(w18255, "", 1, {}, 2))}; invoke(t251664, NM(16), SITE(164390), t251665, uint32_t(1)); }); })}; invoke(t251660, NM(1082), SITE(164391), t251661, uint32_t(1)); }); }) : v_100180)));
}
// function 155697
Value w18293(const Call& c) { (void)c;     Value c2_100258 = c[0]; 
return ({ const Value t251907 = get(c2_100258, NM(1915), SITE(164683)); !truthy(t251907) ? t251907 : Value(less(get(get(c2_100258, NM(1915), SITE(164684)), NM(12), SITE(164685)), Value(0.0), 1)); });
}
// function 155766
Value w18318(const Call& c) { (void)c;     Value x_100330 = c[0]; 
return ({ const bool t252339 = !truthy(get(x_100330, NM(1877), SITE(165118))); !t252339 ? Value(t252339) : ({ const Value t252338 = get(x_100330, NM(1896), SITE(165119)); truthy(t252338) ? t252338 : get(x_100330, NM(2073), SITE(165120)); }); });
}
// f 155920
Value w18434(const Call& c) { (void)c;     Value v_100523 = c[0]; Value t253134 = c[1]; if (t253134.undef()) t253134 = Value(3.0); Value d_100524 = t253134; 
return (looseEqual(v_100523, null) ? TX(3421) : ({ const Value t253135 = v_100523; ({ const Value t253136[] = {d_100524}; invoke(t253135, NM(174), SITE(165919), t253136, uint32_t(1)); }); }));
}
// function 155991
Value w18451(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100559 = c.fn->held_()[0];  Value l_100561 = c[0]; 
return Value(equal(({ const Value t253247[] = {get(l_100561, NM(49), SITE(166044))}; call(G.landOf3_4751, undefined, t253247, uint32_t(1)); }), land_100559));
}
// off3 156221
Value f18483(Value e_100683, Value d_100684) { 
return (looseEqual(e_100683, null) ? TX(3421) : glue({(less(e_100683, d_100684, 0) ? TX(4796) : TX(4795)), ({ const Value t253643 = Value(std::fabs((num(e_100683) - num(d_100684)))); ({ const Value t253644[] = {Value(3.0)}; invoke(t253643, NM(174), SITE(166592), t253644, uint32_t(1)); }); })}));
}
// function 156867
Value w18534(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100755 = c.fn->held_()[0];  Value p2_100757 = c[0]; 
return ({ const Value t253818[] = {p2_100757, made(SHAPE(2566), {get(c2_100755, NM(122), SITE(166777)), ({ const Value t253819[] = {get(c2_100755, NM(122), SITE(166778)), get(c2_100755, NM(77), SITE(166779))}; call(G.pumping_4901, undefined, t253819, uint32_t(2)); }), ({ const Value t253820 = get(get(c2_100755, NM(77), SITE(166780)), NM(576), SITE(166781)); !t253820.none() ? t253820 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100755, NM(122), SITE(166782))), 53.0) / 53.0)))); })})}; call(G.compressor_1525, undefined, t253818, uint32_t(2)); });
}
// cat 156919
Value w18549(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6848;
}
// lifting 157392
Value w18602(const Call& c) { (void)c;     Value p_100968 = c[0]; Value G16_100969 = c[1]; Value up6_100970 = c[2]; Value near13_100971 = c[3]; 
return f5301(p_100968, G16_100969, up6_100970, near13_100971);
}
// function 157393
Value w18605(const Call& c) { (void)c;     Value p3_100975 = c[0]; 
(void)({ const Value t254389 = p3_100975; ({ const Value t254390[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16247)}; invoke(t254389, NM(126), SITE(167369), t254390, uint32_t(5)); }); });
(void)({ const Value t254391 = p3_100975; ({ const Value t254392[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2573), {TX(3975), TX(1443), Value(0.0)})}; invoke(t254391, NM(930), SITE(167370), t254392, uint32_t(5)); }); });
(void)({ const Value t254393 = p3_100975; ({ const Value t254394[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3909), Value(0.006)}; invoke(t254393, NM(183), SITE(167371), t254394, uint32_t(3)); }); });
(void)({ const Value t254395 = p3_100975; ({ const Value t254396[] = {TX(16248), Value(0.33), Value(0.23), Value(0.05), TX(3909)}; invoke(t254395, NM(122), SITE(167372), t254396, uint32_t(5)); }); });
(void)({ const Value t254397 = p3_100975; ({ const Value t254398[] = {Value(0.02), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254397, NM(112), SITE(167373), t254398, uint32_t(5)); }); });
(void)({ const Value t254399 = p3_100975; ({ const Value t254400[] = {Value(0.4), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254399, NM(112), SITE(167374), t254400, uint32_t(5)); }); });
return undefined;
}
// kettle 157779
Value w18679(const Call& c) { (void)c;     Value p_101082 = c[0]; Value t_101083 = c[1]; Value boil_101084 = c[2]; 
double j_101085 = (truthy(boil_101084) ? (std::sin((num(t_101083) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254621 = p_101082; ({ const Value t254622[] = {Value(j_101085), Value(0.0), Value(function(w18680, "", 1, {}, 2))}; invoke(t254621, NM(431), SITE(167521), t254622, uint32_t(3)); }); });
{ double n3_101087 = 0.0;
for (; ({ double t254624 = n3_101087; (t254624 < (truthy(boil_101084) ? 5.0 : 2.0)); }); (n3_101087 = (n3_101087 + 1.0))) {
{
Value u_101088 = ({ double t254625 = (truthy(boil_101084) ? 0.9 : 0.28); double t254626 = n3_101087; f58(t_101083, t254625, t254626, Value((truthy(boil_101084) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254627 = p_101082; ({ const Value t254628[] = {Value(({ double t254630 = (0.3 + (num(u_101088) * (truthy(boil_101084) ? 0.3 : 0.06))); (t254630 + (0.02 * std::sin(({ double t254629 = (num(t_101083) * 2.0); (t254629 + n3_101087); })))); })), Value((0.16 + (num(u_101088) * 0.42))), Value((0.025 + (num(u_101088) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254631 = (truthy(boil_101084) ? 0.5 : 0.22); (t254631 * std::sin((num(u_101088) * M_PI))); }))}; invoke(t254627, NM(314), SITE(167522), t254628, uint32_t(5)); }); });
}
} }
return undefined;
}
// raised2 158475
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101329 = c[0]; 
return ({ Obj* t255243 = object(5); copyInto(t255243, G16_101329); t255243->put(NM(2181), ({ Value t255244 = get(G16_101329, NM(2181), SITE(167971)); add(t255244, Value(G.DECK3_4958)); })); t255243->put(NM(428), ({ Value t255245 = get(G16_101329, NM(428), SITE(167972)); add(t255245, Value(G.DECK3_4958)); })); t255243->put(NM(528), ({ Value t255246 = get(G16_101329, NM(528), SITE(167973)); add(t255246, Value(G.DECK3_4958)); })); t255243->put(NM(359), get(G16_101329, NM(359), SITE(167974))); Value{t255243}; });
}
// function 158600
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101388 = c[0]; 
const Value t255367 = c2_101388; needObject(t255367); Value P14_101389 = get(t255367, NM(633), SITE(168049)); Value w_101390 = ({ const Value t255368[] = {TX(2885), get(P14_101389, NM(447), SITE(168050))}; construct(G.Way2_4929, t255368, uint32_t(2)); });
(void)({ const Value t255371 = ({ const Value t255369 = w_101390; ({ const Value t255370[] = {Value((-1.0))}; invoke(t255369, NM(644), SITE(168051), t255370, uint32_t(1)); }); }); ({ const Value t255372[] = {TX(180), Value(4.6), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255371, NM(922), SITE(168052), t255372, uint32_t(3)); }); });
Value t0_101391 = get(w_101390, NM(122), SITE(168053));
(void)({ const Value t255379 = ({ const Value t255377 = ({ const Value t255375 = ({ const Value t255373 = w_101390; ({ const Value t255374[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t255373, NM(922), SITE(168054), t255374, uint32_t(3)); }); }); ({ const Value t255376[] = {TX(180), Value(1.8), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255375, NM(922), SITE(168055), t255376, uint32_t(3)); }); }); ({ const Value t255378[] = {TX(816), Value(1.4)}; invoke(t255377, NM(922), SITE(168056), t255378, uint32_t(2)); }); }); invoke(t255379, NM(75), SITE(168057), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101390, NM(122), SITE(168058)), listed({listed({add(t0_101391, Value(0.7)), TX(2885), TX(16376)})}), listed({listed({Value(0.4), TX(3940), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101391, Value(2.8)), TX(3940), Value(0.0), Value(0.1), add(t0_101391, Value(4.2))})}), Value(function(w18784, "at", 1, {w_101390, t0_101391, P14_101389}, 2))});
}
// function 158618
Value w18789(const Call& c) { (void)c;   const Value P14_101396 = c.fn->held_()[0]; const double u_101401 = num(c.fn->held_()[1]);  Value p_101402 = c[0]; 
return ({ const Value t255412 = p_101402; ({ const Value t255413[] = {add(get(get(get(P14_101396, NM(53), SITE(168080)), NM(3940), SITE(168081)), NM(7), SITE(168082)), Value(0.16)), Value(0.26), Value(function(w18790, "", 1, {Value(u_101401)}, 2))}; invoke(t255412, NM(431), SITE(168083), t255413, uint32_t(3)); }); });
}
// function 158636
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101414 = c[0]; 
const Value t255447 = c2_101414; needObject(t255447); Value P14_101415 = get(t255447, NM(633), SITE(168106)); Value x_101416 = add(get(get(get(P14_101415, NM(53), SITE(168107)), NM(2209), SITE(168108)), NM(7), SITE(168109)), Value(0.1)); Value w_101417 = ({ const Value t255448[] = {TX(2885), get(P14_101415, NM(447), SITE(168110)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255448, uint32_t(3)); });
(void)({ const Value t255451 = ({ const Value t255449 = w_101417; ({ const Value t255450[] = {x_101416, Value(1.0)}; invoke(t255449, NM(918), SITE(168111), t255450, uint32_t(2)); }); }); ({ const Value t255452[] = {Value(1.0)}; invoke(t255451, NM(644), SITE(168112), t255452, uint32_t(1)); }); });
Value t0_101418 = get(w_101417, NM(122), SITE(168113));
(void)({ const Value t255457 = ({ const Value t255455 = ({ const Value t255453 = w_101417; ({ const Value t255454[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.24)})})})}; invoke(t255453, NM(922), SITE(168114), t255454, uint32_t(3)); }); }); ({ const Value t255456[] = {add(x_101416, Value(0.5)), Value(0.8)}; invoke(t255455, NM(918), SITE(168115), t255456, uint32_t(2)); }); }); ({ const Value t255458[] = {Value(1.0)}; invoke(t255457, NM(644), SITE(168116), t255458, uint32_t(1)); }); });
Value t2_101419 = get(w_101417, NM(122), SITE(168117));
(void)({ const Value t255463 = ({ const Value t255461 = ({ const Value t255459 = w_101417; ({ const Value t255460[] = {TX(4082), Value(1.5), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.1)})})})}; invoke(t255459, NM(922), SITE(168118), t255460, uint32_t(3)); }); }); ({ const Value t255462[] = {add(x_101416, Value(0.95)), Value(0.8)}; invoke(t255461, NM(918), SITE(168119), t255462, uint32_t(2)); }); }); ({ const Value t255464[] = {Value(1.0)}; invoke(t255463, NM(644), SITE(168120), t255464, uint32_t(1)); }); });
Value t3_101420 = get(w_101417, NM(122), SITE(168121));
(void)({ const Value t255465 = w_101417; ({ const Value t255466[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.2), Value(0.3)})})})}; invoke(t255465, NM(922), SITE(168122), t255466, uint32_t(3)); }); });
Value t1_101421 = get(w_101417, NM(122), SITE(168123));
(void)({ const Value t255471 = ({ const Value t255469 = ({ const Value t255467 = w_101417; ({ const Value t255468[] = {TX(816), Value(1.6)}; invoke(t255467, NM(922), SITE(168124), t255468, uint32_t(2)); }); }); ({ const Value t255470[] = {get(P14_101415, NM(447), SITE(168125)), Value(1.0)}; invoke(t255469, NM(918), SITE(168126), t255470, uint32_t(2)); }); }); invoke(t255471, NM(75), SITE(168127), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101417, NM(122), SITE(168128)), listed({listed({Value((num(t1_101421) - 3.2)), TX(2885), TX(16383)})}), ({ const Value t255472 = listed({add(t0_101418, Value(0.02)), add(t0_101418, Value(1.5)), t2_101419, add(t2_101419, Value(1.5)), t3_101420, t1_101421}); ({ const Value t255473[] = {Value(function(w18797, "", 2, {}, 2))}; invoke(t255472, NM(16), SITE(168129), t255473, uint32_t(1)); }); }), Value(function(w18798, "at", 1, {w_101417, t0_101418, t1_101421}, 2))});
}
// function 159234
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101555 = c[0]; 
const Value t255843 = c2_101555; needObject(t255843); Value P14_101556 = get(t255843, NM(633), SITE(168451)); Value V3_101557 = get(t255843, NM(2206), SITE(168452)); Value s2_101558 = get(c2_101555, NM(77), SITE(168453));
if (equal(get(s2_101558, NM(1346), SITE(168454)), TX(4060))) {
{ Box* n3_101559 = box(Value(0.0));
for (bool t255844 = false;; t255844 = true) { if (t255844) { n3_101559 = box(n3_101559->v); (n3_101559->v = Value((num(n3_101559->v) + 1.0)));
 } if (!less(n3_101559->v, Value(5.0), 0)) break;
{
const Value t255846 = listOf(({ Value t255845 = get(c2_101555, NM(122), SITE(168455)); f59(t255845, Value(0.09), n3_101559->v, Value(7.0)); })); Value u_101560 = element(t255846, 0.0); Value r_101561 = element(t255846, 1.0); Value a2_101562 = ({ Value t255851 = ({ const Value t255847[] = {get(P14_101556, NM(12), SITE(168456)), get(P14_101556, NM(300), SITE(168457)), Value(({ double t255849 = (num(({ const Value t255848[] = {Value(1.0)}; call(r_101561, undefined, t255848, uint32_t(1)); })) * 0.8); (t255849 + (num(u_101560) * 0.2)); }))}; call(G.mix23_5016, undefined, t255847, uint32_t(3)); }); add(t255851, Value((0.2 * std::sin(num(({ Value t255850 = get(c2_101555, NM(122), SITE(168458)); add(t255850, n3_101559->v); })))))); }); double y_101563 = (3.4 * (1.0 - num(u_101560)));
(void)({ const Value t255852 = get(c2_101555, NM(221), SITE(168459)); ({ const Value t255853[] = {({ const Value t255854 = c2_101555; ({ const Value t255855[] = {a2_101562}; invoke(t255854, NM(83), SITE(168460), t255855, uint32_t(1)); }); }), Value(({ Value t255856 = get(V3_101557, NM(8), SITE(168461)); (num(t255856) - (y_101563 * num(get(V3_101557, NM(135), SITE(168462))))); })), Value(function(w18898, "", 1, {r_101561, c2_101555, Value(reinterpret_cast<uint64_t>(n3_101559), 0)}, 2))}; invoke(t255852, NM(53), SITE(168463), t255853, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 160183
Value w19017(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101856 = c.fn->held_()[0]; const Value u_101861 = c.fn->held_()[1]; const double v_101862 = num(c.fn->held_()[2]);  Value p_101863 = c[0]; 
return ({ const Value t256771 = p_101863; ({ const Value t256772[] = {({ const Value t256773[] = {add(get(P14_101856, NM(183), SITE(169099)), Value(0.5)), add(get(P14_101856, NM(128), SITE(169100)), Value(0.2)), Value((1.0 - ({ double t256774 = (1.0 - num(u_101861)); (t256774 * (1.0 - num(u_101861))); })))}; call(G.mix24_5036, undefined, t256773, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101862 * 9.0))) * 0.16) * std::exp(((-v_101862) * 2.4))))), Value(function(w19018, "", 1, {}, 2)), Value(((-v_101862) * 9.0))}; invoke(t256771, NM(431), SITE(169101), t256772, uint32_t(4)); }); });
}
// rest 160255
Value w19049(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160436
Value w19062(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101933 = c.fn->held_()[0]; const bool truck3_101945 = truthy(c.fn->held_()[1]);  Value p3_101967 = c[0]; 
(void)({ const Value t257103 = p3_101967; ({ const Value t257104[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t257103, NM(112), SITE(169286), t257104, uint32_t(4)); }); });
Value D9_101968 = get(get(shop2_101933, NM(554), SITE(169287)), NM(1929), SITE(169288));
if (truck3_101945) {
{
(void)({ const Value t257105 = p3_101967; ({ const Value t257106[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3823), G.INK13_5087, Value(0.01)}; invoke(t257105, NM(126), SITE(169289), t257106, uint32_t(7)); }); });
(void)({ const Value t257107 = p3_101967; ({ const Value t257108[] = {TX(16576), Value(0.0), Value((-0.07)), Value(0.045), TX(16577)}; invoke(t257107, NM(122), SITE(169290), t257108, uint32_t(5)); }); });
}
} else {
if (equal(D9_101968, TX(2585))) {
{
(void)({ const Value t257109 = p3_101967; ({ const Value t257110[] = {TX(16578), TX(16579), G.INK13_5087, Value(0.008)}; invoke(t257109, NM(217), SITE(169291), t257110, uint32_t(4)); }); });
(void)({ const Value t257111 = p3_101967; ({ const Value t257112[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257111, NM(126), SITE(169292), t257112, uint32_t(7)); }); });
(void)({ const Value t257113 = p3_101967; ({ const Value t257114[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257113, NM(126), SITE(169293), t257114, uint32_t(7)); }); });
}
} else {
if (equal(D9_101968, TX(4394))) {
{
(void)({ const Value t257115 = p3_101967; ({ const Value t257116[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t257115, NM(183), SITE(169294), t257116, uint32_t(3)); }); });
(void)({ const Value t257117 = p3_101967; ({ const Value t257118[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16580), G.INK13_5087, Value(0.012)}; invoke(t257117, NM(126), SITE(169295), t257118, uint32_t(7)); }); });
(void)({ const Value t257119 = p3_101967; ({ const Value t257120[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5087, Value(0.004)}; invoke(t257119, NM(126), SITE(169296), t257120, uint32_t(7)); }); });
(void)({ const Value t257121 = p3_101967; ({ const Value t257122[] = {TX(16581), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t257121, NM(122), SITE(169297), t257122, uint32_t(5)); }); });
}
} else {
(void)({ const Value t257123[] = {p3_101967}; call(G.shadesOn_5095, undefined, t257123, uint32_t(1)); });
}
}
}
return undefined;
}
// still 160577
Value w19088(const Call& c) { Globals& G = *now_; (void)c;     Value x_102017 = c[0]; Value V3_102018 = c[1]; Value P14_102019 = c[2]; Value s2_102020 = c[3]; 
const Value t257277 = V3_102018; needObject(t257277); Value k_102021 = get(t257277, NM(135), SITE(169406)); Value X_102022 = get(t257277, NM(83), SITE(169407)); Value g_102023 = get(t257277, NM(8), SITE(169408)); Value w_102024 = get(t257277, NM(4), SITE(169409)); Value h4_102025 = get(t257277, NM(182), SITE(169410)); Value B12_102026 = get(V3_102018, NM(88), SITE(169411)); Value R3_102027 = ({ const Value t257278[] = {Value(31.0)}; call(G.rng6_5090, undefined, t257278, uint32_t(1)); }); Value p_102028 = ({ const Value t257279[] = {x_102017, k_102021}; construct(G.Pen2_1496, t257279, uint32_t(2)); }); double L3_102029 = (num(w_102024) / num(k_102021));
Value G16_102030 = ({ const Value t257280 = x_102017; ({ const Value t257281[] = {Value(0.0), Value(0.0), Value(0.0), B12_102026}; invoke(t257280, NM(265), SITE(169412), t257281, uint32_t(4)); }); });
(void)({ const Value t257282 = G16_102030; ({ const Value t257283[] = {Value(0.0), TX(16610)}; invoke(t257282, NM(43), SITE(169413), t257283, uint32_t(2)); }); });
(void)({ const Value t257284 = G16_102030; ({ const Value t257285[] = {Value(1.0), TX(16611)}; invoke(t257284, NM(43), SITE(169414), t257285, uint32_t(2)); }); });
(void)({ const Value t257286 = G16_102030; set(x_102017, NM(25), t257286, SITE(169415)); t257286; });
(void)({ const Value t257287 = x_102017; ({ const Value t257288[] = {Value(0.0), Value(0.0), w_102024, B12_102026}; invoke(t257287, NM(44), SITE(169416), t257288, uint32_t(4)); }); });
(void)({ const Value t257289 = p_102028; ({ const Value t257290[] = {Value(0.0), B12_102026, Value(function(w19089, "", 1, {Value(L3_102029), R3_102027}, 2))}; invoke(t257289, NM(53), SITE(169417), t257290, uint32_t(3)); }); });
(void)(G16_102030 = ({ const Value t257291 = x_102017; ({ const Value t257292[] = {Value(0.0), B12_102026, Value(0.0), g_102023}; invoke(t257291, NM(265), SITE(169418), t257292, uint32_t(4)); }); }));
(void)({ const Value t257293 = G16_102030; ({ const Value t257294[] = {Value(0.0), TX(16612)}; invoke(t257293, NM(43), SITE(169419), t257294, uint32_t(2)); }); });
(void)({ const Value t257295 = G16_102030; ({ const Value t257296[] = {Value(1.0), TX(16613)}; invoke(t257295, NM(43), SITE(169420), t257296, uint32_t(2)); }); });
(void)({ const Value t257297 = G16_102030; set(x_102017, NM(25), t257297, SITE(169421)); t257297; });
(void)({ const Value t257298 = x_102017; ({ const Value t257299[] = {Value(0.0), B12_102026, w_102024, Value((num(h4_102025) - num(B12_102026)))}; invoke(t257298, NM(44), SITE(169422), t257299, uint32_t(4)); }); });
{ double n3_102036 = 0.0;
for (; (n3_102036 < (L3_102029 * 110.0)); (n3_102036 = (n3_102036 + 1.0))) {
{
(void)({ const Value t257301 = (less(call(R3_102027, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16614) : TX(16615)); set(x_102017, NM(25), t257301, SITE(169423)); t257301; });
(void)({ const Value t257302 = x_102017; ({ const Value t257303[] = {Value((num(call(R3_102027, undefined, nullptr, uint32_t(0))) * num(w_102024))), add(B12_102026, Value(({ Value t257304 = call(R3_102027, undefined, nullptr, uint32_t(0)); (num(t257304) * (num(h4_102025) - num(B12_102026))); }))), Value(2.2), Value(1.5)}; invoke(t257302, NM(44), SITE(169424), t257303, uint32_t(4)); }); });
}
} }
(void)({ const Value t257305 = TX(16616); set(x_102017, NM(158), t257305, SITE(169425)); t257305; });
for (Walk t257306(listed({Value(0.2), Value(0.04)})); t257306.next();) { Value y_102037 = t257306.now();
{
(void)({ const double t257307 = (0.11 * num(k_102021)); set(x_102017, NM(162), Value(t257307), SITE(169426)); t257307; });
(void)({ const Value t257308 = x_102017; invoke(t257308, NM(159), SITE(169427), nullptr, uint32_t(0)); });
(void)({ const Value t257309 = x_102017; ({ const Value t257310[] = {({ const Value t257311[] = {add(get(P14_102019, NM(341), SITE(169428)), Value(0.3))}; call(X_102022, undefined, t257311, uint32_t(1)); }), Value((num(g_102023) - (num(y_102037) * num(k_102021))))}; invoke(t257309, NM(166), SITE(169429), t257310, uint32_t(2)); }); });
(void)({ const Value t257312 = x_102017; ({ const Value t257313[] = {({ const Value t257314[] = {add(get(P14_102019, NM(128), SITE(169430)), Value(1.0))}; call(X_102022, undefined, t257314, uint32_t(1)); }), Value((num(g_102023) - ((num(y_102037) - 0.05) * num(k_102021)))), add(w_102024, Value(9.0)), Value((num(g_102023) - ((num(y_102037) - 0.16) * num(k_102021))))}; invoke(t257312, NM(212), SITE(169431), t257313, uint32_t(4)); }); });
(void)({ const Value t257315 = x_102017; invoke(t257315, NM(163), SITE(169432), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257316 = TX(16427); set(x_102017, NM(25), t257316, SITE(169433)); t257316; });
(void)({ const Value t257317 = x_102017; ({ const Value t257318[] = {Value(0.0), B12_102026, w_102024, Value((0.03 * num(k_102021)))}; invoke(t257317, NM(44), SITE(169434), t257318, uint32_t(4)); }); });
return undefined;
}
// function 160895
Value w19153(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102210 = c.fn->held_()[0];  Value p2_102212 = c[0]; 
return ({ const Value t257730[] = {p2_102212, o_102210}; call(G.hung_1572, undefined, t257730, uint32_t(2)); });
}
// fumes2 161079
Value w19166(const Call& c) { (void)c;     Value x_102248 = c[0]; Value V3_102249 = c[1]; Value G16_102250 = c[2]; Value t_102251 = c[3]; Value a2_102252 = c[4]; Value t257806 = c[5]; if (t257806.undef()) t257806 = Value(0.0); Value dx_102253 = t257806; 
{ double q2_102254 = 0.0;
for (; (q2_102254 < 9.0); (q2_102254 = (q2_102254 + 1.0))) {
{
Value f3_102255 = f58(t_102251, 0.42, q2_102254, Value(9.0), undefined);
(void)({ Value t257816 = ({ const Value t257808 = V3_102249; ({ const Value t257809[] = {Value(({ Value t257811 = ({ Value t257810 = add(Value((num(get(G16_102250, NM(532), SITE(169700))) - 0.1)), dx_102253); add(t257810, Value((0.14 * std::sin((q2_102254 * 5.0))))); }); (num(t257811) - (num(f3_102255) * 0.3)); }))}; invoke(t257808, NM(83), SITE(169701), t257809, uint32_t(1)); }); }); double t257817 = ({ Value t257814 = get(V3_102249, NM(8), SITE(169702)); (num(t257814) - ({ double t257813 = ({ double t257812 = (0.5 + (Jmod(q2_102254, 4.0) * 0.24)); (t257812 + (num(f3_102255) * 0.9)); }); (t257813 * num(get(V3_102249, NM(135), SITE(169703)))); })); }); double t257818 = ({ double t257815 = (0.07 + (num(f3_102255) * 0.3)); (t257815 * num(get(V3_102249, NM(135), SITE(169704)))); }); Value t257819 = (truthy(double(i32(q2_102254) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257820 = (num(a2_102252) * (1.0 - num(f3_102255))); f66(x_102248, t257816, Value(t257817), t257818, t257819, Value(t257820), Value(q2_102254)); });
}
} }
return undefined;
}
// view 161948
Value w19197(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102351 = c.fn->held_()[0];  Value t_102356 = c[0]; 
return ({ const Value t257952 = a2_102351; ({ const Value t257953[] = {add(t_102356, Value(G.HALF8_5161))}; invoke(t257952, NM(322), SITE(169809), t257953, uint32_t(1)); }); });
}
// function 162423
Value w19262(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102506 = c.fn->held_()[0]; const Value a2_102502 = c.fn->held_()[1]; const Value P14_102501 = c.fn->held_()[2];  Value p_102507 = c[0]; 
Value u_102508 = ({ const Value t258261[] = {t_102506, Value(0.6), Value(4.8)}; call(G.S23_5173, undefined, t258261, uint32_t(3)); }); Value x_102509 = ({ const Value t258262[] = {add(a2_102502, Value(0.3)), Value((num(get(P14_102501, NM(183), SITE(170058))) - 1.3)), u_102508}; call(G.mix28_5170, undefined, t258262, uint32_t(3)); });
{ double n3_102510 = 0.0;
for (; (n3_102510 < 9.0); (n3_102510 = (n3_102510 + 1.0))) {
(void)({ const Value t258264 = p_102507; ({ const Value t258265[] = {Value((num(add(x_102509, Value((Jmod(n3_102510, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102510 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102510) & i32(1.0))) ? TX(3875) : TX(16690)), Value(0.0)}; invoke(t258264, NM(112), SITE(170059), t258265, uint32_t(5)); }); });
} }
return undefined;
}
// function 162622
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102679 = c[0]; 
const Value t258715 = c2_102679; needObject(t258715); Value P14_102680 = get(t258715, NM(633), SITE(170413)); double x_102681 = (num(get(get(get(P14_102680, NM(53), SITE(170414)), NM(632), SITE(170415)), NM(7), SITE(170416))) - 0.22); Value k_102682 = ({ const Value t258716[] = {TX(944), Value((num(get(P14_102680, NM(12), SITE(170417))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258716, uint32_t(3)); }); Value h4_102683 = ({ const Value t258717[] = {TX(2886), get(P14_102680, NM(447), SITE(170418))}; construct(G.Way2_4929, t258717, uint32_t(2)); });
(void)({ const Value t258720 = ({ const Value t258718 = k_102682; ({ const Value t258719[] = {Value(x_102681), Value(1.1)}; invoke(t258718, NM(918), SITE(170419), t258719, uint32_t(2)); }); }); ({ const Value t258721[] = {Value(1.0)}; invoke(t258720, NM(644), SITE(170420), t258721, uint32_t(1)); }); });
Value t0_102684 = get(k_102682, NM(122), SITE(170421));
(void)({ const Value t258728 = ({ const Value t258726 = ({ const Value t258724 = ({ const Value t258722 = k_102682; ({ const Value t258723[] = {TX(4082), Value(4.6), made(SHAPE(104), {TX(3932)})}; invoke(t258722, NM(922), SITE(170422), t258723, uint32_t(3)); }); }); ({ const Value t258725[] = {TX(816), Value(2.6)}; invoke(t258724, NM(922), SITE(170423), t258725, uint32_t(2)); }); }); ({ const Value t258727[] = {Value((num(get(P14_102680, NM(12), SITE(170424))) - 0.5)), Value(1.2)}; invoke(t258726, NM(918), SITE(170425), t258727, uint32_t(2)); }); }); ({ const Value t258729[] = {Value(1.0)}; invoke(t258728, NM(75), SITE(170426), t258729, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102682, NM(122), SITE(170427)), listed({listed({Value(((((x_102681 - num(get(P14_102680, NM(12), SITE(170428)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16714)})}), ({ const Value t258733 = ({ const Value t258731 = ({ const Value t258730[] = {add(t0_102684, Value(0.1)), add(t0_102684, Value(4.5))}; call(G.backs2_4924, undefined, t258730, uint32_t(2)); }); ({ const Value t258732[] = {Value(function(w19318, "", 2, {}, 2))}; invoke(t258731, NM(52), SITE(170429), t258732, uint32_t(1)); }); }); ({ const Value t258734[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t258733, NM(16), SITE(170430), t258734, uint32_t(1)); }); }), Value(function(w19320, "at", 1, {k_102682, Value(x_102681), t0_102684}, 2))});
}
// lim8 162980
Value w19372(const Call& c) { (void)c;     Value v_102795 = c[0]; Value t259055 = c[1]; if (t259055.undef()) t259055 = Value(0.0); Value a2_102796 = t259055; Value t259056 = c[2]; if (t259056.undef()) t259056 = Value(1.0); Value b_102797 = t259056; 
return (less(v_102795, a2_102796, 0) ? a2_102796 : (less(v_102795, b_102797, 1) ? b_102797 : v_102795));
}
// function 163121
Value w19386(const Call& c) { (void)c;   const Value c2_102810 = c.fn->held_()[0]; const Value b_102827 = c.fn->held_()[1];  Value ok2_102828 = c[0]; Value no_102829 = c[1]; 
Value p_102830 = ({ const Value t259168 = c2_102810; ({ const Value t259169[] = {b_102827, ok2_102828, no_102829}; invoke(t259168, NM(3646), SITE(170826), t259169, uint32_t(3)); }); });
(void)({ Value t259171; t259171 = ({ const Value t259172 = p_102830; if (t259172.none()) goto L259170; const Value t259173 = get(t259172, NM(1219), SITE(170827)); if (t259173.none()) goto L259170; ({ const Value t259174[] = {ok2_102828, no_102829}; call(t259173, t259172, t259174, uint32_t(2)); }); }); L259170: t259171; });
return undefined;
}
// frame 163614
Value w19451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259930 = listOf(c[0]); Value m3_103009 = element(t259930, 0.0); Value y_103010 = element(t259930, 1.0); Value z_103011 = element(t259930, 2.0); 
Value V3_103012 = get(self, NM(2206), SITE(171588)); Value X_103013 = ({ const Value t259931 = V3_103012; ({ const Value t259932[] = {m3_103009}; invoke(t259931, NM(83), SITE(171589), t259932, uint32_t(1)); }); }); double Y_103014 = ({ Value t259933 = get(V3_103012, NM(8), SITE(171590)); (num(t259933) - (num(y_103010) * num(get(V3_103012, NM(135), SITE(171591))))); });
(void)(z_103011 = Value(({ Value t259935 = z_103011; Jmin(num(t259935), (({ Value t259934 = get(V3_103012, NM(4), SITE(171592)); (num(t259934) / num(get(V3_103012, NM(135), SITE(171593)))); }) / 3.4)); })));
return made(SHAPE(2656), {z_103011, ({ const Value t259936[] = {X_103013, Value(({ double t259937 = (num(get(V3_103012, NM(4), SITE(171594))) / 2.0); (t259937 / num(z_103011)); })), Value(({ Value t259939 = get(V3_103012, NM(4), SITE(171595)); (num(t259939) - ({ double t259938 = (num(get(V3_103012, NM(4), SITE(171596))) / 2.0); (t259938 / num(z_103011)); })); }))}; call(G.clamp42_5211, undefined, t259936, uint32_t(3)); }), ({ const Value t259940[] = {Value(Y_103014), Value(({ double t259941 = (num(get(V3_103012, NM(182), SITE(171597))) / 2.0); (t259941 / num(z_103011)); })), Value(({ Value t259943 = get(V3_103012, NM(182), SITE(171598)); (num(t259943) - ({ double t259942 = (num(get(V3_103012, NM(182), SITE(171599))) / 2.0); (t259942 / num(z_103011)); })); }))}; call(G.clamp42_5211, undefined, t259940, uint32_t(3)); })});
}
// function 164000
Value w19522(const Call& c) { (void)c;     Value p2_103260 = c[0]; 
for (Walk t260749(listed({Value(0.03), Value(0.022), Value(0.014)})); t260749.next();) { Value r_103261 = t260749.now();
(void)({ const Value t260750 = p2_103260; ({ const Value t260751[] = {Value(0.0), Value(0.0), Value((num(r_103261) * 0.72)), r_103261, Value(0.0), TX(16761), Value(0.006)}; invoke(t260750, NM(216), SITE(172408), t260751, uint32_t(7)); }); });
}
return undefined;
}
// sound 164040
Value w19531(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value q2_103273 = restArgs(c, 0); 
return ({ const Value t260803 = snd_103270; ({ Arr* t260804 = array(1); spread(t260804, q2_103273); const Value t260804r = invoke(t260803, NM(890), SITE(172448), t260804->a, uint32_t(t260804->n)); keep(t260804); t260804r; }); });
}
// dateOf 164910
Value w19681(const Call& c) { (void)c;     Value q2_103622 = c[0]; 
Value d_103623 = ({ const Value t261748[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261749 = get(q2_103622, NM(102), SITE(173273)); !t261749.none() ? t261749 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261750 = get(q2_103622, NM(102), SITE(173274)); !t261750.none() ? t261750 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173275)), t261748, uint32_t(6)); });
return d_103623;
}
// spots 165347
Value w19740(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103921 = c[0]; 
return ({ const Value t262304 = get(c2_103921, NM(217), SITE(173525)); Value t262303 = get(t262304, NM(801), SITE(173523)); if (!truthy(t262303)) { t262303 = ({ const Value t262305[] = {get(c2_103921, NM(217), SITE(173526))}; call(G.place7_5324, undefined, t262305, uint32_t(1)); }); set(t262304, NM(801), t262303, SITE(173524)); } t262303; });
}
// function 165611
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104064 = c.fn->held_()[0]; const double rear2_104067 = num(c.fn->held_()[1]); const Value r_104068 = c.fn->held_()[2]; const double a2_104066 = num(c.fn->held_()[3]); const Value c2_104063 = c.fn->held_()[4];  Value p2_104070 = c[0]; 
if (truthy(get(w_104064, NM(1125), SITE(173816)))) {
(void)({ const Value t262776 = p2_104070; ({ const Value t262777[] = {get(w_104064, NM(83), SITE(173817)), Value(0.0), Value(function(w19776, "", 1, {w_104064}, 2))}; invoke(t262776, NM(431), SITE(173818), t262777, uint32_t(3)); }); });
}
(void)({ const Value t262778 = p2_104070; ({ const Value t262779[] = {Value((rear2_104067 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262778, NM(315), SITE(173819), t262779, uint32_t(4)); }); });
(void)({ const Value t262780[] = {p2_104070, Value(rear2_104067), Value(0.0), Value(function(w19777, "", 2, {r_104068, Value(a2_104066), c2_104063, w_104064}, 2))}; call(G.px2_5295, undefined, t262780, uint32_t(4)); });
return undefined;
}
// hand3 165718
Value w19795(const Call& c) { (void)c;     Value p_104120 = c[0]; Value s2_104121 = c[1]; Value a2_104122 = c[2]; Value b_104123 = c[3]; Value z_104124 = c[4]; Value col_104125 = c[5]; Value w_104126 = c[6]; 
return ({ const Value t262881 = ({ Arr* t262880 = array(1); spread(t262880, s2_104121); Value{t262880}; }); ({ const Value t262882[] = {Value(function(w19796, "", 2, {p_104120, a2_104122, z_104124, b_104123, col_104125, w_104126}, 2))}; invoke(t262881, NM(21), SITE(173886), t262882, uint32_t(1)); }); });
}
// leave 165862
Value w19812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263057 = null; set(self, NM(1313), t263057, SITE(174058)); t263057; });
(void)({ const Value t263058 = self; invoke(t263058, NM(2103), SITE(174059), nullptr, uint32_t(0)); });
(void)({ Value t263060; t263060 = ({ const Value t263061 = self; const Value t263062 = get(t263061, NM(103), SITE(174060)); if (t263062.none()) goto L263059; call(t263062, t263061, nullptr, uint32_t(0)); }); L263059: t263060; });
(void)({ const Value t263063 = null; set(self, NM(103), t263063, SITE(174061)); t263063; });
(void)({ const Value t263064 = null; set(self, NM(101), t263064, SITE(174062)); t263064; });
(void)({ const Value t263065 = Value(object()); set(self, NM(4001), t263065, SITE(174063)); t263065; });
return undefined;
}
// function 166472
Value w19868(const Call& c) { (void)c;   const Value q2_104502 = c.fn->held_()[0];  Value p_104508 = c[0]; 
return ({ const Value t264048 = p_104508; ({ const Value t264049[] = {Value(0.02), Value(0.016), Value(function(w19869, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104502))))}; invoke(t264048, NM(431), SITE(174997), t264049, uint32_t(4)); }); });
}
// function 166530
Value w19883(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104532 = num(c.fn->held_()[0]); const double mouth2_104535 = num(c.fn->held_()[1]);  Value p2_104562 = c[0]; 
(void)({ const Value t264167 = p2_104562; ({ const Value t264168[] = {Value(0.002), Value((((h4_104532 / 2.0) - 0.026) + (0.012 * mouth2_104535))), Value(function(w19884, "", 1, {self}, 2)), Value(0.02)}; invoke(t264167, NM(431), SITE(175044), t264168, uint32_t(4)); }); });
return undefined;
}
// constructor 166874
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104724 = c[0]; 
(void)({ const Value t264508[] = {app_104724, TX(17180), listed({TX(693), TX(951), TX(673), TX(4408), TX(4403)})}; superCall(self, c.fn, t264508, uint32_t(3), fresh); });
return self;
}
// function 167591
Value w20033(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105179 = c[0]; 
(void)({ const Value t265593 = p2_105179; ({ const Value t265594[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265595 = p2_105179; ({ const Value t265596[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6977)})}; invoke(t265595, NM(236), SITE(175972), t265596, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265593, NM(126), SITE(175973), t265594, uint32_t(7)); }); });
(void)({ const Value t265597 = p2_105179; ({ const Value t265598[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16634), G.INK20_5413, Value(0.01)}; invoke(t265597, NM(126), SITE(175974), t265598, uint32_t(7)); }); });
(void)({ const Value t265599 = p2_105179; ({ const Value t265600[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265599, NM(126), SITE(175975), t265600, uint32_t(5)); }); });
(void)({ const Value t265601 = p2_105179; ({ const Value t265602[] = {Value(0.15), Value(0.42), Value(0.02), TX(17296), Value(0.0)}; invoke(t265601, NM(112), SITE(175976), t265602, uint32_t(5)); }); });
(void)({ const Value t265603 = p2_105179; ({ const Value t265604[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7078), Value(0.0)}; invoke(t265603, NM(126), SITE(175977), t265604, uint32_t(6)); }); });
return undefined;
}
// live 168225
Value w20131(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105459 = c.fn->held_()[0];  Value p_105460 = c[0]; Value t_105461 = c[1]; 
(void)({ const Value t266341[] = {p_105460, get(q2_105459, NM(846), SITE(176293)), Value(7.0)}; call(G.auto_5427, undefined, t266341, uint32_t(3)); });
Value u_105462 = ({ const Value t266342[] = {Value((num(t_105461) / 3.0))}; call(G.clamp50_5414, undefined, t266342, uint32_t(1)); }); Value x_105463 = ({ const Value t266343[] = {Value((-1.1)), Value(2.1), u_105462}; call(G.mix38_5415, undefined, t266343, uint32_t(3)); }); double tilt2_105464 = (less(t_105461, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266344[] = {t_105461, Value(3.0), Value(3.25)}; call(G.st3_5370, undefined, t266344, uint32_t(3)); })))));
(void)({ const Value t266345[] = {p_105460, Value((num(x_105463) - 0.72)), TX(17396), ({ Obj* t266346 = object(3); t266346->put(NM(122), t_105461); t266346->put(NM(114), Value(1.0)); copyInto(t266346, (less(t_105461, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105463) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105461, Value(5.8), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value((0.46 + ({ double t266348 = (0.05 * num(({ const Value t266347[] = {Value((num(t_105461) * 9.0))}; call(G.sin9_5418, undefined, t266347, uint32_t(1)); }))); (t266348 * (less(t_105461, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266350 = (0.1 * num(({ const Value t266349[] = {Value((num(t_105461) * 6.0))}; call(G.sin9_5418, undefined, t266349, uint32_t(1)); }))); (t266350 * (less(t_105461, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266351[] = {Value(0.4), Value(0.46), ({ const Value t266352[] = {t_105461, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266352, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266351, uint32_t(3)); }), ({ const Value t266353[] = {Value((-0.4)), Value(0.0), ({ const Value t266354[] = {t_105461, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266354, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266353, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266346}; })}; call(G.man2_5423, undefined, t266345, uint32_t(4)); });
(void)({ const Value t266355 = p_105460; ({ const Value t266356[] = {x_105463, Value(0.02), Value(function(w20132, "", 1, {}, 2)), Value(tilt2_105464)}; invoke(t266355, NM(431), SITE(176294), t266356, uint32_t(4)); }); });
return undefined;
}
// function 169744
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value p_106145 = c[0]; Value t_106146 = c[1]; 
double u_106147 = (Jmod(num(t_106146), 9.0) / 1.1);
if ((u_106147 < 1.0)) {
(void)({ const Value t268198[] = {p_106145, made(SHAPE(1043), {Value(6.0), Value(2.0)}), ({ const Value t268199[] = {Value((-3.0)), Value(9.0), Value(u_106147)}; call(G.mix39_5470, undefined, t268199, uint32_t(3)); }), Value(1.0), made(SHAPE(1045), {Value((num(t_106146) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5427, undefined, t268198, uint32_t(6)); });
}
return undefined;
}
// back 169749
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value p_106148 = c[0]; Value w_106149 = c[1]; Value h4_106150 = c[2]; 
(void)({ const Value t268200[] = {p_106148, w_106149, h4_106150, made(SHAPE(2785), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17699), TX(17700)})})}; call(G.strip3_5505, undefined, t268200, uint32_t(4)); });
(void)({ const Value t268201[] = {p_106148, w_106149, Value((-0.36)), TX(17627), TX(17628), Value(30.0)}; call(G.grass2_5476, undefined, t268201, uint32_t(6)); });
return undefined;
}
// lightout 169975
Value w20400(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17667), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20401, "back", 3, {}, 2)), Value(function(w20402, "live", 3, {}, 2)), Value(function(w20403, "over", 1, {}, 2))});
}
// back 170025
Value w20410(const Call& c) { Globals& G = *now_; (void)c;     Value p_106254 = c[0]; Value w_106255 = c[1]; Value h4_106256 = c[2]; 
(void)({ const Value t268548[] = {p_106254, w_106255, h4_106256, TX(17772), TX(17773)}; call(G.night10_5432, undefined, t268548, uint32_t(5)); });
(void)({ const Value t268549[] = {p_106254, w_106255, Value(0.8), TX(17774), TX(17775)}; call(G.hills4_5477, undefined, t268549, uint32_t(5)); });
for (Walk t268550(listed({listed({Value(0.6), TX(17776)}), listed({Value(1.9), TX(17777)}), listed({Value(6.7), TX(17778)})})); t268550.next();) { const Value t268551 = listOf(t268550.now()); Value a2_106257 = element(t268551, 0.0); Value c2_106258 = element(t268551, 1.0);
{
(void)({ const Value t268552 = p_106254; ({ const Value t268553[] = {Value((num(a2_106257) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_106258}; invoke(t268552, NM(126), SITE(177302), t268553, uint32_t(5)); }); });
(void)({ const Value t268554 = p_106254; ({ const Value t268555[] = {listed({listed({Value((num(a2_106257) - 0.7)), Value(1.4)}), listed({add(a2_106257, Value(0.7)), Value(1.4)}), listed({add(a2_106257, Value(0.5)), Value(1.72)}), listed({Value((num(a2_106257) - 0.5)), Value(1.72)})}), TX(17779)}; invoke(t268554, NM(221), SITE(177303), t268555, uint32_t(2)); }); });
(void)({ const Value t268556 = p_106254; ({ const Value t268557[] = {Value((num(a2_106257) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17742)}; invoke(t268556, NM(126), SITE(177304), t268557, uint32_t(5)); }); });
}
}
for (Walk t268558(listed({Value(2.9), Value(5.7)})); t268558.next();) { Value a2_106259 = t268558.now();
{
(void)({ const Value t268559 = p_106254; ({ const Value t268560[] = {listed({listed({a2_106259, Value(0.4)}), listed({add(a2_106259, Value(0.1)), Value(2.6)})}), TX(3732), Value(0.09)}; invoke(t268559, NM(255), SITE(177305), t268560, uint32_t(3)); }); });
{ double i_106260 = 0.0;
for (; (i_106260 < 7.0); (i_106260 = (i_106260 + 1.0))) {
{
double q2_106261 = ((i_106260 * 0.9) - 0.2);
(void)({ const Value t268562 = p_106254; ({ const Value t268563[] = {glue({TX(1643), add(a2_106259, Value(0.1)), TX(17780), ({ Value t268565 = add(a2_106259, Value(0.1)); add(t268565, Value((num(({ const Value t268564[] = {Value(q2_106261)}; call(G.cos10_5472, undefined, t268564, uint32_t(1)); })) * 0.5))); }), TX(197), Value((2.8 + (num(({ const Value t268566[] = {Value(q2_106261)}; call(G.sin11_5471, undefined, t268566, uint32_t(1)); })) * 0.4))), TX(197), ({ Value t268568 = add(a2_106259, Value(0.1)); add(t268568, Value((num(({ const Value t268567[] = {Value(q2_106261)}; call(G.cos10_5472, undefined, t268567, uint32_t(1)); })) * 0.85))); }), TX(197), Value((2.45 + (num(({ const Value t268569[] = {Value(q2_106261)}; call(G.sin11_5471, undefined, t268569, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17781), Value(0.07)}; invoke(t268562, NM(217), SITE(177306), t268563, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t268570 = p_106254; ({ const Value t268571[] = {Value((-0.1)), Value(0.2), add(w_106255, Value(0.2)), Value(0.3), TX(17782), Value(0.0)}; invoke(t268570, NM(126), SITE(177307), t268571, uint32_t(6)); }); });
(void)({ const Value t268572 = p_106254; ({ const Value t268573[] = {Value((-0.1)), Value((-2.0)), add(w_106255, Value(0.2)), Value(2.3), ({ const Value t268574 = p_106254; ({ const Value t268575[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17688)}), listed({Value(1.0), TX(17783)})}; invoke(t268574, NM(236), SITE(177308), t268575, uint32_t(6)); }); }), Value(0.0)}; invoke(t268572, NM(126), SITE(177309), t268573, uint32_t(6)); }); });
(void)({ const Value t268576 = p_106254; ({ const Value t268577[] = {Value((-0.1)), Value(0.02), add(w_106255, Value(0.2)), Value(0.18), TX(17784), Value(0.0)}; invoke(t268576, NM(126), SITE(177310), t268577, uint32_t(6)); }); });
{ double i_106262 = 0.0;
for (; (i_106262 < 60.0); (i_106262 = (i_106262 + 1.0))) {
(void)({ const Value t268579 = p_106254; ({ const Value t268580[] = {Value((num(({ const Value t268581[] = {Value(i_106262), Value(1.0)}; call(G.hash_226, undefined, t268581, uint32_t(2)); })) * num(w_106255))), Value(((-0.02) - (0.45 * num(({ const Value t268582[] = {Value(i_106262), Value(2.0)}; call(G.hash_226, undefined, t268582, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_106262, 2.0)) ? TX(17785) : TX(17786)), Value(0.0)}; invoke(t268579, NM(216), SITE(177311), t268580, uint32_t(6)); }); });
} }
(void)({ const Value t268583 = p_106254; ({ const Value t268584[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268583, NM(255), SITE(177312), t268584, uint32_t(3)); }); });
(void)({ const Value t268585 = p_106254; ({ const Value t268586[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3732), Value(0.05)}; invoke(t268585, NM(255), SITE(177313), t268586, uint32_t(3)); }); });
for (Walk t268587(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t268587.next();) { const Value t268588 = listOf(t268587.now()); Value y_106263 = element(t268588, 0.0); Value x_106264 = element(t268588, 1.0);
(void)({ const Value t268589 = p_106254; ({ const Value t268590[] = {add(Value(4.0), x_106264), y_106263, Value(1.2), Value(0.06), TX(7087)}; invoke(t268589, NM(126), SITE(177314), t268590, uint32_t(5)); }); });
}
(void)({ const Value t268591 = p_106254; ({ const Value t268592[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7087)}; invoke(t268591, NM(126), SITE(177315), t268592, uint32_t(5)); }); });
(void)({ const Value t268593 = p_106254; ({ const Value t268594[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4601)}; invoke(t268593, NM(221), SITE(177316), t268594, uint32_t(2)); }); });
return undefined;
}
// function 170341
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106389 = c[0]; 
(void)({ const Value t269011 = p2_106389; ({ const Value t269012[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4068), G.INK21_5468, Value(0.04)}; invoke(t269011, NM(126), SITE(177499), t269012, uint32_t(7)); }); });
(void)({ const Value t269013 = p2_106389; ({ const Value t269014[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17840)}; invoke(t269013, NM(216), SITE(177500), t269014, uint32_t(5)); }); });
return undefined;
}
// function 170669
Value w20520(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106589 = c.fn->held_()[0];  Value p2_106592 = c[0]; 
(void)({ const Value t269461 = p2_106592; ({ const Value t269462[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269461, NM(255), SITE(177715), t269462, uint32_t(3)); }); });
(void)({ const Value t269463 = p2_106592; ({ const Value t269464[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269465[] = {Value((num(t_106589) * 2.0))}; call(G.sin11_5471, undefined, t269465, uint32_t(1)); }))))), Value((-0.09))})}), TX(17305), Value(0.006)}; invoke(t269463, NM(183), SITE(177716), t269464, uint32_t(3)); }); });
return undefined;
}
// live 170757
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p_106645 = c[0]; Value t_106646 = c[1]; Value q3_106647 = c[2]; 
double y_106648 = ((num(get(q3_106647, NM(200), SITE(177786))) / 2.0) - 0.12); Value took_106649 = (equal(get(q3_106647, NM(919), SITE(177787)), TX(640)) ? ({ const Value t269613[] = {({ const Value t269614[] = {q3_106647, t_106646}; call(G.now3_5517, undefined, t269614, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269613, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269615 = p_106645; ({ const Value t269616[] = {listed({listed({Value(0.26), Value((y_106648 - 0.02))}), listed({Value(0.5), Value((y_106648 - 0.02))}), listed({Value(0.5), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.2))}), listed({Value(0.26), Value((y_106648 + 0.2))})}), ({ const Value t269617 = p_106645; ({ const Value t269618[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4044)})}; invoke(t269617, NM(236), SITE(177788), t269618, uint32_t(7)); }); }), G.INK21_5468, Value(0.003)}; invoke(t269615, NM(221), SITE(177789), t269616, uint32_t(4)); }); });
(void)({ const Value t269619 = p_106645; ({ const Value t269620[] = {listed({listed({Value(0.3), Value((y_106648 + 0.02))}), listed({Value(0.36), Value((y_106648 + 0.02))}), listed({Value(0.3), Value((y_106648 + 0.08))})}), TX(17949), G.INK21_5468, Value(0.002)}; invoke(t269619, NM(221), SITE(177790), t269620, uint32_t(4)); }); });
(void)({ const Value t269621 = p_106645; ({ const Value t269622[] = {Value(0.33), Value((y_106648 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269623 = p_106645; ({ const Value t269624[] = {Value(0.0), Value((y_106648 + 0.1)), Value(0.0), Value((y_106648 + 0.13)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(17950)}), listed({Value(1.0), TX(4163)})}; invoke(t269623, NM(236), SITE(177791), t269624, uint32_t(7)); }); }), G.INK21_5468, Value(0.004), Value(0.003)}; invoke(t269621, NM(126), SITE(177792), t269622, uint32_t(8)); }); });
for (Walk t269625(listed({listed({Value(0.28), Value((y_106648 + 0.16))}), listed({Value(0.28), Value((y_106648 + 0.06))}), listed({Value(0.36), Value(y_106648)}), listed({Value(0.46), Value(y_106648)})})); t269625.next();) { const Value t269626 = listOf(t269625.now()); Value a2_106650 = element(t269626, 0.0); Value b_106651 = element(t269626, 1.0);
{
(void)({ const Value t269627 = p_106645; ({ const Value t269628[] = {a2_106650, b_106651, Value(0.0085), TX(17950), G.INK21_5468, Value(0.0016)}; invoke(t269627, NM(112), SITE(177793), t269628, uint32_t(6)); }); });
(void)({ const Value t269629 = p_106645; ({ const Value t269630[] = {Value((num(a2_106650) - 0.002)), add(b_106651, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269629, NM(112), SITE(177794), t269630, uint32_t(5)); }); });
}
}
(void)({ const Value t269631 = p_106645; ({ const Value t269632[] = {Value(0.36), Value((y_106648 + 0.02)), Value(0.15), Value(0.26), TX(17274), G.INK21_5468, Value(0.02), Value(0.003)}; invoke(t269631, NM(126), SITE(177795), t269632, uint32_t(8)); }); });
(void)({ const Value t269633 = p_106645; ({ const Value t269634[] = {Value(0.375), Value((y_106648 + 0.03)), Value(0.02), Value(0.23), TX(4469), Value(0.0)}; invoke(t269633, NM(126), SITE(177796), t269634, uint32_t(6)); }); });
(void)({ const Value t269635 = p_106645; ({ const Value t269636[] = {Value(0.365), Value((y_106648 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269635, NM(126), SITE(177797), t269636, uint32_t(8)); }); });
(void)({ const Value t269637 = p_106645; ({ const Value t269638[] = {Value(0.385), Value((y_106648 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269637, NM(126), SITE(177798), t269638, uint32_t(8)); }); });
(void)({ const Value t269639 = p_106645; ({ const Value t269640[] = {Value(0.33), Value((y_106648 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269639, NM(126), SITE(177799), t269640, uint32_t(6)); }); });
(void)({ const Value t269641[] = {p_106645, Value((0.63 + (0.02 * num(took_106649)))), Value(((y_106648 - 0.02) + (0.09 * num(took_106649)))), TX(1661), Value(0.9)}; call(G.MUG_5528, undefined, t269641, uint32_t(5)); });
if (truthy(took_106649)) {
(void)({ double t269643 = ((y_106648 + 0.03) + (0.09 * num(took_106649))); f5993(p_106645, TX(4680), Value(0.82), Value(t269643), Value(0.05), 0.9, ({ Obj* t269642 = object(2); copyInto(t269642, get(G.CUFF_5520, NM(2059), SITE(177800))); t269642->put(NM(114), Value((-1.0))); Value{t269642}; })); });
}
(void)({ const Value t269644[] = {p_106645, t_106646, Value(0.63), Value(((y_106648 + 0.09) + (0.09 * num(took_106649)))), Value(4.0)}; call(G.steam3_5431, undefined, t269644, uint32_t(5)); });
return undefined;
}
// tick 171084
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106866 = c[0]; 
return ({ const Value t270124[] = {Value(0.56), Value(0.0), Value(function(w20608, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20610, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270124, uint32_t(4)); });
}
// function 171084
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p_106867 = c[0]; Value w_106868 = c[1]; Value h4_106869 = c[2]; 
(void)({ const Value t270125[] = {p_106867, w_106868, h4_106869, TX(17623), TX(18017)}; call(G.night10_5432, undefined, t270125, uint32_t(5)); });
(void)({ const Value t270126 = p_106867; ({ const Value t270127[] = {Value(0.13), Value(((num(h4_106869) / 2.0) - 0.15)), Value(function(w20609, "", 1, {}, 2)), Value(0.03)}; invoke(t270126, NM(431), SITE(178033), t270127, uint32_t(4)); }); });
return undefined;
}
// function 171222
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106957 = c[0]; 
return ({ const Value t270322[] = {p2_106957, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t270322, uint32_t(5)); });
}
// leave 171819
Value w20738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271157 = get(self, NM(4027), SITE(178928)); invoke(t271157, NM(933), SITE(178929), nullptr, uint32_t(0)); });
return undefined;
}
// function 172364
Value w20894(const Call& c) { (void)c;   const Value who4_107505 = c.fn->held_()[0];  Value c2_107522 = c[0]; 
return Value((!truthy(get(c2_107522, NM(922), SITE(180327))) || !equal(f20893(get(c2_107522, NM(922), SITE(180328))), who4_107505)));
}
// function 173333
Value w20997(const Call& c) { (void)c;   const Value el2_107676 = c.fn->held_()[0]; Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107677 = c.fn->held_()[4];  Value e_107686 = c[0]; 
(void)({ const Value t273240 = e_107686; invoke(t273240, NM(2357), SITE(181045), nullptr, uint32_t(0)); });
if (truthy(get(el2_107676, NM(2389), SITE(181046)))) {
return undefined;
}
(void)(id_107681->v = get(e_107686, NM(2358), SITE(181047)));
(void)(gone2_107683->v = Value(false));
(void)(r_107682->v = ({ const Value t273241 = el2_107676; invoke(t273241, NM(11), SITE(181048), nullptr, uint32_t(0)); }));
(void)({ const Value t273242 = get(el2_107676, NM(18), SITE(181049)); ({ const Value t273243[] = {TX(2958)}; invoke(t273242, NM(232), SITE(181050), t273243, uint32_t(1)); }); });
{ try {
(void)({ const Value t273245 = el2_107676; ({ const Value t273246[] = {id_107681->v}; invoke(t273245, NM(2359), SITE(181051), t273246, uint32_t(1)); }); });
}
 catch (Thrown& t273244) { (void)t273244; 
} }
(void)call(down5_107677, undefined, nullptr, uint32_t(0));
return undefined;
}
// sky 174247
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107849 = get(G.tour_5829, NM(179), SITE(181899)); bool own8_107850 = ({ Value t274052 = get(q2_107849, NM(410), SITE(181900)); equal(t274052, Value(G.MINE_1445)); });
return glue({(truthy(({ Value t274054; t274054 = get(({ const Value t274055 = get(G.tour_5829, NM(119), SITE(181901)); if (t274055.none()) goto L274053; get(t274055, NM(78), SITE(181902)); }), NM(848), SITE(181903)); L274053: t274054; })) ? TX(18546) : TX(2)), ({ const Value t274056[] = {TX(18550), TX(18551), G.HOURS2_4528, get(q2_107849, NM(102), SITE(181904)), TX(18638)}; call(G.ask_5792, undefined, t274056, uint32_t(5)); }), (looseEqual(get(G.tour_5829, NM(102), SITE(181907)), null) ? TX(2) : ({ const Value t274057[] = {TX(18639), TX(18640), Value(num(({ const Value t274058 = Value(Jmod(num(get(G.tour_5829, NM(102), SITE(181905))), 24.0)); ({ const Value t274059[] = {Value(1.0)}; invoke(t274058, NM(174), SITE(181906), t274059, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5796, undefined, t274057, uint32_t(4)); })), ({ const Value t274060[] = {TX(18641), TX(18642), G.PACES_4529, get(q2_107849, NM(480), SITE(181908))}; call(G.ask_5792, undefined, t274060, uint32_t(4)); }), ({ const Value t274061[] = {TX(18547), TX(18548), G.SKIES2_4530, get(q2_107849, NM(410), SITE(181909)), ({ const Value t274065 = ({ Value t274063; t274063 = ({ const Value t274064 = get(G.tour_5829, NM(2242), SITE(181910)); if (t274064.none()) goto L274062; get(t274064, NM(48), SITE(181911)); }); L274062: t274063; }); truthy(t274065) ? t274065 : TX(2); })}; call(G.ask_5792, undefined, t274061, uint32_t(5)); }), TX(18616), (own8_107850 ? glue({({ const Value t274066[] = {TX(18643), TX(18644), get(q2_107849, NM(847), SITE(181912)), Value(1.0)}; call(G.slide3_5796, undefined, t274066, uint32_t(4)); }), ({ const Value t274067[] = {TX(18645), TX(6945), get(q2_107849, NM(103), SITE(181913)), Value(1.0), TX(18646)}; call(G.slide3_5796, undefined, t274067, uint32_t(5)); }), ({ const Value t274068[] = {TX(18647), TX(18648), get(q2_107849, NM(1147), SITE(181914)), Value(1.0)}; call(G.slide3_5796, undefined, t274068, uint32_t(4)); }), ({ const Value t274069[] = {TX(18649), TX(18650), get(q2_107849, NM(273), SITE(181915)), Value(1.0)}; call(G.slide3_5796, undefined, t274069, uint32_t(4)); }), ({ const Value t274070[] = {TX(18651), TX(14219), get(q2_107849, NM(1181), SITE(181916)), Value(1.0)}; call(G.slide3_5796, undefined, t274070, uint32_t(4)); })}) : TX(18652)), TX(18616), ({ const Value t274071[] = {TX(18653), TX(18654), ({ const Value t274072 = G.KINDS__1447; ({ const Value t274073[] = {Value(function(w21162, "", 1, {}, 2))}; invoke(t274072, NM(16), SITE(181917), t274073, uint32_t(1)); }); }), get(q2_107849, NM(321), SITE(181918)), TX(18655)}; call(G.ask_5792, undefined, t274071, uint32_t(5)); }), ({ const Value t274074[] = {TX(18656), TX(18657), G.SEASONS_4531, get(q2_107849, NM(1346), SITE(181919)), TX(18658)}; call(G.ask_5792, undefined, t274074, uint32_t(5)); })});
}
// main 174333
Value w21203(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t274307 = 1.0; set(G.S36_5584, NM(422), Value(t274307), SITE(182115)); t274307; });
(void)({ const Value t274308 = G.RESET_5821; invoke(t274308, NM(2327), SITE(182116), nullptr, uint32_t(0)); });
(void)({ const double t274309 = 2.0; set(G.S36_5584, NM(337), Value(t274309), SITE(182117)); t274309; });
(void)({ const Value t274310[] = {made(SHAPE(2903), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5816, undefined, t274310, uint32_t(1)); });
(void)({ const Value t274311[] = {made(SHAPE(2904), {({ Obj* t274312 = object(4); copyInto(t274312, get(G.S36_5584, NM(1034), SITE(182118))); t274312->put(NM(865), Value(0.0)); t274312->put(NM(4059), Value(0.0)); t274312->put(NM(4060), Value(0.0)); Value{t274312}; }), ({ Obj* t274313 = object(2); copyInto(t274313, get(G.S36_5584, NM(2360), SITE(182119))); copyInto(t274313, ({ const Value t274314[] = {G.CONTROLS_5582, G.TOUCH_5819}; call(G.only_5820, undefined, t274314, uint32_t(2)); })); Value{t274313}; })})}; call(G.put5_5816, undefined, t274311, uint32_t(1)); });
for (Walk t274315(listed({TX(14224), TX(14222), TX(1763), TX(14229)})); t274315.next();) { Value k_107915 = t274315.now();
(void)({ const Value t274316 = G.tour_5829; ({ const Value t274317[] = {k_107915, element(G.TOUR_4523, k_107915)}; invoke(t274316, NM(448), SITE(182120), t274317, uint32_t(2)); }); });
}
(void)({ const Value t274318 = G.tour_5829; invoke(t274318, NM(371), SITE(182121), nullptr, uint32_t(0)); });
(void)f6025();
(void)f6017(undefined);
(void)f6060();
return undefined;
}
// function 174367
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; 
return Value(({ Value t274381 = element(get(G.S36_5584, NM(2286), SITE(182172)), k_107924); equal(t274381, element(G.TALKS_5583, k_107924)); }));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w16, "roadshape.js:70 function"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)w319, "road.js:105 function"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)f741, "roadbeasts.js:70 bird"}, {(const void*)w741, "roadbeasts.js:70 bird"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)g1307, "stationrest.js:71 function"}, {(const void*)w1307, "stationrest.js:71 function"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)f1463, "stationway.js:18 solids"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)f1651, "carart.js:1381 coat_"},
{(const void*)f1665, "carart.js:1411 laced"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)f1767, "shopthings.js:70 engine"}, {(const void*)w1767, "shopthings.js:70 engine"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)f1933, "light.js:55 light2"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)w2365, "alpsvillage.js:34 function"},
{(const void*)w2485, "nevadaland.js:71 function"},
{(const void*)w2718, "asiaview.js:103 function"},
{(const void*)f2732, "asiaview.js:124 water3"},
{(const void*)f2788, "asiaplaces.js:51 mat5"}, {(const void*)w2788, "asiaplaces.js:51 mat5"},
{(const void*)f2844, "africaplaces.js:45 at14"},
{(const void*)f2857, "africaplaces.js:76 mat5"}, {(const void*)w2857, "africaplaces.js:76 mat5"},
{(const void*)f2984, "floridaplaces.js:133 fronts12"}, {(const void*)w2984, "floridaplaces.js:133 fronts12"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)w3106, "mooncity.js:109 function"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)w3334, "dreamview.js:38 function"},
{(const void*)f3391, "japankit.js:152 tea"},
{(const void*)f3411, "japankit.js:176 there2"},
{(const void*)f3454, "japantokyo.js:113 vend"},
{(const void*)w3535, "japantokyo.js:231 has9"},
{(const void*)f3573, "japansights.js:37 signal"},
{(const void*)f3695, "gallery.js:7 bank5"},
{(const void*)w3801, "fans.js:29 tone3"},
{(const void*)f3814, "fans.js:50 x"},
{(const void*)w3819, "sites.js:287 fields"},
{(const void*)w3959, "form3.js:106 function"},
{(const void*)w4012, "form3.js:122 function"},
{(const void*)w4180, "meet.js:50 function"},
{(const void*)f4203, "meet.js:82 quad2"},
{(const void*)w4236, "lines.js:8 function"},
{(const void*)w4386, "solid.js:23 function"},
{(const void*)w4402, "solid.js:37 function"},
{(const void*)f4407, "solid.js:43 wideH"}, {(const void*)w4407, "solid.js:43 wideH"},
{(const void*)w4435, "solid.js:65 function"},
{(const void*)w4456, "solid.js:75 f3"},
{(const void*)w4484, "solid.js:83 function"},
{(const void*)w4833, "builder.js:102 function"},
{(const void*)w4920, "builder.js:99 function"},
{(const void*)w4924, "builder.js:135 function"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)w5100, "career.js:718 function"},
{(const void*)f5133, "career.js:806 verdict"},
{(const void*)w5365, "shopollie.js:55 function"},
{(const void*)f5445, "shopdrive.js:34 at14"},
{(const void*)w5508, "shophome.js:57 function"},
{(const void*)f5554, "shopshed.js:10 v10"}, {(const void*)w5554, "shopshed.js:10 v10"},
{(const void*)w5615, "shopshed.js:184 at"},
{(const void*)w5703, "shopshed.js:272 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)w5745, "shoppaint.js:35 function"},
{(const void*)w5753, "shoppaint.js:47 function"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)f5801, "shopacts.js:63 engineOut"}, {(const void*)w5801, "shopacts.js:63 engineOut"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)f6038, "main.js:170 card2"},
{(const void*)w6159, "draw.js:87 at"},
{(const void*)w6219, "draw.js:212 constructor"},
{(const void*)w6356, "dials2.js:257 max"},
{(const void*)w6400, "dials2.js:363 live"},
{(const void*)w6434, "dials2.js:437 function"},
{(const void*)w6557, "dials.js:193 function"},
{(const void*)f6722, "dials.js:502 mid5"},
{(const void*)w6728, "dials.js:527 dim12"},
{(const void*)w6744, "dials.js:569 health"},
{(const void*)w6760, "clocks.js:8 parts"},
{(const void*)w6857, "clocks.js:266 function"},
{(const void*)w6864, "clocks.js:272 write"},
{(const void*)w7037, "townfolk.js:30 townOf"},
{(const void*)f7123, "water.js:47 r"},
{(const void*)w7453, "germanysights.js:108 tablefort"},
{(const void*)w7468, "germanysights.js:135 viewtower"},
{(const void*)f7506, "germanyland.js:30 dot3"},
{(const void*)w7625, "germanylittles.js:59 signpost"},
{(const void*)w7673, "europe.js:23 function"},
{(const void*)w7725, "roadcars.js:70 isCar"},
{(const void*)w7813, "roadfast.js:77 function"},
{(const void*)w7834, "roadclose.js:43 same"},
{(const void*)w8004, "traffic.js:63 touch"},
{(const void*)w8064, "figure.js:33 kick"},
{(const void*)w8083, "figure.js:53 pour"},
{(const void*)w8138, "figure.js:108 pushup"},
{(const void*)w8148, "figure.js:118 balance"},
{(const void*)w8151, "figure.js:121 jump"},
{(const void*)w8172, "fauna.js:10 function"},
{(const void*)w8245, "roadside.js:47 function"},
{(const void*)w8401, "roadstop.js:178 put"},
{(const void*)w8473, "stationrest.js:34 wc"},
{(const void*)g8516, "stationplays.js:91 function"}, {(const void*)w8516, "stationplays.js:91 function"},
{(const void*)w8631, "stationlife.js:101 function"},
{(const void*)w8667, "stationlife.js:144 table"},
{(const void*)w8798, "stationlife.js:262 crate"},
{(const void*)w8805, "stationlife.js:263 trolley"},
{(const void*)w8866, "roadherd.js:37 herd"},
{(const void*)w8918, "paint.js:82 function"},
{(const void*)w8927, "paint.js:95 wear3"},
{(const void*)w8928, "paint.js:95 worn"},
{(const void*)w8991, "carart.js:1333 function"},
{(const void*)w9009, "carart.js:1340 function"},
{(const void*)w9151, "roadage.js:103 function"},
{(const void*)w9191, "roadage.js:157 function"},
{(const void*)w9259, "leaf.js:5 wipe"},
{(const void*)w9337, "wild.js:13 when"},
{(const void*)w9361, "wild.js:60 garment"},
{(const void*)f9380, "wild.js:83 off3"},
{(const void*)w9493, "shopthings.js:22 in"},
{(const void*)w9494, "shopthings.js:23 w"},
{(const void*)w9506, "shopthings.js:33 g"},
{(const void*)w9525, "shopthings.js:60 creeper"},
{(const void*)w9742, "roadview.js:43 lean"},
{(const void*)w9747, "roadview.js:57 shore"},
{(const void*)w9790, "roadview.js:126 function"},
{(const void*)w9878, "alpsvillage.js:7 out3"},
{(const void*)w9900, "alpsvillage.js:31 rider3"},
{(const void*)f9956, "alpsland.js:35 at14"},
{(const void*)w9975, "alpsland.js:90 function"},
{(const void*)w10051, "alpslittles.js:77 eisstock"},
{(const void*)w10067, "alps.js:29 species"},
{(const void*)w10084, "alps.js:88 function"},
{(const void*)w10131, "nevadaview.js:41 cottonwood"},
{(const void*)w10137, "nevadaview.js:90 sunSide"},
{(const void*)w10172, "nevadaview.js:227 function"},
{(const void*)w10215, "nevadaview.js:276 function"},
{(const void*)f10245, "nevadaview.js:341 r"},
{(const void*)w10485, "nevadasights.js:128 function"},
{(const void*)w10494, "nevadasights.js:135 function"},
{(const void*)w10685, "nevadacity.js:11 function"},
{(const void*)w10727, "nevadacity.js:109 rapids"},
{(const void*)w10773, "africaplants.js:17 camel"},
{(const void*)w10775, "africaplants.js:18 fever"},
{(const void*)w10802, "africaplants.js:32 fig"},
{(const void*)w10812, "africaplants.js:32 maize"},
{(const void*)w10836, "africalittles.js:4 some"},
{(const void*)w10853, "africalittles.js:33 each"},
{(const void*)w10962, "africaview.js:29 waterhole"},
{(const void*)w11026, "africaview.js:155 look2"},
{(const void*)w11082, "africamarket.js:15 function"},
{(const void*)w11140, "asiaview.js:9 function"},
{(const void*)w11259, "asiaview.js:315 spirit"},
{(const void*)w11281, "asiaview.js:350 monkeys"},
{(const void*)w11297, "asiaview.js:409 function"},
{(const void*)w11555, "africa.js:9 school"},
{(const void*)w11572, "africa.js:32 function"},
{(const void*)w11754, "floridaview.js:29 seaoats"},
{(const void*)w11772, "floridaview.js:63 function"},
{(const void*)f11780, "floridaview.js:138 col"},
{(const void*)w11838, "floridaview.js:213 waterslides"},
{(const void*)w11873, "floridaview.js:252 tarpon"},
{(const void*)w11882, "floridaview.js:261 mailbox"},
{(const void*)w11917, "floridaview.js:350 function"},
{(const void*)w12035, "floridaplaces.js:218 sugarmill"},
{(const void*)w12054, "floridaplaces.js:238 bigwheel"},
{(const void*)w12152, "florida.js:18 plain5"},
{(const void*)w12157, "florida.js:33 function"},
{(const void*)w12159, "florida.js:36 function"},
{(const void*)w12193, "florida.js:94 function"},
{(const void*)w12217, "moonlock.js:25 roomAt"},
{(const void*)w12511, "moonlockview.js:73 quadOf"},
{(const void*)w12604, "dreamview.js:23 function"},
{(const void*)f12622, "dreamview.js:111 H6"},
{(const void*)w12640, "dreamview.js:130 pts"},
{(const void*)w12661, "dreamview.js:188 rocks"},
{(const void*)w12679, "dream.js:34 species"},
{(const void*)w12729, "japankit.js:80 rope"},
{(const void*)w12737, "japankit.js:91 matsu"},
{(const void*)w12773, "japantokyo.js:7 pickOf2"},
{(const void*)w12789, "japantokyo.js:33 function"},
{(const void*)w12824, "japantowns.js:6 shoji"},
{(const void*)w12887, "japanplaces.js:50 mikan"},
{(const void*)f12920, "japanplaces.js:81 y"},
{(const void*)w13192, "stamps.js:43 tree"},
{(const void*)w13323, "sites.js:61 mast"},
{(const void*)w13343, "sites.js:88 washing"},
{(const void*)f13379, "sites.js:138 cane2"},
{(const void*)w13632, "moon.js:126 function"},
{(const void*)w13683, "moon.js:155 function"},
{(const void*)w13848, "meet.js:1 board"},
{(const void*)w13884, "loose.js:28 travel"},
{(const void*)w13941, "scene.js:24 quad"},
{(const void*)f14080, "scene.js:160 q42"},
{(const void*)w14114, "scene.js:188 P14"},
{(const void*)w14407, "traffic.js:221 lid"},
{(const void*)w14469, "traffic.js:295 nose"},
{(const void*)w14598, "traffic.js:537 trunk2"},
{(const void*)w14695, "traffic.js:675 first"},
{(const void*)w14720, "eight.js:104 rear"},
{(const void*)w14761, "eight.js:572 draw"},
{(const void*)w14844, "young.js:384 rear"},
{(const void*)w14917, "street.js:181 front"},
{(const void*)w15116, "cars2.js:163 function"},
{(const void*)w15145, "cars2.js:442 draw"},
{(const void*)w15196, "hoods.js:38 draw"},
{(const void*)w15272, "out.js:18 quad"},
{(const void*)w15316, "fleet.js:14 specOf"},
{(const void*)w15317, "maker.js:4 from2"},
{(const void*)w15425, "moonview.js:51 function"},
{(const void*)w15511, "others.js:56 solids"},
{(const void*)w15524, "fall.js:17 function"},
{(const void*)w15604, "view.js:71 function"},
{(const void*)w15625, "view.js:95 function"},
{(const void*)f15657, "room.js:12 at14"},
{(const void*)w15671, "room.js:28 ring"},
{(const void*)w15689, "room.js:51 side7"},
{(const void*)w15720, "street.js:5 opener"},
{(const void*)w15794, "cab.js:7 function"},
{(const void*)w15860, "fork.js:11 lensOf"},
{(const void*)w15907, "scene.js:135 crossed"},
{(const void*)w15929, "scene.js:161 script"},
{(const void*)w15955, "scene.js:280 wipe"},
{(const void*)w16082, "crash.js:40 pace"},
{(const void*)w16089, "crash.js:68 look"},
{(const void*)w16134, "ride.js:40 wide"},
{(const void*)w16471, "surroundlife.js:60 function"},
{(const void*)w16536, "surroundlife.js:129 function"},
{(const void*)w16574, "surroundlife.js:169 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16658, "surround.js:47 function"},
{(const void*)w16745, "surround.js:138 function"},
{(const void*)w16780, "surround.js:165 function"},
{(const void*)w16951, "station.js:175 eddies"},
{(const void*)w16965, "station.js:210 wide"},
{(const void*)f17006, "radio.js:53 F6"},
{(const void*)w17106, "announcer.js:113 function"},
{(const void*)w17165, "stage.js:119 function"},
{(const void*)w17226, "venue.js:64 dry"},
{(const void*)w17254, "venue.js:108 function"},
{(const void*)w17316, "venue.js:180 laneZ"},
{(const void*)w17423, "tour.js:133 word_"},
{(const void*)w17450, "tour.js:198 function"},
{(const void*)w17681, "story.js:259 act"},
{(const void*)w17770, "story.js:404 log"},
{(const void*)w17774, "story.js:415 log"},
{(const void*)w17796, "story.js:441 lines"},
{(const void*)w17805, "story.js:465 function"},
{(const void*)w17847, "career.js:17 an"},
{(const void*)w17878, "career.js:128 ollieDoes"},
{(const void*)w17896, "career.js:202 wearOf"},
{(const void*)w17898, "career.js:203 baseOf2"},
{(const void*)w17986, "career.js:406 function"},
{(const void*)w18253, "career.js:895 renamed"},
{(const void*)w18293, "career.js:967 function"},
{(const void*)w18318, "career.js:1001 function"},
{(const void*)w18434, "careerrun.js:7 f"},
{(const void*)w18451, "careerrun.js:38 function"},
{(const void*)f18483, "careerrun.js:105 off3"},
{(const void*)w18534, "shoprudy.js:70 function"},
{(const void*)w18549, "shopmarta.js:1 cat"},
{(const void*)w18602, "shopmarta.js:48 lifting"},
{(const void*)w18605, "shopmarta.js:50 function"},
{(const void*)w18679, "shopollie.js:31 kettle"},
{(const void*)w18757, "shopollie.js:136 raised2"},
{(const void*)w18783, "shopollie.js:180 function"},
{(const void*)w18789, "shopollie.js:181 function"},
{(const void*)w18796, "shopollie.js:183 function"},
{(const void*)w18897, "shopdrive.js:67 function"},
{(const void*)w19017, "shophome.js:136 function"},
{(const void*)w19049, "shopshed.js:5 rest"},
{(const void*)w19062, "shopshed.js:50 function"},
{(const void*)w19088, "shopshed.js:67 still"},
{(const void*)w19153, "shopshed.js:160 function"},
{(const void*)w19166, "shopshed.js:211 fumes2"},
{(const void*)w19197, "shopacts.js:169 view"},
{(const void*)w19262, "shoplife.js:31 function"},
{(const void*)w19317, "shoplife.js:49 function"},
{(const void*)w19372, "shopsound.js:5 lim8"},
{(const void*)w19386, "shopsound.js:30 function"},
{(const void*)w19451, "shop.js:55 frame"},
{(const void*)w19522, "shop.js:116 function"},
{(const void*)w19531, "shopview.js:18 sound"},
{(const void*)w19681, "shopfilm.js:48 dateOf"},
{(const void*)w19740, "firstplaces.js:103 spots"},
{(const void*)w19775, "firstplaces.js:158 function"},
{(const void*)w19795, "firstevening.js:32 hand3"},
{(const void*)w19812, "firstevening.js:55 leave"},
{(const void*)w19868, "firstevening.js:169 function"},
{(const void*)w19883, "firstevening.js:179 function"},
{(const void*)w19934, "tin.js:69 constructor"},
{(const void*)w20033, "weekcard.js:49 function"},
{(const void*)w20131, "weekcard.js:135 live"},
{(const void*)w20357, "storyart.js:100 function"},
{(const void*)w20359, "storyart.js:101 back"},
{(const void*)w20400, "storyart.js:122 lightout"},
{(const void*)w20410, "storyart.js:128 back"},
{(const void*)w20460, "storyart.js:148 function"},
{(const void*)w20520, "storyart.js:187 function"},
{(const void*)w20539, "storyart.js:192 live"},
{(const void*)w20607, "storyart.js:216 tick"},
{(const void*)w20608, "storyart.js:216 function"},
{(const void*)w20639, "storyart.js:228 function"},
{(const void*)w20738, "careerview.js:76 leave"},
{(const void*)w20894, "careerview.js:257 function"},
{(const void*)w20997, "main.js:222 function"},
{(const void*)w21161, "main.js:371 sky"},
{(const void*)w21203, "main.js:408 main"},
{(const void*)w21219, "main.js:412 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
