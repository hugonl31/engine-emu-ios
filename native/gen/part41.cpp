#include "game.hpp"
// h4 524
Value f6(Value e_6213, Value seed2_6191, Value id_6192, Box* k_6207) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6191, add(Value(960.0), e_6213), id_6192, k_6207->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// tube 8285
Value w108(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]); const Value css11_6865 = c.fn->held_()[2]; const Value L2_6867 = c.fn->held_()[3]; const Value c2_6864 = c.fn->held_()[4];  Value a2_6982 = c[0]; Value b_6983 = c[1]; Value w_6984 = c[2]; Value h4_6985 = c[3]; Value q2_6986 = c[4]; Value t1033 = c[5]; if (t1033.undef()) t1033 = w_6984; Value w1_6987 = t1033; 
double e_6988 = ((num(w_6984) - num(w1_6987)) / 2.0);
(void)({ const Value t1034 = P14_6882->v; ({ const Value t1035[] = {f109(0.0, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), q2_6986, Value(false)}; invoke(t1034, NM(203), SITE(682), t1035, uint32_t(3)); }); });
if (((m3_6869 * num(w_6984)) > 2.0)) {
{
(void)({ const Value t1036 = P14_6882->v; ({ const Value t1037[] = {f109(0.62, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1036, NM(210), SITE(683), t1037, uint32_t(2)); }); });
(void)({ const Value t1038 = P14_6882->v; ({ const Value t1039[] = {f109(0.84, 1.0, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985), Value(0.16)}; invoke(t1038, NM(210), SITE(684), t1039, uint32_t(2)); }); });
(void)({ const Value t1040 = P14_6882->v; ({ const Value t1041[] = {f109(0.1, 0.28, a2_6982, w_6984, b_6983, e_6988, w1_6987, h4_6985)}; invoke(t1040, NM(202), SITE(685), t1041, uint32_t(1)); }); });
(void)({ const Value t1043 = ({ const Value t1042[] = {G.WHITE2_261, Value((0.12 * num(get(L2_6867, NM(223), SITE(686)))))}; call(css11_6865, undefined, t1042, uint32_t(2)); }); set(c2_6864, NM(49), t1043, SITE(687)); t1043; });
(void)({ const Value t1044 = c2_6864; invoke(t1044, NM(134), SITE(688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1045 = P14_6882->v; ({ const Value t1046[] = {listed({listed({listed({a2_6982, b_6983}), listed({add(a2_6982, Value(e_6988)), add(b_6983, h4_6985)}), listed({Value((num(add(a2_6982, w_6984)) - e_6988)), add(b_6983, h4_6985)}), listed({add(a2_6982, w_6984), b_6983})})})}; invoke(t1045, NM(205), SITE(689), t1046, uint32_t(1)); }); });
return undefined;
}
// X 11111
Value f202(double a2_7872, Value x_7849, Value m3_7851) { 
return add(x_7849, Value((a2_7872 * num(m3_7851))));
}
// function 16908
Value w294(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8560 = c[0]; 
return Value((std::fabs(({ Value t4398 = element(q2_8560, 1.0); (num(t4398) - num(x2_8540->v)); })) < 150.0));
}
// box 22581
Value w577(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ Value t7326 = add(element(S37_9747, 0.0), Value(0.12)); double t7327 = (num(y_9751) - 0.06); f494(t7326, Value(t7327), 0.42, 0.34, ({ const Value t7324[] = {({ const Value t7325 = get(o_9748, NM(121), SITE(4842)); truthy(t7325) ? t7325 : TX(410); })}; call(tint4_9742, undefined, t7324, uint32_t(1)); }), undefined, area5_9745); });
}
// tyre 22615
Value w584(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
(void)({ const Value t7368[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.31), ({ const Value t7369[] = {TX(418)}; call(tint4_9742, undefined, t7369, uint32_t(1)); })}; call(disc_9746, undefined, t7368, uint32_t(4)); });
(void)({ const Value t7370[] = {add(x_9750, Value(0.06)), Value((num(y_9751) - 0.1)), Value(0.16), ({ const Value t7371[] = {TX(69)}; call(tint4_9742, undefined, t7371, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7370, uint32_t(5)); });
return undefined;
}
// trace_ 23271
Value f607(Value l_10062, Box* c2_9824) { 
(void)({ const Value t8196 = c2_9824->v; ({ const Value t8197[] = {element(element(l_10062, 0.0), 0.0), element(element(l_10062, 0.0), 1.0)}; invoke(t8196, NM(139), SITE(5324), t8197, uint32_t(2)); }); });
{ double i_10063 = 1.0;
for (; ({ double t8199 = i_10063; less(Value(t8199), lengthOf(l_10062, SITE(5325)), 2); }); (i_10063 = (i_10063 + 1.0))) {
{
Value a2_10064 = element(l_10062, ({ double t8200 = i_10063; Jmod(t8200, num(lengthOf(l_10062, SITE(5326)))); })); Value b_10065 = element(l_10062, ({ double t8201 = (i_10063 + 1.0); Jmod(t8201, num(lengthOf(l_10062, SITE(5327)))); }));
if ((i_10063 < 7.0)) {
(void)({ const Value t8202 = c2_9824->v; ({ const Value t8203[] = {element(a2_10064, 0.0), element(a2_10064, 1.0), Value((num(({ Value t8204 = element(a2_10064, 0.0); add(t8204, element(b_10065, 0.0)); })) / 2.0)), Value((num(({ Value t8205 = element(a2_10064, 1.0); add(t8205, element(b_10065, 1.0)); })) / 2.0))}; invoke(t8202, NM(322), SITE(5328), t8203, uint32_t(4)); }); });
} else {
(void)({ const Value t8206 = c2_9824->v; ({ const Value t8207[] = {element(a2_10064, 0.0), element(a2_10064, 1.0)}; invoke(t8206, NM(138), SITE(5329), t8207, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8208 = c2_9824->v; invoke(t8208, NM(137), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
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
// function 26498
Value w712(const Call& c) { Globals& G = *now_; (void)c;   const double light4_10958 = num(c.fn->held_()[0]);  Value v_10962 = c[0]; 
return ({ const Value t11732[] = {Value(255.0), Value((num(v_10962) * light4_10958))}; call(G.min6_856, undefined, t11732, uint32_t(2)); });
}
// Y 26788
Value w739(const Call& c) { (void)c;   const Value PY_11132 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2]; const double m3_11139 = num(c.fn->held_()[3]); const Value world_11128 = c.fn->held_()[4];  Value y_11141 = c[0]; Value t11921 = c[1]; if (t11921.undef()) t11921 = Value(0.0); Value x_11142 = t11921; 
return Value(({ Value t11923 = ({ const Value t11922[] = {f736(add(get(i_11125, NM(81), SITE(7650)), x_11142), world_11128), z_11138}; call(PY_11132, undefined, t11922, uint32_t(2)); }); (num(t11923) - (num(y_11141) * m3_11139)); }));
}
// function 27578
Value w793(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value K2_11393 = c[0]; Value B8_11394 = c[1]; 
return f815(K2_11393, B8_11394, look7_11344, P14_11345, r_11346);
}
// function 29063
Value w1001(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];  Value a2_11925 = c[0]; Value i_11926 = c[1]; 
return ({ const Value t15371 = a2_11925; ({ const Value t15372[] = {({ Value t15373 = get(S37_11923, NM(0), SITE(9867)); add(t15373, Value((1.4 * (num(i_11926) - 1.0)))); }), ({ Value t15374 = get(S37_11923, NM(74), SITE(9868)); add(t15374, Value((0.06 * Jmod(num(i_11926), 2.0)))); })}; invoke(t15371, NM(886), SITE(9869), t15372, uint32_t(2)); }); });
}
// cuff 29190
static Sleeper g1021(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11968 = c[0]; Value c2_11969 = c[1]; Value r_11970 = c[2]; 
(void)(co_await Each{({ const Value t15597 = c2_11969; ({ const Value t15598[] = {Value(({ Value t15599 = get(r_11970, NM(0), SITE(10006)); (num(t15599) - (num(get(r_11970, NM(85), SITE(10007))) * 0.55)); })), get(r_11970, NM(74), SITE(10008)), made(SHAPE(179), {Value(true)})}; invoke(t15597, NM(886), SITE(10009), t15598, uint32_t(3)); }); })});
(void)({ const double t15601 = (({ Value t15600 = get(r_11970, NM(0), SITE(10010)); less(t15600, get(c2_11969, NM(0), SITE(10011)), 1); }) ? 1.0 : (-1.0)); set(c2_11969, NM(85), Value(t15601), SITE(10012)); t15601; });
(void)({ const Value t15602 = get(c2_11969, NM(85), SITE(10013)); set(r_11970, NM(85), t15602, SITE(10014)); t15602; });
(void)({ const Value t15603 = S37_11968; ({ const Value t15604[] = {TX(1044), Value((-16.0)), r_11970}; invoke(t15603, NM(870), SITE(10015), t15604, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15605 = S37_11968; ({ const Value t15606[] = {({ const Value t15607 = c2_11969; ({ const Value t15608[] = {TX(1045), Value(3.0)}; invoke(t15607, NM(890), SITE(10016), t15608, uint32_t(2)); }); }), ({ const Value t15609 = r_11970; ({ const Value t15610[] = {TX(1046), Value(3.0)}; invoke(t15609, NM(890), SITE(10017), t15610, uint32_t(2)); }); })}; invoke(t15605, NM(232), SITE(10018), t15606, uint32_t(2)); }); })});
(void)({ const Value t15612 = ({ const Value t15611 = TX(1046); set(r_11970, NM(84), t15611, SITE(10019)); t15611; }); set(r_11970, NM(433), t15612, SITE(10020)); t15612; });
(void)({ const double t15613 = 0.0; set(r_11970, NM(636), Value(t15613), SITE(10021)); t15613; });
co_return undefined;
}
Value w1021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29615
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12089 = c.fn->held_()[0]; const Value l_12091 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16619 = S37_12089; ({ const Value t16620[] = {Value(1.4)}; invoke(t16619, NM(822), SITE(10689), t16620, uint32_t(1)); }); })});
(void)({ const Value t16621 = l_12091; ({ const Value t16622[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t16621, NM(12), SITE(10690), t16622, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = S37_12089; ({ Arr* t16624 = array(1); spread(t16624, ({ const Value t16625 = l_12091; ({ const Value t16626[] = {Value(function(w1077, "", 1, {S37_12089}, 2))}; invoke(t16625, NM(41), SITE(10691), t16626, uint32_t(1)); }); })); const Value t16624r = invoke(t16623, NM(232), SITE(10692), t16624->a, uint32_t(t16624->n)); keep(t16624); t16624r; }); })});
(void)({ const Value t16627 = l_12091; ({ const Value t16628[] = {Value(function(w1078, "", 1, {}, 2))}; invoke(t16627, NM(12), SITE(10693), t16628, uint32_t(1)); }); });
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30028
Value w1112(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12192 = c[0]; 
return (({ Value t17501 = get(get(S37_12183, NM(897), SITE(11289)), NM(826), SITE(11290)); !equal(t17501, ({ 0.0; undefined; })); }) ? ({ const Value t17497 = a2_12192; ({ const Value t17498[] = {made(SHAPE(179), {Value(true)})}; invoke(t17497, NM(420), SITE(11287), t17498, uint32_t(1)); }); }) : ({ const Value t17499 = a2_12192; ({ const Value t17500[] = {s2_12184, made(SHAPE(179), {Value(true)})}; invoke(t17499, NM(892), SITE(11288), t17500, uint32_t(2)); }); }));
}
// function 31229
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12568 = c[0]; 
Value o_12569 = ({ const Value t19901 = S37_12568; ({ const Value t19902[] = {({ const Value t19903 = S37_12568; ({ const Value t19904[] = {TX(652), TX(702), TX(867)}; invoke(t19903, NM(887), SITE(12886), t19904, uint32_t(3)); }); }), TX(35)}; invoke(t19901, NM(888), SITE(12887), t19902, uint32_t(2)); }); }); Value c2_12570 = ({ const Value t19905 = S37_12568; ({ const Value t19906[] = {TX(891), o_12569}; invoke(t19905, NM(889), SITE(12888), t19906, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ 0.0; undefined; }); set(o_12569, NM(10), t19907, SITE(12889)); t19907; });
(void)(co_await Each{({ const Value t19908 = o_12569; ({ const Value t19909[] = {get(S37_12568, NM(0), SITE(12890)), get(S37_12568, NM(74), SITE(12891)), G.slow_932}; invoke(t19908, NM(886), SITE(12892), t19909, uint32_t(3)); }); })});
(void)({ const bool t19910 = true; set(c2_12570, NM(891), Value(t19910), SITE(12893)); t19910; });
(void)({ const Value t19911 = TX(1253); set(c2_12570, NM(914), t19911, SITE(12894)); t19911; });
(void)(co_await Each{({ const Value t19912 = o_12569; ({ const Value t19913[] = {TX(47), Value(4.0)}; invoke(t19912, NM(890), SITE(12895), t19913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19914 = o_12569; ({ const Value t19915[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19914, NM(890), SITE(12896), t19915, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19916 = o_12569; ({ const Value t19917[] = {TX(743), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19916, NM(890), SITE(12897), t19917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19918 = o_12569; ({ const Value t19919[] = {TX(46), ({ const Value t19920 = S37_12568; ({ const Value t19921[] = {Value(6.0), Value(12.0)}; invoke(t19920, NM(86), SITE(12898), t19921, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19918, NM(890), SITE(12899), t19919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19922 = o_12569; ({ const Value t19923[] = {TX(770), Value(2.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t19922, NM(890), SITE(12900), t19923, uint32_t(3)); }); })});
(void)({ const Value t19924 = TX(891); set(c2_12570, NM(914), t19924, SITE(12901)); t19924; });
(void)({ const bool t19925 = false; set(c2_12570, NM(891), Value(t19925), SITE(12902)); t19925; });
(void)(co_await Each{({ const Value t19926 = o_12569; ({ const Value t19927[] = {Value(1.0), G.slow_932}; invoke(t19926, NM(892), SITE(12903), t19927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 32995
Value w1326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12815 = c[0]; 
return ({ const Value t21498 = a2_12815; ({ const Value t21499[] = {Value(1.0), G.slow2_948}; invoke(t21498, NM(892), SITE(13891), t21499, uint32_t(2)); }); });
}
// function 33119
Value w1349(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0]; const Value p_12860 = c.fn->held_()[1];  Value a2_12861 = c[0]; Value i_12862 = c[1]; 
return ({ const Value t21802 = Value(function(w1350, "", 0, {S37_12854, i_12862, a2_12861, p_12860}, 0)); call(t21802, undefined, nullptr, uint32_t(0)); });
}
// plate 38298
Value f1489(Value c2_13807, Value q2_13808, Value A3_13809, Value tone3_13810) { 
const Value t24179 = listOf(get(q2_13808, NM(33), SITE(15870))); Value y02_13811 = element(t24179, 0.0); Value y12_13812 = element(t24179, 1.0); Value g_13813 = ({ const Value t24180 = c2_13807; ({ const Value t24181[] = {Value(0.0), y12_13812, Value(0.0), y02_13811}; invoke(t24180, NM(225), SITE(15871), t24181, uint32_t(4)); }); });
for (Walk t24182(listed({listed({Value(0.0), TX(1364)}), listed({Value(0.3), TX(1365)}), listed({Value(0.5), TX(1366)}), listed({Value(0.6), TX(1367)}), listed({Value(0.78), TX(1368)}), listed({Value(1.0), TX(1369)})})); t24182.next();) { const Value t24183 = listOf(t24182.now()); Value t_13814 = element(t24183, 0.0); Value n3_13815 = element(t24183, 1.0);
(void)({ const Value t24184 = g_13813; ({ const Value t24185[] = {t_13814, ({ const Value t24186[] = {n3_13815}; call(tone3_13810, undefined, t24186, uint32_t(1)); })}; invoke(t24184, NM(226), SITE(15872), t24185, uint32_t(2)); }); });
}
(void)({ const Value t24187 = A3_13809; set(c2_13807, NM(151), t24187, SITE(15873)); t24187; });
(void)({ const Value t24188 = g_13813; set(c2_13807, NM(49), t24188, SITE(15874)); t24188; });
(void)({ const Value t24189 = c2_13807; ({ const Value t24190[] = {get(q2_13808, NM(571), SITE(15875))}; invoke(t24189, NM(134), SITE(15876), t24190, uint32_t(1)); }); });
return undefined;
}
// wash4 41348
Value f1571(Value q2_14350, double al_14351, Value ctx_14255, Value topL_14286, Value footL_14287, Value P14_14272, Value o_14260, Value rgb8_14293, Value lum2_14276, Value base9_14283) { if (missing(al_14351)) al_14351 = 1.0; 
Value g_14352 = ({ const Value t25310 = ctx_14255; ({ const Value t25311[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25310, NM(225), SITE(16691), t25311, uint32_t(4)); }); }); double z_14353 = (truthy(get(P14_14272, NM(1076), SITE(16692))) ? 0.55 : 1.0);
for (Walk t25312(({ Arr* t25314 = array(8); spread(t25314, (truthy(get(o_14260, NM(1003), SITE(16693))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25314->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25314->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25314->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25314->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25314->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25314->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25314->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25314}; })); t25312.next();) { const Value t25313 = listOf(t25312.now()); Value t_14354 = element(t25313, 0.0); Value w_14355 = element(t25313, 1.0); Value v_14356 = element(t25313, 2.0);
(void)({ const Value t25315 = g_14352; ({ const Value t25316[] = {t_14354, (truthy(w_14355) ? glue({TX(73), rgb8_14293, TX(25), Value(({ double t25317 = (num(v_14356) * z_14353); (t25317 * (less(lum2_14276, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(74)}) : glue({TX(238), v_14356, TX(74)}))}; invoke(t25315, NM(226), SITE(16694), t25316, uint32_t(2)); }); });
}
(void)({ const double t25318 = (num(base9_14283) * al_14351); set(ctx_14255, NM(151), Value(t25318), SITE(16695)); t25318; });
(void)({ const Value t25319 = g_14352; set(ctx_14255, NM(49), t25319, SITE(16696)); t25319; });
(void)({ const Value t25320 = ctx_14255; ({ const Value t25321[] = {q2_14350}; invoke(t25320, NM(134), SITE(16697), t25321, uint32_t(1)); }); });
return undefined;
}
// function 42593
Value w1623(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14711 = c[0]; 
return Value(({ Value t26852 = element(p_14711, 1.0); (num(t26852) - ((v_14710 + (0.5 * num(({ const Value t26851[] = {sd_14685, Value(1010.0), Value((num(element(p_14711, 3.0)) / 13.0))}; call(G.noise_30, undefined, t26851, uint32_t(3)); })))) * num(m3_14675))); }));
}
// function 42943
Value w1665(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14894 = c.fn->held_()[0]; Box* q2_15033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_14895 = c.fn->held_()[2];  Value p_15034 = c[0]; Value x_15035 = c[1]; Value y_15036 = c[2]; Value k_15037 = c[3]; 
if ((!equal(get(p_15034, NM(107), SITE(17932)), TX(1570)) || ({ double t27171 = ({ Value t27170 = add(get(p_15034, NM(78), SITE(17933)), Value(3000.0)); Jmod(num(t27170), num(lengthOf(get(o_14894, NM(1107), SITE(17934)), SITE(17935)))); }); !equal(Value(t27171), q2_15033->v); }))) {
return undefined;
}
{ double e_15038 = 0.0;
for (; (e_15038 < 9.0); (e_15038 = (e_15038 + 1.0))) {
{
Value r_15039 = ({ const Value t27173[] = {Value(((0.07 + (0.05 * num(({ const Value t27174[] = {get(p_15034, NM(78), SITE(17936)), Value((110.0 + e_15038))}; call(G.hash_29, undefined, t27174, uint32_t(2)); })))) * num(k_15037))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t27173, uint32_t(3)); }); double d_15040 = (num(({ Value t27177 = ({ const Value t27175[] = {get(p_15034, NM(78), SITE(17937)), Value((80.0 + e_15038))}; call(G.hash_29, undefined, t27175, uint32_t(2)); }); add(t27177, ({ const Value t27176[] = {get(p_15034, NM(78), SITE(17938)), Value((120.0 + e_15038))}; call(G.hash_29, undefined, t27176, uint32_t(2)); })); })) - 1.0); Value X_15041 = add(x_15035, Value(((d_15040 * 3.4) * num(k_15037)))); double Y_15042 = ({ double t27179 = (num(y_15036) - (0.3 * num(k_15037))); (t27179 + ((((num(({ const Value t27178[] = {get(p_15034, NM(78), SITE(17939)), Value((90.0 + e_15038))}; call(G.hash_29, undefined, t27178, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_15040))) * 2.0) * num(k_15037))); });
(void)({ const Value t27180 = c2_14895; ({ const Value t27181[] = {Value((num(X_15041) - num(r_15039))), Value(Y_15042)}; invoke(t27180, NM(139), SITE(17940), t27181, uint32_t(2)); }); });
(void)({ const Value t27182 = c2_14895; ({ const Value t27183[] = {X_15041, Value((Y_15042 - (num(r_15039) * 0.8)))}; invoke(t27182, NM(138), SITE(17941), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = c2_14895; ({ const Value t27185[] = {add(X_15041, r_15039), Value(Y_15042)}; invoke(t27184, NM(138), SITE(17942), t27185, uint32_t(2)); }); });
(void)({ const Value t27186 = c2_14895; ({ const Value t27187[] = {X_15041, Value((Y_15042 + (num(r_15039) * 0.6)))}; invoke(t27186, NM(138), SITE(17943), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = c2_14895; invoke(t27188, NM(137), SITE(17944), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43756
Value w1689(const Call& c) { (void)c;   const Value R3_15161 = c.fn->held_()[0]; const Value a2_15162 = c.fn->held_()[1]; const Value b_15163 = c.fn->held_()[2];  Value i_15176 = c[0]; 
Value X_15177 = ({ Value t27429 = get(R3_15161, NM(88), SITE(18167)); add(t27429, Value((num(i_15176) * num(get(R3_15161, NM(1118), SITE(18168)))))); });
return Value((less(X_15177, a2_15162, 3) && less(X_15177, b_15163, 2)));
}
// function 43911
Value w1716(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15356 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_15262, i_15356), NM(1127), SITE(18353)))) * 0.9)));
}
// function 43911
Value w1717(const Call& c) { (void)c;     Value q2_15357 = c[0]; 
return Value(less(get(q2_15357, NM(160), SITE(18354)), Value(0.3), 1));
}
// function 43922
Value w1732(const Call& c) { (void)c;   const Value K0_15369 = c.fn->held_()[0]; const Value S37_15269 = c.fn->held_()[1];  Value q2_15381 = c[0]; 
return Value((f1727(q2_15381, K0_15369, S37_15269) && f1725(q2_15381)));
}
// function 43938
Value w1733(const Call& c) { (void)c;     Value q2_15387 = c[0]; 
return Value(less(get(q2_15387, NM(480), SITE(18368)), Value(0.02), 1));
}
// crossings 44039
Value f1755(Value K_15461, Value R3_15462, Value col_15463) { Globals& G = *now_; 
const Value t27816 = K_15461; needObject(t27816); Value c2_15464 = get(t27816, NM(99), SITE(18422)); Value PX_15465 = get(t27816, NM(260), SITE(18423)); Value PY_15466 = get(t27816, NM(261), SITE(18424)); Value world_15467 = get(t27816, NM(90), SITE(18425)); Value css11_15468 = get(t27816, NM(188), SITE(18426)); Value near11_15469 = get(t27816, NM(173), SITE(18427)); Value smear_15470 = get(t27816, NM(343), SITE(18428)); Value H5_15471 = get(world_15467, NM(338), SITE(18429));
for (Walk t27817(near11_15469); t27817.next();) { Value i_15477 = t27817.now();
{
if (((!equal(get(i_15477, NM(9), SITE(18430)), TX(182)) || ({ Value t27818 = get(i_15477, NM(81), SITE(18431)); less(t27818, Value((num(get(R3_15462, NM(88), SITE(18432))) - 14.0)), 0); })) || ({ Value t27819 = get(i_15477, NM(81), SITE(18433)); less(t27819, add(get(R3_15462, NM(89), SITE(18434)), Value(14.0)), 1); }))) {
continue;
}
Value q2_15478 = ({ const Value t27820 = world_15467; ({ const Value t27821[] = {get(i_15477, NM(81), SITE(18435))}; invoke(t27820, NM(87), SITE(18436), t27821, uint32_t(1)); }); }); Value a2_15479 = ({ const Value t27822[] = {q2_15478}; call(G.nearOf_42, undefined, t27822, uint32_t(1)); }); Value b_15480 = ({ const Value t27823[] = {q2_15478}; call(G.farOf_43, undefined, t27823, uint32_t(1)); }); double m3_15481 = ({ double t27826 = ({ double t27825 = G.OURS_33; (t27825 + ({ double t27824 = G.LANE_32; (t27824 * (num(get(q2_15478, NM(86), SITE(18437))) - 0.5)); })); }); (t27826 + (num(get(q2_15478, NM(1128), SITE(18438))) / 2.0)); });
(void)({ const Value t27827 = c2_15464; invoke(t27827, NM(132), SITE(18439), nullptr, uint32_t(0)); });
(void)({ double t27828 = (num(get(i_15477, NM(81), SITE(18440))) - 3.4); Value t27829 = add(get(i_15477, NM(81), SITE(18441)), Value(3.4)); double t27830 = (num(b_15480) - 0.1); f1756(Value(t27828), t27829, Value(t27830), add(b_15480, Value(5.0)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27832 = ({ const Value t27831[] = {get(R3_15462, NM(1125), SITE(18442))}; call(css11_15468, undefined, t27831, uint32_t(1)); }); set(c2_15464, NM(49), t27832, SITE(18443)); t27832; });
(void)({ const Value t27833 = c2_15464; invoke(t27833, NM(134), SITE(18444), nullptr, uint32_t(0)); });
(void)({ const Value t27834 = c2_15464; invoke(t27834, NM(132), SITE(18445), nullptr, uint32_t(0)); });
{ Value z_15482 = add(a2_15479, Value(0.5));
for (; ({ Value t27836 = z_15482; less(t27836, Value((num(b_15480) - 0.4)), 0); }); (void)(z_15482 = add(z_15482, Value(1.0)))) {
{
(void)({ double t27839 = ({ double t27837 = (num(get(i_15477, NM(81), SITE(18446))) - 7.0); (t27837 - (num(smear_15470) * 0.2)); }); double t27840 = ({ double t27838 = (num(get(i_15477, NM(81), SITE(18447))) - 4.2); (t27838 + (num(smear_15470) * 0.2)); }); Value t27841 = z_15482; f1756(Value(t27839), Value(t27840), t27841, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ double t27844 = ({ Value t27842 = add(get(i_15477, NM(81), SITE(18448)), Value(4.2)); (num(t27842) - (num(smear_15470) * 0.2)); }); Value t27845 = ({ Value t27843 = add(get(i_15477, NM(81), SITE(18449)), Value(7.0)); add(t27843, Value((num(smear_15470) * 0.2))); }); Value t27846 = z_15482; f1756(Value(t27844), t27845, t27846, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
}
} }
(void)({ double t27847 = (num(get(i_15477, NM(81), SITE(18450))) - 8.6); double t27848 = (num(get(i_15477, NM(81), SITE(18451))) - 8.1); f1756(Value(t27847), Value(t27848), add(a2_15479, Value(0.3)), Value((m3_15481 - 0.2)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ Value t27849 = add(get(i_15477, NM(81), SITE(18452)), Value(8.1)); Value t27850 = add(get(i_15477, NM(81), SITE(18453)), Value(8.6)); f1756(t27849, t27850, Value((m3_15481 + 0.2)), Value((num(b_15480) - 0.3)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27852 = ({ const Value t27851[] = {col_15463, Value((0.8 / (1.0 + (num(smear_15470) * 0.3))))}; call(css11_15468, undefined, t27851, uint32_t(2)); }); set(c2_15464, NM(49), t27852, SITE(18454)); t27852; });
(void)({ const Value t27853 = c2_15464; invoke(t27853, NM(134), SITE(18455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 45796
double f1798(Value e_16293, Value plane2_16272, Value r_16259, Value f3_16194, double T1_16279) { 
return (truthy(plane2_16272) ? (({ Value t29329 = get(get(e_16293, NM(571), SITE(19148)), NM(1146), SITE(19149)); (num(t29329) - num(element(get(r_16259, NM(93), SITE(19150)), 0.0))); }) * num(f3_16194)) : T1_16279);
}
// function 50970
Value w1920(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value x12_17743 = c.fn->held_()[1]; const Value yj_17739 = c.fn->held_()[2]; const double m3_17731 = num(c.fn->held_()[3]); Box* i_17734 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_17724 = num(c.fn->held_()[5]); const Value z_17725 = c.fn->held_()[6]; const double X_17735 = num(c.fn->held_()[7]); const bool awake_17741 = truthy(c.fn->held_()[8]); const double on13_17740 = num(c.fn->held_()[9]); const Value r_17736 = c.fn->held_()[10]; const double p_17737 = num(c.fn->held_()[11]);  Value K_17752 = c[0]; 
return ({ const Value t32954 = get(world_17095, NM(62), SITE(21335)); ({ const Value t32955[] = {K_17752, x12_17743, add(yj_17739, Value(1.5)), Value(m3_17731), made(SHAPE(370), {i_17734->v, Value(n3_17724), z_17725, Value(X_17735), Value((awake_17741 ? on13_17740 : 0.0)), Value(less(r_17736, Value((p_17737 * 0.5)), 0))})}; invoke(t32954, NM(1385), SITE(21336), t32955, uint32_t(5)); }); });
}
// seaAt 49947
bool f2132(Value X_19150, Box* land_17111, Value world_17095, Box* RG_17107) { 
if (f2131(X_19150, world_17095, RG_17107)) {
return true;
}
for (Walk t36785(({ const Value t36790 = ({ Value t36788; t36788 = ({ const Value t36789 = get(land_17111->v, NM(1315), SITE(23558)); if (t36789.none()) goto L36787; get(t36789, NM(1126), SITE(23559)); }); L36787: t36788; }); truthy(t36790) ? t36790 : Value(array()); })); t36785.next();) { const Value t36786 = listOf(t36785.now()); Value a2_19151 = element(t36786, 0.0); Value b_19152 = element(t36786, 1.0);
if ((less(X_19150, a2_19151, 3) && less(X_19150, b_19152, 2))) {
return true;
}
}
return false;
}
Value w2132(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2132(c[0], land_17111, world_17095, RG_17107)); }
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
// function 54791
Value w2220(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19645 = c[0]; Value n3_19646 = c[1]; 
return ({ const Value t37607 = c2_19625; const Value t37608 = element(t37607, (truthy(n3_19646) ? TX(87) : TX(88))); ({ Arr* t37609 = array(1); spread(t37609, p_19645); const Value t37609r = call(t37608, t37607, t37609->a, uint32_t(t37609->n)); keep(t37609); t37609r; }); });
}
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
// mk 63723
Value f2426(Value K2_21071, Value x_21067, Value y_21068, double m3_21050, Value z_21045, Value L2_21043, Value zr_21039, Value r_21062) { Globals& G = *now_; 
return f89(K2_21071, made(SHAPE(29), {x_21067, y_21068, Value(m3_21050), ({ const Value t40553[] = {K2_21071, z_21045}; call(G.near23_1502, undefined, t40553, uint32_t(2)); }), ({ const Value t40554 = K2_21071; ({ const Value t40555[] = {({ const Value t40556 = K2_21071; ({ const Value t40557[] = {get(K2_21071, NM(195), SITE(25989)), get(L2_21043, NM(238), SITE(25990)), ({ const Value t40558 = K2_21071; ({ const Value t40559[] = {z_21045}; invoke(t40558, NM(256), SITE(25991), t40559, uint32_t(1)); }); })}; invoke(t40556, NM(189), SITE(25992), t40557, uint32_t(3)); }); }), Value((less(zr_21039, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t40554, NM(188), SITE(25993), t40555, uint32_t(2)); }); }), r_21062}), undefined);
}
Value w2426(const Call& c) { (void)c; const Value x_21067 = c.fn->held_()[0]; const Value y_21068 = c.fn->held_()[1]; const double m3_21050 = num(c.fn->held_()[2]); const Value z_21045 = c.fn->held_()[3]; const Value L2_21043 = c.fn->held_()[4]; const Value zr_21039 = c.fn->held_()[5]; const Value r_21062 = c.fn->held_()[6]; return Value(f2426(c[0], x_21067, y_21068, m3_21050, z_21045, L2_21043, zr_21039, r_21062)); }
// h4 63754
double f2437(Value X_21115, Value K_21092) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t40658[] = {get(get(K_21092, NM(90), SITE(26071)), NM(72), SITE(26072)), Value(1931.0), Value((num(X_21115) / 300.0))}; call(G.noise_30, undefined, t40658, uint32_t(3)); }))));
}
// r 64676
Value f2460(Value e_21282, Value q2_21257, Box* j_21264) { Globals& G = *now_; 
return ({ const Value t41000[] = {get(q2_21257, NM(78), SITE(26253)), add(Value(340.0), e_21282), j_21264->v}; call(G.hash_29, undefined, t41000, uint32_t(3)); });
}
Value w2460(const Call& c) { (void)c; const Value q2_21257 = c.fn->held_()[0]; Box* j_21264 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2460(c[0], q2_21257, j_21264)); }
// door4 66075
Value f2480(double a2_21387, Value P14_21364, Value mat5_21366, Value col_21370) { 
return ({ const Value t41298 = P14_21364; ({ const Value t41299[] = {Value(a2_21387), Value(0.0), Value(1.0), Value(2.1), ({ const Value t41300[] = {(f2477(col_21370) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_21366, undefined, t41300, uint32_t(1)); })}; invoke(t41298, NM(204), SITE(26420), t41299, uint32_t(5)); }); });
}
// function 66127
Value w2487(const Call& c) { (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21424 = c[0]; 
return Value(((equal(get(q2_21424, NM(9), SITE(26445)), TX(97)) && less(Value(X_21419), add(get(q2_21424, NM(81), SITE(26446)), Value(120.0)), 1)) && (X_21419 < (num(get(q2_21424, NM(82), SITE(26447))) - 140.0))));
}
// function 67878
Value w2584(const Call& c) { (void)c;   const Value z_22193 = c.fn->held_()[0];  Value q2_22220 = c[0]; 
return Value((((!equal(get(q2_22220, NM(9), SITE(27494)), TX(97)) && !equal(get(q2_22220, NM(9), SITE(27495)), TX(1212))) && !equal(get(q2_22220, NM(9), SITE(27496)), TX(160))) && !(equal(get(q2_22220, NM(9), SITE(27497)), TX(159)) && ({ Value t42967 = get(q2_22220, NM(74), SITE(27498)); less(t42967, add(z_22193, Value(20.0)), 1); }))));
}
// function 68012
Value w2601(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22339 = c[0]; Value i_22340 = c[1]; 
return ({ const Value t43127 = c2_22310; const Value t43128 = element(t43127, (truthy(i_22340) ? TX(87) : TX(88))); ({ const Value t43129[] = {element(p_22339, 0.0), element(p_22339, 1.0)}; call(t43128, t43127, t43129, uint32_t(2)); }); });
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
// windows3 70317
Value f2668(double a2_22963, double b_22964, double w_22965, double h4_22966, double cols_22967, double rows2_22968, Value dark4_22969, double k0_22970, double i_22954, Value c2_22958, Value P14_22951, Value K_22950, Value L2_22957) { Globals& G = *now_; 
Value q2_22971 = Value(object());
{ double e_22974 = 0.0;
for (; (e_22974 < rows2_22968); (e_22974 = (e_22974 + 1.0))) {
{ double k_22975 = 0.0;
for (; (k_22975 < cols_22967); (k_22975 = (k_22975 + 1.0))) {
{
Value v_22976 = ({ const Value t44632[] = {Value(i_22954), Value(((e_22974 * 17.0) + k0_22970)), Value(k_22975)}; call(G.hash_29, undefined, t44632, uint32_t(3)); }); double key7_22977 = std::floor((num(v_22976) * 6.0));
(void)({ const Value t44636 = ({ const Value t44634 = q2_22971; const Value t44635 = Value(key7_22977); Value t44633 = element(t44634, t44635); if (!truthy(t44633)) { t44633 = Value(array()); put(t44634, t44635, t44633); } t44633; }); ({ const Value t44637[] = {listed({Value((a2_22963 + (((k_22975 + 0.16) * w_22965) / cols_22967))), Value((b_22964 + (((e_22974 + 0.24) * h4_22966) / rows2_22968)))})}; invoke(t44636, NM(5), SITE(28412), t44637, uint32_t(1)); }); });
}
} }
} }
double ww_22972 = ((w_22965 / cols_22967) * 0.68); double hh_22973 = ((h4_22966 / rows2_22968) * 0.56);
for (Keys t44638(q2_22971); t44638.next();) { Value key7_22978 = t44638.now();
{
(void)({ const Value t44639 = c2_22958; invoke(t44639, NM(132), SITE(28413), nullptr, uint32_t(0)); });
for (Walk t44640(element(q2_22971, key7_22978)); t44640.next();) { const Value t44641 = listOf(t44640.now()); Value x_22979 = element(t44641, 0.0); Value y_22980 = element(t44641, 1.0);
(void)({ const Value t44642 = c2_22958; ({ const Value t44643[] = {({ const Value t44644 = P14_22951; ({ const Value t44645[] = {x_22979}; invoke(t44644, NM(76), SITE(28414), t44645, uint32_t(1)); }); }), ({ const Value t44646 = P14_22951; ({ const Value t44647[] = {add(y_22980, Value(hh_22973))}; invoke(t44646, NM(198), SITE(28415), t44647, uint32_t(1)); }); }), Value((ww_22972 * num(get(P14_22951, NM(191), SITE(28416))))), Value((hh_22973 * num(get(P14_22951, NM(191), SITE(28417)))))}; invoke(t44642, NM(227), SITE(28418), t44643, uint32_t(4)); }); });
}
(void)({ const Value t44658 = ({ const Value t44648 = K_22950; ({ const Value t44649[] = {({ const Value t44650 = K_22950; ({ const Value t44651[] = {({ const Value t44652 = K_22950; ({ const Value t44653[] = {({ const Value t44654 = L2_22957; ({ const Value t44655[] = {dark4_22969}; invoke(t44654, NM(229), SITE(28419), t44655, uint32_t(1)); }); }), get(L2_22957, NM(238), SITE(28420)), Value((0.18 + (0.05 * num(key7_22978))))}; invoke(t44652, NM(189), SITE(28421), t44653, uint32_t(3)); }); }), ((Jmod(num(key7_22978), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_1983), Value((0.9 * num(({ const Value t44656 = L2_22957; ({ const Value t44657[] = {Value(((num(key7_22978) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_22978))))}; invoke(t44656, NM(231), SITE(28422), t44657, uint32_t(2)); }); }))))}; invoke(t44650, NM(189), SITE(28423), t44651, uint32_t(3)); }); })}; invoke(t44648, NM(188), SITE(28424), t44649, uint32_t(1)); }); }); set(c2_22958, NM(49), t44658, SITE(28425)); t44658; });
(void)({ const Value t44659 = c2_22958; invoke(t44659, NM(134), SITE(28426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// either3 71830
Value f2701(Value k_23287, Value A3_23284, Value B8_23285) { 
return ({ const Value t45136 = element(A3_23284, k_23287); truthy(t45136) ? t45136 : element(B8_23285, k_23287); });
}
// lockSounds 81798
Value f2869(Value w_24814, Value s2_24815) { Globals& G = *now_; 
Value q2_24816 = ({ const Value t48637[] = {w_24814, s2_24815}; call(G.lockAt_2322, undefined, t48637, uint32_t(2)); }); Value S37_24817 = ({ const Value t48639 = q2_24816; !truthy(t48639) ? t48639 : ({ const Value t48638[] = {w_24814, q2_24816}; call(G.stateOf_2329, undefined, t48638, uint32_t(2)); }); });
return (truthy(S37_24817) ? ({ const Value t48642 = ({ const Value t48640 = get(S37_24817, NM(892), SITE(30717)); ({ const Value t48641[] = {Value(0.0)}; invoke(t48640, NM(284), SITE(30718), t48641, uint32_t(1)); }); }); ({ const Value t48643[] = {Value(function(w2870, "", 1, {s2_24815}, 2))}; invoke(t48642, NM(41), SITE(30719), t48643, uint32_t(1)); }); }) : Value(array()));
}
Value w2869(const Call& c) { (void)c;  return Value(f2869(c[0], c[1])); }
// function 83159
Value w2879(const Call& c) { (void)c;     Value v_24889 = c[0]; 
return Value((num(v_24889) * 0.7));
}
// person3 83579
Value f2919(Value K_25204, Value X_25205, Value z_25206, Value o_25207, double up__25208) { Globals& G = *now_; if (missing(up__25208)) up__25208 = 0.0; 
if (truthy(get(K_25204, NM(1557), SITE(31256)))) {
return undefined;
}
Value x_25209 = ({ const Value t49434 = K_25204; ({ const Value t49435[] = {X_25205, z_25206}; invoke(t49434, NM(260), SITE(31257), t49435, uint32_t(2)); }); });
if ((less(x_25209, Value((num(get(get(K_25204, NM(204), SITE(31258)), NM(0), SITE(31259))) - 20.0)), 0) || less(x_25209, add(get(K_25204, NM(264), SITE(31260)), Value(20.0)), 1))) {
return undefined;
}
double m3_25210 = ({ Value t49436 = get(K_25204, NM(154), SITE(31261)); (num(t49436) / num(add(z_25206, get(K_25204, NM(249), SITE(31262))))); }); Value y_25211 = ({ const Value t49437 = K_25204; ({ const Value t49438[] = {add(({ const Value t49439 = get(K_25204, NM(90), SITE(31263)); ({ const Value t49440[] = {X_25205}; invoke(t49439, NM(338), SITE(31264), t49440, uint32_t(1)); }); }), Value(up__25208)), z_25206}; invoke(t49437, NM(261), SITE(31265), t49438, uint32_t(2)); }); }); Value n3_25212 = ({ const Value t49441 = get(o_25207, NM(1024), SITE(31266)); !t49441.none() ? t49441 : Value((0.74 * num(get(get(K_25204, NM(190), SITE(31267)), NM(179), SITE(31268))))); }); Value t_25213 = Value(function(w2920, "t", 1, {K_25204, n3_25212}, 2));
if ((less(get(get(K_25204, NM(190), SITE(31269)), NM(222), SITE(31270)), Value(0.05), 1) && !truthy(up__25208))) {
{
(void)({ Value t49445 = get(K_25204, NM(99), SITE(31274)); ({ const Value t49444 = ({ const Value t49442 = K_25204; ({ const Value t49443[] = {G.BLACK15_2412, Value((0.34 * num(get(get(K_25204, NM(190), SITE(31271)), NM(222), SITE(31272)))))}; invoke(t49442, NM(188), SITE(31273), t49443, uint32_t(2)); }); }); set(t49445, NM(49), t49444, SITE(31275)); t49444; }); });
(void)({ const Value t49446 = get(K_25204, NM(99), SITE(31276)); invoke(t49446, NM(132), SITE(31277), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = get(K_25204, NM(99), SITE(31278)); ({ const Value t49448[] = {x_25209, y_25211, Value((0.4 * m3_25210)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t49447, NM(133), SITE(31279), t49448, uint32_t(7)); }); });
(void)({ const Value t49449 = get(K_25204, NM(99), SITE(31280)); invoke(t49449, NM(134), SITE(31281), nullptr, uint32_t(0)); });
}
}
(void)({ Value t49459 = get(K_25204, NM(99), SITE(31282)); f465(t49459, x_25209, y_25211, Value(m3_25210), ({ Obj* t49450 = object(5); copyInto(t49450, o_25207); t49450->put(NM(255), t_25213); t49450->put(NM(195), ({ const Value t49451 = K_25204; ({ const Value t49452[] = {({ const Value t49453 = K_25204; ({ const Value t49454[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25204, NM(190), SITE(31283)), NM(179), SITE(31284))}; invoke(t49453, NM(189), SITE(31285), t49454, uint32_t(3)); }); }), Value(0.62)}; invoke(t49451, NM(188), SITE(31286), t49452, uint32_t(2)); }); })); t49450->put(NM(94), ({ Value t49456 = get(K_25204, NM(94), SITE(31287)); add(t49456, ({ const Value t49455 = get(o_25207, NM(1), SITE(31288)); truthy(t49455) ? t49455 : Value(0.0); })); })); t49450->put(NM(93), ({ Value t49458 = get(K_25204, NM(94), SITE(31289)); add(t49458, ({ const Value t49457 = get(o_25207, NM(1), SITE(31290)); truthy(t49457) ? t49457 : Value(0.0); })); })); Value{t49450}; })); });
return undefined;
}
// function 84021
Value w2987(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 51.4, (-1.0), 3.6, 96.0);
}
// r 84328
Value f3010(double n3_25678, Value Q_25666, double z_25667, Box* i_25672) { Globals& G = *now_; 
return ({ const Value t50637[] = {get(Q_25666, NM(72), SITE(31937)), Value((7600.0 + n3_25678)), Value(double(i32(z_25667) | i32(0.0))), i_25672->v}; call(G.hash_29, undefined, t50637, uint32_t(4)); });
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
// function 87917
Value w3214(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]); const double G14_27205 = num(c.fn->held_()[1]);  Value q2_27217 = c[0]; 
return Value(((equal(get(q2_27217, NM(9), SITE(34086)), TX(159)) && less(get(q2_27217, NM(74), SITE(34087)), Value(90.0), 0)) && (std::fabs(((X_27211 + (G14_27205 / 2.0)) - num(get(q2_27217, NM(81), SITE(34088))))) < 26.0)));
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
// at11 94834
Value f3488(Value c2_29353, Value x_29354, Value y_29355, Box* M6_29343) { 
(void)({ Value t59550 = M6_29343->v; if (!truthy(t59550)) { t59550 = ({ const Value t59551 = c2_29353; invoke(t59551, NM(1291), SITE(36890), nullptr, uint32_t(0)); }); M6_29343->v = t59550; } t59550; });
return listed({({ double t59553 = ({ double t59552 = (num(get(M6_29343->v, NM(100), SITE(36891))) * num(x_29354)); (t59552 + (num(get(M6_29343->v, NM(99), SITE(36892))) * num(y_29355))); }); add(Value(t59553), get(M6_29343->v, NM(586), SITE(36893))); }), ({ double t59555 = ({ double t59554 = (num(get(M6_29343->v, NM(169), SITE(36894))) * num(x_29354)); (t59554 + (num(get(M6_29343->v, NM(755), SITE(36895))) * num(y_29355))); }); add(Value(t59555), get(M6_29343->v, NM(154), SITE(36896))); })});
}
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
// bank4 95473
Value f3515(Value w_29526, Value X_29527, Value z_29528, Value h4_29529) { Globals& G = *now_; 
for (Walk t59779(({ const Value t59780[] = {w_29526, X_29527}; call(G.near8_2890, undefined, t59780, uint32_t(2)); })); t59779.next();) { Value g_29530 = t59779.now();
{
if ((less(X_29527, Value(({ Value t59781 = get(g_29530, NM(81), SITE(36992)); (num(t59781) - G.REACH3_2882); })), 0) || less(X_29527, ({ Value t59782 = get(g_29530, NM(82), SITE(36993)); add(t59782, Value(G.REACH3_2882)); }), 1))) {
continue;
}
double d_29531 = (num(z_29528) - num(({ const Value t59783[] = {({ const Value t59784 = w_29526; ({ const Value t59785[] = {X_29527}; invoke(t59784, NM(87), SITE(36994), t59785, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t59783, uint32_t(1)); })));
if (((d_29531 <= 0.6) || (d_29531 > 170.0))) {
continue;
}
bool inn_29532 = (less(X_29527, get(g_29530, NM(81), SITE(36995)), 3) && less(X_29527, get(g_29530, NM(82), SITE(36996)), 2)); Value H5_29533 = ({ const Value t59786 = w_29526; ({ const Value t59787[] = {X_29527}; invoke(t59786, NM(338), SITE(36997), t59787, uint32_t(1)); }); }); double n3_29534 = ({ double t59790 = (1.6 * num(({ const Value t59788[] = {get(w_29526, NM(72), SITE(36998)), Value(850.0), Value((num(X_29527) / 60.0))}; call(G.noise_30, undefined, t59788, uint32_t(3)); }))); (t59790 + (0.7 * num(({ const Value t59789[] = {get(w_29526, NM(72), SITE(36999)), Value(851.0), Value((num(X_29527) / 13.0))}; call(G.noise_30, undefined, t59789, uint32_t(3)); })))); }); double up6_29535 = ((17.0 * (1.0 - std::exp(((-d_29531) / 24.0)))) + (n3_29534 * num(({ const Value t59791[] = {Value(d_29531), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t59791, uint32_t(3)); }))));
Value y_29536 = undefined;
if (inn_29532) {
(void)(y_29536 = Value(((num(add(H5_29533, Value(G.TOP4_2884))) - 0.1) + up6_29535)));
} else {
{
Value k_29537 = (less(X_29527, get(g_29530, NM(81), SITE(37004)), 0) ? ({ const Value t59792[] = {X_29527, Value(({ Value t59793 = get(g_29530, NM(81), SITE(37000)); (num(t59793) - G.REACH3_2882); })), get(g_29530, NM(81), SITE(37001))}; call(G.ease_28, undefined, t59792, uint32_t(3)); }) : Value((1.0 - num(({ const Value t59794[] = {X_29527, get(g_29530, NM(82), SITE(37002)), ({ Value t59795 = get(g_29530, NM(82), SITE(37003)); add(t59795, Value(G.REACH3_2882)); })}; call(G.ease_28, undefined, t59794, uint32_t(3)); })))));
(void)(y_29536 = add(H5_29533, Value((num(k_29537) * (({ double t59797 = G.TOP4_2884; (t59797 * num(({ const Value t59796[] = {Value(d_29531), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_29537)))))}; call(G.ease_28, undefined, t59796, uint32_t(3)); }))); }) + up6_29535)))));
if (less(k_29537, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_29529 = Value(({ Value t59801 = h4_29529; Jmax(num(t59801), num(({ const Value t59798[] = {y_29536, Value(({ Value t59799 = y_29536; Jmin(num(t59799), num(h4_29529)); })), ({ const Value t59800[] = {Value(d_29531), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t59800, uint32_t(3)); })}; call(G.mix_26, undefined, t59798, uint32_t(3)); }))); })));
}
}
return h4_29529;
}
// line8 95939
Value f3539(Value p_29666, Value wide3_29667, Value f3_29668, Value shut3_29669, double step3_29613, double S03_29609, Value S110_29610, Value V3_29612, Value P14_29607, Value at11_29608) { Globals& G = *now_; 
Value l_29670 = Value(array());
for (Walk t59992(({ const Value t59994 = p_29666; invoke(t59994, NM(3), SITE(37100), nullptr, uint32_t(0)); })); t59992.next();) { const Value t59993 = listOf(t59992.now()); Value i_29675 = element(t59993, 0.0); Value q2_29676 = element(t59993, 1.0);
{
if (truthy(i_29675)) {
{
Value r_29677 = element(p_29666, (num(i_29675) - 1.0)); double d_29678 = ({ Value t59995 = element(q2_29676, 0.0); (num(t59995) - num(element(r_29677, 0.0))); }); Value n3_29679 = ({ const Value t59996[] = {Value(1.0), ({ const Value t59997[] = {Value((std::fabs(d_29678) / step3_29613))}; call(G.ceil_2912, undefined, t59997, uint32_t(1)); }), Value(((std::fabs(({ Value t59998 = element(q2_29676, 1.0); (num(t59998) - num(element(r_29677, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_2910, undefined, t59996, uint32_t(3)); });
{ double k_29680 = 1.0;
for (; less(Value(k_29680), n3_29679, 0); (k_29680 = (k_29680 + 1.0))) {
(void)({ const Value t60000 = l_29670; ({ const Value t60001[] = {listed({({ Value t60002 = element(r_29677, 0.0); add(t60002, Value(((d_29678 * k_29680) / num(n3_29679)))); }), ({ Value t60005 = element(r_29677, 1.0); add(t60005, Value((({ double t60004 = ({ Value t60003 = element(q2_29676, 1.0); (num(t60003) - num(element(r_29677, 1.0))); }); (t60004 * k_29680); }) / num(n3_29679)))); })})}; invoke(t60000, NM(5), SITE(37101), t60001, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t60006 = l_29670; ({ const Value t60007[] = {q2_29676}; invoke(t60006, NM(5), SITE(37102), t60007, uint32_t(1)); }); });
}
}
if (truthy(shut3_29669)) {
(void)({ const Value t60008 = l_29670; ({ const Value t60009[] = {element(l_29670, 0.0)}; invoke(t60008, NM(5), SITE(37103), t60009, uint32_t(1)); }); });
}
Value c2_29671 = f3534(f3_29668, undefined); Value N8_29672 = lengthOf(l_29670, SITE(37104)); Value X_29673 = ({ const Value t60010 = l_29670; ({ const Value t60011[] = {Value(function(w3540, "", 1, {Value(S03_29609), S110_29610, P14_29607, Value(step3_29613), at11_29608}, 2))}; invoke(t60010, NM(41), SITE(37105), t60011, uint32_t(1)); }); });
{ Box* i_29689 = box(Value(1.0));
for (bool t60012 = false;; t60012 = true) { if (t60012) { i_29689 = box(i_29689->v); (i_29689->v = Value((num(i_29689->v) + 1.0)));
 } if (!less(i_29689->v, N8_29672, 0)) break;
{
Value a2_29690 = element(X_29673, (num(i_29689->v) - 1.0)); Value b_29691 = element(X_29673, i_29689->v); Value n3_29692 = ({ double t60013 = (num(i_29689->v) - 1.0); f3541(t60013, num(i_29689->v), X_29673); });
if (!truthy(n3_29692)) {
continue;
}
Value p2_29694 = f3542((num(i_29689->v) - 1.0), N8_29672, i_29689, n3_29692, X_29673); Value q2_29695 = f3542(num(i_29689->v), N8_29672, i_29689, n3_29692, X_29673); double h4_29696 = (num(wide3_29667) / 2.0);
for (Walk t60014(listed({listed({a2_29690, p2_29694, Value((-1.0))}), listed({a2_29690, p2_29694, Value(1.0)}), listed({b_29691, q2_29695, Value(1.0)}), listed({a2_29690, p2_29694, Value((-1.0))}), listed({b_29691, q2_29695, Value(1.0)}), listed({b_29691, q2_29695, Value((-1.0))})})); t60014.next();) { const Value t60015 = listOf(t60014.now()); Value v_29702 = element(t60015, 0.0); Value m3_29703 = element(t60015, 1.0); Value e_29704 = element(t60015, 2.0);
(void)({ double t60016 = (num(element(m3_29703, 0.0)) * num(e_29704)); double t60017 = (num(element(m3_29703, 1.0)) * num(e_29704)); f3533(v_29702, t60016, t60017, (h4_29696 * (less(e_29704, Value(0.0), 0) ? (-1.0) : 1.0)), c2_29671, V3_29612); });
}
}
} }
return undefined;
}
// function 97841
Value w3572(const Call& c) { (void)c;     Value s2_29982 = c[0]; 
return get(s2_29982, NM(1108), SITE(37666));
}
// dl 98709
double f3702(Value x_30669, Value b_30670, double sn_30636, Value sg_30626, double cs2_30635) { 
return ({ double t61922 = (num(x_30669) * sn_30636); (t61922 + (num((less(sg_30626, Value(0.0), 0) ? Value((-num(b_30670))) : b_30670)) * cs2_30635)); });
}
// across 99610
Value w3767(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// function 101835
Value w3843(const Call& c) { (void)c;   const Value z_31526 = c.fn->held_()[0]; const double d_31527 = num(c.fn->held_()[1]); Box* y_31532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_31440 = c.fn->held_()[3]; const Value high4_31439 = c.fn->held_()[4]; const Value S37_31438 = c.fn->held_()[5];  Value e_31533 = c[0]; 
return Value(({ Value t63329 = f3829(add(z_31526, Value(((d_31527 * num(e_31533)) * 0.6))), A3_31440); f3828(t63329, f3830(y_31532->v, A3_31440), high4_31439, S37_31438); }));
}
// wing 101976
Value w3860(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value v_31668 = c[0]; 
return Value((num(v_31668) - (num(get(A3_31666, NM(509), SITE(39604))) * 100.0)));
}
// front 102068
Value w3889(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const double W6_31741 = num(c.fn->held_()[1]); const double h4_31738 = num(c.fn->held_()[2]); const Value glass3_31744 = c.fn->held_()[3]; const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31752 = c[0]; 
(void)({ const Value t63489 = P14_31752; ({ const Value t63490[] = {f3883(undefined, sec6_31742)}; invoke(t63489, NM(154), SITE(39671), t63490, uint32_t(1)); }); });
(void)({ const Value t63491 = P14_31752; ({ const Value t63492[] = {(truthy(box10_31740) ? glue({TX(2295), Value(((-W6_31741) * 0.86)), TX(25), Value((h4_31738 * 0.45)), TX(2300), Value((W6_31741 * 1.72)), TX(2301), Value((h4_31738 * 0.3)), TX(2300), Value(((-W6_31741) * 1.72)), TX(2297)}) : glass3_31744), TX(1408)}; invoke(t63491, NM(154), SITE(39672), t63492, uint32_t(2)); }); });
(void)({ const Value t63493 = P14_31752; ({ const Value t63494[] = {TX(166), glue({TX(2295), Value((W6_31741 * 0.6)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.3)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.3)), TX(2297)})}; invoke(t63493, NM(217), SITE(39673), t63494, uint32_t(2)); }); });
(void)({ const Value t63495 = P14_31752; ({ const Value t63496[] = {glue({TX(2295), Value(((-W6_31741) * 0.5)), TX(25), Value((low9_31745 * 0.3)), TX(2300), Value(W6_31741), TX(2301), Value((low9_31745 * 0.14)), TX(2300), Value((-W6_31741)), TX(2297)}), TX(1408)}; invoke(t63495, NM(154), SITE(39674), t63496, uint32_t(2)); }); });
(void)({ const Value t63497 = P14_31752; ({ const Value t63498[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2305), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63497, NM(154), SITE(39675), t63498, uint32_t(2)); }); });
return undefined;
}
// wide 102461
Value w3967(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32176 = c[0]; 
return f3944(y_32176, ({ const Value t64467 = skin2_31993; ({ const Value t64468[] = {y_32176}; invoke(t64467, NM(330), SITE(40172), t64468, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// tex3 102507
Value f3981(Value v_32261, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return ({ Value t64511 = element(v_32261, 2.0); f3915(t64511, element(v_32261, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
Value w3981(const Call& c) { (void)c; const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]); return Value(f3981(c[0], kS_31768, S37_31760, sideY_31769, TT_31762)); }
// up6 102659
Value f4011(double d_32485, Box* topH_31798, Value len_31766, Value m3_32483, Value liftH_31796, Value Ol_31774) { 
return ({ Value t64580 = ({ const Value t64575 = ({ const Value t64574[] = {Value(((num(len_31766) - num(m3_32483)) + d_32485))}; call(topH_31798->v, undefined, t64574, uint32_t(1)); }); !t64575.none() ? t64575 : f3902(Value(((num(len_31766) - num(m3_32483)) + d_32485)), Ol_31774, len_31766); }); add(t64580, ({ const Value t64576 = global(NM(39), SITE(40215)); ({ Arr* t64577 = array(1); spread(t64577, ({ const Value t64578 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t64579[] = {Value(function(w4012, "", 1, {liftH_31796, Value(d_32485)}, 2))}; invoke(t64578, NM(41), SITE(40216), t64579, uint32_t(1)); }); })); const Value t64577r = invoke(t64576, NM(252), SITE(40217), t64577->a, uint32_t(t64577->n)); keep(t64577); t64577r; }); })); });
}
// function 107132
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32815 = c.fn->held_()[0]; const Value front5_32816 = c.fn->held_()[1]; const Value d_32817 = c.fn->held_()[2];   
(void)({ const Value t65648 = P14_32815; ({ const Value t65649[] = {({ const Value t65650[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3162, undefined, t65650, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t65648, NM(154), SITE(40673), t65649, uint32_t(3)); }); });
for (Walk t65651((truthy(front5_32816) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t65651.next();) { const Value t65652 = listOf(t65651.now()); Value x_32818 = element(t65652, 0.0); Value y_32819 = element(t65652, 1.0); Value c2_32820 = element(t65652, 2.0);
{
(void)({ const Value t65653 = P14_32815; ({ const Value t65654[] = {({ const Value t65655[] = {Value((num(x_32818) - 16.0)), Value((num(y_32819) - 40.0)), add(x_32818, Value(16.0)), Value((num(y_32819) - 8.0)), Value(5.0)}; call(G.bx_3162, undefined, t65655, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t65653, NM(154), SITE(40674), t65654, uint32_t(3)); }); });
(void)({ const Value t65656[] = {P14_32815, listed({listed({x_32818, y_32819, c2_32820})}), Value(0.8)}; call(G.crowd2_3275, undefined, t65656, uint32_t(3)); });
}
}
(void)({ const Value t65657 = P14_32815; ({ const Value t65658[] = {d_32817, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3172, Value(0.42)})})}; invoke(t65657, NM(192), SITE(40675), t65658, uint32_t(4)); }); });
return undefined;
}
// function 131527
Value w4200(const Call& c) { (void)c;     Value g2_33593 = c[0]; 
return lengthOf(get(g2_33593, NM(1363), SITE(41617)), SITE(41618));
}
// function 139457
Value w4272(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34000 = c[0]; 
return ({ const bool t68067 = ({ Value t68066 = get(element(G.KITS_161, k2_34000), NM(31), SITE(42298)); equal(t68066, get(c2_33993, NM(78), SITE(42299))); }); !t68067 ? Value(t68067) : element(f4299(s2_33992), k2_34000); });
}
// dreamFor 139078
Value f4307(Value s2_34094, Value c2_34095, Box* die2_33842) { 
Value k_34096 = ({ const Value t68311 = f4304(s2_34094, die2_33842); ({ const Value t68312[] = {Value(function(w4308, "", 1, {c2_34095}, 2))}; invoke(t68311, NM(326), SITE(42572), t68312, uint32_t(1)); }); });
return (truthy(({ const Value t68315 = k_34096; !truthy(t68315) ? t68315 : Value(!truthy(({ const Value t68314 = get(get(s2_34094, NM(1815), SITE(42573)), NM(1818), SITE(42574)); !truthy(t68314) ? t68314 : Value(({ Value t68313 = get(get(get(s2_34094, NM(1815), SITE(42575)), NM(1818), SITE(42576)), NM(1), SITE(42577)); !equal(t68313, get(c2_34095, NM(1), SITE(42578))); })); }))); })) ? k_34096 : TX(26));
}
// dream 139302
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34186 = c[0]; Value id_34187 = c[1]; Value who4_34188 = c[2]; 
(void)({ const Value t68610[] = {s2_34186}; call(free4_33862, undefined, t68610, uint32_t(1)); });
Value c2_34189 = ({ const Value t68611[] = {s2_34186, id_34187}; call(own8_33837->v, undefined, t68611, uint32_t(2)); }); Value k_34190 = ({ const Value t68612 = c2_34189; !truthy(t68612) ? t68612 : f4307(s2_34186, c2_34189, die2_33842); });
(void)({ const Value t68613[] = {({ const Value t68614 = k_34190; !truthy(t68614) ? t68614 : f4296(s2_34186, c2_34189, stamp3_33836); }), TX(2733)}; call(need3_33833, undefined, t68613, uint32_t(2)); });
(void)({ const Value t68615[] = {element(get(element(G.DOOMED_162, k_34190), NM(1192), SITE(42820)), who4_34188), TX(2765)}; call(need3_33833, undefined, t68615, uint32_t(2)); });
Value d_34191 = ({ const Value t68617 = get(s2_34186, NM(1815), SITE(42823)); Value t68616 = get(t68617, NM(1818), SITE(42821)); if (!truthy(t68616)) { t68616 = made(SHAPE(655), {k_34190, get(c2_34189, NM(1), SITE(42824)), TX(40), Value(array()), Value(0.0)}); set(t68617, NM(1818), t68616, SITE(42822)); } t68616; });
(void)({ const Value t68618[] = {Value((equal(get(d_34191, NM(1459), SITE(42825)), TX(40)) && !truthy(({ const Value t68619 = get(d_34191, NM(1854), SITE(42826)); ({ const Value t68620[] = {who4_34188}; invoke(t68619, NM(241), SITE(42827), t68620, uint32_t(1)); }); })))), TX(2766)}; call(need3_33833, undefined, t68618, uint32_t(2)); });
(void)({ const Value t68621 = get(d_34191, NM(1854), SITE(42828)); ({ const Value t68622[] = {who4_34188}; invoke(t68621, NM(5), SITE(42829), t68622, uint32_t(1)); }); });
if (less(lengthOf(get(d_34191, NM(1854), SITE(42830)), SITE(42831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t68623 = TX(2612); set(d_34191, NM(1459), t68623, SITE(42832)); t68623; });
(void)({ const Value t68627 = ({ Value t68626 = add(({ const Value t68624[] = {s2_34186}; call(stamp3_33836->v, undefined, t68624, uint32_t(1)); }), Value(3.0)); add(t68626, Value(std::floor(num(({ const Value t68625[] = {s2_34186, Value(0.0), Value(4.0)}; call(between6_33840->v, undefined, t68625, uint32_t(3)); }))))); }); set(d_34191, NM(6), t68627, SITE(42833)); t68627; });
(void)({ const Value t68628[] = {s2_34186, glue({TX(2767), get(element(G.DOOMED_162, k_34190), NM(112), SITE(42834)), TX(2768)})}; call(note2_33829->v, undefined, t68628, uint32_t(2)); });
return undefined;
}
// function 140052
Value w4407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34391 = c[0]; 
return Value(equal(get(({ Value t69194 = G.CARS3_4143; element(t69194, get(c2_34391, NM(78), SITE(43287))); }), NM(9), SITE(43288)), TX(1209)));
}
// function 140248
Value w4432(const Call& c) { (void)c;   const Value now3_34476 = c.fn->held_()[0];  Value l_34482 = c[0]; 
return Value(less(get(l_34482, NM(837), SITE(43669)), now3_34476, 3));
}
// mk 140335
Value f4450(Value by2_34531, Value g_34532, double base9_34533, Value s2_34523, double k_34524) { Globals& G = *now_; 
Value o_34534 = ({ const Value t69698 = G.GOALS_4277; const Value t69699 = element(t69698, g_34532); ({ const Value t69700[] = {s2_34523}; call(t69699, t69698, t69700, uint32_t(1)); }); });
return ({ Obj* t69701 = object(6); t69701->put(NM(1752), by2_34531); copyInto(t69701, o_34534); t69701->put(NM(907), Value(0.0)); t69701->put(NM(828), ({ const Value t69702[] = {Value((base9_34533 * k_34524))}; call(G.round52_4133, undefined, t69702, uint32_t(1)); })); t69701->put(NM(603), ({ const Value t69703[] = {Value(((base9_34533 * k_34524) * 0.2))}; call(G.round52_4133, undefined, t69703, uint32_t(1)); })); t69701->put(NM(837), Value(({ double t69705 = G.LAST_RACE_4179; Jmin(t69705, num(({ Value t69704 = get(s2_34523, NM(1789), SITE(43749)); add(t69704, Value((equal(g_34532, TX(2934)) ? 9.0 : 8.0))); }))); }))); Value{t69701}; });
}
// function 142215
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value j_34922 = c[0]; 
return Value((!truthy(({ const Value t71397 = G.GONE_3916; ({ const Value t71398[] = {get(j_34922, NM(78), SITE(45519))}; invoke(t71397, NM(10), SITE(45520), t71398, uint32_t(1)); }); })) && !truthy(({ const Value t71399 = G.GONE_3916; ({ const Value t71400[] = {({ Value t71402; t71402 = ({ const Value t71403 = get(j_34922, NM(898), SITE(45521)); if (t71403.none()) goto L71401; get(t71403, NM(78), SITE(45522)); }); L71401: t71402; })}; invoke(t71399, NM(10), SITE(45523), t71400, uint32_t(1)); }); }))));
}
// function 144113
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35428 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35446 = c[0]; 
return ({ const Value t72645[] = {p2_35446, made(SHAPE(760), {get(G14_35428, NM(87), SITE(46396)), Value((v_35438 > 0.5))})}; call(G.gearbox_3729, undefined, t72645, uint32_t(2)); });
}
// function 144174
Value w4724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35500 = c[0]; 
return ({ const Value t72741[] = {p2_35500, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t72741, uint32_t(2)); });
}
// function 145040
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35742 = c.fn->held_()[0]; const double down5_35751 = num(c.fn->held_()[1]);  Value p2_35761 = c[0]; 
return ({ const Value t73373[] = {p2_35761, made(SHAPE(760), {get(G14_35742, NM(87), SITE(46775)), Value((down5_35751 > 0.5))})}; call(G.gearbox_3729, undefined, t73373, uint32_t(2)); });
}
// function 146207
Value w4873(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36050 = c[0]; 
return ({ const Value t74368 = p2_36050; ({ const Value t74369[] = {Value(0.0), Value(0.0), Value(function(w4874, "", 1, {s2_35994}, 2)), Value(0.0), Value(0.95)}; invoke(t74368, NM(404), SITE(47291), t74369, uint32_t(5)); }); });
}
// function 146306
Value w4899(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_36088 = c.fn->held_()[0];  Value p3_36089 = c[0]; 
return ({ const Value t74521[] = {p3_36089, L2_36088}; call(G.spanner_3742, undefined, t74521, uint32_t(2)); });
}
// ribbonAt 147424
Value f4974(Value G14_36280) { 
return listed({Value((({ double t75110 = (num(get(G14_36280, NM(507), SITE(47649))) - 1.2); Jmin(t75110, ((num(({ Value t75109 = get(get(G14_36280, NM(330), SITE(47650)), NM(0), SITE(47651)); add(t75109, get(G14_36280, NM(99), SITE(47652))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at11 149262
Value f5247(double k_37296, Value v_37297, Value s2_37298) { 
return (truthy(Jmod(k_37296, 2.0)) ? Value((((k_37296 + 1.0) * num(s2_37298)) - num(v_37297))) : add(Value((k_37296 * num(s2_37298))), v_37297));
}
// function 150740
Value w5255(const Call& c) { (void)c;   const Value cx_37335 = c.fn->held_()[0]; const Value cy_37336 = c.fn->held_()[1];  Value a2_37342 = c[0]; Value r_37343 = c[1]; 
return listed({add(cx_37335, Value((std::cos(num(a2_37342)) * num(r_37343)))), add(cy_37336, Value((std::sin(num(a2_37342)) * num(r_37343))))});
}
// function 151126
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]); const bool open10_37610 = truthy(c.fn->held_()[1]); const bool first3_37583 = truthy(c.fn->held_()[2]);  Value p2_37613 = c[0]; 
return ({ const Value t77423[] = {p2_37613, Value(h4_37585), made(SHAPE(932), {Value(open10_37610), (first3_37583 ? TX(4312) : TX(4313))})}; call(G.trophy_4738, undefined, t77423, uint32_t(3)); });
}
// function 156002
Value w5360(const Call& c) { (void)c;   const Value l_37775 = c.fn->held_()[0];   
return ({ const Value t77733 = l_37775; const Value t77734 = element(t77733, get(global(NM(2156), SITE(49482)), NM(2157), SITE(49483))); call(t77734, t77733, nullptr, uint32_t(0)); });
}
// function 156234
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37814 = c.fn->held_()[0]; Box* n3_37815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t77921 = call(G.mutedHere_4986, undefined, nullptr, uint32_t(0)); !truthy(t77921) ? t77921 : ({ const Value t77919 = G.host3_4947; ({ const Value t77920[] = {TX(2552), made(SHAPE(946), {Value(26.0), Value((num(own8_37814) * (1.0 - (num(n3_37815->v) / 6.0))))})}; invoke(t77919, NM(2174), SITE(49751), t77920, uint32_t(2)); }); }); });
}
// function 156663
Value w5397(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_37887 = c.fn->held_()[1]; const Value set7_37889 = c.fn->held_()[2]; const Value el2_37886 = c.fn->held_()[3];  Value e_37897 = c[0]; 
if (({ Value t78201 = get(e_37897, NM(2220), SITE(50046)); equal(t78201, id_37888->v); })) {
{
(void)(id_37888->v = null);
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(false));
}
(void)f5393(Value(0.0), key7_37887, el2_37886);
}
}
return undefined;
}
// begin3 158617
static Sleeper g5437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t79261 = c[0]; if (t79261.undef()) t79261 = Value(true); Value sound_38029 = t79261; 
if (truthy(get(G.S36_4966, NM(2198), SITE(51263)))) {
co_return undefined;
}
(void)({ const bool t79262 = true; set(G.S36_4966, NM(2198), Value(t79262), SITE(51264)); t79262; });
(void)({ const bool t79264 = true; set(({ const Value t79263[] = {TX(4608)}; call(G.__4939, undefined, t79263, uint32_t(1)); }), NM(919), Value(t79264), SITE(51265)); t79264; });
(void)({ const Value t79265 = get(G.body2_4940, NM(43), SITE(51266)); ({ const Value t79266[] = {TX(2984)}; invoke(t79265, NM(2240), SITE(51267), t79266, uint32_t(1)); }); });
(void)({ const Value t79267 = G.host3_4947; ({ const Value t79268[] = {TX(4609), made(SHAPE(55), {Value(false)})}; invoke(t79267, NM(2174), SITE(51268), t79268, uint32_t(2)); }); });
if (truthy(sound_38029)) {
{
(void)(co_await Wait{({ const Value t79269 = G.host3_4947; invoke(t79269, NM(2282), SITE(51269), nullptr, uint32_t(0)); })});
(void)({ const bool t79270 = true; set(G.pa_4948, NM(1560), Value(t79270), SITE(51270)); t79270; });
(void)({ const Value t79272 = ({ const Value t79271 = G.stand6_4949; invoke(t79271, NM(539), SITE(51271), nullptr, uint32_t(0)); }); ({ const Value t79273[] = {G.sets_6148}; invoke(t79272, NM(1224), SITE(51272), t79273, uint32_t(1)); }); });
}
}
{ bool t79276 = false; Value t79275; try {
(void)({ Value t79282 = G.S36_4966; ({ const Value t79281 = (co_await Wait{({ Value t79278; t79278 = ({ const Value t79279 = get(global(NM(2283), SITE(51273)), NM(2284), SITE(51274)); if (t79279.none()) goto L79277; ({ const Value t79280[] = {TX(1503)}; invoke(t79279, NM(2285), SITE(51275), t79280, uint32_t(1)); }); }); L79277: t79278; })}); set(t79282, NM(945), t79281, SITE(51276)); t79281; }); });
}
 catch (Thrown& t79274) { t79276 = true; t79275 = t79274.v; } if (t79276) { 
} }
co_return undefined;
}
Value w5437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 88
Value w5464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38055 = c[0]; 
return ({ const Value t79398 = self; ({ const Value t79399[] = {TX(4626), Value(toStr(({ const Value t79403 = ({ Value t79401; t79401 = ({ const Value t79402 = get(e_38055, NM(2319), SITE(51380)); if (t79402.none()) goto L79400; get(t79402, NM(1458), SITE(51381)); }); L79400: t79401; }); truthy(t79403) ? t79403 : get(e_38055, NM(2319), SITE(51382)); })))}; invoke(t79398, NM(2315), SITE(51383), t79399, uint32_t(2)); }); });
}
// fault 122
Value w5472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38061 = c[0]; Value t_38062 = c[1]; 
(void)(t_38062 = ({ const Value t79425 = Value(toStr(t_38062)); ({ const Value t79426[] = {Value(0.0), Value(900.0)}; invoke(t79425, NM(187), SITE(51404), t79426, uint32_t(2)); }); }));
Value id_38063 = ({ const Value t79427 = t_38062; ({ const Value t79428[] = {Value(0.0), Value(120.0)}; invoke(t79427, NM(187), SITE(51405), t79428, uint32_t(2)); }); }); Value n3_38064 = add(({ const Value t79431 = ({ const Value t79429 = get(self, NM(2201), SITE(51406)); ({ const Value t79430[] = {id_38063}; invoke(t79429, NM(147), SITE(51407), t79430, uint32_t(1)); }); }); truthy(t79431) ? t79431 : Value(0.0); }), Value(1.0));
(void)({ const Value t79432 = get(self, NM(2201), SITE(51408)); ({ const Value t79433[] = {id_38063, n3_38064}; invoke(t79432, NM(150), SITE(51409), t79433, uint32_t(2)); }); });
if ((((equal(n3_38064, Value(1.0)) || equal(n3_38064, Value(10.0))) || equal(n3_38064, Value(100.0))) || equal(n3_38064, Value(1000.0)))) {
(void)({ const Value t79434 = self; ({ const Value t79435[] = {k_38061, made(SHAPE(971), {n3_38064, t_38062})}; invoke(t79434, NM(1899), SITE(51410), t79435, uint32_t(2)); }); });
}
return undefined;
}
// built 352
Value w5500(const Call& c) { (void)c;     Value q2_38145 = c[0]; 
if (!truthy(get(q2_38145, NM(86), SITE(51707)))) {
return Value(1.0);
}
double n3_38146 = 0.0;
for (Walk t79729(get(q2_38145, NM(413), SITE(51708))); t79729.next();) { Value i_38147 = t79729.now();
if (!equal(i_38147, ({ 0.0; undefined; }))) {
(n3_38146 = (n3_38146 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t79730 = n3_38146; (t79730 / num(get(q2_38145, NM(86), SITE(51709)))); })));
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
// live 2283
Value w5719(const Call& c) { (void)c;   const Value press3_39117 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value TALL9_39124 = c.fn->held_()[5]; const Value num22_39119 = c.fn->held_()[6]; const Value clk2_39110 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_39275 = c[0]; Value S37_39276 = c[1]; Value D9_39277 = c[2]; Value v_39278 = c[3]; 
Value t_39279 = get(v_39278, NM(93), SITE(53710));
(void)({ const Value t82154 = listed({({ const Value t82150[] = {t_39279, D9_39277}; call(press3_39117, undefined, t82150, uint32_t(2)); }), ({ const Value t82151[] = {t_39279}; call(oilP2_39113, undefined, t82151, uint32_t(1)); }), ({ const Value t82152[] = {t_39279}; call(water5_39115, undefined, t82152, uint32_t(1)); }), ({ const Value t82153[] = {t_39279, D9_39277}; call(fuel2_39116, undefined, t82153, uint32_t(2)); })}); ({ const Value t82155[] = {Value(function(w5720, "", 2, {clamp50_39112, p_39275}, 2))}; invoke(t82154, NM(12), SITE(53711), t82155, uint32_t(1)); }); });
(void)({ const Value t82156 = p_39275; ({ const Value t82157[] = {get(v_39278, NM(57), SITE(53712)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t82158 = v_39278; ({ const Value t82159[] = {TX(4242), TX(4894)}; invoke(t82158, NM(196), SITE(53713), t82159, uint32_t(2)); }); }), ({ Obj* t82160 = object(2); copyInto(t82160, TALL9_39124); t82160->put(NM(2400), Value(20.0)); Value{t82160}; })}; invoke(t82156, NM(2430), SITE(53714), t82157, uint32_t(6)); }); });
(void)({ const Value t82161[] = {p_39275, get(v_39278, NM(867), SITE(53715)), Value(68.0), Value(42.0), Value(19.0), TX(4242), Value(46.0)}; call(num22_39119, undefined, t82161, uint32_t(7)); });
for (Walk t82162(listed({listed({Value(68.0), ({ const Value t82164[] = {Value(((-130.0) + (260.0 * num(f5698(v_39278, f5694(D9_39277), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82164, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t82165 = p_39275; ({ const Value t82166[] = {S37_39276, get(v_39278, NM(28), SITE(53716))}; invoke(t82165, NM(1353), SITE(53717), t82166, uint32_t(2)); }); })})})); t82162.next();) { const Value t82163 = listOf(t82162.now()); Value x_39283 = element(t82163, 0.0); Value w_39284 = element(t82163, 1.0);
{
(void)({ const Value t82167 = p_39275; ({ const Value t82168[] = {x_39283, Value((-12.0)), w_39284, TX(4826), Value(56.0), Value(4.0), TX(4895), Value(0.0)}; invoke(t82167, NM(522), SITE(53718), t82168, uint32_t(8)); }); });
(void)({ const Value t82169 = p_39275; ({ const Value t82170[] = {x_39283, Value((-12.0)), Value(10.0), TX(1514)}; invoke(t82169, NM(207), SITE(53719), t82170, uint32_t(4)); }); });
(void)({ const Value t82171 = p_39275; ({ const Value t82172[] = {x_39283, Value((-12.0)), Value(10.0), Value(1.0), TX(2446)}; invoke(t82171, NM(306), SITE(53720), t82172, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2738
Value w5746(const Call& c) { (void)c;     Value r_39483 = c[0]; 
return Value((std::ceil(((num(r_39483) * 1.05) / 1000.0)) * 1000.0));
}
// function 2880
Value w5759(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39564 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39569 = c.fn->held_()[3]; const Value hub2_39570 = c.fn->held_()[4];  Value f3_39571 = c[0]; Value i_39572 = c[1]; 
const Value t83019 = listOf(element(get(self, NM(1121), SITE(54214)), i_39572)); Value X_39573 = element(t83019, 0.0); Value y_39574 = element(t83019, 1.0);
(void)({ const Value t83020 = p_39564; ({ const Value t83021[] = {X_39573, add(y_39574, Value(4.0)), ({ const Value t83022[] = {Value(((-60.0) + (120.0 * num(({ const Value t83023[] = {f3_39571, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83023, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83022, uint32_t(1)); }), TX(4797), Value(23.0), Value(2.6), N8_39569, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83020, NM(522), SITE(54215), t83021, uint32_t(9)); }); });
(void)({ const Value t83024 = p_39564; ({ const Value t83025[] = {X_39573, add(y_39574, Value(4.0)), Value(5.4), hub2_39570}; invoke(t83024, NM(207), SITE(54216), t83025, uint32_t(4)); }); });
return undefined;
}
// line 4861
Value w5895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40559 = c[0]; Value w_40560 = c[1]; Value q2_40561 = restArgs(c, 2); 
Value x_40562 = get(self, NM(0), SITE(55472));
(void)({ const Value t85177 = c2_40559; set(x_40562, NM(131), t85177, SITE(55473)); t85177; });
(void)({ const Value t85178 = w_40560; set(x_40562, NM(135), t85178, SITE(55474)); t85178; });
(void)({ const Value t85179 = x_40562; invoke(t85179, NM(132), SITE(55475), nullptr, uint32_t(0)); });
(void)({ const Value t85180 = x_40562; ({ const Value t85181[] = {element(q2_40561, 0.0), element(q2_40561, 1.0)}; invoke(t85180, NM(139), SITE(55476), t85181, uint32_t(2)); }); });
{ double i_40563 = 2.0;
for (; ({ double t85183 = i_40563; less(Value(t85183), lengthOf(q2_40561, SITE(55477)), 0); }); (void)(i_40563 = (i_40563 + 2.0))) {
(void)({ const Value t85184 = x_40562; ({ const Value t85185[] = {element(q2_40561, i_40563), element(q2_40561, (i_40563 + 1.0))}; invoke(t85184, NM(138), SITE(55478), t85185, uint32_t(2)); }); });
} }
(void)({ const Value t85186 = x_40562; invoke(t85186, NM(136), SITE(55479), nullptr, uint32_t(0)); });
return undefined;
}
// box 4874
Value w5897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40569 = c[0]; Value t_40570 = c[1]; Value w_40571 = c[2]; Value h4_40572 = c[3]; Value r_40573 = c[4]; Value c2_40574 = c[5]; Value e_40575 = c[6]; Value t85190 = c[7]; if (t85190.undef()) t85190 = Value(1.0); Value ew_40576 = t85190; 
Value x_40577 = get(self, NM(0), SITE(55484));
(void)({ const Value t85191 = x_40577; invoke(t85191, NM(132), SITE(55485), nullptr, uint32_t(0)); });
if (truthy(get(x_40577, NM(1468), SITE(55486)))) { (void)({ const Value t85192 = x_40577; ({ const Value t85193[] = {l_40569, t_40570, w_40571, h4_40572, r_40573}; invoke(t85192, NM(1468), SITE(55487), t85193, uint32_t(5)); }); });
 } else { (void)({ const Value t85194 = x_40577; ({ const Value t85195[] = {l_40569, t_40570, w_40571, h4_40572}; invoke(t85194, NM(227), SITE(55488), t85195, uint32_t(4)); }); });
 }
if (truthy(c2_40574)) {
{
(void)({ const Value t85196 = c2_40574; set(x_40577, NM(49), t85196, SITE(55489)); t85196; });
(void)({ const Value t85197 = x_40577; invoke(t85197, NM(134), SITE(55490), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40575)) {
{
(void)({ const Value t85198 = e_40575; set(x_40577, NM(131), t85198, SITE(55491)); t85198; });
(void)({ const Value t85199 = ew_40576; set(x_40577, NM(135), t85199, SITE(55492)); t85199; });
(void)({ const Value t85200 = x_40577; invoke(t85200, NM(136), SITE(55493), nullptr, uint32_t(0)); });
}
}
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
// side7 5963
Value f5994(double x02_41103, double y02_41104, double x12_41105, double y12_41106, double n3_41107, Value edge5_41099, Box* s2_41097) { Globals& G = *now_; 
{ double i_41108 = 0.0;
for (; (i_41108 < n3_41107); (i_41108 = (i_41108 + 1.0))) {
(void)({ const Value t86883 = edge5_41099; ({ const Value t86884[] = {({ Value t86886 = ({ const Value t86885[] = {Value(x02_41103), Value(x12_41105), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86885, uint32_t(3)); }); add(t86886, Value((f5993(s2_41097) * 5.0))); }), ({ Value t86888 = ({ const Value t86887[] = {Value(y02_41104), Value(y12_41106), Value((i_41108 / n3_41107))}; call(G.mix2_169, undefined, t86887, uint32_t(3)); }); add(t86888, Value((f5993(s2_41097) * 5.0))); })}; invoke(t86883, NM(5), SITE(56553), t86884, uint32_t(2)); }); });
} }
return undefined;
}
// X 6326
Value w6019(const Call& c) { (void)c;     Value f3_41255 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_41255))));
}
// function 6588
Value w6053(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41385 = c.fn->held_()[0]; const Value S37_41383 = c.fn->held_()[1]; const Value p_41382 = c.fn->held_()[2];  Value i_41393 = c[0]; Value f3_41394 = c[1]; 
if (truthy(({ const Value t87723 = v_41385; ({ const Value t87724[] = {Value((num(f3_41394) * num(get(S37_41383, NM(252), SITE(57093)))))}; invoke(t87723, NM(180), SITE(57094), t87724, uint32_t(1)); }); }))) {
(void)({ const Value t87725 = self; ({ const Value t87726[] = {p_41382, Value((-1.0)), f3_41394, (({ double t87727 = (num(f3_41394) * num(get(S37_41383, NM(252), SITE(57095)))); less(Value(t87727), get(S37_41383, NM(1067), SITE(57096)), 3); }) ? TX(4827) : TX(5827))}; invoke(t87725, NM(1564), SITE(57097), t87726, uint32_t(4)); }); });
}
return undefined;
}
// col 6876
Value f6090(double x_41529, Value l_41530, Value p_41520, Value g_41525, Value G14_41524) { 
return ({ const Value t88145 = l_41530; ({ const Value t88146[] = {Value(function(w6091, "", 2, {p_41520, Value(x_41529), g_41525, G14_41524}, 2))}; invoke(t88145, NM(12), SITE(57392), t88146, uint32_t(1)); }); });
}
// cell 8966
Value w6198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_41984 = c[0]; 
Value b_41985 = ({ const Value t89031 = get(self, NM(1573), SITE(58110)); ({ const Value t89032[] = {i_41984}; invoke(t89031, NM(147), SITE(58111), t89032, uint32_t(1)); }); });
if (({ Value t89033 = b_41985; !equal(t89033, ({ 0.0; undefined; })); })) {
return b_41985;
}
Value w_41986 = get(self, NM(32), SITE(58112)); Value sd_41987 = get(w_41986, NM(72), SITE(58113)); Value RG_41989 = get(get(w_41986, NM(62), SITE(58114)), NM(365), SITE(58115));
(void)(b_41985 = null);
{ double t_41991 = 0.0;
for (; ((t_41991 < 7.0) && !truthy(b_41985)); (t_41991 = (t_41991 + 1.0))) {
{
double s2_41992 = ({ Value t89037 = ({ Value t89036 = add(i_41984, Value(0.2)); add(t89036, Value((0.6 * num(({ const Value t89035[] = {sd_41987, Value((2620.0 + t_41991)), i_41984}; call(G.hash_29, undefined, t89035, uint32_t(3)); }))))); }); (num(t89037) * G.CELL2_311); }); const Value t89040 = listOf(({ const Value t89038 = w_41986; ({ const Value t89039[] = {Value(s2_41992)}; invoke(t89038, NM(373), SITE(58116), t89039, uint32_t(1)); }); })); Value ka_41993 = element(t89040, 0.0); Value kb_41994 = element(t89040, 1.0); Value u_41995 = element(t89040, 2.0); Value name_41996 = (less(u_41995, Value(0.5), 1) ? kb_41994 : ka_41993); Value T4_41997 = element(get(self, NM(926), SITE(58117)), name_41996);
if ((!truthy(T4_41997) || ({ Value t89041 = f6199(0.0, sd_41987, i_41984); less(t89041, element(T4_41997, 0.0), 1); }))) {
continue;
}
(void)(b_41985 = ({ const Value t89042 = self; ({ const Value t89043[] = {Value(s2_41992), element(T4_41997, (1.0 + ({ double t89046 = ({ double t89045 = std::floor(({ Value t89044 = f6199(1.0, sd_41987, i_41984); (num(t89044) * (num(lengthOf(T4_41997, SITE(58118))) - 1.0)); })); (t89045 + double(i32(t_41991) >> (u32(1.0) & 31))); }); Jmod(t89046, (num(lengthOf(T4_41997, SITE(58119))) - 1.0)); }))), name_41996, i_41984, Value(t_41991)}; invoke(t89042, NM(998), SITE(58120), t89043, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1573), SITE(58121)), NM(148), SITE(58122)), Value(400.0), 1)) {
(void)({ const Value t89047 = get(self, NM(1573), SITE(58123)); invoke(t89047, NM(149), SITE(58124), nullptr, uint32_t(0)); });
}
(void)({ const Value t89048 = get(self, NM(1573), SITE(58125)); ({ const Value t89049[] = {i_41984, b_41985}; invoke(t89048, NM(150), SITE(58126), t89049, uint32_t(2)); }); });
return b_41985;
}
// function 9040
Value w6208(const Call& c) { (void)c;   const Value l_42040 = c.fn->held_()[0];  Value q2_42048 = c[0]; Value n3_42049 = c[1]; 
return Value(!truthy(({ const Value t89157 = l_42040; ({ const Value t89158[] = {Value(function(w6209, "", 2, {n3_42049, q2_42048}, 2))}; invoke(t89157, NM(8), SITE(58229), t89158, uint32_t(1)); }); })));
}
// ground 9686
Value w6254(const Call& c) { (void)c;     Value K_42353 = c[0]; Value X_42354 = c[1]; 
Value h4_42355 = Value(array());
{ double e_42356 = 0.0;
for (; (e_42356 < 7.0); (e_42356 = (e_42356 + 1.0))) {
(void)({ const Value t89956 = h4_42355; ({ const Value t89957[] = {({ const Value t89958 = get(K_42353, NM(62), SITE(58782)); ({ const Value t89959[] = {Value(({ double t89960 = (num(X_42354) - 27.0); (t89960 + (e_42356 * 9.0)); })), Value(53.0)}; invoke(t89958, NM(6), SITE(58783), t89959, uint32_t(2)); }); })}; invoke(t89956, NM(5), SITE(58784), t89957, uint32_t(1)); }); });
} }
return Value(function(w6255, "", 1, {X_42354, K_42353, h4_42355}, 2));
}
// squares 10570
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value K_42788 = c[0]; 
for (Walk t90991(get(K_42788, NM(173), SITE(59416))); t90991.next();) { Value i_42789 = t90991.now();
if (equal(get(i_42789, NM(9), SITE(59417)), TX(159))) {
{
if (equal(get(i_42789, NM(140), SITE(59418)), TX(103))) {
(void)({ const Value t90992[] = {K_42788, i_42789, Value(63.0), Value(150.0)}; call(G.before_396, undefined, t90992, uint32_t(4)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59419)), TX(5969))) {
(void)({ const Value t90993[] = {K_42788, i_42789, Value(63.0), Value(142.0), Value(function(w6340, "", 1, {K_42788, i_42789}, 2))}; call(G.before_396, undefined, t90993, uint32_t(5)); });
} else {
if (equal(get(i_42789, NM(140), SITE(59420)), TX(5970))) {
(void)({ const Value t90994[] = {K_42788, i_42789, Value(63.0), Value(118.0), Value(function(w6342, "", 1, {i_42789, K_42788}, 2))}; call(G.before_396, undefined, t90994, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 11202
Value w6373(const Call& c) { (void)c;   const Value c2_43034 = c.fn->held_()[0]; const Value x_43028 = c.fn->held_()[1]; const Value m3_43030 = c.fn->held_()[2]; const Value y_43029 = c.fn->held_()[3];  const Value t91644 = listOf(c[0]); Value a2_43043 = element(t91644, 0.0); Value b_43044 = element(t91644, 1.0); Value i_43045 = c[1]; 
return ({ const Value t91645 = c2_43034; const Value t91646 = element(t91645, (truthy(i_43045) ? TX(87) : TX(88))); ({ const Value t91647[] = {f6370(a2_43043, x_43028, m3_43030), Value(f6371(b_43044, y_43029, m3_43030))}; call(t91646, t91645, t91647, uint32_t(2)); }); });
}
// maypole 12387
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value K_43638 = c[0]; Value q2_43639 = c[1]; Value T4_43640 = c[2]; 
const Value t93503 = K_43638; needObject(t93503); Value c2_43641 = get(t93503, NM(99), SITE(61220)); const Value t93504 = T4_43640; needObject(t93504); Value x_43642 = get(t93504, NM(0), SITE(61221)); Value y_43643 = get(t93504, NM(33), SITE(61222)); Value m3_43644 = get(t93504, NM(191), SITE(61223));
(void)({ const double t93505 = Jmax(1.4, (0.2 * num(m3_43644))); set(c2_43641, NM(135), Value(t93505), SITE(61224)); t93505; });
{ double e_43645 = 0.0;
for (; (e_43645 < 12.0); (e_43645 = (e_43645 + 1.0))) {
{
(void)({ const Value t93509 = ({ const Value t93507 = T4_43640; ({ const Value t93508[] = {(truthy(double(i32(e_43645) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t93507, NM(134), SITE(61225), t93508, uint32_t(1)); }); }); set(c2_43641, NM(131), t93509, SITE(61226)); t93509; });
(void)({ const Value t93510 = c2_43641; invoke(t93510, NM(132), SITE(61227), nullptr, uint32_t(0)); });
(void)({ const Value t93511 = c2_43641; ({ const Value t93512[] = {x_43642, Value((num(y_43643) - (e_43645 * num(m3_43644))))}; invoke(t93511, NM(139), SITE(61228), t93512, uint32_t(2)); }); });
(void)({ const Value t93513 = c2_43641; ({ const Value t93514[] = {x_43642, Value((num(y_43643) - ((e_43645 + 1.0) * num(m3_43644))))}; invoke(t93513, NM(138), SITE(61229), t93514, uint32_t(2)); }); });
(void)({ const Value t93515 = c2_43641; invoke(t93515, NM(136), SITE(61230), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93518 = ({ const Value t93516 = T4_43640; ({ const Value t93517[] = {listed({Value(66.0), Value(104.0), Value(58.0)})}; invoke(t93516, NM(134), SITE(61231), t93517, uint32_t(1)); }); }); set(c2_43641, NM(131), t93518, SITE(61232)); t93518; });
(void)({ const double t93519 = Jmax(1.4, (0.24 * num(m3_43644))); set(c2_43641, NM(135), Value(t93519), SITE(61233)); t93519; });
for (Walk t93520(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t93520.next();) { const Value t93521 = listOf(t93520.now()); Value b_43646 = element(t93521, 0.0); Value r_43647 = element(t93521, 1.0);
{
(void)({ const Value t93522 = c2_43641; invoke(t93522, NM(132), SITE(61234), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = c2_43641; ({ const Value t93524[] = {x_43642, Value((num(y_43643) - (num(b_43646) * num(m3_43644)))), Value((num(r_43647) * num(m3_43644))), Value((0.26 * num(m3_43644))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93523, NM(133), SITE(61235), t93524, uint32_t(7)); }); });
(void)({ const Value t93525 = c2_43641; invoke(t93525, NM(136), SITE(61236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93528 = ({ const Value t93526 = T4_43640; ({ const Value t93527[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t93526, NM(134), SITE(61237), t93527, uint32_t(1)); }); }); set(c2_43641, NM(49), t93528, SITE(61238)); t93528; });
{ double e_43648 = 0.0;
for (; (e_43648 < 3.0); (e_43648 = (e_43648 + 1.0))) {
for (Walk t93530(listed({Value((-1.0)), Value(1.0)})); t93530.next();) { Value d_43649 = t93530.now();
(void)({ const Value t93531 = c2_43641; ({ const Value t93532[] = {add(x_43642, Value(((num(d_43649) * (0.5 + (e_43648 * 0.1))) * num(m3_43644)))), Value((num(y_43643) - ((4.0 + (e_43648 * 1.2)) * num(m3_43644)))), Value((0.5 * num(m3_43644))), Value((0.4 * num(m3_43644)))}; invoke(t93531, NM(235), SITE(61239), t93532, uint32_t(4)); }); });
}
} }
return undefined;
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
// glass 14345
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44767 = c[0]; Value r_44768 = c[1]; Value s2_44769 = c[2]; 
{ double e_44770 = 0.0;
for (; (e_44770 < 3.0); (e_44770 = (e_44770 + 1.0))) {
{
double a2_44771 = ((-34.0) + (e_44770 * 24.0)); double f3_44772 = (5.0 + double(i32((num(({ const Value t96826[] = {s2_44769, Value(e_44770)}; call(G.hash_29, undefined, t96826, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44773 = (17.0 + (4.0 * num(({ const Value t96827[] = {s2_44769, Value(e_44770), Value(2.0)}; call(G.hash_29, undefined, t96827, uint32_t(3)); })))); Value q2_44774 = ({ Value t96828 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t96828, Jmod(num(add(Value(e_44770), s2_44769)), 3.0)); });
(void)({ const Value t96829 = P14_44767; ({ const Value t96830[] = {Value(a2_44771), Value((-1.0)), Value(w_44773), Value(((f3_44772 * 3.6) + 1.0)), q2_44774}; invoke(t96829, NM(204), SITE(63272), t96830, uint32_t(5)); }); });
(void)({ const Value t96831 = P14_44767; ({ const Value t96832[] = {Value((a2_44771 + 0.8)), Value(1.0), Value(5.0), Value(f3_44772), Value((w_44773 / 5.0)), Value(3.6), Value(((w_44773 / 5.0) - 0.9)), Value(2.5), add(s2_44769, Value(e_44770)), made(SHAPE(413), {Value(0.8)})}; invoke(t96831, NM(214), SITE(63273), t96832, uint32_t(10)); }); });
}
} }
return undefined;
}
// valley 16143
Value w6739(const Call& c) { Globals& G = *now_; (void)c;     Value X_45489 = c[0]; Value z_45490 = c[1]; Value base9_45491 = c[2]; Value k_45492 = c[3]; Value sd_45493 = c[4]; Value w_45494 = c[5]; Value land_45495 = c[6]; 
Value R3_45496 = ({ const Value t98597[] = {sd_45493, add(Value(1430.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t98597, uint32_t(3)); }); Value q2_45497 = ({ const Value t98598[] = {sd_45493, add(Value(1440.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t98598, uint32_t(3)); }); Value B8_45498 = ({ const Value t98599[] = {w_45494, X_45489}; call(G.far2_345, undefined, t98599, uint32_t(2)); });
Value T4_45499 = ({ const Value t98600[] = {sd_45493, X_45489}; call(G.terrace_509, undefined, t98600, uint32_t(2)); });
if (less(z_45490, Value(60.0), 0)) {
return ({ Value t98603 = ({ const Value t98601[] = {Value(({ double t98602 = (G.WATER_507 + 2.0); Jmax(t98602, (num(base9_45491) - 7.0)); })), Value((num(base9_45491) - 0.5)), T4_45499}; call(G.mix_26, undefined, t98601, uint32_t(3)); }); add(t98603, Value((0.5 * num(q2_45497)))); });
}
if (less(z_45490, Value(80.0), 0)) {
return ({ Value t98606 = ({ const Value t98604[] = {Value((G.WATER_507 + 2.0)), Value(({ double t98605 = (G.WATER_507 + 2.0); Jmax(t98605, (num(base9_45491) - 5.0)); })), T4_45499}; call(G.mix_26, undefined, t98604, uint32_t(3)); }); add(t98606, Value((0.6 * num(q2_45497)))); });
}
if (less(z_45490, Value(120.0), 0)) {
return ({ double t98608 = G.WATER_507; add(Value(t98608), (less(({ const Value t98607[] = {sd_45493, Value(1450.0), Value((num(X_45489) / 700.0))}; call(G.noise_30, undefined, t98607, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_45497) : Value((-3.0)))); });
}
if (less(z_45490, Value(200.0), 0)) {
return Value((G.WATER_507 - 4.0));
}
if (less(z_45490, Value(300.0), 0)) {
return Value((less(B8_45498, Value(262.0), 0) ? ({ double t98609 = (G.WATER_507 + 2.5); (t98609 + (1.5 * num(q2_45497))); }) : (G.WATER_507 - 4.0)));
}
if (less(z_45490, Value(600.0), 0)) {
return Value(({ double t98611 = ({ double t98610 = (G.WATER_507 + 6.0); (t98610 + (9.0 * num(add(R3_45496, Value(0.5))))); }); (t98611 + (2.0 * num(q2_45497))); }));
}
Value hill_45500 = ({ const Value t98612[] = {sd_45493, Value(1460.0), Value((num(X_45489) / 2300.0))}; call(G.noise_30, undefined, t98612, uint32_t(3)); });
if (less(z_45490, Value(1200.0), 0)) {
return Value(({ double t98614 = ({ double t98613 = (G.WATER_507 + 66.0); (t98613 + (30.0 * num(add(R3_45496, Value((num(hill_45500) * 0.7)))))); }); (t98614 + (7.0 * num(q2_45497))); }));
}
if (less(z_45490, Value(2400.0), 0)) {
return Value(({ double t98616 = ({ double t98615 = (G.WATER_507 + 138.0); (t98615 + (34.0 * num(R3_45496))); }); (t98616 + (9.0 * num(q2_45497))); }));
}
return Value(({ double t98620 = ({ double t98619 = ({ double t98618 = ({ double t98617 = G.WATER_507; (t98617 + (less(z_45490, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t98618 + (22.0 * num(R3_45496))); }); (t98619 + (8.0 * num(q2_45497))); }); (t98620 + (Jmax(0.0, (num(z_45490) - 6000.0)) * 0.004)); }));
}
// function 19833
Value w6957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46394 = c[0]; 
return ({ const Value t100774 = self; ({ const Value t100775[] = {o_46394}; invoke(t100774, NM(537), SITE(66515), t100775, uint32_t(1)); }); });
}
// wrong 19867
Value w6963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(107), SITE(66540)), null) || ({ Value t100802 = get(get(self, NM(798), SITE(66541)), NM(892), SITE(66542)); less(t100802, Value((num(({ const Value t100801 = ({ Value t100799; t100799 = ({ const Value t100800 = get(self, NM(524), SITE(66543)); if (t100800.none()) goto L100798; get(t100800, NM(86), SITE(66544)); }); L100798: t100799; }); !t100801.none() ? t100801 : get(self, NM(86), SITE(66545)); })) - 0.5)), 1); })));
}
// soft 20118
Value w6981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46529 = c[0]; Value t101111 = c[1]; if (t101111.undef()) t101111 = Value(1.0); Value dir_46530 = t101111; Value t101112 = c[2]; if (t101112.undef()) t101112 = Value(0.0); Value v_46531 = t101112; 
return Value((!truthy(get(({ const Value t101113 = get(get(self, NM(798), SITE(66862)), NM(1204), SITE(66863)); ({ const Value t101114[] = {s2_46529}; invoke(t101113, NM(6), SITE(66864), t101114, uint32_t(1)); }); }), NM(427), SITE(66865))) && less(({ const Value t101115 = get(self, NM(798), SITE(66866)); ({ const Value t101116[] = {made(SHAPE(1217), {s2_46529, dir_46530, v_46531})}; invoke(t101115, NM(392), SITE(66867), t101116, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// wish 20480
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46679 = c[0]; Value p_46680 = c[1]; 
Value v_46681 = (truthy(get(p_46680, NM(1041), SITE(67498))) ? get(o_46679, NM(445), SITE(67494)) : Value(({ double t101691 = ({ Value t101689 = ({ const Value t101687 = self; ({ const Value t101688[] = {p_46680}; invoke(t101687, NM(455), SITE(67495), t101688, uint32_t(1)); }); }); (num(t101689) * num(get(o_46679, NM(154), SITE(67496)))); }); (t101691 * num(({ const Value t101690 = get(o_46679, NM(1010), SITE(67497)); truthy(t101690) ? t101690 : Value(1.0); }))); })));
if (({ Value t101692 = v_46681; less(t101692, get(o_46679, NM(565), SITE(67499)), 1); })) {
(void)(v_46681 = get(o_46679, NM(565), SITE(67500)));
}
if (truthy(get(p_46680, NM(443), SITE(67501)))) {
(void)(v_46681 = Value(({ Value t101694 = v_46681; Jmin(num(t101694), ({ double t101693 = (num(get(p_46680, NM(443), SITE(67502))) / 3.6); (t101693 * num(get(o_46679, NM(454), SITE(67503)))); })); })));
}
if (less(get(p_46680, NM(456), SITE(67504)), Value(0.0001), 1)) {
(void)(v_46681 = Value(({ Value t101696 = v_46681; Jmin(num(t101696), std::sqrt(({ Value t101695 = get(o_46679, NM(77), SITE(67505)); (num(t101695) / num(get(p_46680, NM(456), SITE(67506)))); }))); })));
}
return Value(({ Value t101701 = v_46681; (num(t101701) * (1.0 - num(({ const Value t101700 = ({ Value t101698; t101698 = ({ const Value t101699 = get(get(self, NM(32), SITE(67507)), NM(383), SITE(67508)); if (t101699.none()) goto L101697; get(t101699, NM(455), SITE(67509)); }); L101697: t101698; }); truthy(t101700) ? t101700 : Value(0.0); })))); }));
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
// isMassif 21351
Value w7041(const Call& c) { (void)c;     Value land_47045 = c[0]; Value z_47046 = c[1]; 
return ({ Value t102925; t102925 = element(({ const Value t102926 = get(land_47045, NM(572), SITE(69097)); if (t102926.none()) goto L102924; get(t102926, NM(573), SITE(69098)); }), z_47046); L102924: t102925; });
}
// torque 21848
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value t_47212 = c[0]; 
double u_47213 = (0.5 - (0.5 * num(({ const Value t103188[] = {Value((num(t_47212) * 3.0))}; call(G.cos2_669, undefined, t103188, uint32_t(1)); }))));
return made(SHAPE(1240), {Value(0.5), Value((0.2 + (0.1 * u_47213))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_47213)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 22847
Value w7195(const Call& c) { (void)c;     Value x_47328 = c[0]; Value i_47329 = c[1]; 
return glue({TX(2295), x_47328, TX(6185), add(x_47328, Value(0.06)), TX(6186), Value((num(x_47328) - 0.03)), TX(183), Value((0.56 + (0.05 * double(i32(num(i_47329)) & i32(1.0))))), TX(1501), add(x_47328, Value(0.14)), TX(6186), add(x_47328, Value(0.09)), TX(6187)});
}
// path 26205
Value w7310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47790 = c[0]; Value z0_47791 = c[1]; Value x12_47792 = c[2]; Value z1_47793 = c[3]; 
Value G14_47794 = get(get(self, NM(571), SITE(69779)), NM(398), SITE(69780)); Value m3_47795 = get(G.IN_865, NM(836), SITE(69781)); Value out7_47796 = Value(array());
if (truthy(({ const Value t104263 = G14_47794; !truthy(t104263) ? t104263 : Value(((({ double t104261 = (num(z0_47791) - num(m3_47795)); (t104261 * (num(z1_47793) - num(m3_47795))); }) < 0.0) || less(({ const Value t104262[] = {Value((num(z0_47791) - num(m3_47795)))}; call(G.abs5_858, undefined, t104262, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_47797 = ({ const Value t104268 = element(({ const Value t104266 = ({ const Value t104264 = listed({x02_47790, x12_47792, get(get(self, NM(571), SITE(69782)), NM(827), SITE(69783)), Value((num(element(G14_47794, 0.0)) - 0.4)), add(element(G14_47794, 1.0), Value(0.4))}); ({ const Value t104265[] = {Value(function(w7311, "", 1, {G14_47794, self}, 2))}; invoke(t104264, NM(4), SITE(69784), t104265, uint32_t(1)); }); }); ({ const Value t104267[] = {Value(function(w7312, "", 2, {x02_47790, x12_47792}, 2))}; invoke(t104266, NM(21), SITE(69785), t104267, uint32_t(1)); }); }), 0.0); !t104268.none() ? t104268 : get(get(self, NM(571), SITE(69786)), NM(827), SITE(69787)); });
(void)({ const Value t104269 = out7_47796; ({ const Value t104270[] = {listed({c2_47797, z0_47791}), listed({c2_47797, z1_47793})}; invoke(t104269, NM(5), SITE(69788), t104270, uint32_t(2)); }); });
}
}
(void)({ const Value t104271 = out7_47796; ({ const Value t104272[] = {listed({x12_47792, z1_47793})}; invoke(t104271, NM(5), SITE(69789), t104272, uint32_t(1)); }); });
return ({ const Value t104273 = out7_47796; ({ const Value t104274[] = {Value(function(w7313, "", 1, {}, 2))}; invoke(t104273, NM(41), SITE(69790), t104274, uint32_t(1)); }); });
}
// steps 27761
Value w7416(const Call& c) { (void)c;     Value who4_48178 = c[0]; Value list4_48179 = c[1]; Value t105750 = c[2]; if (t105750.undef()) t105750 = Value(object()); Value o_48180 = t105750; 
return Value(function(w7417, "", 1, {who4_48178, o_48180, list4_48179}, 0));
}
// deepIn 33481
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48648 = c[0]; Value x_48649 = c[1]; Value z_48650 = c[2]; Value w_48651 = c[3]; Value d_48652 = c[4]; 
return ({ const Value t108569 = ({ const Value t108566 = ({ const Value t108563 = get(L2_48648, NM(815), SITE(73163)); !truthy(t108563) ? t108563 : Value(!equal(get(get(L2_48648, NM(897), SITE(73164)), NM(9), SITE(73165)), TX(18))); }); !truthy(t108566) ? t108566 : Value(({ Value t108565 = ({ const Value t108564[] = {Value((num(x_48649) - num(get(get(L2_48648, NM(815), SITE(73166)), NM(0), SITE(73167)))))}; call(G.abs6_955, undefined, t108564, uint32_t(1)); }); less(t108565, add(Value((num(get(get(L2_48648, NM(815), SITE(73168)), NM(11), SITE(73169))) / 2.0)), w_48651), 0); })); }); !truthy(t108569) ? t108569 : Value(({ Value t108568 = ({ const Value t108567[] = {Value((num(z_48650) - num(get(get(L2_48648, NM(815), SITE(73170)), NM(74), SITE(73171)))))}; call(G.abs6_955, undefined, t108567, uint32_t(1)); }); less(t108568, add(Value(0.8), d_48652), 0); })); });
}
// wheel2 34709
Value w7754(const Call& c) { (void)c;     Value P14_49224 = c[0]; Value t_49225 = c[1]; Value x_49226 = c[2]; Value r_49227 = c[3]; Value t110252 = c[4]; if (t110252.undef()) t110252 = TX(418); Value col_49228 = t110252; 
(void)({ const Value t110253 = P14_49224; ({ const Value t110254[] = {x_49226, r_49227, r_49227, ({ const Value t110255[] = {col_49228}; call(t_49225, undefined, t110255, uint32_t(1)); })}; invoke(t110253, NM(207), SITE(74689), t110254, uint32_t(4)); }); });
(void)({ const Value t110256 = P14_49224; ({ const Value t110257[] = {x_49226, r_49227, Value((num(r_49227) * 0.55)), ({ const Value t110258[] = {TX(69)}; call(t_49225, undefined, t110258, uint32_t(1)); }), Value(false)}; invoke(t110256, NM(207), SITE(74690), t110257, uint32_t(5)); }); });
return undefined;
}
// chair 34809
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value K_49356 = c[0]; Value a2_49357 = c[1]; Value x_49358 = c[2]; Value y_49359 = c[3]; Value m3_49360 = c[4]; Value t_49361 = c[5]; Value line8_49362 = c[6]; 
Value P14_49363 = ({ const Value t110433[] = {K_49356, a2_49357, x_49358, y_49359, m3_49360, line8_49362}; call(G.pen2_997, undefined, t110433, uint32_t(6)); }); Value q2_49364 = ({ const Value t110434[] = {({ const Value t110435 = get(a2_49357, NM(121), SITE(74765)); truthy(t110435) ? t110435 : TX(6299); })}; call(t_49361, undefined, t110434, uint32_t(1)); });
(void)({ const Value t110436 = P14_49363; ({ const Value t110437[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_49364, Value(0.06)}; invoke(t110436, NM(195), SITE(74766), t110437, uint32_t(3)); }); });
(void)({ const Value t110438 = P14_49363; ({ const Value t110439[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110440[] = {TX(376)}; call(t_49361, undefined, t110440, uint32_t(1)); }), Value(0.025)}; invoke(t110438, NM(195), SITE(74767), t110439, uint32_t(3)); }); });
(void)({ const Value t110441 = P14_49363; ({ const Value t110442[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t110443[] = {TX(376)}; call(t_49361, undefined, t110443, uint32_t(1)); }), Value(0.025)}; invoke(t110441, NM(195), SITE(74768), t110442, uint32_t(3)); }); });
return undefined;
}
// soon2 36366
Value w7860(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_49971 = c.fn->held_()[0]; const Value v_49972 = c.fn->held_()[1]; const Value len_49973 = c.fn->held_()[2]; const Value cars6_49974 = c.fn->held_()[3];  Value X_49983 = c[0]; Value own8_49984 = c[1]; 
Box* t_49985 = box(Value(99.0));

if (!equal(own8_49984, get(self, NM(454), SITE(75801)))) {
(void)f7861((({ double t111869 = ({ double t111868 = (num(X_49983) - num(s2_49971)); (t111868 * Jsign(num(({ const Value t111867 = v_49972; truthy(t111867) ? t111867 : Value(1.0); })))); }); (t111869 - (num(len_49973) / 2.0)); }) - 1.2), Value(std::fabs(num(v_49972))), len_49973, t_49985);
}
for (Walk t111870(cars6_49974); t111870.next();) { Value o_49991 = t111870.now();
if (((!truthy(get(o_49991, NM(497), SITE(75802))) && equal(Value((less(get(o_49991, NM(85), SITE(75803)), Value(0.0), 1) && less(({ const Value t111871 = get(o_49991, NM(6), SITE(75804)); truthy(t111871) ? t111871 : Value(0.0); }), Value((-0.5)), 1))), own8_49984)) && (std::fabs((num(get(o_49991, NM(81), SITE(75805))) - num(X_49983))) < 420.0))) {
(void)({ double t111874 = (({ double t111873 = ({ double t111872 = (num(X_49983) - num(get(o_49991, NM(81), SITE(75806)))); (t111872 * num(get(o_49991, NM(85), SITE(75807)))); }); (t111873 - (num(get(o_49991, NM(11), SITE(75808))) / 2.0)); }) - 1.2); Value t111875 = get(o_49991, NM(141), SITE(75809)); f7861(t111874, t111875, get(o_49991, NM(11), SITE(75810)), t_49985); });
}
}
return t_49985->v;
}
// draw 37881
Value w7900(const Call& c) { (void)c;     Value x_50161 = c[0]; Value w_50162 = c[1]; Value h4_50163 = c[2]; Value r_50164 = c[3]; 
double W6_50165 = 160.0; double H5_50166 = Jround(((160.0 * num(h4_50163)) / num(w_50162))); Value o_50167 = ({ const Value t112130 = x_50161; ({ const Value t112131[] = {Value(W6_50165), Value(H5_50166)}; invoke(t112130, NM(593), SITE(75987), t112131, uint32_t(2)); }); }); Value q2_50168 = ({ const Value t112132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t112133[] = {Value(function(w7901, "", 0, {r_50164}, 2))}; invoke(t112132, NM(41), SITE(75988), t112133, uint32_t(1)); }); });
{ double j_50170 = 0.0;
for (; (j_50170 < H5_50166); (j_50170 = (j_50170 + 1.0))) {
{ double i_50171 = 0.0;
for (; (i_50171 < W6_50165); (i_50171 = (i_50171 + 1.0))) {
{
double u_50172 = (i_50171 / 26.0); double v_50173 = (j_50170 / 26.0);
for (Walk t112136(q2_50168); t112136.next();) { const Value t112137 = listOf(t112136.now()); Value a2_50177 = element(t112137, 0.0); Value b_50178 = element(t112137, 1.0); Value c3_50179 = element(t112137, 2.0); Value d_50180 = element(t112137, 3.0);
{
double U2_50181 = ({ double t112138 = u_50172; (t112138 + (0.8 * std::sin(num(add(Value(((v_50173 * num(c3_50179)) * 1.4)), a2_50177))))); });
(void)(v_50173 = ({ double t112139 = v_50173; (t112139 + (0.8 * std::sin(num(add(Value(((u_50172 * num(d_50180)) * 1.4)), b_50178))))); }));
(void)(u_50172 = U2_50181);
}
}
double t_50174 = ({ double t112140 = (u_50172 * 0.55); (t112140 + (v_50173 * 0.4)); }); double k_50175 = (({ double t112141 = (j_50170 * W6_50165); (t112141 + i_50171); }) * 4.0); double dark4_50176 = (0.62 + (0.2 * std::sin(v_50173)));
(void)({ const double t112142 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * t_50174))))); put(get(o_50167, NM(594), SITE(75989)), Value(k_50175), Value(t112142)); t112142; });
(void)({ const double t112143 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * (t_50174 + 0.33)))))); put(get(o_50167, NM(594), SITE(75990)), Value((k_50175 + 1.0)), Value(t112143)); t112143; });
(void)({ const double t112144 = ((255.0 * dark4_50176) * (0.45 + (0.36 * std::cos((6.283 * (t_50174 + 0.62)))))); put(get(o_50167, NM(594), SITE(75991)), Value((k_50175 + 2.0)), Value(t112144)); t112144; });
(void)({ const double t112145 = 255.0; put(get(o_50167, NM(594), SITE(75992)), Value((k_50175 + 3.0)), Value(t112145)); t112145; });
}
} }
} }
Value c2_50169 = ({ const Value t112146 = global(NM(30), SITE(75993)); ({ const Value t112147[] = {TX(303)}; invoke(t112146, NM(591), SITE(75994), t112147, uint32_t(1)); }); });
(void)({ const double t112148 = W6_50165; set(c2_50169, NM(51), Value(t112148), SITE(75995)); t112148; });
(void)({ const double t112149 = H5_50166; set(c2_50169, NM(338), Value(t112149), SITE(75996)); t112149; });
(void)({ const Value t112152 = ({ const Value t112150 = c2_50169; ({ const Value t112151[] = {TX(304)}; invoke(t112150, NM(592), SITE(75997), t112151, uint32_t(1)); }); }); ({ const Value t112153[] = {o_50167, Value(0.0), Value(0.0)}; invoke(t112152, NM(595), SITE(75998), t112153, uint32_t(3)); }); });
(void)({ const Value t112154 = TX(1475); set(x_50161, NM(1077), t112154, SITE(75999)); t112154; });
(void)({ const Value t112155 = x_50161; ({ const Value t112156[] = {c2_50169, Value(0.0), Value(0.0), w_50162, h4_50163}; invoke(t112155, NM(152), SITE(76000), t112156, uint32_t(5)); }); });
return undefined;
}
// function 41253
Value w7963(const Call& c) { (void)c;     Value q2_50423 = c[0]; 
Value n3_50424 = ({ const Value t112656 = ({ const Value t112655 = ({ const Value t112653 = q2_50423; ({ const Value t112654[] = {regex(TX(1382), "g")}; invoke(t112653, NM(1014), SITE(76259), t112654, uint32_t(1)); }); }); truthy(t112655) ? t112655 : Value(array()); }); ({ const Value t112657[] = {Value(function(w7964, "", 1, {}, 2))}; invoke(t112656, NM(41), SITE(76260), t112657, uint32_t(1)); }); }); Value x_50425 = ({ const Value t112658 = n3_50424; ({ const Value t112659[] = {Value(function(w7965, "", 1, {}, 2))}; invoke(t112658, NM(41), SITE(76261), t112659, uint32_t(1)); }); }); Value y_50426 = ({ const Value t112660 = n3_50424; ({ const Value t112661[] = {Value(function(w7966, "", 1, {}, 2))}; invoke(t112660, NM(41), SITE(76262), t112661, uint32_t(1)); }); });
return listed({({ const Value t112662 = global(NM(39), SITE(76263)); ({ Arr* t112663 = array(1); spread(t112663, x_50425); const Value t112663r = invoke(t112662, NM(251), SITE(76264), t112663->a, uint32_t(t112663->n)); keep(t112663); t112663r; }); }), ({ const Value t112664 = global(NM(39), SITE(76265)); ({ Arr* t112665 = array(1); spread(t112665, y_50426); const Value t112665r = invoke(t112664, NM(251), SITE(76266), t112665->a, uint32_t(t112665->n)); keep(t112665); t112665r; }); }), ({ const Value t112666 = global(NM(39), SITE(76267)); ({ Arr* t112667 = array(1); spread(t112667, x_50425); const Value t112667r = invoke(t112666, NM(252), SITE(76268), t112667->a, uint32_t(t112667->n)); keep(t112667); t112667r; }); }), ({ const Value t112668 = global(NM(39), SITE(76269)); ({ Arr* t112669 = array(1); spread(t112669, y_50426); const Value t112669r = invoke(t112668, NM(252), SITE(76270), t112669->a, uint32_t(t112669->n)); keep(t112669); t112669r; }); })});
}
// marks 43286
Value w8042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50720 = c[0]; 
return ({ const Value t113257 = self; ({ const Value t113258[] = {get(self, NM(1122), SITE(76717)), j_50720, Value(function(w8043, "", 0, {j_50720, self}, 2)), Value(160.0)}; invoke(t113257, NM(606), SITE(76718), t113258, uint32_t(4)); }); });
}
// perlin 44170
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51113 = c[0]; Value seed2_51114 = c[1]; 
Value g_51115 = ({ const Value t113963[] = {Value(((num(P14_51113) * num(P14_51113)) * 2.0))}; construct(global(NM(485), SITE(76972)), t113963, uint32_t(1)); });
{ double i_51116 = 0.0;
for (; ({ double t113965 = i_51116; (t113965 < (num(P14_51113) * num(P14_51113))); }); (i_51116 = (i_51116 + 1.0))) {
{
double a2_51117 = ({ double t113967 = G.TAU23_1186; (t113967 * num(({ const Value t113966[] = {seed2_51114, P14_51113, Value(i_51116)}; call(G.hash_29, undefined, t113966, uint32_t(3)); }))); });
(void)({ const double t113968 = std::cos(a2_51117); put(g_51115, Value((i_51116 * 2.0)), Value(t113968)); t113968; });
(void)({ const double t113969 = std::sin(a2_51117); put(g_51115, Value(((i_51116 * 2.0) + 1.0)), Value(t113969)); t113969; });
}
} }
return Value(function(w8111, "", 2, {P14_51113, g_51115}, 2));
}
// function 44784
Value w8166(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51664 = c.fn->held_()[0]; const double ca_51662 = num(c.fn->held_()[1]); const double sa_51663 = num(c.fn->held_()[2]); const Value s1_51665 = c.fn->held_()[3]; const Value ph_51659 = c.fn->held_()[4];  Value U2_51666 = c[0]; Value Z5_51667 = c[1]; Value lod_51668 = c[2]; 
double b_51669 = (0.5 * num(({ const Value t114656[] = {add(Value((num(U2_51666) * 0.05)), s0_51664), Value((num(Z5_51667) * 0.05))}; call(G.fb_1196, undefined, t114656, uint32_t(2)); }))); double x_51670 = ({ double t114657 = (num(U2_51666) * ca_51662); (t114657 + (num(Z5_51667) * sa_51663)); }); double y_51671 = (({ double t114658 = ((-num(U2_51666)) * sa_51663); (t114658 + (num(Z5_51667) * ca_51662)); }) + b_51669); Value m3_51672 = ({ const Value t114659[] = {add(Value((x_51670 * 0.05)), s0_51664), ({ Value t114660 = add(Value((y_51671 * 0.15)), s1_51665); add(t114660, Value((num(ph_51659) * 0.003))); })}; call(G.fb_1196, undefined, t114659, uint32_t(2)); }); Value n3_51673 = ({ const Value t114661[] = {add(Value((x_51670 * 0.07)), s1_51665), Value((y_51671 * 0.62))}; call(G.fb_1196, undefined, t114661, uint32_t(2)); }); Value f3_51674 = ({ const Value t114662[] = {Value((x_51670 * 0.16)), add(Value((y_51671 * 1.9)), s0_51664)}; call(G.fb_1196, undefined, t114662, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114663[] = {Value(({ double t114665 = (0.46 + (0.75 * num(m3_51672))); (t114665 + (({ double t114664 = (0.42 * num(n3_51673)); (t114664 + (0.26 * num(f3_51674))); }) * num(lod_51668))); }))}; call(G.clamp_25, undefined, t114663, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.25 * (1.0 - num(G.A_1198)))));
return undefined;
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
// edge5 46401
double f8231(double dir_52045, Value w_52030, Box* d_52032, Value top2_52033) { 
double x_52046 = 0.0;
while (((x_52046 < 110.0) && less(({ const Value t115928 = w_52030; ({ const Value t115929[] = {({ Value t115930 = get(d_52032->v, NM(81), SITE(78224)); add(t115930, Value((dir_52045 * x_52046))); })}; invoke(t115928, NM(338), SITE(78225), t115929, uint32_t(1)); }); }), top2_52033, 0))) {
(void)(x_52046 = (x_52046 + 2.0));
}
return x_52046;
}
// launch 46597
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52109 = c[0]; Value k_52110 = c[1]; 
Value R3_52111 = element(G.RATES2_1288, k_52110); Value r_52112 = get(self, NM(1274), SITE(78398)); Value z_52113 = ({ const Value t116097[] = {element(get(R3_52111, NM(74), SITE(78399)), 0.0), element(get(R3_52111, NM(74), SITE(78400)), 1.0), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116097, uint32_t(3)); }); double m3_52114 = ({ Value t116098 = get(K_52109, NM(154), SITE(78401)); (num(t116098) / num(add(z_52113, get(K_52109, NM(249), SITE(78402))))); }); Value L2_52115 = ({ Value t116102 = get(K_52109, NM(81), SITE(78403)); add(t116102, Value((({ Value t116101 = get(get(K_52109, NM(204), SITE(78404)), NM(0), SITE(78405)); (num(t116101) - num(({ const Value t116099 = K_52109; ({ const Value t116100[] = {get(K_52109, NM(81), SITE(78406)), z_52113}; invoke(t116099, NM(260), SITE(78407), t116100, uint32_t(2)); }); }))); }) / m3_52114))); }); Value Q_52116 = ({ Value t116106 = get(K_52109, NM(81), SITE(78408)); add(t116106, Value((({ Value t116105 = get(K_52109, NM(264), SITE(78409)); (num(t116105) - num(({ const Value t116103 = K_52109; ({ const Value t116104[] = {get(K_52109, NM(81), SITE(78410)), z_52113}; invoke(t116103, NM(260), SITE(78411), t116104, uint32_t(2)); }); }))); }) / m3_52114))); }); double W6_52117 = (num(Q_52116) - num(L2_52115)); double wd_52118 = (less(get(get(K_52109, NM(91), SITE(78412)), NM(237), SITE(78413)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_52119 = ({ const Value t116107 = get(get(K_52109, NM(92), SITE(78414)), NM(141), SITE(78415)); truthy(t116107) ? t116107 : Value(0.0); });
if (truthy(({ const Value t116109 = ({ const Value t116108 = get(K_52109, NM(387), SITE(78416)); !truthy(t116108) ? t116108 : get(R3_52111, NM(787), SITE(78417)); }); !truthy(t116109) ? t116109 : Value(less(z_52113, Value(45.0), 0)); }))) {
return null;
}
double sp_52120 = ({ double t116110 = Jmax(5.0, std::fabs(num(get(get(K_52109, NM(91), SITE(78418)), NM(237), SITE(78419))))); (t116110 * num(get(R3_52111, NM(154), SITE(78420)))); });
double rel_52121 = ((wd_52118 * sp_52120) - num(v_52119));
double s2_52122 = ((rel_52121 < 0.0) ? (-1.0) : 1.0);
(void)(rel_52121 = (s2_52122 * num(({ const Value t116111[] = {Value(std::fabs(rel_52121)), Value((W6_52117 / 13.0)), Value((W6_52117 / num(get(R3_52111, NM(798), SITE(78421)))))}; call(G.clamp_25, undefined, t116111, uint32_t(3)); }))));
Value X_52123 = ((s2_52122 < 0.0) ? add(Q_52116, Value(3.0)) : Value((num(L2_52115) - 3.0)));
Value e_52124 = made(SHAPE(1418), {k_52110, z_52113, X_52123, add(Value(rel_52121), v_52119), Value(rel_52121), Value(s2_52122), Value(wd_52118), Value(0.0), Value(({ double t116116 = (({ const Value t116112 = self; const Value t116114 = get(t116112, NM(86), SITE(78422)); const double t116115 = (num(t116114) + 1.0); set(t116112, NM(86), Value(t116115), SITE(78423)); t116115; }) * 7.0); (t116116 + double(i32((num(call(r_52112, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_52111, NM(787), SITE(78426))) ? Value(0.0) : ({ const Value t116117[] = {get(R3_52111, NM(2713), SITE(78424)), get(R3_52111, NM(2714), SITE(78425)), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116117, uint32_t(3)); })), call(r_52112, undefined, nullptr, uint32_t(0)), Value(({ double t116118 = (less(call(r_52112, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t116118 * (1.5 + (3.0 * num(call(r_52112, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t116119 = get(self, NM(156), SITE(78427)); ({ const Value t116120[] = {e_52124}; invoke(t116119, NM(5), SITE(78428), t116120, uint32_t(1)); }); });
return e_52124;
}
// function 47834
Value w8357(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52745 = c[0]; 
return element(get(R3_52690, NM(1354), SITE(79902)), i_52745);
}
// tintOf 48433
Value w8399(const Call& c) { (void)c;     Value a2_53412 = c[0]; Value b_53413 = c[1]; Value k_53414 = c[2]; 
double l_53415 = Jpow(({ double t118999 = (0.75 + (0.3963377774 * num(a2_53412))); (t118999 + (0.2158037573 * num(b_53413))); }), 3.0); double m3_53416 = Jpow(({ double t119000 = (0.75 - (0.1055613458 * num(a2_53412))); (t119000 - (0.0638541728 * num(b_53413))); }), 3.0); double s2_53417 = Jpow(({ double t119001 = (0.75 - (0.0894841775 * num(a2_53412))); (t119001 - (1.291485548 * num(b_53413))); }), 3.0); double r_53418 = Jmax(0.02, (((4.0767416621 * l_53415) - (3.3077115913 * m3_53416)) + (0.2309699292 * s2_53417))); double g_53419 = Jmax(0.02, ((((-1.2684380046) * l_53415) + (2.6097574011 * m3_53416)) - (0.3413193965 * s2_53417))); double c2_53420 = Jmax(0.02, ((((-0.0041960863) * l_53415) - (0.7034186147 * m3_53416)) + (1.707614701 * s2_53417))); double y_53421 = (((0.2126 * r_53418) + (0.7152 * g_53419)) + (0.0722 * c2_53420));
return listed({Value(Jpow((r_53418 / y_53421), num(k_53414))), Value(Jpow((g_53419 / y_53421), num(k_53414))), Value(Jpow((c2_53420 / y_53421), num(k_53414)))});
}
// function 49341
Value w8444(const Call& c) { (void)c;      
return made(SHAPE(1430), {({ const Value t119411 = ({ const Value t119410[] = {Value(1024.0)}; construct(global(NM(1104), SITE(80972)), t119410, uint32_t(1)); }); ({ const Value t119412[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119411, NM(134), SITE(80973), t119412, uint32_t(1)); }); }), ({ const Value t119413[] = {Value(1024.0)}; construct(global(NM(485), SITE(80974)), t119413, uint32_t(1)); }), ({ const Value t119414[] = {Value(1024.0)}; construct(global(NM(1144), SITE(80975)), t119414, uint32_t(1)); })});
}
// function 54742
Value w8596(const Call& c) { (void)c;     Value a2_54619 = c[0]; 
return listed({listed({a2_54619, Value((-2.9))}), listed({add(a2_54619, Value(0.04)), Value((-1.75))})});
}
// H5 54912
Value f8612(double u_54678, Value K_54666, Value i_54667, double d_54669) { 
return add(add(({ const Value t122181 = get(K_54666, NM(62), SITE(82665)); ({ const Value t122182[] = {f8611(u_54678, i_54667, d_54669), Value(f8610(u_54678))}; invoke(t122181, NM(6), SITE(82666), t122182, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_54678 * 21.0))))));
}
// function 55012
Value w8622(const Call& c) { (void)c;   const double a2_54730 = num(c.fn->held_()[0]);  Value __54731 = c[0]; Value e_54732 = c[1]; 
return listed({listed({Value(((a2_54730 + 0.3) + (num(e_54732) * 0.3))), Value(0.0)}), listed({Value(((a2_54730 + 0.22) + (num(e_54732) * 0.31))), Value(1.74)})});
}
// function 55196
Value w8658(const Call& c) { (void)c;   const Value c2_54847 = c.fn->held_()[0];   
return ({ const Value t122574 = c2_54847; invoke(t122574, NM(134), SITE(82895), nullptr, uint32_t(0)); });
}
// function 55856
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   const double t_55131 = num(c.fn->held_()[0]);  Value e_55134 = c[0]; 
double u_55135 = (t_55131 + ((num(e_55134) * G.TAU6_260) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_55135) * 0.75))), Value((1.5 - (std::sin(u_55135) * 0.75)))}), listed({Value((3.0 + (std::cos(u_55135) * 0.75))), Value((1.5 + (std::sin(u_55135) * 0.75)))})});
}
// applecrates 55863
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value K_55136 = c[0]; Value q2_55137 = c[1]; Value T4_55138 = c[2]; 
Value P14_55139 = f89(K_55136, T4_55138, undefined);
{ double e_55140 = 0.0;
for (; (e_55140 < 5.0); (e_55140 = (e_55140 + 1.0))) {
{ double u_55141 = 0.0;
for (; ({ double t123019 = u_55141; (t123019 < ((e_55140 < 2.0) ? 3.0 : ((e_55140 < 4.0) ? 2.0 : 1.0))); }); (u_55141 = (u_55141 + 1.0))) {
{
(void)({ const Value t123020 = P14_55139; ({ const Value t123021[] = {Value(((-3.0) + (e_55140 * 1.35))), Value((u_55141 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t123020, NM(204), SITE(83198), t123021, uint32_t(5)); }); });
(void)({ const Value t123022 = P14_55139; ({ const Value t123023[] = {Value(((-2.9) + (e_55140 * 1.35))), Value(((u_55141 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_55140) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t123022, NM(204), SITE(83199), t123023, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t123024[] = {K_55136}; call(G.out3_1533, undefined, t123024, uint32_t(1)); }))) {
{
(void)({ const Value t123025[] = {K_55136, q2_55137, Value((-4.4)), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6099)})}; call(G.one3_1536, undefined, t123025, uint32_t(4)); });
(void)({ const Value t123026 = K_55136; ({ const Value t123027[] = {made(SHAPE(1453), {TX(1653), add(get(q2_55137, NM(81), SITE(83200)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6588), Value(0.0)}), get(q2_55137, NM(74), SITE(83201)), Value(function(w8724, "", 1, {K_55136, q2_55137}, 2))}; invoke(t123026, NM(1442), SITE(83202), t123027, uint32_t(3)); }); });
}
}
return undefined;
}
// function 56757
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55570 = c[0]; 
Value l_55571 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double i_55572 = 0.0;
for (; (i_55572 <= 15.0); (i_55572 = (i_55572 + 1.0))) {
{
double a2_55573 = ((-1.62) + ((3.24 * i_55572) / 15.0)); double k_55574 = ({ double t123872 = (truthy(double(i32(i_55572) & i32(1.0))) ? 0.93 : 1.04); (t123872 * (0.86 + (0.28 * num(({ const Value t123871[] = {s2_55570, Value(i_55572)}; call(G.hash_29, undefined, t123871, uint32_t(2)); }))))); });
(void)({ const Value t123873 = l_55571; ({ const Value t123874[] = {listed({Value(((std::sin(a2_55573) * 0.46) * k_55574)), Value(Jmax(0.05, (0.4 + ((std::cos(a2_55573) * 0.58) * k_55574))))})}; invoke(t123873, NM(5), SITE(83680), t123874, uint32_t(1)); }); });
}
} }
(void)({ const Value t123875 = l_55571; ({ const Value t123876[] = {listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.0), Value(0.0)})}; invoke(t123875, NM(5), SITE(83681), t123876, uint32_t(3)); }); });
(void)({ const bool t123877 = true; set(l_55571, NM(59), Value(t123877), SITE(83682)); t123877; });
return l_55571;
}
// thick 57778
Value f8886(Value l_55982, Value col_55983, double t_55984, Value c2_55972, Value P14_55968, Value w_55975) { 
(void)({ const Value t125355 = ({ const Value t125354 = TX(70); set(c2_55972, NM(129), t125354, SITE(84627)); t125354; }); set(c2_55972, NM(130), t125355, SITE(84628)); t125355; });
(void)({ const Value t125356 = P14_55968; ({ const Value t125357[] = {listed({l_55982}), get(P14_55968, NM(196), SITE(84629)), Value(((t_55984 * num(w_55975)) + 1.2))}; invoke(t125356, NM(205), SITE(84630), t125357, uint32_t(3)); }); });
(void)({ const Value t125358 = P14_55968; ({ const Value t125359[] = {listed({l_55982}), col_55983, Value((t_55984 * num(w_55975)))}; invoke(t125358, NM(205), SITE(84631), t125359, uint32_t(3)); }); });
return undefined;
}
// nosedown 58044
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value K_56192 = c[0]; Value q2_56193 = c[1]; Value T4_56194 = c[2]; 
Value cols_56195 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_56196 = 0.0;
for (; (j_56196 < 7.0); (j_56196 = (j_56196 + 1.0))) {
{
const Value t125953 = listOf(({ const Value t125950 = T4_56194; ({ const Value t125951[] = {({ Value t125952 = get(q2_56193, NM(81), SITE(85044)); add(t125952, Value(((j_56196 - 3.0) * 3.1))); })}; invoke(t125950, NM(6), SITE(85045), t125951, uint32_t(1)); }); })); Value x_56197 = element(t125953, 0.0); Value y_56198 = element(t125953, 1.0); Value P14_56199 = ({ const Value t125954[] = {K_56192, x_56197, y_56198, get(T4_56194, NM(191), SITE(85046)), get(T4_56194, NM(196), SITE(85047))}; call(G.pen3_1569, undefined, t125954, uint32_t(5)); });
(void)({ const Value t125955 = T4_56194; ({ const Value t125956[] = {x_56197, y_56198, Value(0.9)}; invoke(t125955, NM(281), SITE(85048), t125956, uint32_t(3)); }); });
Value l_56200 = ({ const Value t125957 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t125958[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t125957, NM(41), SITE(85049), t125958, uint32_t(1)); }); });
(void)({ const Value t125959 = P14_56199; ({ const Value t125960[] = {l_56200, ({ const Value t125961 = T4_56194; ({ const Value t125962[] = {element(cols_56195, Jmod(num(({ double t125963 = j_56196; add(Value(t125963), get(q2_56193, NM(78), SITE(85050))); })), 7.0))}; invoke(t125961, NM(134), SITE(85051), t125962, uint32_t(1)); }); })}; invoke(t125959, NM(203), SITE(85052), t125960, uint32_t(2)); }); });
(void)({ const Value t125964 = P14_56199; ({ const Value t125965[] = {({ const Value t125966 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t125967[] = {Value(function(w8926, "", 1, {}, 2))}; invoke(t125966, NM(41), SITE(85053), t125967, uint32_t(1)); }); }), ({ const Value t125968 = T4_56194; ({ const Value t125969[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t125968, NM(134), SITE(85054), t125969, uint32_t(1)); }); })}; invoke(t125964, NM(203), SITE(85055), t125965, uint32_t(2)); }); });
for (Walk t125970(listed({Value(1.0), Value(3.7)})); t125970.next();) { Value b_56205 = t125970.now();
{
(void)({ const Value t125971 = P14_56199; ({ const Value t125972[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.36), ({ const Value t125973 = T4_56194; ({ const Value t125974[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t125973, NM(134), SITE(85056), t125974, uint32_t(1)); }); }), Value(true)}; invoke(t125971, NM(207), SITE(85057), t125972, uint32_t(5)); }); });
(void)({ const Value t125975 = P14_56199; ({ const Value t125976[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.17), ({ const Value t125977 = T4_56194; ({ const Value t125978[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t125977, NM(134), SITE(85058), t125978, uint32_t(1)); }); })}; invoke(t125975, NM(207), SITE(85059), t125976, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_56196) & i32(1.0)))) {
(void)({ const Value t125979 = P14_56199; ({ const Value t125980[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t125981 = T4_56194; ({ const Value t125982[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t125981, NM(134), SITE(85060), t125982, uint32_t(1)); }); }), Value(1.5)}; invoke(t125979, NM(205), SITE(85061), t125980, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 58978
Value w9004(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K3_56542 = c[0]; Value P15_56543 = c[1]; 
return ({ const Value t126546 = P15_56543; ({ const Value t126547[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t126548[] = {K3_56542, Value((double(i32(num(({ Value t126549 = get(p_56539, NM(78), SITE(85357)); add(t126549, get(T4_56538, NM(192), SITE(85358))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1652, undefined, t126548, uint32_t(3)); }), Value(0.16)}; invoke(t126546, NM(219), SITE(85359), t126547, uint32_t(5)); }); });
}
// function 60253
Value w9090(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56821 = c[0]; 
return ({ Arr* t126969 = array(1); spread(t126969, p_56821); const Value t126969r = call(R3_56816, undefined, t126969->a, uint32_t(t126969->n)); keep(t126969); t126969r; });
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
// function 61501
Value w9203(const Call& c) { (void)c;     Value a2_57584 = c[0]; 
return listed({listed({a2_57584, Value(0.0)}), listed({a2_57584, Value(8.4)})});
}
// function 61637
Value w9218(const Call& c) { (void)c;   const Value c2_57646 = c.fn->held_()[0]; const Value x_57648 = c.fn->held_()[1]; const Value d_57644 = c.fn->held_()[2]; const double m3_57647 = num(c.fn->held_()[3]); const Value y_57649 = c.fn->held_()[4];  const Value t129427 = listOf(c[0]); Value a2_57655 = element(t129427, 0.0); Value b_57656 = element(t129427, 1.0); Value e_57657 = c[1]; 
return ({ const Value t129428 = c2_57646; const Value t129429 = element(t129428, (truthy(e_57657) ? TX(87) : TX(88))); ({ const Value t129430[] = {add(x_57648, Value(((num(a2_57655) * num(d_57644)) * m3_57647))), Value((num(y_57649) - (num(b_57656) * m3_57647)))}; call(t129429, t129428, t129430, uint32_t(2)); }); });
}
// boulders 61848
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value K_57830 = c[0]; Value q2_57831 = c[1]; Value T4_57832 = c[2]; 
Value P14_57833 = f89(K_57830, T4_57832, undefined); double n3_57834 = (3.0 + double(i32((num(({ const Value t129781 = T4_57832; ({ const Value t129782[] = {Value(1.0)}; invoke(t129781, NM(97), SITE(87365), t129782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_57835 = ({ Value t129784; t129784 = ({ const Value t129785 = get(K_57830, NM(10), SITE(87366)); if (t129785.none()) goto L129783; get(t129785, NM(2788), SITE(87367)); }); L129783: t129784; }); Value c2_57836 = (truthy(g_57835) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t129786 = K_57830; ({ const Value t129787[] = {({ const Value t129788 = get(K_57830, NM(190), SITE(87368)); ({ const Value t129789[] = {({ const Value t129794 = ({ Value t129791; t129791 = ({ const Value t129793 = ({ Value t129792 = get(K_57830, NM(344), SITE(87369)); element(t129792, get(get(K_57830, NM(91), SITE(87370)), NM(348), SITE(87371))); }); if (t129793.none()) goto L129790; get(t129793, NM(308), SITE(87372)); }); L129790: t129791; }); truthy(t129794) ? t129794 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t129788, NM(229), SITE(87373), t129789, uint32_t(1)); }); }), Value(0.2)}; invoke(t129786, NM(245), SITE(87374), t129787, uint32_t(2)); }); }));
(void)({ const Value t129795 = T4_57832; ({ const Value t129796[] = {get(T4_57832, NM(0), SITE(87375)), get(T4_57832, NM(33), SITE(87376)), Value(3.4)}; invoke(t129795, NM(281), SITE(87377), t129796, uint32_t(3)); }); });
{ double e_57837 = 0.0;
for (; (e_57837 < n3_57834); (e_57837 = (e_57837 + 1.0))) {
(void)({ const Value t129798[] = {P14_57833, ({ double t129801 = (((e_57837 - (n3_57834 / 2.0)) + 0.5) * 2.0); add(Value(t129801), ({ const Value t129799 = T4_57832; ({ const Value t129800[] = {Value((e_57837 + 3.0))}; invoke(t129799, NM(97), SITE(87378), t129800, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_57837, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t129802 = T4_57832; ({ const Value t129803[] = {Value((e_57837 + 9.0))}; invoke(t129802, NM(97), SITE(87379), t129803, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t129804 = T4_57832; ({ const Value t129805[] = {Value((e_57837 + 15.0))}; invoke(t129804, NM(97), SITE(87380), t129805, uint32_t(1)); }); }))))), ({ Value t129806 = get(q2_57831, NM(78), SITE(87381)); add(t129806, Value(e_57837)); }), c2_57836}; call(G.rockOf_1754, undefined, t129798, uint32_t(7)); });
} }
(void)({ const Value t129807[] = {P14_57833, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t129808 = T4_57832; ({ const Value t129809[] = {Value(30.0)}; invoke(t129808, NM(97), SITE(87382), t129809, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_57831, NM(78), SITE(87383)), Value(40.0)), c2_57836}; call(G.rockOf_1754, undefined, t129807, uint32_t(7)); });
return undefined;
}
// dep 63216
double f9401(double e_58699) { 
return (1.0 - (1.0 / (1.0 + (e_58699 * 0.62))));
}
// sausage 64404
Value w9493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132909[] = {Value(5.0), Value(function(w9494, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132909, uint32_t(2)); });
}
// tuft 64404
Value w9507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132923[] = {({ const Value t132924[] = {Value(8.0), G.tuft_1810}; call(G.set5_1792, undefined, t132924, uint32_t(2)); })}; call(G.bare_1816, undefined, t132923, uint32_t(1)); });
}
// tailor 65132
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_59684 = c[0]; Value q2_59685 = c[1]; Value T4_59686 = c[2]; 
Value P14_59687 = ({ const Value t134016[] = {K_59684, q2_59685, T4_59686}; call(G.straight2_1836, undefined, t134016, uint32_t(3)); });
(void)({ const Value t134017[] = {K_59684, P14_59687, Value(0.0), Value(3.4), Value(2.2), ({ const Value t134018 = T4_59686; ({ const Value t134019[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t134018, NM(134), SITE(89834), t134019, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t134017, uint32_t(6)); });
(void)({ const Value t134020 = P14_59687; ({ const Value t134021[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_59686, NM(196), SITE(89835)), Value(0.9)}; invoke(t134020, NM(205), SITE(89836), t134021, uint32_t(3)); }); });
{ Box* e_59688 = box(Value(0.0));
for (bool t134022 = false;; t134022 = true) { if (t134022) { e_59688 = box(e_59688->v); (e_59688->v = Value((num(e_59688->v) + 1.0)));
 } if (!less(e_59688->v, Value(4.0), 0)) break;
{
double a2_59689 = ((-1.5) + (num(e_59688->v) * 0.8)); Value col_59690 = ({ const Value t134023 = T4_59686; ({ const Value t134024[] = {({ const Value t134025 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t134026[] = {Value(function(w9617, "", 1, {q2_59685, Value(reinterpret_cast<uint64_t>(e_59688), 0)}, 2))}; invoke(t134025, NM(41), SITE(89837), t134026, uint32_t(1)); }); })}; invoke(t134023, NM(134), SITE(89838), t134024, uint32_t(1)); }); });
(void)({ const Value t134027 = P14_59687; ({ const Value t134028[] = {listed({listed({Value(a2_59689), Value(1.84)}), listed({Value((a2_59689 - 0.12)), Value(1.6)}), listed({Value((a2_59689 + 0.02)), Value(1.55)}), listed({Value((a2_59689 - 0.08)), Value(0.95)}), listed({Value((a2_59689 + 0.5)), Value(0.95)}), listed({Value((a2_59689 + 0.4)), Value(1.55)}), listed({Value((a2_59689 + 0.54)), Value(1.6)}), listed({Value((a2_59689 + 0.42)), Value(1.84)})}), col_59690}; invoke(t134027, NM(203), SITE(89839), t134028, uint32_t(2)); }); });
}
} }
(void)({ const Value t134029[] = {K_59684, P14_59687, T4_59686, Value(0.5), Value(1.2), ({ const Value t134030 = T4_59686; ({ const Value t134031[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t134030, NM(134), SITE(89840), t134031, uint32_t(1)); }); })}; call(G.table6_1845, undefined, t134029, uint32_t(6)); });
(void)({ const Value t134032 = P14_59687; ({ const Value t134033[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t134034 = T4_59686; ({ const Value t134035[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t134034, NM(134), SITE(89841), t134035, uint32_t(1)); }); })}; invoke(t134032, NM(203), SITE(89842), t134033, uint32_t(2)); }); });
(void)({ const Value t134036 = P14_59687; ({ const Value t134037[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t134038 = T4_59686; ({ const Value t134039[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t134038, NM(134), SITE(89843), t134039, uint32_t(1)); }); }), Value(true)}; invoke(t134036, NM(207), SITE(89844), t134037, uint32_t(5)); }); });
(void)({ const Value t134040 = K_59684; ({ const Value t134041[] = {Value((num(get(q2_59685, NM(81), SITE(89845))) - 0.5)), get(q2_59685, NM(74), SITE(89846)), ({ Obj* t134042 = object(3); copyInto(t134042, ({ const Value t134043 = K_59684; ({ const Value t134044[] = {get(q2_59685, NM(78), SITE(89847))}; invoke(t134043, NM(323), SITE(89848), t134044, uint32_t(1)); }); })); t134042->put(NM(84), TX(847)); t134042->put(NM(512), TX(1025)); Value{t134042}; })}; invoke(t134040, NM(96), SITE(89849), t134041, uint32_t(3)); }); });
return undefined;
}
// bigfive 65184
Value w9621(const Call& c) { (void)c;     Value K_59710 = c[0]; Value q2_59711 = c[1]; Value T4_59712 = c[2]; 
Value l_59713 = ({ Value t134163 = listed({listed({TX(1022), Value(1.0)}), listed({TX(1328), Value(1.0)}), listed({TX(1329), Value(3.0)}), listed({TX(856), Value(2.0)}), listed({TX(7175), Value(2.0)})}); element(t134163, double(i32((num(({ const Value t134161 = T4_59712; ({ const Value t134162[] = {Value(1.0)}; invoke(t134161, NM(97), SITE(89919), t134162, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t134165 = ({ Obj* t134164 = object(2); copyInto(t134164, q2_59711); t134164->put(NM(74), Value(Jmax(num(get(q2_59711, NM(74), SITE(89920))), 41.0))); Value{t134164}; }); Value t134166 = element(l_59713, 0.0); Value t134167 = element(l_59713, 1.0); f2459(K_59710, t134165, T4_59712, t134166, t134167, 9.0, made(SHAPE(1595), {Value(0.0), Value(1.0)})); });
return undefined;
}
// X 66542
double f9733(Value e_60372, Value i_60362, Value w_60364, double n3_60367) { 
return ({ double t136199 = (num(get(i_60362, NM(81), SITE(91308))) - num(w_60364)); (t136199 + (((2.0 * num(w_60364)) * num(e_60372)) / n3_60367)); });
}
// buyers 66724
Value w9763(const Call& c) { (void)c;     Value S37_60456 = c[0]; Value l_60457 = c[1]; 
return ({ const Value t136364 = S37_60456; ({ const Value t136365[] = {Value(function(w9764, "", 0, {l_60457, S37_60456}, 2))}; invoke(t136364, NM(1003), SITE(91415), t136365, uint32_t(1)); }); });
}
// function 67067
Value w9816(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60618 = c.fn->held_()[0]; const Value r_60621 = c.fn->held_()[1]; const Value P14_60619 = c.fn->held_()[2]; const Value mat5_60620 = c.fn->held_()[3];   
(void)f2521(S37_60618, (-1.0), 0.67, 1.0, 0.44, G.MANGO_1888, 5.0, MISSING);
if (less(({ const Value t136921[] = {Value(3.0)}; call(r_60621, undefined, t136921, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_60622 = 0.0;
for (; (e_60622 < 4.0); (e_60622 = (e_60622 + 1.0))) {
{
(void)({ const Value t136923 = P14_60619; ({ const Value t136924[] = {listed({listed({Value((0.02 + (e_60622 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_60622 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_60622 * 0.4))), Value(0.67)})}), ({ const Value t136925[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_60620, undefined, t136925, uint32_t(1)); })}; invoke(t136923, NM(203), SITE(91734), t136924, uint32_t(2)); }); });
(void)({ const Value t136926[] = {S37_60618, Value((0.12 + (e_60622 * 0.4))), Value(1.02)}; call(G.tuft2_1895, undefined, t136926, uint32_t(3)); });
}
} }
} else {
(void)f2521(S37_60618, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_60623 = 0.0;
for (; (e_60623 < 4.0); (e_60623 = (e_60623 + 1.0))) {
(void)({ const Value t136928 = P14_60619; ({ const Value t136929[] = {listed({listed({Value(((-1.5) + (e_60623 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_60623 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_60623 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_60623 * 0.84))), Value(0.02)})}), ({ const Value t136930[] = {({ Value t136931 = listed({listed({Value(96.0), Value(134.0), Value(72.0)}), listed({Value(126.0), Value(158.0), Value(88.0)})}); element(t136931, double(i32(e_60623) & i32(1.0))); })}; call(mat5_60620, undefined, t136930, uint32_t(1)); })}; invoke(t136928, NM(203), SITE(91735), t136929, uint32_t(2)); }); });
} }
return undefined;
}
// frond 67389
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value x_60802 = c[0]; Value y_60803 = c[1]; Value a2_60804 = c[2]; Value len_60805 = c[3]; Value drop2_60806 = c[4]; Value w_60807 = c[5]; Value t137291 = c[6]; if (t137291.undef()) t137291 = Value(4.0); Value cut3_60808 = t137291; 
Value up6_60809 = Value(array()); Value lo_60810 = Value(array()); double n3_60811 = (truthy(G.FINE_1928) ? 7.0 : 3.0);
{ double i_60812 = 0.0;
for (; (i_60812 <= n3_60811); (i_60812 = (i_60812 + 1.0))) {
{
double u_60813 = (i_60812 / n3_60811); Value px3_60814 = add(x_60802, Value(((std::cos(num(a2_60804)) * num(len_60805)) * u_60813))); double py2_60815 = ({ Value t137293 = add(y_60803, Value(((std::sin(num(a2_60804)) * num(len_60805)) * u_60813))); (num(t137293) - ((num(drop2_60806) * u_60813) * u_60813)); }); double k_60816 = (num(w_60807) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_60813 * 0.95))))));
(void)({ const Value t137294 = up6_60809; ({ const Value t137295[] = {listed({px3_60814, Value((py2_60815 + (k_60816 * 0.35)))})}; invoke(t137294, NM(5), SITE(91965), t137295, uint32_t(1)); }); });
(void)({ const Value t137296 = lo_60810; ({ const Value t137297[] = {listed({px3_60814, Value((py2_60815 - (k_60816 * (truthy(({ const Value t137298 = cut3_60808; !truthy(t137298) ? t137298 : Value(Jmod(i_60812, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t137296, NM(5), SITE(91966), t137297, uint32_t(1)); }); });
}
} }
return ({ Arr* t137299 = array(2); spread(t137299, up6_60809); spread(t137299, ({ const Value t137300 = lo_60810; invoke(t137300, NM(177), SITE(91967), nullptr, uint32_t(0)); })); Value{t137299}; });
}
// function 69742
Value w9996(const Call& c) { (void)c;   const Value a2_61942 = c.fn->held_()[0];  const Value t140569 = listOf(c[0]); Value x_61944 = element(t140569, 0.0); Value y_61945 = element(t140569, 1.0); 
return listed({({ Value t140570 = add(a2_61942, Value(0.1)); add(t140570, Value((num(x_61944) * 3.4))); }), Value((0.5 + (num(y_61945) * 3.2)))});
}
// r 70967
Value f10064(double e_62435, Value i_62415, Box* j_62423) { Globals& G = *now_; 
return ({ const Value t142010[] = {get(i_62415, NM(72), SITE(94956)), Value(((num(j_62423->v) * 9.0) + e_62435))}; call(G.hash_29, undefined, t142010, uint32_t(2)); });
}
// function 72663
Value w10197(const Call& c) { (void)c;     Value a2_63429 = c[0]; 
return listed({a2_63429, Value(4.0)});
}
// byNorth 73097
Value w10262(const Call& c) { (void)c;     Value a2_63814 = c[0]; Value b_63815 = c[1]; Value t145726 = c[2]; if (t145726.undef()) t145726 = Value(1.0); Value most_63816 = t145726; 
return Value(function(w10263, "", 1, {a2_63814, b_63815, most_63816}, 2));
}
// ground 75087
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value d_64214 = c[0]; 
return ({ const Value t146630[] = {d_64214, Value(26.0), Value(1.0)}; call(G.rice_1923, undefined, t146630, uint32_t(3)); });
}
// species 75469
Value w10414(const Call& c) { (void)c;     Value r_64225 = c[0]; 
return (less(r_64225, Value(0.5), 0) ? listed({TX(91), Value(10.0), Value(20.0)}) : (less(r_64225, Value(0.72), 0) ? listed({TX(7383), Value(2.6), Value(5.0)}) : listed({TX(7380), Value(8.0), Value(14.0)})));
}
// function 77208
Value w10543(const Call& c) { (void)c;     Value __65077 = c[0]; Value e_65078 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_65078) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_65078) * 0.18)))})});
}
// skater 77309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65159 = c[0]; Value q2_65160 = c[1]; Value T4_65161 = c[2]; 
const Value t149396 = T4_65161; needObject(t149396); Value r_65162 = get(t149396, NM(97), SITE(99268)); Value m3_65163 = get(t149396, NM(191), SITE(99269)); const Value t149400 = listOf(({ const Value t149397[] = {({ Value t149399 = get(K_65159, NM(94), SITE(99270)); add(t149399, Value((num(({ const Value t149398[] = {Value(2.0)}; call(r_65162, undefined, t149398, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2186, undefined, t149397, uint32_t(3)); })); Value at11_65164 = element(t149400, 0.0); Value dir_65165 = element(t149400, 1.0); Value X_65166 = add(get(q2_65160, NM(81), SITE(99271)), at11_65164); const Value t149402 = listOf(({ const Value t149401[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99272))}; call(G.foot4_1958, undefined, t149401, uint32_t(3)); })); Value x_65167 = element(t149402, 0.0); Value y_65168 = element(t149402, 1.0); Value P14_65169 = ({ const Value t149403[] = {K_65159, x_65167, y_65168, m3_65163, get(T4_65161, NM(196), SITE(99273)), dir_65165}; call(G.pen4_1916, undefined, t149403, uint32_t(6)); }); double s2_65170 = std::sin(num(({ double t149404 = (num(get(K_65159, NM(94), SITE(99274))) * 3.4); add(Value(t149404), get(q2_65160, NM(78), SITE(99275))); }))); double k_65171 = double(i32(double(u32(num(get(q2_65160, NM(78), SITE(99276)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_65172 = (Jmax(0.0, s2_65170) * 0.1);
if ((less(x_65167, Value((num(get(get(K_65159, NM(204), SITE(99277)), NM(0), SITE(99278))) - 40.0)), 0) || less(x_65167, add(get(K_65159, NM(264), SITE(99279)), Value(40.0)), 1))) {
return undefined;
}
Value F6_65173 = listed({listed({Value((0.12 + (0.3 * s2_65170))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_65170))), Value(up6_65172)})});
(void)({ const Value t149405[] = {K_65159, X_65166, get(q2_65160, NM(74), SITE(99280)), Value(k_65171), made(SHAPE(1664), {dir_65165, Value(0.0), Value(1.0), element(listed({TX(7511), TX(7512), TX(7513), TX(7290), TX(7514), TX(7515), TX(7512), TX(7516)}), k_65171), TX(7517), TX(6120), Value(4.0), (truthy(double(i32(k_65171) & i32(1.0))) ? TX(1954) : TX(7517)), Value(0.1), made(SHAPE(1267), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_65170))), Value(((-0.34) + (0.1 * std::fabs(s2_65170))))}), listed({Value((0.06 + (0.3 * s2_65170))), Value(((-0.36) + (0.1 * std::fabs(s2_65170))))}), F6_65173})})}; call(G.swim_2160, undefined, t149405, uint32_t(5)); });
for (Walk t149406(F6_65173); t149406.next();) { const Value t149407 = listOf(t149406.now()); Value a2_65174 = element(t149407, 0.0); Value b_65175 = element(t149407, 1.0);
{
(void)({ const Value t149408 = P14_65169; ({ const Value t149409[] = {Value((num(a2_65174) - 0.07)), add(Value(0.05), b_65175), Value(0.26), Value(0.05), ({ const Value t149410 = T4_65161; ({ const Value t149411[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t149410, NM(134), SITE(99281), t149411, uint32_t(1)); }); })}; invoke(t149408, NM(204), SITE(99282), t149409, uint32_t(5)); }); });
for (Walk t149412(listed({Value(0.0), Value(0.13)})); t149412.next();) { Value w_65176 = t149412.now();
(void)({ const Value t149413 = P14_65169; ({ const Value t149414[] = {add(a2_65174, w_65176), add(Value(0.05), b_65175), Value(0.045), ({ const Value t149415 = T4_65161; ({ const Value t149416[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t149415, NM(134), SITE(99283), t149416, uint32_t(1)); }); }), Value(false)}; invoke(t149413, NM(207), SITE(99284), t149414, uint32_t(5)); }); });
}
}
}
return undefined;
}
// photographer 77373
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65228 = c[0]; Value q2_65229 = c[1]; Value T4_65230 = c[2]; 
(void)({ const Value t149540 = K_65228; ({ const Value t149541[] = {Value((num(get(q2_65229, NM(81), SITE(99378))) - 2.6)), get(q2_65229, NM(74), SITE(99379)), ({ Obj* t149542 = object(3); copyInto(t149542, ({ const Value t149543 = K_65228; ({ const Value t149544[] = {get(q2_65229, NM(78), SITE(99380))}; invoke(t149543, NM(323), SITE(99381), t149544, uint32_t(1)); }); })); t149542->put(NM(10), TX(607)); t149542->put(NM(85), Value(1.0)); Value{t149542}; })}; invoke(t149540, NM(96), SITE(99382), t149541, uint32_t(3)); }); });
(void)({ const Value t149545 = K_65228; ({ const Value t149546[] = {add(get(q2_65229, NM(81), SITE(99383)), Value(1.6)), get(q2_65229, NM(74), SITE(99384)), ({ Obj* t149547 = object(6); copyInto(t149547, ({ const Value t149548 = K_65228; ({ const Value t149549[] = {add(get(q2_65229, NM(78), SITE(99385)), Value(3.0))}; invoke(t149548, NM(323), SITE(99386), t149549, uint32_t(1)); }); })); t149547->put(NM(102), TX(7523)); t149547->put(NM(103), TX(7523)); t149547->put(NM(84), TX(940)); t149547->put(NM(94), Value((num(get(K_65228, NM(94), SITE(99387))) * 0.3))); t149547->put(NM(85), Value((-1.0))); Value{t149547}; })}; invoke(t149545, NM(96), SITE(99388), t149546, uint32_t(3)); }); });
Value P14_65231 = ({ const Value t149550[] = {K_65228, T4_65230}; call(G.small5_2154, undefined, t149550, uint32_t(2)); });
(void)({ const Value t149551 = P14_65231; ({ const Value t149552[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_65230, NM(196), SITE(99389)), Value(1.0)}; invoke(t149551, NM(205), SITE(99390), t149552, uint32_t(3)); }); });
(void)({ const Value t149553 = P14_65231; ({ const Value t149554[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t149555 = T4_65230; ({ const Value t149556[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149555, NM(134), SITE(99391), t149556, uint32_t(1)); }); })}; invoke(t149553, NM(203), SITE(99392), t149554, uint32_t(2)); }); });
return undefined;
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
// t 79803
Value f10753(Value x_66477, Value y_66478) { 
return listed({Value(({ double t153374 = (num(x_66477) * 0.998); (t153374 - (num(y_66478) * 0.05)); })), add(add(y_66478, Value((num(x_66477) * 0.05))), Value(3.4))});
}
// canoes 79934
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_66558 = c[0]; Value q2_66559 = c[1]; Value T4_66560 = c[2]; 
Value f3_66561 = get(T4_66560, NM(134), SITE(101718)); const Value t153629 = listOf(({ const Value t153628[] = {K_66558, T4_66560, Value(1.1), Value(34.0)}; call(G.pace3_2260, undefined, t153628, uint32_t(4)); })); Value u_66562 = element(t153629, 0.0); Value a2_66563 = element(t153629, 1.0); double dir_66564 = (less(({ const Value t153630 = T4_66560; ({ const Value t153631[] = {Value(1.0)}; invoke(t153630, NM(97), SITE(101719), t153631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153632[] = {K_66558, a2_66563, Value(function(w10768, "", 0, {q2_66559, Value(dir_66564), u_66562, K_66558, T4_66560, f3_66561}, 2))}; call(G.faded2_2261, undefined, t153632, uint32_t(3)); });
return undefined;
}
// back2 80393
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value K_66831 = c[0]; Value z_66832 = c[1]; 
if (!equal(z_66832, Value(95.0))) {
return undefined;
}
(void)({ const Value t154356[] = {K_66831, Value(88.0), Value(36.0), Value(function(w10813, "", 3, {K_66831}, 2))}; call(G.each3_2279, undefined, t154356, uint32_t(4)); });
return undefined;
}
// terrace3 80464
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value K_66855 = c[0]; Value i_66856 = c[1]; Value X_66857 = c[2]; Value m3_66858 = c[3]; 

if ((less(f10823(Value(1.0), K_66855, i_66856), Value(0.62), 1) || less(get(get(K_66855, NM(91), SITE(102167)), NM(69), SITE(102168)), Value(0.4), 1))) {
return undefined;
}
Value mat5_66860 = ({ const Value t154406[] = {K_66855}; call(G.near6_1913, undefined, t154406, uint32_t(1)); }); Value P14_66861 = ({ const Value t154407[] = {K_66855, ({ const Value t154408 = K_66855; ({ const Value t154409[] = {X_66857, Value(56.6)}; invoke(t154408, NM(260), SITE(102169), t154409, uint32_t(2)); }); }), add(({ const Value t154410 = K_66855; ({ const Value t154411[] = {({ const Value t154412 = get(K_66855, NM(90), SITE(102170)); ({ const Value t154413[] = {add(X_66857, Value(9.0))}; invoke(t154412, NM(338), SITE(102171), t154413, uint32_t(1)); }); }), Value(56.6)}; invoke(t154410, NM(261), SITE(102172), t154411, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t154414 = get(K_66855, NM(154), SITE(102173)); (num(t154414) / num(add(Value(56.6), get(K_66855, NM(249), SITE(102174))))); })), ({ const Value t154415 = K_66855; ({ const Value t154416[] = {get(K_66855, NM(195), SITE(102175)), Value(0.7)}; invoke(t154415, NM(188), SITE(102176), t154416, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154407, uint32_t(5)); }); Value q2_66862 = ({ const Value t154417[] = {({ Value t154418 = G.SHADE_2149; element(t154418, double(i32((num(f10823(Value(2.0), K_66855, i_66856)) * 6.0)) | i32(0.0))); })}; call(mat5_66860, undefined, t154417, uint32_t(1)); });
(void)({ const double t154419 = 0.9; set(get(K_66855, NM(99), SITE(102177)), NM(135), Value(t154419), SITE(102178)); t154419; });
{ double e_66864 = 0.0;
for (; (e_66864 < 4.0); (e_66864 = (e_66864 + 1.0))) {
{
double a2_66865 = (2.4 + (e_66864 * 4.0));
(void)({ const Value t154421[] = {K_66855, P14_66861, Value(a2_66865), Value(2.5), q2_66862, Value(0.0)}; call(G.parasol2_2190, undefined, t154421, uint32_t(6)); });
(void)({ const Value t154422 = P14_66861; ({ const Value t154423[] = {Value((a2_66865 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t154424[] = {G.CREAM4_2270}; call(mat5_66860, undefined, t154424, uint32_t(1)); })}; invoke(t154422, NM(204), SITE(102179), t154423, uint32_t(5)); }); });
(void)({ const Value t154425 = P14_66861; ({ const Value t154426[] = {listed({listed({listed({Value(a2_66865), Value(0.0)}), listed({Value(a2_66865), Value(0.7)})})}), get(P14_66861, NM(196), SITE(102180)), Value(1.0)}; invoke(t154425, NM(205), SITE(102181), t154426, uint32_t(3)); }); });
if ((less(get(get(K_66855, NM(190), SITE(102182)), NM(321), SITE(102183)), Value((-22.0)), 1) && less(get(K_66855, NM(68), SITE(102184)), Value(8.0), 1))) {
{
for (Walk t154427(listed({Value((-1.0)), Value(1.0)})); t154427.next();) { Value d_66866 = t154427.now();
if (less(f10823(add(Value((10.0 + (e_66864 * 2.0))), d_66866), K_66855, i_66856), Value(0.72), 0)) {
(void)({ const Value t154428 = K_66855; ({ const Value t154429[] = {({ Value t154430 = add(X_66857, Value(a2_66865)); add(t154430, Value((num(d_66866) * 0.85))); }), Value(56.4), ({ Obj* t154431 = object(5); copyInto(t154431, ({ const Value t154432 = K_66855; ({ const Value t154433[] = {Value(double(i32(num(add(Value(({ double t154434 = (num(i_66856) * 11.0); (t154434 + (e_66864 * 2.0)); })), d_66866))) & i32(4095.0)))}; invoke(t154432, NM(323), SITE(102185), t154433, uint32_t(1)); }); })); t154431->put(NM(84), TX(847)); t154431->put(NM(512), TX(987)); t154431->put(NM(85), Value((-num(d_66866)))); t154431->put(NM(10), (less(d_66866, Value(0.0), 1) ? TX(606) : ({ 0.0; undefined; }))); Value{t154431}; })}; invoke(t154428, NM(96), SITE(102186), t154429, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t154435 = P14_66861; ({ const Value t154436[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t154437[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_66860, undefined, t154437, uint32_t(1)); })}; invoke(t154435, NM(203), SITE(102187), t154436, uint32_t(2)); }); });
(void)({ m3_66858; undefined; });
return undefined;
}
// bed 82662
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67678 = c[0]; Value w_67679 = c[1]; Value h4_67680 = c[2]; Value sd_67681 = c[3]; 
(void)({ const Value t155896 = B8_67678; ({ const Value t155897[] = {Value(((-num(w_67679)) / 2.0)), Value(0.0), w_67679, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t155896, NM(204), SITE(102978), t155897, uint32_t(5)); }); });
{ double i_67682 = 0.0;
for (; ({ double t155899 = i_67682; (t155899 < ((num(w_67679) / 0.5) - 0.5)); }); (i_67682 = (i_67682 + 1.0))) {
{
double x_67683 = ({ double t155900 = (((-num(w_67679)) / 2.0) + 0.3); (t155900 + (i_67682 * 0.5)); }); double k_67684 = Jmod(num(sd_67681), 4.0);
if ((k_67684 == 0.0)) {
{
(void)({ const Value t155901 = B8_67678; ({ const Value t155902[] = {Value(x_67683), Value(0.44), Value(0.2), element(G.LEAFS_2363, 1.0)}; invoke(t155901, NM(207), SITE(102979), t155902, uint32_t(4)); }); });
(void)({ const Value t155903 = B8_67678; ({ const Value t155904[] = {Value(x_67683), Value(0.5), Value(0.12), element(G.LEAFS_2363, 3.0)}; invoke(t155903, NM(207), SITE(102980), t155904, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 1.0)) {
{
(void)({ const Value t155905 = B8_67678; ({ const Value t155906[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value(x_67683), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t155905, NM(195), SITE(102981), t155906, uint32_t(3)); }); });
(void)({ const Value t155907 = B8_67678; ({ const Value t155908[] = {Value((x_67683 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_67681, Value(i_67682)), Value(1.0)}; invoke(t155907, NM(25), SITE(102982), t155908, uint32_t(6)); }); });
(void)({ const Value t155909 = B8_67678; ({ const Value t155910[] = {Value((x_67683 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155909, NM(207), SITE(102983), t155910, uint32_t(4)); }); });
(void)({ const Value t155911 = B8_67678; ({ const Value t155912[] = {Value((x_67683 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155911, NM(207), SITE(102984), t155912, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 2.0)) {
{
(void)({ const Value t155913 = B8_67678; ({ const Value t155914[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 - 0.12)), Value(0.75)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155913, NM(195), SITE(102985), t155914, uint32_t(3)); }); });
(void)({ const Value t155915 = B8_67678; ({ const Value t155916[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 + 0.12)), Value(0.8)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155915, NM(195), SITE(102986), t155916, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t155917 = B8_67678; ({ const Value t155918[] = {Value(x_67683), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t155917, NM(207), SITE(102987), t155918, uint32_t(4)); }); });
(void)({ const Value t155919 = B8_67678; ({ const Value t155920[] = {Value((x_67683 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2363, 0.0)}; invoke(t155919, NM(207), SITE(102988), t155920, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 83595
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value k_68003 = c[0]; 
return element(G.BEASTS_772, k_68003);
}
// s 84915
Value w11153(const Call& c) { (void)c;     Value X_68106 = c[0]; 
return X_68106;
}
// soft5 85406
Value w11173(const Call& c) { (void)c;     Value K_68144 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_68144, NM(190), SITE(103664)), NM(179), SITE(103665))))));
}
// stage 85453
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68183 = c[0]; Value w_68184 = c[1]; Value h4_68185 = c[2]; Value sd_68186 = c[3]; 
(void)({ const Value t156992[] = {B8_68183, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156992, uint32_t(3)); });
(void)({ const Value t156993[] = {B8_68183, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2500, undefined, t156993, uint32_t(5)); });
(void)({ const Value t156994 = B8_68183; ({ const Value t156995[] = {add(TX(7738), Value((Jmod(num(sd_68186), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t156994, NM(60), SITE(103707), t156995, uint32_t(7)); }); });
(void)({ const Value t156996 = B8_68183; ({ const Value t156997[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t156996, NM(204), SITE(103708), t156997, uint32_t(6)); }); });
(void)({ const Value t156998[] = {B8_68183, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156998, uint32_t(2)); });
(void)({ const Value t156999[] = {B8_68183, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2499, undefined, t156999, uint32_t(4)); });
return undefined;
}
// oldrover 87778
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; 
(void)({ const Value t159560 = K_69109; ({ const Value t159561[] = {made(SHAPE(457), {TX(2059), get(q2_69110, NM(78), SITE(105167)), get(q2_69110, NM(81), SITE(105168)), Value((less(({ const Value t159562 = q2_69110; ({ const Value t159563[] = {Value(1.0)}; invoke(t159562, NM(97), SITE(105169), t159563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(q2_69110, NM(74), SITE(105170)), Value(function(w11342, "", 1, {q2_69110, K_69109}, 2))}; invoke(t159560, NM(1442), SITE(105171), t159561, uint32_t(3)); }); });
if (less(({ const Value t159564 = q2_69110; ({ const Value t159565[] = {Value(2.0)}; invoke(t159564, NM(97), SITE(105172), t159565, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159566[] = {K_69109, add(get(q2_69110, NM(81), SITE(105173)), Value(3.4)), get(q2_69110, NM(74), SITE(105174)), made(SHAPE(1161), {Value((-1.0)), TX(608)})}; call(G.who_2584, undefined, t159566, uint32_t(4)); });
}
return undefined;
}
// gassho 92156
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_70709 = c[0]; Value i_70710 = c[1]; Value T4_70711 = c[2]; 
Value P14_70712 = ({ const Value t163134[] = {K_70709, T4_70711}; call(G.at6_2743, undefined, t163134, uint32_t(2)); }); Value s2_70713 = get(i_70710, NM(72), SITE(107004));
for (Walk t163135(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t163135.next();) { const Value t163136 = listOf(t163135.now()); Value a2_70714 = element(t163136, 0.0); Value k_70715 = element(t163136, 1.0); Value e_70716 = element(t163136, 2.0);
(void)f3463(K_70709, P14_70712, a2_70714, k_70715, add(s2_70713, e_70716));
}
(void)({ const Value t163137[] = {K_70709, P14_70712, listed({listed({Value((-24.0)), Value(15.0), TX(2187)}), listed({Value(25.0), Value(17.0), TX(2187)}), listed({Value(9.0), Value(5.0), TX(2213)})}), s2_70713}; call(G.trees_2748, undefined, t163137, uint32_t(4)); });
return undefined;
}
// P27 92466
Value w11631(const Call& c) { (void)c;     Value o_70870 = c[0]; 
for (Keys t163503(o_70870); t163503.next();) { Value k_70871 = t163503.now();
if ((((((((equal(k_70871, TX(555)) || equal(k_70871, TX(504))) || equal(k_70871, TX(1377))) || equal(k_70871, TX(302))) || equal(k_70871, TX(6191))) || equal(k_70871, TX(476))) && equal(Value(kindOf(element(o_70870, k_70871))), TX(86))) && !equal(Value(kindOf(globalOr(NM(342)))), TX(24)))) {
{
(void)({ const Value t163505 = o_70870; Value t163504 = get(t163505, NM(814), SITE(107185)); if (!truthy(t163504)) { t163504 = get(o_70870, NM(155), SITE(107187)); set(t163505, NM(814), t163504, SITE(107186)); } t163504; });
(void)({ const Value t163507 = ({ const Value t163506[] = {element(o_70870, k_70871)}; construct(global(NM(342), SITE(107188)), t163506, uint32_t(1)); }); put(o_70870, k_70871, t163507); t163507; });
}
}
}
return o_70870;
}
// function 93757
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71766 = c[0]; Value X_71767 = c[1]; 
double m3_71768 = ({ Value t166086 = get(K_71766, NM(154), SITE(108650)); (num(t166086) / num(add(Value(62.0), get(K_71766, NM(249), SITE(108651))))); }); Value P14_71769 = ({ const Value t166087[] = {K_71766, ({ const Value t166088 = K_71766; ({ const Value t166089[] = {X_71767, Value(62.0)}; invoke(t166088, NM(260), SITE(108652), t166089, uint32_t(2)); }); }), ({ const Value t166090 = K_71766; ({ const Value t166091[] = {({ const Value t166092 = get(K_71766, NM(90), SITE(108653)); ({ const Value t166093[] = {X_71767}; invoke(t166092, NM(338), SITE(108654), t166093, uint32_t(1)); }); }), Value(62.0)}; invoke(t166090, NM(261), SITE(108655), t166091, uint32_t(2)); }); }), Value(m3_71768)}; call(G.pen5_2630, undefined, t166087, uint32_t(4)); });
(void)({ const double t166094 = 0.9; set(get(K_71766, NM(99), SITE(108656)), NM(135), Value(t166094), SITE(108657)); t166094; });
(void)f3385(K_71766, P14_71769, 0.0, 28.0, made(SHAPE(539), {Value(1.0), TX(2171)}));
return undefined;
}
// shore4 94019
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value X_71870 = c[0]; Value z_71871 = c[1]; Value base9_71872 = c[2]; Value k_71873 = c[3]; Value sd_71874 = c[4]; 
Value s2_71875 = ({ const Value t166170[] = {sd_71874, X_71870}; call(G.SHORE2_2842, undefined, t166170, uint32_t(2)); }); Value n3_71876 = ({ const Value t166171[] = {sd_71874, k_71873, X_71870, Value(((num(z_71871) * 0.42) + 230.0)), Value(((num(z_71871) * 0.15) + 70.0)), Value(((num(z_71871) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166171, uint32_t(6)); });
if (less(z_71871, s2_71875, 0)) {
return ({ Value t166176 = ({ const Value t166172[] = {Value((num(base9_71872) - 0.6)), ({ const Value t166173[] = {Value(Jmax(2.2, (num(base9_71872) - 3.4))), Value(0.9), ({ const Value t166174[] = {z_71871, Value(58.0), s2_71875}; call(G.ease_28, undefined, t166174, uint32_t(3)); })}; call(G.mix_26, undefined, t166173, uint32_t(3)); }), ({ const Value t166175[] = {z_71871, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t166175, uint32_t(3)); })}; call(G.mix_26, undefined, t166172, uint32_t(3)); }); add(t166176, Value((0.2 * num(n3_71876)))); });
}
double cape2_71877 = (less(z_71871, Value(420.0), 1) ? (num(({ const Value t166177[] = {sd_71874, add(k_71873, Value(200.0)), Value((num(X_71870) / ((num(z_71871) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t166177, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_71877 > 0.0) ? ({ double t166179 = ((1.0 - std::exp(((-cape2_71877) * 4.4))) * (110.0 + (num(z_71871) * 0.035))); (t166179 * (0.55 + (0.7 * num(({ const Value t166178[] = {sd_71874, add(k_71873, Value(100.0)), X_71870, Value(((num(z_71871) * 0.2) + 200.0))}; call(G.ribs2_2832, undefined, t166178, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 94685
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_71924 = c[0]; Value d_71925 = c[1]; 
double k_71926 = Jround(num(d_71925));
if (!(k_71926 == G.bloomed_2857)) {
{
(void)(G.bloomed_2857 = k_71926);
double u_71927 = ({ Value t166230 = ({ const Value t166228[] = {Value(k_71926), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t166228, uint32_t(3)); }); (num(t166230) * (1.0 - num(({ const Value t166229[] = {Value(k_71926), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t166229, uint32_t(3)); })))); });
for (Walk t166231(G.bloom3_2855); t166231.next();) { const Value t166232 = listOf(t166231.now()); Value r_71928 = element(t166232, 0.0); Value b_71929 = element(t166232, 1.0);
(void)({ const double t166233 = (num(b_71929) * u_71927); set(r_71928, NM(1107), Value(t166233), SITE(108683)); t166233; });
}
}
}
return ({ const Value t166234[] = {leaf4_71924, d_71925}; call(G.leaves2_2856, undefined, t166234, uint32_t(2)); });
}
// grow 94724
Value w11837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_71935 = c[0]; 
while (less(get(self, NM(86), SITE(108710)), n3_71935, 2)) {
{
if (({ Value t166259 = get(self, NM(86), SITE(108711)); less(t166259, lengthOf(get(self, NM(76), SITE(108712)), SITE(108713)), 3); })) {
for (Walk t166260(listed({TX(6215), TX(3404), TX(6188), TX(7943)})); t166260.next();) { Value k2_71944 = t166260.now();
{
Value b_71945 = ({ const Value t166261[] = {(({ Value t166264 = ({ Value t166263 = lengthOf(get(self, NM(76), SITE(108716)), SITE(108717)); add(t166263, Value((G.BLOCK2_2860 * 4.0))); }); less(t166264, lengthOf(element(self, k2_71944), SITE(108718)), 1); }) ? ({ Value t166262 = lengthOf(element(self, k2_71944), SITE(108714)); add(t166262, Value((G.BLOCK2_2860 * 4.0))); }) : lengthOf(element(self, k2_71944), SITE(108715)))}; construct(global(NM(397), SITE(108719)), t166261, uint32_t(1)); });
(void)({ const Value t166265 = b_71945; ({ const Value t166266[] = {element(self, k2_71944)}; invoke(t166265, NM(150), SITE(108720), t166266, uint32_t(1)); }); });
(void)({ const Value t166267 = b_71945; put(self, k2_71944, t166267); t166267; });
}
}
}
Value i_71936 = get(self, NM(86), SITE(108721)); Value s2_71937 = ({ Value t166268 = get(self, NM(324), SITE(108722)); add(t166268, Value((num(i_71936) * G.STEP9_2859))); }); Value a0_71938 = ({ Value t166269 = get(self, NM(1353), SITE(108723)); element(t166269, (num(i_71936) - 1.0)); }); Value want_71939 = ({ const Value t166270 = self; ({ const Value t166271[] = {s2_71937}; invoke(t166270, NM(2870), SITE(108724), t166271, uint32_t(1)); }); }); Value was_71940 = ({ const Value t166272 = self; ({ const Value t166273[] = {Value((num(s2_71937) - G.STEP9_2859))}; invoke(t166272, NM(2870), SITE(108725), t166273, uint32_t(1)); }); }); Value k_71941 = ({ const Value t166274[] = {({ double t166277 = ({ double t166275 = (num(want_71939) - num(was_71940)); (t166275 / G.STEP9_2859); }); add(Value(t166277), ({ const Value t166276[] = {Value(((num(want_71939) - num(a0_71938)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t166276, uint32_t(3)); })); }), Value((-G.BEND2_2861)), Value(G.BEND2_2861)}; call(G.clamp_25, undefined, t166274, uint32_t(3)); }); Value k1_71942 = ({ Value t166281 = ({ Value t166278 = get(self, NM(956), SITE(108726)); element(t166278, (num(i_71936) - 1.0)); }); add(t166281, ({ const Value t166279[] = {Value((num(k_71941) - num(({ Value t166280 = get(self, NM(956), SITE(108727)); element(t166280, (num(i_71936) - 1.0)); })))), Value(((-0.000022) * G.STEP9_2859)), Value((0.000022 * G.STEP9_2859))}; call(G.clamp_25, undefined, t166279, uint32_t(3)); })); }); Value a2_71943 = add(a0_71938, Value((num(k1_71942) * G.STEP9_2859)));
(void)({ const Value t166282 = k1_71942; put(get(self, NM(956), SITE(108728)), i_71936, t166282); t166282; });
(void)({ const Value t166283 = a2_71943; put(get(self, NM(1353), SITE(108729)), i_71936, t166283); t166283; });
(void)({ Value t166288 = get(self, NM(76), SITE(108731)); ({ const Value t166287 = ({ Value t166286 = ({ Value t166284 = get(self, NM(76), SITE(108730)); element(t166284, (num(i_71936) - 1.0)); }); add(t166286, Value(({ double t166285 = std::sin((num(add(a2_71943, a0_71938)) / 2.0)); (t166285 * G.STEP9_2859); }))); }); put(t166288, i_71936, t166287); t166287; }); });
(void)({ Value t166293 = get(self, NM(585), SITE(108733)); ({ const double t166292 = ({ Value t166291 = ({ Value t166289 = get(self, NM(585), SITE(108732)); element(t166289, (num(i_71936) - 1.0)); }); (num(t166291) - ({ double t166290 = std::cos((num(add(a2_71943, a0_71938)) / 2.0)); (t166290 * G.STEP9_2859); })); }); put(t166293, i_71936, Value(t166292)); t166292; }); });
({ const Value t166294 = self; const Value t166296 = get(t166294, NM(86), SITE(108734)); const double t166297 = (num(t166296) + 1.0); set(t166294, NM(86), Value(t166297), SITE(108735)); t166297; });
}
}
return undefined;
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
// function 96885
Value w12094(const Call& c) { (void)c;     Value f3_73202 = c[0]; 
return add(get(f3_73202, NM(1630), SITE(110185)), Value(0.5));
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
// function 97202
Value w12199(const Call& c) { (void)c;   const Value k_73664 = c.fn->held_()[0];  Value p_73677 = c[0]; Value o2_73678 = c[1]; Value y_73679 = c[2]; 
return ({ const Value t168915 = k_73664; ({ const Value t168916[] = {p_73677, o2_73678, Value((num(y_73679) - num(get(p_73677, NM(176), SITE(110528)))))}; invoke(t168915, NM(2903), SITE(110529), t168916, uint32_t(3)); }); });
}
// area4 97674
Value w12272(const Call& c) { (void)c;     Value p_74104 = c[0]; 
double a2_74105 = 0.0;
{ double i_74106 = 0.0; double j_74107 = (num(lengthOf(p_74104, SITE(111141))) - 1.0);
for (; ({ double t169534 = i_74106; less(Value(t169534), lengthOf(p_74104, SITE(111142)), 0); }); (void)(j_74107 = ({ const double t169532 = i_74106; i_74106 = (t169532 + 1.0); t169532; }))) {
(void)(a2_74105 = ({ double t169538 = a2_74105; (t169538 + ({ double t169537 = ({ Value t169535 = element(element(p_74104, j_74107), 0.0); (num(t169535) * num(element(element(p_74104, i_74106), 1.0))); }); (t169537 - ({ Value t169536 = element(element(p_74104, i_74106), 0.0); (num(t169536) * num(element(element(p_74104, j_74107), 1.0))); })); })); }));
} }
return Value((a2_74105 / 2.0));
}
// mixc6 99983
Value w12368(const Call& c) { (void)c;     Value a2_74425 = c[0]; Value b_74426 = c[1]; Value t_74427 = c[2]; 
return listed({({ Value t170248 = element(a2_74425, 0.0); add(t170248, Value((({ Value t170247 = element(b_74426, 0.0); (num(t170247) - num(element(a2_74425, 0.0))); }) * num(t_74427)))); }), ({ Value t170250 = element(a2_74425, 1.0); add(t170250, Value((({ Value t170249 = element(b_74426, 1.0); (num(t170249) - num(element(a2_74425, 1.0))); }) * num(t_74427)))); }), ({ Value t170252 = element(a2_74425, 2.0); add(t170252, Value((({ Value t170251 = element(b_74426, 2.0); (num(t170251) - num(element(a2_74425, 2.0))); }) * num(t_74427)))); })});
}
// frost 100229
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74595 = c[0]; Value t170593 = c[1]; if (t170593.undef()) t170593 = Value(1.0); Value k_74596 = t170593; 
return (less(get(self, NM(300), SITE(111858)), Value(0.01), 1) ? ({ const Value t170594[] = {c2_74595, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(300), SITE(111857))) * 0.88) * num(k_74596)))}; call(G.mixc6_3112, undefined, t170594, uint32_t(3)); }) : c2_74595);
}
// R02 100437
Value w12455(const Call& c) { (void)c;   const Value at11_74813 = c.fn->held_()[0];  Value p_74827 = c[0]; Value o_74828 = c[1]; Value h4_74829 = c[2]; 
return ({ const Value t171268[] = {p_74827, o_74828, add(get(p_74827, NM(176), SITE(112448)), h4_74829)}; call(at11_74813, undefined, t171268, uint32_t(3)); });
}
// function 101029
Value w12549(const Call& c) { (void)c;   const Value r0_75406 = c.fn->held_()[0];   
return r0_75406;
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
// up6 101574
double f12605(Value e_75771) { 
return ({ double t173176 = ({ Value t173175 = get(e_75771, NM(574), SITE(114525)); (num(t173175) - num(get(e_75771, NM(38), SITE(114526)))); }); (t173176 / num(get(e_75771, NM(2967), SITE(114527)))); });
}
// mix7 101614
Value w12610(const Call& c) { (void)c;     Value a2_75788 = c[0]; Value b_75789 = c[1]; Value t_75790 = c[2]; 
return add(a2_75788, Value(((num(b_75789) - num(a2_75788)) * num(t_75790))));
}
// l 101648
Value w12620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75817 = c[0]; Value t173238 = c[1]; if (t173238.undef()) t173238 = Value(0.5); Value w_75818 = t173238; Value t173239 = c[2]; if (t173239.undef()) t173239 = TX(2299); Value col_75819 = t173239; Value t173240 = c[3]; if (t173240.undef()) t173240 = Value(0.8); Value a2_75820 = t173240; 
(void)({ const Value t173241 = self; ({ const Value t173242[] = {element(({ const Value t173243[] = {d_75817}; call(G.path3_3142, undefined, t173243, uint32_t(1)); }), 0.0), w_75818, col_75819, a2_75820}; invoke(t173241, NM(195), SITE(114565), t173242, uint32_t(4)); }); });
return undefined;
}
// round8 101741
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value g_75900 = c[0]; Value y_75901 = c[1]; 
double d_75902 = ({ double t173383 = (num(element(get(g_75900, NM(33), SITE(114633)), 0.0)) - num(y_75901)); Jmax(t173383, (num(y_75901) - num(element(get(g_75900, NM(33), SITE(114634)), 1.0)))); });
return ((d_75902 <= 0.0) ? Value(1.0) : ({ const Value t173384[] = {Value((d_75902 / 11.0))}; call(G.soft8_3149, undefined, t173384, uint32_t(1)); }));
}
// nose 104709
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76359 = c[0]; 
(void)f4036(P14_76359, TX(8141), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t175571 = P14_76359; ({ const Value t175572[] = {TX(1711), TX(8142)}; invoke(t175571, NM(217), SITE(115263), t175572, uint32_t(2)); }); });
(void)({ const Value t175573[] = {P14_76359, ({ const Value t175574[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_3164, undefined, t175574, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3187, undefined, t175573, uint32_t(4)); });
(void)({ const Value t175575[] = {P14_76359, ({ const Value t175576[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_3164, undefined, t175576, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175575, uint32_t(4)); });
(void)({ const Value t175577[] = {P14_76359, Value(51.0)}; call(G.keip_3233, undefined, t175577, uint32_t(2)); });
(void)({ const Value t175578 = P14_76359; ({ const Value t175579[] = {({ const Value t175580[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3163, undefined, t175580, uint32_t(4)); }), TX(1408)}; invoke(t175578, NM(169), SITE(115264), t175579, uint32_t(2)); }); });
(void)f4048(P14_76359, 57.0, 37.0, 2.8);
return undefined;
}
// back 105060
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76418 = c[0]; 
(void)({ const Value t175863 = P14_76418; ({ const Value t175864[] = {({ const Value t175865[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3162, undefined, t175865, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.6)}; invoke(t175863, NM(156), SITE(115338), t175864, uint32_t(4)); }); });
{ double y_76419 = 158.0;
for (; (y_76419 < 372.0); (void)(y_76419 = (y_76419 + 34.0))) {
(void)({ const Value t175867 = P14_76418; ({ const Value t175868[] = {({ const Value t175869[] = {Value(9.0), Value(y_76419), Value(107.0), Value((y_76419 + 18.0)), Value(2.0)}; call(G.bx_3162, undefined, t175869, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t175867, NM(169), SITE(115339), t175868, uint32_t(3)); }); });
(void)({ const Value t175870 = P14_76418; ({ const Value t175871[] = {glue({TX(8157), Value((y_76419 + 18.0)), TX(2331), Value((y_76419 + 18.0))}), Value(0.8), TX(1339), Value(0.5)}; invoke(t175870, NM(1709), SITE(115340), t175871, uint32_t(4)); }); });
} }
(void)f4059(P14_76418, 113.0, 143.0, 385.0, made(SHAPE(1867), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t175872(listed({Value(135.0), Value(383.0)})); t175872.next();) { Value y_76420 = t175872.now();
{
(void)({ const Value t175873 = P14_76418; ({ const Value t175874[] = {({ const Value t175875[] = {Value(110.0), y_76420, Value(122.0), add(y_76420, Value(12.0)), Value(1.0)}; call(G.bx_3162, undefined, t175875, uint32_t(5)); }), TX(1400)}; invoke(t175873, NM(169), SITE(115341), t175874, uint32_t(2)); }); });
(void)({ const Value t175876 = P14_76418; ({ const Value t175877[] = {({ const Value t175878[] = {Value(116.0), add(y_76420, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175878, uint32_t(4)); }), TX(1408)}; invoke(t175876, NM(169), SITE(115342), t175877, uint32_t(2)); }); });
}
}
(void)({ const Value t175879 = P14_76418; ({ const Value t175880[] = {({ const Value t175881[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3162, undefined, t175881, uint32_t(5)); }), TX(1551), Value(0.5)}; invoke(t175879, NM(154), SITE(115343), t175880, uint32_t(3)); }); });
(void)({ const Value t175882 = P14_76418; ({ const Value t175883[] = {({ const Value t175884[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3162, undefined, t175884, uint32_t(5)); }), TX(1551), Value(0.4)}; invoke(t175882, NM(154), SITE(115344), t175883, uint32_t(3)); }); });
(void)f4060(P14_76418, 132.0, undefined);
(void)({ const Value t175885[] = {P14_76418, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3239, undefined, t175885, uint32_t(4)); });
return undefined;
}
// nose 105457
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76473 = c[0]; 
(void)f4072(P14_76473, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176171[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176171, uint32_t(5)); }), Value(1.0)}));
for (Walk t176172(listed({Value(84.0)})); t176172.next();) { Value x_76475 = t176172.now();
{
(void)({ const Value t176173 = P14_76473; ({ const Value t176174[] = {glue({TX(2295), x_76475, TX(8176), Value((num(x_76475) - 6.0)), TX(8177)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t176173, NM(1709), SITE(115435), t176174, uint32_t(4)); }); });
(void)({ const Value t176175 = P14_76473; ({ const Value t176176[] = {({ const Value t176177[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3163, undefined, t176177, uint32_t(3)); }), TX(2304)}; invoke(t176175, NM(169), SITE(115436), t176176, uint32_t(2)); }); });
(void)({ const Value t176178 = P14_76473; ({ const Value t176179[] = {TX(166), ({ const Value t176180[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3163, undefined, t176180, uint32_t(3)); })}; invoke(t176178, NM(217), SITE(115437), t176179, uint32_t(2)); }); });
(void)({ const Value t176181 = P14_76473; ({ const Value t176182[] = {TX(1711), ({ const Value t176183[] = {add(x_76475, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3163, undefined, t176183, uint32_t(3)); })}; invoke(t176181, NM(217), SITE(115438), t176182, uint32_t(2)); }); });
}
}
Value b_76474 = ({ const Value t176184[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3161, undefined, t176184, uint32_t(6)); });
(void)({ const Value t176185 = P14_76473; ({ const Value t176186[] = {b_76474, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t176185, NM(154), SITE(115439), t176186, uint32_t(2)); }); });
(void)({ const Value t176187 = P14_76473; ({ const Value t176188[] = {b_76474, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.22)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176187, NM(192), SITE(115440), t176188, uint32_t(4)); }); });
(void)({ const Value t176189 = P14_76473; ({ const Value t176190[] = {b_76474, Value(0.9), TX(1408), Value(0.6)}; invoke(t176189, NM(156), SITE(115441), t176190, uint32_t(4)); }); });
(void)({ const Value t176191 = P14_76473; ({ const Value t176192[] = {({ const Value t176193[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3162, undefined, t176193, uint32_t(5)); }), TX(2317)}; invoke(t176191, NM(154), SITE(115442), t176192, uint32_t(2)); }); });
{ double x_76476 = (-120.0);
for (; (x_76476 < 140.0); (void)(x_76476 = (x_76476 + 44.0))) {
(void)({ const Value t176195 = P14_76473; ({ const Value t176196[] = {glue({TX(2295), Value(x_76476), TX(8178), Value((x_76476 - 2.0)), TX(25), ({ const Value t176197[] = {Value((100.0 + (x_76476 * 0.05)))}; call(G.N4_3159, undefined, t176197, uint32_t(1)); })}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176195, NM(156), SITE(115443), t176196, uint32_t(4)); }); });
} }
for (Walk t176198(listed({Value((-144.0)), Value(144.0)})); t176198.next();) { Value x_76477 = t176198.now();
{
(void)({ const Value t176199 = P14_76473; ({ const Value t176200[] = {({ const Value t176201[] = {Value((num(x_76477) - 3.0)), Value(92.0), add(x_76477, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3162, undefined, t176201, uint32_t(5)); }), TX(1551)}; invoke(t176199, NM(154), SITE(115444), t176200, uint32_t(2)); }); });
{ double y_76478 = 96.0;
for (; (y_76478 < 150.0); (void)(y_76478 = (y_76478 + 18.0))) {
(void)({ const Value t176203 = P14_76473; ({ const Value t176204[] = {({ const Value t176205[] = {Value((num(x_76477) - 3.0)), Value(y_76478), add(x_76477, Value(3.0)), Value((y_76478 + 9.0))}; call(G.bx_3162, undefined, t176205, uint32_t(4)); }), TX(22)}; invoke(t176203, NM(154), SITE(115445), t176204, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// L2 106005
Value w12913(const Call& c) { (void)c;   const Value P14_76597 = c.fn->held_()[0]; const Value dx_76600 = c.fn->held_()[1]; const Value y_76601 = c.fn->held_()[2]; const Value c2_76602 = c.fn->held_()[3];  Value q2_76606 = restArgs(c, 0); 
return ({ const Value t176782 = P14_76597; ({ const Value t176783[] = {add(TX(2295), ({ const Value t176786 = ({ const Value t176784 = q2_76606; ({ const Value t176785[] = {Value(function(w12914, "", 1, {dx_76600, y_76601}, 2))}; invoke(t176784, NM(41), SITE(115626), t176785, uint32_t(1)); }); }); ({ const Value t176787[] = {TX(2296)}; invoke(t176786, NM(42), SITE(115627), t176787, uint32_t(1)); }); })), Value(3.0), c2_76602, Value(1.0)}; invoke(t176782, NM(156), SITE(115628), t176783, uint32_t(4)); }); });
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
// function 106955
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76785 = c.fn->held_()[0];   
(void)({ const Value t178061[] = {P14_76785, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3173, undefined, t178061, uint32_t(4)); });
(void)f4025(P14_76785, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// beacon2 107193
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76821 = c[0]; Value x_76822 = c[1]; Value y_76823 = c[2]; 
(void)({ const Value t178251 = P14_76821; ({ const Value t178252[] = {({ const Value t178253[] = {Value((num(x_76822) - 6.0)), y_76823, add(x_76822, Value(6.0)), add(y_76823, Value(4.0)), Value(1.0)}; call(G.bx_3162, undefined, t178253, uint32_t(5)); }), TX(2304)}; invoke(t178251, NM(154), SITE(116119), t178252, uint32_t(2)); }); });
Value d_76824 = ({ const Value t178254[] = {Value((num(x_76822) - 5.0)), add(y_76823, Value(3.0)), add(x_76822, Value(5.0)), add(y_76823, Value(14.0)), Value(4.0)}; call(G.bx_3162, undefined, t178254, uint32_t(5)); });
(void)({ const Value t178255 = P14_76821; ({ const Value t178256[] = {d_76824, TX(1410)}; invoke(t178255, NM(154), SITE(116120), t178256, uint32_t(2)); }); });
(void)({ const Value t178257 = P14_76821; ({ const Value t178258[] = {d_76824, add(y_76823, Value(3.0)), add(y_76823, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178257, NM(192), SITE(116121), t178258, uint32_t(4)); }); });
return undefined;
}
// first 107577
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76900 = c[0]; 
(void)({ const Value t178672 = P14_76900; ({ const Value t178673[] = {TX(8333), Value(2.8), TX(2336), Value(1.0)}; invoke(t178672, NM(156), SITE(116240), t178673, uint32_t(4)); }); });
(void)({ const Value t178674 = P14_76900; ({ const Value t178675[] = {({ const Value t178676[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3161, undefined, t178676, uint32_t(4)); }), TX(2304)}; invoke(t178674, NM(169), SITE(116241), t178675, uint32_t(2)); }); });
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
// ov2 109959
Value w13132(const Call& c) { (void)c;     Value x_77526 = c[0]; Value y_77527 = c[1]; Value a2_77528 = c[2]; Value t183388 = c[3]; if (t183388.undef()) t183388 = a2_77528; Value b_77529 = t183388; 
return glue({TX(2295), Value((num(x_77526) - num(a2_77528))), TX(25), y_77527, TX(8007), a2_77528, TX(25), b_77529, TX(6182), Value((2.0 * num(a2_77528))), TX(8008), a2_77528, TX(25), b_77529, TX(6182), Value(((-2.0) * num(a2_77528))), TX(8009)});
}
// function 110033
Value w13153(const Call& c) { (void)c;   const Value L2_77632 = c.fn->held_()[0]; const Value u_77634 = c.fn->held_()[1]; const Value Q_77633 = c.fn->held_()[2];  const Value t183556 = listOf(c[0]); Value x_77642 = element(t183556, 0.0); Value y_77643 = element(t183556, 1.0); Value r_77644 = element(t183556, 2.0); Value i_77645 = c[1]; 
(void)({ const Value t183557 = L2_77632; ({ const Value t183558[] = {listed({Value((num(x_77642) - (num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), add(y_77643, Value((num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183557, NM(5), SITE(117913), t183558, uint32_t(1)); }); });
(void)({ const Value t183559 = Q_77633; ({ const Value t183560[] = {listed({add(x_77642, Value((num(element(element(u_77634, i_77645), 1.0)) * num(r_77644)))), Value((num(y_77643) - (num(element(element(u_77634, i_77645), 0.0)) * num(r_77644))))})}; invoke(t183559, NM(942), SITE(117914), t183560, uint32_t(1)); }); });
return undefined;
}
// hull5 113915
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value p_78471 = c[0]; 
Value e_78472 = element(p_78471, (num(lengthOf(p_78471, SITE(120516))) - 1.0)); Value all6_78473 = ({ Arr* t190827 = array(2); spread(t190827, p_78471); spread(t190827, ({ const Value t190831 = ({ const Value t190830 = ({ const Value t190828 = p_78471; ({ const Value t190829[] = {Value(0.0), Value((-1.0))}; invoke(t190828, NM(187), SITE(120517), t190829, uint32_t(2)); }); }); invoke(t190830, NM(177), SITE(120518), nullptr, uint32_t(0)); }); ({ const Value t190832[] = {Value(function(w13307, "", 1, {}, 2))}; invoke(t190831, NM(41), SITE(120519), t190832, uint32_t(1)); }); })); Value{t190827}; });
if ((std::fabs(num(element(e_78472, 0.0))) > 0.01)) {
(void)({ const Value t190833 = all6_78473; ({ const Value t190834[] = {lengthOf(p_78471, SITE(120520)), Value(0.0), listed({Value((-num(element(e_78472, 0.0)))), element(e_78472, 1.0), element(e_78472, 2.0)})}; invoke(t190833, NM(284), SITE(120521), t190834, uint32_t(3)); }); });
}
Value s2_78474 = element(p_78471, 0.0);
return glue({TX(2295), element(s2_78474, 0.0), TX(25), element(s2_78474, 1.0), ({ const Value t190835[] = {all6_78473}; call(G.seg_3399, undefined, t190835, uint32_t(1)); }), TX(3404)});
}
// one6 113942
Value w13318(const Call& c) { (void)c;     Value P14_78519 = c[0]; Value kind3_78520 = c[1]; Value d_78521 = c[2]; Value col_78522 = c[3]; Value t190879 = c[4]; if (t190879.undef()) t190879 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_78523 = t190879; 
Value v_78524 = (equal(get(get(P14_78519, NM(80), SITE(120544)), NM(180), SITE(120545)), TX(8001)) ? Value(1.0) : ({ const Value t190883 = ({ Value t190881; t190881 = ({ const Value t190882 = get(get(P14_78519, NM(80), SITE(120542)), NM(180), SITE(120543)); if (t190882.none()) goto L190880; element(t190882, kind3_78520); }); L190880: t190881; }); truthy(t190883) ? t190883 : Value(0.0); }));
(void)({ const Value t190884 = P14_78519; ({ const Value t190885[] = {d_78521, col_78522}; invoke(t190884, NM(154), SITE(120546), t190885, uint32_t(2)); }); });
(void)({ const Value t190886 = P14_78519; ({ const Value t190887[] = {d_78521, Value(0.35), TX(1408), Value(0.55)}; invoke(t190886, NM(156), SITE(120547), t190887, uint32_t(4)); }); });
if (less(v_78524, Value(0.01), 1)) {
{
(void)({ const Value t190888 = P14_78519; ({ const Value t190889[] = {d_78521, glow3_78523, v_78524}; invoke(t190888, NM(154), SITE(120548), t190889, uint32_t(3)); }); });
(void)({ const Value t190890 = P14_78519; ({ const Value t190891[] = {d_78521, TX(1551), Value((0.3 * num(v_78524)))}; invoke(t190890, NM(154), SITE(120549), t190891, uint32_t(3)); }); });
}
}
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
// bonnet 115882
Value w13397(const Call& c) { (void)c;     Value P14_79003 = c[0]; 
Value N8_79004 = TX(11373);
(void)({ const Value t194210 = P14_79003; ({ const Value t194211[] = {N8_79004, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194210, NM(192), SITE(121822), t194211, uint32_t(4)); }); });
(void)({ const Value t194212 = P14_79003; ({ const Value t194213[] = {TX(11374), Value(0.4), TX(2299), Value(0.6)}; invoke(t194212, NM(156), SITE(121823), t194213, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_79003; ({ const Value t194215[] = {TX(11375), Value(0.9), TX(1400), Value(0.3)}; invoke(t194214, NM(156), SITE(121824), t194215, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_79003; ({ const Value t194217[] = {TX(11376), Value(0.4), TX(2299), Value(0.4)}; invoke(t194216, NM(156), SITE(121825), t194217, uint32_t(4)); }); });
for (Walk t194218(listed({Value(6.0), Value(46.0)})); t194218.next();) { Value x_79005 = t194218.now();
(void)({ const Value t194219 = P14_79003; ({ const Value t194220[] = {glue({TX(2295), Value((num(x_79005) - 6.0)), TX(11377), add(x_79005, Value(6.0)), TX(11377), add(x_79005, Value(7.0)), TX(11378), Value((num(x_79005) - 7.0)), TX(11379)}), TX(1408), Value(0.55)}; invoke(t194219, NM(154), SITE(121826), t194220, uint32_t(3)); }); });
}
(void)({ const Value t194221 = P14_79003; ({ const Value t194222[] = {TX(11380), Value(0.8), TX(2336), Value(0.9)}; invoke(t194221, NM(156), SITE(121827), t194222, uint32_t(4)); }); });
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
// bonnet 118774
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79709 = c[0]; 
Value T4_79710 = ({ const Value t199637[] = {P14_79709}; call(G.top_3469, undefined, t199637, uint32_t(1)); }); Value N8_79711 = ({ const Value t199638[] = {TX(12421)}; call(G.shut_3318, undefined, t199638, uint32_t(1)); });
(void)({ const Value t199639 = P14_79709; ({ const Value t199640[] = {N8_79711, T4_79710}; invoke(t199639, NM(154), SITE(123804), t199640, uint32_t(2)); }); });
(void)({ const Value t199641 = P14_79709; ({ const Value t199642[] = {N8_79711, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199641, NM(192), SITE(123805), t199642, uint32_t(4)); }); });
(void)({ const Value t199643 = P14_79709; ({ const Value t199644[] = {({ const Value t199645[] = {TX(12422)}; call(G.run4_3319, undefined, t199645, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t199643, NM(156), SITE(123806), t199644, uint32_t(4)); }); });
for (Walk t199646(listed({Value((-86.0)), Value(26.0)})); t199646.next();) { Value x_79712 = t199646.now();
(void)({ const Value t199647 = P14_79709; ({ const Value t199648[] = {({ const Value t199649[] = {glue({Value((num(x_79712) - 14.0)), TX(12423), Value((num(x_79712) - 8.0)), TX(12424), x_79712, TX(12425), add(x_79712, Value(8.0)), TX(12426), add(x_79712, Value(12.0)), TX(12427)})}; call(G.shut_3318, undefined, t199649, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199647, NM(192), SITE(123807), t199648, uint32_t(4)); }); });
}
for (Walk t199650(listed({Value((-46.0)), Value((-20.0))})); t199650.next();) { Value s2_79713 = t199650.now();
(void)({ const Value t199651 = P14_79709; ({ const Value t199652[] = {({ const Value t199653[] = {glue({s2_79713, TX(12428), add(s2_79713, Value(1.0)), TX(12429), add(s2_79713, Value(8.0)), TX(12430), add(s2_79713, Value(9.0)), TX(12431)})}; call(G.shut_3318, undefined, t199653, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t199651, NM(154), SITE(123808), t199652, uint32_t(3)); }); });
}
(void)({ const Value t199654 = P14_79709; ({ const Value t199655[] = {TX(12432), Value(1.0), TX(1408), Value(1.0)}; invoke(t199654, NM(156), SITE(123809), t199655, uint32_t(4)); }); });
(void)({ const Value t199656 = P14_79709; ({ const Value t199657[] = {TX(12433), Value(0.3), TX(2318), Value(0.5)}; invoke(t199656, NM(156), SITE(123810), t199657, uint32_t(4)); }); });
return undefined;
}
// draw 119626
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80134 = c[0]; Value L2_80135 = c[1]; Value X_80136 = c[2]; 
const Value t201215 = listOf(({ const Value t201214[] = {P14_80134, L2_80135, X_80136, made(SHAPE(1895), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201214, uint32_t(4)); })); Value x_80137 = element(t201215, 0.0); Value y_80138 = element(t201215, 1.0);
(void)({ const Value t201216[] = {P14_80134, Value((num(x_80137) * 1.12)), Value((num(x_80137) * 1.0)), Value(0.0), Value((num(y_80138) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3480, undefined, t201216, uint32_t(7)); });
(void)({ const Value t201217[] = {P14_80134, Value((num(({ const Value t201218[] = {Value(4.0)}; call(X_80136, undefined, t201218, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t201219[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201219, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_80135, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t201217, uint32_t(8)); });
(void)({ const Value t201220[] = {P14_80134, Value(0.0), Value(4.0), Value(9.0), Value((num(x_80137) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3487, undefined, t201220, uint32_t(7)); });
Value q2_80139 = ({ const Value t201221[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201221, uint32_t(1)); });
(void)({ const Value t201222[] = {P14_80134, Value((num(q2_80139) * 0.5)), Value((num(q2_80139) * 0.8)), Value((num(L2_80135) - 34.0)), Value((num(L2_80135) - 14.0))}; call(G.lid4_3489, undefined, t201222, uint32_t(5)); });
return undefined;
}
// sheet 120773
Value w13695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1283), SITE(125405)))) {
return get(self, NM(1283), SITE(125406));
}
Value c2_80696 = ({ const Value t202628 = ({ const Value t202626 = ({ const Value t202624 = global(NM(30), SITE(125407)); ({ const Value t202625[] = {TX(303)}; invoke(t202624, NM(591), SITE(125408), t202625, uint32_t(1)); }); }); ({ const Value t202627[] = {TX(304)}; invoke(t202626, NM(592), SITE(125409), t202627, uint32_t(1)); }); }); set(self, NM(99), t202628, SITE(125410)); t202628; });
(void)({ const Value t202631 = ({ const Value t202629 = get(self, NM(278), SITE(125411)); ({ const Value t202630[] = {Value(1024.0), Value(1024.0)}; invoke(t202629, NM(1283), SITE(125412), t202630, uint32_t(2)); }); }); set(self, NM(1283), t202631, SITE(125413)); t202631; });
for (Walk t202632(listed({Value(0.0), Value(1.0)})); t202632.next();) { Value inner2_80697 = t202632.now();
{
(void)({ const double t202633 = 512.0; set(get(c2_80696, NM(1461), SITE(125414)), NM(51), Value(t202633), SITE(125415)); t202633; });
(void)({ const double t202634 = 280.0; set(get(c2_80696, NM(1461), SITE(125416)), NM(338), Value(t202634), SITE(125417)); t202634; });
(void)({ const Value t202635 = c2_80696; ({ const Value t202636[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t202635, NM(1008), SITE(125418), t202636, uint32_t(6)); }); });
(void)f3151(({ const Value t202637[] = {c2_80696, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202637, uint32_t(3)); }), 10.3, 5.6, inner2_80697);
(void)({ const Value t202638 = get(self, NM(278), SITE(125419)); ({ const Value t202639[] = {get(self, NM(1283), SITE(125420)), get(c2_80696, NM(1461), SITE(125421)), Value((num(inner2_80697) * 512.0)), Value(744.0), Value(false)}; invoke(t202638, NM(134), SITE(125422), t202639, uint32_t(5)); }); });
}
}
(void)({ const Value t202640 = get(self, NM(278), SITE(125423)); ({ const Value t202641[] = {get(self, NM(1283), SITE(125424))}; invoke(t202640, NM(2878), SITE(125425), t202641, uint32_t(1)); }); });
return get(self, NM(1283), SITE(125426));
}
// row 121006
Value w13715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_80871 = c[0]; Value n3_80872 = c[1]; Value q2_80873 = c[2]; 
Value c2_80874 = ({ const Value t203011 = self; Value t203010 = get(t203011, NM(99), SITE(125662)); if (!truthy(t203010)) { t203010 = ({ const Value t203017 = ({ const Value t203012 = global(NM(2), SITE(125664)); ({ const Value t203013[] = {({ const Value t203014 = global(NM(30), SITE(125665)); ({ const Value t203015[] = {TX(303)}; invoke(t203014, NM(591), SITE(125666), t203015, uint32_t(1)); }); }), made(SHAPE(569), {Value(({ double t203016 = G.W2_3535; (t203016 * G.COLS4_3539); })), Value(G.H4_3536)})}; invoke(t203012, NM(400), SITE(125667), t203013, uint32_t(2)); }); }); ({ const Value t203018[] = {TX(304)}; invoke(t203017, NM(592), SITE(125668), t203018, uint32_t(1)); }); }); set(t203011, NM(99), t203010, SITE(125663)); } t203010; }); Value o_80875 = f34(land_80871, n3_80872, q2_80873);
(void)({ const Value t203019 = c2_80874; ({ const Value t203020[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t203019, NM(1008), SITE(125669), t203020, uint32_t(6)); }); });
(void)({ const Value t203021 = c2_80874; ({ const Value t203022[] = {Value(0.0), Value(0.0), Value(({ double t203023 = G.W2_3535; (t203023 * G.COLS4_3539); })), Value(G.H4_3536)}; invoke(t203021, NM(1687), SITE(125670), t203022, uint32_t(4)); }); });
{ double i_80876 = 0.0;
for (; ({ double t203025 = i_80876; (t203025 < G.COLS4_3539); }); (i_80876 = (i_80876 + 1.0))) {
{
(void)({ const Value t203026 = c2_80874; invoke(t203026, NM(54), SITE(125671), nullptr, uint32_t(0)); });
(void)({ const Value t203027 = c2_80874; invoke(t203027, NM(132), SITE(125672), nullptr, uint32_t(0)); });
(void)({ const Value t203028 = c2_80874; ({ const Value t203029[] = {Value((({ double t203030 = i_80876; (t203030 * G.W2_3535); }) + 1.0)), Value(1.0), Value((G.W2_3535 - 2.0)), Value((G.H4_3536 - 2.0))}; invoke(t203028, NM(227), SITE(125673), t203029, uint32_t(4)); }); });
(void)({ const Value t203031 = c2_80874; invoke(t203031, NM(254), SITE(125674), nullptr, uint32_t(0)); });
(void)({ const Value t203032 = c2_80874; ({ const Value t203033[] = {Value(({ double t203034 = (i_80876 + 0.5); (t203034 * G.W2_3535); })), Value((G.H4_3536 - 5.0))}; invoke(t203032, NM(153), SITE(125675), t203033, uint32_t(2)); }); });
(void)({ const Value t203035 = TX(12610); set(c2_80874, NM(49), t203035, SITE(125676)); t203035; });
(void)({ const Value t203036 = c2_80874; invoke(t203036, NM(132), SITE(125677), nullptr, uint32_t(0)); });
(void)({ const Value t203037 = c2_80874; ({ const Value t203038[] = {Value(0.0), Value(0.0), Value(({ double t203039 = (0.3 * G.H4_3536); (t203039 / G.HIGH2_3537); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU54_3542)}; invoke(t203037, NM(133), SITE(125678), t203038, uint32_t(7)); }); });
(void)({ const Value t203040 = c2_80874; invoke(t203040, NM(134), SITE(125679), nullptr, uint32_t(0)); });
double m3_80877 = ({ double t203041 = G.H4_3536; (t203041 / G.HIGH2_3537); });
if (((i_80876 < 12.0) || (i_80876 == 21.0))) {
{
(void)({ const Value t203042 = c2_80874; ({ const Value t203043[] = {Value(m3_80877), Value((-m3_80877))}; invoke(t203042, NM(128), SITE(125680), t203043, uint32_t(2)); }); });
(void)({ double t203045 = ({ double t203044 = (Jmod(i_80876, 6.0) / 6.0); (t203044 * G.TAU54_3542); }); bool t203046 = ((i_80876 > 5.0) && (i_80876 < 12.0)); f37(c2_80874, o_80875, t203045, t203046, (i_80876 == 21.0)); });
}
} else {
(void)f676(c2_80874, Value(0.0), Value(0.0), Value(m3_80877), ({ Obj* t203047 = object(6); copyInto(t203047, o_80875); t203047->put(NM(79), ((i_80876 < 20.0) ? Value(({ double t203048 = ((i_80876 - 12.0) / 8.0); (t203048 * G.TAU54_3542); })) : ({ 0.0; undefined; }))); t203047->put(NM(84), ((i_80876 < 20.0) ? TX(49) : TX(47))); t203047->put(NM(815), n3_80872); t203047->put(NM(94), n3_80872); t203047->put(NM(195), TX(63)); Value{t203047}; }));
}
(void)({ const Value t203049 = c2_80874; invoke(t203049, NM(61), SITE(125681), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t203050 = get(self, NM(278), SITE(125682)); ({ const Value t203051[] = {get(self, NM(93), SITE(125683)), get(c2_80874, NM(1461), SITE(125684)), Value(0.0), Value((num(n3_80872) * G.H4_3536)), Value(equal(n3_80872, Value((G.KINDS_203 - 1.0))))}; invoke(t203050, NM(134), SITE(125685), t203051, uint32_t(5)); }); });
return undefined;
}
// function 121694
Value w13748(const Call& c) { (void)c;   const Value o_81155 = c.fn->held_()[0];  Value p_81164 = c[0]; 
return listed({glue({TX(1417), get(o_81155, NM(107), SITE(126568)), TX(102), get(p_81164, NM(86), SITE(126569)), get(p_81164, NM(99), SITE(126570))}), made(SHAPE(1941), {get(o_81155, NM(107), SITE(126571)), ({ Obj* t204010 = object(1); copyInto(t204010, p_81164); Value{t204010}; })})});
}
// function 121720
Value w13753(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81180 = c.fn->held_()[0]; const bool still11_81179 = truthy(c.fn->held_()[1]); const Value o_81174 = c.fn->held_()[2]; const Value t_81148 = c.fn->held_()[3]; const Value i_81173 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value H5_81151 = c.fn->held_()[7]; const Value lie2_81181 = c.fn->held_()[8]; const Value w_81147 = c.fn->held_()[9];  Value p_81182 = c[0]; Value n3_81183 = c[1]; 
Value q2_81184 = ({ const Value t204055 = element(st4_81180, n3_81183); truthy(t204055) ? t204055 : element(st4_81180, 0.0); }); Value X_81185 = (still11_81179 ? get(o_81174, NM(81), SITE(126607)) : ({ Value t204056 = get(q2_81184, NM(76), SITE(126608)); add(t204056, (truthy(get(o_81174, NM(1365), SITE(126610))) ? Value(0.0) : get(p_81182, NM(523), SITE(126609)))); })); Value at11_81186 = ({ const Value t204057 = t_81148; ({ const Value t204058[] = {X_81185, Value(object())}; invoke(t204057, NM(6), SITE(126611), t204058, uint32_t(2)); }); }); Value y_81187 = (still11_81179 ? get(o_81174, NM(820), SITE(126612)) : ({ const Value t204059[] = {Value((num(X_81185) - num(get(i_81173, NM(81), SITE(126613))))), get(o_81174, NM(820), SITE(126614))}; call(G.lat_821, undefined, t204059, uint32_t(2)); }));
(void)({ const Value t204060 = l_81149; ({ const Value t204061[] = {made(SHAPE(1942), {o_81174, p_81182, n3_81183, Value((num(X_81185) - num(s2_81145))), ({ Value t204062 = get(at11_81186, NM(0), SITE(126615)); add(t204062, Value((std::cos(num(get(at11_81186, NM(100), SITE(126616)))) * num(y_81187)))); }), (still11_81179 ? f13747(get(o_81174, NM(81), SITE(126617)), w_81147) : ({ Value t204064 = get(q2_81184, NM(155), SITE(126618)); add(t204064, Value(({ double t204063 = (num(X_81185) - num(get(q2_81184, NM(76), SITE(126619)))); (t204063 * std::tan(num(get(q2_81184, NM(100), SITE(126620))))); }))); })), ({ Value t204065 = get(at11_81186, NM(74), SITE(126621)); add(t204065, Value((std::sin(num(get(at11_81186, NM(100), SITE(126622)))) * num(y_81187)))); }), ({ Value t204067 = add(get(at11_81186, NM(100), SITE(126623)), lie2_81181); add(t204067, ({ const Value t204066 = get(o_81174, NM(819), SITE(126624)); truthy(t204066) ? t204066 : Value(0.0); })); }), (still11_81179 ? Value(0.0) : get(q2_81184, NM(100), SITE(126625))), Value(0.0)})}; invoke(t204060, NM(5), SITE(126626), t204061, uint32_t(1)); }); });
return undefined;
}
// h4 121952
double f13780(double q3_81394, Box* i_81384, Value seed2_81378) { 
double s2_81395 = (std::sin(({ double t204422 = ((num(add(i_81384->v, Value(1.0))) * 12.99) + (q3_81394 * 78.23)); (t204422 + (num(seed2_81378) * 3.7)); })) * 43758.5);
return (s2_81395 - std::floor(s2_81395));
}
// function 122076
Value w13798(const Call& c) { (void)c;   const double q2_81463 = num(c.fn->held_()[0]);  Value k_81465 = c[0]; 
return Value((num(k_81465) * q2_81463));
}
// function 122328
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value v2_81611 = c[0]; 
return ({ const Value t205314[] = {v2_81611, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205314, uint32_t(3)); });
}
// sh2 123897
Value w14007(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82600 = c[0]; Value b_82601 = c[1]; 
return ({ const Value t207367[] = {({ Arr* t207368 = array(2); spread(t207368, ({ const Value t207369 = a2_82600; ({ const Value t207370[] = {Value(function(w14008, "", 2, {a2_82600, self}, 2))}; invoke(t207369, NM(41), SITE(129540), t207370, uint32_t(1)); }); })); spread(t207368, ({ const Value t207373 = ({ const Value t207372 = ({ Arr* t207371 = array(1); spread(t207371, b_82601); Value{t207371}; }); invoke(t207372, NM(177), SITE(129541), nullptr, uint32_t(0)); }); ({ const Value t207374[] = {Value(function(w14009, "", 2, {b_82601, self}, 2))}; invoke(t207373, NM(41), SITE(129542), t207374, uint32_t(1)); }); })); Value{t207368}; }), Value(true)}; call(G.curve3_3642, undefined, t207367, uint32_t(2)); });
}
// clamp12 125458
Value w14108(const Call& c) { (void)c;     Value x_82947 = c[0]; Value t209298 = c[1]; if (t209298.undef()) t209298 = Value(0.0); Value a2_82948 = t209298; Value t209299 = c[2]; if (t209299.undef()) t209299 = Value(1.0); Value b_82949 = t209299; 
return (less(x_82947, a2_82948, 0) ? a2_82948 : (less(x_82947, b_82949, 1) ? b_82949 : x_82947));
}
// state 125507
Value w14121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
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
// function 125630
Value w14139(const Call& c) { (void)c;   const double u_83081 = num(c.fn->held_()[0]);  Value v_83082 = c[0]; 
return Value((num(v_83082) - u_83081));
}
// compressor 126038
Value w14198(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_3737;
}
// gearbox 126048
Value w14208(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_3729;
}
// gearbox 126491
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value p_83355 = c[0]; Value t210149 = c[1]; if (t210149.undef()) t210149 = Value(object()); Value s2_83356 = t210149; 
if (truthy(get(s2_83356, NM(87), SITE(131187)))) {
{
(void)({ const Value t210150 = p_83355; ({ const Value t210151[] = {TX(13023), ({ const Value t210152 = p_83355; ({ const Value t210153[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210152, NM(192), SITE(131188), t210153, uint32_t(6)); }); })}; invoke(t210150, NM(755), SITE(131189), t210151, uint32_t(2)); }); });
(void)({ const Value t210154 = p_83355; ({ const Value t210155[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(2393)}; invoke(t210154, NM(80), SITE(131190), t210155, uint32_t(4)); }); });
(void)({ const Value t210156 = p_83355; ({ const Value t210157[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(2397)}; invoke(t210156, NM(80), SITE(131191), t210157, uint32_t(4)); }); });
(void)({ const Value t210158 = p_83355; ({ const Value t210159[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(2404)}; invoke(t210158, NM(97), SITE(131192), t210159, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210160 = p_83355; ({ const Value t210161[] = {TX(13025), ({ const Value t210162 = p_83355; ({ const Value t210163[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210162, NM(192), SITE(131193), t210163, uint32_t(6)); }); })}; invoke(t210160, NM(755), SITE(131194), t210161, uint32_t(2)); }); });
(void)({ const Value t210164 = p_83355; ({ const Value t210165[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL6_3709}; invoke(t210164, NM(97), SITE(131195), t210165, uint32_t(5)); }); });
for (Walk t210166(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t210166.next();) { Value a2_83357 = t210166.now();
(void)({ const Value t210167 = p_83355; ({ const Value t210168[] = {listed({listed({a2_83357, Value(0.09)}), listed({a2_83357, Value(0.28)})}), TX(13026), Value(0.01)}; invoke(t210167, NM(156), SITE(131196), t210168, uint32_t(3)); }); });
}
(void)({ const Value t210169 = p_83355; ({ const Value t210170[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(2404)}; invoke(t210169, NM(97), SITE(131197), t210170, uint32_t(5)); }); });
(void)({ const Value t210171 = p_83355; ({ const Value t210172[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL6_3709, Value(0.016)}; invoke(t210171, NM(215), SITE(131198), t210172, uint32_t(3)); }); });
(void)({ const Value t210173 = p_83355; ({ const Value t210174[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK21_3714}; invoke(t210173, NM(80), SITE(131199), t210174, uint32_t(4)); }); });
}
}
if (truthy(get(s2_83356, NM(425), SITE(131200)))) {
{
double X_83358 = (truthy(get(s2_83356, NM(87), SITE(131201))) ? 0.2 : 0.3);
(void)({ const Value t210175 = p_83355; ({ const Value t210176[] = {Value(X_83358), Value(0.16), Value(0.045), Value(0.035), G.STEEL6_3709}; invoke(t210175, NM(97), SITE(131202), t210176, uint32_t(5)); }); });
}
}
return undefined;
}
// bottles 126604
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value p_83401 = c[0]; 
(void)({ const Value t210333 = p_83401; ({ const Value t210334[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t210333, NM(281), SITE(131283), t210334, uint32_t(3)); }); });
for (Walk t210335(listed({listed({Value((-0.13)), Value(1.3), TX(2398)}), listed({Value(0.12), Value(1.12), TX(3532)})})); t210335.next();) { const Value t210336 = listOf(t210335.now()); Value a2_83402 = element(t210336, 0.0); Value h4_83403 = element(t210336, 1.0); Value c2_83404 = element(t210336, 2.0);
{
(void)({ const Value t210337 = p_83401; ({ const Value t210338[] = {Value((num(a2_83402) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_83403) - 0.25)), ({ const Value t210339 = p_83401; ({ const Value t210340[] = {Value((num(a2_83402) - 0.1)), Value(0.0), add(a2_83402, Value(0.1)), Value(0.0), listed({Value(0.0), TX(13042)}), listed({Value(0.35), c2_83404}), listed({Value(1.0), TX(13043)})}; invoke(t210339, NM(192), SITE(131284), t210340, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210337, NM(97), SITE(131285), t210338, uint32_t(7)); }); });
(void)({ const Value t210341 = p_83401; ({ const Value t210342[] = {Value((num(a2_83402) - 0.03)), Value((num(h4_83403) - 0.15)), Value(0.06), Value(0.1), TX(3547)}; invoke(t210341, NM(97), SITE(131286), t210342, uint32_t(5)); }); });
(void)({ const Value t210343 = p_83401; ({ const Value t210344[] = {add(a2_83402, Value(0.05)), Value((num(h4_83403) - 0.08)), Value(0.035), TX(319)}; invoke(t210343, NM(80), SITE(131287), t210344, uint32_t(4)); }); });
}
}
(void)({ const Value t210345 = p_83401; ({ const Value t210346[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5191), Value(0.04)}; invoke(t210345, NM(215), SITE(131288), t210346, uint32_t(3)); }); });
(void)({ const Value t210347 = p_83401; ({ const Value t210348[] = {Value(0.24), Value(0.1), Value(0.1), TX(197)}; invoke(t210347, NM(80), SITE(131289), t210348, uint32_t(4)); }); });
(void)({ const Value t210349 = p_83401; ({ const Value t210350[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(2399), Value(0.02)}; invoke(t210349, NM(156), SITE(131290), t210350, uint32_t(3)); }); });
(void)({ const Value t210351 = p_83401; ({ const Value t210352[] = {TX(13044), Value(0.0), G.RED16_3715, Value(0.018)}; invoke(t210351, NM(755), SITE(131291), t210352, uint32_t(4)); }); });
(void)({ const Value t210353 = p_83401; ({ const Value t210354[] = {TX(13045), Value(0.0), TX(3685), Value(0.018)}; invoke(t210353, NM(755), SITE(131292), t210354, uint32_t(4)); }); });
return undefined;
}
// function 126819
Value w14322(const Call& c) { (void)c;     Value p2_83506 = c[0]; 
(void)({ const Value t210714 = p2_83506; ({ const Value t210715[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(13057), Value(1.0)}; invoke(t210714, NM(97), SITE(131488), t210715, uint32_t(6)); }); });
(void)({ const Value t210716 = p2_83506; ({ const Value t210717[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(13116), TX(3710), Value(0.01), Value(0.012)}; invoke(t210716, NM(97), SITE(131489), t210717, uint32_t(8)); }); });
(void)({ const Value t210718 = p2_83506; ({ const Value t210719[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(13117), Value(0.0)}; invoke(t210718, NM(586), SITE(131490), t210719, uint32_t(6)); }); });
return undefined;
}
// blown 127121
Value w14364(const Call& c) { (void)c;     Value p_83597 = c[0]; Value G14_83598 = c[1]; Value t210949 = c[2]; if (t210949.undef()) t210949 = Value(0.0); Value pitch_83599 = t210949; Value t210950 = c[3]; if (t210950.undef()) t210950 = Value(0.0); Value j_83600 = t210950; Value t210951 = c[4]; if (t210951.undef()) t210951 = Value(object()); Value o_83601 = t210951; 
return ({ const Value t210952 = p_83597; ({ const Value t210953[] = {Value(0.0), get(G14_83598, NM(97), SITE(131617)), Value(function(w14365, "", 1, {G14_83598, j_83600, o_83601}, 2)), pitch_83599}; invoke(t210952, NM(404), SITE(131618), t210953, uint32_t(4)); }); });
}
// at11 127287
Value f14390(double y_83688, Value x_83683, Value push_83684, double y12_83686, Value near11_83685) { Globals& G = *now_; 
return ({ Value t211159 = add(x_83683, Value((num(push_83684) * Jpow(std::sin((M_PI * num(({ const Value t211158[] = {Value((y_83688 / y12_83686))}; call(G.clamp16_3771, undefined, t211158, uint32_t(1)); })))), 0.7)))); add(t211159, Value((truthy(near11_83685) ? (-0.05) : 0.12))); });
}
// fy 128063
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value y_84005 = c[0]; 
return Value(({ double t211840 = G.Fy_3857; (t211840 - (num(y_84005) * num(G.Fk_3858))); }));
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
// at11 131761
Value w14741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217054 = get(self, NM(204), SITE(136929)); ({ const Value t217055[] = {TX(13333)}; invoke(t217054, NM(2232), SITE(136930), t217055, uint32_t(1)); }); });
}
// function 131882
Value w14763(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_85782 = c.fn->held_()[0]; Box* was_85783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now3_85784 = ({ Value t217283 = add(get(t2_85782, NM(3272), SITE(137153)), TX(2288)); add(t217283, get(t2_85782, NM(3312), SITE(137154))); });
if (truthy(({ const bool t217284 = !equal(now3_85784, was_85783->v); !t217284 ? Value(t217284) : get(t2_85782, NM(3272), SITE(137155)); }))) {
{
(void)(was_85783->v = now3_85784);
(void)({ const Value t217285 = self; invoke(t217285, NM(77), SITE(137156), nullptr, uint32_t(0)); });
(void)({ Value t217287; t217287 = ({ const Value t217290 = ({ const Value t217288 = get(self, NM(83), SITE(137157)); ({ const Value t217289[] = {TX(13340)}; invoke(t217288, NM(2232), SITE(137158), t217289, uint32_t(1)); }); }); if (t217290.none()) goto L217286; ({ const Value t217291[] = {made(SHAPE(2058), {TX(13341), TX(34)})}; invoke(t217290, NM(3309), SITE(137159), t217291, uint32_t(1)); }); }); L217286: t217287; });
}
}
return undefined;
}
// beds 133160
Value w14893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_86170 = get(self, NM(3329), SITE(138783));
if (!truthy(({ const Value t218916 = self; invoke(t218916, NM(91), SITE(138784), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2082), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_86171 = ({ Value t218918 = ({ const Value t218917[] = {Value(((-21.0) + (2.5 * num(S37_86170))))}; call(G.db_3968, undefined, t218917, uint32_t(1)); }); (num(t218918) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3328), SITE(138785))) * 1.6))))); }); Value idle5_86172 = ({ const Value t218919[] = {Value((1.25 - (({ Value t218922 = get(self, NM(93), SITE(138786)); (num(t218922) - ({ Value t218921 = ({ const Value t218920 = get(self, NM(3345), SITE(138787)); truthy(t218920) ? t218920 : Value(0.0); }); Jmax(num(t218921), num(get(get(self, NM(907), SITE(138788)), NM(3341), SITE(138789)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_3967, undefined, t218919, uint32_t(2)); });
return made(SHAPE(2082), {Value((({ double t218924 = ({ double t218923 = (many4_86171 * (0.45 + (0.75 * num(get(self, NM(3332), SITE(138790)))))); (t218923 * (1.0 - (0.86 * num(get(self, NM(3333), SITE(138791)))))); }); (t218924 * (1.0 - (0.95 * num(get(self, NM(1999), SITE(138792)))))); }) * num(idle5_86172))), Value(({ double t218925 = ((many4_86171 * 0.5) * num(get(self, NM(3333), SITE(138793)))); (t218925 * (truthy(get(self, NM(1999), SITE(138794))) ? 0.0 : 1.0)); })), Value(({ double t218929 = ({ double t218928 = ((many4_86171 * 0.8) * num(({ const Value t218926[] = {Value(((num(get(self, NM(3334), SITE(138795))) - 2.0) / 3.0))}; call(G.lim2_3967, undefined, t218926, uint32_t(1)); }))); (t218928 * num(({ const Value t218927[] = {Value((num(get(self, NM(1999), SITE(138796))) * 1.5))}; call(G.lim2_3967, undefined, t218927, uint32_t(1)); }))); }); (t218929 * (truthy(get(self, NM(1999), SITE(138797))) ? 1.0 : 0.0)); })), Value(({ double t218936 = (less(S37_86170, Value(1.0), 1) ? ({ double t218934 = ({ double t218933 = ({ double t218932 = Jpow(num(({ const Value t218930[] = {Value(((num(get(self, NM(3332), SITE(138798))) - 0.32) * 1.6))}; call(G.lim2_3967, undefined, t218930, uint32_t(1)); })), 1.3); (t218932 * (truthy(({ const Value t218931 = get(self, NM(1999), SITE(138799)); truthy(t218931) ? t218931 : get(self, NM(3333), SITE(138800)); })) ? 0.0 : 1.0)); }); (t218933 * (0.4 + (0.6 * num(get(self, NM(1010), SITE(138801)))))); }); (t218934 * (less(S37_86170, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t218936 * num(({ const Value t218935[] = {Value((-3.0))}; call(G.db_3968, undefined, t218935, uint32_t(1)); }))); }))});
}
// function 133299
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value e_86262 = c[0]; 
return Value((({ double t219483 = ({ Value t219480 = ({ const Value t219478[] = {e_86262, TX(13504), TX(6936), TX(6206), TX(13501)}; call(G.at9_3975, undefined, t219478, uint32_t(5)); }); (num(t219480) * num(({ Value t219479 = get(e_86262, NM(292), SITE(139122)); add(t219479, Value((0.5 * num(get(e_86262, NM(3415), SITE(139123)))))); }))); }); (t219483 * num(({ const Value t219481 = e_86262; ({ const Value t219482[] = {Value(75.0), Value(262.0)}; invoke(t219481, NM(368), SITE(139124), t219482, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133364
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value e_86323 = c[0]; 
return Value(({ double t219866 = ({ double t219864 = ({ Value t219861 = ({ const Value t219858 = e_86323; ({ const Value t219859[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t219858, NM(368), SITE(139307), t219859, uint32_t(3)); }); }); (num(t219861) * num(({ Value t219860 = get(e_86323, NM(292), SITE(139308)); add(t219860, Value((0.5 * num(get(e_86323, NM(3415), SITE(139309)))))); }))); }); (t219864 * num(({ const Value t219862 = e_86323; ({ const Value t219863[] = {TX(13171), TX(185), TX(168)}; invoke(t219862, NM(6), SITE(139310), t219863, uint32_t(3)); }); }))); }); (t219866 * num(({ const Value t219865[] = {get(e_86323, NM(70), SITE(139311)), Value(11.0), Value(16.0)}; call(G.up3_3973, undefined, t219865, uint32_t(3)); }))); }));
}
// function 133471
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value e_86419 = c[0]; 
return Value(({ Value t220494 = get(e_86419, NM(816), SITE(139596)); (num(t220494) * num(({ const Value t220492 = ({ const Value t220491[] = {Value(14.5), Value(21.5)}; call(G.run6_3992, undefined, t220491, uint32_t(2)); }); ({ const Value t220493[] = {e_86419}; call(t220492, undefined, t220493, uint32_t(1)); }); }))); }));
}
// function 133553
Value w15142(const Call& c) { (void)c;     Value e_86457 = c[0]; 
return Value((({ Value t220643 = ({ const Value t220639 = e_86457; ({ const Value t220640[] = {TX(137)}; invoke(t220639, NM(6), SITE(139656), t220640, uint32_t(1)); }); }); (num(t220643) * num(add(({ const Value t220641 = e_86457; ({ const Value t220642[] = {Value((-7.0)), Value((-2.0))}; invoke(t220641, NM(350), SITE(139657), t220642, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 133608
Value w15194(const Call& c) { (void)c;     Value e_86509 = c[0]; 
return Value(({ Value t221007 = ({ const Value t221003 = e_86509; ({ const Value t221004[] = {TX(1760)}; invoke(t221003, NM(6), SITE(139855), t221004, uint32_t(1)); }); }); (num(t221007) * num(({ Value t221006 = ({ Value t221005 = get(e_86509, NM(3415), SITE(139856)); add(t221005, get(e_86509, NM(292), SITE(139857))); }); add(t221006, Value((0.5 * num(get(e_86509, NM(223), SITE(139858)))))); }))); }));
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
// R3 136420
double f15584(Box* s2_87780) { 
return (num((s2_87780->v = Value(Jmod((num(s2_87780->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 137971
Value w15698(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_88527 = c.fn->held_()[2];  Value e_88534 = c[0]; 
if (!truthy(get(self, NM(2620), SITE(146004)))) {
{
(void)(go4_88531->v = made(SHAPE(2193), {get(e_88534, NM(2220), SITE(146005)), get(e_88534, NM(2391), SITE(146006)), get(e_88534, NM(2218), SITE(146007))}));
return undefined;
}
}
if (truthy(at11_88528->v)) {
return undefined;
}
(void)(at11_88528->v = made(SHAPE(2194), {get(e_88534, NM(2220), SITE(146008)), get(e_88534, NM(2391), SITE(146009)), get(self, NM(3533), SITE(146010)), ({ const Value t227798 = global(NM(997), SITE(146011)); invoke(t227798, NM(907), SITE(146012), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t227800 = el2_88527; ({ const Value t227801[] = {get(e_88534, NM(2220), SITE(146013))}; invoke(t227800, NM(2221), SITE(146014), t227801, uint32_t(1)); }); });
}
 catch (Thrown& t227799) { (void)t227799; 
} }
return undefined;
}
// get 138632
Value w15779(const Call& c) { (void)c;      
return ({ const Value t228775 = ({ Value t228772; t228772 = ({ const Value t228773 = global(NM(2283), SITE(147250)); const Value t228774 = get(t228773, NM(3571), SITE(147251)); if (t228774.none()) goto L228771; call(t228774, t228773, nullptr, uint32_t(0)); }); L228771: t228772; }); truthy(t228775) ? t228775 : Value(array()); });
}
// function 138813
Value w15804(const Call& c) { (void)c;      
return undefined;
}
// whose 139663
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value i_88987 = c[0]; Value f3_88988 = c[1]; 
return (truthy(({ const Value t229212 = listed({TX(2571), TX(2572)}); ({ const Value t229213[] = {get(element(G.FAULTS_4159, f3_88988), NM(1693), SITE(147605))}; invoke(t229212, NM(241), SITE(147606), t229213, uint32_t(1)); }); })) ? ({ const Value t229210[] = {i_88987}; call(G.engineOf_159, undefined, t229210, uint32_t(1)); }) : ({ const Value t229211[] = {i_88987}; call(G.bodyOf_158, undefined, t229211, uint32_t(1)); }));
}
// setting 139861
Value w15886(const Call& c) { (void)c;     Value car3_89055 = c[0]; 
return glue({({ const Value t229323 = ({ Value t229321; t229321 = ({ const Value t229322 = get(car3_89055, NM(150), SITE(147700)); if (t229322.none()) goto L229320; get(t229322, NM(1918), SITE(147701)); }); L229320: t229321; }); truthy(t229323) ? t229323 : Value(0.0); }), TX(1381), ({ const Value t229327 = ({ Value t229325; t229325 = ({ const Value t229326 = get(car3_89055, NM(150), SITE(147702)); if (t229326.none()) goto L229324; get(t229326, NM(1803), SITE(147703)); }); L229324: t229325; }); truthy(t229327) ? t229327 : Value(1.0); }), TX(1381), get(get(car3_89055, NM(1824), SITE(147704)), NM(9), SITE(147705))});
}
// expected 139864
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89063 = c[0]; Value t229341 = c[1]; if (t229341.undef()) t229341 = Value(2.0); Value dist_89064 = t229341; 
Value l_89065 = ({ const Value t229342[] = {car3_89063, dist_89064}; call(G.lastRuns_4221, undefined, t229342, uint32_t(2)); });
if (less(lengthOf(l_89065, SITE(147718)), Value(2.0), 3)) {
return f15892(l_89065);
}
for (Walk t229343(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t229343.next();) { Value d_89071 = t229343.now();
if (!equal(d_89071, dist_89064)) {
{
Value o_89072 = ({ const Value t229344[] = {car3_89063, d_89071}; call(G.lastRuns_4221, undefined, t229344, uint32_t(2)); });
if (less(lengthOf(o_89072, SITE(147719)), Value(2.0), 3)) {
return Value((({ double t229348 = ({ Value t229346 = f15892(o_89072); (num(t229346) * num(element(get(({ Value t229345 = G.T3_4148; element(t229345, get(car3_89063, NM(78), SITE(147720))); }), NM(1774), SITE(147721)), dist_89064))); }); (t229348 / num(element(get(({ Value t229347 = G.T3_4148; element(t229347, get(car3_89063, NM(78), SITE(147722))); }), NM(1774), SITE(147723)), d_89071))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_89065, SITE(147724)))) {
return element(l_89065, 0.0);
}
double w_89067 = std::sin(({ double t229353 = ({ double t229351 = (num((equal(get(car3_89063, NM(1), SITE(147726)), TX(13799)) ? Value(7.0) : ({ const Value t229349 = get(car3_89063, NM(1), SITE(147725)); truthy(t229349) ? t229349 : Value(1.0); }))) * 12.9898); (t229351 + (num(lengthOf(({ const Value t229350[] = {car3_89063}; call(G.setting_4219, undefined, t229350, uint32_t(1)); }), SITE(147727))) * 4.1)); }); (t229353 + (num(({ const Value t229352 = get(car3_89063, NM(1811), SITE(147728)); truthy(t229352) ? t229352 : Value(1.0); })) * 31.0)); }));
return Value(({ double t229355 = f4384(car3_89063, dist_89064, undefined); (t229355 * (1.0 + ((0.01 + (0.02 * w_89067)) * (1.0 - (num(({ const Value t229354 = get(car3_89063, NM(1863), SITE(147729)); truthy(t229354) ? t229354 : Value(0.0); })) / 100.0))))); }));
}
// isRival 139920
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value id_89085 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4186, id_89085)));
}
// function 142401
Value w16231(const Call& c) { (void)c;   const Value k_89730 = c.fn->held_()[0];  Value d_89731 = c[0]; 
return Value(equal(element(d_89731, 0.0), k_89730));
}
// function 142427
Value w16261(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1];  Value j_89782 = c[0]; 
return Value((((((((!(equal(j_89782, TX(2964)) && (less(get(c2_89767, NM(1780), SITE(149931)), Value(75.0), 1) || less(get(c2_89767, NM(1780), SITE(149932)), Value(0.0), 2))) && !(equal(j_89782, TX(2955)) && less(get(c2_89767, NM(1780), SITE(149933)), Value(90.0), 1))) && !truthy(({ const bool t231887 = equal(j_89782, TX(2954)); !t231887 ? Value(t231887) : ({ const bool t231886 = (less(get(c2_89767, NM(1780), SITE(149934)), Value(45.0), 1) || less(get(k_89768, NM(1878), SITE(149935)), Value(100000.0), 1)); t231886 ? Value(t231886) : get(c2_89767, NM(359), SITE(149936)); }); }))) && !truthy(({ const Value t231890 = get(c2_89767, NM(1866), SITE(149937)); !truthy(t231890) ? t231890 : ({ const Value t231888 = listed({TX(2964), TX(2955)}); ({ const Value t231889[] = {j_89782}; invoke(t231888, NM(241), SITE(149938), t231889, uint32_t(1)); }); }); }))) && !truthy(({ const Value t231893 = get(c2_89767, NM(376), SITE(149939)); !truthy(t231893) ? t231893 : ({ const Value t231891 = listed({TX(2964), TX(2955)}); ({ const Value t231892[] = {j_89782}; invoke(t231891, NM(241), SITE(149940), t231892, uint32_t(1)); }); }); }))) && !(equal(j_89782, TX(235)) && less(get(c2_89767, NM(1800), SITE(149941)), Value(80.0), 1))) && !(equal(j_89782, TX(2548)) && less(get(c2_89767, NM(1808), SITE(149942)), Value(75.0), 1))) && !(equal(j_89782, TX(2546)) && less(get(c2_89767, NM(1810), SITE(149943)), Value(75.0), 1))));
}
// function 143392
Value w16413(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p2_90089 = c[0]; 
return ({ const Value t232774[] = {p2_90089, made(SHAPE(2325), {Value((num(get(c2_90087, NM(93), SITE(151062))) * 13.0)), get(c2_90087, NM(93), SITE(151063))})}; call(G.wallfan_3750, undefined, t232774, uint32_t(2)); });
}
// strokes 143978
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90329 = c[0]; Value b_90330 = c[1]; 
Value l_90331 = Value(array());
{ double q2_90332 = (M_PI / 18.0);
for (; ({ double t233386 = q2_90332; (t233386 < (num(b_90330) - 0.25)); }); (void)(q2_90332 = ({ double t233384 = q2_90332; (t233384 + G.TICK2_4398); }))) {
if (less(Value(q2_90332), a2_90329, 3)) {
(void)({ const Value t233387 = l_90331; ({ const Value t233388[] = {Value(q2_90332)}; invoke(t233387, NM(5), SITE(151676), t233388, uint32_t(1)); }); });
}
} }
return l_90331;
}
// stove 144066
Value w16540(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4447;
}
// function 144083
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90379 = c[0]; 
(void)({ const Value t233455 = p2_90379; ({ const Value t233456[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t233455, NM(281), SITE(151742), t233456, uint32_t(3)); }); });
(void)({ const Value t233457[] = {p2_90379}; call(G.creeper_3723, undefined, t233457, uint32_t(1)); });
return undefined;
}
// function 144649
Value w16581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90478 = c.fn->held_()[0]; const Value id_90479 = c.fn->held_()[1];  Value p2_90483 = c[0]; 
return ({ const Value t233759[] = {p2_90483, made(SHAPE(787), {({ Value t233762 = listed({TX(3565), TX(3540), TX(3993), TX(14655), TX(14656)}); element(t233762, ({ const Value t233760 = q2_90478; ({ const Value t233761[] = {Value(function(w16582, "", 1, {id_90479}, 2))}; invoke(t233760, NM(475), SITE(151897), t233761, uint32_t(1)); }); })); })})}; call(G.mug_3744, undefined, t233759, uint32_t(2)); });
}
// function 144793
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90539 = c[0]; 
Value d_90540 = ({ const Value t233916[] = {({ const Value t233917 = get(get(c2_90539, NM(81), SITE(151980)), NM(68), SITE(151981)); !t233917.none() ? t233917 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t233916, uint32_t(1)); });
if (truthy(({ const bool t233918 = less(d_90540, Value(0.5), 0); t233918 ? Value(t233918) : get(get(c2_90539, NM(81), SITE(151982)), NM(463), SITE(151983)); }))) {
return undefined;
}
Value x_90541 = get(c2_90539, NM(0), SITE(151984)); Value w_90542 = get(get(get(c2_90539, NM(601), SITE(151985)), NM(6), SITE(151986)), NM(3661), SITE(151987)); Value a2_90543 = ({ const Value t233919 = c2_90539; ({ const Value t233920[] = {add(get(w_90542, NM(0), SITE(151988)), Value(0.1))}; invoke(t233919, NM(76), SITE(151989), t233920, uint32_t(1)); }); }); Value b_90544 = ({ const Value t233921 = c2_90539; ({ const Value t233922[] = {({ Value t233923 = get(w_90542, NM(0), SITE(151990)); add(t233923, get(w_90542, NM(32), SITE(151991))); })}; invoke(t233921, NM(76), SITE(151992), t233922, uint32_t(1)); }); }); double Y_90545 = ({ Value t233926 = get(get(c2_90539, NM(2067), SITE(151993)), NM(799), SITE(151994)); (num(t233926) - ({ Value t233925 = ({ Value t233924 = get(w_90542, NM(33), SITE(151995)); add(t233924, get(w_90542, NM(155), SITE(151996))); }); (num(t233925) * num(get(get(c2_90539, NM(2067), SITE(151997)), NM(107), SITE(151998)))); })); }); Value k_90546 = get(get(c2_90539, NM(2067), SITE(151999)), NM(107), SITE(152000));
(void)({ const Value t233927 = glue({TX(14690), Value((0.12 * num(d_90540))), TX(74)}); set(x_90541, NM(49), t233927, SITE(152001)); t233927; });
(void)({ const Value t233928 = x_90541; invoke(t233928, NM(132), SITE(152002), nullptr, uint32_t(0)); });
(void)({ const Value t233929 = x_90541; ({ const Value t233930[] = {a2_90543, Value(Y_90545)}; invoke(t233929, NM(139), SITE(152003), t233930, uint32_t(2)); }); });
(void)({ const Value t233931 = x_90541; ({ const Value t233932[] = {b_90544, Value(Y_90545)}; invoke(t233931, NM(138), SITE(152004), t233932, uint32_t(2)); }); });
(void)({ const Value t233933 = x_90541; ({ const Value t233934[] = {add(b_90544, Value((1.7 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152005)), NM(33), SITE(152006))}; invoke(t233933, NM(138), SITE(152007), t233934, uint32_t(2)); }); });
(void)({ const Value t233935 = x_90541; ({ const Value t233936[] = {add(a2_90543, Value((1.2 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152008)), NM(33), SITE(152009))}; invoke(t233935, NM(138), SITE(152010), t233936, uint32_t(2)); }); });
(void)({ const Value t233937 = x_90541; invoke(t233937, NM(137), SITE(152011), nullptr, uint32_t(0)); });
(void)({ const Value t233938 = x_90541; invoke(t233938, NM(134), SITE(152012), nullptr, uint32_t(0)); });
{ double n3_90547 = 0.0;
for (; (n3_90547 < 18.0); (n3_90547 = (n3_90547 + 1.0))) {
{
const Value t233941 = listOf(({ Value t233940 = get(c2_90539, NM(93), SITE(152013)); f46(t233940, Value(0.02), Value(n3_90547), Value(11.0)); })); Value u_90548 = element(t233941, 0.0); Value r_90549 = element(t233941, 1.0);
(void)({ const Value t233942 = glue({TX(14549), Value((0.6 * std::sin((num(u_90548) * M_PI)))), TX(74)}); set(x_90541, NM(49), t233942, SITE(152014)); t233942; });
(void)({ const Value t233943 = x_90541; ({ const Value t233944[] = {({ Value t233948 = ({ const Value t233945[] = {a2_90543, add(b_90544, Value((1.3 * num(k_90546)))), ({ const Value t233946[] = {Value(1.0)}; call(r_90549, undefined, t233946, uint32_t(1)); })}; call(G.mix21_4423, undefined, t233945, uint32_t(3)); }); add(t233948, Value(((std::sin(({ double t233947 = (num(get(c2_90539, NM(93), SITE(152015))) * 0.3); (t233947 + n3_90547); })) * 0.06) * num(k_90546)))); }), ({ const Value t233949[] = {Value(Y_90545), get(get(c2_90539, NM(2067), SITE(152016)), NM(33), SITE(152017)), u_90548}; call(G.mix21_4423, undefined, t233949, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t233943, NM(235), SITE(152018), t233944, uint32_t(4)); }); });
}
} }
return undefined;
}
// outside4 146371
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value p_91014 = c[0]; Value w_91015 = c[1]; Value h4_91016 = c[2]; Value s2_91017 = c[3]; Value t_91018 = c[4]; 
Value d_91019 = ({ const Value t235229[] = {({ const Value t235230 = get(s2_91017, NM(68), SITE(152996)); !t235230.none() ? t235230 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235229, uint32_t(1)); }); Value wet6_91020 = ({ const Value t235231 = get(s2_91017, NM(463), SITE(152997)); truthy(t235231) ? t235231 : Value(0.0); }); Value up6_91022 = ({ const Value t235232[] = {({ const Value t235233[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_91019}; call(G.mixc11_4499, undefined, t235233, uint32_t(3)); }), ({ const Value t235234 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t235235[] = {Value(function(w16832, "", 1, {d_91019}, 2))}; invoke(t235234, NM(41), SITE(152998), t235235, uint32_t(1)); }); }), Value((truthy(wet6_91020) ? 0.7 : 0.0))}; call(G.mixc11_4499, undefined, t235232, uint32_t(3)); });
(void)({ const Value t235236 = p_91014; ({ const Value t235237[] = {Value(0.0), Value(0.0), w_91015, h4_91016, Value(function(w16833, "", 1, {w_91015, h4_91016, up6_91022, d_91019, wet6_91020, s2_91017, t_91018}, 2))}; invoke(t235236, NM(254), SITE(152999), t235237, uint32_t(5)); }); });
(void)({ const Value t235238 = p_91014; ({ const Value t235239[] = {Value(((num(w_91015) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_91016, TX(3951), Value(0.0)}; invoke(t235238, NM(97), SITE(153000), t235239, uint32_t(6)); }); });
(void)({ const Value t235240 = p_91014; ({ const Value t235241[] = {listed({listed({Value(0.05), Value((num(h4_91016) * 0.92))}), listed({Value(0.2), Value((num(h4_91016) * 0.5))})}), TX(5024), Value(0.03)}; invoke(t235240, NM(156), SITE(153001), t235241, uint32_t(3)); }); });
(void)({ const Value t235242 = p_91014; ({ const Value t235243[] = {glue({TX(3768), h4_91016, TX(2390), Value((num(h4_91016) * 0.5)), TX(14843), Value((num(h4_91016) * 0.7)), TX(14844), h4_91016, TX(3404)}), TX(14845), Value(0.0)}; invoke(t235242, NM(755), SITE(153002), t235243, uint32_t(3)); }); });
return undefined;
}
// brought 147337
Value w17019(const Call& c) { (void)c;     Value d_91520 = c[0]; 
return made(SHAPE(2372), {TX(14994), listed({({ Obj* t236649 = object(6); copyInto(t236649, d_91520); t236649->put(NM(392), TX(2058)); t236649->put(NM(897), TX(3796)); t236649->put(NM(68), Value(3.4)); t236649->put(NM(463), Value(0.0)); t236649->put(NM(857), Value(function(w17020, "play", 1, {d_91520}, 2))); Value{t236649}; }), ({ Obj* t236650 = object(6); copyInto(t236650, d_91520); t236650->put(NM(392), TX(2058)); t236650->put(NM(897), TX(3796)); t236650->put(NM(68), Value(7.6)); t236650->put(NM(463), Value(0.0)); t236650->put(NM(857), Value(function(w17021, "play", 1, {d_91520}, 2))); Value{t236650}; })})});
}
// close2 147917
Value w17061(const Call& c) { (void)c;     Value G14_91617 = c[0]; 
return Value(({ double t236818 = (Jmax(3.9, num(get(G14_91617, NM(11), SITE(154013)))) + 4.5); (t236818 / (({ Value t236817 = get(G14_91617, NM(11), SITE(154014)); Jmax(num(t236817), (num(get(G14_91617, NM(401), SITE(154015))) * 1.72)); }) + 1.75)); }));
}
// far6 148931
Value f17135(Value t_91818, Value a2_91812, double v_91813) { 
return add(a2_91812, Value(({ double t237161 = ((v_91813 * 1.9) * num(t_91818)); (t237161 * (1.0 - Jmin(0.12, (num(t_91818) * 0.02)))); })));
}
// function 148948
Value w17141(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91828 = c[0]; 
const Value t237176 = c2_91828; needObject(t237176); Value P14_91829 = get(t237176, NM(601), SITE(154301)); double x_91830 = (num(get(get(get(P14_91829, NM(6), SITE(154302)), NM(353), SITE(154303)), NM(0), SITE(154304))) - 0.3); Value w_91831 = ({ const Value t237177[] = {TX(2705), get(P14_91829, NM(420), SITE(154305)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237177, uint32_t(3)); }); Value h4_91832 = ({ const Value t237178[] = {TX(2705), get(P14_91829, NM(420), SITE(154306))}; construct(G.Way2_4405, t237178, uint32_t(2)); });
(void)({ const Value t237191 = ({ const Value t237189 = ({ const Value t237187 = ({ const Value t237185 = ({ const Value t237183 = ({ const Value t237181 = ({ const Value t237179 = w_91831; ({ const Value t237180[] = {Value(x_91830)}; invoke(t237179, NM(886), SITE(154307), t237180, uint32_t(1)); }); }); ({ const Value t237182[] = {Value(1.0)}; invoke(t237181, NM(613), SITE(154308), t237182, uint32_t(1)); }); }); ({ const Value t237184[] = {TX(743), Value(1.4)}; invoke(t237183, NM(890), SITE(154309), t237184, uint32_t(2)); }); }); ({ const Value t237186[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t237185, NM(890), SITE(154310), t237186, uint32_t(3)); }); }); ({ const Value t237188[] = {TX(743), Value(2.0)}; invoke(t237187, NM(890), SITE(154311), t237188, uint32_t(2)); }); }); ({ const Value t237190[] = {get(P14_91829, NM(420), SITE(154312))}; invoke(t237189, NM(886), SITE(154313), t237190, uint32_t(1)); }); }); invoke(t237191, NM(82), SITE(154314), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91831, NM(93), SITE(154315)), listed({listed({Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154316)))) / 1.15) + 3.4)), TX(2705), TX(15034)})}), Value(array()), Value(function(w17142, "at", 1, {w_91831, Value(x_91830), P14_91829}, 2))});
}
// function 148960
Value w17146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91843 = c[0]; 
const Value t237219 = c2_91843; needObject(t237219); Value P14_91844 = get(t237219, NM(601), SITE(154344)); Value a2_91845 = get(P14_91844, NM(420), SITE(154345)); Value h4_91846 = ({ const Value t237220[] = {TX(2705), a2_91845}; construct(G.Way2_4405, t237220, uint32_t(2)); });
(void)({ const Value t237223 = ({ const Value t237221 = h4_91846; ({ const Value t237222[] = {add(a2_91845, Value(0.5)), Value(1.0), made(SHAPE(92), {TX(609)})}; invoke(t237221, NM(886), SITE(154346), t237222, uint32_t(3)); }); }); ({ const Value t237224[] = {Value((-1.0))}; invoke(t237223, NM(613), SITE(154347), t237224, uint32_t(1)); }); });
Value t0_91847 = get(h4_91846, NM(93), SITE(154348));
(void)({ const Value t237231 = ({ const Value t237229 = ({ const Value t237227 = ({ const Value t237225 = h4_91846; ({ const Value t237226[] = {TX(610), Value(4.4), made(SHAPE(92), {TX(609)})}; invoke(t237225, NM(890), SITE(154349), t237226, uint32_t(3)); }); }); ({ const Value t237228[] = {TX(743), Value(2.0)}; invoke(t237227, NM(890), SITE(154350), t237228, uint32_t(2)); }); }); ({ const Value t237230[] = {a2_91845}; invoke(t237229, NM(886), SITE(154351), t237230, uint32_t(1)); }); }); invoke(t237231, NM(82), SITE(154352), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(h4_91846, NM(93), SITE(154353)), listed({listed({Value(5.4), TX(2705), TX(15036)})}), ({ const Value t237232 = listed({Value(1.57), Value(3.67)}); ({ const Value t237233[] = {Value(function(w17147, "", 1, {t0_91847}, 2))}; invoke(t237232, NM(41), SITE(154354), t237233, uint32_t(1)); }); }), Value(function(w17148, "at", 1, {h4_91846, a2_91845, P14_91844}, 2))});
}
// at 149054
Value w17172(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91925 = c.fn->held_()[0]; const Value h4_91923 = c.fn->held_()[1]; const Value k_91922 = c.fn->held_()[2]; const double a2_91921 = num(c.fn->held_()[3]);  Value t_91926 = c[0]; 
Value f3_91927 = ({ const Value t237439[] = {Value(((num(t_91926) - num(t0_91925)) / 0.34))}; call(G.clamp40_4645, undefined, t237439, uint32_t(1)); }); double b_91928 = (less(t_91926, add(t0_91925, Value(0.34)), 1) ? ({ double t237440 = (std::fabs(std::sin((((num(t_91926) - num(t0_91925)) - 0.34) * 11.0))) * 0.16); (t237440 * std::exp(((-((num(t_91926) - num(t0_91925)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2360), {({ const Value t237441 = h4_91923; ({ const Value t237442[] = {t_91926}; invoke(t237441, NM(6), SITE(154513), t237442, uint32_t(1)); }); }), listed({({ const Value t237443 = k_91922; ({ const Value t237444[] = {t_91926}; invoke(t237443, NM(6), SITE(154514), t237444, uint32_t(1)); }); })}), (truthy(({ const Value t237445[] = {t_91926, t0_91925, add(t0_91925, Value(2.0))}; call(G.on9_4650, undefined, t237445, uint32_t(3)); })) ? listed({Value(function(w17173, "", 1, {Value(a2_91921), f3_91927, Value(b_91928)}, 2))}) : Value(array()))});
}
// function 149056
Value w17173(const Call& c) { (void)c;   const double a2_91921 = num(c.fn->held_()[0]); const Value f3_91927 = c.fn->held_()[1]; const double b_91928 = num(c.fn->held_()[2]);  Value p_91929 = c[0]; 
return ({ const Value t237446 = p_91929; ({ const Value t237447[] = {Value((a2_91921 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_91927) * num(f3_91927))))) + b_91928)), Value(function(w17174, "", 1, {f3_91927}, 2))}; invoke(t237446, NM(404), SITE(154515), t237447, uint32_t(3)); }); });
}
// function 149694
Value w17283(const Call& c) { (void)c;      
return null;
}
// function 150380
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G14_92437 = c.fn->held_()[0]; const Value car3_92444 = c.fn->held_()[1];  Value p2_92498 = c[0]; 
Value q2_92499 = get(G14_92437, NM(508), SITE(156457));
if (equal(get(self, NM(392), SITE(156458)), TX(2058))) {
{
if ((!truthy(get(car3_92444, NM(1072), SITE(156459))) && !truthy(get(car3_92444, NM(193), SITE(156460))))) {
(void)({ const Value t239510 = p2_92498; ({ const Value t239511[] = {listed({listed({({ const Value t239512[] = {get(q2_92499, NM(0), SITE(156461)), get(get(G14_92437, NM(330), SITE(156462)), NM(0), SITE(156463)), Value(0.42)}; call(G.mix28_4688, undefined, t239512, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t239513[] = {get(q2_92499, NM(0), SITE(156464)), get(get(G14_92437, NM(330), SITE(156465)), NM(0), SITE(156466)), Value(0.37)}; call(G.mix28_4688, undefined, t239513, uint32_t(3)); }), Value(0.012)})}), TX(197), Value(0.02)}; invoke(t239510, NM(215), SITE(156467), t239511, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t239514(listed({Value((-1.0)), Value(1.0)})); t239514.next();) { Value d2_92500 = t239514.now();
(void)({ const Value t239515 = p2_92498; ({ const Value t239516[] = {listed({listed({get(q2_92499, NM(0), SITE(156468)), Value((num(get(q2_92499, NM(33), SITE(156469))) * 0.95))}), listed({Value((num(({ Value t239517 = get(q2_92499, NM(0), SITE(156470)); add(t239517, Value((num(d2_92500) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(13004), Value(0.024)}; invoke(t239515, NM(215), SITE(156471), t239516, uint32_t(3)); }); });
}
(void)({ const Value t239518 = p2_92498; ({ const Value t239519[] = {listed({listed({Value((num(get(q2_92499, NM(0), SITE(156472))) - 0.22)), Value(0.015)}), listed({add(get(q2_92499, NM(0), SITE(156473)), Value(0.18)), Value(0.015)})}), TX(13004), Value(0.026)}; invoke(t239518, NM(215), SITE(156474), t239519, uint32_t(3)); }); });
return undefined;
}
// function 150511
Value w17402(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92589 = c[0]; 
return ({ const Value t239696[] = {p3_92589}; call(G.brick_3769, undefined, t239696, uint32_t(1)); });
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
// haggle 151039
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value d_92822 = c[0]; 
return made(SHAPE(2372), {({ Value t240268 = made(SHAPE(915), {TX(15160), TX(15161), TX(15162), TX(15163)}); element(t240268, get(d_92822, NM(82), SITE(157199))); }), listed({({ const Value t240269[] = {d_92822, Value(function(w17506, "", 1, {d_92822}, 2)), Value(15.6)}; call(G.scene2_4721, undefined, t240269, uint32_t(3)); })})});
}
// function 152495
Value w17707(const Call& c) { (void)c;   const bool low9_93511 = truthy(c.fn->held_()[0]); const double col_93513 = num(c.fn->held_()[1]); const bool big3_93512 = truthy(c.fn->held_()[2]);  Value i_93518 = c[0]; 
return Value((low9_93511 ? ((num(add(i_93518, Value(0.27))) * col_93513) + (big3_93512 ? 0.0 : 4.0)) : ({ double t242214 = (num(add(i_93518, Value(0.5))) * col_93513); (t242214 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_93518)) * col_93513)); })));
}
// function 153072
Value w17777(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3]; const Value r_93945 = c.fn->held_()[4];  Value p_93949 = c[0]; 
return ({ const Value t243158 = p_93949; ({ const Value t243159[] = {Value((-0.012)), Value(0.0), Value(function(w17778, "", 1, {Value(w_93916), Value(h4_93917), col_93946, more7_93948}, 2)), r_93945}; invoke(t243158, NM(404), SITE(159323), t243159, uint32_t(4)); }); });
}
// function 153687
Value w17860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_94186 = c.fn->held_()[0]; const double f3_94190 = num(c.fn->held_()[1]); const double g_94191 = num(c.fn->held_()[2]); const Value y02_94187 = c.fn->held_()[3]; const Value w_94188 = c.fn->held_()[4]; const Value h4_94189 = c.fn->held_()[5];  Value p2_94193 = c[0]; 
(void)({ const Value t243883 = p2_94193; ({ const Value t243884[] = {Value((((num(a2_94186) - f3_94190) - g_94191) + 0.006)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.008)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(h4_94189, Value((2.0 * (f3_94190 + g_94191)))), TX(15593), Value(0.0)}; invoke(t243883, NM(97), SITE(159883), t243884, uint32_t(6)); }); });
(void)({ const Value t243885 = p2_94193; ({ const Value t243886[] = {Value(((num(a2_94186) - f3_94190) - g_94191)), Value((num(y02_94187) - f3_94190)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(add(h4_94189, Value((2.0 * f3_94190))), Value(g_94191)), TX(15411), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243885, NM(97), SITE(159884), t243886, uint32_t(8)); }); });
(void)({ const Value t243887 = p2_94193; ({ const Value t243888[] = {Value((num(a2_94186) - g_94191)), Value((num(y02_94187) - g_94191)), add(w_94188, Value((2.0 * g_94191))), add(h4_94189, Value((2.0 * g_94191))), TX(15412), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243887, NM(97), SITE(159885), t243888, uint32_t(8)); }); });
(void)({ const Value t243889 = p2_94193; ({ const Value t243890[] = {Value((num(a2_94186) - g_94191)), add(add(y02_94187, h4_94189), Value((g_94191 * 0.6))), add(w_94188, Value((2.0 * g_94191))), Value((g_94191 * 0.4)), TX(15415), Value(0.0)}; invoke(t243889, NM(97), SITE(159886), t243890, uint32_t(6)); }); });
(void)({ const Value t243891 = p2_94193; ({ const Value t243892[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.25))), add(y02_94187, Value((num(h4_94189) * 0.46))), Value((g_94191 * 0.5)), Value(0.03), TX(15347), G.INK20_4864, Value(0.0), Value(0.0014)}; invoke(t243891, NM(97), SITE(159887), t243892, uint32_t(8)); }); });
(void)({ const Value t243893 = p2_94193; ({ const Value t243894[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.3))), Value((num(add(y02_94187, Value((num(h4_94189) * 0.46)))) - 0.045)), Value((g_94191 * 0.36)), Value(0.055), TX(1535), G.INK20_4864, Value(0.003), Value(0.0014)}; invoke(t243893, NM(97), SITE(159888), t243894, uint32_t(8)); }); });
(void)({ const Value t243895 = p2_94193; ({ const Value t243896[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15556), Value(0.0)}; invoke(t243895, NM(97), SITE(159889), t243896, uint32_t(6)); }); });
(void)({ const Value t243897 = self; ({ const Value t243898[] = {p2_94193}; invoke(t243897, NM(1638), SITE(159890), t243898, uint32_t(1)); }); });
(void)({ const Value t243899 = self; ({ const Value t243900[] = {p2_94193}; invoke(t243899, NM(3751), SITE(159891), t243900, uint32_t(1)); }); });
(void)({ const Value t243901 = p2_94193; ({ const Value t243902[] = {element(G.NAIL_4873, 0.0), element(G.NAIL_4873, 1.0), Value(0.005), TX(13028), G.INK20_4864, Value(0.0014)}; invoke(t243901, NM(80), SITE(159892), t243902, uint32_t(6)); }); });
(void)({ const Value t243903 = p2_94193; ({ const Value t243904[] = {Value((((num(a2_94186) - f3_94190) - g_94191) - 0.012)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.006)), add(add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), Value(0.024)), Value(0.02), TX(15414), G.INK20_4864, Value(0.002), Value(0.0018)}; invoke(t243903, NM(97), SITE(159893), t243904, uint32_t(8)); }); });
(void)({ const Value t243905 = p2_94193; ({ const Value t243906[] = {Value(0.66), Value(0.0), Value(function(w17861, "", 1, {}, 2))}; invoke(t243905, NM(404), SITE(159894), t243906, uint32_t(3)); }); });
return undefined;
}
// function 153724
Value w17863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_94199 = c.fn->held_()[0];  Value p2_94200 = c[0]; 
(void)({ const Value t243932 = p2_94200; ({ const Value t243933[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15599), G.INK20_4864, Value(0.006)}; invoke(t243932, NM(97), SITE(159908), t243933, uint32_t(7)); }); });
(void)({ const Value t243934 = p2_94200; ({ const Value t243935[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15450), G.INK20_4864, Value(0.006)}; invoke(t243934, NM(97), SITE(159909), t243935, uint32_t(7)); }); });
(void)({ const Value t243936 = self; ({ const Value t243937[] = {p2_94200, TX(15451), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15452), Value(700.0)}; invoke(t243936, NM(60), SITE(159910), t243937, uint32_t(8)); }); });
(void)({ const Value t243938 = p2_94200; ({ const Value t243939[] = {Value(0.5), Value(1.4), Value(0.016), TX(13028), G.INK20_4864, Value(0.006)}; invoke(t243938, NM(80), SITE(159911), t243939, uint32_t(6)); }); });
double W6_94201 = (0.92 / 4.0); double H5_94202 = (1.06 / 5.0);
{ double n3_94203 = 0.0;
for (; ({ double t243941 = n3_94203; (t243941 < G.WEEKS2_4876); }); (n3_94203 = (n3_94203 + 1.0))) {
{
double u_94204 = (0.04 + (Jmod(n3_94203, 4.0) * W6_94201)); double v_94205 = (1.1 - ((double(i32((n3_94203 / 4.0)) | i32(0.0)) + 1.0) * H5_94202));
if (truthy(({ const Value t243942 = raced_94199; ({ const Value t243943[] = {Value((n3_94203 + 1.0))}; invoke(t243942, NM(10), SITE(159912), t243943, uint32_t(1)); }); }))) {
(void)({ const Value t243944 = p2_94200; ({ const Value t243945[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), TX(15600), Value(0.0)}; invoke(t243944, NM(97), SITE(159913), t243945, uint32_t(6)); }); });
}
(void)({ const Value t243946 = p2_94200; ({ const Value t243947[] = {Value(u_94204), Value(v_94205), Value(W6_94201), Value(H5_94202), Value(0.0), TX(15453), Value(0.0), Value(0.007)}; invoke(t243946, NM(97), SITE(159914), t243947, uint32_t(8)); }); });
(void)({ const Value t243948 = p2_94200; ({ const Value t243949[] = {Value(toStr(Value((n3_94203 + 1.0)))), Value((u_94204 + (W6_94201 / 2.0))), Value(((v_94205 + (H5_94202 * 0.5)) - 0.042)), Value(0.118), TX(15454)}; invoke(t243948, NM(93), SITE(159915), t243949, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 153923
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94370 = c[0]; 
(void)({ const Value t244282 = p3_94370; ({ const Value t244283[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15609), G.INK20_4864, Value(0.001), Value(0.0014)}; invoke(t244282, NM(97), SITE(160128), t244283, uint32_t(8)); }); });
(void)({ const Value t244284 = p3_94370; ({ const Value t244285[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15457), G.INK20_4864, Value(0.0012)}; invoke(t244284, NM(571), SITE(160129), t244285, uint32_t(4)); }); });
(void)({ const Value t244286 = p3_94370; ({ const Value t244287[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15610), Value(0.0)}; invoke(t244286, NM(571), SITE(160130), t244287, uint32_t(3)); }); });
return undefined;
}
// function 154857
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94844 = c[0]; 
return ({ const Value t245454[] = {p2_94844, made(SHAPE(2441), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_4900, undefined, t245454, uint32_t(6)); });
}
// count 155420
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_95085 = c.fn->held_()[0];  Value v_95091 = c[0]; 
Value b_95092 = ({ const Value t246208 = el2_95085; ({ const Value t246209[] = {TX(15894)}; invoke(t246208, NM(2232), SITE(161012), t246209, uint32_t(1)); }); });
if (truthy(b_95092)) {
{
(void)({ const Value t246211 = ({ const Value t246210[] = {v_95091}; call(G.___4932, undefined, t246210, uint32_t(1)); }); set(b_95092, NM(2172), t246211, SITE(161013)); t246211; });
(void)({ const Value t246212 = get(b_95092, NM(43), SITE(161014)); ({ const Value t246213[] = {TX(15895), Value(less(v_95091, Value(0.0), 0))}; invoke(t246212, NM(44), SITE(161015), t246213, uint32_t(2)); }); });
}
}
return undefined;
}
// function 155429
Value w18146(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_95085 = c.fn->held_()[0];   
return ({ const bool t246217 = !truthy(get(el2_95085, NM(919), SITE(161017))); !t246217 ? Value(t246217) : ({ const Value t246216 = self; invoke(t246216, NM(3708), SITE(161018), nullptr, uint32_t(0)); }); });
}
// function 155842
Value w18231(const Call& c) { (void)c;     Value c2_95267 = c[0]; 
return get(c2_95267, NM(1852), SITE(161894));
}
// function 156959
Value w18412(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95518 = c.fn->held_()[0];   
(void)(G.woke_5061 = ({ const Value t248077 = global(NM(997), SITE(162923)); invoke(t248077, NM(907), SITE(162924), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t248080 = equal(q2_95518, TX(13303)); !t248080 ? Value(t248080) : ({ const Value t248078 = get(G.body2_4940, NM(43), SITE(162925)); ({ const Value t248079[] = {TX(4360)}; invoke(t248078, NM(2207), SITE(162926), t248079, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157228
Value w18457(const Call& c) { (void)c;     Value c2_95570 = c[0]; 
return glue({TX(13322), ({ const Value t248272 = c2_95570; ({ const Value t248273[] = {Value(0.0)}; invoke(t248272, NM(122), SITE(163118), t248273, uint32_t(1)); }); }), TX(1371)});
}
// inMenu 157875
Value w18604(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249073 = ({ const Value t249072 = ({ const bool t249071 = !truthy(get(G.S36_4966, NM(2198), SITE(163864))); t249071 ? Value(t249071) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }); truthy(t249072) ? t249072 : Value(!!truthy(G.sheet8_5089)); }); truthy(t249073) ? t249073 : call(G.open8_5138, undefined, nullptr, uint32_t(0)); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)w108, "germanykit.js:26 tube"},
{(const void*)f202, "alpsview.js:27 X"},
{(const void*)w294, "road.js:138 function"},
{(const void*)w577, "figure.js:200 box"},
{(const void*)w584, "figure.js:200 tyre"},
{(const void*)f607, "fauna.js:187 trace_"},
{(const void*)f677, "roadbeasts.js:70 bird"}, {(const void*)w677, "roadbeasts.js:70 bird"},
{(const void*)w712, "stationroom.js:83 function"},
{(const void*)w739, "roadstop.js:34 Y"},
{(const void*)w793, "restplace.js:44 function"},
{(const void*)w1001, "stationlocal.js:159 function"},
{(const void*)g1021, "stationwild.js:11 cuff"}, {(const void*)w1021, "stationwild.js:11 cuff"},
{(const void*)g1075, "stationwild.js:33 function"}, {(const void*)w1075, "stationwild.js:33 function"},
{(const void*)w1112, "stationwild.js:54 function"},
{(const void*)g1257, "stationmoonrest.js:18 function"}, {(const void*)w1257, "stationmoonrest.js:18 function"},
{(const void*)g1296, "stationmoonrest.js:46 function"}, {(const void*)w1296, "stationmoonrest.js:46 function"},
{(const void*)w1326, "stationmoon.js:16 function"},
{(const void*)w1349, "stationmoon.js:25 function"},
{(const void*)f1489, "carpipes.js:41 plate"},
{(const void*)f1571, "carart.js:1348 wash4"},
{(const void*)w1623, "roadcut.js:18 function"},
{(const void*)w1665, "groundwork.js:26 function"},
{(const void*)w1689, "roadpaint.js:41 function"},
{(const void*)w1716, "roadpaint.js:66 function"},
{(const void*)w1717, "roadpaint.js:66 function"},
{(const void*)w1732, "roadpaint.js:75 function"},
{(const void*)w1733, "roadpaint.js:80 function"},
{(const void*)f1755, "roadpaint.js:96 crossings"},
{(const void*)f1798, "clouds.js:204 high4"},
{(const void*)w1920, "roadview.js:349 function"},
{(const void*)f2132, "roadview.js:177 seaAt"}, {(const void*)w2132, "roadview.js:177 seaAt"},
{(const void*)f2215, "alpsvillage.js:33 piste"}, {(const void*)w2215, "alpsvillage.js:33 piste"},
{(const void*)w2220, "alpsvillage.js:35 function"},
{(const void*)f2324, "nevadaland.js:57 granite"},
{(const void*)f2426, "nevadacity.js:154 mk"}, {(const void*)w2426, "nevadacity.js:154 mk"},
{(const void*)f2437, "nevadacity.js:160 h4"},
{(const void*)f2460, "africalittles.js:8 r"}, {(const void*)w2460, "africalittles.js:8 r"},
{(const void*)f2480, "africaview.js:87 door4"},
{(const void*)w2487, "africaview.js:97 function"},
{(const void*)w2584, "asiaview.js:134 function"},
{(const void*)w2601, "asiaview.js:155 function"},
{(const void*)f2604, "asiaview.js:157 over10"}, {(const void*)w2604, "asiaview.js:157 over10"},
{(const void*)f2668, "asiaplaces.js:111 windows3"},
{(const void*)f2701, "africaplaces.js:58 either3"},
{(const void*)f2869, "moonlock.js:77 lockSounds"}, {(const void*)w2869, "moonlock.js:77 lockSounds"},
{(const void*)w2879, "moontown.js:138 function"},
{(const void*)f2919, "mooncity.js:63 person3"},
{(const void*)w2987, "mooncity.js:129 function"},
{(const void*)f3010, "mooncity.js:172 r"},
{(const void*)f3046, "mooncity.js:203 pave"},
{(const void*)w3214, "dreamview.js:169 function"},
{(const void*)f3442, "japansights.js:84 cranes"}, {(const void*)w3442, "japansights.js:84 cranes"},
{(const void*)f3488, "mould.js:11 at11"},
{(const void*)f3510, "stamps.js:57 walls"},
{(const void*)f3515, "gallery.js:7 bank4"},
{(const void*)f3539, "mend.js:18 line8"},
{(const void*)w3572, "form3.js:36 function"},
{(const void*)f3702, "houses.js:16 dl"},
{(const void*)w3767, "meet.js:9 across"},
{(const void*)w3843, "skin.js:24 function"},
{(const void*)w3860, "solid.js:8 wing"},
{(const void*)w3889, "solid.js:23 front"},
{(const void*)w3967, "solid.js:74 wide"},
{(const void*)f3981, "solid.js:84 tex3"}, {(const void*)w3981, "solid.js:84 tex3"},
{(const void*)f4011, "solid.js:120 up6"},
{(const void*)w4087, "traffic.js:622 function"},
{(const void*)w4200, "order.js:12 function"},
{(const void*)w4272, "builder.js:104 function"},
{(const void*)f4307, "builder.js:16 dreamFor"},
{(const void*)w4341, "builder.js:56 dream"},
{(const void*)w4407, "career.js:329 function"},
{(const void*)w4432, "career.js:383 function"},
{(const void*)f4450, "career.js:429 mk"},
{(const void*)w4555, "career.js:825 function"},
{(const void*)w4704, "shopunder.js:19 function"},
{(const void*)w4724, "shopunder.js:39 function"},
{(const void*)w4802, "shopollie.js:144 function"},
{(const void*)w4873, "shophome.js:55 function"},
{(const void*)w4899, "shophome.js:64 function"},
{(const void*)f4974, "shopshed.js:151 ribbonAt"},
{(const void*)f5247, "shopvoice.js:21 at11"},
{(const void*)w5255, "shopdeal.js:9 function"},
{(const void*)w5319, "shopbig.js:34 function"},
{(const void*)w5360, "main.js:19 function"},
{(const void*)w5376, "main.js:90 function"},
{(const void*)w5397, "main.js:191 function"},
{(const void*)g5437, "main.js:569 begin3"}, {(const void*)w5437, "main.js:569 begin3"},
{(const void*)w5464, "report.js:17 function"},
{(const void*)w5472, "report.js:23 fault"},
{(const void*)w5500, "ready.js:7 built"},
{(const void*)w5589, "draw.js:18 step"},
{(const void*)w5719, "dials2.js:57 live"},
{(const void*)w5746, "dials2.js:143 max"},
{(const void*)w5759, "dials2.js:175 function"},
{(const void*)w5895, "dials.js:63 line"},
{(const void*)w5897, "dials.js:65 box"},
{(const void*)w5938, "dials.js:135 back"},
{(const void*)f5994, "dials.js:276 side7"},
{(const void*)w6019, "dials.js:334 X"},
{(const void*)w6053, "dials.js:369 function"},
{(const void*)f6090, "dials.js:406 col"},
{(const void*)w6198, "water.js:46 cell"},
{(const void*)w6208, "water.js:64 function"},
{(const void*)w6254, "germanyview.js:87 ground"},
{(const void*)w6339, "germanydom.js:58 squares"},
{(const void*)w6373, "alpsview.js:33 function"},
{(const void*)w6457, "alpsview.js:150 maypole"},
{(const void*)w6523, "germanysights.js:104 needle"},
{(const void*)w6527, "germanysights.js:110 sailboats"},
{(const void*)w6590, "germanyland.js:44 glass"},
{(const void*)w6739, "europe.js:17 valley"},
{(const void*)w6957, "roadhand.js:10 function"},
{(const void*)w6963, "roadhand.js:16 wrong"},
{(const void*)w6981, "roadhand.js:60 soft"},
{(const void*)w7005, "traffic.js:21 wish"},
{(const void*)w7013, "traffic.js:28 add"},
{(const void*)w7041, "massif.js:17 isMassif"},
{(const void*)w7169, "figure.js:134 torque"},
{(const void*)w7195, "fauna.js:119 function"},
{(const void*)w7310, "stationroom.js:22 path"},
{(const void*)w7416, "stationlocal.js:5 steps"},
{(const void*)w7578, "stationway.js:47 deepIn"},
{(const void*)w7754, "stationlife.js:242 wheel2"},
{(const void*)w7769, "stationlife.js:255 chair"},
{(const void*)w7860, "roadherd.js:40 soon2"},
{(const void*)w7900, "paint.js:76 draw"},
{(const void*)w7963, "carart.js:1319 function"},
{(const void*)w8042, "roadage.js:85 marks"},
{(const void*)w8110, "cloudpaint.js:10 perlin"},
{(const void*)w8166, "cloudpaint.js:178 function"},
{(const void*)w8225, "weather.js:90 air"},
{(const void*)f8231, "weather.js:137 edge5"},
{(const void*)w8255, "wild.js:39 launch"},
{(const void*)w8357, "weatherview.js:83 function"},
{(const void*)w8399, "light.js:21 tintOf"},
{(const void*)w8444, "roadview.js:39 function"},
{(const void*)w8596, "alpsvillage.js:26 function"},
{(const void*)f8612, "alpsvillage.js:67 H5"},
{(const void*)w8622, "alpsvillage.js:82 function"},
{(const void*)w8658, "alpsland.js:34 function"},
{(const void*)w8722, "alpslittles.js:38 function"},
{(const void*)w8723, "alpslittles.js:40 applecrates"},
{(const void*)w8826, "nevadaview.js:39 function"},
{(const void*)f8886, "nevadaview.js:252 thick"},
{(const void*)w8924, "nevadaview.js:293 nosedown"},
{(const void*)w9004, "nevadaland.js:139 function"},
{(const void*)w9090, "nevadasights.js:22 function"},
{(const void*)w9174, "nevadasights.js:125 runwayjets"},
{(const void*)w9203, "nevadasights.js:155 function"},
{(const void*)w9218, "nevadalittles.js:9 function"},
{(const void*)w9251, "nevadalittles.js:46 boulders"},
{(const void*)f9401, "nevadacity.js:65 dep"},
{(const void*)w9493, "africaplants.js:32 sausage"},
{(const void*)w9507, "africaplants.js:32 tuft"},
{(const void*)w9616, "africalittles.js:83 tailor"},
{(const void*)w9621, "africalittles.js:89 bigfive"},
{(const void*)f9733, "stalls.js:9 X"},
{(const void*)w9763, "africamarket.js:6 buyers"},
{(const void*)w9816, "africamarket.js:46 function"},
{(const void*)w9859, "asiaview.js:40 frond"},
{(const void*)w9996, "asiaview.js:418 function"},
{(const void*)f10064, "asiaplaces.js:197 r"},
{(const void*)w10197, "africaplaces.js:178 function"},
{(const void*)w10262, "africa.js:32 byNorth"},
{(const void*)w10403, "asia.js:50 ground"},
{(const void*)w10414, "asia.js:91 species"},
{(const void*)w10543, "floridaview.js:226 function"},
{(const void*)w10552, "floridaview.js:235 skater"},
{(const void*)w10561, "floridaview.js:244 photographer"},
{(const void*)w10656, "floridaplaces.js:147 megayacht"},
{(const void*)w10752, "floridaplaces.js:240 tippedhouse"},
{(const void*)f10753, "floridaplaces.js:240 t"},
{(const void*)w10767, "floridaplaces.js:256 canoes"},
{(const void*)w10812, "floridacity.js:23 back2"},
{(const void*)w10822, "floridacity.js:42 terrace3"},
{(const void*)w11026, "moontown.js:50 bed"},
{(const void*)w11119, "mooncity.js:65 function"},
{(const void*)w11153, "mooncity.js:240 s"},
{(const void*)w11173, "moonlockview.js:8 soft5"},
{(const void*)w11186, "moonlockview.js:21 stage"},
{(const void*)w11341, "dreamview.js:144 oldrover"},
{(const void*)w11611, "japanplaces.js:82 gassho"},
{(const void*)w11631, "japanlittles.js:4 P27"},
{(const void*)w11778, "japanview.js:7 function"},
{(const void*)w11808, "japan.js:26 shore4"},
{(const void*)w11833, "japan.js:130 function"},
{(const void*)w11837, "track.js:9 grow"},
{(const void*)w11856, "stamps.js:20 paint_"},
{(const void*)w12094, "moon.js:100 function"},
{(const void*)w12145, "moon.js:140 tube"},
{(const void*)w12199, "moon.js:150 function"},
{(const void*)w12272, "form3.js:7 area4"},
{(const void*)w12368, "scene.js:9 mixc6"},
{(const void*)w12403, "scene.js:66 frost"},
{(const void*)w12455, "scene.js:101 R02"},
{(const void*)w12549, "scene.js:213 function"},
{(const void*)w12597, "sky.js:52 drive"},
{(const void*)f12605, "sky.js:67 up6"},
{(const void*)w12610, "pen.js:13 mix7"},
{(const void*)w12620, "pen.js:23 l"},
{(const void*)w12638, "skin.js:8 round8"},
{(const void*)w12814, "traffic.js:309 nose"},
{(const void*)w12841, "traffic.js:363 back"},
{(const void*)w12865, "traffic.js:416 nose"},
{(const void*)w12913, "traffic.js:493 L2"},
{(const void*)w12921, "traffic.js:504 back"},
{(const void*)w12969, "traffic.js:600 function"},
{(const void*)w12990, "traffic.js:630 beacon2"},
{(const void*)w13027, "traffic.js:669 first"},
{(const void*)w13061, "eight.js:104 rear"},
{(const void*)w13095, "eight.js:494 dash"},
{(const void*)w13132, "young.js:14 ov2"},
{(const void*)w13153, "young.js:34 function"},
{(const void*)w13306, "icons.js:4 hull5"},
{(const void*)w13318, "icons.js:17 one6"},
{(const void*)w13333, "icons.js:122 rear"},
{(const void*)w13397, "cars3.js:81 bonnet"},
{(const void*)w13467, "cars2.js:247 dash"},
{(const void*)w13494, "groupc.js:53 bonnet"},
{(const void*)w13561, "hoods.js:83 draw"},
{(const void*)w13695, "moonview.js:66 sheet"},
{(const void*)w13715, "folk.js:8 row"},
{(const void*)w13748, "others.js:40 function"},
{(const void*)w13753, "others.js:45 function"},
{(const void*)f13780, "fall.js:36 h4"},
{(const void*)w13798, "view.js:18 function"},
{(const void*)w13816, "view.js:61 function"},
{(const void*)w14007, "room.js:48 sh2"},
{(const void*)w14108, "cab.js:4 clamp12"},
{(const void*)w14121, "cab.js:18 state"},
{(const void*)w14138, "cab.js:45 draw"},
{(const void*)w14139, "cab.js:46 function"},
{(const void*)w14198, "shopthings.js:1 compressor"},
{(const void*)w14208, "shopthings.js:1 gearbox"},
{(const void*)w14281, "shopthings.js:81 gearbox"},
{(const void*)w14294, "shopthings.js:97 bottles"},
{(const void*)w14322, "shopthings.js:121 function"},
{(const void*)w14364, "shopwrecks.js:67 blown"},
{(const void*)f14390, "shopwrecks.js:105 at11"},
{(const void*)w14461, "scene.js:199 fy"},
{(const void*)w14620, "crash.js:109 smoke"},
{(const void*)w14675, "strip.js:36 paint"},
{(const void*)w14741, "garage.js:33 at11"},
{(const void*)w14763, "garage.js:64 function"},
{(const void*)w14893, "crowd.js:293 beds"},
{(const void*)w14955, "surroundlife.js:64 function"},
{(const void*)w15016, "surroundlife.js:128 function"},
{(const void*)w15109, "surroundlife.js:210 function"},
{(const void*)w15142, "surround.js:50 function"},
{(const void*)w15194, "surround.js:104 function"},
{(const void*)w15485, "radio.js:52 build"},
{(const void*)f15584, "stage.js:98 R3"},
{(const void*)w15698, "tour.js:43 function"},
{(const void*)w15779, "pad.js:18 get"},
{(const void*)w15804, "pad.js:54 function"},
{(const void*)w15849, "career.js:105 whose"},
{(const void*)w15886, "career.js:221 setting"},
{(const void*)w15891, "career.js:225 expected"},
{(const void*)w15901, "career.js:254 isRival"},
{(const void*)w16231, "career.js:910 function"},
{(const void*)w16261, "career.js:920 function"},
{(const void*)w16413, "shoprudy.js:67 function"},
{(const void*)w16496, "shopway.js:13 strokes"},
{(const void*)w16540, "shopollie.js:1 stove"},
{(const void*)w16549, "shopunder.js:8 function"},
{(const void*)w16581, "shopollie.js:77 function"},
{(const void*)w16602, "shopollie.js:101 function"},
{(const void*)w16829, "shophome.js:76 outside4"},
{(const void*)w17019, "shopshed.js:113 brought"},
{(const void*)w17061, "shoppaint.js:6 close2"},
{(const void*)f17135, "shoplife.js:28 far6"},
{(const void*)w17141, "shoplife.js:29 function"},
{(const void*)w17146, "shoplife.js:31 function"},
{(const void*)w17172, "shoplife.js:38 at"},
{(const void*)w17173, "shoplife.js:38 function"},
{(const void*)w17283, "shopsound.js:33 function"},
{(const void*)w17385, "shop.js:93 function"},
{(const void*)w17402, "shop.js:112 function"},
{(const void*)w17437, "shopview.js:33 job"},
{(const void*)w17505, "shopdeal.js:105 haggle"},
{(const void*)w17707, "firstevening.js:79 function"},
{(const void*)w17777, "firstevening.js:184 function"},
{(const void*)w17860, "lastweek.js:30 function"},
{(const void*)w17863, "lastweek.js:41 function"},
{(const void*)w17890, "lastweek.js:87 function"},
{(const void*)w18039, "weekcard.js:143 function"},
{(const void*)w18144, "careerview.js:70 count"},
{(const void*)w18146, "careerview.js:70 function"},
{(const void*)w18231, "careerview.js:183 function"},
{(const void*)w18412, "main.js:237 function"},
{(const void*)w18457, "main.js:288 function"},
{(const void*)w18604, "main.js:418 inMenu"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
