#include "game.hpp"
// arm3 7424
Value f42(double d_6468, double s2_6432, Value o_6426, double fat_6441, double sh2_6435, double sway_6440, Value L2_6436) { 
double swing3_6469 = ((d_6468 > 0.0) ? (-s2_6432) : s2_6432); Value held6_6470 = ({ const bool t397 = (d_6468 > 0.0); !t397 ? Value(t397) : get(o_6426, NM(120), SITE(329)); }); Value e_6471 = listed({Value(((d_6468 * 0.265) * fat_6441)), Value((sh2_6435 - 0.27))}); Value q2_6472 = (truthy(held6_6470) ? listed({Value((d_6468 * 0.16)), Value((sh2_6435 - 0.06))}) : listed({Value(((d_6468 * (0.25 - (0.03 * std::fabs(swing3_6469)))) * fat_6441)), Value(((sh2_6435 - 0.5) + (0.07 * Jmax(0.0, swing3_6469))))}));
(void)({ Value t398 = listed({listed({Value((((d_6468 * 0.185) * fat_6441) + sway_6440)), Value((sh2_6435 - 0.04))}), e_6471, q2_6472}); f38(t398, 0.085, (truthy(get(o_6426, NM(112), SITE(332))) ? get(o_6426, NM(105), SITE(330)) : get(o_6426, NM(102), SITE(331))), L2_6436); });
if (truthy(get(o_6426, NM(112), SITE(333)))) {
(void)({ Value t399 = listed({listed({Value((((d_6468 * 0.185) * fat_6441) + sway_6440)), Value((sh2_6435 - 0.04))}), listed({Value(((d_6468 * 0.235) * fat_6441)), Value((sh2_6435 - 0.18))})}); f38(t399, 0.1, get(o_6426, NM(102), SITE(334)), L2_6436); });
}
(void)({ Value t400 = element(q2_6472, 0.0); Value t401 = element(q2_6472, 1.0); f39(t400, t401, 0.042, 0.042, get(o_6426, NM(105), SITE(335)), L2_6436); });
if (truthy(({ const bool t402 = (d_6468 < 0.0); !t402 ? Value(t402) : get(o_6426, NM(117), SITE(336)); }))) {
{
(void)f38(listed({q2_6472, listed({element(q2_6472, 0.0), Value((num(element(q2_6472, 1.0)) - 0.1))})}), 0.02, TX(71), L2_6436);
(void)({ Value t404 = listed({listed({Value((num(element(q2_6472, 0.0)) - 0.11)), Value((num(element(q2_6472, 1.0)) - 0.1))}), listed({add(element(q2_6472, 0.0), Value(0.11)), Value((num(element(q2_6472, 1.0)) - 0.1))}), listed({add(element(q2_6472, 0.0), Value(0.12)), Value((num(element(q2_6472, 1.0)) - 0.34))}), listed({Value((num(element(q2_6472, 0.0)) - 0.12)), Value((num(element(q2_6472, 1.0)) - 0.34))})}); f40(t404, ({ const Value t403 = get(o_6426, NM(118), SITE(337)); truthy(t403) ? t403 : TX(72); }), L2_6436); });
}
}
return q2_6472;
}
// panes 8260
Value w107(const Call& c) { Globals& G = *now_; (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value X_6875 = c.fn->held_()[1]; const Value dir_6870 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const Value c2_6864 = c.fn->held_()[4]; const Value css11_6865 = c.fn->held_()[5]; const Value mixc12_6866 = c.fn->held_()[6]; const Value L2_6867 = c.fn->held_()[7]; const Value col_6880 = c.fn->held_()[8]; const Value x_6871 = c.fn->held_()[9]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6959 = c[0]; Value b_6960 = c[1]; Value nx_6961 = c[2]; Value ny_6962 = c[3]; Value dx_6963 = c[4]; Value dy_6964 = c[5]; Value w_6965 = c[6]; Value h4_6966 = c[7]; Value t989 = c[8]; if (t989.undef()) t989 = Value(1.0); Value seed2_6967 = t989; Value t990 = c[9]; if (t990.undef()) t990 = Value(object()); Value q2_6968 = t990; 
if (((m3_6869 * num(w_6965)) < 0.34)) {
return undefined;
}
bool big3_6969 = ((num(nx_6961) * num(ny_6962)) > 14.0); double G14_6970 = (big3_6969 ? 7.0 : (num(nx_6961) * num(ny_6962))); double W6_6971 = Jmax(0.9, (num(w_6965) * m3_6869)); double H5_6972 = Jmax(0.9, (num(h4_6966) * m3_6869)); Value at11_6973 = Value(array());
{ double e_6974 = 0.0;
for (; ({ double t992 = e_6974; (t992 < (num(nx_6961) * num(ny_6962))); }); (e_6974 = (e_6974 + 1.0))) {
if ((!truthy(get(q2_6968, NM(14), SITE(656))) || ({ Value t994 = ({ const Value t993[] = {seed2_6967, Value(500.0), Value(e_6974)}; call(G.hash_29, undefined, t993, uint32_t(3)); }); less(t994, get(q2_6968, NM(14), SITE(657)), 0); }))) {
(void)({ const Value t995 = at11_6973; ({ const Value t996[] = {listed({f90(({ Value t997 = add(a2_6959, Value((Jmod(e_6974, num(nx_6961)) * num(dx_6963)))); add(t997, (less(dir_6870, Value(0.0), 0) ? w_6965 : Value(0.0))); }), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(add(add(b_6960, Value((double(i32((e_6974 / num(nx_6961))) | i32(0.0)) * num(dy_6964)))), h4_6966), y_6872, m3_6869)), Value((big3_6969 ? double(i32((num(({ const Value t998[] = {seed2_6967, Value(501.0), Value(e_6974)}; call(G.hash_29, undefined, t998, uint32_t(3)); })) * G14_6970)) | i32(0.0)) : e_6974))})}; invoke(t995, NM(5), SITE(658), t996, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at11_6973, SITE(659)))) {
return undefined;
}
(void)({ const Value t999 = c2_6864; invoke(t999, NM(132), SITE(660), nullptr, uint32_t(0)); });
for (Walk t1000(at11_6973); t1000.next();) { const Value t1001 = listOf(t1000.now()); Value u_6975 = element(t1001, 0.0); Value v_6976 = element(t1001, 1.0);
(void)({ const Value t1002 = c2_6864; ({ const Value t1003[] = {u_6975, v_6976, Value(W6_6971), Value(H5_6972)}; invoke(t1002, NM(227), SITE(661), t1003, uint32_t(4)); }); });
}
(void)({ const Value t1009 = ({ const Value t1004[] = {({ const Value t1005[] = {({ const Value t1006 = L2_6867; ({ const Value t1007[] = {({ const Value t1008 = get(q2_6968, NM(228), SITE(662)); truthy(t1008) ? t1008 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1006, NM(229), SITE(663), t1007, uint32_t(1)); }); }), get(L2_6867, NM(62), SITE(664)), Value(0.3)}; call(mixc12_6866, undefined, t1005, uint32_t(3)); })}; call(css11_6865, undefined, t1004, uint32_t(1)); }); set(c2_6864, NM(49), t1009, SITE(665)); t1009; });
(void)({ const Value t1010 = c2_6864; invoke(t1010, NM(134), SITE(666), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1011 = get(q2_6968, NM(230), SITE(667)); !truthy(t1011) ? t1011 : Value(((m3_6869 * num(w_6965)) > 5.0)); }))) {
{
(void)({ const Value t1012 = f92(get(q2_6968, NM(230), SITE(668)), mat5_6874); set(c2_6864, NM(131), t1012, SITE(669)); t1012; });
(void)({ const double t1013 = Jmax(0.7, (0.09 * m3_6869)); set(c2_6864, NM(135), Value(t1013), SITE(670)); t1013; });
(void)({ const Value t1014 = c2_6864; invoke(t1014, NM(136), SITE(671), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_6867, NM(179), SITE(672)), Value(0.01), 0)) {
return undefined;
}
{ double g_6977 = 0.0;
for (; (g_6977 < G14_6970); (g_6977 = (g_6977 + 1.0))) {
{
Value on13_6978 = (truthy(get(q2_6968, NM(232), SITE(675))) ? ({ const Value t1016 = L2_6867; ({ const Value t1017[] = {({ const Value t1018[] = {seed2_6967, Value(502.0)}; call(G.hash_29, undefined, t1018, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1016, NM(171), SITE(673), t1017, uint32_t(4)); }); }) : ({ const Value t1019 = L2_6867; ({ const Value t1020[] = {({ const Value t1021[] = {seed2_6967, Value(503.0), Value(g_6977)}; call(G.hash_29, undefined, t1021, uint32_t(3)); }), ({ const Value t1022[] = {seed2_6967, Value(504.0), Value(g_6977)}; call(G.hash_29, undefined, t1022, uint32_t(3)); })}; invoke(t1019, NM(231), SITE(674), t1020, uint32_t(2)); }); }));
if (less(on13_6978, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1023 = c2_6864; invoke(t1023, NM(132), SITE(676), nullptr, uint32_t(0)); });
for (Walk t1024(at11_6973); t1024.next();) { const Value t1025 = listOf(t1024.now()); Value u_6979 = element(t1025, 0.0); Value v_6980 = element(t1025, 1.0); Value e_6981 = element(t1025, 2.0);
if (equal(e_6981, Value(g_6977))) {
(void)({ const Value t1026 = c2_6864; ({ const Value t1027[] = {u_6979, v_6980, Value(W6_6971), Value(H5_6972)}; invoke(t1026, NM(227), SITE(677), t1027, uint32_t(4)); }); });
}
}
(void)({ const Value t1031 = ({ const Value t1028[] = {({ const Value t1029 = get(q2_6968, NM(233), SITE(678)); truthy(t1029) ? t1029 : G.WARM3_262; }), Value((num(({ const Value t1030 = get(q2_6968, NM(234), SITE(679)); truthy(t1030) ? t1030 : Value(0.9); })) * num(on13_6978)))}; call(css11_6865, undefined, t1028, uint32_t(2)); }); set(c2_6864, NM(49), t1031, SITE(680)); t1031; });
(void)({ const Value t1032 = c2_6864; invoke(t1032, NM(134), SITE(681), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16841
Value w279(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8516 = c[0]; 
return Value(({ Value t4372 = get(q2_8516, NM(0), SITE(2786)); less(t4372, top2_8331->v, 0); }));
}
// name 16847
Value w281(const Call& c) { (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value c2_8318 = c.fn->held_()[1]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f315(r_8320, get(c2_8318, NM(67), SITE(2788)), NAMES12_8255);
}
// function 16854
Value w283(const Call& c) { (void)c;   const Value x2_8530 = c.fn->held_()[0]; const Value len_8529 = c.fn->held_()[1];  Value o_8531 = c[0]; 
return ({ const Value t4379 = get(o_8531, NM(409), SITE(2792)); !truthy(t4379) ? t4379 : Value(({ double t4378 = std::fabs((num(get(o_8531, NM(0), SITE(2793))) - num(x2_8530))); (t4378 < ((num(len_8529) / 2.0) + 120.0)); })); });
}
// ok2 16629
Value f346(Value q2_8718, Value p_8716) { 
return ({ const Value t4595 = p_8716; ({ const Value t4596[] = {Value(function(w347, "", 1, {q2_8718}, 2))}; invoke(t4595, NM(268), SITE(2967), t4596, uint32_t(1)); }); });
}
Value w346(const Call& c) { (void)c; const Value p_8716 = c.fn->held_()[0]; return Value(f346(c[0], p_8716)); }
// seek 17190
Value w389(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_8859 = c[0]; Value from3_8860 = c[1]; 
{ double j_8861 = std::floor((num(from3_8860) / G.J2_518)); double n3_8862 = 0.0;
for (; (n3_8862 < 60.0); (j_8861 = (j_8861 + 1.0)), (n3_8862 = (n3_8862 + 1.0))) {
for (Walk t4780(f316(Value(j_8861), journeys9_8260, JOURNEYS_8254, seed2_8250)); t4780.next();) { Value c2_8863 = t4780.now();
if ((equal(get(c2_8863, NM(67), SITE(3137)), type_8859) && less(get(c2_8863, NM(324), SITE(3138)), from3_8860, 1))) {
return get(c2_8863, NM(324), SITE(3139));
}
}
} }
return null;
}
// bottle 22297
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value t_9741 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6]; const Value time_9749 = c.fn->held_()[7]; const Value S37_9747 = c.fn->held_()[8]; const Value area5_9745 = c.fn->held_()[9];   
(void)({ double t6980 = (num(x_9750) - 0.03); double t6981 = (num(y_9751) - 0.04); f494(Value(t6980), Value(t6981), 0.07, 0.17, ({ const Value t6978[] = {({ const Value t6979 = get(o_9748, NM(121), SITE(4791)); truthy(t6979) ? t6979 : TX(326); })}; call(tint4_9742, undefined, t6978, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t6983 = (num(x_9750) - 0.01); Value t6984 = add(y_9751, Value(0.13)); f494(Value(t6983), t6984, 0.03, 0.05, ({ const Value t6982[] = {TX(327)}; call(tint4_9742, undefined, t6982, uint32_t(1)); }), Value(false), area5_9745); });
if ((equal(get(o_9748, NM(84), SITE(4792)), TX(328)) && less(t_9741, Value(0.6), 1))) {
{
(void)({ const Value t6986 = ({ const Value t6985[] = {TX(329)}; call(tint4_9742, undefined, t6985, uint32_t(1)); }); set(c2_9739, NM(131), t6986, SITE(4793)); t6986; });
(void)({ const Value t6988 = ({ const Value t6987[] = {Value(0.025), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t6987, uint32_t(2)); }); set(c2_9739, NM(135), t6988, SITE(4794)); t6988; });
(void)({ const Value t6989 = c2_9739; invoke(t6989, NM(132), SITE(4795), nullptr, uint32_t(0)); });
{ double i_9772 = 0.0;
for (; (i_9772 < 7.0); (i_9772 = (i_9772 + 1.0))) {
{
Value u_9773 = f45(time_9749, 1.9, i_9772, Value(7.0), undefined); Value X_9774 = ({ Value t6992 = add(element(S37_9747, 0.0), Value(0.02)); add(t6992, Value((0.16 * num(({ const Value t6991[] = {Value((i_9772 * 2.4))}; call(G.sin2_668, undefined, t6991, uint32_t(1)); }))))); }); double Y_9775 = ({ Value t6993 = add(element(S37_9747, 1.0), Value(0.34)); (num(t6993) - ((num(u_9773) * num(u_9773)) * 1.5)); });
(void)({ const Value t6994 = c2_9739; ({ const Value t6995[] = {X_9774, Value(Y_9775)}; invoke(t6994, NM(139), SITE(4796), t6995, uint32_t(2)); }); });
(void)({ const Value t6996 = c2_9739; ({ const Value t6997[] = {X_9774, Value((Y_9775 - 0.09))}; invoke(t6996, NM(138), SITE(4797), t6997, uint32_t(2)); }); });
}
} }
(void)({ const Value t6998 = c2_9739; invoke(t6998, NM(136), SITE(4798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// club 22436
Value w540(const Call& c) { (void)c;   const Value K_9734 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
double a2_9787 = (less(element(get(get(K_9734, NM(601), SITE(4826)), NM(65), SITE(4827)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7143 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(((a2_9787 > 0.0) ? (-0.4) : 0.3))), ((a2_9787 > 0.0) ? add(y_9751, Value(0.7)) : Value(0.03))})}); f495(t7143, 0.022, ({ const Value t7142[] = {TX(367)}; call(tint4_9742, undefined, t7142, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// R3 22904
Value w590(const Call& c) { (void)c;   const Value px0_9875 = c.fn->held_()[0]; const Value py0_9876 = c.fn->held_()[1]; const Value ct_9877 = c.fn->held_()[2]; const Value st4_9878 = c.fn->held_()[3]; const double drop2_9871 = num(c.fn->held_()[4]); const double bob_9869 = num(c.fn->held_()[5]);  Value X_9918 = c[0]; Value Y_9919 = c[1]; 
double u_9920 = (num(X_9918) - num(px0_9875)); double v_9921 = (num(Y_9919) - num(py0_9876));
return listed({Value(({ Value t7770 = add(px0_9875, Value((u_9920 * num(ct_9877)))); (num(t7770) - (v_9921 * num(st4_9878))); })), Value(((num(({ Value t7771 = add(py0_9876, Value((u_9920 * num(st4_9878)))); add(t7771, Value((v_9921 * num(ct_9877)))); })) - drop2_9871) + bob_9869))});
}
// body3 22997
Value f594(Value f3_9963, Box* c2_9824, double tilt2_9874, double drop2_9871, double bob_9869, Value px0_9875, Value py0_9876) { 
(void)({ const Value t7860 = c2_9824->v; invoke(t7860, NM(54), SITE(5108), nullptr, uint32_t(0)); });
if (truthy(({ const double t7862 = ({ const double t7861 = tilt2_9874; truthy(t7861) ? t7861 : drop2_9871; }); truthy(t7862) ? t7862 : bob_9869; }))) {
{
(void)({ const Value t7863 = c2_9824->v; ({ const Value t7864[] = {px0_9875, Value(((num(py0_9876) - drop2_9871) + bob_9869))}; invoke(t7863, NM(153), SITE(5109), t7864, uint32_t(2)); }); });
(void)({ const Value t7865 = c2_9824->v; ({ const Value t7866[] = {Value(tilt2_9874)}; invoke(t7865, NM(526), SITE(5110), t7866, uint32_t(1)); }); });
(void)({ const Value t7867 = c2_9824->v; ({ const Value t7868[] = {Value((-num(px0_9875))), Value((-num(py0_9876)))}; invoke(t7867, NM(153), SITE(5111), t7868, uint32_t(2)); }); });
}
}
(void)call(f3_9963, undefined, nullptr, uint32_t(0));
(void)({ const Value t7869 = c2_9824->v; invoke(t7869, NM(61), SITE(5112), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 23260
Value f606(Value l_10046, double len_10047, double gap3_10048, Box* c2_9824) { Globals& G = *now_; 
double n3_10049 = 0.0;
{ double i_10050 = 0.0;
for (; ({ double t8178 = (i_10050 + 1.0); less(Value(t8178), lengthOf(l_10046, SITE(5321)), 0); }); (i_10050 = (i_10050 + 1.0))) {
{
const Value t8179 = listOf(listed({element(l_10046, i_10050), element(l_10046, (i_10050 + 1.0))})); Value a2_10051 = element(t8179, 0.0); Value b_10052 = element(t8179, 1.0); Value k2_10053 = ({ const Value t8180[] = {Value(1.0), Value(Jround((num(({ const Value t8181[] = {Value(({ Value t8182 = element(b_10052, 0.0); (num(t8182) - num(element(a2_10051, 0.0))); })), Value(({ Value t8183 = element(b_10052, 1.0); (num(t8183) - num(element(a2_10051, 1.0))); }))}; call(G.hypot3_695, undefined, t8181, uint32_t(2)); })) / gap3_10048)))}; call(G.max3_691, undefined, t8180, uint32_t(2)); });
{ double e_10054 = 0.0;
for (; less(Value(e_10054), k2_10053, 0); (e_10054 = (e_10054 + 1.0))) {
{
Value x02_10055 = ({ const Value t8185[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8185, uint32_t(3)); }); Value y02_10056 = ({ const Value t8186[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value((e_10054 / num(k2_10053)))}; call(G.mix_26, undefined, t8186, uint32_t(3)); }); Value x12_10057 = ({ const Value t8187[] = {element(a2_10051, 0.0), element(b_10052, 0.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8187, uint32_t(3)); }); Value y12_10058 = ({ const Value t8188[] = {element(a2_10051, 1.0), element(b_10052, 1.0), Value(((e_10054 + 1.0) / num(k2_10053)))}; call(G.mix_26, undefined, t8188, uint32_t(3)); }); double h4_10059 = (len_10047 * (0.65 + (0.7 * num(({ const Value t8189[] = {Value(({ const double t8190 = n3_10049; n3_10049 = (t8190 + 1.0); t8190; })), Value(95.0)}; call(G.hash_29, undefined, t8189, uint32_t(2)); }))))); double X_10060 = ((num(add(x02_10055, x12_10057)) / 2.0) - (h4_10059 * 0.25)); Value Y_10061 = ({ const Value t8191[] = {Value(0.015), Value(((num(add(y02_10056, y12_10058)) / 2.0) - h4_10059))}; call(G.max3_691, undefined, t8191, uint32_t(2)); });
(void)({ const Value t8192 = c2_9824->v; ({ const Value t8193[] = {add(x02_10055, Value(((X_10060 - num(x02_10055)) * 0.2))), add(y02_10056, Value(((num(Y_10061) - num(y02_10056)) * 0.6))), Value(X_10060), Y_10061}; invoke(t8192, NM(322), SITE(5322), t8193, uint32_t(4)); }); });
(void)({ const Value t8194 = c2_9824->v; ({ const Value t8195[] = {add(x12_10057, Value(((X_10060 - num(x12_10057)) * 0.6))), add(y12_10058, Value(((num(Y_10061) - num(y12_10058)) * 0.4))), x12_10057, y12_10058}; invoke(t8194, NM(322), SITE(5323), t8195, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 24069
Value w630(const Call& c) { (void)c;   const Value o_10189 = c.fn->held_()[0];  Value v_10274 = c[0]; 
return (truthy(get(o_10189, NM(255), SITE(6141))) ? ({ const Value t9374 = o_10189; ({ const Value t9375[] = {v_10274}; invoke(t9374, NM(255), SITE(6140), t9375, uint32_t(1)); }); }) : v_10274);
}
// trace3 26714
Value f727(Value z_11075, Value back4_11076, double n3_11064, Value XS_11063, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051) { 
{ double q2_11077 = 0.0;
for (; (q2_11077 <= n3_11064); (q2_11077 = (q2_11077 + 1.0))) {
{
Value X_11078 = element(XS_11063, (truthy(back4_11076) ? (n3_11064 - q2_11077) : q2_11077)); Value Z5_11079 = ({ const Value t11844[] = {X_11078}; call(z_11075, undefined, t11844, uint32_t(1)); });
(void)({ const Value t11845 = c2_11050; ({ const Value t11846[] = {({ const Value t11847[] = {X_11078, Z5_11079}; call(PX_11055, undefined, t11847, uint32_t(2)); }), ({ const Value t11848[] = {({ const Value t11849 = world_11051; ({ const Value t11850[] = {X_11078}; invoke(t11849, NM(338), SITE(7604), t11850, uint32_t(1)); }); }), Z5_11079}; call(PY_11056, undefined, t11848, uint32_t(2)); })}; invoke(t11845, NM(138), SITE(7605), t11846, uint32_t(2)); }); });
}
} }
return undefined;
}
// show3 27531
Value f778(double z_11353, double x02_11354, Value x12_11355, Value draw4_11356, Value box10_11342, Value out7_11343, Value c2_11334) { 
Value B8_11357 = ({ const Value t12409[] = {Value(z_11353)}; call(box10_11342, undefined, t12409, uint32_t(1)); });
if (truthy(({ const Value t12410 = B8_11357; ({ const Value t12411[] = {Value(x02_11354), x12_11355}; invoke(t12410, NM(843), SITE(8007), t12411, uint32_t(2)); }); }))) {
(void)({ const Value t12412 = out7_11343; ({ const Value t12413[] = {listed({Value(z_11353), Value(function(w779, "", 0, {c2_11334, draw4_11356, B8_11357}, 2))})}; invoke(t12412, NM(5), SITE(8008), t12413, uint32_t(1)); }); });
}
return undefined;
}
// function 27552
Value w791(const Call& c) { (void)c;   const Value x_11382 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value q2_11383 = c.fn->held_()[2]; const Value css11_11336 = c.fn->held_()[3]; const Value mixc12_11337 = c.fn->held_()[4]; const Value n3_11347 = c.fn->held_()[5]; const Value c2_11334 = c.fn->held_()[6]; const Value look7_11344 = c.fn->held_()[7]; const Value K_11332 = c.fn->held_()[8];  Value B8_11384 = c[0]; 
Value m3_11385 = get(B8_11384, NM(191), SITE(8027));
(void)({ const Value t12455 = B8_11384; ({ const Value t12456[] = {Value((num(x_11382) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12457[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11345, undefined, t12457, uint32_t(1)); })}; invoke(t12455, NM(227), SITE(8028), t12456, uint32_t(5)); }); });
(void)({ const Value t12458 = B8_11384; ({ const Value t12459[] = {listed({listed({listed({x_11382, Value(4.3)}), listed({add(x_11382, Value((truthy(q2_11383) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11385)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12458, NM(205), SITE(8029), t12459, uint32_t(4)); }); });
Value xl_11386 = add(x_11382, Value((truthy(q2_11383) ? 0.75 : (-0.75)))); Value X_11387 = ({ const Value t12460 = B8_11384; ({ const Value t12461[] = {xl_11386}; invoke(t12460, NM(76), SITE(8030), t12461, uint32_t(1)); }); }); Value Y_11388 = ({ const Value t12462 = B8_11384; ({ const Value t12463[] = {Value(4.42), xl_11386}; invoke(t12462, NM(198), SITE(8031), t12463, uint32_t(2)); }); });
(void)({ const Value t12467 = ({ const Value t12464[] = {({ const Value t12465[] = {({ const Value t12466[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11345, undefined, t12466, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11347}; call(mixc12_11337, undefined, t12465, uint32_t(3)); })}; call(css11_11336, undefined, t12464, uint32_t(1)); }); set(c2_11334, NM(49), t12467, SITE(8032)); t12467; });
(void)({ const Value t12468 = c2_11334; ({ const Value t12469[] = {Value((num(X_11387) - (0.24 * num(m3_11385)))), Y_11388, Value((0.48 * num(m3_11385))), Value((0.1 * num(m3_11385)))}; invoke(t12468, NM(235), SITE(8033), t12469, uint32_t(4)); }); });
if (less(n3_11347, Value(0.01), 1)) {
{
Value g_11389 = ({ const Value t12470 = c2_11334; ({ const Value t12471[] = {X_11387, Y_11388, Value(0.0), X_11387, Y_11388, Value((3.0 * num(m3_11385)))}; invoke(t12470, NM(236), SITE(8034), t12471, uint32_t(6)); }); });
(void)({ const Value t12472 = g_11389; ({ const Value t12473[] = {Value(0.0), ({ const Value t12474[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11347)))}; call(css11_11336, undefined, t12474, uint32_t(2)); })}; invoke(t12472, NM(226), SITE(8035), t12473, uint32_t(2)); }); });
(void)({ const Value t12475 = g_11389; ({ const Value t12476[] = {Value(1.0), ({ const Value t12477[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11336, undefined, t12477, uint32_t(2)); })}; invoke(t12475, NM(226), SITE(8036), t12476, uint32_t(2)); }); });
(void)({ const Value t12478 = g_11389; set(c2_11334, NM(49), t12478, SITE(8037)); t12478; });
(void)({ const Value t12479 = c2_11334; ({ const Value t12480[] = {Value((num(X_11387) - (3.0 * num(m3_11385)))), Value((num(Y_11388) - (3.0 * num(m3_11385)))), Value((6.0 * num(m3_11385))), Value((6.0 * num(m3_11385)))}; invoke(t12479, NM(235), SITE(8038), t12480, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12481 = q2_11383; !truthy(t12481) ? t12481 : get(look7_11344, NM(862), SITE(8039)); }))) {
(void)({ const Value t12482 = look7_11344; ({ const Value t12483[] = {K_11332, B8_11384, P14_11345, x_11382}; invoke(t12482, NM(862), SITE(8040), t12483, uint32_t(4)); }); });
} else {
if (truthy(q2_11383)) {
{
(void)({ const Value t12484 = B8_11384; ({ const Value t12485[] = {listed({listed({Value((num(x_11382) - 0.06)), Value(3.2)}), listed({Value((num(x_11382) - 0.62)), Value(3.44)}), listed({Value((num(x_11382) - 0.62)), Value(2.94)})}), ({ const Value t12486[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11345, undefined, t12486, uint32_t(1)); })}; invoke(t12484, NM(242), SITE(8041), t12485, uint32_t(2)); }); });
(void)({ const Value t12487 = B8_11384; ({ const Value t12488[] = {Value((num(x_11382) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12489[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11345, undefined, t12489, uint32_t(1)); })}; invoke(t12487, NM(227), SITE(8042), t12488, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 27572
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11390 = c[0]; 
for (Walk t12490(listed({listed({Value((G.BIN_900 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_900 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12490.next();) { const Value t12491 = listOf(t12490.now()); Value x_11391 = element(t12491, 0.0); Value col_11392 = element(t12491, 1.0);
{
(void)({ const Value t12492 = B8_11390; ({ const Value t12493[] = {x_11391, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12494[] = {col_11392}; call(P14_11345, undefined, t12494, uint32_t(1)); })}; invoke(t12492, NM(227), SITE(8043), t12493, uint32_t(5)); }); });
(void)({ const Value t12495 = B8_11390; ({ const Value t12496[] = {listed({listed({Value((num(x_11391) - 0.04)), Value(0.84)}), listed({add(x_11391, Value(0.04)), Value(1.0)}), listed({add(x_11391, Value(0.38)), Value(1.0)}), listed({add(x_11391, Value(0.46)), Value(0.84)})}), ({ const Value t12497[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11345, undefined, t12497, uint32_t(1)); })}; invoke(t12495, NM(242), SITE(8044), t12496, uint32_t(2)); }); });
}
}
return undefined;
}
// shade2 27730
Value f813(Value B8_11497, Value look7_11498, Value P14_11499, Value x_11500, double front5_11501) { Globals& G = *now_; 
for (Walk t12740((truthy(front5_11501) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t12740.next();) { Value q2_11502 = t12740.now();
(void)({ const Value t12741 = B8_11497; ({ const Value t12742[] = {Value((num(add(x_11500, q2_11502)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t12743[] = {({ const Value t12744 = get(look7_11498, NM(583), SITE(8206)); ({ const Value t12745[] = {Value(function(w814, "", 1, {}, 2))}; invoke(t12744, NM(41), SITE(8207), t12745, uint32_t(1)); }); })}; call(P14_11499, undefined, t12743, uint32_t(1)); })}; invoke(t12741, NM(227), SITE(8208), t12742, uint32_t(5)); }); });
}
if (!truthy(front5_11501)) {
return undefined;
}
(void)({ const Value t12746[] = {B8_11497, ({ Obj* t12747 = object(2); copyInto(t12747, look7_11498); t12747->put(NM(9), get(look7_11498, NM(281), SITE(8209))); Value{t12747}; }), P14_11499, Value((num(x_11500) - 1.8)), add(x_11500, Value(1.8)), Value(2.4), Value((equal(get(look7_11498, NM(281), SITE(8210)), TX(648)) ? 1.05 : 0.7))}; call(G.lid_910, undefined, t12746, uint32_t(7)); });
return undefined;
}
// function 28153
static Sleeper g840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11597 = c[0]; 
Value l_11598 = ({ const Value t13367[] = {S37_11597, TX(924), ({ const Value t13368 = S37_11597; ({ const Value t13369[] = {Value(3.0), Value(4.0)}; invoke(t13368, NM(887), SITE(8494), t13369, uint32_t(2)); }); })}; call(G.group_920, undefined, t13367, uint32_t(3)); });
(void)(co_await Each{({ const Value t13370 = S37_11597; ({ Arr* t13371 = array(1); spread(t13371, ({ const Value t13372 = l_11598; ({ const Value t13373[] = {Value(function(w841, "", 2, {S37_11597}, 2))}; invoke(t13372, NM(41), SITE(8495), t13373, uint32_t(1)); }); })); const Value t13371r = invoke(t13370, NM(232), SITE(8496), t13371->a, uint32_t(t13371->n)); keep(t13371); t13371r; }); })});
(void)({ const Value t13374 = l_11598; ({ const Value t13375[] = {Value(function(w842, "", 2, {l_11598}, 2))}; invoke(t13374, NM(12), SITE(8497), t13375, uint32_t(1)); }); });
{ double r_11603 = 0.0;
for (; (r_11603 < 4.0); (r_11603 = (r_11603 + 1.0))) {
{
(void)(co_await Each{({ const Value t13377 = S37_11597; ({ Arr* t13378 = array(1); spread(t13378, ({ const Value t13379 = l_11598; ({ const Value t13380[] = {Value(function(w843, "", 1, {S37_11597}, 2))}; invoke(t13379, NM(41), SITE(8498), t13380, uint32_t(1)); }); })); const Value t13378r = invoke(t13377, NM(232), SITE(8499), t13378->a, uint32_t(t13378->n)); keep(t13378); t13378r; }); })});
if (truthy(({ const Value t13381 = S37_11597; ({ const Value t13382[] = {Value(0.5)}; invoke(t13381, NM(571), SITE(8500), t13382, uint32_t(1)); }); }))) {
(void)({ const Value t13383 = S37_11597; ({ const Value t13384[] = {TX(713), Value((-18.0)), element(l_11598, 0.0)}; invoke(t13383, NM(870), SITE(8501), t13384, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13387 = get(S37_11597, NM(815), SITE(8502)); !truthy(t13387) ? t13387 : ({ const Value t13385 = S37_11597; ({ const Value t13386[] = {Value(0.6)}; invoke(t13385, NM(571), SITE(8503), t13386, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13388 = element(l_11598, 0.0); ({ const Value t13389[] = {TX(797), Value(2.0), made(SHAPE(171), {Value((({ Value t13390 = get(get(S37_11597, NM(815), SITE(8504)), NM(0), SITE(8505)); less(t13390, get(element(l_11598, 0.0), NM(0), SITE(8506)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13388, NM(890), SITE(8507), t13389, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13391 = S37_11597; ({ Arr* t13392 = array(1); spread(t13392, ({ const Value t13393 = l_11598; ({ const Value t13394[] = {Value(function(w844, "", 1, {}, 2))}; invoke(t13393, NM(41), SITE(8508), t13394, uint32_t(1)); }); })); const Value t13392r = invoke(t13391, NM(232), SITE(8509), t13392->a, uint32_t(t13392->n)); keep(t13392); t13392r; }); })});
co_return undefined;
}
Value w840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28714
Value w945(const Call& c) { (void)c;     Value a2_11806 = c[0]; 
return ({ const Value t14581 = ({ 0.0; undefined; }); set(a2_11806, NM(10), t14581, SITE(9324)); t14581; });
}
// function 28720
Value w948(const Call& c) { (void)c;     Value a2_11812 = c[0]; 
return ({ const Value t14587 = a2_11812; ({ const Value t14588[] = {Value((-1.0))}; invoke(t14587, NM(892), SITE(9329), t14588, uint32_t(1)); }); });
}
// function 28983
static Sleeper g993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11899 = c[0]; 
Value a2_11900 = ({ const Value t15164 = S37_11899; ({ const Value t15165[] = {TX(699), TX(35)}; invoke(t15164, NM(888), SITE(9735), t15165, uint32_t(2)); }); }); Value b_11901 = ({ const Value t15166 = S37_11899; ({ const Value t15167[] = {TX(893), TX(32)}; invoke(t15166, NM(888), SITE(9736), t15167, uint32_t(2)); }); }); Value t_11902 = ({ const Value t15168 = S37_11899; ({ const Value t15169[] = {TX(1025), add(get(S37_11899, NM(0), SITE(9737)), Value(0.5)), add(get(S37_11899, NM(74), SITE(9738)), Value(0.03)), made(SHAPE(177), {TX(364)})}; invoke(t15168, NM(895), SITE(9739), t15169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15170 = S37_11899; ({ const Value t15171[] = {({ const Value t15172 = a2_11900; ({ const Value t15173[] = {Value((num(get(S37_11899, NM(0), SITE(9740))) - 0.1)), get(S37_11899, NM(74), SITE(9741))}; invoke(t15172, NM(886), SITE(9742), t15173, uint32_t(2)); }); }), ({ const Value t15174 = b_11901; ({ const Value t15175[] = {add(get(S37_11899, NM(0), SITE(9743)), Value(0.5)), get(S37_11899, NM(74), SITE(9744))}; invoke(t15174, NM(886), SITE(9745), t15175, uint32_t(2)); }); })}; invoke(t15170, NM(232), SITE(9746), t15171, uint32_t(2)); }); })});
(void)({ const double t15176 = (-1.0); set(b_11901, NM(85), Value(t15176), SITE(9747)); t15176; });
(void)({ const Value t15178 = ({ const Value t15177 = TX(847); set(b_11901, NM(84), t15177, SITE(9748)); t15177; }); set(b_11901, NM(433), t15178, SITE(9749)); t15178; });
(void)({ const double t15179 = 1.0; set(a2_11900, NM(85), Value(t15179), SITE(9750)); t15179; });
{ double i_11903 = 0.0;
for (; (i_11903 < 4.0); (i_11903 = (i_11903 + 1.0))) {
{
(void)(co_await Each{({ const Value t15181 = S37_11899; ({ const Value t15182[] = {({ const Value t15183 = a2_11900; ({ const Value t15184[] = {TX(770), Value(5.0), made(SHAPE(92), {TX(762)})}; invoke(t15183, NM(890), SITE(9751), t15184, uint32_t(3)); }); }), ({ const Value t15185 = b_11901; ({ const Value t15186[] = {({ const Value t15187 = S37_11899; ({ const Value t15188[] = {TX(847), TX(991)}; invoke(t15187, NM(887), SITE(9752), t15188, uint32_t(2)); }); }), Value(5.0), made(SHAPE(92), {TX(674)})}; invoke(t15185, NM(890), SITE(9753), t15186, uint32_t(3)); }); })}; invoke(t15181, NM(232), SITE(9754), t15182, uint32_t(2)); }); })});
}
} }
(void)({ const double t15189 = 0.0; set(b_11901, NM(433), Value(t15189), SITE(9755)); t15189; });
(void)({ const Value t15190 = S37_11899; ({ const Value t15191[] = {TX(932), Value((-24.0)), b_11901}; invoke(t15190, NM(870), SITE(9756), t15191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15192 = S37_11899; ({ const Value t15193[] = {({ const Value t15194 = a2_11900; ({ const Value t15195[] = {TX(797), Value(2.0)}; invoke(t15194, NM(890), SITE(9757), t15195, uint32_t(2)); }); }), ({ const Value t15196 = b_11901; ({ const Value t15197[] = {TX(166), Value(1.0)}; invoke(t15196, NM(890), SITE(9758), t15197, uint32_t(2)); }); })}; invoke(t15192, NM(232), SITE(9759), t15193, uint32_t(2)); }); })});
(void)({ const bool t15198 = true; set(t_11902, NM(896), Value(t15198), SITE(9760)); t15198; });
(void)(co_await Each{({ const Value t15199 = S37_11899; ({ const Value t15200[] = {({ const Value t15201 = a2_11900; ({ const Value t15202[] = {Value((-1.0))}; invoke(t15201, NM(892), SITE(9761), t15202, uint32_t(1)); }); }), ({ const Value t15203 = b_11901; ({ const Value t15204[] = {Value(1.0)}; invoke(t15203, NM(892), SITE(9762), t15204, uint32_t(1)); }); })}; invoke(t15199, NM(232), SITE(9763), t15200, uint32_t(2)); }); })});
co_return undefined;
}
Value w993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29755
Value w1098(const Call& c) { (void)c;   Box* busy3_12106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12106->v, NM(825), SITE(10863));
}
// function 30163
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12213 = c.fn->held_()[0]; const Value g_12215 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17758 = S37_12213; ({ const Value t17759[] = {Value(1.0)}; invoke(t17758, NM(822), SITE(11491), t17759, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17760 = g_12215; ({ const Value t17761[] = {Value((num(element(get(S37_12213, NM(288), SITE(11492)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11493)), made(SHAPE(169), {Value(0.8)})}; invoke(t17760, NM(886), SITE(11494), t17761, uint32_t(3)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31379
Value w1269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12608 = c[0]; Value i_12609 = c[1]; 
return ({ const Value t20229 = a2_12608; ({ const Value t20230[] = {Value(({ double t20231 = G.BOARD_901; (t20231 + (truthy(i_12609) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_932}; invoke(t20229, NM(886), SITE(13086), t20230, uint32_t(3)); }); });
}
// function 31472
Value w1287(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12649 = c[0]; 
return ({ const Value t20506 = a2_12649; ({ const Value t20507[] = {Value((-1.0)), G.slow_932}; invoke(t20506, NM(892), SITE(13253), t20507, uint32_t(2)); }); });
}
// function 32936
static Sleeper g1318(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12793 = c[0]; 
const Value t21323 = listOf(({ const Value t21322[] = {S37_12793, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21322, uint32_t(3)); })); Value a2_12794 = element(t21323, 0.0); Value b_12795 = element(t21323, 1.0);
(void)(co_await Each{({ const Value t21324 = S37_12793; ({ const Value t21325[] = {({ const Value t21326 = a2_12794; ({ const Value t21327[] = {add(get(S37_12793, NM(0), SITE(13774)), Value(0.5)), get(S37_12793, NM(74), SITE(13775)), G.slow2_948}; invoke(t21326, NM(886), SITE(13776), t21327, uint32_t(3)); }); }), ({ const Value t21328 = b_12795; ({ const Value t21329[] = {Value((num(get(S37_12793, NM(0), SITE(13777))) - 0.5)), get(S37_12793, NM(74), SITE(13778)), G.slow2_948}; invoke(t21328, NM(886), SITE(13779), t21329, uint32_t(3)); }); })}; invoke(t21324, NM(232), SITE(13780), t21325, uint32_t(2)); }); })});
(void)({ const double t21330 = 1.0; set(a2_12794, NM(85), Value(t21330), SITE(13781)); t21330; });
(void)({ const double t21331 = 1.0; set(b_12795, NM(85), Value(t21331), SITE(13782)); t21331; });
(void)(co_await Each{({ const Value t21332 = S37_12793; ({ const Value t21333[] = {({ const Value t21334 = b_12795; ({ const Value t21335[] = {TX(610), ({ const Value t21336 = S37_12793; ({ const Value t21337[] = {Value(6.0), Value(9.0)}; invoke(t21336, NM(86), SITE(13783), t21337, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t21334, NM(890), SITE(13784), t21335, uint32_t(3)); }); }), ({ const Value t21338 = a2_12794; ({ const Value t21339[] = {TX(47), Value(6.0)}; invoke(t21338, NM(890), SITE(13785), t21339, uint32_t(2)); }); })}; invoke(t21332, NM(232), SITE(13786), t21333, uint32_t(2)); }); })});
(void)({ const double t21340 = (-1.0); set(a2_12794, NM(85), Value(t21340), SITE(13787)); t21340; });
(void)({ const double t21341 = (-1.0); set(b_12795, NM(85), Value(t21341), SITE(13788)); t21341; });
(void)(co_await Each{({ const Value t21342 = S37_12793; ({ const Value t21343[] = {({ const Value t21344 = a2_12794; ({ const Value t21345[] = {TX(673), ({ const Value t21346 = S37_12793; ({ const Value t21347[] = {Value(5.0), Value(8.0)}; invoke(t21346, NM(86), SITE(13789), t21347, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t21344, NM(890), SITE(13790), t21345, uint32_t(3)); }); }), ({ const Value t21348 = b_12795; ({ const Value t21349[] = {TX(771), Value(5.0)}; invoke(t21348, NM(890), SITE(13791), t21349, uint32_t(2)); }); })}; invoke(t21342, NM(232), SITE(13792), t21343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21350 = S37_12793; ({ const Value t21351[] = {({ const Value t21352 = a2_12794; ({ const Value t21353[] = {TX(797), Value(1.6)}; invoke(t21352, NM(890), SITE(13793), t21353, uint32_t(2)); }); }), ({ const Value t21354 = b_12795; ({ const Value t21355[] = {TX(797), Value(1.6)}; invoke(t21354, NM(890), SITE(13794), t21355, uint32_t(2)); }); })}; invoke(t21350, NM(232), SITE(13795), t21351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = S37_12793; ({ const Value t21357[] = {({ const Value t21358 = a2_12794; ({ const Value t21359[] = {G.slow2_948}; invoke(t21358, NM(420), SITE(13796), t21359, uint32_t(1)); }); }), ({ const Value t21360 = b_12795; ({ const Value t21361[] = {G.slow2_948}; invoke(t21360, NM(420), SITE(13797), t21361, uint32_t(1)); }); })}; invoke(t21356, NM(232), SITE(13798), t21357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33383
Value w1391(const Call& c) { (void)c;   const Value P14_12952 = c.fn->held_()[0]; const Value l_12954 = c.fn->held_()[1];  Value x_12968 = c[0]; Value q2_12969 = c[1]; 
if (less(f1390(add(Value(50.0), q2_12969), P14_12952), Value(0.16), 3)) {
(void)({ Value t22306 = add(x_12968, Value((1.6 * (num(f1390(add(Value(80.0), q2_12969), P14_12952)) - 0.5)))); f1389(TX(243), t22306, Value((27.2 - (1.2 * num(f1390(add(Value(90.0), q2_12969), P14_12952))))), 0.22, 0.2, undefined, l_12954); });
}
return undefined;
}
// pose 36488
Value f1441(Value g_13306, Value q2_13307, Value K_13308) { Globals& G = *now_; 
Value T4_13309 = get(g_13306, NM(956), SITE(15303)); Value B8_13310 = ({ const Value t23210 = ({ Value t23207; t23207 = ({ const Value t23208 = get(get(get(K_13308, NM(90), SITE(15304)), NM(62), SITE(15305)), NM(985), SITE(15306)); if (t23208.none()) goto L23206; element(t23208, get(q2_13307, NM(107), SITE(15307))); }); L23206: t23207; }); truthy(t23210) ? t23210 : ({ Value t23209 = G.BEASTS_772; element(t23209, get(q2_13307, NM(107), SITE(15308))); }); }); Value wild3_13311 = ({ Value t23211 = G.WILD2_1015; element(t23211, get(q2_13307, NM(107), SITE(15309))); }); bool still11_13312 = (!truthy(get(q2_13307, NM(171), SITE(15310))) && !truthy(get(q2_13307, NM(986), SITE(15311)))); Value sit2_13313 = ({ const Value t23214 = ({ const Value t23213 = ({ const Value t23212 = get(T4_13309, NM(987), SITE(15312)); !truthy(t23212) ? t23212 : Value(equal(get(q2_13307, NM(988), SITE(15313)), TX(48))); }); !truthy(t23213) ? t23213 : Value(less(get(q2_13307, NM(727), SITE(15314)), Value(0.6), 0)); }); !truthy(t23214) ? t23214 : Value(still11_13312); }); double r_13314 = std::sin(({ double t23216 = ({ Value t23215 = get(K_13308, NM(94), SITE(15315)); (num(t23215) * (0.13 + (0.1 * num(get(q2_13307, NM(727), SITE(15316)))))); }); (t23216 + (num(get(q2_13307, NM(327), SITE(15317))) * 2.1)); })); Value hide_13315 = ({ Value t23218; t23218 = ({ const Value t23220 = ({ Value t23219 = G.HIDES_1030; element(t23219, get(q2_13307, NM(107), SITE(15318))); }); if (t23220.none()) goto L23217; element(t23220, std::floor(({ Value t23222 = get(q2_13307, NM(727), SITE(15319)); (num(t23222) * num(lengthOf(({ Value t23221 = G.HIDES_1030; element(t23221, get(q2_13307, NM(107), SITE(15320))); }), SITE(15321)))); }))); }); L23217: t23218; }); double hop2_13316 = (truthy(({ const Value t23224 = get(q2_13307, NM(603), SITE(15324)); !truthy(t23224) ? t23224 : get(T4_13309, NM(989), SITE(15325)); })) ? ({ Value t23223 = get(T4_13309, NM(989), SITE(15322)); (num(t23223) * std::fabs(std::sin((num(get(q2_13307, NM(191), SITE(15323))) * 0.9)))); }) : 0.0);
if (!truthy(B8_13310)) {
return null;
}
return made(SHAPE(272), {B8_13310, (truthy(sit2_13313) ? get(T4_13309, NM(987), SITE(15326)) : get(q2_13307, NM(107), SITE(15327))), made(SHAPE(273), {get(q2_13307, NM(85), SITE(15328)), (still11_13312 ? ({ 0.0; undefined; }) : (truthy(wild3_13311) ? get(q2_13307, NM(191), SITE(15329)) : Value(({ double t23227 = ((num(get(q2_13307, NM(191), SITE(15330))) * 2.0) * M_PI); (t23227 / num(({ const Value t23226 = ({ const Value t23225[] = {get(q2_13307, NM(107), SITE(15331)), Value((!!truthy(get(q2_13307, NM(304), SITE(15332))) && !!truthy(get(q2_13307, NM(171), SITE(15333))))), get(q2_13307, NM(148), SITE(15334))}; call(G.STRIDE_725, undefined, t23225, uint32_t(3)); }); truthy(t23226) ? t23226 : Value((0.8 * num(get(B8_13310, NM(401), SITE(15335))))); }))); })))), ({ double t23228 = (num(get(g_13306, NM(86), SITE(15336))) * 31.0); add(Value(t23228), get(q2_13307, NM(327), SITE(15337))); }), Value((!!truthy(get(q2_13307, NM(304), SITE(15338))) && !!truthy(get(q2_13307, NM(171), SITE(15339))))), (truthy(({ const Value t23229 = wild3_13311; !truthy(t23229) ? t23229 : Value(hop2_13316); })) ? Value(hop2_13316) : ({ 0.0; undefined; })), Value((((still11_13312 && !equal(get(q2_13307, NM(988), SITE(15340)), TX(1332))) && !truthy(get(g_13306, NM(991), SITE(15341)))) ? (num(({ const Value t23230[] = {Value(r_13314), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23230, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23231 = (num(get(K_13308, NM(94), SITE(15342))) * 1.4); (t23231 + (num(get(q2_13307, NM(327), SITE(15343))) * 2.0)); })), get(q2_13307, NM(148), SITE(15344)), (equal(get(q2_13307, NM(107), SITE(15347)), TX(1139)) ? ({ Value t23233 = G.COATS2_1029; element(t23233, std::floor(({ Value t23232 = get(q2_13307, NM(727), SITE(15345)); (num(t23232) * num(lengthOf(G.COATS2_1029, SITE(15346)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15349)), TX(1139)) ? Value(Jmod(num(get(q2_13307, NM(327), SITE(15348))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15351)), TX(1333)) ? Value((Jmod(num(get(q2_13307, NM(327), SITE(15350))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23235; t23235 = ({ const Value t23236 = hide_13315; if (t23236.none()) goto L23234; element(t23236, 0.0); }); L23234: t23235; }), ({ Value t23238; t23238 = ({ const Value t23239 = hide_13315; if (t23239.none()) goto L23237; element(t23239, 1.0); }); L23237: t23238; }), get(T4_13309, NM(751), SITE(15352)), (equal(get(q2_13307, NM(107), SITE(15355)), TX(1022)) ? Value((truthy(({ const Value t23240 = get(q2_13307, NM(986), SITE(15353)); truthy(t23240) ? t23240 : get(g_13306, NM(991), SITE(15354)); })) ? 0.9 : (0.3 + (0.3 * r_13314)))) : ({ 0.0; undefined; }))})});
}
// function 36647
Value w1448(const Call& c) { (void)c;   const Value f3_13357 = c.fn->held_()[0]; const Value x_13358 = c.fn->held_()[1]; const Value y_13359 = c.fn->held_()[2];  Value q2_13361 = c[0]; 
return Value(((((({ Value t23382 = get(q2_13361, NM(107), SITE(15453)); (num(t23382) * num(get(f3_13357, NM(107), SITE(15454)))); }) > 0.0) && ({ Value t23383 = get(q2_13361, NM(994), SITE(15455)); equal(t23383, get(f3_13357, NM(994), SITE(15456))); })) && (std::fabs((num(element(({ Value t23384 = get(q2_13361, NM(190), SITE(15457)); element(t23384, (num(lengthOf(get(q2_13361, NM(190), SITE(15458)), SITE(15459))) - 1.0)); }), 0.0)) - num(x_13358))) < 26.0)) && (std::fabs((num(element(({ Value t23385 = get(q2_13361, NM(190), SITE(15460)); element(t23385, (num(lengthOf(get(q2_13361, NM(190), SITE(15461)), SITE(15462))) - 1.0)); }), 1.0)) - num(y_13359))) < 5.0)));
}
// Y 37524
double f1467(double r_13574, Value high4_13528, double cm_13531) { 
return (num(high4_13528) - (r_13574 * cm_13531));
}
// rimOf 41727
Value f1590(Value sp_14465, Value m3_14466, Value roll4_14282, Value dir_14264, Value base9_14283, Value ctx_14255, Value o_14260, Value tone3_14273, Value lv_14268, double fin2_14270, Value P14_14272) { Globals& G = *now_; 
double back4_14467 = (num(roll4_14282) * num(dir_14264));
(void)({ const Value t25782 = base9_14283; set(ctx_14255, NM(151), t25782, SITE(17089)); t25782; });
(void)({ const Value t25783 = ctx_14255; invoke(t25783, NM(132), SITE(17090), nullptr, uint32_t(0)); });
(void)({ const Value t25784 = ctx_14255; ({ const Value t25785[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25784, NM(146), SITE(17091), t25785, uint32_t(5)); }); });
(void)({ const Value t25786 = G.VOID_1096; set(ctx_14255, NM(49), t25786, SITE(17092)); t25786; });
(void)({ const Value t25787 = ctx_14255; invoke(t25787, NM(134), SITE(17093), nullptr, uint32_t(0)); });
if (({ Value t25788 = get(o_14260, NM(259), SITE(17094)); !equal(t25788, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25790 = ({ const Value t25789[] = {TX(1512)}; call(tone3_14273, undefined, t25789, uint32_t(1)); }); set(ctx_14255, NM(131), t25790, SITE(17095)); t25790; });
(void)({ const double t25791 = 0.12; set(ctx_14255, NM(135), Value(t25791), SITE(17096)); t25791; });
(void)({ const Value t25792 = ctx_14255; invoke(t25792, NM(132), SITE(17097), nullptr, uint32_t(0)); });
(void)({ const Value t25793 = ctx_14255; ({ const Value t25794[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1091)}; invoke(t25793, NM(146), SITE(17098), t25794, uint32_t(5)); }); });
(void)({ const Value t25795 = ctx_14255; invoke(t25795, NM(136), SITE(17099), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14465, NM(1038), SITE(17100)))) {
{
double C3_14469 = (({ Value t25796 = element(get(get(sp_14465, NM(1038), SITE(17101)), NM(1089), SITE(17102)), 0.0); (num(t25796) * G.TAU21_1091); }) / 360.0);
(void)({ const Value t25798 = ({ const Value t25797[] = {TX(1513)}; call(tone3_14273, undefined, t25797, uint32_t(1)); }); set(ctx_14255, NM(49), t25798, SITE(17103)); t25798; });
(void)({ const Value t25799 = ctx_14255; invoke(t25799, NM(132), SITE(17104), nullptr, uint32_t(0)); });
(void)({ const Value t25800 = ctx_14255; ({ const Value t25801[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25800, NM(146), SITE(17105), t25801, uint32_t(5)); }); });
(void)({ const Value t25802 = ctx_14255; invoke(t25802, NM(134), SITE(17106), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25803 = get(o_14260, NM(1003), SITE(17107)); !truthy(t25803) ? t25803 : get(ctx_14255, NM(1088), SITE(17108)); }))) {
{
(void)({ const Value t25804 = f1586((back4_14467 + 0.7), 0.12, ctx_14255); set(ctx_14255, NM(49), t25804, SITE(17109)); t25804; });
(void)({ const Value t25805 = ctx_14255; invoke(t25805, NM(134), SITE(17110), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25807 = ({ const Value t25806[] = {TX(1514)}; call(tone3_14273, undefined, t25806, uint32_t(1)); }); set(ctx_14255, NM(49), t25807, SITE(17111)); t25807; });
(void)({ const Value t25808 = ctx_14255; invoke(t25808, NM(132), SITE(17112), nullptr, uint32_t(0)); });
{ double k2_14471 = 0.0;
for (; (k2_14471 < 72.0); (k2_14471 = (k2_14471 + 1.0))) {
{
Value R3_14472 = ({ Value t25810 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t25810, Jmod(k2_14471, 4.0)); }); double t_14473 = (({ double t25811 = k2_14471; (t25811 * G.TAU21_1091); }) / 72.0);
(void)({ const Value t25812 = ctx_14255; ({ const Value t25813[] = {Value(((num(R3_14472) * std::cos(t_14473)) + 0.009)), Value((num(R3_14472) * std::sin(t_14473)))}; invoke(t25812, NM(139), SITE(17113), t25813, uint32_t(2)); }); });
(void)({ const Value t25814 = ctx_14255; ({ const Value t25815[] = {Value((num(R3_14472) * std::cos(t_14473))), Value((num(R3_14472) * std::sin(t_14473))), Value(0.009), Value(0.0), Value(G.TAU21_1091)}; invoke(t25814, NM(146), SITE(17114), t25815, uint32_t(5)); }); });
}
} }
(void)({ const double t25816 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25816), SITE(17115)); t25816; });
(void)({ const Value t25817 = ctx_14255; invoke(t25817, NM(134), SITE(17116), nullptr, uint32_t(0)); });
(void)({ const Value t25818 = base9_14283; set(ctx_14255, NM(151), t25818, SITE(17117)); t25818; });
}
}
(void)({ const Value t25820 = ({ const Value t25819[] = {TX(1515)}; call(tone3_14273, undefined, t25819, uint32_t(1)); }); set(ctx_14255, NM(49), t25820, SITE(17118)); t25820; });
(void)({ const Value t25821 = ctx_14255; invoke(t25821, NM(132), SITE(17119), nullptr, uint32_t(0)); });
(void)({ const Value t25822 = ctx_14255; ({ const Value t25823[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25822, NM(146), SITE(17120), t25823, uint32_t(5)); }); });
(void)({ const Value t25824 = ctx_14255; invoke(t25824, NM(134), SITE(17121), nullptr, uint32_t(0)); });
(void)({ const Value t25825 = ctx_14255; invoke(t25825, NM(54), SITE(17122), nullptr, uint32_t(0)); });
(void)({ const Value t25826 = ctx_14255; ({ const Value t25827[] = {Value(((back4_14467 + (less(dir_14264, Value(0.0), 0) ? 0.0 : 0.0)) + C3_14469))}; invoke(t25826, NM(526), SITE(17123), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = TX(647); set(ctx_14255, NM(130), t25828, SITE(17124)); t25828; });

(void)({ const Value t25829 = TX(70); set(ctx_14255, NM(129), t25829, SITE(17125)); t25829; });
(void)f1591(0.5, 0.775, 0.74, TX(1432), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.6, 0.755, 0.71, ({ const Value t25830[] = {get(P14_14272, NM(510), SITE(17126)), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25830, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.755, 0.56, get(P14_14272, NM(510), SITE(17127)), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.7, 0.755, 0.53, ({ const Value t25831[] = {get(P14_14272, NM(510), SITE(17128)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25831, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
(void)f1591(0.515, 0.56, 0.53, ({ const Value t25832[] = {get(P14_14272, NM(510), SITE(17129)), TX(1476), Value(0.42)}; call(G.mix4_1122, undefined, t25832, uint32_t(3)); }), MISSING, ctx_14255, tone3_14273, base9_14283);
if (equal(lv_14268, Value(2.0))) {
{
for (Walk t25833(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t25833.next();) { Value e_14479 = t25833.now();
{
(void)({ const Value t25834 = ctx_14255; invoke(t25834, NM(132), SITE(17130), nullptr, uint32_t(0)); });
(void)({ const Value t25835 = ctx_14255; ({ const Value t25836[] = {Value((0.6 * std::cos(num(e_14479)))), Value((0.6 * std::sin(num(e_14479)))), Value(0.062), Value(0.0), Value(G.TAU21_1091)}; invoke(t25835, NM(146), SITE(17131), t25836, uint32_t(5)); }); });
(void)({ const Value t25839 = ({ const Value t25837[] = {({ const Value t25838[] = {get(P14_14272, NM(510), SITE(17132)), TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25838, uint32_t(3)); })}; call(tone3_14273, undefined, t25837, uint32_t(1)); }); set(ctx_14255, NM(49), t25839, SITE(17133)); t25839; });
(void)({ const double t25840 = ((num(base9_14283) * fin2_14270) * 0.8); set(ctx_14255, NM(151), Value(t25840), SITE(17134)); t25840; });
(void)({ const Value t25841 = ctx_14255; invoke(t25841, NM(134), SITE(17135), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14255; invoke(t25842, NM(132), SITE(17136), nullptr, uint32_t(0)); });
(void)({ const Value t25843 = ctx_14255; ({ const Value t25844[] = {Value((0.608 * std::cos(num(e_14479)))), Value((0.608 * std::sin(num(e_14479)))), Value(0.046), Value(0.0), Value(G.TAU21_1091)}; invoke(t25843, NM(146), SITE(17137), t25844, uint32_t(5)); }); });
(void)({ const Value t25847 = ({ const Value t25845[] = {({ const Value t25846[] = {get(P14_14272, NM(510), SITE(17138)), TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25846, uint32_t(3)); })}; call(tone3_14273, undefined, t25845, uint32_t(1)); }); set(ctx_14255, NM(49), t25847, SITE(17139)); t25847; });
(void)({ const Value t25848 = ctx_14255; invoke(t25848, NM(134), SITE(17140), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25850 = ({ const Value t25849[] = {TX(1432)}; call(tone3_14273, undefined, t25849, uint32_t(1)); }); set(ctx_14255, NM(49), t25850, SITE(17141)); t25850; });
for (Walk t25851(listed({Value((-0.63)), Value(0.63)})); t25851.next();) { Value e_14480 = t25851.now();
{
(void)({ const Value t25852 = ctx_14255; invoke(t25852, NM(132), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25853 = ctx_14255; ({ const Value t25854[] = {Value((0.68 * std::cos(num(e_14480)))), Value((0.68 * std::sin(num(e_14480)))), Value(0.024), Value(0.0), Value(G.TAU21_1091)}; invoke(t25853, NM(146), SITE(17143), t25854, uint32_t(5)); }); });
(void)({ const Value t25855 = ctx_14255; invoke(t25855, NM(134), SITE(17144), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25856 = base9_14283; set(ctx_14255, NM(151), t25856, SITE(17145)); t25856; });
(void)({ const Value t25857 = ctx_14255; invoke(t25857, NM(61), SITE(17146), nullptr, uint32_t(0)); });
(void)({ const Value t25858 = TX(70); set(ctx_14255, NM(130), t25858, SITE(17147)); t25858; });
}
} else {
if (truthy(({ const Value t25859 = element(sp_14465, 3.0); truthy(t25859) ? t25859 : element(sp_14465, 4.0); }))) {
{
(void)({ const Value t25861 = ({ const Value t25860[] = {TX(1516)}; call(tone3_14273, undefined, t25860, uint32_t(1)); }); set(ctx_14255, NM(49), t25861, SITE(17148)); t25861; });
(void)({ const Value t25862 = ctx_14255; invoke(t25862, NM(132), SITE(17149), nullptr, uint32_t(0)); });
(void)({ const Value t25863 = ctx_14255; ({ const Value t25864[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25863, NM(146), SITE(17150), t25864, uint32_t(5)); }); });
(void)({ const Value t25865 = ctx_14255; invoke(t25865, NM(134), SITE(17151), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25866 = get(o_14260, NM(1003), SITE(17152)); !truthy(t25866) ? t25866 : get(ctx_14255, NM(1088), SITE(17153)); }))) {
{
(void)({ const Value t25867 = f1586((back4_14467 + 0.7), 0.8, ctx_14255); set(ctx_14255, NM(49), t25867, SITE(17154)); t25867; });
(void)({ const Value t25868 = ctx_14255; invoke(t25868, NM(134), SITE(17155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25870 = ({ const Value t25869[] = {TX(1517)}; call(tone3_14273, undefined, t25869, uint32_t(1)); }); set(ctx_14255, NM(49), t25870, SITE(17156)); t25870; });
(void)({ const Value t25871 = ctx_14255; invoke(t25871, NM(132), SITE(17157), nullptr, uint32_t(0)); });
(void)({ const Value t25872 = ctx_14255; ({ const Value t25873[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25872, NM(146), SITE(17158), t25873, uint32_t(5)); }); });
(void)({ const Value t25874 = ctx_14255; invoke(t25874, NM(134), SITE(17159), nullptr, uint32_t(0)); });
(void)({ const Value t25875 = ctx_14255; invoke(t25875, NM(54), SITE(17160), nullptr, uint32_t(0)); });
(void)({ const Value t25876 = ctx_14255; ({ const Value t25877[] = {Value(back4_14467)}; invoke(t25876, NM(526), SITE(17161), t25877, uint32_t(1)); }); });
(void)({ const Value t25879 = ({ const Value t25878[] = {get(P14_14272, NM(510), SITE(17162))}; call(tone3_14273, undefined, t25878, uint32_t(1)); }); set(ctx_14255, NM(131), t25879, SITE(17163)); t25879; });
(void)({ const Value t25880 = TX(647); set(ctx_14255, NM(130), t25880, SITE(17164)); t25880; });
(void)({ const double t25881 = 0.24; set(ctx_14255, NM(135), Value(t25881), SITE(17165)); t25881; });
(void)({ const Value t25882 = ctx_14255; invoke(t25882, NM(132), SITE(17166), nullptr, uint32_t(0)); });
(void)({ const Value t25883 = ctx_14255; ({ const Value t25884[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t25883, NM(146), SITE(17167), t25884, uint32_t(5)); }); });
(void)({ const Value t25885 = ctx_14255; invoke(t25885, NM(136), SITE(17168), nullptr, uint32_t(0)); });
(void)({ const Value t25886 = ctx_14255; invoke(t25886, NM(61), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t25887 = TX(70); set(ctx_14255, NM(130), t25887, SITE(17170)); t25887; });
}
}
}
}
Value g_14468 = ({ const Value t25888 = ctx_14255; ({ const Value t25889[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t25888, NM(236), SITE(17171), t25889, uint32_t(6)); }); });
(void)({ const Value t25890 = g_14468; ({ const Value t25891[] = {Value(0.0), ({ const Value t25892[] = {({ const Value t25893[] = {m3_14466, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25893, uint32_t(3)); })}; call(tone3_14273, undefined, t25892, uint32_t(1)); })}; invoke(t25890, NM(226), SITE(17172), t25891, uint32_t(2)); }); });
(void)({ const Value t25894 = g_14468; ({ const Value t25895[] = {Value(0.35), ({ const Value t25896[] = {m3_14466}; call(tone3_14273, undefined, t25896, uint32_t(1)); })}; invoke(t25894, NM(226), SITE(17173), t25895, uint32_t(2)); }); });
(void)({ const Value t25897 = g_14468; ({ const Value t25898[] = {Value(0.82), ({ const Value t25899[] = {({ const Value t25900[] = {m3_14466, TX(1476), Value(0.18)}; call(G.mix4_1122, undefined, t25900, uint32_t(3)); })}; call(tone3_14273, undefined, t25899, uint32_t(1)); })}; invoke(t25897, NM(226), SITE(17174), t25898, uint32_t(2)); }); });
(void)({ const Value t25901 = g_14468; ({ const Value t25902[] = {Value(0.93), ({ const Value t25903[] = {({ const Value t25904[] = {m3_14466, TX(252), Value(0.28)}; call(G.mix4_1122, undefined, t25904, uint32_t(3)); })}; call(tone3_14273, undefined, t25903, uint32_t(1)); })}; invoke(t25901, NM(226), SITE(17175), t25902, uint32_t(2)); }); });
(void)({ const Value t25905 = g_14468; ({ const Value t25906[] = {Value(1.0), ({ const Value t25907[] = {({ const Value t25908[] = {m3_14466, TX(1476), Value(0.4)}; call(G.mix4_1122, undefined, t25908, uint32_t(3)); })}; call(tone3_14273, undefined, t25907, uint32_t(1)); })}; invoke(t25905, NM(226), SITE(17176), t25906, uint32_t(2)); }); });
if (truthy(element(sp_14465, 4.0))) {
{
(void)({ const Value t25909 = g_14468; set(ctx_14255, NM(131), t25909, SITE(17177)); t25909; });
(void)({ const Value t25910 = TX(647); set(ctx_14255, NM(130), t25910, SITE(17178)); t25910; });
(void)({ const Value t25911 = element(sp_14465, 4.0); set(ctx_14255, NM(135), t25911, SITE(17179)); t25911; });
(void)({ const Value t25912 = ctx_14255; ({ const Value t25913[] = {element(sp_14465, 0.0)}; invoke(t25912, NM(136), SITE(17180), t25913, uint32_t(1)); }); });
(void)({ const double t25914 = 0.11; set(ctx_14255, NM(135), Value(t25914), SITE(17181)); t25914; });
(void)({ const Value t25915 = ctx_14255; invoke(t25915, NM(132), SITE(17182), nullptr, uint32_t(0)); });
(void)({ const Value t25916 = ctx_14255; ({ const Value t25917[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1091)}; invoke(t25916, NM(146), SITE(17183), t25917, uint32_t(5)); }); });
(void)({ const Value t25918 = ctx_14255; invoke(t25918, NM(136), SITE(17184), nullptr, uint32_t(0)); });
(void)({ const Value t25919 = TX(70); set(ctx_14255, NM(130), t25919, SITE(17185)); t25919; });
(void)({ const Value t25922 = ({ const Value t25920[] = {({ const Value t25921[] = {m3_14466, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25921, uint32_t(3)); })}; call(tone3_14273, undefined, t25920, uint32_t(1)); }); set(ctx_14255, NM(49), t25922, SITE(17186)); t25922; });
(void)({ const Value t25923 = ctx_14255; invoke(t25923, NM(132), SITE(17187), nullptr, uint32_t(0)); });
(void)({ const Value t25924 = ctx_14255; ({ const Value t25925[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1091)}; invoke(t25924, NM(146), SITE(17188), t25925, uint32_t(5)); }); });
(void)({ const Value t25926 = ctx_14255; invoke(t25926, NM(134), SITE(17189), nullptr, uint32_t(0)); });
(void)({ const Value t25929 = ({ const Value t25927[] = {({ const Value t25928[] = {m3_14466, TX(1476), Value(0.7)}; call(G.mix4_1122, undefined, t25928, uint32_t(3)); })}; call(tone3_14273, undefined, t25927, uint32_t(1)); }); set(ctx_14255, NM(49), t25929, SITE(17190)); t25929; });
(void)({ const Value t25930 = ctx_14255; invoke(t25930, NM(132), SITE(17191), nullptr, uint32_t(0)); });
(void)({ const Value t25931 = ctx_14255; ({ const Value t25932[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1091)}; invoke(t25931, NM(146), SITE(17192), t25932, uint32_t(5)); }); });
(void)({ const Value t25933 = ctx_14255; invoke(t25933, NM(134), SITE(17193), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25934 = g_14468; set(ctx_14255, NM(49), t25934, SITE(17194)); t25934; });
if (truthy(element(sp_14465, 3.0))) {
{
(void)({ const Value t25935 = ctx_14255; ({ const Value t25936[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25935, NM(134), SITE(17195), t25936, uint32_t(2)); }); });
if (truthy(({ const Value t25937 = get(o_14260, NM(1003), SITE(17196)); !truthy(t25937) ? t25937 : get(ctx_14255, NM(1088), SITE(17197)); }))) {
{
(void)({ const Value t25938 = ctx_14255; invoke(t25938, NM(54), SITE(17198), nullptr, uint32_t(0)); });
(void)({ const Value t25939 = ctx_14255; invoke(t25939, NM(132), SITE(17199), nullptr, uint32_t(0)); });
(void)({ const Value t25940 = ctx_14255; ({ const Value t25941[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25940, NM(146), SITE(17200), t25941, uint32_t(5)); }); });
double hub2_14481 = (truthy(get(sp_14465, NM(1038), SITE(17201))) ? 0.1 : 0.3);
(void)({ const Value t25942 = ctx_14255; ({ const Value t25943[] = {Value(hub2_14481), Value(0.0)}; invoke(t25942, NM(139), SITE(17202), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = ctx_14255; ({ const Value t25945[] = {Value(0.0), Value(0.0), Value(hub2_14481), Value(0.0), Value(G.TAU21_1091)}; invoke(t25944, NM(146), SITE(17203), t25945, uint32_t(5)); }); });
(void)({ const Value t25946 = ctx_14255; ({ const Value t25947[] = {TX(194)}; invoke(t25946, NM(254), SITE(17204), t25947, uint32_t(1)); }); });
(void)({ const Value t25950 = f1586(back4_14467, ({ Value t25949 = ({ const Value t25948[] = {m3_14466}; call(G.lumOf_1130, undefined, t25948, uint32_t(1)); }); (num(t25949) * (truthy(get(sp_14465, NM(1038), SITE(17205))) ? 0.6 : 1.0)); }), ctx_14255); set(ctx_14255, NM(49), t25950, SITE(17206)); t25950; });
(void)({ const Value t25951 = ctx_14255; ({ const Value t25952[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25951, NM(134), SITE(17207), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = ctx_14255; invoke(t25953, NM(61), SITE(17208), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14465, NM(1038), SITE(17209)))) {
{
Value S37_14482 = get(sp_14465, NM(1038), SITE(17210)); Value up6_14484 = listed({Value(std::sin(back4_14467)), Value(std::cos(back4_14467))});
if (equal(lv_14268, Value(2.0))) {
{
(void)({ const Value t25954 = ctx_14255; invoke(t25954, NM(54), SITE(17211), nullptr, uint32_t(0)); });
(void)({ const Value t25955 = ctx_14255; ({ const Value t25956[] = {element(sp_14465, 3.0), TX(194)}; invoke(t25955, NM(254), SITE(17212), t25956, uint32_t(2)); }); });
(void)({ const Value t25959 = ({ const Value t25957[] = {({ const Value t25958[] = {m3_14466, TX(1476), Value(0.62)}; call(G.mix4_1122, undefined, t25958, uint32_t(3)); })}; call(tone3_14273, undefined, t25957, uint32_t(1)); }); set(ctx_14255, NM(131), t25959, SITE(17213)); t25959; });
for (Walk t25960(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t25960.next();) { const Value t25961 = listOf(t25960.now()); Value w_14497 = element(t25961, 0.0); Value v_14498 = element(t25961, 1.0);
{
(void)({ const Value t25962 = w_14497; set(ctx_14255, NM(135), t25962, SITE(17214)); t25962; });
(void)({ const double t25963 = ((num(base9_14283) * fin2_14270) * num(v_14498)); set(ctx_14255, NM(151), Value(t25963), SITE(17215)); t25963; });
(void)({ const Value t25964 = ctx_14255; ({ const Value t25965[] = {element(sp_14465, 0.0)}; invoke(t25964, NM(136), SITE(17216), t25965, uint32_t(1)); }); });
}
}
(void)({ const double t25966 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25966), SITE(17217)); t25966; });
for (Walk t25967(listed({listed({Value(0.91), Value(0.04), TX(1518), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(198), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(252), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(198), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(252), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1518), Value(0.6)})})); t25967.next();) { const Value t25968 = listOf(t25967.now()); Value R4_14499 = element(t25968, 0.0); Value w_14500 = element(t25968, 1.0); Value h4_14501 = element(t25968, 2.0); Value v_14502 = element(t25968, 3.0);
{
(void)({ const Value t25969 = ctx_14255; invoke(t25969, NM(132), SITE(17218), nullptr, uint32_t(0)); });
{ double k2_14503 = 0.0;
for (; (k2_14503 < 5.0); (k2_14503 = (k2_14503 + 1.0))) {
{
double t_14504 = ({ double t25972 = ((G.TAU21_1091 / 4.0) - (back4_14467 * 0.0)); (t25972 + (({ double t25971 = k2_14503; (t25971 * G.TAU21_1091); }) / 5.0)); }); double e_14505 = 0.0;
(void)({ const Value t25973 = ctx_14255; ({ const Value t25974[] = {Value((num(R4_14499) * std::cos((t_14504 + e_14505)))), Value((num(R4_14499) * std::sin((t_14504 + e_14505))))}; invoke(t25973, NM(139), SITE(17219), t25974, uint32_t(2)); }); });
(void)({ const Value t25975 = ctx_14255; ({ const Value t25976[] = {Value(0.0), Value(0.0), R4_14499, Value((t_14504 + e_14505)), Value(((t_14504 + (G.TAU21_1091 / 5.0)) - e_14505))}; invoke(t25975, NM(146), SITE(17220), t25976, uint32_t(5)); }); });
}
} }
(void)({ const Value t25978 = ({ const Value t25977[] = {h4_14501}; call(tone3_14273, undefined, t25977, uint32_t(1)); }); set(ctx_14255, NM(131), t25978, SITE(17221)); t25978; });
(void)({ const Value t25979 = w_14500; set(ctx_14255, NM(135), t25979, SITE(17222)); t25979; });
(void)({ const Value t25980 = TX(647); set(ctx_14255, NM(130), t25980, SITE(17223)); t25980; });
(void)({ const double t25981 = ((num(base9_14283) * fin2_14270) * num(v_14502)); set(ctx_14255, NM(151), Value(t25981), SITE(17224)); t25981; });
(void)({ const Value t25982 = ctx_14255; invoke(t25982, NM(136), SITE(17225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25983 = TX(70); set(ctx_14255, NM(130), t25983, SITE(17226)); t25983; });
(void)({ const Value t25984 = ctx_14255; invoke(t25984, NM(61), SITE(17227), nullptr, uint32_t(0)); });
(void)({ const double t25985 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25985), SITE(17228)); t25985; });
(void)({ const Value t25986 = g_14468; set(ctx_14255, NM(49), t25986, SITE(17229)); t25986; });
(void)({ const Value t25987 = ctx_14255; ({ const Value t25988[] = {get(S37_14482, NM(1035), SITE(17230))}; invoke(t25987, NM(134), SITE(17231), t25988, uint32_t(1)); }); });
if (truthy(get(ctx_14255, NM(1088), SITE(17232)))) {
{
(void)({ const Value t25990 = f1586(back4_14467, (num(({ const Value t25989[] = {m3_14466}; call(G.lumOf_1130, undefined, t25989, uint32_t(1)); })) * 0.6), ctx_14255); set(ctx_14255, NM(49), t25990, SITE(17233)); t25990; });
(void)({ const Value t25991 = ctx_14255; ({ const Value t25992[] = {get(S37_14482, NM(1035), SITE(17234))}; invoke(t25991, NM(134), SITE(17235), t25992, uint32_t(1)); }); });
}
}
(void)({ const double t25993 = 0.012; set(ctx_14255, NM(135), Value(t25993), SITE(17236)); t25993; });
(void)({ const Value t25996 = ({ const Value t25994[] = {({ const Value t25995[] = {m3_14466, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25995, uint32_t(3)); })}; call(tone3_14273, undefined, t25994, uint32_t(1)); }); set(ctx_14255, NM(131), t25996, SITE(17237)); t25996; });
(void)({ const double t25997 = ((num(base9_14283) * fin2_14270) * 0.6); set(ctx_14255, NM(151), Value(t25997), SITE(17238)); t25997; });
(void)({ const Value t25998 = ctx_14255; ({ const Value t25999[] = {get(S37_14482, NM(1037), SITE(17239))}; invoke(t25998, NM(136), SITE(17240), t25999, uint32_t(1)); }); });
for (Walk t26000(listed({listed({Value(0.042), TX(252), Value(0.2)}), listed({Value(0.013), TX(252), Value(0.55)})})); t26000.next();) { const Value t26001 = listOf(t26000.now()); Value w_14506 = element(t26001, 0.0); Value h4_14507 = element(t26001, 1.0); Value v_14508 = element(t26001, 2.0);
{
(void)({ const Value t26002 = w_14506; set(ctx_14255, NM(135), t26002, SITE(17241)); t26002; });
(void)({ const Value t26004 = ({ const Value t26003[] = {h4_14507}; call(tone3_14273, undefined, t26003, uint32_t(1)); }); set(ctx_14255, NM(131), t26004, SITE(17242)); t26004; });
(void)({ const double t26005 = ((num(base9_14283) * fin2_14270) * num(v_14508)); set(ctx_14255, NM(151), Value(t26005), SITE(17243)); t26005; });
(void)({ const Value t26006 = ctx_14255; ({ const Value t26007[] = {get(S37_14482, NM(1036), SITE(17244))}; invoke(t26006, NM(136), SITE(17245), t26007, uint32_t(1)); }); });
}
}
(void)({ const Value t26009 = ({ const Value t26008[] = {TX(198)}; call(tone3_14273, undefined, t26008, uint32_t(1)); }); set(ctx_14255, NM(131), t26009, SITE(17246)); t26009; });
(void)({ const double t26010 = 0.036; set(ctx_14255, NM(135), Value(t26010), SITE(17247)); t26010; });
(void)({ const double t26011 = ((num(base9_14283) * fin2_14270) * 0.3); set(ctx_14255, NM(151), Value(t26011), SITE(17248)); t26011; });
(void)({ const Value t26012 = ctx_14255; invoke(t26012, NM(132), SITE(17249), nullptr, uint32_t(0)); });
{ double k2_14509 = 0.0;
for (; (k2_14509 < 5.0); (k2_14509 = (k2_14509 + 1.0))) {
{
double t_14510 = ({ double t26015 = (G.TAU21_1091 / 4.0); (t26015 + (({ double t26014 = k2_14509; (t26014 * G.TAU21_1091); }) / 5.0)); });
(void)({ const Value t26016 = ctx_14255; ({ const Value t26017[] = {Value((0.36 * std::cos(t_14510))), Value((0.36 * std::sin(t_14510)))}; invoke(t26016, NM(139), SITE(17250), t26017, uint32_t(2)); }); });
(void)({ const Value t26018 = ctx_14255; ({ const Value t26019[] = {Value((0.21 * std::cos(t_14510))), Value((0.21 * std::sin(t_14510)))}; invoke(t26018, NM(138), SITE(17251), t26019, uint32_t(2)); }); });
}
} }
(void)({ const Value t26020 = ctx_14255; invoke(t26020, NM(136), SITE(17252), nullptr, uint32_t(0)); });
}
}
const Value t26021 = listOf(get(S37_14482, NM(1090), SITE(17253))); Value N8_14485 = element(t26021, 0.0); Value R3_14486 = element(t26021, 1.0); Value size3_14487 = element(t26021, 2.0); Value from3_14488 = element(t26021, 3.0);
(void)({ const double t26022 = (num(base9_14283) * (equal(lv_14268, Value(2.0)) ? fin2_14270 : 0.6)); set(ctx_14255, NM(151), Value(t26022), SITE(17254)); t26022; });
{ double k2_14511 = 0.0;
for (; less(Value(k2_14511), N8_14485, 0); (k2_14511 = (k2_14511 + 1.0))) {
{
double t_14512 = (({ Value t26024 = add(from3_14488, Value(((k2_14511 * 360.0) / num(N8_14485)))); (num(t26024) * G.TAU21_1091); }) / 360.0); double x2_14513 = ((num(R3_14486) / 100.0) * std::cos(t_14512)); double y2_14514 = ((num(R3_14486) / 100.0) * std::sin(t_14512)); double z_14515 = (num(size3_14487) / 100.0);
(void)({ const Value t26025 = ctx_14255; invoke(t26025, NM(132), SITE(17255), nullptr, uint32_t(0)); });
(void)({ const Value t26026 = ctx_14255; ({ const Value t26027[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 1.25)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26026, NM(146), SITE(17256), t26027, uint32_t(5)); }); });
(void)({ const Value t26029 = ({ const Value t26028[] = {TX(1519)}; call(tone3_14273, undefined, t26028, uint32_t(1)); }); set(ctx_14255, NM(49), t26029, SITE(17257)); t26029; });
(void)({ const Value t26030 = ctx_14255; invoke(t26030, NM(134), SITE(17258), nullptr, uint32_t(0)); });
(void)({ const Value t26031 = ctx_14255; invoke(t26031, NM(132), SITE(17259), nullptr, uint32_t(0)); });
(void)({ const Value t26032 = ctx_14255; ({ const Value t26033[] = {Value(x2_14513), Value(y2_14514), Value((z_14515 * 0.86)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26032, NM(146), SITE(17260), t26033, uint32_t(5)); }); });
(void)({ const Value t26036 = ({ double t26034 = (x2_14513 + ((num(element(up6_14484, 0.0)) * z_14515) * 0.3)); double t26035 = (y2_14514 + ((num(element(up6_14484, 1.0)) * z_14515) * 0.3)); f1592(t26034, t26035, z_14515, listed({listed({Value(0.0), TX(1520)}), listed({Value(0.55), TX(1521)}), listed({Value(1.0), TX(1522)})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26036, SITE(17261)); t26036; });
(void)({ const Value t26037 = ctx_14255; invoke(t26037, NM(134), SITE(17262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26038 = base9_14283; set(ctx_14255, NM(151), t26038, SITE(17263)); t26038; });
double c2_14489 = (num(element(get(S37_14482, NM(565), SITE(17264)), 0.0)) / 100.0);
(void)({ const Value t26039 = ctx_14255; invoke(t26039, NM(132), SITE(17265), nullptr, uint32_t(0)); });
(void)({ const Value t26040 = ctx_14255; ({ const Value t26041[] = {Value(0.0), Value(0.0), Value((c2_14489 * 1.12)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26040, NM(146), SITE(17266), t26041, uint32_t(5)); }); });
(void)({ const Value t26044 = ({ const Value t26042[] = {({ const Value t26043[] = {m3_14466, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t26043, uint32_t(3)); })}; call(tone3_14273, undefined, t26042, uint32_t(1)); }); set(ctx_14255, NM(49), t26044, SITE(17267)); t26044; });
(void)({ const Value t26045 = ctx_14255; invoke(t26045, NM(134), SITE(17268), nullptr, uint32_t(0)); });
(void)({ const Value t26046 = ctx_14255; invoke(t26046, NM(132), SITE(17269), nullptr, uint32_t(0)); });
(void)({ const Value t26047 = ctx_14255; ({ const Value t26048[] = {Value(0.0), Value(0.0), Value(c2_14489), Value(0.0), Value(G.TAU21_1091)}; invoke(t26047, NM(146), SITE(17270), t26048, uint32_t(5)); }); });
(void)({ const Value t26053 = ({ double t26051 = ((num(element(up6_14484, 0.0)) * c2_14489) * 0.4); double t26052 = ((num(element(up6_14484, 1.0)) * c2_14489) * 0.4); f1592(t26051, t26052, (c2_14489 * 1.5), listed({listed({Value(0.0), ({ const Value t26049[] = {element(get(S37_14482, NM(565), SITE(17271)), 1.0), TX(252), Value(0.25)}; call(G.mix4_1122, undefined, t26049, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14482, NM(565), SITE(17272)), 1.0)}), listed({Value(1.0), ({ const Value t26050[] = {element(get(S37_14482, NM(565), SITE(17273)), 1.0), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t26050, uint32_t(3)); })})}), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26053, SITE(17274)); t26053; });
(void)({ const Value t26054 = ctx_14255; invoke(t26054, NM(134), SITE(17275), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26055 = ctx_14255; invoke(t26055, NM(132), SITE(17276), nullptr, uint32_t(0)); });
(void)({ const Value t26056 = ctx_14255; ({ const Value t26057[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26056, NM(146), SITE(17277), t26057, uint32_t(5)); }); });
(void)({ const Value t26058 = ctx_14255; invoke(t26058, NM(134), SITE(17278), nullptr, uint32_t(0)); });
if (less(element(sp_14465, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26059 = G.VOID_1096; set(ctx_14255, NM(49), t26059, SITE(17279)); t26059; });
(void)({ const Value t26060 = ctx_14255; ({ const Value t26061[] = {element(sp_14465, 0.0)}; invoke(t26060, NM(134), SITE(17280), t26061, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 43914
Value w1723(const Call& c) { (void)c;   Box* l_15362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15364 = c[0]; 
return Value(({ Value t27742 = get(q2_15364, NM(191), SITE(18358)); less(t27742, add(l_15362->v, Value(0.55)), 1); }));
}
// glint 49196
Value f1864(Value K_17033, Value x_17034, double y_17035, double m3_17036, Value a2_17037) { 
const Value t30537 = K_17033; needObject(t30537); Value c2_17038 = get(t30537, NM(99), SITE(19723)); Value css11_17039 = get(t30537, NM(188), SITE(19724)); Value LAMP6_17040 = get(t30537, NM(1293), SITE(19725)); Value WHITE30_17041 = get(t30537, NM(992), SITE(19726)); double dim6_17042 = (1.0 - (0.6 * num(({ const Value t30538 = get(K_17033, NM(1294), SITE(19727)); truthy(t30538) ? t30538 : Value(0.0); })))); double r_17043 = ((1.5 * m3_17036) * (0.6 + (0.4 * dim6_17042))); Value g_17044 = ({ const Value t30539 = c2_17038; ({ const Value t30540[] = {x_17034, Value(y_17035), Value(0.0), x_17034, Value(y_17035), Value(r_17043)}; invoke(t30539, NM(236), SITE(19728), t30540, uint32_t(6)); }); });
(void)({ const Value t30541 = g_17044; ({ const Value t30542[] = {Value(0.0), ({ const Value t30543[] = {WHITE30_17041, Value((0.95 * num(a2_17037)))}; call(css11_17039, undefined, t30543, uint32_t(2)); })}; invoke(t30541, NM(226), SITE(19729), t30542, uint32_t(2)); }); });
(void)({ const Value t30544 = g_17044; ({ const Value t30545[] = {Value(0.14), ({ const Value t30546[] = {LAMP6_17040, Value(((0.6 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30546, uint32_t(2)); })}; invoke(t30544, NM(226), SITE(19730), t30545, uint32_t(2)); }); });
(void)({ const Value t30547 = g_17044; ({ const Value t30548[] = {Value(0.5), ({ const Value t30549[] = {LAMP6_17040, Value(((0.12 * num(a2_17037)) * dim6_17042))}; call(css11_17039, undefined, t30549, uint32_t(2)); })}; invoke(t30547, NM(226), SITE(19731), t30548, uint32_t(2)); }); });
(void)({ const Value t30550 = g_17044; ({ const Value t30551[] = {Value(1.0), ({ const Value t30552[] = {LAMP6_17040, Value(0.0)}; call(css11_17039, undefined, t30552, uint32_t(2)); })}; invoke(t30550, NM(226), SITE(19732), t30551, uint32_t(2)); }); });
(void)({ const Value t30553 = g_17044; set(c2_17038, NM(49), t30553, SITE(19733)); t30553; });
(void)({ const Value t30554 = c2_17038; ({ const Value t30555[] = {Value((num(x_17034) - r_17043)), Value((y_17035 - r_17043)), Value((2.0 * r_17043)), Value((2.0 * r_17043))}; invoke(t30554, NM(235), SITE(19734), t30555, uint32_t(4)); }); });
return undefined;
}
// lightning 49783
Value f1870(Value world_17083, Value land_17084, Value time_17085, Value here3_17086) { 
double often_17087 = (({ Value t30618 = get(here3_17086, NM(1170), SITE(19802)); !equal(t30618, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17086, NM(1170), SITE(19798)))) : ((less(get(here3_17086, NM(69), SITE(19800)), Value(0.75), 0) || less(get(here3_17086, NM(70), SITE(19801)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17086, NM(69), SITE(19799))) - 0.55))));
if ((often_17087 <= 0.0)) {
return null;
}
double n3_17088 = std::floor((num(time_17085) / 11.0));
if (less(f1871(1300.0, world_17083, n3_17088), Value(often_17087), 1)) {
return null;
}
double u_17090 = ({ double t30619 = (num(time_17085) - (n3_17088 * 11.0)); (t30619 - (9.0 * num(f1871(1301.0, world_17083, n3_17088)))); });
if (((u_17090 < 0.0) || (u_17090 > 0.55))) {
return null;
}
double dist_17091 = (700.0 + (7000.0 * Jpow(num(f1871(1302.0, world_17083, n3_17088)), 1.4)));
if (!equal(get(land_17084, NM(1301), SITE(19803)), Value(n3_17088))) {
{
(void)({ const double t30620 = n3_17088; set(land_17084, NM(1301), Value(t30620), SITE(19804)); t30620; });
(void)({ const Value t30623 = ({ const Value t30622 = land_17084; Value t30621 = get(t30622, NM(1299), SITE(19805)); if (!truthy(t30621)) { t30621 = Value(array()); set(t30622, NM(1299), t30621, SITE(19806)); } t30621; }); ({ const Value t30624[] = {made(SHAPE(331), {TX(1616), Value(dist_17091), Value(((num(f1871(1303.0, world_17083, n3_17088)) * 1.6) - 0.8))})}; invoke(t30623, NM(5), SITE(19807), t30624, uint32_t(1)); }); });
}
}
return made(SHAPE(332), {f1871(1303.0, world_17083, n3_17088), Value(dist_17091), Value((std::exp(((-u_17090) * 7.0)) * (((u_17090 > 0.12) && (u_17090 < 0.2)) ? 0.25 : 1.0))), Value(n3_17088)});
}
// drifts 50716
Value f1894(double n3_17546, Value z_17547, Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* c2_17093, Value world_17095, Box* PY_17126, Box* land_17111, Box* PX_17125, Box* L2_17146, Box* white2_17140, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double m3_17548 = (num(f3_17114->v) / num(add(z_17547, dz_17106->v))); Value z2_17549 = element(G.Z3_1380, (n3_17546 + 1.0)); double G14_17550 = 34.0; double a2_17551 = (std::floor(((num(s2_17116->v) - ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21084)))) / m3_17548)) / G14_17550)) - 1.0); double b_17552 = (std::ceil((num(add(s2_17116->v, Value(((num(right_17124->v) - num(carX_17120->v)) / m3_17548)))) / G14_17550)) + 1.0);
(void)({ const Value t32436 = c2_17093->v; invoke(t32436, NM(132), SITE(21085), nullptr, uint32_t(0)); });
{ double i_17553 = a2_17551;
for (; (i_17553 <= b_17552); (i_17553 = (i_17553 + 1.0))) {
{
if (less(({ const Value t32438[] = {get(world_17095, NM(72), SITE(21086)), Value((840.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32438, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17554 = (num(({ double t32440 = i_17553; add(Value(t32440), ({ const Value t32439[] = {get(world_17095, NM(72), SITE(21087)), Value((841.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32439, uint32_t(3)); })); })) * G14_17550); double u_17555 = (0.15 + (0.7 * num(({ const Value t32441[] = {get(world_17095, NM(72), SITE(21088)), Value((842.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32441, uint32_t(3)); })))); double w2_17556 = (7.0 + (20.0 * num(({ const Value t32442[] = {get(world_17095, NM(72), SITE(21089)), Value((843.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32442, uint32_t(3)); })))); Value x_17558 = f2094(Value(X_17554), ({ const Value t32443[] = {z_17547, z2_17549, Value(u_17555)}; call(G.mix_26, undefined, t32443, uint32_t(3)); }), carX_17120, s2_17116, f3_17114, dz_17106); Value y_17559 = f1895(X_17554, PY_17126, land_17111, z_17547, z2_17549, u_17555, yh_17122, H0_17119, f3_17114, dz_17106); Value y12_17560 = f1895((X_17554 + w2_17556), PY_17126, land_17111, z_17547, z2_17549, u_17555, yh_17122, H0_17119, f3_17114, dz_17106); double mm_17561 = (num(f3_17114->v) / num(add(({ const Value t32444[] = {z_17547, z2_17549, Value(u_17555)}; call(G.mix_26, undefined, t32444, uint32_t(3)); }), dz_17106->v)));
if ((less(y12_17560, Value((num(y_17559) - 30.0)), 0) || less(y12_17560, add(y_17559, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t32445 = c2_17093->v; ({ const Value t32446[] = {x_17558, y_17559}; invoke(t32445, NM(139), SITE(21090), t32446, uint32_t(2)); }); });
(void)({ const Value t32447 = c2_17093->v; ({ const Value t32448[] = {add(x_17558, Value(((w2_17556 * 0.4) * mm_17561))), Value(((num(add(y_17559, y12_17560)) / 2.0) - (0.5 * mm_17561))), add(x_17558, Value((w2_17556 * mm_17561))), y12_17560}; invoke(t32447, NM(322), SITE(21091), t32448, uint32_t(4)); }); });
(void)({ const Value t32449 = c2_17093->v; ({ const Value t32450[] = {add(x_17558, Value(((w2_17556 * 0.5) * mm_17561))), Value(((num(add(y_17559, y12_17560)) / 2.0) + (0.45 * mm_17561))), x_17558, y_17559}; invoke(t32449, NM(322), SITE(21092), t32450, uint32_t(4)); }); });
}
} }
(void)({ Value t32454 = c2_17093->v; ({ const Value t32453 = ({ const Value t32451[] = {({ const Value t32452[] = {get(L2_17146->v, NM(62), SITE(21093)), get(L2_17146->v, NM(38), SITE(21094)), Value(0.5)}; call(G.mixc_1313, undefined, t32452, uint32_t(3)); }), Value(((0.15 * num(get(L2_17146->v, NM(223), SITE(21095)))) * num(white2_17140->v)))}; call(G.css_1312, undefined, t32451, uint32_t(2)); }); set(t32454, NM(49), t32453, SITE(21096)); t32453; }); });
(void)({ const Value t32455 = c2_17093->v; invoke(t32455, NM(134), SITE(21097), nullptr, uint32_t(0)); });
(void)({ const Value t32456 = c2_17093->v; invoke(t32456, NM(132), SITE(21098), nullptr, uint32_t(0)); });
{ double i_17563 = double(i32(a2_17551) >> (u32(2.0) & 31));
for (; (i_17563 <= double(i32(b_17552) >> (u32(2.0) & 31))); (i_17563 = (i_17563 + 1.0))) {
if (less(({ const Value t32458[] = {get(world_17095, NM(72), SITE(21099)), Value((845.0 + n3_17546)), Value(i_17563)}; call(G.hash_29, undefined, t32458, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_17564 = ((i_17563 * G14_17550) * 4.0); double up6_17565 = ((1.5 * num(({ const Value t32459[] = {get(world_17095, NM(72), SITE(21100)), Value((846.0 + n3_17546)), Value(i_17563)}; call(G.hash_29, undefined, t32459, uint32_t(3)); }))) - 0.75);
{ double q2_17566 = 0.0;
for (; (q2_17566 < 22.0); (q2_17566 = (q2_17566 + 1.0))) {
{
double X13_17567 = (X_17564 + (q2_17566 * 1.5)); Value k2_17568 = ({ const Value t32461[] = {Value(({ double t32462 = (0.5 + (up6_17565 * ((q2_17566 / 22.0) - 0.5))); (t32462 + (0.06 * std::sin((q2_17566 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t32461, uint32_t(3)); }); Value x_17569 = f2094(Value(X13_17567), ({ const Value t32463[] = {z_17547, z2_17549, k2_17568}; call(G.mix_26, undefined, t32463, uint32_t(3)); }), carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_17569, get(box10_17094, NM(0), SITE(21101)), 0) || less(x_17569, right_17124->v, 1))) {
continue;
}
Value y_17570 = ({ const Value t32464[] = {Value(f2095(({ const Value t32465 = land_17111->v; ({ const Value t32466[] = {Value(X13_17567), z_17547}; invoke(t32465, NM(6), SITE(21102), t32466, uint32_t(2)); }); }), z_17547, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(({ const Value t32467 = land_17111->v; ({ const Value t32468[] = {Value(X13_17567), z2_17549}; invoke(t32467, NM(6), SITE(21103), t32468, uint32_t(2)); }); }), z2_17549, yh_17122, H0_17119, f3_17114, dz_17106)), k2_17568}; call(G.mix_26, undefined, t32464, uint32_t(3)); });
(void)({ const Value t32469 = c2_17093->v; ({ const Value t32470[] = {x_17569, add(y_17570, Value(double(i32(q2_17566) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t32469, NM(227), SITE(21104), t32470, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t32474 = c2_17093->v; ({ const Value t32473 = ({ const Value t32471[] = {({ const Value t32472[] = {get(L2_17146->v, NM(62), SITE(21105)), get(L2_17146->v, NM(38), SITE(21106)), Value(0.4)}; call(G.mixc_1313, undefined, t32472, uint32_t(3)); }), Value(((0.35 * num(get(L2_17146->v, NM(223), SITE(21107)))) * num(white2_17140->v)))}; call(G.css_1312, undefined, t32471, uint32_t(2)); }); set(t32474, NM(49), t32473, SITE(21108)); t32473; }); });
(void)({ const Value t32475 = c2_17093->v; invoke(t32475, NM(134), SITE(21109), nullptr, uint32_t(0)); });
return undefined;
}
// parcels 50775
Value f1901(double n3_17588, Value z_17589, double i0_17590, double N8_17591, Value x02_17592, double dx_17593, Box* FARS2_17216, Value world_17095, Box* f3_17114, Box* Y_17245, Box* land_17111, Box* RG_17107, Box* PX_17125, Value box10_17094, Box* right_17124, Box* seaNow_17211, Value rill_17167, Box* PY_17126, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* across2_17255, Box* c2_17093, Box* tone3_17186, Box* carX_17120, Box* s2_17116, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135, Box* bare6_17137, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value z2_17594 = element(G.Z3_1380, (n3_17588 + 1.0));
if ((!truthy(z2_17594) || less(z2_17594, FARS2_17216->v, 0))) {
return undefined;
}
double W6_17595 = ((num(z_17589) * 0.42) + 26.0); double off4_17596 = (W6_17595 * num(({ const Value t32531[] = {get(world_17095, NM(72), SITE(21137)), Value(949.0), Value(n3_17588)}; call(G.hash_29, undefined, t32531, uint32_t(3)); }))); double a2_17597 = (std::floor((((i0_17590 * dx_17593) - off4_17596) / W6_17595)) - 1.0); double b_17598 = (std::ceil(((((i0_17590 + N8_17591) * dx_17593) - off4_17596) / W6_17595)) + 1.0); double dx2_17599 = ((G.STEP7_1381 * num(z2_17594)) / num(f3_17114->v));
{ double i_17605 = a2_17597;
for (; (i_17605 <= b_17598); (i_17605 = (i_17605 + 1.0))) {
{
double X_17606 = ((i_17605 * W6_17595) + off4_17596); const Value t32535 = listOf(({ const Value t32533 = world_17095; ({ const Value t32534[] = {Value(X_17606)}; invoke(t32533, NM(373), SITE(21138), t32534, uint32_t(1)); }); })); Value ka_17607 = element(t32535, 0.0); Value kb_17608 = element(t32535, 1.0); Value t_17609 = element(t32535, 2.0); Value R3_17610 = (less(({ const Value t32536[] = {get(world_17095, NM(72), SITE(21139)), Value(951.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32536, uint32_t(4)); }), t_17609, 0) ? kb_17608 : ka_17607); Value l_17611 = get(element(RG_17107->v, R3_17610), NM(1347), SITE(21140));
if ((!truthy(lengthOf(l_17611, SITE(21141))) || ({ Value t32538 = ({ const Value t32537[] = {get(world_17095, NM(72), SITE(21142)), Value((950.0 + n3_17588)), Value(i_17605)}; call(G.hash_29, undefined, t32537, uint32_t(3)); }); less(t32538, get(element(RG_17107->v, R3_17610), NM(1381), SITE(21143)), 1); }))) {
continue;
}
double xb_17612 = (X_17606 + (W6_17595 * (less(({ const Value t32539[] = {get(world_17095, NM(72), SITE(21144)), Value(955.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32539, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_17613 = listed({f2094(Value(X_17606), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z_17589, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(xb_17612), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106), f2094(Value(X_17606), z2_17594, carX_17120, s2_17116, f3_17114, dz_17106)});
if ((({ double t32541 = ({ Value t32540 = element(p_17613, 1.0); Jmax(num(t32540), num(element(p_17613, 2.0))); }); less(Value(t32541), get(box10_17094, NM(0), SITE(21145)), 0); }) || less(Value(({ Value t32542 = element(p_17613, 0.0); Jmin(num(t32542), num(element(p_17613, 3.0))); })), right_17124->v, 1))) {
continue;
}
if (truthy(({ const Value t32547 = ({ const Value t32543 = seaNow_17211->v; !truthy(t32543) ? t32543 : Value((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), Value(2.0), 0))); }); truthy(t32547) ? t32547 : ({ const Value t32546 = rill_17167; !truthy(t32546) ? t32546 : Value(((less(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0) || less(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), rill_17167, 0)) || less(({ const Value t32544 = land_17111->v; ({ const Value t32545[] = {Value(X_17606), z_17589}; invoke(t32544, NM(6), SITE(21146), t32545, uint32_t(2)); }); }), rill_17167, 0))); }); }))) {
continue;
}
Value y_17614 = listed({f1902(Value(X_17606), dx_17593, i0_17590, N8_17591, Y_17245), f1902(Value(xb_17612), dx_17593, i0_17590, N8_17591, Y_17245), Value(f2095(f1903(xb_17612, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(f1903(X_17606, land_17111, n3_17588, f3_17114, dx2_17599), z2_17594, yh_17122, H0_17119, f3_17114, dz_17106))});
if ((({ Value t32548 = element(y_17614, 2.0); less(t32548, add(element(y_17614, 1.0), Value(1.5)), 0); }) && ({ Value t32549 = element(y_17614, 3.0); less(t32549, add(element(y_17614, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_17615 = f2110(({ const Value t32550 = L2_17146->v; ({ const Value t32551[] = {f2111(f2106(element(l_17611, double(i32(({ Value t32553 = ({ const Value t32552[] = {get(world_17095, NM(72), SITE(21147)), Value(952.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32552, uint32_t(4)); }); (num(t32553) * num(lengthOf(l_17611, SITE(21148)))); })) | i32(0.0))), doy_17135), world_17095, bare6_17137)}; invoke(t32550, NM(229), SITE(21149), t32551, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140);
if (less(get(L2_17146->v, NM(581), SITE(21150)), Value(0.002), 1)) {
(void)({ Value t32555 = c2_17093->v; ({ const Value t32554 = f1892(z_17589, q2_17615, Value(less(z_17589, Value(400.0), 2)), Value(0.85), ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117); set(t32555, NM(49), t32554, SITE(21151)); t32554; }); });
} else {
(void)({ Value t32558 = c2_17093->v; ({ const Value t32557 = ({ const Value t32556[] = {f2114(z_17589, q2_17615, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.85)}; call(G.css_1312, undefined, t32556, uint32_t(2)); }); set(t32558, NM(49), t32557, SITE(21152)); t32557; }); });
}
(void)({ const Value t32559 = c2_17093->v; invoke(t32559, NM(132), SITE(21153), nullptr, uint32_t(0)); });
(void)({ const Value t32560 = c2_17093->v; ({ const Value t32561[] = {element(p_17613, 0.0), add(element(y_17614, 0.0), Value(0.5))}; invoke(t32560, NM(139), SITE(21154), t32561, uint32_t(2)); }); });
(void)({ const Value t32562 = c2_17093->v; ({ const Value t32563[] = {Value((num(({ Value t32564 = element(p_17613, 0.0); add(t32564, element(p_17613, 1.0)); })) / 2.0)), add(f1902(Value(((X_17606 + xb_17612) / 2.0)), dx_17593, i0_17590, N8_17591, Y_17245), Value(0.5))}; invoke(t32562, NM(138), SITE(21155), t32563, uint32_t(2)); }); });
(void)({ const Value t32565 = c2_17093->v; ({ const Value t32566[] = {element(p_17613, 1.0), add(element(y_17614, 1.0), Value(0.5))}; invoke(t32565, NM(138), SITE(21156), t32566, uint32_t(2)); }); });
(void)({ const Value t32567 = c2_17093->v; ({ const Value t32568[] = {element(p_17613, 2.0), Value(({ Value t32569 = element(y_17614, 1.0); Jmax(num(t32569), num(element(y_17614, 2.0))); }))}; invoke(t32567, NM(138), SITE(21157), t32568, uint32_t(2)); }); });
(void)({ const Value t32570 = c2_17093->v; ({ const Value t32571[] = {element(p_17613, 3.0), Value(({ Value t32572 = element(y_17614, 0.0); Jmax(num(t32572), num(element(y_17614, 3.0))); }))}; invoke(t32570, NM(138), SITE(21158), t32571, uint32_t(2)); }); });
(void)({ const Value t32573[] = {Value(function(w1904, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32573, uint32_t(1)); });
if (((less(z_17589, Value(500.0), 0) && !truthy(get(element(RG_17107->v, R3_17610), NM(1379), SITE(21159)))) && less(({ const Value t32574[] = {get(world_17095, NM(72), SITE(21160)), Value(953.0), Value(i_17605), Value(n3_17588)}; call(G.hash_29, undefined, t32574, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t32575 = c2_17093->v; invoke(t32575, NM(132), SITE(21161), nullptr, uint32_t(0)); });
{ double e_17616 = 1.0;
for (; (e_17616 < 7.0); (e_17616 = (e_17616 + 1.0))) {
{
double u_17617 = (e_17616 / 7.0);
(void)({ const Value t32577 = c2_17093->v; ({ const Value t32578[] = {({ const Value t32579[] = {element(p_17613, 0.0), element(p_17613, 1.0), Value(u_17617)}; call(G.mix_26, undefined, t32579, uint32_t(3)); }), add(f1902(({ const Value t32580[] = {Value(X_17606), Value(xb_17612), Value(u_17617)}; call(G.mix_26, undefined, t32580, uint32_t(3)); }), dx_17593, i0_17590, N8_17591, Y_17245), Value(1.0))}; invoke(t32577, NM(139), SITE(21162), t32578, uint32_t(2)); }); });
(void)({ const Value t32581 = c2_17093->v; ({ const Value t32582[] = {({ const Value t32583[] = {element(p_17613, 3.0), element(p_17613, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32583, uint32_t(3)); }), Value(({ Value t32585 = element(y_17614, 0.0); Jmax(num(t32585), num(({ const Value t32584[] = {element(y_17614, 3.0), element(y_17614, 2.0), Value(u_17617)}; call(G.mix_26, undefined, t32584, uint32_t(3)); }))); }))}; invoke(t32581, NM(138), SITE(21163), t32582, uint32_t(2)); }); });
}
} }
(void)({ Value t32589 = c2_17093->v; ({ const Value t32588 = ({ const Value t32586[] = {({ const Value t32587[] = {q2_17615, get(L2_17146->v, NM(62), SITE(21164)), Value(0.6)}; call(G.mixc_1313, undefined, t32587, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32586, uint32_t(2)); }); set(t32589, NM(131), t32588, SITE(21165)); t32588; }); });
(void)({ const double t32590 = 0.7; set(c2_17093->v, NM(135), Value(t32590), SITE(21166)); t32590; });
(void)({ const Value t32591 = c2_17093->v; invoke(t32591, NM(136), SITE(21167), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// stroll2 52196
Value f1995(Value q2_18346, Value reach5_18347, Value speed_18348, Value look7_18349, Value pet2_18350, Value friend_18351, Box* time_17108, Box* folk3_17287, Box* animal_17289, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* lives_17283, Box* herd_17291, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { 
double T5_18352 = ((num(reach5_18347) * 2.0) / num(speed_18348)); double u_18353 = Jmod(num(({ double t34789 = (num(time_17108->v) / T5_18352); add(Value(t34789), ({ const Value t34787 = q2_18346; ({ const Value t34788[] = {Value(1.0)}; invoke(t34787, NM(97), SITE(22419), t34788, uint32_t(1)); }); })); })), 2.0); double go4_18354 = ((u_18353 < 1.0) ? u_18353 : (2.0 - u_18353)); double dir_18355 = ((u_18353 < 1.0) ? 1.0 : (-1.0)); Value X13_18356 = ({ Value t34790 = get(q2_18346, NM(81), SITE(22420)); add(t34790, Value((((go4_18354 - 0.5) * 2.0) * num(reach5_18347)))); }); double walk4_18357 = ({ double t34791 = ((((go4_18354 * num(reach5_18347)) * 2.0) / 0.72) * M_PI); (t34791 * (truthy(get(look7_18349, NM(107), SITE(22422))) ? (1.0 / num(get(look7_18349, NM(107), SITE(22421)))) : 1.0)); });
(void)({ Value t34793 = get(q2_18346, NM(74), SITE(22423)); f1993(X13_18356, t34793, ({ Obj* t34792 = object(5); copyInto(t34792, look7_18349); t34792->put(NM(79), Value(walk4_18357)); t34792->put(NM(85), Value(dir_18355)); t34792->put(NM(889), pet2_18350); t34792->put(NM(1), add(Value(700000.0), get(q2_18346, NM(78), SITE(22424)))); Value{t34792}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
if (truthy(friend_18351)) {
(void)({ double t34795 = (num(X13_18356) - (dir_18355 * 1.1)); Value t34796 = get(q2_18346, NM(74), SITE(22425)); f1993(Value(t34795), t34796, ({ Obj* t34794 = object(5); copyInto(t34794, friend_18351); t34794->put(NM(79), Value((walk4_18357 + 1.0))); t34794->put(NM(85), Value(dir_18355)); t34794->put(NM(107), Value(0.97)); t34794->put(NM(1), add(Value(800000.0), get(q2_18346, NM(78), SITE(22426)))); Value{t34794}; }), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
if (truthy(pet2_18350)) {
(void)({ Value t34800 = add(X13_18356, Value((dir_18355 * 1.5))); Value t34801 = get(q2_18346, NM(74), SITE(22427)); f1996(pet2_18350, t34800, t34801, made(SHAPE(383), {Value(dir_18355), Value((walk4_18357 * 1.8)), ({ Value t34799 = listed({TX(1672), TX(1673), TX(1674)}); element(t34799, double(i32((num(({ const Value t34797 = q2_18346; ({ const Value t34798[] = {Value(6.0)}; invoke(t34797, NM(97), SITE(22428), t34798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17108->v) * 5.0))}), note2_17191, c2_17093, PX_17125, box10_17094, right_17124, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, airy2_17184, time_17108, line8_17182, WX_17147, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
}
return undefined;
}
Value w1995(const Call& c) { (void)c; Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17095 = c.fn->held_()[12]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17096 = c.fn->held_()[27]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1995(c[0], c[1], c[2], c[3], c[4], c[5], time_17108, folk3_17287, animal_17289, note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, lives_17283, herd_17291, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// function 52636
Value w2026(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18543 = c[0]; Value i_18544 = c[1]; 
const Value t35276 = listOf(f2023(X_18543, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18545 = element(t35276, 0.0); Value y_18546 = element(t35276, 1.0);
(void)({ const Value t35277 = c2_17093->v; const Value t35278 = element(t35277, (truthy(i_18544) ? TX(87) : TX(88))); ({ const Value t35279[] = {x_18545, Value((num(y_18546) - (f2024(X_18543, g_18516, m3_18520) * 0.5)))}; call(t35278, t35277, t35279, uint32_t(2)); }); });
return undefined;
}
// blocked 50385
bool f2145(Value X_19238, Box* tunnels_17231, Box* stations_17232) { 
for (Walk t36947(tunnels_17231->v); t36947.next();) { Value i_19239 = t36947.now();
if ((less(X_19238, Value((num(get(i_19239, NM(81), SITE(23664))) - 6.0)), 1) && less(X_19238, add(get(i_19239, NM(82), SITE(23665)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t36948(stations_17232->v); t36948.next();) { Value i_19240 = t36948.now();
if ((std::fabs((num(X_19238) - num(get(i_19240, NM(81), SITE(23666))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2145(const Call& c) { (void)c; Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2145(c[0], tunnels_17231, stations_17232)); }
// function 53207
Value w2189(const Call& c) { (void)c;   const Value laneZ3_17326 = c.fn->held_()[0]; Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17095 = c.fn->held_()[2]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17094 = c.fn->held_()[6]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17096 = c.fn->held_()[35]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value o_19446 = c[0]; 
return listed({f2188(o_19446, world_17095), Value(function(w2190, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17329), 0), o_19446, laneZ3_17326, world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 2))});
}
// function 53752
Value w2213(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19615 = c[0]; 
return ({ const Value t37408 = ({ const Value t37406 = ({ const bool t37402 = !equal(o_19615, q2_19610); !t37402 ? Value(t37402) : get(o_19615, NM(18), SITE(24051)); }); !truthy(t37406) ? t37406 : Value(({ double t37405 = std::fabs(({ Value t37403 = get(o_19615, NM(81), SITE(24052)); (num(t37403) - num(get(q2_19610, NM(81), SITE(24053)))); })); (t37405 < (num(add(({ Value t37404 = get(q2_19610, NM(736), SITE(24054)); add(t37404, get(o_19615, NM(736), SITE(24055))); }), Value(9.0))) * per_19571)); })); }); !truthy(t37408) ? t37408 : Value(({ Value t37407 = get(o_19615, NM(86), SITE(24056)); less(t37407, get(q2_19610, NM(86), SITE(24057)), 1); })); });
}
// skyline2 58909
Value f2352(Value K_20580, Value zr_20581) { Globals& G = *now_; 
const Value t39370 = K_20580; needObject(t39370); Value world_20582 = get(t39370, NM(90), SITE(25268)); Value sd_20583 = get(world_20582, NM(72), SITE(25269)); Value on13_20584 = ({ const Value t39371[] = {K_20580, TX(1768)}; call(G.share_1632, undefined, t39371, uint32_t(2)); }); Value towns2_20585 = ({ const Value t39372 = get(K_20580, NM(173), SITE(25270)); ({ const Value t39373[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39372, NM(4), SITE(25271), t39373, uint32_t(1)); }); }); Value great__20586 = ({ const Value t39374 = towns2_20585; ({ const Value t39375[] = {Value(function(w2354, "", 1, {K_20580}, 2))}; invoke(t39374, NM(447), SITE(25272), t39375, uint32_t(1)); }); });
Value set__20588 = (equal(zr_20581, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_20581, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t39376(set__20588); t39376.next();) { const Value t39377 = listOf(t39376.now()); Value z_20596 = element(t39377, 0.0); Value G14_20597 = element(t39377, 1.0); Value lo_20598 = element(t39377, 2.0); Value hi_20599 = element(t39377, 3.0); Value w0_20600 = element(t39377, 4.0); Value w1_20601 = element(t39377, 5.0); Value p_20602 = element(t39377, 6.0);
{
double m3_20603 = ({ Value t39378 = get(K_20580, NM(154), SITE(25273)); (num(t39378) / num(add(z_20596, get(K_20580, NM(249), SITE(25274))))); }); Value xl_20604 = ({ const Value t39379 = K_20580; ({ const Value t39380[] = {get(K_20580, NM(81), SITE(25275)), z_20596}; invoke(t39379, NM(260), SITE(25276), t39380, uint32_t(2)); }); }); double a2_20605 = (std::floor((({ Value t39381 = get(K_20580, NM(81), SITE(25277)); (num(t39381) - ((num(xl_20604) - num(get(get(K_20580, NM(204), SITE(25278)), NM(0), SITE(25279)))) / m3_20603)); }) / num(G14_20597))) - 2.0); double b_20606 = (std::ceil((num(({ Value t39382 = get(K_20580, NM(81), SITE(25280)); add(t39382, Value(((num(get(K_20580, NM(264), SITE(25281))) - num(xl_20604)) / m3_20603))); })) / num(G14_20597))) + 1.0);
{ Box* g_20607 = box(Value(a2_20605));
for (bool t39383 = false;; t39383 = true) { if (t39383) { g_20607 = box(g_20607->v); (g_20607->v = Value((num(g_20607->v) + 1.0)));
 } if (!less(g_20607->v, Value(b_20606), 2)) break;
{
Value r_20608 = Value(function(w2358, "r", 1, {sd_20583, zr_20581, Value(reinterpret_cast<uint64_t>(g_20607), 0)}, 2)); double X_20609 = (num(({ Value t39384 = g_20607->v; add(t39384, Value((0.24 * num(f2358(Value(1.0), sd_20583, zr_20581, g_20607))))); })) * num(G14_20597)); Value W6_20610 = ({ const Value t39385[] = {w0_20600, w1_20601, f2358(Value(2.0), sd_20583, zr_20581, g_20607)}; call(G.mix_26, undefined, t39385, uint32_t(3)); }); Value H5_20611 = ({ const Value t39386[] = {lo_20598, hi_20599, Value(Jpow(num(f2358(Value(3.0), sd_20583, zr_20581, g_20607)), 1.3))}; call(G.mix_26, undefined, t39386, uint32_t(3)); });
if ((((less(f2358(Value(0.0), sd_20583, zr_20581, g_20607), p_20602, 1) || less(({ const Value t39387[] = {Value((X_20609 + (num(W6_20610) / 2.0)))}; call(on13_20584, undefined, t39387, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t39388 = towns2_20585; ({ const Value t39389[] = {Value(function(w2359, "", 1, {Value(X_20609), W6_20610}, 2))}; invoke(t39388, NM(8), SITE(25282), t39389, uint32_t(1)); }); }))) || !f2355(X_20609, W6_20610, z_20596, great__20586, K_20580))) {
continue;
}
Value x_20612 = ({ const Value t39390 = K_20580; ({ const Value t39391[] = {Value(X_20609), z_20596}; invoke(t39390, NM(260), SITE(25283), t39391, uint32_t(2)); }); }); Value y_20613 = add(({ const Value t39392 = K_20580; ({ const Value t39393[] = {({ const Value t39394 = get(K_20580, NM(62), SITE(25284)); ({ const Value t39395[] = {Value((X_20609 + (num(W6_20610) / 2.0))), z_20596}; invoke(t39394, NM(6), SITE(25285), t39395, uint32_t(2)); }); }), z_20596}; invoke(t39392, NM(261), SITE(25286), t39393, uint32_t(2)); }); }), Value(2.0));
if ((less(x_20612, add(get(K_20580, NM(264), SITE(25287)), Value(20.0)), 1) || ({ Value t39396 = add(x_20612, Value((num(W6_20610) * m3_20603))); less(t39396, Value((num(get(get(K_20580, NM(204), SITE(25288)), NM(0), SITE(25289))) - 20.0)), 0); }))) {
continue;
}
double s2_20614 = double(i32(num(add(Value((num(g_20607->v) * 13.0)), zr_20581))) & i32(1023.0));
(void)({ const Value t39397 = K_20580; ({ const Value t39398[] = {glue({TX(1251), zr_20581, TX(102), g_20607->v}), x_20612, y_20613, Value(m3_20603), listed({Value((-2.0)), add(H5_20611, Value(6.0)), add(W6_20610, Value(3.0)), Value((equal(zr_20581, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2360, "", 2, {zr_20581, W6_20610, H5_20611, Value(s2_20614), world_20582, Value(X_20609), towns2_20585, G14_20597, Value(reinterpret_cast<uint64_t>(g_20607), 0), sd_20583}, 2)), Value(function(w2361, "", 1, {x_20612, y_20613, Value(m3_20603), z_20596, r_20608}, 2))}; invoke(t39397, NM(606), SITE(25290), t39398, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 67801
Value w2577(const Call& c) { (void)c;   const Value c2_22084 = c.fn->held_()[0]; const Value q2_22138 = c.fn->held_()[1]; const double a2_22136 = num(c.fn->held_()[2]);  Value p_22139 = c[0]; Value i_22140 = c[1]; 
return ({ const Value t42691 = c2_22084; const Value t42692 = element(t42691, (truthy(i_22140) ? TX(87) : TX(88))); ({ const Value t42693[] = {element(p_22139, 0.0), Value(({ Value t42696 = element(p_22139, 1.0); (num(t42696) - (({ double t42695 = (truthy(({ const Value t42694 = i_22140; !truthy(t42694) ? t42694 : Value(less(i_22140, Value((num(lengthOf(q2_22138, SITE(27329))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t42695 * Jmin(num(element(p_22139, 3.0)), 11.0)); }) * a2_22136)); }))}; call(t42692, t42691, t42693, uint32_t(2)); }); });
}
// b 69955
Value f2634(double y02_22673, double y12_22674, double k_22675, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, Value body3_22665, bool fine_22661) { 
return ({ const Value t43924 = P14_22654; ({ const Value t43925[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))}), listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))})}), body3_22665, Value(fine_22661)}; invoke(t43924, NM(203), SITE(28058), t43925, uint32_t(3)); }); });
}
// stupas 69998
Value f2636(Value K_22684, Value z_22685, Value i0_22686, Value N8_22687, Value x02_22688, Value dx_22689, Value SP_22690, Value Y_22691) { Globals& G = *now_; 
const Value t43932 = listOf(element(G.FIELD2_2002, z_22685)); Value G14_22692 = element(t43932, 0.0); Value p_22693 = element(t43932, 1.0); Value lo_22694 = element(t43932, 2.0); Value hi_22695 = element(t43932, 3.0); Value pw_22696 = element(t43932, 4.0); Value sd_22697 = get(get(K_22684, NM(90), SITE(28060)), NM(72), SITE(28061)); double m3_22698 = ({ Value t43933 = get(K_22684, NM(154), SITE(28062)); (num(t43933) / num(add(z_22685, get(K_22684, NM(249), SITE(28063))))); }); const Value t43934 = K_22684; needObject(t43934); Value c2_22699 = get(t43934, NM(99), SITE(28064)); Value L2_22700 = get(t43934, NM(190), SITE(28065)); Value tone3_22701 = get(t43934, NM(248), SITE(28066)); Value mixc12_22702 = get(t43934, NM(189), SITE(28067)); Value css11_22703 = get(t43934, NM(188), SITE(28068)); Value air_22704 = ({ const Value t43935 = K_22684; ({ const Value t43936[] = {z_22685}; invoke(t43935, NM(256), SITE(28069), t43936, uint32_t(1)); }); }); Value mat5_22705 = Value(function(w2637, "mat5", 1, {css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700}, 2)); Value block6_22706 = ({ const Value t43937 = get(K_22684, NM(173), SITE(28070)); ({ const Value t43938[] = {Value(function(w2638, "", 1, {z_22685}, 2))}; invoke(t43937, NM(4), SITE(28071), t43938, uint32_t(1)); }); });
{ Box* i_22709 = box(Value((std::floor(((num(i0_22686) * num(dx_22689)) / num(G14_22692))) - 1.0)));
for (bool t43939 = false;; t43939 = true) { if (t43939) { i_22709 = box(i_22709->v); (i_22709->v = Value((num(i_22709->v) + 1.0)));
 } if (!({ Value t43940 = i_22709->v; less(t43940, Value((std::ceil(((num(add(i0_22686, N8_22687)) * num(dx_22689)) / num(G14_22692))) + 1.0)), 2); })) break;
{
Value r_22710 = Value(function(w2639, "r", 1, {sd_22697, z_22685, Value(reinterpret_cast<uint64_t>(i_22709), 0)}, 2)); double X_22711 = (num(({ Value t43941 = add(i_22709->v, Value(0.15)); add(t43941, Value((0.7 * num(f2639(Value(1.0), sd_22697, z_22685, i_22709))))); })) * num(G14_22692)); Value on13_22712 = ({ const Value t43942 = get(K_22684, NM(90), SITE(28072)); ({ const Value t43943[] = {Value(X_22711), Value(function(w2640, "", 1, {}, 2))}; invoke(t43942, NM(266), SITE(28073), t43943, uint32_t(2)); }); });
if (({ Value t43947 = f2639(Value(0.0), sd_22697, z_22685, i_22709); less(t43947, Value(({ double t43946 = (num(p_22693) * num(on13_22712)); (t43946 * (0.45 + (1.1 * num(({ const Value t43944[] = {({ const Value t43945[] = {sd_22697, Value(2311.0), Value((X_22711 / 1500.0))}; call(G.noise_30, undefined, t43945, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t43944, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_22713 = ({ const Value t43948[] = {lo_22694, hi_22695, Value(Jpow(num(f2639(Value(2.0), sd_22697, z_22685, i_22709)), num(pw_22696)))}; call(G.mix_26, undefined, t43948, uint32_t(3)); }); Value x_22714 = ({ const Value t43949 = K_22684; ({ const Value t43950[] = {Value(X_22711), z_22685}; invoke(t43949, NM(260), SITE(28074), t43950, uint32_t(2)); }); }); double big3_22715 = (num(h4_22713) * m3_22698);
if (truthy(({ const Value t43959 = ({ const Value t43956 = ({ const bool t43953 = (less(x_22714, Value((num(get(get(K_22684, NM(204), SITE(28075)), NM(0), SITE(28076))) - big3_22715)), 0) || less(x_22714, add(get(K_22684, NM(264), SITE(28077)), Value(big3_22715)), 1)); t43953 ? Value(t43953) : ({ const Value t43951 = block6_22706; ({ const Value t43952[] = {Value(function(w2641, "", 1, {Value(X_22711), z_22685}, 2))}; invoke(t43951, NM(8), SITE(28078), t43952, uint32_t(1)); }); }); }); truthy(t43956) ? t43956 : Value(!truthy(({ const Value t43954 = K_22684; ({ const Value t43955[] = {Value(X_22711), Value((less(z_22685, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t43954, NM(269), SITE(28079), t43955, uint32_t(2)); }); }))); }); truthy(t43959) ? t43959 : Value(less(({ const Value t43957 = get(K_22684, NM(62), SITE(28080)); ({ const Value t43958[] = {Value(X_22711), z_22685}; invoke(t43957, NM(270), SITE(28081), t43958, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_22716 = (less(h4_22713, Value((num(hi_22695) * 0.55)), 1) ? (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.34), 0) ? 0.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.62), 0) ? 1.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_22717 = ({ const Value t43960[] = {K_22684, x_22714, add(element(Y_22691, ({ const Value t43961[] = {Value(Jround(((num(x_22714) - num(x02_22688)) / num(SP_22690)))), Value(0.0), Value((num(N8_22687) - 1.0))}; call(G.clamp_25, undefined, t43961, uint32_t(3)); })), Value(1.0)), Value(m3_22698), ({ const Value t43962[] = {get(K_22684, NM(195), SITE(28082)), Value((0.62 * (1.0 - num(air_22704))))}; call(css11_22703, undefined, t43962, uint32_t(2)); }), Value((less(f2639(Value(4.0), sd_22697, z_22685, i_22709), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t43960, uint32_t(6)); });
(void)({ const double t43963 = 0.8; set(c2_22699, NM(135), Value(t43963), SITE(28083)); t43963; });
(void)f2633(K_22684, P14_22717, 0.0, h4_22713, Value(kind3_22716), mat5_22705, r_22710, 10.0, (big3_22715 > 17.0));
if ((less(get(L2_22700, NM(179), SITE(28084)), Value(0.05), 1) && ((kind3_22716 == 3.0) || less(f2639(Value(5.0), sd_22697, z_22685, i_22709), Value(0.12), 0)))) {
(void)({ const Value t43964[] = {K_22684, x_22714, ({ const Value t43965 = P14_22717; ({ const Value t43966[] = {Value((num(h4_22713) * 0.4))}; invoke(t43965, NM(198), SITE(28085), t43966, uint32_t(1)); }); }), Value(((big3_22715 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t43967 = (0.42 * num(get(L2_22700, NM(179), SITE(28086)))); (t43967 * (1.0 - num(air_22704))); }))}; call(G.glow2_1917, undefined, t43964, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 77825
Value w2782(const Call& c) { (void)c;   const double X_24005 = num(c.fn->held_()[0]);  Value q2_24013 = c[0]; 
return Value(((equal(get(q2_24013, NM(9), SITE(29629)), TX(97)) && less(Value(X_24005), add(get(q2_24013, NM(81), SITE(29630)), Value(60.0)), 1)) && (X_24005 < (num(get(q2_24013, NM(82), SITE(29631))) - 90.0))));
}
// function 78322
Value w2805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24191 = c.fn->held_()[0]; const Value PX_24195 = c.fn->held_()[1]; const double z1_24203 = num(c.fn->held_()[2]); const Value PY_24196 = c.fn->held_()[3]; const Value K_24190 = c.fn->held_()[4];  Value X_24214 = c[0]; Value i_24215 = c[1]; 
return ({ const Value t47080 = c2_24191; const Value t47081 = element(t47080, (truthy(i_24215) ? TX(87) : TX(88))); ({ const Value t47082[] = {({ const Value t47083[] = {X_24214, Value(z1_24203)}; call(PX_24195, undefined, t47083, uint32_t(2)); }), ({ const Value t47084[] = {({ const Value t47085[] = {K_24190, X_24214}; call(G.levOf_2246, undefined, t47085, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47084, uint32_t(2)); })}; call(t47081, t47080, t47082, uint32_t(2)); }); });
}
// spanishhouse 78552
Value f2821(Value K_24400, Value P14_24401, Value r_24402, Value mat5_24403, Value i_24404, Value W6_24405, Value X_24406) { Globals& G = *now_; 
const Value t47469 = K_24400; needObject(t47469); Value L2_24407 = get(t47469, NM(190), SITE(30025)); Value w_24408 = add(W6_24405, Value(0.03)); double kind3_24409 = double(i32((num(({ const Value t47470[] = {Value(1.0)}; call(r_24402, undefined, t47470, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_24410 = (!(kind3_24409 == 3.0) && less(({ const Value t47471[] = {Value(2.0)}; call(r_24402, undefined, t47471, uint32_t(1)); }), Value(0.72), 0)); double h4_24411 = (two6_24410 ? 6.6 : 3.8); Value wall4_24412 = ({ const Value t47472[] = {({ Value t47474 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t47474, double(i32((num(({ const Value t47473[] = {Value(3.0)}; call(r_24402, undefined, t47473, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47472, uint32_t(1)); }); Value wood4_24413 = ({ const Value t47475[] = {({ Value t47477 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t47477, double(i32((num(({ const Value t47476[] = {Value(4.0)}; call(r_24402, undefined, t47476, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47475, uint32_t(1)); }); Value tile_24414 = ({ const Value t47478[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24403, undefined, t47478, uint32_t(1)); }); bool big3_24415 = less(get(P14_24401, NM(191), SITE(30026)), Value(4.0), 1); Value sh2_24416 = ({ const Value t47479[] = {({ Value t47481 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t47481, double(i32((num(({ const Value t47480[] = {Value(5.0)}; call(r_24402, undefined, t47480, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47479, uint32_t(1)); });
if ((kind3_24409 == 4.0)) {
{
(void)({ const Value t47482 = P14_24401; ({ const Value t47483[] = {Value(0.0), Value(0.0), w_24408, Value(3.0), wall4_24412}; invoke(t47482, NM(204), SITE(30027), t47483, uint32_t(5)); }); });
(void)({ const Value t47484 = P14_24401; ({ const Value t47485[] = {Value((-0.05)), Value(2.9), add(w_24408, Value(0.1)), Value(0.35), tile_24414}; invoke(t47484, NM(204), SITE(30028), t47485, uint32_t(5)); }); });
double x_24417 = (num(w_24408) * 0.5);
(void)({ const Value t47486 = P14_24401; ({ const Value t47487[] = {listed({listed({Value((x_24417 - 1.3)), Value(0.0)}), listed({Value((x_24417 - 1.3)), Value(2.3)}), listed({Value((x_24417 - 1.2)), Value(3.6), Value(x_24417), Value(3.7)}), listed({Value((x_24417 + 1.2)), Value(3.6), Value((x_24417 + 1.3)), Value(2.3)}), listed({Value((x_24417 + 1.3)), Value(0.0)})}), wall4_24412}; invoke(t47486, NM(456), SITE(30029), t47487, uint32_t(2)); }); });
(void)({ const Value t47488 = P14_24401; ({ const Value t47489[] = {listed({listed({Value((x_24417 - 0.95)), Value(0.0)}), listed({Value((x_24417 - 0.95)), Value(2.2)}), listed({Value((x_24417 - 0.9)), Value(3.1), Value(x_24417), Value(3.15)}), listed({Value((x_24417 + 0.9)), Value(3.1), Value((x_24417 + 0.95)), Value(2.2)}), listed({Value((x_24417 + 0.95)), Value(0.0)})}), ({ const Value t47490[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_24403, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(456), SITE(30030), t47489, uint32_t(2)); }); });
(void)({ const Value t47491 = P14_24401; ({ const Value t47492[] = {({ const Value t47493 = global(NM(126), SITE(30031)); ({ const Value t47494[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2822, "", 2, {Value(x_24417)}, 2))}; invoke(t47493, NM(127), SITE(30032), t47494, uint32_t(2)); }); }), ({ const Value t47495[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_24403, undefined, t47495, uint32_t(1)); }), Value(1.0)}; invoke(t47491, NM(205), SITE(30033), t47492, uint32_t(3)); }); });
{ double e_24420 = 0.0;
for (; (e_24420 < 7.0); (e_24420 = (e_24420 + 1.0))) {
(void)({ const Value t47497 = P14_24401; ({ const Value t47498[] = {({ const Value t47499[] = {Value(({ double t47500 = (num(i_24404) * 7.0); (t47500 + e_24420); })), Value((0.7 + ((e_24420 * num(w_24408)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t47501[] = {Value((30.0 + e_24420))}; call(r_24402, undefined, t47501, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t47499, uint32_t(7)); }), ({ const Value t47502[] = {(truthy(Jmod(e_24420, 3.0)) ? listed({Value(98.0), Value(124.0), Value(72.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_24403, undefined, t47502, uint32_t(1)); }), Value(false)}; invoke(t47497, NM(203), SITE(30034), t47498, uint32_t(3)); }); });
} }
(void)({ double t47504 = (num(w_24408) * 0.16); f2761(K_24400, P14_24401, Value(t47504), Value(8.0), i_24404, ({ const Value t47503[] = {G.LEAF2_2213}; call(mat5_24403, undefined, t47503, uint32_t(1)); }), TX(1916)); });
}
} else {
{
(void)({ const Value t47505 = P14_24401; ({ const Value t47506[] = {Value(0.0), Value(0.0), w_24408, Value(h4_24411), wall4_24412}; invoke(t47505, NM(204), SITE(30035), t47506, uint32_t(5)); }); });
if (less(({ const Value t47507[] = {Value(6.0)}; call(r_24402, undefined, t47507, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_24421 = 0.0;
for (; ({ double t47509 = e_24421; (t47509 < ((num(w_24408) / 1.6) - 1.0)); }); (e_24421 = (e_24421 + 1.0))) {
(void)({ const Value t47510 = P14_24401; ({ const Value t47511[] = {Value((0.2 + (e_24421 * 1.6))), Value(h4_24411), Value(0.8), Value(0.6), wall4_24412}; invoke(t47510, NM(204), SITE(30036), t47511, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t47512 = P14_24401; ({ const Value t47513[] = {listed({listed({Value((-0.4)), Value((h4_24411 - 0.1))}), listed({Value(0.8), Value((h4_24411 + 1.9))}), listed({Value((num(w_24408) - 0.8)), Value((h4_24411 + 1.9))}), listed({add(w_24408, Value(0.4)), Value((h4_24411 - 0.1))})}), (less(({ const Value t47515[] = {Value(7.0)}; call(r_24402, undefined, t47515, uint32_t(1)); }), Value(0.6), 0) ? tile_24414 : ({ const Value t47514[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_24403, undefined, t47514, uint32_t(1)); }))}; invoke(t47512, NM(203), SITE(30037), t47513, uint32_t(2)); }); });
}
if (big3_24415) {
{ double e_24422 = 0.0;
for (; (e_24422 < 5.0); (e_24422 = (e_24422 + 1.0))) {
(void)({ const Value t47517 = P14_24401; ({ const Value t47518[] = {({ const Value t47519[] = {Value(({ double t47520 = (num(i_24404) * 9.0); (t47520 + e_24422); })), Value((num(w_24408) * num(({ const Value t47521[] = {Value((40.0 + e_24422))}; call(r_24402, undefined, t47521, uint32_t(1)); })))), Value((h4_24411 * num(({ const Value t47522[] = {Value((45.0 + e_24422))}; call(r_24402, undefined, t47522, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t47519, uint32_t(7)); }), ({ const Value t47523[] = {K_24400, Value(0.06)}; call(G.dark2_2219, undefined, t47523, uint32_t(2)); }), Value(false)}; invoke(t47517, NM(203), SITE(30038), t47518, uint32_t(3)); }); });
} }
}
if ((kind3_24409 == 1.0)) {
{ double e_24423 = 0.0;
for (; (e_24423 < 3.0); (e_24423 = (e_24423 + 1.0))) {
{
double x_24424 = ((num(w_24408) * (e_24423 + 0.5)) / 3.0);
(void)({ const Value t47525 = P14_24401; ({ const Value t47526[] = {listed({listed({Value((x_24424 - 1.0)), Value(0.0)}), listed({Value((x_24424 - 1.0)), Value(1.9)}), listed({Value((x_24424 - 1.0)), Value(2.8), Value(x_24424), Value(2.85)}), listed({Value((x_24424 + 1.0)), Value(2.8), Value((x_24424 + 1.0)), Value(1.9)}), listed({Value((x_24424 + 1.0)), Value(0.0)})}), ({ const Value t47527 = K_24400; ({ const Value t47528[] = {({ const Value t47529 = K_24400; ({ const Value t47530[] = {({ const Value t47531 = L2_24407; ({ const Value t47532[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t47531, NM(229), SITE(30039), t47532, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(L2_24407, NM(179), SITE(30040)))))}; invoke(t47529, NM(189), SITE(30041), t47530, uint32_t(3)); }); })}; invoke(t47527, NM(188), SITE(30042), t47528, uint32_t(1)); }); })}; invoke(t47525, NM(456), SITE(30043), t47526, uint32_t(2)); }); });
}
} }
} else {
{
double x_24425 = (num(w_24408) * (0.2 + (0.1 * num(({ const Value t47533[] = {Value(8.0)}; call(r_24402, undefined, t47533, uint32_t(1)); })))));
(void)({ const Value t47534 = P14_24401; ({ const Value t47535[] = {Value((x_24425 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_24413}; invoke(t47534, NM(204), SITE(30044), t47535, uint32_t(5)); }); });
if (less(({ const Value t47536[] = {Value(9.0)}; call(r_24402, undefined, t47536, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24426 = (num(w_24408) * 0.5); double b_24427 = (num(w_24408) * 0.4);
(void)({ const Value t47537 = P14_24401; ({ const Value t47538[] = {Value(a2_24426), Value(0.5), Value(b_24427), Value(1.8), ({ const Value t47539[] = {K_24400, ({ const Value t47540[] = {Value(10.0)}; call(r_24402, undefined, t47540, uint32_t(1)); })}; call(G.glass_2225, undefined, t47539, uint32_t(2)); })}; invoke(t47537, NM(204), SITE(30045), t47538, uint32_t(5)); }); });
(void)({ const Value t47541 = P14_24401; ({ const Value t47542[] = {listed({listed({Value((a2_24426 - 0.2)), Value(2.5)}), listed({Value((a2_24426 - 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.5)), Value(2.0)}), listed({Value(((a2_24426 + b_24427) + 0.2)), Value(2.5)})}), ({ const Value t47543[] = {({ Value t47545 = G.SHADE_2149; element(t47545, double(i32((num(({ const Value t47544[] = {Value(11.0)}; call(r_24402, undefined, t47544, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24403, undefined, t47543, uint32_t(1)); })}; invoke(t47541, NM(203), SITE(30046), t47542, uint32_t(2)); }); });
(void)({ const Value t47546 = P14_24401; ({ const Value t47547[] = {({ Value t47549 = listed({TX(1934), TX(1935), TX(1936), TX(1937), TX(1938), TX(1939), TX(1940)}); element(t47549, double(i32((num(({ const Value t47548[] = {Value(12.0)}; call(r_24402, undefined, t47548, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_24426 + (b_24427 / 2.0))), Value(2.66), Value(0.5), ({ const Value t47550[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24403, undefined, t47550, uint32_t(1)); })}; invoke(t47546, NM(60), SITE(30047), t47547, uint32_t(5)); }); });
}
} else {
for (Walk t47551(listed({Value(0.52), Value(0.78)})); t47551.next();) { Value q2_24428 = t47551.now();
{
(void)({ const Value t47552 = P14_24401; ({ const Value t47553[] = {Value((num(w_24408) * num(q2_24428))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t47554[] = {K_24400, ({ const Value t47555[] = {i_24404, Value(double(i32((num(q2_24428) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47555, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47554, uint32_t(2)); })}; invoke(t47552, NM(204), SITE(30048), t47553, uint32_t(5)); }); });
(void)({ const Value t47556 = P14_24401; ({ const Value t47557[] = {Value(((num(w_24408) * num(q2_24428)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47556, NM(204), SITE(30049), t47557, uint32_t(5)); }); });
(void)({ const Value t47558 = P14_24401; ({ const Value t47559[] = {Value(((num(w_24408) * num(q2_24428)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh2_24416}; invoke(t47558, NM(204), SITE(30050), t47559, uint32_t(5)); }); });
}
}
}
}
}
if (two6_24410) {
{
for (Walk t47560(listed({Value(0.18), Value(0.46), Value(0.74)})); t47560.next();) { Value q2_24429 = t47560.now();
{
(void)({ const Value t47561 = P14_24401; ({ const Value t47562[] = {Value((num(w_24408) * num(q2_24429))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t47563[] = {K_24400, ({ const Value t47564[] = {i_24404, Value(double(i32((num(q2_24429) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47564, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47563, uint32_t(2)); })}; invoke(t47561, NM(204), SITE(30051), t47562, uint32_t(5)); }); });
if (big3_24415) {
{
(void)({ const Value t47565 = P14_24401; ({ const Value t47566[] = {Value(((num(w_24408) * num(q2_24429)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47565, NM(204), SITE(30052), t47566, uint32_t(5)); }); });
(void)({ const Value t47567 = P14_24401; ({ const Value t47568[] = {Value(((num(w_24408) * num(q2_24429)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh2_24416}; invoke(t47567, NM(204), SITE(30053), t47568, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t47569[] = {Value(13.0)}; call(r_24402, undefined, t47569, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_24430 = 0.3; double b_24431 = (num(w_24408) - 0.3);
(void)({ const Value t47570 = P14_24401; ({ const Value t47571[] = {listed({listed({listed({Value(a2_24430), Value(3.3)}), listed({Value(a2_24430), Value(3.0)})}), listed({listed({Value(b_24431), Value(3.3)}), listed({Value(b_24431), Value(3.0)})})}), wood4_24413, Value(2.0)}; invoke(t47570, NM(205), SITE(30054), t47571, uint32_t(3)); }); });
(void)({ const Value t47572 = P14_24401; ({ const Value t47573[] = {Value(a2_24430), Value(3.1), Value((b_24431 - a2_24430)), Value(0.24), wood4_24413}; invoke(t47572, NM(204), SITE(30055), t47573, uint32_t(5)); }); });
(void)({ const Value t47574 = P14_24401; ({ const Value t47575[] = {({ Arr* t47576 = array(2); t47576->push(listed({listed({Value(a2_24430), Value(4.2)}), listed({Value(b_24431), Value(4.2)})})); spread(t47576, ({ const Value t47577 = global(NM(126), SITE(30056)); ({ const Value t47578[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2823, "", 2, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47577, NM(127), SITE(30057), t47578, uint32_t(2)); }); })); Value{t47576}; }), wood4_24413, Value(1.0)}; invoke(t47574, NM(205), SITE(30058), t47575, uint32_t(3)); }); });
(void)({ const Value t47579 = P14_24401; ({ const Value t47580[] = {({ const Value t47581 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t47582[] = {Value(function(w2824, "", 1, {Value(a2_24430), Value(b_24431)}, 2))}; invoke(t47581, NM(41), SITE(30059), t47582, uint32_t(1)); }); }), wood4_24413, Value(Jmax(1.2, (0.13 * num(get(P14_24401, NM(191), SITE(30060))))))}; invoke(t47579, NM(205), SITE(30061), t47580, uint32_t(3)); }); });
(void)({ const Value t47583 = P14_24401; ({ const Value t47584[] = {listed({listed({Value((a2_24430 - 0.3)), Value(5.9)}), listed({Value(a2_24430), Value(6.5)}), listed({Value(b_24431), Value(6.5)}), listed({Value((b_24431 + 0.3)), Value(5.9)})}), wood4_24413}; invoke(t47583, NM(203), SITE(30062), t47584, uint32_t(2)); }); });
if (less(({ const Value t47585[] = {Value(14.0)}; call(r_24402, undefined, t47585, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_24435 = 0.0;
for (; (e_24435 < 4.0); (e_24435 = (e_24435 + 1.0))) {
(void)({ const Value t47587 = P14_24401; ({ const Value t47588[] = {({ const Value t47589[] = {add(i_24404, Value(e_24435)), Value(((a2_24430 + 1.0) + ((e_24435 * ((b_24431 - a2_24430) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t47589, uint32_t(7)); }), ({ const Value t47590[] = {(truthy(double(i32(e_24435) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(104.0), Value(132.0), Value(78.0)}))}; call(mat5_24403, undefined, t47590, uint32_t(1)); }), Value(false)}; invoke(t47587, NM(203), SITE(30063), t47588, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t47591[] = {Value(15.0)}; call(r_24402, undefined, t47591, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_24407, NM(179), SITE(30064)), Value(0.8), 0))) {
(void)({ const Value t47592[] = {K_24400, add(X_24406, Value((num(w_24408) * 0.4))), i_24404, made(SHAPE(2), {(less(({ const Value t47593[] = {Value(16.0)}; call(r_24402, undefined, t47593, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48)), Value((less(({ const Value t47594[] = {Value(17.0)}; call(r_24402, undefined, t47594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2250, undefined, t47592, uint32_t(4)); });
}
(void)({ const Value t47595[] = {K_24400, P14_24401, listed({listed({Value((num(w_24408) * 0.34)), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t47595, uint32_t(6)); });
return undefined;
}
Value w2821(const Call& c) { (void)c;  return Value(f2821(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// downs 81713
Value f2863(Box* S37_24693) { 
return ({ const Value t48621 = get(S37_24693->v, NM(80), SITE(30699)); ({ const Value t48622[] = {Value(function(w2864, "", 3, {Value(reinterpret_cast<uint64_t>(S37_24693), 0)}, 2)), Value(0.0)}; invoke(t48621, NM(473), SITE(30700), t48622, uint32_t(2)); }); });
}
// function 83925
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25411 = c.fn->held_()[0]; const double n3_25425 = num(c.fn->held_()[1]);  Value q2_25428 = c[0]; 
Value h4_25429 = ({ const Value t49966[] = {q2_25428}; call(G.hx5_2413, undefined, t49966, uint32_t(1)); });
return ({ const Value t49967 = K_25411; ({ const Value t49968[] = {({ const Value t49969 = K_25411; ({ const Value t49970[] = {({ const Value t49971 = K_25411; ({ const Value t49972[] = {({ const Value t49973 = get(K_25411, NM(190), SITE(31587)); ({ const Value t49974[] = {h4_25429}; invoke(t49973, NM(229), SITE(31588), t49974, uint32_t(1)); }); }), listed({Value(((num(element(h4_25429, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_25429, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_25429, 2.0)) * 0.68) + 3.0))}), Value(n3_25425)}; invoke(t49971, NM(189), SITE(31589), t49972, uint32_t(3)); }); }), get(get(K_25411, NM(190), SITE(31590)), NM(62), SITE(31591)), Value(0.06)}; invoke(t49969, NM(189), SITE(31592), t49970, uint32_t(3)); }); })}; invoke(t49967, NM(188), SITE(31593), t49968, uint32_t(1)); }); });
}
// t 84523
Value f3028(Value q2_25834, Value K_25816) { 
return ({ const Value t51106 = K_25816; ({ const Value t51107[] = {({ const Value t51108 = K_25816; ({ const Value t51109[] = {({ const Value t51110 = get(K_25816, NM(190), SITE(32214)); ({ const Value t51111[] = {q2_25834}; invoke(t51110, NM(229), SITE(32215), t51111, uint32_t(1)); }); }), get(get(K_25816, NM(190), SITE(32216)), NM(62), SITE(32217)), Value(0.14)}; invoke(t51108, NM(189), SITE(32218), t51109, uint32_t(3)); }); })}; invoke(t51106, NM(188), SITE(32219), t51107, uint32_t(1)); }); });
}
// cut3 84772
Value f3053(Value p_26009, Value q2_26010, double near11_25996) { 
if ((less(element(p_26009, 1.0), Value(near11_25996), 0) && less(element(q2_26010, 1.0), Value(near11_25996), 0))) {
return null;
}
if ((less(element(p_26009, 1.0), Value(near11_25996), 3) && less(element(q2_26010, 1.0), Value(near11_25996), 3))) {
return listed({p_26009, q2_26010});
}
double u_26011 = ({ double t51604 = (near11_25996 - num(element(p_26009, 1.0))); (t51604 / ({ Value t51603 = element(q2_26010, 1.0); (num(t51603) - num(element(p_26009, 1.0))); })); }); Value m3_26012 = ({ const Value t51605 = p_26009; ({ const Value t51606[] = {Value(function(w3054, "", 2, {q2_26010, Value(u_26011)}, 2))}; invoke(t51605, NM(41), SITE(32548), t51606, uint32_t(1)); }); });
return (less(element(p_26009, 1.0), Value(near11_25996), 0) ? listed({m3_26012, q2_26010}) : listed({p_26009, m3_26012}));
}
// at11 84881
double f3065(double n3_26102, Box* i_26093, Value Q_26088) { 
return Jmod(({ double t51700 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51700 + (({ double t51699 = f3064(num(i_26093->v), n3_26102, Q_26088); (t51699 == f3064((num(i_26093->v) - 1.0), n3_26102, Q_26088)); }) ? 1.0 : 0.0)); }), n3_26102);
}
// function 84904
Value w3073(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26112 = c.fn->held_()[0]; Box* X_26120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26119 = c.fn->held_()[2];   
return ({ const Value t51741[] = {K_26112, X_26120->v, Value(37.3), made(SHAPE(474), {({ const Value t51743 = ({ Value t51742 = made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t51742, get(Q_26119, NM(9), SITE(32669))); }); truthy(t51743) ? t51743 : G.WARM17_2357; })})}; call(G.lampPost_2443, undefined, t51741, uint32_t(4)); });
}
// earth 85061
Value f3099(Value c2_26231, double r_26232, Value li_26233) { Globals& G = *now_; 
(void)({ const Value t51894 = c2_26231; invoke(t51894, NM(54), SITE(32788), nullptr, uint32_t(0)); });
Value h4_26234 = ({ const Value t51895 = c2_26231; ({ const Value t51896[] = {Value(0.0), Value(0.0), Value((r_26232 * 0.9)), Value(0.0), Value(0.0), Value((r_26232 * 1.35))}; invoke(t51895, NM(236), SITE(32789), t51896, uint32_t(6)); }); });
(void)({ const Value t51897 = h4_26234; ({ const Value t51898[] = {Value(0.0), ({ const Value t51899[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1312, undefined, t51899, uint32_t(2)); })}; invoke(t51897, NM(226), SITE(32790), t51898, uint32_t(2)); }); });
(void)({ const Value t51900 = h4_26234; ({ const Value t51901[] = {Value(1.0), ({ const Value t51902[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1312, undefined, t51902, uint32_t(2)); })}; invoke(t51900, NM(226), SITE(32791), t51901, uint32_t(2)); }); });
(void)({ const Value t51903 = h4_26234; set(c2_26231, NM(49), t51903, SITE(32792)); t51903; });
(void)({ const Value t51904 = c2_26231; ({ const Value t51905[] = {Value(((-r_26232) * 1.4)), Value(((-r_26232) * 1.4)), Value((r_26232 * 2.8)), Value((r_26232 * 2.8))}; invoke(t51904, NM(235), SITE(32793), t51905, uint32_t(4)); }); });
(void)({ const Value t51906[] = {c2_26231, Value(r_26232)}; call(G.round7_2470, undefined, t51906, uint32_t(2)); });
(void)({ const Value t51907 = c2_26231; invoke(t51907, NM(54), SITE(32794), nullptr, uint32_t(0)); });
(void)({ const Value t51908 = c2_26231; invoke(t51908, NM(254), SITE(32795), nullptr, uint32_t(0)); });
(void)({ const Value t51910 = ({ const Value t51909[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1312, undefined, t51909, uint32_t(1)); }); set(c2_26231, NM(49), t51910, SITE(32796)); t51910; });
(void)({ const Value t51911 = c2_26231; ({ const Value t51912[] = {Value((-r_26232)), Value((-r_26232)), Value((2.0 * r_26232)), Value((2.0 * r_26232))}; invoke(t51911, NM(235), SITE(32797), t51912, uint32_t(4)); }); });
for (Walk t51913(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t51913.next();) { const Value t51914 = listOf(t51913.now()); Value x_26235 = element(t51914, 0.0); Value y_26236 = element(t51914, 1.0); Value w_26237 = element(t51914, 2.0); Value hh_26238 = element(t51914, 3.0); Value a2_26239 = element(t51914, 4.0); Value col_26240 = element(t51914, 5.0);
{
(void)({ const Value t51915 = c2_26231; invoke(t51915, NM(132), SITE(32798), nullptr, uint32_t(0)); });
{ double i_26241 = 0.0;
for (; (i_26241 <= 18.0); (i_26241 = (i_26241 + 1.0))) {
{
double t_26242 = ({ double t51917 = (i_26241 / 18.0); (t51917 * G.TAU45_2459); }); double k_26243 = (1.0 + (0.28 * num(({ const Value t51918[] = {Value(77.0), Value(double(i32((num(x_26235) * 90.0)) | i32(0.0))), Value((Jmod(i_26241, 18.0) * 0.8))}; call(G.noise_30, undefined, t51918, uint32_t(3)); }))));
double px3_26244 = (({ Value t51919 = add(x_26235, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::cos(num(a2_26239))))); (num(t51919) - (((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::sin(num(a2_26239)))); }) * r_26232); double py2_26245 = (num(({ Value t51920 = add(y_26236, Value((((std::cos(t_26242) * num(w_26237)) * k_26243) * std::sin(num(a2_26239))))); add(t51920, Value((((std::sin(t_26242) * num(hh_26238)) * k_26243) * std::cos(num(a2_26239))))); })) * r_26232);
if (truthy(i_26241)) { (void)({ const Value t51921 = c2_26231; ({ const Value t51922[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51921, NM(138), SITE(32799), t51922, uint32_t(2)); }); });
 } else { (void)({ const Value t51923 = c2_26231; ({ const Value t51924[] = {Value(px3_26244), Value(py2_26245)}; invoke(t51923, NM(139), SITE(32800), t51924, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t51926 = ({ const Value t51925[] = {col_26240, Value(0.9)}; call(G.css_1312, undefined, t51925, uint32_t(2)); }); set(c2_26231, NM(49), t51926, SITE(32801)); t51926; });
(void)({ const Value t51927 = c2_26231; invoke(t51927, NM(134), SITE(32802), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51928 = TX(70); set(c2_26231, NM(130), t51928, SITE(32803)); t51928; });
{ double i_26246 = 0.0;
for (; (i_26246 < 15.0); (i_26246 = (i_26246 + 1.0))) {
{
double y_26247 = (((num(({ const Value t51930[] = {Value(5.0), Value(i_26246)}; call(G.hash_29, undefined, t51930, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26248 = (((num(({ const Value t51931[] = {Value(6.0), Value(i_26246)}; call(G.hash_29, undefined, t51931, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26249 = (0.16 + (0.34 * num(({ const Value t51932[] = {Value(7.0), Value(i_26246)}; call(G.hash_29, undefined, t51932, uint32_t(2)); }))));
(void)({ const Value t51933 = c2_26231; invoke(t51933, NM(132), SITE(32804), nullptr, uint32_t(0)); });
(void)({ const Value t51934 = c2_26231; ({ const Value t51935[] = {Value(((x_26248 - w_26249) * r_26232)), Value(((y_26247 + 0.04) * r_26232))}; invoke(t51934, NM(139), SITE(32805), t51935, uint32_t(2)); }); });
(void)({ const Value t51936 = c2_26231; ({ const Value t51937[] = {Value((x_26248 * r_26232)), Value(((y_26247 - 0.12) * r_26232)), Value(((x_26248 + w_26249) * r_26232)), Value(((y_26247 + (0.1 * (num(({ const Value t51938[] = {Value(8.0), Value(i_26246)}; call(G.hash_29, undefined, t51938, uint32_t(2)); })) - 0.4))) * r_26232))}; invoke(t51936, NM(322), SITE(32806), t51937, uint32_t(4)); }); });
(void)({ const Value t51941 = ({ const Value t51939[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t51940[] = {Value(9.0), Value(i_26246)}; call(G.hash_29, undefined, t51940, uint32_t(2)); })))))}; call(G.css_1312, undefined, t51939, uint32_t(2)); }); set(c2_26231, NM(131), t51941, SITE(32807)); t51941; });
(void)({ const double t51943 = ((0.05 + (0.09 * num(({ const Value t51942[] = {Value(10.0), Value(i_26246)}; call(G.hash_29, undefined, t51942, uint32_t(2)); })))) * r_26232); set(c2_26231, NM(135), Value(t51943), SITE(32808)); t51943; });
(void)({ const Value t51944 = c2_26231; invoke(t51944, NM(136), SITE(32809), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51945 = c2_26231; invoke(t51945, NM(61), SITE(32810), nullptr, uint32_t(0)); });
(void)({ const Value t51946[] = {c2_26231, Value(r_26232), li_26233, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5693, undefined, t51946, uint32_t(5)); });
(void)({ const Value t51947 = c2_26231; invoke(t51947, NM(61), SITE(32811), nullptr, uint32_t(0)); });
(void)({ const Value t51948 = c2_26231; invoke(t51948, NM(54), SITE(32812), nullptr, uint32_t(0)); });
(void)({ const Value t51949 = c2_26231; ({ const Value t51950[] = {element(li_26233, 0.0)}; invoke(t51949, NM(526), SITE(32813), t51950, uint32_t(1)); }); });
(void)({ const Value t51951 = c2_26231; invoke(t51951, NM(132), SITE(32814), nullptr, uint32_t(0)); });
(void)({ const Value t51952 = c2_26231; ({ const Value t51953[] = {Value(0.0), Value(0.0), Value(r_26232), Value((-1.2)), Value(1.2)}; invoke(t51952, NM(146), SITE(32815), t51953, uint32_t(5)); }); });
(void)({ const Value t51955 = ({ const Value t51954[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1312, undefined, t51954, uint32_t(2)); }); set(c2_26231, NM(131), t51955, SITE(32816)); t51955; });
(void)({ const double t51956 = 0.9; set(c2_26231, NM(135), Value(t51956), SITE(32817)); t51956; });
(void)({ const Value t51957 = c2_26231; invoke(t51957, NM(136), SITE(32818), nullptr, uint32_t(0)); });
(void)({ const Value t51958 = c2_26231; invoke(t51958, NM(61), SITE(32819), nullptr, uint32_t(0)); });
return undefined;
}
// function 87703
Value w3207(const Call& c) { (void)c;   const Value c2_27171 = c.fn->held_()[0];  Value p_27181 = c[0]; Value e_27182 = c[1]; 
return ({ const Value t53988 = c2_27171; const Value t53989 = element(t53988, (truthy(e_27182) ? TX(87) : TX(88))); ({ const Value t53990[] = {element(p_27181, 0.0), element(p_27181, 1.0)}; call(t53989, t53988, t53990, uint32_t(2)); }); });
}
// own8 87925
double f3216(double j_27235, Value K_27218) { Globals& G = *now_; 
return double(i32((num(({ const Value t54120[] = {get(get(K_27218, NM(90), SITE(34120)), NM(72), SITE(34121)), Value(3701.0), Value(j_27235)}; call(G.hash_29, undefined, t54120, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 88943
Value w3243(const Call& c) { (void)c;   const Value c2_27405 = c.fn->held_()[0]; const Value x02_27401 = c.fn->held_()[1]; const Value SP_27403 = c.fn->held_()[2]; const Value Y_27404 = c.fn->held_()[3];  Value i_27436 = c[0]; Value e_27437 = c[1]; 
return ({ const Value t54528 = c2_27405; const Value t54529 = element(t54528, (truthy(e_27437) ? TX(87) : TX(88))); ({ const Value t54530[] = {add(x02_27401, Value((num(i_27436) * num(SP_27403)))), element(Y_27404, i_27436)}; call(t54529, t54528, t54530, uint32_t(2)); }); });
}
// r 89631
Value f3300(double n3_27951, Value s2_27929) { Globals& G = *now_; 
return ({ const Value t55712[] = {s2_27929, Value(n3_27951), Value(31.0)}; call(G.hash_29, undefined, t55712, uint32_t(3)); });
}
// function 89703
Value w3311(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const double g_27993 = num(c.fn->held_()[1]); const double h4_27992 = num(c.fn->held_()[2]); const Value w_27984 = c.fn->held_()[3];  Value __28007 = c[0]; Value e_28008 = c[1]; 
return listed({listed({add(a2_27983, Value(0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))}), listed({Value((num(add(a2_27983, w_27984)) - 0.1)), Value(((g_27993 + (num(e_28008) * h4_27992)) + 1.0))})});
}
// function 89724
Value w3317(const Call& c) { (void)c;     Value v_28031 = c[0]; 
return Value((num(v_28031) * 0.9));
}
// deck 89924
Value f3338(Value K_28135, Value on13_28136, double Zn_28137, double Zf_28138, double H5_28139) { Globals& G = *now_; if (missing(Zn_28137)) Zn_28137 = 37.5; if (missing(Zf_28138)) Zf_28138 = 46.5; if (missing(H5_28139)) H5_28139 = 13.0; 
const Value t56166 = K_28135; needObject(t56166); Value c2_28140 = get(t56166, NM(99), SITE(35218)); Value L2_28141 = get(t56166, NM(190), SITE(35219)); Value css11_28142 = get(t56166, NM(188), SITE(35220)); Value mixc12_28143 = get(t56166, NM(189), SITE(35221)); Value world_28144 = get(t56166, NM(90), SITE(35222)); Value PX_28145 = get(t56166, NM(260), SITE(35223)); Value PY_28146 = get(t56166, NM(261), SITE(35224)); Value f3_28147 = get(t56166, NM(154), SITE(35225)); Value dz_28148 = get(t56166, NM(249), SITE(35226)); double S37_28149 = 34.0; double x02_28150 = (num(get(K_28135, NM(88), SITE(35227))) - 40.0); Value x12_28151 = add(get(K_28135, NM(89), SITE(35228)), Value(60.0)); double m3_28152 = (num(f3_28147) / num(add(Value(Zn_28137), dz_28148))); Value con_28153 = ({ const Value t56168 = ({ const Value t56167[] = {K_28135}; call(G.near6_1913, undefined, t56167, uint32_t(1)); }); ({ const Value t56169[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t56168, undefined, t56169, uint32_t(1)); }); }); Value dk_28154 = ({ const Value t56171 = ({ const Value t56170[] = {K_28135}; call(G.near6_1913, undefined, t56170, uint32_t(1)); }); ({ const Value t56172[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t56171, undefined, t56172, uint32_t(1)); }); }); Value under9_28155 = ({ const Value t56173[] = {({ const Value t56174[] = {({ const Value t56175 = L2_28141; ({ const Value t56176[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t56175, NM(229), SITE(35229), t56176, uint32_t(1)); }); }), get(L2_28141, NM(62), SITE(35230)), Value(0.3)}; call(mixc12_28143, undefined, t56174, uint32_t(3)); })}; call(css11_28142, undefined, t56173, uint32_t(1)); }); Value runs4_28156 = Value(array()); double far6_28157 = 476.0; double end_28158 = (std::ceil((num(add(x12_28151, Value(far6_28157))) / S37_28149)) * S37_28149);
Value a2_28159 = null;
{ double X_28160 = (std::floor(((x02_28150 - far6_28157) / S37_28149)) * S37_28149);
for (; (X_28160 <= end_28158); (void)(X_28160 = (X_28160 + S37_28149))) {
{
Value q2_28161 = ({ const bool t56179 = (X_28160 < end_28158); !t56179 ? Value(t56179) : ({ const Value t56178[] = {Value((X_28160 + (S37_28149 / 2.0)))}; call(on13_28136, undefined, t56178, uint32_t(1)); }); });
if (truthy(({ const Value t56180 = q2_28161; !truthy(t56180) ? t56180 : Value(equal(a2_28159, null)); }))) {
(void)(a2_28159 = Value(X_28160));
}
if ((!truthy(q2_28161) && !equal(a2_28159, null))) {
{
if ((((({ double t56181 = X_28160; (t56181 - num(a2_28159)); }) > 400.0) && (X_28160 > x02_28150)) && less(a2_28159, x12_28151, 0))) {
(void)({ const Value t56182 = runs4_28156; ({ const Value t56183[] = {listed({a2_28159, Value(X_28160)})}; invoke(t56182, NM(5), SITE(35231), t56183, uint32_t(1)); }); });
}
(void)(a2_28159 = null);
}
}
}
} }
for (Walk t56184(runs4_28156); t56184.next();) { const Value t56185 = listOf(t56184.now()); Value a0_28162 = element(t56185, 0.0); Value b0_28163 = element(t56185, 1.0);
{
Value zn_28165 = Value(function(w3340, "zn", 1, {Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163}, 2)); Value wall4_28167 = Value(function(w3342, "wall4", 1, {Value(H5_28139), a0_28162, b0_28163}, 2)); Value l_28168 = Value(array()); double v0_28169 = Jmax(num(a0_28162), (std::floor((x02_28150 / S37_28149)) * S37_28149)); double v1_28170 = Jmin(num(b0_28163), num(x12_28151));
{ double X_28180 = v0_28169;
for (; (X_28180 < v1_28170); (void)(X_28180 = (X_28180 + 8.5))) {
(void)({ const Value t56187 = l_28168; ({ const Value t56188[] = {Value(X_28180)}; invoke(t56187, NM(5), SITE(35232), t56188, uint32_t(1)); }); });
} }
(void)({ const Value t56189 = l_28168; ({ const Value t56190[] = {Value(v1_28170)}; invoke(t56189, NM(5), SITE(35233), t56190, uint32_t(1)); }); });
if (less(lengthOf(l_28168, SITE(35234)), Value(2.0), 0)) {
continue;
}
{ double X_28181 = (v0_28169 + (S37_28149 / 2.0));
for (; (X_28181 < v1_28170); (void)(X_28181 = (X_28181 + S37_28149))) {
{
double h4_28182 = f3339(Value(X_28181), H5_28139, a0_28162, b0_28163);
if ((h4_28182 < 5.4)) {
continue;
}
Value P14_28183 = ({ const Value t56192[] = {K_28135, ({ const Value t56193[] = {Value(X_28181), Value((Zf_28138 - 1.0))}; call(PX_28145, undefined, t56193, uint32_t(2)); }), ({ const Value t56194[] = {({ const Value t56195 = world_28144; ({ const Value t56196[] = {Value(X_28181)}; invoke(t56195, NM(338), SITE(35235), t56196, uint32_t(1)); }); }), Value((Zf_28138 - 1.0))}; call(PY_28146, undefined, t56194, uint32_t(2)); }), Value((num(f3_28147) / num(add(Value((Zf_28138 - 1.0)), dz_28148))))}; call(G.pen5_2630, undefined, t56192, uint32_t(4)); }); double w_28184 = ((h4_28182 < (H5_28139 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t56197 = P14_28183; ({ const Value t56198[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28182 - 3.0))}), listed({Value((-w_28184)), Value((h4_28182 - 0.8))}), listed({Value(w_28184), Value((h4_28182 - 0.8))}), listed({Value(1.0), Value((h4_28182 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28153}; invoke(t56197, NM(203), SITE(35236), t56198, uint32_t(2)); }); });
(void)({ const Value t56199 = P14_28183; ({ const Value t56200[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t56202 = ({ const Value t56201[] = {K_28135}; call(G.near6_1913, undefined, t56201, uint32_t(1)); }); ({ const Value t56203[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t56202, undefined, t56203, uint32_t(1)); }); })}; invoke(t56199, NM(204), SITE(35237), t56200, uint32_t(5)); }); });
(void)({ const Value t56204 = P14_28183; ({ const Value t56205[] = {({ const Value t56206 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56207[] = {Value(function(w3343, "", 1, {}, 2))}; invoke(t56206, NM(41), SITE(35238), t56207, uint32_t(1)); }); }), ({ const Value t56209 = ({ const Value t56208[] = {K_28135}; call(G.near6_1913, undefined, t56208, uint32_t(1)); }); ({ const Value t56210[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t56209, undefined, t56210, uint32_t(1)); }); }), Value(2.0)}; invoke(t56204, NM(205), SITE(35239), t56205, uint32_t(3)); }); });
}
} }
Value back4_28172 = Value(function(w3346, "back4", 0, {Value(Zf_28138)}, 2));
(void)f3344(zn_28165, wall4_28167, back4_28172, wall4_28167, under9_28155, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56211 = c2_28140; invoke(t56211, NM(132), SITE(35240), nullptr, uint32_t(0)); });
{ double X_28196 = v0_28169;
for (; (X_28196 < v1_28170); (void)(X_28196 = (X_28196 + (S37_28149 / 4.0)))) {
if (truthy(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163))) {
{
(void)({ const Value t56213 = c2_28140; ({ const Value t56214[] = {({ const Value t56215[] = {Value(X_28196), Value(f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56215, uint32_t(2)); }), ({ double t56216 = X_28196; double t56217 = f3340(Value(X_28196), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56216), Value(t56217), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56213, NM(139), SITE(35241), t56214, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_28140; ({ const Value t56219[] = {({ const Value t56220[] = {Value(X_28196), Value(Zf_28138)}; call(PX_28145, undefined, t56220, uint32_t(2)); }), ({ double t56221 = X_28196; f3341(Value(t56221), Value(Zf_28138), Value(f3342(Value(X_28196), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56218, NM(138), SITE(35242), t56219, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t56223 = ({ const Value t56222[] = {G.BLACK19_2622, Value(0.22)}; call(css11_28142, undefined, t56222, uint32_t(2)); }); set(c2_28140, NM(131), t56223, SITE(35243)); t56223; });
(void)({ const double t56224 = 1.0; set(c2_28140, NM(135), Value(t56224), SITE(35244)); t56224; });
(void)({ const Value t56225 = c2_28140; invoke(t56225, NM(136), SITE(35245), nullptr, uint32_t(0)); });
if (truthy(({ const Value t56226 = l_28168; ({ const Value t56227[] = {Value(function(w3349, "", 1, {Value(H5_28139), a0_28162, b0_28163}, 2))}; invoke(t56226, NM(8), SITE(35246), t56227, uint32_t(1)); }); }))) {
{
(void)({ Value t56228 = f3347(1.0, H5_28139, a0_28162, b0_28163); f3344(back4_28172, t56228, back4_28172, f3347((-0.2), H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ Value t56232 = f3347(0.0, H5_28139, a0_28162, b0_28163); Value t56233 = f3347(0.0, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56232, back4_28172, t56233, ({ const Value t56230 = ({ const Value t56229[] = {K_28135}; call(G.near6_1913, undefined, t56229, uint32_t(1)); }); ({ const Value t56231[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t56230, undefined, t56231, uint32_t(1)); }); }), c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
}
}
{ double e_28198 = 0.0;
for (; (e_28198 < 12.0); (e_28198 = (e_28198 + 1.0))) {
{
double way2_28199 = 520.0; double v_28200 = (truthy(double(i32(e_28198) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28201 = ({ double t56239 = (std::floor((num(get(K_28135, NM(81), SITE(35247))) / way2_28199)) * way2_28199); add(Value(t56239), ({ const Value t56235[] = {Value(({ double t56238 = ({ double t56236 = (num(get(K_28135, NM(94), SITE(35248))) * v_28200); (t56236 + ((e_28198 * way2_28199) / 12.0)); }); (t56238 + (23.0 * num(({ const Value t56237[] = {Value(5.0), Value(e_28198)}; call(G.hash_29, undefined, t56237, uint32_t(2)); })))); })), Value(way2_28199)}; call(G.mod2_2693, undefined, t56235, uint32_t(2)); })); }); Value q2_28202 = (less(X_28201, Value((num(get(K_28135, NM(81), SITE(35250))) - (way2_28199 / 2.0))), 0) ? add(X_28201, Value(way2_28199)) : (less(X_28201, add(get(K_28135, NM(81), SITE(35249)), Value((way2_28199 / 2.0))), 1) ? Value((num(X_28201) - way2_28199)) : X_28201)); Value seen2_28203 = ({ const Value t56240[] = {Value(({ double t56241 = (num(q2_28202) - num(a0_28162)); Jmin(t56241, (num(b0_28163) - num(q2_28202))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t56240, uint32_t(3)); });
if (((less(q2_28202, Value(v0_28169), 0) || less(q2_28202, Value(v1_28170), 1)) || less(seen2_28203, Value(0.02), 0))) {
continue;
}
double z_28204 = ({ double t56242 = (truthy(double(i32(e_28198) & i32(1.0))) ? 40.0 : 44.0); Jmax(t56242, (f3340(q2_28202, Zn_28137, H5_28139, a0_28162, b0_28163) + 1.4)); }); bool big3_28205 = less(({ const Value t56243[] = {Value(6.0), Value(e_28198)}; call(G.hash_29, undefined, t56243, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t56244 = c2_28140; invoke(t56244, NM(54), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56245 = c2_28140; const Value t56247 = get(t56245, NM(151), SITE(35252)); const double t56248 = (num(t56247) * num(seen2_28203)); set(t56245, NM(151), Value(t56248), SITE(35253)); t56248; });
(void)({ const Value t56249 = c2_28140; ({ const Value t56250[] = {({ const Value t56251[] = {q2_28202, Value(z_28204)}; call(PX_28145, undefined, t56251, uint32_t(2)); }), f3341(q2_28202, Value(z_28204), Value(f3339(q2_28202, H5_28139, a0_28162, b0_28163)), PY_28146, world_28144)}; invoke(t56249, NM(153), SITE(35254), t56250, uint32_t(2)); }); });
(void)({ const Value t56252 = c2_28140; ({ const Value t56253[] = {Value((-std::atan((({ double t56254 = f3339(add(q2_28202, Value(2.0)), H5_28139, a0_28162, b0_28163); (t56254 - f3339(Value((num(q2_28202) - 2.0)), H5_28139, a0_28162, b0_28163)); }) / 4.0))))}; invoke(t56252, NM(526), SITE(35255), t56253, uint32_t(1)); }); });
Value P14_28206 = ({ const Value t56255[] = {K_28135, Value(0.0), Value(0.0), Value((num(f3_28147) / num(add(Value(z_28204), dz_28148))))}; call(G.pen5_2630, undefined, t56255, uint32_t(4)); });
(void)({ const Value t56256 = P14_28206; ({ const Value t56257[] = {Value((-3.0)), Value(0.0), Value((big3_28205 ? 7.0 : 4.2)), Value((big3_28205 ? 3.2 : 1.7)), ({ const Value t56259 = ({ const Value t56258[] = {K_28135}; call(G.near6_1913, undefined, t56258, uint32_t(1)); }); ({ const Value t56260[] = {(big3_28205 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t56262 = G.BAND_2626; element(t56262, double(i32((num(({ const Value t56261[] = {Value(7.0), Value(e_28198)}; call(G.hash_29, undefined, t56261, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t56259, undefined, t56260, uint32_t(1)); }); })}; invoke(t56256, NM(204), SITE(35256), t56257, uint32_t(5)); }); });
if (less(({ const Value t56263[] = {K_28135}; call(G.eve3_2639, undefined, t56263, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56264[] = {K_28135, ({ const Value t56265 = P14_28206; ({ const Value t56266[] = {Value(((v_28200 > 0.0) ? (big3_28205 ? 4.0 : 1.2) : (-3.0)))}; invoke(t56265, NM(76), SITE(35257), t56266, uint32_t(1)); }); }), ({ const Value t56267 = P14_28206; ({ const Value t56268[] = {Value(1.0)}; invoke(t56267, NM(198), SITE(35258), t56268, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28206, NM(191), SITE(35259))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t56269[] = {K_28135}; call(G.eve3_2639, undefined, t56269, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56264, uint32_t(6)); });
}
(void)({ const Value t56270 = c2_28140; invoke(t56270, NM(61), SITE(35260), nullptr, uint32_t(0)); });
}
} }
(void)f3344(zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), zn_28165, wall4_28167, con_28153, c2_28140, l_28168, PX_28145, PY_28146, world_28144);
(void)({ const Value t56271 = c2_28140; invoke(t56271, NM(132), SITE(35261), nullptr, uint32_t(0)); });
(void)({ const Value t56272 = l_28168; ({ const Value t56273[] = {Value(function(w3350, "", 2, {c2_28140, PX_28145, zn_28165, Value(Zn_28137), Value(H5_28139), a0_28162, b0_28163, PY_28146, world_28144}, 2))}; invoke(t56272, NM(12), SITE(35262), t56273, uint32_t(1)); }); });
(void)({ const Value t56275 = ({ const Value t56274[] = {G.BLACK19_2622, Value(0.28)}; call(css11_28142, undefined, t56274, uint32_t(2)); }); set(c2_28140, NM(131), t56275, SITE(35263)); t56275; });
(void)({ const double t56276 = 1.0; set(c2_28140, NM(135), Value(t56276), SITE(35264)); t56276; });
(void)({ const Value t56277 = c2_28140; invoke(t56277, NM(136), SITE(35265), nullptr, uint32_t(0)); });
(void)({ Value t56278 = f3347(1.1, H5_28139, a0_28162, b0_28163); f3344(zn_28165, t56278, zn_28165, f3347(1.0, H5_28139, a0_28162, b0_28163), dk_28154, c2_28140, l_28168, PX_28145, PY_28146, world_28144); });
(void)({ const Value t56279 = c2_28140; invoke(t56279, NM(132), SITE(35266), nullptr, uint32_t(0)); });
{ double X_28209 = v0_28169;
for (; (X_28209 < v1_28170); (void)(X_28209 = (X_28209 + 8.5))) {
{
(void)({ const Value t56281 = c2_28140; ({ const Value t56282[] = {({ const Value t56283[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56283, uint32_t(2)); }), ({ double t56284 = X_28209; double t56285 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56284), Value(t56285), Value((f3339(Value(X_28209), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56281, NM(139), SITE(35267), t56282, uint32_t(2)); }); });
(void)({ const Value t56286 = c2_28140; ({ const Value t56287[] = {({ const Value t56288[] = {Value(X_28209), Value(f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56288, uint32_t(2)); }), ({ double t56289 = X_28209; double t56290 = f3340(Value(X_28209), Zn_28137, H5_28139, a0_28162, b0_28163); f3341(Value(t56289), Value(t56290), Value(f3342(Value(X_28209), H5_28139, a0_28162, b0_28163)), PY_28146, world_28144); })}; invoke(t56286, NM(138), SITE(35268), t56287, uint32_t(2)); }); });
}
} }
(void)({ const Value t56292 = ({ const Value t56291[] = {G.BLACK19_2622, Value(0.12)}; call(css11_28142, undefined, t56291, uint32_t(2)); }); set(c2_28140, NM(131), t56292, SITE(35269)); t56292; });
(void)({ const Value t56293 = c2_28140; invoke(t56293, NM(136), SITE(35270), nullptr, uint32_t(0)); });
if (less(({ const Value t56294[] = {K_28135}; call(G.eve3_2639, undefined, t56294, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28210 = (std::ceil((v0_28169 / 34.0)) * 34.0);
for (; (X_28210 < v1_28170); (void)(X_28210 = (X_28210 + 34.0))) {
{
double z_28211 = f3340(Value(X_28210), Zn_28137, H5_28139, a0_28162, b0_28163); Value x_28212 = ({ const Value t56296[] = {Value(X_28210), Value(z_28211)}; call(PX_28145, undefined, t56296, uint32_t(2)); }); Value y_28213 = ({ double t56297 = X_28210; f3341(Value(t56297), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 8.0)), PY_28146, world_28144); });
(void)({ const Value t56298 = c2_28140; invoke(t56298, NM(132), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56299 = c2_28140; ({ const Value t56300[] = {x_28212, ({ double t56301 = X_28210; f3341(Value(t56301), Value(z_28211), Value((f3339(Value(X_28210), H5_28139, a0_28162, b0_28163) + 1.0)), PY_28146, world_28144); })}; invoke(t56299, NM(139), SITE(35272), t56300, uint32_t(2)); }); });
(void)({ const Value t56302 = c2_28140; ({ const Value t56303[] = {x_28212, y_28213}; invoke(t56302, NM(138), SITE(35273), t56303, uint32_t(2)); }); });
(void)({ const Value t56304 = c2_28140; ({ const Value t56305[] = {add(x_28212, Value((1.6 * m3_28152))), Value((num(y_28213) - (0.3 * m3_28152)))}; invoke(t56304, NM(138), SITE(35274), t56305, uint32_t(2)); }); });
(void)({ const Value t56306 = dk_28154; set(c2_28140, NM(131), t56306, SITE(35275)); t56306; });
(void)({ const double t56307 = 1.4; set(c2_28140, NM(135), Value(t56307), SITE(35276)); t56307; });
(void)({ const Value t56308 = c2_28140; invoke(t56308, NM(136), SITE(35277), nullptr, uint32_t(0)); });
(void)({ const Value t56309[] = {K_28135, add(x_28212, Value((1.6 * m3_28152))), y_28213, Value((3.4 * m3_28152)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t56310[] = {K_28135}; call(G.eve3_2639, undefined, t56310, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56309, uint32_t(6)); });
}
} }
}
{ double X_28214 = ((std::ceil((v0_28169 / 238.0)) * 238.0) - 178.0);
for (; (X_28214 < v1_28170); (void)(X_28214 = (X_28214 + 238.0))) {
{
if ((((X_28214 < v0_28169) || (f3339(Value((X_28214 - 4.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1))) || (f3339(Value((X_28214 + 8.0)), H5_28139, a0_28162, b0_28163) < (H5_28139 - 0.1)))) {
continue;
}
Value P14_28215 = ({ const Value t56312[] = {K_28135, ({ const Value t56313[] = {Value(X_28214), Value(Zn_28137)}; call(PX_28145, undefined, t56313, uint32_t(2)); }), f3341(Value(X_28214), Value(Zn_28137), Value(H5_28139), PY_28146, world_28144), Value(m3_28152)}; call(G.pen5_2630, undefined, t56312, uint32_t(4)); });
(void)({ const Value t56314 = P14_28215; ({ const Value t56315[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28154, Value(1.8)}; invoke(t56314, NM(205), SITE(35278), t56315, uint32_t(3)); }); });
(void)f3351(K_28135, P14_28215, (-1.6), 3.4, 6.8, 3.0, X_28214, undefined);
}
} }
}
}
return undefined;
}
// function 90291
Value w3372(const Call& c) { (void)c;   const Value PX_28420 = c.fn->held_()[0]; const Value K_28416 = c.fn->held_()[1];  const Value t56941 = listOf(c[0]); Value X_28430 = element(t56941, 0.0); 
Value x_28431 = ({ const Value t56942[] = {X_28430, Value(40.0)}; call(PX_28420, undefined, t56942, uint32_t(2)); });
return Value((less(x_28431, Value((num(get(get(K_28416, NM(204), SITE(35626)), NM(0), SITE(35627))) - 60.0)), 1) && less(x_28431, add(get(K_28416, NM(264), SITE(35628)), Value(60.0)), 0)));
}
// function 93666
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29318 = c.fn->held_()[0]; const Value b_29319 = c.fn->held_()[1]; const Value n3_29320 = c.fn->held_()[2]; const Value yy_29317 = c.fn->held_()[3];  Value __29322 = c[0]; Value e_29323 = c[1]; 
return listed({({ const Value t59521[] = {a2_29318, b_29319, Value((num(e_29323) / (num(n3_29320) - 1.0)))}; call(G.mix_26, undefined, t59521, uint32_t(3)); }), yy_29317});
}
// function 98062
Value w3592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30077 = c.fn->held_()[0];  Value q2_30079 = c[0]; 
return Value(({ Value t61012 = ({ const Value t61011[] = {get(q2_30079, NM(297), SITE(38018)), get(q2_30079, NM(597), SITE(38019)), get(s2_30077, NM(297), SITE(38020)), get(s2_30077, NM(597), SITE(38021))}; call(G.cross2_2987, undefined, t61011, uint32_t(4)); }); less(t61012, Value((0.6 * num(get(s2_30077, NM(32), SITE(38022))))), 1); }));
}
// ears 98074
Value f3593(Value p_30080) { 
(void)(p_30080 = ({ const Value t61013 = p_30080; invoke(t61013, NM(187), SITE(38023), nullptr, uint32_t(0)); }));
Value out7_30081 = Value(array());
double guard2_30082 = 200.0;
while (truthy(({ const bool t61015 = less(lengthOf(p_30080, SITE(38024)), Value(3.0), 1); !t61015 ? Value(t61015) : Value(({ const double t61014 = guard2_30082; guard2_30082 = (t61014 - 1.0); t61014; })); }))) {
{
bool hit2_30083 = false;
{ double i_30084 = 0.0;
for (; ({ double t61017 = i_30084; less(Value(t61017), lengthOf(p_30080, SITE(38025)), 0); }); (i_30084 = (i_30084 + 1.0))) {
{
Value a2_30085 = ({ Value t61020 = p_30080; element(t61020, ({ double t61019 = (num(({ double t61018 = i_30084; add(Value(t61018), lengthOf(p_30080, SITE(38026))); })) - 1.0); Jmod(t61019, num(lengthOf(p_30080, SITE(38027)))); })); }); Value b_30086 = ({ Value t61021 = p_30080; element(t61021, i_30084); }); Value c2_30087 = ({ Value t61023 = p_30080; element(t61023, ({ double t61022 = (i_30084 + 1.0); Jmod(t61022, num(lengthOf(p_30080, SITE(38028)))); })); }); double k_30088 = ({ double t61030 = ({ double t61026 = ({ Value t61024 = element(b_30086, 0.0); (num(t61024) - num(element(a2_30085, 0.0))); }); (t61026 * ({ Value t61025 = element(c2_30087, 1.0); (num(t61025) - num(element(b_30086, 1.0))); })); }); (t61030 - ({ double t61029 = ({ Value t61027 = element(b_30086, 1.0); (num(t61027) - num(element(a2_30085, 1.0))); }); (t61029 * ({ Value t61028 = element(c2_30087, 0.0); (num(t61028) - num(element(b_30086, 0.0))); })); })); });
if ((k_30088 < 1e-7)) {
{
if ((k_30088 > (-1e-7))) {
{
(void)({ const Value t61031 = p_30080; ({ const Value t61032[] = {Value(i_30084), Value(1.0)}; invoke(t61031, NM(284), SITE(38029), t61032, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t61033 = p_30080; ({ const Value t61034[] = {Value(function(w3594, "", 1, {a2_30085, b_30086, c2_30087}, 2))}; invoke(t61033, NM(8), SITE(38030), t61034, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t61035 = out7_30081; ({ const Value t61036[] = {listed({a2_30085, b_30086, c2_30087})}; invoke(t61035, NM(5), SITE(38031), t61036, uint32_t(1)); }); });
(void)({ const Value t61037 = p_30080; ({ const Value t61038[] = {Value(i_30084), Value(1.0)}; invoke(t61037, NM(284), SITE(38032), t61038, uint32_t(2)); }); });
(void)(hit2_30083 = true);
break;
}
} }
if (!hit2_30083) {
break;
}
}
}
if (equal(lengthOf(p_30080, SITE(38033)), Value(3.0))) {
(void)({ const Value t61039 = out7_30081; ({ const Value t61040[] = {p_30080}; invoke(t61039, NM(5), SITE(38034), t61040, uint32_t(1)); }); });
}
return out7_30081;
}
// function 98331
Value w3638(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30328 = c[0]; 
return listed({element(q2_30328, 0.0), element(q2_30328, 1.0), add(B8_30124->v, D9_30125->v)});
}
// function 98352
Value w3653(const Call& c) { (void)c;     Value v_30370 = c[0]; 
return element(v_30370, 1.0);
}
// function 98445
Value w3677(const Call& c) { (void)c;     Value q2_30469 = c[0]; 
return Value(!truthy(get(q2_30469, NM(1220), SITE(38519))));
}
// function 98509
Value w3682(const Call& c) { (void)c;     Value s2_30507 = c[0]; 
return get(s2_30507, NM(169), SITE(38525));
}
// body 98796
Value w3719(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value out7_30729 = c.fn->held_()[1]; const Value sg_30735 = c.fn->held_()[2]; const Value lots_30741 = c.fn->held_()[3]; const Value drawn_30733 = c.fn->held_()[4]; const Value ground4_30732 = c.fn->held_()[5]; const Value off3_30731 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7]; const Value cols_30737 = c.fn->held_()[8]; const Value sc_30727 = c.fn->held_()[9];  Value s2_30764 = c[0]; 
const Value t61993 = listOf(f3718(s2_30764, lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729)); Value y02_30765 = element(t61993, 0.0); Value d_30766 = element(t61993, 1.0); Value p_30767 = f3714(Value((num(({ Value t61994 = get(s2_30764, NM(297), SITE(38813)); add(t61994, get(s2_30764, NM(597), SITE(38814))); })) / 2.0)), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return made(SHAPE(564), {Value(function(w3720, "at", 3, {at11_30739, y02_30765, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736}, 2)), listed({Value(({ double t61995 = (-num(sg_30735)); (t61995 * num(get(p_30767, NM(86), SITE(38815)))); })), Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38816)))))}), listed({Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38817))))), Value((num(sg_30735) * num(get(p_30767, NM(86), SITE(38818)))))}), Value((truthy(({ const Value t61999 = ({ const Value t61998 = get(s2_30764, NM(1108), SITE(38822)); truthy(t61998) ? t61998 : Value(equal(get(s2_30764, NM(1640), SITE(38823)), TX(2240))); }); truthy(t61999) ? t61999 : Value(equal(get(s2_30764, NM(1640), SITE(38824)), TX(1968))); })) ? 0.0 : ({ double t61997 = (0.3 + ((num(d_30766) * ({ Value t61996 = get(s2_30764, NM(597), SITE(38819)); (num(t61996) - num(get(s2_30764, NM(297), SITE(38820)))); })) / 14.0)); (t61997 + Jmax(0.0, num(get(s2_30764, NM(598), SITE(38821))))); })))});
}
// gap 99107
Value f3752(Value x_30973, Value X_30974, Value Y_30975, double W6_30976, Value pos_30977) { Globals& G = *now_; 
double a2_30979 = f3753(Value(0.0), X_30974, W6_30976); double b_30980 = f3753(Value(G.WIDE7_3034), X_30974, W6_30976); double p_30981 = f3753(pos_30977, X_30974, W6_30976); bool in__30982 = (less(pos_30977, Value((-G.EARLY_3035)), 3) && less(pos_30977, Value(G.WIDE7_3034), 0)); Value c2_30983 = (in__30982 ? TX(2256) : (less(pos_30977, Value(G.WIDE7_3034), 3) ? get(G.C_113, NM(1067), SITE(38988)) : get(G.C_113, NM(60), SITE(38989))));
(void)({ const Value t62259 = TX(2266); set(x_30973, NM(49), t62259, SITE(38990)); t62259; });
(void)({ const Value t62260 = x_30973; invoke(t62260, NM(132), SITE(38991), nullptr, uint32_t(0)); });
(void)({ const Value t62261 = x_30973; ({ const Value t62262[] = {Value(((num(X_30974) - W6_30976) - 8.0)), Value((num(Y_30975) - 25.0)), Value((W6_30976 + 16.0)), Value(41.0), Value(6.0)}; invoke(t62261, NM(1468), SITE(38992), t62262, uint32_t(5)); }); });
(void)({ const Value t62263 = x_30973; invoke(t62263, NM(134), SITE(38993), nullptr, uint32_t(0)); });
(void)({ const Value t62264 = TX(2254); set(x_30973, NM(49), t62264, SITE(38994)); t62264; });
(void)({ const Value t62265 = x_30973; ({ const Value t62266[] = {Value((num(X_30974) - W6_30976)), Y_30975, Value(W6_30976), Value(3.0)}; invoke(t62265, NM(235), SITE(38995), t62266, uint32_t(4)); }); });
(void)({ const Value t62267 = c2_30983; set(x_30973, NM(49), t62267, SITE(38996)); t62267; });
(void)({ const Value t62268 = x_30973; ({ const Value t62269[] = {Value((num(X_30974) - W6_30976)), Y_30975, Value(Jmax(0.0, ((p_30981 - num(X_30974)) + W6_30976))), Value(3.0)}; invoke(t62268, NM(235), SITE(38997), t62269, uint32_t(4)); }); });
(void)({ const Value t62270 = (in__30982 ? TX(2256) : TX(2267)); set(x_30973, NM(49), t62270, SITE(38998)); t62270; });
(void)({ const Value t62271 = x_30973; ({ const Value t62272[] = {Value(a2_30979), Value((num(Y_30975) - 4.0)), Value((b_30980 - a2_30979)), Value(11.0)}; invoke(t62271, NM(235), SITE(38999), t62272, uint32_t(4)); }); });
(void)({ const Value t62273 = x_30973; invoke(t62273, NM(132), SITE(39000), nullptr, uint32_t(0)); });
(void)({ const Value t62274 = x_30973; ({ const Value t62275[] = {Value((p_30981 + 5.0)), add(Y_30975, Value(1.5))}; invoke(t62274, NM(139), SITE(39001), t62275, uint32_t(2)); }); });
(void)({ const Value t62276 = x_30973; ({ const Value t62277[] = {Value((p_30981 - 6.0)), Value((num(Y_30975) - 5.0))}; invoke(t62276, NM(138), SITE(39002), t62277, uint32_t(2)); }); });
(void)({ const Value t62278 = x_30973; ({ const Value t62279[] = {Value((p_30981 - 6.0)), add(Y_30975, Value(8.0))}; invoke(t62278, NM(138), SITE(39003), t62279, uint32_t(2)); }); });
(void)({ const Value t62280 = x_30973; invoke(t62280, NM(137), SITE(39004), nullptr, uint32_t(0)); });
(void)({ const Value t62281 = TX(1341); set(x_30973, NM(49), t62281, SITE(39005)); t62281; });
(void)({ const Value t62282 = x_30973; invoke(t62282, NM(134), SITE(39006), nullptr, uint32_t(0)); });
(void)({ const Value t62283 = TX(2268); set(x_30973, NM(131), t62283, SITE(39007)); t62283; });
(void)({ const double t62284 = 1.0; set(x_30973, NM(135), Value(t62284), SITE(39008)); t62284; });
(void)({ const Value t62285 = x_30973; invoke(t62285, NM(136), SITE(39009), nullptr, uint32_t(0)); });
(void)({ const Value t62287 = ({ const Value t62286[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t62286, uint32_t(2)); }); set(x_30973, NM(48), t62287, SITE(39010)); t62287; });
(void)({ const Value t62288 = c2_30983; set(x_30973, NM(49), t62288, SITE(39011)); t62288; });
(void)({ const Value t62289 = x_30973; ({ const Value t62290[] = {(in__30982 ? TX(2269) : (less(pos_30977, Value(0.0), 1) ? glue({({ const Value t62291 = G.U_107; ({ const Value t62292[] = {TX(2270), pos_30977, Value(1.0)}; invoke(t62291, NM(81), SITE(39012), t62292, uint32_t(3)); }); }), TX(2271)}) : glue({({ const Value t62293 = G.U_107; ({ const Value t62294[] = {TX(2270), Value((-num(pos_30977))), Value(1.0)}; invoke(t62293, NM(81), SITE(39013), t62294, uint32_t(3)); }); }), TX(2272)}))), Value((num(X_30974) - W6_30976)), Value((num(Y_30975) - 9.0))}; invoke(t62289, NM(53), SITE(39014), t62290, uint32_t(3)); }); });
return undefined;
}
// find 101753
Value f3814(Value y_31403, double dir_31404, Value from3_31382, Value len_31381, Value corner4_31386, Value turn4_31390, Value W6_31378, double reach5_31389, Value X_31379) { Globals& G = *now_; 
Value z0_31405 = ((dir_31404 > 0.0) ? from3_31382 : len_31381);
double q2_31406 = 0.0;
if (((!truthy(corner4_31386) || (dir_31404 < 0.0)) || !truthy(({ const Value t63044[] = {corner4_31386, y_31403}; call(G.round8_3151, undefined, t63044, uint32_t(2)); })))) {
{
Value l_31407 = element(turn4_31390, ((dir_31404 > 0.0) ? 0.0 : 1.0)); Value w_31408 = ({ const Value t63045[] = {y_31403}; call(W6_31378, undefined, t63045, uint32_t(1)); });
{ double i_31409 = (num(lengthOf(l_31407, SITE(39419))) - 1.0);
for (; (i_31409 >= 0.0); (i_31409 = (i_31409 - 1.0))) {
if (((num(w_31408) * num(element(l_31407, i_31409))) > 0.43)) {
return add(z0_31405, Value(((dir_31404 * (i_31409 + 1.0)) / 2.0)));
}
} }
return z0_31405;
}
}
{ double d_31410 = 0.0;
for (; (d_31410 < reach5_31389); (void)(d_31410 = (d_31410 + 0.5))) {
if ((std::fabs(({ Value t63050 = ({ const Value t63048[] = {y_31403, add(z0_31405, Value((dir_31404 * (d_31410 + 0.5))))}; call(X_31379, undefined, t63048, uint32_t(2)); }); (num(t63050) - num(({ const Value t63049[] = {y_31403, add(z0_31405, Value((dir_31404 * d_31410)))}; call(X_31379, undefined, t63049, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_31406 = (d_31410 + 0.5));
}
} }
return add(z0_31405, Value((dir_31404 * q2_31406)));
}
// function 101896
Value w3851(const Call& c) { (void)c;     Value v_31598 = c[0]; 
return Value((-num(v_31598)));
}
// top2 102162
Value f3899(double m4_31839, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return element(({ const Value t64152 = Ol_31774; ({ const Value t64153[] = {({ const Value t64154[] = {Value((num(len_31766) - m4_31839)), Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64154, uint32_t(3)); })}; invoke(t64152, NM(6), SITE(40049), t64153, uint32_t(1)); }); }), 0.0);
}
// function 102227
Value w3908(const Call& c) { (void)c;   const Value Ol_31774 = c.fn->held_()[0]; Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __31895 = c[0]; Value i_31896 = c[1]; 
return ({ const Value t64202 = Ol_31774; ({ const Value t64203[] = {add(z0_31877->v, i_31896)}; invoke(t64202, NM(801), SITE(40072), t64203, uint32_t(1)); }); });
}
// patch4 102399
Value f3947(Value poly2_32116, Value what_32117, Value sx_32118, Value E2_31755, Box* trim_31757, Value bay4_31974, Value Hd_31783, double zH_31785, Value uH_31790, Value V3_31802, Value len_31766, double kS_31768, double S37_31760, double sideY_31769, double TT_31762, double tw_31770, double kE_31772, double th_31771) { 
if (!truthy(poly2_32116)) {
return undefined;
}
double s2_32119 = Jsign(num(sx_32118));
double k_32120 = 0.0; Value f3_32121 = undefined; double mode_32122 = 0.0;
if (equal(what_32117, Value(3.0))) {
(void)(f3_32121 = Value(function(w3948, "f3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)));
} else {
if (equal(what_32117, Value(1.0))) {
{
(void)(f3_32121 = Value(function(w3949, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 1.0);
}
} else {
if (equal(what_32117, Value(2.0))) {
{
(void)(f3_32121 = Value(function(w3950, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32122 = 2.0);
}
} else {
{
Value z_32126 = ({ const Value t64394 = poly2_32116; ({ const Value t64395[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t64394, NM(41), SITE(40142), t64395, uint32_t(1)); }); }); double zm_32127 = (num(({ Value t64400 = ({ const Value t64396 = global(NM(39), SITE(40143)); ({ Arr* t64397 = array(1); spread(t64397, z_32126); const Value t64397r = invoke(t64396, NM(251), SITE(40144), t64397->a, uint32_t(t64397->n)); keep(t64397); t64397r; }); }); add(t64400, ({ const Value t64398 = global(NM(39), SITE(40145)); ({ Arr* t64399 = array(1); spread(t64399, z_32126); const Value t64399r = invoke(t64398, NM(252), SITE(40146), t64399->a, uint32_t(t64399->n)); keep(t64399); t64399r; }); })); })) / 2.0); double y_32128 = ({ Value t64403 = ({ const Value t64401 = poly2_32116; ({ const Value t64402[] = {Value(function(w3952, "", 2, {}, 2)), Value(0.0)}; invoke(t64401, NM(473), SITE(40147), t64402, uint32_t(2)); }); }); (num(t64403) / num(lengthOf(poly2_32116, SITE(40148)))); });
(void)(k_32120 = (less(Value(y_32128), ({ const Value t64407 = get(E2_31755, NM(230), SITE(40151)); truthy(t64407) ? t64407 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t64406 = trim_31757->v; !truthy(t64406) ? t64406 : Value(less(Value(y_32128), ({ const Value t64405 = ({ const Value t64404 = get(E2_31755, NM(472), SITE(40149)); truthy(t64404) ? t64404 : get(E2_31755, NM(625), SITE(40150)); }); truthy(t64405) ? t64405 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32121 = Value(function(w3953, "f3", 0, {}, 2)));
if (truthy(({ const Value t64409 = ({ const Value t64408 = bay4_31974; !truthy(t64408) ? t64408 : Value((zm_32127 > (num(element(bay4_31974, 0.0)) - 2.0))); }); !truthy(t64409) ? t64409 : Value(less(Value(zm_32127), element(bay4_31974, 1.0), 0)); }))) {
(void)(k_32120 = 4.0);
}
if (truthy(({ const Value t64413 = ({ const Value t64410 = Hd_31783; !truthy(t64410) ? t64410 : Value((k_32120 < 3.0)); }); !truthy(t64413) ? t64413 : Value(less(({ const Value t64411 = global(NM(39), SITE(40152)); ({ Arr* t64412 = array(1); spread(t64412, z_32126); const Value t64412r = invoke(t64411, NM(251), SITE(40153), t64412->a, uint32_t(t64412->n)); keep(t64412); t64412r; }); }), Value((zH_31785 - 4.0)), 1)); }))) {
{
(void)(k_32120 = (truthy(({ const Value t64415 = trim_31757->v; !truthy(t64415) ? t64415 : Value(less(Value(y_32128), ({ const Value t64414 = get(E2_31755, NM(472), SITE(40154)); truthy(t64414) ? t64414 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32121 = uH_31790);
}
}
}
}
}
}
{ double i_32132 = 1.0;
for (; ({ double t64417 = i_32132; (t64417 < (num(lengthOf(poly2_32116, SITE(40155))) - 1.0)); }); (i_32132 = (i_32132 + 1.0))) {
for (Walk t64418(((s2_32119 > 0.0) ? listed({element(poly2_32116, 0.0), element(poly2_32116, i_32132), element(poly2_32116, (i_32132 + 1.0))}) : listed({element(poly2_32116, (i_32132 + 1.0)), element(poly2_32116, i_32132), element(poly2_32116, 0.0)}))); t64418.next();) { Value q2_32133 = t64418.now();
(void)({ Value t64420 = get(q2_32133, NM(571), SITE(40156)); Value t64421 = ({ const Value t64419[] = {get(q2_32133, NM(571), SITE(40157))}; call(f3_32121, undefined, t64419, uint32_t(1)); }); double t64422 = k_32120; double t64423 = mode_32122; f3917(t64420, t64421, Value(t64422), t64423, get(q2_32133, NM(86), SITE(40158)), V3_31802, len_31766); });
}
} }
return undefined;
}
// flip4 102471
Value f3968(Value p_32180) { 
return listed({Value((-num(element(p_32180, 0.0)))), element(p_32180, 1.0), element(p_32180, 2.0)});
}
Value w3968(const Call& c) { (void)c;  return Value(f3968(c[0])); }
// function 102551
Value w3991(const Call& c) { (void)c;     Value q2_32342 = c[0]; 
return Value((num(element(q2_32342, 1.0)) * 2.0));
}
// function 127004
Value w4144(const Call& c) { (void)c;     const Value t66472 = listOf(c[0]); Value a2_33211 = element(t66472, 0.0); Value b_33212 = element(t66472, 1.0); 
return listed({Value((num(a2_33211) * 1.04)), Value((num(b_33212) * 1.04))});
}
// function 130742
Value w4179(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33478 = c[0]; Value n3_33479 = c[1]; 
return ({ const Value t67132 = x_33444; const Value t67133 = element(t67132, (truthy(n3_33479) ? TX(87) : TX(88))); ({ Arr* t67134 = array(1); spread(t67134, ({ Arr* t67135 = array(1); spread(t67135, p_33478); const Value t67135r = call(P14_33459, undefined, t67135->a, uint32_t(t67135->n)); keep(t67135); t67135r; })); const Value t67134r = call(t67133, t67132, t67134->a, uint32_t(t67134->n)); keep(t67134); t67134r; }); });
}
// fun 131522
bool f4193(Value c2_33581) { Globals& G = *now_; 
return ({ Value t67333 = ({ const Value t67332[] = {c2_33581}; call(G.headOf_3923, undefined, t67332, uint32_t(1)); }); equal(t67333, G.FUN_3921); });
}
Value w4193(const Call& c) { (void)c;  return Value(f4193(c[0])); }
// function 135493
Value w4228(const Call& c) { (void)c;   Box* n3_33743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_33746 = c[0]; 
return Value((((((num(n3_33743->v) - num(g2_33746)) == 0.0) || ((num(n3_33743->v) - num(g2_33746)) == 3.0)) || ((num(n3_33743->v) - num(g2_33746)) == 4.0)) || ((num(n3_33743->v) - num(g2_33746)) > 5.0)));
}
// unswap 139278
Value w4336(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6];  Value s2_34175 = c[0]; Value id_34176 = c[1]; 
(void)({ const Value t68570[] = {s2_34175}; call(free4_33862, undefined, t68570, uint32_t(1)); });
Value c2_34177 = ({ const Value t68571[] = {s2_34175, id_34176}; call(own8_33837->v, undefined, t68571, uint32_t(2)); });
(void)({ const Value t68572[] = {({ const Value t68584 = ({ const Value t68580 = ({ const Value t68577 = ({ const Value t68576 = ({ Value t68574; t68574 = ({ const Value t68575 = c2_34177; if (t68575.none()) goto L68573; get(t68575, NM(359), SITE(42796)); }); L68573: t68574; }); !truthy(t68576) ? t68576 : get(c2_34177, NM(422), SITE(42797)); }); !truthy(t68577) ? t68577 : Value(!truthy(get(c2_34177, NM(1818), SITE(42798)))); }); !truthy(t68580) ? t68580 : Value(({ Value t68579 = get(c2_34177, NM(892), SITE(42799)); less(t68579, ({ const Value t68578[] = {s2_34175}; call(stamp3_33836->v, undefined, t68578, uint32_t(1)); }), 2); })); }); !truthy(t68584) ? t68584 : Value(!truthy(({ Value t68582; t68582 = ({ const Value t68583 = get(c2_34177, NM(1804), SITE(42800)); if (t68583.none()) goto L68581; get(t68583, NM(37), SITE(42801)); }); L68581: t68582; }))); }), TX(2631)}; call(need3_33833, undefined, t68572, uint32_t(2)); });
(void)({ const Value t68585[] = {Value(!truthy(get(c2_34177, NM(1850), SITE(42802)))), TX(2645)}; call(need3_33833, undefined, t68585, uint32_t(2)); });
(void)({ const Value t68586[] = {Value(less(lengthOf(f4292(s2_34175), SITE(42803)), Value(2.0), 0)), TX(2737)}; call(need3_33833, undefined, t68586, uint32_t(2)); });
(void)({ const Value t68587[] = {Value(less(get(s2_34175, NM(1849), SITE(42804)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68587, uint32_t(2)); });
double p_34178 = (truthy(f4297(c2_34177)) ? 0.0 : G.GASKETS_4121);
(void)({ const Value t68588[] = {s2_34175, Value(p_34178)}; call(cash3_33831->v, undefined, t68588, uint32_t(2)); });
if (truthy(p_34178)) {
(void)({ const Value t68589[] = {s2_34175, Value((-p_34178)), TX(2742)}; call(pay2_33830->v, undefined, t68589, uint32_t(3)); });
}
(void)({ const Value t68592 = ({ const Value t68590 = get(s2_34175, NM(1825), SITE(42805)); ({ const Value t68591[] = {Value(function(w4337, "", 1, {c2_34177}, 2))}; invoke(t68590, NM(4), SITE(42806), t68591, uint32_t(1)); }); }); set(s2_34175, NM(1825), t68592, SITE(42807)); t68592; });
(void)({ const Value t68593 = made(SHAPE(653), {TX(2562), TX(643), Value((truthy(f4297(c2_34177)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_34177, NM(1804), t68593, SITE(42808)); t68593; });
(void)({ const Value t68594 = get(K_33823, NM(1868), SITE(42809)); ({ const Value t68595[] = {s2_34175, id_34176}; invoke(t68594, NM(1869), SITE(42810), t68595, uint32_t(2)); }); });
return undefined;
}
// function 139514
Value w4363(const Call& c) { (void)c;     Value t2_34228 = c[0]; 
return made(SHAPE(634), {get(t2_34228, NM(18), SITE(42922)), get(t2_34228, NM(60), SITE(42923)), Value(array())});
}
// function 140007
Value w4401(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34374 = c.fn->held_()[0];  Value f4_34378 = c[0]; 
return ({ const Value t69148 = ({ const Value t69146 = ({ const Value t69143 = element(G.BEGINS_4165, f4_34378); !truthy(t69143) ? t69143 : Value(!truthy(({ const Value t69142[] = {car3_34374, f4_34378}; call(G.has6_4204, undefined, t69142, uint32_t(2)); }))); }); !truthy(t69146) ? t69146 : Value(({ Value t69145 = element(car3_34374, ({ Value t69144 = G.FIELD4_4166; element(t69144, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43257))); })); less(t69145, element(G.BEGINS_4165, f4_34378), 0); })); }); !truthy(t69148) ? t69148 : Value(less(element(car3_34374, ({ Value t69147 = G.FIELD4_4166; element(t69147, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43258))); })), Value(0.0), 1)); });
}
// function 140333
Value w4449(const Call& c) { (void)c;   const Value n3_34529 = c.fn->held_()[0];  Value x_34530 = c[0]; 
return Value(equal(get(x_34530, NM(1752), SITE(43748)), n3_34529));
}
// function 142213
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value l_34920 = c[0]; 
return Value(!truthy(({ const Value t71393 = G.GONE_3916; ({ const Value t71394[] = {get(get(l_34920, NM(898), SITE(45514)), NM(78), SITE(45515))}; invoke(t71393, NM(10), SITE(45516), t71394, uint32_t(1)); }); })));
}
// function 143818
Value w4695(const Call& c) { (void)c;   const Value u_35384 = c.fn->held_()[0];  Value p2_35386 = c[0]; 
(void)({ const Value t72537 = p2_35386; ({ const Value t72538[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t72539 = p2_35386; ({ const Value t72540[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(2404)}), listed({Value(1.0), TX(2400)})}; invoke(t72539, NM(192), SITE(46328), t72540, uint32_t(6)); }); })}; invoke(t72537, NM(97), SITE(46329), t72538, uint32_t(5)); }); });
{ double n3_35387 = 0.0;
for (; (n3_35387 < 6.0); (n3_35387 = (n3_35387 + 1.0))) {
{
(void)({ const Value t72542 = p2_35386; ({ const Value t72543[] = {Value(((-0.27) + (n3_35387 * 0.105))), Value(0.1), Value(0.016), TX(2404), Value(0.0)}; invoke(t72542, NM(80), SITE(46330), t72543, uint32_t(5)); }); });
if (less(u_35384, Value(0.3), 0)) {
(void)({ const Value t72544 = p2_35386; ({ const Value t72545[] = {Value(((-0.31) + (n3_35387 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3487), Value(0.0)}; invoke(t72544, NM(97), SITE(46331), t72545, uint32_t(6)); }); });
}
}
} }
if (less(u_35384, Value(0.15), 1)) {
(void)({ const Value t72546 = p2_35386; ({ const Value t72547[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(2397)}; invoke(t72546, NM(571), SITE(46332), t72547, uint32_t(2)); }); });
}
if (less(u_35384, Value(0.3), 1)) {
(void)({ const Value t72548 = p2_35386; ({ const Value t72549[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(2428)}; invoke(t72548, NM(97), SITE(46333), t72549, uint32_t(5)); }); });
}
if (less(u_35384, Value(0.45), 1)) {
{ double n3_35388 = 0.0;
for (; (n3_35388 < 6.0); (n3_35388 = (n3_35388 + 1.0))) {
(void)({ const Value t72551 = p2_35386; ({ const Value t72552[] = {glue({TX(2295), Value(((-0.28) + (n3_35388 * 0.105))), TX(3625), Value(((-0.27) + (n3_35388 * 0.105))), TX(2414), Value(((-0.2) + (n3_35388 * 0.08))), TX(3626)}), Value(0.0), TX(3627), Value(0.03)}; invoke(t72551, NM(755), SITE(46334), t72552, uint32_t(4)); }); });
} }
}
if (less(u_35384, Value(0.6), 1)) {
(void)({ const Value t72553 = p2_35386; ({ const Value t72554[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3619), Value(1.0), Value(0.025)}; invoke(t72553, NM(97), SITE(46335), t72554, uint32_t(7)); }); });
}
if (less(u_35384, Value(0.72), 1)) {
{ double n3_35389 = 0.0;
for (; (n3_35389 < 6.0); (n3_35389 = (n3_35389 + 1.0))) {
(void)({ const Value t72556 = p2_35386; ({ const Value t72557[] = {Value(((-0.27) + (n3_35389 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3487), Value(0.0)}; invoke(t72556, NM(97), SITE(46336), t72557, uint32_t(6)); }); });
} }
}
if (less(u_35384, Value(0.85), 1)) {
{
(void)({ const Value t72558 = p2_35386; ({ const Value t72559[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(2404)}; invoke(t72558, NM(80), SITE(46337), t72559, uint32_t(4)); }); });
(void)({ const Value t72560 = p2_35386; ({ const Value t72561[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(2404)}; invoke(t72560, NM(80), SITE(46338), t72561, uint32_t(4)); }); });
(void)({ const Value t72562 = p2_35386; ({ const Value t72563[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(2405), Value(0.014)}; invoke(t72562, NM(156), SITE(46339), t72563, uint32_t(3)); }); });
}
}
return undefined;
}
// function 145603
Value w4851(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35955 = c[0]; 
(void)({ const Value t74037 = p2_35955; ({ const Value t74038[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t74037, NM(281), SITE(47097), t74038, uint32_t(3)); }); });
(void)({ const Value t74039 = p2_35955; ({ const Value t74040[] = {TX(3883), ({ const Value t74041[] = {TX(3884)}; call(dim6_35845, undefined, t74041, uint32_t(1)); })}; invoke(t74039, NM(755), SITE(47098), t74040, uint32_t(2)); }); });
(void)({ const Value t74042 = p2_35955; ({ const Value t74043[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t74044[] = {TX(3885)}; call(dim6_35845, undefined, t74044, uint32_t(1)); })}; invoke(t74042, NM(80), SITE(47099), t74043, uint32_t(4)); }); });
(void)({ const Value t74045 = p2_35955; ({ const Value t74046[] = {TX(3886), ({ const Value t74047[] = {TX(3394)}; call(dim6_35845, undefined, t74047, uint32_t(1)); })}; invoke(t74045, NM(755), SITE(47100), t74046, uint32_t(2)); }); });
(void)({ const Value t74048 = p2_35955; ({ const Value t74049[] = {TX(3887), ({ const Value t74050[] = {TX(3888)}; call(dim6_35845, undefined, t74050, uint32_t(1)); })}; invoke(t74048, NM(755), SITE(47101), t74049, uint32_t(2)); }); });
(void)({ const Value t74051 = p2_35955; ({ const Value t74052[] = {Value(0.22), Value(0.08), Value(function(w4852, "", 1, {dim6_35845}, 2)), Value(0.3)}; invoke(t74051, NM(404), SITE(47102), t74052, uint32_t(4)); }); });
return undefined;
}
// function 146270
Value w4889(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36073 = c[0]; 
(void)({ const Value t74458 = p2_36073; ({ const Value t74459[] = {TX(3985), TX(3974)}; invoke(t74458, NM(755), SITE(47337), t74459, uint32_t(2)); }); });
(void)({ const Value t74460 = p2_36073; ({ const Value t74461[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4514, Value(0.005)}; invoke(t74460, NM(156), SITE(47338), t74461, uint32_t(3)); }); });
(void)({ const Value t74462 = p2_36073; ({ const Value t74463[] = {TX(3986), Value(0.15), Value(0.003), Value(0.017), TX(3956)}; invoke(t74462, NM(93), SITE(47339), t74463, uint32_t(5)); }); });
return undefined;
}
// function 146322
Value w4902(const Call& c) { (void)c;     Value p2_36092 = c[0]; 
(void)({ const Value t74538 = p2_36092; ({ const Value t74539[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(3998), Value(1.0), Value(0.006)}; invoke(t74538, NM(97), SITE(47373), t74539, uint32_t(7)); }); });
(void)({ const Value t74540 = p2_36092; ({ const Value t74541[] = {Value(0.1), Value(0.14), Value(0.065), TX(3999), Value(0.0)}; invoke(t74540, NM(80), SITE(47374), t74541, uint32_t(5)); }); });
(void)({ const Value t74542 = p2_36092; ({ const Value t74543[] = {TX(4000), Value(0.1), Value(0.125), Value(0.042), TX(3619)}; invoke(t74542, NM(93), SITE(47375), t74543, uint32_t(5)); }); });
(void)({ const Value t74544 = p2_36092; ({ const Value t74545[] = {TX(4001), Value(0.1), Value(0.02), Value(0.032), TX(3888)}; invoke(t74544, NM(93), SITE(47376), t74545, uint32_t(5)); }); });
return undefined;
}
// diesel 146847
Value f4935(Value p_36183, Value s2_36184) { Globals& G = *now_; if (missing(s2_36184)) s2_36184 = Value(object()); 
(void)({ const Value t74781 = p_36183; ({ const Value t74782[] = {Value(0.0), Value(0.0), Value(function(w4936, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t74781, NM(404), SITE(47515), t74782, uint32_t(6)); }); });
double a2_36185 = (-0.66);
{ double n3_36188 = 0.0;
for (; (n3_36188 < 9.0); (n3_36188 = (n3_36188 + 1.0))) {
(void)({ const Value t74784 = p_36183; ({ const Value t74785[] = {Value(((a2_36185 + 0.06) + (n3_36188 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4064), Value(0.0)}; invoke(t74784, NM(97), SITE(47516), t74785, uint32_t(6)); }); });
} }
Value R3_36186 = ({ const Value t74786[] = {Value(9.0)}; call(G.rng6_4566, undefined, t74786, uint32_t(1)); });
if (!equal(get(s2_36184, NM(941), SITE(47517)), Value(0.0))) {
{ double n3_36189 = 0.0;
for (; (n3_36189 < 4.0); (n3_36189 = (n3_36189 + 1.0))) {
{
double x_36190 = (((a2_36185 + 0.19) + (n3_36189 * 0.135)) + 0.02);
(void)({ const Value t74788 = p_36183; ({ const Value t74789[] = {Value((x_36190 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))))), TX(4053), Value(0.0)}; invoke(t74788, NM(97), SITE(47518), t74789, uint32_t(6)); }); });
{ double e_36191 = 0.0;
for (; (e_36191 < 7.0); (e_36191 = (e_36191 + 1.0))) {
{
double q2_36192 = ((x_36190 - 0.012) + (e_36191 * 0.008)); double h4_36193 = (0.06 + (0.11 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t74791 = p_36183; ({ const Value t74792[] = {glue({TX(2295), Value(q2_36192), TX(4065), Value((q2_36192 + 0.01)), TX(183), Value((0.3 + (h4_36193 * 0.6))), TX(183), Value((q2_36192 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(183), Value((0.3 + h4_36193))}), Value(0.0), (truthy(double(i32(e_36191) & i32(1.0))) ? TX(4066) : TX(4067)), Value(0.007)}; invoke(t74791, NM(755), SITE(47519), t74792, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t74793 = p_36183; ({ const Value t74794[] = {Value((a2_36185 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(2432), Value(0.0), Value(0.01)}; invoke(t74793, NM(97), SITE(47520), t74794, uint32_t(7)); }); });
(void)({ const Value t74795 = p_36183; ({ const Value t74796[] = {glue({TX(2295), Value((a2_36185 + 1.05)), TX(4068), Value((a2_36185 + 1.17)), TX(4069)}), Value(0.0), TX(2432), Value(0.009)}; invoke(t74795, NM(755), SITE(47521), t74796, uint32_t(4)); }); });
(void)({ const Value t74797 = p_36183; ({ const Value t74798[] = {Value((a2_36185 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(2443), Value(0.0)}; invoke(t74797, NM(97), SITE(47522), t74798, uint32_t(6)); }); });
{ double n3_36194 = 0.0;
for (; (n3_36194 < 12.0); (n3_36194 = (n3_36194 + 1.0))) {
{
double x_36195 = ((a2_36185 + 0.1) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 1.1)); double y_36196 = (0.675 + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t74800 = p_36183; ({ const Value t74801[] = {listed({listed({Value(x_36195), Value(y_36196)}), listed({Value(((x_36195 + 0.03) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_36196 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(2431), Value(0.004)}; invoke(t74800, NM(156), SITE(47523), t74801, uint32_t(3)); }); });
}
} }
for (Walk t74802(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t74802.next();) { const Value t74803 = listOf(t74802.now()); Value n3_36197 = element(t74803, 0.0); Value x_36198 = element(t74803, 1.0);
(void)({ const Value t74804 = p_36183; ({ const Value t74805[] = {add(Value(a2_36185), x_36198), Value(0.71), Value(function(w4937, "", 1, {n3_36197}, 2))}; invoke(t74804, NM(404), SITE(47524), t74805, uint32_t(3)); }); });
}
return undefined;
}
// view 147635
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36421 = c.fn->held_()[0]; const double mid6_36425 = num(c.fn->held_()[1]);  Value t_36429 = c[0]; 
return (truthy(({ const Value t75330[] = {t_36429, Value(8.6), Value(10.6)}; call(G.on6_4565, undefined, t75330, uint32_t(3)); })) ? listed({add(get(G14_36421, NM(507), SITE(47835)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_36425), Value(1.1), ({ const Value t75328[] = {Value(1.2), Value(1.32), ({ const Value t75329[] = {t_36429, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75329, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75328, uint32_t(3)); })}));
}
// function 147688
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value p_36507 = c[0]; 
double u_36508 = ((num(t_36503) - t0_36495) / 0.28);
if ((u_36508 < 1.0)) {
(void)({ const Value t75436 = p_36507; ({ const Value t75437[] = {f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(((0.39 * (1.0 - (u_36508 * u_36508))) - 0.03)), Value(function(w5041, "", 1, {t_36503}, 2)), Value(0.035)}; invoke(t75436, NM(404), SITE(47906), t75437, uint32_t(4)); }); });
} else {
(void)({ const Value t75438[] = {p_36507, f5037(t_36503, x02_36496, G14_36493, t0_36495), made(SHAPE(825), {Value(1.0), t_36503}), Value((0.006 * std::sin((num(t_36503) * 31.0))))}; call(G.dropped_4591, undefined, t75438, uint32_t(4)); });
}
return undefined;
}
// function 147750
Value w5059(const Call& c) { (void)c;   const Value X_36555 = c.fn->held_()[0]; const double dx_36563 = num(c.fn->held_()[1]); const Value t_36562 = c.fn->held_()[2]; const bool off3_36567 = truthy(c.fn->held_()[3]);  Value p_36570 = c[0]; 
return ({ const Value t75560 = p_36570; ({ const Value t75561[] = {add(X_36555, Value(dx_36563)), Value((-0.04)), Value(function(w5060, "", 1, {t_36562, Value(off3_36567)}, 2))}; invoke(t75560, NM(404), SITE(48002), t75561, uint32_t(3)); }); });
}
// painter 147933
Value f5113(Value who4_36721, Value q2_36722, Value t_36723, double v_36724, Value more7_36725) { Globals& G = *now_; 
Value m3_36726 = ({ Obj* t75882 = object(9); t75882->put(NM(877), who4_36721); t75882->put(NM(0), Value(((({ Value t75883 = get(q2_36722, NM(0), SITE(48218)); (num(t75883) - G.GAP4_4612); }) - 0.115) - 0.42))); t75882->put(NM(85), Value(1.0)); t75882->put(NM(84), TX(747)); t75882->put(NM(93), t_36723); t75882->put(NM(10), TX(4173)); t75882->put(NM(79), Value((num(get(q2_36722, NM(0), SITE(48219))) / 0.42))); t75882->put(NM(602), Value((truthy(get(q2_36722, NM(603), SITE(48220))) ? 0.0 : 0.58))); copyInto(t75882, more7_36725); Value{t75882}; });
(void)({ const Value t75884 = made(SHAPE(851), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_36722, NM(603), SITE(48221))) ? 0.06 : 1.15)), Value((truthy(get(q2_36722, NM(603), SITE(48222))) ? 0.0 : (-0.35)))}); set(m3_36726, NM(601), t75884, SITE(48223)); t75884; });
double h4_36727 = ((truthy(get(q2_36722, NM(603), SITE(48224))) ? 0.9 : 0.58) - 0.01); double a2_36728 = ((num(get(get(m3_36726, NM(601), SITE(48225)), NM(607), SITE(48226))) * 0.6) + 0.04); Value k_36729 = ({ const Value t75888 = ({ Value t75886; t75886 = ({ const Value t75887 = more7_36725; if (t75887.none()) goto L75885; get(t75887, NM(107), SITE(48227)); }); L75885: t75886; }); truthy(t75888) ? t75888 : Value(1.0); }); double sx_36730 = (std::sin(a2_36728) * 0.52); double sy_36731 = (h4_36727 + (std::cos(a2_36728) * 0.52));
(void)({ Value t75892 = get(m3_36726, NM(601), SITE(48231)); ({ const Value t75891 = listed({Value(((({ double t75890 = (({ Value t75889 = get(q2_36722, NM(0), SITE(48228)); (num(t75889) - G.GAP4_4612); }) - 0.115); (t75890 - num(get(m3_36726, NM(0), SITE(48229)))); }) / num(k_36729)) - sx_36730)), Value((((num(get(q2_36722, NM(33), SITE(48230))) - 0.03) / num(k_36729)) - sy_36731))}); set(t75892, NM(65), t75891, SITE(48232)); t75891; }); });
return m3_36726;
}
// wheels 148127
Value f5135(Value c2_36858) { 
const Value t76126 = c2_36858; needObject(t76126); Value G14_36859 = get(t76126, NM(398), SITE(48384)); Value n3_36860 = get(G14_36859, NM(513), SITE(48385)); Value w_36861 = get(G14_36859, NM(330), SITE(48386)); Value up6_36862 = ({ const Value t76127 = get(c2_36858, NM(603), SITE(48387)); !t76127.none() ? t76127 : Value((equal(get(c2_36858, NM(877), SITE(48388)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36863 = get(w_36861, NM(0), SITE(48389)); Value hy2_36864 = add(up6_36862, get(w_36861, NM(97), SITE(48390))); Value r_36865 = get(w_36861, NM(97), SITE(48391)); Value mx_36866 = ({ Value t76128 = add(hx7_36863, r_36865); add(t76128, Value((equal(get(c2_36858, NM(877), SITE(48392)), TX(2707)) ? 0.3 : 0.22))); }); Value pose3_36867 = (equal(get(c2_36858, NM(877), SITE(48393)), TX(2707)) ? TX(166) : TX(4210)); double wait_36868 = ((num(hx7_36863) - (num(r_36865) * 2.0)) - 0.32);
bool one7_36869 = equal(get(G14_36859, NM(9), SITE(48394)), TX(1209)); bool marta_36870 = equal(get(c2_36858, NM(877), SITE(48395)), TX(2707)); double from3_36871 = 3.02; Value light4_36872 = (truthy(get(G14_36859, NM(1140), SITE(48396))) ? TX(4129) : TX(4117)); Value gun_36873 = made(SHAPE(95), {TX(4210), TX(3782)}); double CLICK_36874 = 4.62;
return made(SHAPE(758), {TX(2863), listed({add(hx7_36863, Value(0.1)), Value((0.95 + (num(up6_36862) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_36858, NM(877), SITE(48397)), TX(2863)})}), ({ Arr* t76129 = array(5); spread(t76129, (one7_36869 ? listed({listed({Value(0.03), TX(4211)})}) : ({ const Value t76130 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76131[] = {Value(function(w5136, "", 1, {}, 2))}; invoke(t76130, NM(41), SITE(48398), t76131, uint32_t(1)); }); }))); t76129->push(listed({Value(1.3), light4_36872, Value((-2.0))})); t76129->push(listed({Value(1.4), TX(4088), Value((-2.0)), Value(0.4), Value((marta_36870 ? 2.18 : 2.97))})); t76129->push(listed({Value(2.95), TX(4129), Value((-7.0))})); spread(t76129, (marta_36870 ? listed({listed({Value(4.05), TX(4212)}), listed({Value(CLICK_36874), TX(4120)})}) : (one7_36869 ? listed({listed({Value((from3_36871 + 0.02)), TX(4211)})}) : ({ const Value t76132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76133[] = {Value(function(w5137, "", 1, {Value(from3_36871)}, 2))}; invoke(t76132, NM(41), SITE(48399), t76133, uint32_t(1)); }); })))); Value{t76129}; }), Value(function(w5138, "at", 1, {hx7_36863, Value(marta_36870), mx_36866, hy2_36864, r_36865, Value(wait_36868), Value(from3_36871), Value(one7_36869), c2_36858, pose3_36867, gun_36873, Value(CLICK_36874), up6_36862, n3_36860, G14_36859}, 0))});
}
Value w5135(const Call& c) { (void)c;  return Value(f5135(c[0])); }
// function 148130
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const double from3_36871 = num(c.fn->held_()[0]);  Value n4_36876 = c[0]; 
return listed({Value(((from3_36871 + 0.02) + (num(n4_36876) * G.NUT2_4625))), (less(n4_36876, Value(4.0), 0) ? TX(4213) : TX(4211))});
}
// on52 148132
Value f5139(double n4_36890, bool one7_36869) { Globals& G = *now_; 
return (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76170[] = {({ Value t76172 = G.STAR2_4627; element(t76172, double(i32(num(({ const Value t76171[] = {Value(n4_36890), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76171, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4626, undefined, t76170, uint32_t(1)); }));
}
// function 148151
Value w5142(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36859 = c.fn->held_()[0]; const Value n3_36860 = c.fn->held_()[1]; const Value ox_36881 = c.fn->held_()[2]; const Value hx7_36863 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const Value c2_36858 = c.fn->held_()[5];  Value p2_36896 = c[0]; 
return ({ const Value t76184[] = {p2_36896, get(G14_36859, NM(78), SITE(48407)), n3_36860, Value(((-(num(ox_36881) - num(hx7_36863))) / num(r_36865))), get(c2_36858, NM(990), SITE(48408))}; call(G.wheel4_3716, undefined, t76184, uint32_t(5)); });
}
// function 148191
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36913 = c.fn->held_()[0]; const Value n3_36914 = c.fn->held_()[1]; const Value c2_36912 = c.fn->held_()[2];  Value p3_36935 = c[0]; 
return ({ const Value t76271[] = {p3_36935, get(G14_36913, NM(78), SITE(48453)), n3_36914, Value(0.4), get(c2_36912, NM(990), SITE(48454))}; call(G.wheel4_3716, undefined, t76271, uint32_t(5)); });
}
// at 148275
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37006 = num(c.fn->held_()[0]); const Value clear_37007 = c.fn->held_()[1]; const Value c2_37004 = c.fn->held_()[2]; const Value G14_37005 = c.fn->held_()[3]; const Value d_37008 = c.fn->held_()[4]; const Value i_37009 = c.fn->held_()[5];  Value t_37010 = c[0]; 
Value y_37011 = ({ const Value t76386[] = {Value(y02_37006), clear_37007, ({ const Value t76387[] = {t_37010, Value(0.25), Value(2.5)}; call(G.S21_4622, undefined, t76387, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76386, uint32_t(3)); }); double dx_37012 = (1.05 * num(({ const Value t76388[] = {t_37010, Value(2.9), Value(4.3)}; call(G.S21_4622, undefined, t76388, uint32_t(3)); }))); Value h4_37013 = f5172(c2_37004, G14_37005, y_37011, dx_37012, (less(t_37010, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_37010) * 9.0)))) : 0.0)); double swing3_37014 = (less(t_37010, Value(2.9), 1) ? ({ double t76389 = (0.05 * std::sin(((num(t_37010) - 2.9) * 5.0))); (t76389 * std::exp(((-(num(t_37010) - 2.9)) * 0.7))); }) : 0.0); Value m3_37015 = ({ Value t76393 = get(c2_37004, NM(877), SITE(48517)); Value t76394 = listed({listed({Value(0.0), ({ Value t76392 = get(h4_37013, NM(76), SITE(48518)); add(t76392, Value((num(d_37008) * num(({ const Value t76390[] = {Value(0.72), Value(0.62), ({ const Value t76391[] = {t_37010, Value(2.5), Value(2.9)}; call(G.S21_4622, undefined, t76391, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76390, uint32_t(3)); }))))); }), (less(t_37010, Value(2.6), 0) ? TX(190) : TX(908))})}); f4697(t_37010, t76393, t76394, made(SHAPE(171), {Value((-num(d_37008)))})); });
if (less(t_37010, Value(2.6), 0)) {
(void)({ Value t76396 = ({ Value t76395 = get(h4_37013, NM(76), SITE(48519)); add(t76395, Value((num(d_37008) * 0.42))); }); f4698(m3_37015, t76396, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37010) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t76397 = ((less(t_37010, Value(2.9), 1) && less(t_37010, Value(4.3), 0)) ? Value(((-num(t_37010)) * 6.0)) : ({ 0.0; undefined; })); set(m3_37015, NM(79), t76397, SITE(48520)); t76397; });
if (less(t_37010, Value(4.4), 1)) {
{
(void)({ const Value t76398 = TX(743); set(m3_37015, NM(84), t76398, SITE(48521)); t76398; });
}
}
}
}
return made(SHAPE(886), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({TX(778)}), listed({m3_37015}), listed({Value(function(w5178, "", 1, {h4_37013, i_37009, Value(swing3_37014), c2_37004}, 2))}), Value(less(y_37011, Value((num(clear_37007) - 0.02)), 0))});
}
// setRule 157138
Value f5402(Value k_37907, Value v_37908) { Globals& G = *now_; 
if (truthy(({ const Value t78266 = get(G.S36_4966, NM(2158), SITE(50120)); !truthy(t78266) ? t78266 : Value(!truthy(({ const Value t78264 = G.OURS3_5080; ({ const Value t78265[] = {k_37907}; invoke(t78264, NM(241), SITE(50121), t78265, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_37907, TX(235)) && equal(get(G.S36_4966, NM(988), SITE(50122)), TX(15)))) {
{
if ((!truthy(v_37908) || equal(v_37908, call(G.boxNow_5009, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t78267 = v_37908; set(G.S36_4966, NM(2229), t78267, SITE(50123)); t78267; });
(void)({ const Value t78268 = G.store4_3934; ({ const Value t78269[] = {TX(4434), v_37908}; invoke(t78268, NM(150), SITE(50124), t78269, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(2158), SITE(50125)))) {
{
(void)f5373();
(void)f5411();
}
} else {
(void)f5400(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_4966, NM(2184), SITE(50126)), k_37907), v_37908)) {
return undefined;
}
(void)({ const Value t78270 = v_37908; put(get(G.S36_4966, NM(2184), SITE(50127)), k_37907, t78270); t78270; });
if (truthy(({ const Value t78273 = ({ const Value t78271 = G.TASTE_3518; ({ const Value t78272[] = {k_37907}; invoke(t78271, NM(241), SITE(50128), t78272, uint32_t(1)); }); }); !truthy(t78273) ? t78273 : Value(!equal(k_37907, TX(494))); }))) {
{
(void)({ const Value t78274 = G.store4_3934; ({ const Value t78275[] = {TX(4432), (truthy(get(G.S36_4966, NM(2158), SITE(50134))) ? ({ Value t78278 = get(G.runs3_5135, NM(1344), SITE(50131)); ({ const Value t78277 = ({ Obj* t78276 = object(2); copyInto(t78276, get(get(G.runs3_5135, NM(1344), SITE(50129)), NM(2184), SITE(50130))); { const Name k_ = nameOf(k_37907); t78276->put(k_, v_37908); } Value{t78276}; }); set(t78278, NM(2184), t78277, SITE(50132)); t78277; }); }) : get(G.S36_4966, NM(2184), SITE(50133)))}; invoke(t78274, NM(150), SITE(50135), t78275, uint32_t(2)); }); });
if ((!truthy(v_37908) && equal(k_37907, TX(4435)))) {
(void)({ const Value t78279[] = {Value(false)}; call(G.hand4_5021, undefined, t78279, uint32_t(1)); });
}
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)f5400(undefined);
return undefined;
}
Value w5402(const Call& c) { (void)c;  return Value(f5402(c[0], c[1])); }
// back 1166
Value w5579(const Call& c) { (void)c; Value self = c.self;    Value kind3_38654 = c[0]; Value v_38655 = c[1]; 
const Value t80695 = listOf(element(get(self, NM(524), SITE(52486)), kind3_38654)); Value k_38656 = element(t80695, 0.0); Value t80696 = element(t80695, 2.0); if (t80696.undef()) t80696 = Value(0.0); Value p_38657 = t80696;
return Value(((num(v_38655) - num(p_38657)) / num(k_38656)));
}
// function 1712
Value w5643(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]); const double fs_38866 = num(c.fn->held_()[3]); const Value cw_38862 = c.fn->held_()[4]; const Value x_38857 = c.fn->held_()[5];  const Value t81309 = listOf(c[0]); Value unit2_38871 = element(t81309, 2.0); Value dec_38872 = element(t81309, 3.0); Value top2_38873 = element(t81309, 4.0); Value t81310 = element(t81309, 7.0); if (t81310.undef()) t81310 = Value(0.0); Value low9_38874 = t81310; 

return Value(Jmin(fs_38866, ({ double t81314 = ((num(cw_38862) - num(get(({ const Value t81311 = x_38857; ({ const Value t81312[] = {unit2_38871}; invoke(t81311, NM(50), SITE(53098), t81312, uint32_t(1)); }); }), NM(51), SITE(53099)))) - 11.0); (t81314 / ({ Value t81313 = f5644(top2_38873, dec_38872, dot2_38869, minus_38870, n3_38868); Jmax(num(t81313), num(f5644(low9_38874, dec_38872, dot2_38869, minus_38870, n3_38868))); })); })));
}
// live 2246
Value w5715(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilP2_39113 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value ITAL_39126 = c.fn->held_()[5];  Value p_39260 = c[0]; Value S37_39261 = c[1]; Value D9_39262 = c[2]; Value v_39263 = c[3]; 
Value t_39264 = get(v_39263, NM(93), SITE(53676));
(void)({ const Value t82097 = listed({({ const Value t82092[] = {t_39264}; call(oilT2_39114, undefined, t82092, uint32_t(1)); }), ({ const Value t82093[] = {t_39264}; call(water5_39115, undefined, t82093, uint32_t(1)); }), ({ const Value t82094[] = {t_39264, D9_39262}; call(fuel2_39116, undefined, t82094, uint32_t(2)); }), ({ const Value t82095[] = {t_39264}; call(oilP2_39113, undefined, t82095, uint32_t(1)); }), ({ const Value t82096[] = {t_39264}; call(volt2_39118, undefined, t82096, uint32_t(1)); })}); ({ const Value t82098[] = {Value(function(w5716, "", 2, {p_39260, self}, 2))}; invoke(t82097, NM(12), SITE(53677), t82098, uint32_t(1)); }); });
(void)({ const Value t82099 = p_39260; ({ const Value t82100[] = {get(v_39263, NM(57), SITE(53678)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t82101 = v_39263; ({ const Value t82102[] = {TX(4859), TX(4872)}; invoke(t82101, NM(196), SITE(53679), t82102, uint32_t(2)); }); }), ({ Obj* t82103 = object(2); copyInto(t82103, ITAL_39126); t82103->put(NM(2400), Value(17.0)); Value{t82103}; })}; invoke(t82099, NM(2430), SITE(53680), t82100, uint32_t(6)); }); });
(void)({ const Value t82104 = p_39260; ({ const Value t82105[] = {get(v_39263, NM(867), SITE(53681)), Value((-28.0)), Value(54.0), Value(14.5), TX(4859), ({ Obj* t82106 = object(2); copyInto(t82106, ITAL_39126); t82106->put(NM(2400), Value(36.0)); Value{t82106}; })}; invoke(t82104, NM(2430), SITE(53682), t82105, uint32_t(6)); }); });
(void)({ const Value t82107 = p_39260; ({ const Value t82108[] = {get(v_39263, NM(2439), SITE(53683)), Value((-28.0)), Value(66.6), Value(6.8), TX(4860), made(SHAPE(1026), {Value(1.0), Value(36.0)})}; invoke(t82107, NM(60), SITE(53684), t82108, uint32_t(6)); }); });
(void)({ const Value t82109 = p_39260; ({ const Value t82110[] = {Value((-40.0)), Value(0.0), ({ const Value t82111 = p_39260; ({ const Value t82112[] = {S37_39261, get(v_39263, NM(28), SITE(53685))}; invoke(t82111, NM(1353), SITE(53686), t82112, uint32_t(2)); }); }), TX(4873), Value(82.0), Value(5.4), TX(4859), Value(18.0)}; invoke(t82109, NM(522), SITE(53687), t82110, uint32_t(8)); }); });
(void)({ const Value t82113 = p_39260; ({ const Value t82114[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4874)}; invoke(t82113, NM(207), SITE(53688), t82114, uint32_t(4)); }); });
(void)({ const Value t82115 = p_39260; ({ const Value t82116[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4875)}; invoke(t82115, NM(306), SITE(53689), t82116, uint32_t(5)); }); });
return undefined;
}
// function 3779
Value w5838(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40145 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40150 = c.fn->held_()[3]; const Value hub2_40151 = c.fn->held_()[4];  Value f3_40152 = c[0]; Value i_40153 = c[1]; 
const Value t84415 = listOf(element(get(self, NM(1121), SITE(55009)), i_40153)); Value X_40154 = element(t84415, 0.0); Value y_40155 = element(t84415, 1.0); Value d_40156 = element(t84415, 2.0);
(void)({ const Value t84416 = p_40145; ({ const Value t84417[] = {X_40154, y_40155, ({ const Value t84418[] = {Value((num(d_40156) * ((-52.0) + (80.0 * num(({ const Value t84419[] = {f3_40152, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84419, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84418, uint32_t(1)); }), TX(4826), Value(17.0), Value(2.0), N8_40150, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84416, NM(522), SITE(55010), t84417, uint32_t(9)); }); });
(void)({ const Value t84420 = p_40145; ({ const Value t84421[] = {X_40154, y_40155, Value(4.4), hub2_40151}; invoke(t84420, NM(207), SITE(55011), t84421, uint32_t(4)); }); });
(void)({ const Value t84422 = p_40145; ({ const Value t84423[] = {X_40154, y_40155, Value(4.4), Value(0.7), TX(5319)}; invoke(t84422, NM(306), SITE(55012), t84423, uint32_t(5)); }); });
return undefined;
}
// live 6142
Value w6004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41180 = c[0]; Value S37_41181 = c[1]; Value D9_41182 = c[2]; Value v_41183 = c[3]; 
Value f3_41184 = ({ const Value t87058[] = {Value(({ Value t87059 = get(v_41183, NM(28), SITE(56659)); (num(t87059) / num(get(S37_41181, NM(252), SITE(56660)))); }))}; call(G.clamp3_167, undefined, t87058, uint32_t(1)); }); double R3_41185 = ({ Value t87060 = get(S37_41181, NM(1067), SITE(56661)); (num(t87060) / num(get(S37_41181, NM(252), SITE(56662)))); });
for (Walk t87061(listed({Value((-1.0)), Value(1.0)})); t87061.next();) { Value m3_41187 = t87061.now();
{
(void)({ const Value t87062 = self; ({ const Value t87063[] = {p_41180, m3_41187, Value(0.0), Value(Jmin(num(f3_41184), R3_41185)), (({ Value t87064 = get(v_41183, NM(28), SITE(56663)); less(t87064, Value((num(get(S37_41181, NM(1067), SITE(56664))) * 0.92)), 1); }) ? TX(5705) : TX(5706))}; invoke(t87062, NM(550), SITE(56665), t87063, uint32_t(5)); }); });
if (less(f3_41184, Value(R3_41185), 1)) {
(void)({ const Value t87065 = self; ({ const Value t87066[] = {p_41180, m3_41187, Value(R3_41185), f3_41184, TX(5606)}; invoke(t87065, NM(550), SITE(56666), t87066, uint32_t(5)); }); });
}
const Value t87069 = listOf(({ const Value t87067 = self; ({ const Value t87068[] = {f3_41184, m3_41187}; invoke(t87067, NM(6), SITE(56667), t87068, uint32_t(2)); }); })); Value a2_41188 = element(t87069, 0.0); Value b_41189 = element(t87069, 1.0);
(void)({ const Value t87070 = p_41180; ({ const Value t87071[] = {TX(252), Value(2.0), a2_41188, b_41189, add(a2_41188, Value((num(m3_41187) * 5.0))), ({ Value t87072 = add(b_41189, Value(7.0)); add(t87072, Value((num(f3_41184) * 20.0))); })}; invoke(t87070, NM(195), SITE(56668), t87071, uint32_t(6)); }); });
}
}
(void)({ const Value t87073 = p_41180; ({ const Value t87074[] = {get(v_41183, NM(57), SITE(56669)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t87075 = v_41183; ({ const Value t87076[] = {TX(5707), TX(5708)}; invoke(t87075, NM(196), SITE(56670), t87076, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(50.0)})}; invoke(t87073, NM(60), SITE(56671), t87074, uint32_t(6)); }); });
(void)({ const Value t87077[] = {p_41180, get(v_41183, NM(867), SITE(56672)), Value(0.0), Value((-30.0)), Value(46.0), TX(252), Value(72.0)}; call(G.num2_196, undefined, t87077, uint32_t(7)); });
(void)({ const Value t87078 = p_41180; ({ const Value t87079[] = {get(v_41183, NM(2439), SITE(56673)), Value(0.0), Value((-3.0)), Value(9.6), TX(5704)}; invoke(t87078, NM(60), SITE(56674), t87079, uint32_t(5)); }); });
Value t_41186 = get(v_41183, NM(93), SITE(56675));
for (Walk t87080(listed({listed({Value((-1.0)), ({ const Value t87082[] = {t_41186, D9_41182}; call(G.fuel_180, undefined, t87082, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t87083[] = {t_41186}; call(G.water_179, undefined, t87083, uint32_t(1)); }), Value(less(get(t_41186, NM(2437), SITE(56676)), Value(108.0), 1))})})); t87080.next();) { const Value t87081 = listOf(t87080.now()); Value q2_41190 = element(t87081, 0.0); Value a2_41191 = element(t87081, 1.0); Value hot3_41192 = element(t87081, 2.0);
{ double i_41193 = 0.0;
for (; (i_41193 < 6.0); (i_41193 = (i_41193 + 1.0))) {
(void)({ const Value t87085 = p_41180; ({ const Value t87086[] = {Value(({ double t87089 = ({ double t87088 = ((num(q2_41190) * 92.0) - 9.0); (t87088 + ({ double t87087 = (5.0 - i_41193); (t87087 * (less(q2_41190, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t87089 + (less(q2_41190, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_41193 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_41193 / 6.0)), a2_41191, 0) ? (truthy(hot3_41192) ? TX(1434) : TX(5706)) : TX(5709))}; invoke(t87085, NM(227), SITE(56677), t87086, uint32_t(5)); }); });
} }
}
return undefined;
}
// P 6562
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value m3_41366 = c[0]; Value f3_41367 = c[1]; 
return listed({Value((num(m3_41366) * num(({ const Value t87671[] = {Value(92.0), Value(26.0), f3_41367}; call(G.mix2_169, undefined, t87671, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_41367))))});
}
// back 6806
Value w6079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41485 = c[0]; Value S37_41486 = c[1]; Value D9_41487 = c[2]; 
(void)({ const Value t88007 = p_41485; ({ const Value t88008[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t88009 = p_41485; ({ const Value t88010[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t88009, NM(1016), SITE(57287), t88010, uint32_t(3)); }); })}; invoke(t88007, NM(204), SITE(57288), t88008, uint32_t(6)); }); });
(void)({ const Value t88011 = p_41485; ({ const Value t88012[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4959)}; invoke(t88011, NM(204), SITE(57289), t88012, uint32_t(6)); }); });
(void)({ const Value t88013 = p_41485; ({ const Value t88014[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5878), TX(5879), Value(9.0)}; invoke(t88013, NM(583), SITE(57290), t88014, uint32_t(8)); }); });
(void)({ const Value t88015 = p_41485; ({ const Value t88016[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5880), TX(5881), Value(1.2)}; invoke(t88015, NM(204), SITE(57291), t88016, uint32_t(8)); }); });
(void)({ const Value t88017[] = {Value(38.0), Value(function(w6080, "", 2, {p_41485, S37_41486, self}, 2))}; call(G.rowOf_198, undefined, t88017, uint32_t(2)); });
double n3_41488 = ({ Value t88018 = get(S37_41486, NM(252), SITE(57292)); (num(t88018) / num(get(S37_41486, NM(2452), SITE(57293)))); }); Value e_41489 = ({ const Value t88019 = p_41485; ({ const Value t88020[] = {S37_41486, Value((280.0 / n3_41488)), Value(8.0), Value(0.85)}; invoke(t88019, NM(268), SITE(57294), t88020, uint32_t(4)); }); });
{ Value i_41492 = Value(0.0);
for (; less(i_41492, Value(n3_41488), 2); (void)(i_41492 = add(i_41492, e_41489))) {
(void)({ const Value t88022 = p_41485; ({ const Value t88023[] = {Value(toStr(Value(({ double t88025 = ({ Value t88024 = i_41492; (num(t88024) * num(get(S37_41486, NM(2452), SITE(57295)))); }); (t88025 / num(get(S37_41486, NM(2433), SITE(57296)))); })))), ({ const Value t88026[] = {({ const Value t88027 = self; ({ const Value t88028[] = {Value((num(i_41492) / n3_41488))}; invoke(t88027, NM(76), SITE(57297), t88028, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_167, undefined, t88026, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t88030 = ({ Value t88029 = i_41492; (num(t88029) * num(get(S37_41486, NM(2452), SITE(57298)))); }); less(Value(t88030), get(S37_41486, NM(1067), SITE(57299)), 3); }) ? TX(5870) : TX(5882)), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t88022, NM(60), SITE(57300), t88023, uint32_t(6)); }); });
} }
(void)({ const Value t88031 = p_41485; ({ const Value t88032[] = {TX(5883), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t88031, NM(195), SITE(57301), t88032, uint32_t(6)); }); });
(void)({ const Value t88033 = p_41485; ({ const Value t88034[] = {TX(5883), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t88033, NM(195), SITE(57302), t88034, uint32_t(6)); }); });
{ double i_41493 = 0.0;
for (; (i_41493 < 7.0); (i_41493 = (i_41493 + 1.0))) {
(void)({ const Value t88036 = p_41485; ({ const Value t88037[] = {Value(((-138.0) + (i_41493 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t88038 = p_41485; ({ const Value t88039[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5884), TX(5587)}; invoke(t88038, NM(1031), SITE(57303), t88039, uint32_t(6)); }); }), TX(5193)}; invoke(t88036, NM(204), SITE(57304), t88037, uint32_t(7)); }); });
} }
return undefined;
}
// closePath 8745
Value w6179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88975 = get(G.P_274, NM(137), SITE(58053)); ({ const Value t88976[] = {self}; invoke(t88975, NM(272), SITE(58054), t88976, uint32_t(1)); }); });
return undefined;
}
// on13 10376
Value f6316(double y_42699, double u_42700, Value hue2_42701, Box* g_42695, Value css11_42686, Value mixc12_42687, Value b_42697, double k_42696, Value v_42688) { 
return ({ const Value t90817 = g_42695->v; ({ const Value t90818[] = {Value(y_42699), ({ const Value t90819[] = {({ const Value t90820[] = {b_42697, ({ const Value t90821 = hue2_42701; ({ const Value t90822[] = {Value(function(w6317, "", 1, {Value(k_42696)}, 2))}; invoke(t90821, NM(41), SITE(59287), t90822, uint32_t(1)); }); }), Value((u_42700 * num(v_42688)))}; call(mixc12_42687, undefined, t90820, uint32_t(3)); })}; call(css11_42686, undefined, t90819, uint32_t(1)); })}; invoke(t90817, NM(226), SITE(59288), t90818, uint32_t(2)); }); });
}
// sure 10536
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42742 = c.fn->held_()[0]; const Value z_42744 = c.fn->held_()[1];  Value g_42755 = c[0]; 
return ({ const Value t90914[] = {K_42742, Value((equal(z_42744, Value(480.0)) ? 330.0 : 176.0)), g_42755, Value(104.0)}; call(G.kindAt_373, undefined, t90914, uint32_t(4)); });
}
// painter 12566
Value w6468(const Call& c) { (void)c;     Value K_43731 = c[0]; Value q2_43732 = c[1]; Value T4_43733 = c[2]; 
const Value t93808 = K_43731; needObject(t93808); Value c2_43734 = get(t93808, NM(99), SITE(61462)); const Value t93809 = T4_43733; needObject(t93809); Value x_43735 = get(t93809, NM(0), SITE(61463)); Value y_43736 = get(t93809, NM(33), SITE(61464)); Value m3_43737 = get(t93809, NM(191), SITE(61465));
(void)({ const Value t93810 = get(T4_43733, NM(196), SITE(61466)); set(c2_43734, NM(131), t93810, SITE(61467)); t93810; });
(void)({ const double t93811 = 1.0; set(c2_43734, NM(135), Value(t93811), SITE(61468)); t93811; });
(void)({ const Value t93812 = c2_43734; invoke(t93812, NM(132), SITE(61469), nullptr, uint32_t(0)); });
(void)({ const Value t93813 = c2_43734; ({ const Value t93814[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), y_43736}; invoke(t93813, NM(139), SITE(61470), t93814, uint32_t(2)); }); });
(void)({ const Value t93815 = c2_43734; ({ const Value t93816[] = {x_43735, Value((num(y_43736) - (1.8 * num(m3_43737))))}; invoke(t93815, NM(138), SITE(61471), t93816, uint32_t(2)); }); });
(void)({ const Value t93817 = c2_43734; ({ const Value t93818[] = {add(x_43735, Value((0.5 * num(m3_43737)))), y_43736}; invoke(t93817, NM(138), SITE(61472), t93818, uint32_t(2)); }); });
(void)({ const Value t93819 = c2_43734; invoke(t93819, NM(136), SITE(61473), nullptr, uint32_t(0)); });
(void)({ const Value t93822 = ({ const Value t93820 = T4_43733; ({ const Value t93821[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t93820, NM(134), SITE(61474), t93821, uint32_t(1)); }); }); set(c2_43734, NM(49), t93822, SITE(61475)); t93822; });
(void)({ const Value t93823 = c2_43734; invoke(t93823, NM(132), SITE(61476), nullptr, uint32_t(0)); });
(void)({ const Value t93824 = c2_43734; ({ const Value t93825[] = {Value((num(x_43735) - (0.5 * num(m3_43737)))), Value((num(y_43736) - (1.6 * num(m3_43737)))), Value((1.0 * num(m3_43737))), Value((0.75 * num(m3_43737)))}; invoke(t93824, NM(227), SITE(61477), t93825, uint32_t(4)); }); });
(void)({ const Value t93826 = c2_43734; invoke(t93826, NM(134), SITE(61478), nullptr, uint32_t(0)); });
(void)({ const Value t93827 = c2_43734; invoke(t93827, NM(136), SITE(61479), nullptr, uint32_t(0)); });
(void)({ const Value t93830 = ({ const Value t93828 = T4_43733; ({ const Value t93829[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t93828, NM(134), SITE(61480), t93829, uint32_t(1)); }); }); set(c2_43734, NM(49), t93830, SITE(61481)); t93830; });
(void)({ const Value t93831 = c2_43734; ({ const Value t93832[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.54 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.3 * num(m3_43737)))}; invoke(t93831, NM(235), SITE(61482), t93832, uint32_t(4)); }); });
(void)({ const Value t93835 = ({ const Value t93833 = T4_43733; ({ const Value t93834[] = {listed({Value(100.0), Value(124.0), Value(76.0)})}; invoke(t93833, NM(134), SITE(61483), t93834, uint32_t(1)); }); }); set(c2_43734, NM(49), t93835, SITE(61484)); t93835; });
(void)({ const Value t93836 = c2_43734; ({ const Value t93837[] = {Value((num(x_43735) - (0.44 * num(m3_43737)))), Value((num(y_43736) - (1.24 * num(m3_43737)))), Value((0.88 * num(m3_43737))), Value((0.33 * num(m3_43737)))}; invoke(t93836, NM(235), SITE(61485), t93837, uint32_t(4)); }); });
(void)({ const Value t93838 = K_43731; ({ const Value t93839[] = {add(get(q2_43732, NM(81), SITE(61486)), Value(1.1)), get(q2_43732, NM(74), SITE(61487)), ({ Obj* t93840 = object(5); copyInto(t93840, ({ const Value t93841 = K_43731; ({ const Value t93842[] = {get(q2_43732, NM(78), SITE(61488))}; invoke(t93841, NM(323), SITE(61489), t93842, uint32_t(1)); }); })); t93840->put(NM(84), TX(638)); t93840->put(NM(85), Value((-1.0))); t93840->put(NM(115), Value(2.0)); t93840->put(NM(116), TX(6031)); Value{t93840}; })}; invoke(t93838, NM(96), SITE(61490), t93839, uint32_t(3)); }); });
return undefined;
}
// function 12918
Value w6487(const Call& c) { (void)c;     const Value t94259 = listOf(c[0]); Value x_43894 = element(t94259, 0.0); Value y_43895 = element(t94259, 1.0); 
return listed({add(x_43894, Value(0.7)), Value((num(y_43895) - 2.2))});
}
// containers 12956
Value w6490(const Call& c) { Globals& G = *now_; (void)c;     Value K_43912 = c[0]; Value i_43913 = c[1]; Value T4_43914 = c[2]; 
Value R3_43915 = ({ const Value t94306[] = {K_43912}; call(G.river2_428, undefined, t94306, uint32_t(1)); }); Value y_43916 = ({ const Value t94307 = K_43912; ({ const Value t94308[] = {add((truthy(R3_43915) ? get(R3_43915, NM(395), SITE(61801)) : Value(0.0)), Value(5.5)), get(i_43913, NM(74), SITE(61802))}; invoke(t94307, NM(261), SITE(61803), t94308, uint32_t(2)); }); }); Value P14_43917 = f89(K_43912, ({ Obj* t94309 = object(2); copyInto(t94309, T4_43914); t94309->put(NM(33), y_43916); Value{t94309}; }), undefined); Value BOX6_43918 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94310 = P14_43917; ({ const Value t94311[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t94310, NM(204), SITE(61804), t94311, uint32_t(5)); }); });
{ double e_43920 = 0.0;
for (; (e_43920 < 26.0); (e_43920 = (e_43920 + 1.0))) {
{
double a2_43921 = ((-240.0) + (e_43920 * 18.5)); double hh_43922 = (1.0 + double(i32((num(({ const Value t94313 = T4_43914; ({ const Value t94314[] = {Value(5.0), Value(e_43920)}; invoke(t94313, NM(97), SITE(61805), t94314, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t94315 = T4_43914; ({ const Value t94316[] = {Value(6.0), Value(e_43920)}; invoke(t94315, NM(97), SITE(61806), t94316, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_43923 = 0.0;
for (; (q2_43923 < hh_43922); (q2_43923 = (q2_43923 + 1.0))) {
(void)({ const Value t94318 = P14_43917; ({ const Value t94319[] = {Value(a2_43921), Value((q2_43923 * 2.7)), Value(12.6), Value(2.7), element(BOX6_43918, double(i32((num(({ const Value t94320 = T4_43914; ({ const Value t94321[] = {Value(7.0), Value(({ double t94322 = (e_43920 * 7.0); (t94322 + q2_43923); }))}; invoke(t94320, NM(97), SITE(61807), t94321, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_43914, NM(191), SITE(61808)), Value(1.0), 1))}; invoke(t94318, NM(204), SITE(61809), t94319, uint32_t(6)); }); });
} }
}
} }
double n3_43919 = 4.0;
{ double e_43924 = 0.0;
for (; (e_43924 < n3_43919); (e_43924 = (e_43924 + 1.0))) {
{
double a2_43925 = ({ double t94326 = ((-170.0) + (e_43924 * 104.0)); (t94326 + (26.0 * num(({ const Value t94324 = T4_43914; ({ const Value t94325[] = {Value(8.0), Value(e_43924)}; invoke(t94324, NM(97), SITE(61810), t94325, uint32_t(2)); }); })))); }); bool up6_43926 = less(({ const Value t94327 = T4_43914; ({ const Value t94328[] = {Value(9.0), Value(e_43924)}; invoke(t94327, NM(97), SITE(61811), t94328, uint32_t(2)); }); }), Value(0.4), 0); Value q2_43927 = ({ Value t94331 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t94331, double(i32((num(({ const Value t94329 = T4_43914; ({ const Value t94330[] = {Value(10.0)}; invoke(t94329, NM(97), SITE(61812), t94330, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_43928 = Jmax(1.2, (1.7 * num(get(T4_43914, NM(191), SITE(61813)))));
(void)({ const Value t94332 = P14_43917; ({ const Value t94333[] = {listed({listed({listed({Value((a2_43925 - 10.0)), Value(0.0)}), listed({Value((a2_43925 - 8.0)), Value(48.0)}), listed({Value((a2_43925 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_43925 + 14.0)), Value(0.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_43925 - 11.0)), Value(18.0)}), listed({Value((a2_43925 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 12.0)), Value(48.0)})})}), q2_43927, Value(w_43928)}; invoke(t94332, NM(205), SITE(61814), t94333, uint32_t(3)); }); });
(void)({ const Value t94334 = P14_43917; ({ const Value t94335[] = {Value((a2_43925 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_43927}; invoke(t94334, NM(204), SITE(61815), t94335, uint32_t(5)); }); });
if (up6_43926) {
(void)({ const Value t94336 = P14_43917; ({ const Value t94337[] = {Value((a2_43925 - 30.0)), Value(48.0), Value((a2_43925 - 52.0)), Value(108.0), Value(3.0), q2_43927}; invoke(t94336, NM(206), SITE(61816), t94337, uint32_t(6)); }); });
} else {
(void)({ const Value t94338 = P14_43917; ({ const Value t94339[] = {Value((a2_43925 - 32.0)), Value(47.6), Value((a2_43925 - 92.0)), Value(47.6), Value(3.0), q2_43927}; invoke(t94338, NM(206), SITE(61817), t94339, uint32_t(6)); }); });
}
(void)({ const Value t94340 = P14_43917; ({ const Value t94341[] = {listed({listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), (up6_43926 ? listed({Value((a2_43925 - 50.0)), Value(102.0)}) : listed({Value((a2_43925 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_43925 - 8.0)), Value(74.0)}), listed({Value((a2_43925 + 30.0)), Value(49.0)})})}), get(P14_43917, NM(196), SITE(61818)), Value(0.7)}; invoke(t94340, NM(205), SITE(61819), t94341, uint32_t(3)); }); });
Value g_43929 = ({ const Value t94342[] = {K_43912, Value(26.0), Value(1.7), Value((num(({ const Value t94343 = T4_43914; ({ const Value t94344[] = {Value(11.0), Value(e_43924)}; invoke(t94343, NM(97), SITE(61820), t94344, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_269, undefined, t94342, uint32_t(4)); });
if (!up6_43926) {
{
(void)({ const Value t94345 = P14_43917; ({ const Value t94346[] = {Value((num(add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61821)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t94345, NM(204), SITE(61822), t94346, uint32_t(5)); }); });
double d_43930 = (14.0 + (12.0 * std::sin(({ double t94347 = (num(get(K_43912, NM(94), SITE(61823))) * 0.1); (t94347 + (e_43924 * 2.0)); }))));
(void)({ const Value t94348 = P14_43917; ({ const Value t94349[] = {listed({listed({listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61824))), Value(44.0)}), listed({add(Value((a2_43925 - 46.0)), get(g_43929, NM(0), SITE(61825))), Value((44.0 - d_43930))})})}), get(P14_43917, NM(196), SITE(61826)), Value(0.7)}; invoke(t94348, NM(205), SITE(61827), t94349, uint32_t(3)); }); });
(void)({ const Value t94350 = P14_43917; ({ const Value t94351[] = {add(Value((a2_43925 - 52.0)), get(g_43929, NM(0), SITE(61828))), Value((41.3 - d_43930)), Value(12.4), Value(2.7), element(BOX6_43918, Jmod(num(({ double t94352 = (e_43924 * 3.0); add(Value(t94352), get(i_43913, NM(72), SITE(61829))); })), 7.0))}; invoke(t94350, NM(204), SITE(61830), t94351, uint32_t(5)); }); });
}
}
(void)({ const Value t94353 = P14_43917; ({ const Value t94354[] = {Value(a2_43925), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94353, NM(217), SITE(61831), t94354, uint32_t(4)); }); });
{ double l_43931 = 0.0;
for (; (l_43931 < 4.0); (l_43931 = (l_43931 + 1.0))) {
(void)({ const Value t94356 = P14_43917; ({ const Value t94357[] = {Value(((a2_43925 - 24.0) + (l_43931 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t94356, NM(217), SITE(61832), t94357, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t94358 = P14_43917; ({ const Value t94359[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94358, NM(219), SITE(61833), t94359, uint32_t(5)); }); });
(void)({ const Value t94360 = P14_43917; ({ const Value t94361[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94360, NM(219), SITE(61834), t94361, uint32_t(5)); }); });
(void)({ const Value t94362[] = {K_43912, P14_43917, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_273, undefined, t94362, uint32_t(6)); });
return undefined;
}
// oldskyline 13317
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value K_44104 = c[0]; Value i_44105 = c[1]; Value T4_44106 = c[2]; 
Value g_44107 = ({ const Value t94910 = K_44104; ({ const Value t94911[] = {Value(0.5), get(T4_44106, NM(191), SITE(62165))}; invoke(t94910, NM(349), SITE(62166), t94911, uint32_t(2)); }); }); Value P14_44108 = f89(K_44104, T4_44106, made(SHAPE(1143), {g_44107})); Value sand3_44109 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_44110 = (less(get(K_44104, NM(300), SITE(62167)), Value(0.4), 1) ? null : G.TILE_266);
for (Walk t94912(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t94912.next();) { const Value t94913 = listOf(t94912.now()); Value h0_44111 = element(t94913, 0.0); Value k_44112 = element(t94913, 1.0);
{ double e_44113 = 0.0;
for (; (e_44113 < 26.0); (e_44113 = (e_44113 + 1.0))) {
{
double a2_44114 = ({ double t94917 = ((e_44113 - 13.0) * 13.0); (t94917 + (6.0 * num(({ const Value t94915 = T4_44106; ({ const Value t94916[] = {add(Value(1.0), k_44112), Value(e_44113)}; invoke(t94915, NM(97), SITE(62168), t94916, uint32_t(2)); }); })))); }); double w_44115 = (9.0 + (5.0 * num(({ const Value t94918 = T4_44106; ({ const Value t94919[] = {add(Value(2.0), k_44112), Value(e_44113)}; invoke(t94918, NM(97), SITE(62169), t94919, uint32_t(2)); }); })))); double h4_44116 = (8.0 + (5.0 * num(({ const Value t94920 = T4_44106; ({ const Value t94921[] = {add(Value(3.0), k_44112), Value(e_44113)}; invoke(t94920, NM(97), SITE(62170), t94921, uint32_t(2)); }); }))));
(void)({ const Value t94922 = P14_44108; ({ const Value t94923[] = {Value(a2_44114), Value((-2.0)), Value(w_44115), add(Value(h4_44116), h0_44111), ({ Value t94926 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t94926, double(i32((num(({ const Value t94924 = T4_44106; ({ const Value t94925[] = {add(Value(4.0), k_44112), Value(e_44113)}; invoke(t94924, NM(97), SITE(62171), t94925, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t94922, NM(204), SITE(62172), t94923, uint32_t(5)); }); });
(void)({ const Value t94927 = P14_44108; ({ const Value t94928[] = {listed({listed({Value((a2_44114 - 0.5)), Value((num(add(Value(h4_44116), h0_44111)) - 2.0))}), listed({Value((a2_44114 + (w_44115 / 2.0))), add(add(Value(h4_44116), h0_44111), Value(6.0))}), listed({Value(((a2_44114 + w_44115) + 0.5)), Value((num(add(Value(h4_44116), h0_44111)) - 2.0))})}), ({ const Value t94929 = P14_44108; ({ const Value t94930[] = {({ const Value t94931 = q2_44110; truthy(t94931) ? t94931 : G.TILE_266; })}; invoke(t94929, NM(209), SITE(62173), t94930, uint32_t(1)); }); })}; invoke(t94927, NM(203), SITE(62174), t94928, uint32_t(2)); }); });
if (((num(get(T4_44106, NM(191), SITE(62175))) * num(g_44107)) > 0.4)) {
(void)({ const Value t94932 = P14_44108; ({ const Value t94933[] = {Value((a2_44114 + 1.6)), add(h0_44111, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t94934 = get(i_44105, NM(72), SITE(62176)); add(t94934, Value(e_44113)); }), k_44112), made(SHAPE(1110), {Value(0.8)})}; invoke(t94932, NM(214), SITE(62177), t94933, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t94935 = P14_44108; ({ const Value t94936[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_44104, NM(300), SITE(62179)), Value(0.4), 1) ? get(T4_44106, NM(1106), SITE(62178)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t94935, NM(203), SITE(62180), t94936, uint32_t(2)); }); });
(void)({ const Value t94937 = P14_44108; ({ const Value t94938[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_44109}; invoke(t94937, NM(204), SITE(62181), t94938, uint32_t(5)); }); });
(void)({ const Value t94939 = P14_44108; ({ const Value t94940[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t94941 = P14_44108; ({ const Value t94942[] = {G.TILE_266}; invoke(t94941, NM(209), SITE(62182), t94942, uint32_t(1)); }); })}; invoke(t94939, NM(203), SITE(62183), t94940, uint32_t(2)); }); });
(void)({ const Value t94943 = P14_44108; ({ const Value t94944[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_44109}; invoke(t94943, NM(215), SITE(62184), t94944, uint32_t(5)); }); });
(void)({ const Value t94945 = P14_44108; ({ const Value t94946[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t94947 = P14_44108; ({ const Value t94948[] = {G.TILE_266}; invoke(t94947, NM(209), SITE(62185), t94948, uint32_t(1)); }); })}; invoke(t94945, NM(203), SITE(62186), t94946, uint32_t(2)); }); });
(void)({ const Value t94949 = P14_44108; ({ const Value t94950[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_44105, NM(72), SITE(62187)), Value(7.0))}; invoke(t94949, NM(214), SITE(62188), t94950, uint32_t(9)); }); });
for (Walk t94951(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t94951.next();) { const Value t94952 = listOf(t94951.now()); Value a2_44117 = element(t94952, 0.0); Value h4_44118 = element(t94952, 1.0);
{
(void)({ const Value t94953 = P14_44108; ({ const Value t94954[] = {add(a2_44117, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_44109}; invoke(t94953, NM(204), SITE(62189), t94954, uint32_t(5)); }); });
(void)({ const Value t94955 = P14_44108; ({ const Value t94956[] = {listed({listed({add(a2_44117, Value(12.0)), Value(23.0)}), listed({add(a2_44117, Value(15.0)), Value(40.0)}), listed({add(a2_44117, Value(46.0)), Value(40.0)}), listed({add(a2_44117, Value(47.0)), Value(23.0)})}), ({ const Value t94957 = P14_44108; ({ const Value t94958[] = {G.TILE_266}; invoke(t94957, NM(209), SITE(62190), t94958, uint32_t(1)); }); })}; invoke(t94955, NM(203), SITE(62191), t94956, uint32_t(2)); }); });
for (Walk t94959((less(a2_44117, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t94959.next();) { Value d_44119 = t94959.now();
{
(void)({ const Value t94960 = P14_44108; ({ const Value t94961[] = {add(a2_44117, d_44119), Value(0.0), Value(8.4), Value((num(h4_44118) * 0.62)), sand3_44109}; invoke(t94960, NM(204), SITE(62192), t94961, uint32_t(5)); }); });
(void)({ const Value t94962 = P14_44108; ({ const Value t94963[] = {listed({listed({Value((num(add(a2_44117, d_44119)) - 0.4)), Value((num(h4_44118) * 0.62))}), listed({add(add(a2_44117, d_44119), Value(4.2)), h4_44118}), listed({add(add(a2_44117, d_44119), Value(8.8)), Value((num(h4_44118) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t94962, NM(203), SITE(62193), t94963, uint32_t(2)); }); });
}
}
(void)({ const Value t94964 = P14_44108; ({ const Value t94965[] = {listed({listed({a2_44117, Value(0.0)}), listed({a2_44117, Value((num(h4_44118) * 0.62))}), listed({add(a2_44117, Value((less(a2_44117, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_44118) * 0.62))}), listed({add(a2_44117, Value((less(a2_44117, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t94964, NM(212), SITE(62194), t94965, uint32_t(3)); }); });
}
}
(void)({ const Value t94966 = P14_44108; ({ const Value t94967[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t94966, NM(212), SITE(62195), t94967, uint32_t(3)); }); });
(void)({ const Value t94968 = P14_44108; ({ const Value t94969[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t94968, NM(204), SITE(62196), t94969, uint32_t(5)); }); });
{ double e_44120 = 0.0;
for (; (e_44120 < 5.0); (e_44120 = (e_44120 + 1.0))) {
{
double a2_44121 = ((-160.0) + (e_44120 * 78.0));
(void)({ const Value t94971 = P14_44108; ({ const Value t94972[] = {Value(a2_44121), Value((-4.0)), Value(11.0), Value(22.0), sand3_44109}; invoke(t94971, NM(215), SITE(62197), t94972, uint32_t(5)); }); });
(void)({ const Value t94973 = P14_44108; ({ const Value t94974[] = {listed({listed({Value((a2_44121 - 1.0)), Value(18.0)}), listed({Value((a2_44121 + 5.5)), Value(28.0)}), listed({Value((a2_44121 + 12.0)), Value(18.0)})}), ({ const Value t94975 = P14_44108; ({ const Value t94976[] = {G.TILE_266}; invoke(t94975, NM(209), SITE(62198), t94976, uint32_t(1)); }); })}; invoke(t94973, NM(203), SITE(62199), t94974, uint32_t(2)); }); });
}
} }
return undefined;
}
// stacks 14309
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44741 = c[0]; Value r_44742 = c[1]; Value s2_44743 = c[2]; 
{ double e_44746 = 0.0;
for (; (e_44746 < 7.0); (e_44746 = (e_44746 + 1.0))) {
{
double a3_44747 = ((-46.0) + (e_44746 * 13.0)); double n3_44748 = (1.0 + double(i32((num(({ const Value t96768[] = {s2_44743, Value(e_44746)}; call(G.hash_29, undefined, t96768, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_44749 = 0.0;
for (; (u_44749 < n3_44748); (u_44749 = (u_44749 + 1.0))) {
(void)({ const Value t96770 = P14_44741; ({ const Value t96771[] = {Value(a3_44747), Value(((u_44749 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t96773 = G.BOXES_453; element(t96773, double(i32((num(({ const Value t96772[] = {s2_44743, Value(e_44746), Value((u_44749 + 1.0))}; call(G.hash_29, undefined, t96772, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t96770, NM(204), SITE(63250), t96771, uint32_t(5)); }); });
} }
}
} }
Value q2_44744 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_44745 = ((-20.0) + (40.0 * num(({ const Value t96774[] = {Value(2.0)}; call(r_44742, undefined, t96774, uint32_t(1)); }))));
(void)({ const Value t96775 = P14_44741; ({ const Value t96776[] = {listed({listed({listed({Value(a2_44745), Value(0.0)}), listed({Value(a2_44745), Value(21.0)})}), listed({listed({Value((a2_44745 + 27.0)), Value(0.0)}), listed({Value((a2_44745 + 27.0)), Value(21.0)})})}), q2_44744, Value(Jmax(1.2, (1.4 * num(get(P14_44741, NM(191), SITE(63251))))))}; invoke(t96775, NM(205), SITE(63252), t96776, uint32_t(3)); }); });
(void)({ Value t96778; t96778 = ({ const Value t96779 = P14_44741; const Value t96780 = get(t96779, NM(206), SITE(63253)); if (t96780.none()) goto L96777; ({ const Value t96781[] = {Value((a2_44745 - 3.0)), Value(22.0), Value((a2_44745 + 30.0)), Value(22.0), Value(2.4), q2_44744}; call(t96780, t96779, t96781, uint32_t(6)); }); }); L96777: t96778; });
(void)({ const Value t96782 = P14_44741; ({ const Value t96783[] = {Value((a2_44745 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t96782, NM(204), SITE(63254), t96783, uint32_t(5)); }); });
(void)({ const Value t96784 = P14_44741; ({ const Value t96785[] = {Value((a2_44745 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t96784, NM(217), SITE(63255), t96785, uint32_t(4)); }); });
return undefined;
}
// function 14707
Value w6623(const Call& c) { Globals& G = *now_; (void)c;     Value __44914 = c[0]; Value e_44915 = c[1]; 
return ({ Value t97062 = G.TRADES_474; element(t97062, Jmod((num(e_44915) * 7.0), 15.0)); });
}
// allotment 15403
Value w6676(const Call& c) { Globals& G = *now_; (void)c;     Value K_45071 = c[0]; Value q2_45072 = c[1]; Value T4_45073 = c[2]; 
{ double e_45074 = 0.0;
for (; (e_45074 < 3.0); (e_45074 = (e_45074 + 1.0))) {
{
const Value t97367 = listOf(({ const Value t97364 = T4_45073; ({ const Value t97365[] = {({ Value t97366 = get(q2_45072, NM(81), SITE(63646)); add(t97366, Value(((e_45074 - 1.0) * 9.0))); })}; invoke(t97364, NM(6), SITE(63647), t97365, uint32_t(1)); }); })); Value x_45075 = element(t97367, 0.0); Value y_45076 = element(t97367, 1.0); Value P14_45077 = f89(K_45071, ({ Obj* t97368 = object(3); copyInto(t97368, T4_45073); t97368->put(NM(0), x_45075); t97368->put(NM(33), y_45076); Value{t97368}; }), undefined); double s2_45078 = ({ double t97369 = (num(get(q2_45072, NM(78), SITE(63648))) * 5.0); (t97369 + e_45074); }); Value sum5_45079 = ({ const Value t97370 = get(K_45071, NM(1324), SITE(63649)); !t97370.none() ? t97370 : Value((1.0 - num(get(K_45071, NM(240), SITE(63650))))); });
(void)({ const Value t97371 = P14_45077; ({ const Value t97372[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t97374 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97374, double(i32((num(({ const Value t97373[] = {Value(s2_45078), Value(1.0)}; call(G.hash_29, undefined, t97373, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t97371, NM(213), SITE(63651), t97372, uint32_t(8)); }); });
(void)({ const Value t97375 = P14_45077; ({ const Value t97376[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_45078)}; invoke(t97375, NM(214), SITE(63652), t97376, uint32_t(9)); }); });
(void)({ const Value t97377 = P14_45077; ({ const Value t97378[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t97377, NM(204), SITE(63653), t97378, uint32_t(5)); }); });
if (less(sum5_45079, Value(0.4), 1)) {
{
{ double u_45080 = 0.0;
for (; (u_45080 < 5.0); (u_45080 = (u_45080 + 1.0))) {
{
(void)({ const Value t97380 = P14_45077; ({ const Value t97381[] = {listed({listed({listed({Value((2.2 + (u_45080 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_45080 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t97380, NM(205), SITE(63654), t97381, uint32_t(3)); }); });
(void)({ const Value t97382 = P14_45077; ({ const Value t97383[] = {Value((2.2 + (u_45080 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t97382, NM(208), SITE(63655), t97383, uint32_t(6)); }); });
}
} }
(void)({ const Value t97384[] = {P14_45077, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_503, undefined, t97384, uint32_t(5)); });
}
}
(void)({ const Value t97385 = P14_45077; ({ const Value t97386[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t97385, NM(204), SITE(63656), t97386, uint32_t(5)); }); });
if (less(({ const Value t97387[] = {Value(s2_45078), Value(2.0)}; call(G.hash_29, undefined, t97387, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t97388 = P14_45077; ({ const Value t97389[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_45077, NM(196), SITE(63657)), Value(1.0)}; invoke(t97388, NM(205), SITE(63658), t97389, uint32_t(3)); }); });
(void)({ const Value t97390 = P14_45077; ({ const Value t97391[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t97392 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t97392, double(i32(e_45074) & i32(1.0))); })}; invoke(t97390, NM(203), SITE(63659), t97391, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t97395 = ({ const Value t97393[] = {K_45071}; call(G.out_496, undefined, t97393, uint32_t(1)); }); !truthy(t97395) ? t97395 : ({ const Value t97394[] = {K_45071}; call(G.warm2_497, undefined, t97394, uint32_t(1)); }); }))) {
{
(void)({ const Value t97396[] = {K_45071, q2_45072, Value((2.9 - 9.0)), made(SHAPE(1162), {TX(608), TX(915), Value(2.0), TX(6083)})}; call(G.one2_498, undefined, t97396, uint32_t(4)); });
(void)({ const Value t97397[] = {K_45071, q2_45072, Value(6.0), made(SHAPE(1163), {TX(847), TX(1025)}), Value(1.0)}; call(G.one2_498, undefined, t97397, uint32_t(5)); });
}
}
return undefined;
}
// reedstacks 15713
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45242 = c[0]; Value q2_45243 = c[1]; Value T4_45244 = c[2]; 
Value P14_45245 = f89(K_45242, T4_45244, undefined);
{ double e_45246 = 0.0;
for (; (e_45246 < 6.0); (e_45246 = (e_45246 + 1.0))) {
{
double a2_45247 = ((e_45246 - 2.5) * 2.2);
(void)({ const Value t97833 = P14_45245; ({ const Value t97834[] = {listed({listed({Value((a2_45247 - 0.9)), Value(0.0)}), listed({Value((a2_45247 - 0.16)), Value(2.2)}), listed({Value((a2_45247 - 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.16)), Value(2.2)}), listed({Value((a2_45247 + 0.9)), Value(0.0)})}), ({ Value t97835 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t97835, double(i32(e_45246) & i32(1.0))); })}; invoke(t97833, NM(203), SITE(63931), t97834, uint32_t(2)); }); });
(void)({ const Value t97836 = P14_45245; ({ const Value t97837[] = {listed({listed({listed({Value((a2_45247 - 0.2)), Value(2.1)}), listed({Value((a2_45247 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_45247 - 0.5)), Value(0.1)}), listed({Value((a2_45247 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_45247 + 0.5)), Value(0.1)}), listed({Value((a2_45247 + 0.1)), Value(2.0)})})}), get(P14_45245, NM(196), SITE(63932)), Value(0.7)}; invoke(t97836, NM(205), SITE(63933), t97837, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t97839 = less(get(K_45242, NM(240), SITE(63934)), Value(0.5), 1); !t97839 ? Value(t97839) : ({ const Value t97838[] = {K_45242}; call(G.out_496, undefined, t97838, uint32_t(1)); }); }))) {
(void)({ const Value t97840[] = {K_45242, q2_45243, Value(8.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6103), Value((-1.0))})}; call(G.one2_498, undefined, t97840, uint32_t(4)); });
}
return undefined;
}
// wolves 16081
Value w6730(const Call& c) { Globals& G = *now_; (void)c;     Value K_45452 = c[0]; Value q2_45453 = c[1]; Value T4_45454 = c[2]; 
Value up6_45455 = ({ const Value t98509 = get(K_45452, NM(190), SITE(64378)); ({ const Value t98510[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t98509, NM(171), SITE(64379), t98510, uint32_t(4)); }); });
if (less(up6_45455, Value(0.02), 0)) {
return undefined;
}
Value g_45456 = ({ const Value t98511[] = {K_45452, Value(90.0), Value(1.7), Value((num(({ const Value t98512 = T4_45454; ({ const Value t98513[] = {Value(1.0)}; invoke(t98512, NM(97), SITE(64380), t98513, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98511, uint32_t(4)); });
(void)({ const Value t98514 = g_45456; const Value t98516 = get(t98514, NM(0), SITE(64381)); const Value t98517 = add(t98516, Value(((1.0 - num(up6_45455)) * 260.0))); set(t98514, NM(0), t98517, SITE(64382)); t98517; });
{ double e_45457 = 0.0;
for (; (e_45457 < 3.0); (e_45457 = (e_45457 + 1.0))) {
(void)({ const Value t98519 = K_45452; ({ const Value t98520[] = {TX(495), Value(({ Value t98523 = ({ Value t98521 = get(q2_45453, NM(81), SITE(64383)); add(t98521, get(g_45456, NM(0), SITE(64384))); }); (num(t98523) - (({ Value t98522 = get(g_45456, NM(85), SITE(64385)); (num(t98522) * e_45457); }) * 3.4)); })), get(q2_45453, NM(74), SITE(64386)), made(SHAPE(1181), {get(g_45456, NM(85), SITE(64387)), Value(({ double t98524 = (num(get(g_45456, NM(1204), SITE(64388))) * 3.0); (t98524 + e_45457); })), ({ Value t98525 = listed({TX(6125), TX(6126), TX(6127)}); element(t98525, e_45457); }), Value(1.35), Value(0.0)})}; invoke(t98519, NM(914), SITE(64389), t98520, uint32_t(4)); }); });
} }
return undefined;
}
// limb 17533
Value w6774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45586 = c[0]; Value b_45587 = c[1]; Value p_45588 = c[2]; Value q2_45589 = c[3]; Value s2_45590 = c[4]; 
double dx_45591 = ({ Value t98704 = element(b_45587, 0.0); (num(t98704) - num(element(a2_45586, 0.0))); }); double dy_45592 = ({ Value t98705 = element(b_45587, 1.0); (num(t98705) - num(element(a2_45586, 1.0))); }); Value d_45593 = ({ const Value t98706[] = {({ const Value t98708 = ({ const Value t98707[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98707, uint32_t(2)); }); truthy(t98708) ? t98708 : Value(0.000001); }), Value((num(add(p_45588, q2_45589)) * 0.999))}; call(G.min_535, undefined, t98706, uint32_t(2)); }); Value D9_45594 = ({ const Value t98710 = ({ const Value t98709[] = {Value(dx_45591), Value(dy_45592)}; call(G.hypot_537, undefined, t98709, uint32_t(2)); }); truthy(t98710) ? t98710 : Value(0.000001); }); double u_45595 = ({ double t98713 = ({ double t98712 = ({ double t98711 = (num(p_45588) * num(p_45588)); (t98711 - (num(q2_45589) * num(q2_45589))); }); (t98712 + (num(d_45593) * num(d_45593))); }); (t98713 / (2.0 * num(d_45593))); }); Value v_45596 = ({ const Value t98714[] = {({ const Value t98715[] = {Value(0.0), Value(((num(p_45588) * num(p_45588)) - (u_45595 * u_45595)))}; call(G.max_536, undefined, t98715, uint32_t(2)); })}; call(G.sqrt_538, undefined, t98714, uint32_t(1)); });
return listed({a2_45586, listed({Value(({ Value t98717 = ({ Value t98716 = element(a2_45586, 0.0); add(t98716, Value(((dx_45591 / num(D9_45594)) * u_45595))); }); (num(t98717) - (((dy_45592 / num(D9_45594)) * num(v_45596)) * num(s2_45590))); })), ({ Value t98719 = ({ Value t98718 = element(a2_45586, 1.0); add(t98718, Value(((dy_45592 / num(D9_45594)) * u_45595))); }); add(t98719, Value((((dx_45591 / num(D9_45594)) * num(v_45596)) * num(s2_45590)))); })}), listed({({ Value t98720 = element(a2_45586, 0.0); add(t98720, Value(((dx_45591 / num(D9_45594)) * num(d_45593)))); }), ({ Value t98721 = element(a2_45586, 1.0); add(t98721, Value(((dy_45592 / num(D9_45594)) * num(d_45593)))); })})});
}
// in 18793
Value w6844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45795 = c[0]; Value b_45796 = c[1]; 
return add(a2_45795, Value(({ double t99267 = (num(b_45796) - num(a2_45795)); (t99267 * num(({ const Value t99266 = self; invoke(t99266, NM(1274), SITE(64977), nullptr, uint32_t(0)); }))); })));
}
// function 19131
Value w6887(const Call& c) { (void)c;   const Value S37_45998 = c.fn->held_()[0]; const Value M6_45999 = c.fn->held_()[1]; const Value T4_45997 = c.fn->held_()[2];  Value o_46007 = c[0]; 
return Value(((((!truthy(get(o_46007, NM(497), SITE(65591))) && !truthy(({ const Value t99886 = S37_45998; ({ const Value t99887[] = {o_46007}; invoke(t99886, NM(10), SITE(65592), t99887, uint32_t(1)); }); }))) && !truthy(({ const Value t99888 = M6_45999; ({ const Value t99889[] = {o_46007}; invoke(t99888, NM(10), SITE(65593), t99889, uint32_t(1)); }); }))) && !equal(get(o_46007, NM(107), SITE(65594)), TX(1826))) && (f6885(o_46007, T4_45997) < 450.0)));
}
// function 19327
Value w6905(const Call& c) { (void)c;     Value i_46115 = c[0]; 
return Value(((equal(get(i_46115, NM(9), SITE(65899)), TX(17)) || equal(get(i_46115, NM(9), SITE(65900)), TX(18))) || equal(get(i_46115, NM(9), SITE(65901)), TX(160))));
}
// shrug 21755
Value w7107(const Call& c) { Globals& G = *now_; (void)c;     Value t_47145 = c[0]; 
Value a2_47146 = ({ const Value t103090[] = {t_47145, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_679, undefined, t103090, uint32_t(4)); });
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_47146))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_47146))))}), Value(0.05)});
}
// visit 26233
static Sleeper g7326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47820 = c[0]; Value t104336 = c[1]; if (t104336.undef()) t104336 = Value(12.0); Value secs_47821 = t104336; Value t104337 = c[2]; if (t104337.undef()) t104337 = Value(object()); Value o_47822 = t104337; 
Value S37_47823 = get(a2_47820, NM(616), SITE(69871)); Value p_47824 = get(self, NM(571), SITE(69872)); Value t0_47825 = get(S37_47823, NM(93), SITE(69873)); Value had_47826 = get(a2_47820, NM(10), SITE(69874));
(void)(co_await Each{({ const Value t104338 = a2_47820; ({ const Value t104339[] = {get(p_47824, NM(827), SITE(69875)), get(G.IN_865, NM(330), SITE(69876)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69877))})}; invoke(t104338, NM(886), SITE(69878), t104339, uint32_t(3)); }); })});
if (truthy(get(o_47822, NM(940), SITE(69879)))) {
{
(void)(co_await Each{({ const Value t104340 = a2_47820; ({ const Value t104341[] = {get(p_47824, NM(831), SITE(69880)), add(get(G.IN_865, NM(508), SITE(69881)), Value(0.1)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69882))})}; invoke(t104340, NM(886), SITE(69883), t104341, uint32_t(3)); }); })});
(void)({ const bool t104342 = true; set(a2_47820, NM(919), Value(t104342), SITE(69884)); t104342; });
(void)(co_await Each{({ const Value t104343 = S37_47823; ({ const Value t104344[] = {secs_47821}; invoke(t104343, NM(822), SITE(69885), t104344, uint32_t(1)); }); })});
(void)({ const bool t104345 = false; set(a2_47820, NM(919), Value(t104345), SITE(69886)); t104345; });
if (truthy(({ const Value t104346 = S37_47823; ({ const Value t104347[] = {Value(0.4)}; invoke(t104346, NM(571), SITE(69887), t104347, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_47821 = Value(10.0));
}
}
Value took_47827 = Value(false);
while ((({ double t104348 = (num(get(S37_47823, NM(93), SITE(69888))) - num(t0_47825)); (t104348 < (num(secs_47821) - 7.0)); }) && !truthy(get(self, NM(2615), SITE(69889))))) {
{
Value q2_47828 = ({ const Value t104349 = self; ({ const Value t104350[] = {S37_47823}; invoke(t104349, NM(794), SITE(69890), t104350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104351 = a2_47820; ({ const Value t104352[] = {({ Value t104355 = get(q2_47828, NM(0), SITE(69891)); add(t104355, ({ const Value t104353 = S37_47823; ({ const Value t104354[] = {Value((-0.2)), Value(0.2)}; invoke(t104353, NM(86), SITE(69892), t104354, uint32_t(2)); }); })); }), get(q2_47828, NM(74), SITE(69893)), made(SHAPE(1286), {Value(true)})}; invoke(t104351, NM(886), SITE(69894), t104352, uint32_t(3)); }); })});
if (truthy(({ const Value t104356 = S37_47823; ({ const Value t104357[] = {Value(0.5)}; invoke(t104356, NM(571), SITE(69895), t104357, uint32_t(1)); }); }))) {
(void)({ const double t104358 = (-num(get(a2_47820, NM(85), SITE(69896)))); set(a2_47820, NM(85), Value(t104358), SITE(69897)); t104358; });
}
if (equal(get(q2_47828, NM(107), SITE(69898)), TX(620))) {
{
(void)(co_await Each{({ const Value t104359 = a2_47820; ({ const Value t104360[] = {TX(328), ({ const Value t104361 = S37_47823; ({ const Value t104362[] = {Value(3.0), Value(6.0)}; invoke(t104361, NM(86), SITE(69899), t104362, uint32_t(2)); }); })}; invoke(t104359, NM(890), SITE(69900), t104360, uint32_t(2)); }); })});
(void)(took_47827 = TX(606));
}
} else {
if (equal(get(q2_47828, NM(107), SITE(69901)), TX(621))) {
(void)(co_await Each{({ const Value t104363 = a2_47820; ({ const Value t104364[] = {TX(906), ({ const Value t104365 = S37_47823; ({ const Value t104366[] = {Value(3.0), Value(9.0)}; invoke(t104365, NM(86), SITE(69902), t104366, uint32_t(2)); }); }), made(SHAPE(92), {TX(674)})}; invoke(t104363, NM(890), SITE(69903), t104364, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t104367 = a2_47820; ({ const Value t104368[] = {({ const Value t104369 = S37_47823; ({ const Value t104370[] = {TX(743), TX(969), TX(166), TX(769), TX(47)}; invoke(t104369, NM(887), SITE(69904), t104370, uint32_t(5)); }); }), ({ const Value t104371 = S37_47823; ({ const Value t104372[] = {Value(1.2), Value(3.6)}; invoke(t104371, NM(86), SITE(69905), t104372, uint32_t(2)); }); })}; invoke(t104367, NM(890), SITE(69906), t104368, uint32_t(2)); }); })});
if (truthy(({ const Value t104373 = S37_47823; ({ const Value t104374[] = {Value(0.7)}; invoke(t104373, NM(571), SITE(69907), t104374, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t104375 = a2_47820; ({ const Value t104376[] = {TX(452), ({ const Value t104377 = S37_47823; ({ const Value t104378[] = {Value(0.7), Value(1.3)}; invoke(t104377, NM(86), SITE(69908), t104378, uint32_t(2)); }); })}; invoke(t104375, NM(890), SITE(69909), t104376, uint32_t(2)); }); })});
(void)(took_47827 = (equal(get(q2_47828, NM(107), SITE(69912)), TX(619)) ? ({ const Value t104379 = S37_47823; ({ const Value t104380[] = {TX(675), TX(795)}; invoke(t104379, NM(887), SITE(69910), t104380, uint32_t(2)); }); }) : ({ const Value t104381 = S37_47823; ({ const Value t104382[] = {TX(235), TX(657), TX(675), TX(308)}; invoke(t104381, NM(887), SITE(69911), t104382, uint32_t(4)); }); })));
if (equal(took_47827, TX(308))) {
{
(void)({ const double t104383 = 1.0; set(a2_47820, NM(117), Value(t104383), SITE(69913)); t104383; });
}
}
}
}
}
}
}
if (truthy(({ const Value t104384 = took_47827; !truthy(t104384) ? t104384 : Value(!equal(took_47827, TX(308))); }))) {
(void)({ const Value t104385 = took_47827; set(a2_47820, NM(10), t104385, SITE(69914)); t104385; });
}
}
}
if ((!equal(get(o_47822, NM(828), SITE(69915)), Value(false)) && !truthy(get(self, NM(2615), SITE(69916))))) {
(void)(co_await Each{({ const Value t104386 = self; ({ const Value t104387[] = {a2_47820}; invoke(t104386, NM(828), SITE(69917), t104387, uint32_t(1)); }); })});
}
(void)({ const double t104388 = 0.0; set(a2_47820, NM(117), Value(t104388), SITE(69918)); t104388; });
(void)({ const Value t104389 = had_47826; set(a2_47820, NM(10), t104389, SITE(69919)); t104389; });
co_return undefined;
}
Value w7326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27802
Value w7424(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const Value scared_48202 = c.fn->held_()[2]; const Value v_48200 = c.fn->held_()[3];  Value c2_48211 = c[0]; Value i_48212 = c[1]; 
return ({ const Value t105882 = Value(function(w7425, "", 0, {S37_48194, i_48212, c2_48211, s2_48196, scared_48202, v_48200}, 0)); call(t105882, undefined, nullptr, uint32_t(0)); });
}
// P7 31576
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value id_48341 = c[0]; Value r_48342 = c[1]; Value o_48343 = c[2]; Value play_48344 = c[3]; 
return ({ const Value t106478 = G.PLAYS_936; ({ const Value t106479[] = {({ Obj* t106480 = object(4); t106480->put(NM(1), id_48341); t106480->put(NM(97), r_48342); copyInto(t106480, o_48343); t106480->put(NM(857), play_48344); Value{t106480}; })}; invoke(t106478, NM(5), SITE(71688), t106479, uint32_t(1)); }); });
}
// function 31939
static Sleeper g7483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48362 = c[0]; 
Value a2_48363 = ({ const Value t106581 = S37_48362; ({ const Value t106582[] = {TX(888), TX(668)}; invoke(t106581, NM(888), SITE(71758), t106582, uint32_t(2)); }); });
(void)({ const Value t106583 = TX(609); set(a2_48363, NM(10), t106583, SITE(71759)); t106583; });
{ double i_48364 = 0.0;
for (; (i_48364 < 7.0); (i_48364 = (i_48364 + 1.0))) {
{
(void)(co_await Each{({ const Value t106585 = a2_48363; ({ const Value t106586[] = {({ Value t106589 = get(S37_48362, NM(0), SITE(71760)); add(t106589, ({ const Value t106587 = S37_48362; ({ const Value t106588[] = {Value((-3.0)), Value(3.0)}; invoke(t106587, NM(86), SITE(71761), t106588, uint32_t(2)); }); })); }), get(S37_48362, NM(74), SITE(71762)), made(SHAPE(169), {Value(0.7)})}; invoke(t106585, NM(886), SITE(71763), t106586, uint32_t(3)); }); })});
if (truthy(({ const Value t106590 = S37_48362; ({ const Value t106591[] = {Value(0.5)}; invoke(t106590, NM(571), SITE(71764), t106591, uint32_t(1)); }); }))) {
(void)({ const Value t106592 = S37_48362; ({ const Value t106593[] = {TX(610), Value((-26.0)), a2_48363}; invoke(t106592, NM(870), SITE(71765), t106593, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106594 = a2_48363; ({ const Value t106595[] = {TX(610), ({ const Value t106596 = S37_48362; ({ const Value t106597[] = {Value(3.0), Value(7.0)}; invoke(t106596, NM(86), SITE(71766), t106597, uint32_t(2)); }); })}; invoke(t106594, NM(890), SITE(71767), t106595, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t106598 = a2_48363; ({ const Value t106599[] = {TX(663), Value(3.0)}; invoke(t106598, NM(890), SITE(71768), t106599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106600 = a2_48363; invoke(t106600, NM(420), SITE(71769), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31979
static Sleeper g7486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48372 = c[0]; 
Value a2_48373 = ({ const Value t106645 = S37_48372; ({ const Value t106646[] = {({ const Value t106647 = S37_48372; ({ const Value t106648[] = {TX(888), TX(660)}; invoke(t106647, NM(887), SITE(71804), t106648, uint32_t(2)); }); }), ({ const Value t106649 = S37_48372; ({ const Value t106650[] = {TX(35), TX(32)}; invoke(t106649, NM(887), SITE(71805), t106650, uint32_t(2)); }); })}; invoke(t106645, NM(888), SITE(71806), t106646, uint32_t(2)); }); }); Value c2_48374 = ({ const Value t106651 = S37_48372; ({ const Value t106652[] = {TX(6223), ({ Value t106653 = get(a2_48373, NM(0), SITE(71807)); add(t106653, Value((num(get(a2_48373, NM(85), SITE(71808))) * 0.5))); }), Value((num(get(S37_48372, NM(74), SITE(71809))) - 0.05)), made(SHAPE(869), {({ const Value t106654 = S37_48372; ({ const Value t106655[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106654, NM(887), SITE(71810), t106655, uint32_t(3)); }); })})}; invoke(t106651, NM(895), SITE(71811), t106652, uint32_t(4)); }); });
(void)({ const double t106656 = 1.0; set(a2_48373, NM(606), Value(t106656), SITE(71812)); t106656; });
Value push_48375 = Value(function(w7487, "push", 1, {a2_48373, S37_48372, c2_48374}, 0));
(void)({ const Value t106657 = S37_48372; ({ const Value t106658[] = {TX(1911), Value((-24.0)), a2_48373}; invoke(t106657, NM(870), SITE(71813), t106658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106659[] = {Value((num(get(get(S37_48372, NM(897), SITE(71814)), NM(826), SITE(71815))) - 0.8))}; call(push_48375, undefined, t106659, uint32_t(1)); })});
(void)(co_await Each{({ const Value t106660 = a2_48373; ({ const Value t106661[] = {TX(663), Value(2.4)}; invoke(t106660, NM(890), SITE(71816), t106661, uint32_t(2)); }); })});
(void)({ const bool t106662 = true; set(c2_48374, NM(896), Value(t106662), SITE(71817)); t106662; });
(void)(co_await Each{({ const Value t106663 = a2_48373; invoke(t106663, NM(420), SITE(71818), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32295
static Sleeper g7508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48448 = c[0]; 
Value a2_48449 = ({ const Value t107250 = S37_48448; ({ const Value t107251[] = {TX(925), TX(35)}; invoke(t107250, NM(888), SITE(72255), t107251, uint32_t(2)); }); }); Value b_48450 = ({ const Value t107252 = S37_48448; ({ const Value t107253[] = {TX(702), TX(35)}; invoke(t107252, NM(888), SITE(72256), t107253, uint32_t(2)); }); });
(void)({ const Value t107254 = b_48450; const Value t107256 = get(t107254, NM(0), SITE(72257)); const double t107257 = (num(t107256) - 1.0); set(t107254, NM(0), Value(t107257), SITE(72258)); t107257; });
Value m3_48451 = ({ const Value t107258 = S37_48448; ({ const Value t107259[] = {({ const Value t107260 = S37_48448; ({ const Value t107261[] = {TX(867), TX(653), TX(652)}; invoke(t107260, NM(887), SITE(72259), t107261, uint32_t(3)); }); }), TX(35)}; invoke(t107258, NM(888), SITE(72260), t107259, uint32_t(2)); }); });
(void)({ const Value t107262 = m3_48451; const Value t107264 = get(t107262, NM(0), SITE(72261)); const double t107265 = (num(t107264) - 2.4); set(t107262, NM(0), Value(t107265), SITE(72262)); t107265; });
(void)({ const Value t107266 = S37_48448; ({ const Value t107267[] = {({ const Value t107268 = m3_48451; ({ const Value t107269[] = {Value((num(get(S37_48448, NM(0), SITE(72263))) - 2.0)), get(S37_48448, NM(74), SITE(72264))}; invoke(t107268, NM(886), SITE(72265), t107269, uint32_t(2)); }); })}; invoke(t107266, NM(283), SITE(72266), t107267, uint32_t(1)); }); });
{ double i_48452 = 0.0;
for (; (i_48452 < 6.0); (i_48452 = (i_48452 + 1.0))) {
{
Value x_48453 = ({ Value t107273 = get(S37_48448, NM(0), SITE(72267)); add(t107273, ({ const Value t107271 = S37_48448; ({ const Value t107272[] = {Value((-3.0)), Value(3.0)}; invoke(t107271, NM(86), SITE(72268), t107272, uint32_t(2)); }); })); });
if (truthy(({ const Value t107274 = S37_48448; ({ const Value t107275[] = {Value(0.35)}; invoke(t107274, NM(571), SITE(72269), t107275, uint32_t(1)); }); }))) {
(void)({ const Value t107276 = S37_48448; ({ const Value t107277[] = {TX(939), Value((-18.0)), a2_48449}; invoke(t107276, NM(870), SITE(72270), t107277, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107278 = S37_48448; ({ const Value t107279[] = {({ const Value t107280 = a2_48449; ({ const Value t107281[] = {x_48453, get(S37_48448, NM(74), SITE(72271)), made(SHAPE(179), {Value(true)})}; invoke(t107280, NM(886), SITE(72272), t107281, uint32_t(3)); }); }), ({ const Value t107282 = b_48450; ({ const Value t107283[] = {add(x_48453, Value((truthy(double(i32(i_48452) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_48448, NM(74), SITE(72273)), made(SHAPE(179), {Value(true)})}; invoke(t107282, NM(886), SITE(72274), t107283, uint32_t(3)); }); })}; invoke(t107278, NM(232), SITE(72275), t107279, uint32_t(2)); }); })});
if (truthy(({ const Value t107284 = S37_48448; ({ const Value t107285[] = {Value(0.12)}; invoke(t107284, NM(571), SITE(72276), t107285, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107286 = a2_48449; ({ const Value t107287[] = {TX(986), Value(1.6)}; invoke(t107286, NM(890), SITE(72277), t107287, uint32_t(2)); }); })});
(void)({ const Value t107288 = S37_48448; ({ const Value t107289[] = {TX(1205), Value((-18.0)), a2_48449}; invoke(t107288, NM(870), SITE(72278), t107289, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107290 = S37_48448; ({ const Value t107291[] = {({ const Value t107292 = m3_48451; ({ const Value t107293[] = {Value((num(get(a2_48449, NM(0), SITE(72279))) - 0.5)), get(S37_48448, NM(74), SITE(72280)), made(SHAPE(179), {Value(true)})}; invoke(t107292, NM(886), SITE(72281), t107293, uint32_t(3)); }); }), ({ const Value t107294 = a2_48449; ({ const Value t107295[] = {TX(1098), Value(2.0)}; invoke(t107294, NM(890), SITE(72282), t107295, uint32_t(2)); }); })}; invoke(t107290, NM(232), SITE(72283), t107291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107296 = S37_48448; ({ const Value t107297[] = {({ const Value t107298 = m3_48451; ({ const Value t107299[] = {TX(1097), Value(4.0)}; invoke(t107298, NM(890), SITE(72284), t107299, uint32_t(2)); }); }), ({ const Value t107300 = a2_48449; ({ const Value t107301[] = {TX(1098), Value(3.5)}; invoke(t107300, NM(890), SITE(72285), t107301, uint32_t(2)); }); })}; invoke(t107296, NM(232), SITE(72286), t107297, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t107302 = m3_48451; ({ const Value t107303[] = {a2_48449}; invoke(t107302, NM(351), SITE(72287), t107303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107304 = m3_48451; ({ const Value t107305[] = {TX(940), Value(2.0)}; invoke(t107304, NM(890), SITE(72288), t107305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107306 = S37_48448; ({ const Value t107307[] = {({ const Value t107308 = m3_48451; ({ const Value t107309[] = {Value(1.0)}; invoke(t107308, NM(892), SITE(72289), t107309, uint32_t(1)); }); }), ({ const Value t107310 = a2_48449; ({ const Value t107311[] = {Value(1.0)}; invoke(t107310, NM(892), SITE(72290), t107311, uint32_t(1)); }); }), ({ const Value t107312 = b_48450; ({ const Value t107313[] = {Value(1.0)}; invoke(t107312, NM(892), SITE(72291), t107313, uint32_t(1)); }); })}; invoke(t107306, NM(232), SITE(72292), t107307, uint32_t(3)); }); })});
co_return undefined;
}
Value w7508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32525
Value w7530(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48509 = c[0]; 
return ({ const Value t107780 = a2_48509; ({ const Value t107781[] = {({ const Value t107782 = S37_48500; ({ const Value t107783[] = {TX(771), TX(940), TX(797), TX(712)}; invoke(t107782, NM(887), SITE(72608), t107783, uint32_t(4)); }); }), Value(2.6)}; invoke(t107780, NM(890), SITE(72609), t107781, uint32_t(2)); }); });
}
// function 32876
static Sleeper g7570(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48615 = c[0]; 
Value a2_48616 = ({ const Value t108483 = S37_48615; ({ const Value t108484[] = {TX(665), ({ const Value t108485 = S37_48615; ({ const Value t108486[] = {TX(35), TX(32)}; invoke(t108485, NM(887), SITE(73106), t108486, uint32_t(2)); }); })}; invoke(t108483, NM(888), SITE(73107), t108484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108487 = a2_48616; ({ const Value t108488[] = {Value((num(get(get(S37_48615, NM(897), SITE(73108)), NM(826), SITE(73109))) - 1.4)), get(G.Z_938, NM(310), SITE(73110)), made(SHAPE(179), {Value(true)})}; invoke(t108487, NM(886), SITE(73111), t108488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108489 = a2_48616; ({ const Value t108490[] = {TX(689), ({ const Value t108491 = S37_48615; ({ const Value t108492[] = {Value(2.0), Value(5.0)}; invoke(t108491, NM(86), SITE(73112), t108492, uint32_t(2)); }); })}; invoke(t108489, NM(890), SITE(73113), t108490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108493 = a2_48616; ({ const Value t108494[] = {({ const Value t108495 = S37_48615; ({ const Value t108496[] = {Value(18.0), Value(40.0)}; invoke(t108495, NM(86), SITE(73114), t108496, uint32_t(2)); }); }), made(SHAPE(1303), {Value(true), Value(true)})}; invoke(t108493, NM(331), SITE(73115), t108494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108497 = a2_48616; ({ const Value t108498[] = {TX(711), Value(3.0)}; invoke(t108497, NM(890), SITE(73116), t108498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108499 = a2_48616; ({ const Value t108500[] = {TX(47), Value(1.0)}; invoke(t108499, NM(890), SITE(73117), t108500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108501 = a2_48616; ({ const Value t108502[] = {Value(0.0), made(SHAPE(169), {Value(1.0)})}; invoke(t108501, NM(892), SITE(73118), t108502, uint32_t(2)); }); })});
co_return undefined;
}
Value w7570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pieces 34581
Value w7733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49160 = c[0]; 
Value out7_49161 = Value(array()); Value P14_49162 = get(self, NM(897), SITE(74590));
if (!truthy(P14_49162)) {
return out7_49161;
}
Value at11_49163 = Value(function(w7734, "at11", 1, {P14_49162, K_49160, out7_49161, self}, 2));
for (Walk t110126(get(self, NM(37), SITE(74591))); t110126.next();) { Value a2_49169 = t110126.now();
(void)({ const Value t110127[] = {a2_49169}; call(at11_49163, undefined, t110127, uint32_t(1)); });
}
for (Walk t110128(({ const Value t110129 = self; invoke(t110129, NM(232), SITE(74592), nullptr, uint32_t(0)); })); t110128.next();) { Value a2_49170 = t110128.now();
(void)({ const Value t110130[] = {a2_49170}; call(at11_49163, undefined, t110130, uint32_t(1)); });
}
for (Walk t110131(({ const Value t110132 = self; invoke(t110132, NM(232), SITE(74593), nullptr, uint32_t(0)); })); t110131.next();) { Value a2_49171 = t110131.now();
if (truthy(({ const Value t110137 = ({ const Value t110136 = ({ const Value t110135 = ({ const Value t110134 = ({ const Value t110133 = get(a2_49171, NM(894), SITE(74594)); !truthy(t110133) ? t110133 : get(a2_49171, NM(924), SITE(74595)); }); !truthy(t110134) ? t110134 : Value(!truthy(get(a2_49171, NM(919), SITE(74596)))); }); !truthy(t110135) ? t110135 : Value(!truthy(get(a2_49171, NM(896), SITE(74597)))); }); !truthy(t110136) ? t110136 : Value(!truthy(get(a2_49171, NM(445), SITE(74598)))); }); !truthy(t110137) ? t110137 : Value(!truthy(get(a2_49171, NM(404), SITE(74599)))); }))) {
(void)({ const Value t110138 = out7_49161; ({ const Value t110139[] = {listed({add(get(a2_49171, NM(74), SITE(74600)), Value(0.01)), Value(function(w7736, "", 0, {K_49160, P14_49162, a2_49171}, 2))})}; invoke(t110138, NM(5), SITE(74601), t110139, uint32_t(1)); }); });
}
}
return out7_49161;
}
// pen2 34650
Value w7744(const Call& c) { (void)c;     Value K_49184 = c[0]; Value a2_49185 = c[1]; Value x_49186 = c[2]; Value y_49187 = c[3]; Value m3_49188 = c[4]; Value line8_49189 = c[5]; 
Value c2_49190 = get(K_49184, NM(99), SITE(74655)); Value d_49191 = ({ const Value t110199 = get(a2_49185, NM(85), SITE(74656)); truthy(t110199) ? t110199 : Value(1.0); }); Value X_49192 = Value(function(w7745, "X", 1, {x_49186, m3_49188, d_49191}, 2)); Value Y_49193 = Value(function(w7746, "Y", 1, {y_49187, m3_49188}, 2));
return made(SHAPE(1343), {c2_49190, X_49192, Y_49193, m3_49188, Value(function(w7747, "box", 5, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7748, "poly", 2, {c2_49190, X_49192, Y_49193, line8_49189, x_49186, m3_49188, d_49191, y_49187}, 0)), Value(function(w7750, "disc", 4, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7751, "line", 2, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0)), Value(function(w7753, "oval", 5, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0))});
}
// bench 34819
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value K_49373 = c[0]; Value a2_49374 = c[1]; Value x_49375 = c[2]; Value y_49376 = c[3]; Value m3_49377 = c[4]; Value t_49378 = c[5]; Value line8_49379 = c[6]; 
Value P14_49380 = ({ const Value t110449[] = {K_49373, a2_49374, x_49375, y_49376, m3_49377, line8_49379}; call(G.pen2_997, undefined, t110449, uint32_t(6)); }); Value q2_49381 = ({ const Value t110450[] = {TX(6300)}; call(t_49378, undefined, t110450, uint32_t(1)); });
(void)({ const Value t110451 = P14_49380; ({ const Value t110452[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_49381}; invoke(t110451, NM(204), SITE(74771), t110452, uint32_t(5)); }); });
(void)({ const Value t110453 = P14_49380; ({ const Value t110454[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110453, NM(195), SITE(74772), t110454, uint32_t(3)); }); });
(void)({ const Value t110455 = P14_49380; ({ const Value t110456[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_49381, Value(0.06)}; invoke(t110455, NM(195), SITE(74773), t110456, uint32_t(3)); }); });
return undefined;
}
// cone 34868
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_49481 = c[0]; Value a2_49482 = c[1]; Value x_49483 = c[2]; Value y_49484 = c[3]; Value m3_49485 = c[4]; Value t_49486 = c[5]; Value line8_49487 = c[6]; 
return ({ const Value t110542 = ({ const Value t110541[] = {K_49481, a2_49482, x_49483, y_49484, m3_49485, line8_49487}; call(G.pen2_997, undefined, t110541, uint32_t(6)); }); ({ const Value t110543[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t110544[] = {TX(6304)}; call(t_49486, undefined, t110544, uint32_t(1)); })}; invoke(t110542, NM(242), SITE(74807), t110543, uint32_t(2)); }); });
}
// pram 34925
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value K_49562 = c[0]; Value a2_49563 = c[1]; Value x_49564 = c[2]; Value y_49565 = c[3]; Value m3_49566 = c[4]; Value t_49567 = c[5]; Value line8_49568 = c[6]; 
Value P14_49569 = ({ const Value t110644[] = {K_49562, a2_49563, x_49564, y_49565, m3_49566, line8_49568}; call(G.pen2_997, undefined, t110644, uint32_t(6)); });
(void)({ const Value t110645[] = {P14_49569, t_49567, Value((-0.26)), Value(0.13)}; call(G.wheel2_998, undefined, t110645, uint32_t(4)); });
(void)({ const Value t110646[] = {P14_49569, t_49567, Value(0.26), Value(0.13)}; call(G.wheel2_998, undefined, t110646, uint32_t(4)); });
(void)({ const Value t110647 = P14_49569; ({ const Value t110648[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t110649[] = {({ const Value t110650 = get(a2_49563, NM(121), SITE(74848)); truthy(t110650) ? t110650 : TX(6228); })}; call(t_49567, undefined, t110649, uint32_t(1)); })}; invoke(t110647, NM(242), SITE(74849), t110648, uint32_t(2)); }); });
(void)({ const Value t110651 = P14_49569; ({ const Value t110652[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t110653[] = {TX(69)}; call(t_49567, undefined, t110653, uint32_t(1)); }), Value(0.03)}; invoke(t110651, NM(195), SITE(74850), t110652, uint32_t(3)); }); });
(void)({ const Value t110654 = get(P14_49569, NM(99), SITE(74851)); invoke(t110654, NM(132), SITE(74852), nullptr, uint32_t(0)); });
(void)({ const Value t110655 = get(P14_49569, NM(99), SITE(74853)); ({ const Value t110656[] = {({ const Value t110657 = P14_49569; ({ const Value t110658[] = {Value(0.1)}; invoke(t110657, NM(76), SITE(74854), t110658, uint32_t(1)); }); }), ({ const Value t110659 = P14_49569; ({ const Value t110660[] = {Value(0.7)}; invoke(t110659, NM(198), SITE(74855), t110660, uint32_t(1)); }); }), Value((0.28 * num(m3_49566))), (less(get(a2_49563, NM(85), SITE(74856)), Value(0.0), 1) ? Value(((-num(G.PI8_977)) / 2.0)) : G.PI8_977), Value((less(get(a2_49563, NM(85), SITE(74857)), Value(0.0), 1) ? 0.0 : (num(G.PI8_977) * 1.5)))}; invoke(t110655, NM(146), SITE(74858), t110656, uint32_t(5)); }); });
(void)({ const Value t110661 = get(P14_49569, NM(99), SITE(74859)); ({ const Value t110662[] = {({ const Value t110663 = P14_49569; ({ const Value t110664[] = {Value(0.1)}; invoke(t110663, NM(76), SITE(74860), t110664, uint32_t(1)); }); }), ({ const Value t110665 = P14_49569; ({ const Value t110666[] = {Value(0.7)}; invoke(t110665, NM(198), SITE(74861), t110666, uint32_t(1)); }); })}; invoke(t110661, NM(138), SITE(74862), t110662, uint32_t(2)); }); });
(void)({ Value t110670 = get(P14_49569, NM(99), SITE(74864)); ({ const Value t110669 = ({ const Value t110667[] = {({ const Value t110668 = get(a2_49563, NM(121), SITE(74863)); truthy(t110668) ? t110668 : TX(6228); })}; call(t_49567, undefined, t110667, uint32_t(1)); }); set(t110670, NM(49), t110669, SITE(74865)); t110669; }); });
(void)({ const Value t110671 = get(P14_49569, NM(99), SITE(74866)); invoke(t110671, NM(134), SITE(74867), nullptr, uint32_t(0)); });
return undefined;
}
// function 35179
Value w7823(const Call& c) { (void)c;     Value q2_49774 = c[0]; Value r_49775 = c[1]; 
return add(q2_49774, element(r_49775, 1.0));
}
// function 37954
Value w7909(const Call& c) { (void)c;   const Value g_50224 = c.fn->held_()[0];  const Value t112226 = listOf(c[0]); Value c2_50225 = element(t112226, 0.0); Value p_50226 = element(t112226, 1.0); 
return ({ const Value t112227 = g_50224; ({ const Value t112228[] = {p_50226, c2_50225}; invoke(t112227, NM(226), SITE(76035), t112228, uint32_t(2)); }); });
}
// closePath 41062
Value w7947(const Call& c) { (void)c;   const Value p_50353 = c.fn->held_()[0];   
(void)({ const Value t112567 = p_50353; invoke(t112567, NM(137), SITE(76188), nullptr, uint32_t(0)); });
return undefined;
}
// h4 43264
Value w8030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50688 = c.fn->held_()[0];  Value e_50694 = c[0]; 
return ({ const Value t113243 = self; ({ const Value t113244[] = {add(Value(40.0), e_50694), get(k_50688, NM(78), SITE(76710))}; invoke(t113243, NM(155), SITE(76711), t113244, uint32_t(2)); }); });
}
// function 43403
Value w8064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value far6_50739 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value j_50725 = c.fn->held_()[3]; const Value on13_50752 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50857 = c[0]; 
double X_50858 = (S03_50729 + ({ Value t113523 = ({ const Value t113522[] = {Value(0.0)}; call(h4_50857, undefined, t113522, uint32_t(1)); }); (num(t113523) * G.CELL7_1145); })); double o_50859 = ({ double t113526 = (less(({ const Value t113524[] = {Value(1.0)}; call(h4_50857, undefined, t113524, uint32_t(1)); }), Value(0.5), 0) ? (f8049(Value(X_50858), w_50727) - 1.0) : (f8048(Value(X_50858), w_50727) + 1.0)); (t113526 + ((num(({ const Value t113525[] = {Value(2.0)}; call(h4_50857, undefined, t113525, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_50860 = (0.34 + (0.34 * num(({ const Value t113527[] = {Value(3.0)}; call(h4_50857, undefined, t113527, uint32_t(1)); })))); Value id_50861 = ({ double t113530 = (num(j_50725) * 7.0); add(Value(t113530), ({ const Value t113528[] = {Value((num(({ const Value t113529[] = {Value(4.0)}; call(h4_50857, undefined, t113529, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113528, uint32_t(1)); })); });
if (((less(({ const Value t113531[] = {Value(o_50859)}; call(G.abs8_1153, undefined, t113531, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t113532[] = {Value(5.0)}; call(h4_50857, undefined, t113532, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8057(Value((X_50858 - 3.0)), Value((X_50858 + 3.0)), free4_50737, N8_50730)))) {
return undefined;
}
(void)({ Value t113535 = ({ const Value t113533 = self; ({ const Value t113534[] = {Value(X_50858), Value(o_50859), Value((r_50860 * 1.28)), Value(1.2), id_50861}; invoke(t113533, NM(1701), SITE(76824), t113534, uint32_t(5)); }); }); Value t113536 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8045(t113535, t113536, made(SHAPE(184), {Value(1.0)}), out7_50726); });
(void)({ Value t113539 = ({ const Value t113537 = self; ({ const Value t113538[] = {Value(X_50858), Value(o_50859), Value(r_50860), Value(1.2), id_50861}; invoke(t113537, NM(1701), SITE(76825), t113538, uint32_t(5)); }); }); Value t113540 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8045(t113539, t113540, made(SHAPE(1383), {Value(1.0), Value(0.8)}), out7_50726); });
return undefined;
}
// function 43551
Value w8088(const Call& c) { (void)c;   const Value area5_50997 = c.fn->held_()[0]; const Value k_50995 = c.fn->held_()[1];  Value p_51017 = c[0]; 
return ({ const Value t113836[] = {p_51017, ({ const Value t113837 = get(k_50995, NM(255), SITE(76894)); ({ const Value t113838[] = {Value(function(w8089, "", 2, {}, 2))}; invoke(t113837, NM(41), SITE(76895), t113838, uint32_t(1)); }); }), made(SHAPE(184), {Value(2.0)})}; call(area5_50997, undefined, t113836, uint32_t(3)); });
}
// tarCol 43621
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_51081 = c[0]; Value q2_51082 = c[1]; 
return ({ const Value t113921[] = {K_51081, q2_51082, Value((0.1 + (0.06 * (1.0 - num(get(get(K_51081, NM(190), SITE(76940)), NM(292), SITE(76941)))))))}; call(G.mixc__1177, undefined, t113921, uint32_t(3)); });
}
// function 44557
Value w8135(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_51317 = num(c.fn->held_()[0]); const Value W6_51312 = c.fn->held_()[1]; const Value s2_51316 = c.fn->held_()[2]; const Value ph_51314 = c.fn->held_()[3]; const Value bow4_51318 = c.fn->held_()[4]; const Value tilt2_51319 = c.fn->held_()[5]; const Value steps3_51320 = c.fn->held_()[6];  Value x_51321 = c[0]; Value y_51322 = c[1]; 
double u_51323 = ({ double t114245 = (num(x_51321) - mid6_51317); (t114245 / (num(W6_51312) * 0.5)); }); Value m3_51324 = ({ const Value t114246[] = {add(Value((num(x_51321) * 0.22)), s2_51316), Value(({ double t114247 = (num(y_51322) * 0.3); (t114247 + (num(ph_51314) * 0.01)); }))}; call(G.fb_1196, undefined, t114246, uint32_t(2)); }); Value n3_51325 = ({ const Value t114248[] = {({ Value t114249 = add(Value((num(x_51321) * 0.9)), s2_51316); add(t114249, Value((0.2 * num(m3_51324)))); }), Value((num(y_51322) * 1.1))}; call(G.fb_1196, undefined, t114248, uint32_t(2)); }); Value f3_51326 = ({ const Value t114250[] = {Value(({ double t114251 = (num(x_51321) * 2.6); (t114251 + (0.3 * num(n3_51325))); })), add(Value((num(y_51322) * 2.2)), s2_51316)}; call(G.fb_1196, undefined, t114250, uint32_t(2)); }); Value e_51327 = ({ const Value t114252[] = {Value((num(x_51321) * 6.5)), add(Value((num(y_51322) * 4.0)), s2_51316)}; call(G.fb_1196, undefined, t114252, uint32_t(2)); }); double base9_51328 = ({ double t114254 = ({ double t114253 = (0.44 - (num(bow4_51318) * Jpow(std::fabs(u_51323), 1.7))); (t114253 + (num(tilt2_51319) * u_51323)); }); (t114254 + (0.05 * num(m3_51324))); }); double rag_51329 = ({ double t114259 = ({ double t114256 = ({ double t114255 = (0.044 * num(n3_51325)); (t114255 + (0.04 * num(f3_51326))); }); (t114256 + (0.008 * num(e_51327))); }); (t114259 * (1.0 + (1.1 * num(({ const Value t114257[] = {Value((0.5 + (1.6 * num(({ const Value t114258[] = {add(Value((num(x_51321) * 0.35)), s2_51316), Value(3.3)}; call(G.fb_1196, undefined, t114258, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t114257, uint32_t(1)); }))))); }); double d_51330 = ((num(y_51322) - base9_51328) - rag_51329); Value t_51331 = ({ const Value t114260[] = {Value(((num(y_51322) - base9_51328) / Jmax(0.1, (0.92 - base9_51328))))}; call(G.clamp_25, undefined, t114260, uint32_t(1)); }); double w_51332 = ({ double t114262 = ({ double t114261 = (((num(steps3_51320) * M_PI) * 2.0) * Jpow(num(t_51331), 0.8)); (t114261 + (1.8 * num(m3_51324))); }); (t114262 + (0.8 * num(n3_51325))); }); double step3_51333 = (0.5 + (0.5 * std::sin(w_51332)));
(void)(G.A_1198 = Value((({ Value t114266 = ({ const Value t114263[] = {Value(d_51330), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t114263, uint32_t(3)); }); (num(t114266) * (1.0 - num(({ const Value t114264[] = {({ Value t114265 = add(y_51322, Value((0.1 * num(m3_51324)))); add(t114265, Value((0.05 * num(n3_51325)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t114264, uint32_t(3)); })))); }) * (0.8 + (0.2 * step3_51333)))));
(void)(G.A_1198 = Value(({ Value t114272 = G.A_1198; Jmax(num(t114272), ({ double t114271 = ({ double t114269 = (0.3 * num(({ const Value t114267[] = {Value(d_51330), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t114267, uint32_t(3)); }))); (t114269 * num(({ const Value t114268[] = {Value((0.4 + (1.6 * num(f3_51326))))}; call(G.clamp_25, undefined, t114268, uint32_t(1)); }))); }); (t114271 * (1.0 - num(({ const Value t114270[] = {y_51322, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t114270, uint32_t(3)); })))); })); })));
(void)(G.H2_1199 = Value(({ double t114274 = ({ double t114273 = ((0.055 * step3_51333) * (1.0 - (0.5 * num(t_51331)))); (t114273 + (0.02 * num(n3_51325))); }); (t114274 + (0.012 * num(f3_51326))); })));
(void)(G.O_1200 = ({ const Value t114275[] = {Value(({ double t114279 = (({ double t114278 = (1.05 - (0.8 * num(({ const Value t114276[] = {t_51331, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t114276, uint32_t(3)); })))); (t114278 + (0.5 * num(({ const Value t114277[] = {t_51331, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114277, uint32_t(3)); })))); }) + (0.2 * (0.5 - step3_51333))); (t114279 + (0.12 * num(n3_51325))); }))}; call(G.clamp_25, undefined, t114275, uint32_t(1)); }));
return undefined;
}
// function 44730
Value w8158(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51582 = num(c.fn->held_()[0]); const double sa_51583 = num(c.fn->held_()[1]); const Value s0_51584 = c.fn->held_()[2]; const Value s1_51585 = c.fn->held_()[3]; const Value ph_51579 = c.fn->held_()[4];  Value U2_51586 = c[0]; Value Z5_51587 = c[1]; Value lod_51588 = c[2]; 
double x_51589 = ({ double t114562 = (num(U2_51586) * ca_51582); (t114562 + (num(Z5_51587) * sa_51583)); }); double y_51590 = ({ double t114563 = ((-num(U2_51586)) * sa_51583); (t114563 + (num(Z5_51587) * ca_51582)); }); Value m3_51591 = ({ const Value t114564[] = {add(Value((x_51589 * 0.07)), s0_51584), ({ Value t114565 = add(Value((y_51590 * 0.16)), s1_51585); add(t114565, Value((num(ph_51579) * 0.004))); })}; call(G.fb_1196, undefined, t114564, uint32_t(2)); }); Value n3_51592 = ({ const Value t114566[] = {add(Value((x_51589 * 0.22)), s1_51585), Value(((y_51590 * 0.55) + (0.2 * num(m3_51591))))}; call(G.fb_1196, undefined, t114566, uint32_t(2)); }); Value f3_51593 = ({ const Value t114567[] = {Value((x_51589 * 0.8)), add(Value((y_51590 * 2.2)), s0_51584)}; call(G.fb_1196, undefined, t114567, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114568[] = {Value(({ double t114569 = (0.8 + (0.38 * num(m3_51591))); (t114569 + ((0.22 * num(n3_51592)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114568, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114570[] = {Value(({ double t114572 = ({ double t114571 = (0.4 + (0.6 * num(m3_51591))); (t114571 + ((0.42 * num(n3_51592)) * num(lod_51588))); }); (t114572 + ((0.12 * num(f3_51593)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114570, uint32_t(1)); }));
return undefined;
}
// now2 44906
Value w8171(const Call& c) { (void)c;      
return ({ const Value t114716 = global(NM(997), SITE(77000)); invoke(t114716, NM(907), SITE(77001), nullptr, uint32_t(0)); });
}
// mine 46063
Value w8213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_51913 = c[0]; 
for (Keys t115307(G.OWN4_1264); t115307.next();) { Value k_51914 = t115307.now();
if (({ Value t115308 = element(own8_51913, k_51914); !equal(t115308, ({ 0.0; undefined; })); })) {
(void)({ Value t115310 = get(self, NM(1115), SITE(77655)); ({ const Value t115309 = element(own8_51913, k_51914); put(t115310, k_51914, t115309); t115309; }); });
}
}
return undefined;
}
// twisters 46324
Value w8227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51998 = c[0]; Value o_51999 = c[1]; 
Value q2_52000 = get(self, NM(2690), SITE(78071));
bool on13_52001 = less(get(o_51999, NM(1307), SITE(78072)), Value(0.4), 1); Value r_52002 = get(self, NM(1274), SITE(78073));
if (!truthy(q2_52000)) {
{
if (truthy(({ const Value t115771 = ({ const bool t115766 = !on13_52001; t115766 ? Value(t115766) : get(o_51999, NM(427), SITE(78074)); }); truthy(t115771) ? t115771 : Value((({ const Value t115767 = self; const Value t115769 = get(t115767, NM(2691), SITE(78075)); const double t115770 = (num(t115769) - num(dt_51998)); set(t115767, NM(2691), Value(t115770), SITE(78076)); t115770; }) > 0.0)); }))) {
return undefined;
}
bool near11_52006 = less(call(r_52002, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_52007 = (near11_52006 ? ({ double t115772 = (210.0 + (160.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); (t115772 + (3.0 * num(get(self, NM(141), SITE(78077))))); }) : ({ double t115773 = (480.0 + (700.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); (t115773 + (5.0 * num(get(self, NM(141), SITE(78078))))); }));
(void)(q2_52000 = ({ const Value t115776 = made(SHAPE(1413), {Value(0.0), Value(z_52007), ({ Value t115775 = ({ Value t115774 = get(self, NM(81), SITE(78079)); add(t115774, Value(((0.14 + (0.16 * num(call(r_52002, undefined, nullptr, uint32_t(0))))) * z_52007))); }); add(t115775, Value((num(get(self, NM(141), SITE(78080))) * 1.5))); }), Value((near11_52006 ? (9.0 + (9.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_52002, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_52002, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_52002, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_52002, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_52002, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2690), t115776, SITE(78081)); t115776; }));
}
}
(void)({ const Value t115777 = q2_52000; const Value t115779 = get(t115777, NM(93), SITE(78082)); const Value t115780 = add(t115779, dt_51998); set(t115777, NM(93), t115780, SITE(78083)); t115780; });
double back4_52003 = ({ Value t115781 = get(self, NM(81), SITE(78084)); (num(t115781) - num(get(q2_52000, NM(76), SITE(78085)))); });
if ((((!on13_52001 || (back4_52003 > (num(get(q2_52000, NM(74), SITE(78086))) * 0.75))) || (back4_52003 < ((-num(get(q2_52000, NM(74), SITE(78087)))) * 1.6))) && (({ Value t115782 = get(q2_52000, NM(839), SITE(78088)); (num(t115782) - num(get(q2_52000, NM(93), SITE(78089)))); }) > 9.0))) {
(void)({ Value t115784 = q2_52000; ({ const Value t115783 = add(get(q2_52000, NM(93), SITE(78090)), Value(9.0)); set(t115784, NM(839), t115783, SITE(78091)); t115783; }); });
}
Value n3_52004 = ({ const Value t115785[] = {get(self, NM(72), SITE(78092)), Value(121.0), ({ double t115786 = (num(get(q2_52000, NM(93), SITE(78093))) / 14.0); add(Value(t115786), get(q2_52000, NM(72), SITE(78094))); })}; call(G.noise_30, undefined, t115785, uint32_t(3)); }); Value n22_52005 = ({ const Value t115787[] = {get(self, NM(72), SITE(78095)), Value(122.0), ({ double t115788 = (num(get(q2_52000, NM(93), SITE(78096))) / 9.0); add(Value(t115788), get(q2_52000, NM(72), SITE(78097))); })}; call(G.noise_30, undefined, t115787, uint32_t(3)); });
(void)({ const Value t115789 = q2_52000; const Value t115791 = get(t115789, NM(76), SITE(78098)); const Value t115792 = add(t115791, Value((num(({ double t115800 = ({ double t115794 = ({ double t115793 = (num(get(self, NM(141), SITE(78099))) * 0.85); (t115793 + (4.0 * num(get(q2_52000, NM(85), SITE(78100))))); }); (t115794 + (9.0 * num(n3_52004))); }); add(Value(t115800), ({ const Value t115795[] = {Value((({ double t115799 = ({ Value t115798 = ({ Value t115797 = get(self, NM(81), SITE(78101)); add(t115797, Value(({ Value t115796 = get(q2_52000, NM(74), SITE(78102)); (num(t115796) * (0.1 + (0.2 * num(n22_52005)))); }))); }); (num(t115798) - num(get(q2_52000, NM(76), SITE(78103)))); }); (t115799 / num(get(q2_52000, NM(74), SITE(78104)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(141), SITE(78105)))))), Value((7.0 + (0.3 * num(get(self, NM(141), SITE(78106))))))}; call(G.clamp_25, undefined, t115795, uint32_t(3)); })); })) * num(dt_51998)))); set(t115789, NM(76), t115792, SITE(78107)); t115792; });
(void)({ Value t115804 = q2_52000; ({ const Value t115803 = ({ const Value t115801[] = {({ Value t115802 = get(q2_52000, NM(74), SITE(78108)); add(t115802, Value(((7.0 * num(n22_52005)) * num(dt_51998)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t115801, uint32_t(3)); }); set(t115804, NM(74), t115803, SITE(78109)); t115803; }); });
(void)({ Value t115809 = q2_52000; ({ const double t115808 = ({ Value t115807 = ({ const Value t115805[] = {get(q2_52000, NM(93), SITE(78110)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t115805, uint32_t(3)); }); (num(t115807) * (1.0 - num(({ const Value t115806[] = {get(q2_52000, NM(93), SITE(78111)), Value((num(get(q2_52000, NM(839), SITE(78112))) - 9.0)), get(q2_52000, NM(839), SITE(78113))}; call(G.ease_28, undefined, t115806, uint32_t(3)); })))); }); set(t115809, NM(818), Value(t115808), SITE(78114)); t115808; }); });
(void)({ Value t115812 = q2_52000; ({ const Value t115811 = ({ const Value t115810[] = {get(q2_52000, NM(93), SITE(78115)), Value((num(get(q2_52000, NM(839), SITE(78116))) - 26.0)), Value((num(get(q2_52000, NM(839), SITE(78117))) - 4.0))}; call(G.ease_28, undefined, t115810, uint32_t(3)); }); set(t115812, NM(313), t115811, SITE(78118)); t115811; }); });
(void)({ Value t115821 = q2_52000; ({ const Value t115820 = ({ Value t115819 = ({ const Value t115813 = get(q2_52000, NM(1705), SITE(78119)); truthy(t115813) ? t115813 : Value(0.0); }); add(t115819, Value(({ double t115818 = ({ double t115817 = ({ double t115815 = (num(n3_52004) * 0.9); (t115815 + ({ double t115814 = (0.5 * num(get(q2_52000, NM(85), SITE(78120)))); (t115814 * num(get(q2_52000, NM(607), SITE(78121)))); })); }); (t115817 - num(({ const Value t115816 = get(q2_52000, NM(1705), SITE(78122)); truthy(t115816) ? t115816 : Value(0.0); }))); }); (t115818 * (1.0 - std::exp(((-num(dt_51998)) / 3.0)))); }))); }); set(t115821, NM(1705), t115820, SITE(78123)); t115820; }); });
if (({ Value t115822 = get(q2_52000, NM(93), SITE(78124)); less(t115822, get(q2_52000, NM(839), SITE(78125)), 1); })) {
{
(void)({ const Value t115823 = null; set(self, NM(2690), t115823, SITE(78126)); t115823; });
(void)({ const double t115824 = (9.0 + (26.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); set(self, NM(2691), Value(t115824), SITE(78127)); t115824; });
}
}
return undefined;
}
// gnome 46864
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52224 = c[0]; Value e_52225 = c[1]; Value c2_52226 = c[2]; Value P14_52227 = c[3]; Value t_52228 = c[4]; 
(void)({ const Value t116504 = c2_52226; ({ const Value t116505[] = {Value((0.16 * std::sin((num(t_52228) * 1.6))))}; invoke(t116504, NM(526), SITE(78680), t116505, uint32_t(1)); }); });
(void)({ const Value t116506 = self; ({ const Value t116507[] = {c2_52226, P14_52227, Value(0.0), Value(1.25)}; invoke(t116506, NM(2717), SITE(78681), t116507, uint32_t(4)); }); });
return undefined;
}
// function 48010
Value w8368(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_52894 = c.fn->held_()[0]; const Value x_52928 = c.fn->held_()[1]; const Value o_52925 = c.fn->held_()[2]; const double m3_52927 = num(c.fn->held_()[3]); const Value PY_52902 = c.fn->held_()[4]; const Value world_52903 = c.fn->held_()[5]; const Value z_52926 = c.fn->held_()[6];   
return ({ const Value t118271 = self; ({ const Value t118272[] = {K_52894, add(x_52928, Value(((({ Value t118273 = get(o_52925, NM(85), SITE(80153)); (num(t118273) * num(get(o_52925, NM(11), SITE(80154)))); }) * 0.46) * m3_52927))), Value((num(x_52928) - ((({ Value t118274 = get(o_52925, NM(85), SITE(80155)); (num(t118274) * num(get(o_52925, NM(11), SITE(80156)))); }) * 0.46) * m3_52927))), ({ const Value t118275[] = {({ const Value t118276 = world_52903; ({ const Value t118277[] = {get(o_52925, NM(81), SITE(80157))}; invoke(t118276, NM(338), SITE(80158), t118277, uint32_t(1)); }); }), z_52926}; call(PY_52902, undefined, t118275, uint32_t(2)); }), Value(m3_52927)}; invoke(t118271, NM(1068), SITE(80159), t118272, uint32_t(5)); }); });
}
// penstock 54321
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value K_54311 = c[0]; Value i_54312 = c[1]; Value T4_54313 = c[2]; 
Value g_54314 = ({ const Value t121090 = K_54311; ({ const Value t121091[] = {Value(0.45), get(T4_54313, NM(191), SITE(81962))}; invoke(t121090, NM(349), SITE(81963), t121091, uint32_t(2)); }); }); Value P14_54315 = f89(K_54311, T4_54313, made(SHAPE(1148), {g_54314, Value((less(({ const Value t121092 = T4_54313; ({ const Value t121093[] = {Value(1.0)}; invoke(t121092, NM(97), SITE(81964), t121093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_54316 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill_54317 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_54318 = ({ const Value t121096 = get(({ Value t121094 = get(K_54311, NM(344), SITE(81965)); element(t121094, get(K_54311, NM(345), SITE(81966))); }), NM(2679), SITE(81967)); truthy(t121096) ? t121096 : get(({ Value t121095 = get(K_54311, NM(344), SITE(81968)); element(t121095, get(K_54311, NM(347), SITE(81969))); }), NM(2679), SITE(81970)); });
(void)({ const Value t121097 = ups_54316; ({ const Value t121098[] = {Value(function(w8549, "", 2, {hill_54317, i_54312, ups_54316}, 2))}; invoke(t121097, NM(12), SITE(81971), t121098, uint32_t(1)); }); });
(void)({ const Value t121099 = P14_54315; ({ const Value t121100[] = {hill_54317, ({ const Value t121101[] = {K_54311, get(i_54312, NM(74), SITE(81972)), (truthy(R3_54318) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__421, undefined, t121101, uint32_t(4)); })}; invoke(t121099, NM(203), SITE(81973), t121100, uint32_t(2)); }); });
(void)({ const Value t121102 = P14_54315; ({ const Value t121103[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t121102, NM(210), SITE(81974), t121103, uint32_t(2)); }); });
(void)({ const Value t121104 = P14_54315; ({ const Value t121105[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t121104, NM(210), SITE(81975), t121105, uint32_t(2)); }); });
if (!truthy(R3_54318)) {
{ double e_54324 = 0.0;
for (; (e_54324 < 26.0); (e_54324 = (e_54324 + 1.0))) {
{
Value u_54325 = ({ const Value t121107[] = {get(i_54312, NM(72), SITE(81976)), Value((80.0 + e_54324))}; call(G.hash_29, undefined, t121107, uint32_t(2)); }); double a2_54326 = (40.0 + (620.0 * num(u_54325))); double b_54327 = (((((a2_54326 < 236.0) ? ((a2_54326 - 10.0) * 0.6) : ((a2_54326 > 450.0) ? (150.0 - ((a2_54326 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t121108[] = {get(i_54312, NM(72), SITE(81977)), Value((110.0 + e_54324))}; call(G.hash_29, undefined, t121108, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_54326 > (130.0 - (b_54327 * 0.2))) || (b_54327 < ((a2_54326 * 0.55) - 14.0)))) {
(void)({ const Value t121109 = P14_54315; ({ const Value t121110[] = {Value(a2_54326), Value(b_54327), Value((15.0 + (7.0 * num(({ const Value t121111[] = {get(i_54312, NM(72), SITE(81978)), Value((140.0 + e_54324))}; call(G.hash_29, undefined, t121111, uint32_t(2)); }))))), TX(90), Value(e_54324)}; invoke(t121109, NM(221), SITE(81979), t121110, uint32_t(5)); }); });
}
}
} }
}
for (Walk t121112(listed({Value(0.0), Value(7.0)})); t121112.next();) { Value d_54328 = t121112.now();
{
(void)({ const Value t121113 = P14_54315; ({ const Value t121114[] = {listed({listed({listed({d_54328, Value(8.0)}), listed({add(Value(34.0), d_54328), Value(44.0)}), listed({add(Value(60.0), d_54328), Value(92.0)}), listed({add(Value(106.0), d_54328), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_54315, NM(191), SITE(81980))))))}; invoke(t121113, NM(205), SITE(81981), t121114, uint32_t(3)); }); });
(void)({ const Value t121115 = P14_54315; ({ const Value t121116[] = {listed({listed({listed({Value((num(d_54328) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_54328), Value(44.0)}), listed({add(Value(59.0), d_54328), Value(92.0)}), listed({add(Value(105.0), d_54328), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t121115, NM(205), SITE(81982), t121116, uint32_t(3)); }); });
}
}
for (Walk t121117(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t121117.next();) { const Value t121118 = listOf(t121117.now()); Value a2_54329 = element(t121118, 0.0); Value b_54330 = element(t121118, 1.0);
(void)({ const Value t121119 = P14_54315; ({ const Value t121120[] = {Value((num(a2_54329) - 3.0)), Value((num(b_54330) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121119, NM(204), SITE(81983), t121120, uint32_t(5)); }); });
}
(void)({ const Value t121121 = P14_54315; ({ const Value t121122[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t121121, NM(204), SITE(81984), t121122, uint32_t(5)); }); });
(void)({ const Value t121123 = P14_54315; ({ const Value t121124[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t121123, NM(123), SITE(81985), t121124, uint32_t(8)); }); });
(void)({ const Value t121125 = P14_54315; ({ const Value t121126[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_54312, NM(72), SITE(81986)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t121125, NM(214), SITE(81987), t121126, uint32_t(10)); }); });
(void)({ const Value t121127 = P14_54315; ({ const Value t121128[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t121127, NM(204), SITE(81988), t121128, uint32_t(5)); }); });
(void)({ const Value t121129 = P14_54315; ({ const Value t121130[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_54315, NM(196), SITE(81989)), Value(1.0)}; invoke(t121129, NM(205), SITE(81990), t121130, uint32_t(3)); }); });
return undefined;
}
// cliffabbey 54567
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value K_54463 = c[0]; Value i_54464 = c[1]; Value T4_54465 = c[2]; 
Value g_54466 = ({ const Value t121546 = K_54463; ({ const Value t121547[] = {Value(0.55), get(T4_54465, NM(191), SITE(82268))}; invoke(t121546, NM(349), SITE(82269), t121547, uint32_t(2)); }); }); Value P14_54467 = f89(K_54463, T4_54465, made(SHAPE(1148), {g_54466, Value((less(({ const Value t121548 = T4_54465; ({ const Value t121549[] = {Value(1.0)}; invoke(t121548, NM(97), SITE(82270), t121549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_54468 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_54471 = 0.0;
for (; (e_54471 <= 30.0); (e_54471 = (e_54471 + 1.0))) {
{
double u_54472 = (e_54471 / 30.0);
(void)({ const Value t121551 = l_54468; ({ const Value t121552[] = {listed({Value((((-140.0) + (280.0 * u_54472)) + (5.0 * (num(({ const Value t121553[] = {get(i_54464, NM(72), SITE(82271)), Value(e_54471), Value(5.0)}; call(G.hash_29, undefined, t121553, uint32_t(3)); })) - 0.5)))), Value(({ double t121556 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_54472))))) + (30.0 * num(({ const Value t121554[] = {get(i_54464, NM(72), SITE(82272)), Value(4.0), Value((u_54472 * 6.0))}; call(G.noise_30, undefined, t121554, uint32_t(3)); })))); (t121556 + (13.0 * (num(({ const Value t121555[] = {get(i_54464, NM(72), SITE(82273)), Value(e_54471)}; call(G.hash_29, undefined, t121555, uint32_t(2)); })) - 0.5))); }))})}; invoke(t121551, NM(5), SITE(82274), t121552, uint32_t(1)); }); });
}
} }
(void)({ const Value t121557 = l_54468; ({ const Value t121558[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t121557, NM(5), SITE(82275), t121558, uint32_t(1)); }); });
(void)({ const Value t121559 = P14_54467; ({ const Value t121560[] = {l_54468, ({ const Value t121561 = K_54463; ({ const Value t121562[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t121561, NM(245), SITE(82276), t121562, uint32_t(2)); }); })}; invoke(t121559, NM(203), SITE(82277), t121560, uint32_t(2)); }); });
if (less(get(K_54463, NM(300), SITE(82278)), Value(0.3), 1)) {
(void)({ const Value t121563[] = {K_54463, P14_54467, ({ const Value t121564 = l_54468; ({ const Value t121565[] = {Value(2.0), Value((-2.0))}; invoke(t121564, NM(187), SITE(82279), t121565, uint32_t(2)); }); }), Value(function(w8565, "", 1, {i_54464, K_54463}, 2))}; call(G.cap_422, undefined, t121563, uint32_t(4)); });
}
Value v_54469 = Value(array());
{ double e_54474 = 0.0;
for (; (e_54474 < 16.0); (e_54474 = (e_54474 + 1.0))) {
{
double a2_54475 = ({ double t121568 = ((-110.0) + (e_54474 * 15.0)); (t121568 + (8.0 * num(({ const Value t121567[] = {get(i_54464, NM(72), SITE(82280)), Value(e_54474), Value(6.0)}; call(G.hash_29, undefined, t121567, uint32_t(3)); })))); }); double j_54476 = (Jround((((a2_54475 + 140.0) / 280.0) * 30.0)) + 1.0); double b_54477 = ({ double t121570 = (num(element(element(l_54468, j_54476), 1.0)) - 8.0); Jmin(t121570, (66.0 + (80.0 * num(({ const Value t121569[] = {get(i_54464, NM(72), SITE(82281)), Value(e_54474), Value(2.0)}; call(G.hash_29, undefined, t121569, uint32_t(3)); }))))); }); double d_54478 = (14.0 + (18.0 * num(({ const Value t121571[] = {get(i_54464, NM(72), SITE(82282)), Value(e_54474), Value(7.0)}; call(G.hash_29, undefined, t121571, uint32_t(3)); }))));
if ((((a2_54475 < (-58.0)) || (a2_54475 > 60.0)) || ((b_54477 - d_54478) > 78.0))) {
(void)({ const Value t121572 = v_54469; ({ const Value t121573[] = {listed({listed({Value(a2_54475), Value(b_54477)}), listed({Value((a2_54475 + 1.5)), Value((b_54477 - (d_54478 * 0.5)))}), listed({Value(((a2_54475 + (6.0 * num(({ const Value t121574[] = {get(i_54464, NM(72), SITE(82283)), Value(e_54474), Value(8.0)}; call(G.hash_29, undefined, t121574, uint32_t(3)); })))) - 1.0)), Value((b_54477 - d_54478))})})}; invoke(t121572, NM(5), SITE(82284), t121573, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121575 = P14_54467; ({ const Value t121576[] = {v_54469, ({ const Value t121577 = K_54463; ({ const Value t121578[] = {G.BLACK2_263, Value(0.28)}; invoke(t121577, NM(188), SITE(82285), t121578, uint32_t(2)); }); }), Value(0.8)}; invoke(t121575, NM(205), SITE(82286), t121576, uint32_t(3)); }); });
Value w_54470 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t121579 = P14_54467; ({ const Value t121580[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_54470}; invoke(t121579, NM(204), SITE(82287), t121580, uint32_t(5)); }); });
(void)({ const Value t121581 = P14_54467; ({ const Value t121582[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_54464, NM(72), SITE(82288))}; invoke(t121581, NM(214), SITE(82289), t121582, uint32_t(9)); }); });
(void)({ const Value t121583 = P14_54467; ({ const Value t121584[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t121585 = P14_54467; ({ const Value t121586[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t121585, NM(209), SITE(82290), t121586, uint32_t(1)); }); })}; invoke(t121583, NM(203), SITE(82291), t121584, uint32_t(2)); }); });
(void)({ const Value t121587[] = {P14_54467, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_54464, NM(72), SITE(82292)), Value(1.0), w_54470}; call(G.bell3_1455, undefined, t121587, uint32_t(8)); });
(void)({ const Value t121588 = P14_54467; ({ const Value t121589[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t121588, NM(203), SITE(82293), t121589, uint32_t(2)); }); });
(void)({ const Value t121590 = P14_54467; ({ const Value t121591[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t121590, NM(205), SITE(82294), t121591, uint32_t(3)); }); });
(void)({ const Value t121592 = P14_54467; ({ const Value t121593[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t121592, NM(212), SITE(82295), t121593, uint32_t(3)); }); });
{ double e_54479 = 0.0;
for (; (e_54479 < 14.0); (e_54479 = (e_54479 + 1.0))) {
(void)({ const Value t121595 = P14_54467; ({ const Value t121596[] = {Value(((-136.0) + (e_54479 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t121597 = T4_54465; ({ const Value t121598[] = {Value(8.0), Value(e_54479)}; invoke(t121597, NM(97), SITE(82296), t121598, uint32_t(2)); }); }))))), TX(90), Value(e_54479)}; invoke(t121595, NM(221), SITE(82297), t121596, uint32_t(5)); }); });
} }
return undefined;
}
// function 55086
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54810 = c.fn->held_()[0];  Value K_54811 = c[0]; Value l_54812 = c[1]; Value T4_54813 = c[2]; 
for (Walk t122381(l_54812); t122381.next();) { Value p_54814 = t122381.now();
{
Value P14_54815 = ({ const Value t122382 = global(NM(2), SITE(82767)); ({ const Value t122383[] = {f89(K_54811, made(SHAPE(29), {get(p_54814, NM(0), SITE(82768)), get(p_54814, NM(33), SITE(82769)), get(T4_54813, NM(191), SITE(82770)), ({ const Value t122384[] = {K_54811, get(T4_54813, NM(74), SITE(82771))}; call(G.near23_1502, undefined, t122384, uint32_t(2)); }), get(T4_54813, NM(196), SITE(82772)), get(T4_54813, NM(97), SITE(82773))}), undefined), made(SHAPE(399), {K_54811})}; invoke(t122382, NM(400), SITE(82774), t122383, uint32_t(2)); }); });
(void)({ const Value t122385[] = {P14_54815, p_54814, T4_54813}; call(f3_54810, undefined, t122385, uint32_t(3)); });
}
}
return undefined;
}
// function 55157
Value w8653(const Call& c) { (void)c;     Value R3_54885 = c[0]; 
return Value((truthy(get(R3_54885, NM(2471), SITE(82889))) ? 1.0 : 0.0));
}
// sierra 58340
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56292 = c[0]; Value X_56293 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t126234[] = {sd_56292, Value(1428.0), Value((num(X_56293) / 3200.0))}; call(G.noise_30, undefined, t126234, uint32_t(3)); })))));
}
// wob 61304
double f9184(double q2_57451, Value s2_57432, Box* e_57441) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t128818[] = {s2_57432, e_57441->v, Value(q2_57451)}; call(G.hash_29, undefined, t128818, uint32_t(3)); })) - 0.5));
}
// y 61343
Value f9189(double a2_57476) { Globals& G = *now_; 
return ((a2_57476 < 0.0) ? ({ const Value t128899[] = {Value(0.0), Value(36.0), ({ const Value t128900[] = {Value(a2_57476), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t128900, uint32_t(3)); })}; call(G.mix_26, undefined, t128899, uint32_t(3)); }) : ({ const Value t128901[] = {Value(38.0), Value(0.0), ({ const Value t128902[] = {Value(a2_57476), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t128902, uint32_t(3)); })}; call(G.mix_26, undefined, t128901, uint32_t(3)); }));
}
// ropeteam 61865
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value K_57844 = c[0]; Value q2_57845 = c[1]; Value T4_57846 = c[2]; 
Value P14_57847 = f89(K_57844, T4_57846, undefined);
(void)({ const Value t129821 = P14_57847; ({ const Value t129822[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t129821, NM(203), SITE(87393), t129822, uint32_t(2)); }); });
(void)({ const Value t129823 = P14_57847; ({ const Value t129824[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t129823, NM(210), SITE(87394), t129824, uint32_t(2)); }); });
(void)({ const Value t129825 = P14_57847; ({ const Value t129826[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t129825, NM(205), SITE(87395), t129826, uint32_t(3)); }); });
double b_57848 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t129827 = (num(get(K_57844, NM(94), SITE(87396))) * 0.1); add(Value(t129827), get(q2_57845, NM(78), SITE(87397))); })))))));
(void)({ const Value t129828 = P14_57847; ({ const Value t129829[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_57848 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t129828, NM(205), SITE(87398), t129829, uint32_t(3)); }); });
(void)({ const Value t129830[] = {K_57844, get(q2_57845, NM(74), SITE(87399)), ({ const Value t129831 = P14_57847; ({ const Value t129832[] = {Value((-1.6))}; invoke(t129831, NM(76), SITE(87400), t129832, uint32_t(1)); }); }), ({ const Value t129833 = P14_57847; ({ const Value t129834[] = {Value((b_57848 - 0.85))}; invoke(t129833, NM(198), SITE(87401), t129834, uint32_t(1)); }); }), Value(((num(get(q2_57845, NM(78), SITE(87402))) * 3.0) + 9.0)), made(SHAPE(1507), {Value(1.0), TX(7018), TX(7019), Value(4.0), TX(7020), made(SHAPE(1240), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_57844, NM(94), SITE(87403))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1744, undefined, t129830, uint32_t(6)); });
(void)({ const Value t129835[] = {K_57844, q2_57845, Value((-3.8)), made(SHAPE(1164), {TX(608), Value(1.0), Value(4.0), TX(1988)})}; call(G.one4_1743, undefined, t129835, uint32_t(4)); });
(void)({ const Value t129836[] = {K_57844, q2_57845, Value(5.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129836, uint32_t(5)); });
return undefined;
}
// weatherballoon 62504
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_58219 = c[0]; Value q2_58220 = c[1]; Value T4_58221 = c[2]; 
Value P14_58222 = f89(K_58219, T4_58221, undefined); double u_58223 = Jmod((num(get(K_58219, NM(94), SITE(87930))) * 0.03), 1.0); double b_58224 = (3.0 + (60.0 * Jpow(num(({ const Value t130731[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130731, uint32_t(3)); })), 1.4))); double a2_58225 = (16.0 * num(({ const Value t130732[] = {Value(u_58223), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130732, uint32_t(3)); }))); double r_58226 = 1.1;
if ((u_58223 < 0.97)) {
{
(void)({ const Value t130733 = P14_58222; ({ const Value t130734[] = {Value(a2_58225), Value((b_58224 + r_58226)), Value(r_58226), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t130733, NM(207), SITE(87931), t130734, uint32_t(4)); }); });
(void)({ const Value t130735 = P14_58222; ({ const Value t130736[] = {listed({listed({listed({Value(a2_58225), Value(b_58224)}), listed({Value((a2_58225 - 0.2)), Value((b_58224 - 2.2))})})}), get(P14_58222, NM(196), SITE(87932)), Value(0.7)}; invoke(t130735, NM(205), SITE(87933), t130736, uint32_t(3)); }); });
(void)({ const Value t130737 = P14_58222; ({ const Value t130738[] = {Value((a2_58225 - 0.4)), Value((b_58224 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130737, NM(204), SITE(87934), t130738, uint32_t(5)); }); });
}
}
(void)({ const Value t130739[] = {K_58219, q2_58220, Value((-5.0)), TX(1267), Value(5.4), TX(6988)}; call(G.lying_1748, undefined, t130739, uint32_t(6)); });
(void)({ const Value t130740[] = {K_58219, q2_58220, Value((-1.4)), made(SHAPE(1161), {Value(1.0), ((u_58223 < 0.25) ? TX(940) : TX(48))})}; call(G.one4_1743, undefined, t130740, uint32_t(4)); });
(void)({ const Value t130741[] = {K_58219, q2_58220, Value(1.4), made(SHAPE(1161), {Value((-1.0)), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130741, uint32_t(5)); });
return undefined;
}
// each 64756
Value w9545(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0]; const Value l_59359 = c.fn->held_()[1]; const Value T4_59357 = c.fn->held_()[2];  Value j_59362 = c[0]; 
return made(SHAPE(1566), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89285))) * 0.7)), j_59362)))))), Value((equal(element(l_59359, j_59362), TX(1022)) ? (0.86 + (0.22 * num(({ const Value t133148 = T4_59357; ({ const Value t133149[] = {add(Value(20.0), j_59362)}; invoke(t133148, NM(97), SITE(89286), t133149, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t133150 = T4_59357; ({ const Value t133151[] = {add(Value(20.0), j_59362)}; invoke(t133150, NM(97), SITE(89287), t133151, uint32_t(1)); }); }))))))});
}
// guineas 64824
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value K_59428 = c[0]; Value q2_59429 = c[1]; Value T4_59430 = c[2]; 
(void)({ Value t133275 = ({ const Value t133274[] = {T4_59430, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1837, undefined, t133274, uint32_t(4)); }); f2461(K_59428, q2_59429, T4_59430, TX(852), t133275, 0.55, 0.55, 26.0, made(SHAPE(1563), {Value(function(w9563, "each", 1, {K_59428}, 2))})); });
return undefined;
}
// function 64938
Value w9589(const Call& c) { (void)c;     Value y_59544 = c[0]; 
return listed({listed({Value((-1.5)), y_59544}), listed({Value(0.1), add(y_59544, Value(0.03))})});
}
// windpump 65563
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value K_59969 = c[0]; Value i_59970 = c[1]; Value T4_59971 = c[2]; 
if (!truthy(({ const Value t134846[] = {K_59969, i_59970, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t134846, uint32_t(4)); }))) {
return undefined;
}
Value P14_59972 = ({ const Value t134847[] = {K_59969, i_59970, T4_59971}; call(G.at5_1856, undefined, t134847, uint32_t(3)); });
(void)({ const Value t134848[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90388)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t134849 = T4_59971; ({ const Value t134850[] = {Value(1.0)}; invoke(t134849, NM(97), SITE(90389), t134850, uint32_t(1)); }); })))))}; call(G.pumpWheel_1859, undefined, t134848, uint32_t(5)); });
(void)({ const Value t134851[] = {K_59969, P14_59972, get(T4_59971, NM(197), SITE(90390)), Value(2.4), Value(7.0)}; call(G.dam_1860, undefined, t134851, uint32_t(5)); });
(void)({ const Value t134852 = P14_59972; ({ const Value t134853[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_59971, NM(195), SITE(90391)), Value(1.4)}; invoke(t134852, NM(205), SITE(90392), t134853, uint32_t(3)); }); });
(void)({ const Value t134854 = P14_59972; ({ const Value t134855[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t134856 = T4_59971; ({ const Value t134857[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t134856, NM(197), SITE(90393), t134857, uint32_t(1)); }); })}; invoke(t134854, NM(204), SITE(90394), t134855, uint32_t(5)); }); });
Value k_59973 = (equal(get(get(K_59969, NM(91), SITE(90395)), NM(348), SITE(90396)), TX(7219)) ? TX(1218) : TX(1139));
(void)({ const Value t134858[] = {K_59969, ({ const Value t134859[] = {K_59969, get(i_59970, NM(72), SITE(90397)), Value((-2.0))}; call(G.day10_1819, undefined, t134859, uint32_t(3)); }), Value(function(w9671, "", 0, {K_59969, k_59973, i_59970}, 2))}; call(G.show_1821, undefined, t134858, uint32_t(3)); });
(void)({ Value t134860 = add(get(i_59970, NM(81), SITE(90398)), Value(12.0)); Value t134861 = get(i_59970, NM(74), SITE(90399)); Value t134862 = get(i_59970, NM(72), SITE(90400)); f2458(K_59969, TX(1894), t134860, t134861, Value(5.0), t134862, get(T4_59971, NM(197), SITE(90401)), undefined, undefined); });
return undefined;
}
// mosque 65914
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K_60177 = c[0]; Value i_60178 = c[1]; Value T4_60179 = c[2]; 
if (!truthy(({ const Value t135600[] = {K_60177, i_60178, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135600, uint32_t(4)); }))) {
return undefined;
}
Value P14_60180 = ({ const Value t135601[] = {K_60177, i_60178, T4_60179}; call(G.at5_1856, undefined, t135601, uint32_t(3)); }); Value w_60181 = ({ const Value t135602 = T4_60179; ({ const Value t135603[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t135602, NM(197), SITE(90939), t135603, uint32_t(1)); }); }); Value g_60182 = ({ const Value t135604 = T4_60179; ({ const Value t135605[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t135604, NM(197), SITE(90940), t135605, uint32_t(1)); }); }); Value lit6_60183 = ({ const Value t135606 = get(K_60177, NM(190), SITE(90941)); ({ const Value t135607[] = {({ const Value t135608[] = {get(i_60178, NM(72), SITE(90942)), Value(772.0)}; call(G.hash_29, undefined, t135608, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t135606, NM(171), SITE(90943), t135607, uint32_t(4)); }); });
(void)({ const Value t135609 = P14_60180; ({ const Value t135610[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_60181}; invoke(t135609, NM(204), SITE(90944), t135610, uint32_t(5)); }); });
(void)({ const Value t135611 = P14_60180; ({ const Value t135612[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_60182}; invoke(t135611, NM(204), SITE(90945), t135612, uint32_t(5)); }); });
{ double e_60185 = 0.0;
for (; (e_60185 < 5.0); (e_60185 = (e_60185 + 1.0))) {
{
double x_60186 = ((-8.0) + (e_60185 * 2.6));
(void)({ const Value t135614 = P14_60180; ({ const Value t135615[] = {listed({listed({Value(x_60186), Value(0.0)}), listed({Value(x_60186), Value(2.4)}), listed({Value((x_60186 + 0.7)), Value(3.4)}), listed({Value((x_60186 + 1.4)), Value(2.4)}), listed({Value((x_60186 + 1.4)), Value(0.0)})}), ({ const Value t135616 = T4_60179; ({ const Value t135617[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t135616, NM(197), SITE(90946), t135617, uint32_t(1)); }); })}; invoke(t135614, NM(203), SITE(90947), t135615, uint32_t(2)); }); });
if (less(lit6_60183, Value(0.02), 1)) {
(void)({ const Value t135618 = P14_60180; ({ const Value t135619[] = {listed({listed({Value(x_60186), Value(0.0)}), listed({Value(x_60186), Value(2.4)}), listed({Value((x_60186 + 0.7)), Value(3.4)}), listed({Value((x_60186 + 1.4)), Value(2.4)}), listed({Value((x_60186 + 1.4)), Value(0.0)})}), ({ const Value t135620 = K_60177; ({ const Value t135621[] = {G.WARM9_1825, Value((0.7 * num(lit6_60183)))}; invoke(t135620, NM(188), SITE(90948), t135621, uint32_t(2)); }); }), Value(false)}; invoke(t135618, NM(203), SITE(90949), t135619, uint32_t(3)); }); });
}
}
} }

(void)f9702((-2.0), 5.4, 2.9, P14_60180, g_60182);
(void)({ const Value t135622 = P14_60180; ({ const Value t135623[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_60181}; invoke(t135622, NM(204), SITE(90950), t135623, uint32_t(5)); }); });
(void)({ const Value t135624 = P14_60180; ({ const Value t135625[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_60182}; invoke(t135624, NM(204), SITE(90951), t135625, uint32_t(5)); }); });
(void)({ const Value t135626 = P14_60180; ({ const Value t135627[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_60182}; invoke(t135626, NM(204), SITE(90952), t135627, uint32_t(5)); }); });
(void)f9702(7.1, 13.4, 1.1, P14_60180, g_60182);
if (less(lit6_60183, Value(0.2), 1)) {
(void)({ const Value t135628 = P14_60180; ({ const Value t135629[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t135630 = K_60177; ({ const Value t135631[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_60183}; invoke(t135630, NM(188), SITE(90953), t135631, uint32_t(2)); }); })}; invoke(t135628, NM(207), SITE(90954), t135629, uint32_t(4)); }); });
}
{ double j_60193 = 0.0;
for (; (j_60193 < 4.0); (j_60193 = (j_60193 + 1.0))) {
(void)({ const Value t135633 = K_60177; ({ const Value t135634[] = {Value(({ double t135635 = (num(get(i_60178, NM(81), SITE(90955))) - 11.0); (t135635 - (j_60193 * 1.4)); })), Value((num(get(i_60178, NM(74), SITE(90956))) - 1.0)), ({ Obj* t135636 = object(5); copyInto(t135636, ({ const Value t135637 = K_60177; ({ const Value t135638[] = {Value(Jmod(num(({ Value t135639 = get(i_60178, NM(72), SITE(90957)); add(t135639, Value(j_60193)); })), 47.0))}; invoke(t135637, NM(323), SITE(90958), t135638, uint32_t(1)); }); })); t135636->put(NM(102), TX(340)); t135636->put(NM(103), TX(340)); t135636->put(NM(115), Value(1.0)); t135636->put(NM(116), TX(323)); Value{t135636}; })}; invoke(t135633, NM(96), SITE(90959), t135634, uint32_t(3)); }); });
} }
(void)({ Value t135640 = add(get(i_60178, NM(81), SITE(90960)), Value(12.0)); Value t135641 = get(i_60178, NM(74), SITE(90961)); Value t135642 = get(i_60178, NM(72), SITE(90962)); f2458(K_60177, TX(7233), t135640, t135641, Value(9.0), t135642, get(T4_60179, NM(197), SITE(90963)), undefined, undefined); });
return undefined;
}
// lookout 69357
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K_61820 = c[0]; Value q2_61821 = c[1]; Value T4_61822 = c[2]; 
Value P14_61823 = ({ const Value t140195[] = {K_61820, get(T4_61822, NM(0), SITE(93848)), get(T4_61822, NM(33), SITE(93849)), get(T4_61822, NM(191), SITE(93850)), get(T4_61822, NM(196), SITE(93851))}; call(G.pen4_1916, undefined, t140195, uint32_t(5)); }); Value f3_61824 = get(T4_61822, NM(134), SITE(93852)); const Value t140196 = T4_61822; needObject(t140196); Value r_61825 = get(t140196, NM(97), SITE(93853)); Value l_61826 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t140197 = 0.9; set(get(K_61820, NM(99), SITE(93854)), NM(135), Value(t140197), SITE(93855)); t140197; });
{ double a2_61827 = (-7.0);
for (; (a2_61827 <= 7.0); (void)(a2_61827 = (a2_61827 + 2.0))) {
(void)({ const Value t140199 = l_61826; ({ const Value t140200[] = {listed({listed({Value(a2_61827), Value(0.0)}), listed({Value(a2_61827), Value(0.95)})})}; invoke(t140199, NM(5), SITE(93856), t140200, uint32_t(1)); }); });
} }
(void)({ const Value t140201 = K_61820; ({ const Value t140202[] = {Value((num(get(q2_61821, NM(81), SITE(93857))) - 5.0)), add(get(q2_61821, NM(74), SITE(93858)), Value(0.2)), ({ Obj* t140203 = object(3); copyInto(t140203, ({ const Value t140204 = K_61820; ({ const Value t140205[] = {add(get(q2_61821, NM(78), SITE(93859)), Value(1.0))}; invoke(t140204, NM(323), SITE(93860), t140205, uint32_t(1)); }); })); t140203->put(NM(84), TX(940)); t140203->put(NM(85), Value(1.0)); Value{t140203}; })}; invoke(t140201, NM(96), SITE(93861), t140202, uint32_t(3)); }); });
(void)({ const Value t140206 = K_61820; ({ const Value t140207[] = {Value((num(get(q2_61821, NM(81), SITE(93862))) - 5.8)), add(get(q2_61821, NM(74), SITE(93863)), Value(0.2)), ({ Obj* t140208 = object(3); copyInto(t140208, ({ const Value t140209 = K_61820; ({ const Value t140210[] = {add(get(q2_61821, NM(78), SITE(93864)), Value(2.0))}; invoke(t140209, NM(323), SITE(93865), t140210, uint32_t(1)); }); })); t140208->put(NM(84), TX(48)); t140208->put(NM(85), Value(1.0)); Value{t140208}; })}; invoke(t140206, NM(96), SITE(93866), t140207, uint32_t(3)); }); });
(void)({ const Value t140211 = P14_61823; ({ const Value t140212[] = {l_61826, ({ const Value t140213[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_61824, undefined, t140213, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_61822, NM(191), SITE(93867))))))}; invoke(t140211, NM(205), SITE(93868), t140212, uint32_t(3)); }); });
(void)({ const Value t140214 = K_61820; ({ const Value t140215[] = {Value((num(get(q2_61821, NM(81), SITE(93869))) - 3.0)), Value((num(get(q2_61821, NM(74), SITE(93870))) - 0.4)), ({ Obj* t140216 = object(3); copyInto(t140216, ({ const Value t140217 = K_61820; ({ const Value t140218[] = {get(q2_61821, NM(78), SITE(93871))}; invoke(t140217, NM(323), SITE(93872), t140218, uint32_t(1)); }); })); t140216->put(NM(10), TX(607)); t140216->put(NM(85), Value((-1.0))); Value{t140216}; })}; invoke(t140214, NM(96), SITE(93873), t140215, uint32_t(3)); }); });
{ double e_61828 = 0.0;
for (; (e_61828 < 3.0); (e_61828 = (e_61828 + 1.0))) {
(void)({ const Value t140220[] = {K_61820, ({ Value t140221 = add(get(q2_61821, NM(81), SITE(93874)), Value(1.0)); add(t140221, Value((e_61828 * 1.1))); }), Value((num(get(q2_61821, NM(74), SITE(93875))) - 0.6)), Value(({ double t140223 = double(i32((num(({ const Value t140222[] = {Value(3.0)}; call(r_61825, undefined, t140222, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t140223 + e_61828); }))}; call(G.scoot_1973, undefined, t140220, uint32_t(4)); });
} }
if (less(({ const Value t140224[] = {Value(1.0)}; call(r_61825, undefined, t140224, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t140225 = P14_61823; ({ const Value t140226[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t140227[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_61824, undefined, t140227, uint32_t(1)); })}; invoke(t140225, NM(204), SITE(93876), t140226, uint32_t(5)); }); });
(void)({ const Value t140228 = P14_61823; ({ const Value t140229[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_61822, NM(196), SITE(93877)), Value(1.2)}; invoke(t140228, NM(205), SITE(93878), t140229, uint32_t(3)); }); });
(void)({ const Value t140230 = P14_61823; ({ const Value t140231[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t140232[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_61824, undefined, t140232, uint32_t(1)); })}; invoke(t140230, NM(203), SITE(93879), t140231, uint32_t(2)); }); });
(void)({ const Value t140233 = K_61820; ({ const Value t140234[] = {add(get(q2_61821, NM(81), SITE(93880)), Value(7.2)), get(q2_61821, NM(74), SITE(93881)), ({ Obj* t140235 = object(3); copyInto(t140235, ({ const Value t140236 = K_61820; ({ const Value t140237[] = {add(get(q2_61821, NM(78), SITE(93882)), Value(5.0))}; invoke(t140236, NM(323), SITE(93883), t140237, uint32_t(1)); }); })); t140235->put(NM(84), TX(48)); t140235->put(NM(85), Value((-1.0))); Value{t140235}; })}; invoke(t140233, NM(96), SITE(93884), t140234, uint32_t(3)); }); });
}
}
return undefined;
}
// teapickers 71338
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62688 = c[0]; Value q2_62689 = c[1]; Value T4_62690 = c[2]; 
double n3_62691 = (5.0 + double(i32((num(({ const Value t142732 = T4_62690; ({ const Value t142733[] = {Value(1.0)}; invoke(t142732, NM(97), SITE(95387), t142733, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_62692 = get(T4_62690, NM(134), SITE(95388)); const Value t142734 = K_62688; needObject(t142734); Value c2_62693 = get(t142734, NM(99), SITE(95389));
{ double j_62694 = 0.0;
for (; (j_62694 < n3_62691); (j_62694 = (j_62694 + 1.0))) {
{
Value X_62695 = ({ Value t142739 = ({ Value t142736 = get(q2_62689, NM(81), SITE(95390)); add(t142736, Value(((j_62694 - (n3_62691 / 2.0)) * 2.3))); }); add(t142739, Value((0.7 * num(({ const Value t142737 = T4_62690; ({ const Value t142738[] = {Value((3.0 + j_62694))}; invoke(t142737, NM(97), SITE(95391), t142738, uint32_t(1)); }); }))))); }); Value z_62696 = ({ Value t142740 = get(q2_62689, NM(74), SITE(95392)); add(t142740, Value((Jmod(j_62694, 3.0) * 0.9))); });
(void)({ const Value t142741 = K_62688; ({ const Value t142742[] = {X_62695, z_62696, ({ Obj* t142743 = object(4); copyInto(t142743, ({ const Value t142744 = K_62688; ({ const Value t142745[] = {Value(({ double t142746 = (num(get(q2_62689, NM(78), SITE(95393))) * 3.0); (t142746 + j_62694); }))}; invoke(t142744, NM(323), SITE(95394), t142745, uint32_t(1)); }); })); t142743->put(NM(84), ((std::sin(({ double t142747 = (num(get(K_62688, NM(94), SITE(95395))) * 0.3); (t142747 + (j_62694 * 2.0)); })) > 0.8) ? TX(48) : TX(608))); t142743->put(NM(85), Value((truthy(Jmod(j_62694, 4.0)) ? 1.0 : (-1.0)))); t142743->put(NM(107), Value(0.96)); Value{t142743}; })}; invoke(t142741, NM(96), SITE(95396), t142742, uint32_t(3)); }); });
const Value t142749 = listOf(({ const Value t142748[] = {K_62688, X_62695, z_62696}; call(G.foot4_1958, undefined, t142748, uint32_t(3)); })); Value x_62697 = element(t142749, 0.0); Value y_62698 = element(t142749, 1.0); Value m3_62699 = element(t142749, 2.0); Value P14_62700 = ({ const Value t142750[] = {K_62688, x_62697, y_62698, m3_62699, get(T4_62690, NM(196), SITE(95397)), Value((truthy(Jmod(j_62694, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142750, uint32_t(6)); });
if (less(m3_62699, Value(3.0), 1)) {
{
(void)({ const Value t142751 = P14_62700; ({ const Value t142752[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t142753[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_62692, undefined, t142753, uint32_t(1)); })}; invoke(t142751, NM(203), SITE(95398), t142752, uint32_t(2)); }); });
(void)({ const Value t142754 = P14_62700; ({ const Value t142755[] = {({ const Value t142756[] = {({ Value t142757 = get(q2_62689, NM(78), SITE(95399)); add(t142757, Value(j_62694)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t142756, uint32_t(7)); }), ({ const Value t142758[] = {listed({Value(136.0), Value(172.0), Value(74.0)})}; call(f3_62692, undefined, t142758, uint32_t(1)); })}; invoke(t142754, NM(203), SITE(95400), t142755, uint32_t(2)); }); });
(void)({ const Value t142759[] = {K_62688, add(x_62697, Value(({ double t142760 = (0.1 * num(m3_62699)); (t142760 * num(get(P14_62700, NM(85), SITE(95401)))); }))), y_62698, m3_62699, Value(1.7), Value(0.27), z_62696}; call(G.cone4_1957, undefined, t142759, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t142761 = c2_62693; invoke(t142761, NM(132), SITE(95402), nullptr, uint32_t(0)); });
for (Walk t142762(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t142762.next();) { const Value t142763 = listOf(t142762.now()); Value dz__62701 = element(t142763, 0.0); Value y02_62702 = element(t142763, 1.0);
{
Value z_62703 = add(get(q2_62689, NM(74), SITE(95403)), dz__62701);
{ double e_62704 = 0.0;
for (; (e_62704 < 30.0); (e_62704 = (e_62704 + 1.0))) {
{
const Value t142770 = listOf(({ const Value t142765[] = {K_62688, ({ Value t142769 = ({ Value t142766 = get(q2_62689, NM(81), SITE(95404)); add(t142766, Value(((e_62704 - 15.0) * 0.8))); }); add(t142769, Value((0.2 * num(({ const Value t142767 = T4_62690; ({ const Value t142768[] = {Value(e_62704)}; invoke(t142767, NM(97), SITE(95405), t142768, uint32_t(1)); }); }))))); }), z_62703}; call(G.foot4_1958, undefined, t142765, uint32_t(3)); })); Value px3_62705 = element(t142770, 0.0); Value y_62706 = element(t142770, 1.0); Value m3_62707 = element(t142770, 2.0); double h4_62708 = (num(add(y02_62702, Value((0.12 * num(({ const Value t142771 = T4_62690; ({ const Value t142772[] = {Value((e_62704 + 40.0))}; invoke(t142771, NM(97), SITE(95406), t142772, uint32_t(1)); }); })))))) * num(m3_62707));
(void)({ const Value t142773 = c2_62693; ({ const Value t142774[] = {add(px3_62705, Value((0.52 * num(m3_62707)))), Value((num(y_62706) - (h4_62708 * 0.6)))}; invoke(t142773, NM(139), SITE(95407), t142774, uint32_t(2)); }); });
(void)({ const Value t142775 = c2_62693; ({ const Value t142776[] = {px3_62705, Value((num(y_62706) - (h4_62708 * 0.6))), Value((0.52 * num(m3_62707))), Value((h4_62708 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142775, NM(133), SITE(95408), t142776, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t142778 = ({ const Value t142777[] = {listed({Value(98.0), Value(142.0), Value(60.0)})}; call(f3_62692, undefined, t142777, uint32_t(1)); }); set(c2_62693, NM(49), t142778, SITE(95409)); t142778; });
(void)({ const Value t142779 = c2_62693; invoke(t142779, NM(134), SITE(95410), nullptr, uint32_t(0)); });
return undefined;
}
// oxcart 71380
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K_62718 = c[0]; Value q2_62719 = c[1]; Value T4_62720 = c[2]; 
double dir_62721 = (less(({ const Value t142819 = T4_62720; ({ const Value t142820[] = {Value(1.0)}; invoke(t142819, NM(97), SITE(95441), t142820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62722 = (Jmod((Jmod(({ double t142823 = (num(get(K_62718, NM(94), SITE(95442))) * 1.0); (t142823 + (num(({ const Value t142821 = T4_62720; ({ const Value t142822[] = {Value(2.0)}; invoke(t142821, NM(97), SITE(95443), t142822, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_62723 = add(get(q2_62719, NM(81), SITE(95444)), Value((dir_62721 * u_62722))); const Value t142825 = listOf(({ const Value t142824[] = {K_62718, X_62723, get(q2_62719, NM(74), SITE(95445))}; call(G.foot4_1958, undefined, t142824, uint32_t(3)); })); Value x_62724 = element(t142825, 0.0); Value y_62725 = element(t142825, 1.0); Value m3_62726 = element(t142825, 2.0); Value P14_62727 = ({ const Value t142826[] = {K_62718, x_62724, y_62725, m3_62726, get(T4_62720, NM(196), SITE(95446)), Value(dir_62721)}; call(G.pen4_1916, undefined, t142826, uint32_t(6)); }); Value f3_62728 = get(T4_62720, NM(134), SITE(95447)); Value a2_62729 = get(get(K_62718, NM(99), SITE(95448)), NM(151), SITE(95449)); bool hay_62730 = less(({ const Value t142827 = T4_62720; ({ const Value t142828[] = {Value(3.0)}; invoke(t142827, NM(97), SITE(95450), t142828, uint32_t(1)); }); }), Value(0.55), 0); const Value t142829 = K_62718; needObject(t142829); Value c2_62731 = get(t142829, NM(99), SITE(95451));
(void)({ const double t142831 = (num(a2_62729) * num(({ const Value t142830[] = {Value(std::fabs(u_62722)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142830, uint32_t(3)); }))); set(c2_62731, NM(151), Value(t142831), SITE(95452)); t142831; });
for (Walk t142832(listed({Value(1.0), Value(0.0)})); t142832.next();) { Value e_62733 = t142832.now();
(void)({ const Value t142833 = K_62718; ({ const Value t142834[] = {TX(7322), add(X_62723, Value((dir_62721 * (2.7 + (num(e_62733) * 0.25))))), ({ Value t142835 = get(q2_62719, NM(74), SITE(95453)); add(t142835, Value((num(e_62733) * 0.9))); }), made(SHAPE(1630), {Value(dir_62721), add(Value((u_62722 * 1.5)), e_62733), (truthy(e_62733) ? TX(6669) : TX(7323)), add(Value((num(get(K_62718, NM(94), SITE(95454))) * 1.2)), e_62733), TX(7324)})}; invoke(t142833, NM(914), SITE(95455), t142834, uint32_t(4)); }); });
}
(void)({ const Value t142836 = P14_62727; ({ const Value t142837[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t142838[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142838, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_62726))))}; invoke(t142836, NM(205), SITE(95456), t142837, uint32_t(3)); }); });
(void)({ const Value t142839 = P14_62727; ({ const Value t142840[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t142841[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142841, uint32_t(1)); })}; invoke(t142839, NM(204), SITE(95457), t142840, uint32_t(5)); }); });
if (hay_62730) {
(void)({ const Value t142842 = P14_62727; ({ const Value t142843[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t142844[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_62728, undefined, t142844, uint32_t(1)); })}; invoke(t142842, NM(456), SITE(95458), t142843, uint32_t(2)); }); });
} else {
{
(void)({ const Value t142845 = P14_62727; ({ const Value t142846[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t142847[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62728, undefined, t142847, uint32_t(1)); }), Value(1.2)}; invoke(t142845, NM(205), SITE(95459), t142846, uint32_t(3)); }); });
{ double e_62734 = 0.0;
for (; (e_62734 < 2.0); (e_62734 = (e_62734 + 1.0))) {
{
(void)({ const Value t142849 = P14_62727; ({ const Value t142850[] = {listed({listed({Value(((-1.6) + (e_62734 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_62734 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_62734 * 0.8))), Value(1.0)})}), ({ const Value t142851[] = {({ Value t142852 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t142852, e_62734); })}; call(f3_62728, undefined, t142851, uint32_t(1)); })}; invoke(t142849, NM(203), SITE(95460), t142850, uint32_t(2)); }); });
(void)({ const Value t142853 = P14_62727; ({ const Value t142854[] = {Value(((-1.37) + (e_62734 * 0.8))), Value(1.9), Value(0.13), ({ const Value t142855[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62728, undefined, t142855, uint32_t(1)); })}; invoke(t142853, NM(207), SITE(95461), t142854, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t142856 = P14_62727; ({ const Value t142857[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t142858[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_62728, undefined, t142858, uint32_t(1)); })}; invoke(t142856, NM(203), SITE(95462), t142857, uint32_t(2)); }); });
(void)({ const Value t142859 = P14_62727; ({ const Value t142860[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t142861[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_62728, undefined, t142861, uint32_t(1)); })}; invoke(t142859, NM(207), SITE(95463), t142860, uint32_t(4)); }); });
(void)({ const Value t142862[] = {K_62718, ({ const Value t142863 = P14_62727; ({ const Value t142864[] = {Value(1.1)}; invoke(t142863, NM(76), SITE(95464), t142864, uint32_t(1)); }); }), y_62725, m3_62726, Value(1.94), Value(0.25)}; call(G.cone4_1957, undefined, t142862, uint32_t(6)); });
double R3_62732 = 0.74;
(void)({ const Value t142865 = P14_62727; ({ const Value t142866[] = {Value((-0.5)), Value(R3_62732), Value(R3_62732), null, Value(true)}; invoke(t142865, NM(207), SITE(95465), t142866, uint32_t(5)); }); });
(void)({ const Value t142867 = P14_62727; ({ const Value t142868[] = {Value((-0.5)), Value(R3_62732), Value((R3_62732 - 0.1)), null, Value(true)}; invoke(t142867, NM(207), SITE(95466), t142868, uint32_t(5)); }); });
(void)({ const Value t142869 = P14_62727; ({ const Value t142870[] = {Value((-0.5)), Value(R3_62732), Value(0.13), ({ const Value t142871[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_62728, undefined, t142871, uint32_t(1)); })}; invoke(t142869, NM(207), SITE(95467), t142870, uint32_t(4)); }); });
(void)({ const Value t142872 = P14_62727; ({ const Value t142873[] = {({ const Value t142874 = global(NM(126), SITE(95468)); ({ const Value t142875[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10097, "", 2, {Value(u_62722), Value(R3_62732)}, 2))}; invoke(t142874, NM(127), SITE(95469), t142875, uint32_t(2)); }); }), ({ const Value t142876[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62728, undefined, t142876, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_62726))))}; invoke(t142872, NM(205), SITE(95470), t142873, uint32_t(3)); }); });
(void)({ const Value t142877 = a2_62729; set(c2_62731, NM(151), t142877, SITE(95471)); t142877; });
return undefined;
}
// function 71636
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62884 = c.fn->held_()[0]; const Value P14_62885 = c.fn->held_()[1];  const Value t143286 = listOf(c[0]); Value x_62888 = element(t143286, 0.0); Value y_62889 = element(t143286, 1.0); 
return listed({Value(({ double t143288 = (num(x_62888) * (-num(({ const Value t143287[] = {K_62884}; call(G.sunSide2_1920, undefined, t143287, uint32_t(1)); })))); (t143288 * num(get(P14_62885, NM(85), SITE(95771)))); })), y_62889});
}
// roll 71642
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62891 = c[0]; Value k_62892 = c[1]; Value X_62893 = c[2]; Value z_62894 = c[3]; 
return Value(({ double t143298 = ({ double t143296 = (num(({ const Value t143294[] = {sd_62891, k_62892, Value((num(X_62893) / ((num(z_62894) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t143294, uint32_t(3)); })) * 0.6); (t143296 + (num(({ const Value t143295[] = {sd_62891, add(k_62892, Value(40.0)), Value((num(X_62893) / ((num(z_62894) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t143295, uint32_t(3)); })) * 0.28)); }); (t143298 + (num(({ const Value t143297[] = {sd_62891, add(k_62892, Value(80.0)), Value((num(X_62893) / ((num(z_62894) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t143297, uint32_t(3)); })) * 0.12)); }));
}
// beachhuts 72114
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63017 = c[0]; Value i_63018 = c[1]; Value T4_63019 = c[2]; 
double n3_63020 = 9.0; Value P14_63021 = ({ const Value t143501[] = {K_63017, get(T4_63019, NM(76), SITE(95844)), add(get(T4_63019, NM(33), SITE(95845)), Value(1.0)), get(T4_63019, NM(191), SITE(95846)), get(T4_63019, NM(195), SITE(95847))}; call(G.pen4_1916, undefined, t143501, uint32_t(5)); }); Value col_63022 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t143502 = 0.9; set(get(K_63017, NM(99), SITE(95848)), NM(135), Value(t143502), SITE(95849)); t143502; });
{ double e_63023 = 0.0;
for (; (e_63023 < n3_63020); (e_63023 = (e_63023 + 1.0))) {
{
double a2_63024 = ((e_63023 - (n3_63020 / 2.0)) * 3.5); Value q2_63025 = ({ const Value t143504 = T4_63019; ({ const Value t143505[] = {element(col_63022, Jmod(num(({ double t143506 = (e_63023 * 5.0); add(Value(t143506), get(i_63018, NM(72), SITE(95850))); })), 6.0))}; invoke(t143504, NM(197), SITE(95851), t143505, uint32_t(1)); }); });
(void)({ const Value t143507 = P14_63021; ({ const Value t143508[] = {listed({listed({listed({Value((a2_63024 + 0.2)), Value(0.0)}), listed({Value((a2_63024 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_63024 + 2.2)), Value(0.0)}), listed({Value((a2_63024 + 2.2)), Value(0.7)})})}), ({ const Value t143509 = T4_63019; ({ const Value t143510[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t143509, NM(197), SITE(95852), t143510, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_63019, NM(191), SITE(95853))))))}; invoke(t143507, NM(205), SITE(95854), t143508, uint32_t(3)); }); });
(void)({ const Value t143511 = P14_63021; ({ const Value t143512[] = {Value(a2_63024), Value(0.6), Value(2.4), Value(2.0), q2_63025}; invoke(t143511, NM(204), SITE(95855), t143512, uint32_t(5)); }); });
(void)({ const Value t143513 = P14_63021; ({ const Value t143514[] = {listed({listed({Value((a2_63024 - 0.2)), Value(2.5)}), listed({Value((a2_63024 + 1.2)), Value(3.6)}), listed({Value((a2_63024 + 2.6)), Value(2.5)})}), q2_63025}; invoke(t143513, NM(203), SITE(95856), t143514, uint32_t(2)); }); });
(void)({ const Value t143515 = P14_63021; ({ const Value t143516[] = {Value((a2_63024 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t143517 = T4_63019; ({ const Value t143518[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t143517, NM(197), SITE(95857), t143518, uint32_t(1)); }); })}; invoke(t143515, NM(204), SITE(95858), t143516, uint32_t(5)); }); });
(void)({ const Value t143519 = P14_63021; ({ const Value t143520[] = {listed({listed({listed({Value((a2_63024 + 0.7)), Value(0.6)}), listed({Value((a2_63024 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_63024 + 1.7)), Value(0.6)}), listed({Value((a2_63024 + 1.4)), Value(0.0)})})}), ({ const Value t143521 = T4_63019; ({ const Value t143522[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t143521, NM(197), SITE(95859), t143522, uint32_t(1)); }); }), Value(1.0)}; invoke(t143519, NM(205), SITE(95860), t143520, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72338
Value w10165(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value P14_63172 = c.fn->held_()[1];   
return f2457(K_63168, P14_63172, 0.0, 1.0);
}
// function 74404
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63898 = c.fn->held_()[0]; const Value r_63901 = c.fn->held_()[1];   
{ double e_63902 = 0.0;
for (; (e_63902 < 4.0); (e_63902 = (e_63902 + 1.0))) {
(void)({ double t145876 = ((-1.3) + (e_63902 * 0.86)); double t145877 = (0.36 + (0.14 * num(({ const Value t145873[] = {Value((20.0 + e_63902))}; call(r_63901, undefined, t145873, uint32_t(1)); })))); Value t145878 = ({ Value t145875 = G.FRUITS_2089; element(t145875, Jmod(double(i32(num(({ double t145874 = (e_63902 * 3.0); add(Value(t145874), get(S37_63898, NM(78), SITE(97236))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145876, 0.51, 0.8, t145877, t145878, 4.0, (e_63902 * 7.0)); });
} }
{ double e_63903 = 0.0;
for (; (e_63903 < 3.0); (e_63903 = (e_63903 + 1.0))) {
{
(void)f2523(S37_63898, ((-1.3) + (e_63903 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t145882 = ((-1.3) + (e_63903 * 0.86)); Value t145883 = ({ Value t145881 = G.FRUITS_2089; element(t145881, Jmod(double(i32(num(({ double t145880 = ((e_63903 * 2.0) + 1.0); add(Value(t145880), get(S37_63898, NM(78), SITE(97237))); }))) & i32(63.0)), 7.0)); }); f2521(S37_63898, t145882, 0.22, 0.58, 0.2, t145883, 4.0, ((e_63903 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// room3 74579
Value w10346(const Call& c) { (void)c;     Value K_63982 = c[0]; Value X_63983 = c[1]; Value w_63984 = c[2]; 
return ({ const Value t146166 = ({ const Value t146162 = K_63982; ({ const Value t146163[] = {X_63983, add(Value(9.0), w_63984)}; invoke(t146162, NM(269), SITE(97417), t146163, uint32_t(2)); }); }); !truthy(t146166) ? t146166 : Value(!truthy(({ const Value t146164 = get(K_63982, NM(173), SITE(97418)); ({ const Value t146165[] = {Value(function(w10347, "", 1, {X_63983, w_63984}, 2))}; invoke(t146164, NM(8), SITE(97419), t146165, uint32_t(1)); }); }))); });
}
// function 74683
Value w10360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64021 = c.fn->held_()[0]; const Value sd_64023 = c.fn->held_()[1];  Value i_64029 = c[0]; Value X_64030 = c[1]; Value m3_64031 = c[2]; 
if ((!truthy(({ const Value t146243[] = {K_64021, X_64030, Value(40.0)}; call(G.isTown_2099, undefined, t146243, uint32_t(3)); })) || !truthy(({ const Value t146244[] = {K_64021, add(X_64030, Value(2.6)), Value(2.4)}; call(G.room3_2102, undefined, t146244, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t146255 = ({ const Value t146245[] = {K_64021, ({ const Value t146246 = K_64021; ({ const Value t146247[] = {X_64030, Value(60.0)}; invoke(t146246, NM(260), SITE(97469), t146247, uint32_t(2)); }); }), add(({ const Value t146248 = K_64021; ({ const Value t146249[] = {({ const Value t146250 = get(K_64021, NM(90), SITE(97470)); ({ const Value t146251[] = {add(X_64030, Value(2.6))}; invoke(t146250, NM(338), SITE(97471), t146251, uint32_t(1)); }); }), Value(60.0)}; invoke(t146248, NM(261), SITE(97472), t146249, uint32_t(2)); }); }), Value(2.0)), m3_64031, ({ const Value t146252 = K_64021; ({ const Value t146253[] = {get(K_64021, NM(195), SITE(97473)), Value(0.7)}; invoke(t146252, NM(188), SITE(97474), t146253, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146245, uint32_t(5)); }); Value t146256 = Value(function(w10361, "", 1, {sd_64023, i_64029}, 2)); f2626(K_64021, t146255, t146256, ({ const Value t146254[] = {K_64021}; call(G.near6_1913, undefined, t146254, uint32_t(1)); }), i_64029, 5.2, X_64030); });
return undefined;
}
// sabal 75756
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64307 = c[0]; 
double lean5_64308 = ((num(({ const Value t146756[] = {s2_64307, Value(1.0)}; call(G.hash_29, undefined, t146756, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_64309 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_64308 + 0.02)), Value(0.8)}), listed({Value((lean5_64308 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_64310 = listed({bark2_64309});
{ double i_64312 = 0.0;
for (; (i_64312 < 13.0); (i_64312 = (i_64312 + 1.0))) {
{
Value a2_64313 = ({ Value t146760 = ({ const Value t146758[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_64312 / 12.0))}; call(G.mix_26, undefined, t146758, uint32_t(3)); }); add(t146760, Value((0.12 * (num(({ const Value t146759[] = {s2_64307, Value(i_64312)}; call(G.hash_29, undefined, t146759, uint32_t(2)); })) - 0.5)))); }); double L2_64314 = (0.17 + (0.05 * num(({ const Value t146761[] = {s2_64307, Value(i_64312), Value(3.0)}; call(G.hash_29, undefined, t146761, uint32_t(3)); })))); double x_64315 = (lean5_64308 + ((std::cos(num(a2_64313)) * L2_64314) * 0.55)); double y_64316 = (0.8 + ((std::sin(num(a2_64313)) * L2_64314) * 0.55)); Value fan3_64317 = listed({listed({Value(lean5_64308), Value(0.8)})});
{ double e_64318 = 0.0;
for (; (e_64318 <= 6.0); (e_64318 = (e_64318 + 1.0))) {
{
Value b_64319 = add(a2_64313, Value(((e_64318 - 3.0) * 0.2))); double r_64320 = (L2_64314 * (truthy(double(i32(e_64318) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t146763 = fan3_64317; ({ const Value t146764[] = {listed({Value((x_64315 + ((std::cos(num(b_64319)) * r_64320) * 0.6))), Value(((y_64316 + ((std::sin(num(b_64319)) * r_64320) * 0.6)) - ((0.02 * std::fabs((e_64318 - 3.0))) * 0.3)))})}; invoke(t146763, NM(5), SITE(97758), t146764, uint32_t(1)); }); });
}
} }
(void)({ const Value t146765 = m3_64310; ({ const Value t146766[] = {fan3_64317}; invoke(t146765, NM(5), SITE(97759), t146766, uint32_t(1)); }); });
}
} }
Value g_64311 = ({ const Value t146767[] = {m3_64310}; call(G.many3_1926, undefined, t146767, uint32_t(1)); });
(void)({ const Value t146768 = bark2_64309; set(g_64311, NM(185), t146768, SITE(97760)); t146768; });
(void)({ const double t146769 = 14.0; set(g_64311, NM(1392), Value(t146769), SITE(97761)); t146769; });
(void)({ const Value t146770 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_64308 - 0.02)), Value(0.66)}), listed({Value((lean5_64308 - 0.16)), Value(0.7)}), listed({Value((lean5_64308 - 0.18)), Value(0.86)}), listed({Value(lean5_64308), Value(1.0)}), listed({Value((lean5_64308 + 0.18)), Value(0.87)}), listed({Value((lean5_64308 + 0.16)), Value(0.7)}), listed({Value((lean5_64308 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_64311, NM(305), t146770, SITE(97762)); t146770; });
return g_64311;
}
// function 76552
Value w10490(const Call& c) { (void)c;     Value a2_64655 = c[0]; Value b_64656 = c[1]; 
return Value(({ Value t147634 = element(b_64656, 3.0); (num(t147634) - num(element(a2_64655, 3.0))); }));
}
// function 76655
Value w10500(const Call& c) { (void)c;     Value x_64732 = c[0]; 
return listed({listed({listed({x_64732, Value(2.3)}), listed({Value((num(x_64732) - 1.2)), Value(1.7)}), listed({Value((num(x_64732) - 1.0)), Value(0.6)})}), listed({listed({add(x_64732, Value(0.4)), Value(2.3)}), listed({add(x_64732, Value(1.0)), Value(1.5)}), listed({add(x_64732, Value(1.4)), Value(0.6)})})});
}
// dolphins 77287
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65143 = c[0]; Value q2_65144 = c[1]; Value T4_65145 = c[2]; 
{ double j_65146 = 0.0;
for (; (j_65146 < 4.0); (j_65146 = (j_65146 + 1.0))) {
{
Value t0_65147 = ({ Value t149363 = ({ double t149362 = (num(get(K_65143, NM(94), SITE(99241))) * 0.3); add(Value(t149362), ({ const Value t149360 = T4_65145; ({ const Value t149361[] = {Value(j_65146)}; invoke(t149360, NM(97), SITE(99242), t149361, uint32_t(1)); }); })); }); add(t149363, Value((j_65146 * 0.11))); }); double t_65148 = Jmod(num(t0_65147), 1.0); Value X_65149 = ({ Value t149366 = ({ Value t149365 = get(q2_65144, NM(81), SITE(99243)); add(t149365, element(({ const Value t149364[] = {Value((std::floor(num(t0_65147)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2186, undefined, t149364, uint32_t(3)); }), 0.0)); }); add(t149366, Value((j_65146 * 4.0))); }); Value z_65150 = ({ Value t149367 = get(q2_65144, NM(74), SITE(99244)); add(t149367, Value((j_65146 * 3.0))); }); double m3_65151 = ({ Value t149368 = get(K_65143, NM(154), SITE(99245)); (num(t149368) / num(add(z_65150, get(K_65143, NM(249), SITE(99246))))); }); double u_65152 = (t_65148 / 0.34);
if ((u_65152 > 1.0)) {
{
continue;
}
}
double h4_65153 = ((std::sin((M_PI * u_65152)) * 1.5) - 0.4); double a2_65154 = (std::cos((M_PI * u_65152)) * 0.7); const Value t149369 = K_65143; needObject(t149369); Value c2_65155 = get(t149369, NM(99), SITE(99247));
Value x_65156 = ({ const Value t149370 = K_65143; ({ const Value t149371[] = {add(X_65149, Value((u_65152 * 4.0))), z_65150}; invoke(t149370, NM(260), SITE(99248), t149371, uint32_t(2)); }); }); Value y02_65157 = ({ const Value t149372 = K_65143; ({ const Value t149373[] = {Value(0.0), z_65150}; invoke(t149372, NM(261), SITE(99249), t149373, uint32_t(2)); }); });
(void)({ const Value t149374 = c2_65155; invoke(t149374, NM(54), SITE(99250), nullptr, uint32_t(0)); });
(void)({ const Value t149375 = c2_65155; invoke(t149375, NM(132), SITE(99251), nullptr, uint32_t(0)); });
(void)({ const Value t149376 = c2_65155; ({ const Value t149377[] = {Value((num(x_65156) - (5.0 * m3_65151))), Value((num(y02_65157) - (5.0 * m3_65151))), Value((10.0 * m3_65151)), Value((5.0 * m3_65151))}; invoke(t149376, NM(227), SITE(99252), t149377, uint32_t(4)); }); });
(void)({ const Value t149378 = c2_65155; invoke(t149378, NM(254), SITE(99253), nullptr, uint32_t(0)); });
(void)({ const Value t149379 = c2_65155; ({ const Value t149380[] = {x_65156, Value((num(y02_65157) - (h4_65153 * m3_65151)))}; invoke(t149379, NM(153), SITE(99254), t149380, uint32_t(2)); }); });
(void)({ const Value t149381 = c2_65155; ({ const Value t149382[] = {Value((-a2_65154))}; invoke(t149381, NM(526), SITE(99255), t149382, uint32_t(1)); }); });
Value P14_65158 = ({ const Value t149383[] = {K_65143, Value(0.0), Value(0.0), Value((m3_65151 * 1.15)), get(T4_65145, NM(196), SITE(99256))}; call(G.pen4_1916, undefined, t149383, uint32_t(5)); });
(void)({ const double t149384 = 0.8; set(c2_65155, NM(135), Value(t149384), SITE(99257)); t149384; });
(void)({ const Value t149385 = P14_65158; ({ const Value t149386[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t149387 = T4_65145; ({ const Value t149388[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t149387, NM(134), SITE(99258), t149388, uint32_t(1)); }); })}; invoke(t149385, NM(456), SITE(99259), t149386, uint32_t(2)); }); });
(void)({ const Value t149389 = c2_65155; invoke(t149389, NM(61), SITE(99260), nullptr, uint32_t(0)); });
(void)({ Value t149393 = get(K_65143, NM(99), SITE(99264)); ({ const Value t149392 = ({ const Value t149390 = K_65143; ({ const Value t149391[] = {G.WHITE15_2142, Value(((0.5 * num(get(get(K_65143, NM(190), SITE(99261)), NM(223), SITE(99262)))) * (1.0 - (std::fabs((u_65152 - 0.5)) * 1.4))))}; invoke(t149390, NM(188), SITE(99263), t149391, uint32_t(2)); }); }); set(t149393, NM(49), t149392, SITE(99265)); t149392; }); });
(void)({ const Value t149394 = get(K_65143, NM(99), SITE(99266)); ({ const Value t149395[] = {Value((num(x_65156) - (1.2 * m3_65151))), Value((num(y02_65157) - 1.0)), Value((2.4 * m3_65151)), Value(1.4)}; invoke(t149394, NM(235), SITE(99267), t149395, uint32_t(4)); }); });
}
} }
return undefined;
}
// shade 77972
Value w10616(const Call& c) { (void)c;      
return undefined;
}
// s2 78820
Value f10658(double x_65785, double y_65786, double lean5_65781) { 
return listed({Value((x_65785 + (y_65786 * lean5_65781))), Value(y_65786)});
}
// function 78941
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value __65869 = c[0]; Value e_65870 = c[1]; 
double a2_65871 = ({ double t151331 = (num(e_65870) / 10.0); (t151331 * G.TAU40_2208); });
return listed({listed({Value(((-14.0) + (std::cos(a2_65871) * 1.3))), Value((2.0 + (std::sin(a2_65871) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_65871) * 1.65))), Value((2.0 + (std::sin(a2_65871) * 1.65)))})});
}
// function 79428
Value w10713(const Call& c) { (void)c;     Value __66201 = c[0]; Value e_66202 = c[1]; 
return listed({Value((truthy(double(i32(num(e_66202)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_66202) * 2.5))});
}
// at11 81469
double f10895(Value z_67020, Value K_67013, Value q2_67014, Value eye3_67017) { 
return ({ double t154693 = (num(({ const Value t154691 = get(K_67013, NM(62), SITE(102352)); ({ const Value t154692[] = {get(q2_67014, NM(81), SITE(102353)), z_67020}; invoke(t154691, NM(6), SITE(102354), t154692, uint32_t(2)); }); })) - num(eye3_67017)); (t154693 / num(add(z_67020, get(K_67013, NM(249), SITE(102355))))); });
}
// lockAt 81562
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value w_67053 = c[0]; Value s2_67054 = c[1]; 
for (Walk t154736(({ const Value t154738 = ({ const Value t154737[] = {w_67053, s2_67054}; call(G.spot2_2321, undefined, t154737, uint32_t(2)); }); truthy(t154738) ? t154738 : Value(array()); })); t154736.next();) { Value q2_67055 = t154736.now();
if ((less(s2_67054, get(q2_67055, NM(100), SITE(102393)), 3) && less(s2_67054, get(q2_67055, NM(169), SITE(102394)), 2))) {
return q2_67055;
}
}
return null;
}
// orchard 82860
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67791 = c[0]; 
for (Walk t156194(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t156194.next();) { Value x_67792 = t156194.now();
(void)({ const Value t156195 = E2_67791; ({ const Value t156196[] = {x_67792, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_67791, NM(78), SITE(103120)))) & i32(1.0)) * 3.0)))}; invoke(t156195, NM(221), SITE(103121), t156196, uint32_t(5)); }); });
}
(void)({ const Value t156197 = get(E2_67791, NM(601), SITE(103122)); ({ const Value t156198[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t156199 = E2_67791; ({ const Value t156200[] = {G.POST_2397}; invoke(t156199, NM(199), SITE(103123), t156200, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_67791, NM(191), SITE(103124))))))}; invoke(t156197, NM(205), SITE(103125), t156198, uint32_t(3)); }); });
if (less(get(E2_67791, NM(891), SITE(103126)), Value(0.3), 1)) {
{
(void)({ const Value t156201 = E2_67791; ({ const Value t156202[] = {Value(1.0), Value(0.95), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t156201, NM(877), SITE(103127), t156202, uint32_t(4)); }); });
(void)({ const Value t156203 = E2_67791; ({ const Value t156204[] = {Value(2.0), Value(2.2), made(SHAPE(1693), {TX(900), TX(235), Value((-1.0)), Value(0.0)})}; invoke(t156203, NM(877), SITE(103128), t156204, uint32_t(3)); }); });
}
}
return undefined;
}
// apply 84925
Value w11167(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2457;
}
// PY 86048
Value w11209(const Call& c) { (void)c;   const Value S37_68306 = c.fn->held_()[0];  Value y_68310 = c[0]; 
return Value(((-num(y_68310)) * num(S37_68306)));
}
// function 86871
Value w11277(const Call& c) { (void)c;   const Value T4_68737 = c.fn->held_()[0];  Value q2_68742 = c[0]; 
return ({ const Value t158687 = T4_68737; ({ const Value t158688[] = {q2_68742}; invoke(t158687, NM(601), SITE(104636), t158688, uint32_t(1)); }); });
}
// upTo 88037
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value z_69224 = c[0]; 
{ double i_69225 = 1.0;
for (; ({ double t159854 = i_69225; less(Value(t159854), lengthOf(G.RISE2_2606, SITE(105383)), 0); }); (i_69225 = (i_69225 + 1.0))) {
if (less(z_69224, element(({ Value t159855 = G.RISE2_2606; element(t159855, i_69225); }), 0.0), 2)) {
{
const Value t159857 = listOf(({ Value t159856 = G.RISE2_2606; element(t159856, (i_69225 - 1.0)); })); Value a2_69226 = element(t159857, 0.0); Value p_69227 = element(t159857, 1.0); const Value t159859 = listOf(({ Value t159858 = G.RISE2_2606; element(t159858, i_69225); })); Value b_69228 = element(t159859, 0.0); Value q2_69229 = element(t159859, 1.0);
return ({ const Value t159860[] = {p_69227, q2_69229, Value(Jmax(0.0, ({ double t159861 = (num(z_69224) - num(a2_69226)); (t159861 / (num(b_69228) - num(a2_69226))); })))}; call(G.mix_26, undefined, t159860, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// susuki 88320
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value d_69302 = c[0]; 
return ({ const Value t159959[] = {d_69302, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2631, undefined, t159959, uint32_t(5)); });
}
// high2 88721
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value r_69674 = c[0]; 
(void)(r_69674 = Value(std::fabs(num(r_69674))));
{ double i_69675 = 1.0;
for (; ({ double t160633 = i_69675; less(Value(t160633), lengthOf(G.FUJI_2681, SITE(105695)), 0); }); (i_69675 = (i_69675 + 1.0))) {
if (({ Value t160635 = r_69674; less(t160635, element(({ Value t160634 = G.FUJI_2681; element(t160634, i_69675); }), 0.0), 0); })) {
{
const Value t160637 = listOf(({ Value t160636 = G.FUJI_2681; element(t160636, (i_69675 - 1.0)); })); Value a2_69676 = element(t160637, 0.0); Value h4_69677 = element(t160637, 1.0); const Value t160639 = listOf(({ Value t160638 = G.FUJI_2681; element(t160638, i_69675); })); Value b_69678 = element(t160639, 0.0); Value g_69679 = element(t160639, 1.0);
return ({ const Value t160640[] = {h4_69677, g_69679, Value(({ double t160641 = (num(r_69674) - num(a2_69676)); (t160641 / (num(b_69678) - num(a2_69676))); }))}; call(G.mix_26, undefined, t160640, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// face2 90758
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_70112 = c[0]; Value P14_70113 = c[1]; Value a2_70114 = c[2]; Value b_70115 = c[3]; Value w_70116 = c[4]; Value h4_70117 = c[5]; Value k_70118 = c[6]; Value seed2_70119 = c[7]; 
const Value t161285 = K_70112; needObject(t161285); Value c2_70120 = get(t161285, NM(99), SITE(106029)); Value L2_70121 = get(t161285, NM(190), SITE(106030)); Value t_70122 = add(Value((num(get(K_70112, NM(94), SITE(106031))) * 0.35)), seed2_70119); double n3_70123 = std::floor(num(t_70122)); double u_70124 = (num(t_70122) - n3_70123); double on13_70125 = (0.4 + (0.6 * num(({ const Value t161286[] = {K_70112}; call(G.eve3_2639, undefined, t161286, uint32_t(1)); }))));
(void)({ const Value t161287 = P14_70113; ({ const Value t161288[] = {a2_70114, b_70115, w_70116, h4_70117, ({ const Value t161289 = K_70112; ({ const Value t161290[] = {({ const Value t161291 = K_70112; ({ const Value t161292[] = {({ const Value t161293 = L2_70121; ({ const Value t161294[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t161293, NM(229), SITE(106032), t161294, uint32_t(1)); }); }), f11537(n3_70123, seed2_70119), Value(((0.55 * on13_70125) + 0.1))}; invoke(t161291, NM(189), SITE(106033), t161292, uint32_t(3)); }); })}; invoke(t161289, NM(188), SITE(106034), t161290, uint32_t(1)); }); })}; invoke(t161287, NM(204), SITE(106035), t161288, uint32_t(5)); }); });
(void)({ const Value t161295 = c2_70120; invoke(t161295, NM(54), SITE(106036), nullptr, uint32_t(0)); });
(void)({ const Value t161296 = c2_70120; invoke(t161296, NM(132), SITE(106037), nullptr, uint32_t(0)); });
(void)({ const Value t161297 = c2_70120; ({ const Value t161298[] = {({ const Value t161299 = P14_70113; ({ const Value t161300[] = {a2_70114}; invoke(t161299, NM(76), SITE(106038), t161300, uint32_t(1)); }); }), ({ const Value t161301 = P14_70113; ({ const Value t161302[] = {add(b_70115, h4_70117)}; invoke(t161301, NM(198), SITE(106039), t161302, uint32_t(1)); }); }), Value((num(w_70116) * num(get(P14_70113, NM(191), SITE(106040))))), Value((num(h4_70117) * num(get(P14_70113, NM(191), SITE(106041)))))}; invoke(t161297, NM(227), SITE(106042), t161298, uint32_t(4)); }); });
(void)({ const Value t161303 = c2_70120; invoke(t161303, NM(254), SITE(106043), nullptr, uint32_t(0)); });
Value A3_70127 = ({ const Value t161304[] = {add(add(Value(n3_70123), seed2_70119), k_70118), Value(4.0)}; call(G.mod2_2693, undefined, t161304, uint32_t(2)); }); Value B8_70128 = f11537((n3_70123 + 3.0), seed2_70119); Value col_70129 = ({ const Value t161305 = K_70112; ({ const Value t161306[] = {B8_70128, Value(0.9)}; invoke(t161305, NM(188), SITE(106044), t161306, uint32_t(2)); }); }); double up6_70130 = ({ Value t161309 = ({ const Value t161307[] = {Value(u_70124), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t161307, uint32_t(3)); }); (num(t161309) * (1.0 - num(({ const Value t161308[] = {Value(u_70124), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t161308, uint32_t(3)); })))); });
if (equal(A3_70127, Value(0.0))) {
{
(void)({ const Value t161310 = P14_70113; ({ const Value t161311[] = {add(a2_70114, Value((num(w_70116) * (0.3 + (0.4 * u_70124))))), add(b_70115, Value((num(h4_70117) * 0.5))), Value((num(h4_70117) * 0.34)), col_70129, Value(false)}; invoke(t161310, NM(207), SITE(106045), t161311, uint32_t(5)); }); });
(void)({ const Value t161312 = P14_70113; ({ const Value t161313[] = {({ Value t161315 = listed({TX(2106), TX(7796), TX(7797), TX(7798)}); element(t161315, ({ const Value t161314[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161314, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.38))), Value((num(h4_70117) * 0.26)), ({ const Value t161316 = K_70112; ({ const Value t161317[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161316, NM(188), SITE(106046), t161317, uint32_t(2)); }); })}; invoke(t161312, NM(60), SITE(106047), t161313, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(1.0))) {
{
{ double e_70132 = 0.0;
for (; (e_70132 < 5.0); (e_70132 = (e_70132 + 1.0))) {
{
double x_70133 = ({ Value t161319 = add(a2_70114, Value(((Jmod(((e_70132 / 5.0) + (u_70124 * 0.3)), 1.0) * num(w_70116)) * 1.3))); (num(t161319) - (num(w_70116) * 0.15)); });
(void)({ const Value t161320 = P14_70113; ({ const Value t161321[] = {listed({listed({Value(x_70133), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.12))), b_70115}), listed({Value((x_70133 + (num(w_70116) * 0.26))), add(b_70115, h4_70117)}), listed({Value((x_70133 + (num(w_70116) * 0.14))), add(b_70115, h4_70117)})}), ({ const Value t161322 = K_70112; ({ const Value t161323[] = {f11537((n3_70123 + e_70132), seed2_70119), Value(0.6)}; invoke(t161322, NM(188), SITE(106048), t161323, uint32_t(2)); }); }), Value(false)}; invoke(t161320, NM(203), SITE(106049), t161321, uint32_t(3)); }); });
}
} }
(void)({ const Value t161324 = P14_70113; ({ const Value t161325[] = {({ Value t161327 = listed({TX(7799), TX(7800), TX(7801), TX(2090)}); element(t161327, ({ const Value t161326[] = {Value(n3_70123), Value(4.0)}; call(G.mod2_2693, undefined, t161326, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) / 2.0))), add(b_70115, Value((num(h4_70117) * 0.34))), Value((num(h4_70117) * 0.36)), ({ const Value t161328 = K_70112; ({ const Value t161329[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161328, NM(188), SITE(106050), t161329, uint32_t(2)); }); })}; invoke(t161324, NM(60), SITE(106051), t161325, uint32_t(5)); }); });
}
} else {
if (equal(A3_70127, Value(2.0))) {
{
(void)({ const Value t161330 = P14_70113; ({ const Value t161331[] = {listed({listed({a2_70114, b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.62)))}), listed({add(a2_70114, Value((num(w_70116) * 0.46))), add(b_70115, Value((num(h4_70117) * 0.4)))}), listed({add(a2_70114, Value((num(w_70116) * 0.7))), add(b_70115, Value((num(h4_70117) * 0.8)))}), listed({add(a2_70114, w_70116), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, w_70116), b_70115})}), col_70129, Value(false)}; invoke(t161330, NM(203), SITE(106052), t161331, uint32_t(3)); }); });
(void)({ const Value t161332 = P14_70113; ({ const Value t161333[] = {add(a2_70114, Value((num(w_70116) * 0.8))), add(b_70115, Value((num(h4_70117) * 0.74))), Value((num(h4_70117) * 0.1)), ({ const Value t161334 = K_70112; ({ const Value t161335[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t161334, NM(188), SITE(106053), t161335, uint32_t(2)); }); }), Value(false)}; invoke(t161332, NM(207), SITE(106054), t161333, uint32_t(5)); }); });
(void)({ const Value t161336 = P14_70113; ({ const Value t161337[] = {TX(7802), add(a2_70114, Value((num(w_70116) * 0.4))), add(b_70115, Value((num(h4_70117) * 0.12))), Value((num(h4_70117) * 0.2)), ({ const Value t161338 = K_70112; ({ const Value t161339[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161338, NM(188), SITE(106055), t161339, uint32_t(2)); }); })}; invoke(t161336, NM(60), SITE(106056), t161337, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t161340 = P14_70113; ({ const Value t161341[] = {add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.46))), Value((num(h4_70117) * 0.22)), ({ const Value t161342 = K_70112; ({ const Value t161343[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t161342, NM(188), SITE(106057), t161343, uint32_t(2)); }); }), Value(false)}; invoke(t161340, NM(207), SITE(106058), t161341, uint32_t(5)); }); });
(void)({ const Value t161344 = P14_70113; ({ const Value t161345[] = {listed({listed({add(a2_70114, Value((num(w_70116) * 0.16))), b_70115}), listed({add(a2_70114, Value((num(w_70116) * 0.18))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.3))), add(b_70115, Value((num(h4_70117) * 0.3)))}), listed({add(a2_70114, Value((num(w_70116) * 0.44))), add(b_70115, Value((num(h4_70117) * 0.3))), add(a2_70114, Value((num(w_70116) * 0.46))), b_70115})}), col_70129, Value(false)}; invoke(t161344, NM(456), SITE(106059), t161345, uint32_t(3)); }); });
{
Value x_70134 = add(a2_70114, Value((num(w_70116) * 0.3))); Value y_70135 = add(b_70115, Value((num(h4_70117) * 0.46))); double R3_70136 = (num(h4_70117) * 0.22); Value hair_70137 = ({ const Value t161346 = K_70112; ({ const Value t161347[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t161346, NM(188), SITE(106060), t161347, uint32_t(2)); }); });
(void)({ const Value t161348 = P14_70113; ({ const Value t161349[] = {listed({listed({Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({Value((num(x_70134) - (R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), x_70134, add(y_70135, Value((R3_70136 * 1.2)))}), listed({add(x_70134, Value((R3_70136 * 1.3))), add(y_70135, Value((R3_70136 * 1.2))), add(x_70134, Value((R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({add(x_70134, Value((R3_70136 * 0.9))), add(y_70135, Value((R3_70136 * 0.5))), Value((num(x_70134) - (R3_70136 * 0.1))), add(y_70135, Value((R3_70136 * 0.42)))}), listed({Value((num(x_70134) - (R3_70136 * 0.8))), add(y_70135, Value((R3_70136 * 0.46))), Value((num(x_70134) - (R3_70136 * 1.08))), Value((num(y_70135) - (R3_70136 * 0.5)))})}), hair_70137, Value(false)}; invoke(t161348, NM(456), SITE(106061), t161349, uint32_t(3)); }); });
for (Walk t161350(listed({Value((-1.0)), Value(1.0)})); t161350.next();) { Value d_70138 = t161350.now();
(void)({ const Value t161351 = P14_70113; ({ const Value t161352[] = {add(x_70134, Value(((num(d_70138) * R3_70136) * 0.42))), Value((num(y_70135) - (R3_70136 * 0.02))), Value((R3_70136 * 0.09)), hair_70137, Value(false)}; invoke(t161351, NM(207), SITE(106062), t161352, uint32_t(5)); }); });
}
(void)({ const Value t161353 = P14_70113; ({ const Value t161354[] = {listed({listed({listed({Value((num(x_70134) - (R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))}), listed({x_70134, Value((num(y_70135) - (R3_70136 * 0.56)))}), listed({add(x_70134, Value((R3_70136 * 0.2))), Value((num(y_70135) - (R3_70136 * 0.5)))})})}), ({ const Value t161355 = K_70112; ({ const Value t161356[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t161355, NM(188), SITE(106063), t161356, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_70136) * num(get(P14_70113, NM(191), SITE(106064))))))}; invoke(t161353, NM(205), SITE(106065), t161354, uint32_t(3)); }); });
}
(void)({ const Value t161357[] = {K_70112, P14_70113, ({ Value t161359 = listed({TX(7803), TX(7804), TX(7805)}); element(t161359, ({ const Value t161358[] = {Value(n3_70123), Value(3.0)}; call(G.mod2_2693, undefined, t161358, uint32_t(2)); })); }), add(a2_70114, Value((num(w_70116) * 0.74))), add(b_70115, Value((num(h4_70117) * 0.94))), Value((num(h4_70117) * 0.26)), ({ const Value t161360 = K_70112; ({ const Value t161361[] = {G.WHITE23_2619, Value((0.96 * up6_70130))}; invoke(t161360, NM(188), SITE(106066), t161361, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t161357, uint32_t(7)); });
}
}
}
}
(void)({ const Value t161362 = c2_70120; invoke(t161362, NM(61), SITE(106067), nullptr, uint32_t(0)); });
(void)({ const Value t161363[] = {K_70112, P14_70113, a2_70114, b_70115, w_70116, h4_70117, f11537(n3_70123, seed2_70119), Value(0.7)}; call(G.halo4_2644, undefined, t161363, uint32_t(8)); });
(void)({ const Value t161364 = P14_70113; ({ const Value t161365[] = {a2_70114, b_70115, w_70116, h4_70117, null}; invoke(t161364, NM(204), SITE(106068), t161365, uint32_t(5)); }); });
return undefined;
}
// tint 92492
Value w11636(const Call& c) { (void)c;   const Value f3_70881 = c.fn->held_()[0];  Value q2_70886 = c[0]; 
return (((equal(Value(kindOf(q2_70886)), TX(86)) && equal(element(q2_70886, 0.0), TX(1325))) && equal(lengthOf(q2_70886, SITE(107209)), Value(7.0))) ? ({ const Value t163534[] = {f11634(q2_70886)}; call(f3_70881, undefined, t163534, uint32_t(1)); }) : q2_70886);
}
// crowBird 92559
Value w11649(const Call& c) { (void)c;     Value P14_70949 = c[0]; Value a2_70950 = c[1]; Value d_70951 = c[2]; Value q2_70952 = c[3]; Value t163648 = c[4]; if (t163648.undef()) t163648 = Value(0.0); Value y_70953 = t163648; 
(void)({ const Value t163649 = P14_70949; ({ const Value t163650[] = {listed({listed({Value((num(a2_70950) - (0.26 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.02 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.12 * num(d_70951)))), add(y_70953, Value(0.36))}), listed({add(a2_70950, Value((0.2 * num(d_70951)))), add(y_70953, Value(0.34))}), listed({add(a2_70950, Value((0.27 * num(d_70951)))), add(y_70953, Value(0.3))}), listed({add(a2_70950, Value((0.18 * num(d_70951)))), add(y_70953, Value(0.28))}), listed({add(a2_70950, Value((0.1 * num(d_70951)))), add(y_70953, Value(0.16))}), listed({Value((num(a2_70950) - (0.06 * num(d_70951)))), add(y_70953, Value(0.12))})}), q2_70952, Value(false)}; invoke(t163649, NM(203), SITE(107268), t163650, uint32_t(3)); }); });
(void)({ const Value t163651 = P14_70949; ({ const Value t163652[] = {listed({listed({listed({a2_70950, y_70953}), listed({a2_70950, add(y_70953, Value(0.14))})}), listed({listed({add(a2_70950, Value((0.06 * num(d_70951)))), y_70953}), listed({add(a2_70950, Value((0.05 * num(d_70951)))), add(y_70953, Value(0.14))})})}), q2_70952, Value(0.8)}; invoke(t163651, NM(205), SITE(107269), t163652, uint32_t(3)); }); });
return undefined;
}
// species 94525
Value w11826(const Call& c) { (void)c;     Value r_71917 = c[0]; 
return (less(r_71917, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71917, Value(0.7), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : listed({TX(7775), Value(7.0), Value(12.0)})));
}
// inside 94761
Value w11839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71951 = c[0]; Value o_71952 = c[1]; 
double u_71953 = ((num(s2_71951) - num(get(self, NM(324), SITE(108763)))) / 50.0); double i_71954 = std::floor(u_71953); double t_71955 = (u_71953 - i_71954); Value get_71956 = Value(function(w11840, "get", 1, {self}, 2)); Value a2_71957 = ({ const Value t166326[] = {Value(i_71954)}; call(get_71956, undefined, t166326, uint32_t(1)); }); Value b_71958 = ({ const Value t166327[] = {Value((i_71954 + 1.0))}; call(get_71956, undefined, t166327, uint32_t(1)); });
(void)({ const Value t166330 = ({ Value t166329 = element(a2_71957, 0.0); add(t166329, Value((({ Value t166328 = element(b_71958, 0.0); (num(t166328) - num(element(a2_71957, 0.0))); }) * t_71955))); }); set(o_71952, NM(2871), t166330, SITE(108764)); t166330; });
(void)({ const Value t166333 = ({ Value t166332 = element(a2_71957, 1.0); add(t166332, Value((({ Value t166331 = element(b_71958, 1.0); (num(t166331) - num(element(a2_71957, 1.0))); }) * t_71955))); }); set(o_71952, NM(1383), t166333, SITE(108765)); t166333; });
return o_71952;
}
// wet6 95603
bool f11904(Value z_72218, double a2_72211, Value b_72212, Value c2_72209) { 
{ double X_72219 = a2_72211;
for (; less(Value(X_72219), b_72212, 2); (void)(X_72219 = (X_72219 + 150.0))) {
{
Value p_72220 = ({ Obj* t166827 = object(2); t166827->put(NM(81), Value(X_72219)); copyInto(t166827, ({ const Value t166828 = get(c2_72209, NM(93), SITE(109192)); ({ const Value t166829[] = {Value(X_72219), Value(object())}; invoke(t166828, NM(949), SITE(109193), t166829, uint32_t(2)); }); })); Value{t166827}; }); Value h4_72221 = ({ const Value t166830 = c2_72209; ({ const Value t166831[] = {Value(X_72219), z_72218}; invoke(t166830, NM(37), SITE(109194), t166831, uint32_t(2)); }); });
(void)({ p_72220; undefined; });
if (!equal(({ const Value t166832 = c2_72209; ({ const Value t166833[] = {Value(X_72219), z_72218, h4_72221}; invoke(t166832, NM(1439), SITE(109195), t166833, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// ground 95614
Value w11906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_72224 = c[0]; Value lat2_72225 = c[1]; 
Value c2_72226 = get(self, NM(99), SITE(109199)); Value p_72227 = ({ Obj* t166834 = object(4); t166834->put(NM(81), X_72224); t166834->put(NM(176), ({ const Value t166835 = get(c2_72226, NM(32), SITE(109200)); ({ const Value t166836[] = {X_72224}; invoke(t166835, NM(338), SITE(109201), t166836, uint32_t(1)); }); })); t166834->put(NM(1628), Value((num(({ const Value t166837[] = {({ const Value t166838 = get(c2_72226, NM(32), SITE(109202)); ({ const Value t166839[] = {X_72224}; invoke(t166838, NM(87), SITE(109203), t166839, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t166837, uint32_t(1)); })) - 30.0))); copyInto(t166834, ({ const Value t166840 = get(c2_72226, NM(93), SITE(109204)); ({ const Value t166841[] = {X_72224, Value(object())}; invoke(t166840, NM(949), SITE(109205), t166841, uint32_t(2)); }); })); Value{t166834}; }); Value h4_72228 = ({ const Value t166842 = c2_72226; ({ const Value t166843[] = {p_72227, Value((-1.0)), Value((-num(lat2_72225))), X_72224}; invoke(t166842, NM(1172), SITE(109206), t166843, uint32_t(4)); }); }); Value w_72229 = ({ const Value t166844 = c2_72226; ({ const Value t166845[] = {X_72224, ({ const Value t166846 = c2_72226; ({ const Value t166847[] = {p_72227, lat2_72225}; invoke(t166846, NM(2885), SITE(109207), t166847, uint32_t(2)); }); }), h4_72228}; invoke(t166844, NM(1439), SITE(109208), t166845, uint32_t(3)); }); });
return (equal(w_72229, null) ? h4_72228 : Value(Jmax(num(h4_72228), num(w_72229))));
}
// function 97100
Value w12143(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_73487 = c.fn->held_()[0]; const Value flat9_73488 = c.fn->held_()[1]; const Value X2_73486 = c.fn->held_()[2];  Value K_73489 = c[0]; 
(void)({ const Value t168699 = get(get(K_73489, NM(190), SITE(110388)), NM(179), SITE(110389)); set(self, NM(179), t168699, SITE(110390)); t168699; });
(void)f3082(({ Obj* t168700 = object(2); copyInto(t168700, K_73489); t168700->put(NM(90), ({ Obj* t168701 = object(2); copyInto(t168701, get(K_73489, NM(90), SITE(110391))); t168701->put(NM(338), Value(function(w12144, "height", 0, {g_73487}, 2))); Value{t168701}; })); Value{t168700}; }), flat9_73488, X2_73486, 50.0);
return undefined;
}
// function 97128
Value w12156(const Call& c) { (void)c;   const Value h4_73532 = c.fn->held_()[0];  Value s2_73553 = c[0]; 
return Value((less(s2_73553, add(get(h4_73532, NM(100), SITE(110447)), Value(24.0)), 1) && less(s2_73553, Value((num(get(h4_73532, NM(169), SITE(110448))) - 24.0)), 0)));
}
// X 97480
double f12237(Value x_73905, double w_73885, double q2_73883) { 
return ((num(x_73905) - (w_73885 / 2.0)) / q2_73883);
}
// function 97501
Value w12239(const Call& c) { (void)c;     Value e_73914 = c[0]; 
return Value((({ Value t169289 = element(e_73914, 1.0); (num(t169289) - num(element(e_73914, 0.0))); }) > 1.8));
}
// mesh 97576
Value w12244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73945 = c[0]; Value out7_73946 = c[1]; Value i_73947 = c[2]; 
Value V3_73948 = Value(array()); Value N8_73949 = get(self, NM(2914), SITE(110993)); Value NH2_73950 = get(self, NM(2915), SITE(110994)); Value T4_73951 = get(self, NM(1122), SITE(110995)); double o0_73952 = (({ Value t169374 = get(i_73947, NM(107), SITE(110996)); (num(t169374) * G.CHUNK_2955); }) - 60.0); Value l_73953 = ({ const Value t169382 = ({ const Value t169380 = ({ const Value t169378 = ({ const Value t169377 = ({ const Value t169375 = get(self, NM(877), SITE(110997)); ({ const Value t169376[] = {get(i_73947, NM(107), SITE(110998))}; invoke(t169375, NM(147), SITE(110999), t169376, uint32_t(1)); }); }); truthy(t169377) ? t169377 : Value(array()); }); ({ const Value t169379[] = {Value(function(w12245, "", 1, {}, 2))}; invoke(t169378, NM(4), SITE(111000), t169379, uint32_t(1)); }); }); ({ const Value t169381[] = {Value(function(w12246, "", 1, {Value(o0_73952)}, 2))}; invoke(t169380, NM(41), SITE(111001), t169381, uint32_t(1)); }); }); ({ const Value t169383[] = {Value(function(w12247, "", 2, {}, 2))}; invoke(t169382, NM(21), SITE(111002), t169383, uint32_t(1)); }); });
for (Walk t169384(l_73953); t169384.next();) { const Value t169385 = listOf(t169384.now()); Value e_73958 = element(t169385, 1.0);
{
const Value t169386 = e_73958; needObject(t169386); Value d_73959 = get(t169386, NM(755), SITE(111003)); Value s2_73960 = get(t169386, NM(81), SITE(111004)); Value side7_73961 = get(t169386, NM(77), SITE(111005));
if (truthy(({ const bool t169389 = (less(side7_73961, Value(0.0), 1) && less(get(e_73958, NM(74), SITE(111006)), Value(130.0), 0)); !t169389 ? Value(t169389) : ({ const Value t169387 = get(i_73947, NM(2907), SITE(111007)); ({ const Value t169388[] = {Value(function(w12248, "", 1, {s2_73960}, 2))}; invoke(t169387, NM(8), SITE(111008), t169388, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_73962 = ({ const Value t169390 = sc_73945; ({ const Value t169391[] = {s2_73960, out7_73946}; invoke(t169390, NM(199), SITE(111009), t169391, uint32_t(2)); }); }); bool wall4_73963 = equal(get(d_73959, NM(9), SITE(111010)), TX(1059)); Value lat2_73964 = ({ const Value t169392 = T4_73951; ({ const Value t169393[] = {side7_73961, f3_73962, (wall4_73963 ? Value((num(get(e_73958, NM(74), SITE(111011))) - 33.0)) : get(e_73958, NM(74), SITE(111012)))}; invoke(t169392, NM(367), SITE(111013), t169393, uint32_t(3)); }); }); Value o_73965 = ({ const Value t169394[] = {f3_73962, lat2_73964}; call(G.bow2_2864, undefined, t169394, uint32_t(2)); }); Value x_73966 = ({ Value t169395 = get(f3_73962, NM(0), SITE(111014)); add(t169395, Value((num(get(f3_73962, NM(99), SITE(111015))) * num(o_73965)))); }); Value z_73967 = ({ Value t169396 = get(f3_73962, NM(74), SITE(111016)); add(t169396, Value((num(get(f3_73962, NM(86), SITE(111017))) * num(o_73965)))); }); double y_73968 = ({ Value t169397 = get(e_73958, NM(155), SITE(111018)); (num(t169397) - num(get(out7_73946, NM(33), SITE(111019)))); }); const Value t169398 = listOf(get(d_73959, NM(204), SITE(111020))); Value a2_73971 = element(t169398, 0.0); Value b0_73972 = element(t169398, 1.0); Value b_73973 = element(t169398, 2.0); Value t_73974 = element(t169398, 3.0);
if ((!wall4_73963 && !truthy(get(d_73959, NM(2920), SITE(111021))))) {
{
for (Walk t169399(listed({listed({a2_73971, b0_73972}), listed({b_73973, b0_73972}), listed({b_73973, t_73974}), listed({a2_73971, b0_73972}), listed({b_73973, t_73974}), listed({a2_73971, t_73974})})); t169399.next();) { const Value t169400 = listOf(t169399.now()); Value m3_73982 = element(t169400, 0.0); Value h4_73983 = element(t169400, 1.0);
(void)({ const Value t169401 = V3_73948; ({ const Value t169402[] = {x_73966, add(Value(y_73968), h4_73983), z_73967, Value(f12249(m3_73982, d_73959, e_73958, N8_73949)), Value(f12250(h4_73983, d_73959, NH2_73950)), m3_73982, Value(1.0)}; invoke(t169401, NM(5), SITE(111022), t169402, uint32_t(7)); }); });
}
continue;
}
}
Value F6_73975 = Value(function(w12251, "F6", 5, {side7_73961, V3_73948, x_73966, f3_73962, Value(y_73968), z_73967, b0_73972, t_73974, d_73959, e_73958, N8_73949, NH2_73950}, 2));
double deep4_73977 = (equal(get(d_73959, NM(9), SITE(111023)), TX(645)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_73973) - num(a2_73971)) * 0.4)))); double near11_73978 = (less(side7_73961, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_73959, NM(2920), SITE(111024)))) {
for (Walk t169403(get(d_73959, NM(2920), SITE(111025))); t169403.next();) { Value g_73995 = t169403.now();
{
Value m3_73996 = element(g_73995, near11_73978); Value w_73997 = add(m3_73996, Value(({ double t169405 = (less(side7_73961, Value(0.0), 0) ? 1.0 : (-1.0)); (t169405 * Jmin(deep4_73977, (({ Value t169404 = element(g_73995, 3.0); (num(t169404) - num(element(g_73995, 2.0))); }) * 0.9))); })));
(void)({ Value t169406 = listed({m3_73996, Value(deep4_73977), element(g_73995, 0.0), w_73997, Value(0.7)}); Value t169407 = listed({m3_73996, Value(0.02), element(g_73995, 0.0), m3_73996, Value(0.7)}); Value t169408 = listed({m3_73996, Value(0.02), element(g_73995, 1.0), m3_73996, Value(0.7)}); f12252(t169406, t169407, t169408, listed({m3_73996, Value(deep4_73977), element(g_73995, 1.0), w_73997, Value(0.7)}), F6_73975); });
if (equal(get(d_73959, NM(9), SITE(111026)), TX(1968))) {
(void)({ Value t169409 = listed({element(g_73995, 2.0), Value(0.02), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 2.0), Value(0.42)}); Value t169410 = listed({element(g_73995, 3.0), Value(0.02), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 3.0), Value(0.42)}); Value t169411 = listed({element(g_73995, 3.0), Value(deep4_73977), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 3.0), Value(0.42)}); f12252(t169409, t169410, t169411, listed({element(g_73995, 2.0), Value(deep4_73977), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 2.0), Value(0.42)}), F6_73975); });
}
}
}
}
(void)({ Value t169412 = listed({a2_73971, Value(0.0), b0_73972, a2_73971, Value(1.0)}); Value t169413 = listed({b_73973, Value(0.0), b0_73972, b_73973, Value(1.0)}); Value t169414 = listed({b_73973, Value(0.0), t_73974, b_73973, Value(1.0)}); f12252(t169412, t169413, t169414, listed({a2_73971, Value(0.0), t_73974, a2_73971, Value(1.0)}), F6_73975); });
}
}
return V3_73948;
}
// function 98182
Value w12300(const Call& c) { (void)c;     Value a2_74215 = c[0]; Value b_74216 = c[1]; 
return Value((num(a2_74215) - num(b_74216)));
}
// barrier 98869
Value w12318(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_5862;
}
// clamp10 99275
Value w12342(const Call& c) { (void)c;     Value x_74289 = c[0]; Value t169872 = c[1]; if (t169872.undef()) t169872 = Value(0.0); Value a2_74290 = t169872; Value t169873 = c[2]; if (t169873.undef()) t169873 = Value(1.0); Value b_74291 = t169873; 
return (less(x_74289, a2_74290, 0) ? a2_74290 : (less(x_74289, b_74291, 1) ? b_74291 : x_74289));
}
// u 101029
double f12550(Value m3_75419, Value c2_75399) { 
return ({ double t172324 = (num(m3_75419) - num(get(c2_75399, NM(297), SITE(113624)))); (t172324 / ({ Value t172323 = get(c2_75399, NM(597), SITE(113625)); (num(t172323) - num(get(c2_75399, NM(297), SITE(113626)))); })); });
}
Value w12550(const Call& c) { (void)c; const Value c2_75399 = c.fn->held_()[0]; return Value(f12550(c[0], c2_75399)); }
// greats 101178
Value w12576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75612 = c[0]; 
Value w2_75613 = get(get(self, NM(92), SITE(113838)), NM(32), SITE(113839)); Value out7_75614 = Value(array());
for (Walk t172571(({ const Value t172572 = w2_75613; ({ const Value t172573[] = {Value((num(s2_75612) - 2600.0)), add(s2_75612, Value(26000.0)), TX(159)}; invoke(t172572, NM(83), SITE(113840), t172573, uint32_t(3)); }); })); t172571.next();) { Value i_75615 = t172571.now();
{
if ((({ Value t172574 = get(i_75615, NM(81), SITE(113841)); less(t172574, Value((num(s2_75612) - 100.0)), 0); }) && !truthy(({ const Value t172575 = G.BROAD_3120; ({ const Value t172576[] = {get(i_75615, NM(140), SITE(113842))}; invoke(t172575, NM(10), SITE(113843), t172576, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_75615, NM(140), SITE(113844)), TX(167)) || equal(get(i_75615, NM(140), SITE(113845)), TX(1630)))) {
continue;
}
Value g_75616 = ({ const Value t172577 = get(self, NM(2882), SITE(113846)); ({ const Value t172578[] = {i_75615, Value(4.6)}; invoke(t172577, NM(1459), SITE(113847), t172578, uint32_t(2)); }); });
if (truthy(({ const Value t172586 = ({ const bool t172584 = ({ Value t172581 = get(g_75616, NM(74), SITE(113848)); less(t172581, Value((truthy(({ const Value t172579 = G.ALONG_3121; ({ const Value t172580[] = {get(g_75616, NM(140), SITE(113849))}; invoke(t172579, NM(10), SITE(113850), t172580, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t172584 ? Value(t172584) : ({ const Value t172583 = get(self, NM(1037), SITE(113851)); !truthy(t172583) ? t172583 : ({ const Value t172582[] = {g_75616}; call(G.isTrain_224, undefined, t172582, uint32_t(1)); }); }); }); truthy(t172586) ? t172586 : Value(({ double t172585 = (num(get(g_75616, NM(81), SITE(113852))) - num(s2_75612)); (t172585 > ((num(get(g_75616, NM(74), SITE(113853))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_75617 = ({ const Value t172587 = get(self, NM(429), SITE(113854)); ({ const Value t172588[] = {get(g_75616, NM(81), SITE(113855))}; invoke(t172587, NM(147), SITE(113856), t172588, uint32_t(1)); }); });
if ((less(get(g_75616, NM(81), SITE(113857)), s2_75612, 0) && !truthy((truthy(({ Value t172600; t172600 = ({ const Value t172601 = q2_75617; if (t172601.none()) goto L172599; get(t172601, NM(605), SITE(113866)); }); L172599: t172600; })) ? Value(({ Value t172590 = ({ Value t172589 = get(g_75616, NM(81), SITE(113858)); add(t172589, get(get(q2_75617, NM(1653), SITE(113859)), NM(597), SITE(113860))); }); less(t172590, Value((num(s2_75612) - 50.0)), 1); })) : ({ const Value t172598 = ({ const bool t172593 = !truthy(q2_75617); !t172593 ? Value(t172593) : ({ const Value t172591 = G.BROAD_3120; ({ const Value t172592[] = {get(g_75616, NM(140), SITE(113861))}; invoke(t172591, NM(10), SITE(113862), t172592, uint32_t(1)); }); }); }); !truthy(t172598) ? t172598 : Value(!truthy(({ Value t172595; t172595 = ({ const Value t172596 = get(self, NM(2961), SITE(113863)); if (t172596.none()) goto L172594; ({ const Value t172597[] = {get(g_75616, NM(81), SITE(113864))}; invoke(t172596, NM(10), SITE(113865), t172597, uint32_t(1)); }); }); L172594: t172595; }))); }))))) {
continue;
}
if (!truthy(q2_75617)) {
(void)({ const Value t172602 = get(self, NM(429), SITE(113867)); ({ const Value t172603[] = {get(g_75616, NM(81), SITE(113868)), (q2_75617 = made(SHAPE(1848), {g_75616, get(g_75616, NM(81), SITE(113869)), get(g_75616, NM(74), SITE(113870))}))}; invoke(t172602, NM(150), SITE(113871), t172603, uint32_t(2)); }); });
}
(void)({ const Value t172604 = out7_75614; ({ const Value t172605[] = {q2_75617}; invoke(t172604, NM(5), SITE(113872), t172605, uint32_t(1)); }); });
}
}
for (Walk t172606(get(self, NM(429), SITE(113873))); t172606.next();) { const Value t172607 = listOf(t172606.now()); Value k_75618 = element(t172607, 0.0); Value q2_75619 = element(t172607, 1.0);
if (({ Value t172608 = add(k_75618, (truthy(get(q2_75619, NM(605), SITE(113876))) ? get(get(q2_75619, NM(1653), SITE(113874)), NM(597), SITE(113875)) : Value(0.0))); less(t172608, Value((num(s2_75612) - 50.0)), 0); })) {
{
(void)({ Value t172610; t172610 = ({ const Value t172611 = get(q2_75619, NM(1653), SITE(113877)); if (t172611.none()) goto L172609; invoke(t172611, NM(445), SITE(113878), nullptr, uint32_t(0)); }); L172609: t172610; });
(void)({ const Value t172612 = get(self, NM(278), SITE(113879)); ({ const Value t172613[] = {get(q2_75619, NM(417), SITE(113880))}; invoke(t172612, NM(445), SITE(113881), t172613, uint32_t(1)); }); });
(void)({ const Value t172614 = get(self, NM(278), SITE(113882)); ({ const Value t172615[] = {get(q2_75619, NM(191), SITE(113883))}; invoke(t172614, NM(445), SITE(113884), t172615, uint32_t(1)); }); });
(void)({ const bool t172616 = true; set(q2_75619, NM(896), Value(t172616), SITE(113885)); t172616; });
(void)({ const Value t172617 = get(self, NM(429), SITE(113886)); ({ const Value t172618[] = {k_75618}; invoke(t172617, NM(471), SITE(113887), t172618, uint32_t(1)); }); });
(void)({ const Value t172621 = ({ const Value t172620 = self; Value t172619 = get(t172620, NM(2961), SITE(113888)); if (!truthy(t172619)) { t172619 = construct(global(NM(428), SITE(113890)), nullptr, uint32_t(0)); set(t172620, NM(2961), t172619, SITE(113889)); } t172619; }); ({ const Value t172622[] = {k_75618}; invoke(t172621, NM(432), SITE(113891), t172622, uint32_t(1)); }); });
}
}
}
for (Walk t172623(out7_75614); t172623.next();) { Value q2_75620 = t172623.now();
if (truthy(({ const bool t172624 = !truthy(get(q2_75620, NM(825), SITE(113892))); t172624 ? Value(t172624) : get(q2_75620, NM(359), SITE(113893)); }))) {
{
(void)({ const bool t172625 = true; set(q2_75620, NM(825), Value(t172625), SITE(113894)); t172625; });
(void)({ const bool t172626 = false; set(q2_75620, NM(359), Value(t172626), SITE(113895)); t172626; });
{ try {
Value g_75621 = get(q2_75620, NM(524), SITE(113896)); Value H5_75622 = ({ const Value t172628 = get(self, NM(2882), SITE(113897)); ({ const Value t172629[] = {get(g_75621, NM(81), SITE(113898)), get(g_75621, NM(74), SITE(113899))}; invoke(t172628, NM(6), SITE(113900), t172629, uint32_t(2)); }); }); Value was_75623 = get(q2_75620, NM(1653), SITE(113901));
(void)({ const Value t172634 = (!equal(({ const Value t172632 = self; ({ const Value t172633[] = {get(g_75621, NM(81), SITE(113905)), get(g_75621, NM(74), SITE(113906)), H5_75622}; invoke(t172632, NM(1439), SITE(113907), t172633, uint32_t(3)); }); }), null) ? H5_75622 : ({ const Value t172630 = self; ({ const Value t172631[] = {get(g_75621, NM(81), SITE(113902)), Value((30.0 - num(get(g_75621, NM(74), SITE(113903)))))}; invoke(t172630, NM(2962), SITE(113904), t172631, uint32_t(2)); }); })); set(q2_75620, NM(176), t172634, SITE(113908)); t172634; });
(void)({ const Value t172646 = ({ const Value t172635 = get(self, NM(92), SITE(113909)); ({ const Value t172636[] = {made(SHAPE(1849), {get(g_75621, NM(81), SITE(113910)), get(g_75621, NM(74), SITE(113911)), H5_75622, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_75621, NM(74), SITE(113912)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t172637 = G.BROAD_3120; ({ const Value t172638[] = {get(g_75621, NM(140), SITE(113913))}; invoke(t172637, NM(10), SITE(113914), t172638, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(300), SITE(113915)), Value((((less(get(g_75621, NM(74), SITE(113916)), Value(1800.0), 0) && !truthy(({ const Value t172639 = G.BROAD_3120; ({ const Value t172640[] = {get(g_75621, NM(140), SITE(113917))}; invoke(t172639, NM(10), SITE(113918), t172640, uint32_t(1)); }); }))) && !truthy(({ const Value t172641 = G.ALONG_3121; ({ const Value t172642[] = {get(g_75621, NM(140), SITE(113919))}; invoke(t172641, NM(10), SITE(113920), t172642, uint32_t(1)); }); }))) && !truthy(get(({ const Value t172643[] = {get(g_75621, NM(140), SITE(113921))}; call(G.hintOf_3015, undefined, t172643, uint32_t(1)); }), NM(605), SITE(113922))))), ({ const bool t172645 = !truthy(get(q2_75620, NM(355), SITE(113923))); !t172645 ? Value(t172645) : ({ const Value t172644[] = {get(g_75621, NM(140), SITE(113924))}; call(G.read3_3014, undefined, t172644, uint32_t(1)); }); })}), Value(function(w12577, "", 1, {g_75621}, 2))}; invoke(t172635, NM(229), SITE(113925), t172636, uint32_t(2)); }); }); set(q2_75620, NM(1653), t172646, SITE(113926)); t172646; });
(void)({ const Value t172647 = get(self, NM(278), SITE(113927)); ({ const Value t172648[] = {get(q2_75620, NM(417), SITE(113928))}; invoke(t172647, NM(445), SITE(113929), t172648, uint32_t(1)); }); });
(void)({ const Value t172649 = get(self, NM(278), SITE(113930)); ({ const Value t172650[] = {get(q2_75620, NM(191), SITE(113931))}; invoke(t172649, NM(445), SITE(113932), t172650, uint32_t(1)); }); });
(void)({ const Value t172652 = ({ const Value t172651 = null; set(q2_75620, NM(191), t172651, SITE(113933)); t172651; }); set(q2_75620, NM(417), t172652, SITE(113934)); t172652; });
if (truthy(({ const Value t172656 = ({ Value t172654; t172654 = ({ const Value t172655 = get(q2_75620, NM(1653), SITE(113935)); if (t172655.none()) goto L172653; get(t172655, NM(1948), SITE(113936)); }); L172653: t172654; }); !truthy(t172656) ? t172656 : f3693(q2_75620, get(g_75621, NM(140), SITE(113937))); }))) {
{
(void)f3726(self, q2_75620, null, ({ Value t172659 = get(({ const Value t172657 = get(self, NM(93), SITE(113938)); ({ const Value t172658[] = {get(g_75621, NM(81), SITE(113939)), Value(object())}; invoke(t172657, NM(6), SITE(113940), t172658, uint32_t(2)); }); }), NM(100), SITE(113941)); f3709(q2_75620, t172659, get(g_75621, NM(140), SITE(113942))); }));
(void)({ const bool t172660 = true; set(q2_75620, NM(946), Value(t172660), SITE(113943)); t172660; });
}
}
if (truthy(get(q2_75620, NM(1653), SITE(113944)))) {
{
(void)({ Value t172662 = get(q2_75620, NM(1653), SITE(113947)); ({ const Value t172661 = get(get(self, NM(92), SITE(113945)), NM(180), SITE(113946)); set(t172662, NM(180), t172661, SITE(113948)); t172661; }); });
(void)({ const bool t172665 = ({ double t172664 = ({ double t172663 = (-num(get(get(q2_75620, NM(1653), SITE(113949)), NM(297), SITE(113950)))); Jmax(t172663, num(get(get(q2_75620, NM(1653), SITE(113951)), NM(597), SITE(113952)))); }); (t172664 > (num(get(g_75621, NM(74), SITE(113953))) * 0.45)); }); set(q2_75620, NM(605), Value(t172665), SITE(113954)); t172665; });
}
}
(void)({ Value t172667; t172667 = ({ const Value t172668 = was_75623; if (t172668.none()) goto L172666; invoke(t172668, NM(445), SITE(113955), nullptr, uint32_t(0)); }); L172666: t172667; });
}
 catch (Thrown& t172627) { (void)t172627; Value e_75625 = t172627.v;
(void)({ const Value t172669 = global(NM(2151), SITE(113956)); ({ const Value t172670[] = {TX(7996), get(get(q2_75620, NM(524), SITE(113957)), NM(140), SITE(113958)), get(e_75625, NM(2312), SITE(113959))}; invoke(t172669, NM(58), SITE(113960), t172670, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// tops 104940
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76385 = c[0]; Value x_76386 = c[1]; Value y_76387 = c[2]; Value t175741 = c[3]; if (t175741.undef()) t175741 = TX(22); Value col_76388 = t175741; 
return ({ const Value t175742 = P14_76385; ({ const Value t175743[] = {({ const Value t175744[] = {Value((num(x_76386) - 4.0)), y_76387, add(x_76386, Value(4.0)), add(y_76387, Value(3.4)), Value(1.0)}; call(G.bx_3162, undefined, t175744, uint32_t(5)); }), col_76388}; invoke(t175742, NM(169), SITE(115303), t175743, uint32_t(2)); }); });
}
// rigbox 105804
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value h4_76550 = c[0]; Value more7_76551 = c[1]; 
return f4050(({ Obj* t176515 = object(9); t176515->put(NM(107), Value(0.2)); t176515->put(NM(418), G.BOX5_3184); t176515->put(NM(93), G.DUAL_3248); t176515->put(NM(625), Value(260.0)); t176515->put(NM(396), Value(80.0)); t176515->put(NM(1108), Value(26.0)); t176515->put(NM(81), ({ const Value t176516[] = {Value(129.5), h4_76550, Value(114.0), Value(2.0)}; call(G.TR2_3243, undefined, t176516, uint32_t(4)); })); t176515->put(NM(507), Value(function(w12887, "nose", 1, {}, 0))); copyInto(t176515, more7_76551); Value{t176515}; }));
}
// R 109926
Value w13119(const Call& c) { (void)c;     Value n3_77485 = c[0]; 
return Value((Jround((num(n3_77485) * 100.0)) / 100.0));
}
// front 114517
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78650 = c[0]; 
(void)({ const Value t191916 = P14_78650; ({ const Value t191917[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t191916, NM(513), SITE(120931), t191917, uint32_t(3)); }); });
(void)({ const Value t191918 = P14_78650; ({ const Value t191919[] = {TX(10918), TX(1408)}; invoke(t191918, NM(154), SITE(120932), t191919, uint32_t(2)); }); });
Value O2_78651 = ({ const Value t191920[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3400, undefined, t191920, uint32_t(1)); });
(void)({ const Value t191921[] = {P14_78650, O2_78651, Value(80.0), Value(121.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t191921, uint32_t(5)); });
(void)({ const Value t191922[] = {P14_78650, ({ const Value t191923[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3400, undefined, t191923, uint32_t(1)); }), ({ const Value t191924[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3400, undefined, t191924, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191922, uint32_t(6)); });
(void)({ const Value t191925 = P14_78650; ({ const Value t191926[] = {TX(10919), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t191925, NM(169), SITE(120933), t191926, uint32_t(2)); }); });
(void)({ const Value t191927 = P14_78650; ({ const Value t191928[] = {TX(10920), Value(0.8), TX(1407), Value(0.85)}; invoke(t191927, NM(1709), SITE(120934), t191928, uint32_t(4)); }); });
(void)({ const Value t191929 = P14_78650; ({ const Value t191930[] = {TX(10921), Value(0.8), TX(1407), Value(0.7)}; invoke(t191929, NM(156), SITE(120935), t191930, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_78650; ({ const Value t191932[] = {TX(10922), TX(1408)}; invoke(t191931, NM(169), SITE(120936), t191932, uint32_t(2)); }); });
(void)({ const Value t191933 = P14_78650; ({ const Value t191934[] = {TX(10923), Value(0.7), TX(2317)}; invoke(t191933, NM(156), SITE(120937), t191934, uint32_t(3)); }); });
(void)({ const Value t191935 = P14_78650; ({ const Value t191936[] = {TX(10924), Value(0.7), TX(2317)}; invoke(t191935, NM(156), SITE(120938), t191936, uint32_t(3)); }); });
(void)({ const Value t191937 = P14_78650; ({ const Value t191938[] = {({ const Value t191939[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3400, undefined, t191939, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191937, NM(192), SITE(120939), t191938, uint32_t(4)); }); });
(void)({ const Value t191940[] = {P14_78650, TX(10925), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; call(G.side4_3408, undefined, t191940, uint32_t(5)); });
(void)({ const Value t191941 = P14_78650; ({ const Value t191942[] = {TX(10926), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191941, NM(1710), SITE(120940), t191942, uint32_t(4)); }); });
(void)({ const Value t191943 = P14_78650; ({ const Value t191944[] = {TX(10927), Value(0.4), TX(2299), Value(0.7)}; invoke(t191943, NM(156), SITE(120941), t191944, uint32_t(4)); }); });
(void)({ const Value t191945 = P14_78650; ({ const Value t191946[] = {TX(10928), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191945, NM(192), SITE(120942), t191946, uint32_t(4)); }); });
(void)({ const Value t191947 = P14_78650; ({ const Value t191948[] = {TX(10928), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(0.14), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1621), Value(0.0)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(0.86), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t191947, NM(1708), SITE(120943), t191948, uint32_t(4)); }); });
(void)({ const Value t191949 = P14_78650; ({ const Value t191950[] = {({ const Value t191951[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3403, undefined, t191951, uint32_t(4)); }), TX(1407)}; invoke(t191949, NM(169), SITE(120944), t191950, uint32_t(2)); }); });
(void)({ const Value t191952 = P14_78650; ({ const Value t191953[] = {TX(10929), Value(0.5), TX(1407), Value(0.9)}; invoke(t191952, NM(1709), SITE(120945), t191953, uint32_t(4)); }); });
for (Walk t191954(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t191954.next();) { const Value t191955 = listOf(t191954.now()); Value x_78652 = element(t191955, 0.0); Value y_78653 = element(t191955, 1.0);
{
(void)({ const Value t191956 = P14_78650; ({ const Value t191957[] = {glue({TX(2295), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6)), TX(2296), add(x_78652, Value(9.0)), TX(25), add(y_78653, Value(2.6)), TX(2312), add(x_78652, Value(9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), Value((num(y_78653) - 3.6)), TX(183), Value((num(x_78652) - 9.0)), TX(25), add(y_78653, Value(2.6))}), Value(0.35), TX(2299), Value(0.65)}; invoke(t191956, NM(156), SITE(120946), t191957, uint32_t(4)); }); });
(void)({ const Value t191958 = P14_78650; ({ const Value t191959[] = {({ const Value t191960[] = {x_78652, Value((num(y_78653) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3403, undefined, t191960, uint32_t(4)); }), TX(1407)}; invoke(t191958, NM(154), SITE(120947), t191959, uint32_t(2)); }); });
}
}
(void)({ const Value t191961 = P14_78650; ({ const Value t191962[] = {TX(10930), Value(0.35), TX(2299), Value(0.6)}; invoke(t191961, NM(156), SITE(120948), t191962, uint32_t(4)); }); });
(void)({ const Value t191963 = P14_78650; ({ const Value t191964[] = {({ const Value t191965[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3403, undefined, t191965, uint32_t(4)); }), TX(1407)}; invoke(t191963, NM(154), SITE(120949), t191964, uint32_t(2)); }); });
(void)({ const Value t191966 = P14_78650; ({ const Value t191967[] = {({ const Value t191968[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3403, undefined, t191968, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t191966, NM(169), SITE(120950), t191967, uint32_t(3)); }); });
(void)({ const Value t191969 = P14_78650; ({ const Value t191970[] = {({ const Value t191971[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191971, uint32_t(4)); }), TX(1407)}; invoke(t191969, NM(169), SITE(120951), t191970, uint32_t(2)); }); });
(void)({ const Value t191972 = P14_78650; ({ const Value t191973[] = {({ const Value t191974[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3403, undefined, t191974, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191972, NM(1710), SITE(120952), t191973, uint32_t(4)); }); });
(void)({ const Value t191975 = P14_78650; ({ const Value t191976[] = {({ const Value t191977[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191977, uint32_t(4)); }), TX(1400)}; invoke(t191975, NM(169), SITE(120953), t191976, uint32_t(2)); }); });
(void)({ const Value t191978 = P14_78650; ({ const Value t191979[] = {({ const Value t191980[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3403, undefined, t191980, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1339), Value(0.25)}), listed({Value(0.35), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191978, NM(1710), SITE(120954), t191979, uint32_t(4)); }); });
(void)({ const Value t191981[] = {P14_78650, Value(61.2), Value(58.8), Value(8.2), TX(166)}; call(G.glassRound_3410, undefined, t191981, uint32_t(5)); });
(void)({ const Value t191982 = P14_78650; ({ const Value t191983[] = {TX(10931), TX(1551), Value(0.4)}; invoke(t191982, NM(169), SITE(120955), t191983, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_78650; ({ const Value t191985[] = {({ const Value t191986[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191986, uint32_t(4)); }), TX(1407)}; invoke(t191984, NM(154), SITE(120956), t191985, uint32_t(2)); }); });
(void)({ const Value t191987 = P14_78650; ({ const Value t191988[] = {({ const Value t191989[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3403, undefined, t191989, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191987, NM(192), SITE(120957), t191988, uint32_t(4)); }); });
(void)({ const Value t191990 = P14_78650; ({ const Value t191991[] = {({ const Value t191992[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3403, undefined, t191992, uint32_t(4)); }), TX(1408)}; invoke(t191990, NM(154), SITE(120958), t191991, uint32_t(2)); }); });
{ double x_78654 = (-23.6);
for (; (x_78654 < 25.0); (void)(x_78654 = (x_78654 + 1.9))) {
{
double h4_78655 = ((6.0 * std::sqrt((1.0 - Jpow((x_78654 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t191994 = P14_78650; ({ const Value t191995[] = {glue({TX(2295), Value(x_78654), TX(25), Value((39.8 - h4_78655)), TX(2296), Value(x_78654), TX(25), Value((39.8 + h4_78655))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191994, NM(156), SITE(120959), t191995, uint32_t(4)); }); });
}
} }
for (Walk t191996(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t191996.next();) { Value y_78656 = t191996.now();
{
double h4_78657 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_78656) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t191997 = P14_78650; ({ const Value t191998[] = {glue({TX(2295), Value((-h4_78657)), TX(25), y_78656, TX(2296), Value(h4_78657), TX(25), y_78656}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t191997, NM(156), SITE(120960), t191998, uint32_t(4)); }); });
}
}
(void)({ const Value t191999 = P14_78650; ({ const Value t192000[] = {({ const Value t192001[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3402, undefined, t192001, uint32_t(5)); }), TX(1408)}; invoke(t191999, NM(169), SITE(120961), t192000, uint32_t(2)); }); });
(void)({ const Value t192002 = P14_78650; ({ const Value t192003[] = {({ const Value t192004[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3402, undefined, t192004, uint32_t(5)); }), TX(1407)}; invoke(t192002, NM(169), SITE(120962), t192003, uint32_t(2)); }); });
(void)({ const Value t192005 = P14_78650; ({ const Value t192006[] = {({ const Value t192007[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3402, undefined, t192007, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192005, NM(169), SITE(120963), t192006, uint32_t(2)); }); });
{ double x_78658 = 37.4;
for (; (x_78658 < 48.6); (void)(x_78658 = (x_78658 + 1.5))) {
(void)({ const Value t192009 = P14_78650; ({ const Value t192010[] = {glue({TX(2295), Value(x_78658), TX(10932), Value(x_78658), TX(10933)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t192009, NM(1709), SITE(120964), t192010, uint32_t(4)); }); });
} }
(void)({ const Value t192011 = P14_78650; ({ const Value t192012[] = {({ const Value t192013[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3403, undefined, t192013, uint32_t(3)); }), TX(1408)}; invoke(t192011, NM(169), SITE(120965), t192012, uint32_t(2)); }); });
(void)({ const Value t192014 = P14_78650; ({ const Value t192015[] = {TX(10934), Value(0.4), TX(1339), Value(0.5)}; invoke(t192014, NM(1709), SITE(120966), t192015, uint32_t(4)); }); });
(void)({ const Value t192016 = P14_78650; ({ const Value t192017[] = {({ const Value t192018[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3403, undefined, t192018, uint32_t(3)); }), TX(1408)}; invoke(t192016, NM(169), SITE(120967), t192017, uint32_t(2)); }); });
(void)({ const Value t192019 = P14_78650; ({ const Value t192020[] = {({ const Value t192021[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3403, undefined, t192021, uint32_t(3)); }), TX(1407)}; invoke(t192019, NM(169), SITE(120968), t192020, uint32_t(2)); }); });
(void)({ const Value t192022 = P14_78650; ({ const Value t192023[] = {TX(1711), ({ const Value t192024[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3403, undefined, t192024, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t192022, NM(217), SITE(120969), t192023, uint32_t(3)); }); });
(void)({ const Value t192025 = P14_78650; ({ const Value t192026[] = {TX(10935), TX(1408)}; invoke(t192025, NM(154), SITE(120970), t192026, uint32_t(2)); }); });
(void)({ const Value t192027 = P14_78650; ({ const Value t192028[] = {TX(10936), TX(1408), Value(0.85)}; invoke(t192027, NM(154), SITE(120971), t192028, uint32_t(3)); }); });
return undefined;
}
// draw 117527
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79450 = c[0]; 
Value c2_79451 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t197150[] = {P14_79450, Value(3.0), Value(24.0)}; call(G.stalks_3330, undefined, t197150, uint32_t(3)); });
for (Walk t197151(listed({Value((-1.0)), Value(1.0)})); t197151.next();) { Value k_79453 = t197151.now();
{
(void)({ const Value t197152[] = {P14_79450, listed({listed({Value((num(k_79453) * 3.0)), Value(0.0)}), listed({Value((num(k_79453) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_79451}; call(G.spoke2_3328, undefined, t197152, uint32_t(5)); });
(void)({ const Value t197153 = P14_79450; ({ const Value t197154[] = {glue({TX(2295), Value((num(k_79453) * 7.0)), TX(11955), Value((num(k_79453) * 15.0)), TX(11956)}), Value(0.5), TX(1551), Value(0.35)}; invoke(t197153, NM(156), SITE(122953), t197154, uint32_t(4)); }); });
}
}
(void)({ const Value t197155[] = {P14_79450, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_79451}; call(G.spoke2_3328, undefined, t197155, uint32_t(5)); });
(void)({ const Value t197156[] = {P14_79450, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3327, undefined, t197156, uint32_t(4)); });
Value h4_79452 = ({ const Value t197157[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3320, undefined, t197157, uint32_t(3)); });
(void)({ const Value t197158 = P14_79450; ({ const Value t197159[] = {h4_79452, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t197158, NM(192), SITE(122954), t197159, uint32_t(4)); }); });
(void)({ const Value t197160 = P14_79450; ({ const Value t197161[] = {({ const Value t197162[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197162, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t197160, NM(192), SITE(122955), t197161, uint32_t(4)); }); });
(void)({ const Value t197163 = P14_79450; ({ const Value t197164[] = {h4_79452, Value(0.35), TX(1408), Value(0.7)}; invoke(t197163, NM(156), SITE(122956), t197164, uint32_t(4)); }); });
(void)({ const Value t197165 = P14_79450; ({ const Value t197166[] = {({ const Value t197167[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3320, undefined, t197167, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t197165, NM(156), SITE(122957), t197166, uint32_t(4)); }); });
return undefined;
}
// dash 117827
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79489 = c[0]; 
(void)({ const Value t197757[] = {P14_79489, Value(1.0), Value((-50.0)), Value((-74.0)), Value(126.0), Value(138.0)}; call(G.pillars_3332, undefined, t197757, uint32_t(6)); });
(void)({ const Value t197758 = P14_79489; ({ const Value t197759[] = {({ const Value t197760[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box5_3321, undefined, t197760, uint32_t(5)); }), TX(1408)}; invoke(t197758, NM(154), SITE(123165), t197759, uint32_t(2)); }); });
(void)({ const Value t197761 = P14_79489; ({ const Value t197762[] = {({ const Value t197763[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box5_3321, undefined, t197763, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197761, NM(192), SITE(123166), t197762, uint32_t(4)); }); });
(void)({ const Value t197764 = P14_79489; ({ const Value t197765[] = {({ const Value t197766[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t197766, uint32_t(4)); }), TX(1408)}; invoke(t197764, NM(154), SITE(123167), t197765, uint32_t(2)); }); });
Value d_79490 = ({ const Value t197767[] = {TX(12078)}; call(G.shut_3318, undefined, t197767, uint32_t(1)); });
(void)({ const Value t197768 = P14_79489; ({ const Value t197769[] = {d_79490, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t197768, NM(154), SITE(123168), t197769, uint32_t(2)); }); });
(void)({ const Value t197770 = P14_79489; ({ const Value t197771[] = {d_79490, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t197770, NM(192), SITE(123169), t197771, uint32_t(4)); }); });
(void)({ const Value t197772 = P14_79489; ({ const Value t197773[] = {({ const Value t197774[] = {TX(12079)}; call(G.shut_3318, undefined, t197774, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t197772, NM(192), SITE(123170), t197773, uint32_t(4)); }); });
(void)({ const Value t197775 = P14_79489; ({ const Value t197776[] = {({ const Value t197777[] = {TX(12080)}; call(G.run4_3319, undefined, t197777, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197775, NM(156), SITE(123171), t197776, uint32_t(4)); }); });
(void)({ const Value t197778 = P14_79489; ({ const Value t197779[] = {({ const Value t197780[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box5_3321, undefined, t197780, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197778, NM(154), SITE(123172), t197779, uint32_t(3)); }); });
(void)({ const Value t197781[] = {P14_79489, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197781, uint32_t(7)); });
(void)({ const Value t197782[] = {P14_79489, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197782, uint32_t(7)); });
(void)({ const Value t197783 = P14_79489; ({ const Value t197784[] = {({ const Value t197785[] = {TX(12081)}; call(G.shut_3318, undefined, t197785, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t197783, NM(154), SITE(123173), t197784, uint32_t(2)); }); });
(void)({ const Value t197786 = P14_79489; ({ const Value t197787[] = {({ const Value t197788[] = {TX(12082)}; call(G.shut_3318, undefined, t197788, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t197786, NM(154), SITE(123174), t197787, uint32_t(2)); }); });
(void)({ const Value t197789 = P14_79489; ({ const Value t197790[] = {({ const Value t197791[] = {TX(12083)}; call(G.run4_3319, undefined, t197791, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t197789, NM(156), SITE(123175), t197790, uint32_t(4)); }); });
for (Walk t197792(listed({Value((-33.4)), Value(33.4)})); t197792.next();) { Value x_79491 = t197792.now();
{
Value q2_79492 = ({ const Value t197793[] = {Value((num(x_79491) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box5_3321, undefined, t197793, uint32_t(5)); });
(void)({ const Value t197794 = P14_79489; ({ const Value t197795[] = {q2_79492, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t197794, NM(154), SITE(123176), t197795, uint32_t(2)); }); });
(void)({ const Value t197796 = P14_79489; ({ const Value t197797[] = {q2_79492, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t197796, NM(192), SITE(123177), t197797, uint32_t(4)); }); });
(void)({ const Value t197798 = P14_79489; ({ const Value t197799[] = {q2_79492, Value(0.5), TX(1408), Value(0.8)}; invoke(t197798, NM(156), SITE(123178), t197799, uint32_t(4)); }); });
(void)({ const Value t197800 = P14_79489; ({ const Value t197801[] = {({ const Value t197802[] = {x_79491, Value((-24.8)), Value(4.7)}; call(G.ov2_3320, undefined, t197802, uint32_t(3)); }), TX(1408)}; invoke(t197800, NM(154), SITE(123179), t197801, uint32_t(2)); }); });
(void)({ const Value t197803 = P14_79489; ({ const Value t197804[] = {({ const Value t197805[] = {x_79491, Value((-24.8)), Value(4.5)}; call(G.ov2_3320, undefined, t197805, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t197803, NM(156), SITE(123180), t197804, uint32_t(4)); }); });
for (Walk t197806(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t197806.next();) { Value k_79493 = t197806.now();
(void)({ const Value t197807 = P14_79489; ({ const Value t197808[] = {glue({TX(2295), Value((num(x_79491) - 3.4)), TX(25), Value(((-24.8) + (num(k_79493) * 0.9))), TX(2296), add(x_79491, Value(3.4)), TX(25), Value((((-24.8) + (num(k_79493) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t197807, NM(156), SITE(123181), t197808, uint32_t(4)); }); });
}
(void)({ const Value t197809 = P14_79489; ({ const Value t197810[] = {({ const Value t197811[] = {x_79491, Value((-36.2)), Value(5.0)}; call(G.ov2_3320, undefined, t197811, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197809, NM(154), SITE(123182), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_79489; ({ const Value t197813[] = {({ const Value t197814[] = {x_79491, Value((-36.2)), Value(4.9)}; call(G.ov2_3320, undefined, t197814, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t197812, NM(156), SITE(123183), t197813, uint32_t(4)); }); });
(void)({ const Value t197815 = P14_79489; ({ const Value t197816[] = {({ const Value t197817[] = {glue({Value((num(x_79491) - 1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12084), add(x_79491, Value(1.3)), TX(12085), Value((num(x_79491) - 1.3)), TX(12086)})}; call(G.shut_3318, undefined, t197817, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197815, NM(154), SITE(123184), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_79489; ({ const Value t197819[] = {glue({TX(2295), x_79491, TX(12087)}), Value(0.6), TX(1551), Value(0.8)}; invoke(t197818, NM(156), SITE(123185), t197819, uint32_t(4)); }); });
}
}
(void)({ const Value t197820 = P14_79489; ({ const Value t197821[] = {({ const Value t197822[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box5_3321, undefined, t197822, uint32_t(5)); }), TX(1408)}; invoke(t197820, NM(154), SITE(123186), t197821, uint32_t(2)); }); });
(void)({ const Value t197823 = P14_79489; ({ const Value t197824[] = {({ const Value t197825[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197825, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t197823, NM(154), SITE(123187), t197824, uint32_t(3)); }); });
(void)({ const Value t197826 = P14_79489; ({ const Value t197827[] = {({ const Value t197828[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box5_3321, undefined, t197828, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t197826, NM(192), SITE(123188), t197827, uint32_t(4)); }); });
(void)({ const Value t197829[] = {P14_79489, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t197829, uint32_t(7)); });
(void)({ const Value t197830 = P14_79489; ({ const Value t197831[] = {({ const Value t197832[] = {TX(12088)}; call(G.shut_3318, undefined, t197832, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197830, NM(154), SITE(123189), t197831, uint32_t(2)); }); });
(void)({ const Value t197833 = P14_79489; ({ const Value t197834[] = {({ const Value t197835[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t197835, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197833, NM(154), SITE(123190), t197834, uint32_t(2)); }); });
for (Walk t197836(listed({listed({Value((-38.6)), Value(49.0), TX(2336)}), listed({Value((-41.4)), Value(55.0), TX(2336)})})); t197836.next();) { const Value t197837 = listOf(t197836.now()); Value y_79494 = element(t197837, 0.0); Value x_79495 = element(t197837, 1.0); Value c2_79496 = element(t197837, 2.0);
{
(void)({ const Value t197838 = P14_79489; ({ const Value t197839[] = {glue({TX(12089), y_79494, TX(12090)}), Value(0.5), (less(y_79494, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t197838, NM(156), SITE(123191), t197839, uint32_t(4)); }); });
(void)({ const Value t197840 = P14_79489; ({ const Value t197841[] = {({ const Value t197842[] = {x_79495, Value((num(y_79494) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t197842, uint32_t(5)); }), c2_79496, Value(0.9)}; invoke(t197840, NM(154), SITE(123192), t197841, uint32_t(3)); }); });
}
}
(void)({ const Value t197843 = P14_79489; ({ const Value t197844[] = {({ const Value t197845[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3320, undefined, t197845, uint32_t(3)); }), TX(1408)}; invoke(t197843, NM(154), SITE(123193), t197844, uint32_t(2)); }); });
(void)({ const Value t197846 = P14_79489; ({ const Value t197847[] = {({ const Value t197848[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197848, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197846, NM(156), SITE(123194), t197847, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_79489; ({ const Value t197850[] = {({ const Value t197851[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box5_3321, undefined, t197851, uint32_t(5)); }), TX(1408)}; invoke(t197849, NM(154), SITE(123195), t197850, uint32_t(2)); }); });
(void)({ const Value t197852 = P14_79489; ({ const Value t197853[] = {({ const Value t197854[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box5_3321, undefined, t197854, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197852, NM(154), SITE(123196), t197853, uint32_t(2)); }); });
(void)({ const Value t197855 = P14_79489; ({ const Value t197856[] = {({ const Value t197857[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197857, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t197855, NM(154), SITE(123197), t197856, uint32_t(3)); }); });
for (Walk t197858(listed({Value(46.4), Value(60.4)})); t197858.next();) { Value x_79497 = t197858.now();
(void)({ const Value t197859 = P14_79489; ({ const Value t197860[] = {({ const Value t197861[] = {x_79497, Value((-56.0)), Value(1.2)}; call(G.ov2_3320, undefined, t197861, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t197859, NM(154), SITE(123198), t197860, uint32_t(2)); }); });
}
(void)({ const Value t197862 = P14_79489; ({ const Value t197863[] = {({ const Value t197864[] = {TX(12091)}; call(G.shut_3318, undefined, t197864, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t197862, NM(192), SITE(123199), t197863, uint32_t(4)); }); });
(void)({ const Value t197865 = P14_79489; ({ const Value t197866[] = {TX(12092), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t197865, NM(156), SITE(123200), t197866, uint32_t(4)); }); });
(void)({ const Value t197867 = P14_79489; ({ const Value t197868[] = {({ const Value t197869[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3320, undefined, t197869, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t197867, NM(192), SITE(123201), t197868, uint32_t(4)); }); });
return undefined;
}
// draw 119405
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79987 = c[0]; Value L2_79988 = c[1]; Value X_79989 = c[2]; 
(void)({ const Value t200799 = P14_79987; ({ const Value t200800[] = {glue({TX(12578), ({ const Value t200801[] = {Value((num(L2_79988) - 4.0))}; call(G.N5_3479, undefined, t200801, uint32_t(1)); })}), Value(1.4), TX(1408), Value(0.7)}; invoke(t200799, NM(156), SITE(124174), t200800, uint32_t(4)); }); });
Value q2_79990 = ({ const Value t200802[] = {Value((num(L2_79988) * 0.5))}; call(X_79989, undefined, t200802, uint32_t(1)); });
(void)({ const Value t200803[] = {P14_79987, glue({TX(2295), ({ const Value t200804[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200804, uint32_t(1)); }), TX(8003), ({ const Value t200805[] = {Value((num(q2_79990) * 0.62))}; call(G.N5_3479, undefined, t200805, uint32_t(1)); }), TX(25), ({ const Value t200806[] = {Value((num(L2_79988) - 8.0))}; call(G.N5_3479, undefined, t200806, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3485, undefined, t200803, uint32_t(4)); });
(void)({ const Value t200807[] = {P14_79987, glue({TX(2295), ({ const Value t200808[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200808, uint32_t(1)); }), TX(12520), ({ const Value t200809[] = {Value((num(q2_79990) * 0.12))}; call(G.N5_3479, undefined, t200809, uint32_t(1)); }), TX(25), ({ const Value t200810[] = {Value((num(L2_79988) - 10.0))}; call(G.N5_3479, undefined, t200810, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t200807, uint32_t(4)); });
(void)({ const Value t200811[] = {P14_79987, Value((num(q2_79990) * 0.62)), Value((num(q2_79990) * 0.62)), Value(0.0), add(L2_79988, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3480, undefined, t200811, uint32_t(7)); });
(void)({ const Value t200812 = P14_79987; ({ const Value t200813[] = {({ const Value t200814[] = {Value(((-num(q2_79990)) * 0.5)), Value((num(L2_79988) - 9.0)), Value((num(q2_79990) * 0.5)), Value((num(L2_79988) - 5.0)), Value(1.5)}; call(G.box7_3488, undefined, t200814, uint32_t(5)); }), TX(1407), Value(0.9)}; invoke(t200812, NM(154), SITE(124175), t200813, uint32_t(3)); }); });
(void)({ const Value t200815 = P14_79987; ({ const Value t200816[] = {glue({TX(2295), ({ const Value t200817[] = {Value(((-num(q2_79990)) * 0.5))}; call(G.N5_3479, undefined, t200817, uint32_t(1)); }), TX(25), ({ const Value t200818[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200818, uint32_t(1)); }), TX(2296), ({ const Value t200819[] = {Value((num(q2_79990) * 0.5))}; call(G.N5_3479, undefined, t200819, uint32_t(1)); }), TX(25), ({ const Value t200820[] = {Value((num(L2_79988) - 9.6))}; call(G.N5_3479, undefined, t200820, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200815, NM(156), SITE(124176), t200816, uint32_t(4)); }); });
for (Walk t200821(listed({Value(0.12), Value(0.88)})); t200821.next();) { Value y_79991 = t200821.now();
{ double i_79992 = 0.0;
for (; (i_79992 < 5.0); (i_79992 = (i_79992 + 1.0))) {
(void)({ const Value t200823 = P14_79987; ({ const Value t200824[] = {({ const Value t200825[] = {Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) - 0.8)), Value(((num(L2_79988) * num(y_79991)) - 0.8)), Value(((num(q2_79990) * (0.2 + (i_79992 * 0.16))) + 0.8)), Value(((num(L2_79988) * num(y_79991)) + 0.8)), Value(0.79)}; call(G.box7_3488, undefined, t200825, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t200823, NM(169), SITE(124177), t200824, uint32_t(3)); }); });
} }
}
return undefined;
}
// fill 119893
Value w13590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80266 = c[0]; Value canvas2_80267 = c[1]; Value t201500 = c[2]; if (t201500.undef()) t201500 = Value(0.0); Value x_80268 = t201500; Value t201501 = c[3]; if (t201501.undef()) t201501 = Value(0.0); Value y_80269 = t201501; Value t201502 = c[4]; if (t201502.undef()) t201502 = Value(true); Value mips_80270 = t201502; 
Value w_80271 = get(canvas2_80267, NM(51), SITE(124303)); Value h4_80272 = get(canvas2_80267, NM(338), SITE(124304)); Value c2_80273 = ({ const Value t201503 = canvas2_80267; ({ const Value t201504[] = {TX(304)}; invoke(t201503, NM(592), SITE(124305), t201504, uint32_t(1)); }); }); double row7_80274 = Jmax(1.0, std::floor((262144.0 / num(w_80271))));
{ double a2_80275 = 0.0;
for (; less(Value(a2_80275), h4_80272, 0); (void)(a2_80275 = (a2_80275 + row7_80274))) {
{
double n3_80276 = Jmin(row7_80274, (num(h4_80272) - a2_80275)); Value d_80277 = get(({ const Value t201506 = c2_80273; ({ const Value t201507[] = {Value(0.0), Value(a2_80275), w_80271, Value(n3_80276)}; invoke(t201506, NM(1009), SITE(124306), t201507, uint32_t(4)); }); }), NM(594), SITE(124307)); Value u_80278 = ({ const Value t201508[] = {get(d_80277, NM(1626), SITE(124308))}; construct(global(NM(1627), SITE(124309)), t201508, uint32_t(1)); });
{ double i_80279 = 0.0; double j_80280 = 3.0;
for (; ({ double t201510 = i_80279; less(Value(t201510), lengthOf(u_80278, SITE(124310)), 0); }); (i_80279 = (i_80279 + 1.0)), (void)(j_80280 = (j_80280 + 4.0))) {
{
Value k_80281 = element(d_80277, j_80280);
if (equal(k_80281, Value(255.0))) {
continue;
}
if (equal(k_80281, Value(0.0))) {
{
(void)({ const double t201511 = 0.0; put(u_80278, Value(i_80279), Value(t201511)); t201511; });
continue;
}
}
(void)({ double t201513 = (j_80280 - 3.0); ({ const double t201512 = ((num(element(d_80277, (j_80280 - 3.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201513), Value(t201512)); t201512; }); });
(void)({ double t201515 = (j_80280 - 2.0); ({ const double t201514 = ((num(element(d_80277, (j_80280 - 2.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201515), Value(t201514)); t201514; }); });
(void)({ double t201517 = (j_80280 - 1.0); ({ const double t201516 = ((num(element(d_80277, (j_80280 - 1.0))) * num(k_80281)) / 255.0); put(d_80277, Value(t201517), Value(t201516)); t201516; }); });
}
} }
(void)({ const Value t201518 = self; ({ const Value t201519[] = {TX(638), get(t_80266, NM(1), SITE(124311)), ({ const Value t201520[] = {get(d_80277, NM(1626), SITE(124312))}; construct(global(NM(1144), SITE(124313)), t201520, uint32_t(1)); }), w_80271, Value(n3_80276), x_80268, add(y_80269, Value(a2_80275))}; invoke(t201518, NM(935), SITE(124314), t201519, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t201521 = get(t_80266, NM(2878), SITE(124315)); !truthy(t201521) ? t201521 : mips_80270; }))) {
(void)({ const Value t201522 = self; ({ const Value t201523[] = {TX(12592), get(t_80266, NM(1), SITE(124316))}; invoke(t201522, NM(935), SITE(124317), t201523, uint32_t(2)); }); });
}
return undefined;
}
// function 120199
Value w13626(const Call& c) { (void)c;     Value a2_80364 = c[0]; Value b_80365 = c[1]; 
return Value(({ Value t201860 = get(element(a2_80364, 1.0), NM(1094), SITE(124747)); (num(t201860) - num(get(element(b_80365, 1.0), NM(1094), SITE(124748)))); }));
}
// function 121744
Value w13757(const Call& c) { (void)c;     Value q2_81207 = c[0]; 
return Value((equal(element(q2_81207, 0.0), TX(1705)) && !truthy(get(element(q2_81207, 3.0), NM(141), SITE(126664)))));
}
// top 123803
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_82464 = c[0]; 
const Value t207126 = listOf(get(self, NM(195), SITE(129426))); Value a2_82465 = element(t207126, 0.0); Value b_82466 = element(t207126, 1.0); Value c2_82467 = element(t207126, 2.0);
if ((({ Value t207127 = element(b_82466, 0.0); (num(t207127) - num(element(a2_82465, 0.0))); }) < 1.0)) {
return ({ const Value t207128[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207130 = (num(u_82464) - num(element(b_82466, 0.0))); (t207130 / ({ Value t207129 = element(c2_82467, 0.0); (num(t207129) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207128, uint32_t(3)); });
}
return (less(u_82464, element(b_82466, 0.0), 0) ? ({ const Value t207131[] = {element(a2_82465, 1.0), element(b_82466, 1.0), Value(({ double t207133 = (num(u_82464) - num(element(a2_82465, 0.0))); (t207133 / ({ Value t207132 = element(b_82466, 0.0); (num(t207132) - num(element(a2_82465, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207131, uint32_t(3)); }) : ({ const Value t207134[] = {element(b_82466, 1.0), element(c2_82467, 1.0), Value(({ double t207136 = (num(u_82464) - num(element(b_82466, 0.0))); (t207136 / ({ Value t207135 = element(c2_82467, 0.0); (num(t207135) - num(element(b_82466, 0.0))); })); }))}; call(G.mix9_3640, undefined, t207134, uint32_t(3)); }));
}
// S37 123932
Value w14016(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value n3_82640 = c.fn->held_()[0]; const Value w_82637 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value v_82636 = c.fn->held_()[5];  Value k2_82648 = c[0]; Value t207468 = c[1]; if (t207468.undef()) t207468 = Value(0.0); Value dx_82649 = t207468; Value t207469 = c[2]; if (t207469.undef()) t207469 = Value(0.0); Value dy_82650 = t207469; Value t207470 = c[3]; if (t207470.undef()) t207470 = n3_82640; Value m3_82651 = t207470; 
return ({ const Value t207471 = self; ({ const Value t207472[] = {({ const Value t207473 = m3_82651; ({ const Value t207474[] = {Value(function(w14017, "", 1, {w_82637, k2_82648, h4_82638, q2_82631, u_82635, dx_82649, v_82636, dy_82650}, 2))}; invoke(t207473, NM(41), SITE(129619), t207474, uint32_t(1)); }); })}; invoke(t207471, NM(571), SITE(129620), t207472, uint32_t(1)); }); });
}
// speaker 123964
Value w14020(const Call& c) { (void)c;     Value D9_82667 = c[0]; Value b_82668 = c[1]; Value h4_82669 = c[2]; Value r_82670 = c[3]; Value t207482 = c[4]; if (t207482.undef()) t207482 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82671 = t207482; 
(void)({ const Value t207483 = D9_82667; ({ const Value t207484[] = {({ const Value t207485 = D9_82667; ({ const Value t207486[] = {b_82668, h4_82669, r_82670}; invoke(t207485, NM(40), SITE(129623), t207486, uint32_t(3)); }); }), col_82671}; invoke(t207483, NM(154), SITE(129624), t207484, uint32_t(2)); }); });
(void)({ const Value t207487 = D9_82667; ({ const Value t207488[] = {({ const Value t207489 = D9_82667; ({ const Value t207490[] = {b_82668, h4_82669, r_82670}; invoke(t207489, NM(40), SITE(129625), t207490, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t207487, NM(306), SITE(129626), t207488, uint32_t(4)); }); });
(void)({ const Value t207491 = D9_82667; ({ const Value t207492[] = {({ const Value t207493 = D9_82667; ({ const Value t207494[] = {b_82668, h4_82669, Value((num(r_82670) * 0.72))}; invoke(t207493, NM(40), SITE(129627), t207494, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207491, NM(306), SITE(129628), t207492, uint32_t(4)); }); });
return undefined;
}
// lights 125509
Value w14122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82972 = c[0]; Value L2_82973 = c[1]; Value a2_82974 = restArgs(c, 2); 
(void)({ const Value t209346 = a2_82974; set(self, NM(545), t209346, SITE(130536)); t209346; });
return undefined;
}
// function 125549
Value w14130(const Call& c) { (void)c;   const Value L2_82994 = c.fn->held_()[0];  Value v_82995 = c[0]; 
Value q2_82996 = ({ const Value t209372 = L2_82994; ({ const Value t209373[] = {v_82995}; invoke(t209372, NM(229), SITE(130559), t209373, uint32_t(1)); }); });
return ({ const Value t209374 = q2_82996; ({ const Value t209375[] = {Value(function(w14131, "", 2, {v_82995}, 2))}; invoke(t209374, NM(41), SITE(130560), t209375, uint32_t(1)); }); });
}
// clamp13 125689
Value w14142(const Call& c) { (void)c;     Value x_83085 = c[0]; Value t209629 = c[1]; if (t209629.undef()) t209629 = Value(0.0); Value a2_83086 = t209629; Value t209630 = c[2]; if (t209630.undef()) t209630 = Value(1.0); Value b_83087 = t209630; 
return (less(x_83085, a2_83086, 0) ? a2_83086 : (less(x_83085, b_83087, 1) ? b_83087 : x_83085));
}
// ink 126169
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83205 = c[0]; Value lw_83206 = c[1]; 
if (!truthy(s2_83205)) {
return undefined;
}
Value x_83207 = get(self, NM(0), SITE(131018));
(void)({ const Value t209883 = (equal(s2_83205, Value(1.0)) ? G.INK5_3704 : s2_83205); set(x_83207, NM(131), t209883, SITE(131019)); t209883; });
(void)({ const Value t209886 = ({ const Value t209884 = self; ({ const Value t209885[] = {lw_83206}; invoke(t209884, NM(32), SITE(131020), t209885, uint32_t(1)); }); }); set(x_83207, NM(135), t209886, SITE(131021)); t209886; });
(void)({ const Value t209887 = x_83207; invoke(t209887, NM(136), SITE(131022), nullptr, uint32_t(0)); });
return undefined;
}
// torquecase 126897
Value w14334(const Call& c) { (void)c;     Value p_83546 = c[0]; Value t210830 = c[1]; if (t210830.undef()) t210830 = Value(object()); Value s2_83547 = t210830; 
(void)({ const Value t210831 = p_83546; ({ const Value t210832[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3619), Value(1.0), Value(0.012)}; invoke(t210831, NM(97), SITE(131559), t210832, uint32_t(7)); }); });
if (truthy(get(s2_83547, NM(425), SITE(131560)))) {
{
(void)({ const Value t210833 = p_83546; ({ const Value t210834[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(349)}; invoke(t210833, NM(97), SITE(131561), t210834, uint32_t(5)); }); });
(void)({ const Value t210835 = p_83546; ({ const Value t210836[] = {Value(0.0), Value(0.055), Value(function(w14335, "", 1, {}, 2)), Value(1.2)}; invoke(t210835, NM(404), SITE(131562), t210836, uint32_t(4)); }); });
}
}
if (!equal(get(s2_83547, NM(404), SITE(131563)), Value(0.0))) {
(void)({ const Value t210837 = p_83546; ({ const Value t210838[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3466), Value(0.022)}; invoke(t210837, NM(156), SITE(131564), t210838, uint32_t(3)); }); });
}
return undefined;
}
// state 127136
Value w14370(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// still 127237
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value x_83659 = c[0]; Value V3_83660 = c[1]; Value P14_83661 = c[2]; Value s2_83662 = c[3]; 
const Value t211064 = V3_83660; needObject(t211064); Value k_83663 = get(t211064, NM(107), SITE(131692)); Value X_83664 = get(t211064, NM(76), SITE(131693)); Value g_83665 = get(t211064, NM(33), SITE(131694)); Value w_83666 = get(t211064, NM(32), SITE(131695)); Value h4_83667 = get(t211064, NM(155), SITE(131696)); Value B8_83668 = get(V3_83660, NM(799), SITE(131697)); Value R3_83669 = ({ const Value t211065[] = {Value(37.0)}; call(G.rng_3774, undefined, t211065, uint32_t(1)); }); Value p_83670 = ({ const Value t211066[] = {x_83659, k_83663}; construct(G.Pen4_3708, t211066, uint32_t(2)); }); double L2_83671 = (num(w_83666) / num(k_83663));
Value G14_83672 = ({ const Value t211067 = x_83659; ({ const Value t211068[] = {Value(0.0), Value(0.0), Value(0.0), B8_83668}; invoke(t211067, NM(225), SITE(131698), t211068, uint32_t(4)); }); });
(void)({ const Value t211069 = G14_83672; ({ const Value t211070[] = {Value(0.0), TX(13207)}; invoke(t211069, NM(226), SITE(131699), t211070, uint32_t(2)); }); });
(void)({ const Value t211071 = G14_83672; ({ const Value t211072[] = {Value(1.0), TX(13208)}; invoke(t211071, NM(226), SITE(131700), t211072, uint32_t(2)); }); });
(void)({ const Value t211073 = G14_83672; set(x_83659, NM(49), t211073, SITE(131701)); t211073; });
(void)({ const Value t211074 = x_83659; ({ const Value t211075[] = {Value(0.0), Value(0.0), w_83666, B8_83668}; invoke(t211074, NM(235), SITE(131702), t211075, uint32_t(4)); }); });
(void)({ const Value t211076 = p_83670; ({ const Value t211077[] = {Value(0.0), B8_83668, Value(function(w14385, "", 1, {Value(L2_83671), R3_83669}, 2))}; invoke(t211076, NM(6), SITE(131703), t211077, uint32_t(3)); }); });
(void)(G14_83672 = ({ const Value t211078 = x_83659; ({ const Value t211079[] = {Value(0.0), B8_83668, Value(0.0), g_83665}; invoke(t211078, NM(225), SITE(131704), t211079, uint32_t(4)); }); }));
(void)({ const Value t211080 = G14_83672; ({ const Value t211081[] = {Value(0.0), TX(13209)}; invoke(t211080, NM(226), SITE(131705), t211081, uint32_t(2)); }); });
(void)({ const Value t211082 = G14_83672; ({ const Value t211083[] = {Value(1.0), TX(13210)}; invoke(t211082, NM(226), SITE(131706), t211083, uint32_t(2)); }); });
(void)({ const Value t211084 = G14_83672; set(x_83659, NM(49), t211084, SITE(131707)); t211084; });
(void)({ const Value t211085 = x_83659; ({ const Value t211086[] = {Value(0.0), B8_83668, w_83666, Value((num(h4_83667) - num(B8_83668)))}; invoke(t211085, NM(235), SITE(131708), t211086, uint32_t(4)); }); });
{ double n3_83680 = 0.0;
for (; (n3_83680 < (L2_83671 * 110.0)); (n3_83680 = (n3_83680 + 1.0))) {
{
(void)({ const Value t211088 = (less(call(R3_83669, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13211) : TX(13212)); set(x_83659, NM(49), t211088, SITE(131709)); t211088; });
(void)({ const Value t211089 = x_83659; ({ const Value t211090[] = {Value((num(call(R3_83669, undefined, nullptr, uint32_t(0))) * num(w_83666))), add(B8_83668, Value(({ Value t211091 = call(R3_83669, undefined, nullptr, uint32_t(0)); (num(t211091) * (num(h4_83667) - num(B8_83668))); }))), Value(2.0), Value(1.4)}; invoke(t211089, NM(235), SITE(131710), t211090, uint32_t(4)); }); });
}
} }
(void)({ const Value t211092 = TX(13213); set(x_83659, NM(131), t211092, SITE(131711)); t211092; });
for (Walk t211093(listed({Value(0.2), Value(0.04)})); t211093.next();) { Value y_83681 = t211093.now();
{
(void)({ const double t211094 = (0.1 * num(k_83663)); set(x_83659, NM(135), Value(t211094), SITE(131712)); t211094; });
(void)({ const Value t211095 = x_83659; invoke(t211095, NM(132), SITE(131713), nullptr, uint32_t(0)); });
(void)({ const Value t211096 = x_83659; ({ const Value t211097[] = {Value(0.0), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211096, NM(139), SITE(131714), t211097, uint32_t(2)); }); });
(void)({ const Value t211098 = x_83659; ({ const Value t211099[] = {({ const Value t211100[] = {Value((num(get(P14_83661, NM(310), SITE(131715))) - 0.5))}; call(X_83664, undefined, t211100, uint32_t(1)); }), Value((num(g_83665) - (num(y_83681) * num(k_83663))))}; invoke(t211098, NM(138), SITE(131716), t211099, uint32_t(2)); }); });
(void)({ const Value t211101 = x_83659; invoke(t211101, NM(136), SITE(131717), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mix13 127506
Value w14405(const Call& c) { (void)c;     Value a2_83806 = c[0]; Value b_83807 = c[1]; Value f3_83808 = c[2]; 
return add(a2_83806, Value(((num(b_83807) - num(a2_83806)) * num(f3_83808))));
}
// wants 129180
Value w14531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1305), SITE(133478));
}
// setCar 131088
Value w14660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85440 = c[0]; Value car3_85441 = c[1]; Value track3_85442 = c[2]; 
if (truthy(get(self, NM(3274), SITE(135971)))) {
(void)({ const double t216148 = 0.0; set(get(self, NM(3274), SITE(135972)), NM(86), Value(t216148), SITE(135973)); t216148; });
}
(void)({ const Value t216149 = i_85440; set(self, NM(78), t216149, SITE(135974)); t216149; });
(void)({ const Value t216150 = car3_85441; set(self, NM(898), t216150, SITE(135975)); t216150; });
(void)({ const Value t216151 = track3_85442; set(self, NM(1405), t216151, SITE(135976)); t216151; });
(void)({ const Value t216153 = ({ const Value t216152[] = {i_85440}; call(G.shape10_3912, undefined, t216152, uint32_t(1)); }); set(self, NM(9), t216153, SITE(135977)); t216153; });
(void)({ const double t216154 = 0.0; set(self, NM(2078), Value(t216154), SITE(135978)); t216154; });
(void)({ const Value t216155 = get(self, NM(2108), SITE(135979)); ({ const Value t216156[] = {i_85440, ({ Obj* t216157 = object(2); copyInto(t216157, car3_85441); t216157->put(NM(1405), track3_85442); Value{t216157}; })}; invoke(t216155, NM(2170), SITE(135980), t216156, uint32_t(2)); }); });
return undefined;
}
// constructor 132211
Value w14796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_85876 = c[0]; Value t217528 = c[1]; if (t217528.undef()) t217528 = Value(object()); const Value t217529 = t217528; needObject(t217529); Value t217530 = get(t217529, NM(1275), SITE(137454)); if (t217530.undef()) t217530 = get(global(NM(39), SITE(137455)), NM(1275), SITE(137456)); Value random_85877 = t217530; Value t217531 = get(t217529, NM(1802), SITE(137457)); if (t217531.undef()) t217531 = null; Value log_85878 = t217531; 
(void)({ const Value t217532 = host4_85876; set(self, NM(155), t217532, SITE(137458)); t217532; });
(void)({ const Value t217533 = random_85877; set(self, NM(1274), t217533, SITE(137459)); t217533; });
(void)({ const Value t217534 = log_85878; set(self, NM(1802), t217534, SITE(137460)); t217534; });
(void)({ const Value t217535 = Value(array()); set(self, NM(3327), t217535, SITE(137461)); t217535; });
(void)({ const Value t217536 = Value(object()); set(self, NM(1752), t217536, SITE(137462)); t217536; });
(void)({ const Value t217537 = construct(global(NM(369), SITE(137463)), nullptr, uint32_t(0)); set(self, NM(2742), t217537, SITE(137464)); t217537; });
(void)({ const Value t217538 = Value(object()); set(self, NM(522), t217538, SITE(137465)); t217538; });
(void)({ const double t217539 = 0.7; set(self, NM(2188), Value(t217539), SITE(137466)); t217539; });
(void)({ const double t217540 = 0.6; set(self, NM(3328), Value(t217540), SITE(137467)); t217540; });
(void)({ const double t217541 = 0.5; set(self, NM(1010), Value(t217541), SITE(137468)); t217541; });
(void)({ const Value t217542 = TX(2984); set(self, NM(988), t217542, SITE(137469)); t217542; });
(void)({ const double t217543 = 0.0; set(self, NM(3329), Value(t217543), SITE(137470)); t217543; });
(void)({ const double t217544 = 0.0; set(self, NM(898), Value(t217544), SITE(137471)); t217544; });
(void)({ const double t217545 = 402.0; set(self, NM(1668), Value(t217545), SITE(137472)); t217545; });
(void)({ const double t217546 = 0.0; set(self, NM(692), Value(t217546), SITE(137473)); t217546; });
(void)({ const double t217547 = 0.0; set(self, NM(93), Value(t217547), SITE(137474)); t217547; });
(void)({ const double t217548 = 0.0; set(self, NM(304), Value(t217548), SITE(137475)); t217548; });
(void)({ const Value t217549 = Value(object()); set(self, NM(2676), t217549, SITE(137476)); t217549; });
(void)({ const Value t217550 = Value(object()); set(self, NM(433), t217550, SITE(137477)); t217550; });
(void)({ const Value t217551 = Value(object()); set(self, NM(3330), t217551, SITE(137478)); t217551; });
(void)({ const Value t217552 = Value(array()); set(self, NM(3331), t217552, SITE(137479)); t217552; });
(void)({ const Value t217553 = Value(object()); set(self, NM(512), t217553, SITE(137480)); t217553; });
(void)({ const Value t217554 = Value(object()); set(self, NM(1904), t217554, SITE(137481)); t217554; });
(void)({ const Value t217555 = Value(object()); set(self, NM(465), t217555, SITE(137482)); t217555; });
(void)({ const Value t217556 = Value(array()); set(self, NM(1323), t217556, SITE(137483)); t217556; });
(void)({ const Value t217557 = Value(array()); set(self, NM(418), t217557, SITE(137484)); t217557; });
(void)({ const double t217558 = 0.2; set(self, NM(3332), Value(t217558), SITE(137485)); t217558; });
(void)({ const double t217559 = 0.0; set(self, NM(3333), Value(t217559), SITE(137486)); t217559; });
(void)({ const double t217560 = 0.0; set(self, NM(1999), Value(t217560), SITE(137487)); t217560; });
(void)({ const double t217561 = 0.0; set(self, NM(3334), Value(t217561), SITE(137488)); t217561; });
(void)({ const Value t217562 = made(SHAPE(2060), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2961), t217562, SITE(137489)); t217562; });
(void)({ const Value t217563 = self; invoke(t217563, NM(1313), SITE(137490), nullptr, uint32_t(0)); });
(void)({ const double t217564 = 6.0; set(self, NM(3339), Value(t217564), SITE(137491)); t217564; });
return self;
}
// function 132306
Value w14807(const Call& c) { (void)c;   const Value stay_85898 = c.fn->held_()[0];  const Value t217770 = listOf(c[0]); Value k2_85901 = element(t217770, 0.0); 
return ({ const Value t217771 = stay_85898; ({ const Value t217772[] = {k2_85901}; invoke(t217771, NM(10), SITE(137662), t217772, uint32_t(1)); }); });
}
// greet 132465
Value w14811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_85905 = get(self, NM(3344), SITE(137680));
if (!truthy(get(self, NM(3343), SITE(137681)))) {
return undefined;
}
(void)({ const bool t217790 = false; set(self, NM(3343), Value(t217790), SITE(137682)); t217790; });
(void)({ const Value t217791 = self; ({ const Value t217792[] = {Value((0.1 + (0.2 * num(L2_85905))))}; invoke(t217791, NM(3097), SITE(137683), t217792, uint32_t(1)); }); });
if (truthy(get(self, NM(3349), SITE(137684)))) {
(void)({ const Value t217793 = self; ({ const Value t217794[] = {Value(0.45), Value(0.0), listed({TX(712), TX(955), TX(925)}), made(SHAPE(2067), {Value(0.2), Value(1.2)})}; invoke(t217793, NM(3346), SITE(137685), t217794, uint32_t(4)); }); });
} else {
if (less(L2_85905, Value(0.85), 1)) {
{
(void)({ const Value t217795 = self; ({ const Value t217796[] = {Value(0.6), Value(0.0), listed({TX(772), TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.35), Value(1.0)})}; invoke(t217795, NM(3346), SITE(137686), t217796, uint32_t(4)); }); });
(void)({ const Value t217797 = self; ({ const Value t217798[] = {Value(0.5), Value(0.0), TX(13462), made(SHAPE(2064), {Value(2.5)})}; invoke(t217797, NM(3346), SITE(137687), t217798, uint32_t(4)); }); });
}
} else {
if (less(L2_85905, Value(0.5), 1)) {
(void)({ const Value t217799 = self; ({ const Value t217800[] = {Value(0.25), Value(0.0), listed({TX(955), TX(1203), TX(13462)}), made(SHAPE(2067), {Value(0.1), Value(1.2)})}; invoke(t217799, NM(3346), SITE(137688), t217800, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 133290
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value e_86255 = c[0]; 
return Value((({ Value t219431 = ({ const Value t219428[] = {e_86255, TX(1766), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219428, uint32_t(4)); }); (num(t219431) * num(({ const Value t219429 = e_86255; ({ const Value t219430[] = {Value(0.0), Value(5.0)}; invoke(t219429, NM(350), SITE(139098), t219430, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133356
Value w15009(const Call& c) { (void)c;     Value e_86316 = c[0]; 
return Value(({ Value t219810 = ({ const Value t219806 = e_86316; ({ const Value t219807[] = {TX(7380)}; invoke(t219806, NM(6), SITE(139278), t219807, uint32_t(1)); }); }); (num(t219810) * ({ double t219809 = ({ double t219808 = (num(get(e_86316, NM(3414), SITE(139279))) * 1.6); (t219808 + (0.2 * num(get(e_86316, NM(223), SITE(139280))))); }); (t219809 + (0.4 * num(get(e_86316, NM(3415), SITE(139281))))); })); }));
}
// function 133453
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value e_86411 = c[0]; 
return ({ const Value t220472[] = {get(e_86411, NM(70), SITE(139589)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220472, uint32_t(3)); });
}
// function 133600
Value w15186(const Call& c) { (void)c;     Value e_86501 = c[0]; 
return Value((({ Value t220964 = ({ const Value t220960 = e_86501; ({ const Value t220961[] = {TX(7219), TX(1654)}; invoke(t220960, NM(6), SITE(139831), t220961, uint32_t(2)); }); }); (num(t220964) * num(({ const Value t220962 = e_86501; ({ const Value t220963[] = {Value((-1.0)), Value(4.0)}; invoke(t220962, NM(350), SITE(139832), t220963, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133667
Value w15256(const Call& c) { (void)c;     Value e_86571 = c[0]; 
return ({ const Value t221443 = e_86571; ({ const Value t221444[] = {TX(185)}; invoke(t221443, NM(6), SITE(140102), t221444, uint32_t(1)); }); });
}
// function 133941
Value w15304(const Call& c) { (void)c;   const Value r_86697 = c.fn->held_()[0];  Value k_86703 = c[0]; 
return Value(({ Value t222039 = ({ const Value t222037 = k_86703; ({ const Value t222038[] = {regex(TX(13553), ""), TX(26)}; invoke(t222037, NM(1497), SITE(140604), t222038, uint32_t(2)); }); }); equal(t222039, get(r_86697, NM(877), SITE(140605))); }));
}
// function 133976
Value w15310(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old2_86712 = c.fn->held_()[0];  Value k2_86723 = c[0]; 
return listed({({ Value t222169 = ({ const Value t222167[] = {k2_86723}; call(old2_86712, undefined, t222167, uint32_t(1)); }); add(t222169, Value((20.0 * num(({ const Value t222168 = self; invoke(t222168, NM(1274), SITE(140749), nullptr, uint32_t(0)); }))))); }), k2_86723});
}
// function 134264
Value w15343(const Call& c) { Globals& G = *now_; (void)c;   const Value e_86855 = c.fn->held_()[0];  const Value t222653 = listOf(c[0]); Value k_86875 = element(t222653, 0.0); Value L2_86876 = element(t222653, 1.0); Value f3_86877 = element(t222653, 2.0); 
return listed({k_86875, L2_86876, Value(({ Value t222660 = ({ const Value t222654[] = {({ const Value t222655[] = {e_86855}; call(f3_86877, undefined, t222655, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222654, uint32_t(1)); }); (num(t222660) * (equal(k_86875, TX(798)) ? 1.0 : ({ double t222659 = ({ double t222658 = (1.0 - num(({ const Value t222656[] = {Value((num(get(e_86855, NM(237), SITE(141198))) / 14.0))}; call(G.lim4_3994, undefined, t222656, uint32_t(1)); }))); (t222658 * ((((less(get(e_86855, NM(69), SITE(141200)), Value(0.1), 1) && !equal(k_86875, TX(13581))) && !equal(k_86875, TX(13582))) && !equal(k_86875, TX(13583))) ? (1.0 - (0.85 * num(({ const Value t222657[] = {Value((num(get(e_86855, NM(69), SITE(141199))) * 2.0))}; call(G.lim4_3994, undefined, t222657, uint32_t(1)); })))) : 1.0)); }); (t222659 * (1.0 - num(get(e_86855, NM(816), SITE(141201))))); }))); }))});
}
// function 134768
Value w15394(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87080 = c[0]; 
return element(H5_87068, k2_87080);
}
// of2 135748
Value f15500(Value n3_87513, Value all6_87511) { 
return ({ const Value t224826 = all6_87511; ({ const Value t224827[] = {Value(function(w15501, "", 1, {n3_87513}, 2))}; invoke(t224826, NM(4), SITE(143294), t224827, uint32_t(1)); }); });
}
// today 137820
Value w15682(const Call& c) { (void)c;      
Value d_88505 = construct(global(NM(486), SITE(145765)), nullptr, uint32_t(0));
return Value(Jround(((num(d_88505) - num(({ const Value t227615[] = {({ const Value t227616 = d_88505; invoke(t227616, NM(3532), SITE(145766), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(486), SITE(145767)), t227615, uint32_t(3)); }))) / 86400000.0)));
}
// set 138565
static Sleeper g15771(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_88805 = c[0]; 
if (!truthy(on13_88805)) {
{
(void)({ const bool t228712 = false; set(self, NM(171), Value(t228712), SITE(147186)); t228712; });
(void)({ const Value t228713 = TX(26); set(self, NM(494), t228713, SITE(147187)); t228713; });
(void)({ Value t228715; t228715 = ({ const Value t228716 = global(NM(1080), SITE(147188)); const Value t228717 = get(t228716, NM(3565), SITE(147189)); if (t228717.none()) goto L228714; ({ const Value t228718[] = {Value(false)}; call(t228717, t228716, t228718, uint32_t(1)); }); }); L228714: t228715; });
(void)({ const Value t228719[] = {TX(13770), get(self, NM(1859), SITE(147191))}; call(global(NM(3566), SITE(147190)), undefined, t228719, uint32_t(2)); });
(void)({ const Value t228720[] = {TX(13771), get(self, NM(3561), SITE(147193))}; call(global(NM(3566), SITE(147192)), undefined, t228720, uint32_t(2)); });
co_return ({ const Value t228721 = self; invoke(t228721, NM(2869), SITE(147194), nullptr, uint32_t(0)); });
}
}
Value D9_88806 = get(global(NM(1080), SITE(147195)), NM(3567), SITE(147196));
if (!truthy(D9_88806)) {
co_return ({ const Value t228722 = TX(189); set(self, NM(494), t228722, SITE(147197)); t228722; });
}
if (truthy(get(D9_88806, NM(3568), SITE(147198)))) {
{
{ bool t228725 = false; Value t228724; try {
if (!equal((co_await Wait{({ const Value t228726 = D9_88806; invoke(t228726, NM(3568), SITE(147199), nullptr, uint32_t(0)); })}), TX(13772))) {
co_return ({ const Value t228727 = TX(2603); set(self, NM(494), t228727, SITE(147200)); t228727; });
}
}
 catch (Thrown& t228723) { t228725 = true; t228724 = t228723.v; } if (t228725) { 
co_return ({ const Value t228728 = TX(47); set(self, NM(494), t228728, SITE(147201)); t228728; });
} }
}
}
if (!truthy(get(self, NM(171), SITE(147202)))) {
{
(void)({ const bool t228729 = true; set(self, NM(171), Value(t228729), SITE(147203)); t228729; });
(void)({ const Value t228730 = self; invoke(t228730, NM(2869), SITE(147204), nullptr, uint32_t(0)); });
(void)({ Value t228732; t228732 = ({ const Value t228733 = global(NM(1080), SITE(147205)); const Value t228734 = get(t228733, NM(3565), SITE(147206)); if (t228734.none()) goto L228731; ({ const Value t228735[] = {Value(true)}; call(t228734, t228733, t228735, uint32_t(1)); }); }); L228731: t228732; });
(void)({ const Value t228736[] = {TX(13770), get(self, NM(1859), SITE(147208))}; call(global(NM(2215), SITE(147207)), undefined, t228736, uint32_t(2)); });
(void)({ const Value t228737[] = {TX(13771), get(self, NM(3561), SITE(147210))}; call(global(NM(2215), SITE(147209)), undefined, t228737, uint32_t(2)); });
(void)({ const Value t228738 = TX(2241); set(self, NM(494), t228738, SITE(147211)); t228738; });
(void)(co_await Wait{({ const Value t228739[] = {Value(function(w15772, "", 1, {}, 2))}; construct(global(NM(1742), SITE(147212)), t228739, uint32_t(1)); })});
if ((equal(get(self, NM(523), SITE(147213)), null) && !truthy(get(self, NM(93), SITE(147214))))) {
(void)({ const Value t228740 = TX(189); set(self, NM(494), t228740, SITE(147215)); t228740; });
}
}
}
co_return get(self, NM(494), SITE(147216));
}
Value w15771(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15771(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// edgeOf3 139720
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value id_88997 = c[0]; Value m3_88998 = c[1]; Value s2_88999 = c[2]; 
return Value(({ double t229241 = ({ double t229239 = (num(element(G.EDGE3_4187, id_88997)) - 0.08); (t229239 + (0.07 * num(({ const Value t229238 = get(m3_88998, NM(2008), SITE(147625)); truthy(t229238) ? t229238 : Value(0.0); })))); }); (t229241 + (0.02 * Jmin(6.0, num(({ const Value t229240 = get(get(s2_88999, NM(1815), SITE(147626)), NM(1507), SITE(147627)); truthy(t229240) ? t229240 : Value(0.0); }))))); }));
}
// shiftPay 139876
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89075 = c[0]; 
return Value(({ double t229364 = G.SHIFT_4181; (t229364 + (5.0 * Jround((num(get(s2_89075, NM(18), SITE(147738))) * 0.3)))); }));
}
// title 140386
Value w15989(const Call& c) { (void)c;      
return TX(13845);
}
// part 140828
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89384 = c[0]; Value id_89385 = c[1]; Value k_89386 = c[2]; 
(void)({ const Value t230211[] = {s2_89384}; call(G.free2_4290, undefined, t230211, uint32_t(1)); });
(void)({ const Value t230212[] = {Value(!truthy(({ Value t230214; t230214 = ({ const Value t230216 = ({ const Value t230215[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230215, uint32_t(2)); }); if (t230216.none()) goto L230213; get(t230216, NM(1818), SITE(148366)); }); L230213: t230214; }))), TX(13950)}; call(G.need2_4289, undefined, t230212, uint32_t(2)); });
Value c2_89387 = ({ const Value t230217[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230217, uint32_t(2)); }); Value p_89388 = ({ const Value t230218 = element(G.PARTS2_4294, k_89386); ({ const Value t230219[] = {({ Value t230221; t230221 = ({ const Value t230222 = c2_89387; if (t230222.none()) goto L230220; get(t230222, NM(78), SITE(148367)); }); L230220: t230221; })}; invoke(t230218, NM(452), SITE(148368), t230219, uint32_t(1)); }); });
(void)({ const Value t230223[] = {({ const Value t230227 = ({ const Value t230224 = c2_89387; !truthy(t230224) ? t230224 : Value(!truthy(element(get(c2_89387, NM(506), SITE(148369)), k_89386))); }); !truthy(t230227) ? t230227 : ({ const Value t230225 = element(G.PARTS2_4294, k_89386); ({ const Value t230226[] = {get(c2_89387, NM(78), SITE(148370))}; invoke(t230225, NM(2567), SITE(148371), t230226, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230223, uint32_t(2)); });
(void)({ const Value t230228[] = {s2_89384, p_89388}; call(G.cash_4292, undefined, t230228, uint32_t(2)); });
(void)f4379(s2_89384, Value((-num(p_89388))), TX(2742));
(void)({ const double t230229 = 1.0; put(get(c2_89387, NM(506), SITE(148372)), k_89386, Value(t230229)); t230229; });
if (equal(k_89386, TX(4230))) {
(void)({ const double t230230 = 5.0; set(c2_89387, NM(643), Value(t230230), SITE(148373)); t230230; });
}
return undefined;
}
// price 141284
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value i_89515 = c[0]; 
return ({ const Value t230821[] = {Value((num(get(element(G.CARS3_4143, i_89515), NM(716), SITE(148832))) * 1.3))}; call(G.round52_4133, undefined, t230821, uint32_t(1)); });
}
// winterCar 142123
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89589 = c[0]; 
return Value((((less(get(({ Value t230948 = G.CARS3_4143; element(t230948, get(c2_89589, NM(78), SITE(148958))); }), NM(1878), SITE(148959)), Value(100000.0), 0) && !truthy(get(c2_89589, NM(1818), SITE(148960)))) && !truthy(get(c2_89589, NM(1866), SITE(148961)))) && !equal(({ Value t230950; t230950 = ({ const Value t230951 = get(c2_89589, NM(1804), SITE(148962)); if (t230951.none()) goto L230949; get(t230951, NM(140), SITE(148963)); }); L230949: t230950; }), TX(2562))));
}
// function 142402
Value w16232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0]; const Value c2_89712 = c.fn->held_()[1];  Value x_89732 = c[0]; 
return ({ const Value t231529[] = {s2_89709, c2_89712, x_89732}; call(G.spell2_4255, undefined, t231529, uint32_t(3)); });
}
// land 142550
Value w16334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_89906 = ({ Value t232262; t232262 = ({ const Value t232264 = get(({ const Value t232263 = get(self, NM(3283), SITE(150380)); invoke(t232263, NM(3275), SITE(150381), nullptr, uint32_t(0)); }), NM(150), SITE(150382)); if (t232264.none()) goto L232261; get(t232264, NM(62), SITE(150383)); }); L232261: t232262; }); Value l_89907 = ({ const Value t232267 = element(G.LANDS5_4350, v_89906); truthy(t232267) ? t232267 : ({ const Value t232265 = G.LANDS5_4350; ({ const Value t232266[] = {Value(function(w16335, "", 1, {v_89906}, 2))}; invoke(t232265, NM(326), SITE(150384), t232266, uint32_t(1)); }); }); });
return ({ const Value t232268[] = {({ const Value t232272 = ({ Value t232270; t232270 = ({ const Value t232271 = l_89907; if (t232271.none()) goto L232269; get(t232271, NM(1), SITE(150385)); }); L232269: t232270; }); !t232272.none() ? t232272 : v_89906; })}; call(G.landOf3_4257, undefined, t232268, uint32_t(1)); });
}
// function 142717
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232498 = self; ({ const Value t232499[] = {Value(0.0)}; invoke(t232498, NM(2495), SITE(150711), t232499, uint32_t(1)); }); });
}
// function 143864
Value w16472(const Call& c) { (void)c;   const Value c2_90279 = c.fn->held_()[0];  Value p_90280 = c[0]; 
(void)({ const Value t233274 = p_90280; ({ const Value t233275[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_90279, NM(81), SITE(151541)), NM(2191), SITE(151542)), Value(false)) ? TX(14588) : TX(14589)), Value(0.0)}; invoke(t233274, NM(97), SITE(151543), t233275, uint32_t(6)); }); });
(void)({ const Value t233276 = p_90280; ({ const Value t233277[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151544))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90279, NM(93), SITE(151545))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3619), Value(0.006)}; invoke(t233276, NM(156), SITE(151546), t233277, uint32_t(3)); }); });
if (!equal(get(get(c2_90279, NM(81), SITE(151547)), NM(2191), SITE(151548)), Value(false))) {
{
double f3_90281 = Jmod((num(get(c2_90279, NM(93), SITE(151549))) * 0.7), 1.0);
(void)({ const Value t233278 = p_90280; ({ const Value t233279[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_90281 * 0.1))), Value(0.5), Value(1.3), glue({TX(14590), Value((0.5 * (1.0 - f3_90281))), TX(74)}), Value(0.008)}; invoke(t233278, NM(146), SITE(151550), t233279, uint32_t(7)); }); });
}
}
return undefined;
}
// blow2 143988
Value w16498(const Call& c) { (void)c;     Value t_90337 = c[0]; Value hits2_90338 = c[1]; Value a2_90339 = c[2]; 
return Value((num(a2_90339) * num(({ const Value t233396 = global(NM(39), SITE(151678)); ({ Arr* t233397 = array(2); t233397->push(Value(1.0)); spread(t233397, ({ const Value t233398 = hits2_90338; ({ const Value t233399[] = {Value(function(w16499, "", 1, {t_90337}, 2))}; invoke(t233398, NM(41), SITE(151679), t233399, uint32_t(1)); }); })); const Value t233397r = invoke(t233396, NM(251), SITE(151680), t233397->a, uint32_t(t233397->n)); keep(t233397); t233397r; }); }))));
}
// until 144017
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90356 = c[0]; 
if (less(t_90356, get(self, NM(93), SITE(151715)), 1)) {
(void)({ const Value t233433 = self; ({ const Value t233434[] = {TX(48), Value((num(t_90356) - num(get(self, NM(93), SITE(151716)))))}; invoke(t233433, NM(890), SITE(151717), t233434, uint32_t(2)); }); });
}
return self;
}
// S17 144206
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value t_90398 = c[0]; Value a2_90399 = c[1]; Value b_90400 = c[2]; 
return ({ const Value t233479[] = {Value(({ double t233480 = (num(t_90398) - num(a2_90399)); (t233480 / (num(b_90400) - num(a2_90399))); }))}; call(G.ease14_4424, undefined, t233479, uint32_t(1)); });
}
// stands3 144722
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value p_90519 = c[0]; Value G14_90520 = c[1]; Value up6_90521 = c[2]; Value a2_90522 = c[3]; 
Value deck3_90523 = ({ Value t233882; t233882 = ({ const Value t233883 = a2_90522; if (t233883.none()) goto L233881; get(t233883, NM(1152), SITE(151959)); }); L233881: t233882; });
if (truthy(({ const Value t233886 = ({ const Value t233885 = ({ const Value t233884[] = {G14_90520}; call(G.fits_4443, undefined, t233884, uint32_t(1)); }); !truthy(t233885) ? t233885 : Value(!equal(deck3_90523, ({ 0.0; undefined; }))); }); !truthy(t233886) ? t233886 : Value(((num(up6_90521) - num(deck3_90523)) > 0.04)); }))) {
for (Walk t233887(get(G14_90520, NM(2039), SITE(151960))); t233887.next();) { Value m3_90524 = t233887.now();
(void)({ const Value t233888 = p_90519; ({ const Value t233889[] = {m3_90524, deck3_90523, Value(function(w16594, "", 1, {up6_90521, deck3_90523, G14_90520}, 2))}; invoke(t233888, NM(404), SITE(151961), t233889, uint32_t(3)); }); });
}
} else {
if (equal(get(G14_90520, NM(9), SITE(151962)), TX(1209))) {
(void)({ const Value t233890 = p_90519; ({ const Value t233891[] = {get(G14_90520, NM(1805), SITE(151963)), Value(0.0), Value(function(w16595, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233890, NM(404), SITE(151964), t233891, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t233892[] = {G14_90520}; call(G.fits_4443, undefined, t233892, uint32_t(1)); }))) {
for (Walk t233893(get(G14_90520, NM(2039), SITE(151965))); t233893.next();) { Value m3_90528 = t233893.now();
(void)({ const Value t233894 = p_90519; ({ const Value t233895[] = {m3_90528, Value(0.0), Value(function(w16596, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233894, NM(404), SITE(151966), t233895, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 145760
Value w16781(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]);  Value p2_90893 = c[0]; 
(void)({ const Value t234794 = p2_90893; ({ const Value t234795[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234794, NM(156), SITE(152728), t234795, uint32_t(3)); }); });
(void)({ const Value t234796 = p2_90893; ({ const Value t234797[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234796, NM(156), SITE(152729), t234797, uint32_t(3)); }); });
(void)({ const Value t234798 = p2_90893; ({ const Value t234799[] = {TX(14762), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234798, NM(755), SITE(152730), t234799, uint32_t(2)); }); });
(void)({ const Value t234800 = p2_90893; ({ const Value t234801[] = {Value(0.13), Value((0.38 - (pk_90891 * 1.6))), Value(0.035), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234800, NM(80), SITE(152731), t234801, uint32_t(4)); }); });
(void)({ const Value t234802 = p2_90893; ({ const Value t234803[] = {Value(0.11), Value((0.41 - (pk_90891 * 1.6))), Value(0.05), Value(0.025), TX(14765), Value(0.0)}; invoke(t234802, NM(97), SITE(152732), t234803, uint32_t(6)); }); });
(void)({ const Value t234804 = p2_90893; ({ const Value t234805[] = {listed({listed({Value(0.16), Value((0.39 - (pk_90891 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_90891 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_90891 * 1.6)))})}), TX(3947), Value(0.0)}; invoke(t234804, NM(571), SITE(152733), t234805, uint32_t(3)); }); });
return undefined;
}
// function 146475
Value w16859(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91086 = c.fn->held_()[0];  Value p_91087 = c[0]; 
(void)({ const Value t235402[] = {p_91087, made(SHAPE(787), {TX(14862)})}; call(G.radio_3749, undefined, t235402, uint32_t(2)); });
if (truthy(get(get(c2_91086, NM(81), SITE(153123)), NM(2191), SITE(153124)))) {
{ double n3_91088 = 0.0;
for (; (n3_91088 < 3.0); (n3_91088 = (n3_91088 + 1.0))) {
{
const Value t235405 = listOf(({ Value t235404 = get(c2_91086, NM(93), SITE(153125)); f46(t235404, Value(0.4), Value(n3_91088), Value(9.0)); })); Value f3_91089 = element(t235405, 0.0); Value r_91090 = element(t235405, 1.0);
(void)({ const Value t235406 = p_91087; ({ const Value t235407[] = {(less(({ const Value t235408[] = {Value(1.0)}; call(r_91090, undefined, t235408, uint32_t(1)); }), Value(0.5), 0) ? TX(14863) : TX(14864)), Value(({ double t235411 = (0.08 + (num(({ const Value t235409[] = {Value(2.0)}; call(r_91090, undefined, t235409, uint32_t(1)); })) * 0.16)); (t235411 + (0.05 * std::sin(({ double t235410 = (num(get(c2_91086, NM(93), SITE(153126))) * 2.0); (t235410 + n3_91088); })))); })), Value((0.24 + (num(f3_91089) * 0.4))), Value(0.11), glue({TX(14865), Value((0.8 * std::sin((num(f3_91089) * M_PI)))), TX(74)})}; invoke(t235406, NM(93), SITE(153127), t235407, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 146754
Value w16914(const Call& c) { (void)c;   const Value h4_91229 = c.fn->held_()[0]; const Value g_91228 = c.fn->held_()[1];  Value t_91231 = c[0]; 
return made(SHAPE(2351), {({ const Value t235841 = h4_91229; ({ const Value t235842[] = {t_91231}; invoke(t235841, NM(6), SITE(153459), t235842, uint32_t(1)); }); }), listed({({ const Value t235843 = g_91228; ({ const Value t235844[] = {t_91231}; invoke(t235843, NM(6), SITE(153460), t235844, uint32_t(1)); }); })})});
}
// dropped 147435
Value w17039(const Call& c) { Globals& G = *now_; (void)c;     Value p_91551 = c[0]; Value x_91552 = c[1]; Value t236695 = c[2]; if (t236695.undef()) t236695 = Value(object()); Value o_91553 = t236695; Value t236696 = c[3]; if (t236696.undef()) t236696 = Value(0.0); Value y_91554 = t236696; 
(void)({ const Value t236697 = p_91551; ({ const Value t236698[] = {add(x_91552, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t236697, NM(281), SITE(153958), t236698, uint32_t(3)); }); });
(void)({ const Value t236699 = p_91551; ({ const Value t236700[] = {glue({TX(2295), add(x_91552, Value(0.3)), TX(15001), add(x_91552, Value(0.6)), TX(14844), add(x_91552, Value(0.95)), TX(15002), add(x_91552, Value(0.7)), TX(4147), add(x_91552, Value(0.3)), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236699, NM(755), SITE(153959), t236700, uint32_t(3)); }); });
(void)({ const Value t236701 = p_91551; ({ const Value t236702[] = {x_91552, add(Value((-0.03)), y_91554), Value(function(w17040, "", 1, {o_91553}, 2)), Value(0.035)}; invoke(t236701, NM(404), SITE(153960), t236702, uint32_t(4)); }); });
(void)({ const Value t236703 = p_91551; ({ const Value t236704[] = {listed({listed({add(x_91552, Value(1.05)), Value(0.0)}), listed({add(x_91552, Value(1.2)), Value(0.01)}), listed({add(x_91552, Value(1.17)), Value(0.09)}), listed({add(x_91552, Value(1.08)), Value(0.06)})}), TX(2400), G.INK14_4563, Value(0.006)}; invoke(t236703, NM(571), SITE(153961), t236704, uint32_t(4)); }); });
(void)({ const Value t236705 = p_91551; ({ const Value t236706[] = {listed({listed({add(x_91552, Value(0.72)), Value(0.0)}), listed({add(x_91552, Value(0.8)), Value(0.0)}), listed({add(x_91552, Value(0.77)), Value(0.05)})}), TX(2400), G.INK14_4563, Value(0.005)}; invoke(t236705, NM(571), SITE(153962), t236706, uint32_t(4)); }); });
return undefined;
}
// function 148887
Value w17118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91776 = c[0]; 
return ({ const Value t237064[] = {p2_91776}; call(G.creeper_3723, undefined, t237064, uint32_t(1)); });
}
// constructor 149295
Value w17237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237735 = c[0]; if (t237735.undef()) t237735 = ({ const Value t237736[] = {TX(13613), TX(12602)}; construct(global(NM(3009), SITE(154745)), t237736, uint32_t(2)); }); Value base9_92061 = t237735; Value t237737 = c[1]; if (t237737.undef()) t237737 = get(global(NM(39), SITE(154746)), NM(1275), SITE(154747)); Value rnd5_92062 = t237737; 
(void)({ const Value t237738 = base9_92061; set(self, NM(799), t237738, SITE(154748)); t237738; });
(void)({ const Value t237739 = rnd5_92062; set(self, NM(1274), t237739, SITE(154749)); t237739; });
(void)({ const double t237740 = 1.0; set(self, NM(395), Value(t237740), SITE(154750)); t237740; });
(void)({ const double t237741 = 1.0; set(self, NM(2188), Value(t237741), SITE(154751)); t237741; });
(void)({ const Value t237742 = Value(array()); set(self, NM(3696), t237742, SITE(154752)); t237742; });
(void)({ const Value t237743 = Value(object()); set(self, NM(891), t237743, SITE(154753)); t237743; });
(void)({ const Value t237744 = construct(global(NM(369), SITE(154754)), nullptr, uint32_t(0)); set(self, NM(171), t237744, SITE(154755)); t237744; });
(void)({ const Value t237745 = Value(object()); set(self, NM(1276), t237745, SITE(154756)); t237745; });
(void)({ const Value t237746 = Value(object()); set(self, NM(1548), t237746, SITE(154757)); t237746; });
(void)({ const double t237747 = 0.0; set(self, NM(1520), Value(t237747), SITE(154758)); t237747; });
return self;
}
// get 149661
static Sleeper g17272(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_92168 = c[0]; Value how_92169 = c[1]; 
Value r_92170 = (co_await Wait{({ const Value t238138[] = {({ const Value t238139[] = {u_92168, TX(12602)}; construct(global(NM(3009), SITE(155117)), t238139, uint32_t(2)); })}; call(global(NM(1213), SITE(155116)), undefined, t238138, uint32_t(1)); })});
if (!truthy(get(r_92170, NM(1220), SITE(155118)))) {
throw Thrown{({ const Value t238140[] = {u_92168}; construct(global(NM(1457), SITE(155119)), t238140, uint32_t(1)); })};
}
co_return ({ const Value t238141 = r_92170; const Value t238142 = element(t238141, how_92169); call(t238142, t238141, nullptr, uint32_t(0)); });
}
Value w17272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put5 149669
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_92154 = c.fn->held_()[0]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_92180 = c[0]; Value b_92181 = c[1]; 
if (truthy(({ const Value t238160 = b_92181; !truthy(t238160) ? t238160 : Value(equal(get(self, NM(1854), SITE(155130)), c2_92154)); }))) {
{
(void)({ const Value t238161 = get(self, NM(3700), SITE(155131)); ({ const Value t238162[] = {k_92180, b_92181}; invoke(t238161, NM(150), SITE(155132), t238162, uint32_t(2)); }); });
(void)({ const Value t238163 = self; ({ const Value t238164[] = {k_92180, b_92181}; invoke(t238163, NM(1983), SITE(155133), t238164, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t238165 = get(self, NM(1970), SITE(155134)); ({ const Value t238166[] = {k_92180}; invoke(t238165, NM(471), SITE(155135), t238166, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
}
}
return undefined;
}
// function 150584
Value w17422(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t239782 = get(self, NM(331), SITE(156742)); ({ const Value t239781 = Value(object()); set(t239782, NM(3708), t239781, SITE(156743)); t239781; }); });
return undefined;
}
// X 151793
Value w17614(const Call& c) { (void)c;   const double K_93188 = num(c.fn->held_()[0]);  Value m3_93189 = c[0]; 
return Value((num(m3_93189) * K_93188));
}
// tap 152307
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93467 = c[0]; 
if (!truthy(element(get(self, NM(3730), SITE(158230)), id_93467))) {
return undefined;
}
if (equal(get(self, NM(171), SITE(158231)), id_93467)) {
{
(void)({ const Value t241922 = self; invoke(t241922, NM(1971), SITE(158232), nullptr, uint32_t(0)); });
(void)({ Value t241924; t241924 = ({ const Value t241925 = self; const Value t241926 = get(t241925, NM(69), SITE(158233)); if (t241926.none()) goto L241923; call(t241926, t241925, nullptr, uint32_t(0)); }); L241923: t241924; });
(void)({ const Value t241927 = null; set(self, NM(69), t241927, SITE(158234)); t241927; });
(void)({ const Value t241928 = self; ({ const Value t241929[] = {id_93467}; invoke(t241928, NM(1011), SITE(158235), t241929, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t241930 = self; ({ const Value t241931[] = {id_93467}; invoke(t241930, NM(1430), SITE(158236), t241931, uint32_t(1)); }); });
return undefined;
}
// heardshop 154405
Value w17959(const Call& c) { (void)c;     Value q2_94642 = c[0]; 
return made(SHAPE(2501), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4120), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2686), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(674), Value((-3.0)), Value(0.3)})}), Value(function(w17960, "back", 3, {}, 2)), Value(function(w17963, "live", 2, {q2_94642}, 2))});
}
// function 154541
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94712 = c[0]; 
(void)({ const Value t245047 = p2_94712; ({ const Value t245048[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15678), G.INK21_4886, Value(0.005), Value(0.002)}; invoke(t245047, NM(97), SITE(160429), t245048, uint32_t(8)); }); });
(void)({ const Value t245049 = p2_94712; ({ const Value t245050[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(3993)}; invoke(t245049, NM(571), SITE(160430), t245050, uint32_t(2)); }); });
return undefined;
}
// oil 154697
Value w18010(const Call& c) { (void)c;     Value q2_94773 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(8.6), listed({TX(3796), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4088), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(965), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4234), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18011, "live", 2, {q2_94773}, 2))});
}
// function 154835
Value w18034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154990
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94902 = c[0]; 
return ({ const Value t245651[] = {p3_94902, Value(object())}; call(G.gearbox_3729, undefined, t245651, uint32_t(2)); });
}
// function 154993
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94899 = c.fn->held_()[0];  Value x_94903 = c[0]; Value k_94904 = c[1]; 
return ({ double t245655 = (num(k_94904) * 0.84); f589(x_94903, TX(958), Value(0.0), Value(0.0), Value(t245655), made(SHAPE(2523), {t_94899, Value((-1.0)), Value(function(w18062, "tint", 1, {}, 2)), Value(3.0), Value(({ double t245654 = (0.5 * num(({ const Value t245652[] = {t_94899, Value(2.2), Value(3.0)}; call(G.st3_4843, undefined, t245652, uint32_t(3)); }))); (t245654 * (1.0 - num(({ const Value t245653[] = {t_94899, Value(5.0), Value(6.0)}; call(G.st3_4843, undefined, t245653, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 155162
Value w18089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94971 = c.fn->held_()[0];  Value p2_94973 = c[0]; 
double a2_94974 = ({ double t245882 = (0.16 * num(({ const Value t245881[] = {Value((num(t_94971) * 5.0))}; call(G.sin9_4891, undefined, t245881, uint32_t(1)); }))); (t245882 * (less(t_94971, Value(7.0), 0) ? std::exp(((-(num(t_94971) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t245883 = p2_94973; ({ const Value t245884[] = {Value(0.0), Value(0.0), Value(function(w18090, "", 1, {}, 2)), Value(a2_94974)}; invoke(t245883, NM(404), SITE(160736), t245884, uint32_t(4)); }); });
return undefined;
}
// quiet 155472
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(171), SITE(161073)))) {
{
(void)({ const Value t246272 = null; set(self, NM(171), t246272, SITE(161074)); t246272; });
(void)({ Value t246274; t246274 = ({ const Value t246275 = get(self, NM(3283), SITE(161075)); const Value t246276 = get(t246275, NM(1859), SITE(161076)); if (t246276.none()) goto L246273; ({ const Value t246277[] = {null}; call(t246276, t246275, t246277, uint32_t(1)); }); }); L246273: t246274; });
}
}
return undefined;
}
// function 155765
Value w18187(const Call& c) { (void)c;     Value c2_95176 = c[0]; 
return Value(!looseEqual(get(c2_95176, NM(78), SITE(161605)), null));
}
// feel 155913
Value w18264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_95344 = c[0]; 
Value n3_95345 = ({ const Value t247201[] = {made(SHAPE(691), {get(f3_95344, NM(141), SITE(162061))})}; call(G.feelAt_4243, undefined, t247201, uint32_t(1)); }); Value l_95346 = element(G.FEEL_4242, n3_95345); Value x_95347 = ({ Value t247202 = G.FEEL_4242; element(t247202, add(n3_95345, Value(1.0))); }); double up6_95348 = (looseEqual(get(f3_95344, NM(1205), SITE(162064)), null) ? 0.0 : ({ double t247203 = std::floor(num(get(f3_95344, NM(141), SITE(162062)))); (t247203 - std::floor(num(get(f3_95344, NM(1205), SITE(162063))))); }));
return glue({TX(16060), ((up6_95348 > 0.0) ? glue({TX(16061), Value(up6_95348), TX(15914)}) : TX(26)), TX(16062), Value(std::floor(num(get(f3_95344, NM(141), SITE(162065))))), TX(16063), ({ const Value t247204[] = {get(l_95346, NM(370), SITE(162066))}; call(G.h3_4931, undefined, t247204, uint32_t(1)); }), TX(16064), (looseEqual(get(f3_95344, NM(1205), SITE(162067)), null) ? TX(26) : TX(2668)), TX(16065), get(f3_95344, NM(141), SITE(162068)), TX(16066), (looseEqual(get(f3_95344, NM(1205), SITE(162070)), null) ? TX(26) : glue({TX(16067), get(f3_95344, NM(1205), SITE(162069)), TX(16066)})), ({ const Value t247209 = ({ const Value t247207 = ({ const Value t247205 = G.FEEL_4242; ({ const Value t247206[] = {Value(1.0)}; invoke(t247205, NM(187), SITE(162071), t247206, uint32_t(1)); }); }); ({ const Value t247208[] = {Value(function(w18265, "", 1, {}, 2))}; invoke(t247207, NM(41), SITE(162072), t247208, uint32_t(1)); }); }); ({ const Value t247210[] = {TX(26)}; invoke(t247209, NM(42), SITE(162073), t247210, uint32_t(1)); }); }), TX(16068), ({ const Value t247211[] = {get(l_95346, NM(1873), SITE(162074))}; call(G.h3_4931, undefined, t247211, uint32_t(1)); }), TX(4446), (truthy(x_95347) ? glue({TX(16069), get(x_95347, NM(6), SITE(162075)), TX(16070), ({ const Value t247212[] = {({ Value t247216 = ({ const Value t247213 = element(get(x_95347, NM(1873), SITE(162076)), 0.0); invoke(t247213, NM(1872), SITE(162077), nullptr, uint32_t(0)); }); add(t247216, ({ const Value t247214 = get(x_95347, NM(1873), SITE(162078)); ({ const Value t247215[] = {Value(1.0)}; invoke(t247214, NM(187), SITE(162079), t247215, uint32_t(1)); }); })); })}; call(G.h3_4931, undefined, t247212, uint32_t(1)); }), TX(4446)}) : TX(26)), TX(4392)});
}
// racing 156212
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(988), SITE(162509)), TX(15)) && !truthy(({ Value t247592; t247592 = ({ const Value t247593 = get(G.S36_4966, NM(2158), SITE(162510)); if (t247593.none()) goto L247591; get(t247593, NM(1855), SITE(162511)); }); L247591: t247592; }))));
}
// function 157614
Value w18551(const Call& c) { (void)c;      
return f5406(TX(4126), undefined);
}
// send 157706
Value w18563(const Call& c) { Globals& G = *now_; (void)c;     Value k_95698 = c[0]; Value v_95699 = c[1]; 
return ({ const Value t248936 = G.host3_4947; ({ const Value t248937[] = {k_95698, v_95699}; invoke(t248936, NM(2174), SITE(163750), t248937, uint32_t(2)); }); });
}
// tel 157778
Value w18579(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_4947, NM(907), SITE(163775));
}
// open 157792
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95720 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163808)))) {
return Value(false);
}
(void)({ const Value t248995 = G.host3_4947; ({ const Value t248996[] = {f5245(TX(2669), ({ const Value t249000 = ({ Value t248998; t248998 = ({ const Value t248999 = get(G.host3_4947, NM(3375), SITE(163809)); if (t248999.none()) goto L248997; get(t248999, NM(3497), SITE(163810)); }); L248997: t248998; }); truthy(t249000) ? t249000 : Value(48000.0); }), undefined)}; invoke(t248995, NM(1351), SITE(163811), t248996, uint32_t(1)); }); });
if (truthy(({ const Value t249001 = G.runs3_5135; ({ const Value t249002[] = {car3_95720, null, Value(true)}; invoke(t249001, NM(1859), SITE(163812), t249002, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t249003 = G.host3_4947; ({ const Value t249004[] = {null}; invoke(t249003, NM(1351), SITE(163813), t249004, uint32_t(1)); }); });
return Value(false);
}
// function 157946
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5153, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f42, "townfolk.js:64 arm3"},
{(const void*)w107, "germanykit.js:24 panes"},
{(const void*)w279, "road.js:129 function"},
{(const void*)w281, "road.js:131 name"},
{(const void*)w283, "road.js:135 function"},
{(const void*)f346, "road.js:50 ok2"}, {(const void*)w346, "road.js:50 ok2"},
{(const void*)w389, "road.js:211 seek"},
{(const void*)w503, "figure.js:191 bottle"},
{(const void*)w540, "figure.js:196 club"},
{(const void*)w590, "fauna.js:138 R3"},
{(const void*)f594, "fauna.js:155 body3"},
{(const void*)f606, "fauna.js:185 locks2"},
{(const void*)w630, "fauna.js:275 function"},
{(const void*)f727, "roadstop.js:16 trace3"},
{(const void*)f778, "restplace.js:36 show3"},
{(const void*)w791, "restplace.js:41 function"},
{(const void*)w792, "restplace.js:43 function"},
{(const void*)f813, "restplace.js:76 shade2"},
{(const void*)g840, "stationlocal.js:60 function"}, {(const void*)w840, "stationlocal.js:60 function"},
{(const void*)w945, "stationlocal.js:123 function"},
{(const void*)w948, "stationlocal.js:123 function"},
{(const void*)g993, "stationlocal.js:150 function"}, {(const void*)w993, "stationlocal.js:150 function"},
{(const void*)w1098, "stationwild.js:45 function"},
{(const void*)g1133, "stationwild.js:57 function"}, {(const void*)w1133, "stationwild.js:57 function"},
{(const void*)w1269, "stationmoonrest.js:32 function"},
{(const void*)w1287, "stationmoonrest.js:40 function"},
{(const void*)g1318, "stationmoon.js:13 function"}, {(const void*)w1318, "stationmoon.js:13 function"},
{(const void*)w1391, "stationway.js:22 function"},
{(const void*)f1441, "roadherd.js:71 pose"},
{(const void*)w1448, "carlines.js:79 function"},
{(const void*)f1467, "bodylight.js:24 Y"},
{(const void*)f1590, "carart.js:1395 rimOf"},
{(const void*)w1723, "roadpaint.js:69 function"},
{(const void*)f1864, "lightview.js:30 glint"},
{(const void*)f1870, "roadview.js:129 lightning"},
{(const void*)f1894, "roadview.js:310 drifts"},
{(const void*)f1901, "roadview.js:318 parcels"},
{(const void*)f1995, "roadview.js:487 stroll2"}, {(const void*)w1995, "roadview.js:487 stroll2"},
{(const void*)w2026, "roadview.js:565 function"},
{(const void*)f2145, "roadview.js:253 blocked"}, {(const void*)w2145, "roadview.js:253 blocked"},
{(const void*)w2189, "roadview.js:650 function"},
{(const void*)w2213, "roadview.js:742 function"},
{(const void*)f2352, "nevadaland.js:124 skyline2"},
{(const void*)w2577, "asiaview.js:119 function"},
{(const void*)f2634, "asiaplaces.js:41 b"},
{(const void*)f2636, "asiaplaces.js:50 stupas"},
{(const void*)w2782, "floridaview.js:320 function"},
{(const void*)w2805, "floridaplaces.js:63 function"},
{(const void*)f2821, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2821, "floridaplaces.js:102 spanishhouse"},
{(const void*)f2863, "moonlock.js:58 downs"},
{(const void*)w2969, "mooncity.js:115 function"},
{(const void*)f3028, "mooncity.js:185 t"},
{(const void*)f3053, "mooncity.js:212 cut3"},
{(const void*)f3065, "mooncity.js:231 at11"},
{(const void*)w3073, "mooncity.js:234 function"},
{(const void*)f3099, "moonsky.js:39 earth"},
{(const void*)w3207, "dreamview.js:129 function"},
{(const void*)f3216, "dreamview.js:172 own8"},
{(const void*)w3243, "japankit.js:155 function"},
{(const void*)f3300, "japantokyo.js:118 r"},
{(const void*)w3311, "japantokyo.js:134 function"},
{(const void*)w3317, "japantokyo.js:138 function"},
{(const void*)f3338, "japantokyo.js:169 deck"},
{(const void*)w3372, "japantokyo.js:218 function"},
{(const void*)w3483, "japancars.js:28 function"},
{(const void*)w3592, "form3.js:78 function"},
{(const void*)f3593, "form3.js:83 ears"},
{(const void*)w3638, "form3.js:112 function"},
{(const void*)w3653, "form3.js:115 function"},
{(const void*)w3677, "form3.js:157 function"},
{(const void*)w3682, "form3.js:168 function"},
{(const void*)w3719, "houses.js:34 body"},
{(const void*)f3752, "lineup.js:19 gap"},
{(const void*)f3814, "skin.js:10 find"},
{(const void*)w3851, "skin.js:30 function"},
{(const void*)f3899, "solid.js:38 top2"},
{(const void*)w3908, "solid.js:46 function"},
{(const void*)f3947, "solid.js:70 patch4"},
{(const void*)f3968, "solid.js:76 flip4"}, {(const void*)w3968, "solid.js:76 flip4"},
{(const void*)w3991, "solid.js:97 function"},
{(const void*)w4144, "shopwrecks.js:26 function"},
{(const void*)w4179, "crash.js:132 function"},
{(const void*)f4193, "order.js:10 fun"}, {(const void*)w4193, "order.js:10 fun"},
{(const void*)w4228, "radio.js:23 function"},
{(const void*)w4336, "builder.js:53 unswap"},
{(const void*)w4363, "builder.js:135 function"},
{(const void*)w4401, "career.js:304 function"},
{(const void*)w4449, "career.js:428 function"},
{(const void*)w4553, "career.js:825 function"},
{(const void*)w4695, "shopmarta.js:27 function"},
{(const void*)w4851, "shopdrive.js:48 function"},
{(const void*)w4889, "shophome.js:63 function"},
{(const void*)w4902, "shophome.js:66 function"},
{(const void*)f4935, "shopshed.js:22 diesel"},
{(const void*)w5014, "shopshed.js:216 view"},
{(const void*)w5040, "shopshed.js:240 function"},
{(const void*)w5059, "shopshed.js:263 function"},
{(const void*)f5113, "shoppaint.js:18 painter"},
{(const void*)f5135, "shopacts.js:14 wheels"}, {(const void*)w5135, "shopacts.js:14 wheels"},
{(const void*)w5137, "shopacts.js:18 function"},
{(const void*)f5139, "shopacts.js:20 on52"},
{(const void*)w5142, "shopacts.js:23 function"},
{(const void*)w5155, "shopacts.js:39 function"},
{(const void*)w5177, "shopacts.js:65 at"},
{(const void*)f5402, "main.js:268 setRule"}, {(const void*)w5402, "main.js:268 setRule"},
{(const void*)w5579, "units.js:25 back"},
{(const void*)w5643, "draw.js:163 function"},
{(const void*)w5715, "dials2.js:50 live"},
{(const void*)w5838, "dials2.js:367 function"},
{(const void*)w6004, "dials.js:299 live"},
{(const void*)w6049, "dials.js:366 P"},
{(const void*)w6079, "dials.js:395 back"},
{(const void*)w6179, "form.js:42 closePath"},
{(const void*)f6316, "germanydom.js:20 on13"},
{(const void*)w6330, "germanydom.js:45 sure"},
{(const void*)w6468, "alpsview.js:161 painter"},
{(const void*)w6487, "germanysights.js:33 function"},
{(const void*)w6490, "germanysights.js:42 containers"},
{(const void*)w6510, "germanysights.js:86 oldskyline"},
{(const void*)w6586, "germanyland.js:40 stacks"},
{(const void*)w6623, "germanyland.js:131 function"},
{(const void*)w6676, "germanylittles.js:20 allotment"},
{(const void*)w6701, "germanylittles.js:69 reedstacks"},
{(const void*)w6730, "germanylittles.js:113 wolves"},
{(const void*)w6774, "roadfine.js:56 limb"},
{(const void*)w6844, "roadfast.js:12 in"},
{(const void*)w6887, "roadfast.js:82 function"},
{(const void*)w6905, "roadclose.js:47 function"},
{(const void*)w7107, "figure.js:71 shrug"},
{(const void*)g7326, "stationroom.js:28 visit"}, {(const void*)w7326, "stationroom.js:28 visit"},
{(const void*)w7424, "stationlocal.js:10 function"},
{(const void*)w7475, "stationplays.js:11 P7"},
{(const void*)g7483, "stationplays.js:72 function"}, {(const void*)w7483, "stationplays.js:72 function"},
{(const void*)g7486, "stationplays.js:75 function"}, {(const void*)w7486, "stationplays.js:75 function"},
{(const void*)g7508, "stationplays.js:89 function"}, {(const void*)w7508, "stationplays.js:89 function"},
{(const void*)w7530, "stationplays.js:101 function"},
{(const void*)g7570, "stationplays.js:125 function"}, {(const void*)w7570, "stationplays.js:125 function"},
{(const void*)w7733, "stationlife.js:216 pieces"},
{(const void*)w7744, "stationlife.js:239 pen2"},
{(const void*)w7771, "stationlife.js:255 bench"},
{(const void*)w7785, "stationlife.js:256 cone"},
{(const void*)w7795, "stationlife.js:257 pram"},
{(const void*)w7823, "roadsky.js:42 function"},
{(const void*)w7909, "paint.js:81 function"},
{(const void*)w7947, "carart.js:1267 closePath"},
{(const void*)w8030, "roadage.js:74 h4"},
{(const void*)w8064, "roadage.js:114 function"},
{(const void*)w8088, "roadage.js:149 function"},
{(const void*)w8103, "roadpaint.js:13 tarCol"},
{(const void*)w8135, "cloudpaint.js:120 function"},
{(const void*)w8158, "cloudpaint.js:167 function"},
{(const void*)w8171, "leaf.js:5 now2"},
{(const void*)w8213, "weather.js:53 mine"},
{(const void*)w8227, "weather.js:111 twisters"},
{(const void*)w8273, "wild.js:72 gnome"},
{(const void*)w8368, "weatherview.js:109 function"},
{(const void*)w8548, "alpssights.js:71 penstock"},
{(const void*)w8564, "alpssights.js:100 cliffabbey"},
{(const void*)w8641, "alpsland.js:18 function"},
{(const void*)w8653, "alpsland.js:29 function"},
{(const void*)w8946, "nevadaland.js:4 sierra"},
{(const void*)f9184, "nevadasights.js:133 wob"},
{(const void*)f9189, "nevadasights.js:137 y"},
{(const void*)w9253, "nevadalittles.js:50 ropeteam"},
{(const void*)w9325, "nevadalittles.js:137 weatherballoon"},
{(const void*)w9545, "africalittles.js:33 each"},
{(const void*)w9562, "africalittles.js:43 guineas"},
{(const void*)w9589, "africalittles.js:60 function"},
{(const void*)w9670, "africaview.js:38 windpump"},
{(const void*)w9701, "africaview.js:66 mosque"},
{(const void*)w9977, "asiaview.js:356 lookout"},
{(const void*)w10094, "asiaplaces.js:231 teapickers"},
{(const void*)w10096, "asiaplaces.js:235 oxcart"},
{(const void*)w10119, "africaplaces.js:8 function"},
{(const void*)w10123, "africaplaces.js:17 roll"},
{(const void*)w10143, "africaplaces.js:120 beachhuts"},
{(const void*)w10165, "africaplaces.js:142 function"},
{(const void*)w10317, "asiabazaar.js:15 function"},
{(const void*)w10346, "asiabazaar.js:40 room3"},
{(const void*)w10360, "asiabazaar.js:58 function"},
{(const void*)w10438, "floridaview.js:21 sabal"},
{(const void*)w10490, "floridaview.js:163 function"},
{(const void*)w10500, "floridaview.js:173 function"},
{(const void*)w10551, "floridaview.js:234 dolphins"},
{(const void*)w10616, "floridaview.js:350 shade"},
{(const void*)f10658, "floridaplaces.js:149 s2"},
{(const void*)w10670, "floridaplaces.js:161 function"},
{(const void*)w10713, "floridaplaces.js:206 function"},
{(const void*)f10895, "florida.js:152 at11"},
{(const void*)w10906, "moonlock.js:20 lockAt"},
{(const void*)w11055, "moontown.js:81 orchard"},
{(const void*)w11167, "mooncity.js:244 apply"},
{(const void*)w11209, "moonlockview.js:118 PY"},
{(const void*)w11277, "moonstation.js:72 function"},
{(const void*)w11364, "dream.js:11 upTo"},
{(const void*)w11390, "japankit.js:16 susuki"},
{(const void*)w11455, "japankit.js:119 high2"},
{(const void*)w11536, "japansights.js:26 face2"},
{(const void*)w11636, "japanlittles.js:18 tint"},
{(const void*)w11649, "japanlittles.js:37 crowBird"},
{(const void*)w11826, "japan.js:86 species"},
{(const void*)w11839, "track.js:20 inside"},
{(const void*)f11904, "rails.js:19 wet6"},
{(const void*)w11906, "rails.js:22 ground"},
{(const void*)w12143, "moon.js:138 function"},
{(const void*)w12156, "moon.js:143 function"},
{(const void*)f12237, "moon.js:195 X"},
{(const void*)w12239, "moon.js:199 function"},
{(const void*)w12244, "moon.js:208 mesh"},
{(const void*)w12300, "form3.js:95 function"},
{(const void*)w12318, "meet.js:1 barrier"},
{(const void*)w12342, "loose.js:4 clamp10"},
{(const void*)f12550, "scene.js:213 u"}, {(const void*)w12550, "scene.js:213 u"},
{(const void*)w12576, "scene.js:247 greats"},
{(const void*)w12827, "traffic.js:343 tops"},
{(const void*)w12886, "traffic.js:460 rigbox"},
{(const void*)w13119, "young.js:5 R"},
{(const void*)w13343, "icons.js:273 front"},
{(const void*)w13446, "cars2.js:76 draw"},
{(const void*)w13462, "cars2.js:191 dash"},
{(const void*)w13533, "hoods.js:46 draw"},
{(const void*)w13590, "maker.js:8 fill"},
{(const void*)w13626, "mirror.js:21 function"},
{(const void*)w13757, "others.js:52 function"},
{(const void*)w13977, "room.js:22 top"},
{(const void*)w14016, "room.js:60 S37"},
{(const void*)w14020, "young.js:2 speaker"},
{(const void*)w14122, "cab.js:18 lights"},
{(const void*)w14130, "cab.js:31 function"},
{(const void*)w14142, "glass.js:3 clamp13"},
{(const void*)w14248, "shopthings.js:24 ink"},
{(const void*)w14334, "shopthings.js:134 torquecase"},
{(const void*)w14370, "shopwrecks.js:72 state"},
{(const void*)w14384, "shopwrecks.js:97 still"},
{(const void*)w14405, "scene.js:15 mix13"},
{(const void*)w14531, "scene.js:506 wants"},
{(const void*)w14660, "strip.js:13 setCar"},
{(const void*)w14796, "crowd.js:32 constructor"},
{(const void*)w14807, "crowd.js:67 function"},
{(const void*)w14811, "crowd.js:100 greet"},
{(const void*)w14948, "surroundlife.js:56 function"},
{(const void*)w15009, "surroundlife.js:120 function"},
{(const void*)w15101, "surroundlife.js:208 function"},
{(const void*)w15186, "surround.js:96 function"},
{(const void*)w15256, "surround.js:163 function"},
{(const void*)w15304, "surround.js:224 function"},
{(const void*)w15310, "surround.js:231 function"},
{(const void*)w15343, "surround.js:288 function"},
{(const void*)w15394, "station.js:126 function"},
{(const void*)f15500, "announcer.js:36 of2"},
{(const void*)w15682, "tour.js:18 today"},
{(const void*)g15771, "tilt.js:12 set"}, {(const void*)w15771, "tilt.js:12 set"},
{(const void*)w15856, "career.js:156 edgeOf3"},
{(const void*)w15895, "career.js:228 shiftPay"},
{(const void*)w15989, "career.js:453 title"},
{(const void*)w16086, "career.js:540 part"},
{(const void*)w16133, "career.js:594 price"},
{(const void*)w16170, "career.js:814 winterCar"},
{(const void*)w16232, "career.js:910 function"},
{(const void*)w16334, "careerrun.js:30 land"},
{(const void*)w16359, "careerrun.js:73 function"},
{(const void*)w16472, "shopmarta.js:36 function"},
{(const void*)w16498, "shopway.js:17 blow2"},
{(const void*)w16506, "shopway.js:24 until"},
{(const void*)w16557, "shopollie.js:5 S17"},
{(const void*)w16593, "shopollie.js:85 stands3"},
{(const void*)w16781, "shopdrive.js:64 function"},
{(const void*)w16859, "shophome.js:95 function"},
{(const void*)w16914, "shophome.js:139 at"},
{(const void*)w17039, "shopshed.js:160 dropped"},
{(const void*)w17118, "shoplife.js:23 function"},
{(const void*)w17237, "shopvoice.js:32 constructor"},
{(const void*)g17272, "shopsound.js:30 get"}, {(const void*)w17272, "shopsound.js:30 get"},
{(const void*)w17279, "shopsound.js:31 put5"},
{(const void*)w17422, "shopview.js:18 function"},
{(const void*)w17614, "firstplaces.js:80 X"},
{(const void*)w17688, "firstevening.js:45 tap"},
{(const void*)w17959, "weekcard.js:97 heardshop"},
{(const void*)w17987, "weekcard.js:112 function"},
{(const void*)w18010, "weekcard.js:127 oil"},
{(const void*)w18034, "weekcard.js:140 function"},
{(const void*)w18060, "weekcard.js:163 function"},
{(const void*)w18061, "weekcard.js:163 function"},
{(const void*)w18089, "weekcard.js:179 function"},
{(const void*)w18153, "careerview.js:79 quiet"},
{(const void*)w18187, "careerview.js:138 function"},
{(const void*)w18264, "careerview.js:220 feel"},
{(const void*)w18327, "main.js:82 racing"},
{(const void*)w18551, "main.js:373 function"},
{(const void*)w18563, "main.js:393 send"},
{(const void*)w18579, "main.js:402 tel"},
{(const void*)w18591, "main.js:407 open"},
{(const void*)w18641, "main.js:429 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
