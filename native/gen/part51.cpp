#include "game.hpp"
// function 1341
Value w18(const Call& c) { (void)c;   const Value B8_6276 = c.fn->held_()[0];  Value v_6279 = c[0]; Value i_6280 = c[1]; 
return ({ const Value t143 = get(B8_6276, NM(46), SITE(102)); ({ const Value t144[] = {element(listed({TX(28), TX(29), TX(30)}), i_6280), add(v_6279, TX(31))}; invoke(t143, NM(47), SITE(103), t144, uint32_t(2)); }); });
}
// function 7271
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6321 = num(c.fn->held_()[0]); Box* j_6323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6326 = num(c.fn->held_()[2]);  Value e_6327 = c[0]; 
return ({ const Value t190[] = {add(Value(seed2_6321), e_6327), j_6323->v, Value(k_6326)}; call(G.hash_28, undefined, t190, uint32_t(3)); });
}
// banana 8384
Value w76(const Call& c) { (void)c;   const Value tint4_6520 = c.fn->held_()[0]; const Value c2_6517 = c.fn->held_()[1]; const Value x_6528 = c.fn->held_()[2]; const Value y_6529 = c.fn->held_()[3];   
(void)({ const Value t911 = ({ const Value t910[] = {TX(87)}; call(tint4_6520, undefined, t910, uint32_t(1)); }); set(c2_6517, NM(146), t911, SITE(622)); t911; });
(void)({ const double t912 = 0.04; set(c2_6517, NM(147), Value(t912), SITE(623)); t912; });
(void)({ const Value t913 = c2_6517; invoke(t913, NM(148), SITE(624), nullptr, uint32_t(0)); });
(void)({ const Value t914 = c2_6517; ({ const Value t915[] = {add(x_6528, Value(0.02)), add(y_6529, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t914, NM(162), SITE(625), t915, uint32_t(5)); }); });
(void)({ const Value t916 = c2_6517; invoke(t916, NM(150), SITE(626), nullptr, uint32_t(0)); });
return undefined;
}
// book 8462
Value w98(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value it_6530 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t1002 = (num(x_6528) - 0.02); f62(Value(t1002), Value((num(y_6529) - 0.04)), 0.14, 0.18, it_6530, undefined, area5_6523); });
}
// flowers 8503
Value w110(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ Value t1040 = listed({listed({x_6528, Value((num(y_6529) - 0.12))}), listed({add(x_6528, Value(0.04)), add(y_6529, Value(0.12))})}); f63(t1040, 0.03, ({ const Value t1039[] = {TX(121)}; call(tint4_6520, undefined, t1039, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
for (Walk t1041(listed({listed({Value(0.0), Value(0.16), TX(122)}), listed({Value(0.07), Value(0.2), TX(123)}), listed({Value(0.12), Value(0.13), TX(122)}), listed({Value(0.05), Value(0.12), TX(124)})})); t1041.next();) { const Value t1042 = listOf(t1041.now()); Value a2_6567 = element(t1042, 0.0); Value b_6568 = element(t1042, 1.0); Value q2_6569 = element(t1042, 2.0);
(void)({ const Value t1043[] = {add(x_6528, a2_6567), add(y_6529, b_6568), Value(0.05), ({ const Value t1044[] = {q2_6569}; call(tint4_6520, undefined, t1044, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1043, uint32_t(5)); });
}
return undefined;
}
// wrench 8524
Value w115(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
return ({ Value t1061 = listed({listed({Value((num(x_6528) - 0.02)), Value((num(y_6529) - 0.03))}), listed({add(x_6528, Value(0.2)), add(y_6529, Value(0.1))})}); f63(t1061, 0.045, ({ const Value t1060[] = {TX(128)}; call(tint4_6520, undefined, t1060, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// trainAt 9235
Value f189(Value i_6846, Value time_6847) { Globals& G = *now_; 
Value k_6848 = ({ Value t1738 = G.KINDS2_301; element(t1738, get(i_6846, NM(286), SITE(1044))); });
if (!truthy(k_6848)) {
return null;
}
Value r_6849 = Value(function(w190, "r", 1, {i_6846}, 2)); double v_6850 = ({ Value t1741 = ({ Value t1740 = element(get(k_6848, NM(321), SITE(1045)), 0.0); add(t1740, Value(({ Value t1739 = element(get(k_6848, NM(321), SITE(1046)), 1.0); (num(t1739) * num(f190(Value(1.0), i_6846))); }))); }); (num(t1741) * (less(f190(Value(2.0), i_6846), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_6851 = ({ const Value t1742 = k_6848; ({ const Value t1743[] = {r_6849}; invoke(t1742, NM(304), SITE(1047), t1743, uint32_t(1)); }); }); double dir_6852 = Jsign(v_6850); Value S37_6853 = ({ Value t1746 = ({ Value t1744 = get(k_6848, NM(322), SITE(1048)); add(t1744, Value((num(n3_6851) * num(get(k_6848, NM(323), SITE(1049)))))); }); add(t1746, Value((num(({ const Value t1745 = get(k_6848, NM(324), SITE(1050)); truthy(t1745) ? t1745 : Value(0.0); })) * std::fabs(v_6850)))); });
return made(SHAPE(15), {get(i_6846, NM(286), SITE(1051)), ({ Value t1749 = get(i_6846, NM(283), SITE(1052)); add(t1749, Value((dir_6852 * ({ double t1748 = Jmod(num(add(Value(Jmod(({ double t1747 = ((dir_6852 * num(time_6847)) * v_6850); (t1747 + (num(f190(Value(3.0), i_6846)) * num(S37_6853))); }), num(S37_6853))), S37_6853)), num(S37_6853)); (t1748 - (num(get(k_6848, NM(322), SITE(1053))) / 2.0)); })))); }), Value(v_6850), Value(dir_6852), n3_6851, get(k_6848, NM(323), SITE(1054)), Value((num(n3_6851) * num(get(k_6848, NM(323), SITE(1055))))), get(k_6848, NM(322), SITE(1056)), get(i_6846, NM(298), SITE(1057))});
}
// function 9725
Value w223(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7009 = c.fn->held_()[0]; const Value sh2_7004 = c.fn->held_()[1]; const Value out7_7007 = c.fn->held_()[2]; const double s2_7005 = num(c.fn->held_()[3]);  Value l_7120 = c[0]; Value n3_7121 = c[1]; 
const Value t2126 = listOf(({ const Value t2125[] = {listed({l_7120})}; call(G.box_334, undefined, t2125, uint32_t(1)); })); Value a2_7122 = element(t2126, 0.0); Value b_7123 = element(t2126, 1.0); Value d_7124 = element(t2126, 2.0); Value e_7125 = element(t2126, 3.0); double k_7126 = Jmax(6.0, Jround(((num(b_7123) - num(a2_7122)) / 0.05))); Value T4_7127 = Value(array()); Value U2_7128 = Value(array());
{ double i_7130 = 0.0;
for (; (i_7130 <= k_7126); (i_7130 = (i_7130 + 1.0))) {
{
Value x_7131 = ({ const Value t2128[] = {a2_7122, b_7123, Value((0.03 + ((0.94 * i_7130) / k_7126)))}; call(G.mix_25, undefined, t2128, uint32_t(3)); }); Value g_7132 = ({ const Value t2129[] = {listed({l_7120}), x_7131, Value(0.0)}; call(G.span2_335, undefined, t2129, uint32_t(3)); });
if (truthy(({ const Value t2131 = g_7132; !truthy(t2131) ? t2131 : Value(({ Value t2130 = element(g_7132, 1.0); less(t2130, add(low9_7009, Value(0.12)), 1); })); }))) {
{
double v_7133 = ({ Value t2133 = element(g_7132, 0.0); double t2134 = ({ Value t2132 = element(g_7132, 1.0); (num(t2132) - ((num(e_7125) - num(d_7124)) * 0.9)); }); Jmax(Jmax(num(t2133), t2134), num((truthy(get(sh2_7004, NM(355), SITE(1267))) ? Value(0.0) : add(low9_7009, Value(0.1))))); });
(void)({ const Value t2135 = T4_7127; ({ const Value t2136[] = {listed({x_7131, element(g_7132, 1.0), Value((num(element(g_7132, 1.0)) - v_7133))})}; invoke(t2135, NM(5), SITE(1268), t2136, uint32_t(1)); }); });
(void)({ const Value t2137 = U2_7128; ({ const Value t2138[] = {listed({x_7131, Value(v_7133)})}; invoke(t2137, NM(5), SITE(1269), t2138, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7127, SITE(1270)), Value(4.0), 0)) {
return undefined;
}
Value dark4_7129 = ({ const Value t2139 = U2_7128; ({ const Value t2140[] = {Value(function(w224, "", 2, {}, 2))}; invoke(t2139, NM(41), SITE(1271), t2140, uint32_t(1)); }); });
{ Value i_7136 = lengthOf(U2_7128, SITE(1272));
for (; truthy(({ const double t2142 = num(i_7136); i_7136 = Value((t2142 - 1.0)); t2142; })); ) {
(void)({ const Value t2143 = dark4_7129; ({ const Value t2144[] = {listed({element(element(U2_7128, i_7136), 0.0), ({ Value t2148 = element(element(U2_7128, i_7136), 1.0); add(t2148, Value(({ double t2147 = ({ Value t2145 = element(element(T4_7127, i_7136), 2.0); (num(t2145) * (truthy(double(i32(num(i_7136)) & i32(1.0))) ? 0.46 : 0.28)); }); (t2147 * (0.8 + (0.4 * num(f216(({ double t2146 = (num(n3_7121) * 40.0); add(Value(t2146), i_7136); }), 4.0, s2_7005))))); }))); })})}; invoke(t2143, NM(5), SITE(1273), t2144, uint32_t(1)); }); });
} }
(void)({ const Value t2149 = get(out7_7007, NM(79), SITE(1274)); ({ const Value t2150[] = {dark4_7129}; invoke(t2149, NM(5), SITE(1275), t2150, uint32_t(1)); }); });
for (Walk t2151(listed({Value(0.0), Value(1.0)})); t2151.next();) { Value o_7137 = t2151.now();
{
double from3_7138 = (truthy(o_7137) ? std::floor((num(lengthOf(T4_7127, SITE(1276))) * 0.3)) : 0.0); Value to_7139 = (truthy(o_7137) ? lengthOf(T4_7127, SITE(1277)) : Value(std::ceil((num(lengthOf(T4_7127, SITE(1278))) * 0.7)))); Value q2_7140 = ({ const Value t2152 = T4_7127; ({ const Value t2153[] = {Value(from3_7138), to_7139}; invoke(t2152, NM(358), SITE(1279), t2153, uint32_t(2)); }); }); Value l2_7141 = ({ const Value t2154 = q2_7140; ({ const Value t2155[] = {Value(function(w225, "", 1, {}, 2))}; invoke(t2154, NM(41), SITE(1280), t2155, uint32_t(1)); }); });
{ Value i_7143 = lengthOf(q2_7140, SITE(1281));
for (; truthy(({ const double t2157 = num(i_7143); i_7143 = Value((t2157 - 1.0)); t2157; })); ) {
(void)({ const Value t2158 = l2_7141; ({ const Value t2159[] = {listed({element(element(q2_7140, i_7143), 0.0), Value(({ Value t2163 = element(element(q2_7140, i_7143), 1.0); (num(t2163) - ({ Value t2162 = element(element(q2_7140, i_7143), 2.0); (num(t2162) * (truthy(({ const Value t2161 = i_7143; !truthy(t2161) ? t2161 : Value(({ Value t2160 = i_7143; less(t2160, Value((num(lengthOf(q2_7140, SITE(1282))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7143)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t2158, NM(5), SITE(1283), t2159, uint32_t(1)); }); });
} }
(void)({ const Value t2164 = element(get(out7_7007, NM(351), SITE(1284)), o_7137); ({ const Value t2165[] = {l2_7141}; invoke(t2164, NM(5), SITE(1285), t2165, uint32_t(1)); }); });
}
}
{ double i_7144 = 0.0;
for (; (i_7144 < (k_7126 * 1.5)); (i_7144 = (i_7144 + 1.0))) {
{
Value x_7145 = ({ const Value t2167[] = {a2_7122, b_7123, f216(Value(({ double t2168 = (num(n3_7121) * 60.0); (t2168 + i_7144); })), 5.0, s2_7005)}; call(G.mix_25, undefined, t2167, uint32_t(3)); }); Value y_7146 = ({ const Value t2169[] = {d_7124, e_7125, f216(Value(({ double t2170 = (num(n3_7121) * 60.0); (t2170 + i_7144); })), 6.0, s2_7005)}; call(G.mix_25, undefined, t2169, uint32_t(3)); }); double q2_7147 = (0.012 + (0.01 * num(f216(Value(i_7144), 7.0, s2_7005))));
if (truthy(({ const Value t2172 = ({ const Value t2171[] = {l_7120, x_7145, y_7146}; call(G.inside_333, undefined, t2171, uint32_t(3)); }); !truthy(t2172) ? t2172 : Value(less(y_7146, low9_7009, 1)); }))) {
{
Value v_7148 = listed({listed({Value((num(x_7145) - q2_7147)), Value((num(y_7146) - (q2_7147 * 0.6)))}), listed({add(x_7145, Value((q2_7147 * 0.2))), add(y_7146, Value((q2_7147 * 0.9)))}), listed({add(x_7145, Value(q2_7147)), Value((num(y_7146) - (q2_7147 * 0.3)))})});
if (truthy(double(i32(i_7144) & i32(1.0)))) { (void)({ const Value t2173 = get(out7_7007, NM(79), SITE(1286)); ({ const Value t2174[] = {v_7148}; invoke(t2173, NM(5), SITE(1287), t2174, uint32_t(1)); }); });
 } else { (void)({ const Value t2175 = element(get(out7_7007, NM(352), SITE(1288)), 0.0); ({ const Value t2176[] = {v_7148}; invoke(t2175, NM(5), SITE(1289), t2176, uint32_t(1)); }); });
(void)({ const Value t2177 = element(get(out7_7007, NM(352), SITE(1290)), 1.0); ({ const Value t2178[] = {v_7148}; invoke(t2177, NM(5), SITE(1291), t2178, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// by2 11524
Value f310(Value q2_7954, Value world_7931, Value dom_7942, Value c2_7939) { 
return ({ const Value t3580 = q2_7954; ({ const Value t3581[] = {Value(function(w311, "", 2, {world_7931, dom_7942, c2_7939}, 2))}; invoke(t3580, NM(21), SITE(2175), t3581, uint32_t(1)); }); });
}
// function 16058
Value w379(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8525 = num(c.fn->held_()[0]); const double w_8521 = num(c.fn->held_()[1]);  Value q2_8529 = c[0]; 
return ({ const Value t4959 = ({ const bool t4956 = equal(get(q2_8529, NM(9), SITE(3042)), TX(311)); !t4956 ? Value(t4956) : ({ Value t4955 = G.ROOM4_449; element(t4955, get(q2_8529, NM(286), SITE(3043))); }); }); !truthy(t4959) ? t4959 : Value(({ double t4958 = std::fabs(((here3_8525 + (w_8521 / 2.0)) - num(get(q2_8529, NM(283), SITE(3044))))); less(Value(t4958), add(({ Value t4957 = G.ROOM4_449; element(t4957, get(q2_8529, NM(286), SITE(3045))); }), Value((w_8521 / 2.0))), 0); })); });
}
// up6 17944
Value f386(Value x2_8677, Value Ha_8614, Box* peak3_8621, Box* top2_8622, Value run9_8674) { Globals& G = *now_; 
return add(Ha_8614, Value(({ double t5447 = (num(peak3_8621->v) - num(Ha_8614)); (t5447 * num(({ const Value t5444[] = {Value(({ Value t5446 = ({ double t5445 = (num(x2_8677) - num(top2_8622->v)); add(Value(t5445), element(run9_8674, 0.0)); }); (num(t5446) / num(element(run9_8674, 0.0))); }))}; call(G.clamp_24, undefined, t5444, uint32_t(1)); }))); })));
}
// function 18168
Value w419(const Call& c) { (void)c;   const Value what_8828 = c.fn->held_()[0]; const Value x2_8829 = c.fn->held_()[1];  Value q2_8830 = c[0]; 
return Value((equal(element(q2_8830, 0.0), what_8828) && (std::fabs((num(element(q2_8830, 1.0)) - num(x2_8829))) < 8000.0)));
}
// function 18252
Value w433(const Call& c) { (void)c;   const Value out7_8616 = c.fn->held_()[0]; const Value L2_8613 = c.fn->held_()[1]; const Value zones_8664 = c.fn->held_()[2];  Value q2_8875 = c[0]; Value i_8876 = c[1]; 
if ((equal(get(q2_8875, NM(18), SITE(3445)), TX(332)) || equal(get(q2_8875, NM(18), SITE(3446)), TX(5)))) {
(void)({ Value t5635 = get(q2_8875, NM(0), SITE(3447)); f432(t5635, ({ const Value t5634 = ({ Value t5631; t5631 = ({ const Value t5633 = ({ Value t5632 = get(out7_8616, NM(579), SITE(3448)); element(t5632, add(i_8876, Value(1.0))); }); if (t5633.none()) goto L5630; get(t5633, NM(0), SITE(3449)); }); L5630: t5631; }); !t5634.none() ? t5634 : L2_8613; }), 80.0, zones_8664); });
}
return undefined;
}
// function 18259
Value w435(const Call& c) { (void)c;     Value a2_8878 = c[0]; Value b_8879 = c[1]; 
return Value((num(a2_8878) - num(b_8879)));
}
// skyline 22650
Value f585(Value K_9666, double n3_9667, Value z_9668, double dx_9669, double i0_9670, double N8_9671, Value Y_9672) { Globals& G = *now_; 
Value M6_9673 = get(get(get(K_9666, NM(308), SITE(4722)), NM(287), SITE(4723)), NM(703), SITE(4724)); Value R3_9674 = element(get(M6_9673, NM(704), SITE(4725)), z_9668); Value key7_9675 = get(K_9666, NM(287), SITE(4726));
Value m3_9676 = ({ const Value t7199 = G.store2_702; ({ const Value t7200[] = {key7_9675}; invoke(t7199, NM(325), SITE(4727), t7200, uint32_t(1)); }); });
if (!truthy(m3_9676)) {
(void)({ const Value t7201 = G.store2_702; ({ const Value t7202[] = {key7_9675, (m3_9676 = Value(object()))}; invoke(t7201, NM(328), SITE(4728), t7202, uint32_t(2)); }); });
}
Value r_9677 = element(m3_9676, z_9668);
if ((!truthy(r_9677) || !equal(get(r_9677, NM(363), SITE(4729)), Value(dx_9669)))) {
(void)(r_9677 = ({ Value t7208 = m3_9676; ({ const Value t7207 = ({ const Value t7203[] = {get(get(K_9666, NM(308), SITE(4730)), NM(296), SITE(4731)), Value(n3_9667), ({ Obj* t7204 = object(2); t7204->put(NM(335), Value((({ Value t7206 = get(R3_9674, NM(565), SITE(4732)); (num(t7206) - (({ Value t7205 = get(R3_9674, NM(543), SITE(4733)); (num(t7205) - num(get(R3_9674, NM(565), SITE(4734)))); }) * 1.1)); }) - 500.0))); copyInto(t7204, R3_9674); Value{t7204}; }), Value(dx_9669)}; construct(G.Row_703, t7203, uint32_t(4)); }); put(t7208, z_9668, t7207); t7207; }); }));
}
double g_9678 = ({ double t7210 = ({ Value t7209 = get(R3_9674, NM(362), SITE(4735)); (num(t7209) * num(get(K_9666, NM(101), SITE(4736)))); }); (t7210 / num(add(z_9668, get(K_9666, NM(409), SITE(4737))))); }); Value yh_9679 = get(K_9666, NM(705), SITE(4738));
{ double i_9680 = 0.0;
for (; (i_9680 < N8_9671); (i_9680 = (i_9680 + 1.0))) {
(void)({ double t7216 = i_9680; ({ const double t7215 = (num(yh_9679) - (({ Value t7214 = ({ const Value t7212 = r_9677; ({ const Value t7213[] = {Value((i0_9670 + i_9680))}; invoke(t7212, NM(6), SITE(4739), t7213, uint32_t(1)); }); }); (num(t7214) - num(get(K_9666, NM(706), SITE(4740)))); }) * g_9678)); put(Y_9672, Value(t7216), Value(t7215)); t7215; }); });
} }
return r_9677;
}
// R3 23186
Value w600(const Call& c) { (void)c;   const Value px0_9949 = c.fn->held_()[0]; const Value py0_9950 = c.fn->held_()[1]; const Value ct_9951 = c.fn->held_()[2]; const Value st4_9952 = c.fn->held_()[3]; const double drop2_9945 = num(c.fn->held_()[4]); const double bob_9943 = num(c.fn->held_()[5]);  Value X_9992 = c[0]; Value Y_9993 = c[1]; 
double u_9994 = (num(X_9992) - num(px0_9949)); double v_9995 = (num(Y_9993) - num(py0_9950));
return listed({Value(({ Value t8000 = add(px0_9949, Value((u_9994 * num(ct_9951)))); (num(t8000) - (v_9995 * num(st4_9952))); })), Value(((num(({ Value t8001 = add(py0_9950, Value((u_9994 * num(st4_9952)))); add(t8001, Value((v_9995 * num(ct_9951)))); })) - drop2_9945) + bob_9943))});
}
// function 26229
Value w692(const Call& c) { (void)c;   const Value c2_10826 = c.fn->held_()[0];   
return ({ const Value t11263 = c2_10826; invoke(t11263, NM(74), SITE(7243), nullptr, uint32_t(0)); });
}
// function 28497
Value w864(const Call& c) { (void)c;     Value a2_11702 = c[0]; 
return ({ const Value t13732 = get(a2_11702, NM(913), SITE(8743)); truthy(t13732) ? t13732 : get(a2_11702, NM(905), SITE(8744)); });
}
// function 28702
static Sleeper g911(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11787 = c[0]; 
Value a2_11788 = ({ const Value t14198 = S37_11787; ({ const Value t14199[] = {({ const Value t14200 = S37_11787; ({ const Value t14201[] = {TX(684), TX(729), TX(700), TX(16)}; invoke(t14200, NM(896), SITE(9043), t14201, uint32_t(4)); }); })}; invoke(t14198, NM(897), SITE(9044), t14199, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14202 = a2_11788; ({ const Value t14203[] = {get(S37_11787, NM(0), SITE(9045)), get(S37_11787, NM(298), SITE(9046))}; invoke(t14202, NM(895), SITE(9047), t14203, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14204 = a2_11788; ({ const Value t14205[] = {TX(808), Value(4.0), made(SHAPE(94), {(truthy(({ const Value t14206 = S37_11787; ({ const Value t14207[] = {Value(0.4)}; invoke(t14206, NM(702), SITE(9048), t14207, uint32_t(1)); }); })) ? TX(759) : ({ 0.0; undefined; }))})}; invoke(t14204, NM(899), SITE(9049), t14205, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14208 = a2_11788; ({ const Value t14209[] = {TX(693), Value(2.0)}; invoke(t14208, NM(899), SITE(9050), t14209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14210 = a2_11788; ({ const Value t14211[] = {TX(686), Value(3.0), made(SHAPE(94), {TX(825)})}; invoke(t14210, NM(899), SITE(9051), t14211, uint32_t(3)); }); })});
(void)({ const double t14212 = 0.0; set(a2_11788, NM(183), Value(t14212), SITE(9052)); t14212; });
(void)({ const Value t14213 = S37_11787; ({ const Value t14214[] = {TX(994), Value((-12.0)), a2_11788, Value(0.5)}; invoke(t14213, NM(879), SITE(9053), t14214, uint32_t(4)); }); });
(void)({ const Value t14215 = S37_11787; ({ const Value t14216[] = {TX(214), get(S37_11787, NM(0), SITE(9054)), Value((num(get(S37_11787, NM(298), SITE(9055))) - 0.02)), made(SHAPE(188), {get(a2_11788, NM(121), SITE(9056)), Value(0.5)})}; invoke(t14215, NM(904), SITE(9057), t14216, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14217 = a2_11788; ({ const Value t14218[] = {TX(791), Value(1.0), made(SHAPE(94), {TX(825)})}; invoke(t14217, NM(899), SITE(9058), t14218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14219 = a2_11788; ({ const Value t14220[] = {TX(719), Value(1.2)}; invoke(t14219, NM(899), SITE(9059), t14220, uint32_t(2)); }); })});
(void)({ const Value t14221 = S37_11787; ({ const Value t14222[] = {TX(1006), get(S37_11787, NM(0), SITE(9060)), get(S37_11787, NM(298), SITE(9061)), Value(90.0), made(SHAPE(186), {Value(0.6)})}; invoke(t14221, NM(910), SITE(9062), t14222, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14223 = a2_11788; ({ const Value t14224[] = {TX(742), Value(2.0)}; invoke(t14223, NM(899), SITE(9063), t14224, uint32_t(2)); }); })});
(void)({ const Value t14225 = S37_11787; ({ const Value t14226[] = {TX(743), Value((-18.0)), a2_11788}; invoke(t14225, NM(879), SITE(9064), t14226, uint32_t(3)); }); });
if (truthy(({ const Value t14227 = S37_11787; ({ const Value t14228[] = {Value(0.35)}; invoke(t14227, NM(702), SITE(9065), t14228, uint32_t(1)); }); }))) {
{
Value b_11789 = ({ const Value t14229 = S37_11787; ({ const Value t14230[] = {TX(695), TX(32)}; invoke(t14229, NM(897), SITE(9066), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_11789; ({ const Value t14232[] = {add(get(S37_11787, NM(0), SITE(9067)), Value(1.2)), get(S37_11787, NM(298), SITE(9068))}; invoke(t14231, NM(895), SITE(9069), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_11789; ({ const Value t14234[] = {TX(742), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t14233, NM(899), SITE(9070), t14234, uint32_t(3)); }); })});
(void)({ const Value t14235 = S37_11787; ({ const Value t14236[] = {TX(214), add(get(S37_11787, NM(0), SITE(9071)), Value(0.3)), Value((num(get(S37_11787, NM(298), SITE(9072))) - 0.02)), made(SHAPE(173), {Value(1.0)})}; invoke(t14235, NM(904), SITE(9073), t14236, uint32_t(4)); }); });
(void)({ const Value t14237 = S37_11787; ({ const Value t14238[] = {TX(994), Value((-12.0)), b_11789}; invoke(t14237, NM(879), SITE(9074), t14238, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14239 = a2_11788; ({ const Value t14240[] = {TX(946), Value(1.0), made(SHAPE(177), {Value(1.0), TX(825)})}; invoke(t14239, NM(899), SITE(9075), t14240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14241 = b_11789; ({ const Value t14242[] = {TX(937), Value(1.6)}; invoke(t14241, NM(899), SITE(9076), t14242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14243 = S37_11787; ({ const Value t14244[] = {({ const Value t14245 = a2_11788; ({ const Value t14246[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t14245, NM(901), SITE(9077), t14246, uint32_t(2)); }); }), ({ const Value t14247 = b_11789; ({ const Value t14248[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t14247, NM(901), SITE(9078), t14248, uint32_t(2)); }); })}; invoke(t14243, NM(396), SITE(9079), t14244, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14249 = a2_11788; invoke(t14249, NM(901), SITE(9080), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28834
Value w925(const Call& c) { (void)c;   const Value S37_11814 = c.fn->held_()[0];  Value a2_11821 = c[0]; 
const Value t14455 = listOf(f924(S37_11814)); Value p_11822 = element(t14455, 0.0); Value q2_11823 = element(t14455, 1.0);
return ({ const Value t14456 = a2_11821; ({ const Value t14457[] = {p_11822, ({ const Value t14458 = S37_11814; ({ const Value t14459[] = {Value(5.0), Value(10.0)}; invoke(t14458, NM(304), SITE(9234), t14459, uint32_t(2)); }); }), made(SHAPE(94), {q2_11823})}; invoke(t14456, NM(899), SITE(9235), t14457, uint32_t(3)); }); });
}
// function 29044
Value w965(const Call& c) { (void)c;   const Value s2_11891 = c.fn->held_()[0]; const Value S37_11890 = c.fn->held_()[1];  Value c2_11900 = c[0]; 
return ({ const Value t14907 = Value(function(w966, "", 0, {c2_11900, s2_11891, S37_11890}, 0)); call(t14907, undefined, nullptr, uint32_t(0)); });
}
// function 29124
static Sleeper g977(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_11923 = c.fn->held_()[0]; const Value S37_11921 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15082 = e_11923; ({ const Value t15083[] = {add(element(get(S37_11921, NM(433), SITE(9678)), 1.0), Value(5.0)), get(e_11923, NM(298), SITE(9679)), made(SHAPE(171), {Value(0.9)})}; invoke(t15082, NM(895), SITE(9680), t15083, uint32_t(3)); }); })});
(void)({ const bool t15084 = true; set(e_11923, NM(905), Value(t15084), SITE(9681)); t15084; });
co_return undefined;
}
Value w977(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g977(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29238
Value w998(const Call& c) { (void)c;     Value a2_11965 = c[0]; 
return ({ const Value t15342 = a2_11965; ({ const Value t15343[] = {Value(1.0)}; invoke(t15342, NM(901), SITE(9863), t15343, uint32_t(1)); }); });
}
// function 29363
Value w1019(const Call& c) { (void)c;   const Value S37_12010 = c.fn->held_()[0];  Value a2_12012 = c[0]; Value i_12013 = c[1]; 
return ({ const Value t15677 = a2_12012; ({ const Value t15678[] = {({ Value t15679 = get(S37_12010, NM(0), SITE(10065)); add(t15679, Value((0.8 * (num(i_12013) - 1.0)))); }), get(S37_12010, NM(298), SITE(10066))}; invoke(t15677, NM(895), SITE(10067), t15678, uint32_t(2)); }); });
}
// function 30519
Value w1151(const Call& c) { (void)c;     Value a2_12311 = c[0]; 
return ({ const Value t18167 = a2_12311; ({ const Value t18168[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t18167, NM(901), SITE(11789), t18168, uint32_t(2)); }); });
}
// function 30543
static Sleeper g1152(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12313 = c[0]; 
Value c2_12314 = ({ const Value t18169 = S37_12313; ({ const Value t18170[] = {TX(1172), add(get(S37_12313, NM(0), SITE(11790)), Value(0.6)), add(get(S37_12313, NM(298), SITE(11791)), Value(0.06)), made(SHAPE(234), {TX(846), Value(2.0), listed({TX(848), TX(849), TX(850)})})}; invoke(t18169, NM(904), SITE(11792), t18170, uint32_t(4)); }); }); Value a2_12315 = ({ const Value t18171 = S37_12313; ({ const Value t18172[] = {TX(683), TX(35)}; invoke(t18171, NM(897), SITE(11793), t18172, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18173 = a2_12315; ({ const Value t18174[] = {Value((num(get(S37_12313, NM(0), SITE(11794))) - 0.8)), get(S37_12313, NM(298), SITE(11795))}; invoke(t18173, NM(895), SITE(11796), t18174, uint32_t(2)); }); })});
(void)({ const double t18175 = 1.0; set(a2_12315, NM(121), Value(t18175), SITE(11797)); t18175; });
(void)(co_await Each{({ const Value t18176 = a2_12315; ({ const Value t18177[] = {TX(318), Value(4.0)}; invoke(t18176, NM(899), SITE(11798), t18177, uint32_t(2)); }); })});
Value l_12316 = Value(array());
{ double i_12317 = 0.0;
for (; (i_12317 < 6.0); (i_12317 = (i_12317 + 1.0))) {
(void)({ const Value t18179 = l_12316; ({ const Value t18180[] = {({ const Value t18181 = S37_12313; ({ const Value t18182[] = {TX(1048), null, made(SHAPE(175), {({ Value t18183 = add(element(get(S37_12313, NM(433), SITE(11799)), 1.0), Value(1.0)); add(t18183, Value((i_12317 * 0.9))); }), Value(({ double t18184 = (num(get(S37_12313, NM(298), SITE(11800))) - 0.2); (t18184 + (i_12317 * 0.06)); })), ({ const Value t18185 = S37_12313; ({ const Value t18186[] = {Value(0.8), Value(1.15)}; invoke(t18185, NM(304), SITE(11801), t18186, uint32_t(2)); }); })})}; invoke(t18181, NM(898), SITE(11802), t18182, uint32_t(3)); }); })}; invoke(t18179, NM(5), SITE(11803), t18180, uint32_t(1)); }); });
} }
(void)({ const Value t18187 = S37_12313; ({ const Value t18188[] = {TX(595), Value((-6.0)), element(l_12316, 0.0)}; invoke(t18187, NM(879), SITE(11804), t18188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18189 = S37_12313; ({ Arr* t18190 = array(1); spread(t18190, ({ const Value t18191 = l_12316; ({ const Value t18192[] = {Value(function(w1153, "", 2, {S37_12313}, 2))}; invoke(t18191, NM(41), SITE(11805), t18192, uint32_t(1)); }); })); const Value t18190r = invoke(t18189, NM(396), SITE(11806), t18190->a, uint32_t(t18190->n)); keep(t18190); t18190r; }); })});
(void)({ const Value t18193 = l_12316; ({ const Value t18194[] = {Value(function(w1154, "", 2, {S37_12313}, 2))}; invoke(t18193, NM(12), SITE(11807), t18194, uint32_t(1)); }); });
(void)({ const Value t18195 = S37_12313; ({ const Value t18196[] = {TX(997), Value((-10.0)), a2_12315}; invoke(t18195, NM(879), SITE(11808), t18196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18197 = a2_12315; ({ const Value t18198[] = {TX(937), Value(1.5)}; invoke(t18197, NM(899), SITE(11809), t18198, uint32_t(2)); }); })});
(void)({ const Value t18199 = TX(641); set(a2_12315, NM(10), t18199, SITE(11810)); t18199; });
{ double i_12322 = 0.0;
for (; (i_12322 < 3.0); (i_12322 = (i_12322 + 1.0))) {
{
(void)(co_await Each{({ const Value t18201 = a2_12315; ({ const Value t18202[] = {Value(({ double t18203 = (num(get(S37_12313, NM(0), SITE(11811))) - 0.8); (t18203 + (i_12322 * 0.9)); })), get(S37_12313, NM(298), SITE(11812)), made(SHAPE(181), {Value(true)})}; invoke(t18201, NM(895), SITE(11813), t18202, uint32_t(3)); }); })});
(void)({ const Value t18204 = S37_12313; ({ const Value t18205[] = {TX(595), Value((-8.0)), element(l_12316, i_12322)}; invoke(t18204, NM(879), SITE(11814), t18205, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18206 = a2_12315; ({ const Value t18207[] = {TX(642), Value(1.6)}; invoke(t18206, NM(899), SITE(11815), t18207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18208 = S37_12313; ({ const Value t18209[] = {Value(1.0)}; invoke(t18208, NM(831), SITE(11816), t18209, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18210 = l_12316; ({ const Value t18211[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t18210, NM(12), SITE(11817), t18211, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18212 = S37_12313; ({ Arr* t18213 = array(1); spread(t18213, ({ const Value t18214 = l_12316; ({ const Value t18215[] = {Value(function(w1156, "", 2, {S37_12313}, 2))}; invoke(t18214, NM(41), SITE(11818), t18215, uint32_t(1)); }); })); const Value t18213r = invoke(t18212, NM(396), SITE(11819), t18213->a, uint32_t(t18213->n)); keep(t18213); t18213r; }); })});
(void)({ const Value t18216 = ({ 0.0; undefined; }); set(a2_12315, NM(10), t18216, SITE(11820)); t18216; });
(void)(co_await Each{({ const Value t18217 = a2_12315; ({ const Value t18218[] = {TX(773), Value(3.0)}; invoke(t18217, NM(899), SITE(11821), t18218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18219 = a2_12315; ({ const Value t18220[] = {TX(742), Value(2.0)}; invoke(t18219, NM(899), SITE(11822), t18220, uint32_t(2)); }); })});
(void)({ const bool t18221 = true; set(c2_12314, NM(905), Value(t18221), SITE(11823)); t18221; });
(void)(co_await Each{({ const Value t18222 = a2_12315; ({ const Value t18223[] = {Value((-1.0))}; invoke(t18222, NM(901), SITE(11824), t18223, uint32_t(1)); }); })});
co_return undefined;
}
Value w1152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 31453
Value f1260(Value P14_12613) { Globals& G = *now_; 

(void)({ Value t19957 = made(SHAPE(250), {listed({TX(681), TX(205), TX(218)}), Value(1.0)}); f1261(TX(1249), 0.0, t19957, Value(function(w1264, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19958 = made(SHAPE(251), {listed({TX(681), TX(205), TX(203)}), Value(6.0)}); f1261(TX(1250), 0.0, t19958, Value(function(w1265, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19959 = made(SHAPE(251), {listed({TX(681), TX(205), TX(203)}), Value(8.0)}); f1261(TX(1251), 1.0, t19959, Value(function(w1266, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19960 = made(SHAPE(251), {listed({TX(218), TX(205), TX(681)}), Value(4.0)}); f1261(TX(1252), 1.0, t19960, Value(function(w1267, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19962 = made(SHAPE(252), {TX(675)}); f1262(TX(1253), 0.0, t19962, ({ const Value t19961[] = {made(SHAPE(242), {listed({TX(684), TX(897), TX(955), TX(732), TX(729)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1179), TX(688), TX(1254)}), listed({TX(1020), TX(638), TX(1255)}), listed({TX(1020), TX(825), TX(1256)})})})}; call(G.meal_951, undefined, t19961, uint32_t(1)); }), P14_12613); });
(void)({ Value t19964 = made(SHAPE(252), {TX(675)}); f1262(TX(1257), 0.0, t19964, ({ const Value t19963[] = {made(SHAPE(253), {listed({TX(16), TX(683), TX(684), TX(897)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1020), TX(825), TX(1258)}), listed({TX(1179), TX(688), TX(142)})})})}; call(G.meal_951, undefined, t19963, uint32_t(1)); }), P14_12613); });
(void)({ Value t19966 = made(SHAPE(252), {TX(675)}); f1262(TX(1259), 0.0, t19966, ({ const Value t19965[] = {made(SHAPE(253), {listed({TX(690), TX(998), TX(700)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1179), TX(843), TX(1260)}), listed({TX(1020), TX(705), TX(848)})})})}; call(G.meal_951, undefined, t19965, uint32_t(1)); }), P14_12613); });
(void)({ Value t19968 = made(SHAPE(252), {TX(675)}); f1262(TX(1261), 1.0, t19968, ({ const Value t19967[] = {made(SHAPE(253), {listed({TX(16), TX(683), TX(684)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1021), TX(704)}), listed({TX(877), TX(704)}), listed({TX(1020), TX(705), TX(1256)})})})}; call(G.meal_951, undefined, t19967, uint32_t(1)); }), P14_12613); });
(void)({ Value t19969 = made(SHAPE(252), {TX(675)}); f1262(TX(1262), 0.0, t19969, Value(function(w1268, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19970 = made(SHAPE(252), {TX(675)}); f1262(TX(1263), 0.0, t19970, Value(function(w1269, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19971 = made(SHAPE(252), {TX(675)}); f1262(TX(1264), 2.0, t19971, Value(function(w1270, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19972 = made(SHAPE(254), {TX(218), Value(1.0), TX(1266)}); f1262(TX(1265), 1.0, t19972, Value(function(w1271, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19973 = made(SHAPE(255), {get(G.WC_921, NM(835), SITE(12936)), TX(218), Value(1.0)}); f1262(TX(1267), 0.0, t19973, Value(function(w1272, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19974 = made(SHAPE(255), {Value((num(get(G.WC_921, NM(835), SITE(12937))) - 2.0)), TX(218), Value(1.0)}); f1262(TX(1268), 0.0, t19974, Value(function(w1273, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19975 = made(SHAPE(255), {get(G.WC_921, NM(343), SITE(12938)), TX(218), Value(1.0)}); f1262(TX(1269), 0.0, t19975, Value(function(w1277, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19976 = made(SHAPE(255), {Value(G.BOARD_924), TX(218), Value(1.0)}); f1262(TX(1270), 0.0, t19976, Value(function(w1278, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19977 = made(SHAPE(255), {Value(G.SCOPE_925), TX(203), Value(1.0)}); f1262(TX(1271), 0.0, t19977, Value(function(w1283, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19978 = made(SHAPE(251), {TX(203), Value(3.0)}); f1262(TX(1272), 0.0, t19978, Value(function(w1284, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19979 = made(SHAPE(251), {listed({TX(218), TX(710), TX(205)}), Value(2.4)}); f1262(TX(1273), 0.0, t19979, Value(function(w1287, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19980 = made(SHAPE(251), {listed({TX(203), TX(681)}), Value(3.4)}); f1262(TX(1274), 0.0, t19980, Value(function(w1288, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19981 = made(SHAPE(251), {TX(203), Value(8.0)}); f1262(TX(1275), 0.0, t19981, Value(function(w1289, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19982 = made(SHAPE(251), {TX(203), Value(4.0)}); f1262(TX(1276), 1.0, t19982, Value(function(w1293, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19983 = made(SHAPE(251), {TX(203), Value(4.6)}); f1262(TX(1277), 1.0, t19983, Value(function(w1298, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19984 = made(SHAPE(251), {TX(203), Value(4.0)}); f1262(TX(1278), 1.0, t19984, Value(function(w1304, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19985 = made(SHAPE(255), {get(G.WC_921, NM(835), SITE(12939)), TX(218), Value(1.0)}); f1262(TX(1279), 2.0, t19985, Value(function(w1305, "", 1, {}, 0)), P14_12613); });
(void)({ Value t19986 = made(SHAPE(256), {TX(675), Value(true), TX(1281)}); f1262(TX(1280), 3.0, t19986, Value(function(w1306, "", 1, {}, 0)), P14_12613); });
return undefined;
}
// function 31762
Value w1302(const Call& c) { (void)c;     Value a2_12732 = c[0]; 
return ({ const Value t20768 = a2_12732; ({ const Value t20769[] = {TX(742), Value(2.0)}; invoke(t20768, NM(899), SITE(13427), t20769, uint32_t(2)); }); });
}
// function 33554
Value w1386(const Call& c) { (void)c;     Value a2_13005 = c[0]; 
return ({ const Value t22411 = a2_13005; ({ const Value t22412[] = {Value((-1.0))}; invoke(t22411, NM(901), SITE(14505), t22412, uint32_t(1)); }); });
}
// function 36927
Value w1456(const Call& c) { (void)c;   const Value f3_13427 = c.fn->held_()[0];  Value L2_13428 = c[0]; 
return made(SHAPE(277), {(({ Value t23610 = element(element(L2_13428, 0.0), 0.0); less(t23610, element(element(L2_13428, (num(lengthOf(L2_13428, SITE(15605))) - 1.0)), 0.0), 1); }) ? ({ const Value t23609 = ({ Arr* t23608 = array(1); spread(t23608, L2_13428); Value{t23608}; }); invoke(t23609, NM(160), SITE(15604), nullptr, uint32_t(0)); }) : L2_13428), get(f3_13427, NM(88), SITE(15606)), get(f3_13427, NM(1003), SITE(15607))});
}
// function 41470
Value w1559(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14276 = c.fn->held_()[0]; const Value k_14299 = c.fn->held_()[1]; const Value K_14278 = c.fn->held_()[2]; const Value z_14300 = c.fn->held_()[3]; const Value d_14270 = c.fn->held_()[4]; const Value real3_14301 = c.fn->held_()[5]; const Value ax2_14272 = c.fn->held_()[6]; const Value S37_14279 = c.fn->held_()[7];  Value t_14304 = c[0]; Value n3_14305 = c[1]; 
if (truthy(({ Value t25196; t25196 = ({ const Value t25197 = element(get(V3_14276, NM(901), SITE(16521)), k_14299); if (t25197.none()) goto L25195; ({ const Value t25198[] = {n3_14305}; invoke(t25197, NM(10), SITE(16522), t25198, uint32_t(1)); }); }); L25195: t25196; }))) {
return undefined;
}
Value q2_14306 = element(K_14278, add(z_14300, n3_14305));
if (truthy(({ const bool t25200 = !truthy(q2_14306); t25200 ? Value(t25200) : ({ const Value t25199 = get(d_14270, NM(77), SITE(16523)); !truthy(t25199) ? t25199 : Value(!equal(get(q2_14306, NM(9), SITE(16524)), TX(341))); }); }))) {
return ({ const Value t25201 = real3_14301; ({ const Value t25202[] = {t_14304}; invoke(t25201, NM(5), SITE(16525), t25202, uint32_t(1)); }); });
}
if (equal(get(q2_14306, NM(9), SITE(16526)), TX(1452))) {
{
Value P14_14307 = construct(G.Points_1059, nullptr, uint32_t(0));
(void)f1505(P14_14307, t_14304, ax2_14272, undefined);
(void)({ const Value t25203 = get(S37_14279, NM(1014), SITE(16527)); ({ const Value t25204[] = {made(SHAPE(299), {get(P14_14307, NM(396), SITE(16528)), get(q2_14306, NM(88), SITE(16529)), get(q2_14306, NM(1003), SITE(16530))})}; invoke(t25203, NM(5), SITE(16531), t25204, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14306, NM(9), SITE(16532)), TX(341))) {
{
Value P14_14308 = construct(G.Points_1059, nullptr, uint32_t(0));
(void)f1505(P14_14308, t_14304, ax2_14272, undefined);
Value y_14309 = ({ const Value t25206 = ({ const Value t25205 = get(P14_14308, NM(396), SITE(16533)); invoke(t25205, NM(106), SITE(16534), nullptr, uint32_t(0)); }); ({ const Value t25207[] = {Value(function(w1560, "", 1, {}, 2))}; invoke(t25206, NM(41), SITE(16535), t25207, uint32_t(1)); }); });
(void)({ const Value t25208 = element(S37_14279, get(q2_14306, NM(9), SITE(16536))); ({ const Value t25209[] = {made(SHAPE(300), {f1549(t_14304, ax2_14272), ({ const Value t25210 = global(NM(39), SITE(16537)); ({ Arr* t25211 = array(1); spread(t25211, y_14309); const Value t25211r = invoke(t25210, NM(411), SITE(16538), t25211->a, uint32_t(t25211->n)); keep(t25211); t25211r; }); }), ({ const Value t25212 = global(NM(39), SITE(16539)); ({ Arr* t25213 = array(1); spread(t25213, y_14309); const Value t25213r = invoke(t25212, NM(412), SITE(16540), t25213->a, uint32_t(t25213->n)); keep(t25213); t25213r; }); })})}; invoke(t25208, NM(5), SITE(16541), t25209, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 41497
Value w1566(const Call& c) { (void)c;     const Value t25219 = listOf(c[0]); Value n3_14319 = element(t25219, 0.0); Value s2_14320 = element(t25219, 1.0); 
return listed({n3_14319, f1543(s2_14320)});
}
// ends4 44058
double f1703(Value X_15290, double w_15291, Value t_15258) { 
return Jmin(1.0, Jmax(0.0, (({ double t27776 = (num(X_15290) - num(get(t_15258, NM(80), SITE(18389)))); Jmin(t27776, (num(get(t_15258, NM(343), SITE(18390))) - num(X_15290))); }) / w_15291)));
}
// arrows 44303
Value f1763(Value K_15516, Value R3_15517, Value col_15518, Value at11_15519) { Globals& G = *now_; 
const Value t28024 = K_15516; needObject(t28024); Value c2_15520 = get(t28024, NM(127), SITE(18557)); Value PX_15521 = get(t28024, NM(419), SITE(18558)); Value PY_15522 = get(t28024, NM(420), SITE(18559)); Value world_15523 = get(t28024, NM(308), SITE(18560)); Value css11_15524 = get(t28024, NM(359), SITE(18561)); Value smear_15525 = get(t28024, NM(486), SITE(18562)); Value H5_15526 = get(world_15523, NM(481), SITE(18563));
if (less(smear_15525, Value(6.0), 1)) {
return undefined;
}
for (Walk t28025(({ const Value t28026 = world_15523; ({ const Value t28027[] = {Value((num(get(R3_15517, NM(306), SITE(18564))) - 200.0)), add(get(R3_15517, NM(307), SITE(18565)), Value(60.0))}; invoke(t28026, NM(520), SITE(18566), t28027, uint32_t(2)); }); })); t28025.next();) { Value e_15527 = t28025.now();
{
if ((less(get(e_15527, NM(121), SITE(18567)), Value(0.0), 0) || !({ Value t28028 = get(e_15527, NM(618), SITE(18568)); less(t28028, get(e_15527, NM(320), SITE(18569)), 0); }))) {
continue;
}
for (Walk t28029(listed({Value(150.0), Value(100.0), Value(55.0)})); t28029.next();) { Value d_15528 = t28029.now();
{
double X_15529 = (num(get(e_15527, NM(283), SITE(18570))) - num(d_15528));
if (((X_15529 < (num(get(R3_15517, NM(306), SITE(18571))) - 8.0)) || less(Value(X_15529), add(get(R3_15517, NM(307), SITE(18572)), Value(2.0)), 1))) {
continue;
}
double z_15530 = ({ double t28031 = G.OURS_32; (t28031 + ({ double t28030 = G.LANE_31; (t28030 * (num(get(e_15527, NM(320), SITE(18573))) - 1.0)); })); }); Value p_15531 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at11_15519; undefined; });
(void)({ const Value t28032 = c2_15520; invoke(t28032, NM(148), SITE(18574), nullptr, uint32_t(0)); });
(void)({ const Value t28033 = p_15531; ({ const Value t28034[] = {Value(function(w1764, "", 2, {c2_15520, PX_15521, Value(X_15529), Value(z_15530), PY_15522, H5_15526}, 2))}; invoke(t28033, NM(12), SITE(18575), t28034, uint32_t(1)); }); });
(void)({ const Value t28035 = c2_15520; invoke(t28035, NM(158), SITE(18576), nullptr, uint32_t(0)); });
(void)({ const Value t28037 = ({ const Value t28036[] = {col_15518, Value((0.8 / (1.0 + (num(smear_15525) * 0.4))))}; call(css11_15524, undefined, t28036, uint32_t(2)); }); set(c2_15520, NM(49), t28037, SITE(18577)); t28037; });
(void)({ const Value t28038 = c2_15520; invoke(t28038, NM(74), SITE(18578), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// beams2 49419
Value f1871(Value K_17033, double wood4_17034) { Globals& G = *now_; 
const Value t30671 = K_17033; needObject(t30671); Value c2_17035 = get(t30671, NM(127), SITE(19807)); Value css11_17036 = get(t30671, NM(359), SITE(19808)); Value L2_17037 = get(t30671, NM(97), SITE(19809)); Value here3_17038 = get(t30671, NM(309), SITE(19810)); Value PX_17039 = get(t30671, NM(419), SITE(19811)); Value PY_17040 = get(t30671, NM(420), SITE(19812)); Value s2_17041 = get(t30671, NM(283), SITE(19813)); Value f3_17042 = get(t30671, NM(101), SITE(19814)); Value dz_17043 = get(t30671, NM(409), SITE(19815)); Value box10_17044 = get(t30671, NM(259), SITE(19816)); Value right_17045 = get(t30671, NM(422), SITE(19817)); Value world_17046 = get(t30671, NM(308), SITE(19818)); double thick_17047 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_17038, NM(331), SITE(19819))))) * 260.0))); double a2_17048 = ({ double t30682 = ({ double t30680 = ({ double t30678 = ({ double t30675 = ({ double t30673 = (wood4_17034 * num(get(L2_17037, NM(406), SITE(19820)))); (t30673 * num(({ const Value t30672[] = {get(L2_17037, NM(435), SITE(19821)), Value((-0.2)), Value(3.5)}; call(G.ease_27, undefined, t30672, uint32_t(3)); }))); }); (t30675 * (1.0 - num(({ const Value t30674[] = {get(L2_17037, NM(435), SITE(19822)), Value(26.0), Value(42.0)}; call(G.ease_27, undefined, t30674, uint32_t(3)); })))); }); (t30678 * num(({ const Value t30676[] = {Value((((thick_17047 - 0.03) * 2.2) + (0.5 * num(({ const Value t30677 = get(K_17033, NM(1300), SITE(19823)); truthy(t30677) ? t30677 : Value(0.0); })))))}; call(G.clamp_24, undefined, t30676, uint32_t(1)); }))); }); (t30680 * (1.0 - num(({ const Value t30679[] = {get(L2_17037, NM(1162), SITE(19824)), Value(0.5), Value(0.85)}; call(G.ease_27, undefined, t30679, uint32_t(3)); })))); }); (t30682 * (1.0 - num(({ const Value t30681[] = {get(K_17033, NM(321), SITE(19825)), Value(45.0), Value(80.0)}; call(G.ease_27, undefined, t30681, uint32_t(3)); })))); });
if ((a2_17048 < 0.02)) {
return undefined;
}
if (truthy(get(K_17033, NM(1108), SITE(19826)))) {
return undefined;
}
Value V3_17049 = f1870(K_17033); double z_17050 = 64.0; Value Z5_17051 = add(Value(z_17050), dz_17043); double m3_17052 = (num(f3_17042) / num(Z5_17051)); double G14_17053 = 13.0; double i0_17054 = (std::floor(((num(s2_17041) - (({ Value t30684 = ({ const Value t30683[] = {s2_17041, Value(z_17050)}; call(PX_17039, undefined, t30683, uint32_t(2)); }); (num(t30684) - num(get(box10_17044, NM(0), SITE(19827)))); }) / m3_17052)) / G14_17053)) - 9.0); double i1_17055 = (std::ceil((num(add(s2_17041, Value(((num(right_17045) - num(({ const Value t30685[] = {s2_17041, Value(z_17050)}; call(PX_17039, undefined, t30685, uint32_t(2)); }))) / m3_17052)))) / G14_17053)) + 9.0); double si_17056 = std::sin(Jmax(num(get(V3_17049, NM(435), SITE(19828))), 0.02)); bool toward_17057 = less(get(V3_17049, NM(895), SITE(19829)), Value(0.0), 1); double wide3_17058 = ((num(right_17045) - num(get(box10_17044, NM(0), SITE(19830)))) * 0.75);
{ double i_17059 = i0_17054;
for (; (i_17059 <= i1_17055); (i_17059 = (i_17059 + 1.0))) {
{
Value r_17060 = ({ const Value t30687[] = {get(world_17046, NM(296), SITE(19831)), Value(891.0), Value(i_17059)}; call(G.hash_28, undefined, t30687, uint32_t(3)); });
if (less(r_17060, Value(0.62), 1)) {
continue;
}
double X_17061 = (num(({ double t30689 = i_17059; add(Value(t30689), ({ const Value t30688[] = {get(world_17046, NM(296), SITE(19832)), Value(892.0), Value(i_17059)}; call(G.hash_28, undefined, t30688, uint32_t(3)); })); })) * G14_17053); double high4_17062 = (4.0 + (6.0 * num(({ const Value t30690[] = {get(world_17046, NM(296), SITE(19833)), Value(893.0), Value(i_17059)}; call(G.hash_28, undefined, t30690, uint32_t(3)); }))));
if (less(({ Value t30692; t30692 = ({ const Value t30693 = get(K_17033, NM(287), SITE(19834)); if (t30693.none()) goto L30691; const Value t30694 = get(t30693, NM(428), SITE(19835)); if (t30694.none()) goto L30691; ({ const Value t30695[] = {Value(X_17061), Value(z_17050)}; call(t30694, t30693, t30695, uint32_t(2)); }); }); L30691: t30692; }), Value(3.0), 1)) {
continue;
}
Value x02_17063 = ({ const Value t30696[] = {Value(X_17061), Value(z_17050)}; call(PX_17039, undefined, t30696, uint32_t(2)); }); Value y02_17064 = ({ const Value t30697[] = {add(({ const Value t30698 = world_17046; ({ const Value t30699[] = {Value(X_17061)}; invoke(t30698, NM(481), SITE(19836), t30699, uint32_t(1)); }); }), Value(high4_17062)), Value(z_17050)}; call(PY_17040, undefined, t30697, uint32_t(2)); }); double t_17065 = Jmin(Jmin((high4_17062 / si_17056), 75.0), (toward_17057 ? ({ double t30700 = (num(Z5_17051) - 24.0); (t30700 / num(get(V3_17049, NM(895), SITE(19837)))); }) : 75.0)); double k_17066 = (num(Z5_17051) / (num(Z5_17051) - (t_17065 * num(get(V3_17049, NM(895), SITE(19838)))))); Value x12_17067 = ({ Value t30701 = get(V3_17049, NM(0), SITE(19839)); add(t30701, Value(((num(x02_17063) - num(get(V3_17049, NM(0), SITE(19840)))) * k_17066))); }); Value y12_17068 = ({ Value t30702 = get(V3_17049, NM(33), SITE(19841)); add(t30702, Value(((num(y02_17064) - num(get(V3_17049, NM(33), SITE(19842)))) * k_17066))); }); double w_17069 = ((0.5 + (1.9 * num(r_17060))) * m3_17052);
if (((Jmax(num(x02_17063), num(x12_17067)) < (num(get(box10_17044, NM(0), SITE(19843))) - 40.0)) || less(Value(Jmin(num(x02_17063), num(x12_17067))), add(right_17045, Value(40.0)), 1))) {
continue;
}
double dx_17070 = (num(x12_17067) - num(x02_17063)); double dy_17071 = (num(y12_17068) - num(y02_17064)); double len_17072 = Jhypot(dx_17070, dy_17071);
if ((len_17072 < 6.0)) {
continue;
}
double nx_17073 = ((-dy_17071) / len_17072); double ny_17074 = (dx_17070 / len_17072); double far6_17075 = (({ double t30703 = (num(x02_17063) - num(get(V3_17049, NM(0), SITE(19844)))); Jhypot(t30703, (num(y02_17064) - num(get(V3_17049, NM(33), SITE(19845))))); }) / wide3_17058); double al_17076 = (a2_17048 * (toward_17057 ? (0.35 + (0.65 * std::exp(((-far6_17075) * far6_17075)))) : 0.3)); Value g_17077 = ({ const Value t30704 = c2_17035; ({ const Value t30705[] = {x02_17063, y02_17064, x12_17067, y12_17068}; invoke(t30704, NM(66), SITE(19846), t30705, uint32_t(4)); }); });
for (Walk t30706(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t30706.next();) { const Value t30707 = listOf(t30706.now()); Value u_17078 = element(t30707, 0.0); Value q2_17079 = element(t30707, 1.0);
(void)({ const Value t30708 = g_17077; ({ const Value t30709[] = {u_17078, ({ const Value t30710[] = {get(L2_17037, NM(130), SITE(19847)), Value((num(q2_17079) * al_17076))}; call(css11_17036, undefined, t30710, uint32_t(2)); })}; invoke(t30708, NM(68), SITE(19848), t30709, uint32_t(2)); }); });
}
(void)({ const Value t30711 = g_17077; set(c2_17035, NM(49), t30711, SITE(19849)); t30711; });
for (Walk t30712(listed({Value(1.0), Value(0.55)})); t30712.next();) { Value e_17080 = t30712.now();
{
double p_17081 = (w_17069 * num(e_17080)); double q2_17082 = (p_17081 * k_17066);
(void)({ const Value t30713 = c2_17035; invoke(t30713, NM(148), SITE(19850), nullptr, uint32_t(0)); });
(void)({ const Value t30714 = c2_17035; ({ const Value t30715[] = {Value((num(x02_17063) - (nx_17073 * p_17081))), Value((num(y02_17064) - (ny_17074 * p_17081)))}; invoke(t30714, NM(149), SITE(19851), t30715, uint32_t(2)); }); });
(void)({ const Value t30716 = c2_17035; ({ const Value t30717[] = {add(x02_17063, Value((nx_17073 * p_17081))), add(y02_17064, Value((ny_17074 * p_17081)))}; invoke(t30716, NM(62), SITE(19852), t30717, uint32_t(2)); }); });
(void)({ const Value t30718 = c2_17035; ({ const Value t30719[] = {add(x12_17067, Value((nx_17073 * q2_17082))), add(y12_17068, Value((ny_17074 * q2_17082)))}; invoke(t30718, NM(62), SITE(19853), t30719, uint32_t(2)); }); });
(void)({ const Value t30720 = c2_17035; ({ const Value t30721[] = {Value((num(x12_17067) - (nx_17073 * q2_17082))), Value((num(y12_17068) - (ny_17074 * q2_17082)))}; invoke(t30720, NM(62), SITE(19854), t30721, uint32_t(2)); }); });
(void)({ const Value t30722 = c2_17035; invoke(t30722, NM(158), SITE(19855), nullptr, uint32_t(0)); });
(void)({ const Value t30723 = c2_17035; invoke(t30723, NM(74), SITE(19856), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 51242
Value w1929(const Call& c) { (void)c;     Value R3_17819 = c[0]; 
return get(R3_17819, NM(1394), SITE(21491));
}
// function 51666
Value w1963(const Call& c) { (void)c;   const double k2_18005 = num(c.fn->held_()[0]);  Value w2_18058 = c[0]; 
return element(get(w2_18058, NM(351), SITE(21861)), k2_18005);
}
// edge5 52637
Value f2181(Value z_19424, Value up6_19425, double M6_17297, Box* PX_17199, Box* X02_17295, double dX_17294, Box* PY_17200, Value P14_17298, Box* c2_17167, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { if (missing(up6_19425)) up6_19425 = Value(0.0); 
{ double i_19426 = 0.0;
for (; (i_19426 <= M6_17297); (i_19426 = (i_19426 + 1.0))) {
{
Value q2_19427 = f2180(i_19426, z_19424); Value x_19428 = f2104(add(X02_17295->v, Value((i_19426 * dX_17294))), q2_19427, carX_17194, s2_17190, f3_17188, dz_17180); double y_19429 = f2105(add(element(P14_17298, i_19426), up6_19425), q2_19427, yh_17196, H0_17193, f3_17188, dz_17180);
if (truthy(i_19426)) { (void)({ const Value t37260 = c2_17167->v; ({ const Value t37261[] = {x_19428, Value(y_19429)}; invoke(t37260, NM(62), SITE(23886), t37261, uint32_t(2)); }); });
 } else { (void)({ const Value t37262 = c2_17167->v; ({ const Value t37263[] = {x_19428, Value(y_19429)}; invoke(t37262, NM(149), SITE(23887), t37263, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2181(const Call& c) { (void)c; const double M6_17297 = num(c.fn->held_()[0]); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17294 = num(c.fn->held_()[3]); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17298 = c.fn->held_()[5]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2181(c[0], c[1], M6_17297, PX_17199, X02_17295, dX_17294, PY_17200, P14_17298, c2_17167, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); }
// function 53872
Value w2211(const Call& c) { (void)c;   const double y_19560 = num(c.fn->held_()[0]); const double up6_19569 = num(c.fn->held_()[1]); const Value a2_19591 = c.fn->held_()[2];  Value b_19592 = c[0]; 
return add(Value((y_19560 + (up6_19569 * num(a2_19591)))), b_19592);
}
// lineTo 54143
Value w2231(const Call& c) { (void)c; Value self = c.self;  const Value own8_19701 = c.fn->held_()[0]; Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_19739 = c[0]; Value y_19740 = c[1]; 
(void)f2227(self, x_19739, y_19740, undefined, cur_19704, subs_19703, M6_19702);
(void)({ const Value t37696 = get(own8_19701, NM(62), SITE(24247)); ({ const Value t37697[] = {self, x_19739, y_19740}; invoke(t37696, NM(63), SITE(24248), t37697, uint32_t(3)); }); });
return undefined;
}
// closePath 54147
Value w2232(const Call& c) { (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1];   
(void)(cur_19704->v = null);
(void)({ const Value t37698 = get(own8_19701, NM(158), SITE(24249)); ({ const Value t37699[] = {self}; invoke(t37698, NM(63), SITE(24250), t37699, uint32_t(1)); }); });
return undefined;
}
// h4 59160
Value f2416(double e_21266, Value sd_21196, Value n3_21178, Box* i_21255, Box* q2_21253, Value H_2_21257) { Globals& G = *now_; 
return ({ const Value t40707 = H_2_21257; const Value t40708 = Value(((num(q2_21253->v) * 8.0) + e_21266)); Value t40706 = element(t40707, t40708); if (t40706.none()) { t40706 = ({ const Value t40709[] = {sd_21196, Value(((3590.0 + e_21266) + (num(n3_21178) * 7.0))), ({ double t40710 = (num(i_21255->v) * 5.0); add(Value(t40710), q2_21253->v); })}; call(G.hash_28, undefined, t40709, uint32_t(3)); }); put(t40707, t40708, t40706); } t40706; });
}
// shopfront2 59669
Value f2446(Value K_21575, Value P14_21576, Value a2_21577, double w_21578, double h4_21579, Value s2_21580, Value X_21581, Value o_21582) { Globals& G = *now_; if (missing(o_21582)) o_21582 = Value(object()); 
const Value t41291 = K_21575; needObject(t41291); Value L2_21583 = get(t41291, NM(97), SITE(26297)); Value k_21584 = ({ const Value t41293 = get(o_21582, NM(88), SITE(26298)); !t41293.none() ? t41293 : ({ const Value t41292[] = {s2_21580, Value(1.0)}; call(G.hash_28, undefined, t41292, uint32_t(2)); }); }); Value f3_21585 = ({ const Value t41294[] = {K_21575}; call(G.near6_1563, undefined, t41294, uint32_t(1)); }); bool big3_21586 = less(get(P14_21576, NM(361), SITE(26299)), Value(5.0), 1); Value t_21587 = ({ const Value t41295[] = {K_21575}; call(G.hourOf_1641, undefined, t41295, uint32_t(1)); }); bool open10_21588 = ((less(t_21587, Value((7.0 + (3.0 * num(({ const Value t41296[] = {s2_21580, Value(2.0)}; call(G.hash_28, undefined, t41296, uint32_t(2)); }))))), 1) && less(t_21587, Value((22.5 + (2.0 * num(({ const Value t41297[] = {s2_21580, Value(3.0)}; call(G.hash_28, undefined, t41297, uint32_t(2)); }))))), 0)) || less(t_21587, Value((1.4 * num(({ const Value t41298[] = {s2_21580, Value(4.0)}; call(G.hash_28, undefined, t41298, uint32_t(2)); })))), 0)); Value warm14_21589 = ({ const Value t41299 = K_21575; ({ const Value t41300[] = {({ const Value t41301 = K_21575; ({ const Value t41302[] = {({ const Value t41303 = L2_21583; ({ const Value t41304[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t41303, NM(393), SITE(26300), t41304, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_21588 ? ((0.86 * num(({ const Value t41305[] = {K_21575}; call(G.eve_1652, undefined, t41305, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t41301, NM(360), SITE(26301), t41302, uint32_t(3)); }); })}; invoke(t41299, NM(359), SITE(26302), t41300, uint32_t(1)); }); }); Value cool_21590 = ({ const Value t41306 = K_21575; ({ const Value t41307[] = {({ const Value t41308 = K_21575; ({ const Value t41309[] = {({ const Value t41310 = L2_21583; ({ const Value t41311[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t41310, NM(393), SITE(26303), t41311, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_21588 ? ((0.9 * num(({ const Value t41312[] = {K_21575}; call(G.eve_1652, undefined, t41312, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t41308, NM(360), SITE(26304), t41309, uint32_t(3)); }); })}; invoke(t41306, NM(359), SITE(26305), t41307, uint32_t(1)); }); }); Value q2_21591 = ({ Value t41314 = G.BAND2_1639; element(t41314, double(i32((num(({ const Value t41313[] = {s2_21580, Value(5.0)}; call(G.hash_28, undefined, t41313, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_21588 && less(({ const Value t41315[] = {K_21575}; call(G.eve_1652, undefined, t41315, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t41316[] = {K_21575, add(add(X_21581, a2_21577), Value((w_21578 / 2.0))), ({ Value t41317 = G.SHOPLIGHT_1727; element(t41317, (less(k_21584, Value(0.26), 0) ? 0.0 : (less(k_21584, Value(0.46), 0) ? 1.0 : (less(k_21584, Value(0.6), 0) ? 2.0 : (less(k_21584, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_1741, undefined, t41316, uint32_t(4)); });
}
if (!open10_21588) {
{
(void)({ const Value t41318 = P14_21576; ({ const Value t41319[] = {a2_21577, Value(0.0), Value(w_21578), Value((h4_21579 - 0.7)), ({ const Value t41320[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_21585, undefined, t41320, uint32_t(1)); })}; invoke(t41318, NM(259), SITE(26306), t41319, uint32_t(5)); }); });
if (big3_21586) {
(void)({ const Value t41321 = P14_21576; ({ const Value t41322[] = {({ const Value t41323 = global(NM(319), SITE(26307)); ({ const Value t41324[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w2447, "", 2, {a2_21577, Value(w_21578)}, 2))}; invoke(t41323, NM(320), SITE(26308), t41324, uint32_t(2)); }); }), ({ const Value t41325[] = {K_21575, Value(0.18)}; call(G.shade3_1660, undefined, t41325, uint32_t(2)); }), Value(0.6)}; invoke(t41321, NM(372), SITE(26309), t41322, uint32_t(3)); }); });
}
(void)({ const Value t41326[] = {K_21575, P14_21576, a2_21577, Value((h4_21579 - 0.75)), Value(w_21578), Value(0.75), ({ const Value t41327[] = {get(G.WORD_1649, NM(835), SITE(26310)), s2_21580}; call(G.turnOf_1704, undefined, t41327, uint32_t(2)); }), q2_21591, made(SHAPE(420), {Value(0.1)})}; call(G.plate2_1658, undefined, t41326, uint32_t(9)); });
return undefined;
}
}
if (less(k_21584, Value(0.3), 0)) {
{
(void)({ const Value t41328 = P14_21576; ({ const Value t41329[] = {a2_21577, Value(0.0), Value(w_21578), Value(h4_21579), ({ const Value t41330[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_21585, undefined, t41330, uint32_t(1)); })}; invoke(t41328, NM(259), SITE(26311), t41329, uint32_t(5)); }); });
(void)({ const Value t41331 = P14_21576; ({ const Value t41332[] = {add(a2_21577, Value(0.3)), Value(0.9), Value((w_21578 * 0.5)), Value(1.35), warm14_21589}; invoke(t41331, NM(259), SITE(26312), t41332, uint32_t(5)); }); });
(void)({ const Value t41333 = P14_21576; ({ const Value t41334[] = {add(a2_21577, Value((w_21578 * 0.6))), Value(0.0), Value((w_21578 * 0.32)), Value(2.15), warm14_21589}; invoke(t41333, NM(259), SITE(26313), t41334, uint32_t(5)); }); });
if (big3_21586) {
(void)({ const Value t41335 = P14_21576; ({ const Value t41336[] = {({ Arr* t41337 = array(1); spread(t41337, ({ const Value t41338 = global(NM(319), SITE(26314)); ({ const Value t41339[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w2448, "", 2, {a2_21577, Value(w_21578)}, 2))}; invoke(t41338, NM(320), SITE(26315), t41339, uint32_t(2)); }); })); Value{t41337}; }), ({ const Value t41340[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_21585, undefined, t41340, uint32_t(1)); }), Value(0.8)}; invoke(t41335, NM(372), SITE(26316), t41336, uint32_t(3)); }); });
}
(void)({ const Value t41341[] = {K_21575, P14_21576, add(a2_21577, Value((w_21578 * 0.55))), Value(2.35), Value((w_21578 * 0.42)), Value(0.78), ({ Value t41342 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t41342, (truthy(double(i32(num(s2_21580)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t41343[] = {listed({TX(1796), TX(1797), TX(1798), TX(1799), TX(1800), TX(1799)}), s2_21580}; call(G.turnOf_1704, undefined, t41343, uint32_t(2)); })}; call(G.noren_1666, undefined, t41341, uint32_t(8)); });
(void)({ const Value t41344[] = {K_21575, P14_21576, Value(function(w2449, "", 2, {a2_21577, Value(h4_21579), Value(w_21578), s2_21580}, 2))}; call(G.alive_1389, undefined, t41344, uint32_t(3)); });
(void)({ const Value t41345[] = {K_21575, P14_21576, Value(function(w2450, "", 2, {a2_21577, Value(w_21578), s2_21580}, 2))}; call(G.alive_1389, undefined, t41345, uint32_t(3)); });
if (less(({ const Value t41346[] = {s2_21580, Value(10.0)}; call(G.hash_28, undefined, t41346, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t41347 = P14_21576; ({ const Value t41348[] = {add(a2_21577, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t41349[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_21585, undefined, t41349, uint32_t(1)); })}; invoke(t41347, NM(259), SITE(26317), t41348, uint32_t(5)); }); });
}
}
} else {
if (less(k_21584, Value(0.46), 0)) {
{
(void)({ const Value t41350 = P14_21576; ({ const Value t41351[] = {a2_21577, Value(0.0), Value(w_21578), Value(h4_21579), cool_21590}; invoke(t41350, NM(259), SITE(26318), t41351, uint32_t(5)); }); });
{ double e_21600 = 0.0;
for (; (e_21600 < (w_21578 / 0.62)); (e_21600 = (e_21600 + 1.0))) {
{ double j_21601 = 0.0;
for (; (j_21601 < 3.0); (j_21601 = (j_21601 + 1.0))) {
(void)({ const Value t41354 = P14_21576; ({ const Value t41355[] = {({ Value t41356 = add(a2_21577, Value(0.1)); add(t41356, Value((e_21600 * 0.62))); }), Value((0.1 + (j_21601 * 0.58))), Value(0.5), Value(0.46), ({ const Value t41357[] = {({ Value t41359 = G.BAND2_1639; element(t41359, double(i32((num(({ const Value t41358[] = {s2_21580, Value(e_21600), Value((j_21601 + 20.0))}; call(G.hash_28, undefined, t41358, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_21585, undefined, t41357, uint32_t(1)); }), Value(false)}; invoke(t41354, NM(259), SITE(26319), t41355, uint32_t(6)); }); });
} }
} }
(void)({ const Value t41360[] = {K_21575, P14_21576, a2_21577, Value((h4_21579 - 0.95)), Value(w_21578), Value(0.95), ({ const Value t41361[] = {listed({TX(1801), TX(1802), TX(1803), TX(1804), TX(1795), TX(1805)}), s2_21580}; call(G.turnOf_1704, undefined, t41361, uint32_t(2)); }), (less(({ const Value t41362[] = {s2_21580, Value(8.0)}; call(G.hash_28, undefined, t41362, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_21591), made(SHAPE(421), {Value(1.0), (less(({ const Value t41363[] = {s2_21580, Value(8.0)}; call(G.hash_28, undefined, t41363, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate2_1658, undefined, t41360, uint32_t(9)); });
}
} else {
if (less(k_21584, Value(0.53), 0)) {
{
(void)({ const Value t41364 = P14_21576; ({ const Value t41365[] = {a2_21577, Value(0.0), Value(w_21578), Value(h4_21579), ({ const Value t41366 = K_21575; ({ const Value t41367[] = {({ const Value t41368 = K_21575; ({ const Value t41369[] = {({ const Value t41370 = L2_21583; ({ const Value t41371[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t41370, NM(393), SITE(26320), t41371, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t41372[] = {K_21575}; call(G.eve_1652, undefined, t41372, uint32_t(1)); }))))}; invoke(t41368, NM(360), SITE(26321), t41369, uint32_t(3)); }); })}; invoke(t41366, NM(359), SITE(26322), t41367, uint32_t(1)); }); })}; invoke(t41364, NM(259), SITE(26323), t41365, uint32_t(5)); }); });
{ double e_21602 = 0.0;
for (; (e_21602 < 4.0); (e_21602 = (e_21602 + 1.0))) {
{
(void)({ const Value t41374 = P14_21576; ({ const Value t41375[] = {({ Value t41376 = add(a2_21577, Value(0.3)); add(t41376, Value(((e_21602 * (w_21578 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_21578 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t41377 = K_21575; ({ const Value t41378[] = {({ const Value t41379 = K_21575; ({ const Value t41380[] = {({ const Value t41381 = L2_21583; ({ const Value t41382[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t41381, NM(393), SITE(26324), t41382, uint32_t(1)); }); }), ({ const Value t41383[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t41384[] = {s2_21580, Value(e_21602), Value(3.0)}; call(G.hash_28, undefined, t41384, uint32_t(3)); })}; call(G.pickOf_1707, undefined, t41383, uint32_t(2)); }), Value(((0.85 * num(({ const Value t41385[] = {K_21575}; call(G.eve_1652, undefined, t41385, uint32_t(1)); }))) + 0.1))}; invoke(t41379, NM(360), SITE(26325), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(359), SITE(26326), t41378, uint32_t(1)); }); })}; invoke(t41374, NM(259), SITE(26327), t41375, uint32_t(5)); }); });
}
} }
(void)({ const Value t41386[] = {K_21575, P14_21576, a2_21577, Value((h4_21579 - 1.0)), Value(w_21578), Value(1.0), ({ const Value t41387[] = {listed({TX(1806), TX(1807), TX(1808), TX(1809)}), ({ const Value t41388[] = {s2_21580, Value(7.0)}; call(G.hash_28, undefined, t41388, uint32_t(2)); })}; call(G.pickOf_1707, undefined, t41387, uint32_t(2)); }), ({ const Value t41389[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t41390[] = {s2_21580, Value(8.0)}; call(G.hash_28, undefined, t41390, uint32_t(2)); })}; call(G.pickOf_1707, undefined, t41389, uint32_t(2)); }), made(SHAPE(421), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate2_1658, undefined, t41386, uint32_t(9)); });
(void)({ const Value t41391[] = {K_21575, P14_21576, ({ const Value t41394 = ({ const Value t41392 = global(NM(319), SITE(26328)); ({ const Value t41393[] = {made(SHAPE(14), {Value(Jmax(3.0, double(i32((w_21578 * 1.4)) | i32(0.0))))}), Value(function(w2451, "", 3, {a2_21577, Value(h4_21579)}, 2))}; invoke(t41392, NM(320), SITE(26329), t41393, uint32_t(2)); }); }); ({ const Value t41395[] = {Value(function(w2452, "", 2, {K_21575}, 2))}; invoke(t41394, NM(4), SITE(26330), t41395, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_1616, undefined, t41391, uint32_t(6)); });
}
} else {
if (less(k_21584, Value(0.8), 0)) {
{
(void)({ const Value t41396 = P14_21576; ({ const Value t41397[] = {a2_21577, Value(0.0), Value(w_21578), Value(h4_21579), ({ const Value t41398[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_21585, undefined, t41398, uint32_t(1)); })}; invoke(t41396, NM(259), SITE(26331), t41397, uint32_t(5)); }); });
(void)({ const Value t41399 = P14_21576; ({ const Value t41400[] = {add(a2_21577, Value(0.3)), Value(0.25), Value((w_21578 - 0.6)), Value((h4_21579 - 1.3)), warm14_21589}; invoke(t41399, NM(259), SITE(26332), t41400, uint32_t(5)); }); });
if (big3_21586) {
{
(void)({ const Value t41401 = P14_21576; ({ const Value t41402[] = {listed({listed({listed({add(a2_21577, Value((w_21578 * 0.5))), Value(0.25)}), listed({add(a2_21577, Value((w_21578 * 0.5))), Value((h4_21579 - 1.05))})})}), ({ const Value t41403[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_21585, undefined, t41403, uint32_t(1)); }), Value(1.0)}; invoke(t41401, NM(372), SITE(26333), t41402, uint32_t(3)); }); });
Value what_21608 = ({ const Value t41404[] = {listed({TX(1810), TX(1811), TX(1812), TX(1813), TX(1814), TX(1815)}), s2_21580}; call(G.turnOf_1704, undefined, t41404, uint32_t(2)); }); Value wood4_21609 = ({ const Value t41405[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_21585, undefined, t41405, uint32_t(1)); });
if (equal(what_21608, TX(1811))) {
{ double e_21610 = 0.0;
for (; (e_21610 < 3.0); (e_21610 = (e_21610 + 1.0))) {
{
Value x_21611 = add(a2_21577, Value((w_21578 * (0.2 + (0.24 * e_21610)))));
(void)({ const Value t41407 = P14_21576; ({ const Value t41408[] = {x_21611, Value(1.62), Value(0.13), ({ const Value t41409[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_21585, undefined, t41409, uint32_t(1)); }), Value(false)}; invoke(t41407, NM(130), SITE(26334), t41408, uint32_t(5)); }); });
(void)({ const Value t41410 = P14_21576; ({ const Value t41411[] = {listed({listed({Value((num(x_21611) - 0.24)), Value(1.44)}), listed({add(x_21611, Value(0.24)), Value(1.44)}), listed({add(x_21611, Value(0.17)), Value(0.6)}), listed({Value((num(x_21611) - 0.17)), Value(0.6)})}), ({ const Value t41412[] = {({ Value t41414 = G.BAND2_1639; element(t41414, double(i32((num(({ const Value t41413[] = {s2_21580, Value(e_21610), Value(9.0)}; call(G.hash_28, undefined, t41413, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_21585, undefined, t41412, uint32_t(1)); }), Value(false)}; invoke(t41410, NM(129), SITE(26335), t41411, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_21608, TX(1812)) || equal(what_21608, TX(1814)))) {
{ double e_21612 = 0.0;
for (; (e_21612 < 3.0); (e_21612 = (e_21612 + 1.0))) {
{
Value x_21613 = add(a2_21577, Value((w_21578 * (0.2 + (0.27 * e_21612)))));
(void)({ const Value t41416 = P14_21576; ({ const Value t41417[] = {Value((num(x_21613) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_21609, Value(false)}; invoke(t41416, NM(259), SITE(26336), t41417, uint32_t(6)); }); });
(void)({ const Value t41418 = P14_21576; ({ const Value t41419[] = {Value((num(x_21613) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_21609, Value(false)}; invoke(t41418, NM(259), SITE(26337), t41419, uint32_t(6)); }); });
for (Walk t41420(listed({Value((-1.0)), Value(1.0)})); t41420.next();) { Value d_21614 = t41420.now();
if (less(({ const Value t41421[] = {s2_21580, Value(e_21612), add(Value(20.0), d_21614)}; call(G.hash_28, undefined, t41421, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t41422 = P14_21576; ({ const Value t41423[] = {add(x_21613, Value((num(d_21614) * 0.66))), Value(1.5), Value(0.12), ({ const Value t41424[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_21585, undefined, t41424, uint32_t(1)); }), Value(false)}; invoke(t41422, NM(130), SITE(26338), t41423, uint32_t(5)); }); });
(void)({ const Value t41425 = P14_21576; ({ const Value t41426[] = {listed({listed({add(x_21613, Value((num(d_21614) * 0.5))), Value(1.36)}), listed({add(x_21613, Value((num(d_21614) * 0.84))), Value(1.36)}), listed({add(x_21613, Value((num(d_21614) * 0.88))), Value(0.7)}), listed({add(x_21613, Value((num(d_21614) * 0.46))), Value(0.7)})}), ({ const Value t41427[] = {({ const Value t41430 = ({ Value t41429 = G.BAND2_1639; element(t41429, double(i32((num(({ const Value t41428[] = {s2_21580, Value(e_21612), add(Value(30.0), d_21614)}; call(G.hash_28, undefined, t41428, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t41431[] = {Value(function(w2453, "", 1, {}, 2))}; invoke(t41430, NM(41), SITE(26339), t41431, uint32_t(1)); }); })}; call(f3_21585, undefined, t41427, uint32_t(1)); }), Value(false)}; invoke(t41425, NM(129), SITE(26340), t41426, uint32_t(3)); }); });
}
}
}
(void)({ const Value t41432 = P14_21576; ({ const Value t41433[] = {Value((num(x_21613) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t41434[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_21585, undefined, t41434, uint32_t(1)); }), Value(false)}; invoke(t41432, NM(259), SITE(26341), t41433, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_21608, TX(1815))) {
{ double j_21616 = 0.0;
for (; (j_21616 < 3.0); (j_21616 = (j_21616 + 1.0))) {
{
(void)({ const Value t41436 = P14_21576; ({ const Value t41437[] = {add(a2_21577, Value(0.5)), Value((0.5 + (j_21616 * 0.55))), Value((w_21578 - 1.0)), Value(0.06), wood4_21609, Value(false)}; invoke(t41436, NM(259), SITE(26342), t41437, uint32_t(6)); }); });
{ double e_21617 = 0.0;
for (; (e_21617 < ((w_21578 - 1.2) / 0.3)); (e_21617 = (e_21617 + 1.0))) {
(void)({ const Value t41439 = P14_21576; ({ const Value t41440[] = {({ Value t41441 = add(a2_21577, Value(0.6)); add(t41441, Value((e_21617 * 0.3))); }), Value((0.56 + (j_21616 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t41442[] = {s2_21580, Value(e_21617), Value(j_21616)}; call(G.hash_28, undefined, t41442, uint32_t(3)); }))))), ({ const Value t41443[] = {({ Value t41445 = G.BAND2_1639; element(t41445, double(i32((num(({ const Value t41444[] = {s2_21580, Value(e_21617), Value((j_21616 + 40.0))}; call(G.hash_28, undefined, t41444, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_21585, undefined, t41443, uint32_t(1)); }), Value(false)}; invoke(t41439, NM(259), SITE(26343), t41440, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_21608, TX(1813))) {
{ double e_21618 = 0.0;
for (; (e_21618 < 7.0); (e_21618 = (e_21618 + 1.0))) {
{
Value x_21619 = ({ Value t41447 = add(a2_21577, Value(0.8)); add(t41447, Value(((e_21618 * (w_21578 - 1.6)) / 6.0))); }); Value q3_21620 = ({ Value t41449 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t41449, double(i32((num(({ const Value t41448[] = {s2_21580, Value(e_21618), Value(44.0)}; call(G.hash_28, undefined, t41448, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t41450 = P14_21576; ({ const Value t41451[] = {Value((num(x_21619) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t41452[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_21585, undefined, t41452, uint32_t(1)); }), Value(false)}; invoke(t41450, NM(259), SITE(26344), t41451, uint32_t(6)); }); });
(void)({ const Value t41453 = P14_21576; ({ const Value t41454[] = {listed({listed({Value((num(x_21619) - 0.15)), Value(0.7)}), listed({add(x_21619, Value(0.15)), Value(0.7)}), listed({add(x_21619, Value(0.28)), Value(1.15)}), listed({Value((num(x_21619) - 0.28)), Value(1.15)})}), ({ const Value t41455[] = {listed({Value(84.0), Value(122.0), Value(66.0)})}; call(f3_21585, undefined, t41455, uint32_t(1)); }), Value(false)}; invoke(t41453, NM(129), SITE(26345), t41454, uint32_t(3)); }); });
for (Walk t41456(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t41456.next();) { Value d_21621 = t41456.now();
(void)({ const Value t41457 = P14_21576; ({ const Value t41458[] = {add(x_21619, d_21621), Value((1.2 + (0.08 * num(({ const Value t41459[] = {s2_21580, Value(e_21618), Value(((num(d_21621) * 9.0) + 5.0))}; call(G.hash_28, undefined, t41459, uint32_t(3)); }))))), Value(0.1), ({ const Value t41460[] = {q3_21620}; call(f3_21585, undefined, t41460, uint32_t(1)); }), Value(false)}; invoke(t41457, NM(130), SITE(26346), t41458, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_21622 = 0.0;
for (; (j_21622 < 2.0); (j_21622 = (j_21622 + 1.0))) {
{
(void)({ const Value t41462 = P14_21576; ({ const Value t41463[] = {add(a2_21577, Value(0.5)), Value((0.8 + (j_21622 * 0.6))), Value((w_21578 - 1.0)), Value(0.05), ({ const Value t41464[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_21585, undefined, t41464, uint32_t(1)); }), Value(false)}; invoke(t41462, NM(259), SITE(26347), t41463, uint32_t(6)); }); });
{ double e_21623 = 0.0;
for (; (e_21623 < ((w_21578 - 1.4) / 0.62)); (e_21623 = (e_21623 + 1.0))) {
{
(void)({ const Value t41466 = P14_21576; ({ const Value t41467[] = {({ Value t41468 = add(a2_21577, Value(0.7)); add(t41468, Value((e_21623 * 0.62))); }), Value((0.9 + (j_21622 * 0.6))), Value(0.15), Value(0.1), ({ const Value t41469[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_21585, undefined, t41469, uint32_t(1)); }), Value(false)}; invoke(t41466, NM(259), SITE(26348), t41467, uint32_t(6)); }); });
(void)({ const Value t41470 = P14_21576; ({ const Value t41471[] = {({ Value t41472 = add(a2_21577, Value(0.9)); add(t41472, Value((e_21623 * 0.62))); }), Value((0.9 + (j_21622 * 0.6))), Value(0.15), Value(0.1), ({ const Value t41473[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_21585, undefined, t41473, uint32_t(1)); }), Value(false)}; invoke(t41470, NM(259), SITE(26349), t41471, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t41474[] = {K_21575, P14_21576, add(a2_21577, Value(0.2)), Value((h4_21579 - 0.92)), Value((w_21578 - 0.4)), Value(0.74), ({ const Value t41475[] = {listed({TX(1810), TX(1811), TX(1812), TX(1813), TX(1814), TX(1815)}), s2_21580}; call(G.turnOf_1704, undefined, t41475, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(422), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate2_1658, undefined, t41474, uint32_t(9)); });
}
} else {
{
(void)({ const Value t41476 = P14_21576; ({ const Value t41477[] = {a2_21577, Value(0.0), Value(w_21578), Value(h4_21579), ({ const Value t41478[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_21585, undefined, t41478, uint32_t(1)); })}; invoke(t41476, NM(259), SITE(26350), t41477, uint32_t(5)); }); });
(void)({ const Value t41479 = P14_21576; ({ const Value t41480[] = {add(a2_21577, Value((w_21578 * 0.56))), Value(0.0), Value((w_21578 * 0.36)), Value(2.4), cool_21590}; invoke(t41479, NM(259), SITE(26351), t41480, uint32_t(5)); }); });
(void)({ const Value t41481 = P14_21576; ({ const Value t41482[] = {add(a2_21577, Value(0.2)), Value(0.7), Value((w_21578 * 0.3)), Value(1.9), ({ const Value t41483[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_21585, undefined, t41483, uint32_t(1)); })}; invoke(t41481, NM(259), SITE(26352), t41482, uint32_t(5)); }); });
if (big3_21586) {
{ double e_21624 = 0.0;
for (; (e_21624 < 5.0); (e_21624 = (e_21624 + 1.0))) {
(void)({ const Value t41485 = P14_21576; ({ const Value t41486[] = {add(a2_21577, Value(0.28)), Value((0.84 + (e_21624 * 0.34))), Value(((w_21578 * 0.3) - 0.16)), Value(0.26), ({ const Value t41487[] = {K_21575, ({ Value t41489 = G.BAND2_1639; element(t41489, double(i32((num(({ const Value t41488[] = {s2_21580, Value(e_21624)}; call(G.hash_28, undefined, t41488, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit3_1654, undefined, t41487, uint32_t(3)); }), Value(false)}; invoke(t41485, NM(259), SITE(26353), t41486, uint32_t(6)); }); });
} }
}
(void)f2454(K_21575, P14_21576, add(a2_21577, Value((w_21578 * 0.36))), s2_21580, MISSING);
(void)({ const Value t41490[] = {K_21575, P14_21576, a2_21577, Value((h4_21579 - 0.7)), Value(w_21578), Value(0.7), ({ const Value t41491[] = {get(G.WORD_1649, NM(1518), SITE(26354)), s2_21580}; call(G.turnOf_1704, undefined, t41491, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(422), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate2_1658, undefined, t41490, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// poles 60304
Value f2518(Value K_22038) { Globals& G = *now_; 
const Value t42584 = K_22038; needObject(t42584); Value PX_22039 = get(t42584, NM(419), SITE(26799)); Value PY_22040 = get(t42584, NM(420), SITE(26800)); Value f3_22041 = get(t42584, NM(101), SITE(26801)); Value dz_22042 = get(t42584, NM(409), SITE(26802)); Value world_22043 = get(t42584, NM(308), SITE(26803)); Value c2_22044 = get(t42584, NM(127), SITE(26804)); Value z_22045 = add(get(K_22038, NM(1367), SITE(26805)), Value(3.2)); double m3_22046 = (num(f3_22041) / num(add(z_22045, dz_22042))); double G14_22047 = 31.0; double a2_22048 = std::floor(((num(get(K_22038, NM(306), SITE(26806))) - 40.0) / G14_22047)); double b_22049 = std::ceil((num(add(get(K_22038, NM(307), SITE(26807)), Value(40.0))) / G14_22047)); Value f__22050 = ({ const Value t42585[] = {K_22038}; call(G.near6_1563, undefined, t42585, uint32_t(1)); }); Value wire2_22051 = ({ const Value t42586 = K_22038; ({ const Value t42587[] = {get(K_22038, NM(92), SITE(26808)), Value(0.62)}; invoke(t42586, NM(359), SITE(26809), t42587, uint32_t(2)); }); });
{ Box* i_22055 = box(Value(a2_22048));
for (bool t42588 = false;; t42588 = true) { if (t42588) { i_22055 = box(i_22055->v); (i_22055->v = Value((num(i_22055->v) + 1.0)));
 } if (!less(i_22055->v, Value(b_22049), 2)) break;
{
double X_22056 = ((num(i_22055->v) * G14_22047) + 4.0);
if (!truthy(f2519(X_22056, K_22038))) {
continue;
}
Value P14_22057 = ({ const Value t42589[] = {K_22038, ({ const Value t42590[] = {Value(X_22056), z_22045}; call(PX_22039, undefined, t42590, uint32_t(2)); }), ({ const Value t42591[] = {({ const Value t42592 = world_22043; ({ const Value t42593[] = {Value(X_22056)}; invoke(t42592, NM(481), SITE(26810), t42593, uint32_t(1)); }); }), z_22045}; call(PY_22040, undefined, t42591, uint32_t(2)); }), Value(m3_22046)}; call(G.pen4_1643, undefined, t42589, uint32_t(4)); }); Value q2_22059 = ({ const Value t42594[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__22050, undefined, t42594, uint32_t(1)); }); double H5_22060 = 10.4;
if (truthy(f2519((X_22056 + G14_22047), K_22038))) {
{
Value l_22062 = Value(array()); double dy_22063 = ({ Value t42599 = ({ const Value t42595 = world_22043; ({ const Value t42596[] = {Value((X_22056 + G14_22047))}; invoke(t42595, NM(481), SITE(26811), t42596, uint32_t(1)); }); }); (num(t42599) - num(({ const Value t42597 = world_22043; ({ const Value t42598[] = {Value(X_22056)}; invoke(t42597, NM(481), SITE(26812), t42598, uint32_t(1)); }); }))); });
for (Walk t42600(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t42600.next();) { const Value t42601 = listOf(t42600.now()); Value h4_22064 = element(t42601, 0.0); Value sag_22065 = element(t42601, 1.0);
{
Value w_22066 = Value(array());
{ double e_22067 = 0.0;
for (; (e_22067 <= 6.0); (e_22067 = (e_22067 + 1.0))) {
{
double u_22068 = (e_22067 / 6.0);
(void)({ const Value t42603 = w_22066; ({ const Value t42604[] = {listed({Value((u_22068 * G14_22047)), Value(({ Value t42605 = add(h4_22064, Value((dy_22063 * u_22068))); (num(t42605) - (((num(sag_22065) * 4.0) * u_22068) * (1.0 - u_22068))); }))})}; invoke(t42603, NM(5), SITE(26813), t42604, uint32_t(1)); }); });
}
} }
(void)({ const Value t42606 = l_22062; ({ const Value t42607[] = {w_22066}; invoke(t42606, NM(5), SITE(26814), t42607, uint32_t(1)); }); });
}
}
(void)({ const Value t42608 = P14_22057; ({ const Value t42609[] = {l_22062, wire2_22051, Value(0.9)}; invoke(t42608, NM(372), SITE(26815), t42609, uint32_t(3)); }); });
if (less(f2520(1.0, world_22043, i_22055), Value(0.7), 0)) {
(void)({ const Value t42610 = P14_22057; ({ const Value t42611[] = {listed({listed({listed({Value((G14_22047 * 0.3)), Value((6.6 + (dy_22063 * 0.3)))}), listed({Value((G14_22047 * 0.34)), Value(5.2)}), listed({Value((G14_22047 * 0.42)), Value(4.4)})})}), wire2_22051, Value(0.7)}; invoke(t42610, NM(372), SITE(26816), t42611, uint32_t(3)); }); });
}
}
}
(void)({ const Value t42612 = P14_22057; ({ const Value t42613[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H5_22060)}), listed({Value(0.11), Value(H5_22060)}), listed({Value(0.17), Value(0.0)})}), q2_22059}; invoke(t42612, NM(129), SITE(26817), t42613, uint32_t(2)); }); });
(void)({ const Value t42614 = P14_22057; ({ const Value t42615[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t42616[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__22050, undefined, t42616, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_22046)))}; invoke(t42614, NM(372), SITE(26818), t42615, uint32_t(3)); }); });
if (less(f2520(2.0, world_22043, i_22055), Value(0.55), 0)) {
{
(void)({ const Value t42617 = P14_22057; ({ const Value t42618[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t42619[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__22050, undefined, t42619, uint32_t(1)); })}; invoke(t42617, NM(259), SITE(26819), t42618, uint32_t(5)); }); });
(void)({ const Value t42620 = P14_22057; ({ const Value t42621[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t42622[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__22050, undefined, t42622, uint32_t(1)); })}; invoke(t42620, NM(259), SITE(26820), t42621, uint32_t(5)); }); });
}
}
(void)({ const Value t42623 = P14_22057; ({ const Value t42624[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t42625[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__22050, undefined, t42625, uint32_t(1)); }), Value(false)}; invoke(t42623, NM(259), SITE(26821), t42624, uint32_t(6)); }); });
if (less(f2520(3.0, world_22043, i_22055), Value(0.4), 0)) {
(void)({ const Value t42626[] = {K_22038, P14_22057, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t42627[] = {listed({TX(1840), TX(1841), TX(1842), TX(1843), TX(1844), TX(1845)}), f2520(4.0, world_22043, i_22055)}; call(G.pickOf_1707, undefined, t42627, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(433), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate2_1658, undefined, t42626, uint32_t(9)); });
}
if (less(f2520(5.0, world_22043, i_22055), Value(0.6), 0)) {
{
(void)({ const Value t42628 = P14_22057; ({ const Value t42629[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_22059, Value(1.4)}; invoke(t42628, NM(372), SITE(26822), t42629, uint32_t(3)); }); });
if (less(({ const Value t42630[] = {K_22038}; call(G.eve_1652, undefined, t42630, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t42631[] = {K_22038, ({ const Value t42632 = P14_22057; ({ const Value t42633[] = {Value(1.2)}; invoke(t42632, NM(300), SITE(26823), t42633, uint32_t(1)); }); }), ({ const Value t42634 = P14_22057; ({ const Value t42635[] = {Value(5.6)}; invoke(t42634, NM(367), SITE(26824), t42635, uint32_t(1)); }); }), Value((3.0 * m3_22046)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t42636[] = {K_22038}; call(G.eve_1652, undefined, t42636, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t42631, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 63161
Value w2653(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const double S37_22872 = num(c.fn->held_()[2]); const Value st4_22858 = c.fn->held_()[3];   
return f2620(K_22856, Q_22857, 41.4, 1.3, 8.0, (0.55 * S37_22872), 3.0, st4_22858);
}
// cut3 64028
Value f2748(Value p_23570, Value q2_23571, double near11_23557) { 
if ((less(element(p_23570, 1.0), Value(near11_23557), 0) && less(element(q2_23571, 1.0), Value(near11_23557), 0))) {
return null;
}
if ((less(element(p_23570, 1.0), Value(near11_23557), 3) && less(element(q2_23571, 1.0), Value(near11_23557), 3))) {
return listed({p_23570, q2_23571});
}
double u_23572 = ({ double t46390 = (near11_23557 - num(element(p_23570, 1.0))); (t46390 / ({ Value t46389 = element(q2_23571, 1.0); (num(t46389) - num(element(p_23570, 1.0))); })); }); Value m3_23573 = ({ const Value t46391 = p_23570; ({ const Value t46392[] = {Value(function(w2749, "", 2, {q2_23571, Value(u_23572)}, 2))}; invoke(t46391, NM(41), SITE(29260), t46392, uint32_t(1)); }); });
return (less(element(p_23570, 1.0), Value(near11_23557), 0) ? listed({m3_23573, q2_23571}) : listed({p_23570, m3_23573}));
}
// function 64255
Value w2783(const Call& c) { (void)c;   const Value front5_23735 = c.fn->held_()[0]; const Value t_23739 = c.fn->held_()[1];   
return listed({front5_23735, t_23739});
}
// G14 66895
Value f2886(Value X_24562, Value world_24554) { 
return ({ const Value t48356 = world_24554; ({ const Value t48357[] = {X_24562}; invoke(t48356, NM(481), SITE(30570), t48357, uint32_t(1)); }); });
}
// roof2 67023
Value f2891(Value K_24631, Value q2_24632, double a2_24633, double b_24634) { Globals& G = *now_; 
const Value t48464 = K_24631; needObject(t48464); Value c2_24635 = get(t48464, NM(127), SITE(30630)); Value f3_24636 = get(t48464, NM(101), SITE(30631)); Value dz_24637 = get(t48464, NM(409), SITE(30632)); Value PX_24638 = get(t48464, NM(419), SITE(30633)); Value PY_24639 = get(t48464, NM(420), SITE(30634)); double m3_24640 = (num(f3_24636) / num(add(G.Z0_2021, dz_24637)));
{ Box* i_24645 = box(Value(std::floor((a2_24633 / G.P12_2029))));
for (bool t48465 = false;; t48465 = true) { if (t48465) { i_24645 = box(i_24645->v); (i_24645->v = Value((num(i_24645->v) + 1.0)));
 } if (!({ Value t48466 = i_24645->v; less(t48466, Value(std::ceil((b_24634 / G.P12_2029))), 2); })) break;
{
double X2_24646 = ({ Value t48467 = add(i_24645->v, Value(0.5)); (num(t48467) * G.P12_2029); });
if ((((X2_24646 - 6.0) < (num(get(q2_24632, NM(80), SITE(30635))) - 1.0)) || less(Value((X2_24646 + 6.0)), add(get(q2_24632, NM(343), SITE(30636)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t48468[] = {K_24631, glue({TX(1952), Value(Jmod((Jmod(num(i_24645->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t48469[] = {Value(X2_24646), G.Z0_2021}; call(PX_24638, undefined, t48469, uint32_t(2)); }), ({ const Value t48470[] = {Value((num(({ Value t48471 = f2892(Value(X2_24646), K_24631); add(t48471, Value(G.H3_2023)); })) - 0.04)), G.Z0_2021}; call(PY_24639, undefined, t48470, uint32_t(2)); }), Value(m3_24640), Value(function(w2893, "", 1, {Value(reinterpret_cast<uint64_t>(i_24645), 0)}, 2))}; call(G.lay_5521, undefined, t48468, uint32_t(9)); });
}
} }
Value X_24642 = ({ Value t48474 = add(get(q2_24632, NM(80), SITE(30637)), Value(52.0)); add(t48474, Value((30.0 * num(({ const Value t48472[] = {({ const Value t48473[] = {q2_24632}; call(G.sum2_2045, undefined, t48473, uint32_t(1)); }), Value(4.0)}; call(G.hash_28, undefined, t48472, uint32_t(2)); }))))); }); Value x_24643 = ({ const Value t48475[] = {X_24642, G.Z0_2021}; call(PX_24638, undefined, t48475, uint32_t(2)); });
if (((less(({ const Value t48476[] = {({ const Value t48477[] = {q2_24632}; call(G.sum2_2045, undefined, t48477, uint32_t(1)); }), Value(5.0)}; call(G.hash_28, undefined, t48476, uint32_t(2)); }), Value(0.7), 0) && less(x_24643, Value((num(get(get(K_24631, NM(259), SITE(30638)), NM(0), SITE(30639))) - 30.0)), 1)) && less(x_24643, add(get(K_24631, NM(422), SITE(30640)), Value(30.0)), 0))) {
{
(void)({ Value t48483 = ({ const Value t48478[] = {add(({ Value t48479 = f2892(X_24642, K_24631); add(t48479, Value(G.H3_2023)); }), Value(1.48)), G.Z0_2021}; call(PY_24639, undefined, t48478, uint32_t(2)); }); f2832(K_24631, x_24643, t48483, m3_24640, made(SHAPE(491), {({ const Value t48480 = K_24631; ({ const Value t48481[] = {G.BLACK12_2026, Value(0.6)}; invoke(t48480, NM(359), SITE(30641), t48481, uint32_t(2)); }); }), add(({ const Value t48482[] = {q2_24632}; call(G.sum2_2045, undefined, t48482, uint32_t(1)); }), Value(3.0)), TX(800), Value(1.0)})); });
double t_24648 = Jmod((num(get(K_24631, NM(90), SITE(30642))) * 1.7), 5.0);
if ((t_24648 < 1.6)) {
{
double s2_24649 = (0.4 + (0.6 * num(({ const Value t48484[] = {Value(std::floor((num(get(K_24631, NM(90), SITE(30643))) * 24.0))), Value(3.0)}; call(G.hash_28, undefined, t48484, uint32_t(2)); }))));
(void)({ const Value t48485[] = {K_24631, add(x_24643, Value((0.5 * m3_24640))), ({ const Value t48486[] = {add(({ Value t48487 = f2892(X_24642, K_24631); add(t48487, Value(G.H3_2023)); }), Value(1.8)), G.Z0_2021}; call(PY_24639, undefined, t48486, uint32_t(2)); }), Value((1.6 * m3_24640)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_24649))}; call(G.glow_1567, undefined, t48485, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 69051
Value w2973(const Call& c) { (void)c;     Value a2_25108 = c[0]; Value b_25109 = c[1]; 
return Value((num(a2_25108) - num(b_25109)));
}
// function 69051
Value w2974(const Call& c) { (void)c;     Value y_25110 = c[0]; Value i_25111 = c[1]; Value l_25112 = c[2]; 
return Value((!truthy(i_25111) || ((num(y_25110) - num(element(l_25112, (num(i_25111) - 1.0)))) > 0.12)));
}
// uv 69106
Value f2993(Value t_25207, double y2_25208, Value w2_25209, Value U2_25051, double xs_25183, Value tube7_25182, Value card2_25040, double W6_25049, double T4_25050) { 
double k_25210 = (std::fabs((Jmod((Jmod(((num(t_25207) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_25210 = (-k_25210));
return f2966(Value((xs_25183 + (((truthy(tube7_25182) ? ((-0.04) + (0.15 * k_25210)) : ((0.97 * k_25210) * 0.5)) * 2.0) * num(w2_25209)))), Value(y2_25208), card2_25040, W6_25049, T4_25050);
}
// w 69680
Value f3096(Value x_25783, Value P14_25755, Value mid6_25771, Value b_25770, Box* x02_25766, Box* x12_25768, Value g_25774) { 
if (truthy(({ const Value t50649 = get(P14_25755, NM(803), SITE(32522)); !truthy(t50649) ? t50649 : Value(equal(mid6_25771, null)); }))) {
return ({ const Value t50650 = P14_25755; ({ const Value t50651[] = {x_25783, b_25770}; invoke(t50650, NM(803), SITE(32523), t50651, uint32_t(2)); }); });
}
Value m3_25784 = ({ const Value t50653 = mid6_25771; !t50653.none() ? t50653 : Value((num(({ Value t50652 = x02_25766->v; add(t50652, x12_25768->v); })) / 2.0)); });
return listed({({ Value t50655 = element(g_25774, 0.0); add(t50655, Value(({ Value t50654 = element(get(P14_25755, NM(1593), SITE(32524)), 0.0); (num(t50654) * (num(x_25783) - num(m3_25784))); }))); }), ({ Value t50657 = element(g_25774, 2.0); add(t50657, Value(({ Value t50656 = element(get(P14_25755, NM(1593), SITE(32525)), 1.0); (num(t50656) * (num(x_25783) - num(m3_25784))); }))); })});
}
// arm3 69745
Value f3107(double s2_25838, double ex_25839, double ey_25840, double hx8_25841, double hy2_25842, double sh2_25814, Value top2_25802, Value skin2_25799, Value hand5_25818, double lean4_25816, double hip_25813, Value L2_25807, double n3_25793) { 
(void)f3103(listed({listed({Value(((s2_25838 * 0.19) + f3106(sh2_25814, lean4_25816, hip_25813))), Value((sh2_25814 - 0.05))}), listed({Value(ex_25839), Value(ey_25840)})}), 0.1, top2_25802, L2_25807);
(void)({ Value t50721 = listed({listed({Value(ex_25839), Value(ey_25840)}), listed({Value(hx8_25841), Value(hy2_25842)})}); f3103(t50721, 0.085, (less(f3102(6.0, n3_25793), Value(0.5), 0) ? skin2_25799 : top2_25802), L2_25807); });
(void)f3104(hx8_25841, hy2_25842, 0.055, 0.055, skin2_25799, L2_25807);
(void)({ const Value t50722 = hand5_25818; ({ const Value t50723[] = {listed({Value(hx8_25841), Value(hy2_25842)})}; invoke(t50722, NM(5), SITE(32550), t50723, uint32_t(1)); }); });
return undefined;
}
// function 71924
Value w3178(const Call& c) { (void)c;     Value d_26297 = c[0]; 
return listed({add(get(d_26297, NM(283), SITE(32930)), Value(40.0)), Value((num(get(d_26297, NM(85), SITE(32931))) - 40.0))});
}
// boards10 77041
Value f3266(double a2_26870, double b_26871, double h0_26872, double h1_26873, bool all6_26865, Value P14_26854, Value K_26853) { Globals& G = *now_; 
if (!all6_26865) {
return undefined;
}
Value l_26874 = Value(array());
{ double y_26875 = (h0_26872 + 0.4);
for (; (y_26875 < h1_26873); (void)(y_26875 = (y_26875 + 0.5))) {
(void)({ const Value t52775 = l_26874; ({ const Value t52776[] = {listed({listed({Value(a2_26870), Value(y_26875)}), listed({Value(b_26871), Value(y_26875)})})}; invoke(t52775, NM(5), SITE(33733), t52776, uint32_t(1)); }); });
} }
(void)({ const Value t52777 = P14_26854; ({ const Value t52778[] = {l_26874, ({ const Value t52779 = K_26853; ({ const Value t52780[] = {G.BLACK13_2364, Value(0.13)}; invoke(t52779, NM(359), SITE(33734), t52780, uint32_t(2)); }); }), Value(0.6)}; invoke(t52777, NM(372), SITE(33735), t52778, uint32_t(3)); }); });
return undefined;
}
// function 77720
Value w3310(const Call& c) { (void)c;   const Value W6_27213 = c.fn->held_()[0]; const Value H5_27214 = c.fn->held_()[1];  Value u_27235 = c[0]; 
return listed({listed({Value((num(W6_27213) * num(u_27235))), Value(0.0)}), listed({Value((num(W6_27213) * num(u_27235))), Value((num(H5_27214) * (0.9 + (0.1 * std::sin((M_PI * num(u_27235)))))))})});
}
// function 77810
Value w3324(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_27272 = c.fn->held_()[0]; const Value W6_27301 = c.fn->held_()[1]; const Value H5_27302 = c.fn->held_()[2]; const double s2_27305 = num(c.fn->held_()[3]); const Value world_27273 = c.fn->held_()[4]; const double X_27300 = num(c.fn->held_()[5]); const Value towns2_27276 = c.fn->held_()[6]; const Value G14_27288 = c.fn->held_()[7]; Box* g_27298 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_27274 = c.fn->held_()[9];  Value K2_27308 = c[0]; Value P14_27309 = c[1]; 
if (equal(zr_27272, Value(150.0))) {
(void)f3326(K2_27308, P14_27309, W6_27301, H5_27302, s2_27305);
} else {
{
Value l_27310 = (equal(zr_27272, Value(480.0)) ? ({ const Value t53441[] = {world_27273, ({ const Value t53443 = ({ const Value t53442[] = {K2_27308, Value((X_27300 + (num(W6_27301) / 2.0)))}; call(G.townAt_328, undefined, t53442, uint32_t(2)); }); truthy(t53443) ? t53443 : element(towns2_27276, 0.0); }), G14_27288, Value(5.0), Value(3.0)}; call(G.once_327, undefined, t53441, uint32_t(5)); }) : Value(array())); Value o_27311 = ({ const Value t53444 = l_27310; ({ const Value t53445[] = {g_27298->v}; invoke(t53444, NM(471), SITE(34155), t53445, uint32_t(1)); }); });
(void)({ Value t53448 = (equal(o_27311, Value(4.0)) ? Value(4.0) : (less(o_27311, Value(0.0), 3) ? Value(0.0) : ({ Value t53447 = G.TOWER2_2460; element(t53447, Jmod((Jmod(num(({ Value t53446 = add(g_27298->v, sd_27274); add(t53446, Value((equal(zr_27272, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f3307(K2_27308, P14_27309, W6_27301, H5_27302, t53448, s2_27305, element(listed({TX(2020), TX(2021), TX(2022), TX(2023)}), o_27311)); });
}
}
return undefined;
}
// function 78023
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27423 = c.fn->held_()[0];  Value P14_27424 = c[0]; Value r_27425 = c[1]; Value i_27426 = c[2]; Value X_27427 = c[3]; Value Q_27428 = c[4]; Value K2_27429 = c[5]; Value on13_27430 = c[6]; 
Value k_27431 = ({ const Value t53784[] = {Value(0.0)}; call(r_27425, undefined, t53784, uint32_t(1)); }); double s2_27432 = double(i32(num(i_27426)) & i32(1023.0));
if (less(k_27431, Value(0.74), 0)) {
{
(void)({ const Value t53785 = P14_27424; ({ const Value t53786[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t53787[] = {Value(1.0)}; call(r_27425, undefined, t53787, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t53785, NM(129), SITE(34331), t53786, uint32_t(3)); }); });
(void)({ const Value t53788 = P14_27424; ({ const Value t53789[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t53788, NM(129), SITE(34332), t53789, uint32_t(3)); }); });
(void)({ const Value t53790 = get(get(P14_27424, NM(965), SITE(34333)), NM(127), SITE(34334)); invoke(t53790, NM(54), SITE(34335), nullptr, uint32_t(0)); });
(void)({ Value t53794 = ({ const Value t53791 = global(NM(2), SITE(34336)); ({ const Value t53792[] = {P14_27424, Value(object())}; invoke(t53791, NM(542), SITE(34337), t53792, uint32_t(2)); }); }); f3342(t53794, 19.5, s2_27432, less(({ const Value t53793[] = {Value(2.0)}; call(r_27425, undefined, t53793, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t53795 = get(get(P14_27424, NM(965), SITE(34338)), NM(127), SITE(34339)); invoke(t53795, NM(61), SITE(34340), nullptr, uint32_t(0)); });
if (less(({ const Value t53796[] = {Value(3.0)}; call(r_27425, undefined, t53796, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t53797[] = {P14_27424, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t53798[] = {Value(4.0)}; call(r_27425, undefined, t53798, uint32_t(1)); }))))), Value(double(i32(s2_27432) & i32(15.0)))}; call(G.palm2_2257, undefined, t53797, uint32_t(5)); });
} else {
if (less(({ const Value t53799[] = {Value(3.0)}; call(r_27425, undefined, t53799, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t53800 = P14_27424; ({ const Value t53801[] = {Value(20.2), Value(0.0), Value(4.6), TX(51), Value(s2_27432)}; invoke(t53800, NM(387), SITE(34341), t53801, uint32_t(5)); }); });
}
}
{ double e_27433 = 0.0;
for (; (e_27433 < 3.0); (e_27433 = (e_27433 + 1.0))) {
if (less(({ const Value t53803[] = {Value((10.0 + e_27433))}; call(r_27425, undefined, t53803, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t53804 = P14_27424; ({ const Value t53805[] = {Value((3.2 + (e_27433 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t53806[] = {Value((14.0 + e_27433))}; call(r_27425, undefined, t53806, uint32_t(1)); }))))), TX(236), Value(e_27433)}; invoke(t53804, NM(387), SITE(34342), t53805, uint32_t(5)); }); });
}
} }
if (less(({ const Value t53807[] = {Value(7.0)}; call(r_27425, undefined, t53807, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t53808 = P14_27424; ({ const Value t53809[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_27424, NM(365), SITE(34343)), Value(1.0)}; invoke(t53808, NM(372), SITE(34344), t53809, uint32_t(3)); }); });
(void)({ const Value t53810 = P14_27424; ({ const Value t53811[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t53810, NM(259), SITE(34345), t53811, uint32_t(5)); }); });
(void)({ const Value t53812 = P14_27424; ({ const Value t53813[] = {TX(2042), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t53812, NM(60), SITE(34346), t53813, uint32_t(5)); }); });
}
}
if (less(({ const Value t53814[] = {K2_27429}; call(G.doyOf_348, undefined, t53814, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_27434 = 0.0;
for (; (e_27434 < 14.0); (e_27434 = (e_27434 + 1.0))) {
(void)({ const Value t53816 = P14_27424; ({ const Value t53817[] = {Value(e_27434), Value((3.1 + (less(({ const Value t53818[] = {Value(3.0)}; call(r_27425, undefined, t53818, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t53819 = G.HUES2_2451; element(t53819, Jmod(e_27434, 7.0)); })}; invoke(t53816, NM(383), SITE(34347), t53817, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_27431, Value(0.9), 0)) {
{
(void)({ const Value t53820 = P14_27424; ({ const Value t53821[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t53820, NM(259), SITE(34348), t53821, uint32_t(5)); }); });
(void)({ const Value t53822 = P14_27424; ({ const Value t53823[] = {({ const Value t53824 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t53825[] = {Value(function(w3350, "", 1, {}, 2))}; invoke(t53824, NM(41), SITE(34349), t53825, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t53822, NM(372), SITE(34350), t53823, uint32_t(3)); }); });
for (Walk t53826(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t53826.next();) { Value a2_27436 = t53826.now();
(void)({ const Value t53827 = P14_27424; ({ const Value t53828[] = {a2_27436, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t53827, NM(259), SITE(34351), t53828, uint32_t(5)); }); });
}
{ double e_27437 = 0.0;
for (; (e_27437 < 4.0); (e_27437 = (e_27437 + 1.0))) {
(void)({ const Value t53830 = P14_27424; ({ const Value t53831[] = {Value((2.0 + (e_27437 * 5.0))), Value(0.0), Value(1.2), TX(236), Value(e_27437)}; invoke(t53830, NM(387), SITE(34352), t53831, uint32_t(5)); }); });
} }
(void)({ const Value t53832[] = {P14_27424, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_27432) & i32(15.0)))}; call(G.palm2_2257, undefined, t53832, uint32_t(5)); });
(void)({ const Value t53833[] = {P14_27424, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_27432 + 4.0)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53833, uint32_t(5)); });
(void)({ const Value t53834 = P14_27424; ({ const Value t53835[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2472, Jmod(s2_27432, 5.0)), element(G.ROOFS5_2473, Jmod(s2_27432, 4.0)), Value(2.0), Value(0.5)}; invoke(t53834, NM(169), SITE(34353), t53835, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t53836 = P14_27424; ({ const Value t53837[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t53836, NM(259), SITE(34354), t53837, uint32_t(5)); }); });
(void)({ const Value t53838 = P14_27424; ({ const Value t53839[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t53838, NM(259), SITE(34355), t53839, uint32_t(6)); }); });
(void)({ const Value t53840 = P14_27424; ({ const Value t53841[] = {element(listed({TX(2043), TX(2044), TX(2045), TX(2046)}), double(i32(s2_27432) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t53840, NM(60), SITE(34356), t53841, uint32_t(5)); }); });
(void)({ const Value t53842 = P14_27424; ({ const Value t53843[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM2_340, Value(0.3)}; invoke(t53842, NM(385), SITE(34357), t53843, uint32_t(5)); }); });
(void)({ const Value t53844[] = {P14_27424, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_27432) & i32(15.0)))}; call(G.palm2_2257, undefined, t53844, uint32_t(5)); });
(void)({ const Value t53845[] = {P14_27424, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_27432 + 6.0)) & i32(15.0)))}; call(G.palm2_2257, undefined, t53845, uint32_t(5)); });
{ double e_27438 = 0.0;
for (; (e_27438 < 3.0); (e_27438 = (e_27438 + 1.0))) {
(void)({ const Value t53847 = P14_27424; ({ const Value t53848[] = {Value((17.0 + (e_27438 * 1.4))), Value(0.0), Value(1.0), TX(236), Value(e_27438)}; invoke(t53847, NM(387), SITE(34358), t53848, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_27423; undefined; });
(void)({ Q_27428; undefined; });
(void)({ X_27427; undefined; });
return undefined;
}
// hid 82614
Value f3399(Value X_27804, Value K_27783) { 
return ({ const Value t54677 = get(K_27783, NM(346), SITE(34912)); ({ const Value t54678[] = {Value(function(w3400, "", 1, {X_27804}, 2))}; invoke(t54677, NM(8), SITE(34913), t54678, uint32_t(1)); }); });
}
Value w3399(const Call& c) { (void)c; const Value K_27783 = c.fn->held_()[0]; return Value(f3399(c[0], K_27783)); }
// G14 85140
double f3466(double n3_28252, double a2_28253, Value world_28228) { Globals& G = *now_; 
return (60.0 * num(({ const Value t55689[] = {get(world_28228, NM(296), SITE(35527)), Value((1821.0 + n3_28252)), Value((a2_28253 * 1.7))}; call(G.noise_29, undefined, t55689, uint32_t(3)); })));
}
// basket 85511
Value f3485(Value S37_28445, double x_28446, double y_28447, double w_28448, double h4_28449, Value col_28450) { Globals& G = *now_; if (missing(col_28450)) col_28450 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t55962 = S37_28445; needObject(t55962); Value P14_28451 = get(t55962, NM(99), SITE(35726)); Value mat5_28452 = get(t55962, NM(366), SITE(35727));
(void)({ const Value t55963 = P14_28451; ({ const Value t55964[] = {listed({listed({Value((x_28446 - (w_28448 * 0.38))), Value(y_28447)}), listed({Value((x_28446 - (w_28448 / 2.0))), Value((y_28447 + h4_28449))}), listed({Value((x_28446 + (w_28448 / 2.0))), Value((y_28447 + h4_28449))}), listed({Value((x_28446 + (w_28448 * 0.38))), Value(y_28447)})}), ({ const Value t55965[] = {col_28450}; call(mat5_28452, undefined, t55965, uint32_t(1)); })}; invoke(t55963, NM(129), SITE(35728), t55964, uint32_t(2)); }); });
if (truthy(get(S37_28445, NM(492), SITE(35729)))) {
(void)({ const Value t55966 = P14_28451; ({ const Value t55967[] = {listed({listed({listed({Value((x_28446 - (w_28448 * 0.45))), Value((y_28447 + (h4_28449 * 0.5)))}), listed({Value((x_28446 + (w_28448 * 0.45))), Value((y_28447 + (h4_28449 * 0.5)))})})}), ({ const Value t55968[] = {S37_28445, Value(0.22)}; call(G.K__2679, undefined, t55968, uint32_t(2)); }), Value(0.7)}; invoke(t55966, NM(372), SITE(35730), t55967, uint32_t(3)); }); });
}
return undefined;
}
// pick7 88153
double f3590(Value u_29347, Value i_29333) { 
return ({ double t57817 = (double(i32((num(u_29347) * 2.0)) | i32(0.0)) * 2.0); (t57817 + double(i32(num(i_29333)) & i32(1.0))); });
}
// px3 102858
double f3845(Value x_31551, double y_31552, Value high4_31521, Value S37_31520) { Globals& G = *now_; 
return (num(({ double t63390 = (num(({ const Value t63388[] = {Value(Jround(y_31552)), Value(0.0), Value((num(high4_31521) - 1.0))}; call(G.clamp_24, undefined, t63388, uint32_t(3)); })) * num(S37_31520)); add(Value(t63390), ({ const Value t63389[] = {Value(Jround(num(x_31551))), Value(0.0), Value((num(S37_31520) - 1.0))}; call(G.clamp_24, undefined, t63389, uint32_t(3)); })); })) * 4.0);
}
// function 102967
Value w3867(const Call& c) { (void)c;     Value l2_31679 = c[0]; 
return ({ const Value t63457 = l2_31679; ({ const Value t63458[] = {Value(function(w3868, "", 1, {}, 2))}; invoke(t63457, NM(41), SITE(39629), t63458, uint32_t(1)); }); });
}
// function 103664
Value w4010(const Call& c) { (void)c;   const Value roof4_32055 = c.fn->held_()[0]; const double H5_32449 = num(c.fn->held_()[1]); Box* run9_32450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_32436 = c.fn->held_()[3]; const double dz_32440 = num(c.fn->held_()[4]); Box* best2_32451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_32452 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_32459 = c[0]; Value i_32460 = c[1]; 
(void)(run9_32450->v = (truthy(({ const Value t64644 = ({ const Value t64643 = t_32459; !truthy(t64643) ? t64643 : Value(less(t_32459, add(roof4_32055, Value(((H5_32449 - num(roof4_32055)) * 0.55))), 1)); }); !truthy(t64644) ? t64644 : Value((!truthy(run9_32450->v) || (std::fabs((num(t_32459) - num(element(top2_32436, (num(i_32460) - 1.0))))) < 9.0))); })) ? add(run9_32450->v, Value(dz_32440)) : Value(0.0)));
if (({ Value t64645 = run9_32450->v; less(t64645, best2_32451->v, 1); })) {
{
(void)(best2_32451->v = run9_32450->v);
(void)(end_32452->v = i_32460);
}
}
return undefined;
}
// big 104544
Value f4067(Value q2_32705) { Globals& G = *now_; 
Value s2_32706 = get(q2_32705, NM(283), SITE(40445)); double w_32707 = num(({ const Value t65065 = global(NM(39), SITE(40446)); ({ Arr* t65066 = array(1); spread(t65066, ({ const Value t65067 = s2_32706; ({ const Value t65068[] = {Value(function(w4068, "", 1, {}, 2))}; invoke(t65067, NM(41), SITE(40447), t65068, uint32_t(1)); }); })); const Value t65066r = invoke(t65065, NM(412), SITE(40448), t65066->a, uint32_t(t65066->n)); keep(t65066); t65066r; }); })); Value h4_32708 = element(element(s2_32706, (num(lengthOf(s2_32706, SITE(40449))) - 1.0)), 1.0); Value low9_32709 = element(element(s2_32706, 0.0), 1.0);
return ({ Obj* t65069 = object(10); t65069->put(NM(32), ({ const Value t65070 = get(q2_32705, NM(32), SITE(40450)); truthy(t65070) ? t65070 : Value(Jround((2.0 * w_32707))); })); t65069->put(NM(103), ({ const Value t65071 = get(q2_32705, NM(103), SITE(40451)); truthy(t65071) ? t65071 : h4_32708; })); t65069->put(NM(152), get(q2_32705, NM(152), SITE(40452))); t65069->put(NM(1696), s2_32706); t65069->put(NM(560), ({ const Value t65072 = get(q2_32705, NM(560), SITE(40453)); truthy(t65072) ? t65072 : G.VAN_3225; })); t65069->put(NM(901), ({ const Value t65073[] = {({ const Value t65076 = get(q2_32705, NM(901), SITE(40454)); truthy(t65076) ? t65076 : add((truthy(get(q2_32705, NM(1699), SITE(40458))) ? ({ Value t65075 = ({ Value t65074 = element(get(q2_32705, NM(1699), SITE(40455)), 0.0); add(t65074, element(get(q2_32705, NM(1699), SITE(40456)), 2.0)); }); add(t65075, element(get(q2_32705, NM(1699), SITE(40457)), 4.0)); }) : Value(w_32707)), Value(1.0)); })}; call(G.N4_3201, undefined, t65073, uint32_t(1)); })); copyInto(t65069, (truthy(get(q2_32705, NM(104), SITE(40459))) ? made(SHAPE(237), {Value(true)}) : Value(object()))); copyInto(t65069, ({ const Value t65077 = get(q2_32705, NM(1559), SITE(40460)); truthy(t65077) ? t65077 : Value(object()); })); t65069->put(NM(660), Value(function(w4069, "rear", 1, {q2_32705, low9_32709, s2_32706}, 0))); t65069->put(NM(473), Value(function(w4071, "front", 1, {q2_32705, low9_32709, s2_32706}, 0))); Value{t65069}; });
}
// fend 107400
Value f4098(Value P14_32866) { Globals& G = *now_; 
Value d_32867 = ({ const Value t65655[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3203, undefined, t65655, uint32_t(4)); });
(void)({ const Value t65656 = P14_32866; ({ const Value t65657[] = {d_32867, TX(1457)}; invoke(t65656, NM(343), SITE(40700), t65657, uint32_t(2)); }); });
(void)({ const Value t65658 = P14_32866; ({ const Value t65659[] = {d_32867, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3212, Value(0.45)}), listed({Value(0.5), G.SH_3212, Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t65658, NM(1711), SITE(40701), t65659, uint32_t(4)); }); });
(void)({ const Value t65660 = P14_32866; ({ const Value t65661[] = {d_32867, Value(0.6), TX(2299), Value(0.7)}; invoke(t65660, NM(1710), SITE(40702), t65661, uint32_t(4)); }); });
return undefined;
}
// function 131495
Value w4195(const Call& c) { (void)c;     Value a2_33575 = c[0]; Value b_33576 = c[1]; 
return Value(({ Value t67334 = get(b_33576, NM(1741), SITE(41611)); (num(t67334) - num(get(a2_33575, NM(1741), SITE(41612)))); }));
}
// did 139086
Value f4248(Value s2_33912, Value c2_33913, Value step3_33914, Value bad_33915, Value who4_33916, Box* FAULTS2_33818, Box* cap3_33846, Box* the2_33840, Box* canHave2_33856, Box* bodily_33876, Box* known4_33826, Box* stamp3_33828, Box* sponsorOffers2_33858, Box* OWNED2_33875) { Globals& G = *now_; 
Value b_33917 = get(c2_33913, NM(564), SITE(41992)); Value kit5_33918 = ({ Value t67807 = G.KITS_158; element(t67807, get(b_33917, NM(88), SITE(41993))); }); Value x_33919 = ({ const Value t67808 = get(kit5_33918, NM(719), SITE(41994)); ({ const Value t67809[] = {Value(function(w4249, "", 1, {step3_33914}, 2))}; invoke(t67808, NM(469), SITE(41995), t67809, uint32_t(1)); }); });
if (equal(step3_33914, TX(203))) {
{
Value e2_33925 = get(b_33917, NM(1805), SITE(41996)); Value done2_33926 = ({ const Value t67810 = get(b_33917, NM(834), SITE(41997)); ({ const Value t67811[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t67810, NM(4), SITE(41998), t67811, uint32_t(1)); }); }); bool all6_33927 = !truthy(f4297(c2_33913)); Value kept14_33928 = get(b_33917, NM(108), SITE(41999));
if (all6_33927) {
(void)({ const Value t67812 = global(NM(2), SITE(42000)); ({ const Value t67813[] = {e2_33925, made(SHAPE(618), {Value(Jround(num(get(c2_33913, NM(1780), SITE(42001))))), Value(Jround(num(get(c2_33913, NM(1810), SITE(42002))))), get(c2_33913, NM(1470), SITE(42003)), ({ const Value t67814 = get(c2_33913, NM(1801), SITE(42004)); ({ const Value t67815[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t67814, NM(4), SITE(42005), t67815, uint32_t(1)); }); }), Value(Jround(num(get(c2_33913, NM(1808), SITE(42006))))), Value(Jround(num(get(c2_33913, NM(1800), SITE(42007))))), get(c2_33913, NM(518), SITE(42008)), get(c2_33913, NM(1809), SITE(42009))})}; invoke(t67812, NM(542), SITE(42010), t67813, uint32_t(2)); }); });
}
(void)({ const Value t67816 = made(SHAPE(619), {done2_33926, Value(all6_33927), kept14_33928}); set(e2_33925, NM(1074), t67816, SITE(42011)); t67816; });
(void)f4244(c2_33913, ({ const Value t67820 = ({ const Value t67817 = kept14_33928; !truthy(t67817) ? t67817 : Value(!truthy(f4302(b_33917))); }); truthy(t67820) ? t67820 : Value(!truthy(({ const Value t67818 = get(b_33917, NM(834), SITE(42012)); ({ const Value t67819[] = {TX(387)}; invoke(t67818, NM(401), SITE(42013), t67819, uint32_t(1)); }); }))); }), FAULTS2_33818, OWNED2_33875, bodily_33876);
(void)f4294(s2_33912, TX(2559), e2_33925);
return glue({({ const Value t67821[] = {get(kit5_33918, NM(1213), SITE(42014))}; call(cap3_33846->v, undefined, t67821, uint32_t(1)); }), TX(2560), ({ const Value t67822[] = {get(kit5_33918, NM(165), SITE(42015))}; call(cap3_33846->v, undefined, t67822, uint32_t(1)); }), TX(2561)});
}
}
(void)({ const Value t67823 = get(b_33917, NM(834), SITE(42016)); ({ const Value t67824[] = {step3_33914}; invoke(t67823, NM(5), SITE(42017), t67824, uint32_t(1)); }); });
if (truthy(({ const Value t67829 = ({ const Value t67828 = ({ const Value t67825 = bad_33915; !truthy(t67825) ? t67825 : get(x_33919, NM(1495), SITE(42018)); }); !truthy(t67828) ? t67828 : Value(!truthy(({ const Value t67826 = get(b_33917, NM(1495), SITE(42019)); ({ const Value t67827[] = {get(x_33919, NM(1495), SITE(42020))}; invoke(t67826, NM(401), SITE(42021), t67827, uint32_t(1)); }); }))); }); !truthy(t67829) ? t67829 : Value(less(lengthOf(get(b_33917, NM(1495), SITE(42022)), SITE(42023)), Value(2.0), 0)); }))) {
(void)({ const Value t67830 = get(b_33917, NM(1495), SITE(42024)); ({ const Value t67831[] = {get(x_33919, NM(1495), SITE(42025))}; invoke(t67830, NM(5), SITE(42026), t67831, uint32_t(1)); }); });
}
(void)({ const Value t67832 = made(SHAPE(620), {TX(2562), Value(0.0), Value(0.0)}); set(c2_33913, NM(1804), t67832, SITE(42027)); t67832; });
if (equal(step3_33914, TX(2563))) {
return glue({({ const Value t67833[] = {get(kit5_33918, NM(1213), SITE(42028))}; call(cap3_33846->v, undefined, t67833, uint32_t(1)); }), TX(2564), ({ const Value t67834[] = {get(c2_33913, NM(302), SITE(42029))}; call(the2_33840->v, undefined, t67834, uint32_t(1)); }), TX(2565)});
}
if (truthy(f4297(c2_33913))) {
return glue({(truthy(({ const Value t67835 = get(b_33917, NM(108), SITE(42033)); !truthy(t67835) ? t67835 : get(x_33919, NM(108), SITE(42034)); })) ? get(get(x_33919, NM(108), SITE(42030)), NM(18), SITE(42031)) : get(x_33919, NM(18), SITE(42032))), TX(2566), get(f4297(c2_33913), NM(18), SITE(42035)), TX(2567)});
}
Value e_33920 = get(b_33917, NM(1805), SITE(42036)); Value place7_33921 = ({ Value t67836 = get(b_33917, NM(88), SITE(42037)); f4301(t67836, get(b_33917, NM(108), SITE(42038))); }); Value o_33922 = get(c2_33913, NM(502), SITE(42039));
(void)({ const Value t67837 = place7_33921; set(c2_33913, NM(302), t67837, SITE(42040)); t67837; });
(void)({ const Value t67838 = null; set(c2_33913, NM(1804), t67838, SITE(42041)); t67838; });
(void)({ const Value t67839 = global(NM(2), SITE(42042)); ({ const Value t67840[] = {c2_33913, made(SHAPE(621), {get(e_33920, NM(1806), SITE(42043)), get(e_33920, NM(1807), SITE(42044)), ({ const Value t67841 = get(e_33920, NM(1808), SITE(42045)); !t67841.none() ? t67841 : Value(97.0); }), get(e_33920, NM(1470), SITE(42046)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t67842 = get(e_33920, NM(1809), SITE(42047)); truthy(t67842) ? t67842 : Value(1.0); }), Value(0.0)})}; invoke(t67839, NM(542), SITE(42048), t67840, uint32_t(2)); }); });
if (truthy(({ const bool t67843 = !truthy(get(b_33917, NM(108), SITE(42049))); t67843 ? Value(t67843) : f4302(b_33917); }))) {
(void)({ const Value t67845 = ({ const Value t67844 = get(e_33920, NM(1800), SITE(42050)); !t67844.none() ? t67844 : Value((truthy(get(b_33917, NM(108), SITE(42051))) ? 80.0 : 95.0)); }); set(c2_33913, NM(1800), t67845, SITE(42052)); t67845; });
}
if (truthy(get(e_33920, NM(518), SITE(42053)))) {
(void)({ const double t67846 = 1.0; set(c2_33913, NM(518), Value(t67846), SITE(42054)); t67846; });
} else {
(void)eraseName(c2_33913, NM(518));
}
(void)eraseName(c2_33913, NM(328));
(void)eraseName(get(c2_33913, NM(645), SITE(42055)), NM(1803));
(void)eraseName(c2_33913, NM(1812));
(void)eraseName(c2_33913, NM(1813));
(void)({ const Value t67854 = ({ Arr* t67847 = array(3); spread(t67847, ({ const Value t67848 = get(c2_33913, NM(1801), SITE(42056)); ({ const Value t67849[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33876), 0), b_33917, Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t67848, NM(4), SITE(42057), t67849, uint32_t(1)); }); })); spread(t67847, get(e_33920, NM(1801), SITE(42058))); spread(t67847, ({ const Value t67852 = ({ const Value t67850 = get(b_33917, NM(1495), SITE(42059)); ({ const Value t67851[] = {Value(function(w4254, "", 1, {c2_33913, Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), b_33917, Value(reinterpret_cast<uint64_t>(canHave2_33856), 0), place7_33921}, 2))}; invoke(t67850, NM(4), SITE(42060), t67851, uint32_t(1)); }); }); ({ const Value t67853[] = {Value(function(w4256, "", 1, {}, 2))}; invoke(t67852, NM(41), SITE(42061), t67853, uint32_t(1)); }); })); Value{t67847}; }); set(c2_33913, NM(1801), t67854, SITE(42062)); t67854; });
if (truthy(({ const Value t67855 = get(b_33917, NM(1495), SITE(42063)); ({ const Value t67856[] = {TX(2568)}; invoke(t67855, NM(401), SITE(42064), t67856, uint32_t(1)); }); }))) {
(void)({ const double t67857 = Jmin(num(get(c2_33913, NM(1808), SITE(42065))), 34.0); set(c2_33913, NM(1808), Value(t67857), SITE(42066)); t67857; });
}
if (!truthy(({ Value t67858 = f4299(s2_33912); element(t67858, add(TX(2569), get(b_33917, NM(88), SITE(42067)))); }))) {
{
(void)f4295(s2_33912, add(TX(2569), get(b_33917, NM(88), SITE(42068))), MISSING);
(void)({ const Value t67859[] = {s2_33912, get(kit5_33918, NM(1814), SITE(42069))}; call(known4_33826->v, undefined, t67859, uint32_t(2)); });
(void)({ Value t67862 = get(s2_33912, NM(1815), SITE(42070)); ({ const Value t67861 = ({ const Value t67860[] = {s2_33912}; call(stamp3_33828->v, undefined, t67860, uint32_t(1)); }); set(t67862, NM(1102), t67861, SITE(42071)); t67861; }); });
if ((!truthy(lengthOf(get(s2_33912, NM(1816), SITE(42072)), SITE(42073))) && less(lengthOf(get(s2_33912, NM(1817), SITE(42074)), SITE(42075)), Value(2.0), 0))) {
(void)({ const Value t67864 = ({ const Value t67863[] = {s2_33912}; call(sponsorOffers2_33858->v, undefined, t67863, uint32_t(1)); }); set(s2_33912, NM(1816), t67864, SITE(42076)); t67864; });
}
}
}
return get(kit5_33918, NM(834), SITE(42077));
}
Value w4248(const Call& c) { (void)c; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_33840 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_33856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_33826 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_33858 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4248(c[0], c[1], c[2], c[3], c[4], FAULTS2_33818, cap3_33846, the2_33840, canHave2_33856, bodily_33876, known4_33826, stamp3_33828, sponsorOffers2_33858, OWNED2_33875)); }
// luck 139390
Value f4265(Value n3_33966, Box* die2_33834, Value s2_33960, Value now3_33961) { 
return ({ const Value t68028[] = {({ const Value t68029 = get(s2_33960, NM(296), SITE(42260)); truthy(t68029) ? t68029 : Value(1.0); }), now3_33961, n3_33966}; call(die2_33834->v, undefined, t68028, uint32_t(3)); });
}
// function 141491
Value w4494(const Call& c) { (void)c;   const Value e_34658 = c.fn->held_()[0];  Value k3_34667 = c[0]; 
return Value(({ Value t70296 = ({ Value t70295 = get(e_34658, NM(1969), SITE(44312)); element(t70295, double(i32(num(k3_34667)) ^ i32(1.0))); }); !equal(t70296, get(e_34658, NM(1967), SITE(44313))); }));
}
// function 142253
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34923 = c.fn->held_()[0];  Value d_34971 = c[0]; 
return glue({TX(3372), ({ const Value t71601[] = {({ const Value t71602 = global(NM(39), SITE(45707)); ({ Arr* t71603 = array(1); spread(t71603, ({ const Value t71604[] = {car3_34923, d_34971}; call(G.lastRuns_4213, undefined, t71604, uint32_t(2)); })); const Value t71603r = invoke(t71602, NM(411), SITE(45708), t71603->a, uint32_t(t71603->n)); keep(t71603); t71603r; }); })}; call(G.sec4_4126, undefined, t71601, uint32_t(1)); }), TX(3373), element(listed({TX(3374), TX(3375), TX(26), TX(3012)}), d_34971), TX(2621)});
}
// function 145491
Value w4838(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35920 = c[0]; 
(void)({ const Value t73857 = p2_35920; ({ const Value t73858[] = {TX(3847), Value(0.17), Value(0.06), Value(0.2), ({ const Value t73859[] = {TX(3843)}; call(dim6_35837, undefined, t73859, uint32_t(1)); })}; invoke(t73857, NM(89), SITE(47032), t73858, uint32_t(5)); }); });
return undefined;
}
// function 146229
Value w4885(const Call& c) { (void)c;   const Value H5_35996 = c.fn->held_()[0];  Value p2_36060 = c[0]; 
(void)({ const Value t74425 = p2_36060; ({ const Value t74426[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(3973)}; invoke(t74425, NM(313), SITE(47318), t74426, uint32_t(5)); }); });
(void)({ const Value t74427 = p2_36060; ({ const Value t74428[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(3974), Value(0.0)}; invoke(t74427, NM(313), SITE(47319), t74428, uint32_t(6)); }); });
(void)({ const Value t74429 = p2_36060; ({ const Value t74430[] = {TX(3975), Value(0.15), Value(0.33), Value(0.055), TX(3778)}; invoke(t74429, NM(89), SITE(47320), t74430, uint32_t(5)); }); });
{ double n3_36061 = 0.0;
for (; (n3_36061 < 6.0); (n3_36061 = (n3_36061 + 1.0))) {
(void)({ const Value t74432 = p2_36060; ({ const Value t74433[] = {listed({listed({Value(0.04), Value((0.28 - (n3_36061 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_36061 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_36061 * 0.035)))})}), TX(3976), Value(0.005)}; invoke(t74432, NM(330), SITE(47321), t74433, uint32_t(3)); }); });
} }
(void)({ const Value t74434 = p2_36060; ({ const Value t74435[] = {(less(get(H5_35996, NM(989), SITE(47323)), Value(1.0), 1) ? add(get(H5_35996, NM(989), SITE(47322)), TX(3977)) : TX(3978)), Value(0.15), Value(0.03), Value(0.05), TX(3956)}; invoke(t74434, NM(89), SITE(47324), t74435, uint32_t(5)); }); });
return undefined;
}
// function 146270
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36075 = c.fn->held_()[0]; const double L2_36072 = num(c.fn->held_()[1]);   
return ({ const Value t74508[] = {p3_36075, Value(L2_36072), TX(3487)}; call(G.spanner_3736, undefined, t74508, uint32_t(3)); });
}
// function 148169
Value w5152(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36911 = num(c.fn->held_()[0]);  Value p2_36924 = c[0]; 
return ({ const Value t76265[] = {p2_36924, made(SHAPE(875), {Value(R3_36911), null})}; call(G.hub_3714, undefined, t76265, uint32_t(2)); });
}
// engineOut 148254
Value f5176(Value c2_36996) { Globals& G = *now_; 
const Value t76378 = c2_36996; needObject(t76378); Value G14_36997 = get(t76378, NM(540), SITE(48508));
if (truthy(({ const Value t76379 = get(G14_36997, NM(2027), SITE(48509)); !truthy(t76379) ? t76379 : Value(!equal(get(G14_36997, NM(9), SITE(48510)), TX(1298))); }))) {
return f5179(c2_36996, TX(1121));
}
double y02_36998 = (equal(get(G14_36997, NM(9), SITE(48511)), TX(1298)) ? 0.7 : 0.24); Value clear_36999 = add(get(G14_36997, NM(2040), SITE(48512)), Value(0.12)); const Value t76381 = ({ const Value t76380[] = {G14_36997}; call(G.arch2_4623, undefined, t76380, uint32_t(1)); }); needObject(t76381); Value d_37000 = get(t76381, NM(285), SITE(48513)); Value i_37001 = get(G14_36997, NM(302), SITE(48514));
return made(SHAPE(758), {TX(1121), listed({({ Value t76382 = get(G14_36997, NM(1805), SITE(48515)); add(t76382, Value((num(d_37000) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_36996, NM(886), SITE(48516)), TX(1121)})}), ({ Arr* t76383 = array(3); t76383->push(listed({Value(0.3), TX(4225), Value((-4.0))})); spread(t76383, ({ const Value t76384[] = {({ const Value t76385[] = {Value(0.0), Value(2.5)}; call(G.strokes_4393, undefined, t76385, uint32_t(2)); }), TX(342)}; call(G.cue_4396, undefined, t76384, uint32_t(2)); })); t76383->push(listed({Value(2.97), TX(3649), Value(0.0), Value(0.5), Value(4.24)})); Value{t76383}; }), Value(function(w5177, "at", 1, {Value(y02_36998), clear_36999, c2_36996, G14_36997, d_37000, i_37001}, 0))});
}
Value w5176(const Call& c) { (void)c;  return Value(f5176(c[0])); }
// openSheet 157337
Value f5406(Value k_37907_p, Value again3_37908) { Globals& G = *now_; Box* k_37907 = box(k_37907_p); 
if (truthy(({ const Value t78341 = ({ const Value t78340 = ({ const bool t78339 = !truthy(get(G.S36_4958, NM(2213), SITE(50218))); !t78339 ? Value(t78339) : k_37907->v; }); !truthy(t78340) ? t78340 : Value(!equal(k_37907->v, TX(4126))); }); !truthy(t78341) ? t78341 : Value(!equal(k_37907->v, TX(4440))); }))) {
(void)(k_37907->v = TX(4437));
} else {
if (truthy(({ const Value t78342 = get(G.S36_4958, NM(2213), SITE(50219)); !truthy(t78342) ? t78342 : Value(equal(k_37907->v, TX(4437))); }))) {
(void)(k_37907->v = TX(4432));
}
}
(void)(G.sheet8_5081 = ((!truthy(again3_37908) && ({ Value t78343 = G.sheet8_5081; equal(t78343, k_37907->v); })) ? TX(26) : k_37907->v));
(void)({ Value t78345 = G.shEl_5083; ({ const bool t78344 = !truthy(G.sheet8_5081); set(t78345, NM(928), Value(t78344), SITE(50220)); t78344; }); });
if (!truthy(G.sheet8_5081)) {
return undefined;
}
if ((!equal(k_37907->v, TX(4433)) && !equal(k_37907->v, TX(4126)))) {
(void)(G.last5_5082 = k_37907->v);
}
Value y_37909 = (truthy(again3_37908) ? ({ Value t78347; t78347 = ({ const Value t78350 = ({ const Value t78348 = G.shEl_5083; ({ const Value t78349[] = {TX(4441)}; invoke(t78348, NM(2232), SITE(50221), t78349, uint32_t(1)); }); }); if (t78350.none()) goto L78346; get(t78350, NM(2233), SITE(50222)); }); L78346: t78347; }) : Value(0.0));
(void)({ const Value t78351 = get(G.shEl_5083, NM(43), SITE(50223)); ({ const Value t78352[] = {TX(1281), Value(((equal(k_37907->v, TX(1281)) && equal(get(G.S36_4958, NM(997), SITE(50224)), TX(2607))) && !truthy(get(G.S36_4958, NM(2158), SITE(50225)))))}; invoke(t78351, NM(44), SITE(50226), t78352, uint32_t(2)); }); });
(void)({ Value t78364 = G.shEl_5083; ({ const Value t78363 = (equal(k_37907->v, TX(4433)) ? glue({TX(4442), ({ const Value t78353 = G.PAGE_5094; invoke(t78353, NM(537), SITE(50227), nullptr, uint32_t(0)); }), TX(4392)}) : glue({TX(4443), ({ const Value t78356 = ({ const Value t78354 = call(G.pages_5117, undefined, nullptr, uint32_t(0)); ({ const Value t78355[] = {Value(function(w5407, "", 1, {Value(reinterpret_cast<uint64_t>(k_37907), 0)}, 2))}; invoke(t78354, NM(41), SITE(50228), t78355, uint32_t(1)); }); }); ({ const Value t78357[] = {TX(26)}; invoke(t78356, NM(42), SITE(50229), t78357, uint32_t(1)); }); }), TX(4444), (truthy(({ const Value t78359 = get(G.S36_4958, NM(2158), SITE(50230)); !truthy(t78359) ? t78359 : ({ Value t78358 = G.INRACE_5087; element(t78358, k_37907->v); }); })) ? glue({TX(4445), call(G.raceLine_5088, undefined, nullptr, uint32_t(0)), TX(4446)}) : TX(26)), ({ const Value t78360 = G.PAGE_5094; const Value t78361 = element(t78360, k_37907->v); call(t78361, t78360, nullptr, uint32_t(0)); }), TX(4392), ({ const Value t78362[] = {k_37907->v}; call(G.footer_5116, undefined, t78362, uint32_t(1)); })})); set(t78364, NM(2214), t78363, SITE(50231)); t78363; }); });
(void)({ Value t78369 = ({ const Value t78366 = G.shEl_5083; ({ const Value t78367[] = {TX(4441)}; invoke(t78366, NM(2232), SITE(50232), t78367, uint32_t(1)); }); }); ({ const Value t78368 = ({ const Value t78365 = y_37909; truthy(t78365) ? t78365 : Value(0.0); }); set(t78369, NM(2233), t78368, SITE(50233)); t78368; }); });
(void)call(G.labels_5119, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5406(const Call& c) { (void)c;  return Value(f5406(c[0], c[1])); }
// callCareer 157763
Value f5421(Value g_37926, Value i_37927, Value j_37928) { Globals& G = *now_; 
if (truthy(g_37926)) {
return ({ const Value t78533 = G.pa_4940; ({ const Value t78534[] = {({ const Value t78535 = element(G.CRANK_5126, g_37926); !t78535.none() ? t78535 : Value(1.0); }), Value(0.3), g_37926}; invoke(t78533, NM(944), SITE(50383), t78534, uint32_t(3)); }); });
}
if (looseEqual(i_37927, null)) {
return undefined;
}
(void)({ const Value t78536 = G.pa_4940; ({ const Value t78537[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78538[] = {i_37927}; call(G.engineOf_156, undefined, t78538, uint32_t(1)); }))}; invoke(t78536, NM(944), SITE(50384), t78537, uint32_t(4)); }); });
if (!looseEqual(j_37928, null)) {
(void)({ const Value t78539 = G.pa_4940; ({ const Value t78540[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78541[] = {j_37928}; call(G.engineOf_156, undefined, t78541, uint32_t(1)); }))}; invoke(t78539, NM(944), SITE(50385), t78540, uint32_t(4)); }); });
}
return undefined;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0], c[1], c[2])); }
// function 223
Value w5479(const Call& c) { (void)c;     Value a2_38084 = c[0]; Value b_38085 = c[1]; 
return Value(({ Value t79579 = element(b_38085, 1.0); (num(t79579) - num(element(a2_38084, 1.0))); }));
}
// plan 1575
Value w5614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t81110 = get(self, NM(283), SITE(52908)); needObject(t81110); Value w_38760 = get(t81110, NM(32), SITE(52909)); Value h4_38761 = get(t81110, NM(103), SITE(52910)); double cols_38762 = Jmax(1.0, Jmin(4.0, std::floor((num(w_38760) / 158.0)))); Value items_38763 = ({ const Value t81111 = get(self, NM(362), SITE(52911)); ({ const Value t81112[] = {Value(function(w5615, "", 1, {}, 2))}; invoke(t81111, NM(588), SITE(52912), t81112, uint32_t(1)); }); });
Value total2_38764 = ({ const Value t81113 = items_38763; ({ const Value t81114[] = {Value(function(w5617, "", 2, {}, 2)), Value(0.0)}; invoke(t81113, NM(613), SITE(52913), t81114, uint32_t(2)); }); });
Box* row7_38765 = box(Value(Jmin(40.0, (num(h4_38761) / (num(total2_38764) / cols_38762))))); Value out7_38766 = undefined;
{ for (; less(row7_38765->v, Value(22.0), 1); (void)(row7_38765->v = Value((num(row7_38765->v) - 0.5)))) {
{
double fit3_38772 = (num(h4_38761) / num(row7_38765->v));
double col_38773 = 0.0; double y_38774 = 0.0;
(void)(out7_38766 = Value(array()));
for (Walk t81116(items_38763); t81116.next();) { Value it_38775 = t81116.now();
{
double k_38776 = (truthy(get(it_38775, NM(304), SITE(52914))) ? 0.72 : 1.0);
if ((({ double t81117 = (y_38774 + k_38776); (t81117 + (truthy(get(it_38775, NM(304), SITE(52915))) ? 1.0 : 0.0)); }) > (fit3_38772 + 0.02))) {
{
(col_38773 = (col_38773 + 1.0));
(void)(y_38774 = 0.0);
}
}
if ((col_38773 >= cols_38762)) {
break;
}
(void)({ const Value t81118 = out7_38766; ({ const Value t81119[] = {({ Obj* t81120 = object(3); copyInto(t81120, it_38775); t81120->put(NM(368), Value(col_38773)); t81120->put(NM(33), Value(({ double t81121 = y_38774; (t81121 * num(row7_38765->v)); }))); Value{t81120}; })}; invoke(t81118, NM(5), SITE(52916), t81119, uint32_t(1)); }); });
(void)(y_38774 = (y_38774 + k_38776));
}
}
if (({ Value t81122 = lengthOf(out7_38766, SITE(52917)); equal(t81122, lengthOf(items_38763, SITE(52918))); })) {
break;
}
}
} }
if (({ Value t81126 = ({ Value t81124; t81124 = ({ const Value t81125 = out7_38766; if (t81125.none()) goto L81123; lengthOf(t81125, SITE(52919)); }); L81123: t81124; }); !equal(t81126, lengthOf(items_38763, SITE(52920))); })) {
{
Value l_38777 = ({ const Value t81127 = items_38763; ({ const Value t81128[] = {Value(function(w5618, "", 1, {}, 2))}; invoke(t81127, NM(4), SITE(52921), t81128, uint32_t(1)); }); });
double n3_38778 = Jmax(1.0, std::floor((num(w_38760) / 112.0))); double room7_38779 = (n3_38778 * Jmax(1.0, std::floor((num(h4_38761) / 19.0))));
if (less(lengthOf(l_38777, SITE(52922)), Value(room7_38779), 1)) {
{
Value twice_38782 = ({ const Value t81131 = ({ const Value t81129 = l_38777; ({ const Value t81130[] = {Value(function(w5619, "", 1, {self}, 2))}; invoke(t81129, NM(4), SITE(52923), t81130, uint32_t(1)); }); }); ({ const Value t81132[] = {Value(0.0), Value((num(lengthOf(l_38777, SITE(52924))) - room7_38779))}; invoke(t81131, NM(358), SITE(52925), t81132, uint32_t(2)); }); });
(void)(l_38777 = ({ const Value t81135 = ({ const Value t81133 = l_38777; ({ const Value t81134[] = {Value(function(w5620, "", 1, {twice_38782}, 2))}; invoke(t81133, NM(4), SITE(52926), t81134, uint32_t(1)); }); }); ({ const Value t81136[] = {Value(0.0), Value(room7_38779)}; invoke(t81135, NM(358), SITE(52927), t81136, uint32_t(2)); }); }));
}
}
double rows2_38780 = std::ceil((num(lengthOf(l_38777, SITE(52928))) / n3_38778));
(void)(row7_38765->v = Value((num(h4_38761) / rows2_38780)));
return made(SHAPE(993), {Value(n3_38778), Value((num(w_38760) / n3_38778)), row7_38765->v, ({ const Value t81137 = l_38777; ({ const Value t81138[] = {Value(function(w5621, "", 2, {Value(rows2_38780), Value(reinterpret_cast<uint64_t>(row7_38765), 0)}, 2))}; invoke(t81137, NM(41), SITE(52929), t81138, uint32_t(1)); }); })});
}
}
return made(SHAPE(993), {Value(cols_38762), Value((num(w_38760) / cols_38762)), row7_38765->v, out7_38766});
}
// function 1846
Value w5660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_38958 = num(c.fn->held_()[0]); const Value x_38955 = c.fn->held_()[1]; const double cnt_38962 = num(c.fn->held_()[2]); const double W6_38961 = num(c.fn->held_()[3]); const double dx_38963 = num(c.fn->held_()[4]); const Value t_38954 = c.fn->held_()[5]; const Value w_38956 = c.fn->held_()[6];  const Value t81496 = listOf(c[0]); Value k_38968 = element(t81496, 0.0); Value top2_38969 = element(t81496, 2.0); Value col_38970 = element(t81496, 3.0); Value low9_38971 = element(t81496, 4.0); Value mul_38972 = element(t81496, 5.0); Value unit2_38973 = element(t81496, 6.0); Value t81497 = element(t81496, 7.0); if (t81497.undef()) t81497 = Value(0.0); Value plus2_38974 = t81497; Value dec_38975 = element(t81496, 8.0); Value q2_38976 = c[1]; 
double y02_38977 = ((num(add(q2_38976, Value(1.0))) * lh_38958) - 4.0); double H5_38978 = (lh_38958 - 9.0); Value B8_38979 = element(get(self, NM(2414), SITE(53253)), k_38968);
(void)({ const Value t81498 = col_38970; set(x_38955, NM(146), t81498, SITE(53254)); t81498; });
(void)({ const double t81499 = 1.5; set(x_38955, NM(147), Value(t81499), SITE(53255)); t81499; });
(void)({ const Value t81500 = TX(51); set(x_38955, NM(125), t81500, SITE(53256)); t81500; });
(void)({ const Value t81501 = x_38955; invoke(t81501, NM(148), SITE(53257), nullptr, uint32_t(0)); });
{ double j_38982 = 0.0;
for (; (j_38982 < cnt_38962); (j_38982 = (j_38982 + 1.0))) {
{
Value v2_38983 = element(B8_38979, ({ double t81504 = ({ double t81503 = (num(get(self, NM(302), SITE(53258))) - cnt_38962); (t81503 + j_38982); }); Jmod(t81504, num(get(self, NM(304), SITE(53259)))); })); double px3_38984 = (W6_38961 - (((cnt_38962 - 1.0) - j_38982) * dx_38963)); double py2_38985 = (y02_38977 - (num(({ const Value t81505[] = {Value(({ double t81506 = (num(v2_38983) - num(low9_38971)); (t81506 / (num(top2_38969) - num(low9_38971))); }))}; call(G.clamp2_116, undefined, t81505, uint32_t(1)); })) * H5_38978));
if (truthy(j_38982)) { (void)({ const Value t81507 = x_38955; ({ const Value t81508[] = {Value(px3_38984), Value(py2_38985)}; invoke(t81507, NM(62), SITE(53260), t81508, uint32_t(2)); }); });
 } else { (void)({ const Value t81509 = x_38955; ({ const Value t81510[] = {Value(px3_38984), Value(py2_38985)}; invoke(t81509, NM(149), SITE(53261), t81510, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t81511 = x_38955; invoke(t81511, NM(150), SITE(53262), nullptr, uint32_t(0)); });
Value v_38980 = ({ const Value t81512 = element(t_38954, k_38968); !t81512.none() ? t81512 : Value(0.0); });
(void)({ const Value t81513 = col_38970; set(x_38955, NM(49), t81513, SITE(53263)); t81513; });
(void)({ const Value t81514 = x_38955; invoke(t81514, NM(148), SITE(53264), nullptr, uint32_t(0)); });
(void)({ const Value t81515 = x_38955; ({ const Value t81516[] = {Value(W6_38961), Value((y02_38977 - (num(({ const Value t81517[] = {Value(({ double t81518 = (num(v_38980) - num(low9_38971)); (t81518 / (num(top2_38969) - num(low9_38971))); }))}; call(G.clamp2_116, undefined, t81517, uint32_t(1)); })) * H5_38978))), Value(2.6), Value(0.0), Value(G.TAU2_115)}; invoke(t81515, NM(162), SITE(53265), t81516, uint32_t(5)); }); });
(void)({ const Value t81519 = x_38955; invoke(t81519, NM(74), SITE(53266), nullptr, uint32_t(0)); });
Value D9_38981 = ({ const Value t81520 = dec_38975; !t81520.none() ? t81520 : Value((equal(k_38968, TX(1369)) ? 2.0 : 0.0)); });
(void)({ Value t81525 = ({ const Value t81521[] = {({ const Value t81522 = get(self, NM(736), SITE(53267)); ({ const Value t81523[] = {k_38968, add(Value((num(v_38980) * num(mul_38972))), plus2_38974), Value(((num(top2_38969) - num(low9_38971)) * num(mul_38972))), D9_38981}; invoke(t81522, NM(6), SITE(53268), t81523, uint32_t(4)); }); }), D9_38981}; call(G.fix_114, undefined, t81521, uint32_t(2)); }); double t81526 = (num(w_38956) - 2.0); double t81527 = ((num(q2_38976) * lh_38958) + Jmin((lh_38958 - 4.0), 32.0)); Value t81528 = ({ const Value t81524[] = {Value(16.0), Value(600.0)}; call(G.F_113, undefined, t81524, uint32_t(2)); }); f19(x_38955, t81525, Value(t81526), Value(t81527), t81528, get(G.C_112, NM(60), SITE(53269)), undefined); });
if ((lh_38958 > 52.0)) {
(void)({ const Value t81529[] = {x_38955, unit2_38973, Value((num(w_38956) - 2.0)), Value(((num(q2_38976) * lh_38958) + 45.0)), Value(11.0), get(G.C_112, NM(376), SITE(53270)), TX(32)}; call(G.label_129, undefined, t81529, uint32_t(7)); });
}
return undefined;
}
// function 1962
Value w5680(const Call& c) { (void)c;   const Value d_39053 = c.fn->held_()[0];  Value n22_39054 = c[0]; Value i_39055 = c[1]; 
return Value((((num(n22_39054) * num(element(get(d_39053, NM(28), SITE(53424)), i_39055))) * M_PI) / 30000.0));
}
// X 2012
double f5687(double v_39092, double vmax_39085, Value w_39079) { 
return ((v_39092 / vmax_39085) * num(w_39079));
}
// function 2027
Value w5689(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_39076 = c.fn->held_()[0]; const Value red_39083 = c.fn->held_()[1]; const Value ratios_39075 = c.fn->held_()[2]; const Value x_39078 = c.fn->held_()[3]; Box* from3_39089 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_39085 = num(c.fn->held_()[5]); const Value w_39079 = c.fn->held_()[6]; const Value h4_39080 = c.fn->held_()[7]; const double foot7_39082 = num(c.fn->held_()[8]);  Value k_39095 = c[0]; Value g_39096 = c[1]; 
Value r12_39097 = ({ const Value t81757 = element(shiftAt_39076, g_39096); !t81757.none() ? t81757 : red_39083; }); double r0_39098 = (truthy(g_39096) ? ({ double t81759 = (num(({ const Value t81758 = element(shiftAt_39076, (num(g_39096) - 1.0)); !t81758.none() ? t81758 : red_39083; })) * num(k_39095)); (t81759 / num(element(ratios_39075, (num(g_39096) - 1.0)))); }) : 0.0); Value a2_39099 = listed({Value(f5687(f5686(Value(r0_39098), k_39095), vmax_39085, w_39079)), Value(f5688(Value(r0_39098), h4_39080, foot7_39082, red_39083))}); Value b_39100 = listed({Value(f5687(f5686(r12_39097, k_39095), vmax_39085, w_39079)), Value(f5688(r12_39097, h4_39080, foot7_39082, red_39083))});
(void)({ const Value t81760 = get(G.C_112, NM(59), SITE(53461)); set(x_39078, NM(146), t81760, SITE(53462)); t81760; });
(void)({ const double t81761 = 1.8; set(x_39078, NM(147), Value(t81761), SITE(53463)); t81761; });
(void)({ const Value t81762 = x_39078; invoke(t81762, NM(148), SITE(53464), nullptr, uint32_t(0)); });
if (truthy(g_39096)) {
{
(void)({ const Value t81763 = x_39078; ({ const Value t81764[] = {Value(f5687(num(from3_39089->v), vmax_39085, w_39079)), Value(f5688(({ const Value t81765 = element(shiftAt_39076, (num(g_39096) - 1.0)); !t81765.none() ? t81765 : red_39083; }), h4_39080, foot7_39082, red_39083))}; invoke(t81763, NM(149), SITE(53465), t81764, uint32_t(2)); }); });
(void)({ const Value t81766 = x_39078; ({ Arr* t81767 = array(1); spread(t81767, a2_39099); const Value t81767r = invoke(t81766, NM(62), SITE(53466), t81767->a, uint32_t(t81767->n)); keep(t81767); t81767r; }); });
}
} else {
(void)({ const Value t81768 = x_39078; ({ Arr* t81769 = array(1); spread(t81769, a2_39099); const Value t81769r = invoke(t81768, NM(149), SITE(53467), t81769->a, uint32_t(t81769->n)); keep(t81769); t81769r; }); });
}
(void)({ const Value t81770 = x_39078; ({ Arr* t81771 = array(1); spread(t81771, b_39100); const Value t81771r = invoke(t81770, NM(62), SITE(53468), t81771->a, uint32_t(t81771->n)); keep(t81771); t81771r; }); });
(void)({ const Value t81772 = x_39078; invoke(t81772, NM(150), SITE(53469), nullptr, uint32_t(0)); });
(void)(from3_39089->v = Value(f5686(r12_39097, k_39095)));
(void)({ const Value t81773[] = {x_39078, Value(toStr(add(g_39096, Value(1.0)))), Value(((num(({ Value t81774 = element(a2_39099, 0.0); add(t81774, element(b_39100, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t81775 = element(a2_39099, 1.0); add(t81775, element(b_39100, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_112, NM(60), SITE(53470)), TX(35), Value(600.0)}; call(G.label_129, undefined, t81773, uint32_t(8)); });
return undefined;
}
// back 2737
Value w5745(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39475 = c[0]; Value S37_39476 = c[1]; Value D9_39477 = c[2]; 
Value W6_39478 = TX(5045); Value st4_39479 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t82791 = p_39475; ({ const Value t82792[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t82793 = p_39475; ({ const Value t82794[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5046), TX(5047), TX(5048)}; invoke(t82793, NM(1040), SITE(54071), t82794, uint32_t(7)); }); }), TX(5049), Value(1.4)}; invoke(t82791, NM(402), SITE(54072), t82792, uint32_t(5)); }); });
for (Walk t82795(listed({Value((-96.0)), Value(40.0)})); t82795.next();) { Value X_39486 = t82795.now();
{
(void)({ const Value t82796 = p_39475; ({ const Value t82797[] = {f5746(X_39486, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5050)}; invoke(t82796, NM(402), SITE(54073), t82797, uint32_t(3)); }); });
(void)({ const Value t82798 = p_39475; ({ const Value t82799[] = {f5746(X_39486, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t82800 = p_39475; ({ const Value t82801[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(2477), TX(4959)}; invoke(t82800, NM(1040), SITE(54074), t82801, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82798, NM(402), SITE(54075), t82799, uint32_t(5)); }); });
}
}
(void)({ const Value t82802 = p_39475; ({ const Value t82803[] = {f5746(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5050)}; invoke(t82802, NM(402), SITE(54076), t82803, uint32_t(3)); }); });
(void)({ const Value t82804 = p_39475; ({ const Value t82805[] = {f5746(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t82806 = p_39475; ({ const Value t82807[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(2477), TX(4959)}; invoke(t82806, NM(1040), SITE(54077), t82807, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82804, NM(402), SITE(54078), t82805, uint32_t(5)); }); });
(void)({ const Value t82808[] = {p_39475, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5692(D9_39477)), made(SHAPE(1043), {Value((-132.0)), Value(132.0), Value(8.4), st4_39479, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_39129, undefined, t82808, uint32_t(6)); });
(void)({ const Value t82809 = p_39475; ({ const Value t82810[] = {get(U2_39112, NM(304), SITE(54079)), Value((-96.0)), Value((-26.0)), Value(7.4), W6_39478}; invoke(t82809, NM(696), SITE(54080), t82810, uint32_t(5)); }); });
(void)({ const Value t82811 = p_39475; ({ const Value t82812[] = {S37_39476, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W6_39478, W6_39478, W6_39478}), TX(5051)})}; invoke(t82811, NM(2430), SITE(54081), t82812, uint32_t(3)); }); });
(void)({ const Value t82813 = p_39475; ({ const Value t82814[] = {S37_39476, get(S37_39476, NM(278), SITE(54082)), get(S37_39476, NM(412), SITE(54083)), Value(58.4), Value(3.0), TX(5052)}; invoke(t82813, NM(878), SITE(54084), t82814, uint32_t(6)); }); });
(void)({ const Value t82815 = p_39475; ({ const Value t82816[] = {S37_39476, Value(41.0), Value(10.4), W6_39478, made(SHAPE(1021), {st4_39479, TX(5053)})}; invoke(t82815, NM(2431), SITE(54085), t82816, uint32_t(5)); }); });
(void)({ const Value t82817 = p_39475; ({ const Value t82818[] = {add(TX(5054), get(S37_39476, NM(2432), SITE(54086))), Value(40.0), Value((-26.0)), Value(7.0), W6_39478, made(SHAPE(1024), {Value(48.0)})}; invoke(t82817, NM(696), SITE(54087), t82818, uint32_t(6)); }); });
(void)({ const Value t82819 = get(self, NM(1129), SITE(54088)); ({ const Value t82820[] = {Value(function(w5747, "", 2, {clk2_39101, p_39475, W6_39478}, 2))}; invoke(t82819, NM(12), SITE(54089), t82820, uint32_t(1)); }); });
{ double i_39495 = 0.0;
for (; (i_39495 < 4.0); (i_39495 = (i_39495 + 1.0))) {
{
(void)({ const Value t82822 = p_39475; ({ const Value t82823[] = {Value(((-158.0) + (i_39495 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_39495 < 2.0) ? TX(5055) : TX(5056)), TX(5057), Value(0.8)}; invoke(t82822, NM(259), SITE(54090), t82823, uint32_t(8)); }); });
if ((i_39495 < 2.0)) {
(void)({ const Value t82824 = p_39475; ({ const Value t82825[] = {Value(((-155.4) + (i_39495 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_39495) ? TX(349) : TX(5058))}; invoke(t82824, NM(259), SITE(54091), t82825, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 3233
Value w5788(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39105 = c.fn->held_()[0]; const Value volt2_39109 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value clamp50_39103 = c.fn->held_()[5]; const Value SANS3_39114 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_39784 = c[0]; Value S37_39785 = c[1]; Value D9_39786 = c[2]; Value v_39787 = c[3]; 
Value t_39788 = get(v_39787, NM(89), SITE(54504)); Value N8_39789 = TX(5192); Value hub2_39790 = TX(5193);
(void)({ const Value t83535 = listed({({ const Value t83531[] = {t_39788}; call(oilT2_39105, undefined, t83531, uint32_t(1)); }), ({ const Value t83532[] = {t_39788}; call(volt2_39109, undefined, t83532, uint32_t(1)); }), ({ const Value t83533[] = {t_39788}; call(water5_39106, undefined, t83533, uint32_t(1)); }), ({ const Value t83534[] = {t_39788, D9_39786}; call(fuel2_39107, undefined, t83534, uint32_t(2)); })}); ({ const Value t83536[] = {Value(function(w5789, "", 2, {p_39784, clk2_39101, clamp50_39103, N8_39789, hub2_39790, self}, 2))}; invoke(t83535, NM(12), SITE(54505), t83536, uint32_t(1)); }); });
(void)({ const Value t83537 = p_39784; ({ const Value t83538[] = {get(v_39787, NM(57), SITE(54506)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t83539 = v_39787; ({ const Value t83540[] = {TX(5192), TX(5194)}; invoke(t83539, NM(365), SITE(54507), t83540, uint32_t(2)); }); }), ({ Obj* t83541 = object(2); copyInto(t83541, SANS3_39114); t83541->put(NM(2399), Value(14.0)); Value{t83541}; })}; invoke(t83537, NM(2429), SITE(54508), t83538, uint32_t(6)); }); });
(void)({ const Value t83542 = p_39784; ({ const Value t83543[] = {get(v_39787, NM(876), SITE(54509)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t83544 = v_39787; ({ const Value t83545[] = {TX(5192), TX(5194)}; invoke(t83544, NM(365), SITE(54510), t83545, uint32_t(2)); }); }), ({ Obj* t83546 = object(2); copyInto(t83546, SANS3_39114); t83546->put(NM(2399), Value(32.0)); Value{t83546}; })}; invoke(t83542, NM(2429), SITE(54511), t83543, uint32_t(6)); }); });
for (Walk t83547(listed({listed({Value(66.0), ({ const Value t83549[] = {Value(((-128.0) + (254.0 * num(f5696(v_39787, f5692(D9_39786), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83549, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t83550 = p_39784; ({ const Value t83551[] = {S37_39785, get(v_39787, NM(28), SITE(54512))}; invoke(t83550, NM(1361), SITE(54513), t83551, uint32_t(2)); }); })})})); t83547.next();) { const Value t83548 = listOf(t83547.now()); Value X_39796 = element(t83548, 0.0); Value w_39797 = element(t83548, 1.0);
{
(void)({ const Value t83552 = p_39784; ({ const Value t83553[] = {X_39796, Value(6.0), w_39797, TX(4826), Value(48.0), Value(3.0), N8_39789, Value(0.0)}; invoke(t83552, NM(657), SITE(54514), t83553, uint32_t(8)); }); });
(void)({ const Value t83554 = p_39784; ({ const Value t83555[] = {X_39796, Value(6.0), Value(7.4), hub2_39790}; invoke(t83554, NM(130), SITE(54515), t83555, uint32_t(4)); }); });
(void)({ const Value t83556 = p_39784; ({ const Value t83557[] = {X_39796, Value(6.0), Value(7.4), Value(1.0), TX(5195)}; invoke(t83556, NM(450), SITE(54516), t83557, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3799
Value w5839(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_40154 = c[0]; Value S37_40155 = c[1]; Value D9_40156 = c[2]; 
Value W6_40157 = TX(5320); Value st4_40158 = made(SHAPE(995), {Value(0.72), Value(0.14), Value(0.9)}); Value x_40159 = get(p_40154, NM(0), SITE(55001));
(void)({ const Value t84417 = p_40154; ({ const Value t84418[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t84419 = p_40154; ({ const Value t84420[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(4984), TX(1541), TX(4801)}; invoke(t84419, NM(1040), SITE(55002), t84420, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84417, NM(402), SITE(55003), t84418, uint32_t(5)); }); });
(void)({ const Value t84421 = p_40154; ({ const Value t84422[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4945), TX(4778), Value(1.2)}; invoke(t84421, NM(402), SITE(55004), t84422, uint32_t(5)); }); });
for (Walk t84423(listed({Value((-60.0)), Value(60.0)})); t84423.next();) { Value X_40160 = t84423.now();
{
(void)({ const Value t84424 = p_40154; ({ const Value t84425[] = {X_40160, Value(8.0), Value(60.0), TX(383), TX(4782)}; invoke(t84424, NM(196), SITE(55005), t84425, uint32_t(5)); }); });
(void)({ const Value t84426 = p_40154; ({ const Value t84427[] = {X_40160, Value(8.0), Value(61.0), Value(2.2), ({ const Value t84428 = p_40154; ({ const Value t84429[] = {X_40160, Value(8.0), Value(61.0)}; invoke(t84428, NM(1025), SITE(55006), t84429, uint32_t(3)); }); })}; invoke(t84426, NM(450), SITE(55007), t84427, uint32_t(5)); }); });
(void)({ const Value t84430 = p_40154; ({ const Value t84431[] = {X_40160, Value(8.0), Value(59.6), Value(0.7), TX(4778)}; invoke(t84430, NM(450), SITE(55008), t84431, uint32_t(5)); }); });
}
}
(void)({ const Value t84432 = p_40154; ({ const Value t84433[] = {S37_40155, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W6_40157, W6_40157, W6_40157}), TX(5321)})}; invoke(t84432, NM(2430), SITE(55009), t84433, uint32_t(3)); }); });
(void)({ const Value t84434 = p_40154; ({ const Value t84435[] = {S37_40155, get(S37_40155, NM(278), SITE(55010)), get(S37_40155, NM(412), SITE(55011)), Value(55.4), Value(3.2), TX(5322)}; invoke(t84434, NM(878), SITE(55012), t84435, uint32_t(6)); }); });
(void)({ const Value t84436 = p_40154; ({ const Value t84437[] = {S37_40155, Value(41.0), Value(11.0), W6_40157, made(SHAPE(1034), {st4_40158})}; invoke(t84436, NM(2431), SITE(55013), t84437, uint32_t(5)); }); });
(void)({ const Value t84438 = p_40154; ({ const Value t84439[] = {add(add(TX(4794), get(S37_40155, NM(2432), SITE(55014))), TX(4808)), Value((-60.0)), Value(45.0), Value(6.8), TX(4793), made(SHAPE(1024), {Value(44.0)})}; invoke(t84438, NM(696), SITE(55015), t84439, uint32_t(6)); }); });
(void)({ const Value t84440[] = {p_40154, Value(60.0), Value(8.0), Value(57.0), Value(f5692(D9_40156)), made(SHAPE(1045), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t84441 = object(2); copyInto(t84441, st4_40158); t84441->put(NM(32), Value(0.64)); Value{t84441}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_39129, undefined, t84440, uint32_t(6)); });
(void)({ const Value t84442 = p_40154; ({ const Value t84443[] = {get(U2_39112, NM(304), SITE(55016)), Value(60.0), Value(45.0), Value(6.8), TX(4793)}; invoke(t84442, NM(696), SITE(55017), t84443, uint32_t(5)); }); });
(void)({ const Value t84444 = get(self, NM(1129), SITE(55018)); ({ const Value t84445[] = {Value(function(w5840, "", 2, {clk2_39101, p_40154, W6_40157, st4_40158}, 2))}; invoke(t84444, NM(12), SITE(55019), t84445, uint32_t(1)); }); });
(void)({ const Value t84446 = p_40154; ({ const Value t84447[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4782), TX(5125), Value(0.8)}; invoke(t84446, NM(259), SITE(55020), t84447, uint32_t(8)); }); });
return undefined;
}
// zone 5054
Value w5914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40667 = c[0]; Value f3_40668 = c[1]; Value t_40669 = c[2]; Value r_40670 = c[3]; Value w_40671 = c[4]; Value c2_40672 = c[5]; 
(void)({ const Value t85392 = self; ({ const Value t85393[] = {get(S37_40667, NM(0), SITE(55607)), get(S37_40667, NM(33), SITE(55608)), r_40670, w_40671, c2_40672, ({ const Value t85394 = self; ({ const Value t85395[] = {S37_40667, f3_40668}; invoke(t85394, NM(1361), SITE(55609), t85395, uint32_t(2)); }); }), ({ const Value t85396 = self; ({ const Value t85397[] = {S37_40667, t_40669}; invoke(t85396, NM(1361), SITE(55610), t85397, uint32_t(2)); }); })}; invoke(t85392, NM(450), SITE(55611), t85393, uint32_t(7)); }); });
return undefined;
}
// live 6379
Value w6027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41282 = c[0]; Value S37_41283 = c[1]; Value D9_41284 = c[2]; Value v_41285 = c[3]; 
Value t_41286 = get(v_41285, NM(89), SITE(56872)); Value q2_41287 = Value(function(w6028, "q2", 2, {p_41282, self}, 2));
(void)({ const Value t87385[] = {Value(0.0), ({ const Value t87386[] = {t_41286}; call(G.oilP_174, undefined, t87386, uint32_t(1)); })}; call(q2_41287, undefined, t87385, uint32_t(2)); });
(void)({ const Value t87387[] = {Value(1.0), ({ const Value t87388[] = {t_41286}; call(G.water_176, undefined, t87388, uint32_t(1)); })}; call(q2_41287, undefined, t87387, uint32_t(2)); });
(void)({ const Value t87389[] = {Value(5.0), ({ const Value t87390[] = {t_41286, D9_41284}; call(G.fuel_177, undefined, t87390, uint32_t(2)); })}; call(q2_41287, undefined, t87389, uint32_t(2)); });
if (truthy(get(v_41285, NM(84), SITE(56873)))) {
(void)({ const Value t87391 = p_41282; ({ const Value t87392[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_41286, NM(2178), SITE(56874))) ? TX(5783) : TX(5776))}; invoke(t87391, NM(130), SITE(56875), t87392, uint32_t(4)); }); });
}
(void)({ const Value t87393 = p_41282; ({ const Value t87394[] = {get(v_41285, NM(57), SITE(56876)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t87395 = v_41285; ({ const Value t87396[] = {TX(5774), TX(4894)}; invoke(t87395, NM(365), SITE(56877), t87396, uint32_t(2)); }); }), ({ Obj* t87397 = object(2); copyInto(t87397, G.SANS_186); t87397->put(NM(2399), Value(28.0)); Value{t87397}; })}; invoke(t87393, NM(2429), SITE(56878), t87394, uint32_t(6)); }); });
(void)({ const Value t87398 = p_41282; ({ const Value t87399[] = {get(v_41285, NM(876), SITE(56879)), Value(102.0), Value(40.0), Value(22.0), TX(5774), ({ Obj* t87400 = object(2); copyInto(t87400, G.SANS_186); t87400->put(NM(2399), Value(54.0)); Value{t87400}; })}; invoke(t87398, NM(2429), SITE(56880), t87399, uint32_t(6)); }); });
(void)({ const Value t87401 = p_41282; ({ const Value t87402[] = {get(v_41285, NM(2438), SITE(56881)), Value(102.0), Value(61.0), Value(8.6), TX(5777), made(SHAPE(1024), {Value(44.0)})}; invoke(t87401, NM(60), SITE(56882), t87402, uint32_t(6)); }); });
(void)({ const Value t87403 = p_41282; ({ const Value t87404[] = {Value((-62.0)), Value(4.0), ({ const Value t87405 = p_41282; ({ const Value t87406[] = {S37_41283, get(v_41285, NM(28), SITE(56883))}; invoke(t87405, NM(1361), SITE(56884), t87406, uint32_t(2)); }); }), TX(4797), Value(67.0), Value(6.0), TX(5240), Value(13.0)}; invoke(t87403, NM(657), SITE(56885), t87404, uint32_t(8)); }); });
(void)({ const Value t87407 = p_41282; ({ const Value t87408[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5784)}; invoke(t87407, NM(130), SITE(56886), t87408, uint32_t(4)); }); });
(void)({ const Value t87409 = p_41282; ({ const Value t87410[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5779)}; invoke(t87409, NM(450), SITE(56887), t87410, uint32_t(5)); }); });
return undefined;
}
// live 6569
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41373 = c[0]; Value S37_41374 = c[1]; Value D9_41375 = c[2]; Value v_41376 = c[3]; 
Value x_41377 = get(p_41373, NM(0), SITE(57053));
if (truthy(get(v_41376, NM(84), SITE(57054)))) {
{
(void)({ const double t87683 = Jmod(num(({ Value t87682 = ({ const Value t87679 = get(D9_41375, NM(632), SITE(57055)); truthy(t87679) ? t87679 : Value(0.0); }); add(t87682, Value(({ Value t87681 = ({ const Value t87680[] = {Value((num(get(v_41376, NM(1739), SITE(57056))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_164, undefined, t87680, uint32_t(3)); }); (num(t87681) * num(get(v_41376, NM(2272), SITE(57057)))); }))); })), 1.0); set(D9_41375, NM(632), Value(t87683), SITE(57058)); t87683; });
{ double i_41379 = 0.0;
for (; (i_41379 < 4.0); (i_41379 = (i_41379 + 1.0))) {
{
double f3_41380 = Jpow((num(({ double t87685 = i_41379; add(Value(t87685), get(D9_41375, NM(632), SITE(57059))); })) / 4.0), 2.0); double y_41381 = ((-32.0) + (122.0 * f3_41380)); double h4_41382 = (2.0 + (15.0 * f3_41380));
(void)({ const Value t87686 = p_41373; ({ const Value t87687[] = {Value(((-0.6) - (2.0 * f3_41380))), Value(y_41381), Value((1.2 + (4.0 * f3_41380))), Value(Jmin(h4_41382, (89.0 - y_41381))), TX(5825)}; invoke(t87686, NM(391), SITE(57060), t87687, uint32_t(5)); }); });
}
} }
(void)({ const Value t87688 = p_41373; ({ const Value t87689[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5817), TX(5821), Value(1.8)}; invoke(t87688, NM(402), SITE(57061), t87689, uint32_t(5)); }); });
(void)({ const Value t87690 = p_41373; ({ const Value t87691[] = {TX(5821), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t87690, NM(92), SITE(57062), t87691, uint32_t(6)); }); });
for (Walk t87692(listed({Value((-1.0)), Value(1.0)})); t87692.next();) { Value m3_41383 = t87692.now();
{
(void)({ const Value t87693 = p_41373; ({ const Value t87694[] = {Value(((num(m3_41383) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_41376, NM(89), SITE(57063)), NM(647), SITE(57064)), Value(0.05), 1) ? TX(5826) : TX(5821))}; invoke(t87693, NM(391), SITE(57065), t87694, uint32_t(5)); }); });
(void)({ const Value t87695 = p_41373; ({ const Value t87696[] = {Value(((num(m3_41383) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5821)}; invoke(t87695, NM(391), SITE(57066), t87696, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t87697[] = {Value(26.0), Value(function(w6051, "", 2, {v_41376, S37_41374, p_41373, self}, 2))}; call(G.rowOf_195, undefined, t87697, uint32_t(2)); });
Value b_41378 = (truthy(get(v_41376, NM(357), SITE(57069))) ? Value(1.0) : (truthy(get(v_41376, NM(84), SITE(57068))) ? ({ const Value t87698[] = {({ const Value t87699[] = {get(v_41376, NM(89), SITE(57067)), D9_41375}; call(G.press_178, undefined, t87699, uint32_t(2)); })}; call(G.clamp3_164, undefined, t87698, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t87700[] = {Value(14.0), Value(function(w6052, "", 2, {b_41378, p_41373, self}, 2))}; call(G.rowOf_195, undefined, t87700, uint32_t(2)); });
(void)({ const Value t87701 = p_41373; ({ const Value t87702[] = {get(v_41376, NM(2454), SITE(57070)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(4.0), Value(60.0)})}; invoke(t87701, NM(2437), SITE(57071), t87702, uint32_t(7)); }); });
(void)({ const Value t87703 = p_41373; ({ const Value t87704[] = {get(v_41376, NM(876), SITE(57072)), Value(30.0), Value((-69.0)), Value(27.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(3.0), Value(58.0)})}; invoke(t87703, NM(2437), SITE(57073), t87704, uint32_t(7)); }); });
(void)({ const Value t87705 = p_41373; ({ const Value t87706[] = {get(v_41376, NM(2438), SITE(57074)), Value(75.0), Value((-60.0)), Value(8.4), TX(5822), made(SHAPE(1024), {Value(26.0)})}; invoke(t87705, NM(60), SITE(57075), t87706, uint32_t(6)); }); });
(void)({ const Value t87707 = p_41373; ({ const Value t87708[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5829), TX(5818), Value(1.2)}; invoke(t87707, NM(259), SITE(57076), t87708, uint32_t(8)); }); });
(void)({ const Value t87709 = p_41373; ({ const Value t87710[] = {get(v_41376, NM(57), SITE(57077)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t87711 = v_41376; ({ const Value t87712[] = {TX(5827), TX(5830)}; invoke(t87711, NM(365), SITE(57078), t87712, uint32_t(2)); }); }), TX(5824), made(SHAPE(1024), {Value(28.0)})}; invoke(t87709, NM(2437), SITE(57079), t87710, uint32_t(7)); }); });
return undefined;
}
// lamp8 7212
Value f6117(Value px3_41712, double r_41713, Value c2_41714, Value lit7_41715, Value x_41697, Value y_41706) { Globals& G = *now_; 
if (truthy(lit7_41715)) {
{
(void)({ const double t88661 = 0.22; set(x_41697, NM(72), Value(t88661), SITE(57858)); t88661; });
(void)({ const Value t88662 = c2_41714; set(x_41697, NM(49), t88662, SITE(57859)); t88662; });
(void)({ const Value t88663 = x_41697; invoke(t88663, NM(148), SITE(57860), nullptr, uint32_t(0)); });
(void)({ const Value t88664 = x_41697; ({ const Value t88665[] = {px3_41712, y_41706, Value((r_41713 * 1.7)), Value(0.0), Value(G.TAU3_163)}; invoke(t88664, NM(162), SITE(57861), t88665, uint32_t(5)); }); });
(void)({ const Value t88666 = x_41697; invoke(t88666, NM(74), SITE(57862), nullptr, uint32_t(0)); });
(void)({ const double t88667 = 1.0; set(x_41697, NM(72), Value(t88667), SITE(57863)); t88667; });
}
}
(void)({ const Value t88668 = (truthy(lit7_41715) ? c2_41714 : TX(373)); set(x_41697, NM(49), t88668, SITE(57864)); t88668; });
(void)({ const Value t88669 = x_41697; invoke(t88669, NM(148), SITE(57865), nullptr, uint32_t(0)); });
(void)({ const Value t88670 = x_41697; ({ const Value t88671[] = {px3_41712, y_41706, Value(r_41713), Value(0.0), Value(G.TAU3_163)}; invoke(t88670, NM(162), SITE(57866), t88671, uint32_t(5)); }); });
(void)({ const Value t88672 = x_41697; invoke(t88672, NM(74), SITE(57867), nullptr, uint32_t(0)); });
(void)({ const Value t88673 = (truthy(lit7_41715) ? c2_41714 : TX(4897)); set(x_41697, NM(146), t88673, SITE(57868)); t88673; });
(void)({ const double t88674 = 1.0; set(x_41697, NM(147), Value(t88674), SITE(57869)); t88674; });
(void)({ const Value t88675 = x_41697; invoke(t88675, NM(150), SITE(57870), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 7275
Value w6119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t88676 = construct(global(NM(511), SITE(57871)), nullptr, uint32_t(0)); set(self, NM(361), t88676, SITE(57872)); t88676; });
(void)({ const double t88677 = 0.0; set(self, NM(2272), Value(t88677), SITE(57873)); t88677; });
(void)({ const double t88678 = 0.0; set(self, NM(304), Value(t88678), SITE(57874)); t88678; });
return self;
}
// squat 7741
Value w6183(const Call& c) { Globals& G = *now_; (void)c;     Value t_41862 = c[0]; 
return made(SHAPE(1110), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t88888[] = {Value((num(t_41862) * 0.6))}; call(G.sin_238, undefined, t88888, uint32_t(1)); }))))});
}
// spray 7830
Value w6232(const Call& c) { Globals& G = *now_; (void)c;     Value t_41920 = c[0]; 
return made(SHAPE(6), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t88990[] = {Value((num(t_41920) * 2.0))}; call(G.sin_238, undefined, t88990, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// overone 7892
Value w6272(const Call& c) { Globals& G = *now_; (void)c;     Value t_41966 = c[0]; 
return made(SHAPE(1102), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t89067[] = {Value((num(t_41966) * 5.0))}; call(G.sin_238, undefined, t89067, uint32_t(1)); }))))), Value(0.47)}), G.E_252, Value((-0.4))});
}
// r 10267
Value f6353(double n3_42209, Value sd_42206, Value i_42203) { Globals& G = *now_; 
return ({ const Value t89409[] = {sd_42206, Value((2600.0 + n3_42209)), i_42203}; call(G.hash_28, undefined, t89409, uint32_t(3)); });
}
// barge 10775
Value w6390(const Call& c) { Globals& G = *now_; (void)c;     Value K_42407 = c[0]; Value i_42408 = c[1]; Value T4_42409 = c[2]; 
const Value t89811 = T4_42409; needObject(t89811); Value r_42410 = get(t89811, NM(313), SITE(58501)); Value R3_42411 = ({ const Value t89812[] = {K_42407}; call(G.river_380, undefined, t89812, uint32_t(1)); });
if (!truthy(R3_42411)) {
return undefined;
}
double len_42412 = (less(({ const Value t89813[] = {Value(1.0)}; call(r_42410, undefined, t89813, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_42413 = (less(({ const Value t89814[] = {Value(2.0)}; call(r_42410, undefined, t89814, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42414 = ({ Value t89817 = get(i_42408, NM(283), SITE(58502)); add(t89817, ({ const Value t89815[] = {K_42407, Value(520.0), Value(3.4), ({ const Value t89816[] = {Value(3.0)}; call(r_42410, undefined, t89816, uint32_t(1)); }), Value(dir_42413)}; call(G.run2_381, undefined, t89815, uint32_t(5)); })); }); Value z_42415 = get(i_42408, NM(298), SITE(58503)); double m3_42416 = ({ Value t89818 = get(K_42407, NM(101), SITE(58504)); (num(t89818) / num(add(z_42415, get(K_42407, NM(409), SITE(58505))))); }); Value X_42417 = ({ const Value t89819 = K_42407; ({ const Value t89820[] = {x_42414, z_42415}; invoke(t89819, NM(419), SITE(58506), t89820, uint32_t(2)); }); });
if ((less(X_42417, Value((num(get(get(K_42407, NM(259), SITE(58507)), NM(0), SITE(58508))) - (130.0 * m3_42416))), 0) || less(X_42417, add(get(K_42407, NM(422), SITE(58509)), Value((130.0 * m3_42416))), 1))) {
return undefined;
}
Value y_42418 = ({ const Value t89821 = K_42407; ({ const Value t89822[] = {get(R3_42411, NM(537), SITE(58510)), z_42415}; invoke(t89821, NM(420), SITE(58511), t89822, uint32_t(2)); }); }); Value P14_42419 = ({ const Value t89823[] = {K_42407, X_42417, y_42418, Value(m3_42416), get(T4_42409, NM(92), SITE(58512)), Value(dir_42413)}; call(G.pen_376, undefined, t89823, uint32_t(6)); }); Value load_42420 = ({ const Value t89824[] = {Value(4.0)}; call(r_42410, undefined, t89824, uint32_t(1)); }); double up6_42421 = (less(load_42420, Value(0.25), 0) ? 3.0 : 1.5); double h4_42422 = (len_42412 / 2.0);
(void)({ const double t89825 = 0.9; set(get(K_42407, NM(127), SITE(58513)), NM(147), Value(t89825), SITE(58514)); t89825; });
(void)({ const Value t89826[] = {K_42407, Value((num(X_42417) - ((dir_42413 * h4_42422) * m3_42416))), y_42418, Value(m3_42416), Value(dir_42413), Value(26.0)}; call(G.wake_382, undefined, t89826, uint32_t(6)); });
(void)({ const Value t89827 = P14_42419; ({ const Value t89828[] = {listed({listed({Value((-h4_42422)), Value(0.0)}), listed({Value((-h4_42422)), Value((up6_42421 + 0.7))}), listed({Value(((-h4_42422) + 14.0)), Value((up6_42421 + 0.5))}), listed({Value((h4_42422 - 9.0)), Value(up6_42421)}), listed({Value((h4_42422 - 0.5)), Value((up6_42421 + 1.3))}), listed({Value((h4_42422 - 3.0)), Value(0.0)})}), ({ const Value t89829 = T4_42409; ({ const Value t89830[] = {({ Value t89832 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t89832, double(i32((num(({ const Value t89831[] = {Value(5.0)}; call(r_42410, undefined, t89831, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89829, NM(366), SITE(58515), t89830, uint32_t(1)); }); })}; invoke(t89827, NM(129), SITE(58516), t89828, uint32_t(2)); }); });
(void)({ const Value t89833 = P14_42419; ({ const Value t89834[] = {listed({listed({Value((-h4_42422)), Value((up6_42421 + 0.35))}), listed({Value((-h4_42422)), Value((up6_42421 + 0.7))}), listed({Value(((-h4_42422) + 14.0)), Value((up6_42421 + 0.5))}), listed({Value((h4_42422 - 9.0)), Value(up6_42421)}), listed({Value((h4_42422 - 0.5)), Value((up6_42421 + 1.3))}), listed({Value((h4_42422 - 0.7)), Value((up6_42421 + 0.9))}), listed({Value((h4_42422 - 9.0)), Value((up6_42421 - 0.3))}), listed({Value(((-h4_42422) + 14.0)), Value((up6_42421 + 0.2))})}), ({ const Value t89835 = T4_42409; ({ const Value t89836[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t89835, NM(366), SITE(58517), t89836, uint32_t(1)); }); }), Value(false)}; invoke(t89833, NM(129), SITE(58518), t89834, uint32_t(3)); }); });
if ((less(load_42420, Value(0.25), 3) && less(load_42420, Value(0.62), 0))) {
{
Value l_42425 = listed({listed({Value(((-h4_42422) + 17.0)), Value(up6_42421)})});
{ double a2_42426 = ((-h4_42422) + 19.0);
for (; (a2_42426 < (h4_42422 - 13.0)); (void)(a2_42426 = (a2_42426 + 6.0))) {
(void)({ const Value t89838 = l_42425; ({ const Value t89839[] = {listed({Value(a2_42426), Value(((up6_42421 + 1.4) + (0.9 * num(({ const Value t89840[] = {Value(6.0), Value(double(i32(a2_42426) | i32(0.0)))}; call(r_42410, undefined, t89840, uint32_t(2)); })))))}), listed({Value((a2_42426 + 3.0)), Value((up6_42421 + 1.9))})}; invoke(t89838, NM(5), SITE(58519), t89839, uint32_t(2)); }); });
} }
(void)({ const Value t89841 = l_42425; ({ const Value t89842[] = {listed({Value((h4_42422 - 11.0)), Value(up6_42421)})}; invoke(t89841, NM(5), SITE(58520), t89842, uint32_t(1)); }); });
(void)({ const Value t89843 = P14_42419; ({ const Value t89844[] = {l_42425, ({ const Value t89845 = T4_42409; ({ const Value t89846[] = {(less(load_42420, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t89845, NM(366), SITE(58521), t89846, uint32_t(1)); }); })}; invoke(t89843, NM(129), SITE(58522), t89844, uint32_t(2)); }); });
}
} else {
if (less(load_42420, Value(0.62), 3)) {
{ double a2_42427 = ((-h4_42422) + 17.0);
for (; (a2_42427 < (h4_42422 - 14.0)); (void)(a2_42427 = (a2_42427 + 6.3))) {
{ double q2_42428 = 0.0;
for (; (q2_42428 < 2.0); (q2_42428 = (q2_42428 + 1.0))) {
if (less(({ const Value t89849[] = {Value(7.0), Value(double(i32(({ double t89850 = (a2_42427 * 2.0); (t89850 + q2_42428); })) | i32(0.0)))}; call(r_42410, undefined, t89849, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t89851 = P14_42419; ({ const Value t89852[] = {Value(a2_42427), Value((up6_42421 + (q2_42428 * 2.5))), Value(6.1), Value(2.5), ({ const Value t89853 = T4_42409; ({ const Value t89854[] = {({ Value t89857 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t89857, double(i32((num(({ const Value t89855[] = {Value(8.0), Value(double(i32(({ double t89856 = (a2_42427 * 2.0); (t89856 + q2_42428); })) | i32(0.0)))}; call(r_42410, undefined, t89855, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t89853, NM(366), SITE(58523), t89854, uint32_t(1)); }); })}; invoke(t89851, NM(259), SITE(58524), t89852, uint32_t(5)); }); });
} else {
(void)({ const Value t89858 = P14_42419; ({ const Value t89859[] = {Value(((-h4_42422) + 17.0)), Value(up6_42421), Value((len_42412 - 31.0)), Value(0.9), ({ const Value t89860 = T4_42409; ({ const Value t89861[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t89860, NM(366), SITE(58525), t89861, uint32_t(1)); }); })}; invoke(t89858, NM(259), SITE(58526), t89859, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t89862 = P14_42419; ({ const Value t89863[] = {Value(((-h4_42422) + 17.0)), Value(up6_42421), Value((len_42412 - 31.0)), Value(1.2), ({ const Value t89864 = T4_42409; ({ const Value t89865[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t89864, NM(366), SITE(58527), t89865, uint32_t(1)); }); })}; invoke(t89862, NM(259), SITE(58528), t89863, uint32_t(5)); }); });
}
}
(void)({ const Value t89866 = P14_42419; ({ const Value t89867[] = {Value(((-h4_42422) + 2.0)), Value((up6_42421 + 0.6)), Value(11.0), Value(2.7), ({ const Value t89868 = T4_42409; ({ const Value t89869[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t89868, NM(366), SITE(58529), t89869, uint32_t(1)); }); })}; invoke(t89866, NM(259), SITE(58530), t89867, uint32_t(5)); }); });
(void)({ const Value t89870 = P14_42419; ({ const Value t89871[] = {Value(((-h4_42422) + 7.0)), Value((up6_42421 + 3.3)), Value(4.6), Value(2.3), ({ const Value t89872 = T4_42409; ({ const Value t89873[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t89872, NM(366), SITE(58531), t89873, uint32_t(1)); }); })}; invoke(t89870, NM(259), SITE(58532), t89871, uint32_t(5)); }); });
(void)({ const Value t89874 = P14_42419; ({ const Value t89875[] = {Value(((-h4_42422) + 7.3)), Value((up6_42421 + 4.0)), Value(4.0), Value(1.1), ({ const Value t89876[] = {K_42407, Value(0.1)}; call(G.pane_377, undefined, t89876, uint32_t(2)); })}; invoke(t89874, NM(259), SITE(58533), t89875, uint32_t(5)); }); });
(void)({ const Value t89877 = P14_42419; ({ const Value t89878[] = {listed({listed({listed({Value(((-h4_42422) + 0.6)), Value((up6_42421 + 0.7))}), listed({Value(((-h4_42422) + 0.6)), Value((up6_42421 + 4.4))})}), listed({listed({Value((h4_42422 - 4.0)), Value((up6_42421 + 0.8))}), listed({Value((h4_42422 - 4.0)), Value((up6_42421 + 4.8))})})}), get(T4_42409, NM(92), SITE(58534)), Value(0.8)}; invoke(t89877, NM(372), SITE(58535), t89878, uint32_t(3)); }); });
const Value t89879 = K_42407; needObject(t89879); Value c2_42423 = get(t89879, NM(127), SITE(58536)); double t_42424 = (num(get(K_42407, NM(90), SITE(58537))) * 3.0);
(void)({ const Value t89880 = c2_42423; invoke(t89880, NM(148), SITE(58538), nullptr, uint32_t(0)); });
(void)({ const Value t89881 = c2_42423; ({ const Value t89882[] = {({ const Value t89883 = P14_42419; ({ const Value t89884[] = {Value(((-h4_42422) + 0.6))}; invoke(t89883, NM(300), SITE(58539), t89884, uint32_t(1)); }); }), ({ const Value t89885 = P14_42419; ({ const Value t89886[] = {Value((up6_42421 + 4.4))}; invoke(t89885, NM(367), SITE(58540), t89886, uint32_t(1)); }); })}; invoke(t89881, NM(149), SITE(58541), t89882, uint32_t(2)); }); });
(void)({ const Value t89887 = c2_42423; ({ const Value t89888[] = {({ const Value t89889 = P14_42419; ({ const Value t89890[] = {Value(((-h4_42422) - 2.2))}; invoke(t89889, NM(300), SITE(58542), t89890, uint32_t(1)); }); }), ({ const Value t89891 = P14_42419; ({ const Value t89892[] = {Value(((up6_42421 + 4.2) + (0.3 * std::sin(t_42424))))}; invoke(t89891, NM(367), SITE(58543), t89892, uint32_t(1)); }); })}; invoke(t89887, NM(62), SITE(58544), t89888, uint32_t(2)); }); });
(void)({ const Value t89893 = c2_42423; ({ const Value t89894[] = {({ const Value t89895 = P14_42419; ({ const Value t89896[] = {Value(((-h4_42422) - 2.2))}; invoke(t89895, NM(300), SITE(58545), t89896, uint32_t(1)); }); }), ({ const Value t89897 = P14_42419; ({ const Value t89898[] = {Value(((up6_42421 + 2.9) + (0.3 * std::sin(t_42424))))}; invoke(t89897, NM(367), SITE(58546), t89898, uint32_t(1)); }); })}; invoke(t89893, NM(62), SITE(58547), t89894, uint32_t(2)); }); });
(void)({ const Value t89899 = c2_42423; ({ const Value t89900[] = {({ const Value t89901 = P14_42419; ({ const Value t89902[] = {Value(((-h4_42422) + 0.6))}; invoke(t89901, NM(300), SITE(58548), t89902, uint32_t(1)); }); }), ({ const Value t89903 = P14_42419; ({ const Value t89904[] = {Value((up6_42421 + 3.0))}; invoke(t89903, NM(367), SITE(58549), t89904, uint32_t(1)); }); })}; invoke(t89899, NM(62), SITE(58550), t89900, uint32_t(2)); }); });
(void)({ const Value t89907 = ({ const Value t89905 = T4_42409; ({ const Value t89906[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t89905, NM(366), SITE(58551), t89906, uint32_t(1)); }); }); set(c2_42423, NM(49), t89907, SITE(58552)); t89907; });
(void)({ const Value t89908 = c2_42423; invoke(t89908, NM(74), SITE(58553), nullptr, uint32_t(0)); });
if (less(get(get(K_42407, NM(97), SITE(58554)), NM(79), SITE(58555)), Value(0.01), 1)) {
{
(void)({ const Value t89914 = ({ const Value t89909 = K_42407; ({ const Value t89910[] = {G.WHITE4_372, ({ const Value t89911 = get(K_42407, NM(97), SITE(58556)); ({ const Value t89912[] = {({ const Value t89913[] = {Value(9.0)}; call(r_42410, undefined, t89913, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t89911, NM(84), SITE(58557), t89912, uint32_t(4)); }); })}; invoke(t89909, NM(359), SITE(58558), t89910, uint32_t(2)); }); }); set(c2_42423, NM(49), t89914, SITE(58559)); t89914; });
(void)({ const Value t89915 = c2_42423; ({ const Value t89916[] = {Value((num(({ const Value t89917 = P14_42419; ({ const Value t89918[] = {Value((h4_42422 - 4.0))}; invoke(t89917, NM(300), SITE(58560), t89918, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t89919 = P14_42419; ({ const Value t89920[] = {Value((up6_42421 + 5.0))}; invoke(t89919, NM(367), SITE(58561), t89920, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t89915, NM(73), SITE(58562), t89916, uint32_t(4)); }); });
}
}
(void)({ const Value t89921[] = {K_42407, Value((num(X_42417) - (h4_42422 * m3_42416))), add(X_42417, Value((h4_42422 * m3_42416))), y_42418, Value(((0.7 * up6_42421) * m3_42416))}; call(G.mirror2_383, undefined, t89921, uint32_t(5)); });
return undefined;
}
// hut 12494
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value K_43246 = c[0]; Value x_43247 = c[1]; Value y_43248 = c[2]; Value m3_43249 = c[3]; Value seed2_43250 = c[4]; Value mat5_43251 = c[5]; Value stone2_43252 = c[6]; 
const Value t91967 = K_43246; needObject(t91967); Value c2_43253 = get(t91967, NM(127), SITE(59854)); double w_43254 = (6.0 + (3.0 * num(({ const Value t91968[] = {seed2_43250, Value(1.0)}; call(G.hash_28, undefined, t91968, uint32_t(2)); }))));
(void)({ const Value t91969 = get(K_43246, NM(365), SITE(59855)); set(c2_43253, NM(146), t91969, SITE(59856)); t91969; });
(void)({ const double t91970 = (less(m3_43249, Value(3.0), 1) ? 1.0 : 0.7); set(c2_43253, NM(147), Value(t91970), SITE(59857)); t91970; });

(void)({ Value t91972 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_43254), Value(2.4)}), listed({Value(w_43254), Value((-0.3))})}); f6526(t91972, ({ const Value t91971[] = {(truthy(stone2_43252) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_43251, undefined, t91971, uint32_t(1)); }), c2_43253, x_43247, m3_43249, y_43248); });
(void)({ Value t91975 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_43254 - 0.2)), Value(4.3)}), listed({Value((w_43254 + 0.8)), Value(2.2)})}); f6526(t91975, (less(get(K_43246, NM(445), SITE(59858)), Value(0.3), 1) ? ({ const Value t91973[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43251, undefined, t91973, uint32_t(1)); }) : ({ const Value t91974[] = {(truthy(stone2_43252) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_43251, undefined, t91974, uint32_t(1)); })), c2_43253, x_43247, m3_43249, y_43248); });
if (less(m3_43249, Value(1.0), 1)) {
{
(void)({ const Value t91983 = ({ const Value t91976 = K_43246; ({ const Value t91977[] = {({ const Value t91978[] = {K_43246, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t91979 = get(K_43246, NM(97), SITE(59859)); ({ const Value t91980[] = {({ const Value t91981[] = {seed2_43250, Value(2.0)}; call(G.hash_28, undefined, t91981, uint32_t(2)); }), ({ const Value t91982[] = {seed2_43250, Value(3.0)}; call(G.hash_28, undefined, t91982, uint32_t(2)); })}; invoke(t91979, NM(395), SITE(59860), t91980, uint32_t(2)); }); }))))}; call(G.lamp_459, undefined, t91978, uint32_t(3)); })}; invoke(t91976, NM(359), SITE(59861), t91977, uint32_t(1)); }); }); set(c2_43253, NM(49), t91983, SITE(59862)); t91983; });
(void)({ const Value t91984 = c2_43253; ({ const Value t91985[] = {f6524(Value((w_43254 * 0.22)), x_43247, m3_43249), Value(f6525(Value(1.7), y_43248, m3_43249)), Value((0.9 * num(m3_43249))), Value((0.8 * num(m3_43249)))}; invoke(t91984, NM(73), SITE(59863), t91985, uint32_t(4)); }); });
(void)({ const Value t91986 = c2_43253; ({ const Value t91987[] = {f6524(Value((w_43254 * 0.6)), x_43247, m3_43249), Value(f6525(Value(1.8), y_43248, m3_43249)), Value((1.0 * num(m3_43249))), Value((1.8 * num(m3_43249)))}; invoke(t91986, NM(73), SITE(59864), t91987, uint32_t(4)); }); });
if ((!truthy(stone2_43252) && less(m3_43249, Value(3.0), 1))) {
{
(void)({ const Value t91988 = c2_43253; invoke(t91988, NM(148), SITE(59865), nullptr, uint32_t(0)); });
{ double b_43265 = 0.4;
for (; (b_43265 < 2.3); (void)(b_43265 = (b_43265 + 0.4))) {
{
(void)({ const Value t91990 = c2_43253; ({ const Value t91991[] = {f6524(Value(0.0), x_43247, m3_43249), Value(f6525(Value(b_43265), y_43248, m3_43249))}; invoke(t91990, NM(149), SITE(59866), t91991, uint32_t(2)); }); });
(void)({ const Value t91992 = c2_43253; ({ const Value t91993[] = {f6524(Value(w_43254), x_43247, m3_43249), Value(f6525(Value(b_43265), y_43248, m3_43249))}; invoke(t91992, NM(62), SITE(59867), t91993, uint32_t(2)); }); });
}
} }
(void)({ const double t91994 = 0.5; set(c2_43253, NM(147), Value(t91994), SITE(59868)); t91994; });
(void)({ const Value t91995 = c2_43253; invoke(t91995, NM(150), SITE(59869), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_43254);
}
// veil4 12893
Value f6572(double a2_43540, double b0_43541, double b1_43542, double w0_43543, double w1_43544, Value c2_43492, Value X_43496, Value r_43498, Value m3_43495, Value y_43497) { Globals& G = *now_; 
(void)({ const Value t92749 = c2_43492; invoke(t92749, NM(148), SITE(60411), nullptr, uint32_t(0)); });
{ double e_43545 = 0.0;
for (; (e_43545 <= 6.0); (e_43545 = (e_43545 + 1.0))) {
{
double u_43546 = (e_43545 / 6.0);
(void)({ const Value t92751 = c2_43492; ({ const Value t92752[] = {add(X_43496, Value(((((a2_43540 - (w0_43543 / 2.0)) - (((w1_43544 - w0_43543) / 2.0) * u_43546)) - (0.5 * num(({ const Value t92753[] = {Value(50.0), Value(e_43545)}; call(r_43498, undefined, t92753, uint32_t(2)); })))) * num(m3_43495)))), Value((num(y_43497) - (num(({ const Value t92754[] = {Value(b0_43541), Value(b1_43542), Value(u_43546)}; call(G.mix_25, undefined, t92754, uint32_t(3)); })) * num(m3_43495))))}; invoke(t92751, NM(62), SITE(60412), t92752, uint32_t(2)); }); });
}
} }
{ double e_43547 = 6.0;
for (; (e_43547 >= 0.0); (e_43547 = (e_43547 - 1.0))) {
{
double u_43548 = (e_43547 / 6.0);
(void)({ const Value t92756 = c2_43492; ({ const Value t92757[] = {add(X_43496, Value(((((a2_43540 + (w0_43543 / 2.0)) + (((w1_43544 - w0_43543) / 2.0) * u_43548)) + (0.5 * num(({ const Value t92758[] = {Value(51.0), Value(e_43547)}; call(r_43498, undefined, t92758, uint32_t(2)); })))) * num(m3_43495)))), Value((num(y_43497) - (num(({ const Value t92759[] = {Value(b0_43541), Value(b1_43542), Value(u_43548)}; call(G.mix_25, undefined, t92759, uint32_t(3)); })) * num(m3_43495))))}; invoke(t92756, NM(62), SITE(60413), t92757, uint32_t(2)); }); });
}
} }
(void)({ const Value t92760 = c2_43492; invoke(t92760, NM(158), SITE(60414), nullptr, uint32_t(0)); });
(void)({ const Value t92761 = c2_43492; invoke(t92761, NM(74), SITE(60415), nullptr, uint32_t(0)); });
return undefined;
}
// land_ 13016
Value w6577(const Call& c) { (void)c;     Value K_43598 = c[0]; Value z_43599 = c[1]; Value q2_43600 = c[2]; Value t92889 = c[3]; if (t92889.undef()) t92889 = Value(1.0); Value a2_43601 = t92889; 
return ({ const Value t92890 = K_43598; ({ const Value t92891[] = {({ const Value t92892 = K_43598; ({ const Value t92893[] = {z_43599, ({ const Value t92894 = K_43598; ({ const Value t92895[] = {({ const Value t92896 = get(K_43598, NM(97), SITE(60516)); ({ const Value t92897[] = {q2_43600}; invoke(t92896, NM(393), SITE(60517), t92897, uint32_t(1)); }); }), a2_43601}; invoke(t92894, NM(405), SITE(60518), t92895, uint32_t(2)); }); })}; invoke(t92892, NM(408), SITE(60519), t92893, uint32_t(2)); }); })}; invoke(t92890, NM(359), SITE(60520), t92891, uint32_t(1)); }); });
}
// boxship 14310
Value w6646(const Call& c) { Globals& G = *now_; (void)c;     Value K_44166 = c[0]; Value i_44167 = c[1]; Value T4_44168 = c[2]; 
Value A3_44169 = ({ const Value t94766[] = {K_44166, i_44167, T4_44168, Value(4.2), Value(2400.0)}; call(G.afloat_476, undefined, t94766, uint32_t(5)); });
if ((!truthy(A3_44169) || ({ double t94768 = std::fabs((({ Value t94767 = get(A3_44169, NM(300), SITE(61902)); (num(t94767) - num(get(get(K_44166, NM(259), SITE(61903)), NM(0), SITE(61904)))); }) - 200.0)); (t94768 > (1100.0 + (240.0 * num(get(A3_44169, NM(361), SITE(61905)))))); }))) {
return undefined;
}
Value P14_44170 = ({ Value t94769 = get(A3_44169, NM(807), SITE(61906)); f228(K_44166, t94769, made(SHAPE(173), {get(A3_44169, NM(121), SITE(61907))})); }); double len_44171 = 366.0; Value col_44172 = ({ Value t94772 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t94772, double(i32((num(({ const Value t94770 = T4_44168; ({ const Value t94771[] = {Value(4.0)}; invoke(t94770, NM(313), SITE(61908), t94771, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_44173 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94773[] = {P14_44170, Value(len_44171), Value(17.0), col_44172, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_474, undefined, t94773, uint32_t(5)); });
(void)({ const Value t94774[] = {K_44166, P14_44170, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_475, undefined, t94774, uint32_t(5)); });
{ double e_44174 = 0.0;
for (; (e_44174 < 21.0); (e_44174 = (e_44174 + 1.0))) {
{
double a2_44175 = ((-168.0) + (e_44174 * 15.4));
if (((e_44174 == 4.0) || (e_44174 == 14.0))) {
{
(void)({ const Value t94776 = P14_44170; ({ const Value t94777[] = {Value(a2_44175), Value(17.0), Value(13.0), Value(((e_44174 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94776, NM(259), SITE(61909), t94777, uint32_t(5)); }); });
if ((e_44174 == 14.0)) {
{
(void)({ const Value t94778 = P14_44170; ({ const Value t94779[] = {Value((a2_44175 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94778, NM(259), SITE(61910), t94779, uint32_t(5)); }); });
(void)({ const Value t94780 = P14_44170; ({ const Value t94781[] = {Value((a2_44175 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_44167, NM(296), SITE(61911))}; invoke(t94780, NM(380), SITE(61912), t94781, uint32_t(9)); }); });
(void)({ const Value t94782 = P14_44170; ({ const Value t94783[] = {Value((a2_44175 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_44167, NM(296), SITE(61913)), Value(1.0))}; invoke(t94782, NM(380), SITE(61914), t94783, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_44176 = (5.0 + double(i32((num(({ const Value t94784 = T4_44168; ({ const Value t94785[] = {Value(5.0), Value(e_44174)}; invoke(t94784, NM(313), SITE(61915), t94785, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_44177 = 0.0;
for (; (q2_44177 < hh_44176); (q2_44177 = (q2_44177 + 1.0))) {
(void)({ const Value t94787 = P14_44170; ({ const Value t94788[] = {Value(a2_44175), Value((17.4 + (q2_44177 * 2.6))), Value(14.0), Value(2.6), element(BOX6_44173, double(i32((num(({ const Value t94789 = T4_44168; ({ const Value t94790[] = {Value(6.0), Value(({ double t94791 = (e_44174 * 11.0); (t94791 + q2_44177); }))}; invoke(t94789, NM(313), SITE(61916), t94790, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_44169, NM(361), SITE(61917)), Value(1.6), 1))}; invoke(t94787, NM(259), SITE(61918), t94788, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t94792 = P14_44170; ({ const Value t94793[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_339, Value(0.9)}; invoke(t94792, NM(383), SITE(61919), t94793, uint32_t(5)); }); });
(void)({ const Value t94794 = P14_44170; ({ const Value t94795[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_339, Value(0.9)}; invoke(t94794, NM(383), SITE(61920), t94795, uint32_t(5)); }); });
(void)({ const Value t94796[] = {K_44166, P14_44170, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_351, undefined, t94796, uint32_t(5)); });
for (Walk t94797(listed({Value(212.0), Value((-205.0))})); t94797.next();) { Value d_44178 = t94797.now();
{
(void)({ const Value t94798 = P14_44170; ({ const Value t94799[] = {listed({listed({Value((num(d_44178) - 14.0)), Value(0.0)}), listed({Value((num(d_44178) - 14.0)), Value(3.0)}), listed({add(d_44178, Value(9.0)), Value(3.0)}), listed({add(d_44178, Value(14.0)), Value(4.4)}), listed({add(d_44178, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t94798, NM(129), SITE(61921), t94799, uint32_t(2)); }); });
(void)({ const Value t94800 = P14_44170; ({ const Value t94801[] = {Value((num(d_44178) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t94800, NM(259), SITE(61922), t94801, uint32_t(5)); }); });
(void)({ const Value t94802 = P14_44170; ({ const Value t94803[] = {add(d_44178, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94802, NM(259), SITE(61923), t94803, uint32_t(5)); }); });
(void)({ const Value t94804 = P14_44170; ({ const Value t94805[] = {listed({listed({listed({Value((num(d_44178) - 2.0)), Value(3.0)}), listed({Value((num(d_44178) - 2.0)), Value(12.0)})})}), get(P14_44170, NM(365), SITE(61924)), Value(0.8)}; invoke(t94804, NM(372), SITE(61925), t94805, uint32_t(3)); }); });
}
}
(void)({ const Value t94806 = P14_44170; ({ const Value t94807[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_44170, NM(365), SITE(61926)), Value(0.7)}; invoke(t94806, NM(372), SITE(61927), t94807, uint32_t(3)); }); });
return undefined;
}
// function 15140
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_44631 = c[0]; Value i_44632 = c[1]; Value T4_44633 = c[2]; 
if (less(({ const Value t96247 = get(K_44631, NM(287), SITE(62780)); ({ const Value t96248[] = {get(i_44632, NM(283), SITE(62781)), get(i_44632, NM(298), SITE(62782))}; invoke(t96247, NM(6), SITE(62783), t96248, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_44634 = f228(K_44631, T4_44633, made(SHAPE(1191), {({ const Value t96249 = K_44631; ({ const Value t96250[] = {Value(0.8), get(T4_44633, NM(361), SITE(62784))}; invoke(t96249, NM(492), SITE(62785), t96250, uint32_t(2)); }); })})); Value w_44635 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_44636 = ({ const Value t96251 = get(K_44631, NM(97), SITE(62786)); ({ const Value t96252[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t96251, NM(84), SITE(62787), t96252, uint32_t(4)); }); });
(void)({ const Value t96253 = P14_44634; ({ const Value t96254[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t96253, NM(259), SITE(62788), t96254, uint32_t(5)); }); });
(void)({ const Value t96255 = P14_44634; ({ const Value t96256[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t96255, NM(259), SITE(62789), t96256, uint32_t(5)); }); });
(void)({ const Value t96257 = P14_44634; ({ const Value t96258[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t96257, NM(259), SITE(62790), t96258, uint32_t(5)); }); });
(void)({ const Value t96259 = P14_44634; ({ const Value t96260[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_44635, Value(5.4)}; invoke(t96259, NM(381), SITE(62791), t96260, uint32_t(6)); }); });
(void)({ const Value t96261 = P14_44634; ({ const Value t96262[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t96261, NM(259), SITE(62792), t96262, uint32_t(5)); }); });
(void)({ const Value t96263 = P14_44634; ({ const Value t96264[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t96265 = K_44631; ({ const Value t96266[] = {({ const Value t96267 = K_44631; ({ const Value t96268[] = {({ const Value t96269 = get(K_44631, NM(97), SITE(62793)); ({ const Value t96270[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t96269, NM(393), SITE(62794), t96270, uint32_t(1)); }); }), G.WARM2_340, on13_44636}; invoke(t96267, NM(360), SITE(62795), t96268, uint32_t(3)); }); })}; invoke(t96265, NM(359), SITE(62796), t96266, uint32_t(1)); }); })}; invoke(t96263, NM(259), SITE(62797), t96264, uint32_t(5)); }); });
(void)({ const Value t96271 = P14_44634; ({ const Value t96272[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t96271, NM(129), SITE(62798), t96272, uint32_t(2)); }); });
(void)({ const Value t96273 = P14_44634; ({ const Value t96274[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_344, Value(1.0)}; invoke(t96273, NM(169), SITE(62799), t96274, uint32_t(8)); }); });
(void)({ const Value t96275 = P14_44634; ({ const Value t96276[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_44632, NM(296), SITE(62800))}; invoke(t96275, NM(380), SITE(62801), t96276, uint32_t(9)); }); });
if (less(on13_44636, Value(0.02), 1)) {
{
Value a2_44637 = ({ double t96278 = (({ Value t96277 = get(K_44631, NM(90), SITE(62802)); (num(t96277) * G.TAU8_338); }) / 12.0); add(Value(t96278), get(i_44632, NM(296), SITE(62803))); });
for (Walk t96279(listed({Value(0.0), Value(M_PI)})); t96279.next();) { Value q2_44638 = t96279.now();
{
double u_44639 = std::cos(num(add(a2_44637, q2_44638))); double len_44640 = ((150.0 * std::fabs(u_44639)) + 6.0); Value x_44641 = ({ const Value t96280 = P14_44634; ({ const Value t96281[] = {Value(7.7)}; invoke(t96280, NM(300), SITE(62804), t96281, uint32_t(1)); }); }); Value y_44642 = ({ const Value t96282 = P14_44634; ({ const Value t96283[] = {Value(29.4)}; invoke(t96282, NM(367), SITE(62805), t96283, uint32_t(1)); }); }); Value g_44643 = ({ const Value t96284 = get(K_44631, NM(127), SITE(62806)); ({ const Value t96285[] = {x_44641, Value(0.0), add(x_44641, Value((Jsign(u_44639) * len_44640))), Value(0.0)}; invoke(t96284, NM(66), SITE(62807), t96285, uint32_t(4)); }); });
(void)({ const Value t96286 = g_44643; ({ const Value t96287[] = {Value(0.0), ({ const Value t96288 = K_44631; ({ const Value t96289[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_44636)))}; invoke(t96288, NM(359), SITE(62808), t96289, uint32_t(2)); }); })}; invoke(t96286, NM(68), SITE(62809), t96287, uint32_t(2)); }); });
(void)({ const Value t96290 = g_44643; ({ const Value t96291[] = {Value(1.0), ({ const Value t96292 = K_44631; ({ const Value t96293[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t96292, NM(359), SITE(62810), t96293, uint32_t(2)); }); })}; invoke(t96290, NM(68), SITE(62811), t96291, uint32_t(2)); }); });
(void)({ const Value t96294 = g_44643; set(get(K_44631, NM(127), SITE(62812)), NM(49), t96294, SITE(62813)); t96294; });
(void)({ const Value t96295 = get(K_44631, NM(127), SITE(62814)); invoke(t96295, NM(148), SITE(62815), nullptr, uint32_t(0)); });
(void)({ const Value t96296 = get(K_44631, NM(127), SITE(62816)); ({ const Value t96297[] = {x_44641, y_44642}; invoke(t96296, NM(149), SITE(62817), t96297, uint32_t(2)); }); });
(void)({ const Value t96298 = get(K_44631, NM(127), SITE(62818)); ({ const Value t96299[] = {add(x_44641, Value((Jsign(u_44639) * len_44640))), Value((num(y_44642) - 5.0))}; invoke(t96298, NM(62), SITE(62819), t96299, uint32_t(2)); }); });
(void)({ const Value t96300 = get(K_44631, NM(127), SITE(62820)); ({ const Value t96301[] = {add(x_44641, Value((Jsign(u_44639) * len_44640))), add(y_44642, Value(5.0))}; invoke(t96300, NM(62), SITE(62821), t96301, uint32_t(2)); }); });
(void)({ const Value t96302 = get(K_44631, NM(127), SITE(62822)); invoke(t96302, NM(74), SITE(62823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96303 = P14_44634; ({ const Value t96304[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t96303, NM(385), SITE(62824), t96304, uint32_t(6)); }); });
}
}
return undefined;
}
// sandstone 15367
Value w6722(const Call& c) { Globals& G = *now_; (void)c;     Value X_44785 = c[0]; Value z_44786 = c[1]; Value base9_44787 = c[2]; Value k_44788 = c[3]; Value sd_44789 = c[4]; Value w_44790 = c[5]; 
Value V3_44791 = get(G.LEVEL2_486, NM(2477), SITE(63057)); Value B8_44792 = ({ const Value t96745[] = {w_44790, X_44785}; call(G.far2_388, undefined, t96745, uint32_t(2)); }); Value R3_44793 = ({ const Value t96746[] = {sd_44789, add(Value(1430.0), k_44788), Value((num(X_44785) / ((num(z_44786) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t96746, uint32_t(3)); }); Value q2_44794 = ({ const Value t96747[] = {sd_44789, add(Value(1440.0), k_44788), Value((num(X_44785) / ((num(z_44786) * 0.16) + 60.0)))}; call(G.noise_29, undefined, t96747, uint32_t(3)); });
if (less(z_44786, Value(62.0), 0)) {
return Value(({ double t96749 = ({ Value t96748 = add(V3_44791, Value(2.0)); Jmax(num(t96748), (num(base9_44787) - 5.0)); }); (t96749 + (0.4 * num(q2_44794))); }));
}
if (less(z_44786, Value(80.0), 0)) {
return Value(({ double t96751 = ({ Value t96750 = add(V3_44791, Value(1.6)); Jmax(num(t96750), (num(base9_44787) - 7.0)); }); (t96751 + (0.4 * num(q2_44794))); }));
}
if ((less(z_44786, Value(262.0), 0) && less(z_44786, B8_44792, 0))) {
return Value((num(V3_44791) - 4.0));
}
if (less(z_44786, Value(400.0), 0)) {
return ({ Value t96752 = add(V3_44791, Value(4.0)); add(t96752, Value((2.0 * num(q2_44794)))); });
}
if (less(z_44786, Value(700.0), 0)) {
return ({ Value t96754 = ({ Value t96753 = add(V3_44791, Value(15.0)); add(t96753, Value((9.0 * num(add(R3_44793, Value(0.5)))))); }); add(t96754, Value((3.0 * num(q2_44794)))); });
}
Value M6_44795 = ({ const Value t96755[] = {sd_44789, X_44785, z_44786}; call(G.mesa_489, undefined, t96755, uint32_t(3)); });
if (less(z_44786, Value(1200.0), 0)) {
return ({ Value t96758 = ({ Value t96757 = ({ Value t96756 = add(V3_44791, Value(44.0)); add(t96756, Value((18.0 * num(R3_44793)))); }); add(t96757, Value((116.0 * num(M6_44795)))); }); add(t96758, Value((7.0 * num(q2_44794)))); });
}
if (less(z_44786, Value(2400.0), 0)) {
return ({ Value t96761 = ({ Value t96760 = ({ Value t96759 = add(V3_44791, Value(105.0)); add(t96759, Value((26.0 * num(R3_44793)))); }); add(t96760, Value((100.0 * num(M6_44795)))); }); add(t96761, Value((6.0 * num(q2_44794)))); });
}
return ({ Value t96764 = ({ Value t96763 = ({ Value t96762 = add(V3_44791, Value(190.0)); add(t96762, Value((30.0 * num(R3_44793)))); }); add(t96763, Value((((less(z_44786, Value(5000.0), 0) ? 130.0 : 170.0) * num(M6_44795)) * num(M6_44795)))); }); add(t96764, Value((7.0 * num(q2_44794)))); });
}
// share 15733
Value w6769(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_45049 = c.fn->held_()[0]; const Value K_45040 = c.fn->held_()[1];  Value X_45086 = c[0]; Value zz_45087 = c[1]; 
return Value(({ Value t97377 = ({ const Value t97373[] = {({ const Value t97374[] = {sd_45049, Value((1670.0 + (less(zz_45087, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_45086) / 420.0))}; call(G.noise_29, undefined, t97374, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_27, undefined, t97373, uint32_t(3)); }); (num(t97377) * num(({ const Value t97375 = get(K_45040, NM(308), SITE(63448)); ({ const Value t97376[] = {X_45086, Value(function(w6770, "", 1, {}, 2))}; invoke(t97375, NM(424), SITE(63449), t97376, uint32_t(2)); }); }))); }));
}
// stripes 16647
Value w6821(const Call& c) { (void)c;     Value P14_45235 = c[0]; Value a2_45236 = c[1]; Value b_45237 = c[2]; Value w_45238 = c[3]; Value d_45239 = c[4]; Value h4_45240 = c[5]; Value n3_45241 = c[6]; Value q1_45242 = c[7]; Value q2_45243 = c[8]; 
{ double e_45244 = 0.0;
for (; less(Value(e_45244), n3_45241, 0); (e_45244 = (e_45244 + 1.0))) {
(void)({ const Value t97621 = P14_45235; ({ const Value t97622[] = {listed({listed({add(a2_45236, Value(((num(w_45238) * e_45244) / num(n3_45241)))), add(b_45237, h4_45240)}), listed({add(a2_45236, Value(((num(w_45238) * (e_45244 + 1.0)) / num(n3_45241)))), add(b_45237, h4_45240)}), listed({Value(({ double t97624 = (num(a2_45236) - num(d_45239)); (t97624 + (({ Value t97623 = add(w_45238, Value((2.0 * num(d_45239)))); (num(t97623) * (e_45244 + 1.0)); }) / num(n3_45241))); })), b_45237}), listed({Value(({ double t97626 = (num(a2_45236) - num(d_45239)); (t97626 + (({ Value t97625 = add(w_45238, Value((2.0 * num(d_45239)))); (num(t97625) * e_45244); }) / num(n3_45241))); })), b_45237})}), (truthy(double(i32(e_45244) & i32(1.0))) ? q1_45242 : q2_45243), Value(false)}; invoke(t97621, NM(129), SITE(63642), t97622, uint32_t(3)); }); });
} }
return undefined;
}
// beergarden 16896
Value w6844(const Call& c) { Globals& G = *now_; (void)c;     Value K_45388 = c[0]; Value q2_45389 = c[1]; Value T4_45390 = c[2]; 
Value P14_45391 = f228(K_45388, T4_45390, undefined);
(void)({ const Value t98010 = P14_45391; ({ const Value t98011[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(51), Value(2.0)}; invoke(t98010, NM(387), SITE(63878), t98011, uint32_t(5)); }); });
(void)({ const Value t98012 = P14_45391; ({ const Value t98013[] = {Value(9.4), Value(0.0), Value(10.5), TX(51), Value(4.0)}; invoke(t98012, NM(387), SITE(63879), t98013, uint32_t(5)); }); });
{ double e_45392 = 0.0;
for (; (e_45392 < 4.0); (e_45392 = (e_45392 + 1.0))) {
(void)({ const Value t98015[] = {P14_45391, Value(((-6.6) + (e_45392 * 3.6))), Value(2.2)}; call(G.table_545, undefined, t98015, uint32_t(3)); });
} }
if ((!truthy(({ const Value t98016[] = {K_45388}; call(G.warm2_540, undefined, t98016, uint32_t(1)); })) || less(get(get(K_45388, NM(309), SITE(63880)), NM(293), SITE(63881)), Value(0.2), 1))) {
return undefined;
}
for (Walk t98017(listed({Value((-3.6)), Value(3.6)})); t98017.next();) { Value a2_45393 = t98017.now();
(void)({ const Value t98018[] = {P14_45391, a2_45393, Value(2.9), Value(1.7), ({ Value t98019 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t98019, (less(a2_45393, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_544, undefined, t98018, uint32_t(5)); });
}
if (less(get(get(K_45388, NM(97), SITE(63882)), NM(465), SITE(63883)), Value((-9.0)), 1)) {
{
{ double e_45395 = 0.0;
for (; (e_45395 < 8.0); (e_45395 = (e_45395 + 1.0))) {
if (less(({ const Value t98021 = T4_45390; ({ const Value t98022[] = {Value((e_45395 + 3.0))}; invoke(t98021, NM(313), SITE(63884), t98022, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t98023[] = {K_45388, q2_45389, Value(((-7.0) + (e_45395 * 1.85))), made(SHAPE(1216), {TX(877), Value((truthy(double(i32(e_45395) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_45395, 3.0) == 0.0) ? TX(638) : ({ 0.0; undefined; })), Value(((e_45395 == 4.0) ? 2.0 : 0.0)), TX(6104)}), Value(e_45395)}; call(G.one2_541, undefined, t98023, uint32_t(5)); });
}
} }
Value g_45394 = ({ const Value t98024[] = {K_45388, Value(6.0), Value(0.9), ({ const Value t98025 = T4_45390; ({ const Value t98026[] = {Value(1.0)}; invoke(t98025, NM(313), SITE(63885), t98026, uint32_t(1)); }); })}; call(G.toFro_347, undefined, t98024, uint32_t(4)); });
(void)({ const Value t98027 = K_45388; ({ const Value t98028[] = {({ Value t98029 = get(q2_45389, NM(283), SITE(63886)); add(t98029, get(g_45394, NM(0), SITE(63887))); }), get(q2_45389, NM(298), SITE(63888)), made(SHAPE(1217), {TX(89), TX(6105), TX(162), TX(638), Value((num(get(g_45394, NM(1212), SITE(63889))) * 4.4)), get(g_45394, NM(121), SITE(63890))})}; invoke(t98027, NM(312), SITE(63891), t98028, uint32_t(3)); }); });
{ double e_45396 = 0.0;
for (; (e_45396 < 4.0); (e_45396 = (e_45396 + 1.0))) {
(void)({ const Value t98031 = P14_45391; ({ const Value t98032[] = {Value(((-6.0) + (e_45396 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t98031, NM(374), SITE(63892), t98032, uint32_t(6)); }); });
} }
}
}
{ double e_45397 = 0.0;
for (; (e_45397 <= 16.0); (e_45397 = (e_45397 + 1.0))) {
(void)({ const Value t98034 = P14_45391; ({ const Value t98035[] = {Value(((-8.0) + e_45397)), Value((3.7 + (0.5 * std::cos((e_45397 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t98034, NM(383), SITE(63893), t98035, uint32_t(6)); }); });
} }
return undefined;
}
// function 17271
Value w6878(const Call& c) { (void)c;     Value __45620 = c[0]; Value e_45621 = c[1]; 
return listed({Value(((-7.0) + ((num(e_45621) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_45621) * 0.525)))))});
}
// function 17843
Value w6914(const Call& c) { (void)c;   const Value r_45768 = c.fn->held_()[0]; const Value a2_45764 = c.fn->held_()[1]; const Value b_45765 = c.fn->held_()[2]; const Value c2_45766 = c.fn->held_()[3]; Box* n3_45767 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_45772 = c[0]; 
return Value(less(f6911(a2_45764, b_45765, c2_45766, n3_45767), p_45772, 0));
}
// isCar 19027
Value w6946(const Call& c) { Globals& G = *now_; (void)c;     Value k_45845 = c[0]; 
return Value((isIn(k_45845, G.CARS_617) || isIn(k_45845, G.JOINT_620)));
}
// send 20157
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46048 = c[0]; Value s2_46049 = c[1]; Value v_46050 = c[2]; Value here3_46051 = c[3]; Value st4_46052 = c[4]; 
Value T4_46053 = get(self, NM(807), SITE(65129)); Value Q_46054 = get(T4_46053, NM(807), SITE(65130)); Value q2_46055 = element(Q_46054, k_46048); Value S37_46056 = (equal(k_46048, TX(444)) ? ({ Obj* t99749 = object(2); copyInto(t99749, get(Q_46054, NM(2537), SITE(65131))); copyInto(t99749, q2_46055); Value{t99749}; }) : q2_46055); Value e_46057 = ({ const Value t99750 = self; ({ const Value t99751[] = {S37_46056}; invoke(t99750, NM(907), SITE(65132), t99751, uint32_t(1)); }); }); Value k0_46058 = element(e_46057, 0.0); double cap3_46059 = ((num(element(element(G.CAN_649, k0_46058), 1.0)) / 3.6) * 0.97); Value name_46060 = element(G.KIND4_662, k_46048); bool law_46061 = !equal(name_46060, TX(6163)); double lim9_46062 = (num(get(here3_46051, NM(584), SITE(65133))) / 3.6); Value moto2_46063 = get(T4_46053, NM(1050), SITE(65134));
Box* over18_46064 = box((law_46061 ? ({ const Value t99752[] = {Value((1.0 + (0.08 * num(({ const Value t99753 = self; invoke(t99753, NM(1282), SITE(65135), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_46054, NM(277), SITE(65136)), 2.0)}; call(G.clamp_24, undefined, t99752, uint32_t(3)); }) : ({ const Value t99754 = self; ({ Arr* t99755 = array(1); spread(t99755, get(S37_46056, NM(277), SITE(65137))); const Value t99755r = invoke(t99754, NM(546), SITE(65138), t99755->a, uint32_t(t99755->n)); keep(t99755); t99755r; }); }))); Box* free4_46065 = box(Value(Jmin(cap3_46059, (num(({ const Value t99756 = self; ({ Arr* t99757 = array(1); spread(t99757, get(S37_46056, NM(2538), SITE(65139))); const Value t99757r = invoke(t99756, NM(546), SITE(65140), t99757->a, uint32_t(t99757->n)); keep(t99757); t99757r; }); })) / 3.6))));
if (equal(name_46060, TX(6164))) {
(void)(free4_46065->v = Value(Jmin(cap3_46059, ({ Value t99760 = free4_46065->v; Jmax(num(t99760), (cap3_46059 * num(({ const Value t99758 = self; ({ const Value t99759[] = {Value(0.8), Value(0.985)}; invoke(t99758, NM(546), SITE(65141), t99759, uint32_t(2)); }); })))); }))));
}
double wild3_46066 = (law_46061 ? 1.12 : 1.5);
double W6_46068 = f7008(moto2_46063, free4_46065, T4_46053, here3_46051, wild3_46066, lim9_46062, over18_46064, cap3_46059);
bool ours3_46069 = less(({ const Value t99761 = self; invoke(t99761, NM(1282), SITE(65142), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_46069 && (std::fabs((W6_46068 - num(v_46050))) < 3.5))) {
{
if (!truthy(lim9_46062)) {
(void)(free4_46065->v = Value(Jmin(cap3_46059, num(add(v_46050, Value(6.0))))));
} else {
if (law_46061) {
(void)(over18_46064->v = Value(({ Value t99762 = element(get(Q_46054, NM(277), SITE(65143)), 2.0); Jmin(num(t99762), (num(add(v_46050, Value(3.0))) / lim9_46062)); })));
} else {
(void)(over18_46064->v = Value(({ Value t99763 = add(element(get(S37_46056, NM(277), SITE(65144)), 1.0), Value(0.1)); Jmin(num(t99763), (num(add(v_46050, Value(5.0))) / lim9_46062)); })));
}
}
(void)(W6_46068 = f7008(moto2_46063, free4_46065, T4_46053, here3_46051, wild3_46066, lim9_46062, over18_46064, cap3_46059));
}
}
Value ahead2_46070 = add(add(get(T4_46053, NM(449), SITE(65145)), Value(2.0)), Value((std::fabs(num(v_46050)) * 2.5))); Value at11_46071 = (!ours3_46069 ? add(add(s2_46049, ahead2_46070), Value(40.0)) : (({ double t99765 = W6_46068; less(Value(t99765), add(v_46050, Value(1.2)), 1); }) ? Value((num(s2_46049) - num(({ const Value t99764[] = {Value(((W6_46068 - num(v_46050)) * 9.0)), add(Value(180.0), v_46050), Value(700.0)}; call(G.clamp_24, undefined, t99764, uint32_t(3)); })))) : add(s2_46049, ahead2_46070)));
if ((less(at11_46071, s2_46049, 0) && ((num(v_46050) - W6_46068) > (-1.2)))) {
return Value(false);
}
Value o_46072 = ({ const Value t99766 = T4_46053; ({ const Value t99767[] = {at11_46071, Value((ours3_46069 ? 1.0 : (-1.0))), ({ const Value t99768 = get(T4_46053, NM(32), SITE(65146)); ({ const Value t99769[] = {at11_46071, Value(0.0)}; invoke(t99768, NM(6), SITE(65147), t99769, uint32_t(2)); }); }), Value(0.0), get(st4_46052, NM(1373), SITE(65148)), listed({k0_46058, Value(1.0), Value(1.0)}), Value(function(w7009, "", 1, {k0_46058, e_46057, S37_46056, name_46060, Value(reinterpret_cast<uint64_t>(over18_46064), 0), Value(reinterpret_cast<uint64_t>(free4_46065), 0), Value(cap3_46059), Value(wild3_46066), moto2_46063, Value(law_46061), self}, 2))}; invoke(t99766, NM(573), SITE(65149), t99767, uint32_t(7)); }); });
if (!truthy(o_46072)) {
return Value(false);
}
if ((std::fabs((num(get(o_46072, NM(283), SITE(65150))) - num(s2_46049))) < 100.0)) {
{
(void)({ const Value t99770 = get(T4_46053, NM(330), SITE(65151)); invoke(t99770, NM(350), SITE(65152), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t99771 = get(self, NM(2147), SITE(65153)); const Value t99772 = name_46060; const Value t99773 = element(t99771, t99772); const double t99774 = (num(t99773) + 1.0); put(t99771, t99772, Value(t99774)); t99774; });
return Value(true);
}
// room 21796
Value w7165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46910 = c[0]; 
Value E2_46911 = get(self, NM(413), SITE(67582));
if (!truthy(E2_46911)) {
return Value((-9.0));
}
bool me_46912 = equal(o_46910, self); Value X_46913 = (me_46912 ? get(self, NM(283), SITE(67583)) : get(o_46910, NM(283), SITE(67584))); Value dir_46914 = (me_46912 ? Value(1.0) : get(o_46910, NM(121), SITE(67585))); double v_46915 = ((num(({ const Value t102096 = get(o_46910, NM(321), SITE(67586)); truthy(t102096) ? t102096 : Value(0.0); })) * num(dir_46914)) * 0.6);
double free4_46916 = 9.0;
{ double k_46918 = 0.0;
for (; (k_46918 < 4.0); (k_46918 = (k_46918 + 1.0))) {
(void)(free4_46916 = ({ double t102100 = free4_46916; Jmin(t102100, num(({ const Value t102098 = E2_46911; ({ const Value t102099[] = {add(X_46913, Value((k_46918 * v_46915))), dir_46914}; invoke(t102098, NM(1117), SITE(67587), t102099, uint32_t(2)); }); }))); }));
} }
Value q2_46917 = ({ const Value t102101 = get(self, NM(32), SITE(67588)); ({ const Value t102102[] = {X_46913}; invoke(t102101, NM(305), SITE(67589), t102102, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t102104 = ({ Value t102103 = add(Value(1.9), (less(dir_46914, Value(0.0), 1) ? get(q2_46917, NM(1135), SITE(67590)) : get(q2_46917, NM(449), SITE(67591)))); add(t102103, Value(free4_46916)); }); (num(t102104) - (equal(get(o_46910, NM(88), SITE(67593)), TX(1884)) ? 0.3 : (truthy(get(o_46910, NM(693), SITE(67592))) ? 1.27 : 0.95))); }))) / (me_46912 ? 2.4 : 3.7)));
}
// macaqueWalk 25598
Value w7239(const Call& c) { (void)c;      
return Value(0.4);
}
// r 27348
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t105054[] = {get(get(self, NM(32), SITE(70355)), NM(296), SITE(70356)), Value(1450.0), ({ const Value t105058 = ({ Value t105056; t105056 = ({ const Value t105057 = get(self, NM(302), SITE(70357)); if (t105057.none()) goto L105055; get(t105057, NM(296), SITE(70358)); }); L105055: t105056; }); truthy(t105058) ? t105058 : Value(0.0); }), Value(({ const Value t105059 = self; const Value t105061 = get(t105059, NM(304), SITE(70359)); const double t105062 = (num(t105061) + 1.0); set(t105059, NM(304), Value(t105062), SITE(70360)); t105062; }))}; call(G.hash_28, undefined, t105054, uint32_t(4)); });
}
// merge 27664
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48173 = c[0]; Value i_48174 = c[1]; Value dt_48175 = c[2]; 
if (truthy(({ const Value t105732 = get(g_48173, NM(327), SITE(71104)); truthy(t105732) ? t105732 : Value(!truthy(({ Value t105730; t105730 = ({ const Value t105731 = get(self, NM(527), SITE(71105)); if (t105731.none()) goto L105729; get(t105731, NM(330), SITE(71106)); }); L105729: t105730; }))); }))) {
return Value(true);
}
(void)({ const Value t105735 = ({ Value t105734 = ({ const Value t105733 = get(g_48173, NM(1424), SITE(71107)); truthy(t105733) ? t105733 : Value(0.0); }); add(t105734, (less(get(g_48173, NM(321), SITE(71108)), Value(0.5), 0) ? dt_48175 : Value(0.0))); }); set(g_48173, NM(1424), t105735, SITE(71109)); t105735; });
if (less(get(g_48173, NM(1424), SITE(71110)), Value(25.0), 1)) {
return Value(({ const bool t105736 = true; set(g_48173, NM(327), Value(t105736), SITE(71111)); t105736; }));
}
for (Walk t105737(get(get(self, NM(527), SITE(71112)), NM(330), SITE(71113))); t105737.next();) { Value o_48176 = t105737.now();
if (((less(get(o_48176, NM(121), SITE(71114)), Value(0.0), 1) && less(({ const Value t105738 = get(o_48176, NM(6), SITE(71115)); !t105738.none() ? t105738 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_48176, NM(636), SITE(71116))))) {
{
Value m3_48177 = add(({ Value t105739 = get(i_48174, NM(283), SITE(71117)); add(t105739, get(G.STOP_570, NM(320), SITE(71118))); }), Value(90.0)); double his2_48178 = ({ double t105740 = (num(m3_48177) - num(get(o_48176, NM(283), SITE(71119)))); (t105740 / Jmax(4.0, num(get(o_48176, NM(321), SITE(71120))))); }); double mine4_48179 = ({ double t105741 = (num(m3_48177) - num(get(g_48173, NM(283), SITE(71121)))); (t105741 / Jmax(9.0, num(add(get(g_48173, NM(321), SITE(71122)), Value(5.0))))); });
if (((less(get(o_48176, NM(283), SITE(71123)), m3_48177, 0) && (his2_48178 < (mine4_48179 + 1.5))) && ({ Value t105742 = get(o_48176, NM(283), SITE(71124)); less(t105742, Value((num(get(g_48173, NM(283), SITE(71125))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t105744 = get(g_48173, NM(283), SITE(71127)); less(t105744, add(get(i_48174, NM(283), SITE(71128)), Value(140.0)), 1); }) ? ({ const bool t105743 = true; set(g_48173, NM(327), Value(t105743), SITE(71126)); t105743; }) : true));
}
// function 32442
static Sleeper g7521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_48462 = c.fn->held_()[0]; const Value X_48461 = c.fn->held_()[1]; const Value b_48459 = c.fn->held_()[2];  
double t_48463 = 0.0;
while ((t_48463 < 1.0)) {
{
(void)(t_48463 = ({ double t107101 = t_48463; (t107101 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t107103 = add(x02_48462, Value(({ double t107102 = (num(X_48461) - num(x02_48462)); (t107102 * Jmin(1.0, t_48463)); }))); set(b_48459, NM(0), t107103, SITE(72137)); t107103; });
(void)({ const double t107106 = (((({ double t107105 = (4.0 * t_48463); (t107105 * (1.0 - t_48463)); }) * 1.5) > 0.0) ? (({ double t107104 = (4.0 * t_48463); (t107104 * (1.0 - t_48463)); }) * 1.5) : 0.0); set(b_48459, NM(104), Value(t107106), SITE(72138)); t107106; });
}
}
(void)({ const double t107107 = 0.0; set(b_48459, NM(104), Value(t107107), SITE(72139)); t107107; });
co_return undefined;
}
Value w7521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34316
double f7652(Value g_48874) { 
return (30.0 - num(get(g_48874, NM(829), SITE(73738))));
}
// solids 34783
Value w7736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49135 = get(self, NM(906), SITE(74516));
if (!truthy(P14_49135)) {
return Value(array());
}
if (({ Value t110036 = ({ Value t110034; t110034 = ({ const Value t110035 = get(self, NM(955), SITE(74517)); if (t110035.none()) goto L110033; get(t110035, NM(99), SITE(74518)); }); L110033: t110034; }); !equal(t110036, get(P14_49135, NM(283), SITE(74519))); })) {
(void)({ const Value t110037 = made(SHAPE(1345), {get(P14_49135, NM(283), SITE(74520)), f1398(P14_49135, get(get(self, NM(32), SITE(74521)), NM(287), SITE(74522)))}); set(self, NM(955), t110037, SITE(74523)); t110037; });
}
return get(get(self, NM(955), SITE(74524)), NM(330), SITE(74525));
}
// function 38312
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     const Value t112387 = listOf(c[0]); Value n3_50300 = element(t112387, 0.0); Value c2_50301 = element(t112387, 1.0); 
return made(SHAPE(1360), {n3_50300, c2_50301, G.SILVER_1082, TX(6349)});
}
// function 43485
Value w8034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50661 = c.fn->held_()[0];   
Value l_50662 = ({ const Value t113153 = get(self, NM(32), SITE(76649)); ({ const Value t113154[] = {Value(((num(k_50661) * 1000.0) - 260.0)), Value(((num(k_50661) * 1000.0) + 1260.0))}; invoke(t113153, NM(303), SITE(76650), t113154, uint32_t(2)); }); });
return made(SHAPE(1373), {f8035(Value(function(w8036, "", 1, {}, 2)), l_50662), f8035(Value(function(w8037, "", 1, {}, 2)), l_50662), f8035(Value(function(w8038, "", 1, {}, 2)), l_50662), f8035(Value(function(w8039, "", 1, {}, 2)), l_50662), f8035(Value(function(w8040, "", 1, {}, 2)), l_50662)});
}
// function 43653
Value w8081(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value area5_50773 = c.fn->held_()[3]; const Value w_50765 = c.fn->held_()[4]; const Value free4_50775 = c.fn->held_()[5]; const Value N8_50768 = c.fn->held_()[6]; const Value out7_50764 = c.fn->held_()[7];  Value h4_50852 = c[0]; 
double X_50853 = (S03_50767 + (5.0 * num(({ const Value t113514[] = {Value((1.0 + (9.0 * num(({ const Value t113515[] = {Value(0.0)}; call(h4_50852, undefined, t113515, uint32_t(1)); })))))}; call(G.floor4_1172, undefined, t113514, uint32_t(1)); })))); double o_50854 = ({ double t113520 = f8077(Value(X_50853), ({ const Value t113516[] = {Value(1.0)}; call(h4_50852, undefined, t113516, uint32_t(1)); }), w_50765); (t113520 + ({ double t113519 = (less(({ const Value t113517[] = {Value(2.0)}; call(h4_50852, undefined, t113517, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113519 * (1.25 + (0.3 * num(({ const Value t113518[] = {Value(3.0)}; call(h4_50852, undefined, t113518, uint32_t(1)); }))))); })); }); double a2_50855 = (0.3 + (0.4 * num(({ const Value t113521[] = {Value(4.0)}; call(h4_50852, undefined, t113521, uint32_t(1)); })))); double b_50856 = (0.25 + (0.3 * num(({ const Value t113522[] = {Value(5.0)}; call(h4_50852, undefined, t113522, uint32_t(1)); }))));
if (truthy(f8079(Value((X_50853 - 2.0)), Value((X_50853 + 2.0)), free4_50775, N8_50768))) {
(void)f8067(listed({listed({Value((X_50853 - a2_50855)), Value((o_50854 - b_50856))}), listed({Value((X_50853 + (a2_50855 * 0.8))), Value((o_50854 - (b_50856 * 0.9)))}), listed({Value((X_50853 + a2_50855)), Value((o_50854 + (b_50856 * 0.8)))}), listed({Value((X_50853 - (a2_50855 * 0.7))), Value((o_50854 + b_50856))})}), Value(0.66), undefined, out7_50764);
}
return undefined;
}
// band 43890
Value w8123(const Call& c) { (void)c;     Value K_51098 = c[0]; Value R3_51099 = c[1]; Value za_51100 = c[2]; Value zb_51101 = c[3]; Value a2_51102 = c[4]; Value b_51103 = c[5]; 
const Value t113975 = K_51098; needObject(t113975); Value c2_51104 = get(t113975, NM(127), SITE(76972)); Value PX_51105 = get(t113975, NM(419), SITE(76973)); Value PY_51106 = get(t113975, NM(420), SITE(76974)); Value world_51107 = get(t113975, NM(308), SITE(76975)); Value XS_51108 = ({ const Value t113976 = K_51098; ({ const Value t113977[] = {a2_51102, b_51103, get(R3_51099, NM(1126), SITE(76976))}; invoke(t113976, NM(482), SITE(76977), t113977, uint32_t(3)); }); }); double n3_51109 = (num(lengthOf(XS_51108, SITE(76978))) - 1.0);
(void)({ const Value t113978 = c2_51104; invoke(t113978, NM(148), SITE(76979), nullptr, uint32_t(0)); });
{ double k_51113 = 0.0;
for (; (k_51113 <= n3_51109); (k_51113 = (k_51113 + 1.0))) {
{
Value X_51114 = element(XS_51108, k_51113); Value z_51115 = f8124(za_51100, X_51114);
(void)({ const Value t113980 = c2_51104; ({ const Value t113981[] = {({ const Value t113982[] = {X_51114, z_51115}; call(PX_51105, undefined, t113982, uint32_t(2)); }), ({ const Value t113983[] = {({ const Value t113984 = world_51107; ({ const Value t113985[] = {X_51114}; invoke(t113984, NM(481), SITE(76980), t113985, uint32_t(1)); }); }), z_51115}; call(PY_51106, undefined, t113983, uint32_t(2)); })}; invoke(t113980, NM(62), SITE(76981), t113981, uint32_t(2)); }); });
}
} }
{ double k_51116 = n3_51109;
for (; (k_51116 >= 0.0); (k_51116 = (k_51116 - 1.0))) {
{
Value X_51117 = element(XS_51108, k_51116); Value z_51118 = f8124(zb_51101, X_51117);
(void)({ const Value t113987 = c2_51104; ({ const Value t113988[] = {({ const Value t113989[] = {X_51117, z_51118}; call(PX_51105, undefined, t113989, uint32_t(2)); }), ({ const Value t113990[] = {({ const Value t113991 = world_51107; ({ const Value t113992[] = {X_51117}; invoke(t113991, NM(481), SITE(76982), t113992, uint32_t(1)); }); }), z_51118}; call(PY_51106, undefined, t113990, uint32_t(2)); })}; invoke(t113987, NM(62), SITE(76983), t113988, uint32_t(2)); }); });
}
} }
(void)({ const Value t113993 = c2_51104; invoke(t113993, NM(158), SITE(76984), nullptr, uint32_t(0)); });
return undefined;
}
// perlin 44452
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51151 = c[0]; Value seed2_51152 = c[1]; 
Value g_51153 = ({ const Value t114037[] = {Value(((num(P14_51151) * num(P14_51151)) * 2.0))}; construct(global(NM(624), SITE(77017)), t114037, uint32_t(1)); });
{ double i_51154 = 0.0;
for (; ({ double t114039 = i_51154; (t114039 < (num(P14_51151) * num(P14_51151))); }); (i_51154 = (i_51154 + 1.0))) {
{
double a2_51155 = ({ double t114041 = G.TAU24_1209; (t114041 * num(({ const Value t114040[] = {seed2_51152, P14_51151, Value(i_51154)}; call(G.hash_28, undefined, t114040, uint32_t(3)); }))); });
(void)({ const double t114042 = std::cos(a2_51155); put(g_51153, Value((i_51154 * 2.0)), Value(t114042)); t114042; });
(void)({ const double t114043 = std::sin(a2_51155); put(g_51153, Value(((i_51154 * 2.0) + 1.0)), Value(t114043)); t114043; });
}
} }
return Value(function(w8133, "", 2, {P14_51151, g_51153}, 2));
}
// step 46559
Value w8248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52019 = c[0]; Value t115736 = c[1]; if (t115736.undef()) t115736 = Value(object()); const Value t115737 = t115736; needObject(t115737); Value t115738 = get(t115737, NM(283), SITE(78026)); if (t115738.undef()) t115738 = Value(0.0); Value s2_52020 = t115738; Value t115739 = get(t115737, NM(321), SITE(78027)); if (t115739.undef()) t115739 = Value(0.0); Value v_52021 = t115739; Value t115740 = get(t115737, NM(89), SITE(78028)); if (t115740.undef()) t115740 = Value(12.0); Value t_52022 = t115740; Value t115741 = get(t115737, NM(1535), SITE(78029)); if (t115741.undef()) t115741 = Value(1.0); Value rate_52023 = t115741; 
if (truthy(get(self, NM(136), SITE(78030)))) {
{
(void)({ const Value t115744 = ({ const Value t115742 = get(self, NM(308), SITE(78031)); ({ const Value t115743[] = {s2_52020, t_52022}; invoke(t115742, NM(6), SITE(78032), t115743, uint32_t(2)); }); }); set(self, NM(1284), t115744, SITE(78033)); t115744; });
return get(self, NM(1284), SITE(78034));
}
}
(void)(dt_52019 = ({ const Value t115745[] = {dt_52019, Value(0.0), Value(0.5)}; call(G.clamp_24, undefined, t115745, uint32_t(3)); }));
{
double e_52031 = (truthy(get(self, NM(1321), SITE(78035))) ? 1.0 : (1.0 - std::exp(((-num(dt_52019)) / 0.9)))); Value k_52032 = get(self, NM(9), SITE(78036));
for (Keys t115746(get(self, NM(2674), SITE(78037))); t115746.next();) { Value q3_52033 = t115746.now();
(void)({ const Value t115747 = get(self, NM(2674), SITE(78038)); const Value t115748 = q3_52033; const Value t115749 = element(t115747, t115748); const Value t115750 = add(t115749, Value((({ Value t115751 = element(get(self, NM(1123), SITE(78039)), q3_52033); (num(t115751) - num(element(get(self, NM(2674), SITE(78040)), q3_52033))); }) * e_52031))); put(t115747, t115748, t115750); t115750; });
}
if (truthy(k_52032)) {
(void)({ const Value t115752 = get(self, NM(2684), SITE(78041)); const Value t115753 = Value(0.0); const Value t115754 = element(t115752, t115753); const Value t115755 = add(t115754, Value(({ double t115757 = ({ Value t115756 = element(get(element(G.SKIES_1258, k_52032), NM(127), SITE(78042)), 0.0); (num(t115756) - num(element(get(self, NM(2684), SITE(78043)), 0.0))); }); (t115757 * (less(element(get(self, NM(2684), SITE(78044)), 1.0), Value(0.001), 0) ? 1.0 : e_52031)); }))); put(t115752, t115753, t115755); t115755; });
}
(void)({ const Value t115758 = get(self, NM(2684), SITE(78045)); const Value t115759 = Value(1.0); const Value t115760 = element(t115758, t115759); const Value t115761 = add(t115760, Value((({ double t115762 = (truthy(k_52032) ? 1.0 : 0.0); (t115762 - num(element(get(self, NM(2684), SITE(78046)), 1.0))); }) * e_52031))); put(t115758, t115759, t115761); t115761; });
}
(void)({ const Value t115763 = self; const Value t115765 = get(t115763, NM(90), SITE(78047)); const Value t115766 = add(t115765, dt_52019); set(t115763, NM(90), t115766, SITE(78048)); t115766; });
(void)({ const Value t115767 = self; const Value t115769 = get(t115767, NM(1151), SITE(78049)); const Value t115770 = add(t115769, dt_52019); set(t115767, NM(1151), t115770, SITE(78050)); t115770; });
(void)({ const Value t115771 = s2_52020; set(self, NM(283), t115771, SITE(78051)); t115771; });
(void)({ const Value t115772 = t_52022; set(self, NM(89), t115772, SITE(78052)); t115772; });
(void)({ const Value t115773 = v_52021; set(self, NM(321), t115773, SITE(78053)); t115773; });
if (less(get(self, NM(827), SITE(78054)), Value(1.0), 0)) {
(void)({ const double t115776 = Jmin(1.0, num(({ Value t115775 = get(self, NM(827), SITE(78055)); add(t115775, Value(({ Value t115774 = dt_52019; (num(t115774) / num(get(self, NM(322), SITE(78056)))); }))); }))); set(self, NM(827), Value(t115776), SITE(78057)); t115776; });
}
(void)({ const double t115778 = Jmax(0.0, ({ Value t115777 = get(self, NM(925), SITE(78058)); (num(t115777) - num(dt_52019)); })); set(self, NM(925), Value(t115778), SITE(78059)); t115778; });
if ((({ Value t115779 = get(self, NM(2682), SITE(78060)); equal(t115779, Value(G.RANDOM_1285)); }) && ({ Value t115780 = get(self, NM(90), SITE(78061)); less(t115780, get(self, NM(609), SITE(78062)), 1); }))) {
{
(void)({ const Value t115783 = ({ Value t115782 = get(self, NM(90), SITE(78063)); add(t115782, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115781 = self; invoke(t115781, NM(1282), SITE(78064), nullptr, uint32_t(0)); }))))))); }); set(self, NM(609), t115783, SITE(78065)); t115783; });
(void)({ const Value t115784 = self; ({ const Value t115785[] = {({ const Value t115786 = self; invoke(t115786, NM(429), SITE(78066), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t115787 = self; invoke(t115787, NM(1282), SITE(78067), nullptr, uint32_t(0)); })))))}; invoke(t115784, NM(478), SITE(78068), t115785, uint32_t(2)); }); });
}
}
Value q2_52024 = get(self, NM(90), SITE(78069)); Value S37_52025 = get(self, NM(296), SITE(78070));
(void)({ const double t115793 = ({ double t115792 = ({ double t115790 = (0.5 * num(({ const Value t115788[] = {S37_52025, Value(97.0), Value((num(q2_52024) / 7.3))}; call(G.noise_29, undefined, t115788, uint32_t(3)); }))); (t115790 + (0.32 * num(({ const Value t115789[] = {S37_52025, Value(98.0), Value((num(q2_52024) / 2.7))}; call(G.noise_29, undefined, t115789, uint32_t(3)); })))); }); (t115792 + (0.18 * num(({ const Value t115791[] = {S37_52025, Value(99.0), Value((num(q2_52024) / 0.85))}; call(G.noise_29, undefined, t115791, uint32_t(3)); })))); }); set(self, NM(362), Value(t115793), SITE(78071)); t115793; });
Value o_52026 = ({ const Value t115794 = get(self, NM(308), SITE(78072)); ({ const Value t115795[] = {s2_52020, t_52022}; invoke(t115794, NM(6), SITE(78073), t115795, uint32_t(2)); }); });
Value R3_52027 = ({ const Value t115799 = ({ Value t115797; t115797 = ({ const Value t115798 = get(get(self, NM(287), SITE(78074)), NM(507), SITE(78075)); if (t115798.none()) goto L115796; element(t115798, get(o_52026, NM(491), SITE(78076))); }); L115796: t115797; }); truthy(t115799) ? t115799 : Value(object()); });
(void)({ const double t115800 = (truthy(get(R3_52027, NM(594), SITE(78077))) ? 1.0 : 0.0); set(self, NM(594), Value(t115800), SITE(78078)); t115800; });
(void)({ const Value t115802 = (equal(get(self, NM(916), SITE(78082)), TX(6431)) ? get(o_52026, NM(294), SITE(78079)) : ({ const Value t115801 = get(self, NM(2383), SITE(78080)); !t115801.none() ? t115801 : get(o_52026, NM(294), SITE(78081)); })); set(self, NM(2383), t115802, SITE(78083)); t115802; });
(void)({ const Value t115804 = ({ const Value t115803 = get(o_52026, NM(1574), SITE(78084)); !t115803.none() ? t115803 : get(o_52026, NM(294), SITE(78085)); }); set(self, NM(622), t115804, SITE(78086)); t115804; });
(void)({ const Value t115805 = self; ({ const Value t115806[] = {dt_52019, o_52026}; invoke(t115805, NM(2699), SITE(78087), t115806, uint32_t(2)); }); });
if (truthy(get(self, NM(1321), SITE(78088)))) {
{
(void)({ const bool t115807 = false; set(self, NM(1321), Value(t115807), SITE(78089)); t115807; });
for (Keys t115808(get(self, NM(479), SITE(78090))); t115808.next();) { Value k_52034 = t115808.now();
(void)({ const double t115809 = 0.0; put(get(self, NM(479), SITE(78091)), k_52034, Value(t115809)); t115809; });
}
{ double i_52035 = 0.0;
for (; (i_52035 < 160.0); (i_52035 = (i_52035 + 1.0))) {
(void)({ const Value t115811 = self; ({ const Value t115812[] = {Value(3.0), o_52026, Value(12.0)}; invoke(t115811, NM(2700), SITE(78092), t115812, uint32_t(3)); }); });
} }
(void)(o_52026 = ({ const Value t115813 = get(self, NM(308), SITE(78093)); ({ const Value t115814[] = {s2_52020, t_52022}; invoke(t115813, NM(6), SITE(78094), t115814, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t115815 = self; ({ const Value t115816[] = {Value(({ Value t115817 = dt_52019; (num(t115817) * (less(get(self, NM(925), SITE(78095)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_52026, rate_52023}; invoke(t115815, NM(2700), SITE(78096), t115816, uint32_t(3)); }); });
}
(void)({ const Value t115818 = o_52026; set(self, NM(1284), t115818, SITE(78097)); t115818; });
double a2_52028 = ({ Value t115819 = get(o_52026, NM(293), SITE(78098)); (num(t115819) * (1.0 - num(get(o_52026, NM(865), SITE(78099))))); }); double b_52029 = ({ Value t115820 = get(o_52026, NM(293), SITE(78100)); (num(t115820) * num(get(o_52026, NM(865), SITE(78101)))); });
(void)({ const Value t115821 = get(o_52026, NM(331), SITE(78102)); set(self, NM(852), t115821, SITE(78103)); t115821; });
(void)({ const Value t115829 = ({ const Value t115822[] = {Value((1.0 - ({ double t115828 = ({ double t115827 = ({ double t115825 = ({ double t115823 = (((1.0 - (0.17 * Jpow(a2_52028, 1.2))) * (1.0 - (0.3 * b_52029))) * (1.0 - (0.26 * num(get(o_52026, NM(2698), SITE(78104)))))); (t115823 * (1.0 - (0.2 * num(get(o_52026, NM(2678), SITE(78105)))))); }); (t115825 * (1.0 - (0.3 * num(({ const Value t115824[] = {get(o_52026, NM(1195), SITE(78106)), Value(0.35), Value(1.0)}; call(G.ease_27, undefined, t115824, uint32_t(3)); }))))); }); (t115827 * (1.0 - (0.45 * (1.0 - num(({ const Value t115826[] = {get(o_52026, NM(331), SITE(78107)), Value(60.0), Value(420.0)}; call(G.ease_27, undefined, t115826, uint32_t(3)); })))))); }); (t115828 * (1.0 - (0.1 * num(get(o_52026, NM(1268), SITE(78108)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_24, undefined, t115822, uint32_t(3)); }); set(self, NM(595), t115829, SITE(78109)); t115829; });
(void)({ const Value t115830 = self; const Value t115832 = get(t115830, NM(2590), SITE(78110)); const Value t115833 = add(t115832, Value(({ double t115836 = ({ Value t115835 = ({ const Value t115834[] = {Value((num(get(o_52026, NM(301), SITE(78111))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_24, undefined, t115834, uint32_t(3)); }); (num(t115835) - num(get(self, NM(2590), SITE(78112)))); }); (t115836 * (1.0 - std::exp(((-num(dt_52019)) * 2.2)))); }))); set(t115830, NM(2590), t115833, SITE(78113)); t115833; });
Value p_52030 = ({ const Value t115837 = self; ({ const Value t115838[] = {s2_52020, v_52021}; invoke(t115837, NM(1116), SITE(78114), t115838, uint32_t(2)); }); });
(void)({ const Value t115839 = p_52030; set(self, NM(2701), t115839, SITE(78115)); t115839; });
return o_52026;
}
// dry 46725
Value w8257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_52109 = get(self, NM(1284), SITE(78321));
return Value((!truthy(o_52109) || !(((((less(get(o_52109, NM(293), SITE(78322)), Value(0.02), 1) || less(get(o_52109, NM(603), SITE(78323)), Value(0.05), 1)) || less(get(o_52109, NM(2698), SITE(78324)), Value(0.02), 1)) || less(get(o_52109, NM(2678), SITE(78325)), Value(0.02), 1)) || less(get(o_52109, NM(1268), SITE(78326)), Value(0.02), 1)) || less(get(o_52109, NM(1195), SITE(78327)), Value(0.1), 1))));
}
// sunFor 48769
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value l_53496 = c[0]; 
if (less(l_53496, element(G.LX_1355, 0.0), 2)) {
return Value((-18.0));
}
double a2_53497 = 0.0; double b_53498 = (num(lengthOf(G.LX_1355, SITE(80783))) - 1.0);
if (less(l_53496, ({ Value t119160 = G.LX_1355; element(t119160, b_53498); }), 3)) {
return Value(66.0);
}
while ((({ double t119161 = b_53498; (t119161 - a2_53497); }) > 1.0)) {
{
double m3_53499 = double(i32(({ double t119162 = a2_53497; (t119162 + b_53498); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1355, m3_53499), l_53496, 2)) { (void)(a2_53497 = m3_53499);
 } else { (void)(b_53498 = m3_53499);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t119168 = a2_53497; (t119168 + ({ double t119167 = (num(l_53496) - num(({ Value t119163 = G.LX_1355; element(t119163, a2_53497); }))); (t119167 / ({ Value t119166 = ({ Value t119164 = G.LX_1355; element(t119164, b_53498); }); (num(t119166) - num(({ Value t119165 = G.LX_1355; element(t119165, a2_53497); }))); })); })); }))));
}
// speck 49206
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53544 = c[0]; 
Value p_53545 = ({ const Value t119241 = G.specks_1381; ({ const Value t119242[] = {c2_53544}; invoke(t119241, NM(325), SITE(80807), t119242, uint32_t(1)); }); });
if (({ Value t119243 = p_53545; equal(t119243, ({ 0.0; undefined; })); })) {
{
const Value t119244 = f1790(Value(128.0), Value(128.0), undefined, undefined); needObject(t119244); Value can5_53546 = get(t119244, NM(188), SITE(80808)); Value g_53547 = get(t119244, NM(362), SITE(80809)); Value d_53548 = ({ Value t119246; t119246 = ({ const Value t119247 = g_53547; const Value t119248 = get(t119247, NM(723), SITE(80810)); if (t119248.none()) goto L119245; ({ const Value t119249[] = {Value(128.0), Value(128.0)}; call(t119248, t119247, t119249, uint32_t(2)); }); }); L119245: t119246; });
if (truthy(d_53548)) {
{
{ double i_53549 = 0.0;
for (; (i_53549 < 16384.0); (i_53549 = (i_53549 + 1.0))) {
{
double v_53550 = ({ double t119254 = (num(({ Value t119251 = G.GRAIN_30; element(t119251, double(i32((i_53549 * 5.0)) & i32(8191.0))); })) * 128.0); (t119254 + (num(({ Value t119253 = G.GRAIN_30; element(t119253, double(i32(({ double t119252 = (i_53549 * 3.0); (t119252 + (double(i32(i_53549) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_53551 = (i_53549 * 4.0);
(void)({ const double t119255 = v_53550; put(get(d_53548, NM(724), SITE(80811)), Value(o_53551), Value(t119255)); t119255; });
(void)({ const double t119256 = v_53550; put(get(d_53548, NM(724), SITE(80812)), Value((o_53551 + 1.0)), Value(t119256)); t119256; });
(void)({ const double t119257 = v_53550; put(get(d_53548, NM(724), SITE(80813)), Value((o_53551 + 2.0)), Value(t119257)); t119257; });
(void)({ const double t119258 = 255.0; put(get(d_53548, NM(724), SITE(80814)), Value((o_53551 + 3.0)), Value(t119258)); t119258; });
}
} }
(void)({ const Value t119259 = g_53547; ({ const Value t119260[] = {d_53548, Value(0.0), Value(0.0)}; invoke(t119259, NM(725), SITE(80815), t119260, uint32_t(3)); }); });
}
}
(void)(p_53545 = ({ const Value t119267 = ({ const Value t119266 = d_53548; !truthy(t119266) ? t119266 : ({ Value t119262; t119262 = ({ const Value t119263 = c2_53544; const Value t119264 = get(t119263, NM(2740), SITE(80816)); if (t119264.none()) goto L119261; ({ const Value t119265[] = {can5_53546, TX(6459)}; call(t119264, t119263, t119265, uint32_t(2)); }); }); L119261: t119262; }); }); truthy(t119267) ? t119267 : null; }));
(void)({ const Value t119268 = G.specks_1381; ({ const Value t119269[] = {c2_53544, p_53545}; invoke(t119268, NM(328), SITE(80817), t119269, uint32_t(2)); }); });
}
}
return p_53545;
}
// height 49703
Value w8476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53686 = c[0]; Value z_53687 = c[1]; Value k_53688 = c[2]; 
Value w_53689 = get(self, NM(32), SITE(81108)); Value B0_53690 = ({ const Value t119590 = w_53689; ({ const Value t119591[] = {X_53686}; invoke(t119590, NM(515), SITE(81109), t119591, uint32_t(1)); }); }); Value dp_53691 = ({ const Value t119596 = ({ const Value t119592 = get(get(w_53689, NM(287), SITE(81110)), NM(314), SITE(81111)); !truthy(t119592) ? t119592 : Value(less(element(B0_53690, 2.0), Value(0.0), 1)); }); !truthy(t119596) ? t119596 : Value(({ bool t119595 = !!truthy(get(({ Value t119593 = get(self, NM(487), SITE(81112)); element(t119593, element(B0_53690, 0.0)); }), NM(314), SITE(81113))); !(t119595 == !!truthy(get(({ Value t119594 = get(self, NM(487), SITE(81114)); element(t119594, element(B0_53690, 1.0)); }), NM(314), SITE(81115)))); })); }); const Value t119605 = listOf((truthy(({ const Value t119604 = ({ const Value t119600 = get(get(w_53689, NM(287), SITE(81119)), NM(314), SITE(81120)); !truthy(t119600) ? t119600 : Value(less(z_53687, Value(1500.0), 1)); }); !truthy(t119604) ? t119604 : get(({ Value t119603 = get(self, NM(487), SITE(81121)); element(t119603, get(({ const Value t119601 = w_53689; ({ const Value t119602[] = {X_53686}; invoke(t119601, NM(289), SITE(81122), t119602, uint32_t(1)); }); }), NM(291), SITE(81123))); }), NM(314), SITE(81124)); })) ? ({ const Value t119597 = self; ({ const Value t119598[] = {X_53686}; invoke(t119597, NM(955), SITE(81116), t119598, uint32_t(1)); }); }) : (truthy(dp_53691) ? (truthy(get(({ Value t119599 = get(self, NM(487), SITE(81117)); element(t119599, element(B0_53690, 0.0)); }), NM(314), SITE(81118))) ? listed({element(B0_53690, 1.0), element(B0_53690, 1.0), Value(0.0)}) : listed({element(B0_53690, 0.0), element(B0_53690, 0.0), Value(0.0)})) : B0_53690))); Value a2_53692 = element(t119605, 0.0); Value b_53693 = element(t119605, 1.0); Value t_53694 = element(t119605, 2.0); double r_53695 = Jmin((num(z_53687) * 0.5), 2600.0); Value base9_53696 = (less(z_53687, Value(100.0), 0) ? ({ const Value t119606 = w_53689; ({ const Value t119607[] = {X_53686}; invoke(t119606, NM(481), SITE(81125), t119607, uint32_t(1)); }); }) : Value((num(({ Value t119615 = ({ Value t119612 = ({ const Value t119608 = w_53689; ({ const Value t119609[] = {Value((num(X_53686) - r_53695))}; invoke(t119608, NM(481), SITE(81126), t119609, uint32_t(1)); }); }); add(t119612, ({ const Value t119610 = w_53689; ({ const Value t119611[] = {add(X_53686, Value(r_53695))}; invoke(t119610, NM(481), SITE(81127), t119611, uint32_t(1)); }); })); }); add(t119615, Value((2.0 * num(({ const Value t119613 = w_53689; ({ const Value t119614[] = {X_53686}; invoke(t119613, NM(481), SITE(81128), t119614, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_53697 = ({ const Value t119616 = self; ({ const Value t119617[] = {a2_53692, X_53686, z_53687, base9_53696, k_53688}; invoke(t119616, NM(826), SITE(81129), t119617, uint32_t(5)); }); });
if (less(t_53694, Value(0.002), 1)) {
(void)(h4_53697 = ({ const Value t119618[] = {h4_53697, ({ const Value t119619 = self; ({ const Value t119620[] = {b_53693, X_53686, z_53687, base9_53696, k_53688}; invoke(t119619, NM(826), SITE(81130), t119620, uint32_t(5)); }); }), t_53694}; call(G.mix_25, undefined, t119618, uint32_t(3)); }));
}
Value A3_53698 = element(get(self, NM(487), SITE(81131)), a2_53692); Value B8_53699 = element(get(self, NM(487), SITE(81132)), b_53693); Value sea_53700 = ({ double t119621 = (truthy(get(A3_53698, NM(575), SITE(81133))) ? (1.0 - num(t_53694)) : 0.0); add(Value(t119621), (truthy(get(B8_53699, NM(575), SITE(81134))) ? t_53694 : Value(0.0))); });
double water5_53701 = 0.0;
Value rv_53702 = ({ const Value t119622 = get(A3_53698, NM(536), SITE(81135)); truthy(t119622) ? t119622 : get(B8_53699, NM(536), SITE(81136)); });
if (truthy(rv_53702)) {
{
Value u_53703 = (truthy(get(A3_53698, NM(536), SITE(81138))) ? Value((truthy(get(B8_53699, NM(536), SITE(81137))) ? 1.0 : (1.0 - num(t_53694)))) : t_53694);
if (less(u_53703, Value(0.5), 0)) {
(void)(h4_53697 = ({ const Value t119623[] = {h4_53697, Value(({ Value t119626 = h4_53697; Jmax(num(t119626), ({ Value t119625 = add(get(rv_53702, NM(537), SITE(81139)), Value(3.0)); (num(t119625) - (9.0 * num(({ const Value t119624[] = {u_53703, Value(0.36), Value(0.5)}; call(G.ease_27, undefined, t119624, uint32_t(3)); })))); })); })), ({ const Value t119627[] = {u_53703, Value(0.1), Value(0.34)}; call(G.ease_27, undefined, t119627, uint32_t(3)); })}; call(G.mix_25, undefined, t119623, uint32_t(3)); }));
}
double up6_53704 = ({ Value t119630 = add(get(rv_53702, NM(537), SITE(81140)), Value(0.5)); (num(t119630) - num(({ const Value t119628 = w_53689; ({ const Value t119629[] = {X_53686}; invoke(t119628, NM(481), SITE(81141), t119629, uint32_t(1)); }); }))); });
if ((up6_53704 > 0.0)) {
(void)(h4_53697 = ({ const Value t119631[] = {h4_53697, Value(({ Value t119635 = h4_53697; Jmin(num(t119635), num(({ Value t119634 = add(({ const Value t119632 = w_53689; ({ const Value t119633[] = {X_53686}; invoke(t119632, NM(481), SITE(81142), t119633, uint32_t(1)); }); }), Value(2.0)); add(t119634, Value((num(z_53687) * 0.025))); }))); })), ({ const Value t119636[] = {Value(up6_53704), Value(0.0), Value(5.0)}; call(G.ease_27, undefined, t119636, uint32_t(3)); })}; call(G.mix_25, undefined, t119631, uint32_t(3)); }));
}
if (truthy(({ const Value t119637 = get(rv_53702, NM(537), SITE(81143)); !truthy(t119637) ? t119637 : Value((up6_53704 > (-7.0))); }))) {
(void)(h4_53697 = Value(({ Value t119644 = h4_53697; Jmax(num(t119644), num(({ const Value t119638[] = {h4_53697, Value(({ Value t119642 = add(get(rv_53702, NM(537), SITE(81144)), Value(0.8)); (num(t119642) - (1.6 * Jmax(0.0, ({ double t119641 = (((-up6_53704) - 0.5) - (num(z_53687) * 0.008)); (t119641 - (0.7 * num(({ const Value t119639[] = {get(w_53689, NM(296), SITE(81145)), Value(1710.0), Value(({ double t119640 = (num(X_53686) / 90.0); (t119640 + (num(z_53687) * 0.01)); }))}; call(G.noise_29, undefined, t119639, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t119643[] = {Value(up6_53704), Value(1.0), Value(6.0)}; call(G.ease_27, undefined, t119643, uint32_t(3)); }))))}; call(G.mix_25, undefined, t119638, uint32_t(3)); }))); })));
}
return listed({h4_53697, Value((((({ Value t119645 = h4_53697; less(t119645, get(rv_53702, NM(537), SITE(81146)), 0); }) && less(u_53703, Value(0.36), 1)) && (up6_53704 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_53700, Value(0.02), 1)) {
{
Value cliff_53705 = ({ double t119646 = (truthy(get(A3_53698, NM(2747), SITE(81147))) ? (1.0 - num(t_53694)) : 0.0); add(Value(t119646), (truthy(get(B8_53699, NM(2747), SITE(81148))) ? t_53694 : Value(0.0))); }); Value shore5_53706 = (truthy(({ const Value t119650 = get(A3_53698, NM(17), SITE(81150)); truthy(t119650) ? t119650 : get(B8_53699, NM(17), SITE(81151)); })) ? Value(120.0) : ({ const Value t119647[] = {Value((110.0 + (90.0 * num(({ const Value t119648[] = {get(w_53689, NM(296), SITE(81149)), Value(620.0), Value((num(X_53686) / 900.0))}; call(G.noise_29, undefined, t119648, uint32_t(3)); }))))), Value(46.0), ({ const Value t119649[] = {cliff_53705, Value(0.0), Value(0.6)}; call(G.ease_27, undefined, t119649, uint32_t(3)); })}; call(G.mix_25, undefined, t119647, uint32_t(3)); }));
if (less(sea_53700, Value(0.5), 1)) {
(void)(water5_53701 = 1.0);
}
if (less(z_53687, Value((num(shore5_53706) - 20.0)), 1)) {
{
double cape2_53707 = ({ double t119653 = (num(({ const Value t119651[] = {get(w_53689, NM(296), SITE(81152)), add(k_53688, Value(200.0)), Value((num(X_53686) / ((num(z_53687) * 0.55) + 500.0)))}; call(G.noise_29, undefined, t119651, uint32_t(3)); })) - 0.28); (t119653 + (0.1 * num(({ const Value t119652[] = {get(w_53689, NM(296), SITE(81153)), add(k_53688, Value(240.0)), Value((num(X_53686) / ((num(z_53687) * 0.1) + 60.0)))}; call(G.noise_29, undefined, t119652, uint32_t(3)); })))); }); double H5_53708 = ((cape2_53707 > 0.0) ? ({ double t119658 = ({ double t119657 = ((1.0 - std::exp(((-cape2_53707) * 2.6))) * num(({ const Value t119654[] = {Value((truthy(({ const Value t119655 = get(A3_53698, NM(17), SITE(81154)); truthy(t119655) ? t119655 : get(B8_53699, NM(17), SITE(81155)); })) ? (3.0 + (num(z_53687) * 0.0022)) : (22.0 + (num(z_53687) * 0.035)))), Value((60.0 + (num(z_53687) * 0.085))), ({ const Value t119656[] = {cliff_53705, Value(0.3), Value(0.7)}; call(G.ease_27, undefined, t119656, uint32_t(3)); })}; call(G.mix_25, undefined, t119654, uint32_t(3)); }))); (t119657 * (less(z_53687, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t119658 * (less(z_53687, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_53697 = ({ const Value t119659[] = {h4_53697, Value(H5_53708), Value(({ Value t119662 = ({ const Value t119660[] = {sea_53700, Value(0.2), Value(0.5)}; call(G.ease_27, undefined, t119660, uint32_t(3)); }); (num(t119662) * num(({ const Value t119661[] = {Value((num(z_53687) - num(shore5_53706))), Value((-20.0)), Value(6.0)}; call(G.ease_27, undefined, t119661, uint32_t(3)); }))); }))}; call(G.mix_25, undefined, t119659, uint32_t(3)); }));
}
}
if (truthy(({ const bool t119664 = less(z_53687, Value(200.0), 0); !t119664 ? Value(t119664) : ({ const Value t119663 = get(A3_53698, NM(17), SITE(81156)); truthy(t119663) ? t119663 : get(B8_53699, NM(17), SITE(81157)); }); }))) {
{
double D9_53709 = ({ Value t119668 = ({ const Value t119665 = self; ({ const Value t119666[] = {X_53686}; invoke(t119665, NM(17), SITE(81158), t119666, uint32_t(1)); }); }); (num(t119668) * num(({ const Value t119667[] = {sea_53700, Value(0.7), Value(1.0)}; call(G.ease_27, undefined, t119667, uint32_t(3)); }))); });
if (less(z_53687, Value(120.0), 1)) {
{
(void)(h4_53697 = ({ const Value t119669[] = {h4_53697, ({ Value t119672 = ({ const Value t119670 = get(A3_53698, NM(17), SITE(81159)); truthy(t119670) ? t119670 : get(B8_53699, NM(17), SITE(81160)); }); add(t119672, Value((0.25 * num(({ const Value t119671[] = {get(w_53689, NM(296), SITE(81161)), Value(626.0), Value((num(X_53686) / 160.0))}; call(G.noise_29, undefined, t119671, uint32_t(3)); }))))); }), Value(D9_53709)}; call(G.mix_25, undefined, t119669, uint32_t(3)); }));
if ((D9_53709 > 0.3)) {
(void)(water5_53701 = 0.0);
}
}
} else {
(void)(h4_53697 = ({ const Value t119673[] = {h4_53697, Value(({ Value t119677 = h4_53697; Jmin(num(t119677), num(({ Value t119676 = ({ const Value t119674[] = {Value(Jmax(2.4, (num(base9_53696) - 3.3))), Value(2.6), Value(D9_53709)}; call(G.mix_25, undefined, t119674, uint32_t(3)); }); add(t119676, Value((0.5 * num(({ const Value t119675[] = {get(w_53689, NM(296), SITE(81162)), Value(627.0), add(Value((num(X_53686) / 60.0)), k_53688)}; call(G.noise_29, undefined, t119675, uint32_t(3)); }))))); }))); })), Value(({ Value t119680 = ({ const Value t119678[] = {sea_53700, Value(0.7), Value(1.0)}; call(G.ease_27, undefined, t119678, uint32_t(3)); }); (num(t119680) * num(({ const Value t119679[] = {z_53687, Value(56.0), Value(90.0)}; call(G.ease_27, undefined, t119679, uint32_t(3)); }))); }))}; call(G.mix_25, undefined, t119673, uint32_t(3)); }));
}
}
}
if ((less(h4_53697, Value(0.0), 0) && less(z_53687, Value((num(shore5_53706) - 20.0)), 1))) {
(void)(water5_53701 = 1.0);
}
}
} else {
(void)(h4_53697 = ({ const Value t119681 = get(self, NM(447), SITE(81163)); ({ const Value t119682[] = {X_53686, z_53687, Value(Jmax(num(h4_53697), 1.0))}; invoke(t119681, NM(479), SITE(81164), t119682, uint32_t(3)); }); }));
}
return listed({Value(({ Value t119687 = ({ const Value t119683 = self; ({ const Value t119684[] = {X_53686, z_53687, h4_53697}; invoke(t119683, NM(455), SITE(81165), t119684, uint32_t(3)); }); }); (num(t119687) - num(({ const Value t119685 = self; ({ const Value t119686[] = {X_53686, z_53687}; invoke(t119685, NM(428), SITE(81166), t119686, uint32_t(2)); }); }))); })), Value(water5_53701)});
}
// scale 49799
Value w8483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_53748 = c[0]; 
if (!equal(f3_53748, get(self, NM(101), SITE(81230)))) {
{
(void)({ const Value t119763 = f3_53748; set(self, NM(101), t119763, SITE(81231)); t119763; });
for (Walk t119764(get(self, NM(704), SITE(81232))); t119764.next();) { Value r_53749 = t119764.now();
(void)({ const Value t119765 = get(r_53749, NM(302), SITE(81233)); ({ const Value t119766[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119765, NM(74), SITE(81234), t119766, uint32_t(1)); }); });
}
}
}
return undefined;
}
// about2 55095
double f8603(Value i_54334, Value G14_54321) { 
Value a2_54335 = Value(0.0); double n4_54336 = 0.0;
{ double e_54337 = (-8.0);
for (; (e_54337 <= 8.0); (e_54337 = (e_54337 + 1.0))) {
if (({ Value t120990 = element(G14_54321, add(i_54334, Value(e_54337))); !equal(t120990, ({ 0.0; undefined; })); })) {
{
(void)(a2_54335 = ({ Value t120991 = a2_54335; add(t120991, element(G14_54321, add(i_54334, Value(e_54337)))); }));
(n4_54336 = (n4_54336 + 1.0));
}
}
} }
return ({ Value t120992 = a2_54335; (num(t120992) / n4_54336); });
}
// palm 56095
Value w8708(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121818[] = {Value(8.0), ({ const Value t121819[] = {G.palm_1582}; call(G.mid3_1591, undefined, t121819, uint32_t(1)); })}; call(G.set3_1574, undefined, t121818, uint32_t(2)); });
}
// taro 56095
Value w8715(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121832[] = {Value(5.0), G.taro_1589}; call(G.set3_1574, undefined, t121832, uint32_t(2)); });
}
// boat 56798
Value w8729(const Call& c) { (void)c;     Value K_55029 = c[0]; Value P14_55030 = c[1]; Value a2_55031 = c[2]; Value len_55032 = c[3]; Value q2_55033 = c[4]; Value t121975 = c[5]; if (t121975.undef()) t121975 = Value(object()); Value o_55034 = t121975; 
Value h4_55035 = ({ const Value t121976 = get(o_55034, NM(543), SITE(82742)); truthy(t121976) ? t121976 : Value(0.5); });
(void)({ const Value t121977 = P14_55030; ({ const Value t121978[] = {listed({listed({Value((num(a2_55031) - (num(len_55032) / 2.0))), Value((num(h4_55035) * 1.5))}), listed({Value((num(a2_55031) - (num(len_55032) * 0.38))), Value((-0.05)), a2_55031, Value((-0.1))}), listed({add(a2_55031, Value((num(len_55032) * 0.38))), Value((-0.05)), add(a2_55031, Value((num(len_55032) / 2.0))), Value((num(h4_55035) * 1.7))}), listed({add(a2_55031, Value((num(len_55032) * 0.36))), Value((num(h4_55035) * 0.75)), a2_55031, Value((num(h4_55035) * 0.7))}), listed({Value((num(a2_55031) - (num(len_55032) * 0.36))), Value((num(h4_55035) * 0.7)), Value((num(a2_55031) - (num(len_55032) / 2.0))), Value((num(h4_55035) * 1.5))})}), q2_55033}; invoke(t121977, NM(596), SITE(82743), t121978, uint32_t(2)); }); });
return undefined;
}
// function 57185
Value w8755(const Call& c) { (void)c;     Value q2_55330 = c[0]; 
return Value((truthy(({ const Value t122952 = get(q2_55330, NM(1046), SITE(83381)); truthy(t122952) ? t122952 : get(q2_55330, NM(532), SITE(83382)); })) ? 1.0 : 0.0));
}
// sail 57245
Value f8758(double a2_55374, double h4_55375, double w_55376, Value P14_55372, Value T4_55361, double m3_55371, Value css11_55364) { Globals& G = *now_; 
(void)({ const Value t123066 = P14_55372; ({ const Value t123067[] = {listed({listed({Value((a2_55374 - (w_55376 * 0.5))), Value(4.0)}), listed({Value((a2_55374 - (w_55376 * 0.62))), Value((h4_55375 * 0.6)), Value((a2_55374 - (w_55376 * 0.3))), Value(h4_55375)}), listed({Value((a2_55374 + (w_55376 * 0.2))), Value((h4_55375 + 1.6))}), listed({Value((a2_55374 + (w_55376 * 0.72))), Value((h4_55375 * 0.55)), Value((a2_55374 + (w_55376 * 0.52))), Value(4.2)})}), ({ const Value t123068 = T4_55361; ({ const Value t123069[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t123068, NM(366), SITE(83450), t123069, uint32_t(1)); }); })}; invoke(t123066, NM(596), SITE(83451), t123067, uint32_t(2)); }); });
if ((m3_55371 > 0.8)) {
(void)({ const Value t123070 = P14_55372; ({ const Value t123071[] = {({ const Value t123072 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t123073[] = {Value(function(w8759, "", 1, {Value(a2_55374), Value(w_55376), Value(h4_55375)}, 2))}; invoke(t123072, NM(41), SITE(83452), t123073, uint32_t(1)); }); }), ({ const Value t123074[] = {G.BLACK7_1558, Value(0.3)}; call(css11_55364, undefined, t123074, uint32_t(2)); }), Value(0.7)}; invoke(t123070, NM(372), SITE(83453), t123071, uint32_t(3)); }); });
}
return undefined;
}
// spirit 57609
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_55621 = c[0]; Value q2_55622 = c[1]; Value T4_55623 = c[2]; 
const Value t123873 = T4_55623; needObject(t123873); Value m3_55624 = get(t123873, NM(361), SITE(83964)); Value P14_55625 = ({ const Value t123874[] = {K_55621, get(T4_55623, NM(0), SITE(83965)), get(T4_55623, NM(33), SITE(83966)), m3_55624, get(T4_55623, NM(365), SITE(83967))}; call(G.pen3_1566, undefined, t123874, uint32_t(5)); }); Value f3_55626 = get(T4_55623, NM(74), SITE(83968)); const Value t123875 = K_55621; needObject(t123875); Value c2_55627 = get(t123875, NM(127), SITE(83969)); Value time_55628 = get(t123875, NM(90), SITE(83970));
(void)({ const Value t123876 = T4_55623; ({ const Value t123877[] = {get(T4_55623, NM(0), SITE(83971)), get(T4_55623, NM(33), SITE(83972)), Value(0.7)}; invoke(t123876, NM(82), SITE(83973), t123877, uint32_t(3)); }); });
(void)({ const double t123878 = 0.9; set(c2_55627, NM(147), Value(t123878), SITE(83974)); t123878; });
(void)({ const Value t123879 = P14_55625; ({ const Value t123880[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t123881[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_55626, undefined, t123881, uint32_t(1)); })}; invoke(t123879, NM(259), SITE(83975), t123880, uint32_t(5)); }); });
(void)({ const Value t123882 = P14_55625; ({ const Value t123883[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t123884[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_55626, undefined, t123884, uint32_t(1)); })}; invoke(t123882, NM(259), SITE(83976), t123883, uint32_t(5)); }); });
(void)({ const Value t123885 = P14_55625; ({ const Value t123886[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t123887[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_55626, undefined, t123887, uint32_t(1)); })}; invoke(t123885, NM(259), SITE(83977), t123886, uint32_t(5)); }); });
(void)({ const Value t123888 = P14_55625; ({ const Value t123889[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t123890 = K_55621; ({ const Value t123891[] = {({ const Value t123892 = K_55621; ({ const Value t123893[] = {({ const Value t123894 = get(K_55621, NM(97), SITE(83978)); ({ const Value t123895[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t123894, NM(393), SITE(83979), t123895, uint32_t(1)); }); }), G.WARM7_1557, Value((0.8 * num(get(get(K_55621, NM(97), SITE(83980)), NM(79), SITE(83981)))))}; invoke(t123892, NM(360), SITE(83982), t123893, uint32_t(3)); }); })}; invoke(t123890, NM(359), SITE(83983), t123891, uint32_t(1)); }); })}; invoke(t123888, NM(259), SITE(83984), t123889, uint32_t(5)); }); });
(void)({ const Value t123896 = P14_55625; ({ const Value t123897[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t123898[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_55626, undefined, t123898, uint32_t(1)); })}; invoke(t123896, NM(596), SITE(83985), t123897, uint32_t(2)); }); });
(void)({ const Value t123899 = P14_55625; ({ const Value t123900[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t123901[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_55626, undefined, t123901, uint32_t(1)); })}; invoke(t123899, NM(596), SITE(83986), t123900, uint32_t(3)); }); });
(void)({ const Value t123902 = P14_55625; ({ const Value t123903[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t123904[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_55626, undefined, t123904, uint32_t(1)); }), Value(false)}; invoke(t123902, NM(130), SITE(83987), t123903, uint32_t(5)); }); });
if (less(get(get(K_55621, NM(97), SITE(83988)), NM(79), SITE(83989)), Value(0.01), 1)) {
(void)({ const Value t123905[] = {K_55621, ({ const Value t123906 = P14_55625; ({ const Value t123907[] = {Value(0.0)}; invoke(t123906, NM(300), SITE(83990), t123907, uint32_t(1)); }); }), ({ const Value t123908 = P14_55625; ({ const Value t123909[] = {Value(1.6)}; invoke(t123908, NM(367), SITE(83991), t123909, uint32_t(1)); }); }), Value((1.6 * num(m3_55624))), G.WARM7_1557, Value((0.4 * num(get(get(K_55621, NM(97), SITE(83992)), NM(79), SITE(83993)))))}; call(G.glow_1567, undefined, t123905, uint32_t(6)); });
}
{ double e_55629 = 0.0;
for (; (e_55629 < 3.0); (e_55629 = (e_55629 + 1.0))) {
{
Value u_55630 = f22(time_55628, 0.2, e_55629, Value(3.0), undefined);
(void)({ Value t123918 = ({ const Value t123911 = P14_55625; ({ const Value t123912[] = {Value((0.55 + (std::sin(({ double t123913 = (num(u_55630) * 6.0); (t123913 + e_55629); })) * 0.1)))}; invoke(t123911, NM(300), SITE(83994), t123912, uint32_t(1)); }); }); Value t123919 = ({ const Value t123914 = P14_55625; ({ const Value t123915[] = {Value((1.4 + (num(u_55630) * 1.5)))}; invoke(t123914, NM(367), SITE(83995), t123915, uint32_t(1)); }); }); double t123920 = ((0.05 + (num(u_55630) * 0.18)) * num(m3_55624)); Value t123921 = ({ const Value t123916 = K_55621; ({ const Value t123917[] = {get(get(K_55621, NM(97), SITE(83996)), NM(399), SITE(83997)), G.WHITE11_1556, Value(0.3)}; invoke(t123916, NM(360), SITE(83998), t123917, uint32_t(3)); }); }); double t123922 = (0.3 * (1.0 - num(u_55630))); f191(c2_55627, t123918, t123919, t123920, t123921, Value(t123922), Value(e_55629)); });
}
} }
return undefined;
}
// function 60417
Value w8975(const Call& c) { (void)c;   const Value X_56707 = c.fn->held_()[0]; const Value q2_56708 = c.fn->held_()[1]; const Value k_56709 = c.fn->held_()[2];  Value K2_56710 = c[0]; 
return ({ const Value t126104 = ({ const Value t126103 = K2_56710; Value t126102 = get(t126103, NM(1521), SITE(85325)); if (!truthy(t126102)) { t126102 = Value(array()); set(t126103, NM(1521), t126102, SITE(85326)); } t126102; }); ({ const Value t126105[] = {listed({X_56707, q2_56708, k_56709})}; invoke(t126104, NM(5), SITE(85327), t126105, uint32_t(1)); }); });
}
// function 61687
Value w9118(const Call& c) { (void)c;   const Value k_57393 = c.fn->held_()[0];  Value v_57394 = c[0]; 
return Value(((num(v_57394) * num(k_57393)) + 14.0));
}
// chess 62172
Value w9178(const Call& c) { (void)c;     Value E2_57695 = c[0]; 
(void)({ const Value t128052 = E2_57695; ({ const Value t128053[] = {TX(6602), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t128052, NM(563), SITE(86418), t128053, uint32_t(5)); }); });
if (less(get(E2_57695, NM(900), SITE(86419)), Value(0.2), 1)) {
{
(void)({ const Value t128054 = E2_57695; ({ const Value t128055[] = {Value(1.0), Value((-0.95)), made(SHAPE(1498), {TX(877), Value(1.0), TX(6603), Value(0.0), Value(0.0)})}; invoke(t128054, NM(886), SITE(86420), t128055, uint32_t(3)); }); });
(void)({ const Value t128056 = E2_57695; ({ const Value t128057[] = {Value(2.0), Value(0.95), made(SHAPE(1499), {(truthy(double(i32(num(get(E2_57695, NM(302), SITE(86421)))) & i32(1.0))) ? TX(1021) : TX(877)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t128056, NM(886), SITE(86422), t128057, uint32_t(3)); }); });
if (less(({ const Value t128058 = E2_57695; ({ const Value t128059[] = {Value(3.0)}; invoke(t128058, NM(313), SITE(86423), t128059, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t128060 = E2_57695; ({ const Value t128061[] = {Value(3.0), Value(1.9), made(SHAPE(7), {TX(952), Value((-1.0))})}; invoke(t128060, NM(886), SITE(86424), t128061, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lampDay 62517
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57813 = c[0]; 
return Value(({ Value t128366 = ({ const Value t128364[] = {h4_57813, Value(5.4), Value(7.4)}; call(G.ease_27, undefined, t128364, uint32_t(3)); }); (num(t128366) * (1.0 - num(({ const Value t128365[] = {h4_57813, Value(19.6), Value(21.6)}; call(G.ease_27, undefined, t128365, uint32_t(3)); })))); }));
}
// P14 63257
Value f9253(Value q2_57940, Value B8_57936) { 
return (truthy(get(B8_57936, NM(304), SITE(86806))) ? listed({Value(((num(element(q2_57940, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_57940, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_57940, 2.0)) * 0.34) + 14.0))}) : q2_57940);
}
Value w9253(const Call& c) { (void)c; const Value B8_57936 = c.fn->held_()[0]; return Value(f9253(c[0], B8_57936)); }
// function 64238
Value w9289(const Call& c) { (void)c;   const Value dx_58002 = c.fn->held_()[0];  Value __58003 = c[0]; Value k_58004 = c[1]; Value a2_58005 = c[2]; 
Value n3_58006 = ({ const Value t128657 = ({ const Value t128656 = ({ const Value t128654 = a2_58005; ({ const Value t128655[] = {regex(TX(6201), "g")}; invoke(t128654, NM(1023), SITE(86882), t128655, uint32_t(1)); }); }); truthy(t128656) ? t128656 : Value(array()); }); ({ const Value t128658[] = {global(NM(1021), SITE(86883))}; invoke(t128657, NM(41), SITE(86884), t128658, uint32_t(1)); }); });
(void)({ const Value t128659 = n3_58006; ({ const Value t128660[] = {Value(function(w9290, "", 2, {k_58004, dx_58002, n3_58006}, 2))}; invoke(t128659, NM(12), SITE(86885), t128660, uint32_t(1)); }); });
return add(k_58004, ({ const Value t128661 = n3_58006; ({ const Value t128662[] = {TX(335)}; invoke(t128661, NM(42), SITE(86886), t128662, uint32_t(1)); }); }));
}
// mat5 65498
Value f9350(Value q2_58433, Value K_58426, Value T4_58429) { 
return ({ const Value t130032 = K_58426; ({ const Value t130033[] = {({ const Value t130034 = T4_58429; ({ const Value t130035[] = {q2_58433}; invoke(t130034, NM(99), SITE(87674), t130035, uint32_t(1)); }); })}; invoke(t130032, NM(359), SITE(87675), t130033, uint32_t(1)); }); });
}
Value w9350(const Call& c) { (void)c; const Value K_58426 = c.fn->held_()[0]; const Value T4_58429 = c.fn->held_()[1]; return Value(f9350(c[0], K_58426, T4_58429)); }
// relay 66244
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58675 = c[0]; Value i_58676 = c[1]; Value T4_58677 = c[2]; 
Value P14_58678 = ({ const Value t130627[] = {K_58675, i_58676, T4_58677}; call(G.begin_1992, undefined, t130627, uint32_t(3)); }); Value mat5_58679 = ({ const Value t130628[] = {K_58675, T4_58677}; call(G.matOf_2009, undefined, t130628, uint32_t(2)); });
(void)({ const Value t130629 = P14_58678; ({ const Value t130630[] = {f2862(P14_58678, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t130629, NM(372), SITE(88045), t130630, uint32_t(3)); }); });
for (Walk t130631(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t130631.next();) { const Value t130632 = listOf(t130631.now()); Value y_58680 = element(t130632, 0.0); Value a2_58681 = element(t130632, 1.0); Value R3_58682 = element(t130632, 2.0);
(void)({ double t130634 = (less(a2_58681, Value(1.0), 0) ? 2.0 : (-2.0)); f2860(K_58675, P14_58678, t130634, y_58680, R3_58682, a2_58681, ({ const Value t130633[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_58679, undefined, t130633, uint32_t(1)); }), undefined); });
}
(void)({ const Value t130635[] = {K_58675, P14_58678, Value(0.0), Value(53.0)}; call(G.blinker_2010, undefined, t130635, uint32_t(4)); });
(void)({ const Value t130636 = P14_58678; ({ const Value t130637[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t130638[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_58679, undefined, t130638, uint32_t(1)); })}; invoke(t130636, NM(259), SITE(88046), t130637, uint32_t(5)); }); });
(void)({ const Value t130639 = P14_58678; ({ const Value t130640[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t130641[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_58679, undefined, t130641, uint32_t(1)); })}; invoke(t130639, NM(259), SITE(88047), t130640, uint32_t(5)); }); });
return undefined;
}
// quad 67064
Value w9468(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59045 = c.fn->held_()[0]; const Value p_59048 = c.fn->held_()[1]; const Value X_59046 = c.fn->held_()[2]; const Value G14_59047 = c.fn->held_()[3];  Value a2_59052 = c[0]; Value b_59053 = c[1]; Value h0_59054 = c[2]; Value h1_59055 = c[3]; Value col_59056 = c[4]; Value t131573 = c[5]; if (t131573.undef()) t131573 = Value(0.0); Value d0_59057 = t131573; Value t131574 = c[6]; if (t131574.undef()) t131574 = d0_59057; Value d1_59058 = t131574; Value t131575 = c[7]; if (t131575.undef()) t131575 = Value(0.5); Value ink_59059 = t131575; 
const Value t131576 = K_59045; needObject(t131576); Value c2_59060 = get(t131576, NM(127), SITE(88595));
(void)({ const Value t131577 = c2_59060; invoke(t131577, NM(148), SITE(88596), nullptr, uint32_t(0)); });
(void)({ const Value t131578 = c2_59060; ({ Arr* t131579 = array(1); spread(t131579, f9467(a2_59052, h0_59054, d0_59057, K_59045, X_59046, G14_59047)); const Value t131579r = invoke(t131578, NM(149), SITE(88597), t131579->a, uint32_t(t131579->n)); keep(t131579); t131579r; }); });
(void)({ const Value t131580 = c2_59060; ({ Arr* t131581 = array(1); spread(t131581, f9467(b_59053, h0_59054, d1_59058, K_59045, X_59046, G14_59047)); const Value t131581r = invoke(t131580, NM(62), SITE(88598), t131581->a, uint32_t(t131581->n)); keep(t131581); t131581r; }); });
(void)({ const Value t131582 = c2_59060; ({ Arr* t131583 = array(1); spread(t131583, f9467(b_59053, h1_59055, d1_59058, K_59045, X_59046, G14_59047)); const Value t131583r = invoke(t131582, NM(62), SITE(88599), t131583->a, uint32_t(t131583->n)); keep(t131583); t131583r; }); });
(void)({ const Value t131584 = c2_59060; ({ Arr* t131585 = array(1); spread(t131585, f9467(a2_59052, h1_59055, d0_59057, K_59045, X_59046, G14_59047)); const Value t131585r = invoke(t131584, NM(62), SITE(88600), t131585->a, uint32_t(t131585->n)); keep(t131585); t131585r; }); });
(void)({ const Value t131586 = c2_59060; invoke(t131586, NM(158), SITE(88601), nullptr, uint32_t(0)); });
(void)({ const Value t131587 = col_59056; set(c2_59060, NM(49), t131587, SITE(88602)); t131587; });
(void)({ const Value t131588 = c2_59060; invoke(t131588, NM(74), SITE(88603), nullptr, uint32_t(0)); });
if (truthy(ink_59059)) {
{
(void)({ const Value t131591 = ({ const Value t131589 = K_59045; ({ const Value t131590[] = {G.BLACK12_2026, ink_59059}; invoke(t131589, NM(359), SITE(88604), t131590, uint32_t(2)); }); }); set(c2_59060, NM(146), t131591, SITE(88605)); t131591; });
(void)({ const double t131592 = 0.8; set(c2_59060, NM(147), Value(t131592), SITE(88606)); t131592; });
(void)({ const Value t131593 = c2_59060; invoke(t131593, NM(150), SITE(88607), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glowed 67582
Value f9532(Value f3_59311, Value q2_59312, Value fine_59304) { Globals& G = *now_; 
return ({ const Value t132014[] = {q2_59312, Value(({ double t132015 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_59311, NM(283), SITE(88912))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t132015 + (truthy(fine_59304) ? 0.0 : 0.1)); }))}; call(G.dim3_2061, undefined, t132014, uint32_t(2)); });
}
// function 67587
Value w9538(const Call& c) { (void)c;     Value f3_59320 = c[0]; 
return Value(((-num(get(f3_59320, NM(1482), SITE(88913)))) - 0.5));
}
// own 67710
Value w9577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59500 = c[0]; Value q2_59501 = c[1]; Value l_59502 = c[2]; Value a2_59503 = c[3]; Value b_59504 = c[4]; Value u3_59505 = c[5]; 
(void)({ const Value t132294 = u3_59505; set(self, NM(2833), t132294, SITE(89012)); t132294; });
bool hall2_59506 = ({ Value t132295 = get(q2_59501, NM(80), SITE(89013)); !equal(t132295, ({ 0.0; undefined; })); }); Value sum5_59507 = (hall2_59506 ? ({ Value t132296 = get(q2_59501, NM(80), SITE(89014)); add(t132296, get(q2_59501, NM(343), SITE(89015))); }) : Value((2.0 * num(get(q2_59501, NM(1036), SITE(89016))))));
for (Walk t132297(listed({Value((-1.0)), Value(1.0)})); t132297.next();) { Value side7_59508 = t132297.now();
{
Value Q_59509 = ({ const Value t132298[] = {get(self, NM(32), SITE(89017)), q2_59501, side7_59508}; call(G.place3_1901, undefined, t132298, uint32_t(3)); }); Value hits2_59510 = Value(array());
(void)({ Value t132299 = get(self, NM(32), SITE(89018)); Value t132300 = (less(side7_59508, Value(0.0), 0) ? a2_59503 : Value((num(sum5_59507) - num(b_59504)))); Value t132301 = (less(side7_59508, Value(0.0), 0) ? b_59504 : Value((num(sum5_59507) - num(a2_59503)))); f2769(t132299, Q_59509, t132300, t132301, Value(function(w9578, "", 2, {hits2_59510}, 2)), undefined); });
for (Walk t132302(hits2_59510); t132302.next();) { const Value t132303 = listOf(t132302.now()); Value what_59513 = element(t132303, 0.0); Value e_59514 = element(t132303, 1.0);
(void)({ Value t132305; t132305 = ({ const Value t132306 = self; const Value t132307 = element(t132306, what_59513); if (t132307.none()) goto L132304; ({ const Value t132308[] = {k_59500, (hall2_59506 ? q2_59501 : made(SHAPE(1563), {Value((num(({ const Value t132309 = Q_59509; ({ const Value t132310[] = {get(e_59514, NM(298), SITE(89019))}; invoke(t132309, NM(80), SITE(89020), t132310, uint32_t(1)); }); })) - 8.0)), add(({ const Value t132311 = Q_59509; ({ const Value t132312[] = {get(e_59514, NM(298), SITE(89021))}; invoke(t132311, NM(343), SITE(89022), t132312, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q_59509, l_59502, e_59514, a2_59503, b_59504}; call(t132307, t132306, t132308, uint32_t(7)); }); }); L132304: t132305; });
}
}
}
return undefined;
}
// function 68421
Value w9737(const Call& c) { (void)c;     Value a2_60296 = c[0]; Value b_60297 = c[1]; 
return Value(({ Value t133430 = element(b_60297, 0.0); (num(t133430) - num(element(a2_60296, 0.0))); }));
}
// function 68461
Value w9748(const Call& c) { (void)c;   const double w_60356 = num(c.fn->held_()[0]); const double h4_60357 = num(c.fn->held_()[1]); const Value t_60358 = c.fn->held_()[2];  Value B8_60360 = c[0]; 
(void)({ const Value t133464 = B8_60360; ({ const Value t133465[] = {Value(((-w_60356) / 2.0)), Value(0.0), Value(w_60356), Value(h4_60357), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t133464, NM(259), SITE(89943), t133465, uint32_t(6)); }); });
(void)({ const Value t133466 = B8_60360; ({ const Value t133467[] = {t_60358, Value(0.0), Value((h4_60357 * 0.27)), Value(Jmin((h4_60357 * 0.72), ((w_60356 * 1.9) / num(lengthOf(t_60358, SITE(89944)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t133466, NM(60), SITE(89945), t133467, uint32_t(5)); }); });
return undefined;
}
// BACK 69708
Value w9803(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_2162);
}
// freeOf 70852
double f9896(Value X2_60957, Value z_60958, Value seen2_60929) { Globals& G = *now_; 
double k2_60959 = 1.0;
for (Walk t134801(seen2_60929); t134801.next();) { Value g_60960 = t134801.now();
(void)(k2_60959 = ({ double t134807 = k2_60959; Jmin(t134807, ({ Value t134805 = ({ const Value t134802[] = {Value((num(get(g_60960, NM(283), SITE(90931))) - num(X2_60957))), Value(150.0), Value(230.0)}; call(G.ease_27, undefined, t134802, uint32_t(3)); }); Value t134806 = ({ const Value t134803[] = {Value((num(X2_60957) - num(get(g_60960, NM(283), SITE(90932))))), Value(14.0), Value(50.0)}; call(G.ease_27, undefined, t134803, uint32_t(3)); }); Jmax(Jmax(num(t134805), num(t134806)), num(({ const Value t134804[] = {z_60958, add(get(g_60960, NM(298), SITE(90933)), Value(36.0)), add(get(g_60960, NM(298), SITE(90934)), Value(70.0))}; call(G.ease_27, undefined, t134804, uint32_t(3)); }))); })); }));
}
return k2_60959;
}
// G14 70909
Value f9901(Value q3_61015, Value up6_61004, Value P14_60916, Box* i_60985, Value lp_61005, Value at11_60927, double o_61006, Value oy_60911) { 
Value p_61016 = (equal(q3_61015, up6_61004) ? (truthy(get(element(P14_60916, i_60985->v), NM(2654), SITE(91007))) ? element(P14_60916, i_60985->v) : element(P14_60916, add(i_60985->v, Value(1.0)))) : lp_61005);
return f9892(p_61016, Value(o_61006), Value((num(get(p_61016, NM(349), SITE(91008))) - 0.6)), oy_60911);
}
// open10 70976
Value f9912(Value p_61047, Value off3_60931) { 
return ({ const Value t134873 = off3_60931; ({ const Value t134874[] = {Value(function(w9913, "", 1, {p_61047}, 2))}; invoke(t134873, NM(8), SITE(91022), t134874, uint32_t(1)); }); });
}
// function 70980
Value w9914(const Call& c) { (void)c;     Value i_61050 = c[0]; 
return Value(equal(get(i_61050, NM(9), SITE(91028)), TX(334)));
}
// function 71180
Value w9954(const Call& c) { (void)c;   const double k_61241 = num(c.fn->held_()[0]);  Value v_61242 = c[0]; 
return Value((num(v_61242) * k_61241));
}
// w 71240
double f9961(Value X_61303, Value q2_61297) { Globals& G = *now_; 
return ({ Value t135405 = get(G.BAY_809, NM(64), SITE(91434)); (num(t135405) * ({ Value t135404 = ({ const Value t135400[] = {X_61303, get(q2_61297, NM(80), SITE(91435)), ({ Value t135401 = get(q2_61297, NM(80), SITE(91436)); add(t135401, get(G.BAY_809, NM(100), SITE(91437))); })}; call(G.ease_27, undefined, t135400, uint32_t(3)); }); Jmin(num(t135404), (1.0 - num(({ const Value t135402[] = {X_61303, Value(({ Value t135403 = get(q2_61297, NM(343), SITE(91438)); (num(t135403) - num(get(G.BAY_809, NM(100), SITE(91439)))); })), get(q2_61297, NM(343), SITE(91440))}; call(G.ease_27, undefined, t135402, uint32_t(3)); })))); })); });
}
// at11 71565
Value w10013(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_61591 = num(c.fn->held_()[0]); const Value i_61588 = c.fn->held_()[1]; const Value c2_61590 = c.fn->held_()[2]; const Value out7_61589 = c.fn->held_()[3]; const bool wet6_61593 = truthy(c.fn->held_()[4]);  Value e_61598 = c[0]; 
double u_61599 = (num(e_61598) / n3_61591); double X_61600 = ({ Value t136076 = get(i_61588, NM(300), SITE(92284)); (num(t136076) - ({ Value t136075 = get(i_61588, NM(301), SITE(92285)); (num(t136075) * num(({ const Value t136074[] = {get(c2_61590, NM(442), SITE(92286)), get(c2_61590, NM(727), SITE(92287)), Value(u_61599)}; call(G.mix_25, undefined, t136074, uint32_t(3)); }))); })); }); Value p_61601 = ({ const Value t136077 = self; ({ const Value t136078[] = {Value(X_61600), out7_61589}; invoke(t136077, NM(368), SITE(92288), t136078, uint32_t(2)); }); }); Value edge5_61602 = (less(get(i_61588, NM(301), SITE(92291)), Value(0.0), 0) ? get(p_61601, NM(1482), SITE(92289)) : get(p_61601, NM(1601), SITE(92290))); double lat2_61603 = ({ Value t136080 = get(i_61588, NM(301), SITE(92292)); (num(t136080) * ({ double t136079 = std::fabs(num(get(i_61588, NM(509), SITE(92293)))); Jmax(t136079, num(add(edge5_61602, Value(12.0)))); })); }); Value o_61604 = ({ const Value t136081[] = {p_61601, Value(lat2_61603)}; call(G.bow2_1486, undefined, t136081, uint32_t(2)); }); Value h4_61605 = (wet6_61593 ? Value(1000000000.0) : ({ const Value t136082 = self; ({ const Value t136083[] = {({ Obj* t136084 = object(2); copyInto(t136084, p_61601); t136084->put(NM(283), Value(X_61600)); Value{t136084}; }), get(i_61588, NM(301), SITE(92294)), Value(std::fabs(lat2_61603)), ({ const Value t136085 = self; ({ const Value t136086[] = {p_61601, Value(lat2_61603)}; invoke(t136085, NM(2775), SITE(92295), t136086, uint32_t(2)); }); })}; invoke(t136082, NM(736), SITE(92296), t136083, uint32_t(4)); }); }));
return made(SHAPE(1602), {({ Value t136087 = get(p_61601, NM(0), SITE(92297)); add(t136087, Value((num(get(p_61601, NM(127), SITE(92298))) * num(o_61604)))); }), ({ Value t136088 = get(p_61601, NM(298), SITE(92299)); add(t136088, Value((num(get(p_61601, NM(304), SITE(92300))) * num(o_61604)))); }), Value(u_61599), Value(Jmax((-40.0), Jmin(0.0, ({ double t136090 = ({ double t136089 = (num(h4_61605) - 0.6); (t136089 - num(get(i_61588, NM(335), SITE(92301)))); }); (t136090 - num(get(c2_61590, NM(728), SITE(92302)))); }))))});
}
// way2 73418
Value f10182(double e_62935, double v_62936, Value o_62937, Value M6_62923) { Globals& G = *now_; 
Value a2_62938 = element(M6_62923, e_62935); Value b_62939 = element(M6_62923, (e_62935 + 1.0)); double k_62940 = (1.0 - v_62936);
return listed({Value(({ double t139129 = ({ double t139125 = (num(get(a2_62938, NM(0), SITE(94490))) * k_62940); (t139125 + (num(get(b_62939, NM(0), SITE(94491))) * v_62936)); }); (t139129 + (num(o_62937) * num(({ const Value t139126[] = {Value(({ Value t139127 = get(a2_62938, NM(32), SITE(94492)); (num(t139127) * num(get(a2_62938, NM(361), SITE(94493)))); })), Value(({ Value t139128 = get(b_62939, NM(32), SITE(94494)); (num(t139128) * num(get(b_62939, NM(361), SITE(94495)))); })), Value(v_62936)}; call(G.mix_25, undefined, t139126, uint32_t(3)); })))); })), ({ Value t139136 = ({ const Value t139130[] = {Value(({ Value t139132 = get(a2_62938, NM(33), SITE(94496)); (num(t139132) - ({ Value t139131 = get(a2_62938, NM(103), SITE(94497)); (num(t139131) * num(get(a2_62938, NM(361), SITE(94498)))); })); })), Value(({ Value t139134 = get(b_62939, NM(33), SITE(94499)); (num(t139134) - ({ Value t139133 = get(b_62939, NM(103), SITE(94500)); (num(t139133) * num(get(b_62939, NM(361), SITE(94501)))); })); })), Value(v_62936)}; call(G.mix_25, undefined, t139130, uint32_t(3)); }); add(t139136, Value(((((4.0 * v_62936) * k_62940) * 2.2) * num(({ const Value t139135[] = {get(a2_62938, NM(361), SITE(94502)), get(b_62939, NM(361), SITE(94503)), Value(v_62936)}; call(G.mix_25, undefined, t139135, uint32_t(3)); }))))); })});
}
// r 74063
Value f10271(double q2_63373, Value sd_63351, Box* g_63366, Value n3_63343) { Globals& G = *now_; 
return ({ const Value t140193[] = {sd_63351, Value((1710.0 + q2_63373)), g_63366->v, n3_63343}; call(G.hash_28, undefined, t140193, uint32_t(4)); });
}
// function 74322
Value w10302(const Call& c) { (void)c;   const double y_63478 = num(c.fn->held_()[0]); const Value k_63479 = c.fn->held_()[1];  Value q2_63482 = c[0]; Value e_63483 = c[1]; 
return Value((less(Value(y_63478), element(q2_63482, 0.0), 3) && less(Value(y_63478), element(element(k_63479, add(e_63483, Value(1.0))), 0.0), 2)));
}
// heap3 74601
Value w10326(const Call& c) { (void)c;     Value P14_63531 = c[0]; Value a2_63532 = c[1]; Value b_63533 = c[2]; Value n3_63534 = c[3]; Value r_63535 = c[4]; Value cols_63536 = c[5]; 
{ double e_63537 = 0.0;
for (; less(Value(e_63537), n3_63534, 0); (e_63537 = (e_63537 + 1.0))) {
(void)({ const Value t140386 = P14_63531; ({ const Value t140387[] = {({ Value t140388 = add(a2_63532, Value(((Jmod(e_63537, 5.0) * num(r_63535)) * 1.9))); add(t140388, Value(((double(i32((e_63537 / 5.0)) | i32(0.0)) * num(r_63535)) * 0.9))); }), add(b_63533, Value(((double(i32((e_63537 / 5.0)) | i32(0.0)) * num(r_63535)) * 1.6))), r_63535, element(cols_63536, ({ double t140389 = e_63537; Jmod(t140389, num(lengthOf(cols_63536, SITE(95315)))); })), Value(false)}; invoke(t140386, NM(130), SITE(95316), t140387, uint32_t(5)); }); });
} }
return undefined;
}
// gelato 74644
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value K_63561 = c[0]; Value q2_63562 = c[1]; Value T4_63563 = c[2]; 
if ((!truthy(({ const Value t140430[] = {K_63561}; call(G.warm5_2339, undefined, t140430, uint32_t(1)); })) || less(get(get(K_63561, NM(309), SITE(95338)), NM(293), SITE(95339)), Value(0.3), 1))) {
return undefined;
}
Value P14_63564 = f228(K_63561, T4_63563, undefined);
(void)({ const Value t140431[] = {P14_63564, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2344, undefined, t140431, uint32_t(6)); });
for (Walk t140432(listed({Value((-0.8)), Value(0.8)})); t140432.next();) { Value a2_63565 = t140432.now();
(void)({ const Value t140433 = P14_63564; ({ const Value t140434[] = {a2_63565, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t140433, NM(130), SITE(95340), t140434, uint32_t(4)); }); });
}
(void)({ const Value t140435[] = {P14_63564, TX(6831), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board4_2347, undefined, t140435, uint32_t(6)); });
if (truthy(({ const Value t140436[] = {K_63561}; call(G.out3_2338, undefined, t140436, uint32_t(1)); }))) {
{
(void)({ const Value t140437[] = {K_63561, q2_63562, Value((-2.0)), made(SHAPE(1625), {Value(1.0), TX(2183)})}; call(G.one3_2341, undefined, t140437, uint32_t(4)); });
{ double e_63566 = 0.0;
for (; (e_63566 < 4.0); (e_63566 = (e_63566 + 1.0))) {
(void)({ const Value t140439 = K_63561; ({ const Value t140440[] = {({ Value t140441 = add(get(q2_63562, NM(283), SITE(95341)), Value(2.2)); add(t140441, Value((e_63566 * 0.95))); }), get(q2_63562, NM(298), SITE(95342)), (truthy(double(i32(e_63566) & i32(1.0))) ? ({ const Value t140442[] = {K_63561, ({ Value t140443 = get(q2_63562, NM(302), SITE(95343)); add(t140443, Value(e_63566)); }), made(SHAPE(173), {Value((-1.0))})}; call(G.kids_349, undefined, t140442, uint32_t(3)); }) : ({ Obj* t140444 = object(3); copyInto(t140444, ({ const Value t140445 = K_63561; ({ const Value t140446[] = {({ Value t140447 = get(q2_63562, NM(302), SITE(95344)); add(t140447, Value(e_63566)); })}; invoke(t140445, NM(466), SITE(95345), t140446, uint32_t(1)); }); })); t140444->put(NM(121), Value((-1.0))); t140444->put(NM(10), ((e_63566 == 0.0) ? TX(638) : ({ 0.0; undefined; }))); Value{t140444}; }))}; invoke(t140439, NM(312), SITE(95346), t140440, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// wineyard 74760
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value K_63626 = c[0]; Value q2_63627 = c[1]; Value T4_63628 = c[2]; 
Value P14_63629 = f228(K_63626, T4_63628, undefined);
(void)({ const Value t140583 = P14_63629; ({ const Value t140584[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t140583, NM(372), SITE(95415), t140584, uint32_t(3)); }); });
if (less(get(K_63626, NM(136), SITE(95416)), Value(0.6), 0)) {
{ double e_63630 = 0.0;
for (; (e_63630 < 44.0); (e_63630 = (e_63630 + 1.0))) {
(void)({ const Value t140586 = P14_63629; ({ const Value t140587[] = {Value(((-3.7) + ((7.4 * num(({ double t140589 = e_63630; add(Value(t140589), ({ const Value t140588[] = {Value(e_63630), get(q2_63627, NM(302), SITE(95417))}; call(G.hash_28, undefined, t140588, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t140590[] = {Value(e_63630), Value(3.0)}; call(G.hash_28, undefined, t140590, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t140591[] = {Value(e_63630), Value(5.0)}; call(G.hash_28, undefined, t140591, uint32_t(2)); }))))), ({ const Value t140592 = K_63626; ({ const Value t140593[] = {({ Value t140594 = listed({listed({Value(92.0), Value(124.0), Value(60.0)}), listed({Value(78.0), Value(108.0), Value(54.0)}), listed({Value(104.0), Value(134.0), Value(66.0)})}); element(t140594, Jmod(e_63630, 3.0)); }), ({ Value t140595 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t140595, Jmod(e_63630, 3.0)); }), get(K_63626, NM(404), SITE(95418))}; invoke(t140592, NM(360), SITE(95419), t140593, uint32_t(3)); }); }), Value(false)}; invoke(t140586, NM(130), SITE(95420), t140587, uint32_t(5)); }); });
} }
}
(void)({ const Value t140596 = P14_63629; ({ const Value t140597[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t140596, NM(381), SITE(95421), t140597, uint32_t(5)); }); });
(void)({ const Value t140598 = P14_63629; ({ const Value t140599[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_63629, NM(365), SITE(95422)), Value(1.0)}; invoke(t140598, NM(372), SITE(95423), t140599, uint32_t(3)); }); });
(void)({ const Value t140600[] = {P14_63629, Value((-0.8)), Value(2.4)}; call(G.table5_2343, undefined, t140600, uint32_t(3)); });
if (truthy(({ const Value t140603 = ({ const Value t140602 = ({ const Value t140601[] = {K_63626}; call(G.warm5_2339, undefined, t140601, uint32_t(1)); }); !truthy(t140602) ? t140602 : Value(less(get(get(K_63626, NM(309), SITE(95424)), NM(293), SITE(95425)), Value(0.2), 0)); }); !truthy(t140603) ? t140603 : Value(less(get(get(K_63626, NM(97), SITE(95426)), NM(465), SITE(95427)), Value((-10.0)), 1)); }))) {
{
{ double e_63631 = 0.0;
for (; (e_63631 < 4.0); (e_63631 = (e_63631 + 1.0))) {
(void)({ const Value t140605[] = {K_63626, q2_63627, Value(((-1.2) + (e_63631 * 1.05))), made(SHAPE(1164), {TX(877), TX(1055), Value(((e_63631 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_63631) & i32(1.0))) ? TX(638) : ({ 0.0; undefined; }))}), Value(e_63631)}; call(G.one3_2341, undefined, t140605, uint32_t(5)); });
} }
}
}
(void)({ const Value t140606 = P14_63629; ({ const Value t140607[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM2_340, Value(1.0), Value(0.5)}; invoke(t140606, NM(383), SITE(95428), t140607, uint32_t(6)); }); });
return undefined;
}
// low3 75549
Value w10418(const Call& c) { (void)c;     Value g_63967 = c[0]; Value w_63968 = c[1]; 
(void)({ const Value t141360 = listed({listed({Value(((-0.1) * num(w_63968))), Value(0.0)}), listed({Value(((-0.7) * num(w_63968))), Value(0.34)}), listed({Value(((-0.62) * num(w_63968))), Value(0.68)}), listed({Value(((-0.2) * num(w_63968))), Value(0.95)}), listed({Value((0.24 * num(w_63968))), Value(1.0)}), listed({Value((0.66 * num(w_63968))), Value(0.7)}), listed({Value((0.72 * num(w_63968))), Value(0.36)}), listed({Value((0.1 * num(w_63968))), Value(0.0)})}); set(g_63967, NM(449), t141360, SITE(95903)); t141360; });
return g_63967;
}
// ghosttown 76177
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value K_64157 = c[0]; Value i_64158 = c[1]; Value T4_64159 = c[2]; 
const Value t141759 = T4_64159; needObject(t141759); Value r_64160 = get(t141759, NM(313), SITE(96093)); double n3_64161 = (6.0 + double(i32((num(({ const Value t141760[] = {Value(1.0)}; call(r_64160, undefined, t141760, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_64163 = ({ const Value t141761 = T4_64159; ({ const Value t141762[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t141761, NM(366), SITE(96094), t141762, uint32_t(1)); }); }); Value P14_64164 = ({ const Value t141763[] = {K_64157, get(T4_64159, NM(300), SITE(96095)), add(get(T4_64159, NM(33), SITE(96096)), Value(1.0)), get(T4_64159, NM(361), SITE(96097)), get(T4_64159, NM(92), SITE(96098))}; call(G.pen5_2369, undefined, t141763, uint32_t(5)); });
(void)({ const double t141764 = 0.9; set(get(K_64157, NM(127), SITE(96099)), NM(147), Value(t141764), SITE(96100)); t141764; });
double a2_64165 = ((-n3_64161) * 5.6);
{ double j_64167 = 0.0;
for (; (j_64167 < n3_64161); (j_64167 = (j_64167 + 1.0))) {
{
double w_64168 = (6.0 + (4.0 * num(({ const Value t141766[] = {Value((10.0 + j_64167))}; call(r_64160, undefined, t141766, uint32_t(1)); })))); double h4_64169 = (3.0 + (1.6 * num(({ const Value t141767[] = {Value((20.0 + j_64167))}; call(r_64160, undefined, t141767, uint32_t(1)); })))); double lean4_64170 = ((num(({ const Value t141768[] = {Value((30.0 + j_64167))}; call(r_64160, undefined, t141768, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_64171 = ({ const Value t141769[] = {Value((40.0 + j_64167))}; call(r_64160, undefined, t141769, uint32_t(1)); }); Value f3_64172 = f10459(({ const Value t141770[] = {Value((50.0 + j_64167))}; call(r_64160, undefined, t141770, uint32_t(1)); }), T4_64159);
if ((j_64167 == double(i32(n3_64161) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t141771 = P14_64164; ({ const Value t141772[] = {Value(a2_64165), Value(0.0), Value(7.0), Value(4.0), f3_64172}; invoke(t141771, NM(259), SITE(96101), t141772, uint32_t(5)); }); });
(void)({ const Value t141773 = P14_64164; ({ const Value t141774[] = {listed({listed({Value((a2_64165 - 0.4)), Value(3.9)}), listed({Value((a2_64165 + 3.5)), Value(7.4)}), listed({Value((a2_64165 + 7.4)), Value(3.9)})}), f3_64172}; invoke(t141773, NM(129), SITE(96102), t141774, uint32_t(2)); }); });
(void)({ const Value t141775 = P14_64164; ({ const Value t141776[] = {Value((a2_64165 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_64172}; invoke(t141775, NM(259), SITE(96103), t141776, uint32_t(5)); }); });
(void)({ const Value t141777 = P14_64164; ({ const Value t141778[] = {listed({listed({Value((a2_64165 + 2.2)), Value(9.6)}), listed({Value((a2_64165 + 3.5)), Value(13.6)}), listed({Value((a2_64165 + 4.8)), Value(9.6)})}), ({ const Value t141779 = T4_64159; ({ const Value t141780[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t141779, NM(366), SITE(96104), t141780, uint32_t(1)); }); })}; invoke(t141777, NM(129), SITE(96105), t141778, uint32_t(2)); }); });
(void)({ const Value t141781 = P14_64164; ({ const Value t141782[] = {Value((a2_64165 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_64163}; invoke(t141781, NM(259), SITE(96106), t141782, uint32_t(5)); }); });
(void)({ const Value t141783 = P14_64164; ({ const Value t141784[] = {listed({listed({listed({Value((a2_64165 + 3.5)), Value(13.6)}), listed({Value((a2_64165 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_64165 + 3.1)), Value(14.2)}), listed({Value((a2_64165 + 3.9)), Value(14.2)})})})}; invoke(t141783, NM(372), SITE(96107), t141784, uint32_t(1)); }); });
(void)(a2_64165 = (a2_64165 + 11.0));
continue;
}
}
(void)({ const Value t141785 = P14_64164; ({ const Value t141786[] = {listed({listed({Value(a2_64165), Value(0.0)}), listed({Value((a2_64165 + lean4_64170)), Value(h4_64169)}), listed({Value(((a2_64165 + w_64168) + lean4_64170)), Value(h4_64169)}), listed({Value((a2_64165 + w_64168)), Value(0.0)})}), f3_64172}; invoke(t141785, NM(129), SITE(96108), t141786, uint32_t(2)); }); });
if (less(kind3_64171, Value(0.45), 0)) {
(void)({ const Value t141787 = P14_64164; ({ const Value t141788[] = {listed({listed({Value(((a2_64165 + lean4_64170) - 0.3)), Value((h4_64169 - 0.3))}), listed({Value(((a2_64165 + lean4_64170) - 0.3)), Value((h4_64169 + 2.0))}), listed({Value(((a2_64165 + (w_64168 * 0.5)) + lean4_64170)), Value((h4_64169 + 2.5))}), listed({Value((((a2_64165 + w_64168) + lean4_64170) + 0.3)), Value((h4_64169 + 1.8))}), listed({Value((((a2_64165 + w_64168) + lean4_64170) + 0.3)), Value((h4_64169 - 0.3))})}), f3_64172}; invoke(t141787, NM(129), SITE(96109), t141788, uint32_t(2)); }); });
} else {
{
(void)({ const Value t141789 = P14_64164; ({ const Value t141790[] = {listed({listed({Value(((a2_64165 + lean4_64170) - 0.5)), Value(h4_64169)}), listed({Value(((a2_64165 + (w_64168 * 0.5)) + lean4_64170)), Value((h4_64169 + 2.4))}), listed({Value((((a2_64165 + w_64168) + lean4_64170) + 0.5)), Value(h4_64169)})}), f3_64172}; invoke(t141789, NM(129), SITE(96110), t141790, uint32_t(2)); }); });
if (less(({ const Value t141791[] = {Value((60.0 + j_64167))}; call(r_64160, undefined, t141791, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t141792 = P14_64164; ({ const Value t141793[] = {listed({listed({Value(((a2_64165 + (w_64168 * 0.55)) + lean4_64170)), Value((h4_64169 + 0.4))}), listed({Value(((a2_64165 + (w_64168 * 0.6)) + lean4_64170)), Value((h4_64169 + 1.7))}), listed({Value(((a2_64165 + (w_64168 * 0.8)) + lean4_64170)), Value((h4_64169 + 0.6))})}), hole3_64163, Value(false)}; invoke(t141792, NM(129), SITE(96111), t141793, uint32_t(3)); }); });
}
}
}
(void)({ const Value t141794 = P14_64164; ({ const Value t141795[] = {Value((a2_64165 + (w_64168 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_64163}; invoke(t141794, NM(259), SITE(96112), t141795, uint32_t(5)); }); });
(void)({ const Value t141796 = P14_64164; ({ const Value t141797[] = {Value((a2_64165 + (w_64168 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_64163}; invoke(t141796, NM(259), SITE(96113), t141797, uint32_t(5)); }); });
if (less(get(T4_64159, NM(361), SITE(96114)), Value(1.8), 1)) {
{
Value l_64173 = Value(array());
{ double e_64174 = 1.0;
for (; (e_64174 < 6.0); (e_64174 = (e_64174 + 1.0))) {
(void)({ const Value t141799 = l_64173; ({ const Value t141800[] = {listed({listed({Value(({ double t141801 = a2_64165; (t141801 + ((w_64168 * e_64174) / 6.0)); })), Value(0.1)}), listed({Value((({ double t141802 = a2_64165; (t141802 + ((w_64168 * e_64174) / 6.0)); }) + lean4_64170)), Value((h4_64169 - 0.1))})})}; invoke(t141799, NM(5), SITE(96115), t141800, uint32_t(1)); }); });
} }
(void)({ const Value t141803 = P14_64164; ({ const Value t141804[] = {l_64173, ({ const Value t141805 = K_64157; ({ const Value t141806[] = {G.BLACK13_2364, Value(0.16)}; invoke(t141805, NM(359), SITE(96116), t141806, uint32_t(2)); }); }), Value(0.6)}; invoke(t141803, NM(372), SITE(96117), t141804, uint32_t(3)); }); });
(void)({ const Value t141807 = P14_64164; ({ const Value t141808[] = {listed({listed({listed({Value((a2_64165 + (w_64168 * 0.5))), Value(0.9)}), listed({Value((a2_64165 + (w_64168 * 0.82))), Value(2.3)})})}), f3_64172, Value(1.4)}; invoke(t141807, NM(372), SITE(96118), t141808, uint32_t(3)); }); });
}
}
(void)(a2_64165 = ({ double t141810 = a2_64165; (t141810 + ((w_64168 + 1.5) + (4.0 * num(({ const Value t141809[] = {Value((70.0 + j_64167))}; call(r_64160, undefined, t141809, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t141811[] = {Value(3.0)}; call(r_64160, undefined, t141811, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t141812 = P14_64164; ({ const Value t141813[] = {listed({listed({listed({Value((a2_64165 + 3.0)), Value(0.0)}), listed({Value((a2_64165 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_64165 + 7.0)), Value(0.0)}), listed({Value((a2_64165 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_64165 + 3.0)), Value(0.0)}), listed({Value((a2_64165 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_64165 + 7.0)), Value(0.0)}), listed({Value((a2_64165 + 3.6)), Value(7.0)})})})}; invoke(t141812, NM(372), SITE(96119), t141813, uint32_t(1)); }); });
(void)({ const Value t141814 = P14_64164; ({ const Value t141815[] = {Value((a2_64165 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10459(Value(0.5), T4_64159)}; invoke(t141814, NM(259), SITE(96120), t141815, uint32_t(5)); }); });
}
}
(void)({ const Value t141816 = P14_64164; ({ const Value t141817[] = {listed({listed({listed({Value((((-n3_64161) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_64161) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_64161) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_64161) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t141816, NM(372), SITE(96121), t141817, uint32_t(1)); }); });
if ((less(get(get(K_64157, NM(97), SITE(96122)), NM(437), SITE(96123)), Value(0.4), 1) && (Jmod(num(get(i_64158, NM(296), SITE(96124))), 5.0) == 0.0))) {
{
(void)({ Value t141821 = get(K_64157, NM(127), SITE(96126)); ({ const Value t141820 = ({ const Value t141818 = T4_64159; ({ const Value t141819[] = {Value(0.8)}; invoke(t141818, NM(351), SITE(96125), t141819, uint32_t(1)); }); }); set(t141821, NM(49), t141820, SITE(96127)); t141820; }); });
(void)({ const Value t141822 = get(K_64157, NM(127), SITE(96128)); ({ const Value t141823[] = {({ const Value t141824 = P14_64164; ({ const Value t141825[] = {Value((((-n3_64161) * 5.6) + 5.0))}; invoke(t141824, NM(300), SITE(96129), t141825, uint32_t(1)); }); }), ({ const Value t141826 = P14_64164; ({ const Value t141827[] = {Value(1.8)}; invoke(t141826, NM(367), SITE(96130), t141827, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t141822, NM(73), SITE(96131), t141823, uint32_t(4)); }); });
}
}
return undefined;
}
// city 76250
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64202 = c[0]; Value i_64203 = c[1]; Value T4_64204 = c[2]; 
const Value t141906 = K_64202; needObject(t141906); Value c2_64205 = get(t141906, NM(127), SITE(96182)); Value css11_64206 = get(t141906, NM(359), SITE(96183)); Value mixc12_64207 = get(t141906, NM(360), SITE(96184)); Value L2_64208 = get(t141906, NM(97), SITE(96185)); Value time_64209 = get(t141906, NM(90), SITE(96186)); const Value t141907 = T4_64204; needObject(t141907); Value r_64210 = get(t141907, NM(313), SITE(96187)); double m3_64211 = Jmax((num(get(T4_64204, NM(361), SITE(96188))) * 1.1), 0.085); double y_64212 = (({ Value t141908 = get(T4_64204, NM(33), SITE(96189)); Jmin(num(t141908), num(add(get(K_64202, NM(705), SITE(96190)), Value(1.0)))); }) + 1.0); Value P14_64213 = ({ const Value t141909[] = {K_64202, get(T4_64204, NM(300), SITE(96191)), Value(y_64212), Value(m3_64211), get(T4_64204, NM(92), SITE(96192))}; call(G.pen5_2369, undefined, t141909, uint32_t(5)); }); Value n3_64214 = get(L2_64208, NM(437), SITE(96193)); Value hz_64215 = get(T4_64204, NM(480), SITE(96194));
if (less(n3_64214, Value(0.05), 1)) {
{
double R3_64218 = (1500.0 * m3_64211); Value g_64219 = ({ const Value t141910 = c2_64205; ({ const Value t141911[] = {get(T4_64204, NM(300), SITE(96195)), Value(y_64212), Value(0.0), get(T4_64204, NM(300), SITE(96196)), Value(y_64212), Value(R3_64218)}; invoke(t141910, NM(282), SITE(96197), t141911, uint32_t(6)); }); });
(void)({ const Value t141912 = g_64219; ({ const Value t141913[] = {Value(0.0), ({ const Value t141914[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_64214)))}; call(css11_64206, undefined, t141914, uint32_t(2)); })}; invoke(t141912, NM(68), SITE(96198), t141913, uint32_t(2)); }); });
(void)({ const Value t141915 = g_64219; ({ const Value t141916[] = {Value(0.35), ({ const Value t141917[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_64214)))}; call(css11_64206, undefined, t141917, uint32_t(2)); })}; invoke(t141915, NM(68), SITE(96199), t141916, uint32_t(2)); }); });
(void)({ const Value t141918 = g_64219; ({ const Value t141919[] = {Value(1.0), ({ const Value t141920[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_64206, undefined, t141920, uint32_t(2)); })}; invoke(t141918, NM(68), SITE(96200), t141919, uint32_t(2)); }); });
(void)({ const Value t141921 = c2_64205; invoke(t141921, NM(54), SITE(96201), nullptr, uint32_t(0)); });
(void)({ const Value t141922 = c2_64205; ({ const Value t141923[] = {Value(0.0), Value(y_64212)}; invoke(t141922, NM(120), SITE(96202), t141923, uint32_t(2)); }); });
(void)({ const Value t141924 = c2_64205; ({ const Value t141925[] = {Value(1.0), Value(0.55)}; invoke(t141924, NM(122), SITE(96203), t141925, uint32_t(2)); }); });
(void)({ const Value t141926 = c2_64205; ({ const Value t141927[] = {Value(0.0), Value((-y_64212))}; invoke(t141926, NM(120), SITE(96204), t141927, uint32_t(2)); }); });
(void)({ const Value t141928 = g_64219; set(c2_64205, NM(49), t141928, SITE(96205)); t141928; });
(void)({ const Value t141929 = c2_64205; ({ const Value t141930[] = {Value((num(get(T4_64204, NM(300), SITE(96206))) - R3_64218)), Value((y_64212 - R3_64218)), Value((2.0 * R3_64218)), Value(R3_64218)}; invoke(t141929, NM(73), SITE(96207), t141930, uint32_t(4)); }); });
(void)({ const Value t141931 = c2_64205; invoke(t141931, NM(61), SITE(96208), nullptr, uint32_t(0)); });
}
}
Value body3_64216 = ({ const Value t141932[] = {({ const Value t141933[] = {({ const Value t141934[] = {({ const Value t141935 = K_64202; ({ const Value t141936[] = {get(i_64203, NM(298), SITE(96209))}; invoke(t141935, NM(408), SITE(96210), t141936, uint32_t(1)); }); }), get(L2_64208, NM(399), SITE(96211)), Value(0.3)}; call(mixc12_64207, undefined, t141934, uint32_t(3)); }), (less(get(L2_64208, NM(389), SITE(96213)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_64208, NM(287), SITE(96212))), Value(0.35)}; call(mixc12_64207, undefined, t141933, uint32_t(3)); })}; call(css11_64206, undefined, t141932, uint32_t(1)); });
(void)({ const double t141937 = 0.7; set(c2_64205, NM(147), Value(t141937), SITE(96214)); t141937; });
Value win3_64217 = Value(array());
{ double j_64220 = 0.0;
for (; (j_64220 < 22.0); (j_64220 = (j_64220 + 1.0))) {
{
double a2_64221 = ({ double t141940 = ((j_64220 - 11.0) * 46.0); (t141940 + (26.0 * num(({ const Value t141939[] = {Value(1.0), Value(j_64220)}; call(r_64210, undefined, t141939, uint32_t(2)); })))); }); double mid6_64222 = (1.0 - (std::fabs((j_64220 - 11.0)) / 11.0)); double h4_64223 = ({ double t141943 = (26.0 + (40.0 * num(({ const Value t141941[] = {Value(2.0), Value(j_64220)}; call(r_64210, undefined, t141941, uint32_t(2)); })))); (t141943 + ((110.0 * mid6_64222) * num(({ const Value t141942[] = {Value(3.0), Value(j_64220)}; call(r_64210, undefined, t141942, uint32_t(2)); })))); }); double w_64224 = (30.0 + (34.0 * num(({ const Value t141944[] = {Value(4.0), Value(j_64220)}; call(r_64210, undefined, t141944, uint32_t(2)); }))));
(void)({ const Value t141945 = P14_64213; ({ const Value t141946[] = {Value(a2_64221), Value((-6.0)), Value(w_64224), Value((h4_64223 + 6.0)), body3_64216, Value(false)}; invoke(t141945, NM(259), SITE(96215), t141946, uint32_t(6)); }); });
double k_64225 = Jmax(2.0, double(i32((h4_64223 / 16.0)) | i32(0.0)));
{ double e_64226 = 0.0;
for (; (e_64226 < k_64225); (e_64226 = (e_64226 + 1.0))) {
{ double q2_64227 = 0.0;
for (; (q2_64227 < 3.0); (q2_64227 = (q2_64227 + 1.0))) {
if (less(({ const Value t141949[] = {Value(({ double t141950 = (30.0 + (e_64226 * 3.0)); (t141950 + q2_64227); })), Value(j_64220)}; call(r_64210, undefined, t141949, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t141951 = win3_64217; ({ const Value t141952[] = {listed({Value((a2_64221 + ((w_64224 * (q2_64227 + 0.5)) / 3.0))), Value(((h4_64223 * (e_64226 + 0.7)) / k_64225)), ({ const Value t141953[] = {Value(5.0), Value(j_64220)}; call(r_64210, undefined, t141953, uint32_t(2)); })})}; invoke(t141951, NM(5), SITE(96216), t141952, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_64214, Value(0.2), 1) && less(({ const Value t141954[] = {Value(6.0), Value(j_64220)}; call(r_64210, undefined, t141954, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t141959 = ({ const Value t141955[] = {({ Value t141958 = G.NEON3_2366; element(t141958, ({ Value t141957 = G.COLS4_2398; element(t141957, double(i32((num(({ const Value t141956[] = {Value(7.0), Value(j_64220)}; call(r_64210, undefined, t141956, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_64214)))}; call(css11_64206, undefined, t141955, uint32_t(2)); }); set(c2_64205, NM(49), t141959, SITE(96217)); t141959; });
(void)({ const Value t141960 = c2_64205; ({ const Value t141961[] = {({ const Value t141962 = P14_64213; ({ const Value t141963[] = {Value(a2_64221)}; invoke(t141962, NM(300), SITE(96218), t141963, uint32_t(1)); }); }), Value((num(({ const Value t141964 = P14_64213; ({ const Value t141965[] = {Value(h4_64223)}; invoke(t141964, NM(367), SITE(96219), t141965, uint32_t(1)); }); })) - 0.6)), Value((w_64224 * m3_64211)), Value(1.3)}; invoke(t141960, NM(73), SITE(96220), t141961, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t141966 = P14_64213; ({ const Value t141967[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_64216, Value(false)}; invoke(t141966, NM(129), SITE(96221), t141967, uint32_t(3)); }); });
(void)({ const Value t141968 = P14_64213; ({ const Value t141969[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t141968, NM(372), SITE(96222), t141969, uint32_t(1)); }); });
(void)({ const Value t141970 = T4_64204; ({ const Value t141971[] = {Value(94.0), Value(302.0)}; invoke(t141970, NM(278), SITE(96223), t141971, uint32_t(2)); }); });
if (less(n3_64214, Value(0.1), 1)) {
{
(void)({ const Value t141973 = ({ const Value t141972[] = {G.WARM13_2363, Value((0.8 * num(n3_64214)))}; call(css11_64206, undefined, t141972, uint32_t(2)); }); set(c2_64205, NM(49), t141973, SITE(96224)); t141973; });
for (Walk t141974(win3_64217); t141974.next();) { const Value t141975 = listOf(t141974.now()); Value a2_64228 = element(t141975, 0.0); Value b_64229 = element(t141975, 1.0); Value q2_64230 = element(t141975, 2.0);
(void)({ const Value t141976 = c2_64205; ({ const Value t141977[] = {({ const Value t141978 = P14_64213; ({ const Value t141979[] = {a2_64228}; invoke(t141978, NM(300), SITE(96225), t141979, uint32_t(1)); }); }), ({ const Value t141980 = P14_64213; ({ const Value t141981[] = {b_64229}; invoke(t141980, NM(367), SITE(96226), t141981, uint32_t(1)); }); }), Value((less(q2_64230, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t141976, NM(73), SITE(96227), t141977, uint32_t(4)); }); });
}
(void)({ const Value t141983 = ({ const Value t141982[] = {G.WHITE21_2362, Value((0.9 * num(n3_64214)))}; call(css11_64206, undefined, t141982, uint32_t(2)); }); set(c2_64205, NM(49), t141983, SITE(96228)); t141983; });
(void)({ const Value t141984 = c2_64205; ({ const Value t141985[] = {({ const Value t141986 = P14_64213; ({ const Value t141987[] = {Value(84.0)}; invoke(t141986, NM(300), SITE(96229), t141987, uint32_t(1)); }); }), ({ const Value t141988 = P14_64213; ({ const Value t141989[] = {Value(246.0)}; invoke(t141988, NM(367), SITE(96230), t141989, uint32_t(1)); }); }), Value((20.0 * m3_64211)), Value(1.4)}; invoke(t141984, NM(73), SITE(96231), t141985, uint32_t(4)); }); });
}
}
(void)({ const Value t141990 = c2_64205; invoke(t141990, NM(148), SITE(96232), nullptr, uint32_t(0)); });
(void)({ const Value t141991 = c2_64205; ({ const Value t141992[] = {({ const Value t141993 = P14_64213; ({ const Value t141994[] = {Value((-330.0))}; invoke(t141993, NM(300), SITE(96233), t141994, uint32_t(1)); }); }), ({ const Value t141995 = P14_64213; ({ const Value t141996[] = {Value(70.0)}; invoke(t141995, NM(367), SITE(96234), t141996, uint32_t(1)); }); }), Value((66.0 * m3_64211)), Value(0.0), Value(G.TAU46_2361)}; invoke(t141991, NM(162), SITE(96235), t141992, uint32_t(5)); }); });
(void)({ const Value t142000 = (less(n3_64214, Value(0.2), 1) ? ({ const Value t141997[] = {({ Value t141999 = G.NEON3_2366; element(t141999, ({ Value t141998 = G.COLS4_2398; element(t141998, Jmod(std::floor((num(time_64209) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_64214)))}; call(css11_64206, undefined, t141997, uint32_t(2)); }) : get(T4_64204, NM(92), SITE(96236))); set(c2_64205, NM(146), t142000, SITE(96237)); t142000; });
(void)({ const double t142001 = 1.0; set(c2_64205, NM(147), Value(t142001), SITE(96238)); t142001; });
(void)({ const Value t142002 = c2_64205; invoke(t142002, NM(150), SITE(96239), nullptr, uint32_t(0)); });
{ double e_64231 = 0.0;
for (; (e_64231 < 6.0); (e_64231 = (e_64231 + 1.0))) {
{
double t_64232 = ({ double t142005 = (num(time_64209) * 0.02); (t142005 + (({ double t142004 = e_64231; (t142004 * G.TAU46_2361); }) / 12.0)); });
(void)({ const Value t142006 = c2_64205; ({ const Value t142007[] = {Value((num(({ const Value t142008 = P14_64213; ({ const Value t142009[] = {Value((-330.0))}; invoke(t142008, NM(300), SITE(96240), t142009, uint32_t(1)); }); })) - ((std::cos(t_64232) * 66.0) * m3_64211))), Value((num(({ const Value t142010 = P14_64213; ({ const Value t142011[] = {Value(70.0)}; invoke(t142010, NM(367), SITE(96241), t142011, uint32_t(1)); }); })) - ((std::sin(t_64232) * 66.0) * m3_64211)))}; invoke(t142006, NM(149), SITE(96242), t142007, uint32_t(2)); }); });
(void)({ const Value t142012 = c2_64205; ({ const Value t142013[] = {add(({ const Value t142014 = P14_64213; ({ const Value t142015[] = {Value((-330.0))}; invoke(t142014, NM(300), SITE(96243), t142015, uint32_t(1)); }); }), Value(((std::cos(t_64232) * 66.0) * m3_64211))), add(({ const Value t142016 = P14_64213; ({ const Value t142017[] = {Value(70.0)}; invoke(t142016, NM(367), SITE(96244), t142017, uint32_t(1)); }); }), Value(((std::sin(t_64232) * 66.0) * m3_64211)))}; invoke(t142012, NM(62), SITE(96245), t142013, uint32_t(2)); }); });
}
} }
(void)({ const Value t142018 = c2_64205; invoke(t142018, NM(54), SITE(96246), nullptr, uint32_t(0)); });
(void)({ const double t142019 = 0.4; set(c2_64205, NM(72), Value(t142019), SITE(96247)); t142019; });
(void)({ const Value t142020 = c2_64205; invoke(t142020, NM(150), SITE(96248), nullptr, uint32_t(0)); });
(void)({ const Value t142021 = c2_64205; invoke(t142021, NM(61), SITE(96249), nullptr, uint32_t(0)); });
(void)({ const Value t142022 = P14_64213; ({ const Value t142023[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t142022, NM(372), SITE(96250), t142023, uint32_t(1)); }); });
if (less(n3_64214, Value(0.4), 1)) {
for (Walk t142024(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t142024.next();) { const Value t142025 = listOf(t142024.now()); Value a2_64233 = element(t142025, 0.0); Value sp_64234 = element(t142025, 1.0);
{
double t_64235 = (std::sin((num(time_64209) * num(sp_64234))) * 0.5); double L1_64236 = (900.0 * m3_64211); Value x_64237 = ({ const Value t142026 = P14_64213; ({ const Value t142027[] = {a2_64233}; invoke(t142026, NM(300), SITE(96251), t142027, uint32_t(1)); }); }); Value y02_64238 = ({ const Value t142028 = P14_64213; ({ const Value t142029[] = {Value(60.0)}; invoke(t142028, NM(367), SITE(96252), t142029, uint32_t(1)); }); }); Value g_64239 = ({ const Value t142030 = c2_64205; ({ const Value t142031[] = {x_64237, y02_64238, add(x_64237, Value((std::sin(t_64235) * L1_64236))), Value((num(y02_64238) - (std::cos(t_64235) * L1_64236)))}; invoke(t142030, NM(66), SITE(96253), t142031, uint32_t(4)); }); });
(void)({ const Value t142032 = g_64239; ({ const Value t142033[] = {Value(0.0), ({ const Value t142034[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_64214)))}; call(css11_64206, undefined, t142034, uint32_t(2)); })}; invoke(t142032, NM(68), SITE(96254), t142033, uint32_t(2)); }); });
(void)({ const Value t142035 = g_64239; ({ const Value t142036[] = {Value(1.0), ({ const Value t142037[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_64206, undefined, t142037, uint32_t(2)); })}; invoke(t142035, NM(68), SITE(96255), t142036, uint32_t(2)); }); });
(void)({ const Value t142038 = g_64239; set(c2_64205, NM(49), t142038, SITE(96256)); t142038; });
(void)({ const Value t142039 = c2_64205; invoke(t142039, NM(148), SITE(96257), nullptr, uint32_t(0)); });
(void)({ const Value t142040 = c2_64205; ({ const Value t142041[] = {x_64237, y02_64238}; invoke(t142040, NM(149), SITE(96258), t142041, uint32_t(2)); }); });
(void)({ const Value t142042 = c2_64205; ({ const Value t142043[] = {add(x_64237, Value((std::sin((t_64235 - 0.03)) * L1_64236))), Value((num(y02_64238) - (std::cos((t_64235 - 0.03)) * L1_64236)))}; invoke(t142042, NM(62), SITE(96259), t142043, uint32_t(2)); }); });
(void)({ const Value t142044 = c2_64205; ({ const Value t142045[] = {add(x_64237, Value((std::sin((t_64235 + 0.03)) * L1_64236))), Value((num(y02_64238) - (std::cos((t_64235 + 0.03)) * L1_64236)))}; invoke(t142044, NM(62), SITE(96260), t142045, uint32_t(2)); }); });
(void)({ const Value t142046 = c2_64205; invoke(t142046, NM(74), SITE(96261), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 76613
Value w10490(const Call& c) { (void)c;   const Value T4_64407 = c.fn->held_()[0];  Value q2_64425 = c[0]; 
return ({ const Value t142862 = T4_64407; ({ const Value t142863[] = {q2_64425}; invoke(t142862, NM(366), SITE(96792), t142863, uint32_t(1)); }); });
}
// bikers 76819
Value w10525(const Call& c) { (void)c;     Value K_64591 = c[0]; Value q2_64592 = c[1]; Value T4_64593 = c[2]; 
double n3_64594 = (2.0 + double(i32((num(({ const Value t143264 = T4_64593; ({ const Value t143265[] = {Value(1.0)}; invoke(t143264, NM(313), SITE(97098), t143265, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_64595 = 0.0;
for (; (j_64595 < n3_64594); (j_64595 = (j_64595 + 1.0))) {
(void)({ const Value t143267 = K_64591; ({ const Value t143268[] = {made(SHAPE(534), {TX(1301), ({ Value t143269 = get(q2_64592, NM(283), SITE(97099)); add(t143269, Value((j_64595 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t143272 = listed({TX(6958), TX(6959), TX(6095), TX(6960)}); element(t143272, double(i32((num(({ const Value t143270 = T4_64593; ({ const Value t143271[] = {Value((10.0 + j_64595))}; invoke(t143270, NM(313), SITE(97100), t143271, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_64592, NM(298), SITE(97101)), get(get(K_64591, NM(308), SITE(97102)), NM(481), SITE(97103))}; invoke(t143267, NM(1450), SITE(97104), t143268, uint32_t(3)); }); });
} }
{ double j_64596 = 0.0;
for (; (j_64596 < Jmin(3.0, n3_64594)); (j_64596 = (j_64596 + 1.0))) {
(void)({ const Value t143274 = K_64591; ({ const Value t143275[] = {Value(({ double t143276 = (num(get(q2_64592, NM(283), SITE(97105))) - 1.4); (t143276 + (j_64596 * 2.9)); })), Value((num(get(q2_64592, NM(298), SITE(97106))) - 0.6)), ({ Obj* t143277 = object(7); copyInto(t143277, ({ const Value t143278 = K_64591; ({ const Value t143279[] = {({ Value t143280 = get(q2_64592, NM(302), SITE(97107)); add(t143280, Value(j_64596)); })}; invoke(t143278, NM(466), SITE(97108), t143279, uint32_t(1)); }); })); t143277->put(NM(116), TX(6116)); t143277->put(NM(115), TX(6961)); t143277->put(NM(167), (truthy(double(i32(j_64596) & i32(1.0))) ? TX(6962) : TX(6846))); t143277->put(NM(94), ({ Value t143281 = listed({TX(208), TX(216), TX(208)}); element(t143281, j_64596); })); t143277->put(NM(10), ((j_64596 == 2.0) ? TX(638) : ({ 0.0; undefined; }))); t143277->put(NM(121), Value((truthy(double(i32(j_64596) & i32(1.0))) ? (-1.0) : 1.0))); Value{t143277}; })}; invoke(t143274, NM(312), SITE(97109), t143275, uint32_t(3)); }); });
} }
return undefined;
}
// function 77587
Value w10599(const Call& c) { (void)c;     Value R3_64963 = c[0]; 
return Value((truthy(get(R3_64963, NM(1172), SITE(97513))) ? 1.0 : 0.0));
}
// function 77661
Value w10604(const Call& c) { Globals& G = *now_; (void)c;   const Value l_64974 = c.fn->held_()[0]; const Value q2_64975 = c.fn->held_()[1]; const Value w_64976 = c.fn->held_()[2];  Value K2_64978 = c[0]; Value P15_64979 = c[1]; 
return ({ const Value t144059[] = {K2_64978, P15_64979, l_64974, ({ const Value t144060[] = {K2_64978, q2_64975}; call(G.hue_2452, undefined, t144060, uint32_t(2)); }), w_64976}; call(G.lightLine_2453, undefined, t144059, uint32_t(5)); });
}
// function 77883
Value w10622(const Call& c) { (void)c;   const double X_65054 = num(c.fn->held_()[0]); const Value G14_65044 = c.fn->held_()[1];  Value q2_65060 = c[0]; 
return Value(((equal(get(q2_65060, NM(9), SITE(97640)), TX(253)) && less(Value(X_65054), add(get(q2_65060, NM(283), SITE(97641)), Value(110.0)), 1)) && ({ Value t144182 = add(Value(X_65054), G14_65044); less(t144182, Value((num(get(q2_65060, NM(85), SITE(97642))) - 120.0)), 0); })));
}
// strat 78598
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value u_65118 = c[0]; 
if (less(u_65118, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_65119 = 1.0;
for (; ({ double t144266 = i_65119; less(Value(t144266), lengthOf(G.WAY2_2492, SITE(97718)), 0); }); (i_65119 = (i_65119 + 1.0))) {
if (less(u_65118, element(({ Value t144267 = G.WAY2_2492; element(t144267, i_65119); }), 0.0), 3)) {
{
const Value t144269 = listOf(({ Value t144268 = G.WAY2_2492; element(t144268, (i_65119 - 1.0)); })); Value a2_65120 = element(t144269, 0.0); Value h4_65121 = element(t144269, 1.0); const Value t144271 = listOf(({ Value t144270 = G.WAY2_2492; element(t144270, i_65119); })); Value b_65122 = element(t144271, 0.0); Value g_65123 = element(t144271, 1.0);
return ({ const Value t144272[] = {g_65123, h4_65121, Value(({ double t144273 = (num(u_65118) - num(b_65122)); (t144273 / (num(a2_65120) - num(b_65122))); }))}; call(G.mix_25, undefined, t144272, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// dryDay 82643
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value e_67379 = c[0]; 
return ({ const Value t150171 = ({ const Value t150170[] = {e_67379}; call(G.day9_2573, undefined, t150170, uint32_t(1)); }); !truthy(t150171) ? t150171 : Value(less(get(get(e_67379, NM(309), SITE(101340)), NM(293), SITE(101341)), Value(0.1), 0)); });
}
// fever 83264
Value w11109(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150502[] = {Value(6.0), G.fever_2598}; call(G.set6_2586, undefined, t150502, uint32_t(2)); });
}
// each 83606
Value w11155(const Call& c) { (void)c;     Value j_67833 = c[0]; 
return made(SHAPE(139), {Value((equal(j_67833, Value(1.0)) ? 0.7 : 1.0))});
}
// rhinos 83691
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value K_67917 = c[0]; Value q2_67918 = c[1]; Value T4_67919 = c[2]; 
(void)({ Value t150884 = ({ const Value t150883[] = {T4_67919, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t150883, uint32_t(4)); }); f3421(K_67917, q2_67918, T4_67919, TX(7416), t150884, 11.0, made(SHAPE(1744), {Value(1.4), Value(0.3)})); });
return undefined;
}
// flatWater 84203
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68288 = c[0]; Value i_68289 = c[1]; Value a2_68290 = c[2]; Value b_68291 = c[3]; Value z0_68292 = c[4]; Value z1_68293 = c[5]; Value y_68294 = c[6]; Value t151977 = c[7]; if (t151977.undef()) t151977 = Value(0.92); Value al_68295 = t151977; 
const Value t151978 = K_68288; needObject(t151978); Value c2_68296 = get(t151978, NM(127), SITE(102313)); Value L2_68297 = get(t151978, NM(97), SITE(102314)); Value PX_68298 = get(t151978, NM(419), SITE(102315)); Value PY_68299 = get(t151978, NM(420), SITE(102316)); Value h4_68300 = ({ const Value t151981 = y_68294; !t151981.none() ? t151981 : ({ const Value t151979 = get(K_68288, NM(287), SITE(102317)); ({ const Value t151980[] = {get(i_68289, NM(283), SITE(102318)), get(i_68289, NM(298), SITE(102319))}; invoke(t151979, NM(6), SITE(102320), t151980, uint32_t(2)); }); }); });
(void)({ const Value t151982 = c2_68296; invoke(t151982, NM(148), SITE(102321), nullptr, uint32_t(0)); });
{ double e_68301 = 0.0;
for (; (e_68301 <= 14.0); (e_68301 = (e_68301 + 1.0))) {
(void)({ const Value t151984 = c2_68296; ({ const Value t151985[] = {({ const Value t151986[] = {({ Value t151988 = get(i_68289, NM(283), SITE(102322)); add(t151988, ({ const Value t151987[] = {a2_68290, b_68291, Value((e_68301 / 14.0))}; call(G.mix_25, undefined, t151987, uint32_t(3)); })); }), ({ const Value t151989[] = {Value((num(add(z0_68292, z1_68293)) / 2.0)), z1_68293, Value(std::sin(((e_68301 / 14.0) * M_PI)))}; call(G.mix_25, undefined, t151989, uint32_t(3)); })}; call(PX_68298, undefined, t151986, uint32_t(2)); }), ({ const Value t151990[] = {h4_68300, ({ const Value t151991[] = {Value((num(add(z0_68292, z1_68293)) / 2.0)), z1_68293, Value(std::sin(((e_68301 / 14.0) * M_PI)))}; call(G.mix_25, undefined, t151991, uint32_t(3)); })}; call(PY_68299, undefined, t151990, uint32_t(2)); })}; invoke(t151984, NM(62), SITE(102323), t151985, uint32_t(2)); }); });
} }
{ double e_68302 = 14.0;
for (; (e_68302 >= 0.0); (e_68302 = (e_68302 - 1.0))) {
{
Value z_68303 = ({ const Value t151993[] = {Value((num(add(z0_68292, z1_68293)) / 2.0)), z0_68292, Value(std::sin(((e_68302 / 14.0) * M_PI)))}; call(G.mix_25, undefined, t151993, uint32_t(3)); });
(void)({ const Value t151994 = c2_68296; ({ const Value t151995[] = {({ const Value t151996[] = {({ Value t151998 = get(i_68289, NM(283), SITE(102324)); add(t151998, ({ const Value t151997[] = {a2_68290, b_68291, Value((e_68302 / 14.0))}; call(G.mix_25, undefined, t151997, uint32_t(3)); })); }), z_68303}; call(PX_68298, undefined, t151996, uint32_t(2)); }), ({ const Value t151999[] = {h4_68300, z_68303}; call(PY_68299, undefined, t151999, uint32_t(2)); })}; invoke(t151994, NM(62), SITE(102325), t151995, uint32_t(2)); }); });
}
} }
(void)({ const Value t152000 = c2_68296; invoke(t152000, NM(158), SITE(102326), nullptr, uint32_t(0)); });
(void)({ const Value t152005 = ({ const Value t152001 = K_68288; ({ const Value t152002[] = {({ const Value t152003 = K_68288; ({ const Value t152004[] = {get(L2_68297, NM(399), SITE(102327)), get(L2_68297, NM(38), SITE(102328)), Value(0.42)}; invoke(t152003, NM(360), SITE(102329), t152004, uint32_t(3)); }); }), al_68295}; invoke(t152001, NM(359), SITE(102330), t152002, uint32_t(2)); }); }); set(c2_68296, NM(49), t152005, SITE(102331)); t152005; });
(void)({ const Value t152006 = c2_68296; invoke(t152006, NM(74), SITE(102332), nullptr, uint32_t(0)); });
return undefined;
}
// gate 84421
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_68439 = c[0]; Value i_68440 = c[1]; Value T4_68441 = c[2]; 
if (!truthy(({ const Value t152454[] = {K_68439, i_68440, Value((-14.0)), Value(14.0)}; call(G.wide2_2651, undefined, t152454, uint32_t(4)); }))) {
return undefined;
}
Value P14_68442 = ({ const Value t152455[] = {K_68439, i_68440, T4_68441}; call(G.at5_2650, undefined, t152455, uint32_t(3)); }); Value w_68443 = ({ const Value t152456 = T4_68441; ({ const Value t152457[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t152456, NM(366), SITE(102648), t152457, uint32_t(1)); }); });
(void)({ const Value t152458[] = {K_68439, P14_68442, get(T4_68441, NM(366), SITE(102649)), get(i_68440, NM(296), SITE(102650)), made(SHAPE(1775), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t152459[] = {K_68439}; call(G.lampOn2_2648, undefined, t152459, uint32_t(1)); })})}; call(G.tinhouse_5718, undefined, t152458, uint32_t(5)); });
(void)({ const Value t152460 = P14_68442; ({ const Value t152461[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t152462 = T4_68441; ({ const Value t152463[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t152462, NM(366), SITE(102651), t152463, uint32_t(1)); }); })}; invoke(t152460, NM(259), SITE(102652), t152461, uint32_t(5)); }); });
(void)({ const Value t152464 = P14_68442; ({ const Value t152465[] = {TX(7457), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t152466 = K_68439; ({ const Value t152467[] = {G.WHITE22_2618, Value(0.9)}; invoke(t152466, NM(359), SITE(102653), t152467, uint32_t(2)); }); })}; invoke(t152464, NM(60), SITE(102654), t152465, uint32_t(5)); }); });
for (Walk t152468(listed({Value(0.0), Value(7.0)})); t152468.next();) { Value a2_68444 = t152468.now();
{
(void)({ const Value t152469 = P14_68442; ({ const Value t152470[] = {Value((num(a2_68444) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_68443}; invoke(t152469, NM(259), SITE(102655), t152470, uint32_t(5)); }); });
(void)({ const Value t152471 = P14_68442; ({ const Value t152472[] = {Value((num(a2_68444) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t152473 = T4_68441; ({ const Value t152474[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t152473, NM(366), SITE(102656), t152474, uint32_t(1)); }); })}; invoke(t152471, NM(259), SITE(102657), t152472, uint32_t(5)); }); });
}
}
(void)({ const Value t152475 = P14_68442; ({ const Value t152476[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_68443, Value(Jmax(1.6, (0.14 * num(get(P14_68442, NM(361), SITE(102658))))))}; invoke(t152475, NM(372), SITE(102659), t152476, uint32_t(3)); }); });
(void)({ const Value t152477 = P14_68442; ({ const Value t152478[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t152479 = T4_68441; ({ const Value t152480[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t152479, NM(366), SITE(102660), t152480, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_68442, NM(361), SITE(102661))))))}; invoke(t152477, NM(372), SITE(102662), t152478, uint32_t(3)); }); });
(void)({ const Value t152481 = K_68439; ({ const Value t152482[] = {Value((num(get(i_68440, NM(283), SITE(102663))) - 2.0)), Value((num(get(i_68440, NM(298), SITE(102664))) - 0.6)), ({ Obj* t152483 = object(6); copyInto(t152483, ({ const Value t152484 = K_68439; ({ const Value t152485[] = {Value(Jmod(num(get(i_68440, NM(296), SITE(102665))), 61.0))}; invoke(t152484, NM(466), SITE(102666), t152485, uint32_t(1)); }); })); t152483->put(NM(116), TX(7458)); t152483->put(NM(115), TX(7459)); t152483->put(NM(183), Value(1.0)); t152483->put(NM(168), TX(7459)); t152483->put(NM(94), ((std::fabs(({ Value t152486 = get(i_68440, NM(283), SITE(102667)); (num(t152486) - num(get(K_68439, NM(283), SITE(102668)))); })) < 60.0) ? TX(970) : TX(208))); Value{t152483}; })}; invoke(t152481, NM(312), SITE(102669), t152482, uint32_t(3)); }); });
(void)({ const Value t152487 = K_68439; ({ const Value t152488[] = {Value((num(get(i_68440, NM(283), SITE(102670))) - 7.0)), Value((num(get(i_68440, NM(298), SITE(102671))) - 0.6)), ({ Obj* t152489 = object(3); copyInto(t152489, ({ const Value t152490 = K_68439; ({ const Value t152491[] = {Value(Jmod(num(get(i_68440, NM(296), SITE(102672))), 59.0))}; invoke(t152490, NM(466), SITE(102673), t152491, uint32_t(1)); }); })); t152489->put(NM(94), TX(877)); t152489->put(NM(649), TX(939)); Value{t152489}; })}; invoke(t152487, NM(312), SITE(102674), t152488, uint32_t(3)); }); });
return undefined;
}
// seller 85563
Value w11368(const Call& c) { (void)c;     Value S37_68915 = c[0]; Value t153933 = c[1]; if (t153933.undef()) t153933 = Value(0.0); Value x_68916 = t153933; Value t153934 = c[2]; if (t153934.undef()) t153934 = Value(0.0); Value e_68917 = t153934; 
return ({ const Value t153935 = S37_68915; ({ const Value t153936[] = {Value(function(w11369, "", 0, {S37_68915, x_68916, e_68917}, 2))}; invoke(t153935, NM(1012), SITE(103649), t153936, uint32_t(1)); }); });
}
// fruits 85906
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69082 = c[0]; 
const Value t154491 = S37_69082; needObject(t154491); Value P14_69083 = get(t154491, NM(99), SITE(103969)); Value mat5_69084 = get(t154491, NM(366), SITE(103970)); Value r_69085 = get(t154491, NM(313), SITE(103971));
if (less(({ const Value t154492[] = {Value(1.0)}; call(r_69085, undefined, t154492, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t154493[] = {S37_69082, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t154496[] = {Value(2.0)}; call(r_69085, undefined, t154496, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t154494 = S37_69082; ({ const Value t154495[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154494, NM(896), SITE(103972), t154495, uint32_t(2)); }); }))}; call(G.tarp2_5739, undefined, t154493, uint32_t(5)); });
} else {
(void)({ const Value t154497[] = {S37_69082, Value(0.0), ({ const Value t154498 = S37_69082; ({ const Value t154499[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154498, NM(896), SITE(103973), t154499, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154497, uint32_t(3)); });
}
(void)({ const Value t154500[] = {S37_69082, Value(0.0), Value(3.2), Value(0.66)}; call(G.board6_2678, undefined, t154500, uint32_t(4)); });
(void)({ const Value t154501 = S37_69082; ({ const Value t154502[] = {Value(function(w11423, "", 0, {S37_69082, r_69085, P14_69083, mat5_69084}, 2))}; invoke(t154501, NM(1012), SITE(103974), t154502, uint32_t(1)); }); });
(void)({ const Value t154503[] = {S37_69082, Value(0.4)}; call(G.seller_2687, undefined, t154503, uint32_t(2)); });
(void)({ const Value t154504[] = {S37_69082, listed({Value(2.2)})}; call(G.buyers_2688, undefined, t154504, uint32_t(2)); });
return undefined;
}
// function 87627
Value w11533(const Call& c) { (void)c;   const double u_69886 = num(c.fn->held_()[0]); const double R3_69896 = num(c.fn->held_()[1]);  Value __69899 = c[0]; Value e_69900 = c[1]; 
double g_69901 = (((num(e_69900) * M_PI) / 6.0) + (u_69886 / R3_69896));
return listed({listed({Value(((-0.5) - (std::cos(g_69901) * R3_69896))), Value((R3_69896 - (std::sin(g_69901) * R3_69896)))}), listed({Value(((-0.5) + (std::cos(g_69901) * R3_69896))), Value((R3_69896 + (std::sin(g_69901) * R3_69896)))})});
}
// latex 87671
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_69925 = c[0]; Value q2_69926 = c[1]; Value T4_69927 = c[2]; 
Value P14_69928 = ({ const Value t156978[] = {K_69925, get(T4_69927, NM(0), SITE(105434)), get(T4_69927, NM(33), SITE(105435)), get(T4_69927, NM(361), SITE(105436)), get(T4_69927, NM(365), SITE(105437))}; call(G.pen3_1566, undefined, t156978, uint32_t(5)); }); Value f3_69929 = get(T4_69927, NM(74), SITE(105438));
(void)({ const double t156979 = 0.9; set(get(K_69925, NM(127), SITE(105439)), NM(147), Value(t156979), SITE(105440)); t156979; });
(void)({ const Value t156980 = P14_69928; ({ const Value t156981[] = {({ const Value t156984 = ({ const Value t156982 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156983[] = {Value(function(w11538, "", 1, {}, 2))}; invoke(t156982, NM(41), SITE(105441), t156983, uint32_t(1)); }); }); ({ const Value t156985[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156984, NM(503), SITE(105442), t156985, uint32_t(1)); }); }), ({ const Value t156986[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_69929, undefined, t156986, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69927, NM(361), SITE(105443))))))}; invoke(t156980, NM(372), SITE(105444), t156981, uint32_t(3)); }); });
{ double j_69931 = 0.0;
for (; (j_69931 < 2.0); (j_69931 = (j_69931 + 1.0))) {
{ double e_69932 = 0.0;
for (; (e_69932 < 11.0); (e_69932 = (e_69932 + 1.0))) {
{
double a2_69933 = ((-3.4) + (e_69932 * 0.62)); double s2_69934 = (0.03 * std::sin(({ double t156989 = (num(get(K_69925, NM(90), SITE(105445))) * 1.4); (t156989 + e_69932); })));
(void)({ const Value t156990 = P14_69928; ({ const Value t156991[] = {listed({listed({Value(a2_69933), Value((1.88 - (j_69931 * 0.9)))}), listed({Value((a2_69933 + 0.48)), Value((1.88 - (j_69931 * 0.9)))}), listed({Value(((a2_69933 + 0.48) + s2_69934)), Value((1.12 - (j_69931 * 0.9)))}), listed({Value((a2_69933 + s2_69934)), Value((1.12 - (j_69931 * 0.9)))})}), ({ const Value t156992[] = {((double(i32(num(({ double t156994 = e_69932; add(Value(t156994), get(q2_69926, NM(302), SITE(105446))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156993 = e_69932; (t156993 + j_69931); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_69929, undefined, t156992, uint32_t(1)); })}; invoke(t156990, NM(129), SITE(105447), t156991, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156995 = K_69925; ({ const Value t156996[] = {add(get(q2_69926, NM(283), SITE(105448)), Value(4.7)), get(q2_69926, NM(298), SITE(105449)), ({ Obj* t156997 = object(3); copyInto(t156997, ({ const Value t156998 = K_69925; ({ const Value t156999[] = {get(q2_69926, NM(302), SITE(105450))}; invoke(t156998, NM(466), SITE(105451), t156999, uint32_t(1)); }); })); t156997->put(NM(94), TX(670)); t156997->put(NM(121), Value((-1.0))); Value{t156997}; })}; invoke(t156995, NM(312), SITE(105452), t156996, uint32_t(3)); }); });
return undefined;
}
// tasting 88319
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_70171 = c[0]; Value i_70172 = c[1]; Value T4_70173 = c[2]; 
const Value t157453 = T4_70173; needObject(t157453); Value r_70174 = get(t157453, NM(313), SITE(105700)); Value P14_70175 = ({ const Value t157454[] = {K_70171, T4_70173, ({ const Value t157455[] = {T4_70173}; call(G.flip_2745, undefined, t157455, uint32_t(1)); })}; call(G.P02_2742, undefined, t157454, uint32_t(3)); }); Value st4_70176 = ({ const Value t157456 = T4_70173; ({ const Value t157457[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157456, NM(366), SITE(105701), t157457, uint32_t(1)); }); });
(void)({ const Value t157458 = P14_70175; ({ const Value t157459[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70176}; invoke(t157458, NM(259), SITE(105702), t157459, uint32_t(5)); }); });
(void)({ const Value t157460 = P14_70175; ({ const Value t157461[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157462 = T4_70173; ({ const Value t157463[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157462, NM(366), SITE(105703), t157463, uint32_t(1)); }); })}; invoke(t157460, NM(259), SITE(105704), t157461, uint32_t(5)); }); });
{ double e_70177 = 0.0;
for (; (e_70177 < 7.0); (e_70177 = (e_70177 + 1.0))) {
(void)({ const Value t157465 = P14_70175; ({ const Value t157466[] = {Value(((-2.4) + (e_70177 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157467[] = {K_70171, Value((0.2 + (0.1 * e_70177)))}; call(G.pane2_1565, undefined, t157467, uint32_t(2)); })}; invoke(t157465, NM(259), SITE(105705), t157466, uint32_t(5)); }); });
} }
(void)({ const Value t157468 = P14_70175; ({ const Value t157469[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157470 = T4_70173; ({ const Value t157471[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157470, NM(366), SITE(105706), t157471, uint32_t(1)); }); })}; invoke(t157468, NM(259), SITE(105707), t157469, uint32_t(5)); }); });
{ double e_70178 = 0.0;
for (; (e_70178 < 6.0); (e_70178 = (e_70178 + 1.0))) {
{
(void)({ const Value t157473 = P14_70175; ({ const Value t157474[] = {Value(((-15.6) + (e_70178 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157475 = T4_70173; ({ const Value t157476[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157475, NM(366), SITE(105708), t157476, uint32_t(1)); }); })}; invoke(t157473, NM(130), SITE(105709), t157474, uint32_t(4)); }); });
if ((e_70178 < 5.0)) {
(void)({ const Value t157477 = P14_70175; ({ const Value t157478[] = {Value(((-14.95) + (e_70178 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157479 = T4_70173; ({ const Value t157480[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157479, NM(366), SITE(105710), t157480, uint32_t(1)); }); })}; invoke(t157477, NM(130), SITE(105711), t157478, uint32_t(4)); }); });
}
}
} }
{ double e_70179 = 0.0;
for (; (e_70179 < 3.0); (e_70179 = (e_70179 + 1.0))) {
{
double a2_70180 = (20.0 + (e_70179 * 4.0));
(void)({ const Value t157482 = P14_70175; ({ const Value t157483[] = {listed({listed({listed({Value(a2_70180), Value(0.0)}), listed({Value(a2_70180), Value(2.4)})})}), ({ const Value t157484 = T4_70173; ({ const Value t157485[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157484, NM(366), SITE(105712), t157485, uint32_t(1)); }); }), Value(1.1)}; invoke(t157482, NM(372), SITE(105713), t157483, uint32_t(3)); }); });
(void)({ const Value t157486 = P14_70175; ({ const Value t157487[] = {listed({listed({Value((a2_70180 - 1.5)), Value(2.1)}), listed({Value(a2_70180), Value(2.8)}), listed({Value((a2_70180 + 1.5)), Value(2.1)})}), ({ const Value t157488 = T4_70173; ({ const Value t157489[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157488, NM(366), SITE(105714), t157489, uint32_t(1)); }); })}; invoke(t157486, NM(129), SITE(105715), t157487, uint32_t(2)); }); });
if (less(({ const Value t157490[] = {K_70171, ({ Value t157491 = get(i_70172, NM(296), SITE(105716)); add(t157491, Value(e_70179)); })}; call(G.day10_2613, undefined, t157490, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157492 = K_70171; ({ const Value t157493[] = {({ Value t157494 = get(i_70172, NM(283), SITE(105717)); add(t157494, Value((num(get(P14_70175, NM(121), SITE(105718))) * (a2_70180 - 0.8)))); }), Value((num(get(i_70172, NM(298), SITE(105719))) - 0.5)), ({ Obj* t157495 = object(5); copyInto(t157495, ({ const Value t157496 = K_70171; ({ const Value t157497[] = {({ Value t157498 = get(i_70172, NM(296), SITE(105720)); add(t157498, Value(e_70179)); })}; invoke(t157496, NM(466), SITE(105721), t157497, uint32_t(1)); }); })); t157495->put(NM(94), TX(877)); t157495->put(NM(649), TX(1055)); t157495->put(NM(121), get(P14_70175, NM(121), SITE(105722))); t157495->put(NM(10), TX(638)); Value{t157495}; })}; invoke(t157492, NM(312), SITE(105723), t157493, uint32_t(3)); }); });
if (less(({ const Value t157499[] = {Value((e_70179 + 5.0))}; call(r_70174, undefined, t157499, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157500 = K_70171; ({ const Value t157501[] = {({ Value t157502 = get(i_70172, NM(283), SITE(105724)); add(t157502, Value((num(get(P14_70175, NM(121), SITE(105725))) * (a2_70180 + 0.9)))); }), Value((num(get(i_70172, NM(298), SITE(105726))) - 0.5)), ({ Obj* t157503 = object(4); copyInto(t157503, ({ const Value t157504 = K_70171; ({ const Value t157505[] = {add(({ Value t157506 = get(i_70172, NM(296), SITE(105727)); add(t157506, Value(e_70179)); }), Value(4.0))}; invoke(t157504, NM(466), SITE(105728), t157505, uint32_t(1)); }); })); t157503->put(NM(94), TX(877)); t157503->put(NM(649), TX(1055)); t157503->put(NM(121), Value((-num(get(P14_70175, NM(121), SITE(105729)))))); Value{t157503}; })}; invoke(t157500, NM(312), SITE(105730), t157501, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// whales 88400
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K_70220 = c[0]; Value i_70221 = c[1]; Value T4_70222 = c[2]; 
const Value t157638 = K_70220; needObject(t157638); Value c2_70223 = get(t157638, NM(127), SITE(105810)); Value L2_70224 = get(t157638, NM(97), SITE(105811)); const Value t157639 = T4_70222; needObject(t157639); Value r_70225 = get(t157639, NM(313), SITE(105812));
{ double j_70226 = 0.0;
for (; (j_70226 < 2.0); (j_70226 = (j_70226 + 1.0))) {
{
double u_70227 = Jmod(num(({ Value t157643 = ({ double t157642 = (num(get(K_70220, NM(90), SITE(105813))) / 17.0); add(Value(t157642), ({ const Value t157641[] = {Value(j_70226)}; call(r_70225, undefined, t157641, uint32_t(1)); })); }); add(t157643, Value((j_70226 * 0.4))); })), 1.0); Value x_70228 = ({ const Value t157644 = K_70220; ({ const Value t157645[] = {Value((num(({ Value t157646 = get(i_70221, NM(283), SITE(105814)); add(t157646, Value((j_70226 * 60.0))); })) - 30.0)), get(i_70221, NM(298), SITE(105815))}; invoke(t157644, NM(419), SITE(105816), t157645, uint32_t(2)); }); }); Value y_70229 = ({ const Value t157647 = K_70220; ({ const Value t157648[] = {Value(0.0), get(i_70221, NM(298), SITE(105817))}; invoke(t157647, NM(420), SITE(105818), t157648, uint32_t(2)); }); }); Value m3_70230 = get(T4_70222, NM(361), SITE(105819)); double a2_70231 = std::sin((Jmin(1.0, (u_70227 * 1.6)) * M_PI));
if ((a2_70231 <= 0.02)) {
continue;
}
Value P14_70232 = ({ const Value t157649[] = {K_70220, x_70228, y_70229, m3_70230, get(T4_70222, NM(92), SITE(105820)), Value((truthy(j_70226) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t157649, uint32_t(6)); }); Value q2_70233 = ({ const Value t157650 = T4_70222; ({ const Value t157651[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t157650, NM(366), SITE(105821), t157651, uint32_t(1)); }); });
(void)({ const Value t157652 = c2_70223; invoke(t157652, NM(54), SITE(105822), nullptr, uint32_t(0)); });
(void)({ const Value t157653 = c2_70223; invoke(t157653, NM(148), SITE(105823), nullptr, uint32_t(0)); });
(void)({ const Value t157654 = c2_70223; ({ const Value t157655[] = {Value((num(x_70228) - (14.0 * num(m3_70230)))), Value((num(y_70229) - (20.0 * num(m3_70230)))), Value((28.0 * num(m3_70230))), Value((20.0 * num(m3_70230)))}; invoke(t157654, NM(391), SITE(105824), t157655, uint32_t(4)); }); });
(void)({ const Value t157656 = c2_70223; invoke(t157656, NM(414), SITE(105825), nullptr, uint32_t(0)); });
if ((u_70227 < 0.36)) {
(void)({ const Value t157657 = P14_70232; ({ const Value t157658[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_70231)), Value(0.0), Value((2.4 * a2_70231))}), listed({Value(5.0), Value((2.2 * a2_70231)), Value(7.0), Value((-0.4))})}), q2_70233}; invoke(t157657, NM(596), SITE(105826), t157658, uint32_t(2)); }); });
} else {
{
(void)({ const Value t157659 = P14_70232; ({ const Value t157660[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_70231)), Value((-0.3)), Value((3.2 * a2_70231))}), listed({Value((-2.0)), Value((4.0 * a2_70231)), Value((-3.2)), Value((4.6 * a2_70231))}), listed({Value((-1.4)), Value((5.0 * a2_70231)), Value(0.0), Value((3.9 * a2_70231))}), listed({Value(1.4), Value((5.0 * a2_70231)), Value(3.2), Value((4.6 * a2_70231))}), listed({Value(2.0), Value((4.0 * a2_70231)), Value(0.3), Value((3.2 * a2_70231))}), listed({Value(0.5), Value((2.0 * a2_70231)), Value(0.7), Value((-0.4))})}), q2_70233}; invoke(t157659, NM(596), SITE(105827), t157660, uint32_t(2)); }); });
}
}
(void)({ const Value t157661 = c2_70223; invoke(t157661, NM(61), SITE(105828), nullptr, uint32_t(0)); });
if ((u_70227 < 0.3)) {
{ double e_70234 = 0.0;
for (; (e_70234 < 5.0); (e_70234 = (e_70234 + 1.0))) {
(void)({ Value t157665 = add(x_70228, Value((((e_70234 - 2.0) * 0.5) * num(m3_70230)))); double t157666 = (num(y_70229) - ((2.4 + (((5.4 * u_70227) / 0.3) * (0.6 + (0.1 * e_70234)))) * num(m3_70230))); double t157667 = ((0.7 + (3.0 * u_70227)) * num(m3_70230)); Value t157668 = ({ const Value t157663 = K_70220; ({ const Value t157664[] = {get(L2_70224, NM(399), SITE(105829)), G.WHITE25_2737, Value(0.6)}; invoke(t157663, NM(360), SITE(105830), t157664, uint32_t(3)); }); }); f191(c2_70223, t157665, Value(t157666), t157667, t157668, Value((0.6 * (1.0 - (u_70227 / 0.3)))), Value(e_70234)); });
} }
}
(void)({ const Value t157669 = P14_70232; ({ const Value t157670[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t157671 = K_70220; ({ const Value t157672[] = {G.WHITE25_2737, Value(((0.5 * num(get(L2_70224, NM(389), SITE(105831)))) + 0.1))}; invoke(t157671, NM(359), SITE(105832), t157672, uint32_t(2)); }); }), Value(1.0)}; invoke(t157669, NM(372), SITE(105833), t157670, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88441
Value w11588(const Call& c) { (void)c;   const Value a2_70252 = c.fn->held_()[0]; const double d_70258 = num(c.fn->held_()[1]);  Value __70259 = c[0]; Value e_70260 = c[1]; 
return listed({add(a2_70252, Value((d_70258 * f11586(((num(e_70260) * 100.0) / 12.0))))), Value(((num(e_70260) * 100.0) / 12.0))});
}
// species 89781
Value w11716(const Call& c) { (void)c;     Value r_70999 = c[0]; 
return (less(r_70999, Value(0.4), 0) ? listed({TX(2126), Value(4.0), Value(7.0)}) : (less(r_70999, Value(0.64), 0) ? listed({TX(2083), Value(5.0), Value(9.0)}) : (less(r_70999, Value(0.84), 0) ? listed({TX(7518), Value(7.0), Value(12.0)}) : listed({TX(1692), Value(0.8), Value(1.8)}))));
}
// function 92881
Value w11936(const Call& c) { (void)c;     Value x_71896 = c[0]; 
return listed({listed({listed({x_71896, Value(2.3)}), listed({Value((num(x_71896) - 1.2)), Value(1.7)}), listed({Value((num(x_71896) - 1.0)), Value(0.6)})}), listed({listed({add(x_71896, Value(0.4)), Value(2.3)}), listed({add(x_71896, Value(1.0)), Value(1.5)}), listed({add(x_71896, Value(1.4)), Value(0.6)})})});
}
// airboats 92943
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value K_71933 = c[0]; Value i_71934 = c[1]; Value T4_71935 = c[2]; 
const Value t162058 = T4_71935; needObject(t162058); Value r_71936 = get(t162058, NM(313), SITE(108358)); Value P14_71937 = ({ const Value t162059[] = {K_71933, i_71934, T4_71935}; call(G.begin2_2871, undefined, t162059, uint32_t(3)); }); Value mat5_71938 = ({ const Value t162060[] = {K_71933}; call(G.near6_1563, undefined, t162060, uint32_t(1)); }); Value wood4_71939 = ({ const Value t162061[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71938, undefined, t162061, uint32_t(1)); });
(void)({ const Value t162062 = P14_71937; ({ const Value t162063[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t162064[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_71938, undefined, t162064, uint32_t(1)); }), Value(false)}; invoke(t162062, NM(596), SITE(108359), t162063, uint32_t(3)); }); });
(void)({ const Value t162065 = P14_71937; ({ const Value t162066[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t162067[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_71938, undefined, t162067, uint32_t(1)); })}; invoke(t162065, NM(259), SITE(108360), t162066, uint32_t(5)); }); });
(void)({ const Value t162068 = P14_71937; ({ const Value t162069[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t162070[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_71938, undefined, t162070, uint32_t(1)); })}; invoke(t162068, NM(129), SITE(108361), t162069, uint32_t(2)); }); });
(void)({ const Value t162071 = P14_71937; ({ const Value t162072[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t162073[] = {K_71933, ({ const Value t162074[] = {Value(1.0)}; call(r_71936, undefined, t162074, uint32_t(1)); })}; call(G.pane2_1565, undefined, t162073, uint32_t(2)); })}; invoke(t162071, NM(259), SITE(108362), t162072, uint32_t(5)); }); });
(void)({ const Value t162075 = P14_71937; ({ const Value t162076[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t162077[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_71938, undefined, t162077, uint32_t(1)); })}; invoke(t162075, NM(259), SITE(108363), t162076, uint32_t(5)); }); });
(void)({ const Value t162078 = P14_71937; ({ const Value t162079[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t162080[] = {K_71933, ({ const Value t162081[] = {Value(2.0)}; call(r_71936, undefined, t162081, uint32_t(1)); })}; call(G.pane2_1565, undefined, t162080, uint32_t(2)); })}; invoke(t162078, NM(259), SITE(108364), t162079, uint32_t(5)); }); });
(void)({ const Value t162082 = P14_71937; ({ const Value t162083[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_71939, Value(Jmax(1.4, (0.3 * num(get(P14_71937, NM(361), SITE(108365))))))}; invoke(t162082, NM(372), SITE(108366), t162083, uint32_t(3)); }); });
(void)({ const Value t162084 = P14_71937; ({ const Value t162085[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t162086[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_71938, undefined, t162086, uint32_t(1)); })}; invoke(t162084, NM(259), SITE(108367), t162085, uint32_t(5)); }); });
(void)({ const Value t162087 = P14_71937; ({ const Value t162088[] = {TX(7656), Value(3.0), Value(5.55), Value(0.96), ({ const Value t162089 = K_71933; ({ const Value t162090[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t162089, NM(359), SITE(108368), t162090, uint32_t(1)); }); })}; invoke(t162087, NM(60), SITE(108369), t162088, uint32_t(5)); }); });
(void)({ const Value t162091 = P14_71937; ({ const Value t162092[] = {({ Value t162093 = listed({TX(7657), TX(7658), TX(7659)}); element(t162093, Jmod(num(get(i_71934, NM(296), SITE(108370))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t162094 = K_71933; ({ const Value t162095[] = {G.WHITE26_2860, Value(0.95)}; invoke(t162094, NM(359), SITE(108371), t162095, uint32_t(2)); }); })}; invoke(t162091, NM(60), SITE(108372), t162092, uint32_t(5)); }); });
(void)({ const Value t162096[] = {K_71933, P14_71937, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON2_1561, NM(25), SITE(108373)), Value(1.2)}; call(G.tube3_1568, undefined, t162096, uint32_t(5)); });
{ double e_71940 = 0.0;
for (; (e_71940 < 2.0); (e_71940 = (e_71940 + 1.0))) {
(void)({ Value t162105 = ({ const Value t162098[] = {K_71933, ({ const Value t162099 = P14_71937; ({ const Value t162100[] = {Value((12.0 + (e_71940 * 9.0)))}; invoke(t162099, NM(300), SITE(108374), t162100, uint32_t(1)); }); }), ({ const Value t162101 = P14_71937; ({ const Value t162102[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t162103 = get(K_71933, NM(90), SITE(108375)); add(t162103, Value(e_71940)); }))))))}; invoke(t162101, NM(367), SITE(108376), t162102, uint32_t(1)); }); }), get(P14_71937, NM(361), SITE(108377)), get(P14_71937, NM(365), SITE(108378))}; call(G.pen3_1566, undefined, t162098, uint32_t(5)); }); f3645(K_71933, t162105, mat5_71938, ({ Value t162104 = get(i_71934, NM(296), SITE(108379)); add(t162104, Value(e_71940)); }), Value(0.0), false); });
} }
(void)({ const Value t162106 = P14_71937; ({ const Value t162107[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_71939}; invoke(t162106, NM(259), SITE(108380), t162107, uint32_t(5)); }); });
(void)({ const Value t162108[] = {K_71933, i_71934, Value((num(get(i_71934, NM(298), SITE(108381))) - 4.0)), listed({listed({Value((-12.0)), TX(1297), ({ Value t162109 = G.COATS5_2876; element(t162109, Jmod(num(get(i_71934, NM(296), SITE(108382))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(1763), ({ Value t162110 = G.COATS5_2876; element(t162110, Jmod(double(i32(num(get(i_71934, NM(296), SITE(108383)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2874, undefined, t162108, uint32_t(4)); });
(void)({ const Value t162111[] = {K_71933, P14_71937, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_2861}; call(G.lampRow_1616, undefined, t162111, uint32_t(4)); });
return undefined;
}
// function 92968
Value w11944(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71949 = c.fn->held_()[0]; const Value w_71950 = c.fn->held_()[1]; const Value h4_71951 = c.fn->held_()[2];  Value u_71952 = c[0]; 
return listed({listed({Value((num(a2_71949) - (num(w_71950) * num(({ const Value t162168[] = {Value(0.6), Value(0.16), u_71952}; call(G.mix_25, undefined, t162168, uint32_t(3)); }))))), Value((num(({ const Value t162169[] = {Value(2.6), Value(5.6), u_71952}; call(G.mix_25, undefined, t162169, uint32_t(3)); })) * num(h4_71951)))}), listed({add(a2_71949, Value((num(w_71950) * num(({ const Value t162170[] = {Value(0.6), Value(0.16), u_71952}; call(G.mix_25, undefined, t162170, uint32_t(3)); }))))), Value((num(({ const Value t162171[] = {Value(2.6), Value(5.6), u_71952}; call(G.mix_25, undefined, t162171, uint32_t(3)); })) * num(h4_71951)))})});
}
// funpark 93168
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_72068 = c[0]; Value i_72069 = c[1]; Value T4_72070 = c[2]; 
const Value t162650 = T4_72070; needObject(t162650); Value r_72071 = get(t162650, NM(313), SITE(108725)); const Value t162651 = K_72068; needObject(t162651); Value c2_72072 = get(t162651, NM(127), SITE(108726)); Value css11_72073 = get(t162651, NM(359), SITE(108727)); Value L2_72074 = get(t162651, NM(97), SITE(108728)); Value time_72075 = get(t162651, NM(90), SITE(108729)); Value P14_72076 = ({ const Value t162652[] = {K_72068, i_72069, T4_72070}; call(G.begin2_2871, undefined, t162652, uint32_t(3)); }); Value l_72078 = Value(array()); Value q2_72079 = ({ const Value t162653 = T4_72070; ({ const Value t162654[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162653, NM(366), SITE(108730), t162654, uint32_t(1)); }); }); Value lat__72080 = Value(array());
{ double x_72088 = (-62.0);
for (; (x_72088 <= 22.0); (void)(x_72088 = (x_72088 + 2.0))) {
(void)({ const Value t162656 = l_72078; ({ const Value t162657[] = {listed({Value(x_72088), Value(f11961(x_72088))})}; invoke(t162656, NM(5), SITE(108731), t162657, uint32_t(1)); }); });
} }
{ double x_72089 = (-62.0);
for (; (x_72089 <= 22.0); (void)(x_72089 = (x_72089 + 6.0))) {
(void)({ const Value t162659 = lat__72080; ({ const Value t162660[] = {listed({listed({Value(x_72089), Value(0.0)}), listed({Value(x_72089), Value(f11961(x_72089))})}), listed({listed({Value(x_72089), Value(0.0)}), listed({Value((x_72089 + 6.0)), Value(Jmin(f11961((x_72089 + 6.0)), 8.0))})})}; invoke(t162659, NM(5), SITE(108732), t162660, uint32_t(2)); }); });
} }
(void)({ const Value t162661 = P14_72076; ({ const Value t162662[] = {lat__72080, ({ const Value t162663[] = {({ const Value t162664 = K_72068; ({ const Value t162665[] = {({ const Value t162666 = L2_72074; ({ const Value t162667[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162666, NM(393), SITE(108733), t162667, uint32_t(1)); }); }), get(L2_72074, NM(287), SITE(108734)), Value(0.1)}; invoke(t162664, NM(360), SITE(108735), t162665, uint32_t(3)); }); }), Value(0.8)}; call(css11_72073, undefined, t162663, uint32_t(2)); }), Value(0.8)}; invoke(t162661, NM(372), SITE(108736), t162662, uint32_t(3)); }); });
(void)({ const Value t162668 = P14_72076; ({ const Value t162669[] = {listed({l_72078}), ({ const Value t162670 = T4_72070; ({ const Value t162671[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162670, NM(366), SITE(108737), t162671, uint32_t(1)); }); }), Value(1.6)}; invoke(t162668, NM(372), SITE(108738), t162669, uint32_t(3)); }); });
double u_72081 = Jmod(num(({ double t162673 = (num(time_72075) * 0.16); add(Value(t162673), ({ const Value t162672[] = {Value(1.0)}; call(r_72071, undefined, t162672, uint32_t(1)); })); })), 1.0); double X_72082 = ((-62.0) + (84.0 * u_72081));
{ double e_72090 = 0.0;
for (; (e_72090 < 5.0); (e_72090 = (e_72090 + 1.0))) {
{
double x_72091 = (X_72082 - (e_72090 * 2.4));
if ((x_72091 > (-62.0))) {
(void)({ const Value t162675 = P14_72076; ({ const Value t162676[] = {Value((x_72091 - 1.0)), Value((f11961(x_72091) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162677 = T4_72070; ({ const Value t162678[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162677, NM(366), SITE(108739), t162678, uint32_t(1)); }); })}; invoke(t162675, NM(259), SITE(108740), t162676, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162679 = P14_72076; ({ const Value t162680[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72079, Value(1.3)}; invoke(t162679, NM(372), SITE(108741), t162680, uint32_t(3)); }); });
double R3_72083 = 24.0; Value rim4_72084 = Value(array());
{ double e_72092 = 0.0;
for (; (e_72092 <= 32.0); (e_72092 = (e_72092 + 1.0))) {
(void)({ const Value t162682 = rim4_72084; ({ const Value t162683[] = {listed({Value((50.0 + (R3_72083 * std::cos(({ double t162684 = (e_72092 / 32.0); (t162684 * G.TAU52_2859); }))))), Value((27.0 + (R3_72083 * std::sin(({ double t162685 = (e_72092 / 32.0); (t162685 * G.TAU52_2859); })))))})}; invoke(t162682, NM(5), SITE(108742), t162683, uint32_t(1)); }); });
} }
(void)({ const Value t162686 = P14_72076; ({ const Value t162687[] = {({ Arr* t162688 = array(2); t162688->push(rim4_72084); spread(t162688, ({ const Value t162689 = global(NM(319), SITE(108743)); ({ const Value t162690[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w11962, "", 2, {time_72075, Value(R3_72083)}, 2))}; invoke(t162689, NM(320), SITE(108744), t162690, uint32_t(2)); }); })); Value{t162688}; }), ({ const Value t162691[] = {({ const Value t162692 = K_72068; ({ const Value t162693[] = {({ const Value t162694 = L2_72074; ({ const Value t162695[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162694, NM(393), SITE(108745), t162695, uint32_t(1)); }); }), get(K_72068, NM(92), SITE(108746)), Value(0.2)}; invoke(t162692, NM(360), SITE(108747), t162693, uint32_t(3)); }); }), Value(0.9)}; call(css11_72073, undefined, t162691, uint32_t(2)); }), Value(0.9)}; invoke(t162686, NM(372), SITE(108748), t162687, uint32_t(3)); }); });
{ double e_72096 = 0.0;
for (; (e_72096 < 16.0); (e_72096 = (e_72096 + 1.0))) {
{
double a2_72097 = ({ double t162698 = ({ double t162697 = (e_72096 / 16.0); (t162697 * G.TAU52_2859); }); (t162698 + (num(time_72075) * 0.06)); }); double x_72098 = (50.0 + (R3_72083 * std::cos(a2_72097))); double y_72099 = (27.0 + (R3_72083 * std::sin(a2_72097)));
(void)({ const Value t162699 = P14_72076; ({ const Value t162700[] = {Value((x_72098 - 1.2)), Value((y_72099 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162701 = T4_72070; ({ const Value t162702[] = {({ Value t162703 = G.SHADE_2867; element(t162703, Jmod(e_72096, 6.0)); })}; invoke(t162701, NM(366), SITE(108749), t162702, uint32_t(1)); }); }), Value(false)}; invoke(t162699, NM(259), SITE(108750), t162700, uint32_t(6)); }); });
if (less(get(L2_72074, NM(79), SITE(108751)), Value(0.02), 1)) {
{
(void)({ const Value t162708 = ({ const Value t162704[] = {({ Value t162707 = G.NEON2_1561; element(t162707, ({ Value t162706 = G.TUBES_2866; element(t162706, Jmod(({ double t162705 = e_72096; (t162705 + double(i32((num(time_72075) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L2_72074, NM(79), SITE(108752)))))}; call(css11_72073, undefined, t162704, uint32_t(2)); }); set(c2_72072, NM(49), t162708, SITE(108753)); t162708; });
(void)({ const Value t162709 = c2_72072; ({ const Value t162710[] = {Value((num(({ const Value t162711 = P14_72076; ({ const Value t162712[] = {Value(x_72098)}; invoke(t162711, NM(300), SITE(108754), t162712, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162713 = P14_72076; ({ const Value t162714[] = {Value(y_72099)}; invoke(t162713, NM(367), SITE(108755), t162714, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162709, NM(73), SITE(108756), t162710, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162715(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162715.next();) { const Value t162716 = listOf(t162715.now()); Value x_72100 = element(t162716, 0.0); Value w_72101 = element(t162716, 1.0); Value h5_72102 = element(t162716, 2.0);
{
(void)({ const Value t162717 = P14_72076; ({ const Value t162718[] = {x_72100, Value(0.0), w_72101, h5_72102, ({ const Value t162719 = T4_72070; ({ const Value t162720[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162719, NM(366), SITE(108757), t162720, uint32_t(1)); }); })}; invoke(t162717, NM(259), SITE(108758), t162718, uint32_t(5)); }); });
(void)({ const Value t162721 = P14_72076; ({ const Value t162722[] = {listed({listed({Value((num(x_72100) - 1.0)), h5_72102}), listed({add(x_72100, Value((num(w_72101) / 2.0))), add(h5_72102, Value(12.0))}), listed({add(add(x_72100, w_72101), Value(1.0)), h5_72102})}), ({ const Value t162723 = T4_72070; ({ const Value t162724[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162723, NM(366), SITE(108759), t162724, uint32_t(1)); }); })}; invoke(t162721, NM(129), SITE(108760), t162722, uint32_t(2)); }); });
(void)({ const Value t162725 = P14_72076; ({ const Value t162726[] = {add(x_72100, Value((num(w_72101) * 0.35))), Value((num(h5_72102) * 0.6)), Value((num(w_72101) * 0.3)), Value(3.0), ({ const Value t162727[] = {K_72068, ({ const Value t162728[] = {x_72100, Value(3.0)}; call(G.hash_28, undefined, t162728, uint32_t(2)); })}; call(G.pane2_1565, undefined, t162727, uint32_t(2)); }), Value(false)}; invoke(t162725, NM(259), SITE(108761), t162726, uint32_t(6)); }); });
}
}
(void)({ const Value t162729 = P14_72076; ({ const Value t162730[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162731 = T4_72070; ({ const Value t162732[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162731, NM(366), SITE(108762), t162732, uint32_t(1)); }); })}; invoke(t162729, NM(259), SITE(108763), t162730, uint32_t(5)); }); });
{ double e_72103 = 0.0;
for (; (e_72103 < 7.0); (e_72103 = (e_72103 + 1.0))) {
(void)({ const Value t162734 = P14_72076; ({ const Value t162735[] = {Value(((-8.0) + (e_72103 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162736 = T4_72070; ({ const Value t162737[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162736, NM(366), SITE(108764), t162737, uint32_t(1)); }); }), Value(false)}; invoke(t162734, NM(259), SITE(108765), t162735, uint32_t(6)); }); });
} }
if (less(get(L2_72074, NM(79), SITE(108766)), Value(0.05), 1)) {
{
(void)({ const Value t162738[] = {K_72068, P14_72076, listed({l_72078}), get(G.NEON2_1561, NM(784), SITE(108767)), Value(1.2)}; call(G.tube3_1568, undefined, t162738, uint32_t(5)); });
(void)({ const Value t162739[] = {K_72068, P14_72076, listed({rim4_72084}), get(G.NEON2_1561, NM(1654), SITE(108768)), Value(1.2)}; call(G.tube3_1568, undefined, t162739, uint32_t(5)); });
(void)({ const Value t162740[] = {K_72068, ({ const Value t162741 = P14_72076; ({ const Value t162742[] = {Value(6.0)}; invoke(t162741, NM(300), SITE(108769), t162742, uint32_t(1)); }); }), ({ const Value t162743 = P14_72076; ({ const Value t162744[] = {Value(16.0)}; invoke(t162743, NM(367), SITE(108770), t162744, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72076, NM(361), SITE(108771))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L2_72074, NM(79), SITE(108772)))))}; call(G.glow_1567, undefined, t162740, uint32_t(6)); });
}
}
double h4_72085 = Jmod(num(get(get(K_72068, NM(310), SITE(108773)), NM(89), SITE(108774))), 24.0); double show3_72086 = ({ Value t162747 = ({ const Value t162745[] = {Value(h4_72085), Value(21.0), Value(21.05)}; call(G.ease_27, undefined, t162745, uint32_t(3)); }); (num(t162747) * (1.0 - num(({ const Value t162746[] = {Value(h4_72085), Value(21.45), Value(21.5)}; call(G.ease_27, undefined, t162746, uint32_t(3)); })))); });
if (((show3_72086 > 0.01) && less(get(get(K_72068, NM(309), SITE(108775)), NM(293), SITE(108776)), Value(0.3), 0))) {
{ double e_72104 = 0.0;
for (; (e_72104 < 4.0); (e_72104 = (e_72104 + 1.0))) {
{
const Value t162749 = listOf(f23(time_72075, Value(0.45), Value(e_72104), Value(17.0))); Value t_72105 = element(t162749, 0.0); Value r4_72106 = element(t162749, 1.0); double n3_72107 = double(i32((num(({ const Value t162750[] = {Value(4.0)}; call(r4_72106, undefined, t162750, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72108 = ((num(({ const Value t162751[] = {Value(1.0)}; call(r4_72106, undefined, t162751, uint32_t(1)); })) - 0.5) * 90.0); double b_72109 = (62.0 + (34.0 * num(({ const Value t162752[] = {Value(2.0)}; call(r4_72106, undefined, t162752, uint32_t(1)); })))); Value col_72110 = ({ Value t162755 = G.NEON2_1561; element(t162755, ({ Value t162754 = G.TUBES_2866; element(t162754, double(i32((num(({ const Value t162753[] = {Value(3.0)}; call(r4_72106, undefined, t162753, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72111 = (22.0 * num(({ const Value t162756[] = {t_72105, Value(0.05), Value(0.7)}; call(G.ease_27, undefined, t162756, uint32_t(3)); })));
{ double v_72112 = 0.0;
for (; (v_72112 < 22.0); (v_72112 = (v_72112 + 1.0))) {
{
double g_72113 = (v_72112 * 2.4); double R22_72114 = (R1_72111 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162758[] = {Value(n3_72107), Value(v_72112), Value(e_72104)}; call(G.hash_28, undefined, t162758, uint32_t(3)); })))))); Value x_72115 = ({ const Value t162759 = P14_72076; ({ const Value t162760[] = {Value((a2_72108 + (std::cos(g_72113) * R22_72114)))}; invoke(t162759, NM(300), SITE(108777), t162760, uint32_t(1)); }); }); Value y_72116 = ({ const Value t162761 = P14_72076; ({ const Value t162762[] = {Value(((b_72109 + (std::sin(g_72113) * R22_72114)) - ((12.0 * num(t_72105)) * num(t_72105))))}; invoke(t162761, NM(367), SITE(108778), t162762, uint32_t(1)); }); });
(void)({ const Value t162764 = ({ const Value t162763[] = {col_72110, Value(((show3_72086 * (1.0 - num(t_72105))) * 0.95))}; call(css11_72073, undefined, t162763, uint32_t(2)); }); set(c2_72072, NM(49), t162764, SITE(108779)); t162764; });
(void)({ const Value t162765 = c2_72072; ({ const Value t162766[] = {x_72115, y_72116, Value(1.5), Value(1.5)}; invoke(t162765, NM(73), SITE(108780), t162766, uint32_t(4)); }); });
}
} }
if (less(t_72105, Value(0.12), 0)) {
(void)({ const Value t162767[] = {K_72068, ({ const Value t162768 = P14_72076; ({ const Value t162769[] = {Value(a2_72108)}; invoke(t162768, NM(300), SITE(108781), t162769, uint32_t(1)); }); }), ({ const Value t162770 = P14_72076; ({ const Value t162771[] = {Value(b_72109)}; invoke(t162770, NM(367), SITE(108782), t162771, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72076, NM(361), SITE(108783))))), col_72110, Value((0.6 * show3_72086))}; call(G.glow_1567, undefined, t162767, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// heron 93698
Value w12009(const Call& c) { (void)c;     Value K_72464 = c[0]; Value q2_72465 = c[1]; Value T4_72466 = c[2]; 
(void)({ const Value t163772 = K_72464; ({ const Value t163773[] = {TX(7718), get(q2_72465, NM(283), SITE(109432)), get(q2_72465, NM(298), SITE(109433)), made(SHAPE(1462), {Value((less(({ const Value t163774 = T4_72466; ({ const Value t163775[] = {Value(1.0)}; invoke(t163774, NM(313), SITE(109434), t163775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163776 = T4_72466; ({ const Value t163777[] = {Value(2.0)}; invoke(t163776, NM(313), SITE(109435), t163777, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7719) : TX(7720))})}; invoke(t163772, NM(923), SITE(109436), t163773, uint32_t(4)); }); });
return undefined;
}
// function 95145
Value w12102(const Call& c) { (void)c;   const double y_73018 = num(c.fn->held_()[0]);  Value x_73019 = c[0]; 
return listed({listed({x_73019, Value(y_73018)}), listed({x_73019, Value((y_73018 + 3.0))})});
}
// function 95482
Value w12130(const Call& c) { (void)c;     Value x_73221 = c[0]; 
return listed({x_73221, Value(3.2)});
}
// function 96408
Value w12232(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73911 = c.fn->held_()[0]; const Value q2_73912 = c.fn->held_()[1]; const double dir_73914 = num(c.fn->held_()[2]); const Value u_73915 = c.fn->held_()[3]; const Value T4_73913 = c.fn->held_()[4]; const Value f3_73917 = c.fn->held_()[5];   
const Value t168187 = listOf(({ const Value t168185[] = {K_73911, ({ Value t168186 = get(q2_73912, NM(283), SITE(111917)); add(t168186, Value((dir_73914 * num(u_73915)))); }), get(q2_73912, NM(298), SITE(111918))}; call(G.foot3_1608, undefined, t168185, uint32_t(3)); })); Value x_73918 = element(t168187, 0.0); Value y_73919 = element(t168187, 1.0); Value m3_73920 = element(t168187, 2.0); Value P14_73921 = ({ const Value t168188[] = {K_73911, x_73918, y_73919, m3_73920, get(T4_73913, NM(365), SITE(111919)), Value(dir_73914)}; call(G.pen3_1566, undefined, t168188, uint32_t(6)); }); Value c0_73922 = ({ const Value t168189[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_73917, undefined, t168189, uint32_t(1)); }); double w_73923 = (num(u_73915) * 3.4);
(void)({ const double t168190 = 0.9; set(get(K_73911, NM(127), SITE(111920)), NM(147), Value(t168190), SITE(111921)); t168190; });
for (Walk t168191(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t168191.next();) { const Value t168192 = listOf(t168191.now()); Value a__73924 = element(t168192, 0.0); Value ph_73925 = element(t168192, 1.0); Value far6_73926 = element(t168192, 2.0);
{
double s2_73927 = (0.16 * std::sin(num(add(Value(w_73923), ph_73925))));
(void)({ const Value t168193 = P14_73921; ({ const Value t168194[] = {listed({listed({listed({a__73924, Value(0.5)}), listed({add(a__73924, Value(s2_73927)), Value(0.06)}), listed({add(add(a__73924, Value(s2_73927)), Value(0.1)), Value(0.04)})})}), (truthy(far6_73926) ? ({ const Value t168195[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_73917, undefined, t168195, uint32_t(1)); }) : c0_73922), Value(Jmax(2.0, (0.22 * num(m3_73920))))}; invoke(t168193, NM(372), SITE(111922), t168194, uint32_t(3)); }); });
}
}
(void)({ const Value t168196 = P14_73921; ({ const Value t168197[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_73922}; invoke(t168196, NM(596), SITE(111923), t168197, uint32_t(2)); }); });
(void)({ const Value t168198 = P14_73921; ({ const Value t168199[] = {Value(0.82), Value(0.8), Value(0.2), c0_73922}; invoke(t168198, NM(130), SITE(111924), t168199, uint32_t(4)); }); });
(void)({ const Value t168200 = P14_73921; ({ const Value t168201[] = {Value(0.74), Value(0.98), Value(0.07), c0_73922, Value(false)}; invoke(t168200, NM(130), SITE(111925), t168201, uint32_t(5)); }); });
(void)({ const Value t168202 = P14_73921; ({ const Value t168203[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t168204[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_73917, undefined, t168204, uint32_t(1)); })}; invoke(t168202, NM(129), SITE(111926), t168203, uint32_t(2)); }); });
return undefined;
}
// shade 96632
Value w12254(const Call& c) { (void)c;      
return undefined;
}
// palms 96862
Value w12284(const Call& c) { (void)c;     Value r_74130 = c[0]; 
return (less(r_74130, Value(0.5), 0) ? listed({TX(2137), Value(7.0), Value(13.0)}) : (less(r_74130, Value(0.72), 0) ? listed({TX(2145), Value(5.0), Value(10.0)}) : (less(r_74130, Value(0.84), 0) ? listed({TX(2138), Value(11.0), Value(17.0)}) : (less(r_74130, Value(0.94), 0) ? listed({TX(2181), Value(1.6), Value(3.4)}) : listed({TX(7814), Value(0.9), Value(1.8)})))));
}
// function 97745
Value w12344(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_74238 = c.fn->held_()[0];  Value X_74239 = c[0]; Value z_74240 = c[1]; Value base9_74241 = c[2]; Value k_74242 = c[3]; Value sd_74243 = c[4]; Value w_74244 = c[5]; 
Value h4_74245 = ({ const Value t168790[] = {X_74239, z_74240, base9_74241, k_74242, sd_74243}; call(f3_74238, undefined, t168790, uint32_t(5)); });
if (!truthy(w_74244)) {
return h4_74245;
}
Value q2_74246 = (less(z_74240, Value(2400.0), 0) ? ({ const Value t168791[] = {w_74244, X_74239, ((equal(k_74242, Value(706.0)) || equal(k_74242, Value(711.0))) ? Value((63.7 - num(z_74240))) : z_74240)}; call(G.levelled_1796, undefined, t168791, uint32_t(3)); }) : Value(0.0));
if (less(q2_74246, Value(0.0), 1)) {
(void)(h4_74245 = ({ const Value t168792[] = {h4_74245, Value((num(base9_74241) - 0.35)), q2_74246}; call(G.mix_25, undefined, t168792, uint32_t(3)); }));
}
Value m3_74247 = ({ const Value t168793[] = {w_74244, X_74239}; call(G.massifAt_1797, undefined, t168793, uint32_t(2)); });
if (less(m3_74247, Value(0.0), 1)) {
{
Value t_74248 = ({ const Value t168794[] = {w_74244, X_74239}; call(G.underAt_1784, undefined, t168794, uint32_t(2)); }); double d_74249 = (truthy(t_74248) ? ({ double t168795 = (num(X_74239) - num(get(t_74248, NM(283), SITE(112268)))); Jmin(t168795, (num(get(t_74248, NM(85), SITE(112269))) - num(X_74239))); }) : ((-1400.0) * (1.0 - num(m3_74247)))); double u_74250 = ((d_74249 + ({ double t168797 = (num(z_74240) - 34.0); (t168797 * (0.7 + (0.5 * num(({ const Value t168796[] = {sd_74243, Value(1810.0), add(Value((num(X_74239) / 700.0)), z_74240)}; call(G.noise_29, undefined, t168796, uint32_t(3)); }))))); })) - 14.0);
if ((u_74250 > 0.0)) {
(void)(h4_74245 = Value(({ Value t168803 = h4_74245; Jmax(num(t168803), num(add(base9_74241, Value(({ double t168802 = (num(({ const Value t168798[] = {m3_74247, Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t168798, uint32_t(3)); })) * Jmin((u_74250 * 0.82), (240.0 + (Jmin(num(z_74240), 1800.0) * 0.42)))); (t168802 * ({ double t168801 = (0.8 + (0.3 * num(({ const Value t168799[] = {sd_74243, add(k_74242, Value(1820.0)), Value((num(X_74239) / ((num(z_74240) * 0.2) + 60.0)))}; call(G.noise_29, undefined, t168799, uint32_t(3)); })))); (t168801 + (0.08 * num(({ const Value t168800[] = {sd_74243, add(k_74242, Value(1821.0)), Value((num(X_74239) / ((num(z_74240) * 0.05) + 14.0)))}; call(G.noise_29, undefined, t168800, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_74245;
}
// X 99180
double f12394(double x_74606, double k_74604) { 
return (x_74606 * k_74604);
}
// sawmill 99279
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value K_74676 = c[0]; Value i_74677 = c[1]; Value T4_74678 = c[2]; 
Value P14_74679 = ({ const Value t169827[] = {K_74676, T4_74678}; call(G.at6_3053, undefined, t169827, uint32_t(2)); }); Value f3_74680 = ({ const Value t169828[] = {K_74676}; call(G.near6_1563, undefined, t169828, uint32_t(1)); }); Value s2_74681 = get(i_74677, NM(296), SITE(112802));
(void)({ const Value t169829 = P14_74679; ({ const Value t169830[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t169831[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_74680, undefined, t169831, uint32_t(1)); })}; invoke(t169829, NM(259), SITE(112803), t169830, uint32_t(5)); }); });
(void)({ const Value t169832 = P14_74679; ({ const Value t169833[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t169834[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_74680, undefined, t169834, uint32_t(1)); })}; invoke(t169832, NM(259), SITE(112804), t169833, uint32_t(5)); }); });
(void)({ const Value t169835 = P14_74679; ({ const Value t169836[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t169837[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_74680, undefined, t169837, uint32_t(1)); })}; invoke(t169835, NM(129), SITE(112805), t169836, uint32_t(2)); }); });
{ double j_74682 = 0.0;
for (; (j_74682 < 3.0); (j_74682 = (j_74682 + 1.0))) {
{
double a2_74683 = ((-26.0) + (j_74682 * 5.2));
{ double y_74684 = 0.0;
for (; (y_74684 < 4.0); (y_74684 = (y_74684 + 1.0))) {
{ double e_74685 = 0.0;
for (; ({ double t169841 = e_74685; (t169841 < (5.0 - y_74684)); }); (e_74685 = (e_74685 + 1.0))) {
(void)({ const Value t169842 = P14_74679; ({ const Value t169843[] = {Value(({ double t169844 = (a2_74683 + (e_74685 * 0.92)); (t169844 + (y_74684 * 0.46)); })), Value((0.46 + (y_74684 * 0.8))), Value(0.45), ({ const Value t169845[] = {({ const Value t169846 = K_74676; ({ const Value t169847[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t169848[] = {s2_74681, Value(j_74682), Value(({ double t169849 = (y_74684 * 5.0); (t169849 + e_74685); }))}; call(G.hash_28, undefined, t169848, uint32_t(3)); })}; invoke(t169846, NM(360), SITE(112806), t169847, uint32_t(3)); }); })}; call(f3_74680, undefined, t169845, uint32_t(1)); })}; invoke(t169842, NM(130), SITE(112807), t169843, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_74686 = 0.0;
for (; (e_74686 < 4.0); (e_74686 = (e_74686 + 1.0))) {
{
double a2_74687 = (14.5 + (e_74686 * 3.4));
(void)({ const Value t169851 = P14_74679; ({ const Value t169852[] = {Value(a2_74687), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t169853 = T4_74678; ({ const Value t169854[] = {Value(e_74686)}; invoke(t169853, NM(313), SITE(112808), t169854, uint32_t(1)); }); })), ({ const Value t169855[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_74680, undefined, t169855, uint32_t(1)); })}; invoke(t169851, NM(259), SITE(112809), t169852, uint32_t(5)); }); });
(void)({ const Value t169856 = P14_74679; ({ const Value t169857[] = {({ const Value t169858 = global(NM(319), SITE(112810)); ({ const Value t169859[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w12406, "", 2, {Value(a2_74687)}, 2))}; invoke(t169858, NM(320), SITE(112811), t169859, uint32_t(2)); }); }), ({ const Value t169860[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_74680, undefined, t169860, uint32_t(1)); }), Value(0.8)}; invoke(t169856, NM(372), SITE(112812), t169857, uint32_t(3)); }); });
}
} }
(void)({ const Value t169861[] = {K_74676, add(get(i_74677, NM(283), SITE(112813)), Value(4.0)), Value((num(get(i_74677, NM(298), SITE(112814))) - 3.0)), TX(2260), Value(1.0), s2_74681}; call(G.park3_3056, undefined, t169861, uint32_t(6)); });
(void)({ const Value t169862[] = {K_74676, P14_74679, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_74681}; call(G.steam_1701, undefined, t169862, uint32_t(8)); });
return undefined;
}
// bamboogrove 99340
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value K_74721 = c[0]; Value i_74722 = c[1]; Value T4_74723 = c[2]; 
Value P14_74724 = ({ const Value t169951[] = {K_74721, T4_74723}; call(G.at6_3053, undefined, t169951, uint32_t(2)); }); Value f3_74725 = ({ const Value t169952[] = {K_74721}; call(G.near6_1563, undefined, t169952, uint32_t(1)); }); Value s2_74726 = get(i_74722, NM(296), SITE(112857)); Value dim6_74727 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_74729 = 0.0;
for (; (e_74729 <= 28.0); (e_74729 = (e_74729 + 1.0))) {
{
double u_74730 = (((e_74729 / 28.0) * 2.0) - 1.0);
(void)({ const Value t169954 = dim6_74727; ({ const Value t169955[] = {listed({Value(((u_74730 * 21.4) + ((std::fabs(u_74730) > 0.9) ? (0.5 * num(({ const Value t169956[] = {s2_74726, Value(3.0), Value(e_74729)}; call(G.noise_29, undefined, t169956, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_74730), 7.0))) + (1.1 * num(({ const Value t169957[] = {s2_74726, Value(5.0), Value((e_74729 * 0.8))}; call(G.noise_29, undefined, t169957, uint32_t(3)); })))))})}; invoke(t169954, NM(5), SITE(112858), t169955, uint32_t(1)); }); });
}
} }
(void)({ const Value t169958 = dim6_74727; ({ const Value t169959[] = {listed({Value(21.6), Value(0.0)})}; invoke(t169958, NM(5), SITE(112859), t169959, uint32_t(1)); }); });
(void)({ const Value t169960 = P14_74724; ({ const Value t169961[] = {dim6_74727, ({ const Value t169962 = K_74721; ({ const Value t169963[] = {({ const Value t169964 = K_74721; ({ const Value t169965[] = {({ const Value t169966 = get(K_74721, NM(97), SITE(112860)); ({ const Value t169967[] = {listed({Value(70.0), Value(96.0), Value(50.0)})}; invoke(t169966, NM(393), SITE(112861), t169967, uint32_t(1)); }); }), G.BLACK8_1635, Value(0.3)}; invoke(t169964, NM(360), SITE(112862), t169965, uint32_t(3)); }); })}; invoke(t169962, NM(359), SITE(112863), t169963, uint32_t(1)); }); }), Value(false)}; invoke(t169960, NM(129), SITE(112864), t169961, uint32_t(3)); }); });
{ double q2_74731 = 0.0;
for (; (q2_74731 < 3.0); (q2_74731 = (q2_74731 + 1.0))) {
{
Value l_74732 = Value(array()); Value n3_74733 = ({ Value t169969 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t169969, q2_74731); });
{ double e_74734 = 0.0;
for (; less(Value(e_74734), n3_74733, 0); (e_74734 = (e_74734 + 1.0))) {
{
double x_74735 = ((-21.0) + ((42.0 * ({ double t169972 = e_74734; (t169972 + (0.8 * num(({ const Value t169971[] = {s2_74726, Value(e_74734), Value(q2_74731)}; call(G.hash_28, undefined, t169971, uint32_t(3)); })))); })) / num(n3_74733))); double sw_74736 = ({ double t169977 = (({ double t169975 = (0.5 + (0.5 * q2_74731)); (t169975 * std::sin(({ double t169974 = ({ double t169973 = (num(get(K_74721, NM(90), SITE(112865))) * 0.5); (t169973 + (e_74734 * 0.7)); }); (t169974 + q2_74731); }))); }) * 0.22); (t169977 * (1.0 + (num(({ const Value t169976 = get(get(K_74721, NM(309), SITE(112866)), NM(398), SITE(112867)); truthy(t169976) ? t169976 : Value(0.0); })) * 0.1))); }); double h4_74737 = (15.0 + (4.0 * num(({ const Value t169978[] = {s2_74726, Value(e_74734), Value((q2_74731 + 5.0))}; call(G.hash_28, undefined, t169978, uint32_t(3)); }))));
(void)({ const Value t169979 = l_74732; ({ const Value t169980[] = {listed({listed({Value(x_74735), Value(0.0)}), listed({Value((x_74735 + (sw_74736 * 0.3))), Value((h4_74737 * 0.5))}), listed({Value(((x_74735 + sw_74736) + (0.6 * (num(({ const Value t169981[] = {s2_74726, Value(e_74734), Value(9.0)}; call(G.hash_28, undefined, t169981, uint32_t(3)); })) - 0.5)))), Value(h4_74737)})})}; invoke(t169979, NM(5), SITE(112868), t169980, uint32_t(1)); }); });
}
} }
(void)({ const Value t169982 = P14_74724; ({ const Value t169983[] = {l_74732, ({ const Value t169984 = K_74721; ({ const Value t169985[] = {({ const Value t169986 = K_74721; ({ const Value t169987[] = {({ const Value t169988 = get(K_74721, NM(97), SITE(112869)); ({ const Value t169989[] = {({ Value t169990 = listed({listed({Value(92.0), Value(116.0), Value(62.0)}), listed({Value(122.0), Value(146.0), Value(76.0)}), listed({Value(150.0), Value(172.0), Value(92.0)})}); element(t169990, q2_74731); })}; invoke(t169988, NM(393), SITE(112870), t169989, uint32_t(1)); }); }), get(get(K_74721, NM(97), SITE(112871)), NM(287), SITE(112872)), Value(0.14)}; invoke(t169986, NM(360), SITE(112873), t169987, uint32_t(3)); }); })}; invoke(t169984, NM(359), SITE(112874), t169985, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t169991 = (0.09 + (0.045 * q2_74731)); (t169991 * num(get(P14_74724, NM(361), SITE(112875)))); })))}; invoke(t169982, NM(372), SITE(112876), t169983, uint32_t(3)); }); });
}
} }
{ double e_74738 = 0.0;
for (; (e_74738 < 18.0); (e_74738 = (e_74738 + 1.0))) {
(void)({ const Value t169993 = P14_74724; ({ const Value t169994[] = {({ const Value t169995[] = {add(s2_74726, Value(e_74738)), Value(((-21.0) + ((42.0 * (e_74738 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t169996[] = {s2_74726, Value(e_74738), Value(3.0)}; call(G.hash_28, undefined, t169996, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob_1580, undefined, t169995, uint32_t(7)); }), ({ const Value t169997[] = {({ Value t169998 = listed({listed({Value(104.0), Value(132.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(70.0)}), listed({Value(92.0), Value(120.0), Value(58.0)})}); element(t169998, Jmod(e_74738, 3.0)); })}; call(f3_74725, undefined, t169997, uint32_t(1)); }), Value(false)}; invoke(t169993, NM(129), SITE(112877), t169994, uint32_t(3)); }); });
} }
(void)({ const Value t169999 = P14_74724; ({ const Value t170000[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t170001[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_74725, undefined, t170001, uint32_t(1)); }), Value(false)}; invoke(t169999, NM(129), SITE(112878), t170000, uint32_t(3)); }); });
Value fe_74728 = Value(array());
{ double e_74739 = 0.0;
for (; (e_74739 < 42.0); (e_74739 = (e_74739 + 1.0))) {
if ((std::fabs(((-21.0) + e_74739)) > 3.0)) {
(void)({ const Value t170003 = fe_74728; ({ const Value t170004[] = {listed({listed({Value(((-21.0) + e_74739)), Value(0.0)}), listed({Value(((-20.8) + e_74739)), Value(1.5)})})}; invoke(t170003, NM(5), SITE(112879), t170004, uint32_t(1)); }); });
}
} }
(void)({ const Value t170005 = P14_74724; ({ const Value t170006[] = {fe_74728, ({ const Value t170007[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_74725, undefined, t170007, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_74724, NM(361), SITE(112880))))))}; invoke(t170005, NM(372), SITE(112881), t170006, uint32_t(3)); }); });
(void)({ const Value t170008 = P14_74724; ({ const Value t170009[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t170010[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_74725, undefined, t170010, uint32_t(1)); }), Value(1.2)}; invoke(t170008, NM(372), SITE(112882), t170009, uint32_t(3)); }); });
if (less(get(get(K_74721, NM(97), SITE(112883)), NM(389), SITE(112884)), Value(0.3), 1)) {
{
(void)({ const Value t170011[] = {K_74721, get(i_74722, NM(283), SITE(112885)), get(i_74722, NM(298), SITE(112886)), Value(1.0), s2_74726, Value(1.0)}; call(G.crowd_3055, undefined, t170011, uint32_t(6)); });
(void)({ const Value t170012[] = {K_74721, get(i_74722, NM(283), SITE(112887)), Value((num(get(i_74722, NM(298), SITE(112888))) - 0.8)), s2_74726, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3057, undefined, t170012, uint32_t(7)); });
}
}
return undefined;
}
// r 100845
Value f12560(double n4_75753, Value q2_75733, Box* j_75738, double k_75740) { Globals& G = *now_; 
return ({ const Value t173040[] = {({ double t173041 = (num(get(q2_75733, NM(302), SITE(114585))) * 13.0); add(Value(t173041), j_75738->v); }), Value(k_75740), Value(n4_75753)}; call(G.hash_28, undefined, t173040, uint32_t(3)); });
}
// high3 101583
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value X_76128 = c[0]; Value z_76129 = c[1]; Value base9_76130 = c[2]; Value k_76131 = c[3]; Value sd_76132 = c[4]; 
return Value(({ double t173921 = (less(z_76129, Value(52.0), 0) ? (num(base9_76130) - 1.0) : (num(base9_76130) - 14.0)); (t173921 + (less(z_76129, Value(9000.0), 1) ? (260.0 * num(({ const Value t173920[] = {sd_76132, add(k_76131, Value(100.0)), X_76128, Value((num(z_76129) * 0.3))}; call(G.ribs2_3142, undefined, t173920, uint32_t(4)); }))) : 0.0)); }));
}
// shore4 101619
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value X_76175 = c[0]; Value z_76176 = c[1]; Value base9_76177 = c[2]; Value k_76178 = c[3]; Value sd_76179 = c[4]; 
Value s2_76180 = ({ const Value t173969[] = {sd_76179, X_76175}; call(G.SHORE2_3152, undefined, t173969, uint32_t(2)); }); Value n3_76181 = ({ const Value t173970[] = {sd_76179, k_76178, X_76175, Value(((num(z_76176) * 0.42) + 230.0)), Value(((num(z_76176) * 0.15) + 70.0)), Value(((num(z_76176) * 0.05) + 22.0))}; call(G.N34_3140, undefined, t173970, uint32_t(6)); });
if (less(z_76176, s2_76180, 0)) {
return ({ Value t173975 = ({ const Value t173971[] = {Value((num(base9_76177) - 0.6)), ({ const Value t173972[] = {Value(Jmax(2.2, (num(base9_76177) - 3.4))), Value(0.9), ({ const Value t173973[] = {z_76176, Value(58.0), s2_76180}; call(G.ease_27, undefined, t173973, uint32_t(3)); })}; call(G.mix_25, undefined, t173972, uint32_t(3)); }), ({ const Value t173974[] = {z_76176, Value(40.0), Value(57.0)}; call(G.ease_27, undefined, t173974, uint32_t(3)); })}; call(G.mix_25, undefined, t173971, uint32_t(3)); }); add(t173975, Value((0.2 * num(n3_76181)))); });
}
double cape2_76182 = (less(z_76176, Value(420.0), 1) ? (num(({ const Value t173976[] = {sd_76179, add(k_76178, Value(200.0)), Value((num(X_76175) / ((num(z_76176) * 0.5) + 500.0)))}; call(G.noise_29, undefined, t173976, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_76182 > 0.0) ? ({ double t173978 = ((1.0 - std::exp(((-cape2_76182) * 4.4))) * (110.0 + (num(z_76176) * 0.035))); (t173978 * (0.55 + (0.7 * num(({ const Value t173977[] = {sd_76179, add(k_76178, Value(100.0)), X_76175, Value(((num(z_76176) * 0.2) + 200.0))}; call(G.ribs2_3142, undefined, t173977, uint32_t(4)); }))))); }) : (-8.0)));
}
// need3 103756
double f12739(double q2_76529, Value b2_76530, Value h4_76522, Value y02_76524) { 
double a3_76531 = (-9.0);
{ double i_76532 = 3.0;
for (; ({ double t174780 = i_76532; less(Value(t174780), lengthOf(get(h4_76522, NM(519), SITE(115753)), SITE(115754)), 0); }); (i_76532 = (i_76532 + 1.0))) {
(void)(a3_76531 = ({ double t174783 = a3_76531; Jmax(t174783, (num(({ double t174782 = (q2_76529 * num(add(Value((i_76532 * 0.05)), b2_76530))); add(Value(t174782), ({ Value t174781 = get(h4_76522, NM(519), SITE(115755)); element(t174781, i_76532); })); })) - num(y02_76524))); }));
} }
return a3_76531;
}
// ears2 103899
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76636 = c[0]; Value x_76637 = c[1]; Value y_76638 = c[2]; Value t174939 = c[3]; if (t174939.undef()) t174939 = Value(17.0); Value w_76639 = t174939; Value t174940 = c[4]; if (t174940.undef()) t174940 = Value(12.0); Value h4_76640 = t174940; Value t174941 = c[5]; if (t174941.undef()) t174941 = TX(2304); Value col_76641 = t174941; Value t174942 = c[6]; if (t174942.undef()) t174942 = Value(false); Value back4_76642 = t174942; 
(void)({ const Value t174943 = P14_76636; ({ const Value t174944[] = {glue({TX(2295), Value((num(x_76637) - 5.0)), TX(25), Value((num(y_76638) - (num(h4_76640) * 0.4))), TX(2296), add(x_76637, Value(5.0)), TX(25), Value((num(y_76638) - (num(h4_76640) * 0.1)))}), Value(3.4), TX(2304), Value(1.0)}; invoke(t174943, NM(1710), SITE(115798), t174944, uint32_t(4)); }); });
Value d_76643 = ({ const Value t174945[] = {listed({add(x_76637, Value(2.0)), Value((num(y_76638) - (num(h4_76640) / 2.0))), Value(4.0)}), listed({add(x_76637, w_76639), Value(((num(y_76638) - (num(h4_76640) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_76637, w_76639)) - 1.0)), add(y_76638, Value((num(h4_76640) / 2.0))), Value(4.0)}), listed({add(x_76637, Value(2.0)), Value((num(add(y_76638, Value((num(h4_76640) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3203, undefined, t174945, uint32_t(4)); });
(void)({ const Value t174946 = P14_76636; ({ const Value t174947[] = {d_76643, col_76641}; invoke(t174946, NM(343), SITE(115799), t174947, uint32_t(2)); }); });
(void)({ const Value t174948 = P14_76636; ({ const Value t174949[] = {d_76643, Value((num(y_76638) - (num(h4_76640) / 2.0))), add(y_76638, Value((num(h4_76640) / 2.0))), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t174948, NM(1711), SITE(115800), t174949, uint32_t(4)); }); });
if (truthy(back4_76642)) {
(void)({ const Value t174950 = P14_76636; ({ const Value t174951[] = {({ const Value t174952[] = {listed({add(x_76637, Value(4.0)), Value(((num(y_76638) - (num(h4_76640) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_76637, w_76639)) - 2.0)), Value(((num(y_76638) - (num(h4_76640) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_76637, w_76639)) - 3.0)), Value((num(add(y_76638, Value((num(h4_76640) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_76637, Value(4.0)), Value((num(add(y_76638, Value((num(h4_76640) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3203, undefined, t174952, uint32_t(4)); }), Value((num(y_76638) - (num(h4_76640) / 2.0))), add(y_76638, Value((num(h4_76640) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t174950, NM(1711), SITE(115801), t174951, uint32_t(4)); }); });
}
return undefined;
}
// back 104036
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76668 = c[0]; 
(void)({ const Value t174978 = P14_76668; ({ const Value t174979[] = {({ const Value t174980[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3204, undefined, t174980, uint32_t(4)); }), TX(2304)}; invoke(t174978, NM(101), SITE(115809), t174979, uint32_t(2)); }); });
(void)({ const Value t174981[] = {P14_76668, TX(8029), TX(8030)}; call(G.line5_3227, undefined, t174981, uint32_t(3)); });
(void)({ const Value t174982 = P14_76668; ({ const Value t174983[] = {({ const Value t174984[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3204, undefined, t174984, uint32_t(4)); }), TX(2304)}; invoke(t174982, NM(343), SITE(115810), t174983, uint32_t(2)); }); });
(void)({ const Value t174985[] = {P14_76668, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8031), Value(true), Value(0.8)}; call(G.lam_5873, undefined, t174985, uint32_t(5)); });
(void)({ const Value t174986 = P14_76668; ({ const Value t174987[] = {({ const Value t174988[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3204, undefined, t174988, uint32_t(5)); }), TX(1434)}; invoke(t174986, NM(101), SITE(115811), t174987, uint32_t(2)); }); });
return undefined;
}
// back 105597
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76937 = c[0]; 
(void)({ const Value t176691 = P14_76937; ({ const Value t176692[] = {({ const Value t176693[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3204, undefined, t176693, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t176691, NM(101), SITE(116291), t176692, uint32_t(2)); }); });
(void)({ const Value t176694 = P14_76937; ({ const Value t176695[] = {({ const Value t176696[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3204, undefined, t176696, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t176694, NM(101), SITE(116292), t176695, uint32_t(3)); }); });
(void)({ const Value t176697[] = {P14_76937, ({ const Value t176698[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3204, undefined, t176698, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3247, undefined, t176697, uint32_t(5)); });
(void)({ const Value t176699[] = {P14_76937, ({ const Value t176700[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3204, undefined, t176700, uint32_t(5)); }), Value(function(w12886, "", 0, {P14_76937}, 2))}; call(G.inside7_3211, undefined, t176699, uint32_t(3)); });
(void)({ const Value t176701 = P14_76937; ({ const Value t176702[] = {({ const Value t176703[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3204, undefined, t176703, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t176701, NM(330), SITE(116293), t176702, uint32_t(4)); }); });
(void)({ const Value t176704[] = {P14_76937, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3267, undefined, t176704, uint32_t(6)); });
(void)({ const Value t176705 = P14_76937; ({ const Value t176706[] = {({ const Value t176707[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3204, undefined, t176707, uint32_t(5)); }), TX(2304)}; invoke(t176705, NM(101), SITE(116294), t176706, uint32_t(2)); }); });
(void)({ const Value t176708[] = {P14_76937, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8153), Value(false), Value(1.0), TX(2304)}; call(G.lam_5873, undefined, t176708, uint32_t(6)); });
(void)({ const Value t176709 = P14_76937; ({ const Value t176710[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t176709, NM(676), SITE(116295), t176710, uint32_t(4)); }); });
(void)({ const Value t176711 = P14_76937; ({ const Value t176712[] = {({ const Value t176713[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3204, undefined, t176713, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176711, NM(101), SITE(116296), t176712, uint32_t(2)); }); });
(void)({ const Value t176714[] = {P14_76937, Value(38.0), Value(58.0), TX(2304), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_5876, undefined, t176714, uint32_t(7)); });
(void)({ const Value t176715 = P14_76937; ({ const Value t176716[] = {({ const Value t176717[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3204, undefined, t176717, uint32_t(5)); }), TX(22)}; invoke(t176715, NM(343), SITE(116297), t176716, uint32_t(2)); }); });
(void)({ const Value t176718 = P14_76937; ({ const Value t176719[] = {TX(1432), ({ const Value t176720[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3204, undefined, t176720, uint32_t(5)); })}; invoke(t176718, NM(383), SITE(116298), t176719, uint32_t(2)); }); });
(void)({ const Value t176721[] = {P14_76937, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3219, undefined, t176721, uint32_t(4)); });
return undefined;
}
// function 107754
Value w13045(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77337 = c.fn->held_()[0]; const Value s2_77339 = c.fn->held_()[1];  const Value t179039 = listOf(c[0]); Value x_77340 = element(t179039, 0.0); Value y_77341 = element(t179039, 1.0); Value t179040 = element(t179039, 2.0); if (t179040.undef()) t179040 = Value(0.0); Value c2_77342 = t179040; 
if (truthy(get(get(P14_77337, NM(133), SITE(117030)), NM(155), SITE(117031)))) {
return undefined;
}
Value d_77343 = glue({TX(2295), ({ const Value t179041[] = {Value((num(x_77340) - (20.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179041, uint32_t(1)); }), TX(25), ({ const Value t179042[] = {Value((num(y_77341) - (44.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179042, uint32_t(1)); }), TX(2312), ({ const Value t179043[] = {Value((num(x_77340) - (21.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179043, uint32_t(1)); }), TX(25), ({ const Value t179044[] = {Value((num(y_77341) - (20.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179044, uint32_t(1)); }), TX(335), ({ const Value t179045[] = {Value((num(x_77340) - (10.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179045, uint32_t(1)); }), TX(25), ({ const Value t179046[] = {Value((num(y_77341) - (16.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179046, uint32_t(1)); }), TX(335), x_77340, TX(25), ({ const Value t179047[] = {Value((num(y_77341) - (15.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179047, uint32_t(1)); }), TX(2312), ({ const Value t179048[] = {add(x_77340, Value((10.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179048, uint32_t(1)); }), TX(25), ({ const Value t179049[] = {Value((num(y_77341) - (16.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179049, uint32_t(1)); }), TX(335), ({ const Value t179050[] = {add(x_77340, Value((21.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179050, uint32_t(1)); }), TX(25), ({ const Value t179051[] = {Value((num(y_77341) - (20.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179051, uint32_t(1)); }), TX(335), ({ const Value t179052[] = {add(x_77340, Value((20.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179052, uint32_t(1)); }), TX(25), ({ const Value t179053[] = {Value((num(y_77341) - (44.0 * num(s2_77339))))}; call(G.N4_3201, undefined, t179053, uint32_t(1)); }), TX(2297)});
(void)({ const Value t179054 = P14_77337; ({ const Value t179055[] = {d_77343, ({ Value t179056 = G.COATS22_3316; element(t179056, Jmod(num(c2_77342), 5.0)); })}; invoke(t179054, NM(101), SITE(117032), t179055, uint32_t(2)); }); });
(void)({ const Value t179057 = P14_77337; ({ const Value t179058[] = {({ const Value t179059[] = {x_77340, y_77341, Value((7.8 * num(s2_77339))), Value((10.0 * num(s2_77339)))}; call(G.ov_3205, undefined, t179059, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t179057, NM(101), SITE(117033), t179058, uint32_t(2)); }); });
(void)({ const Value t179060 = P14_77337; ({ const Value t179061[] = {d_77343, Value((num(y_77341) - (44.0 * num(s2_77339)))), Value((num(y_77341) - (14.0 * num(s2_77339)))), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.15)})})}; invoke(t179060, NM(362), SITE(117034), t179061, uint32_t(4)); }); });
return undefined;
}
// front 108160
Value w13073(const Call& c) { (void)c;     Value P14_77411 = c[0]; 
(void)f4105(P14_77411, 1.0);
return undefined;
}
// bonnet 108957
Value w13149(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77591 = c[0]; 
Value d_77592 = ({ const Value t180465[] = {TX(8433)}; call(G.s_3333, undefined, t180465, uint32_t(1)); });
(void)({ const Value t180466 = P14_77591; ({ const Value t180467[] = {d_77592}; invoke(t180466, NM(101), SITE(117480), t180467, uint32_t(1)); }); });
(void)({ const Value t180468 = P14_77591; ({ const Value t180469[] = {d_77592, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1427), Value(0.6)}), listed({Value(0.6), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180468, NM(362), SITE(117481), t180469, uint32_t(4)); }); });
(void)({ const Value t180470 = P14_77591; ({ const Value t180471[] = {({ const Value t180472[] = {TX(8434)}; call(G.s_3333, undefined, t180472, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180470, NM(330), SITE(117482), t180471, uint32_t(4)); }); });
(void)({ const Value t180473 = P14_77591; ({ const Value t180474[] = {({ const Value t180475[] = {TX(8435)}; call(G.s_3333, undefined, t180475, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180473, NM(330), SITE(117483), t180474, uint32_t(4)); }); });
return undefined;
}
// front 110795
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78037 = c[0]; 
Value B8_78038 = ({ const Value t184268[] = {G.S42_3350, TX(9194)}; call(G.hull4_3335, undefined, t184268, uint32_t(2)); });
(void)({ const Value t184269 = P14_78037; ({ const Value t184270[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t184269, NM(650), SITE(118800), t184270, uint32_t(3)); }); });
(void)({ const Value t184271 = P14_78037; ({ const Value t184272[] = {({ const Value t184273[] = {TX(9195)}; call(G.m_3334, undefined, t184273, uint32_t(1)); }), TX(1435)}; invoke(t184271, NM(101), SITE(118801), t184272, uint32_t(2)); }); });
(void)({ const Value t184274 = P14_78037; ({ const Value t184275[] = {B8_78038}; invoke(t184274, NM(101), SITE(118802), t184275, uint32_t(1)); }); });
(void)({ const Value t184276[] = {P14_78037, B8_78038, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3338, undefined, t184276, uint32_t(6)); });
(void)({ const Value t184277 = P14_78037; ({ const Value t184278[] = {({ const Value t184279[] = {TX(9196)}; call(G.s_3333, undefined, t184279, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t184277, NM(1710), SITE(118803), t184278, uint32_t(4)); }); });
(void)({ const Value t184280 = P14_78037; ({ const Value t184281[] = {({ const Value t184282[] = {TX(9197)}; call(G.m_3334, undefined, t184282, uint32_t(1)); }), TX(1435)}; invoke(t184280, NM(101), SITE(118804), t184281, uint32_t(2)); }); });
(void)({ const Value t184283 = P14_78037; ({ const Value t184284[] = {({ const Value t184285[] = {TX(9198)}; call(G.m_3334, undefined, t184285, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t184283, NM(362), SITE(118805), t184284, uint32_t(4)); }); });
(void)({ const Value t184286 = P14_78037; ({ const Value t184287[] = {({ const Value t184288[] = {TX(9199)}; call(G.s_3333, undefined, t184288, uint32_t(1)); }), TX(1435), Value(0.65)}; invoke(t184286, NM(101), SITE(118806), t184287, uint32_t(3)); }); });
(void)({ const Value t184289 = P14_78037; ({ const Value t184290[] = {({ const Value t184291[] = {TX(9200)}; call(G.s_3333, undefined, t184291, uint32_t(1)); }), Value(0.7), TX(1435), Value(1.0)}; invoke(t184289, NM(330), SITE(118807), t184290, uint32_t(4)); }); });
(void)({ const Value t184292 = P14_78037; ({ const Value t184293[] = {({ const Value t184294[] = {TX(9201)}; call(G.s_3333, undefined, t184294, uint32_t(1)); }), Value(0.8), TX(1435), Value(1.0)}; invoke(t184292, NM(330), SITE(118808), t184293, uint32_t(4)); }); });
(void)({ const Value t184295 = P14_78037; ({ const Value t184296[] = {({ const Value t184297[] = {TX(9202)}; call(G.s_3333, undefined, t184297, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t184295, NM(1710), SITE(118809), t184296, uint32_t(4)); }); });
Value R3_78039 = ({ const Value t184298[] = {TX(9203)}; call(G.s_3333, undefined, t184298, uint32_t(1)); });
(void)({ const Value t184299 = P14_78037; ({ const Value t184300[] = {({ const Value t184301[] = {TX(9204)}; call(G.s_3333, undefined, t184301, uint32_t(1)); }), Value(1.4), TX(1427), Value(1.0)}; invoke(t184299, NM(1710), SITE(118810), t184300, uint32_t(4)); }); });
(void)({ const Value t184302 = P14_78037; ({ const Value t184303[] = {R3_78039}; invoke(t184302, NM(343), SITE(118811), t184303, uint32_t(1)); }); });
(void)({ const Value t184304 = P14_78037; ({ const Value t184305[] = {R3_78039, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t184304, NM(1711), SITE(118812), t184305, uint32_t(4)); }); });
(void)({ const Value t184306 = P14_78037; ({ const Value t184307[] = {R3_78039, Value(0.35), TX(2299), Value(0.6)}; invoke(t184306, NM(1710), SITE(118813), t184307, uint32_t(4)); }); });
Value K_78040 = ({ const Value t184308[] = {TX(9205)}; call(G.m_3334, undefined, t184308, uint32_t(1)); });
(void)({ const Value t184309 = P14_78037; ({ const Value t184310[] = {K_78040, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.35), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.36)})})}; invoke(t184309, NM(362), SITE(118814), t184310, uint32_t(4)); }); });
(void)({ const Value t184311 = P14_78037; ({ const Value t184312[] = {({ const Value t184313[] = {TX(9206)}; call(G.s_3333, undefined, t184313, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.04)}), listed({Value(0.6), TX(1427), Value(0.34)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t184311, NM(1711), SITE(118815), t184312, uint32_t(4)); }); });
(void)({ const Value t184314 = P14_78037; ({ const Value t184315[] = {({ const Value t184316[] = {TX(9207)}; call(G.s_3333, undefined, t184316, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t184314, NM(1710), SITE(118816), t184315, uint32_t(4)); }); });
(void)({ const Value t184317 = P14_78037; ({ const Value t184318[] = {({ const Value t184319[] = {TX(9208)}; call(G.s_3333, undefined, t184319, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t184317, NM(330), SITE(118817), t184318, uint32_t(4)); }); });
(void)({ const Value t184320 = P14_78037; ({ const Value t184321[] = {TX(9209), Value(0.45), TX(2299), Value(0.75)}; invoke(t184320, NM(1710), SITE(118818), t184321, uint32_t(4)); }); });
(void)({ const Value t184322 = P14_78037; ({ const Value t184323[] = {({ const Value t184324[] = {TX(9210)}; call(G.s_3333, undefined, t184324, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184322, NM(1710), SITE(118819), t184323, uint32_t(4)); }); });
(void)({ const Value t184325 = P14_78037; ({ const Value t184326[] = {({ const Value t184327[] = {TX(9211)}; call(G.s_3333, undefined, t184327, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t184325, NM(1711), SITE(118820), t184326, uint32_t(4)); }); });
(void)({ const Value t184328 = P14_78037; ({ const Value t184329[] = {({ const Value t184330[] = {TX(9212)}; call(G.m_3334, undefined, t184330, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.02)})})}; invoke(t184328, NM(362), SITE(118821), t184329, uint32_t(4)); }); });
Value A3_78041 = ({ const Value t184331[] = {TX(9213)}; call(G.s_3333, undefined, t184331, uint32_t(1)); });
(void)({ const Value t184332 = P14_78037; ({ const Value t184333[] = {A3_78041, TX(1435)}; invoke(t184332, NM(343), SITE(118822), t184333, uint32_t(2)); }); });
(void)({ const Value t184334 = P14_78037; ({ const Value t184335[] = {A3_78041, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t184334, NM(1711), SITE(118823), t184335, uint32_t(4)); }); });
(void)({ const Value t184336 = P14_78037; ({ const Value t184337[] = {A3_78041, Value(0.4), TX(2299), Value(0.7)}; invoke(t184336, NM(1710), SITE(118824), t184337, uint32_t(4)); }); });
Value L2_78042 = ({ const Value t184338[] = {TX(9214)}; call(G.s_3333, undefined, t184338, uint32_t(1)); });
(void)({ const Value t184339 = P14_78037; ({ const Value t184340[] = {L2_78042, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t184339, NM(343), SITE(118825), t184340, uint32_t(2)); }); });
(void)({ const Value t184341 = P14_78037; ({ const Value t184342[] = {L2_78042, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t184341, NM(1711), SITE(118826), t184342, uint32_t(4)); }); });
(void)({ const Value t184343 = P14_78037; ({ const Value t184344[] = {({ const Value t184345[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3336, undefined, t184345, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t184343, NM(343), SITE(118827), t184344, uint32_t(2)); }); });
(void)({ const Value t184346 = P14_78037; ({ const Value t184347[] = {TX(318), ({ const Value t184348[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3336, undefined, t184348, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t184346, NM(383), SITE(118828), t184347, uint32_t(3)); }); });
(void)({ const Value t184349 = P14_78037; ({ const Value t184350[] = {({ const Value t184351[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3336, undefined, t184351, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t184349, NM(1710), SITE(118829), t184350, uint32_t(4)); }); });
{ double q2_78048 = 0.0;
for (; (q2_78048 < 3.0); (q2_78048 = (q2_78048 + 1.0))) {
(void)({ const Value t184353 = P14_78037; ({ const Value t184354[] = {({ const Value t184355[] = {Value((80.6 + (q2_78048 * 0.5))), Value((75.4 - (q2_78048 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box4_3337, undefined, t184355, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t184353, NM(343), SITE(118830), t184354, uint32_t(2)); }); });
} }
(void)({ const Value t184356 = P14_78037; ({ const Value t184357[] = {TX(1738), ({ const Value t184358[] = {TX(9215)}; call(G.s_3333, undefined, t184358, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t184356, NM(383), SITE(118831), t184357, uint32_t(3)); }); });
(void)({ const Value t184359 = P14_78037; ({ const Value t184360[] = {TX(8019), ({ const Value t184361[] = {TX(9216)}; call(G.s_3333, undefined, t184361, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t184359, NM(383), SITE(118832), t184360, uint32_t(3)); }); });
(void)({ const Value t184362 = P14_78037; ({ const Value t184363[] = {L2_78042, Value(0.5), TX(2299), Value(0.9)}; invoke(t184362, NM(1710), SITE(118833), t184363, uint32_t(4)); }); });
Value M6_78043 = ({ const Value t184364[] = {TX(9217)}; call(G.m_3334, undefined, t184364, uint32_t(1)); });
(void)({ const Value t184365 = P14_78037; ({ const Value t184366[] = {M6_78043, TX(1435)}; invoke(t184365, NM(101), SITE(118834), t184366, uint32_t(2)); }); });
(void)({ const Value t184367 = P14_78037; ({ const Value t184368[] = {M6_78043, Value(0.5), TX(2299), Value(0.8)}; invoke(t184367, NM(330), SITE(118835), t184368, uint32_t(4)); }); });
Value N8_78044 = ({ const Value t184369[] = {TX(9218)}; call(G.m_3334, undefined, t184369, uint32_t(1)); });
(void)({ const Value t184370 = P14_78037; ({ const Value t184371[] = {N8_78044, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t184370, NM(101), SITE(118836), t184371, uint32_t(2)); }); });
{ double y_78049 = 26.2; double q2_78050 = 0.0;
for (; (y_78049 < 47.4); (void)(y_78049 = (y_78049 + 1.2)), (q2_78050 = (q2_78050 + 1.0))) {
{ double x_78051 = (Jmod(q2_78050, 2.0) * 1.1);
for (; (x_78051 < 60.0); (void)(x_78051 = (x_78051 + 2.2))) {
if ((x_78051 < 0.1)) {
(void)({ const Value t184374 = P14_78037; ({ const Value t184375[] = {glue({TX(9219), Value(y_78049), TX(2316), Value((y_78049 + 0.5)), TX(9220), Value(y_78049), TX(2316), Value((y_78049 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t184374, NM(101), SITE(118837), t184375, uint32_t(3)); }); });
} else {
if (({ double t184376 = x_78051; (t184376 < ((y_78049 < 32.0) ? (42.0 + ((y_78049 - 25.4) * 1.6)) : (52.6 + ((y_78049 - 32.0) * 0.52)))); })) {
(void)({ const Value t184377 = P14_78037; ({ const Value t184378[] = {glue({TX(2295), Value((x_78051 - 0.9)), TX(25), Value(y_78049), TX(2296), Value(x_78051), TX(25), Value((y_78049 + 0.5)), TX(2296), Value((x_78051 + 0.9)), TX(25), Value(y_78049), TX(2296), Value(x_78051), TX(25), Value((y_78049 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t184377, NM(343), SITE(118838), t184378, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t184379 = P14_78037; ({ const Value t184380[] = {({ const Value t184381[] = {TX(9221)}; call(G.s_3333, undefined, t184381, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t184379, NM(330), SITE(118839), t184380, uint32_t(4)); }); });
Value T4_78045 = ({ const Value t184382[] = {TX(9222)}; call(G.s_3333, undefined, t184382, uint32_t(1)); });
(void)({ const Value t184383 = P14_78037; ({ const Value t184384[] = {T4_78045, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t184383, NM(343), SITE(118840), t184384, uint32_t(2)); }); });
(void)({ const Value t184385 = P14_78037; ({ const Value t184386[] = {T4_78045, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t184385, NM(1711), SITE(118841), t184386, uint32_t(4)); }); });
(void)({ const Value t184387 = P14_78037; ({ const Value t184388[] = {({ const Value t184389[] = {TX(9223)}; call(G.s_3333, undefined, t184389, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t184387, NM(1710), SITE(118842), t184388, uint32_t(4)); }); });
{ double y_78052 = 27.0; double q2_78053 = 0.0;
for (; (y_78052 < 46.6); (void)(y_78052 = (y_78052 + 1.2)), (q2_78053 = (q2_78053 + 1.0))) {
{ double x_78054 = (58.0 + (Jmod(q2_78053, 2.0) * 1.1));
for (; (x_78054 < 74.0); (void)(x_78054 = (x_78054 + 2.2))) {
if ((({ double t184392 = x_78054; (t184392 > (57.6 + ((y_78052 - 27.0) * 0.42))); }) && ({ double t184393 = x_78054; (t184393 < (66.6 + ((y_78052 - 26.0) * 0.44))); }))) {
(void)({ const Value t184394 = P14_78037; ({ const Value t184395[] = {glue({TX(2295), Value((x_78054 - 0.9)), TX(25), Value(y_78052), TX(2296), Value(x_78054), TX(25), Value((y_78052 + 0.5)), TX(2296), Value((x_78054 + 0.9)), TX(25), Value(y_78052), TX(2296), Value(x_78054), TX(25), Value((y_78052 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t184394, NM(343), SITE(118843), t184395, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t184396 = P14_78037; ({ const Value t184397[] = {({ const Value t184398[] = {TX(9224)}; call(G.s_3333, undefined, t184398, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t184396, NM(343), SITE(118844), t184397, uint32_t(2)); }); });
(void)({ const Value t184399[] = {P14_78037, ({ const Value t184400[] = {TX(9225)}; call(G.m_3334, undefined, t184400, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1368), Value(0.3)}; call(G.band3_3339, undefined, t184399, uint32_t(6)); });
(void)({ const Value t184401 = P14_78037; ({ const Value t184402[] = {({ const Value t184403[] = {TX(9226)}; call(G.s_3333, undefined, t184403, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.45)}; invoke(t184401, NM(330), SITE(118845), t184402, uint32_t(4)); }); });
(void)({ const Value t184404 = P14_78037; ({ const Value t184405[] = {({ const Value t184406[] = {TX(9227)}; call(G.s_3333, undefined, t184406, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.7), TX(1427), Value(0.06)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t184404, NM(1711), SITE(118846), t184405, uint32_t(4)); }); });
Value Y_78046 = ({ const Value t184407[] = {TX(9228)}; call(G.m_3334, undefined, t184407, uint32_t(1)); });
(void)({ const Value t184408 = P14_78037; ({ const Value t184409[] = {Y_78046}; invoke(t184408, NM(101), SITE(118847), t184409, uint32_t(1)); }); });
(void)({ const Value t184410 = P14_78037; ({ const Value t184411[] = {Y_78046, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.2), TX(1427), Value(0.3)}), listed({Value(0.36), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t184410, NM(362), SITE(118848), t184411, uint32_t(4)); }); });
(void)({ const Value t184412 = P14_78037; ({ const Value t184413[] = {({ const Value t184414[] = {TX(9229)}; call(G.s_3333, undefined, t184414, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t184412, NM(330), SITE(118849), t184413, uint32_t(4)); }); });
Value W6_78047 = ({ const Value t184415[] = {TX(9230)}; call(G.s_3333, undefined, t184415, uint32_t(1)); });
(void)({ const Value t184416 = P14_78037; ({ const Value t184417[] = {W6_78047, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t184416, NM(343), SITE(118850), t184417, uint32_t(2)); }); });
(void)({ const Value t184418 = P14_78037; ({ const Value t184419[] = {W6_78047, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t184418, NM(1711), SITE(118851), t184419, uint32_t(4)); }); });
(void)({ const Value t184420 = P14_78037; ({ const Value t184421[] = {({ const Value t184422[] = {TX(9231)}; call(G.s_3333, undefined, t184422, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t184420, NM(1710), SITE(118852), t184421, uint32_t(4)); }); });
return undefined;
}
// function 112312
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78471 = c.fn->held_()[0];   
(void)({ const Value t187475[] = {P14_78471, ({ const Value t187476[] = {G.U60f_3404}; call(G.half2_3358, undefined, t187476, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3365, undefined, t187475, uint32_t(6)); });
(void)({ const Value t187477[] = {P14_78471, ({ const Value t187478[] = {TX(9799)}; call(G.half2_3358, undefined, t187478, uint32_t(1)); }), ({ const Value t187479[] = {TX(9800)}; call(G.half2_3358, undefined, t187479, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3367, undefined, t187477, uint32_t(5)); });
(void)({ const Value t187480 = P14_78471; ({ const Value t187481[] = {({ const Value t187482[] = {TX(9801)}; call(G.shut_3360, undefined, t187482, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t187480, NM(343), SITE(119863), t187481, uint32_t(3)); }); });
(void)({ const Value t187483 = P14_78471; ({ const Value t187484[] = {({ const Value t187485[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box5_3363, undefined, t187485, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t187483, NM(101), SITE(119864), t187484, uint32_t(3)); }); });
(void)({ const Value t187486 = P14_78471; ({ const Value t187487[] = {({ const Value t187488[] = {TX(9802)}; call(G.run4_3361, undefined, t187488, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t187486, NM(330), SITE(119865), t187487, uint32_t(4)); }); });
(void)({ const Value t187489 = P14_78471; ({ const Value t187490[] = {({ const Value t187491[] = {TX(9803)}; call(G.run4_3361, undefined, t187491, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t187489, NM(330), SITE(119866), t187490, uint32_t(4)); }); });
(void)({ const Value t187492 = P14_78471; ({ const Value t187493[] = {({ const Value t187494[] = {TX(9804)}; call(G.half2_3358, undefined, t187494, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.46)}), listed({Value(0.5), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1427), Value(0.08)})})}; invoke(t187492, NM(362), SITE(119867), t187493, uint32_t(4)); }); });
(void)({ const Value t187495 = P14_78471; ({ const Value t187496[] = {({ const Value t187497[] = {TX(9805)}; call(G.run4_3361, undefined, t187497, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t187495, NM(1710), SITE(119868), t187496, uint32_t(4)); }); });
(void)({ const Value t187498 = P14_78471; ({ const Value t187499[] = {({ const Value t187500[] = {TX(9806)}; call(G.run4_3361, undefined, t187500, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.42)}; invoke(t187498, NM(1710), SITE(119869), t187499, uint32_t(4)); }); });
(void)({ const Value t187501 = P14_78471; ({ const Value t187502[] = {({ const Value t187503[] = {TX(9807)}; call(G.shut_3360, undefined, t187503, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t187501, NM(1711), SITE(119870), t187502, uint32_t(4)); }); });
(void)({ const Value t187504 = P14_78471; ({ const Value t187505[] = {({ const Value t187506[] = {TX(9808)}; call(G.shut_3360, undefined, t187506, uint32_t(1)); }), TX(1435)}; invoke(t187504, NM(343), SITE(119871), t187505, uint32_t(2)); }); });
(void)({ const Value t187507 = P14_78471; ({ const Value t187508[] = {({ const Value t187509[] = {TX(9809)}; call(G.half2_3358, undefined, t187509, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187507, NM(101), SITE(119872), t187508, uint32_t(2)); }); });
for (Walk t187510(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t187510.next();) { Value y_78472 = t187510.now();
(void)({ const Value t187511 = P14_78471; ({ const Value t187512[] = {glue({TX(9810), y_78472, TX(9811)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t187511, NM(330), SITE(119873), t187512, uint32_t(4)); }); });
}
(void)({ const Value t187513 = P14_78471; ({ const Value t187514[] = {TX(318), ({ const Value t187515[] = {TX(9812)}; call(G.shut_3360, undefined, t187515, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t187513, NM(383), SITE(119874), t187514, uint32_t(3)); }); });
(void)({ const Value t187516 = P14_78471; ({ const Value t187517[] = {TX(1738), ({ const Value t187518[] = {TX(9813)}; call(G.shut_3360, undefined, t187518, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t187516, NM(383), SITE(119875), t187517, uint32_t(3)); }); });
for (Walk t187519(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t187519.next();) { const Value t187520 = listOf(t187519.now()); Value x_78473 = element(t187520, 0.0); Value r_78474 = element(t187520, 1.0);
{
(void)({ const Value t187521 = P14_78471; ({ const Value t187522[] = {({ const Value t187523[] = {x_78473, Value(61.0), r_78474}; call(G.ov2_3362, undefined, t187523, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t187521, NM(343), SITE(119876), t187522, uint32_t(2)); }); });
(void)({ const Value t187524 = P14_78471; ({ const Value t187525[] = {({ const Value t187526[] = {x_78473, Value(61.0), Value((num(r_78474) * 0.6))}; call(G.ov2_3362, undefined, t187526, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t187524, NM(343), SITE(119877), t187525, uint32_t(3)); }); });
(void)({ const Value t187527 = P14_78471; ({ const Value t187528[] = {({ const Value t187529[] = {x_78473, Value(61.0), r_78474}; call(G.ov2_3362, undefined, t187529, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t187527, NM(1710), SITE(119878), t187528, uint32_t(4)); }); });
}
}
(void)({ const Value t187530 = P14_78471; ({ const Value t187531[] = {({ const Value t187532[] = {TX(9814)}; call(G.shut_3360, undefined, t187532, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t187530, NM(1711), SITE(119879), t187531, uint32_t(4)); }); });
(void)({ const Value t187533 = P14_78471; ({ const Value t187534[] = {({ const Value t187535[] = {TX(9815)}; call(G.half2_3358, undefined, t187535, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t187533, NM(362), SITE(119880), t187534, uint32_t(4)); }); });
(void)({ const Value t187536 = P14_78471; ({ const Value t187537[] = {({ const Value t187538[] = {TX(9816)}; call(G.arch_3359, undefined, t187538, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t187536, NM(330), SITE(119881), t187537, uint32_t(4)); }); });
(void)({ const Value t187539 = P14_78471; ({ const Value t187540[] = {({ const Value t187541[] = {TX(9817)}; call(G.arch_3359, undefined, t187541, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t187539, NM(330), SITE(119882), t187540, uint32_t(4)); }); });
return undefined;
}
// rear 113655
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78779 = c[0]; 
Value D9_78780 = ({ const Value t189919[] = {G.B10_3422}; call(G.sym_3410, undefined, t189919, uint32_t(1)); });
(void)({ const Value t189920 = P14_78779; ({ const Value t189921[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t189920, NM(650), SITE(120690), t189921, uint32_t(3)); }); });
(void)({ const Value t189922[] = {P14_78779, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3416, undefined, t189922, uint32_t(4)); });
(void)({ const Value t189923 = P14_78779; ({ const Value t189924[] = {D9_78780}; invoke(t189923, NM(101), SITE(120691), t189924, uint32_t(1)); }); });
(void)({ const Value t189925[] = {P14_78779, D9_78780, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3414, undefined, t189925, uint32_t(5)); });
(void)({ const Value t189926[] = {P14_78779, D9_78780, Value(57.0), Value(62.6), Value(65.4), TX(1368), Value(0.55)}; call(G.band4_3415, undefined, t189926, uint32_t(7)); });
(void)({ const Value t189927[] = {P14_78779, D9_78780, Value(34.0), Value(46.0), Value(58.0), TX(1427), Value(0.4)}; call(G.band4_3415, undefined, t189927, uint32_t(7)); });
(void)({ const Value t189928[] = {P14_78779, TX(10224), TX(10225), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3417, undefined, t189928, uint32_t(6)); });
(void)({ const Value t189929 = P14_78779; ({ const Value t189930[] = {TX(10226), Value(0.4), TX(2299), Value(0.3)}; invoke(t189929, NM(1710), SITE(120692), t189930, uint32_t(4)); }); });
(void)({ const Value t189931 = P14_78779; ({ const Value t189932[] = {TX(10227), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.4), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t189931, NM(362), SITE(120693), t189932, uint32_t(4)); }); });
(void)({ const Value t189933 = P14_78779; ({ const Value t189934[] = {TX(10228), Value(0.5), TX(2299), Value(0.55)}; invoke(t189933, NM(330), SITE(120694), t189934, uint32_t(4)); }); });
(void)({ const Value t189935 = P14_78779; ({ const Value t189936[] = {TX(10229), Value(0.55), TX(2299), Value(0.85)}; invoke(t189935, NM(1710), SITE(120695), t189936, uint32_t(4)); }); });
(void)({ const Value t189937 = P14_78779; ({ const Value t189938[] = {TX(10230), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.5), TX(1427), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.22)})})}; invoke(t189937, NM(1711), SITE(120696), t189938, uint32_t(4)); }); });
(void)({ const Value t189939 = P14_78779; ({ const Value t189940[] = {({ const Value t189941[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3412, undefined, t189941, uint32_t(3)); }), TX(1427)}; invoke(t189939, NM(101), SITE(120697), t189940, uint32_t(2)); }); });
(void)({ const Value t189942 = P14_78779; ({ const Value t189943[] = {({ const Value t189944[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3412, undefined, t189944, uint32_t(3)); }), TX(2336)}; invoke(t189942, NM(101), SITE(120698), t189943, uint32_t(2)); }); });
(void)({ const Value t189945 = P14_78779; ({ const Value t189946[] = {TX(10231), Value(0.9), TX(1435)}; invoke(t189945, NM(330), SITE(120699), t189946, uint32_t(3)); }); });
(void)({ const Value t189947 = P14_78779; ({ const Value t189948[] = {TX(10232), Value(0.7), TX(1435), Value(0.9)}; invoke(t189947, NM(330), SITE(120700), t189948, uint32_t(4)); }); });
(void)({ const Value t189949 = P14_78779; ({ const Value t189950[] = {({ const Value t189951[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3412, undefined, t189951, uint32_t(4)); }), TX(1435)}; invoke(t189949, NM(101), SITE(120701), t189950, uint32_t(2)); }); });
Value L2_78781 = TX(10233);
(void)({ const Value t189952 = P14_78779; ({ const Value t189953[] = {L2_78781, TX(1435)}; invoke(t189952, NM(343), SITE(120702), t189953, uint32_t(2)); }); });
(void)({ const Value t189954 = P14_78779; ({ const Value t189955[] = {TX(23), TX(10234), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t189954, NM(383), SITE(120703), t189955, uint32_t(3)); }); });
Value C3_78782 = TX(10235);
(void)({ const Value t189956 = P14_78779; ({ const Value t189957[] = {C3_78782, TX(1618)}; invoke(t189956, NM(343), SITE(120704), t189957, uint32_t(2)); }); });
(void)({ const Value t189958 = P14_78779; ({ const Value t189959[] = {TX(1738), TX(10236), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t189958, NM(383), SITE(120705), t189959, uint32_t(3)); }); });
(void)({ const Value t189960 = P14_78779; ({ const Value t189961[] = {TX(2329), TX(10237)}; invoke(t189960, NM(383), SITE(120706), t189961, uint32_t(2)); }); });
(void)({ const Value t189962 = P14_78779; ({ const Value t189963[] = {({ const Value t189964[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3412, undefined, t189964, uint32_t(3)); }), TX(1437), Value(0.6)}; invoke(t189962, NM(343), SITE(120707), t189963, uint32_t(3)); }); });
(void)({ const Value t189965 = P14_78779; ({ const Value t189966[] = {({ const Value t189967[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3412, undefined, t189967, uint32_t(3)); }), TX(2318), Value(0.5)}; invoke(t189965, NM(343), SITE(120708), t189966, uint32_t(3)); }); });
(void)({ const Value t189968 = P14_78779; ({ const Value t189969[] = {C3_78782, Value(0.4), TX(8043), Value(0.9)}; invoke(t189968, NM(1710), SITE(120709), t189969, uint32_t(4)); }); });
(void)({ const Value t189970 = P14_78779; ({ const Value t189971[] = {({ const Value t189972[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3412, undefined, t189972, uint32_t(3)); }), Value(0.5), TX(8043), Value(0.9)}; invoke(t189970, NM(1710), SITE(120710), t189971, uint32_t(4)); }); });
(void)({ const Value t189973 = P14_78779; ({ const Value t189974[] = {({ const Value t189975[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3412, undefined, t189975, uint32_t(3)); }), TX(8043), Value(0.35)}; invoke(t189973, NM(343), SITE(120711), t189974, uint32_t(3)); }); });
(void)({ const Value t189976 = P14_78779; ({ const Value t189977[] = {({ const Value t189978[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3412, undefined, t189978, uint32_t(3)); }), Value(0.5), TX(8043), Value(0.8)}; invoke(t189976, NM(1710), SITE(120712), t189977, uint32_t(4)); }); });
(void)({ const Value t189979 = P14_78779; ({ const Value t189980[] = {({ const Value t189981[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3412, undefined, t189981, uint32_t(3)); }), TX(8043), Value(0.3)}; invoke(t189979, NM(343), SITE(120713), t189980, uint32_t(3)); }); });
(void)({ const Value t189982 = P14_78779; ({ const Value t189983[] = {L2_78781, Value(0.5), TX(2299), Value(0.8)}; invoke(t189982, NM(1710), SITE(120714), t189983, uint32_t(4)); }); });
(void)({ const Value t189984 = P14_78779; ({ const Value t189985[] = {TX(10238), Value(0.5), TX(2299), Value(0.75)}; invoke(t189984, NM(1710), SITE(120715), t189985, uint32_t(4)); }); });
Value N8_78783 = TX(10239);
(void)({ const Value t189986 = P14_78779; ({ const Value t189987[] = {N8_78783, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1427), Value(0.25)}), listed({Value(0.8), TX(1427), Value(0.75)}), listed({Value(1.0), TX(1648), Value(0.85)})})}; invoke(t189986, NM(362), SITE(120716), t189987, uint32_t(4)); }); });
(void)({ const Value t189988 = P14_78779; ({ const Value t189989[] = {N8_78783, Value(0.4), TX(2299), Value(0.5)}; invoke(t189988, NM(330), SITE(120717), t189989, uint32_t(4)); }); });
(void)({ const Value t189990 = P14_78779; ({ const Value t189991[] = {({ const Value t189992[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box6_3413, undefined, t189992, uint32_t(5)); }), TX(1435)}; invoke(t189990, NM(101), SITE(120718), t189991, uint32_t(2)); }); });
(void)({ const Value t189993 = P14_78779; ({ const Value t189994[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t189993, NM(676), SITE(120719), t189994, uint32_t(4)); }); });
(void)({ const Value t189995 = P14_78779; ({ const Value t189996[] = {TX(10240), TX(1435)}; invoke(t189995, NM(101), SITE(120720), t189996, uint32_t(2)); }); });
(void)({ const Value t189997 = P14_78779; ({ const Value t189998[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t189997, NM(257), SITE(120721), t189998, uint32_t(5)); }); });
(void)({ const Value t189999 = P14_78779; ({ const Value t190000[] = {TX(10241), Value(0.5), TX(2299), Value(0.6)}; invoke(t189999, NM(1710), SITE(120722), t190000, uint32_t(4)); }); });
Value G14_78784 = TX(10242);
(void)({ const Value t190001 = P14_78779; ({ const Value t190002[] = {G14_78784}; invoke(t190001, NM(101), SITE(120723), t190002, uint32_t(1)); }); });
(void)({ const Value t190003 = P14_78779; ({ const Value t190004[] = {G14_78784, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.6), TX(1457), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t190003, NM(362), SITE(120724), t190004, uint32_t(4)); }); });
(void)({ const Value t190005 = P14_78779; ({ const Value t190006[] = {TX(10243), Value(0.5), TX(2299), Value(0.8)}; invoke(t190005, NM(330), SITE(120725), t190006, uint32_t(4)); }); });
(void)({ const Value t190007 = P14_78779; ({ const Value t190008[] = {TX(1432), TX(10244)}; invoke(t190007, NM(383), SITE(120726), t190008, uint32_t(2)); }); });
if (!truthy(get(get(P14_78779, NM(133), SITE(120727)), NM(955), SITE(120728)))) {
{
Value U2_78785 = TX(10245);
(void)({ const Value t190009 = P14_78779; ({ const Value t190010[] = {U2_78785}; invoke(t190009, NM(343), SITE(120729), t190010, uint32_t(1)); }); });
(void)({ const Value t190011 = P14_78779; ({ const Value t190012[] = {TX(10245), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.45), TX(1648), Value(0.15)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t190011, NM(1709), SITE(120730), t190012, uint32_t(4)); }); });
(void)({ const Value t190013 = P14_78779; ({ const Value t190014[] = {TX(10246), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.45), TX(1648), Value(0.15)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t190013, NM(1709), SITE(120731), t190014, uint32_t(4)); }); });
(void)({ const Value t190015 = P14_78779; ({ const Value t190016[] = {U2_78785, Value(0.4), TX(2299), Value(0.6)}; invoke(t190015, NM(1710), SITE(120732), t190016, uint32_t(4)); }); });
Value W6_78786 = TX(10247);
(void)({ const Value t190017 = P14_78779; ({ const Value t190018[] = {W6_78786}; invoke(t190017, NM(101), SITE(120733), t190018, uint32_t(1)); }); });
(void)({ const Value t190019 = P14_78779; ({ const Value t190020[] = {W6_78786, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.5), TX(1427), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.75)})})}; invoke(t190019, NM(362), SITE(120734), t190020, uint32_t(4)); }); });
(void)({ const Value t190021 = P14_78779; ({ const Value t190022[] = {W6_78786, Value(0.4), TX(2299), Value(0.6)}; invoke(t190021, NM(330), SITE(120735), t190022, uint32_t(4)); }); });
}
}
return undefined;
}
// screws 119692
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80270 = c[0]; Value l_80271 = c[1]; Value t200721 = c[2]; if (t200721.undef()) t200721 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_80272 = t200721; 
for (Walk t200722(l_80271); t200722.next();) { const Value t200723 = listOf(t200722.now()); Value x_80273 = element(t200723, 0.0); Value y_80274 = element(t200723, 1.0);
(void)({ const Value t200724 = P14_80270; ({ const Value t200725[] = {({ const Value t200726[] = {x_80273, y_80274, Value(0.45)}; call(G.ov2_3362, undefined, t200726, uint32_t(3)); }), c2_80272}; invoke(t200724, NM(101), SITE(124787), t200725, uint32_t(2)); }); });
}
return undefined;
}
// wing 120340
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80456 = c[0]; Value x02_80457 = c[1]; Value x12_80458 = c[2]; Value y02_80459 = c[3]; Value y12_80460 = c[4]; Value h4_80461 = c[5]; Value s2_80462 = c[6]; Value t201856 = c[7]; if (t201856.undef()) t201856 = Value(object()); Value o_80463 = t201856; 
return ({ const Value t201857[] = {P14_80456, x02_80457, x12_80458, y02_80459, y12_80460, h4_80461, s2_80462, ({ Obj* t201858 = object(2); t201858->put(NM(6), Value(1.0)); copyInto(t201858, o_80463); Value{t201858}; })}; call(G.swell_3522, undefined, t201857, uint32_t(8)); });
}
// draw 120459
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80582 = c[0]; Value L2_80583 = c[1]; Value X_80584 = c[2]; 
const Value t202143 = listOf(({ const Value t202142[] = {P14_80582, L2_80583, X_80584, made(SHAPE(1907), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3536, undefined, t202142, uint32_t(4)); })); Value x_80585 = element(t202143, 0.0); Value y_80586 = element(t202143, 1.0);
(void)({ const Value t202144[] = {P14_80582, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1908), {Value(44.0), Value(4.0)})}; call(G.swell_3522, undefined, t202144, uint32_t(8)); });
if (!truthy(get(get(P14_80582, NM(133), SITE(125264)), NM(498), SITE(125265)))) {
(void)({ const Value t202145 = P14_80582; ({ const Value t202146[] = {({ const Value t202147[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box7_3530, undefined, t202147, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1435), Value(0.02)}), listed({Value(0.8), TX(1435), Value(0.16)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t202145, NM(362), SITE(125266), t202146, uint32_t(4)); }); });
}
(void)({ x_80585; undefined; });
(void)({ y_80586; undefined; });
return undefined;
}
// function 120902
Value w13672(const Call& c) { (void)c;   const Value s2_80853 = c.fn->held_()[0];  Value i_80854 = c[0]; 
return ({ const Value t202821[] = {({ const Value t202822 = s2_80853; ({ const Value t202823[] = {i_80854, add(i_80854, Value(2.0))}; invoke(t202822, NM(358), SITE(125354), t202823, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(125353)), undefined, t202821, uint32_t(2)); });
}
// function 121800
Value w13762(const Call& c) { (void)c;     Box* s2_81272 = box(c[0]); 
return Value(function(w13763, "", 0, {Value(reinterpret_cast<uint64_t>(s2_81272), 0)}, 2));
}
// draw 121934
Value w13777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81382 = c[0]; 
Value g_81383 = get(gl_81382, NM(362), SITE(126900));
if (!truthy(get(self, NM(304), SITE(126901)))) {
return undefined;
}
(void)({ const Value t204383 = g_81383; ({ const Value t204384[] = {Value(false)}; invoke(t204383, NM(1618), SITE(126902), t204384, uint32_t(1)); }); });
(void)({ const Value t204385 = gl_81382; ({ const Value t204386[] = {TX(1980)}; invoke(t204385, NM(699), SITE(126903), t204386, uint32_t(1)); }); });
(void)({ const Value t204387 = g_81383; ({ const Value t204388[] = {element(get(get(get(get(gl_81382, NM(702), SITE(126904)), NM(59), SITE(126905)), NM(827), SITE(126906)), NM(6), SITE(126907)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t204387, NM(1619), SITE(126908), t204388, uint32_t(4)); }); });
(void)({ const Value t204389 = gl_81382; ({ const Value t204390[] = {TX(1980), get(self, NM(80), SITE(126909)), get(self, NM(304), SITE(126910))}; invoke(t204389, NM(766), SITE(126911), t204390, uint32_t(3)); }); });
(void)({ const Value t204391 = g_81383; ({ const Value t204392[] = {Value(true)}; invoke(t204391, NM(1618), SITE(126912), t204392, uint32_t(1)); }); });
return undefined;
}
// v 122737
Value w13862(const Call& c) { (void)c;     Value t_81844 = c[0]; 
return ({ const Value t205881 = get(t_81844, NM(2418), SITE(128290)); truthy(t205881) ? t205881 : Value(0.0); });
}
// function 123650
Value w13957(const Call& c) { (void)c;     Value d_82374 = c[0]; 
return ({ Value t206968 = ({ const Value t206966 = d_82374; invoke(t206966, NM(1280), SITE(129297), nullptr, uint32_t(0)); }); add(t206968, Value((num(({ const Value t206967 = d_82374; invoke(t206967, NM(1281), SITE(129298), nullptr, uint32_t(0)); })) / 60.0))); });
}
// show 123704
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82386 = c[0]; Value what_82387 = c[1]; Value x_82388 = c[2]; Value y_82389 = c[3]; Value h4_82390 = c[4]; Value col_82391 = c[5]; 
if (({ double t206975 = (num(h4_82390) * num(get(p_82386, NM(3119), SITE(129318)))); (t206975 < (G.LEAST_3597 * 0.98)); })) {
return undefined;
}
Value s2_82392 = (equal(what_82387, TX(12669)) ? ({ const Value t206976 = self; invoke(t206976, NM(2456), SITE(129319), nullptr, uint32_t(0)); }) : ({ const Value t206977 = self; invoke(t206977, NM(3139), SITE(129320), nullptr, uint32_t(0)); })); double w_82393 = (num(h4_82390) * 0.74); Value o_82394 = made(SHAPE(1087), {Value(0.06)});
if (equal(what_82387, TX(12669))) {
{
(void)({ const Value t206978 = p_82386; ({ const Value t206979[] = {({ const Value t206980 = s2_82392; ({ const Value t206981[] = {Value(0.0), Value((-2.0))}; invoke(t206980, NM(358), SITE(129321), t206981, uint32_t(2)); }); }), Value((num(x_82388) - (w_82393 * 0.3))), y_82389, h4_82390, col_82391, Value(0.0), ({ Obj* t206982 = object(2); copyInto(t206982, o_82394); t206982->put(NM(397), Value(1.0)); Value{t206982}; })}; invoke(t206978, NM(2437), SITE(129322), t206979, uint32_t(7)); }); });
(void)({ const Value t206983 = p_82386; ({ const Value t206984[] = {({ const Value t206985 = s2_82392; ({ const Value t206986[] = {Value((-2.0))}; invoke(t206985, NM(358), SITE(129323), t206986, uint32_t(1)); }); }), add(x_82388, Value((w_82393 * 0.3))), y_82389, h4_82390, col_82391, Value(0.0), ({ Obj* t206987 = object(2); copyInto(t206987, o_82394); t206987->put(NM(397), Value((-1.0))); Value{t206987}; })}; invoke(t206983, NM(2437), SITE(129324), t206984, uint32_t(7)); }); });
for (Walk t206988(listed({Value((-1.0)), Value(1.0)})); t206988.next();) { Value m3_82398 = t206988.now();
(void)({ const Value t206989 = p_82386; ({ const Value t206990[] = {x_82388, add(y_82389, Value(((num(m3_82398) * num(h4_82390)) * 0.2))), Value((num(h4_82390) * 0.08)), col_82391}; invoke(t206989, NM(130), SITE(129325), t206990, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t206993 = listOf(({ const Value t206991 = s2_82392; ({ const Value t206992[] = {TX(2621)}; invoke(t206991, NM(45), SITE(129326), t206992, uint32_t(1)); }); })); Value a2_82395 = element(t206993, 0.0); Value b_82396 = element(t206993, 1.0); double all6_82397 = (num(({ Value t206994 = lengthOf(a2_82395, SITE(129327)); add(t206994, Value((truthy(b_82396) ? 1.0 : 0.0))); })) * w_82393);
(void)({ const Value t206995 = p_82386; ({ const Value t206996[] = {a2_82395, Value(({ Value t206997 = add(x_82388, Value((all6_82397 / 2.0))); (num(t206997) - (truthy(b_82396) ? (w_82393 * 1.15) : 0.0)); })), y_82389, h4_82390, col_82391, Value(0.0), ({ Obj* t206998 = object(2); copyInto(t206998, o_82394); t206998->put(NM(397), Value(1.0)); Value{t206998}; })}; invoke(t206995, NM(2437), SITE(129328), t206996, uint32_t(7)); }); });
if (truthy(b_82396)) {
{
(void)({ const Value t206999 = p_82386; ({ const Value t207000[] = {b_82396, Value((num(add(x_82388, Value((all6_82397 / 2.0)))) - (w_82393 * 0.8))), y_82389, h4_82390, col_82391, Value(0.0), ({ Obj* t207001 = object(2); copyInto(t207001, o_82394); t207001->put(NM(397), Value((-1.0))); Value{t207001}; })}; invoke(t206999, NM(2437), SITE(129329), t207000, uint32_t(7)); }); });
(void)({ const Value t207002 = p_82386; ({ const Value t207003[] = {Value((num(add(x_82388, Value((all6_82397 / 2.0)))) - (w_82393 * 0.96))), add(y_82389, Value((num(h4_82390) * 0.45))), Value((num(h4_82390) * 0.09)), col_82391}; invoke(t207002, NM(130), SITE(129330), t207003, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123738
Value w13966(const Call& c) { (void)c;     Value t_82415 = c[0]; 
const Value t207034 = listOf(({ const Value t207032 = ({ const Value t207030 = ({ const Value t207028 = t_82415; ({ const Value t207029[] = {TX(1408), TX(26)}; invoke(t207028, NM(1653), SITE(129362), t207029, uint32_t(2)); }); }); ({ const Value t207031[] = {TX(25)}; invoke(t207030, NM(45), SITE(129363), t207031, uint32_t(1)); }); }); ({ const Value t207033[] = {global(NM(1021), SITE(129364))}; invoke(t207032, NM(41), SITE(129365), t207033, uint32_t(1)); }); })); Value x_82416 = element(t207034, 0.0); Value y_82417 = element(t207034, 1.0);
return listed({x_82416, y_82417, ({ const Value t207035 = t_82415; ({ const Value t207036[] = {TX(1408)}; invoke(t207035, NM(1037), SITE(129366), t207036, uint32_t(1)); }); })});
}
// door 124974
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82860 = c[0]; 
(void)({ const Value t208732 = D9_82860; ({ const Value t208733[] = {TX(12919), Value(0.8), TX(1434), Value(0.9)}; invoke(t208732, NM(330), SITE(130193), t208733, uint32_t(4)); }); });
(void)({ const Value t208734 = D9_82860; ({ const Value t208735[] = {TX(12920), Value(0.3), TX(1435), Value(0.7)}; invoke(t208734, NM(330), SITE(130194), t208735, uint32_t(4)); }); });
(void)({ const Value t208736 = D9_82860; ({ const Value t208737[] = {({ const Value t208738 = D9_82860; ({ const Value t208739[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t208738, NM(40), SITE(130195), t208739, uint32_t(3)); }); }), TX(1434), Value(1.0), Value(1.0)}; invoke(t208736, NM(101), SITE(130196), t208737, uint32_t(4)); }); });
(void)({ const Value t208740 = D9_82860; ({ const Value t208741[] = {TX(12921), Value(1.6), TX(1434), Value(1.0), Value(3.0)}; invoke(t208740, NM(330), SITE(130197), t208741, uint32_t(5)); }); });
(void)({ const Value t208742 = D9_82860; ({ const Value t208743[] = {TX(12922), Value(0.35), TX(1578), Value(0.5), Value(3.0)}; invoke(t208742, NM(330), SITE(130198), t208743, uint32_t(5)); }); });
(void)({ const Value t208744[] = {D9_82860, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1434)}; call(G.crank4_3653, undefined, t208744, uint32_t(6)); });
(void)({ const Value t208745 = D9_82860; ({ const Value t208746[] = {TX(12923), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t208745, NM(101), SITE(130199), t208746, uint32_t(4)); }); });
(void)({ const Value t208747 = D9_82860; ({ const Value t208748[] = {TX(12924), Value(0.7), TX(1434), Value(0.8), Value(5.0)}; invoke(t208747, NM(330), SITE(130200), t208748, uint32_t(5)); }); });
{ double i_82861 = 0.0;
for (; (i_82861 < 5.0); (i_82861 = (i_82861 + 1.0))) {
(void)({ const Value t208750 = D9_82860; ({ const Value t208751[] = {listed({listed({Value(5.0), Value((31.0 + (i_82861 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_82861 * 2.0)))})}), Value(0.35), TX(1435), Value(0.45)}; invoke(t208750, NM(330), SITE(130201), t208751, uint32_t(4)); }); });
} }
(void)({ const Value t208752 = D9_82860; ({ const Value t208753[] = {TX(12925), Value(0.5), TX(2336), Value(0.6)}; invoke(t208752, NM(330), SITE(130202), t208753, uint32_t(4)); }); });
return undefined;
}
// door 125118
Value w14088(const Call& c) { (void)c;     Value D9_82877 = c[0]; 
(void)({ const Value t208902 = D9_82877; ({ const Value t208903[] = {TX(12938), Value(0.4), TX(1435), Value(0.6)}; invoke(t208902, NM(330), SITE(130274), t208903, uint32_t(4)); }); });
Value I2_82878 = TX(12953);
(void)({ const Value t208904 = D9_82877; ({ const Value t208905[] = {I2_82878, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t208904, NM(101), SITE(130275), t208905, uint32_t(2)); }); });
(void)({ const Value t208906 = D9_82877; ({ const Value t208907[] = {I2_82878, listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.07)})})}; invoke(t208906, NM(362), SITE(130276), t208907, uint32_t(2)); }); });
(void)({ const Value t208908 = D9_82877; ({ const Value t208909[] = {I2_82878, Value(0.4), TX(1435), Value(0.7)}; invoke(t208908, NM(450), SITE(130277), t208909, uint32_t(4)); }); });
(void)({ const Value t208910 = D9_82877; ({ const Value t208911[] = {TX(12954), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208910, NM(101), SITE(130278), t208911, uint32_t(4)); }); });
(void)({ const Value t208912 = D9_82877; ({ const Value t208913[] = {TX(12955), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t208912, NM(330), SITE(130279), t208913, uint32_t(5)); }); });
(void)({ const Value t208914 = D9_82877; ({ const Value t208915[] = {TX(12956), TX(1435), Value(1.0), Value(1.4)}; invoke(t208914, NM(101), SITE(130280), t208915, uint32_t(4)); }); });
(void)({ const Value t208916 = D9_82877; ({ const Value t208917[] = {TX(12957), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t208916, NM(330), SITE(130281), t208917, uint32_t(5)); }); });
for (Walk t208918(listed({Value(16.0), Value(22.0), Value(28.0)})); t208918.next();) { Value x_82879 = t208918.now();
(void)({ const Value t208919 = D9_82877; ({ const Value t208920[] = {({ const Value t208921 = D9_82877; ({ const Value t208922[] = {x_82879, Value(23.4), add(x_82879, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t208921, NM(259), SITE(130282), t208922, uint32_t(5)); }); }), TX(1435), Value(0.9), Value(5.4)}; invoke(t208919, NM(101), SITE(130283), t208920, uint32_t(4)); }); });
}
(void)({ const Value t208923 = D9_82877; ({ const Value t208924[] = {({ const Value t208925 = D9_82877; ({ const Value t208926[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208925, NM(40), SITE(130284), t208926, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t208923, NM(101), SITE(130285), t208924, uint32_t(4)); }); });
(void)({ const Value t208927 = D9_82877; ({ const Value t208928[] = {({ const Value t208929 = D9_82877; ({ const Value t208930[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t208929, NM(40), SITE(130286), t208930, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t208927, NM(450), SITE(130287), t208928, uint32_t(5)); }); });
return undefined;
}
// foot5 125498
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82967 = c[0]; Value i_82968 = c[1]; Value C3_82969 = c[2]; 
Value w_82970 = get(C3_82969, NM(650), SITE(130503)); Value y_82971 = ({ const Value t209316 = G.Cab_3674; ({ const Value t209317[] = {i_82968}; invoke(t209316, NM(3150), SITE(130504), t209317, uint32_t(1)); }); });
if (!equal(i_82968, Value(5.0))) {
{
Value d_82972 = glue({TX(2295), Value((num(get(w_82970, NM(0), SITE(130505))) - 4.2)), TX(25), y_82971, TX(2296), add(get(w_82970, NM(0), SITE(130506)), Value(4.2)), TX(25), y_82971, TX(2296), add(get(w_82970, NM(0), SITE(130507)), Value(5.4)), TX(12992), Value((num(get(w_82970, NM(0), SITE(130508))) - 5.4)), TX(12993)});
(void)({ const Value t209318 = P14_82967; ({ const Value t209319[] = {d_82972, Value((num(get(w_82970, NM(0), SITE(130509))) - 5.0)), add(get(w_82970, NM(0), SITE(130510)), Value(5.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t209318, NM(1709), SITE(130511), t209319, uint32_t(4)); }); });
}
}
(void)({ const Value t209320 = P14_82967; ({ const Value t209321[] = {TX(12994), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(0.22), TX(1435), Value(0.3)}), listed({Value(0.44), TX(1435), Value(0.93)}), listed({Value(0.6), TX(1435), Value(1.0)}), listed({Value(1.0), TX(1435), Value(1.0)})})}; invoke(t209320, NM(362), SITE(130512), t209321, uint32_t(4)); }); });
return undefined;
}
// X 125790
Value f14153(Value d_83157, Value cx_83121, Value fx2_83147, double w_83154, Value dir_83151, Value k_83120) { 
return add(cx_83121, Value((num(add(fx2_83147, Value(((std::cos(w_83154) * num(d_83157)) * num(dir_83151))))) * num(k_83120))));
}
// hand 127645
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value o_83834 = c[0]; Value s2_83835 = c[1]; Value n3_83836 = c[2]; 
Value q2_83837 = element(G.SPOTS_3837, n3_83836);
(void)({ double t211351 = (9.0 + (num(s2_83835) * 2.0)); ({ const Value t211350 = element(q2_83837, 0.0); put(o_83834, Value(t211351), t211350); t211350; }); });
(void)({ double t211353 = (10.0 + (num(s2_83835) * 2.0)); ({ const Value t211352 = element(q2_83837, 1.0); put(o_83834, Value(t211353), t211352); t211352; }); });
return undefined;
}
// scratch 127653
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value o_83842 = c[0]; Value u_83843 = c[1]; 
(void)({ const Value t211357[] = {o_83842, Value(G.STAND2_3823), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t211358[] = {u_83843}; call(G.ease9_3806, undefined, t211358, uint32_t(1)); }))))), TX(773), TX(791)}; call(G.pose2_3839, undefined, t211357, uint32_t(6)); });
(void)({ const Value t211359 = o_83842; const Value t211360 = Value(11.0); const Value t211361 = element(t211359, t211360); const Value t211362 = add(t211361, Value(({ double t211364 = (0.025 * std::sin((num(u_83843) * 19.0))); (t211364 * num(({ const Value t211363[] = {Value(((num(u_83843) * 3.0) - 0.8))}; call(G.ease9_3806, undefined, t211363, uint32_t(1)); }))); }))); put(t211359, t211360, t211362); t211362; });
(void)({ const Value t211365 = o_83842; const Value t211366 = Value(12.0); const Value t211367 = element(t211365, t211366); const Value t211368 = add(t211367, Value((0.02 * std::cos((num(u_83843) * 19.0))))); put(t211365, t211366, t211368); t211368; });
return undefined;
}
// burns 128612
Value w14487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84118 = c[0]; 
return Value(((!!truthy(get(self, NM(2003), SITE(132535))) && less(get(get(self, NM(2003), SITE(132536)), NM(1135), SITE(132537)), Value(0.55), 1)) && less(({ const Value t212247 = get(t_84118, NM(2243), SITE(132538)); !t212247.none() ? t212247 : Value(5.0); }), Value(0.05), 1)));
}
// able 130817
Value w14625(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3585, undefined, nullptr, uint32_t(0));
}
// function 133275
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value e_86250 = c[0]; 
return Value((({ Value t219465 = ({ const Value t219462[] = {e_86250, TX(7180), TX(13501), TX(6214), TX(13504), TX(7846)}; call(G.at9_3969, undefined, t219462, uint32_t(6)); }); (num(t219465) * num(({ Value t219464 = ({ Value t219463 = get(e_86250, NM(3413), SITE(139099)); add(t219463, Value((0.6 * num(get(e_86250, NM(389), SITE(139100)))))); }); add(t219464, Value((0.7 * num(get(e_86250, NM(3414), SITE(139101)))))); }))); }) * 0.8));
}
// function 133303
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value e_86277 = c[0]; 
return Value((({ Value t219634 = ({ Value t219631 = ({ const Value t219629[] = {e_86277, TX(2013)}; call(G.at9_3969, undefined, t219629, uint32_t(2)); }); add(t219631, Value((0.6 * num(({ const Value t219630[] = {e_86277, TX(7455), TX(13511), TX(13508), TX(7451)}; call(G.at9_3969, undefined, t219630, uint32_t(5)); }))))); }); (num(t219634) * num(({ Value t219633 = ({ Value t219632 = get(e_86277, NM(389), SITE(139170)); add(t219632, get(e_86277, NM(3414), SITE(139171))); }); add(t219633, Value((0.35 * num(get(e_86277, NM(437), SITE(139172)))))); }))); }) * 0.7));
}
// function 133611
Value w15216(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return Value(({ double t221137 = ({ double t221136 = ({ Value t221133 = ({ const Value t221129 = e_86521; ({ const Value t221130[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t221129, NM(510), SITE(139917), t221130, uint32_t(3)); }); }); (num(t221133) * ({ double t221132 = ({ double t221131 = (num(get(e_86521, NM(3414), SITE(139918))) * 1.8); (t221131 + (num(get(e_86521, NM(3413), SITE(139919))) * 1.4)); }); (t221132 + (0.25 * num(get(e_86521, NM(293), SITE(139920))))); })); }); (t221136 * num(({ const Value t221134 = e_86521; ({ const Value t221135[] = {TX(1735), TX(214)}; invoke(t221134, NM(6), SITE(139921), t221135, uint32_t(2)); }); }))); }); (t221137 * double(less(get(e_86521, NM(294), SITE(139922)), Value(17.0), 1))); }));
}
// worth 133848
Value w15287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86639 = c[0]; 
Value V3_86640 = element(G.VOX_3995, v_86639); Value e_86641 = get(self, NM(284), SITE(140416)); Value m3_86642 = element(V3_86640, 7.0);
if ((!truthy(({ const Value t221832 = element(V3_86640, 0.0); ({ const Value t221833[] = {get(e_86641, NM(287), SITE(140417))}; invoke(t221832, NM(401), SITE(140418), t221833, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t221834 = self; ({ const Value t221835[] = {v_86639}; invoke(t221834, NM(3437), SITE(140419), t221835, uint32_t(1)); }); }), SITE(140420))))) {
return Value(0.0);
}
Value w_86643 = ({ const Value t221836 = V3_86640; const Value t221837 = element(t221836, Value(6.0)); ({ const Value t221838[] = {e_86641}; call(t221837, t221836, t221838, uint32_t(1)); }); });
if (!less(w_86643, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_86644 = ({ const Value t221839[] = {Value((num(get(e_86641, NM(293), SITE(140421))) * 2.2))}; call(G.lim4_3988, undefined, t221839, uint32_t(1)); });
(void)(w_86643 = Value(({ Value t221841 = w_86643; (num(t221841) * (1.0 - (num(wet6_86644) * (1.0 - num(({ const Value t221840 = get(m3_86642, NM(293), SITE(140422)); !t221840.none() ? t221840 : Value(1.0); })))))); })));
if (less(get(e_86641, NM(370), SITE(140423)), Value(0.2), 1)) {
(void)(w_86643 = Value((num(w_86643) * 0.35)));
}
if (truthy(({ const Value t221842 = get(e_86641, NM(3427), SITE(140424)); !truthy(t221842) ? t221842 : Value(equal(get(m3_86642, NM(3438), SITE(140425)), Value(1.0))); }))) {
(void)(w_86643 = Value((num(w_86643) * 0.35)));
}
(void)(w_86643 = Value(({ Value t221845 = w_86643; (num(t221845) * (1.0 - ({ Value t221844 = ({ const Value t221843[] = {Value(((num(get(e_86641, NM(398), SITE(140426))) - 7.0) / 6.0))}; call(G.lim4_3988, undefined, t221843, uint32_t(1)); }); (num(t221844) * (truthy(get(m3_86642, NM(3438), SITE(140427))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_86643)));
}
// life 134516
Value w15372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86979 = c[0]; Value t223063 = c[1]; if (t223063.undef()) t223063 = Value(0.0); Value look7_86980 = t223063; 
Value l_86981 = ({ const Value t223064 = get(L2_86979, NM(901), SITE(141584)); ({ const Value t223065[] = {Value(0.0)}; invoke(t223064, NM(87), SITE(141585), t223065, uint32_t(1)); }); });
if (!truthy(get(self, NM(1765), SITE(141586)))) {
return undefined;
}
for (Walk t223066(l_86981); t223066.next();) { Value q2_86983 = t223066.now();
{
Value all6_86984 = ({ const Value t223067 = self; ({ const Value t223068[] = {get(q2_86983, NM(88), SITE(141587))}; invoke(t223067, NM(881), SITE(141588), t223068, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_86984, SITE(141589)))) {
continue;
}
Value k_86985 = element(all6_86984, double(i32(({ Value t223070 = ({ const Value t223069 = self; invoke(t223069, NM(1282), SITE(141590), nullptr, uint32_t(0)); }); (num(t223070) * num(lengthOf(all6_86984, SITE(141591)))); })) | i32(0.0)));
if ((less(lengthOf(all6_86984, SITE(141592)), Value(1.0), 1) && ({ Value t223074 = k_86985; equal(t223074, ({ Value t223072; t223072 = ({ const Value t223073 = get(self, NM(3467), SITE(141593)); if (t223073.none()) goto L223071; element(t223073, get(q2_86983, NM(88), SITE(141594))); }); L223071: t223072; })); }))) {
(void)(k_86985 = element(all6_86984, ({ Value t223077 = add(({ const Value t223075 = all6_86984; ({ const Value t223076[] = {k_86985}; invoke(t223075, NM(471), SITE(141595), t223076, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t223077), num(lengthOf(all6_86984, SITE(141596)))); })));
}
(void)({ Value t223081 = ({ const Value t223079 = self; Value t223078 = get(t223079, NM(3467), SITE(141597)); if (!truthy(t223078)) { t223078 = Value(object()); set(t223079, NM(3467), t223078, SITE(141598)); } t223078; }); Value t223082 = get(q2_86983, NM(88), SITE(141599)); ({ const Value t223080 = k_86985; put(t223081, t223082, t223080); t223080; }); });
const Value t223085 = listOf(({ const Value t223083 = self; ({ const Value t223084[] = {q2_86983, L2_86979, look7_86980}; invoke(t223083, NM(2105), SITE(141600), t223084, uint32_t(3)); }); })); Value v_86986 = element(t223085, 0.0); Value d_86987 = element(t223085, 1.0);
(void)({ const Value t223086 = self; ({ const Value t223087[] = {k_86985, ({ const Value t223088 = get(q2_86983, NM(831), SITE(141601)); truthy(t223088) ? t223088 : Value(0.0); }), add(get(q2_86983, NM(880), SITE(141602)), d_86987), made(SHAPE(2125), {v_86986, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_86983, NM(298), SITE(141603))) - 16.0))))), Value((less(get(q2_86983, NM(880), SITE(141604)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13597), ({ const Value t223089 = get(self, NM(894), SITE(141605)); !truthy(t223089) ? t223089 : Value(!truthy(get(q2_86983, NM(1473), SITE(141606)))); })})}; invoke(t223086, NM(3371), SITE(141607), t223087, uint32_t(4)); }); });
}
}
double near11_86982 = 0.0;
for (Walk t223090(({ const Value t223093 = self; Value t223092 = get(t223093, NM(3468), SITE(141608)); if (!truthy(t223092)) { t223092 = construct(global(NM(511), SITE(141610)), nullptr, uint32_t(0)); set(t223093, NM(3468), t223092, SITE(141609)); } t223092; })); t223090.next();) { const Value t223091 = listOf(t223090.now()); Value q2_86988 = element(t223091, 0.0); Value b_86989 = element(t223091, 1.0);
if (!truthy(({ const Value t223094 = get(L2_86979, NM(2642), SITE(141611)); ({ const Value t223095[] = {q2_86988}; invoke(t223094, NM(10), SITE(141612), t223095, uint32_t(1)); }); }))) {
{
(void)({ const Value t223096 = get(self, NM(3468), SITE(141613)); ({ const Value t223097[] = {q2_86988}; invoke(t223096, NM(611), SITE(141614), t223097, uint32_t(1)); }); });
(void)({ const bool t223098 = true; set(b_86989, NM(1993), Value(t223098), SITE(141615)); t223098; });
(void)({ const Value t223099 = self; ({ const Value t223100[] = {b_86989, Value(0.8)}; invoke(t223099, NM(3469), SITE(141616), t223100, uint32_t(2)); }); });
}
}
}
for (Walk t223101(get(L2_86979, NM(2642), SITE(141617))); t223101.next();) { Value q2_86990 = t223101.now();
{
Value b_86991 = ({ const Value t223102 = get(self, NM(3468), SITE(141618)); ({ const Value t223103[] = {q2_86990}; invoke(t223102, NM(325), SITE(141619), t223103, uint32_t(1)); }); });
if (!truthy(b_86991)) {
{
(void)({ const Value t223104 = get(self, NM(3468), SITE(141620)); ({ const Value t223105[] = {q2_86990, (b_86991 = Value(object()))}; invoke(t223104, NM(328), SITE(141621), t223105, uint32_t(2)); }); });
(void)({ const Value t223106 = self; ({ const Value t223107[] = {q2_86990, b_86991}; invoke(t223106, NM(3470), SITE(141622), t223107, uint32_t(2)); }); });
}
}
const Value t223110 = listOf(({ const Value t223108 = self; ({ const Value t223109[] = {get(q2_86990, NM(80), SITE(141623)), L2_86979, look7_86980}; invoke(t223108, NM(2105), SITE(141624), t223109, uint32_t(3)); }); })); Value v_86992 = element(t223110, 0.0); Value d_86993 = element(t223110, 1.0);
if (truthy(get(b_86991, NM(720), SITE(141625)))) {
{
Value a2_86994 = get(get(self, NM(3374), SITE(141626)), NM(3375), SITE(141627));
(void)({ const Value t223111 = get(get(b_86991, NM(720), SITE(141628)), NM(720), SITE(141629)); ({ const Value t223112[] = {({ const Value t223113[] = {add(get(q2_86990, NM(880), SITE(141630)), d_86993)}; call(G.db2_4002, undefined, t223113, uint32_t(1)); }), a2_86994, Value(0.25)}; invoke(t223111, NM(3377), SITE(141631), t223112, uint32_t(3)); }); });
(void)({ Value t223115; t223115 = ({ const Value t223117 = ({ const Value t223116 = get(b_86991, NM(255), SITE(141632)); if (t223116.none()) goto L223114; get(t223116, NM(255), SITE(141633)); }); ({ const Value t223118[] = {v_86992, a2_86994, Value(0.2)}; invoke(t223117, NM(3377), SITE(141634), t223118, uint32_t(3)); }); }); L223114: t223115; });
(void)(near11_86982 = 1.0);
}
}
}
}
(void)({ const double t223119 = near11_86982; set(self, NM(3471), Value(t223119), SITE(141635)); t223119; });
return undefined;
}
// function 134886
Value w15412(const Call& c) { (void)c;     Value r_87124 = c[0]; 
return (truthy(get(r_87124, NM(1228), SITE(142119))) ? ({ const Value t223611 = r_87124; invoke(t223611, NM(3380), SITE(142118), nullptr, uint32_t(0)); }) : null);
}
// function 135829
Value w15532(const Call& c) { (void)c;     Value c2_87592 = c[0]; 
return listed({TX(1648), c2_87592});
}
// white2 137156
Value f15631(Value q2_88189, Value cover3_88169, Value snow2_88170) { Globals& G = *now_; 
return (less(cover3_88169, Value(0.01), 1) ? ({ const Value t226851[] = {q2_88189, snow2_88170, Value((0.9 * num(cover3_88169)))}; call(G.mixc_1336, undefined, t226851, uint32_t(3)); }) : q2_88189);
}
// step 138117
Value w15719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88569 = c[0]; Value dt_88570 = c[1]; 
(void)({ const Value t227941 = self; invoke(t227941, NM(673), SITE(146187), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227945 = ({ const bool t227942 = !truthy(get(self, NM(2236), SITE(146188))); !t227942 ? Value(t227942) : get(self, NM(1449), SITE(146189)); }); !truthy(t227945) ? t227945 : Value(!truthy(({ const Value t227943 = get(self, NM(1449), SITE(146190)); ({ const Value t227944[] = {dt_88570}; invoke(t227943, NM(574), SITE(146191), t227944, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227946 = self; invoke(t227946, NM(2238), SITE(146192), nullptr, uint32_t(0)); });
}
(void)({ const Value t227947 = self; invoke(t227947, NM(567), SITE(146193), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227949 = get(self, NM(279), SITE(146194)); !truthy(t227949) ? t227949 : Value(({ Value t227948 = get(self, NM(2201), SITE(146195)); !equal(t227948, get(self, NM(1), SITE(146196))); })); }))) {
{
(void)({ const Value t227950 = get(self, NM(1), SITE(146197)); set(self, NM(2201), t227950, SITE(146198)); t227950; });
Value n3_88585 = get(self, NM(279), SITE(146199));
(void)({ const Value t227951[] = {({ const Value t227957 = ({ const Value t227956 = element(n3_88585, ({ Value t227953; t227953 = ({ const Value t227955 = get(({ Value t227954 = G.LANDS2_3168; element(t227954, get(get(self, NM(328), SITE(146200)), NM(287), SITE(146201))); }), NM(686), SITE(146202)); if (t227955.none()) goto L227952; get(t227955, NM(687), SITE(146203)); }); L227952: t227953; })); truthy(t227956) ? t227956 : element(n3_88585, get(self, NM(1), SITE(146204))); }); truthy(t227957) ? t227957 : get(n3_88585, NM(648), SITE(146205)); })}; call(G.useHorns_634, undefined, t227951, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2241), SITE(146206)), null)) {
(void)f1820();
}
Value q2_88571 = ({ const Value t227961 = ({ const Value t227958[] = {Value(({ Value t227960 = get(t_88569, NM(89), SITE(146207)); (num(t227960) - num(({ const Value t227959 = get(self, NM(2241), SITE(146208)); !t227959.none() ? t227959 : get(t_88569, NM(89), SITE(146209)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp25_4090, undefined, t227958, uint32_t(3)); }); truthy(t227961) ? t227961 : Value(0.0); });
(void)({ const Value t227964 = (truthy(({ const Value t227962 = global(NM(1021), SITE(146212)); ({ const Value t227963[] = {get(t_88569, NM(89), SITE(146213))}; invoke(t227962, NM(1235), SITE(146214), t227963, uint32_t(1)); }); })) ? get(t_88569, NM(89), SITE(146210)) : get(self, NM(2241), SITE(146211))); set(self, NM(2241), t227964, SITE(146215)); t227964; });
(void)({ const Value t227965 = self; const Value t227967 = get(t227965, NM(90), SITE(146216)); const Value t227968 = add(t227967, dt_88570); set(t227965, NM(90), t227968, SITE(146217)); t227968; });
Value a2_88572 = get(self, NM(1621), SITE(146218)); Value v_88573 = ({ const Value t227970 = ({ const Value t227969 = get(t_88569, NM(1381), SITE(146219)); !t227969.none() ? t227969 : Value((num(get(t_88569, NM(1739), SITE(146220))) / 3.6)); }); truthy(t227970) ? t227970 : Value(0.0); }); Value i_88574 = ({ const Value t227971 = get(self, NM(3282), SITE(146221)); invoke(t227971, NM(907), SITE(146222), nullptr, uint32_t(0)); });
(void)({ const Value t227972 = self; ({ const Value t227973[] = {v_88573, dt_88570}; invoke(t227972, NM(3075), SITE(146223), t227973, uint32_t(2)); }); });
(void)({ const Value t227974 = self; const Value t227976 = get(t227974, NM(1621), SITE(146224)); const Value t227977 = add(t227976, Value((num(v_88573) * num(q2_88571)))); set(t227974, NM(1621), t227977, SITE(146225)); t227977; });
(void)({ const Value t227978 = self; const Value t227980 = get(t227978, NM(3139), SITE(146226)); const Value t227981 = add(t227980, Value((std::fabs(num(v_88573)) * num(q2_88571)))); set(t227978, NM(3139), t227981, SITE(146227)); t227981; });
if (!equal(get(self, NM(440), SITE(146228)), i_88574)) {
{
(void)({ const Value t227982 = i_88574; set(self, NM(440), t227982, SITE(146229)); t227982; });
(void)({ const Value t227983 = ({ 0.0; undefined; }); set(self, NM(1375), t227983, SITE(146230)); t227983; });
(void)({ const Value t227984 = get(self, NM(2108), SITE(146231)); ({ const Value t227985[] = {i_88574, ({ Obj* t227986 = object(2); copyInto(t227986, ({ const Value t227987 = get(self, NM(3282), SITE(146232)); invoke(t227987, NM(2072), SITE(146233), nullptr, uint32_t(0)); })); t227986->put(NM(1413), null); Value{t227986}; })}; invoke(t227984, NM(2170), SITE(146234), t227985, uint32_t(2)); }); });
}
}
(void)({ const Value t227988 = get(self, NM(2108), SITE(146235)); ({ const Value t227989[] = {t_88569, dt_88570, get(self, NM(1621), SITE(146236))}; invoke(t227988, NM(512), SITE(146237), t227989, uint32_t(3)); }); });
(void)({ const Value t227990 = self; ({ const Value t227991[] = {t_88569, dt_88570, i_88574}; invoke(t227990, NM(3539), SITE(146238), t227991, uint32_t(3)); }); });
(void)({ const Value t227992 = self; const Value t227994 = get(t227992, NM(650), SITE(146239)); const Value t227995 = add(t227994, Value(((num(({ const Value t227996 = get(t_88569, NM(2363), SITE(146240)); truthy(t227996) ? t227996 : get(t_88569, NM(1739), SITE(146241)); })) / 3.6) * num(q2_88571)))); set(t227992, NM(650), t227995, SITE(146242)); t227995; });
Value rate_88575 = ({ Value t227997 = get(self, NM(308), SITE(146243)); Value t227998 = get(get(self, NM(328), SITE(146244)), NM(595), SITE(146245)); f1833(t227997, t227998, get(self, NM(292), SITE(146246))); });
(void)({ const Value t228000 = ({ const Value t227999[] = {get(self, NM(292), SITE(146247)), rate_88575, dt_88570}; call(G.clock2_569, undefined, t227999, uint32_t(3)); }); set(self, NM(292), t228000, SITE(146248)); t228000; });
(void)({ const Value t228001 = get(self, NM(2107), SITE(146249)); ({ const Value t228002[] = {dt_88570, made(SHAPE(2174), {get(self, NM(1621), SITE(146250)), v_88573, get(self, NM(292), SITE(146251)), rate_88575})}; invoke(t228001, NM(512), SITE(146252), t228002, uint32_t(2)); }); });
Value tank2_88576 = ({ const Value t228003 = get(self, NM(3282), SITE(146253)); invoke(t228003, NM(1938), SITE(146254), nullptr, uint32_t(0)); }); Value D9_88577 = get(self, NM(859), SITE(146255)); Value booked_88578 = get(D9_88577, NM(478), SITE(146256)); Value inside9_88579 = get(D9_88577, NM(546), SITE(146257)); Value late_88580 = get(D9_88577, NM(638), SITE(146258)); Value pressed_88581 = ({ const Value t228005 = ({ const Value t228004 = get(self, NM(631), SITE(146259)); truthy(t228004) ? t228004 : get(self, NM(2244), SITE(146260)); }); !truthy(t228005) ? t228005 : Value(!truthy(get(D9_88577, NM(1213), SITE(146261)))); }); Value f3_88582 = ({ const Value t228020 = ({ const Value t228006 = D9_88577; ({ const Value t228007[] = {made(SHAPE(2196), {get(self, NM(1621), SITE(146262)), v_88573, q2_88571, ({ const Value t228008 = get(self, NM(631), SITE(146263)); truthy(t228008) ? t228008 : get(self, NM(2244), SITE(146264)); }), ({ const Value t228009 = get(t_88569, NM(657), SITE(146265)); !t228009.none() ? t228009 : Value(1.0); }), Value(Jmax(0.0, ({ double t228013 = (num(tank2_88576) - num(get(t_88569, NM(2243), SITE(146266)))); Jmin(t228013, ({ Value t228012 = ({ const Value t228010 = (less(get(self, NM(1970), SITE(146269)), Value(0.0), 1) ? get(self, NM(1322), SITE(146267)) : Value((num(tank2_88576) - num(get(t_88569, NM(2243), SITE(146268)))))); set(self, NM(1322), t228010, SITE(146270)); t228010; }); (num(t228012) - num(({ const Value t228011 = get(self, NM(1970), SITE(146271)); truthy(t228011) ? t228011 : Value(0.0); }))); })); }))), Value((truthy(({ Value t228015; t228015 = ({ const Value t228017 = get(({ const Value t228016 = get(self, NM(3282), SITE(146272)); invoke(t228016, NM(3540), SITE(146273), nullptr, uint32_t(0)); }), NM(2184), SITE(146274)); if (t228017.none()) goto L228014; get(t228017, NM(859), SITE(146275)); }); L228014: t228015; })) ? 1.0 : 0.0)), Value(less(get(t_88569, NM(2249), SITE(146276)), Value(30.0), 0)), lengthOf(element(G.ART_1142, i_88574), SITE(146277)), ({ const Value t228019 = get(({ const Value t228018[] = {get(self, NM(308), SITE(146278))}; call(G.liveOf_1445, undefined, t228018, uint32_t(1)); }), NM(1378), SITE(146279)); invoke(t228019, NM(956), SITE(146280), nullptr, uint32_t(0)); })})}; invoke(t228006, NM(512), SITE(146281), t228007, uint32_t(1)); }); }); set(self, NM(556), t228020, SITE(146282)); t228020; });
(void)({ a2_88572; undefined; });
(void)({ const bool t228021 = false; set(self, NM(2244), Value(t228021), SITE(146283)); t228021; });
{
Value g_88586 = ({ const Value t228022 = get(self, NM(3282), SITE(146284)); invoke(t228022, NM(3540), SITE(146285), nullptr, uint32_t(0)); }); Value lead_88587 = ({ const Value t228023[] = {D9_88577, get(({ const Value t228024[] = {get(self, NM(308), SITE(146286))}; call(G.liveOf_1445, undefined, t228024, uint32_t(1)); }), NM(686), SITE(146287)), v_88573}; call(G.keepRight_4061, undefined, t228023, uint32_t(3)); }); Value a__88588 = ({ const Value t228027 = ({ const Value t228026 = self; Value t228025 = get(t228026, NM(3541), SITE(146288)); if (!truthy(t228025)) { t228025 = construct(G.Aid_4074, nullptr, uint32_t(0)); set(t228026, NM(3541), t228025, SITE(146289)); } t228025; }); ({ const Value t228028[] = {(!truthy(get(self, NM(901), SITE(146304))) ? made(SHAPE(2197), {v_88573, q2_88571, D9_88577, lead_88587, Value(less(({ Value t228030; t228030 = ({ const Value t228031 = get(g_88586, NM(2184), SITE(146290)); if (t228031.none()) goto L228029; get(t228031, NM(840), SITE(146291)); }); L228029: t228030; }), Value(0.0), 1)), get(g_88586, NM(1751), SITE(146292)), get(g_88586, NM(647), SITE(146293)), get(get(g_88586, NM(2184), SITE(146294)), NM(259), SITE(146295)), get(t_88569, NM(57), SITE(146296)), get(t_88569, NM(28), SITE(146297)), get(({ const Value t228032 = get(self, NM(3282), SITE(146298)); invoke(t228032, NM(2072), SITE(146299), nullptr, uint32_t(0)); }), NM(1748), SITE(146300)), get(t_88569, NM(1749), SITE(146301)), get(t_88569, NM(2248), SITE(146302)), get(t_88569, NM(2275), SITE(146303))}) : made(SHAPE(2198), {made(SHAPE(2199), {null})}))}; invoke(t228027, NM(512), SITE(146305), t228028, uint32_t(1)); }); });
Value a3_88589 = a__88588;
Value T4_88590 = get(({ const Value t228033[] = {get(self, NM(308), SITE(146306))}; call(G.liveOf_1445, undefined, t228033, uint32_t(1)); }), NM(686), SITE(146307));
(void)({ const bool t228034 = false; set(T4_88590, NM(2561), Value(t228034), SITE(146308)); t228034; });
if (((((!truthy(a3_88589) && equal(({ Value t228036; t228036 = ({ const Value t228037 = get(g_88586, NM(2184), SITE(146309)); if (t228037.none()) goto L228035; get(t228037, NM(840), SITE(146310)); }); L228035: t228036; }), Value(0.0))) && !truthy(get(self, NM(901), SITE(146311)))) && !truthy(get(D9_88577, NM(478), SITE(146312)))) && !truthy(get(D9_88577, NM(546), SITE(146313))))) {
{
Value e_88591 = ({ const Value t228040 = ({ const Value t228039 = self; Value t228038 = get(t228039, NM(3542), SITE(146314)); if (!truthy(t228038)) { t228038 = construct(G.Ease_4075, nullptr, uint32_t(0)); set(t228039, NM(3542), t228038, SITE(146315)); } t228038; }); ({ const Value t228041[] = {made(SHAPE(2200), {v_88573, q2_88571, (truthy(({ const bool t228044 = less(v_88573, Value(0.5), 1); t228044 ? Value(t228044) : get(get(self, NM(3542), SITE(146318)), NM(84), SITE(146319)); })) ? ({ const Value t228042 = T4_88590; ({ const Value t228043[] = {get(self, NM(1621), SITE(146316))}; invoke(t228042, NM(3543), SITE(146317), t228043, uint32_t(1)); }); }) : null), get(g_88586, NM(1751), SITE(146320)), get(g_88586, NM(647), SITE(146321)), get(t_88569, NM(2275), SITE(146322)), get(get(g_88586, NM(2184), SITE(146323)), NM(259), SITE(146324)), get(t_88569, NM(57), SITE(146325)), get(t_88569, NM(28), SITE(146326)), get(({ const Value t228045 = get(self, NM(3282), SITE(146327)); invoke(t228045, NM(2072), SITE(146328), nullptr, uint32_t(0)); }), NM(1748), SITE(146329)), get(t_88569, NM(1749), SITE(146330)), get(t_88569, NM(2248), SITE(146331))})}; invoke(t228040, NM(512), SITE(146332), t228041, uint32_t(1)); }); });
(void)({ const bool t228046 = !!truthy(e_88591); set(T4_88590, NM(2561), Value(t228046), SITE(146333)); t228046; });
(void)(a3_88589 = e_88591);
}
}
(void)({ const Value t228047 = a3_88589; set(self, NM(3544), t228047, SITE(146334)); t228047; });
(void)({ Value t228049; t228049 = ({ const Value t228050 = get(self, NM(3282), SITE(146335)); const Value t228051 = get(t228050, NM(3544), SITE(146336)); if (t228051.none()) goto L228048; ({ const Value t228052[] = {a3_88589}; call(t228051, t228050, t228052, uint32_t(1)); }); }); L228048: t228049; });
}
(void)({ const Value t228053 = self; ({ const Value t228054[] = {t_88569, v_88573, made(SHAPE(2201), {booked_88578, inside9_88579, late_88580, pressed_88581})}; invoke(t228053, NM(1212), SITE(146337), t228054, uint32_t(3)); }); });
if (less(get(f3_88582, NM(634), SITE(146338)), Value(0.0), 1)) {
{
(void)({ const Value t228055 = self; const Value t228057 = get(t228055, NM(1970), SITE(146339)); const Value t228058 = add(t228057, get(f3_88582, NM(634), SITE(146340))); set(t228055, NM(1970), t228058, SITE(146341)); t228058; });
(void)({ const Value t228061 = ({ Value t228060 = ({ const Value t228059 = get(self, NM(3547), SITE(146342)); truthy(t228059) ? t228059 : Value(0.0); }); add(t228060, get(f3_88582, NM(634), SITE(146343))); }); set(self, NM(3547), t228061, SITE(146344)); t228061; });
if (less(get(self, NM(3547), SITE(146345)), Value(0.15), 1)) {
{
(void)({ const Value t228062 = get(self, NM(3282), SITE(146346)); ({ const Value t228063[] = {TX(17), made(SHAPE(962), {get(self, NM(3547), SITE(146347))})}; invoke(t228062, NM(2174), SITE(146348), t228063, uint32_t(2)); }); });
(void)({ const double t228064 = 0.0; set(self, NM(3547), Value(t228064), SITE(146349)); t228064; });
}
}
}
} else {
if (((!equal(get(f3_88582, NM(633), SITE(146350)), TX(670)) && !equal(get(f3_88582, NM(633), SITE(146351)), TX(671))) && (equal(get(f3_88582, NM(633), SITE(146352)), TX(341)) || !truthy(get(self, NM(631), SITE(146353)))))) {
(void)({ const double t228065 = 0.0; set(self, NM(1970), Value(t228065), SITE(146354)); t228065; });
}
}
double see3_88583 = (less(v_88573, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_88582, NM(633), SITE(146355)), TX(18)) || equal(get(f3_88582, NM(633), SITE(146356)), TX(670))) || equal(get(f3_88582, NM(633), SITE(146357)), TX(671))) || equal(get(f3_88582, NM(633), SITE(146358)), TX(669))) ? 0.44 : 0.34));
(void)({ const Value t228066 = self; const Value t228068 = get(t228066, NM(6), SITE(146359)); const Value t228069 = add(t228068, Value(({ double t228070 = (see3_88583 - num(get(self, NM(6), SITE(146360)))); (t228070 * (1.0 - std::exp(((-num(dt_88570)) * 1.1)))); }))); set(t228066, NM(6), t228069, SITE(146361)); t228069; });
{
Value A3_88592 = element(G.ART_1142, i_88574); Value w_88593 = ({ const Value t228071 = get(get(self, NM(283), SITE(146362)), NM(32), SITE(146363)); truthy(t228071) ? t228071 : Value(440.0); });
(void)({ const Value t228072 = dt_88570; set(self, NM(3548), t228072, SITE(146364)); t228072; });
(void)({ const Value t228073 = get(self, NM(1310), SITE(146365)); ({ const Value t228074[] = {t_88569, dt_88570, made(SHAPE(2202), {get(self, NM(6), SITE(146366)), Value(Jmin(0.25, ((num(lengthOf(A3_88592, SITE(146367))) * 7.0) / num(w_88593)))), Value((Jmin(0.3, ((num(lengthOf(A3_88592, SITE(146368))) * 7.0) / num(w_88593))) + 0.04)), get(element(get(A3_88592, NM(683), SITE(146369)), 0.0), NM(313), SITE(146370)), get(self, NM(19), SITE(146371)), get(self, NM(416), SITE(146372)), ({ Value t228076; t228076 = ({ const Value t228077 = get(self, NM(1863), SITE(146373)); if (t228077.none()) goto L228075; get(t228077, NM(2078), SITE(146374)); }); L228075: t228076; })})}; invoke(t228073, NM(512), SITE(146375), t228074, uint32_t(3)); }); });
(void)({ Value t228083 = get(self, NM(2108), SITE(146378)); ({ const Value t228082 = ({ const Value t228081 = ({ Value t228079; t228079 = ({ const Value t228080 = get(self, NM(1863), SITE(146376)); if (t228080.none()) goto L228078; get(t228080, NM(109), SITE(146377)); }); L228078: t228079; }); truthy(t228081) ? t228081 : Value(0.0); }); set(t228083, NM(3239), t228082, SITE(146379)); t228082; }); });
}
Value live3_88584 = ({ const Value t228084[] = {get(self, NM(308), SITE(146380))}; call(G.liveOf_1445, undefined, t228084, uint32_t(1)); });
if (({ Value t228085 = get(get(live3_88584, NM(848), SITE(146381)), NM(2649), SITE(146382)); !equal(t228085, get(self, NM(3549), SITE(146383))); })) {
{
(void)({ Value t228089 = get(live3_88584, NM(848), SITE(146387)); ({ const Value t228088 = ({ const Value t228086 = get(get(self, NM(3282), SITE(146384)), NM(1642), SITE(146385)); ({ const Value t228087[] = {TX(13597), Value(object())}; invoke(t228086, NM(325), SITE(146386), t228087, uint32_t(2)); }); }); set(t228089, NM(1784), t228088, SITE(146388)); t228088; }); });
(void)({ Value t228093 = get(live3_88584, NM(848), SITE(146391)); ({ const Value t228092 = ({ const Value t228091 = self; Value t228090 = get(t228091, NM(3549), SITE(146389)); if (!truthy(t228090)) { t228090 = Value(function(w15720, "", 1, {self}, 2)); set(t228091, NM(3549), t228090, SITE(146390)); } t228090; }); set(t228093, NM(2649), t228092, SITE(146392)); t228092; }); });
}
}
(void)({ const Value t228094 = get(live3_88584, NM(848), SITE(146393)); set(self, NM(848), t228094, SITE(146394)); t228094; });
for (Walk t228095(listed({get(get(live3_88584, NM(686), SITE(146395)), NM(1307), SITE(146396)), get(get(live3_88584, NM(605), SITE(146397)), NM(1307), SITE(146398)), get(live3_88584, NM(1307), SITE(146399))})); t228095.next();) { Value l_88595 = t228095.now();
while (truthy(lengthOf(l_88595, SITE(146400)))) {
(void)({ const Value t228096 = get(self, NM(1307), SITE(146401)); ({ const Value t228097[] = {({ const Value t228098 = l_88595; invoke(t228098, NM(369), SITE(146402), nullptr, uint32_t(0)); })}; invoke(t228096, NM(5), SITE(146403), t228097, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1307), SITE(146404)), SITE(146405)), Value(40.0), 1)) {
(void)({ const Value t228099 = get(self, NM(1307), SITE(146406)); invoke(t228099, NM(369), SITE(146407), nullptr, uint32_t(0)); });
}
(void)({ const Value t228100 = get(get(live3_88584, NM(686), SITE(146408)), NM(346), SITE(146409)); set(self, NM(346), t228100, SITE(146410)); t228100; });
if ((Jmod(({ const Value t228101 = self; const double t228103 = num(get(t228101, NM(304), SITE(146411))); const double t228104 = (t228103 + 1.0); set(t228101, NM(304), Value(t228104), SITE(146412)); t228103; }), 3.0) == 0.0)) {
{
Value c2_88596 = ({ const Value t228107 = ({ const Value t228105 = get(self, NM(308), SITE(146413)); ({ const Value t228106[] = {get(self, NM(1621), SITE(146414)), get(self, NM(292), SITE(146415))}; invoke(t228105, NM(512), SITE(146416), t228106, uint32_t(2)); }); }); set(self, NM(309), t228107, SITE(146417)); t228107; });
(void)({ const Value t228108 = get(self, NM(3282), SITE(146418)); ({ const Value t228109[] = {TX(2607), made(SHAPE(2203), {element(c2_88596, 0.0), element(c2_88596, 1.0), element(c2_88596, 2.0), element(c2_88596, 3.0), element(c2_88596, 4.0)})}; invoke(t228108, NM(2174), SITE(146419), t228109, uint32_t(2)); }); });
{
Value e_88597 = ({ Value t228110 = get(self, NM(308), SITE(146420)); f4238(t228110, get(self, NM(1621), SITE(146421))); }); Value o_88598 = ({ const Value t228112 = self; Value t228111 = get(t228112, NM(348), SITE(146422)); if (!truthy(t228111)) { t228111 = Value(array()); set(t228112, NM(348), t228111, SITE(146423)); } t228111; });
if (truthy(({ const bool t228115 = (Jmod(num(get(self, NM(304), SITE(146424))), 60.0) == 1.0); t228115 ? Value(t228115) : ({ const Value t228113 = e_88597; ({ const Value t228114[] = {Value(function(w15721, "", 2, {o_88598}, 2))}; invoke(t228113, NM(8), SITE(146425), t228114, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t228116 = e_88597; set(self, NM(348), t228116, SITE(146426)); t228116; });
(void)({ const Value t228117 = get(self, NM(3282), SITE(146427)); ({ const Value t228118[] = {TX(13695), made(SHAPE(2204), {element(e_88597, 0.0), element(e_88597, 1.0), element(e_88597, 2.0), element(e_88597, 3.0)})}; invoke(t228117, NM(2174), SITE(146428), t228118, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(304), SITE(146429))), 600.0) == 1.0)) {
(void)({ const Value t228119 = self; invoke(t228119, NM(1231), SITE(146430), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(304), SITE(146431))), 6.0) == 1.0)) {
(void)({ const Value t228120 = get(self, NM(2107), SITE(146432)); ({ const Value t228121[] = {Value(function(w15722, "", 2, {self}, 2)), made(SHAPE(2205), {Value((truthy(({ const Value t228122 = regex(TX(13696), ""); ({ const Value t228123[] = {get(f3_88582, NM(633), SITE(146433))}; invoke(t228122, NM(357), SITE(146434), t228123, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t228124 = get(self, NM(3282), SITE(146435)); invoke(t228124, NM(3540), SITE(146436), nullptr, uint32_t(0)); }), NM(537), SITE(146437)), Value(0.0)))})}; invoke(t228120, NM(1980), SITE(146438), t228121, uint32_t(2)); }); });
}
(void)({ const Value t228125 = self; invoke(t228125, NM(54), SITE(146439), nullptr, uint32_t(0)); });
return undefined;
}
// floor 138379
Value w15743(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value f3_88695 = c.fn->held_()[0];  Value u_88735 = c[0]; Value v_88736 = c[1]; 
return Value(((truthy(get(get(self, NM(1449), SITE(147103)), NM(422), SITE(147104))) ? less(u_88735, Value((truthy(get(f3_88695, NM(1862), SITE(147101))) ? 0.21 : 0.44)), 0) : less(v_88736, Value((truthy(get(f3_88695, NM(1862), SITE(147102))) ? 0.8 : 0.56)), 1)) ? 0.715 : (truthy(get(f3_88695, NM(1862), SITE(147100))) ? 0.87 : 0.745)));
}
// faultCost 139649
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value x_88985 = c[0]; Value b_88986 = c[1]; 
return Value(({ double t229203 = ({ Value t229199 = get(({ Value t229196 = G.FAULTS_4151; element(t229196, get(x_88985, NM(101), SITE(147602))); }), NM(639), SITE(147603)); (num(t229199) * num(({ const Value t229198 = element(b_88986, get(({ Value t229197 = G.FAULTS_4151; element(t229197, get(x_88985, NM(101), SITE(147604))); }), NM(1694), SITE(147605))); truthy(t229198) ? t229198 : Value(0.0); }))); }); (t229203 * num((truthy(({ const Value t229201 = G.ONCE2_4154; ({ const Value t229202[] = {get(x_88985, NM(101), SITE(147606))}; invoke(t229201, NM(401), SITE(147607), t229202, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t229200[] = {x_88985}; call(G.grown_4153, undefined, t229200, uint32_t(1)); })))); }));
}
// added 139749
Value w15859(const Call& c) { (void)c;     Value l_89003 = c[0]; 
return ({ const Value t229238 = ({ const Value t229233 = global(NM(2), SITE(147637)); ({ const Value t229234[] = {({ const Value t229236 = ({ const Value t229235 = l_89003; truthy(t229235) ? t229235 : Value(array()); }); ({ const Value t229237[] = {Value(function(w15860, "", 2, {}, 2)), Value(object())}; invoke(t229236, NM(613), SITE(147638), t229237, uint32_t(2)); }); })}; invoke(t229233, NM(3), SITE(147639), t229234, uint32_t(1)); }); }); ({ const Value t229239[] = {Value(function(w15861, "", 1, {}, 2))}; invoke(t229238, NM(4), SITE(147640), t229239, uint32_t(1)); }); });
}
// function 139751
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     const Value t229250 = listOf(c[0]); Value k_89010 = element(t229250, 0.0); Value v_89011 = element(t229250, 1.0); 
return glue({({ const Value t229251[] = {k_89010}; call(G.cap2_4188, undefined, t229251, uint32_t(1)); }), TX(335), ({ const Value t229252[] = {v_89011}; call(G.plus_4193, undefined, t229252, uint32_t(1)); })});
}
// roadable 139798
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value i_89027 = c[0]; 
return Value((!!truthy(element(G.CARS3_4135, i_89027)) && !truthy(({ const Value t229266 = listed({TX(2795), TX(1172)}); ({ const Value t229267[] = {get(element(G.CARS3_4135, i_89027), NM(9), SITE(147662))}; invoke(t229266, NM(401), SITE(147663), t229267, uint32_t(1)); }); }))));
}
// jobsNow 140021
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89150 = c[0]; 
Value j_89151 = (truthy(({ const Value t229520[] = {s2_89150, Value(Jmin(0.75, ({ double t229522 = (0.36 + (num(get(s2_89150, NM(18), SITE(147836))) / 400.0)); (t229522 + (0.03 * num(({ const Value t229521 = get(s2_89150, NM(1944), SITE(147837)); truthy(t229521) ? t229521 : Value(0.0); })))); })))}; call(G.hit_4131, undefined, t229520, uint32_t(2)); })) ? f4402(s2_89150, undefined) : null);
return (truthy(j_89151) ? listed({j_89151}) : Value(array()));
}
// quick 140304
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89175 = c[0]; 
Value c2_89176 = element(get(s2_89175, NM(1371), SITE(147877)), 0.0);
if (!truthy(c2_89176)) {
return ({ const Value t229559 = G.GOALS_4269; ({ const Value t229560[] = {s2_89175}; invoke(t229559, NM(1012), SITE(147878), t229560, uint32_t(1)); }); });
}
Value t_89177 = ({ const Value t229561[] = {Value((({ Value t229563 = ({ const Value t229562[] = {c2_89176}; call(G.expected_4214, undefined, t229562, uint32_t(1)); }); Jmin(num(t229563), f4384(c2_89176, undefined, undefined)); }) * 0.985))}; call(G.r2_4121, undefined, t229561, uint32_t(1)); });
return made(SHAPE(2236), {TX(2939), get(c2_89176, NM(302), SITE(147879)), t_89177, Value(1.0), glue({TX(13832), ({ const Value t229564[] = {t_89177}; call(G.sec4_4126, undefined, t229564, uint32_t(1)); }), TX(13833), ({ const Value t229565[] = {get(c2_89176, NM(302), SITE(147880))}; call(G.ours2_4144, undefined, t229565, uint32_t(1)); })})});
}
// function 140312
Value w15954(const Call& c) { (void)c;     Value c3_89181 = c[0]; 
return Value(f4384(c3_89181, undefined, undefined));
}
// function 140359
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89190 = c[0]; 
return Value((less(get(get(c2_89190, NM(1824), SITE(147899)), NM(37), SITE(147900)), Value(40.0), 1) && equal(get(({ Value t229587 = G.CARS3_4135; element(t229587, get(c2_89190, NM(302), SITE(147901))); }), NM(9), SITE(147902)), TX(2311))));
}
// ok 140370
Value w15987(const Call& c) { (void)c;     Value s2_89205 = c[0]; 
return ({ const Value t229608 = get(s2_89205, NM(1371), SITE(147918)); ({ const Value t229609[] = {Value(function(w15988, "", 1, {s2_89205}, 2))}; invoke(t229608, NM(8), SITE(147919), t229609, uint32_t(1)); }); });
}
// mixture 140838
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89393 = c[0]; Value id_89394 = c[1]; Value k_89395 = c[2]; Value who4_89396 = c[3]; 
(void)({ const Value t230240[] = {s2_89393}; call(G.free2_4282, undefined, t230240, uint32_t(1)); });
Value c2_89397 = ({ const Value t230241[] = {s2_89393, id_89394}; call(G.own7_4218, undefined, t230241, uint32_t(2)); }); Value q2_89398 = ({ const Value t230242[] = {s2_89393, c2_89397, who4_89396}; call(G.mixJob_4289, undefined, t230242, uint32_t(3)); });
(void)({ const Value t230243[] = {Value(!truthy(({ Value t230245; t230245 = ({ const Value t230246 = c2_89397; if (t230246.none()) goto L230244; get(t230246, NM(1818), SITE(148378)); }); L230244: t230245; }))), TX(13963)}; call(G.need2_4281, undefined, t230243, uint32_t(2)); });
(void)({ const Value t230247[] = {({ const Value t230258 = ({ const Value t230252 = ({ const Value t230249 = c2_89397; !truthy(t230249) ? t230249 : ({ const Value t230248[] = {s2_89393, c2_89397}; call(G.ready5_4215, undefined, t230248, uint32_t(2)); }); }); !truthy(t230252) ? t230252 : ({ const Value t230250 = listed({TX(13808), TX(13474)}); ({ const Value t230251[] = {k_89395}; invoke(t230250, NM(401), SITE(148379), t230251, uint32_t(1)); }); }); }); !truthy(t230258) ? t230258 : Value(!truthy(({ const Value t230257 = ({ const bool t230256 = equal(({ Value t230254; t230254 = ({ const Value t230255 = get(c2_89397, NM(688), SITE(148380)); if (t230255.none()) goto L230253; get(t230255, NM(88), SITE(148381)); }); L230253: t230254; }), k_89395); !t230256 ? Value(t230256) : get(get(c2_89397, NM(688), SITE(148382)), NM(1228), SITE(148383)); }); !truthy(t230257) ? t230257 : get(get(c2_89397, NM(688), SITE(148384)), NM(2201), SITE(148385)); }))); }), TX(13964)}; call(G.need2_4281, undefined, t230247, uint32_t(2)); });
(void)({ const Value t230259[] = {s2_89393, get(q2_89398, NM(639), SITE(148386))}; call(G.cash_4284, undefined, t230259, uint32_t(2)); });
if (equal(who4_89396, TX(2701))) {
{
(void)({ const Value t230260[] = {s2_89393}; call(G.evening_4283, undefined, t230260, uint32_t(1)); });
(void)({ const Value t230263 = ({ const Value t230261[] = {({ Value t230262 = get(s2_89393, NM(1862), SITE(148387)); add(t230262, Value(((100.0 - num(get(s2_89393, NM(1862), SITE(148388)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4120, undefined, t230261, uint32_t(3)); }); set(s2_89393, NM(1862), t230263, SITE(148389)); t230263; });
}
}
if (truthy(get(q2_89398, NM(639), SITE(148390)))) {
(void)f4379(s2_89393, Value((-num(get(q2_89398, NM(639), SITE(148391))))), TX(2755));
}
(void)({ const Value t230265 = made(SHAPE(2241), {k_89395, Value(!truthy(({ const Value t230264[] = {s2_89393, get(q2_89398, NM(893), SITE(148392))}; call(G.hit_4131, undefined, t230264, uint32_t(2)); }))), Value((equal(who4_89396, TX(2707)) || !!truthy(get(c2_89397, NM(1812), SITE(148393)))))}); set(c2_89397, NM(688), t230265, SITE(148394)); t230265; });
return undefined;
}
// function 142387
Value w16229(const Call& c) { (void)c;   const Value c2_89707 = c.fn->held_()[0];  Value x_89728 = c[0]; 
return Value(!equal(x_89728, c2_89707));
}
// function 142403
Value w16252(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89759 = c.fn->held_()[0];  Value k2_89772 = c[0]; 
return Value((equal(get(element(G.GEAR_4219, k2_89772), NM(886), SITE(149914)), TX(2701)) && !truthy(element(get(s2_89759, NM(57), SITE(149915)), k2_89772))));
}
// table 142467
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89853 = c[0]; 
return made(SHAPE(2306), {TX(675), TX(14471), TX(14472), G.SCREENS_4336, ({ const Value t232105 = ({ const Value t232103 = global(NM(2), SITE(150224)); ({ const Value t232104[] = {G.CLASSES_4161}; invoke(t232103, NM(557), SITE(150225), t232104, uint32_t(1)); }); }); ({ const Value t232106[] = {Value(function(w16303, "", 1, {s2_89853}, 2))}; invoke(t232105, NM(41), SITE(150226), t232106, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(14473), (truthy(lengthOf(get(s2_89853, NM(1902), SITE(150230)), SITE(150231))) ? add(({ const Value t232109 = ({ const Value t232107 = get(s2_89853, NM(1902), SITE(150227)); ({ const Value t232108[] = {Value(function(w16305, "", 1, {}, 2))}; invoke(t232107, NM(41), SITE(150228), t232108, uint32_t(1)); }); }); ({ const Value t232110[] = {TX(2582)}; invoke(t232109, NM(42), SITE(150229), t232110, uint32_t(1)); }); }), TX(2621)) : TX(14474)), Value(array())}), made(SHAPE(634), {TX(14475), ({ const Value t232117 = ({ const Value t232115 = ({ const Value t232113 = ({ const Value t232111 = global(NM(2), SITE(150232)); ({ const Value t232112[] = {get(s2_89853, NM(989), SITE(150233))}; invoke(t232111, NM(3), SITE(150234), t232112, uint32_t(1)); }); }); ({ const Value t232114[] = {Value(function(w16306, "", 1, {}, 2))}; invoke(t232113, NM(41), SITE(150235), t232114, uint32_t(1)); }); }); ({ const Value t232116[] = {TX(2582)}; invoke(t232115, NM(42), SITE(150236), t232116, uint32_t(1)); }); }); truthy(t232117) ? t232117 : TX(14474); }), Value(array())})})});
}
// function 142553
Value w16336(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_89909 = c.fn->held_()[0];  Value l_89915 = c[0]; 
return Value(({ Value t232281 = ({ const Value t232280[] = {get(l_89915, NM(1), SITE(150420))}; call(G.landOf3_4249, undefined, t232280, uint32_t(1)); }); equal(t232281, get(more7_89909, NM(287), SITE(150421))); }));
}
// planks 142815
Value w16381(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6021;
}
// function 143414
Value w16423(const Call& c) { (void)c;   const double L2_90108 = num(c.fn->held_()[0]); const Value c2_90106 = c.fn->held_()[1]; const double a2_90107 = num(c.fn->held_()[2]);  Value p_90111 = c[0]; 
return ({ const Value t232811 = p_90111; ({ const Value t232812[] = {Value(0.0), Value(0.0), Value(function(w16424, "", 1, {Value(L2_90108), c2_90106}, 2)), Value(a2_90107)}; invoke(t232811, NM(546), SITE(151136), t232812, uint32_t(4)); }); });
}
// HIGH 144025
Value w16512(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4422);
}
// function 144632
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90473 = c.fn->held_()[0]; const Value id_90474 = c.fn->held_()[1];  Value p2_90478 = c[0]; 
return ({ const Value t233740[] = {p2_90478, made(SHAPE(787), {({ Value t233743 = listed({TX(3565), TX(3540), TX(3993), TX(14665), TX(14666)}); element(t233743, ({ const Value t233741 = q2_90473; ({ const Value t233742[] = {Value(function(w16578, "", 1, {id_90474}, 2))}; invoke(t233741, NM(614), SITE(151891), t233742, uint32_t(1)); }); })); })})}; call(G.mug_3738, undefined, t233740, uint32_t(2)); });
}
// function 144838
Value w16617(const Call& c) { Globals& G = *now_; (void)c;   const double a2_90576 = num(c.fn->held_()[0]); const double R3_90577 = num(c.fn->held_()[1]);  Value p_90579 = c[0]; 
(void)({ const Value t234018 = p_90579; ({ const Value t234019[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3690)}; invoke(t234018, NM(313), SITE(152096), t234019, uint32_t(5)); }); });
Value l_90581 = ({ const Value t234020 = listed({Value(0.0), Value(M_PI)}); ({ const Value t234021[] = {Value(function(w16619, "", 2, {Value(a2_90576)}, 2))}; invoke(t234020, NM(21), SITE(152097), t234021, uint32_t(1)); }); });
(void)f16618(element(l_90581, 0.0), a2_90576, R3_90577, p_90579);
(void)({ const Value t234022 = p_90579; ({ const Value t234023[] = {Value(0.0), Value(0.0), Value(0.075), TX(14707)}; invoke(t234022, NM(133), SITE(152098), t234023, uint32_t(4)); }); });
(void)({ const Value t234024 = p_90579; ({ const Value t234025[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4430}; invoke(t234024, NM(133), SITE(152099), t234025, uint32_t(4)); }); });
(void)f16618(element(l_90581, 1.0), a2_90576, R3_90577, p_90579);
return undefined;
}
// fits 145254
Value w16720(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4516;
}
// function 145817
Value w16795(const Call& c) { (void)c;     Value t_90930 = c[0]; 
return get(t_90930, NM(18), SITE(152810));
}
// function 146480
Value w16862(const Call& c) { (void)c;   const Value c2_91091 = c.fn->held_()[0];  Value p2_91095 = c[0]; 
return ({ const Value t235419 = p2_91095; ({ const Value t235420[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_91091, NM(283), SITE(153158)), NM(1317), SITE(153159)), TX(3773)) ? TX(14880) : TX(14776)), Value(0.0)}; invoke(t235419, NM(284), SITE(153160), t235420, uint32_t(6)); }); });
}
// function 146482
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91096 = c[0]; 
Value d_91097 = ({ const Value t235421[] = {({ const Value t235422 = get(get(c2_91096, NM(283), SITE(153161)), NM(292), SITE(153162)); !t235422.none() ? t235422 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t235421, uint32_t(1)); }); Value x_91098 = get(c2_91096, NM(0), SITE(153163)); Value a2_91099 = ({ const Value t235423 = c2_91096; ({ const Value t235424[] = {get(get(c2_91096, NM(99), SITE(153164)), NM(37), SITE(153165))}; invoke(t235423, NM(300), SITE(153166), t235424, uint32_t(1)); }); }); Value k_91100 = get(get(c2_91096, NM(2067), SITE(153167)), NM(88), SITE(153168));
(void)({ const Value t235425 = glue({TX(14881), Value((0.16 * num(d_91097))), TX(43)}); set(x_91098, NM(49), t235425, SITE(153169)); t235425; });
(void)({ const Value t235426 = x_91098; invoke(t235426, NM(148), SITE(153170), nullptr, uint32_t(0)); });
(void)({ const Value t235427 = x_91098; ({ const Value t235428[] = {Value((num(a2_91099) - 2.0)), Value(({ Value t235429 = get(get(c2_91096, NM(2067), SITE(153171)), NM(33), SITE(153172)); (num(t235429) - (1.9 * num(k_91100))); }))}; invoke(t235427, NM(149), SITE(153173), t235428, uint32_t(2)); }); });
(void)({ const Value t235430 = x_91098; ({ const Value t235431[] = {add(a2_91099, Value((0.7 * num(k_91100)))), get(get(c2_91096, NM(2067), SITE(153174)), NM(33), SITE(153175))}; invoke(t235430, NM(62), SITE(153176), t235431, uint32_t(2)); }); });
(void)({ const Value t235432 = x_91098; ({ const Value t235433[] = {Value((num(a2_91099) - 2.0)), get(get(c2_91096, NM(2067), SITE(153177)), NM(33), SITE(153178))}; invoke(t235432, NM(62), SITE(153179), t235433, uint32_t(2)); }); });
(void)({ const Value t235434 = x_91098; invoke(t235434, NM(158), SITE(153180), nullptr, uint32_t(0)); });
(void)({ const Value t235435 = x_91098; invoke(t235435, NM(74), SITE(153181), nullptr, uint32_t(0)); });
return undefined;
}
// function 146747
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91234 = c[0]; 
const Value t235857 = c2_91234; needObject(t235857); Value P14_91235 = get(t235857, NM(99), SITE(153474)); Value w_91236 = ({ const Value t235858[] = {TX(2701), get(P14_91235, NM(562), SITE(153475))}; construct(G.Way2_4397, t235858, uint32_t(2)); });
(void)({ const Value t235869 = ({ const Value t235867 = ({ const Value t235865 = ({ const Value t235863 = ({ const Value t235861 = ({ const Value t235859 = w_91236; ({ const Value t235860[] = {Value(1.0)}; invoke(t235859, NM(117), SITE(153476), t235860, uint32_t(1)); }); }); ({ const Value t235862[] = {TX(741), Value(3.0)}; invoke(t235861, NM(899), SITE(153477), t235862, uint32_t(2)); }); }); ({ const Value t235864[] = {TX(1230), Value(3.0)}; invoke(t235863, NM(899), SITE(153478), t235864, uint32_t(2)); }); }); ({ const Value t235866[] = {TX(961), Value(1.6)}; invoke(t235865, NM(899), SITE(153479), t235866, uint32_t(2)); }); }); ({ const Value t235868[] = {TX(1065), Value(2.6)}; invoke(t235867, NM(899), SITE(153480), t235868, uint32_t(2)); }); }); invoke(t235869, NM(85), SITE(153481), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91236, NM(89), SITE(153482)), Value(array()), Value(array()), Value(function(w16914, "at", 1, {w_91236}, 2))});
}
// function 147067
Value w16962(const Call& c) { (void)c;   const Value c2_91336 = c.fn->held_()[0];  Value p2_91339 = c[0]; 
(void)({ const Value t236193 = p2_91339; ({ const Value t236194[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(2477), Value(0.012)}; invoke(t236193, NM(330), SITE(153658), t236194, uint32_t(3)); }); });
(void)({ const Value t236195 = p2_91339; ({ const Value t236196[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(2477)}; invoke(t236195, NM(313), SITE(153659), t236196, uint32_t(5)); }); });
(void)({ const Value t236197 = p2_91339; ({ const Value t236198[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(13162), Value(0.0)}; invoke(t236197, NM(133), SITE(153660), t236198, uint32_t(5)); }); });
(void)({ const Value t236199 = p2_91339; ({ const Value t236200[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_91336, NM(89), SITE(153661))) * 23.0)))))}; invoke(t236199, NM(78), SITE(153662), t236200, uint32_t(5)); }); });
return undefined;
}
// function 147078
Value w16964(const Call& c) { Globals& G = *now_; (void)c;   const double u_91344 = num(c.fn->held_()[0]);  Value p_91346 = c[0]; 
(void)({ const Value t236207 = p_91346; ({ const Value t236208[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(14959), G.INK14_4555, Value(0.004)}; invoke(t236207, NM(284), SITE(153675), t236208, uint32_t(7)); }); });
(void)({ const Value t236209 = p_91346; ({ const Value t236210[] = {Value(0.035), Value(0.045), Value(0.014), TX(14960), G.INK14_4555, Value(0.003)}; invoke(t236209, NM(133), SITE(153676), t236210, uint32_t(6)); }); });
(void)({ const Value t236211 = p_91346; ({ const Value t236212[] = {TX(14961), Value(0.0), TX(14962), Value(0.006)}; invoke(t236211, NM(285), SITE(153677), t236212, uint32_t(4)); }); });
(void)({ const Value t236213 = p_91346; ({ const Value t236214[] = {Value(0.05), Value(0.03), Value(0.004), TX(14963), Value(0.0)}; invoke(t236213, NM(133), SITE(153678), t236214, uint32_t(5)); }); });
if (truthy(({ const Value t236215[] = {Value(u_91344), Value(3.0), Value(5.5)}; call(G.on6_4557, undefined, t236215, uint32_t(3)); }))) {
(void)({ const Value t236216 = p_91346; ({ const Value t236217[] = {Value(0.05), Value(0.03), Value(function(w16965, "", 1, {}, 2))}; invoke(t236216, NM(546), SITE(153679), t236217, uint32_t(3)); }); });
}
return undefined;
}
// wrecked 147680
Value w17052(const Call& c) { Globals& G = *now_; (void)c;     Value d_91600 = c[0]; Value G14_91601 = c[1]; 
return (equal(get(d_91600, NM(88), SITE(154001)), TX(4091)) ? made(SHAPE(880), {Value(1.0)}) : ({ const Value t236787[] = {d_91600}; call(G.lying4_4579, undefined, t236787, uint32_t(1)); }));
}
// at 148885
Value w17123(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91784 = c.fn->held_()[0]; const Value x02_91782 = c.fn->held_()[1]; const Value x12_91783 = c.fn->held_()[2];  Value t_91785 = c[0]; 
bool back4_91786 = less(t_91785, Value((num(get(w_91784, NM(89), SITE(154222))) - 3.4)), 1); Value u_91787 = (back4_91786 ? Value((1.0 - num(({ const Value t237074[] = {Value((((num(t_91785) - num(get(w_91784, NM(89), SITE(154223)))) + 3.4) / 1.2))}; call(G.clamp40_4637, undefined, t237074, uint32_t(1)); })))) : ({ const Value t237075[] = {Value(((num(t_91785) - 0.8) / 1.2))}; call(G.clamp40_4637, undefined, t237075, uint32_t(1)); })); Value x_91788 = ({ const Value t237076[] = {add(x02_91782, Value(0.2)), x12_91783, u_91787}; call(G.mix27_4638, undefined, t237076, uint32_t(3)); }); bool sit2_91789 = (!back4_91786 && less(t_91785, Value(2.0), 1));
return made(SHAPE(2388), {({ const Value t237077 = w_91784; ({ const Value t237078[] = {t_91785}; invoke(t237077, NM(6), SITE(154224), t237078, uint32_t(1)); }); }), made(SHAPE(2389), {Value(1.0)}), listed({Value(function(w17124, "", 1, {x_91788, t_91785, Value(sit2_91789), u_91787, Value(back4_91786)}, 2))})});
}
// function 148942
Value w17141(const Call& c) { (void)c;     Value c2_91837 = c[0]; 
return get(get(c2_91837, NM(540), SITE(154336)), NM(907), SITE(154337));
}
// at 148948
Value w17144(const Call& c) { (void)c;   const Value h4_91841 = c.fn->held_()[0]; const Value a2_91840 = c.fn->held_()[1]; const Value P14_91839 = c.fn->held_()[2];  Value t_91844 = c[0]; 
return made(SHAPE(2350), {({ const Value t237215 = h4_91841; ({ const Value t237216[] = {t_91844}; invoke(t237215, NM(6), SITE(154349), t237216, uint32_t(1)); }); }), listed({Value(function(w17145, "", 1, {t_91844, a2_91840, P14_91839}, 2))})});
}
// constructor 149595
Value w17260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_92141 = c[0]; Value t238026 = c[1]; if (t238026.undef()) t238026 = TX(15078); Value folder_92142 = t238026; 
(void)({ const Value t238027 = station5_92141; set(self, NM(310), t238027, SITE(155017)); t238027; });
(void)({ const Value t238028 = folder_92142; set(self, NM(3698), t238028, SITE(155018)); t238028; });
(void)({ const Value t238029 = null; set(self, NM(3699), t238029, SITE(155019)); t238029; });
(void)({ const Value t238030 = construct(global(NM(511), SITE(155020)), nullptr, uint32_t(0)); set(self, NM(3700), t238030, SITE(155021)); t238030; });
(void)({ const Value t238031 = construct(global(NM(161), SITE(155022)), nullptr, uint32_t(0)); set(self, NM(1331), t238031, SITE(155023)); t238031; });
(void)({ const Value t238032 = Value(object()); set(self, NM(1424), t238032, SITE(155024)); t238032; });
(void)({ const Value t238033 = TX(2705); set(self, NM(534), t238033, SITE(155025)); t238033; });
(void)({ const Value t238034 = Value(object()); set(self, NM(1284), t238034, SITE(155026)); t238034; });
(void)({ const Value t238035 = construct(global(NM(161), SITE(155027)), nullptr, uint32_t(0)); set(self, NM(1631), t238035, SITE(155028)); t238035; });
(void)({ const Value t238036 = Value(array()); set(self, NM(1887), t238036, SITE(155029)); t238036; });
(void)({ const double t238037 = 0.0; set(self, NM(903), Value(t238037), SITE(155030)); t238037; });
(void)({ const double t238038 = 0.0; set(self, NM(1495), Value(t238038), SITE(155031)); t238038; });
(void)({ const Value t238039 = get(global(NM(39), SITE(155032)), NM(1283), SITE(155033)); set(self, NM(1282), t238039, SITE(155034)); t238039; });
(void)({ Value t238041; t238041 = ({ const Value t238042 = get(global(NM(1088), SITE(155035)), NM(30), SITE(155036)); if (t238042.none()) goto L238040; const Value t238043 = get(t238042, NM(2215), SITE(155037)); if (t238043.none()) goto L238040; ({ const Value t238044[] = {TX(4618), Value(function(w17261, "", 0, {self}, 2))}; call(t238043, t238042, t238044, uint32_t(2)); }); }); L238040: t238041; });
return self;
}
// f3 151210
Value f17522(double a2_92873, double b_92874, double l_92875, double w_92876, Value p2_92870) { 
return ({ const Value t240374 = p2_92870; ({ const Value t240375[] = {Value(a2_92873), Value(b_92874), Value(function(w17523, "", 1, {Value(w_92876), Value(l_92875)}, 2))}; invoke(t240374, NM(546), SITE(157268), t240375, uint32_t(3)); }); });
}
// frame 151412
Value w17561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92943 = c[0]; 
if (truthy(({ const Value t240662 = ({ const bool t240657 = !truthy(get(self, NM(84), SITE(157513))); t240657 ? Value(t240657) : get(global(NM(30), SITE(157514)), NM(928), SITE(157515)); }); truthy(t240662) ? t240662 : ({ Value t240659; t240659 = ({ const Value t240660 = get(self, NM(3282), SITE(157516)); const Value t240661 = get(t240660, NM(2651), SITE(157517)); if (t240661.none()) goto L240658; call(t240661, t240660, nullptr, uint32_t(0)); }); L240658: t240659; }); }))) {
return undefined;
}
Value w_92944 = ({ const Value t240664 = add(({ const Value t240663 = get(self, NM(831), SITE(157518)); truthy(t240663) ? t240663 : Value(0.0); }), dt_92943); set(self, NM(831), t240664, SITE(157519)); t240664; });
if (less(w_92944, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t240665 = 0.0; set(self, NM(831), Value(t240665), SITE(157520)); t240665; });
(void)({ const Value t240666 = get(self, NM(623), SITE(157521)); ({ const Value t240667[] = {w_92944}; invoke(t240666, NM(512), SITE(157522), t240667, uint32_t(1)); }); });
if (truthy(({ const Value t240668 = get(self, NM(84), SITE(157523)); !truthy(t240668) ? t240668 : get(get(self, NM(623), SITE(157524)), NM(100), SITE(157525)); }))) {
(void)({ const Value t240669 = get(self, NM(623), SITE(157526)); invoke(t240669, NM(429), SITE(157527), nullptr, uint32_t(0)); });
}
return undefined;
}
// px2 151465
Value w17570(const Call& c) { (void)c;     Value p_92960 = c[0]; Value a2_92961 = c[1]; Value b_92962 = c[2]; Value f3_92963 = c[3]; 
Value x_92964 = get(p_92960, NM(0), SITE(157541));
(void)({ const Value t240688 = x_92964; invoke(t240688, NM(54), SITE(157542), nullptr, uint32_t(0)); });
(void)({ const Value t240689 = x_92964; ({ const Value t240690[] = {a2_92961, b_92962}; invoke(t240689, NM(120), SITE(157543), t240690, uint32_t(2)); }); });
(void)({ const Value t240691 = x_92964; ({ const Value t240692[] = {Value((1.0 / num(get(p_92960, NM(88), SITE(157544))))), Value(((-1.0) / num(get(p_92960, NM(88), SITE(157545)))))}; invoke(t240691, NM(122), SITE(157546), t240692, uint32_t(2)); }); });
(void)({ const Value t240693[] = {x_92964, get(p_92960, NM(88), SITE(157547))}; call(f3_92963, undefined, t240693, uint32_t(2)); });
(void)({ const Value t240694 = x_92964; invoke(t240694, NM(61), SITE(157548), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 151506
Value w17583(const Call& c) { (void)c;   const Value p_93017 = c.fn->held_()[0]; Box* arm3_93022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_93021 = c.fn->held_()[2];  Value a2_93023 = c[0]; Value b_93024 = c[1]; Value l_93025 = c[2]; Value d_93026 = c[3]; Value w_93027 = c[4]; 
if (less(l_93025, Value(0.16), 0)) {
return undefined;
}
Value e_93028 = listed({add(a2_93023, Value((std::cos(num(d_93026)) * num(l_93025)))), add(b_93024, Value((std::sin(num(d_93026)) * num(l_93025))))});
(void)({ const Value t240749 = p_93017; ({ const Value t240750[] = {listed({listed({a2_93023, b_93024}), e_93028}), TX(15216), w_93027}; invoke(t240749, NM(330), SITE(157572), t240750, uint32_t(3)); }); });
double n3_93029 = (less(l_93025, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_93030 = 0.0;
for (; (i_93030 < n3_93029); (i_93030 = (i_93030 + 1.0))) {
(void)({ Arr* t240752 = array(4); spread(t240752, e_93028); t240752->push(Value((num(l_93025) * (0.62 + (0.16 * num(call(R3_93021, undefined, nullptr, uint32_t(0)))))))); t240752->push(({ Value t240754 = ({ Value t240753 = add(d_93026, Value(((i_93030 - ((n3_93029 - 1.0) / 2.0)) * 0.62))); add(t240753, Value(((num(call(R3_93021, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t240754, Value((((M_PI / 2.0) - num(d_93026)) * 0.08))); })); t240752->push(Value((num(w_93027) * 0.62))); const Value t240752r = call(arm3_93022->v, undefined, t240752->a, uint32_t(t240752->n)); keep(t240752); t240752r; });
} }
return undefined;
}
// face4 153018
Value w17758(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_93853 = num(c.fn->held_()[0]); const double h4_93854 = num(c.fn->held_()[1]); const double rot_93855 = num(c.fn->held_()[2]);  Value z_93877 = c[0]; Value col_93878 = c[1]; Value t243066 = c[2]; if (t243066.undef()) t243066 = Value(1.0); Value line8_93879 = t243066; 
return ({ const Value t243067 = self; ({ const Value t243068[] = {Value(1.0), z_93877, Value(function(w17759, "", 1, {Value(w_93853), Value(h4_93854), col_93878, line8_93879, Value(rot_93855)}, 2))}; invoke(t243067, NM(1206), SITE(159281), t243068, uint32_t(3)); }); });
}
// draw 153453
Value w17825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(808), SITE(159659)))) {
(void)({ const Value t243572 = self; invoke(t243572, NM(3750), SITE(159660), nullptr, uint32_t(0)); });
}
const Value t243573 = self; needObject(t243573); Value x_94079 = get(t243573, NM(0), SITE(159661)); Value k_94080 = get(t243573, NM(88), SITE(159662)); Value P14_94081 = get(t243573, NM(99), SITE(159663)); Value t_94082 = get(t243573, NM(89), SITE(159664)); Value p_94083 = ({ const Value t243574[] = {x_94079, k_94080}; construct(G.Pen6_4829, t243574, uint32_t(2)); });
(void)({ const bool t243575 = true; set(p_94083, NM(810), Value(t243575), SITE(159665)); t243575; });
(void)({ const Value t243576 = x_94079; ({ const Value t243577[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243576, NM(1017), SITE(159666), t243577, uint32_t(6)); }); });
(void)({ const Value t243578 = TX(41); set(x_94079, NM(65), t243578, SITE(159667)); t243578; });
(void)({ const Value t243579 = x_94079; ({ const Value t243580[] = {get(self, NM(808), SITE(159668)), Value(0.0), Value(0.0)}; invoke(t243579, NM(329), SITE(159669), t243580, uint32_t(3)); }); });
(void)({ const Value t243581 = p_94083; ({ const Value t243582[] = {Value(0.0), get(self, NM(728), SITE(159670)), Value(function(w17826, "", 1, {P14_94081, t_94082, self}, 2))}; invoke(t243581, NM(6), SITE(159671), t243582, uint32_t(3)); }); });
(void)({ const Value t243583 = TX(1749); set(x_94079, NM(65), t243583, SITE(159672)); t243583; });
(void)({ const Value t243584 = x_94079; ({ const Value t243585[] = {get(self, NM(77), SITE(159673)), Value(0.0), Value(0.0)}; invoke(t243584, NM(329), SITE(159674), t243585, uint32_t(3)); }); });
(void)({ const Value t243586 = TX(41); set(x_94079, NM(65), t243586, SITE(159675)); t243586; });
return undefined;
}
// bake 153666
Value w17855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243829 = listOf(({ const Value t243827 = self; ({ const Value t243828[] = {Value(G.HIGH10_4859), Value(G.LOW14_4860)}; invoke(t243827, NM(2290), SITE(159848), t243828, uint32_t(2)); }); })); Value b_94175 = element(t243829, 0.0); Value l_94176 = element(t243829, 1.0); Value d_94177 = element(t243829, 2.0); Value k_94178 = get(self, NM(88), SITE(159849)); Value x_94179 = ({ const Value t243830 = b_94175; ({ const Value t243831[] = {TX(454)}; invoke(t243830, NM(722), SITE(159850), t243831, uint32_t(1)); }); }); Value p_94180 = ({ const Value t243832[] = {x_94179, k_94178}; construct(G.Pen7_4854, t243832, uint32_t(2)); }); const Value t243833 = listOf(G.PANE2_4861); Value a2_94181 = element(t243833, 0.0); Value y02_94182 = element(t243833, 1.0); Value w_94183 = element(t243833, 2.0); Value h4_94184 = element(t243833, 3.0); double f3_94185 = 0.026; double g_94186 = 0.018;
(void)({ const bool t243834 = true; set(p_94180, NM(810), Value(t243834), SITE(159851)); t243834; });
(void)({ const Value t243835 = self; ({ const Value t243836[] = {x_94179, b_94175, d_94177}; invoke(t243835, NM(454), SITE(159852), t243836, uint32_t(3)); }); });
(void)({ const Value t243837 = p_94180; ({ const Value t243838[] = {Value(0.0), get(self, NM(728), SITE(159853)), Value(function(w17856, "", 1, {a2_94181, Value(f3_94185), Value(g_94186), y02_94182, w_94183, h4_94184, self}, 2))}; invoke(t243837, NM(6), SITE(159854), t243838, uint32_t(3)); }); });
(void)({ const Value t243839 = x_94179; ({ const Value t243840[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243839, NM(1017), SITE(159855), t243840, uint32_t(6)); }); });
(void)({ const Value t243841 = x_94179; ({ const Value t243842[] = {Value((num(a2_94181) * num(k_94178))), Value(({ Value t243843 = get(self, NM(728), SITE(159856)); (num(t243843) - (num(add(y02_94182, h4_94184)) * num(k_94178))); })), Value((num(w_94183) * num(k_94178))), Value((num(h4_94184) * num(k_94178)))}; invoke(t243841, NM(1628), SITE(159857), t243842, uint32_t(4)); }); });
Value y_94187 = ({ const Value t243844 = l_94176; ({ const Value t243845[] = {TX(454)}; invoke(t243844, NM(722), SITE(159858), t243845, uint32_t(1)); }); });
(void)({ const Value t243846 = TX(15601); set(y_94187, NM(49), t243846, SITE(159859)); t243846; });
(void)({ const Value t243847 = y_94187; ({ const Value t243848[] = {Value(0.0), Value(0.0), get(l_94176, NM(51), SITE(159860)), get(l_94176, NM(481), SITE(159861))}; invoke(t243847, NM(73), SITE(159862), t243848, uint32_t(4)); }); });
(void)({ const Value t243849 = TX(434); set(y_94187, NM(65), t243849, SITE(159863)); t243849; });
(void)({ double t243850 = (num(get(l_94176, NM(51), SITE(159864))) * 0.66); double t243851 = (num(get(l_94176, NM(481), SITE(159865))) * 0.1); double t243852 = (num(get(l_94176, NM(51), SITE(159866))) * 0.72); double t243853 = (num(get(l_94176, NM(481), SITE(159867))) * 1.1); f1835(y_94187, Value(t243850), Value(t243851), Value(t243852), Value(t243853), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t243854 = (num(get(l_94176, NM(51), SITE(159868))) * 0.74); double t243855 = (num(get(l_94176, NM(481), SITE(159869))) * 0.4); double t243856 = (num(get(l_94176, NM(51), SITE(159870))) * 0.4); double t243857 = (num(get(l_94176, NM(481), SITE(159871))) * 0.7); f1835(y_94187, Value(t243854), Value(t243855), Value(t243856), Value(t243857), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t243858 = TX(41); set(y_94187, NM(65), t243858, SITE(159872)); t243858; });
(void)({ const Value t243859 = TX(15602); set(y_94187, NM(49), t243859, SITE(159873)); t243859; });
(void)({ const Value t243860 = y_94187; ({ const Value t243861[] = {Value((num(a2_94181) * num(k_94178))), Value(({ Value t243862 = get(self, NM(728), SITE(159874)); (num(t243862) - (num(add(y02_94182, h4_94184)) * num(k_94178))); })), Value((num(w_94183) * num(k_94178))), Value((num(h4_94184) * num(k_94178)))}; invoke(t243860, NM(73), SITE(159875), t243861, uint32_t(4)); }); });
(void)({ const Value t243863 = self; invoke(t243863, NM(2717), SITE(159876), nullptr, uint32_t(0)); });
return undefined;
}
// function 153866
Value w17882(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94345 = num(c.fn->held_()[0]);  Value p2_94346 = c[0]; 
{ double i_94347 = 0.0;
for (; (i_94347 < n3_94345); (i_94347 = (i_94347 + 1.0))) {
{
double e_94348 = ({ double t244196 = ((i_94347 - ((n3_94345 - 1.0) / 2.0)) * ((n3_94345 > 5.0) ? 0.085 : 0.12)); (t244196 + ((num(({ const Value t244195[] = {Value(61.0), Value(i_94347)}; call(G.hash_28, undefined, t244195, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_94349 = ({ Value t244198 = G.BAND3_4873; element(t244198, ({ double t244197 = i_94347; Jmod(t244197, num(lengthOf(G.BAND3_4873, SITE(160050)))); })); }); double l_94350 = (0.088 + (0.014 * num(({ const Value t244199[] = {Value(62.0), Value(i_94347)}; call(G.hash_28, undefined, t244199, uint32_t(2)); }))));
(void)({ const Value t244200 = p2_94346; ({ const Value t244201[] = {Value(0.0), Value(0.0), Value(function(w17883, "", 1, {Value(l_94350), c2_94349}, 2)), Value(e_94348)}; invoke(t244200, NM(546), SITE(160051), t244201, uint32_t(4)); }); });
}
} }
return undefined;
}
// torch 154735
Value w18016(const Call& c) { Globals& G = *now_; (void)c;     Value t_94787 = c[0]; 
Value w_94788 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_94789 = 0.0;
while ((({ double t245269 = i_94789; (t245269 < (num(lengthOf(w_94788, SITE(160534))) - 2.0)); }) && less(element(element(w_94788, (i_94789 + 1.0)), 0.0), t_94787, 2))) {
(i_94789 = (i_94789 + 1.0));
}
Value u_94790 = ({ const Value t245270[] = {t_94787, element(element(w_94788, i_94789), 0.0), element(element(w_94788, (i_94789 + 1.0)), 0.0)}; call(G.st3_4835, undefined, t245270, uint32_t(3)); }); Value x_94791 = ({ const Value t245271[] = {element(element(w_94788, i_94789), 1.0), element(element(w_94788, (i_94789 + 1.0)), 1.0), u_94790}; call(G.mix37_4880, undefined, t245271, uint32_t(3)); }); Value y_94792 = ({ const Value t245272[] = {element(element(w_94788, i_94789), 2.0), element(element(w_94788, (i_94789 + 1.0)), 2.0), u_94790}; call(G.mix37_4880, undefined, t245272, uint32_t(3)); }); double k_94793 = (less(t_94787, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t245273[] = {t_94787, Value(7.4), Value(8.3)}; call(G.st3_4835, undefined, t245273, uint32_t(3)); })))) : 1.0);
return listed({listed({x_94791, y_94792, Value((0.95 * k_94793)), Value((0.62 * k_94793)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_94791, y_94792, Value((0.5 * k_94793)), Value((0.34 * k_94793)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 155396
Value w18139(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95085 = c[0]; 
(void)({ const Value t246185 = ({ const Value t246183 = self; ({ const Value t246184[] = {id_95085}; invoke(t246183, NM(3366), SITE(161002), t246184, uint32_t(1)); }); }); set(self, NM(283), t246185, SITE(161003)); t246185; });
(void)({ const Value t246186 = self; invoke(t246186, NM(54), SITE(161004), nullptr, uint32_t(0)); });
(void)({ const Value t246187 = self; ({ const Value t246188[] = {TX(2713)}; invoke(t246187, NM(3758), SITE(161005), t246188, uint32_t(1)); }); });
return undefined;
}
// function 155755
Value w18194(const Call& c) { (void)c;     Value q2_95190 = c[0]; 
return element(q2_95190, 1.0);
}
// function 155774
Value w18200(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95201 = c[0]; 
return ({ const Value t246777 = self; ({ const Value t246778[] = {c2_95201}; invoke(t246777, NM(1353), SITE(161682), t246778, uint32_t(1)); }); });
}
// function 155847
Value w18243(const Call& c) { (void)c;   const Value q2_95287 = c.fn->held_()[0];  Value a2_95290 = c[0]; Value c2_95291 = c[1]; 
return (({ double t247096 = std::fabs((num(get(c2_95291, NM(1921), SITE(161980))) - num(q2_95287))); (t247096 < (std::fabs((num(get(a2_95290, NM(1921), SITE(161981))) - num(q2_95287))) - 1e-9)); }) ? c2_95291 : a2_95290);
}
// function 155935
Value w18285(const Call& c) { Globals& G = *now_; (void)c;     Value t_95390 = c[0]; 
return glue({TX(15958), ({ const Value t247317[] = {get(t_95390, NM(1829), SITE(162231))}; call(G.h3_4923, undefined, t247317, uint32_t(1)); }), TX(15957), (truthy(lengthOf(get(t_95390, NM(704), SITE(162235)), SITE(162236))) ? glue({TX(16119), ({ const Value t247320 = ({ const Value t247318 = get(t_95390, NM(704), SITE(162232)); ({ const Value t247319[] = {Value(function(w18286, "", 1, {}, 2))}; invoke(t247318, NM(41), SITE(162233), t247319, uint32_t(1)); }); }); ({ const Value t247321[] = {TX(26)}; invoke(t247320, NM(42), SITE(162234), t247321, uint32_t(1)); }); }), TX(16120)}) : TX(16121)), TX(4392)});
}
// warmth 156516
Value w18339(const Call& c) { (void)c;     Value t_95468 = c[0]; 
return Value((({ Value t247803 = get(t_95468, NM(2257), SITE(162662)); less(t247803, ({ const Value t247802 = get(t_95468, NM(2258), SITE(162663)); !t247802.none() ? t247802 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t247801 = get(t_95468, NM(2257), SITE(162660)); less(t247801, ({ const Value t247800 = get(t_95468, NM(3232), SITE(162661)); !t247800.none() ? t247800 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// pull 156746
Value w18362(const Call& c) { Globals& G = *now_; (void)c;     Value v_95494 = c[0]; 
(void)(G.handOn_5009 = Value(less(v_95494, Value(0.0), 1)));
(void)({ const Value t247909 = G.host3_4939; ({ const Value t247910[] = {TX(2552), made(SHAPE(946), {Value(70.0), v_95494})}; invoke(t247909, NM(2174), SITE(162779), t247910, uint32_t(2)); }); });
return undefined;
}
// weak 156879
Value w18384(const Call& c) { Globals& G = *now_; (void)c;      
return Value((({ Value t248000 = get(({ Value t247998 = G.cars5_4936; element(t247998, get(G.S36_4958, NM(302), SITE(162859))); }), NM(1741), SITE(162860)); (num(t248000) / num(get(get(({ Value t247999 = G.cars5_4936; element(t247999, get(G.S36_4958, NM(302), SITE(162861))); }), NM(1183), SITE(162862)), NM(2381), SITE(162863)))); }) < 0.04));
}
// simple 157306
Value w18506(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t248582 = 1.0; set(G.S36_4958, NM(537), Value(t248582), SITE(163448)); t248582; });
for (Walk t248583(listed({TX(4432), TX(2795), TX(4338), TX(16237), TX(4440)})); t248583.next();) { Value k_95646 = t248583.now();
(void)({ const Value t248584 = G.RESET_5112; const Value t248585 = element(t248584, k_95646); call(t248585, t248584, nullptr, uint32_t(0)); });
}
return undefined;
}
// turn 157781
Value w18588(const Call& c) { Globals& G = *now_; (void)c;     Value v_95716 = c[0]; 
return ({ const Value t248984 = G.host3_4939; ({ const Value t248985[] = {TX(1155), made(SHAPE(59), {v_95716})}; invoke(t248984, NM(2174), SITE(163808), t248985, uint32_t(2)); }); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w18, "draw.js:31 function"},
{(const void*)w26, "flow.js:16 function"},
{(const void*)w76, "figure.js:192 banana"},
{(const void*)w98, "figure.js:196 book"},
{(const void*)w110, "figure.js:197 flowers"},
{(const void*)w115, "figure.js:197 wrench"},
{(const void*)f189, "trains.js:10 trainAt"},
{(const void*)w223, "leafwork.js:35 function"},
{(const void*)f310, "germanchurches.js:49 by2"},
{(const void*)w379, "germanyland.js:142 function"},
{(const void*)f386, "road.js:63 up6"},
{(const void*)w419, "road.js:138 function"},
{(const void*)w433, "road.js:154 function"},
{(const void*)w435, "road.js:155 function"},
{(const void*)f585, "massif.js:18 skyline"},
{(const void*)w600, "fauna.js:138 R3"},
{(const void*)w692, "roadyard.js:18 function"},
{(const void*)w864, "stationlocal.js:64 function"},
{(const void*)g911, "stationlocal.js:96 function"}, {(const void*)w911, "stationlocal.js:96 function"},
{(const void*)w925, "stationlocal.js:109 function"},
{(const void*)w965, "stationlocal.js:125 function"},
{(const void*)g977, "stationlocal.js:132 function"}, {(const void*)w977, "stationlocal.js:132 function"},
{(const void*)w998, "stationlocal.js:147 function"},
{(const void*)w1019, "stationlocal.js:161 function"},
{(const void*)w1151, "stationwild.js:60 function"},
{(const void*)g1152, "stationwild.js:61 function"}, {(const void*)w1152, "stationwild.js:61 function"},
{(const void*)f1260, "stationmoonrest.js:12 moonRest"},
{(const void*)w1302, "stationmoonrest.js:41 function"},
{(const void*)w1386, "stationmoon.js:33 function"},
{(const void*)w1456, "carlines.js:78 function"},
{(const void*)w1559, "carart.js:1299 function"},
{(const void*)w1566, "carart.js:1301 function"},
{(const void*)f1703, "roadpaint.js:46 ends4"},
{(const void*)f1763, "roadpaint.js:92 arrows"},
{(const void*)f1871, "lightview.js:17 beams2"},
{(const void*)w1929, "roadview.js:347 function"},
{(const void*)w1963, "roadview.js:405 function"},
{(const void*)f2181, "roadview.js:519 edge5"}, {(const void*)w2181, "roadview.js:519 edge5"},
{(const void*)w2211, "roadview.js:707 function"},
{(const void*)w2231, "mould.js:14 lineTo"},
{(const void*)w2232, "mould.js:14 closePath"},
{(const void*)f2416, "japankit.js:175 h4"},
{(const void*)f2446, "japantokyo.js:91 shopfront2"},
{(const void*)f2518, "japantokyo.js:203 poles"},
{(const void*)w2653, "mooncity.js:110 function"},
{(const void*)f2748, "mooncity.js:212 cut3"},
{(const void*)w2783, "tow.js:10 function"},
{(const void*)f2886, "moonlockview.js:38 G14"},
{(const void*)f2891, "moonlockview.js:66 roof2"},
{(const void*)w2973, "form3.js:125 function"},
{(const void*)w2974, "form3.js:125 function"},
{(const void*)f2993, "form3.js:138 uv"},
{(const void*)f3096, "houses.js:45 w"},
{(const void*)f3107, "fans.js:12 arm3"},
{(const void*)w3178, "moonview.js:38 function"},
{(const void*)f3266, "nevadaview.js:315 boards10"},
{(const void*)w3310, "nevadaland.js:107 function"},
{(const void*)w3324, "nevadaland.js:127 function"},
{(const void*)w3349, "nevadaland.js:170 function"},
{(const void*)f3399, "nevadacity.js:160 hid"}, {(const void*)w3399, "nevadacity.js:160 hid"},
{(const void*)f3466, "africaview.js:130 G14"},
{(const void*)f3485, "stalls.js:41 basket"},
{(const void*)f3590, "africaplaces.js:86 pick7"},
{(const void*)f3845, "skin.js:18 px3"},
{(const void*)w3867, "skin.js:30 function"},
{(const void*)w4010, "solid.js:103 function"},
{(const void*)f4067, "traffic.js:150 big"},
{(const void*)f4098, "traffic.js:521 fend"},
{(const void*)w4195, "order.js:10 function"},
{(const void*)f4248, "builder.js:27 did"}, {(const void*)w4248, "builder.js:27 did"},
{(const void*)f4265, "builder.js:82 luck"},
{(const void*)w4494, "career.js:664 function"},
{(const void*)w4586, "career.js:848 function"},
{(const void*)w4838, "shopdrive.js:41 function"},
{(const void*)w4885, "shophome.js:59 function"},
{(const void*)w4895, "shophome.js:64 function"},
{(const void*)w5152, "shopacts.js:39 function"},
{(const void*)f5176, "shopacts.js:63 engineOut"}, {(const void*)w5176, "shopacts.js:63 engineOut"},
{(const void*)f5406, "main.js:341 openSheet"}, {(const void*)w5406, "main.js:341 openSheet"},
{(const void*)f5421, "main.js:405 callCareer"}, {(const void*)w5421, "main.js:405 callCareer"},
{(const void*)w5479, "report.js:37 function"},
{(const void*)w5614, "draw.js:108 plan"},
{(const void*)w5660, "draw.js:194 function"},
{(const void*)w5680, "draw.js:233 function"},
{(const void*)f5687, "draw.js:248 X"},
{(const void*)w5689, "draw.js:251 function"},
{(const void*)w5745, "dials2.js:144 back"},
{(const void*)w5788, "dials2.js:255 live"},
{(const void*)w5839, "dials2.js:372 back"},
{(const void*)w5914, "dials.js:94 zone"},
{(const void*)w6027, "dials.js:343 live"},
{(const void*)w6050, "dials.js:367 live"},
{(const void*)f6117, "dials.js:482 lamp8"},
{(const void*)w6119, "flow.js:20 constructor"},
{(const void*)w6183, "figure.js:36 squat"},
{(const void*)w6232, "figure.js:86 spray"},
{(const void*)w6272, "figure.js:127 overone"},
{(const void*)f6353, "water.js:47 r"},
{(const void*)w6390, "germanyview.js:45 barge"},
{(const void*)w6523, "alpsview.js:33 hut"},
{(const void*)f6572, "alpsview.js:85 veil4"},
{(const void*)w6577, "alpsview.js:100 land_"},
{(const void*)w6646, "germanysights.js:53 boxship"},
{(const void*)w6697, "germanysights.js:139 function"},
{(const void*)w6722, "germanyland.js:12 sandstone"},
{(const void*)w6769, "germanyland.js:67 share"},
{(const void*)w6821, "germanylittles.js:6 stripes"},
{(const void*)w6844, "germanylittles.js:50 beergarden"},
{(const void*)w6878, "germanylittles.js:103 function"},
{(const void*)w6914, "road.js:7 function"},
{(const void*)w6946, "roadcars.js:70 isCar"},
{(const void*)w7007, "roadfast.js:27 send"},
{(const void*)w7165, "traffic.js:26 room"},
{(const void*)w7239, "wildkin.js:139 macaqueWalk"},
{(const void*)w7385, "roadstop.js:109 r"},
{(const void*)w7424, "roadstop.js:182 merge"},
{(const void*)g7521, "stationplays.js:83 function"}, {(const void*)w7521, "stationplays.js:83 function"},
{(const void*)f7652, "stationlife.js:105 z"},
{(const void*)w7736, "stationlife.js:197 solids"},
{(const void*)w7938, "paint.js:89 function"},
{(const void*)w8034, "roadage.js:53 function"},
{(const void*)w8081, "roadage.js:104 function"},
{(const void*)w8123, "roadpaint.js:9 band"},
{(const void*)w8132, "cloudpaint.js:10 perlin"},
{(const void*)w8248, "weather.js:100 step"},
{(const void*)w8257, "weather.js:153 dry"},
{(const void*)w8427, "light.js:32 sunFor"},
{(const void*)w8445, "light.js:177 speck"},
{(const void*)w8476, "roadview.js:65 height"},
{(const void*)w8483, "roadview.js:85 scale"},
{(const void*)f8603, "rails.js:14 about2"},
{(const void*)w8708, "asiaview.js:53 palm"},
{(const void*)w8715, "asiaview.js:53 taro"},
{(const void*)w8729, "asiaview.js:196 boat"},
{(const void*)w8755, "asiaview.js:261 function"},
{(const void*)f8758, "asiaview.js:271 sail"},
{(const void*)w8787, "asiaview.js:313 spirit"},
{(const void*)w8975, "japantokyo.js:216 function"},
{(const void*)w9118, "moontown.js:13 function"},
{(const void*)w9178, "moontown.js:89 chess"},
{(const void*)w9212, "mooncity.js:7 lampDay"},
{(const void*)f9253, "mooncity.js:127 P14"}, {(const void*)w9253, "mooncity.js:127 P14"},
{(const void*)w9289, "tow.js:6 function"},
{(const void*)f9350, "moonstation.js:72 mat5"}, {(const void*)w9350, "moonstation.js:72 mat5"},
{(const void*)w9399, "dreamview.js:118 relay"},
{(const void*)w9468, "moonlockview.js:73 quad"},
{(const void*)f9532, "moon.js:64 glowed"},
{(const void*)w9538, "moon.js:67 function"},
{(const void*)w9577, "moon.js:96 own"},
{(const void*)w9737, "moon.js:209 function"},
{(const void*)w9748, "moon.js:223 function"},
{(const void*)w9803, "meet.js:1 BACK"},
{(const void*)f9896, "scene.js:74 freeOf"},
{(const void*)f9901, "scene.js:80 G14"},
{(const void*)f9912, "scene.js:90 open10"},
{(const void*)w9914, "scene.js:91 function"},
{(const void*)w9954, "scene.js:125 function"},
{(const void*)f9961, "scene.js:137 w"},
{(const void*)w10013, "scene.js:193 at11"},
{(const void*)f10182, "alpssights.js:92 way2"},
{(const void*)f10271, "alpsland.js:27 r"},
{(const void*)w10302, "alpsregions.js:7 function"},
{(const void*)w10326, "alpslittles.js:8 heap3"},
{(const void*)w10331, "alpslittles.js:19 gelato"},
{(const void*)w10340, "alpslittles.js:36 wineyard"},
{(const void*)w10418, "nevadaview.js:26 low3"},
{(const void*)w10458, "nevadaview.js:173 ghosttown"},
{(const void*)w10462, "nevadaview.js:188 city"},
{(const void*)w10490, "nevadaview.js:237 function"},
{(const void*)w10525, "nevadaview.js:277 bikers"},
{(const void*)w10599, "nevadaland.js:72 function"},
{(const void*)w10604, "nevadaland.js:98 function"},
{(const void*)w10622, "nevadaland.js:144 function"},
{(const void*)w10660, "nevadacanyon.js:9 strat"},
{(const void*)w11043, "nevada.js:4 dryDay"},
{(const void*)w11109, "africaplants.js:32 fever"},
{(const void*)w11155, "africalittles.js:34 each"},
{(const void*)w11179, "africalittles.js:47 rhinos"},
{(const void*)w11248, "africaview.js:12 flatWater"},
{(const void*)w11279, "africaview.js:40 gate"},
{(const void*)w11368, "africamarket.js:5 seller"},
{(const void*)w11422, "africamarket.js:46 fruits"},
{(const void*)w11533, "asiaplaces.js:235 function"},
{(const void*)w11537, "asiaplaces.js:241 latex"},
{(const void*)w11578, "africaplaces.js:118 tasting"},
{(const void*)w11583, "africaplaces.js:126 whales"},
{(const void*)w11588, "africaplaces.js:130 function"},
{(const void*)w11716, "africa.js:92 species"},
{(const void*)w11936, "floridaview.js:173 function"},
{(const void*)w11942, "floridaview.js:180 airboats"},
{(const void*)w11944, "floridaview.js:182 function"},
{(const void*)w11960, "floridaview.js:201 funpark"},
{(const void*)w12009, "floridaview.js:256 heron"},
{(const void*)w12102, "floridaplaces.js:158 function"},
{(const void*)w12130, "floridaplaces.js:188 function"},
{(const void*)w12232, "floridaplaces.js:290 function"},
{(const void*)w12254, "floridacity.js:25 shade"},
{(const void*)w12284, "florida.js:23 palms"},
{(const void*)w12344, "dream.js:17 function"},
{(const void*)f12394, "japanplaces.js:34 X"},
{(const void*)w12405, "japanplaces.js:41 sawmill"},
{(const void*)w12410, "japanplaces.js:46 bamboogrove"},
{(const void*)f12560, "japanlittles.js:116 r"},
{(const void*)w12636, "japan.js:13 high3"},
{(const void*)w12644, "japan.js:26 shore4"},
{(const void*)f12739, "solid.js:128 need3"},
{(const void*)w12764, "traffic.js:40 ears2"},
{(const void*)w12770, "traffic.js:74 back"},
{(const void*)w12885, "traffic.js:284 back"},
{(const void*)w13045, "traffic.js:567 function"},
{(const void*)w13073, "traffic.js:615 front"},
{(const void*)w13149, "eight.js:79 bonnet"},
{(const void*)w13203, "v12.js:42 front"},
{(const void*)w13287, "young.js:463 function"},
{(const void*)w13346, "street.js:110 rear"},
{(const void*)w13576, "groupc.js:3 screws"},
{(const void*)w13600, "hoods.js:7 wing"},
{(const void*)w13622, "hoods.js:42 draw"},
{(const void*)w13672, "ends.js:4 function"},
{(const void*)w13762, "fall.js:5 function"},
{(const void*)w13777, "fall.js:38 draw"},
{(const void*)w13862, "clocks.js:18 v"},
{(const void*)w13957, "clocks.js:305 function"},
{(const void*)w13959, "clocks.js:317 show"},
{(const void*)w13966, "room.js:10 function"},
{(const void*)w14082, "cars3.js:8 door"},
{(const void*)w14088, "cars3.js:44 door"},
{(const void*)w14121, "cab.js:22 foot5"},
{(const void*)f14153, "glass.js:23 X"},
{(const void*)w14413, "scene.js:122 hand"},
{(const void*)w14416, "scene.js:127 scratch"},
{(const void*)w14487, "scene.js:342 burns"},
{(const void*)w14625, "ride.js:4 able"},
{(const void*)w14953, "surroundlife.js:67 function"},
{(const void*)w14980, "surroundlife.js:95 function"},
{(const void*)w15216, "surround.js:133 function"},
{(const void*)w15287, "surround.js:213 worth"},
{(const void*)w15372, "station.js:81 life"},
{(const void*)w15412, "station.js:153 function"},
{(const void*)w15532, "announcer.js:72 function"},
{(const void*)f15631, "venue.js:39 white2"},
{(const void*)w15719, "tour.js:82 step"},
{(const void*)w15743, "tour.js:158 floor"},
{(const void*)w15847, "career.js:107 faultCost"},
{(const void*)w15859, "career.js:179 added"},
{(const void*)w15864, "career.js:180 function"},
{(const void*)w15872, "career.js:197 roadable"},
{(const void*)w15938, "career.js:325 jobsNow"},
{(const void*)w15951, "career.js:424 quick"},
{(const void*)w15954, "career.js:426 function"},
{(const void*)w15960, "career.js:446 function"},
{(const void*)w15987, "career.js:454 ok"},
{(const void*)w16085, "career.js:543 mixture"},
{(const void*)w16229, "career.js:912 function"},
{(const void*)w16252, "career.js:918 function"},
{(const void*)w16302, "career.js:950 table"},
{(const void*)w16336, "careerrun.js:35 function"},
{(const void*)w16381, "shoprudy.js:1 planks"},
{(const void*)w16423, "shoprudy.js:72 function"},
{(const void*)w16512, "shopollie.js:1 HIGH"},
{(const void*)w16577, "shopollie.js:77 function"},
{(const void*)w16617, "shopollie.js:108 function"},
{(const void*)w16720, "shophome.js:1 fits"},
{(const void*)w16795, "shophome.js:8 function"},
{(const void*)w16862, "shophome.js:98 function"},
{(const void*)w16863, "shophome.js:99 function"},
{(const void*)w16913, "shophome.js:141 function"},
{(const void*)w16962, "shopshed.js:57 function"},
{(const void*)w16964, "shopshed.js:58 function"},
{(const void*)w17052, "shopshed.js:244 wrecked"},
{(const void*)w17123, "shoplife.js:25 at"},
{(const void*)w17141, "shoplife.js:30 function"},
{(const void*)w17144, "shoplife.js:31 at"},
{(const void*)w17260, "shopsound.js:20 constructor"},
{(const void*)f17522, "shopbig.js:57 f3"},
{(const void*)w17561, "shopfilm.js:46 frame"},
{(const void*)w17570, "firstplaces.js:11 px2"},
{(const void*)w17583, "firstplaces.js:18 arm3"},
{(const void*)w17758, "firstevening.js:176 face4"},
{(const void*)w17825, "tin.js:89 draw"},
{(const void*)w17855, "lastweek.js:28 bake"},
{(const void*)w17882, "lastweek.js:79 function"},
{(const void*)w18016, "weekcard.js:134 torch"},
{(const void*)w18139, "careerview.js:70 function"},
{(const void*)w18194, "careerview.js:144 function"},
{(const void*)w18200, "careerview.js:154 function"},
{(const void*)w18243, "careerview.js:191 function"},
{(const void*)w18285, "careerview.js:240 function"},
{(const void*)w18339, "main.js:152 warmth"},
{(const void*)w18362, "main.js:213 pull"},
{(const void*)w18384, "main.js:231 weak"},
{(const void*)w18506, "main.js:333 simple"},
{(const void*)w18588, "main.js:407 turn"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
