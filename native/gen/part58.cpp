#include "game.hpp"
// speak 261
Value f2(Value spot6_7023, Value el2_7024) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7023; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7023; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7025 = (truthy(spot6_7023) ? glue({get(spot6_7023, NM(7), SITE(11)), TX(1), get(spot6_7023, NM(4), SITE(12)), TX(1), get(spot6_7023, NM(8), SITE(13)), TX(1), get(spot6_7023, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7025, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7025);
Value B12_7026 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7027 = ({ const Value t25 = spot6_7023; !truthy(t25) ? t25 : ({ const Value t24 = el2_7024; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7028 = (truthy(spot6_7023) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7027, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7023, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7023, NM(4), SITE(23)))); })), get(spot6_7023, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7027, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7023, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7023, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7023, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7028, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7028);
(void)({ const Value t35 = get(B12_7026, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7023))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7023)) {
(void)({ const Value t39 = ({ const Value t37 = k_7028; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7026}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 10016
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7601 = c.fn->held_()[0]; const Value all6_7605 = c.fn->held_()[1]; const Value name_7600 = c.fn->held_()[2]; const Value kind3_7603 = c.fn->held_()[3];  Value l_7621 = c[0]; 
return Value((f86(l_7621, sh3_7601, all6_7605, name_7600, kind3_7603) || less(({ const Value t918[] = {l_7621}; call(G.round_373, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// oval 10478
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7975 = c[0]; Value b_7976 = c[1]; Value rx_7977 = c[2]; Value ry_7978 = c[3]; Value q2_7979 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7980 = t1232; 
(void)({ const Value t1233 = c2_7921; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7921; ({ const Value t1235[] = {f127(a2_7975, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7976, y_7929, m3_7926)), Value(Jmax(0.5, (num(rx_7977) * m3_7926))), Value(Jmax(0.5, (num(ry_7978) * m3_7926))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7979)) {
{
(void)({ const Value t1236 = f129(q2_7979, mat5_7931); set(c2_7921, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7921; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7980; !truthy(t1238) ? t1238 : Value((edge5_7935 || !truthy(q2_7979))); }))) {
{
(void)({ const Value t1239 = ink_7930; set(c2_7921, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7934; set(c2_7921, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7921; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cover 10757
bool f159(Value K_8187, Value z_8188, Value i0_8189, Value N8_8190, Value x02_8191, Value dx_8192, Value SP_8193, Value Y_8194, Value col_8195, Value share6_8196, double al_8197) { Globals& G = *now_; if (missing(al_8197)) al_8197 = 1.0; 
const Value t1675 = K_8187; needObject(t1675); Value c2_8198 = get(t1675, NM(128), SITE(1047)); Value css12_8199 = get(t1675, NM(233), SITE(1048)); Value q2_8200 = ({ const Value t1676 = K_8187; ({ const Value t1677[] = {z_8188, ({ const Value t1678 = K_8187; ({ const Value t1679[] = {({ const Value t1680 = get(K_8187, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8195}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8201 = ({ const Value t1682 = c2_8198; ({ const Value t1683[] = {x02_8191, Value(0.0), add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8202 = 0.0;
{ double e_8203 = 0.0;
for (; (e_8203 <= 12.0); (e_8203 = (e_8203 + 1.0))) {
{
Value v_8204 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8189, Value(({ double t1687 = (e_8203 / 12.0); (t1687 * (num(N8_8190) - 1.0)); })))) * num(dx_8192)))}; call(share6_8196, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_222, undefined, t1685, uint32_t(1)); });
(void)(any2_8202 = Jmax(any2_8202, num(v_8204)));
(void)({ const Value t1688 = g_8201; ({ const Value t1689[] = {Value((e_8203 / 12.0)), ({ const Value t1690[] = {q2_8200, Value((num(v_8204) * al_8197))}; call(css12_8199, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8202 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8198; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8205 = 0.0;
for (; less(Value(i_8205), N8_8190, 0); (i_8205 = (i_8205 + 1.0))) {
(void)({ const Value t1693 = c2_8198; ({ const Value t1694[] = {add(x02_8191, Value((i_8205 * num(SP_8193)))), element(Y_8194, i_8205)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8198; ({ const Value t1696[] = {add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), add(get(K_8187, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8198; ({ const Value t1698[] = {x02_8191, add(get(K_8187, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8198; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8201; set(c2_8198, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8198; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// function 16999
Value w283(const Call& c) { (void)c;     Value v_9289 = c[0]; 
return Value((num(v_9289) * 0.78));
}
// bend3 19235
Value f320(Value q2_9652, Value arcs_9526, Value want_9527) { Globals& G = *now_; 
double a2_9653 = (-1.0); Value b_9654 = lengthOf(arcs_9526, SITE(3003));
while ((({ Value t4839 = b_9654; (num(t4839) - a2_9653); }) > 1.0)) {
{
double h4_9661 = double(i32(num(({ double t4840 = a2_9653; add(Value(t4840), b_9654); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9526, h4_9661), NM(7), SITE(3004)), q2_9652, 2)) {
(void)(a2_9653 = h4_9661);
} else {
(void)(b_9654 = Value(h4_9661));
}
}
}
if ((a2_9653 < 0.0)) {
return listed({Value(0.0), element(want_9527, 0.0)});
}
Value o_9655 = element(arcs_9526, a2_9653); double u_9656 = (num(q2_9652) - num(get(o_9655, NM(7), SITE(3005))));
if (less(Value(u_9656), get(o_9655, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9527, 0.0); add(t4841, get(o_9655, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9655, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9655, NM(58), SITE(3009)); (num(t4842) - num(get(o_9655, NM(433), SITE(3010)))); })); }))); })});
}
double end_9657 = (u_9656 - ({ Value t4845 = get(o_9655, NM(58), SITE(3011)); (num(t4845) - num(get(o_9655, NM(433), SITE(3012)))); })); double v_9658 = Jmin(u_9656, ({ Value t4846 = get(o_9655, NM(58), SITE(3013)); (num(t4846) - num(get(o_9655, NM(433), SITE(3014)))); })); double into2_9659 = (less(Value(v_9658), get(o_9655, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9655, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9658 / num(get(o_9655, NM(433), SITE(3016)))))}; call(G.area2_658, undefined, t4847, uint32_t(1)); }))); }) : (v_9658 - (num(get(o_9655, NM(433), SITE(3017))) / 2.0))); double away3_9660 = ((end_9657 > 0.0) ? (end_9657 - ({ Value t4850 = get(o_9655, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3020)))))}; call(G.area2_658, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9655, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9656), get(o_9655, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9656 / num(get(o_9655, NM(433), SITE(3022)))))}; call(G.S2_224, undefined, t4851, uint32_t(1)); }) : Value(((end_9657 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3023)))))}; call(G.S2_224, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9527, 0.0); add(t4854, get(o_9655, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9655, NM(135), SITE(3026))) * (into2_9659 + away3_9660)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9526 = c.fn->held_()[0]; const Value want_9527 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9526, want_9527)); }
// function 19267
Value w326(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value a2_9681 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9683 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9681, u_9683), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// mirror3 19888
Value f459(Value c2_10191, Value k_10192, Value T4_10193, Value body3_10194, double w_10195, bool cab3_10196) { Globals& G = *now_; 
Value q2_10197 = (cab3_10196 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_704, k_10192));
if (!truthy(q2_10197)) {
return undefined;
}
const Value t5550 = listOf(q2_10197); Value x_10198 = element(t5550, 0.0); Value y_10199 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10200 = t5551;
(void)({ const Value t5553 = (truthy(big3_10200) ? ({ const Value t5552[] = {TX(232)}; call(T4_10193, undefined, t5552, uint32_t(1)); }) : body3_10194); set(c2_10191, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10193, undefined, t5554, uint32_t(1)); }); set(c2_10191, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10195 * 0.8); set(c2_10191, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10191; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10200, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10191; ({ const Value t5559[] = {Value((num(x_10198) - 0.04)), y_10199, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10191; ({ const Value t5561[] = {x_10198, add(y_10199, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10191; ({ const Value t5563[] = {Value((num(x_10198) - 0.22)), add(y_10199, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10200)) {
(void)({ const Value t5564 = c2_10191; ({ const Value t5565[] = {Value((num(x_10198) - 0.1)), y_10199, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10191; ({ const Value t5567[] = {Value((num(x_10198) - 0.02)), add(y_10199, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10191; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10191; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
return undefined;
}
// box10 20508
Value f487(Value x02_10417, Value x12_10418, double y02_10419, double y12_10420, Value col_10421, double A3_10422, Value al_10406, Value c2_10403, Value T4_10408) { if (missing(A3_10422)) A3_10422 = 1.0; 
(void)({ const double t6161 = (num(al_10406) * A3_10422); set(c2_10403, NM(45), Value(t6161), SITE(4088)); t6161; });
(void)({ const Value t6163 = ({ const Value t6162[] = {col_10421}; call(T4_10408, undefined, t6162, uint32_t(1)); }); set(c2_10403, NM(25), t6163, SITE(4089)); t6163; });
(void)({ const Value t6164 = c2_10403; ({ const Value t6165[] = {x02_10417, Value(y02_10419), Value((num(x12_10418) - num(x02_10417))), Value((y12_10420 - y02_10419))}; invoke(t6164, NM(44), SITE(4090), t6165, uint32_t(4)); }); });
return undefined;
}
// hand7 25123
Value f526(Value q2_10873, Value d_10874, Value S37_10835) { 
return listed({({ Value t7296 = element(S37_10835, 0.0); add(t7296, element(({ const Value t7295 = q2_10873; truthy(t7295) ? t7295 : d_10874; }), 0.0)); }), ({ Value t7298 = element(S37_10835, 1.0); add(t7298, element(({ const Value t7297 = q2_10873; truthy(t7297) ? t7297 : d_10874; }), 1.0)); })});
}
// grinder 25825
Value w613(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7996[] = {listed({listed({Value((num(x_10991) - 0.09)), add(y_10992, Value(0.005))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.012))})}), Value(0.062), ({ const Value t7997[] = {TX(396)}; call(tint4_10983, undefined, t7997, uint32_t(1)); })}; call(bone2_10985, undefined, t7996, uint32_t(3)); });
(void)({ Value t7999 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.1))})}); f556(t7999, 0.026, ({ const Value t7998[] = {TX(75)}; call(tint4_10983, undefined, t7998, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8000[] = {add(x_10991, Value(0.135)), Value((num(y_10992) - 0.022)), Value(0.034), ({ const Value t8001[] = {TX(397)}; call(tint4_10983, undefined, t8001, uint32_t(1)); })}; call(disc_10987, undefined, t8000, uint32_t(4)); });
(void)({ Value t8003 = listed({listed({add(x_10991, Value(0.085)), Value((num(y_10992) - 0.056))}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.062))})}); f556(t8003, 0.014, ({ const Value t8002[] = {TX(398)}; call(tint4_10983, undefined, t8002, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8005 = listed({listed({Value((num(x_10991) - 0.09)), y_10992}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.12))}), listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.4))})}); f556(t8005, 0.012, ({ const Value t8004[] = {TX(399)}; call(tint4_10983, undefined, t8004, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// knife 25842
Value w616(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8016 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))})}); f556(t8016, 0.025, ({ const Value t8015[] = {TX(395)}; call(tint4_10983, undefined, t8015, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// on13 26753
Value f682(Value f3_11340, Box* c2_11072) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), f3_11340}, 2));
}
// function 27176
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11098 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2]; const bool fine_11087 = truthy(c.fn->held_()[3]); const Value white2_11388 = c.fn->held_()[4]; const Value o_11077 = c.fn->held_()[5]; const Value pat_11096 = c.fn->held_()[6]; const Value other2_11097 = c.fn->held_()[7]; const Value pale2_11100 = c.fn->held_()[8]; const Value base10_11095 = c.fn->held_()[9]; const bool near13_11088 = truthy(c.fn->held_()[10]); const Value suit2_11092 = c.fn->held_()[11];   
(void)({ const Value t9613 = hcol_11098; set(c2_11072->v, NM(25), t9613, SITE(6284)); t9613; });
(void)({ const Value t9614 = c2_11072->v; ({ const Value t9615[] = {get(q2_11078, NM(200), SITE(6285))}; invoke(t9614, NM(161), SITE(6286), t9615, uint32_t(1)); }); });
if (fine_11087) {
{
(void)({ const Value t9616 = c2_11072->v; invoke(t9616, NM(31), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_11072->v; ({ const Value t9618[] = {get(q2_11078, NM(200), SITE(6288))}; invoke(t9617, NM(290), SITE(6289), t9618, uint32_t(1)); }); });
Value dk_11412 = ({ const Value t9619[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9619, uint32_t(3)); });
if (truthy(white2_11388)) {
{
(void)({ Value t9623 = c2_11072->v; ({ const Value t9622 = (truthy(get(o_11077, NM(291), SITE(6291))) ? ({ const Value t9620 = o_11077; ({ const Value t9621[] = {white2_11388}; invoke(t9620, NM(291), SITE(6290), t9621, uint32_t(1)); }); }) : white2_11388); set(t9623, NM(25), t9622, SITE(6292)); t9622; }); });
(void)({ const Value t9624 = c2_11072->v; invoke(t9624, NM(159), SITE(6293), nullptr, uint32_t(0)); });
(void)({ const Value t9625 = c2_11072->v; ({ const Value t9626[] = {Value(0.06), Value(0.14)}; invoke(t9625, NM(166), SITE(6294), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_11072->v; ({ const Value t9628[] = {Value(0.36), Value(0.06)}; invoke(t9627, NM(165), SITE(6295), t9628, uint32_t(2)); }); });
(void)({ const Value t9629 = c2_11072->v; ({ const Value t9630[] = {Value(0.34), Value((-0.02))}; invoke(t9629, NM(165), SITE(6296), t9630, uint32_t(2)); }); });
(void)({ const Value t9631 = c2_11072->v; ({ const Value t9632[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9631, NM(212), SITE(6297), t9632, uint32_t(4)); }); });
(void)({ const Value t9633 = c2_11072->v; invoke(t9633, NM(164), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_11072->v; invoke(t9634, NM(161), SITE(6299), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(451)) && less(element(({ const Value t9635[] = {hcol_11098}; call(G.rgb3_880, undefined, t9635, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9636 = other2_11097; set(c2_11072->v, NM(25), t9636, SITE(6300)); t9636; });
(void)({ const Value t9637 = c2_11072->v; invoke(t9637, NM(159), SITE(6301), nullptr, uint32_t(0)); });
(void)({ const Value t9638 = c2_11072->v; ({ const Value t9639[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9638, NM(160), SITE(6302), t9639, uint32_t(7)); }); });
(void)({ const Value t9640 = c2_11072->v; invoke(t9640, NM(161), SITE(6303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9641 = get(q2_11078, NM(788), SITE(6304)); truthy(t9641) ? t9641 : get(q2_11078, NM(32), SITE(6305)); }))) {
{
(void)({ Value t9644 = c2_11072->v; ({ const Value t9643 = (truthy(get(q2_11078, NM(32), SITE(6306))) ? pale2_11100 : ((equal(pat_11096, TX(451)) || equal(pat_11096, TX(458))) ? ({ const Value t9642[] = {pale2_11100, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t9642, uint32_t(3)); }) : dk_11412)); set(t9644, NM(25), t9643, SITE(6307)); t9643; }); });
(void)({ const Value t9645 = c2_11072->v; invoke(t9645, NM(159), SITE(6308), nullptr, uint32_t(0)); });
(void)({ const Value t9646 = c2_11072->v; ({ const Value t9647[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9646, NM(160), SITE(6309), t9647, uint32_t(7)); }); });
(void)({ const Value t9648 = c2_11072->v; invoke(t9648, NM(161), SITE(6310), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(32), SITE(6311)))) {
{
(void)({ const Value t9649 = c2_11072->v; invoke(t9649, NM(159), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9650 = c2_11072->v; ({ const Value t9651[] = {element(get(q2_11078, NM(805), SITE(6313)), 0.0), element(get(q2_11078, NM(805), SITE(6314)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_867)}; invoke(t9650, NM(175), SITE(6315), t9651, uint32_t(5)); }); });
(void)({ const Value t9652 = c2_11072->v; invoke(t9652, NM(161), SITE(6316), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9653 = equal(pat_11096, TX(512)); t9653 ? Value(t9653) : get(q2_11078, NM(662), SITE(6317)); }))) {
{
(void)({ const Value t9654 = dk_11412; set(c2_11072->v, NM(25), t9654, SITE(6318)); t9654; });
(void)({ const Value t9655 = c2_11072->v; invoke(t9655, NM(159), SITE(6319), nullptr, uint32_t(0)); });
(void)({ const Value t9656 = c2_11072->v; ({ const Value t9657[] = {Value((-0.04)), Value(0.02)}; invoke(t9656, NM(166), SITE(6320), t9657, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_11072->v; ({ const Value t9659[] = {Value(0.09), Value(0.075)}; invoke(t9658, NM(165), SITE(6321), t9659, uint32_t(2)); }); });
(void)({ const Value t9660 = c2_11072->v; ({ const Value t9661[] = {Value(0.3), Value((-0.03))}; invoke(t9660, NM(165), SITE(6322), t9661, uint32_t(2)); }); });
(void)({ const Value t9662 = c2_11072->v; ({ const Value t9663[] = {Value(0.24), Value((-0.06))}; invoke(t9662, NM(165), SITE(6323), t9663, uint32_t(2)); }); });
(void)({ const Value t9664 = c2_11072->v; ({ const Value t9665[] = {Value(0.08), Value(0.0)}; invoke(t9664, NM(165), SITE(6324), t9665, uint32_t(2)); }); });
(void)({ const Value t9666 = c2_11072->v; invoke(t9666, NM(164), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9667 = c2_11072->v; invoke(t9667, NM(161), SITE(6326), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(662), SITE(6327)))) {
{
(void)({ const Value t9668 = pale2_11100; set(c2_11072->v, NM(25), t9668, SITE(6328)); t9668; });
(void)({ const Value t9669 = c2_11072->v; invoke(t9669, NM(159), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9670 = c2_11072->v; ({ const Value t9671[] = {Value(0.0), Value((-0.14))}; invoke(t9670, NM(166), SITE(6330), t9671, uint32_t(2)); }); });
(void)({ const Value t9672 = c2_11072->v; ({ const Value t9673[] = {Value(0.3), Value((-0.12))}; invoke(t9672, NM(165), SITE(6331), t9673, uint32_t(2)); }); });
(void)({ const Value t9674 = c2_11072->v; ({ const Value t9675[] = {Value(0.28), Value((-0.05))}; invoke(t9674, NM(165), SITE(6332), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11072->v; ({ const Value t9677[] = {Value(0.06), Value((-0.05))}; invoke(t9676, NM(165), SITE(6333), t9677, uint32_t(2)); }); });
(void)({ const Value t9678 = c2_11072->v; invoke(t9678, NM(164), SITE(6334), nullptr, uint32_t(0)); });
(void)({ const Value t9679 = c2_11072->v; invoke(t9679, NM(161), SITE(6335), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(528))) {
{
(void)({ const Value t9680 = dk_11412; set(c2_11072->v, NM(25), t9680, SITE(6336)); t9680; });
(void)({ const Value t9681 = c2_11072->v; invoke(t9681, NM(159), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9682 = c2_11072->v; ({ const Value t9683[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9682, NM(160), SITE(6338), t9683, uint32_t(7)); }); });
(void)({ const Value t9684 = c2_11072->v; invoke(t9684, NM(161), SITE(6339), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9688 = ({ const Value t9687 = ({ const bool t9686 = (((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(514))); t9686 ? Value(t9686) : ({ const bool t9685 = equal(pat_11096, TX(495)); !t9685 ? Value(t9685) : get(q2_11078, NM(766), SITE(6340)); }); }); truthy(t9687) ? t9687 : Value(equal(pat_11096, TX(461))); }); truthy(t9688) ? t9688 : Value(equal(pat_11096, TX(453))); }))) {
{
(void)({ const Value t9689 = other2_11097; set(c2_11072->v, NM(25), t9689, SITE(6341)); t9689; });
(void)({ const Value t9690 = c2_11072->v; invoke(t9690, NM(159), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_11072->v; ({ const Value t9692[] = {Value((-0.1)), Value((-0.16))}; invoke(t9691, NM(166), SITE(6343), t9692, uint32_t(2)); }); });
(void)({ const Value t9693 = c2_11072->v; ({ const Value t9694[] = {Value(0.45), Value((-0.1))}; invoke(t9693, NM(165), SITE(6344), t9694, uint32_t(2)); }); });
(void)({ const Value t9695 = c2_11072->v; ({ const Value t9696[] = {Value(0.42), Value(0.02)}; invoke(t9695, NM(165), SITE(6345), t9696, uint32_t(2)); }); });
(void)({ const Value t9697 = c2_11072->v; ({ const Value t9698[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9697, NM(212), SITE(6346), t9698, uint32_t(4)); }); });
(void)({ const Value t9699 = c2_11072->v; invoke(t9699, NM(164), SITE(6347), nullptr, uint32_t(0)); });
(void)({ const Value t9700 = c2_11072->v; invoke(t9700, NM(161), SITE(6348), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(461)) || equal(pat_11096, TX(515)))) {
{
(void)({ Value t9703 = c2_11072->v; ({ const Value t9702 = ({ const Value t9701[] = {base10_11095, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9701, uint32_t(3)); }); set(t9703, NM(25), t9702, SITE(6349)); t9702; }); });
(void)({ const Value t9704 = c2_11072->v; invoke(t9704, NM(159), SITE(6350), nullptr, uint32_t(0)); });
(void)({ const Value t9705 = c2_11072->v; ({ const Value t9706[] = {Value(0.12), Value((equal(pat_11096, TX(515)) ? 0.02 : 0.06)), Value((equal(pat_11096, TX(515)) ? 0.12 : 0.1)), Value((equal(pat_11096, TX(515)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_867)}; invoke(t9705, NM(160), SITE(6351), t9706, uint32_t(7)); }); });
(void)({ const Value t9707 = c2_11072->v; invoke(t9707, NM(161), SITE(6352), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9708 = equal(pat_11096, TX(526)); t9708 ? Value(t9708) : get(q2_11078, NM(807), SITE(6353)); }))) {
{
(void)({ Value t9711 = c2_11072->v; ({ const Value t9710 = ({ const Value t9709[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t9709, uint32_t(3)); }); set(t9711, NM(25), t9710, SITE(6354)); t9710; }); });
(void)({ const Value t9712 = c2_11072->v; invoke(t9712, NM(159), SITE(6355), nullptr, uint32_t(0)); });
(void)({ const Value t9713 = c2_11072->v; ({ const Value t9714[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9713, NM(160), SITE(6356), t9714, uint32_t(7)); }); });
(void)({ const Value t9715 = c2_11072->v; invoke(t9715, NM(161), SITE(6357), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(529))) {
{
(void)({ const Value t9716 = other2_11097; set(c2_11072->v, NM(158), t9716, SITE(6358)); t9716; });
(void)({ const double t9717 = 0.018; set(c2_11072->v, NM(162), Value(t9717), SITE(6359)); t9717; });
(void)({ const Value t9718 = c2_11072->v; invoke(t9718, NM(159), SITE(6360), nullptr, uint32_t(0)); });
for (Walk t9719(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9719.next();) { Value e_11414 = t9719.now();
{
(void)({ const Value t9720 = c2_11072->v; ({ const Value t9721[] = {e_11414, Value(0.26)}; invoke(t9720, NM(166), SITE(6361), t9721, uint32_t(2)); }); });
(void)({ const Value t9722 = c2_11072->v; ({ const Value t9723[] = {add(e_11414, Value(0.02)), Value(0.16)}; invoke(t9722, NM(165), SITE(6362), t9723, uint32_t(2)); }); });
}
}
(void)({ const Value t9724 = c2_11072->v; ({ const Value t9725[] = {Value(0.02), Value(0.03)}; invoke(t9724, NM(166), SITE(6363), t9725, uint32_t(2)); }); });
(void)({ const Value t9726 = c2_11072->v; ({ const Value t9727[] = {Value((-0.12)), Value(0.0)}; invoke(t9726, NM(165), SITE(6364), t9727, uint32_t(2)); }); });
(void)({ const Value t9728 = c2_11072->v; invoke(t9728, NM(163), SITE(6365), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(510))) {
{
(void)({ const Value t9729 = other2_11097; set(c2_11072->v, NM(25), t9729, SITE(6366)); t9729; });
(void)({ const Value t9730 = c2_11072->v; invoke(t9730, NM(159), SITE(6367), nullptr, uint32_t(0)); });
(void)({ const Value t9731 = c2_11072->v; ({ const Value t9732[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9731, NM(160), SITE(6368), t9732, uint32_t(7)); }); });
(void)({ const Value t9733 = c2_11072->v; invoke(t9733, NM(161), SITE(6369), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9734 = get(q2_11078, NM(778), SITE(6370)); !truthy(t9734) ? t9734 : Value(!equal(pat_11096, TX(443))); }))) {
{
(void)({ Value t9737 = c2_11072->v; ({ const Value t9736 = ({ const Value t9735[] = {hcol_11098, TX(530), Value(0.25)}; call(G.blend3_882, undefined, t9735, uint32_t(3)); }); set(t9737, NM(25), t9736, SITE(6371)); t9736; }); });
(void)({ const Value t9738 = c2_11072->v; ({ const Value t9739[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9738, NM(44), SITE(6372), t9739, uint32_t(4)); }); });
}
}
Value G16_11413 = ({ const Value t9740 = c2_11072->v; ({ const Value t9741[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9740, NM(265), SITE(6373), t9741, uint32_t(4)); }); });
(void)({ const Value t9742 = G16_11413; ({ const Value t9743[] = {Value(0.0), TX(531)}; invoke(t9742, NM(43), SITE(6374), t9743, uint32_t(2)); }); });
(void)({ const Value t9744 = G16_11413; ({ const Value t9745[] = {Value(0.5), TX(462)}; invoke(t9744, NM(43), SITE(6375), t9745, uint32_t(2)); }); });
(void)({ const Value t9746 = G16_11413; ({ const Value t9747[] = {Value(1.0), TX(532)}; invoke(t9746, NM(43), SITE(6376), t9747, uint32_t(2)); }); });
(void)({ const Value t9748 = G16_11413; set(c2_11072->v, NM(25), t9748, SITE(6377)); t9748; });
(void)({ const Value t9749 = c2_11072->v; ({ const Value t9750[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9749, NM(44), SITE(6378), t9750, uint32_t(4)); }); });
(void)({ const Value t9751 = c2_11072->v; invoke(t9751, NM(38), SITE(6379), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9752 = get(q2_11078, NM(758), SITE(6380)); !truthy(t9752) ? t9752 : Value(fine_11087); }))) {
{
(void)({ const Value t9753 = c2_11072->v; invoke(t9753, NM(159), SITE(6381), nullptr, uint32_t(0)); });
(void)f671(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11072);
(void)({ Value t9756 = c2_11072->v; ({ const Value t9755 = ({ const Value t9754[] = {hcol_11098, TX(497), Value(0.13)}; call(G.blend3_882, undefined, t9754, uint32_t(3)); }); set(t9756, NM(25), t9755, SITE(6382)); t9755; }); });
(void)({ const Value t9757 = c2_11072->v; invoke(t9757, NM(161), SITE(6383), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9758 = c2_11072->v; invoke(t9758, NM(159), SITE(6384), nullptr, uint32_t(0)); });
{ double i_11415 = 0.0;
for (; (i_11415 < 12.0); (i_11415 = (i_11415 + 1.0))) {
{
double X_11416 = ((-0.14) + (0.24 * num(({ const Value t9760[] = {Value(i_11415), Value(93.0)}; call(G.hash_226, undefined, t9760, uint32_t(2)); })))); double Y_11417 = (0.06 + (0.13 * num(({ const Value t9761[] = {Value(i_11415), Value(94.0)}; call(G.hash_226, undefined, t9761, uint32_t(2)); }))));
(void)({ const Value t9762 = c2_11072->v; ({ const Value t9763[] = {Value(X_11416), Value(Y_11417)}; invoke(t9762, NM(166), SITE(6385), t9763, uint32_t(2)); }); });
(void)({ const Value t9764 = c2_11072->v; ({ const Value t9765[] = {Value((X_11416 + 0.03)), Value((Y_11417 + 0.01)), Value((X_11416 + 0.045)), Value((Y_11417 - 0.015))}; invoke(t9764, NM(212), SITE(6386), t9765, uint32_t(4)); }); });
}
} }
(void)({ const Value t9766 = TX(533); set(c2_11072->v, NM(158), t9766, SITE(6387)); t9766; });
(void)({ const double t9767 = 0.012; set(c2_11072->v, NM(162), Value(t9767), SITE(6388)); t9767; });
(void)({ const Value t9768 = c2_11072->v; invoke(t9768, NM(163), SITE(6389), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9769 = get(q2_11078, NM(778), SITE(6390)); !truthy(t9769) ? t9769 : Value(fine_11087); }))) {
{
(void)({ const Value t9770 = base10_11095; set(c2_11072->v, NM(25), t9770, SITE(6391)); t9770; });
(void)({ const Value t9771 = c2_11072->v; invoke(t9771, NM(159), SITE(6392), nullptr, uint32_t(0)); });
for (Walk t9772(({ Arr* t9774 = array(4); t9774->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9774->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9774->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9774, (truthy(get(q2_11078, NM(811), SITE(6393))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9774}; })); t9772.next();) { const Value t9773 = listOf(t9772.now()); Value X_11418 = element(t9773, 0.0); Value Y_11419 = element(t9773, 1.0); Value r_11420 = element(t9773, 2.0);
{
(void)({ const Value t9775 = c2_11072->v; ({ const Value t9776[] = {add(X_11418, r_11420), Y_11419}; invoke(t9775, NM(166), SITE(6394), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_11072->v; ({ const Value t9778[] = {X_11418, Y_11419, r_11420, Value(0.0), Value(G.TAU16_867)}; invoke(t9777, NM(175), SITE(6395), t9778, uint32_t(5)); }); });
}
}
(void)({ const Value t9779 = c2_11072->v; invoke(t9779, NM(161), SITE(6396), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9780 = get(q2_11078, NM(783), SITE(6397)); !truthy(t9780) ? t9780 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9781 = base10_11095; set(c2_11072->v, NM(25), t9781, SITE(6398)); t9781; });
(void)({ const Value t9782 = c2_11072->v; invoke(t9782, NM(159), SITE(6399), nullptr, uint32_t(0)); });
for (Walk t9783(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9783.next();) { const Value t9784 = listOf(t9783.now()); Value X_11421 = element(t9784, 0.0); Value Y_11422 = element(t9784, 1.0); Value r_11423 = element(t9784, 2.0);
{
(void)({ const Value t9785 = c2_11072->v; ({ const Value t9786[] = {add(X_11421, r_11423), Y_11422}; invoke(t9785, NM(166), SITE(6400), t9786, uint32_t(2)); }); });
(void)({ const Value t9787 = c2_11072->v; ({ const Value t9788[] = {X_11421, Y_11422, r_11423, Value(0.0), Value(G.TAU16_867)}; invoke(t9787, NM(175), SITE(6401), t9788, uint32_t(5)); }); });
}
}
(void)({ const Value t9789 = c2_11072->v; invoke(t9789, NM(161), SITE(6402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27608
Value w703(const Call& c) { (void)c;   const Value q2_11438 = c.fn->held_()[0];   
return get(q2_11438, NM(115), SITE(6772));
}
// at22 28417
Value f729(double X_11801, double Y_11802, Value N8_11767, double turn5_11768) { Globals& G = *now_; 
return listed({Value(({ Value t11227 = ({ Value t11225 = element(N8_11767, 0.0); add(t11225, Value((X_11801 * num(({ const Value t11224[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11224, uint32_t(1)); }))))); }); (num(t11227) - (Y_11802 * num(({ const Value t11226[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11226, uint32_t(1)); })))); })), ({ Value t11231 = ({ Value t11229 = element(N8_11767, 1.0); add(t11229, Value((X_11801 * num(({ const Value t11228[] = {Value(turn5_11768)}; call(G.sin4_920, undefined, t11228, uint32_t(1)); }))))); }); add(t11231, Value((Y_11802 * num(({ const Value t11230[] = {Value(turn5_11768)}; call(G.cos4_921, undefined, t11230, uint32_t(1)); }))))); })});
}
// g 28597
Value w736(const Call& c) { (void)c;   const Value c2_11814 = c.fn->held_()[0];  Value i_11890 = c[0]; Value p_11891 = restArgs(c, 1); 
return ({ const Value t11454 = c2_11814; const Value t11455 = element(t11454, i_11890); ({ Arr* t11456 = array(1); spread(t11456, ({ const Value t11457 = p_11891; invoke(t11457, NM(637), SITE(7269), nullptr, uint32_t(0)); })); const Value t11456r = call(t11455, t11454, t11456->a, uint32_t(t11456->n)); keep(t11456); t11456r; }); });
}
// function 29612
Value w766(const Call& c) { (void)c;   const Value k_12151 = c.fn->held_()[0];  Value u_12152 = c[0]; 
return Value(equal(get(u_12152, NM(135), SITE(7783)), k_12151));
}
// function 29993
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12281 = num(c.fn->held_()[0]);  Value v_12282 = c[0]; 
return Value((num(v_12282) * (0.7 + (0.3 * num(({ const Value t12606[] = {Value(f3_12281), Value(2.0)}; call(G.hash2_1052, undefined, t12606, uint32_t(2)); }))))));
}
// far7 30130
Value f798(Value X_12359, Value i_12335) { Globals& G = *now_; 
double d_12360 = std::fabs((num(X_12359) - num(get(i_12335, NM(77), SITE(8146)))));
return ({ const Value t12700[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12703 = ({ const Value t12701[] = {Value(d_12360), get(G.STOP_674, NM(854), SITE(8147))}; call(G.laneZ_1057, undefined, t12701, uint32_t(2)); }); add(t12703, ({ const Value t12702[] = {Value(d_12360)}; call(G.inner_1006, undefined, t12702, uint32_t(1)); })); })))), ({ const Value t12704[] = {Value(d_12360), Value(54.0), Value(74.0)}; call(G.ease_225, undefined, t12704, uint32_t(3)); })}; call(G.mix3_223, undefined, t12700, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f798(c[0], i_12335)); }
// P14 30288
Value f824(Value q2_12506, Value mixc16_12494, Value L3_12495) { Globals& G = *now_; 
Value o_12507 = ({ const Value t12932[] = {({ const Value t12933 = L3_12495; ({ const Value t12934[] = {q2_12506}; invoke(t12933, NM(267), SITE(8294), t12934, uint32_t(1)); }); }), get(L3_12495, NM(78), SITE(8295)), Value(0.12)}; call(mixc16_12494, undefined, t12932, uint32_t(3)); });
return (less(get(L3_12495, NM(203), SITE(8297)), Value(0.01), 1) ? ({ const Value t12935[] = {o_12507, ({ const Value t12936[] = {q2_12506}; call(G.lampOn_1059, undefined, t12936, uint32_t(1)); }), Value((0.42 * num(get(L3_12495, NM(203), SITE(8296)))))}; call(mixc16_12494, undefined, t12935, uint32_t(3)); }) : o_12507);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12494 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12494, L3_12495)); }
// function 31181
Value w891(const Call& c) { (void)c;     Value v_12819 = c[0]; 
return Value((num(v_12819) * 0.75));
}
// function 31559
Value w911(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return ({ const Value t14168 = a2_12894; ({ const Value t14169[] = {TX(58), Value(4.0)}; invoke(t14168, NM(922), SITE(8995), t14169, uint32_t(2)); }); });
}
// function 31826
Value w963(const Call& c) { (void)c;   const Value S37_12998 = c.fn->held_()[0];  Value a2_13000 = c[0]; Value i_13001 = c[1]; 
return ({ const Value t14757 = a2_13000; ({ const Value t14758[] = {add(Value((num(get(S37_12998, NM(7), SITE(9390))) - 1.0)), i_13001), get(S37_12998, NM(108), SITE(9391))}; invoke(t14757, NM(918), SITE(9392), t14758, uint32_t(2)); }); });
}
// function 32149
Value w1016(const Call& c) { (void)c;   const Value s2_13108 = c.fn->held_()[0]; const Value S37_13103 = c.fn->held_()[1];  Value a2_13109 = c[0]; 
return (equal(a2_13109, s2_13108) ? ({ const Value t15444 = a2_13109; ({ const Value t15445[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15444, NM(922), SITE(9874), t15445, uint32_t(3)); }); }) : ({ const Value t15446 = a2_13109; ({ const Value t15447[] = {({ const Value t15448 = S37_13103; ({ const Value t15449[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15448, NM(919), SITE(9875), t15449, uint32_t(4)); }); }), Value(8.0)}; invoke(t15446, NM(922), SITE(9876), t15447, uint32_t(2)); }); }));
}
// function 32325
Value w1049(const Call& c) { (void)c;     Value a2_13173 = c[0]; 
return ({ const Value t15832 = a2_13173; ({ const Value t15833[] = {Value(1.0)}; invoke(t15832, NM(924), SITE(10145), t15833, uint32_t(1)); }); });
}
// function 32764
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13325 = c[0]; 
Value o_13326 = ({ const Value t16880 = S37_13325; ({ const Value t16881[] = {TX(684), TX(12)}; invoke(t16880, NM(920), SITE(10800), t16881, uint32_t(2)); }); }); Value d_13327 = ({ const Value t16882 = S37_13325; ({ const Value t16883[] = {({ const Value t16884[] = {S37_13325}; call(G.breed_1130, undefined, t16884, uint32_t(1)); }), o_13326, made(SHAPE(184), {Value(false)})}; invoke(t16882, NM(921), SITE(10801), t16883, uint32_t(3)); }); });
(void)({ const bool t16885 = true; set(d_13327, NM(470), Value(t16885), SITE(10802)); t16885; });
(void)({ const bool t16886 = true; set(d_13327, NM(923), Value(t16886), SITE(10803)); t16886; });
(void)({ const Value t16887 = add(get(o_13326, NM(7), SITE(10804)), Value(5.0)); set(d_13327, NM(7), t16887, SITE(10805)); t16887; });
(void)({ const double t16888 = 1.0; set(d_13327, NM(114), Value(t16888), SITE(10806)); t16888; });
(void)({ const Value t16889 = TX(470); set(o_13326, NM(458), t16889, SITE(10807)); t16889; });
(void)({ const Value t16890 = S37_13325; ({ const Value t16891[] = {TX(1053), Value((-12.0)), o_13326}; invoke(t16890, NM(902), SITE(10808), t16891, uint32_t(3)); }); });
{ Box* i_13328 = box(Value(0.0));
for (bool t16892 = false;; t16892 = true) { if (t16892) { i_13328 = box(i_13328->v); (i_13328->v = Value((num(i_13328->v) + 1.0)));
 } if (!less(i_13328->v, Value(4.0), 0)) break;
{
Value x_13329 = ({ Value t16896 = ({ Value t16893 = get(S37_13325, NM(7), SITE(10809)); add(t16893, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16896, ({ const Value t16894 = S37_13325; ({ const Value t16895[] = {Value((-1.0)), Value(1.0)}; invoke(t16894, NM(115), SITE(10810), t16895, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16897 = S37_13325; ({ const Value t16898[] = {({ const Value t16899 = d_13327; ({ const Value t16900[] = {x_13329, Value((num(get(S37_13325, NM(108), SITE(10811))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16899, NM(918), SITE(10812), t16900, uint32_t(3)); }); }), ({ const Value t16901 = Value(function(w1123, "", 0, {S37_13325, o_13326, x_13329, Value(reinterpret_cast<uint64_t>(i_13328), 0)}, 0)); call(t16901, undefined, nullptr, uint32_t(0)); })}; invoke(t16897, NM(270), SITE(10813), t16898, uint32_t(2)); }); })});
(void)({ const Value t16902[] = {S37_13325, d_13327}; call(G.bark_1131, undefined, t16902, uint32_t(2)); });
(void)(co_await Each{({ const Value t16903 = o_13326; ({ const Value t16904[] = {TX(1040), Value(1.4)}; invoke(t16903, NM(922), SITE(10814), t16904, uint32_t(2)); }); })});
}
} }
(void)({ const double t16905 = 0.0; set(o_13326, NM(458), Value(t16905), SITE(10815)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13326; ({ const Value t16907[] = {TX(762), Value(2.0)}; invoke(t16906, NM(922), SITE(10816), t16907, uint32_t(2)); }); })});
(void)({ const double t16909 = (({ Value t16908 = get(d_13327, NM(7), SITE(10817)); less(t16908, get(o_13326, NM(7), SITE(10818)), 1); }) ? 1.0 : (-1.0)); set(o_13326, NM(114), Value(t16909), SITE(10819)); t16909; });
(void)(co_await Each{({ const Value t16910 = o_13326; ({ const Value t16911[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16910, NM(922), SITE(10820), t16911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16912 = d_13327; ({ const Value t16913[] = {({ Value t16914 = get(o_13326, NM(7), SITE(10821)); add(t16914, Value((num(get(o_13326, NM(114), SITE(10822))) * 0.6))); }), Value((num(get(S37_13325, NM(108), SITE(10823))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16912, NM(918), SITE(10824), t16913, uint32_t(3)); }); })});
(void)({ const double t16915 = 0.3; set(d_13327, NM(761), Value(t16915), SITE(10825)); t16915; });
(void)(co_await Each{({ const Value t16916 = o_13326; ({ const Value t16917[] = {TX(789), Value(3.0)}; invoke(t16916, NM(922), SITE(10826), t16917, uint32_t(2)); }); })});
(void)({ const double t16918 = 0.0; set(d_13327, NM(761), Value(t16918), SITE(10827)); t16918; });
(void)({ const bool t16920 = ({ const bool t16919 = false; set(d_13327, NM(923), Value(t16919), SITE(10828)); t16919; }); set(d_13327, NM(470), Value(t16920), SITE(10829)); t16920; });
(void)({ const bool t16921 = true; set(d_13327, NM(926), Value(t16921), SITE(10830)); t16921; });
(void)(co_await Each{({ const Value t16922 = o_13326; invoke(t16922, NM(924), SITE(10831), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33024
Value w1144(const Call& c) { (void)c;   const Value o_13391 = c.fn->held_()[0];   
return get(o_13391, NM(928), SITE(11187));
}
// function 33091
Value w1159(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13427 = c[0]; Value i_13428 = c[1]; 
return ({ const Value t17713 = Value(function(w1160, "", 0, {S37_13409, i_13428, a2_13427, D9_13411}, 0)); call(t17713, undefined, nullptr, uint32_t(0)); });
}
// function 36496
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14146 = c.fn->held_()[0];  Value a2_14148 = c[0]; Value i_14149 = c[1]; 
return ({ const Value t22545 = a2_14148; ({ const Value t22546[] = {Value(({ double t22547 = (num(get(S37_14146, NM(7), SITE(14556))) - 1.4); (t22547 + (num(i_14149) * 1.4)); })), get(S37_14146, NM(108), SITE(14557)), G.slow3_1137}; invoke(t22545, NM(918), SITE(14558), t22546, uint32_t(3)); }); });
}
// function 41063
Value w1544(const Call& c) { (void)c;     Value f3_14908 = c[0]; 
return Value(equal(get(f3_14908, NM(56), SITE(16201)), TX(1353)));
}
// dirt 53089
Value f1860(Value K_17653, Value R3_17654, Value t_17655, double a2_17656, double b_17657) { Globals& G = *now_; 
const Value t30494 = K_17653; needObject(t30494); Value c2_17658 = get(t30494, NM(128), SITE(19845)); Value PX_17659 = get(t30494, NM(296), SITE(19846)); Value PY_17660 = get(t30494, NM(297), SITE(19847)); Value world_17661 = get(t30494, NM(119), SITE(19848)); Value css12_17662 = get(t30494, NM(233), SITE(19849)); Value mixc16_17663 = get(t30494, NM(234), SITE(19850)); Value L3_17664 = get(t30494, NM(171), SITE(19851)); Value frost_17665 = get(t30494, NM(281), SITE(19852)); Value smear_17666 = get(t30494, NM(370), SITE(19853)); Value WHITE32_17667 = get(t30494, NM(1023), SITE(19854)); Value BLACK22_17668 = get(t30494, NM(1024), SITE(19855)); Value hash3_17669 = get(t30494, NM(1300), SITE(19856)); Value noise3_17670 = get(t30494, NM(1301), SITE(19857)); Value here3_17671 = get(t30494, NM(120), SITE(19858)); Value white2_17672 = get(t30494, NM(332), SITE(19859)); Value H6_17673 = get(world_17661, NM(40), SITE(19860)); Value sd_17674 = get(world_17661, NM(106), SITE(19861)); Value RR_17675 = ({ const Value t30495 = world_17661; ({ const Value t30496[] = {Value(a2_17656)}; invoke(t30495, NM(406), SITE(19862), t30496, uint32_t(1)); }); }); Value q2_17676 = ({ const Value t30497[] = {get(world_17661, NM(78), SITE(19863)), RR_17675}; call(G.soilOf_256, undefined, t30497, uint32_t(2)); }); Value soil_17677 = ({ const Value t30498[] = {({ const Value t30499[] = {({ const Value t30500 = L3_17664; ({ const Value t30501[] = {q2_17676}; invoke(t30500, NM(267), SITE(19864), t30501, uint32_t(1)); }); }), Value(0.7)}; call(frost_17665, undefined, t30499, uint32_t(2)); }), get(L3_17664, NM(78), SITE(19865)), Value((0.18 * num(get(L3_17664, NM(203), SITE(19866)))))}; call(mixc16_17663, undefined, t30498, uint32_t(3)); }); Value wet7_17678 = ({ const Value t30502[] = {({ const Value t30503 = get(here3_17671, NM(488), SITE(19867)); truthy(t30503) ? t30503 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30502, uint32_t(1)); }); Value body3_17679 = ({ const Value t30504[] = {soil_17677, ({ const Value t30505[] = {({ const Value t30506[] = {soil_17677, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17663, undefined, t30506, uint32_t(3)); }), BLACK22_17668, Value(0.3)}; call(mixc16_17663, undefined, t30505, uint32_t(3)); }), Value((0.75 * num(wet7_17678)))}; call(mixc16_17663, undefined, t30504, uint32_t(3)); }); Value calm2_17680 = ({ const Value t30507[] = {Value((1.0 - (num(smear_17666) / 2.0)))}; call(G.clamp11_1609, undefined, t30507, uint32_t(1)); }); Value e0_17681 = Value(function(w1861, "e0", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2)); Value e1_17682 = Value(function(w1862, "e1", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2));
Value g_17684 = Value(function(w1864, "g", 1, {t_17655}, 2));
(void)({ g_17684; undefined; });
(void)({ const Value t30508[] = {K_17653, R3_17654, e0_17681, e1_17682, Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30508, uint32_t(6)); });
(void)({ const Value t30510 = ({ const Value t30509[] = {body3_17679}; call(css12_17662, undefined, t30509, uint32_t(1)); }); set(c2_17658, NM(25), t30510, SITE(19868)); t30510; });
(void)({ const Value t30511 = c2_17658; invoke(t30511, NM(161), SITE(19869), nullptr, uint32_t(0)); });
if ((({ Value t30512 = get(t_17655, NM(95), SITE(19870)); less(t30512, get(R3_17654, NM(117), SITE(19871)), 1); }) || ({ Value t30513 = get(t_17655, NM(96), SITE(19872)); less(t30513, get(R3_17654, NM(118), SITE(19873)), 0); }))) {
{
for (Walk t30514(listed({get(t_17655, NM(95), SITE(19874)), get(t_17655, NM(96), SITE(19875))})); t30514.next();) { Value e_17690 = t30514.now();
if ((less(e_17690, get(R3_17654, NM(117), SITE(19876)), 1) && less(e_17690, get(R3_17654, NM(118), SITE(19877)), 0))) {
{
double d_17691 = (equal(e_17690, get(t_17655, NM(95), SITE(19878))) ? (-1.0) : 1.0);
(void)({ const Value t30515 = c2_17658; invoke(t30515, NM(159), SITE(19879), nullptr, uint32_t(0)); });
Value l_17692 = Value(array());
{ double k_17693 = 0.0;
for (; (k_17693 <= 9.0); (k_17693 = (k_17693 + 1.0))) {
{
double z_17694 = (28.0 + ((8.0 * k_17693) / 9.0));
(void)({ const Value t30517 = l_17692; ({ const Value t30518[] = {listed({add(e_17690, Value((d_17691 * (1.2 + (3.4 * num(({ const Value t30519[] = {sd_17674, Value(1745.0), Value(Jround(num(e_17690))), Value(k_17693)}; call(hash3_17669, undefined, t30519, uint32_t(4)); }))))))), Value(z_17694)})}; invoke(t30517, NM(2), SITE(19880), t30518, uint32_t(1)); }); });
}
} }
(void)({ const Value t30520 = c2_17658; ({ const Value t30521[] = {({ const Value t30522[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(28.0)}; call(PX_17659, undefined, t30522, uint32_t(2)); }), ({ const Value t30523[] = {({ const Value t30524[] = {e_17690}; call(H6_17673, undefined, t30524, uint32_t(1)); }), Value(28.0)}; call(PY_17660, undefined, t30523, uint32_t(2)); })}; invoke(t30520, NM(166), SITE(19881), t30521, uint32_t(2)); }); });
for (Walk t30525(l_17692); t30525.next();) { const Value t30526 = listOf(t30525.now()); Value X_17695 = element(t30526, 0.0); Value z_17696 = element(t30526, 1.0);
(void)({ const Value t30527 = c2_17658; ({ const Value t30528[] = {({ const Value t30529[] = {X_17695, z_17696}; call(PX_17659, undefined, t30529, uint32_t(2)); }), ({ const Value t30530[] = {({ const Value t30531[] = {X_17695}; call(H6_17673, undefined, t30531, uint32_t(1)); }), z_17696}; call(PY_17660, undefined, t30530, uint32_t(2)); })}; invoke(t30527, NM(165), SITE(19882), t30528, uint32_t(2)); }); });
}
(void)({ const Value t30532 = c2_17658; ({ const Value t30533[] = {({ const Value t30534[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(36.0)}; call(PX_17659, undefined, t30534, uint32_t(2)); }), ({ const Value t30535[] = {({ const Value t30536[] = {e_17690}; call(H6_17673, undefined, t30536, uint32_t(1)); }), Value(36.0)}; call(PY_17660, undefined, t30535, uint32_t(2)); })}; invoke(t30532, NM(165), SITE(19883), t30533, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17658; invoke(t30537, NM(164), SITE(19884), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = ({ const Value t30538[] = {body3_17679, Value(0.75)}; call(css12_17662, undefined, t30538, uint32_t(2)); }); set(c2_17658, NM(25), t30539, SITE(19885)); t30539; });
(void)({ const Value t30540 = c2_17658; invoke(t30540, NM(161), SITE(19886), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30541(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30541.next();) { const Value t30542 = listOf(t30541.now()); Value z_17697 = element(t30542, 0.0); Value w_17698 = element(t30542, 1.0); Value k_17699 = element(t30542, 2.0);
{
(void)({ const Value t30543[] = {K_17653, R3_17654, Value(function(w1865, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(function(w1866, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30543, uint32_t(6)); });
(void)({ const Value t30546 = ({ const Value t30544[] = {({ const Value t30545[] = {body3_17679, BLACK22_17668, Value(0.5)}; call(mixc16_17663, undefined, t30545, uint32_t(3)); }), add(k_17699, Value((0.12 * num(wet7_17678))))}; call(css12_17662, undefined, t30544, uint32_t(2)); }); set(c2_17658, NM(25), t30546, SITE(19887)); t30546; });
(void)({ const Value t30547 = c2_17658; invoke(t30547, NM(161), SITE(19888), nullptr, uint32_t(0)); });
}
}
for (Walk t30548(listed({Value(30.0), Value(31.9), Value(33.7)})); t30548.next();) { Value z_17702 = t30548.now();
{
(void)({ const Value t30549[] = {K_17653, R3_17654, Value(function(w1867, "", 1, {z_17702, noise3_17670, sd_17674}, 2)), Value(function(w1868, "", 1, {z_17702}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30549, uint32_t(6)); });
(void)({ const Value t30552 = ({ const Value t30550[] = {({ const Value t30551[] = {body3_17679, WHITE32_17667, Value(0.35)}; call(mixc16_17663, undefined, t30551, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17678))))}; call(css12_17662, undefined, t30550, uint32_t(2)); }); set(c2_17658, NM(25), t30552, SITE(19889)); t30552; });
(void)({ const Value t30553 = c2_17658; invoke(t30553, NM(161), SITE(19890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30554 = c2_17658; invoke(t30554, NM(159), SITE(19891), nullptr, uint32_t(0)); });
{ double i_17705 = std::floor((a2_17656 / 0.8));
for (; ((i_17705 * 0.8) < b_17657); (i_17705 = (i_17705 + 1.0))) {
{
Value h4_17706 = ({ const Value t30556[] = {sd_17674, Value(1759.0), Value(i_17705)}; call(hash3_17669, undefined, t30556, uint32_t(3)); });
if (less(h4_17706, Value(0.62), 1)) {
continue;
}
double X_17707 = (({ double t30557 = i_17705; (t30557 + (num(h4_17706) / 0.62)); }) * 0.8); Value z_17708 = ({ Value t30562 = ({ const Value t30558[] = {({ const Value t30559 = world_17661; ({ const Value t30560[] = {Value(X_17707)}; invoke(t30559, NM(116), SITE(19892), t30560, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30558, uint32_t(1)); }); add(t30562, Value((7.6 * num(({ const Value t30561[] = {sd_17674, Value(1760.0), Value(i_17705)}; call(hash3_17669, undefined, t30561, uint32_t(3)); }))))); }); double w_17709 = ({ double t30564 = (0.05 + ((0.12 * Jpow(num(({ const Value t30563[] = {sd_17674, Value(1761.0), Value(i_17705)}; call(hash3_17669, undefined, t30563, uint32_t(3)); })), 3.0)) * 2.0)); (t30564 + (num(smear_17666) * 0.16)); }); double m3_17710 = ({ Value t30565 = get(K_17653, NM(181), SITE(19893)); (num(t30565) / num(add(z_17708, get(K_17653, NM(285), SITE(19894))))); });
if (((X_17707 > a2_17656) && (X_17707 < b_17657))) {
(void)({ const Value t30566 = c2_17658; ({ const Value t30567[] = {Value((num(({ const Value t30568[] = {Value(X_17707), z_17708}; call(PX_17659, undefined, t30568, uint32_t(2)); })) - (w_17709 * m3_17710))), Value((num(({ const Value t30569[] = {({ const Value t30570[] = {Value(X_17707)}; call(H6_17673, undefined, t30570, uint32_t(1)); }), z_17708}; call(PY_17660, undefined, t30569, uint32_t(2)); })) - (0.05 * m3_17710))), Value(((2.0 * w_17709) * m3_17710)), Value(Jmax(0.7, (0.05 * m3_17710)))}; invoke(t30566, NM(214), SITE(19895), t30567, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30573 = ({ const Value t30571[] = {({ const Value t30572[] = {body3_17679, (less(white2_17672, Value(0.3), 1) ? WHITE32_17667 : BLACK22_17668), Value(0.42)}; call(mixc16_17663, undefined, t30572, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17680)))))}; call(css12_17662, undefined, t30571, uint32_t(2)); }); set(c2_17658, NM(25), t30573, SITE(19896)); t30573; });
(void)({ const Value t30574 = c2_17658; invoke(t30574, NM(161), SITE(19897), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30576 = less(wet7_17678, Value(0.25), 1); t30576 ? Value(t30576) : ({ const Value t30575[] = {world_17661}; call(G.soilWet_1617, undefined, t30575, uint32_t(1)); }); }))) {
{
double W8_17711 = Jmax(num(wet7_17678), 0.3);
(void)({ const Value t30577 = c2_17658; invoke(t30577, NM(159), SITE(19898), nullptr, uint32_t(0)); });
{ Box* i_17712 = box(Value(std::floor((a2_17656 / 21.0))));
for (bool t30578 = false;; t30578 = true) { if (t30578) { i_17712 = box(i_17712->v); (i_17712->v = Value((num(i_17712->v) + 1.0)));
 } if (!((num(i_17712->v) * 21.0) < b_17657)) break;
{

if (less(f1869(0.0, hash3_17669, sd_17674, i_17712), Value((0.25 + (0.6 * W8_17711))), 1)) {
continue;
}
double X_17714 = (num(({ Value t30579 = i_17712->v; add(t30579, f1869(1.0, hash3_17669, sd_17674, i_17712)); })) * 21.0); Value z_17715 = ({ Value t30580 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30580, double(i32((num(f1869(2.0, hash3_17669, sd_17674, i_17712)) * 4.0)) | i32(0.0))); }); double m3_17716 = ({ Value t30581 = get(K_17653, NM(181), SITE(19899)); (num(t30581) / num(add(z_17715, get(K_17653, NM(285), SITE(19900))))); }); double r_17717 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17669, sd_17674, i_17712)))) * m3_17716);
if (((X_17714 < (a2_17656 + 2.0)) || (X_17714 > (b_17657 - 2.0)))) {
continue;
}
(void)({ const Value t30582 = c2_17658; ({ const Value t30583[] = {add(({ const Value t30584[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30584, uint32_t(2)); }), Value(r_17717)), ({ const Value t30585[] = {({ const Value t30586[] = {Value(X_17714)}; call(H6_17673, undefined, t30586, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30585, uint32_t(2)); })}; invoke(t30582, NM(166), SITE(19901), t30583, uint32_t(2)); }); });
(void)({ const Value t30587 = c2_17658; ({ const Value t30588[] = {({ const Value t30589[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30589, uint32_t(2)); }), ({ const Value t30590[] = {({ const Value t30591[] = {Value(X_17714)}; call(H6_17673, undefined, t30591, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30590, uint32_t(2)); }), Value((r_17717 + ((num(smear_17666) * m3_17716) * 0.3))), Value(Jmax(0.9, (r_17717 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30587, NM(160), SITE(19902), t30588, uint32_t(7)); }); });
}
} }
(void)({ const Value t30594 = ({ const Value t30592[] = {({ const Value t30593[] = {get(L3_17664, NM(274), SITE(19903)), body3_17679, Value(0.35)}; call(mixc16_17663, undefined, t30593, uint32_t(3)); }), Value(0.5)}; call(css12_17662, undefined, t30592, uint32_t(2)); }); set(c2_17658, NM(25), t30594, SITE(19904)); t30594; });
(void)({ const Value t30595 = c2_17658; invoke(t30595, NM(161), SITE(19905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tailGlow 54316
Value f1967(Value K_18525, double x_18526, double y_18527, double m3_18528, Value a2_18529, Value wet7_18530) { if (missing(wet7_18530)) wet7_18530 = Value(0.0); 
const Value t32013 = K_18525; needObject(t32013); Value c2_18531 = get(t32013, NM(128), SITE(20573)); Value css12_18532 = get(t32013, NM(233), SITE(20574)); Value RED19_18533 = get(t32013, NM(1332), SITE(20575)); Value glare_18534 = get(t32013, NM(1331), SITE(20576)); double A3_18535 = (num(a2_18529) * (0.1 + (0.34 * num(glare_18534)))); double R3_18536 = ((2.6 + (2.2 * num(wet7_18530))) * m3_18528);
(void)({ const Value t32014 = c2_18531; invoke(t32014, NM(31), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32015 = c2_18531; ({ const Value t32016[] = {Value((x_18526 - (0.35 * R3_18536))), Value((y_18527 + (0.05 * m3_18528)))}; invoke(t32015, NM(180), SITE(20578), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18531; ({ const Value t32018[] = {Value(1.0), Value(0.2)}; invoke(t32017, NM(155), SITE(20579), t32018, uint32_t(2)); }); });
Value g_18537 = ({ const Value t32019 = c2_18531; ({ const Value t32020[] = {Value((0.3 * R3_18536)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18536)}; invoke(t32019, NM(42), SITE(20580), t32020, uint32_t(6)); }); });
(void)({ const Value t32021 = g_18537; ({ const Value t32022[] = {Value(0.0), ({ const Value t32023[] = {RED19_18533, Value(A3_18535)}; call(css12_18532, undefined, t32023, uint32_t(2)); })}; invoke(t32021, NM(43), SITE(20581), t32022, uint32_t(2)); }); });
(void)({ const Value t32024 = g_18537; ({ const Value t32025[] = {Value(0.4), ({ const Value t32026[] = {RED19_18533, Value((A3_18535 * 0.38))}; call(css12_18532, undefined, t32026, uint32_t(2)); })}; invoke(t32024, NM(43), SITE(20582), t32025, uint32_t(2)); }); });
(void)({ const Value t32027 = g_18537; ({ const Value t32028[] = {Value(1.0), ({ const Value t32029[] = {RED19_18533, Value(0.0)}; call(css12_18532, undefined, t32029, uint32_t(2)); })}; invoke(t32027, NM(43), SITE(20583), t32028, uint32_t(2)); }); });
(void)({ const Value t32030 = g_18537; set(c2_18531, NM(25), t32030, SITE(20584)); t32030; });
(void)({ const Value t32031 = c2_18531; invoke(t32031, NM(159), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t32032 = c2_18531; ({ const Value t32033[] = {Value(0.0), Value(0.0), Value(R3_18536), Value(0.0), Value(7.0)}; invoke(t32032, NM(175), SITE(20586), t32033, uint32_t(5)); }); });
(void)({ const Value t32034 = c2_18531; invoke(t32034, NM(161), SITE(20587), nullptr, uint32_t(0)); });
(void)({ const Value t32035 = c2_18531; invoke(t32035, NM(38), SITE(20588), nullptr, uint32_t(0)); });
(void)({ Value t32036 = made(SHAPE(345), {c2_18531, css12_18532, Value((0.16 + (0.84 * num(get(K_18525, NM(1000), SITE(20589))))))}); double t32037 = ((1.2 + (1.6 * num(get(K_18525, NM(1000), SITE(20590))))) * m3_18528); f1964(t32036, Value(x_18526), (y_18527 - (0.7 * m3_18528)), t32037, RED19_18533, (num(a2_18529) * (0.35 + (0.6 * num(glare_18534))))); });
return undefined;
}
// z 57894
double f2135(Value X_20091, Value world_18575) { 
return (num(f2259(X_20091, world_18575)) - 0.02);
}
// still_ 55040
Value f2239(Value X_20752, Value paint4_20753, Box* c2_18573, Box* time_18588, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
Box* K_20759 = box();
Value was_20754 = c2_18573->v; Value K0_20755 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
Box* moves_20756 = box(Value(false));
Value hold4_20757 = ({ const Value t38553 = global(NM(50), SITE(24595)); ({ const Value t38554[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38553, NM(427), SITE(24596), t38554, uint32_t(2)); }); }); K_20759->v = ({ Obj* t38555 = object(6); copyInto(t38555, K0_20755); t38555->put(NM(128), X_20752); t38555->put(NM(499), hold4_20757); t38555->put(NM(638), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20759), 0)}, 2))); accessor(t38555, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0)), false); t38555->put(NM(121), ({ const Value t38556 = global(NM(50), SITE(24597)); ({ const Value t38557[] = {st4_18576, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0))})})}; invoke(t38556, NM(1488), SITE(24598), t38557, uint32_t(2)); }); })); Value{t38555}; });
for (Walk t38558(listed({TX(1851), TX(1816)})); t38558.next();) { Value q2_20769 = t38558.now();
(void)({ const Value t38559 = Value(function(w2245, "", 0, {hold4_20757, q2_20769}, 2)); put(K_20759->v, q2_20769, t38559); t38559; });
}
if (truthy(get(global(NM(1111), SITE(24599)), NM(1489), SITE(24600)))) {
for (Walk t38560(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38560.next();) { Value q2_20772 = t38560.now();
{
Value v2_20773 = element(K_20759->v, q2_20772);
(void)({ const Value t38561 = global(NM(50), SITE(24601)); ({ const Value t38562[] = {K_20759->v, q2_20772, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20772, v2_20773}, 0))})}; invoke(t38561, NM(1490), SITE(24602), t38562, uint32_t(3)); }); });
}
}
}
for (Walk t38563(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38563.next();) { Value q2_20776 = t38563.now();
(void)({ const Value t38564 = f2240(element(K0_20755, q2_20776), moves_20756); put(K_20759->v, q2_20776, t38564); t38564; });
}
(void)(c2_18573->v = X_20752);
{ Finally fin_38565([&] {
(void)(c2_18573->v = was_20754);
});
{
(void)({ const Value t38566[] = {K_20759->v}; call(paint4_20753, undefined, t38566, uint32_t(1)); });
}
}
return (truthy(moves_20756->v) ? null : hold4_20757);
}
Value w2239(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18573, time_18588, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// key7 59130
double f2350(Value q2_21316) { 
return ({ double t39346 = (Jround(num(get(q2_21316, NM(77), SITE(25192)))) * 10.0); (t39346 + std::floor(num(get(q2_21316, NM(115), SITE(25193))))); });
}
// function 62496
Value w2414(const Call& c) { (void)c;     Value q2_21726 = c[0]; 
return Value((truthy(get(q2_21726, NM(1378), SITE(25790))) ? 1.0 : 0.0));
}
// strata 63981
Value f2457(Value K_21982, Value z_21983, Value i0_21984, Value N8_21985, Value x02_21986, Value dx_21987, Value SP_21988, Value Y_21989, Value want_21990, Value bands_21991, double al_21992, double wave_21993) { Globals& G = *now_; if (missing(al_21992)) al_21992 = 1.0; if (missing(wave_21993)) wave_21993 = 1.0; 
const Value t40780 = K_21982; needObject(t40780); Value c2_21994 = get(t40780, NM(128), SITE(26078)); Value css12_21995 = get(t40780, NM(233), SITE(26079)); Value sd_21996 = get(get(K_21982, NM(119), SITE(26080)), NM(106), SITE(26081)); Value W8_21997 = get(K_21982, NM(119), SITE(26082)); double m3_21998 = ({ Value t40781 = get(K_21982, NM(181), SITE(26083)); (num(t40781) / num(add(z_21983, get(K_21982, NM(285), SITE(26084))))); });
(void)({ const Value t40782[] = {N8_21985, Value(function(w2458, "", 1, {W8_21997, i0_21984, dx_21987, want_21990}, 2)), Value(function(w2459, "", 2, {c2_21994, x02_21986, SP_21988, Y_21989, K_21982, bands_21991, z_21983, Value(wave_21993), Value(m3_21998), sd_21996, i0_21984, dx_21987, css12_21995, Value(al_21992)}, 2))}; call(G.runs_1972, undefined, t40782, uint32_t(3)); });
return undefined;
}
// y 64053
Value f2468(Value X_22068, Value zz_22069, Value K_22043, Value land_22051) { 
return ({ const Value t40944 = K_22043; ({ const Value t40945[] = {(less(zz_22069, Value(60.0), 0) ? ({ const Value t40946 = get(K_22043, NM(119), SITE(26189)); ({ const Value t40947[] = {X_22068}; invoke(t40946, NM(40), SITE(26190), t40947, uint32_t(1)); }); }) : ({ const Value t40948 = land_22051; ({ const Value t40949[] = {X_22068, zz_22069}; invoke(t40948, NM(53), SITE(26191), t40949, uint32_t(2)); }); })), zz_22069}; invoke(t40944, NM(297), SITE(26192), t40945, uint32_t(2)); }); });
}
// glitterFronts 69110
Value f2562(Value K_22730, Value cells3_22731) { 
Value L3_22732 = get(K_22730, NM(171), SITE(26982)); Value d_22733 = get(L3_22732, NM(203), SITE(26983));
(void)({ const Value t42272[] = {K_22730, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2563, "", 7, {L3_22732, d_22733}, 2))}; call(cells3_22731, undefined, t42272, uint32_t(6)); });
return undefined;
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1])); }
// function 69139
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22737 = c.fn->held_()[0]; const Value r_22735 = c.fn->held_()[1];  Value K3_22762 = c[0]; 
return ({ const Value t42436[] = {K3_22762, made(SHAPE(429), {X_22737}), Value(58.4), ({ Arr* t42437 = array(2); t42437->push(listed({Value((3.0 + (5.0 * num(({ const Value t42438[] = {Value(10.0)}; call(r_22735, undefined, t42438, uint32_t(1)); }))))), TX(1959), ({ Value t42440 = listed({TX(1960), TX(1961), TX(1962)}); element(t42440, double(i32((num(({ const Value t42439[] = {Value(11.0)}; call(r_22735, undefined, t42439, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42437, (less(({ const Value t42444[] = {Value(12.0)}; call(r_22735, undefined, t42444, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42441[] = {Value(13.0)}; call(r_22735, undefined, t42441, uint32_t(1)); }))))), TX(1284), ({ Value t42443 = listed({TX(1963), TX(1964), TX(1965)}); element(t42443, double(i32((num(({ const Value t42442[] = {Value(14.0)}; call(r_22735, undefined, t42442, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42437}; })}; call(G.cars3_2088, undefined, t42436, uint32_t(4)); });
}
// function 70262
Value w2616(const Call& c) { (void)c;   const Value K_23082 = c.fn->held_()[0]; const Value load_23087 = c.fn->held_()[1];  Value P15_23093 = c[0]; 
(void)({ const Value t43117 = P15_23093; ({ const Value t43118[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23082, NM(239), SITE(27508)), Value(1.4)}; invoke(t43117, NM(246), SITE(27509), t43118, uint32_t(3)); }); });
(void)({ const Value t43119[] = {P15_23093}; call(load_23087, undefined, t43119, uint32_t(1)); });
return undefined;
}
// heap3 72212
Value f2674(Value S37_23542, double x_23543, double y_23544, double w_23545, double h4_23546, Value col_23547, double n3_23548, double s2_23549) { if (missing(n3_23548)) n3_23548 = 5.0; if (missing(s2_23549)) s2_23549 = 0.0; 
const Value t44052 = S37_23542; needObject(t44052); Value P14_23550 = get(t44052, NM(633), SITE(28106)); Value mat5_23551 = get(t44052, NM(240), SITE(28107)); Value r_23552 = get(t44052, NM(126), SITE(28108)); Value l_23553 = listed({listed({Value((x_23543 - (w_23545 / 2.0))), Value(y_23544)})});
{ double e_23554 = 0.0;
for (; (e_23554 <= (n3_23548 * 2.0)); (e_23554 = (e_23554 + 1.0))) {
{
double u_23555 = (e_23554 / (n3_23548 * 2.0)); double a2_23556 = Jpow(std::sin((u_23555 * M_PI)), 0.7);
(void)({ const Value t44054 = l_23553; ({ const Value t44055[] = {listed({Value(((x_23543 - (w_23545 / 2.0)) + (w_23545 * u_23555))), Value(({ double t44057 = (y_23544 + ((h4_23546 * a2_23556) * (0.92 + (0.16 * num(({ const Value t44056[] = {Value(((50.0 + e_23554) + s2_23549))}; call(r_23552, undefined, t44056, uint32_t(1)); })))))); (t44057 + (truthy(double(i32(e_23554) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44054, NM(2), SITE(28109), t44055, uint32_t(1)); }); });
}
} }
(void)({ const Value t44058 = l_23553; ({ const Value t44059[] = {listed({Value((x_23543 + (w_23545 / 2.0))), Value(y_23544)})}; invoke(t44058, NM(2), SITE(28110), t44059, uint32_t(1)); }); });
(void)({ const Value t44060 = P14_23550; ({ const Value t44061[] = {l_23553, ({ const Value t44062[] = {col_23547}; call(mat5_23551, undefined, t44062, uint32_t(1)); }), get(S37_23542, NM(30), SITE(28111))}; invoke(t44060, NM(245), SITE(28112), t44061, uint32_t(3)); }); });
if (truthy(get(S37_23542, NM(30), SITE(28113)))) {
{ double e_23557 = 0.0;
for (; (e_23557 < 3.0); (e_23557 = (e_23557 + 1.0))) {
(void)({ const Value t44064 = P14_23550; ({ const Value t44065[] = {Value((x_23543 + (w_23545 * ((0.5 * num(({ const Value t44066[] = {Value(((60.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44066, uint32_t(1)); }))) - 0.25)))), Value((y_23544 + (h4_23546 * (0.3 + (0.4 * num(({ const Value t44067[] = {Value(((64.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44067, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23546 * 0.2))), ({ const Value t44068[] = {({ const Value t44069 = col_23547; ({ const Value t44070[] = {Value(function(w2675, "", 1, {}, 2))}; invoke(t44069, NM(16), SITE(28114), t44070, uint32_t(1)); }); })}; call(mat5_23551, undefined, t44068, uint32_t(1)); }), Value(false)}; invoke(t44064, NM(231), SITE(28115), t44065, uint32_t(5)); }); });
} }
}
return undefined;
}
// dress2 75048
Value f2768(Value K_24266, Value o_24267, Value z_24268, Value H6_24269) { Globals& G = *now_; 
if (!truthy(({ const Value t45502 = G.DRESSED_2301; ({ const Value t45503[] = {get(o_24267, NM(135), SITE(28985))}; invoke(t45502, NM(57), SITE(28986), t45503, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24270 = ({ const Value t45504 = K_24266; ({ const Value t45505[] = {get(o_24267, NM(77), SITE(28987)), z_24268}; invoke(t45504, NM(296), SITE(28988), t45505, uint32_t(2)); }); }); double m3_24271 = ({ Value t45506 = get(K_24266, NM(181), SITE(28989)); (num(t45506) / num(add(z_24268, get(K_24266, NM(285), SITE(28990))))); }); Value y_24272 = ({ const Value t45507 = K_24266; ({ const Value t45508[] = {({ const Value t45509[] = {get(o_24267, NM(77), SITE(28991))}; call(H6_24269, undefined, t45509, uint32_t(1)); }), z_24268}; invoke(t45507, NM(297), SITE(28992), t45508, uint32_t(2)); }); }); const Value t45510 = K_24266; needObject(t45510); Value c2_24273 = get(t45510, NM(128), SITE(28993)); Value L3_24274 = get(t45510, NM(171), SITE(28994)); Value time_24275 = get(t45510, NM(123), SITE(28995));
if (((less(x_24270, Value((num(get(get(K_24266, NM(82), SITE(28996)), NM(7), SITE(28997))) - (9.0 * m3_24271))), 0) || less(x_24270, add(get(K_24266, NM(300), SITE(28998)), Value((9.0 * m3_24271))), 1)) || (m3_24271 < 4.0))) {
return undefined;
}
double id_24276 = std::fabs(num(({ const Value t45511 = get(o_24267, NM(49), SITE(28999)); !t45511.none() ? t45511 : Value(Jround(num(get(o_24267, NM(77), SITE(29000))))); })));
(void)({ const Value t45512 = c2_24273; invoke(t45512, NM(31), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45513 = c2_24273; ({ const Value t45514[] = {x_24270, y_24272}; invoke(t45513, NM(180), SITE(29002), t45514, uint32_t(2)); }); });
(void)({ const Value t45515 = c2_24273; ({ const Value t45516[] = {Value((-std::atan((({ Value t45519 = ({ const Value t45517[] = {add(get(o_24267, NM(77), SITE(29003)), Value(1.0))}; call(H6_24269, undefined, t45517, uint32_t(1)); }); (num(t45519) - num(({ const Value t45518[] = {Value((num(get(o_24267, NM(77), SITE(29004))) - 1.0))}; call(H6_24269, undefined, t45518, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45515, NM(556), SITE(29005), t45516, uint32_t(1)); }); });
Value ink_24278 = ({ const Value t45520 = K_24266; ({ const Value t45521[] = {get(K_24266, NM(48), SITE(29006)), Value(0.85)}; invoke(t45520, NM(233), SITE(29007), t45521, uint32_t(2)); }); }); Value P14_24279 = ({ const Value t45522[] = {K_24266, Value(0.0), Value(0.0), Value(m3_24271), ink_24278, get(o_24267, NM(114), SITE(29008))}; call(G.pen5_2241, undefined, t45522, uint32_t(6)); }); Value on13_24281 = (truthy(get(o_24267, NM(854), SITE(29010))) ? Value(0.0) : get(L3_24274, NM(203), SITE(29009))); Value n1_24282 = ({ Value t45524 = G.NEON3_2236; element(t45524, ({ Value t45523 = G.COLS3_2237; element(t45523, double(i32((num(f2769(1.0, id_24276)) * 7.0)) | i32(0.0))); })); }); Value n22_24283 = ({ Value t45526 = G.NEON3_2236; element(t45526, ({ Value t45525 = G.COLS3_2237; element(t45525, double(i32((num(f2769(2.0, id_24276)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45527 = 0.9; set(c2_24273, NM(162), Value(t45527), SITE(29011)); t45527; });

if ((equal(get(o_24267, NM(135), SITE(29012)), TX(1994)) || equal(get(o_24267, NM(135), SITE(29013)), TX(1853)))) {
{
Value A3_24291 = (equal(get(o_24267, NM(135), SITE(29014)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2769(3.0, id_24276), Value(0.8), 0) && less(on13_24281, Value(0.15), 1))) {
{
(void)({ double t45529 = (({ Value t45528 = element(A3_24291, 1.0); (num(t45528) - num(element(A3_24291, 0.0))); }) * 0.7); f2771(t45529, n22_24283, (0.7 * num(on13_24281)), c2_24273, K_24266, m3_24271); });
(void)({ const Value t45530[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 2.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 2.0)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45530, uint32_t(6)); });
(void)({ const Value t45531[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 3.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 3.0)})})}), n22_24283, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45531, uint32_t(6)); });
}
}
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24292 = 0.0;
for (; (e_24292 < 7.0); (e_24292 = (e_24292 + 1.0))) {
{
(void)({ const Value t45538 = ({ const Value t45533 = K_24266; ({ const Value t45534[] = {({ Value t45537 = G.NEON3_2236; element(t45537, ({ Value t45536 = G.COLS3_2237; element(t45536, Jmod(({ double t45535 = e_24292; (t45535 + std::floor((num(time_24275) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24281)))}; invoke(t45533, NM(233), SITE(29015), t45534, uint32_t(2)); }); }); set(c2_24273, NM(25), t45538, SITE(29016)); t45538; });
(void)({ const Value t45539 = c2_24273; ({ const Value t45540[] = {Value((num(({ const Value t45541 = P14_24279; ({ const Value t45542[] = {({ const Value t45543[] = {element(A3_24291, 0.0), element(A3_24291, 1.0), Value((e_24292 / 6.0))}; call(G.mix3_223, undefined, t45543, uint32_t(3)); })}; invoke(t45541, NM(83), SITE(29017), t45542, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45544 = P14_24279; ({ const Value t45545[] = {add(element(A3_24291, 2.0), Value(0.1))}; invoke(t45544, NM(241), SITE(29018), t45545, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45539, NM(44), SITE(29019), t45540, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24267, NM(135), SITE(29020)), TX(1994))) {
{
(void)({ const Value t45546 = P14_24279; ({ const Value t45547[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45548 = K_24266; ({ const Value t45549[] = {({ const Value t45550 = K_24266; ({ const Value t45551[] = {({ const Value t45552 = L3_24274; ({ const Value t45553[] = {n1_24282}; invoke(t45552, NM(267), SITE(29021), t45553, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.25)}; invoke(t45550, NM(234), SITE(29022), t45551, uint32_t(3)); }); }), Value(0.9)}; invoke(t45548, NM(233), SITE(29023), t45549, uint32_t(2)); }); })}; invoke(t45546, NM(481), SITE(29024), t45547, uint32_t(3)); }); });
if (less(f2769(4.0, id_24276), Value(0.45), 0)) {
{
for (Walk t45554(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45554.next();) { const Value t45555 = listOf(t45554.now()); Value a2_24293 = element(t45555, 0.0); Value w_24294 = element(t45555, 1.0); Value h4_24295 = element(t45555, 2.0); Value q2_24296 = element(t45555, 3.0);
(void)({ const Value t45556 = P14_24279; ({ const Value t45557[] = {a2_24293, Value(2.34), w_24294, h4_24295, f2770(q2_24296, MISSING, K_24266)}; invoke(t45556, NM(82), SITE(29025), t45557, uint32_t(5)); }); });
}
(void)({ const Value t45558 = P14_24279; ({ const Value t45559[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45558, NM(246), SITE(29026), t45559, uint32_t(1)); }); });
}
} else {
if ((less(f2769(5.0, id_24276), Value(0.16), 0) && !truthy(get(o_24267, NM(854), SITE(29027))))) {
for (Walk t45560(listed({Value((-1.6)), Value((-0.7))})); t45560.next();) { Value a2_24297 = t45560.now();
{
(void)({ const Value t45561 = P14_24279; ({ const Value t45562[] = {listed({listed({Value((num(a2_24297) - 0.2)), Value(2.34)}), listed({Value((num(a2_24297) - 0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.2)), Value(2.34)})}), f2770((less(a2_24297, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24266)}; invoke(t45561, NM(245), SITE(29028), t45562, uint32_t(2)); }); });
(void)({ const Value t45563 = P14_24279; ({ const Value t45564[] = {a2_24297, Value(2.95), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45563, NM(231), SITE(29029), t45564, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29030)), TX(1995))) {
{
(void)({ const Value t45565 = P14_24279; ({ const Value t45566[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2770(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24266), Value(Jmax(1.2, (0.1 * m3_24271)))}; invoke(t45565, NM(246), SITE(29031), t45566, uint32_t(3)); }); });
(void)({ const Value t45567 = P14_24279; ({ const Value t45568[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2770(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24266)}; invoke(t45567, NM(82), SITE(29032), t45568, uint32_t(5)); }); });
if ((less(f2769(1.0, id_24276), Value(0.4), 0) && !truthy(get(o_24267, NM(540), SITE(29033))))) {
{
(void)({ const Value t45569 = P14_24279; ({ const Value t45570[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2770(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24266), Value(Jmax(2.0, (0.2 * m3_24271)))}; invoke(t45569, NM(246), SITE(29034), t45570, uint32_t(3)); }); });
(void)({ const Value t45571 = P14_24279; ({ const Value t45572[] = {Value((-2.82)), Value(2.02), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45571, NM(231), SITE(29035), t45572, uint32_t(4)); }); });
(void)({ const Value t45573 = P14_24279; ({ const Value t45574[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266), Value(Jmax(1.2, (0.09 * m3_24271)))}; invoke(t45573, NM(246), SITE(29036), t45574, uint32_t(3)); }); });
}
}
if (less(f2769(2.0, id_24276), Value(0.45), 0)) {
{ double e_24298 = 0.0;
for (; (e_24298 < 3.0); (e_24298 = (e_24298 + 1.0))) {
(void)({ const Value t45576 = P14_24279; ({ const Value t45577[] = {Value(((-2.3) + (e_24298 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45578[] = {Value(id_24276), Value(e_24298)}; call(G.hash_226, undefined, t45578, uint32_t(2)); }))))), f2770(({ Value t45579 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45579, e_24298); }), MISSING, K_24266)}; invoke(t45576, NM(82), SITE(29037), t45577, uint32_t(5)); }); });
} }
}
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45580[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45580, uint32_t(6)); });
(void)({ const Value t45583 = ({ const Value t45581 = K_24266; ({ const Value t45582[] = {G.WARM12_2232, Value((0.2 * num(on13_24281)))}; invoke(t45581, NM(233), SITE(29038), t45582, uint32_t(2)); }); }); set(c2_24273, NM(25), t45583, SITE(29039)); t45583; });
(void)({ const Value t45584 = c2_24273; ({ const Value t45585[] = {Value(({ Value t45590 = ({ const Value t45586 = P14_24279; ({ const Value t45587[] = {Value((-2.5))}; invoke(t45586, NM(83), SITE(29040), t45587, uint32_t(1)); }); }); Jmin(num(t45590), num(({ const Value t45588 = P14_24279; ({ const Value t45589[] = {Value((-0.6))}; invoke(t45588, NM(83), SITE(29041), t45589, uint32_t(1)); }); }))); })), ({ const Value t45591 = P14_24279; ({ const Value t45592[] = {Value(2.05)}; invoke(t45591, NM(241), SITE(29042), t45592, uint32_t(1)); }); }), Value((1.9 * m3_24271)), Value(m3_24271)}; invoke(t45584, NM(44), SITE(29043), t45585, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29044)), TX(1996))) {
{
(void)({ const Value t45593 = P14_24279; ({ const Value t45594[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2770(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24266)}; invoke(t45593, NM(481), SITE(29045), t45594, uint32_t(3)); }); });
(void)({ const Value t45595 = P14_24279; ({ const Value t45596[] = {({ const Value t45597 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45598[] = {Value(function(w2772, "", 1, {}, 2))}; invoke(t45597, NM(16), SITE(29046), t45598, uint32_t(1)); }); }), f2770(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45595, NM(246), SITE(29047), t45596, uint32_t(3)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45599[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45599, uint32_t(6)); });
(void)f2771(2.6, n22_24283, (0.6 * num(on13_24281)), c2_24273, K_24266, m3_24271);
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29048)), TX(1997))) {
{
Value q1_24300 = ({ Value t45600 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45600, double(i32((num(f2769(1.0, id_24276)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45601 = P14_24279; ({ const Value t45602[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2770(q1_24300, 0.15, K_24266), Value(Jmax(1.2, (0.13 * m3_24271)))}; invoke(t45601, NM(246), SITE(29049), t45602, uint32_t(3)); }); });
{ double e_24301 = 0.0;
for (; (e_24301 < 5.0); (e_24301 = (e_24301 + 1.0))) {
{
double a2_24302 = ((-3.6) + (e_24301 * 1.2));
(void)({ const Value t45604 = P14_24279; ({ const Value t45605[] = {listed({listed({Value((a2_24302 - 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(2.16)}), listed({Value((a2_24302 + 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(1.4)})}), f2770(({ Value t45606 = G.FRUIT3_2294; element(t45606, Jmod((id_24276 + e_24301), 5.0)); }), 0.15, K_24266), Value(false)}; invoke(t45604, NM(245), SITE(29050), t45605, uint32_t(3)); }); });
if ((m3_24271 > 8.0)) {
(void)({ const Value t45607 = P14_24279; ({ const Value t45608[] = {Value(a2_24302), Value(1.78), Value(0.1), f2770(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24266), Value(false)}; invoke(t45607, NM(231), SITE(29051), t45608, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45609 = P14_24279; ({ const Value t45610[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2770(q1_24300, 0.15, K_24266)}; invoke(t45609, NM(82), SITE(29052), t45610, uint32_t(5)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24303 = 0.0;
for (; (e_24303 < 5.0); (e_24303 = (e_24303 + 1.0))) {
{
(void)({ const Value t45615 = ({ const Value t45612 = K_24266; ({ const Value t45613[] = {({ Value t45614 = listed({get(G.NEON3_2236, NM(896), SITE(29053)), get(G.NEON3_2236, NM(1097), SITE(29054)), get(G.NEON3_2236, NM(71), SITE(29055))}); element(t45614, Jmod(e_24303, 3.0)); }), on13_24281}; invoke(t45612, NM(233), SITE(29056), t45613, uint32_t(2)); }); }); set(c2_24273, NM(25), t45615, SITE(29057)); t45615; });
(void)({ const Value t45616 = c2_24273; ({ const Value t45617[] = {Value((num(({ const Value t45618 = P14_24279; ({ const Value t45619[] = {Value((2.4 + (e_24303 * 0.26)))}; invoke(t45618, NM(83), SITE(29058), t45619, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45620 = P14_24279; ({ const Value t45621[] = {Value(3.02)}; invoke(t45620, NM(241), SITE(29059), t45621, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45616, NM(44), SITE(29060), t45617, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24267, NM(540), SITE(29061))) && !truthy(get(o_24267, NM(854), SITE(29062))))) {
{
Value k_24304 = f2769(6.0, id_24276);
if (less(k_24304, Value(0.16), 0)) {
{
(void)({ const Value t45622 = P14_24279; ({ const Value t45623[] = {Value((-0.44)), Value(1.46), Value(0.13), f2770(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24266), Value(true)}; invoke(t45622, NM(231), SITE(29063), t45623, uint32_t(5)); }); });
(void)({ const Value t45624 = P14_24279; ({ const Value t45625[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2770((less(f2769(7.0, id_24276), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24266)}; invoke(t45624, NM(245), SITE(29064), t45625, uint32_t(2)); }); });
(void)({ const Value t45626 = P14_24279; ({ const Value t45627[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2770(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24266)}; invoke(t45626, NM(245), SITE(29065), t45627, uint32_t(2)); }); });
(void)({ const Value t45628 = P14_24279; ({ const Value t45629[] = {Value(0.34), Value(1.24), Value(0.11), f2770(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24266), Value(true)}; invoke(t45628, NM(231), SITE(29066), t45629, uint32_t(5)); }); });
(void)({ const Value t45630 = P14_24279; ({ const Value t45631[] = {Value((-0.2)), Value(1.3), Value(0.1), f2770(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24266), Value(true)}; invoke(t45630, NM(231), SITE(29067), t45631, uint32_t(5)); }); });
}
} else {
if (less(k_24304, Value(0.28), 0)) {
for (Walk t45632(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45632.next();) { const Value t45633 = listOf(t45632.now()); Value a2_24305 = element(t45633, 0.0); Value b_24306 = element(t45633, 1.0); Value w_24307 = element(t45633, 2.0); Value h4_24308 = element(t45633, 3.0); Value q2_24309 = element(t45633, 4.0);
{
(void)({ const Value t45634 = P14_24279; ({ const Value t45635[] = {a2_24305, b_24306, w_24307, h4_24308, f2770(q2_24309, MISSING, K_24266)}; invoke(t45634, NM(82), SITE(29068), t45635, uint32_t(5)); }); });
(void)({ const Value t45636 = P14_24279; ({ const Value t45637[] = {listed({listed({listed({add(a2_24305, Value((num(w_24307) / 2.0))), b_24306}), listed({add(a2_24305, Value((num(w_24307) / 2.0))), add(b_24306, h4_24308)})})}), ({ const Value t45638 = K_24266; ({ const Value t45639[] = {G.BLACK11_2233, Value(0.4)}; invoke(t45638, NM(233), SITE(29069), t45639, uint32_t(2)); }); }), Value(0.7)}; invoke(t45636, NM(246), SITE(29070), t45637, uint32_t(3)); }); });
}
}
} else {
if (less(k_24304, Value(0.35), 0)) {
{
(void)({ const Value t45640 = P14_24279; ({ const Value t45641[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2770(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24266)}; invoke(t45640, NM(82), SITE(29071), t45641, uint32_t(5)); }); });
(void)({ const Value t45642 = P14_24279; ({ const Value t45643[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45644 = K_24266; ({ const Value t45645[] = {G.BLACK11_2233, Value(0.5)}; invoke(t45644, NM(233), SITE(29072), t45645, uint32_t(2)); }); }), Value(0.8)}; invoke(t45642, NM(246), SITE(29073), t45643, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.43), 0)) {
{
(void)({ const Value t45646 = P14_24279; ({ const Value t45647[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2770(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24266)}; invoke(t45646, NM(82), SITE(29074), t45647, uint32_t(5)); }); });
(void)({ const Value t45648 = P14_24279; ({ const Value t45649[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2770(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24266)}; invoke(t45648, NM(481), SITE(29075), t45649, uint32_t(2)); }); });
(void)({ const Value t45650 = P14_24279; ({ const Value t45651[] = {({ const Value t45652 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45653[] = {Value(function(w2773, "", 1, {}, 2))}; invoke(t45652, NM(16), SITE(29076), t45653, uint32_t(1)); }); }), f2770(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45650, NM(246), SITE(29077), t45651, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.49), 0)) {
{
Value l_24312 = Value(array());
{ double e_24314 = 0.0;
for (; (e_24314 < 15.0); (e_24314 = (e_24314 + 1.0))) {
{
const Value t45655 = listOf(f2774(e_24314, id_24276, time_24275)); Value a2_24315 = element(t45655, 0.0); Value b_24316 = element(t45655, 1.0);
(void)({ const Value t45656 = l_24312; ({ const Value t45657[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24315, Value((num(b_24316) - 0.16))})})}; invoke(t45656, NM(2), SITE(29078), t45657, uint32_t(1)); }); });
}
} }
(void)({ const Value t45658 = P14_24279; ({ const Value t45659[] = {l_24312, ink_24278, Value(0.5)}; invoke(t45658, NM(246), SITE(29079), t45659, uint32_t(3)); }); });
{ double e_24317 = 0.0;
for (; (e_24317 < 15.0); (e_24317 = (e_24317 + 1.0))) {
{
const Value t45661 = listOf(f2774(e_24317, id_24276, time_24275)); Value a2_24318 = element(t45661, 0.0); Value b_24319 = element(t45661, 1.0);
(void)({ const Value t45662 = P14_24279; ({ const Value t45663[] = {a2_24318, b_24319, Value(0.19), ({ const Value t45664 = K_24266; ({ const Value t45665[] = {({ const Value t45666 = K_24266; ({ const Value t45667[] = {({ const Value t45668 = L3_24274; ({ const Value t45669[] = {({ Value t45671 = G.NEON3_2236; element(t45671, ({ Value t45670 = G.COLS3_2237; element(t45670, Jmod(e_24317, 7.0)); })); })}; invoke(t45668, NM(267), SITE(29080), t45669, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.1)}; invoke(t45666, NM(234), SITE(29081), t45667, uint32_t(3)); }); }), Value(0.95)}; invoke(t45664, NM(233), SITE(29082), t45665, uint32_t(2)); }); }), Value(true)}; invoke(t45662, NM(231), SITE(29083), t45663, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24304, Value(0.58), 0)) {
{ double e_24320 = 0.0;
for (; (e_24320 < 12.0); (e_24320 = (e_24320 + 1.0))) {
{
double a2_24321 = ((-1.5) + (1.3 * num(({ const Value t45673[] = {Value(id_24276), Value(e_24320), Value(5.0)}; call(G.hash_226, undefined, t45673, uint32_t(3)); })))); double b_24322 = (0.62 + (0.75 * num(({ const Value t45674[] = {Value(id_24276), Value(e_24320), Value(6.0)}; call(G.hash_226, undefined, t45674, uint32_t(3)); }))));
(void)({ const Value t45675 = P14_24279; ({ const Value t45676[] = {listed({listed({Value(a2_24321), Value(b_24322)}), listed({Value((a2_24321 + 0.16)), Value((b_24322 + 0.3))}), listed({Value((a2_24321 + 0.34)), Value((b_24322 + 0.02))}), listed({Value((a2_24321 + 0.2)), Value((b_24322 + 0.1))})}), f2770((truthy(Jmod(e_24320, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24266), Value(false)}; invoke(t45675, NM(245), SITE(29084), t45676, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24304, Value(0.8), 0)) {
(void)({ const Value t45677[] = {K_24266, ({ const Value t45678 = P14_24279; ({ const Value t45679[] = {Value(0.06)}; invoke(t45678, NM(83), SITE(29085), t45679, uint32_t(1)); }); }), Value(0.0), Value(m3_24271), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2282, undefined, t45677, uint32_t(7)); });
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
(void)({ const Value t45680 = c2_24273; invoke(t45680, NM(38), SITE(29086), nullptr, uint32_t(0)); });
return undefined;
}
Value w2768(const Call& c) { (void)c;  return Value(f2768(c[0], c[1], c[2], c[3])); }
// function 75137
Value w2773(const Call& c) { (void)c;     Value e_24310 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24310) * 0.2))), Value(1.24)})});
}
// kind3 75581
double f2795(double X_24537, Value sd_24529) { Globals& G = *now_; 
return (less(({ const Value t46249[] = {sd_24529, Value(2320.0), Value((X_24537 / 1900.0))}; call(G.noise_227, undefined, t46249, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// coralhouse 77533
Value f2861(Value K_25173, Value P14_25174, Value r_25175, Value mat5_25176, Value i_25177, Value W8_25178, Value X_25179) { Globals& G = *now_; 
const Value t47468 = K_25173; needObject(t47468); Value L3_25180 = get(t47468, NM(171), SITE(30050)); Value w_25181 = add(W8_25178, Value(0.03)); double fl_25182 = (less(({ const Value t47469[] = {Value(1.0)}; call(r_25175, undefined, t47469, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_25183 = (3.6 * fl_25182); Value wall4_25185 = ({ const Value t47470[] = {({ Value t47472 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t47472, f2862(({ const Value t47471[] = {Value(2.0)}; call(r_25175, undefined, t47471, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47470, uint32_t(1)); }); Value wood4_25186 = ({ const Value t47473[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_25176, undefined, t47473, uint32_t(1)); }); Value roof4_25187 = ({ const Value t47474[] = {({ Value t47476 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t47476, double(i32((num(({ const Value t47475[] = {Value(3.0)}; call(r_25175, undefined, t47475, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_25176, undefined, t47474, uint32_t(1)); }); Value sh3_25188 = ({ const Value t47477[] = {({ Value t47479 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t47479, f2862(({ const Value t47478[] = {Value(4.0)}; call(r_25175, undefined, t47478, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47477, uint32_t(1)); }); bool big3_25189 = less(get(P14_25174, NM(235), SITE(30051)), Value(4.0), 1);
(void)({ const Value t47480 = P14_25174; ({ const Value t47481[] = {Value(0.0), Value(0.0), w_25181, Value(h4_25183), wall4_25185}; invoke(t47480, NM(82), SITE(30052), t47481, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25192 = 0.0;
for (; (e_25192 < 4.0); (e_25192 = (e_25192 + 1.0))) {
(void)({ const Value t47483 = P14_25174; ({ const Value t47484[] = {({ const Value t47485[] = {Value(double(i32(({ double t47486 = (num(i_25177) * 3.0); (t47486 + e_25192); })) & i32(1023.0))), Value((num(w_25181) * num(({ const Value t47487[] = {Value((50.0 + e_25192))}; call(r_25175, undefined, t47487, uint32_t(1)); })))), Value((h4_25183 * num(({ const Value t47488[] = {Value((55.0 + e_25192))}; call(r_25175, undefined, t47488, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t47485, uint32_t(7)); }), ({ const Value t47489[] = {K_25173, Value(0.07)}; call(G.shade6_2352, undefined, t47489, uint32_t(2)); }), Value(false)}; invoke(t47483, NM(245), SITE(30053), t47484, uint32_t(3)); }); });
} }
}
(void)({ const Value t47490 = P14_25174; ({ const Value t47491[] = {listed({listed({Value((-0.4)), Value(h4_25183)}), listed({Value((num(w_25181) * 0.15)), Value((h4_25183 + 1.8))}), listed({Value((num(w_25181) * 0.85)), Value((h4_25183 + 1.8))}), listed({add(w_25181, Value(0.4)), Value(h4_25183)})}), roof4_25187}; invoke(t47490, NM(245), SITE(30054), t47491, uint32_t(2)); }); });
double x_25190 = (num(w_25181) * (0.26 + (0.4 * num(({ const Value t47492[] = {Value(5.0)}; call(r_25175, undefined, t47492, uint32_t(1)); })))));
(void)({ const Value t47493 = P14_25174; ({ const Value t47494[] = {Value((x_25190 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_25186}; invoke(t47493, NM(82), SITE(30055), t47494, uint32_t(5)); }); });
(void)({ const Value t47495 = P14_25174; ({ const Value t47496[] = {Value((x_25190 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47497[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47497, uint32_t(1)); })}; invoke(t47495, NM(82), SITE(30056), t47496, uint32_t(5)); }); });
(void)({ const Value t47498 = P14_25174; ({ const Value t47499[] = {Value((x_25190 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47500[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(82), SITE(30057), t47499, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25193 = 0.0;
for (; (e_25193 < 8.0); (e_25193 = (e_25193 + 1.0))) {
(void)({ const Value t47502 = P14_25174; ({ const Value t47503[] = {Value(((x_25190 - 0.34) + (double(i32(e_25193) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_25193) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t47504[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_25176, undefined, t47504, uint32_t(1)); }), Value(false)}; invoke(t47502, NM(231), SITE(30058), t47503, uint32_t(5)); }); });
} }
}
if (less(({ const Value t47505[] = {Value(6.0)}; call(r_25175, undefined, t47505, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25194 = ((x_25190 < (num(w_25181) / 2.0)) ? (num(w_25181) * 0.6) : 0.4); double b_25195 = (num(w_25181) * 0.32);
(void)({ const Value t47506 = P14_25174; ({ const Value t47507[] = {Value(a2_25194), Value(0.2), Value(b_25195), Value(2.2), ({ const Value t47508 = K_25173; ({ const Value t47509[] = {({ const Value t47510 = K_25173; ({ const Value t47511[] = {({ const Value t47512 = L3_25180; ({ const Value t47513[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t47512, NM(267), SITE(30059), t47513, uint32_t(1)); }); }), G.OIL_2349, Value((0.75 * num(get(L3_25180, NM(203), SITE(30060)))))}; invoke(t47510, NM(234), SITE(30061), t47511, uint32_t(3)); }); })}; invoke(t47508, NM(233), SITE(30062), t47509, uint32_t(1)); }); })}; invoke(t47506, NM(82), SITE(30063), t47507, uint32_t(5)); }); });
{ double e_25196 = 0.0;
for (; (e_25196 < 4.0); (e_25196 = (e_25196 + 1.0))) {
(void)({ const Value t47515 = P14_25174; ({ const Value t47516[] = {Value(((a2_25194 + 0.1) + ((e_25196 * b_25195) / 4.2))), Value(0.2), Value((b_25195 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t47517[] = {i_25177, Value(e_25196)}; call(G.hash_226, undefined, t47517, uint32_t(2)); }))))), ({ const Value t47518[] = {({ Value t47519 = G.STRONG_2152; element(t47519, Jmod(double(i32(num(add(Value(e_25196), i_25177))) & i32(255.0)), 9.0)); })}; call(mat5_25176, undefined, t47518, uint32_t(1)); }), Value(false)}; invoke(t47515, NM(82), SITE(30064), t47516, uint32_t(6)); }); });
} }
}
}
{ double f3_25197 = 1.0;
for (; (f3_25197 < fl_25182); (f3_25197 = (f3_25197 + 1.0))) {
(void)({ const Value t47521[] = {K_25173, P14_25174, Value(0.3), Value((num(w_25181) - 0.6)), Value(((3.6 * f3_25197) + 0.7)), Value(3.0), Value(1.7), r_25175, Value((20.0 + (f3_25197 * 4.0))), sh3_25188, Value(less(({ const Value t47522[] = {Value(7.0)}; call(r_25175, undefined, t47522, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2369, undefined, t47521, uint32_t(11)); });
} }
if (less(({ const Value t47523[] = {Value(8.0)}; call(r_25175, undefined, t47523, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t47524 = P14_25174; ({ const Value t47525[] = {Value(0.2), Value(3.5), Value((num(w_25181) - 0.4)), Value(0.2), wood4_25186}; invoke(t47524, NM(82), SITE(30065), t47525, uint32_t(5)); }); });
(void)({ const Value t47526 = P14_25174; ({ const Value t47527[] = {({ Arr* t47528 = array(2); t47528->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_25181) - 0.2)), Value(4.6)})})); spread(t47528, ({ const Value t47529 = global(NM(154), SITE(30066)); ({ const Value t47530[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2863, "", 2, {w_25181}, 2))}; invoke(t47529, NM(100), SITE(30067), t47530, uint32_t(2)); }); })); Value{t47528}; }), wood4_25186, Value(1.0)}; invoke(t47526, NM(246), SITE(30068), t47527, uint32_t(3)); }); });
if ((fl_25182 > 2.0)) {
(void)({ const Value t47531 = P14_25174; ({ const Value t47532[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_25181) - 0.3)), Value(4.6)}), listed({Value((num(w_25181) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_25181) - 0.1)), Value(7.0)})})}), wood4_25186, Value(1.4)}; invoke(t47531, NM(246), SITE(30069), t47532, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t47533[] = {Value(9.0)}; call(r_25175, undefined, t47533, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t47534[] = {K_25173, i_25177}; call(G.day10_2144, undefined, t47534, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t47535 = K_25173; ({ const Value t47536[] = {add(add(X_25179, Value(x_25190)), Value(1.6)), Value(60.0), ({ Obj* t47537 = object(3); copyInto(t47537, ({ const Value t47538 = K_25173; ({ const Value t47539[] = {i_25177}; invoke(t47538, NM(353), SITE(30070), t47539, uint32_t(1)); }); })); t47537->put(NM(113), TX(866)); t47537->put(NM(538), TX(928)); Value{t47537}; })}; invoke(t47535, NM(125), SITE(30071), t47536, uint32_t(3)); }); });
}
if (less(get(L3_25180, NM(203), SITE(30072)), Value(0.01), 1)) {
(void)({ const Value t47540[] = {K_25173, P14_25174, listed({listed({Value(x_25190), Value(3.1)})}), G.WARM14_2346, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t47540, uint32_t(6)); });
}
return undefined;
}
Value w2861(const Call& c) { (void)c;  return Value(f2861(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77675
Value w2881(const Call& c) { (void)c;   const Value K_25307 = c.fn->held_()[0];  Value q2_25310 = c[0]; 
return Value(((equal(get(q2_25310, NM(56), SITE(30206)), TX(52)) && ({ double t47832 = (num(get(q2_25310, NM(77), SITE(30207))) - 700.0); less(Value(t47832), get(K_25307, NM(77), SITE(30208)), 0); })) && ({ Value t47833 = add(get(q2_25310, NM(75), SITE(30209)), Value(700.0)); less(t47833, get(K_25307, NM(77), SITE(30210)), 1); })));
}
// over13 81851
Value f2911(Value K_25705, Value n3_25706, Value z_25707, Value i0_25708, Value N8_25709, Value x02_25710, Value dx_25711, Value SP_25712, Value Y_25713) { Globals& G = *now_; 
if (truthy(({ const Value t48555[] = {K_25705, TX(199)}; call(G.either_2503, undefined, t48555, uint32_t(2)); }))) {
{
if (equal(z_25707, Value(3600.0))) {
(void)f2889(K_25705);
}
if (truthy(({ const Value t48559 = ({ const Value t48558 = ({ const Value t48556[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48556, uint32_t(2)); }); truthy(t48558) ? t48558 : ({ const Value t48557[] = {K_25705, TX(2044)}; call(G.either_2503, undefined, t48557, uint32_t(2)); }); }); !truthy(t48559) ? t48559 : element(G.WALL2_2505, z_25707); }))) {
(void)f2891(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const bool t48563 = (equal(z_25707, Value(95.0)) || equal(z_25707, Value(68.0))); !t48563 ? Value(t48563) : ({ const Value t48562 = get(({ Value t48560 = get(K_25705, NM(372), SITE(30689)); element(t48560, get(K_25705, NM(373), SITE(30690))); }), NM(1292), SITE(30691)); truthy(t48562) ? t48562 : get(({ Value t48561 = get(K_25705, NM(372), SITE(30692)); element(t48561, get(K_25705, NM(375), SITE(30693))); }), NM(1292), SITE(30694)); }); }))) {
(void)f2750(K_25705, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713, G.SAND2_2476);
}
if (truthy(({ const bool t48565 = equal(z_25707, Value(95.0)); !t48565 ? Value(t48565) : ({ const Value t48564[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48564, uint32_t(2)); }); }))) {
(void)f2896(K_25705);
}
}
}
if (truthy(({ const bool t48569 = (equal(z_25707, Value(3600.0)) || equal(z_25707, Value(7500.0))); !t48569 ? Value(t48569) : ({ const Value t48568 = ({ const Value t48566[] = {K_25705, TX(1989)}; call(G.either_2503, undefined, t48566, uint32_t(2)); }); truthy(t48568) ? t48568 : ({ const Value t48567[] = {K_25705, TX(52)}; call(G.either_2503, undefined, t48567, uint32_t(2)); }); }); }))) {
(void)f2893(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const Value t48570[] = {K_25705, TX(2046)}; call(G.either_2503, undefined, t48570, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2506, z_25707))) {
(void)f2904(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(element(G.POOLS_2508, z_25707))) {
(void)f2906(K_25705, n3_25706, z_25707, i0_25708, N8_25709, dx_25711);
}
if (truthy(element(G.BLADES_2507, z_25707))) {
(void)f2908(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (equal(z_25707, Value(68.0))) {
(void)f2899(K_25705);
}
}
}
if (truthy(({ const Value t48572 = ({ const Value t48571[] = {K_25705, TX(2047)}; call(G.either_2503, undefined, t48571, uint32_t(2)); }); !truthy(t48572) ? t48572 : element(G.ROWS_2_2509, z_25707); }))) {
(void)f2909(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
return undefined;
}
Value w2911(const Call& c) { (void)c;  return Value(f2911(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 84005
Value w2960(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49363 = c2_26048; invoke(t49363, NM(161), SITE(31137), nullptr, uint32_t(0)); });
}
// callehouse 84221
Value f2974(Value K_26248, Value P14_26249, Value r_26250, Value mat5_26251, Value i_26252, Value W8_26253, Value X_26254) { Globals& G = *now_; 
const Value t49772 = K_26248; needObject(t49772); Value L3_26255 = get(t49772, NM(171), SITE(31290)); Value w_26256 = add(W8_26253, Value(0.03)); double kind3_26257 = double(i32((num(({ const Value t49773[] = {Value(1.0)}; call(r_26250, undefined, t49773, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_26258 = ({ Value t49775 = G.LOUD_2577; element(t49775, double(i32((num(({ const Value t49774[] = {Value(2.0)}; call(r_26250, undefined, t49774, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_26259 = ({ const Value t49776[] = {wall0_26258}; call(mat5_26251, undefined, t49776, uint32_t(1)); }); Value trim_26260 = ({ const Value t49777[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49777, uint32_t(1)); }); Value q2_26261 = ({ const Value t49778[] = {({ Value t49782 = G.LOUD_2577; element(t49782, Jmod(double(i32(({ double t49781 = ((num(({ const Value t49779[] = {Value(2.0)}; call(r_26250, undefined, t49779, uint32_t(1)); })) * 8.0) + 2.0); (t49781 + (3.0 * num(({ const Value t49780[] = {Value(3.0)}; call(r_26250, undefined, t49780, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_26251, undefined, t49778, uint32_t(1)); }); Value name_26262 = ({ Value t49783 = G.TIENDA_2578; element(t49783, Jmod(double(i32((num(i_26252) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_26263 = less(get(P14_26249, NM(235), SITE(31291)), Value(4.0), 1); bool open11_26264 = (less(get(get(K_26248, NM(121), SITE(31292)), NM(122), SITE(31293)), Value(6.0), 1) && less(get(get(K_26248, NM(121), SITE(31294)), NM(122), SITE(31295)), Value(23.0), 0)); double h4_26265 = ((kind3_26257 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t49784[] = {Value(4.0)}; call(r_26250, undefined, t49784, uint32_t(1)); })))));
(void)({ const Value t49785 = P14_26249; ({ const Value t49786[] = {Value(0.0), Value(0.0), w_26256, Value(h4_26265), wall4_26259}; invoke(t49785, NM(82), SITE(31296), t49786, uint32_t(5)); }); });
if ((kind3_26257 == 0.0)) {
{
(void)({ const Value t49787 = P14_26249; ({ const Value t49788[] = {listed({listed({Value((num(w_26256) * 0.2)), Value(h4_26265)}), listed({Value((num(w_26256) * 0.28)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.72)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.8)), Value(h4_26265)})}), wall4_26259}; invoke(t49787, NM(245), SITE(31297), t49788, uint32_t(2)); }); });
(void)({ const Value t49789 = P14_26249; ({ const Value t49790[] = {Value((-0.1)), Value((h4_26265 - 0.1)), add(w_26256, Value(0.2)), Value(0.3), trim_26260}; invoke(t49789, NM(82), SITE(31298), t49790, uint32_t(5)); }); });
}
} else {
if ((kind3_26257 == 2.0)) {
{
(void)({ const Value t49791 = P14_26249; ({ const Value t49792[] = {listed({listed({Value((-0.3)), Value((h4_26265 - 0.2))}), listed({Value((-0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.3)), Value((h4_26265 - 0.2))})}), ({ const Value t49793[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26251, undefined, t49793, uint32_t(1)); })}; invoke(t49791, NM(245), SITE(31299), t49792, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49794 = P14_26249; ({ const Value t49795[] = {Value((-0.15)), Value(h4_26265), add(w_26256, Value(0.3)), Value(0.45), trim_26260}; invoke(t49794, NM(82), SITE(31300), t49795, uint32_t(5)); }); });
}
}
Value front6_26266 = ({ const Value t49796 = K_26248; ({ const Value t49797[] = {({ const Value t49798 = K_26248; ({ const Value t49799[] = {({ const Value t49800 = L3_26255; ({ const Value t49801[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t49800, NM(267), SITE(31301), t49801, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_26255, NM(203), SITE(31302)))) * (open11_26264 ? 1.0 : 0.15)))}; invoke(t49798, NM(234), SITE(31303), t49799, uint32_t(3)); }); })}; invoke(t49796, NM(233), SITE(31304), t49797, uint32_t(1)); }); });
(void)({ const Value t49802 = P14_26249; ({ const Value t49803[] = {Value(0.5), Value(0.1), Value((num(w_26256) - 1.0)), Value(2.5), front6_26266}; invoke(t49802, NM(82), SITE(31305), t49803, uint32_t(5)); }); });
(void)({ const Value t49804 = P14_26249; ({ const Value t49805[] = {Value((num(w_26256) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_26259, Value(false)}; invoke(t49804, NM(82), SITE(31306), t49805, uint32_t(6)); }); });
double a2_26267 = 0.7; double b_26268 = ((num(w_26256) * 0.4) - 0.4);
if (less(({ const Value t49806[] = {Value(5.0)}; call(r_26250, undefined, t49806, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t49807 = P14_26249; ({ const Value t49808[] = {Value(a2_26267), Value(0.1), Value(b_26268), Value(1.05), ({ const Value t49809[] = {({ Value t49810 = G.LOUD_2577; element(t49810, double(i32(num(i_26252)) & i32(7.0))); })}; call(mat5_26251, undefined, t49809, uint32_t(1)); })}; invoke(t49807, NM(82), SITE(31307), t49808, uint32_t(5)); }); });
(void)({ const Value t49811 = P14_26249; ({ const Value t49812[] = {Value((a2_26267 - 0.15)), Value(1.1), Value((b_26268 + 0.3)), Value(0.14), trim_26260}; invoke(t49811, NM(82), SITE(31308), t49812, uint32_t(5)); }); });
if (big3_26263) {
{ double e_26271 = 0.0;
for (; (e_26271 < 4.0); (e_26271 = (e_26271 + 1.0))) {
(void)({ const Value t49814 = P14_26249; ({ const Value t49815[] = {Value(((a2_26267 + 0.3) + ((e_26271 * b_26268) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t49816[] = {(truthy(double(i32(e_26271) & i32(1.0))) ? G.CREAM3_2542 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_26251, undefined, t49816, uint32_t(1)); }), Value(false)}; invoke(t49814, NM(82), SITE(31309), t49815, uint32_t(6)); }); });
} }
}
if (open11_26264) {
{
(void)({ const Value t49817[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.3))), i_26252, made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.person2_2576, undefined, t49817, uint32_t(4)); });
if (less(({ const Value t49818[] = {Value(6.0)}; call(r_26250, undefined, t49818, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t49819[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.9))), add(i_26252, Value(1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.person2_2576, undefined, t49819, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t49820 = P14_26249; ({ const Value t49821[] = {Value((a2_26267 + 0.2)), Value(0.3), Value((b_26268 - 0.4)), Value(1.9), ({ const Value t49822[] = {K_26248, ({ const Value t49823[] = {Value(7.0)}; call(r_26250, undefined, t49823, uint32_t(1)); })}; call(G.glass_2551, undefined, t49822, uint32_t(2)); })}; invoke(t49820, NM(82), SITE(31310), t49821, uint32_t(5)); }); });
}
if (big3_26263) {
{
Value g_26272 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_26273 = (num(w_26256) * 0.48); double ww_26274 = ((num(w_26256) - 0.7) - x02_26273);
if (truthy(({ const Value t49824 = regex(TX(2084), ""); ({ const Value t49825[] = {name_26262}; invoke(t49824, NM(210), SITE(31311), t49825, uint32_t(1)); }); }))) {
{ double e_26275 = 0.0;
for (; (e_26275 < 3.0); (e_26275 = (e_26275 + 1.0))) {
{
double x_26276 = (x02_26273 + ((e_26275 * ww_26274) / 3.0)); double q3_26277 = ((ww_26274 / 3.0) - 0.14);
(void)({ const Value t49827 = P14_26249; ({ const Value t49828[] = {Value(x_26276), Value(0.1), Value(q3_26277), Value(0.55), ({ const Value t49829[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_26251, undefined, t49829, uint32_t(1)); })}; invoke(t49827, NM(82), SITE(31312), t49828, uint32_t(5)); }); });
{ double v_26278 = 0.0;
for (; (v_26278 < 7.0); (v_26278 = (v_26278 + 1.0))) {
(void)({ const Value t49831 = P14_26249; ({ const Value t49832[] = {Value(({ double t49833 = ((x_26276 + 0.12) + ((Jmod(v_26278, 4.0) * (q3_26277 - 0.24)) / 3.0)); (t49833 + ((v_26278 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_26278 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t49834[] = {element(g_26272, Jmod(double(i32(num(add(Value(e_26275), i_26252))) & i32(1023.0)), 5.0))}; call(mat5_26251, undefined, t49834, uint32_t(1)); }), Value(false)}; invoke(t49831, NM(231), SITE(31313), t49832, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_26279 = 0.0;
for (; (y2_26279 < 3.0); (y2_26279 = (y2_26279 + 1.0))) {
{
(void)({ const Value t49836 = P14_26249; ({ const Value t49837[] = {Value(x02_26273), Value((0.5 + (y2_26279 * 0.6))), Value(ww_26274), Value(0.06), ({ const Value t49838[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_26251, undefined, t49838, uint32_t(1)); }), Value(false)}; invoke(t49836, NM(82), SITE(31314), t49837, uint32_t(6)); }); });
{ double e_26280 = 0.0;
for (; (e_26280 < 7.0); (e_26280 = (e_26280 + 1.0))) {
if (less(({ const Value t49840[] = {i_26252, Value(y2_26279), Value(e_26280)}; call(G.hash_226, undefined, t49840, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49841 = P14_26249; ({ const Value t49842[] = {Value(((x02_26273 + 0.08) + ((e_26280 * ww_26274) / 7.0))), Value((0.56 + (y2_26279 * 0.6))), Value(((ww_26274 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t49843[] = {Value(e_26280), Value(y2_26279), i_26252}; call(G.hash_226, undefined, t49843, uint32_t(3)); }))))), ({ const Value t49844[] = {({ const Value t49846 = element(g_26272, Jmod(double(i32(num(add(Value(({ double t49845 = (e_26280 * 2.0); (t49845 + y2_26279); })), i_26252))) & i32(1023.0)), 5.0)); ({ const Value t49847[] = {Value(function(w2975, "", 1, {}, 2))}; invoke(t49846, NM(16), SITE(31315), t49847, uint32_t(1)); }); })}; call(mat5_26251, undefined, t49844, uint32_t(1)); }), Value(false)}; invoke(t49841, NM(82), SITE(31316), t49842, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t49848 = P14_26249; ({ const Value t49849[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_26256, Value(0.1)), Value(2.35)}), listed({Value((num(w_26256) - 0.2)), Value(2.9)})}), q2_26261}; invoke(t49848, NM(245), SITE(31317), t49849, uint32_t(2)); }); });
if (big3_26263) {
(void)({ const Value t49850 = P14_26249; ({ const Value t49851[] = {({ const Value t49852 = global(NM(154), SITE(31318)); ({ const Value t49853[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2976, "", 2, {w_26256}, 2))}; invoke(t49852, NM(100), SITE(31319), t49853, uint32_t(2)); }); }), trim_26260, Value(1.0)}; invoke(t49850, NM(246), SITE(31320), t49851, uint32_t(3)); }); });
}
double y_26269 = ((kind3_26257 == 1.0) ? 3.0 : (h4_26265 - 1.1)); Value lit6_26270 = ({ const Value t49854[] = {get(L3_26255, NM(203), SITE(31321)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t49854, uint32_t(3)); });
if (less(({ const Value t49855[] = {Value(8.0)}; call(r_26250, undefined, t49855, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t49856[] = {K_26248, P14_26249, name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.85), ({ const Value t49857 = K_26248; ({ const Value t49858[] = {(less(({ Value t49860 = ({ Value t49859 = element(wall0_26258, 0.0); add(t49859, element(wall0_26258, 1.0)); }); add(t49860, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t49863 = G.NEON3_2236; element(t49863, ({ Value t49862 = listed({TX(2067), TX(2065), TX(1983), TX(45)}); element(t49862, double(i32((num(({ const Value t49861[] = {Value(9.0)}; call(r_26250, undefined, t49861, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t49864[] = {get(L3_26255, NM(203), SITE(31322)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t49864, uint32_t(3)); })}; invoke(t49857, NM(234), SITE(31323), t49858, uint32_t(3)); }); }), Value((open11_26264 ? 1.0 : 0.3))}; call(G.neonText2_2244, undefined, t49856, uint32_t(8)); });
 } else { (void)({ const Value t49865 = P14_26249; ({ const Value t49866[] = {name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.8), ({ const Value t49867 = K_26248; ({ const Value t49868[] = {({ const Value t49869 = K_26248; ({ const Value t49870[] = {({ const Value t49871 = L3_26255; ({ const Value t49872[] = {(less(({ Value t49874 = ({ Value t49873 = element(wall0_26258, 0.0); add(t49873, element(wall0_26258, 1.0)); }); add(t49874, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t49871, NM(267), SITE(31324), t49872, uint32_t(1)); }); }), G.WARM16_2536, Value((0.3 * num(lit6_26270)))}; invoke(t49869, NM(234), SITE(31325), t49870, uint32_t(3)); }); })}; invoke(t49867, NM(233), SITE(31326), t49868, uint32_t(1)); }); })}; invoke(t49865, NM(37), SITE(31327), t49866, uint32_t(5)); }); });
 }
if ((kind3_26257 == 1.0)) {
{
for (Walk t49875(listed({Value(0.12), Value(0.42), Value(0.72)})); t49875.next();) { Value u_26284 = t49875.now();
{
(void)({ const Value t49876 = P14_26249; ({ const Value t49877[] = {Value((num(w_26256) * num(u_26284))), Value(4.3), Value((num(w_26256) * 0.16)), Value(2.0), ({ const Value t49878[] = {K_26248, ({ const Value t49879[] = {i_26252, Value(double(i32((num(u_26284) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49879, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49878, uint32_t(2)); })}; invoke(t49876, NM(82), SITE(31328), t49877, uint32_t(5)); }); });
}
}
(void)({ const Value t49880 = P14_26249; ({ const Value t49881[] = {Value((-0.2)), Value(4.0), add(w_26256, Value(0.4)), Value(0.2), trim_26260}; invoke(t49880, NM(82), SITE(31329), t49881, uint32_t(5)); }); });
(void)({ const Value t49882 = P14_26249; ({ const Value t49883[] = {({ Arr* t49884 = array(2); t49884->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_26256, Value(0.1)), Value(5.0)})})); spread(t49884, ({ const Value t49885 = global(NM(154), SITE(31330)); ({ const Value t49886[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2977, "", 2, {w_26256}, 2))}; invoke(t49885, NM(100), SITE(31331), t49886, uint32_t(2)); }); })); Value{t49884}; }), ({ const Value t49887[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_26251, undefined, t49887, uint32_t(1)); }), Value(1.0)}; invoke(t49882, NM(246), SITE(31332), t49883, uint32_t(3)); }); });
if (less(({ const Value t49888[] = {Value(10.0)}; call(r_26250, undefined, t49888, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49889 = P14_26249; ({ const Value t49890[] = {listed({listed({listed({Value((num(w_26256) * 0.26)), Value(5.86)}), listed({Value((num(w_26256) * 0.5)), Value(5.76)}), listed({Value((num(w_26256) * 0.72)), Value(5.86)})})}), ({ const Value t49891[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_26251, undefined, t49891, uint32_t(1)); }), Value(0.8)}; invoke(t49889, NM(246), SITE(31333), t49890, uint32_t(3)); }); });
(void)({ const Value t49892 = P14_26249; ({ const Value t49893[] = {Value((num(w_26256) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t49894[] = {({ Value t49896 = G.LOUD_2577; element(t49896, double(i32((num(({ const Value t49895[] = {Value(11.0)}; call(r_26250, undefined, t49895, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26251, undefined, t49894, uint32_t(1)); }), Value(false)}; invoke(t49892, NM(82), SITE(31334), t49893, uint32_t(6)); }); });
(void)({ const Value t49897 = P14_26249; ({ const Value t49898[] = {Value(((num(w_26256) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t49899[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49899, uint32_t(1)); }), Value(false)}; invoke(t49897, NM(82), SITE(31335), t49898, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t49900[] = {Value(12.0)}; call(r_26250, undefined, t49900, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2978(P14_26249, mat5_26251, add(w_26256, Value(0.1)), 1.9, i_26252);
} else {
if (less(({ const Value t49901[] = {Value(12.0)}; call(r_26250, undefined, t49901, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t49905 = (7.0 + (3.0 * num(({ const Value t49902[] = {Value(13.0)}; call(r_26250, undefined, t49902, uint32_t(1)); })))); Value t49906 = ({ const Value t49903[] = {G.LEAF2_2539}; call(mat5_26251, undefined, t49903, uint32_t(1)); }); f2912(K_26248, P14_26249, w_26256, Value(t49905), i_26252, t49906, (less(({ const Value t49904[] = {Value(14.0)}; call(r_26250, undefined, t49904, uint32_t(1)); }), Value(0.5), 0) ? TX(2049) : TX(2048))); });
}
}
return undefined;
}
Value w2974(const Call& c) { (void)c;  return Value(f2974(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// hanging 88970
Value f3050(Value K_26838, Value Q2_26839, double z_26840, Value o_26841) { Globals& G = *now_; 
const Value t51208 = listOf(({ const Value t51207[] = {K_26838, Value(z_26840), Value(40.0)}; call(G.span3_2740, undefined, t51207, uint32_t(3)); })); Value x02_26842 = element(t51208, 0.0); Value x12_26843 = element(t51208, 1.0); double m3_26844 = ({ Value t51209 = get(K_26838, NM(181), SITE(32225)); (num(t51209) / num(add(Value(z_26840), get(K_26838, NM(285), SITE(32226))))); }); Value see3_26845 = add(({ const Value t51210[] = {K_26838, Value(z_26840)}; call(G.up2_2753, undefined, t51210, uint32_t(2)); }), Value(5.0));
{ Box* i_26846 = box(Value(std::floor((num(x02_26842) / num(get(o_26841, NM(1602), SITE(32227)))))));
for (bool t51211 = false;; t51211 = true) { if (t51211) { i_26846 = box(i_26846->v); (i_26846->v = Value((num(i_26846->v) + 1.0)));
 } if (!({ Value t51212 = i_26846->v; less(t51212, Value(std::ceil((num(x12_26843) / num(get(o_26841, NM(1602), SITE(32228)))))), 2); })) break;
{

if (({ Value t51214 = f3051(0.0, Q2_26839, z_26840, i_26846); less(t51214, ({ const Value t51213 = get(o_26841, NM(60), SITE(32229)); !t51213.none() ? t51213 : Value(0.4); }), 1); })) {
continue;
}
double X_26848 = ({ Value t51216 = ({ Value t51215 = add(i_26846->v, Value(0.5)); add(t51215, Value((0.3 * (num(f3051(1.0, Q2_26839, z_26840, i_26846)) - 0.5)))); }); (num(t51216) * num(get(o_26841, NM(1602), SITE(32230)))); }); Value R3_26849 = ({ const Value t51217 = Q2_26839; ({ const Value t51218[] = {Value(X_26848), Value(z_26840)}; invoke(t51217, NM(249), SITE(32231), t51218, uint32_t(2)); }); }); Value D9_26850 = ({ double t51221 = double(i32((num(f3051(2.0, Q2_26839, z_26840, i_26846)) * 5.0)) | i32(0.0)); f3041(Q2_26839, Value((z_26840 + 1.0)), t51221, ({ Obj* t51219 = object(2); copyInto(t51219, o_26841); t51219->put(NM(56), ({ const Value t51220 = get(o_26841, NM(56), SITE(32232)); truthy(t51220) ? t51220 : TX(2111); })); Value{t51219}; })); });
if ((((less(R3_26849, ({ Value t51223 = get(D9_26850, NM(182), SITE(32233)); add(t51223, ({ const Value t51222 = get(o_26841, NM(470), SITE(32234)); !t51222.none() ? t51222 : Value(34.0); })); }), 0) || less(Value(((num(R3_26849) - num(get(D9_26850, NM(182), SITE(32235)))) - 8.0)), see3_26845, 1)) || less(Value(X_26848), add(({ const Value t51224 = Q2_26839; ({ const Value t51225[] = {Value(z_26840)}; invoke(t51224, NM(95), SITE(32236), t51225, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26848 > (num(({ const Value t51226 = Q2_26839; ({ const Value t51227[] = {Value(z_26840)}; invoke(t51226, NM(96), SITE(32237), t51227, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51228[] = {K_26838, glue({get(D9_26850, NM(56), SITE(32238)), TX(488), get(D9_26850, NM(4), SITE(32239)), TX(488), get(D9_26850, NM(182), SITE(32240)), TX(488), get(D9_26850, NM(1599), SITE(32241))}), Value((num(get(D9_26850, NM(4), SITE(32242))) * 1.5)), Value(((-num(get(D9_26850, NM(182), SITE(32243)))) - 24.0)), Value(9.0), ({ const Value t51229 = K_26838; ({ const Value t51230[] = {Value(X_26848), Value(z_26840)}; invoke(t51229, NM(296), SITE(32244), t51230, uint32_t(2)); }); }), ({ const Value t51231 = K_26838; ({ const Value t51232[] = {add(add(add(({ const Value t51233 = Q2_26839; ({ const Value t51234[] = {Value(X_26848)}; invoke(t51233, NM(364), SITE(32245), t51234, uint32_t(1)); }); }), R3_26849), Value(5.0)), Value((z_26840 * 0.015))), Value(z_26840)}; invoke(t51231, NM(297), SITE(32246), t51232, uint32_t(2)); }); }), Value(m3_26844), Value(function(w3052, "", 1, {D9_26850}, 2))}; call(G.lay_6361, undefined, t51228, uint32_t(9)); });
}
} }
return undefined;
}
// function 90263
Value w3194(const Call& c) { (void)c;   const double X_27746 = num(c.fn->held_()[0]);  Value h4_27747 = c[0]; 
return Value(((X_27746 > (num(get(h4_27747, NM(95), SITE(33606))) - 1.0)) && less(Value(X_27746), add(get(h4_27747, NM(96), SITE(33607)), Value(1.0)), 0)));
}
// paint 90548
Value w3231(const Call& c) { (void)c;     Value q2_27955 = c[0]; 
return q2_27955;
}
// earth 90682
Value f3250(Value c2_28050, double r_28051, Value li_28052) { Globals& G = *now_; 
(void)({ const Value t54093 = c2_28050; invoke(t54093, NM(31), SITE(34033), nullptr, uint32_t(0)); });
Value h4_28053 = ({ const Value t54094 = c2_28050; ({ const Value t54095[] = {Value(0.0), Value(0.0), Value((r_28051 * 0.9)), Value(0.0), Value(0.0), Value((r_28051 * 1.35))}; invoke(t54094, NM(42), SITE(34034), t54095, uint32_t(6)); }); });
(void)({ const Value t54096 = h4_28053; ({ const Value t54097[] = {Value(0.0), ({ const Value t54098[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1628, undefined, t54098, uint32_t(2)); })}; invoke(t54096, NM(43), SITE(34035), t54097, uint32_t(2)); }); });
(void)({ const Value t54099 = h4_28053; ({ const Value t54100[] = {Value(1.0), ({ const Value t54101[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54101, uint32_t(2)); })}; invoke(t54099, NM(43), SITE(34036), t54100, uint32_t(2)); }); });
(void)({ const Value t54102 = h4_28053; set(c2_28050, NM(25), t54102, SITE(34037)); t54102; });
(void)({ const Value t54103 = c2_28050; ({ const Value t54104[] = {Value(((-r_28051) * 1.4)), Value(((-r_28051) * 1.4)), Value((r_28051 * 2.8)), Value((r_28051 * 2.8))}; invoke(t54103, NM(44), SITE(34038), t54104, uint32_t(4)); }); });
(void)({ const Value t54105[] = {c2_28050, Value(r_28051)}; call(G.round7_2796, undefined, t54105, uint32_t(2)); });
(void)({ const Value t54106 = c2_28050; invoke(t54106, NM(31), SITE(34039), nullptr, uint32_t(0)); });
(void)({ const Value t54107 = c2_28050; invoke(t54107, NM(290), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t54109 = ({ const Value t54108[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1628, undefined, t54108, uint32_t(1)); }); set(c2_28050, NM(25), t54109, SITE(34041)); t54109; });
(void)({ const Value t54110 = c2_28050; ({ const Value t54111[] = {Value((-r_28051)), Value((-r_28051)), Value((2.0 * r_28051)), Value((2.0 * r_28051))}; invoke(t54110, NM(44), SITE(34042), t54111, uint32_t(4)); }); });
for (Walk t54112(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54112.next();) { const Value t54113 = listOf(t54112.now()); Value x_28054 = element(t54113, 0.0); Value y_28055 = element(t54113, 1.0); Value w_28056 = element(t54113, 2.0); Value hh_28057 = element(t54113, 3.0); Value a2_28058 = element(t54113, 4.0); Value col_28059 = element(t54113, 5.0);
{
(void)({ const Value t54114 = c2_28050; invoke(t54114, NM(159), SITE(34043), nullptr, uint32_t(0)); });
{ double i_28060 = 0.0;
for (; (i_28060 <= 18.0); (i_28060 = (i_28060 + 1.0))) {
{
double t_28061 = ({ double t54116 = (i_28060 / 18.0); (t54116 * G.TAU48_2785); }); double k_28062 = (1.0 + (0.28 * num(({ const Value t54117[] = {Value(77.0), Value(double(i32((num(x_28054) * 90.0)) | i32(0.0))), Value((Jmod(i_28060, 18.0) * 0.8))}; call(G.noise_227, undefined, t54117, uint32_t(3)); }))));
double px3_28063 = (({ Value t54118 = add(x_28054, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::cos(num(a2_28058))))); (num(t54118) - (((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::sin(num(a2_28058)))); }) * r_28051); double py2_28064 = (num(({ Value t54119 = add(y_28055, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::sin(num(a2_28058))))); add(t54119, Value((((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::cos(num(a2_28058))))); })) * r_28051);
if (truthy(i_28060)) { (void)({ const Value t54120 = c2_28050; ({ const Value t54121[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54120, NM(165), SITE(34044), t54121, uint32_t(2)); }); });
 } else { (void)({ const Value t54122 = c2_28050; ({ const Value t54123[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54122, NM(166), SITE(34045), t54123, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54125 = ({ const Value t54124[] = {col_28059, Value(0.9)}; call(G.css2_1628, undefined, t54124, uint32_t(2)); }); set(c2_28050, NM(25), t54125, SITE(34046)); t54125; });
(void)({ const Value t54126 = c2_28050; invoke(t54126, NM(161), SITE(34047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54127 = TX(82); set(c2_28050, NM(157), t54127, SITE(34048)); t54127; });
{ double i_28065 = 0.0;
for (; (i_28065 < 15.0); (i_28065 = (i_28065 + 1.0))) {
{
double y_28066 = (((num(({ const Value t54129[] = {Value(5.0), Value(i_28065)}; call(G.hash_226, undefined, t54129, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28067 = (((num(({ const Value t54130[] = {Value(6.0), Value(i_28065)}; call(G.hash_226, undefined, t54130, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28068 = (0.16 + (0.34 * num(({ const Value t54131[] = {Value(7.0), Value(i_28065)}; call(G.hash_226, undefined, t54131, uint32_t(2)); }))));
(void)({ const Value t54132 = c2_28050; invoke(t54132, NM(159), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t54133 = c2_28050; ({ const Value t54134[] = {Value(((x_28067 - w_28068) * r_28051)), Value(((y_28066 + 0.04) * r_28051))}; invoke(t54133, NM(166), SITE(34050), t54134, uint32_t(2)); }); });
(void)({ const Value t54135 = c2_28050; ({ const Value t54136[] = {Value((x_28067 * r_28051)), Value(((y_28066 - 0.12) * r_28051)), Value(((x_28067 + w_28068) * r_28051)), Value(((y_28066 + (0.1 * (num(({ const Value t54137[] = {Value(8.0), Value(i_28065)}; call(G.hash_226, undefined, t54137, uint32_t(2)); })) - 0.4))) * r_28051))}; invoke(t54135, NM(212), SITE(34051), t54136, uint32_t(4)); }); });
(void)({ const Value t54140 = ({ const Value t54138[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54139[] = {Value(9.0), Value(i_28065)}; call(G.hash_226, undefined, t54139, uint32_t(2)); })))))}; call(G.css2_1628, undefined, t54138, uint32_t(2)); }); set(c2_28050, NM(158), t54140, SITE(34052)); t54140; });
(void)({ const double t54142 = ((0.05 + (0.09 * num(({ const Value t54141[] = {Value(10.0), Value(i_28065)}; call(G.hash_226, undefined, t54141, uint32_t(2)); })))) * r_28051); set(c2_28050, NM(162), Value(t54142), SITE(34053)); t54142; });
(void)({ const Value t54143 = c2_28050; invoke(t54143, NM(163), SITE(34054), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54144 = c2_28050; invoke(t54144, NM(38), SITE(34055), nullptr, uint32_t(0)); });
(void)({ const Value t54145[] = {c2_28050, Value(r_28051), li_28052, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6432, undefined, t54145, uint32_t(5)); });
(void)({ const Value t54146 = c2_28050; invoke(t54146, NM(38), SITE(34056), nullptr, uint32_t(0)); });
(void)({ const Value t54147 = c2_28050; invoke(t54147, NM(31), SITE(34057), nullptr, uint32_t(0)); });
(void)({ const Value t54148 = c2_28050; ({ const Value t54149[] = {element(li_28052, 0.0)}; invoke(t54148, NM(556), SITE(34058), t54149, uint32_t(1)); }); });
(void)({ const Value t54150 = c2_28050; invoke(t54150, NM(159), SITE(34059), nullptr, uint32_t(0)); });
(void)({ const Value t54151 = c2_28050; ({ const Value t54152[] = {Value(0.0), Value(0.0), Value(r_28051), Value((-1.2)), Value(1.2)}; invoke(t54151, NM(175), SITE(34060), t54152, uint32_t(5)); }); });
(void)({ const Value t54154 = ({ const Value t54153[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1628, undefined, t54153, uint32_t(2)); }); set(c2_28050, NM(158), t54154, SITE(34061)); t54154; });
(void)({ const double t54155 = 0.9; set(c2_28050, NM(162), Value(t54155), SITE(34062)); t54155; });
(void)({ const Value t54156 = c2_28050; invoke(t54156, NM(163), SITE(34063), nullptr, uint32_t(0)); });
(void)({ const Value t54157 = c2_28050; invoke(t54157, NM(38), SITE(34064), nullptr, uint32_t(0)); });
return undefined;
}
// fronts13 93555
Value f3362(Value K_29029) { Globals& G = *now_; 
Box* mat5_29046 = box();
if (!truthy(({ const Value t56218[] = {K_29029, TX(52)}; call(G.either2_2902, undefined, t56218, uint32_t(2)); }))) {
return undefined;
}
const Value t56219 = K_29029; needObject(t56219); Value world_29030 = get(t56219, NM(119), SITE(35315)); Value right_29031 = get(t56219, NM(300), SITE(35316)); Value box10_29032 = get(t56219, NM(82), SITE(35317)); Value PX_29033 = get(t56219, NM(296), SITE(35318)); Value PY_29034 = get(t56219, NM(297), SITE(35319)); Value f3_29035 = get(t56219, NM(181), SITE(35320)); Value dz_29036 = get(t56219, NM(285), SITE(35321)); Value s2_29037 = get(t56219, NM(77), SITE(35322)); Value around_29038 = get(t56219, NM(197), SITE(35323)); Value clearOf_29039 = get(t56219, NM(305), SITE(35324)); Value c2_29040 = get(t56219, NM(128), SITE(35325)); Value L3_29041 = get(t56219, NM(171), SITE(35326)); double z_29042 = 60.0; double m3_29043 = (num(f3_29035) / num(add(Value(z_29042), dz_29036))); double G16_29044 = 21.0; Value ink_29045 = ({ const Value t56220 = K_29029; ({ const Value t56221[] = {get(K_29029, NM(48), SITE(35327)), Value(0.7)}; invoke(t56220, NM(233), SITE(35328), t56221, uint32_t(2)); }); }); mat5_29046->v = Value(function(w3363, "mat5", 1, {K_29029, Value(reinterpret_cast<uint64_t>(mat5_29046), 0)}, 2));
(void)({ const Value t56222 = Value(function(w3364, "", 1, {K_29029, L3_29041}, 2)); set(mat5_29046->v, NM(1631), t56222, SITE(35329)); t56222; });
{ Box* i_29049 = box(Value((std::floor(((num(s2_29037) - ((({ Value t56225 = ({ const Value t56224[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56224, uint32_t(2)); }); (num(t56225) - num(get(box10_29032, NM(7), SITE(35330)))); }) + 60.0) / m3_29043)) / G16_29044)) - 1.0)));
for (bool t56223 = false;; t56223 = true) { if (t56223) { i_29049 = box(i_29049->v); (i_29049->v = Value((num(i_29049->v) + 1.0)));
 } if (!({ Value t56227 = i_29049->v; less(t56227, Value(std::ceil((num(add(s2_29037, Value((((num(right_29031) - num(({ const Value t56226[] = {s2_29037, Value(z_29042)}; call(PX_29033, undefined, t56226, uint32_t(2)); }))) + 40.0) / m3_29043)))) / G16_29044))), 2); })) break;
{
double X_29050 = (num(i_29049->v) * G16_29044); Value r_29051 = Value(function(w3365, "r", 1, {world_29030, Value(reinterpret_cast<uint64_t>(i_29049), 0)}, 2)); Value t_29052 = ({ const Value t56228[] = {K_29029, Value(X_29050)}; call(G.homeAt_310, undefined, t56228, uint32_t(2)); });
if (truthy(({ const bool t56232 = ((!truthy(t_29052) || less(f3365(Value(0.0), world_29030, i_29049), Value(0.92), 1)) || !truthy(({ const Value t56229[] = {Value((X_29050 + (G16_29044 / 2.0))), Value(28.0)}; call(clearOf_29039, undefined, t56229, uint32_t(2)); }))); t56232 ? Value(t56232) : ({ const Value t56230 = around_29038; ({ const Value t56231[] = {Value(function(w3366, "", 1, {Value(X_29050), Value(G16_29044)}, 2))}; invoke(t56230, NM(55), SITE(35331), t56231, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56233 = 0.9; set(c2_29040, NM(162), Value(t56233), SITE(35332)); t56233; });
(void)({ const Value t56234 = ink_29045; set(c2_29040, NM(158), t56234, SITE(35333)); t56234; });
Value P14_29053 = ({ const Value t56235[] = {K_29029, ({ const Value t56236[] = {Value(X_29050), Value(z_29042)}; call(PX_29033, undefined, t56236, uint32_t(2)); }), add(({ const Value t56237[] = {({ const Value t56238 = world_29030; ({ const Value t56239[] = {Value((X_29050 + (G16_29044 / 2.0)))}; invoke(t56238, NM(40), SITE(35334), t56239, uint32_t(1)); }); }), Value(z_29042)}; call(PY_29034, undefined, t56237, uint32_t(2)); }), Value(2.0)), Value(m3_29043), ink_29045}; call(G.pen5_2241, undefined, t56235, uint32_t(5)); });
(void)({ Value t56241 = i_29049->v; f3367(K_29029, P14_29053, r_29051, mat5_29046->v, num(t56241), G16_29044, ({ Value t56240 = G.SIGNS3_2923; element(t56240, Jmod((Jmod((num(i_29049->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3362(const Call& c) { (void)c;  return Value(f3362(c[0])); }
// at14 94511
Value f3389(double a2_29222, double v_29223, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { Globals& G = *now_; 
return listed({({ const Value t56647[] = {({ const Value t56648[] = {l1_29207, r12_29208, Value(a2_29222)}; call(G.mix3_223, undefined, t56648, uint32_t(3)); }), ({ const Value t56649[] = {l2_29209, r22_29210, Value(a2_29222)}; call(G.mix3_223, undefined, t56649, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56647, uint32_t(3)); }), ({ const Value t56650[] = {({ const Value t56651[] = {ya_29211, yb_29212, Value(a2_29222)}; call(G.mix3_223, undefined, t56651, uint32_t(3)); }), ({ const Value t56652[] = {yc_29213, yd_29214, Value(a2_29222)}; call(G.mix3_223, undefined, t56652, uint32_t(3)); }), Value(v_29223)}; call(G.mix3_223, undefined, t56650, uint32_t(3)); })});
}
// function 95552
Value w3486(const Call& c) { (void)c;     Value v_29961 = c[0]; 
return Value((num(v_29961) * 0.86));
}
// hh 95603
double f3495(Value X_30032, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (H6_29997 * num(({ const Value t58591[] = {Value(({ double t58592 = (num(X_30032) - num(a0_30020)); Jmin(t58592, (num(b0_30021) - num(X_30032))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t58591, uint32_t(3)); })));
}
// nakamise 96634
Value f3587(Value K_30668, Value i_30669, Value T4_30670) { Globals& G = *now_; 
Value P14_30671 = ({ const Value t60250[] = {K_30668, T4_30670}; call(G.at6_3072, undefined, t60250, uint32_t(2)); }); Value f3_30672 = ({ const Value t60251[] = {K_30668}; call(G.near6_2238, undefined, t60251, uint32_t(1)); }); const Value t60252 = K_30668; needObject(t60252); Value L3_30673 = get(t60252, NM(171), SITE(37352)); Value s2_30674 = get(i_30669, NM(106), SITE(37353)); double n3_30675 = 6.0; double w_30676 = 3.6; Value GOODS4_30677 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30678 = ({ const Value t60253[] = {K_30668}; call(G.hourOf_2954, undefined, t60253, uint32_t(1)); }); bool open11_30679 = (less(t_30678, Value(9.0), 1) && less(t_30678, Value(19.5), 0));
{ double e_30680 = 0.0;
for (; (e_30680 < n3_30675); (e_30680 = (e_30680 + 1.0))) {
{
double a2_30681 = ((e_30680 - (n3_30675 / 2.0)) * w_30676); const Value t60256 = listOf(element(GOODS4_30677, ({ const Value t60255[] = {add(s2_30674, Value(e_30680)), Value(8.0)}; call(G.mod2_3019, undefined, t60255, uint32_t(2)); }))); Value name_30682 = element(t60256, 0.0); Value q2_30683 = element(t60256, 1.0);
(void)({ const Value t60257 = P14_30671; ({ const Value t60258[] = {Value(a2_30681), Value(0.0), Value(w_30676), Value(4.4), ({ const Value t60259[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30672, undefined, t60259, uint32_t(1)); })}; invoke(t60257, NM(82), SITE(37354), t60258, uint32_t(5)); }); });
if (open11_30679) {
{
(void)({ const Value t60260 = P14_30671; ({ const Value t60261[] = {Value((a2_30681 + 0.25)), Value(0.0), Value((w_30676 - 0.5)), Value(2.6), ({ const Value t60262 = K_30668; ({ const Value t60263[] = {({ const Value t60264 = K_30668; ({ const Value t60265[] = {({ const Value t60266 = L3_30673; ({ const Value t60267[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60266, NM(267), SITE(37355), t60267, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60268[] = {K_30668}; call(G.eve3_2965, undefined, t60268, uint32_t(1)); })))))}; invoke(t60264, NM(234), SITE(37356), t60265, uint32_t(3)); }); })}; invoke(t60262, NM(233), SITE(37357), t60263, uint32_t(1)); }); })}; invoke(t60260, NM(82), SITE(37358), t60261, uint32_t(5)); }); });
{ double k_30684 = 0.0;
for (; (k_30684 < 10.0); (k_30684 = (k_30684 + 1.0))) {
(void)({ const Value t60270 = P14_30671; ({ const Value t60271[] = {Value(((a2_30681 + 0.35) + (Jmod(k_30684, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30684 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60272[] = {({ const Value t60273 = K_30668; ({ const Value t60274[] = {q2_30683, ({ Value t60277 = G.BAND_2952; element(t60277, ({ const Value t60275[] = {Value(({ double t60276 = k_30684; (t60276 + e_30680); })), Value(8.0)}; call(G.mod2_3019, undefined, t60275, uint32_t(2)); })); }), Value(0.35)}; invoke(t60273, NM(234), SITE(37359), t60274, uint32_t(3)); }); })}; call(f3_30672, undefined, t60272, uint32_t(1)); }), Value(false)}; invoke(t60270, NM(82), SITE(37360), t60271, uint32_t(6)); }); });
} }
(void)({ const Value t60278 = P14_30671; ({ const Value t60279[] = {Value((a2_30681 + 0.2)), Value(0.1), Value((w_30676 - 0.4)), Value(0.5), ({ const Value t60280[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30672, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(82), SITE(37361), t60279, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60281 = P14_30671; ({ const Value t60282[] = {Value((a2_30681 + 0.2)), Value(0.0), Value((w_30676 - 0.4)), Value(2.7), ({ const Value t60283[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30672, undefined, t60283, uint32_t(1)); })}; invoke(t60281, NM(82), SITE(37362), t60282, uint32_t(5)); }); });
(void)({ const Value t60284 = P14_30671; ({ const Value t60285[] = {({ const Value t60286 = global(NM(154), SITE(37363)); ({ const Value t60287[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3588, "", 2, {Value(a2_30681), Value(w_30676)}, 2))}; invoke(t60286, NM(100), SITE(37364), t60287, uint32_t(2)); }); }), ({ const Value t60288[] = {K_30668, Value(0.2)}; call(G.shade7_2973, undefined, t60288, uint32_t(2)); }), Value(0.8)}; invoke(t60284, NM(246), SITE(37365), t60285, uint32_t(3)); }); });
}
}
(void)({ const Value t60289[] = {K_30668, P14_30671, Value((a2_30681 + 0.2)), Value(2.8), Value((w_30676 - 0.4)), Value(0.8), name_30682, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30679 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2971, undefined, t60289, uint32_t(9)); });
(void)({ const Value t60290 = P14_30671; ({ const Value t60291[] = {listed({listed({Value((a2_30681 - 0.1)), Value(4.3)}), listed({Value((a2_30681 + 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) + 0.1)), Value(4.3)})}), ({ const Value t60292[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30672, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(245), SITE(37366), t60291, uint32_t(2)); }); });
(void)({ const Value t60293[] = {K_30668, P14_30671, Value((a2_30681 + (w_30676 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2978, undefined, t60293, uint32_t(7)); });
}
} }
if (open11_30679) {
{ double e_30687 = 0.0;
for (; (e_30687 < 5.0); (e_30687 = (e_30687 + 1.0))) {
(void)({ const Value t60295[] = {K_30668, get(i_30669, NM(77), SITE(37367)), Value((num(get(i_30669, NM(108), SITE(37368))) - 0.7)), Value(({ double t60296 = (num(s2_30674) * 11.0); (t60296 + e_30687); })), Value(26.0), Value((0.6 + (0.1 * e_30687))), (truthy(Jmod(e_30687, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60297 = listed({TX(2326), TX(2327), TX(2328)}); element(t60297, Jmod(e_30687, 3.0)); }), ({ Value t60298 = listed({TX(2326), TX(2327), TX(2328)}); element(t60298, Jmod(e_30687, 3.0)); })}))}; call(G.goes_3076, undefined, t60295, uint32_t(7)); });
} }
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// gamehall 96701
Value f3593(Value K_30721, Value i_30722, Value T4_30723) { Globals& G = *now_; 
Value P14_30724 = ({ const Value t60399[] = {K_30721, T4_30723}; call(G.at6_3072, undefined, t60399, uint32_t(2)); }); const Value t60400 = K_30721; needObject(t60400); Value L3_30725 = get(t60400, NM(171), SITE(37405)); Value f3_30726 = ({ const Value t60401[] = {K_30721}; call(G.near6_2238, undefined, t60401, uint32_t(1)); }); Value s2_30727 = get(i_30722, NM(106), SITE(37406)); Value q2_30728 = ({ Value t60403 = G.BAND_2952; element(t60403, ({ const Value t60402[] = {s2_30727, Value(7.0)}; call(G.mod2_3019, undefined, t60402, uint32_t(2)); })); }); Value q22_30729 = ({ Value t60405 = G.BAND_2952; element(t60405, ({ const Value t60404[] = {add(s2_30727, Value(3.0)), Value(7.0)}; call(G.mod2_3019, undefined, t60404, uint32_t(2)); })); });
(void)({ const Value t60406 = P14_30724; ({ const Value t60407[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60408[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30726, undefined, t60408, uint32_t(1)); })}; invoke(t60406, NM(82), SITE(37407), t60407, uint32_t(5)); }); });
(void)({ const Value t60409 = P14_30724; ({ const Value t60410[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60411[] = {K_30721, q2_30728, Value(0.9)}; call(G.lit5_2967, undefined, t60411, uint32_t(3)); })}; invoke(t60409, NM(82), SITE(37408), t60410, uint32_t(5)); }); });
(void)({ const Value t60412 = P14_30724; ({ const Value t60413[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60414 = K_30721; ({ const Value t60415[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60414, NM(233), SITE(37409), t60415, uint32_t(2)); }); })}; invoke(t60412, NM(37), SITE(37410), t60413, uint32_t(5)); }); });
(void)({ const Value t60416 = P14_30724; ({ const Value t60417[] = {({ Value t60419 = listed({TX(2298), TX(2342), TX(2343)}); element(t60419, ({ const Value t60418[] = {s2_30727, Value(3.0)}; call(G.mod2_3019, undefined, t60418, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60420 = K_30721; ({ const Value t60421[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60420, NM(233), SITE(37411), t60421, uint32_t(2)); }); })}; invoke(t60416, NM(37), SITE(37412), t60417, uint32_t(5)); }); });
(void)({ const Value t60422 = P14_30724; ({ const Value t60423[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60424 = K_30721; ({ const Value t60425[] = {({ const Value t60426 = K_30721; ({ const Value t60427[] = {({ const Value t60428 = L3_30725; ({ const Value t60429[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60428, NM(267), SITE(37413), t60429, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60430[] = {K_30721}; call(G.eve3_2965, undefined, t60430, uint32_t(1)); })))))}; invoke(t60426, NM(234), SITE(37414), t60427, uint32_t(3)); }); })}; invoke(t60424, NM(233), SITE(37415), t60425, uint32_t(1)); }); })}; invoke(t60422, NM(82), SITE(37416), t60423, uint32_t(5)); }); });
(void)({ const Value t60431 = P14_30724; ({ const Value t60432[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60433[] = {K_30721, q22_30729, Value(0.7)}; call(G.lit5_2967, undefined, t60433, uint32_t(3)); })}; invoke(t60431, NM(82), SITE(37417), t60432, uint32_t(5)); }); });
Value l_30730 = Value(array());
{ double e_30732 = 0.0;
for (; (e_30732 <= 26.0); (e_30732 = (e_30732 + 1.0))) {
(void)({ const Value t60435 = l_30730; ({ const Value t60436[] = {listed({Value(((-19.0) + ((e_30732 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60435, NM(2), SITE(37418), t60436, uint32_t(1)); }); });
} }
(void)({ const Value t60437[] = {K_30721, P14_30724, l_30730, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60438[] = {K_30721}; call(G.eve3_2965, undefined, t60438, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60437, uint32_t(6)); });
Value l2_30731 = Value(array());
{ double e_30733 = 0.0;
for (; (e_30733 <= 14.0); (e_30733 = (e_30733 + 1.0))) {
(void)({ const Value t60440 = l2_30731; ({ const Value t60441[] = {listed({Value(((-8.0) + ((e_30733 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60440, NM(2), SITE(37419), t60441, uint32_t(1)); }); });
} }
(void)({ const Value t60442[] = {K_30721, P14_30724, l2_30731, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60443[] = {K_30721}; call(G.eve3_2965, undefined, t60443, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60442, uint32_t(6)); });
(void)({ const Value t60444[] = {K_30721, P14_30724, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30728}; call(G.pole_3078, undefined, t60444, uint32_t(8)); });
(void)({ const Value t60445[] = {K_30721, P14_30724, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2971, undefined, t60445, uint32_t(9)); });
(void)({ const Value t60446[] = {K_30721, P14_30724, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30729}; call(G.plate3_2971, undefined, t60446, uint32_t(8)); });
{ double e_30734 = 0.0;
for (; (e_30734 < 5.0); (e_30734 = (e_30734 + 1.0))) {
if (less(({ const Value t60448 = T4_30723; ({ const Value t60449[] = {Value((10.0 + e_30734))}; invoke(t60448, NM(126), SITE(37420), t60449, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60450[] = {K_30721, Value(({ double t60451 = (num(get(i_30722, NM(77), SITE(37421))) - 15.0); (t60451 + (e_30734 * 6.4)); })), Value((num(get(i_30722, NM(108), SITE(37422))) - 4.0)), ({ Value t60453 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60453, ({ const Value t60452[] = {add(s2_30727, Value((e_30734 * 3.0))), Value(5.0)}; call(G.mod2_3019, undefined, t60452, uint32_t(2)); })); }), Value((truthy(double(i32(e_30734) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30727, Value(e_30734))}; call(G.park3_3075, undefined, t60450, uint32_t(6)); });
}
} }
return undefined;
}
Value w3593(const Call& c) { (void)c;  return Value(f3593(c[0], c[1], c[2])); }
// P14 102516
Value f3811(double u_32531, double v_32532, double x02_32526, double d_32484, double y12_32528, Box* frame5_32462) { 
return listed({Value((x02_32526 - ((d_32484 * u_32531) * 0.52))), Value((((y12_32528 - 0.02) - (v_32532 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32531 * 5.0)), frame5_32462->v))))))});
}
// P14 102524
Value f3812(double u_32543, double k_32544, double x02_32535, double r_32537, double y02_32536) { 
return listed({Value((x02_32535 - (r_32537 * std::cos((u_32543 * M_PI))))), Value((y02_32536 + ((0.27 * std::sin((u_32543 * M_PI))) * k_32544)))});
}
// sheetOf 102734
Value f3818(Value tone3_32604, Value key7_32605, double w_32606, Value set7_32607) { Globals& G = *now_; if (missing(w_32606)) w_32606 = 32.0; if (missing(set7_32607)) set7_32607 = null; 
(void)(key7_32605 = ({ Value t63764 = key7_32605; add(t63764, ({ const Value t63763 = set7_32607; truthy(t63763) ? t63763 : TX(2); })); }));
Value s2_32608 = ({ const Value t63765 = G.kept7_3305; ({ const Value t63766[] = {key7_32605}; invoke(t63765, NM(176), SITE(39119), t63766, uint32_t(1)); }); });
if (!truthy(s2_32608)) {
{
if (less(get(G.kept7_3305, NM(177), SITE(39120)), Value(3.0), 1)) {
(void)({ const Value t63767 = G.kept7_3305; ({ const Value t63768[] = {get(({ const Value t63770 = ({ const Value t63769 = G.kept7_3305; invoke(t63769, NM(442), SITE(39121), nullptr, uint32_t(0)); }); invoke(t63770, NM(494), SITE(39122), nullptr, uint32_t(0)); }), NM(495), SITE(39123))}; invoke(t63767, NM(496), SITE(39124), t63768, uint32_t(1)); }); });
}
(void)(s2_32608 = ({ const Value t63771 = global(NM(5), SITE(39125)); ({ const Value t63772[] = {TX(18)}; invoke(t63771, NM(39), SITE(39126), t63772, uint32_t(1)); }); }));
(void)({ Value t63774 = s2_32608; ({ const double t63773 = (G.FANS_3286 * w_32606); set(t63774, NM(27), Value(t63773), SITE(39127)); t63773; }); });
(void)({ Value t63776 = s2_32608; ({ const double t63775 = ((G.FRAMES_3287 * 2.0) * w_32606); set(t63776, NM(40), Value(t63775), SITE(39128)); t63775; }); });
(void)f3816(({ const Value t63777 = s2_32608; ({ const Value t63778[] = {TX(19)}; invoke(t63777, NM(41), SITE(39129), t63778, uint32_t(1)); }); }), w_32606, tone3_32604, set7_32607);
(void)({ const Value t63779 = G.kept7_3305; ({ const Value t63780[] = {key7_32605, s2_32608}; invoke(t63779, NM(179), SITE(39130), t63780, uint32_t(2)); }); });
}
}
return s2_32608;
}
// function 107315
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33523 = c.fn->held_()[0]; const double G16_33506 = num(c.fn->held_()[1]);  Value e_33530 = c[0]; 
return (less(({ const Value t65593[] = {Value(({ Value t65594 = element(e_33530, 1.0); (num(t65594) - num(get(s2_33523, NM(225), SITE(40299)))); }))}; call(G.abs10_3404, undefined, t65593, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33530, 0.0), Value((num(element(e_33530, 1.0)) - G16_33506))}) : e_33530);
}
// hw 107572
double f3973(Value x_33666, Value s2_33588, Box* D9_33601) { Globals& G = *now_; 
Value u_33667 = ({ const Value t66017[] = {Value(({ double t66018 = (num(x_33666) - num(get(s2_33588, NM(222), SITE(40693)))); (t66018 / num(get(s2_33588, NM(4), SITE(40694)))); }))}; call(G.clamp4_222, undefined, t66017, uint32_t(1)); });
return ({ double t66019 = (num(D9_33601->v) / 2.0); (t66019 * Jmin(1.0, (Jpow((Jmin(num(u_33667), ((1.0 - num(u_33667)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// uv 107608
Value f3988(Value t_33734, double y2_33735, Value w2_33736, Value U2_33578, double xs_33710, Value tube7_33709, Value card3_33567, double W8_33576, double T4_33577) { 
double k_33737 = (std::fabs((Jmod((Jmod(((num(t_33734) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33737 = (-k_33737));
return f3961(Value((xs_33710 + (((truthy(tube7_33709) ? ((-0.04) + (0.15 * k_33737)) : ((0.97 * k_33737) * 0.5)) * 2.0) * num(w2_33736)))), Value(y2_33735), card3_33567, W8_33576, T4_33577);
}
// function 107692
Value w4008(const Call& c) { (void)c;     Value q2_33842 = c[0]; 
return get(q2_33842, NM(222), SITE(40778));
}
// settle 108106
Value f4070(Value sc_34177, Value i_34178, Value out10_34179, Value p_34180, Value what_34181, Value swim2_34182) { Globals& G = *now_; 
Value f3_34183 = get(i_34178, NM(381), SITE(41148)); Value c2_34184 = get(i_34178, NM(1729), SITE(41149)); Value sg_34185 = get(i_34178, NM(84), SITE(41150)); Value q2_34186 = get(i_34178, NM(554), SITE(41151)); Value H6_34187 = ({ const Value t66592[] = {what_34181}; call(G.hintOf_3442, undefined, t66592, uint32_t(1)); }); Value edge5_34188 = (less(sg_34185, Value(0.0), 0) ? get(p_34180, NM(1665), SITE(41152)) : get(p_34180, NM(1666), SITE(41153)));
(void)f4066(f3_34183);
double wide4_34189 = ({ double t66593 = (-num(get(f3_34183, NM(222), SITE(41154)))); Jmax(t66593, num(get(f3_34183, NM(223), SITE(41155)))); }); Value z0_34190 = (less(sg_34185, Value(0.0), 0) ? add(Value(30.0), get(p_34180, NM(1665), SITE(41156))) : Value(35.6));
Value off3_34191 = Value(Jmax(2.5, (num(get(q2_34186, NM(108), SITE(41157))) - num(z0_34190))));
double room8_34192 = Jmax(4.0, (num(off3_34191) - 3.0));
Box* phi_34193 = box(({ const Value t66594 = get(H6_34187, NM(363), SITE(41158)); !t66594.none() ? t66594 : Value(0.62); }));
if (((wide4_34189 * std::sin(num(phi_34193->v))) > room8_34192)) {
(void)(phi_34193->v = Value(std::asin(num(({ const Value t66595[] = {Value((room8_34192 / wide4_34189))}; call(G.clamp4_222, undefined, t66595, uint32_t(1)); })))));
}
if (less(sg_34185, Value(0.0), 0)) {
for (Walk t66596(({ const Value t66601 = ({ Value t66598; t66598 = ({ const Value t66599 = get(sc_34177, NM(1067), SITE(41159)); if (t66599.none()) goto L66597; ({ const Value t66600[] = {Value((num(get(i_34178, NM(83), SITE(41160))) - 60.0)), add(get(i_34178, NM(83), SITE(41161)), Value(60.0))}; invoke(t66599, NM(197), SITE(41162), t66600, uint32_t(2)); }); }); L66597: t66598; }); truthy(t66601) ? t66601 : Value(array()); })); t66596.next();) { Value l_34217 = t66596.now();
{
bool back5_34218 = ({ Value t66602 = get(l_34217, NM(108), SITE(41163)); less(t66602, get(q2_34186, NM(108), SITE(41164)), 1); }); double gap3_34219 = (({ double t66604 = std::fabs(({ Value t66603 = get(l_34217, NM(108), SITE(41165)); (num(t66603) - num(get(q2_34186, NM(108), SITE(41166)))); })); (t66604 - num(get(l_34217, NM(299), SITE(41167)))); }) - 2.0);
while ((less(phi_34193->v, Value(0.05), 1) && less(({ const Value t66605 = global(NM(14), SITE(41168)); ({ Arr* t66606 = array(1); spread(t66606, ({ const Value t66607 = get(f3_34183, NM(183), SITE(41169)); ({ const Value t66608[] = {Value(function(w4071, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34193), 0), Value(back5_34218)}, 2))}; invoke(t66607, NM(16), SITE(41170), t66608, uint32_t(1)); }); })); const Value t66606r = invoke(t66605, NM(288), SITE(41171), t66606->a, uint32_t(t66606->n)); keep(t66606); t66606r; }); }), Value(gap3_34219), 1))) {
(void)(phi_34193->v = Value((num(phi_34193->v) * 0.7)));
}
if ((back5_34218 && less(phi_34193->v, Value(0.05), 2))) {
{
Value o_34221 = add(({ double t66609 = (num(get(l_34217, NM(108), SITE(41172))) - num(z0_34190)); add(Value(t66609), get(l_34217, NM(299), SITE(41173))); }), Value(3.0)); Value h4_34222 = ({ const Value t66610 = sc_34177; ({ const Value t66611[] = {get(i_34178, NM(83), SITE(41174)), add(({ Value t66612 = get(l_34217, NM(108), SITE(41175)); add(t66612, get(l_34217, NM(299), SITE(41176))); }), Value(14.0))}; invoke(t66610, NM(12), SITE(41177), t66611, uint32_t(2)); }); });
if (equal(({ const Value t66613 = sc_34177; ({ const Value t66614[] = {get(i_34178, NM(83), SITE(41178)), add(({ Value t66615 = get(l_34217, NM(108), SITE(41179)); add(t66615, get(l_34217, NM(299), SITE(41180))); }), Value(14.0)), h4_34222}; invoke(t66613, NM(1472), SITE(41181), t66614, uint32_t(3)); }); }), null)) {
(void)(off3_34191 = o_34221);
} else {
{
Value k_34223 = ({ const Value t66616[] = {Value((gap3_34219 / num(({ const Value t66617 = global(NM(14), SITE(41182)); ({ Arr* t66618 = array(1); spread(t66618, ({ const Value t66619 = get(f3_34183, NM(183), SITE(41183)); ({ const Value t66620[] = {Value(function(w4072, "", 1, {}, 2))}; invoke(t66619, NM(16), SITE(41184), t66620, uint32_t(1)); }); })); const Value t66618r = invoke(t66617, NM(288), SITE(41185), t66618->a, uint32_t(t66618->n)); keep(t66618); t66618r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_222, undefined, t66616, uint32_t(3)); });
if (!truthy(get(f3_34183, NM(773), SITE(41186)))) {
for (Walk t66621(get(f3_34183, NM(183), SITE(41187))); t66621.next();) { Value s2_34225 = t66621.now();
{
(void)({ const Value t66622 = s2_34225; const Value t66624 = get(t66622, NM(96), SITE(41188)); const double t66625 = (num(t66624) * num(k_34223)); set(t66622, NM(96), Value(t66625), SITE(41189)); t66625; });
(void)({ const Value t66626 = s2_34225; const Value t66628 = get(t66626, NM(862), SITE(41190)); const double t66629 = (num(t66628) * num(k_34223)); set(t66626, NM(862), Value(t66629), SITE(41191)); t66629; });
}
}
}
(void)({ const bool t66630 = true; set(f3_34183, NM(773), Value(t66630), SITE(41192)); t66630; });
}
}
}
}
}
}
}
double cs2_34194 = std::cos(num(phi_34193->v)); double sn_34195 = std::sin(num(phi_34193->v));
double near13_34198 = (-1000000000.0);
for (Walk t66631(get(f3_34183, NM(183), SITE(41193))); t66631.next();) { Value s2_34230 = t66631.now();
for (Walk t66632(listed({get(s2_34230, NM(222), SITE(41194)), get(s2_34230, NM(223), SITE(41195))})); t66632.next();) { Value x_34231 = t66632.now();
for (Walk t66633(listed({get(s2_34230, NM(96), SITE(41196)), ({ Value t66634 = get(s2_34230, NM(96), SITE(41197)); add(t66634, get(s2_34230, NM(862), SITE(41198))); })})); t66633.next();) { Value b_34232 = t66633.now();
(void)(near13_34198 = ({ double t66636 = near13_34198; Jmax(t66636, ({ double t66635 = (-num(sg_34185)); (t66635 * f4074(x_34231, b_34232, sn_34195, sg_34185, cs2_34194)); })); }));
}
}
}
for (Walk t66637(get(f3_34183, NM(1408), SITE(41199))); t66637.next();) { Value l_34233 = t66637.now();
for (Walk t66638(listed({element(l_34233, 0.0), element(l_34233, 2.0)})); t66638.next();) { Value x_34234 = t66638.now();
(void)(near13_34198 = ({ double t66640 = near13_34198; Jmax(t66640, ({ double t66639 = (-num(sg_34185)); (t66639 * f4074(x_34234, element(l_34233, 4.0), sn_34195, sg_34185, cs2_34194)); })); }));
}
}
double free4_34199 = 2.8;
{ double x_34235 = (-24.0);
for (; (x_34235 <= 24.0); (void)(x_34235 = (x_34235 + 8.0))) {
(void)(free4_34199 = ({ double t66653 = free4_34199; double t66654 = (truthy(({ Value t66643; t66643 = ({ const Value t66644 = get(sc_34177, NM(84), SITE(41200)); if (t66644.none()) goto L66642; ({ const Value t66645[] = {({ Value t66646 = get(i_34178, NM(83), SITE(41201)); add(t66646, Value(x_34235)); }), sg_34185}; invoke(t66644, NM(505), SITE(41202), t66645, uint32_t(2)); }); }); L66642: t66643; })) ? 4.2 : 0.0); Jmax(Jmax(t66653, t66654), num(add(({ const Value t66652 = ({ Value t66648; t66648 = ({ const Value t66649 = get(sc_34177, NM(84), SITE(41203)); if (t66649.none()) goto L66647; ({ const Value t66650[] = {({ Value t66651 = get(i_34178, NM(83), SITE(41204)); add(t66651, Value(x_34235)); }), sg_34185}; invoke(t66649, NM(1384), SITE(41205), t66650, uint32_t(2)); }); }); L66647: t66648; }); truthy(t66652) ? t66652 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34200 = (num(sg_34185) * num(add(edge5_34188, Value(({ Value t66656 = off3_34191; Jmax(num(t66656), ({ double t66655 = near13_34198; (t66655 + free4_34199); })); }))))); Value l0_34201 = ({ const Value t66657[] = {p_34180, Value(lat2_34200)}; call(G.bow2_3193, undefined, t66657, uint32_t(2)); }); Value X_34202 = ({ Value t66658 = get(p_34180, NM(7), SITE(41206)); add(t66658, Value((num(get(p_34180, NM(128), SITE(41207))) * num(l0_34201)))); }); Value Z6_34203 = ({ Value t66659 = get(p_34180, NM(108), SITE(41208)); add(t66659, Value((num(get(p_34180, NM(115), SITE(41209))) * num(l0_34201)))); }); Value fx2_34204 = get(p_34180, NM(115), SITE(41210)); double fz_34205 = (-num(get(p_34180, NM(128), SITE(41211)))); Value rx_34206 = get(p_34180, NM(128), SITE(41212)); Value rz_34207 = get(p_34180, NM(115), SITE(41213));
Value ex_34208 = listed({Value(({ double t66660 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * num(fx2_34204)); (t66660 + (sn_34195 * num(rx_34206))); })), Value(({ double t66661 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * fz_34205); (t66661 + (sn_34195 * num(rz_34207))); }))}); Value eb_34209 = listed({Value(({ double t66662 = ((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rx_34206)); (t66662 + (sn_34195 * num(fx2_34204))); })), Value((((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rz_34207)) + (sn_34195 * fz_34205)))});
Value lots_34211 = construct(global(NM(396), SITE(41214)), nullptr, uint32_t(0));
for (Walk t66663(get(f3_34183, NM(183), SITE(41215))); t66663.next();) { Value s2_34238 = t66663.now();
if (!truthy(get(s2_34238, NM(1290), SITE(41216)))) {
{
Value e_34239 = ({ const Value t66664 = lots_34211; ({ const Value t66665[] = {get(s2_34238, NM(1730), SITE(41217))}; invoke(t66664, NM(176), SITE(41218), t66665, uint32_t(1)); }); });
if (!truthy(e_34239)) {
(void)({ const Value t66666 = lots_34211; ({ const Value t66667[] = {get(s2_34238, NM(1730), SITE(41219)), (e_34239 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66666, NM(179), SITE(41220), t66667, uint32_t(2)); }); });
}
for (Walk t66668(listed({Value(0.0), Value(0.5), Value(1.0)})); t66668.next();) { Value u_34240 = t66668.now();
for (Walk t66669(listed({Value(0.0), Value(0.5), Value(1.0)})); t66669.next();) { Value v_34241 = t66669.now();
{
Value h4_34242 = ({ Value t66672 = ({ const Value t66670[] = {get(s2_34238, NM(222), SITE(41221)), get(s2_34238, NM(223), SITE(41222)), u_34240}; call(G.mix3_223, undefined, t66670, uint32_t(3)); }); f4075(t66672, ({ Value t66671 = get(s2_34238, NM(96), SITE(41223)); add(t66671, Value((num(get(s2_34238, NM(862), SITE(41224))) * num(v_34241)))); }), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); });
(void)({ Value t66674 = e_34239; ({ const double t66673 = Jmin(num(element(e_34239, 0.0)), num(h4_34242)); put(t66674, Value(0.0), Value(t66673)); t66673; }); });
(void)({ Value t66676 = e_34239; ({ const double t66675 = Jmax(num(element(e_34239, 1.0)), num(h4_34242)); put(t66676, Value(1.0), Value(t66675)); t66675; }); });
}
}
}
}
}
}
for (Walk t66677(({ const Value t66678 = lots_34211; invoke(t66678, NM(1296), SITE(41225), nullptr, uint32_t(0)); })); t66677.next();) { Value e_34243 = t66677.now();
{
(void)({ const double t66681 = ({ Value t66680 = element(e_34243, 1.0); (num(t66680) - Jmin(0.6, (({ Value t66679 = element(e_34243, 1.0); (num(t66679) - num(element(e_34243, 0.0))); }) * 0.3))); }); put(e_34243, Value(2.0), Value(t66681)); t66681; });
}
}

Value sa_34214 = f4077(4.0, 0.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value sb_34215 = f4077(0.0, 4.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value lean5_34216 = listed({Value(({ double t66682 = (num(element(ex_34208, 0.0)) * num(sa_34214)); (t66682 + (num(element(eb_34209, 0.0)) * num(sb_34215))); })), Value(({ double t66683 = (num(element(ex_34208, 1.0)) * num(sa_34214)); (t66683 + (num(element(eb_34209, 1.0)) * num(sb_34215))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34200)), Value(near13_34198), phi_34193->v, Value(lat2_34200), ex_34208, eb_34209, lean5_34216, listed({rx_34206, rz_34207}), Value(function(w4078, "body", 1, {lots_34211, out10_34179, ex_34208, eb_34209, H6_34187, swim2_34182, sc_34177, X_34202, Z6_34203, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2)), Value(function(w4080, "sheet", 3, {f3_34183, lots_34211, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, swim2_34182, sc_34177, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2))});
}
// at 109377
Value w4168(const Call& c) { (void)c; Value self = c.self;  const Value w_34741 = c.fn->held_()[0]; const Value height_34748 = c.fn->held_()[1]; const Value a0_34746 = c.fn->held_()[2]; const Value H0_34745 = c.fn->held_()[3]; const Value m3_34742 = c.fn->held_()[4];  Value s2_34759 = c[0]; Value t_34760 = c[1]; 
Value q2_34761 = ({ Obj* t67654 = object(13); copyInto(t67654, ({ const Value t67655 = w_34741; ({ const Value t67656[] = {s2_34759, t_34760}; invoke(t67655, NM(53), SITE(41968), t67656, uint32_t(2)); }); })); t67654->put(NM(40), f4157(s2_34759, H0_34745, w_34741, m3_34742)); t67654->put(NM(391), Value(0.0)); t67654->put(NM(438), Value(0.0)); t67654->put(NM(481), Value(0.0)); t67654->put(NM(411), a0_34746); t67654->put(NM(412), TX(174)); t67654->put(NM(483), TX(29)); t67654->put(NM(66), TX(38)); t67654->put(NM(65), Value(0.1)); t67654->put(NM(453), null); t67654->put(NM(485), null); t67654->put(NM(99), null); Value{t67654}; });
if (truthy(({ const Value t67657 = global(NM(50), SITE(41969)); ({ const Value t67658[] = {self, TX(2482)}; invoke(t67657, NM(1747), SITE(41970), t67658, uint32_t(2)); }); }))) {
(void)({ const Value t67659 = self; ({ const Value t67660[] = {q2_34761, s2_34759, t_34760}; invoke(t67659, NM(490), SITE(41971), t67660, uint32_t(3)); }); });
}
return q2_34761;
}
// face4 109402
Value f4192(Value X02_34892, Value X12_34893, double o0_34894, Value o1_34895, double y02_34896, Value y12_34897, Value c2_34898, double k_34899, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34899)) k_34899 = 3.0; 
return ({ const Value t68090 = L3_34763; ({ const Value t68091[] = {f4188(X02_34892, Value(o0_34894), Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, Value(y02_34896), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34893, o1_34895, y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34892, Value(o0_34894), y12_34897, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34898, Value(k_34899)}; invoke(t68090, NM(1626), SITE(42112), t68091, uint32_t(6)); }); });
}
// chute 109899
Value f4226(Value A3_35194, Value st4_35195, Value lit6_35196) { if (missing(lit6_35196)) lit6_35196 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35197 = ({ Value t68535; t68535 = ({ const Value t68536 = get(st4_35195, NM(92), SITE(42441)); if (t68536.none()) goto L68534; get(t68536, NM(1773), SITE(42442)); }); L68534: t68535; }); Value me_35198 = get(get(A3_35194, NM(979), SITE(42443)), NM(846), SITE(42444));
if (((!truthy(q2_35197) || !less(get(q2_35197, NM(524), SITE(42445)), Value(0.05), 1)) || !truthy(me_35198))) {
return undefined;
}
Value gl_35199 = get(A3_35194, NM(312), SITE(42446)); Value T4_35200 = ({ const Value t68538 = A3_35194; Value t68537 = get(t68538, NM(1656), SITE(42447)); if (!truthy(t68537)) { t68537 = ({ const Value t68539 = Value(function(w4227, "", 0, {gl_35199}, 2)); call(t68539, undefined, nullptr, uint32_t(0)); }); set(t68538, NM(1656), t68537, SITE(42448)); } t68537; }); Value f3_35201 = get(q2_35197, NM(524), SITE(42449)); double r_35202 = Jmax(0.2, (num(get(q2_35197, NM(126), SITE(42450))) * num(f3_35201))); double s2_35203 = ({ double t68542 = ({ Value t68541 = ({ Value t68540 = get(get(get(A3_35194, NM(4), SITE(42451)), NM(92), SITE(42452)), NM(77), SITE(42453)); add(t68540, get(get(st4_35195, NM(92), SITE(42454)), NM(1755), SITE(42455))); }); (num(t68541) - num(get(st4_35195, NM(58), SITE(42456)))); }); (t68542 - num(get(q2_35197, NM(217), SITE(42457)))); }); Value c2_35204 = ({ const Value t68543 = get(A3_35194, NM(1433), SITE(42458)); ({ const Value t68544[] = {Value(s2_35203), ({ Value t68545 = get(get(A3_35194, NM(979), SITE(42459)), NM(84), SITE(42460)); add(t68545, Value((std::sin(num(get(q2_35197, NM(95), SITE(42461)))) * 2.0))); }), Value(Jmax((r_35202 * 0.97), num(({ Value t68546 = add(get(q2_35197, NM(182), SITE(42462)), Value(0.25)); add(t68546, Value((0.35 * num(f3_35201)))); }))))}; invoke(t68543, NM(826), SITE(42463), t68544, uint32_t(3)); }); }); Value e_35205 = get(A3_35194, NM(805), SITE(42464)); Value X_35206 = get(A3_35194, NM(1471), SITE(42465)); Value b_35207 = Value(array());
Value k_35210 = listed({({ const Value t68547 = get(A3_35194, NM(1433), SITE(42466)); ({ const Value t68548[] = {add(Value(s2_35203), get(q2_35197, NM(217), SITE(42467))), get(get(A3_35194, NM(979), SITE(42468)), NM(84), SITE(42469)), get(q2_35197, NM(182), SITE(42470))}; invoke(t68547, NM(826), SITE(42471), t68548, uint32_t(3)); }); })});
{ double i_35226 = 0.0;
for (; (i_35226 < 6.0); (i_35226 = (i_35226 + 1.0))) {
{
double t_35227 = (((i_35226 / 6.0) * M_PI) * 2.0);
(void)f4230(f4229(Value((std::cos(t_35227) * 0.92)), Value((std::sin(t_35227) * 0.92)), c2_35204, X_35206, r_35202), X_35206, k_35210, b_35207, e_35205);
}
} }
for (Walk t68550(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68550.next();) { const Value t68551 = listOf(t68550.now()); Value x_35228 = element(t68551, 0.0); Value y_35229 = element(t68551, 1.0);
(void)({ Value t68552 = f4229(x_35228, y_35229, c2_35204, X_35206, r_35202); double t68553 = (0.5 + (num(x_35228) * 0.463)); f4228(t68552, t68553, (0.5 - (num(y_35229) * 0.463)), b_35207, e_35205); });
}
(void)({ const Value t68554 = gl_35199; ({ const Value t68555[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68556 = lit6_35196; ({ const Value t68557[] = {Value(function(w4232, "", 1, {}, 2))}; invoke(t68556, NM(16), SITE(42472), t68557, uint32_t(1)); }); })})}; invoke(t68554, NM(599), SITE(42473), t68555, uint32_t(2)); }); });
(void)({ const Value t68558 = gl_35199; ({ const Value t68559[] = {T4_35200}; invoke(t68558, NM(919), SITE(42474), t68559, uint32_t(1)); }); });
(void)({ const Value t68560 = get(gl_35199, NM(236), SITE(42475)); ({ const Value t68561[] = {element(get(get(get(get(gl_35199, NM(221), SITE(42476)), NM(1729), SITE(42477)), NM(853), SITE(42478)), NM(53), SITE(42479)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68560, NM(1676), SITE(42480), t68561, uint32_t(4)); }); });
(void)({ const Value t68562 = gl_35199; ({ const Value t68563[] = {TX(2420), ({ const Value t68564[] = {b_35207}; construct(global(NM(510), SITE(42481)), t68564, uint32_t(1)); }), lengthOf(b_35207, SITE(42482))}; invoke(t68562, NM(790), SITE(42483), t68563, uint32_t(3)); }); });
return undefined;
}
Value w4226(const Call& c) { (void)c;  return Value(f4226(c[0], c[1], c[2])); }
// spot6 109987
Value f4246(double i_35286, Value w_35277, double gap3_35283, Value pole2_35282, Value sc_35273, Value land_35278, double z_35284, Value out10_35276) { Globals& G = *now_; 
double X_35287 = ((i_35286 + (0.15 * num(({ const Value t68670[] = {get(w_35277, NM(106), SITE(42565)), Value(640.0), Value(i_35286)}; call(G.hash_226, undefined, t68670, uint32_t(3)); })))) * gap3_35283); Value q2_35288 = ({ const Value t68671 = w_35277; ({ const Value t68672[] = {Value(X_35287)}; invoke(t68671, NM(408), SITE(42566), t68672, uint32_t(1)); }); });
if ((!truthy(q2_35288) || !equal(get(q2_35288, NM(460), SITE(42567)), pole2_35282))) {
return null;
}
Value R3_35289 = ({ const Value t68676 = ({ Value t68675 = get(get(sc_35273, NM(78), SITE(42568)), NM(372), SITE(42569)); element(t68675, get(({ const Value t68673 = w_35277; ({ const Value t68674[] = {Value(X_35287), Value(12.0)}; invoke(t68673, NM(53), SITE(42570), t68674, uint32_t(2)); }); }), NM(376), SITE(42571))); }); truthy(t68676) ? t68676 : Value(object()); }); Value h4_35290 = ({ const Value t68677 = land_35278; ({ const Value t68678[] = {Value(X_35287), Value(z_35284)}; invoke(t68677, NM(53), SITE(42572), t68678, uint32_t(2)); }); });
if (truthy(({ const Value t68691 = ({ const Value t68686 = get(({ const Value t68679 = w_35277; ({ const Value t68680[] = {Value(X_35287), Value(12.0)}; invoke(t68679, NM(53), SITE(42573), t68680, uint32_t(2)); }); }), NM(453), SITE(42574)); truthy(t68686) ? t68686 : ({ Value t68682; t68682 = ({ const Value t68683 = get(land_35278, NM(334), SITE(42575)); const Value t68684 = get(t68683, NM(488), SITE(42576)); if (t68684.none()) goto L68681; ({ const Value t68685[] = {Value(X_35287), Value(z_35284)}; call(t68684, t68683, t68685, uint32_t(2)); }); }); L68681: t68682; }); }); truthy(t68691) ? t68691 : Value(!less(h4_35290, (truthy(get(R3_35289, NM(459), SITE(42582))) ? Value((Jmax(0.0, num(({ const Value t68690 = ({ Value t68688; t68688 = ({ const Value t68689 = get(R3_35289, NM(421), SITE(42577)); if (t68689.none()) goto L68687; get(t68689, NM(422), SITE(42578)); }); L68687: t68688; }); truthy(t68690) ? t68690 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35289, NM(421), SITE(42581))) ? add(get(get(R3_35289, NM(421), SITE(42579)), NM(422), SITE(42580)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35291 = ({ const Value t68692 = sc_35273; ({ const Value t68693[] = {Value(X_35287), out10_35276}; invoke(t68692, NM(173), SITE(42583), t68693, uint32_t(2)); }); }); double o_35292 = (30.0 - z_35284);
return made(SHAPE(622), {Value(X_35287), p_35291, Value(o_35292), ({ const Value t68694 = sc_35273; ({ const Value t68695[] = {p_35291, Value((-1.0)), Value((-o_35292)), Value(X_35287)}; invoke(t68694, NM(1166), SITE(42584), t68695, uint32_t(4)); }); })});
}
// function 110291
Value w4307(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35655 = c.fn->held_()[0]; const Value k_35664 = c.fn->held_()[1];  Value q2_35671 = c[0]; Value e_35672 = c[1]; 
return ({ Value t69161 = ({ const Value t69160[] = {element(mid5_35655, e_35672), q2_35671, k_35664}; call(G.mix3_223, undefined, t69160, uint32_t(3)); }); add(t69161, Value((equal(e_35672, Value(1.0)) ? 0.05 : 0.0))); });
}
// at14 112821
Value f4342(Value z_35869, double d_35870, Value y02_35864, Value y12_35865, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o_35872 = f4343(0.6, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775);
return f4337((({ Value t69485 = lengthOf(({ const Value t69483 = o_35872; ({ const Value t69484[] = {Value(function(w4345, "", 1, {}, 2))}; invoke(t69483, NM(52), SITE(43013), t69484, uint32_t(1)); }); }), SITE(43014)); less(t69485, Value((num(lengthOf(o_35872, SITE(43015))) * 0.3)), 1); }) ? o_35872 : f4343(0.16, y02_35864, y12_35865, z_35869, d_35870, trim__35799, two7_35784, body__35798, D9_35793, A3_35777, high4_35776, S37_35775)), 2.0);
}
// function 113798
Value w4534(const Call& c) { (void)c;   const Value side7_36099 = c.fn->held_()[0];  Value v_37004 = c[0]; 
return (truthy(get(side7_36099, NM(581), SITE(43904))) ? ({ const Value t71102 = side7_36099; ({ const Value t71103[] = {v_37004}; invoke(t71102, NM(581), SITE(43903), t71103, uint32_t(1)); }); }) : v_37004);
}
// screen3 114708
Value f4585(Value P14_37196, Value v_37197, Value side7_37198, Value o_37199) { Globals& G = *now_; if (missing(o_37199)) o_37199 = Value(object()); 
Value d_37200 = ({ Arr* t71595 = array(1); spread(t71595, v_37197); const Value t71595r = call(G.pan2_3630, undefined, t71595->a, uint32_t(t71595->n)); keep(t71595); t71595r; }); Value k_37201 = ({ const Value t71596 = get(o_37199, NM(77), SITE(44140)); truthy(t71596) ? t71596 : Value(0.9); });
(void)({ Value t71600 = element(v_37197, 0.0); Value t71601 = ({ Value t71598 = element(v_37197, 2.0); add(t71598, ({ const Value t71597 = element(v_37197, 6.0); truthy(t71597) ? t71597 : Value(0.0); })); }); f4553(P14_37196, d_37200, t71600, t71601, ({ const Value t71599 = get(o_37199, NM(181), SITE(44141)); !t71599.none() ? t71599 : Value(2.0); })); });
(void)({ const Value t71602[] = {P14_37196, d_37200, Value(function(w4586, "", 0, {o_37199, P14_37196, v_37197, k_37201, side7_37198}, 2))}; call(G.inside9_3635, undefined, t71602, uint32_t(3)); });
if (!equal(get(o_37199, NM(1816), SITE(44142)), Value(0.0))) {
(void)({ const Value t71603[] = {P14_37196, add(element(v_37197, 0.0), Value(1.6)), Value((num(element(v_37197, 1.0)) * 0.96))}; call(G.wipe2_3645, undefined, t71603, uint32_t(3)); });
}
return undefined;
}
// at14 131237
Value w4629(const Call& c) { (void)c;   const Value x_37469 = c.fn->held_()[0]; const Value d_37470 = c.fn->held_()[1];  Value a2_37474 = c[0]; Value b_37475 = c[1]; Value t72451 = c[2]; if (t72451.undef()) t72451 = Value(1.0); Value k_37476 = t72451; 
return listed({Value((num(add(x_37469, Value(((num(d_37470) * ({ double t72452 = (num(a2_37474) * 0.87); (t72452 + (num(b_37475) * 0.5)); })) * 0.76)))) * num(k_37476))), Value((((-7.4) + (({ double t72453 = (num(b_37475) * 0.87); (t72453 - (num(a2_37474) * 0.5)); }) * 0.76)) * num(k_37476)))});
}
// function 131287
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37498 = c.fn->held_()[0]; const Value K_37501 = c.fn->held_()[1]; const Value more7_37503 = c.fn->held_()[2]; const Value names6_37502 = c.fn->held_()[3]; const Value two7_37505 = c.fn->held_()[4]; const Value body3_37504 = c.fn->held_()[5]; const Value gl_37497 = c.fn->held_()[6]; const Value out10_37499 = c.fn->held_()[7];  Value p_37518 = c[0]; Value n3_37519 = c[1]; 
Value side7_37520 = f4359(made(SHAPE(670), {get(q2_37498, NM(56), SITE(44539)), get(q2_37498, NM(555), SITE(44540)), get(q2_37498, NM(1086), SITE(44541)), get(q2_37498, NM(1790), SITE(44542)), (less(lengthOf(get(K_37501, NM(531), SITE(44543)), SITE(44544)), Value(1.0), 1) ? n3_37519 : ({ 0.0; undefined; })), more7_37503})); double h4_37521 = (num(get(p_37518, NM(428), SITE(44545))) * 100.0); Value E2_37522 = ({ const Value t72492 = ({ Value t72491 = G.KINDS7_3654; element(t72491, element(names6_37502, n3_37519)); }); truthy(t72492) ? t72492 : f4383(((h4_37521 > 220.0) ? 245.0 : 180.0), h4_37521, ((h4_37521 > 220.0) ? 200.0 : 95.0), Value((h4_37521 > 220.0))); });
(void)({ const Value t72497 = ({ const bool t72496 = !!truthy(get(side7_37520, NM(276), SITE(44546))); !t72496 ? Value(t72496) : ({ const Value t72493 = regex(TX(2597), ""); ({ const Value t72494[] = {({ const Value t72495 = element(names6_37502, n3_37519); truthy(t72495) ? t72495 : TX(2); })}; invoke(t72493, NM(210), SITE(44547), t72494, uint32_t(1)); }); }); }); set(side7_37520, NM(276), t72497, SITE(44548)); t72497; });
(void)({ Value t72501 = (truthy(({ const Value t72499 = ({ const Value t72498 = n3_37519; !truthy(t72498) ? t72498 : two7_37505; }); !truthy(t72499) ? t72499 : Value(!truthy(get(p_37518, NM(133), SITE(44549)))); })) ? two7_37505 : body3_37504); Value t72502 = (truthy(n3_37519) ? null : two7_37505); f4635(side7_37520, E2_37522, t72501, t72502, more7_37503, (num(({ Value t72500 = get(p_37518, NM(532), SITE(44550)); add(t72500, get(p_37518, NM(533), SITE(44551))); })) / 2.0), n3_37519, gl_37497, q2_37498, out10_37499); });
return undefined;
}
// function 141928
Value w4752(const Call& c) { (void)c;     Value g2_38281 = c[0]; 
return lengthOf(get(g2_38281, NM(1391), SITE(45579)), SITE(45580));
}
// studio 142049
Value f4757(Value x_38289, Value i_38290, double X_38291, double Y_38292, double k_38293, Value w_38294, double d_38295, Value opt_38296, Value floor9_38297) { Globals& G = *now_; 
Value a2_38298 = element(G.ART_1315, i_38290); double m3_38299 = (X_38291 + ((num(({ Value t74056 = get(a2_38298, NM(532), SITE(45590)); add(t74056, get(a2_38298, NM(534), SITE(45591))); })) / 2.0) * k_38293)); double L3_38300 = (num(lengthOf(a2_38298, SITE(45592))) * k_38293); double H6_38301 = (num(get(a2_38298, NM(40), SITE(45593))) * k_38293);
(void)({ const Value t74057 = x_38289; invoke(t74057, NM(31), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74058 = x_38289; invoke(t74058, NM(159), SITE(45595), nullptr, uint32_t(0)); });
(void)({ const Value t74059 = x_38289; ({ const Value t74060[] = {Value(0.0), Value(0.0), w_38294, Value((Y_38292 - 5.0))}; invoke(t74059, NM(214), SITE(45596), t74060, uint32_t(4)); }); });
(void)({ const Value t74061 = x_38289; invoke(t74061, NM(290), SITE(45597), nullptr, uint32_t(0)); });
(void)f4758(m3_38299, (Y_38292 - (H6_38301 * 0.62)), (L3_38300 * 0.74), (H6_38301 * 1.25), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.45), TX(2713)}), listed({Value(1.0), TX(2714)})}), x_38289);
(void)({ const Value t74062 = x_38289; invoke(t74062, NM(38), SITE(45598), nullptr, uint32_t(0)); });
(void)({ const Value t74063 = x_38289; invoke(t74063, NM(31), SITE(45599), nullptr, uint32_t(0)); });
(void)({ const Value t74064 = x_38289; invoke(t74064, NM(159), SITE(45600), nullptr, uint32_t(0)); });
(void)({ const Value t74065 = x_38289; ({ const Value t74066[] = {Value(0.0), Value((Y_38292 - 5.0)), w_38294, add(floor9_38297, Value(5.0))}; invoke(t74065, NM(214), SITE(45601), t74066, uint32_t(4)); }); });
(void)({ const Value t74067 = x_38289; invoke(t74067, NM(290), SITE(45602), nullptr, uint32_t(0)); });
(void)({ double t74068 = (num(floor9_38297) * 1.05); f4758(m3_38299, (Y_38292 - 5.0), (L3_38300 * 0.72), t74068, listed({listed({Value(0.0), TX(2715)}), listed({Value(0.5), TX(2716)}), listed({Value(1.0), TX(2714)})}), x_38289); });
(void)({ const Value t74069 = x_38289; invoke(t74069, NM(38), SITE(45603), nullptr, uint32_t(0)); });
Value c2_38303 = ({ const Value t74070 = global(NM(5), SITE(45604)); ({ const Value t74071[] = {TX(18)}; invoke(t74070, NM(39), SITE(45605), t74071, uint32_t(1)); }); });
(void)({ const double t74072 = Jround((num(w_38294) * d_38295)); set(c2_38303, NM(27), Value(t74072), SITE(45606)); t74072; });
(void)({ const double t74073 = Jround((num(floor9_38297) * d_38295)); set(c2_38303, NM(40), Value(t74073), SITE(45607)); t74073; });
Value r_38304 = ({ const Value t74074 = c2_38303; ({ const Value t74075[] = {TX(19)}; invoke(t74074, NM(41), SITE(45608), t74075, uint32_t(1)); }); });
(void)({ const Value t74076 = r_38304; ({ const Value t74077[] = {Value(d_38295), Value(d_38295)}; invoke(t74076, NM(155), SITE(45609), t74077, uint32_t(2)); }); });
(void)({ const Value t74078 = r_38304; invoke(t74078, NM(31), SITE(45610), nullptr, uint32_t(0)); });
(void)({ const Value t74079 = r_38304; ({ const Value t74080[] = {Value(1.0), Value((-1.0))}; invoke(t74079, NM(155), SITE(45611), t74080, uint32_t(2)); }); });
(void)f1633(r_38304, i_38290, Value(X_38291), Value(0.0), Value(k_38293), opt_38296);
(void)({ const Value t74081 = r_38304; invoke(t74081, NM(38), SITE(45612), nullptr, uint32_t(0)); });
(void)({ const Value t74082 = TX(1869); set(r_38304, NM(220), t74082, SITE(45613)); t74082; });
Value g_38305 = ({ const Value t74083 = r_38304; ({ const Value t74084[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38297}; invoke(t74083, NM(265), SITE(45614), t74084, uint32_t(4)); }); });
(void)({ const Value t74085 = g_38305; ({ const Value t74086[] = {Value(0.0), TX(2717)}; invoke(t74085, NM(43), SITE(45615), t74086, uint32_t(2)); }); });
(void)({ const Value t74087 = g_38305; ({ const Value t74088[] = {Value(0.45), TX(2718)}; invoke(t74087, NM(43), SITE(45616), t74088, uint32_t(2)); }); });
(void)({ const Value t74089 = g_38305; ({ const Value t74090[] = {Value(0.85), TX(1443)}; invoke(t74089, NM(43), SITE(45617), t74090, uint32_t(2)); }); });
(void)({ const Value t74091 = g_38305; set(r_38304, NM(25), t74091, SITE(45618)); t74091; });
(void)({ const Value t74092 = r_38304; ({ const Value t74093[] = {Value(0.0), Value(0.0), w_38294, floor9_38297}; invoke(t74092, NM(44), SITE(45619), t74093, uint32_t(4)); }); });
(void)({ const Value t74094 = x_38289; ({ const Value t74095[] = {c2_38303, Value(0.0), Value(Y_38292), w_38294, floor9_38297}; invoke(t74094, NM(46), SITE(45620), t74095, uint32_t(5)); }); });
(void)f4758(m3_38299, (Y_38292 + 0.5), (L3_38300 * 0.52), Jmax(3.0, (k_38293 * 0.1)), listed({listed({Value(0.0), TX(2719)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38289);
for (Walk t74096(get(a2_38298, NM(583), SITE(45621))); t74096.next();) { Value q2_38314 = t74096.now();
(void)({ double t74097 = (X_38291 + (num(get(q2_38314, NM(7), SITE(45622))) * k_38293)); double t74098 = ((num(get(q2_38314, NM(126), SITE(45623))) * k_38293) * 0.7); f4758(t74097, (Y_38292 + 0.5), t74098, 2.6, listed({listed({Value(0.0), TX(2720)}), listed({Value(1.0), TX(1443)})}), x_38289); });
}
return undefined;
}
// function 146616
Value w4797(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0]; const Value l_38507 = c.fn->held_()[1]; const double W8_38505 = num(c.fn->held_()[2]); const double y_38508 = num(c.fn->held_()[3]);  Value s2_38513 = c[0]; Value n3_38514 = c[1]; 
return ({ const Value t74489 = x_38496; ({ const Value t74490[] = {s2_38513, add(l_38507, Value((W8_38505 / 2.0))), Value(((y_38508 + 15.0) + (num(n3_38514) * 14.0)))}; invoke(t74489, NM(29), SITE(45838), t74490, uint32_t(3)); }); });
}
// function 153237
Value w5009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39284 = c[0]; 
return Value(equal(get(({ Value t76294 = G.CARS4_4615; element(t76294, get(c2_39284, NM(110), SITE(47587))); }), NM(56), SITE(47588)), TX(1226)));
}
// function 153242
Value w5011(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1];  Value id_39292 = c[0]; 
return Value(less(get(element(get(s2_39285, NM(1951), SITE(47633)), id_39292), NM(924), SITE(47634)), now4_39287, 2));
}
// drop3 155033
double f5127(Value f3_39702, Value v_39703, Value start3_39691) { 
return (looseEqual(v_39703, null) ? 0.0 : Jmax(0.0, (num(element(start3_39691, f3_39702)) - num(v_39703))));
}
// function 155363
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39797 = c.fn->held_()[0];  Value id_39817 = c[0]; 
return ({ const Value t78489[] = {s2_39797, id_39817}; call(G.nameOf_4724, undefined, t78489, uint32_t(2)); });
}
// swap3 155545
Value f5169(Value c2_39870) { Globals& G = *now_; 
if ((!truthy(c2_39870) || !truthy(({ const Value t78753 = G.GONE_4320; ({ const Value t78754[] = {get(c2_39870, NM(110), SITE(50060))}; invoke(t78753, NM(57), SITE(50061), t78754, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t78755 = 14.0; set(c2_39870, NM(110), Value(t78755), SITE(50062)); t78755; });
for (Walk t78756(listed({TX(2732), TX(2733), TX(2734), TX(2375), TX(2394)})); t78756.next();) { Value k_39871 = t78756.now();
(void)eraseAt(c2_39870, k_39871);
}
(void)({ const Value t78757 = Value(array()); set(c2_39870, NM(1913), t78757, SITE(50063)); t78757; });
(void)({ const double t78758 = 1.0; set(c2_39870, NM(1922), Value(t78758), SITE(50064)); t78758; });
return undefined;
}
Value w5169(const Call& c) { (void)c;  return Value(f5169(c[0])); }
// function 155621
Value w5201(const Call& c) { (void)c;     Value c2_39933 = c[0]; 
return Value(!truthy(({ const Value t79002 = get(c2_39933, NM(854), SITE(50282)); !truthy(t79002) ? t79002 : ({ const Value t79000 = regex(TX(3661), ""); ({ const Value t79001[] = {get(c2_39933, NM(854), SITE(50283))}; invoke(t79000, NM(210), SITE(50284), t79001, uint32_t(1)); }); }); })));
}
// giveCoupe 155899
Value f5219(Value s2_39970) { Globals& G = *now_; 
if (truthy(({ const bool t79113 = !truthy(element(G.CARS4_4615, 59.0)); t79113 ? Value(t79113) : get(get(s2_39970, NM(1984), SITE(50399)), NM(2166), SITE(50400)); }))) {
return undefined;
}
(void)({ const double t79114 = 1.0; set(get(s2_39970, NM(1984), SITE(50401)), NM(2166), Value(t79114), SITE(50402)); t79114; });
Value c2_39971 = f4983(s2_39970, Value(59.0), Value(0.0));
(void)({ const Value t79115 = global(NM(50), SITE(50403)); ({ const Value t79116[] = {c2_39971, made(SHAPE(821), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(753), {TX(3027), Value(88.0)})})}; invoke(t79115, NM(427), SITE(50404), t79116, uint32_t(2)); }); });
(void)({ const Value t79117 = get(s2_39970, NM(1391), SITE(50405)); ({ const Value t79118[] = {c2_39971}; invoke(t79117, NM(2), SITE(50406), t79118, uint32_t(1)); }); });
return undefined;
}
Value w5219(const Call& c) { (void)c;  return Value(f5219(c[0])); }
// function 156711
Value w5279(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40207 = c[0]; 
return ({ const Value t79664[] = {p3_40207}; call(G.can_1533, undefined, t79664, uint32_t(1)); });
}
// function 157564
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40404 = c.fn->held_()[0]; const Value y_40413 = c.fn->held_()[1]; const double v_40412 = num(c.fn->held_()[2]); const double d_40405 = num(c.fn->held_()[3]); const Value G16_40402 = c.fn->held_()[4]; const Value show4_40414 = c.fn->held_()[5]; const Value x_40408 = c.fn->held_()[6]; const bool clu_40409 = truthy(c.fn->held_()[7]); const Value t_40411 = c.fn->held_()[8];  Value p_40418 = c[0]; 
(void)({ const Value t80092 = p_40418; ({ const Value t80093[] = {X_40404, Value(0.0), Value(function(w5328, "", 1, {y_40413, Value(v_40412)}, 2)), Value(0.0), Value((-d_40405)), Value(1.0)}; invoke(t80092, NM(431), SITE(51024), t80093, uint32_t(6)); }); });
(void)({ const Value t80094 = p_40418; ({ const Value t80095[] = {X_40404, y_40413, Value(function(w5329, "", 1, {G16_40402, Value(v_40412)}, 2)), Value(0.0), get(G16_40402, NM(2180), SITE(51025)), Value(1.0)}; invoke(t80094, NM(431), SITE(51026), t80095, uint32_t(6)); }); });
if (truthy(show4_40414)) {
(void)({ const Value t80096 = p_40418; ({ const Value t80097[] = {Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.36)), Value(function(w5330, "", 1, {Value(clu_40409), t_40411}, 2)), Value((clu_40409 ? 0.0 : (0.1 * std::sin((num(t_40411) * 2.0))))), Value((clu_40409 ? 1.1 : 0.9))}; invoke(t80096, NM(431), SITE(51027), t80097, uint32_t(5)); }); });
}
return undefined;
}
// function 159743
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41056 = c[0]; 
return ({ const Value t81962[] = {p3_41056, Value(L3_41054)}; call(G.spanner_1530, undefined, t81962, uint32_t(2)); });
}
// function 159792
Value w5530(const Call& c) { (void)c;     Value p3_41074 = c[0]; 
(void)({ const Value t82022 = p3_41074; ({ const Value t82023[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4075), Value(0.005)}; invoke(t82022, NM(183), SITE(52023), t82023, uint32_t(3)); }); });
(void)({ const Value t82024 = p3_41074; ({ const Value t82025[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3998)}; invoke(t82024, NM(126), SITE(52024), t82025, uint32_t(5)); }); });
(void)({ const Value t82026 = p3_41074; ({ const Value t82027[] = {TX(4298), Value(0.005), Value(0.01), Value(0.035), TX(4299)}; invoke(t82026, NM(122), SITE(52025), t82027, uint32_t(5)); }); });
(void)({ const Value t82028 = p3_41074; ({ const Value t82029[] = {TX(4300), Value(0.005), Value((-0.032)), Value(0.035), TX(4068)}; invoke(t82028, NM(122), SITE(52026), t82029, uint32_t(5)); }); });
return undefined;
}
// function 160838
Value w5582(const Call& c) { (void)c;   const Value u_41219 = c.fn->held_()[0]; const Value t_41218 = c.fn->held_()[1];  Value p2_41225 = c[0]; 
return f5564(p2_41225, Value(0.74), Value(1.06), u_41219, 1.02, 0.95, t_41218);
}
// function 161116
Value w5652(const Call& c) { (void)c;   const Value h4_41433 = c.fn->held_()[0];  Value p_41436 = c[0]; 
if (equal(get(h4_41433, NM(113), SITE(52497)), TX(919))) {
(void)({ const Value t82837 = p_41436; ({ const Value t82838[] = {Value((num(get(h4_41433, NM(7), SITE(52498))) - 0.34)), Value(1.0), Value(function(w5653, "", 1, {}, 2))}; invoke(t82837, NM(431), SITE(52499), t82838, uint32_t(3)); }); });
}
return undefined;
}
// brakes 161630
Value f5773(Value c2_41886) { Globals& G = *now_; 
if (truthy(get(get(c2_41886, NM(425), SITE(53059)), NM(1133), SITE(53060)))) {
return f5770(c2_41886);
}
const Value t83676 = c2_41886; needObject(t83676); Value G16_41887 = get(t83676, NM(425), SITE(53061)); Value n3_41888 = get(G16_41887, NM(539), SITE(53062)); Value w_41889 = get(G16_41887, NM(359), SITE(53063)); Value up6_41890 = ({ const Value t83677 = get(c2_41886, NM(635), SITE(53064)); !t83677.none() ? t83677 : Value((equal(get(c2_41886, NM(909), SITE(53065)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41891 = get(w_41889, NM(7), SITE(53066)); Value hy2_41892 = add(up6_41890, get(w_41889, NM(126), SITE(53067))); double R3_41893 = (num(get(w_41889, NM(206), SITE(53068))) * 0.72); Value mx_41894 = add(add(hx7_41891, get(w_41889, NM(126), SITE(53069))), Value(0.24)); Value pose3_41895 = (equal(get(c2_41886, NM(909), SITE(53070)), TX(2886)) ? TX(180) : TX(4497)); double fl_41896 = ((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53071)))) - 0.5);
return made(SHAPE(848), {TX(4085), listed({Value((num(hx7_41891) - 0.1)), Value((0.9 + (num(up6_41890) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41886, NM(909), SITE(53072)), TX(4085)})}), ({ Arr* t83678 = array(3); spread(t83678, ({ const Value t83679[] = {({ const Value t83680[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83680, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83679, uint32_t(2)); })); t83678->push(listed({Value(1.93), TX(1406)})); spread(t83678, (equal(get(c2_41886, NM(909), SITE(53073)), TX(2886)) ? listed({listed({Value(3.36), TX(2672)}), listed({Value(4.03), TX(4408)})}) : ({ const Value t83681[] = {({ const Value t83682[] = {Value(3.36), Value(4.4)}; call(G.backs2_4924, undefined, t83682, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83681, uint32_t(2)); }))); Value{t83678}; }), Value(function(w5774, "at", 1, {hx7_41891, Value(fl_41896), hy2_41892, Value(R3_41893), c2_41886, mx_41894, pose3_41895, up6_41890, n3_41888, w_41889, G16_41887}, 0))});
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0])); }
// function 161674
Value w5788(const Call& c) { (void)c;   const Value c2_41910 = c.fn->held_()[0];  Value p2_41937 = c[0]; 
(void)({ const Value t83766 = p2_41937; ({ const Value t83767[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41910, NM(909), SITE(53107)), TX(2886)) ? TX(1661) : TX(3838))}; invoke(t83766, NM(221), SITE(53108), t83767, uint32_t(2)); }); });
(void)({ const Value t83768 = p2_41937; ({ const Value t83769[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4509)}; invoke(t83768, NM(126), SITE(53109), t83769, uint32_t(5)); }); });
(void)({ const Value t83770 = p2_41937; ({ const Value t83771[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3856), Value(0.0)}; invoke(t83770, NM(126), SITE(53110), t83771, uint32_t(6)); }); });
(void)({ const Value t83772 = p2_41937; ({ const Value t83773[] = {TX(3837), Value(0.005), Value((-0.115)), Value(0.055), TX(4000)}; invoke(t83772, NM(122), SITE(53111), t83773, uint32_t(5)); }); });
return undefined;
}
// function 161741
Value w5803(const Call& c) { (void)c;   const Value h4_41987 = c.fn->held_()[0]; const Value i_41983 = c.fn->held_()[1]; const double swing3_41988 = num(c.fn->held_()[2]); const Value c2_41978 = c.fn->held_()[3];  Value p_41990 = c[0]; 
return ({ const Value t83856 = h4_41987; ({ const Value t83857[] = {p_41990, i_41983, made(SHAPE(875), {Value(swing3_41988), ({ const bool t83858 = equal(get(c2_41978, NM(909), SITE(53156)), TX(2884)); !t83858 ? Value(t83858) : Value(0.0); })})}; invoke(t83856, NM(307), SITE(53157), t83857, uint32_t(3)); }); });
}
// weeks3 162657
Value f5865(Value room8_42213, Value q2_42214) { Globals& G = *now_; 
Value w_42215 = ({ const Value t84229 = get(q2_42214, NM(1901), SITE(53370)); truthy(t84229) ? t84229 : Value(1.0); }); Value s2_42216 = ({ const Value t84230 = get(q2_42214, NM(1342), SITE(53371)); truthy(t84230) ? t84230 : w_42215; }); Value L3_42217 = ({ const Value t84231[] = {Value(((num(w_42215) - 1.0) / 19.0))}; call(G.clamp41_5169, undefined, t84231, uint32_t(1)); });
if (truthy(element(G.OWN9_5127, room8_42213))) {
return ({ const Value t84237 = ({ Value t84233; t84233 = ({ const Value t84234 = element(G.OWN9_5127, room8_42213); const Value t84235 = get(t84234, NM(1963), SITE(53372)); if (t84235.none()) goto L84232; ({ const Value t84236[] = {q2_42214, s2_42216, L3_42217}; call(t84235, t84234, t84236, uint32_t(3)); }); }); L84232: t84233; }); truthy(t84237) ? t84237 : Value(object()); });
}
if (equal(room8_42213, TX(2884))) {
return made(SHAPE(994), {Value(Jmod(num(add(({ const Value t84238[] = {w_42215}; call(G.monthOf_4569, undefined, t84238, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42216), 9.0)), ({ Value t84239 = listed({TX(3836), TX(4535), TX(4536), TX(4537), TX(4538)}); element(t84239, Jmod(num(s2_42216), 5.0)); }), Value((((3.0 - Jmod(num(s2_42216), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42216), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84240[] = {Value((num(s2_42216) / 14.0))}; call(G.clamp41_5169, undefined, t84240, uint32_t(1)); })}), ((Jmod(num(s2_42216), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42216), 6.0) == 3.0) ? TX(2743) : Value(true))), Value((Jmod(num(s2_42216), 6.0) == 4.0)), Value((Jmod(num(s2_42216), 4.0) == 3.0)), ((Jmod(num(s2_42216), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42216), 40.0) < 6.0) ? made(SHAPE(995), {Value(0.0), Value(1.0)}) : made(SHAPE(996), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42216), 20.0) == 19.0) ? TX(3817) : TX(4539))});
}
return made(SHAPE(997), {Value((7.0 + std::floor((num(s2_42216) * 1.6)))), ({ const Value t84241[] = {add(Value(0.05), L3_42217)}; call(G.clamp41_5169, undefined, t84241, uint32_t(1)); }), ({ const Value t84242[] = {Value((0.15 + (num(L3_42217) * 0.85)))}; call(G.clamp41_5169, undefined, t84242, uint32_t(1)); })});
}
// function 164492
Value w5912(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1];  Value p_42485 = c[0]; 
return ({ const Value t84737[] = {p_42485, G16_42460, get(d_42458, NM(235), SITE(53768))}; call(G.floor8_5236, undefined, t84737, uint32_t(3)); });
}
// party 164635
Value f5955(Value c2_42619, Value d_42620) { Globals& G = *now_; 
const Value t84919 = c2_42619; needObject(t84919); Value P14_42621 = get(t84919, NM(633), SITE(53897)); Value G16_42622 = get(t84919, NM(425), SITE(53898)); Value a2_42623 = ({ const Value t84920[] = {P14_42621, Value(2.2)}; call(G.spot5_5264, undefined, t84920, uint32_t(2)); }); double tall2_42624 = (((less(get(G16_42622, NM(2181), SITE(53899)), Value(1.3), 1) || less(get(G16_42622, NM(428), SITE(53900)), Value(1.6), 1)) || equal(get(G16_42622, NM(428), SITE(53901)), Value(true))) ? 0.0 : 1.0); double len2_42625 = 13.8; double A3_42626 = 5.3; double B12_42627 = 8.3; Value table10_42628 = add(a2_42623, Value(0.98)); Value view10_42629 = listed({Value((num(add(add(get(G16_42622, NM(534), SITE(53902)), a2_42623), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(885), {Value(len2_42625), listed({Value(A3_42626), Value(B12_42627)}), Value(function(w5956, "view", 1, {Value(A3_42626), Value(B12_42627), P14_42621, view10_42629}, 2)), listed({listed({Value(0.6), TX(2884), TX(4598)}), listed({Value(2.2), TX(2886), TX(4605)}), listed({Value((B12_42627 + 0.8)), TX(2885), TX(4606)})}), listed({listed({Value(0.2), TX(4593), Value((-2.0))}), listed({Value((B12_42627 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42627 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5957, "at", 1, {Value(B12_42627), G16_42622, Value(tall2_42624), a2_42623, Value(A3_42626), table10_42628, P14_42621, d_42620}, 0))});
}
// function 164916
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5732(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// add10 166650
Value f5981(Value m3_42726, Value k_42727, Value P14_42703, Box* t_42719) { 
(void)({ const Value t85153 = get(P14_42703, NM(520), SITE(54096)); ({ const Value t85154[] = {listed({t_42719->v, m3_42726})}; invoke(t85153, NM(2), SITE(54097), t85154, uint32_t(1)); }); });
(void)({ const Value t85155 = get(P14_42703, NM(2116), SITE(54098)); ({ const Value t85156[] = {listed({t_42719->v, k_42727, Value((equal(k_42727, TX(951)) ? 0.0 : (equal(k_42727, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42727, TX(673)) ? 0.5 : 0.75))})}; invoke(t85155, NM(2), SITE(54099), t85156, uint32_t(1)); }); });
return undefined;
}
// function 172683
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     const Value t85671 = listOf(c[0]); Value k_42903 = element(t85671, 0.0); Value v_42904 = element(t85671, 1.0); 
return ({ const Value t85672 = G.host3_5565; ({ const Value t85673[] = {TX(2732), made(SHAPE(1052), {k_42903, v_42904})}; invoke(t85672, NM(2318), SITE(54542), t85673, uint32_t(2)); }); });
}
// function 693
Value w6200(const Call& c) { (void)c;   const Value car3_43416 = c.fn->held_()[0];  Value k_43421 = c[0]; 
return ((equal(k_43421, TX(5068)) && less(({ Value t88057; t88057 = ({ const Value t88058 = get(car3_43416, NM(2117), SITE(57170)); if (t88058.none()) goto L88056; get(t88058, NM(2051), SITE(57171)); }); L88056: t88057; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88055 = equal(k_43421, TX(1356)); !t88055 ? Value(t88055) : get(car3_43416, NM(1442), SITE(57169)); })) ? TX(5042) : k_43421));
}
// function 781
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43502 = num(c.fn->held_()[0]); const double L3_43497 = num(c.fn->held_()[1]); const Value w_43484 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const double n3_43496 = num(c.fn->held_()[4]); const double up6_43483 = num(c.fn->held_()[5]); const double h4_43485 = num(c.fn->held_()[6]); const double side7_43498 = num(c.fn->held_()[7]); const double y02_43503 = num(c.fn->held_()[8]); const double ch2_43500 = num(c.fn->held_()[9]);  Value i_43512 = c[0]; 
return (truthy(({ const double t88257 = far7_43502; !truthy(t88257) ? Value(t88257) : Value(less(i_43512, Value(L3_43497), 3)); })) ? listed({Value((far7_43502 + (({ double t88254 = (num(i_43512) - L3_43497); (t88254 * ((num(w_43484) - far7_43502) - num(cw_43492))); }) / Jmax(1.0, ((n3_43496 - L3_43497) - 1.0))))), Value(({ double t88256 = (((up6_43483 + h4_43485) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88256 + (truthy(({ const Value t88255 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88255) ? t88255 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43512, Value(L3_43497), 0) ? 0.0 : side7_43498)), Value((y02_43503 + (num((less(i_43512, Value(L3_43497), 0) ? i_43512 : Value((num(i_43512) - L3_43497)))) * ch2_43500)))}));
}
// function 930
Value w6231(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43601 = c.fn->held_()[0]; const Value w_43588 = c.fn->held_()[1]; const Value h4_43589 = c.fn->held_()[2];  Value n4_43603 = c[0]; Value i_43604 = c[1]; 
return ({ const Value t88463[] = {q2_43601, n4_43603, Value(((num(add(i_43604, Value(0.5))) / 4.0) * num(w_43588))), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57513)), TX(11)}; call(G.label_52, undefined, t88463, uint32_t(7)); });
}
// back 1986
Value w6331(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44205 = c[0]; Value S37_44206 = c[1]; Value D9_44207 = c[2]; 
Value W8_44208 = TX(5476); Value st4_44209 = made(SHAPE(1085), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89910 = p_44205; ({ const Value t89911[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89912 = p_44205; ({ const Value t89913[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5477), TX(5341), TX(5420)}; invoke(t89912, NM(1062), SITE(58423), t89913, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89910, NM(278), SITE(58424), t89911, uint32_t(5)); }); });
(void)({ const Value t89914 = p_44205; ({ const Value t89915[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5396), TX(5158), Value(1.2)}; invoke(t89914, NM(278), SITE(58425), t89915, uint32_t(5)); }); });
(void)({ const Value t89916[] = {p_44205, Value((-26.0)), Value(0.0), Value(60.0), f6258(D9_44207, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-128.0)), Value(128.0), Value(8.4), st4_44209, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89916, uint32_t(6)); });
(void)({ const Value t89917 = p_44205; ({ const Value t89918[] = {get(U2_43709, NM(115), SITE(58426)), Value((-26.0)), Value(20.0), Value(6.8), W8_44208}; invoke(t89917, NM(596), SITE(58427), t89918, uint32_t(5)); }); });
(void)({ const Value t89919 = p_44205; ({ const Value t89920[] = {S37_44206, Value(56.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44208, W8_44208, W8_44208}), TX(5478)})}; invoke(t89919, NM(2509), SITE(58428), t89920, uint32_t(3)); }); });
(void)({ const Value t89921 = p_44205; ({ const Value t89922[] = {S37_44206, get(S37_44206, NM(1097), SITE(58429)), get(S37_44206, NM(288), SITE(58430)), Value(57.0), Value(3.0), TX(5479)}; invoke(t89921, NM(901), SITE(58431), t89922, uint32_t(6)); }); });
(void)({ const Value t89923 = p_44205; ({ const Value t89924[] = {S37_44206, Value(39.0), Value(12.0), W8_44208, made(SHAPE(1112), {st4_44209, TX(5480)})}; invoke(t89923, NM(2510), SITE(58432), t89924, uint32_t(5)); }); });
(void)({ const Value t89925 = p_44205; ({ const Value t89926[] = {add(add(TX(5175), get(S37_44206, NM(2511), SITE(58433))), TX(2674)), Value(104.0), Value(26.0), Value(6.6), W8_44208, made(SHAPE(1115), {Value(46.0)})}; invoke(t89925, NM(596), SITE(58434), t89926, uint32_t(6)); }); });
for (Walk t89927(get(self, NM(1154), SITE(58435))); t89927.next();) { const Value t89928 = listOf(t89927.now()); Value X_44210 = element(t89928, 0.0); Value y_44211 = element(t89928, 1.0); Value a2_44212 = element(t89928, 2.0); Value b_44213 = element(t89928, 3.0); Value n3_44214 = element(t89928, 4.0);
{
{ double k_44215 = 0.0;
for (; (k_44215 <= 4.0); (k_44215 = (k_44215 + 1.0))) {
{
Value w_44216 = ({ const Value t89930[] = {Value((20.0 + (k_44215 * 22.5)))}; call(clk2_43698, undefined, t89930, uint32_t(1)); }); double c2_44217 = std::cos(num(w_44216)); double s2_44218 = std::sin(num(w_44216)); bool hot3_44219 = (equal(n3_44214, TX(5131)) ? (k_44215 == 4.0) : (k_44215 == 0.0));
(void)({ const Value t89931 = p_44205; ({ const Value t89932[] = {(hot3_44219 ? TX(5478) : W8_44208), Value((truthy(Jmod(k_44215, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44210) - 12.0) + (c2_44217 * 38.0))), add(y_44211, Value((s2_44218 * 38.0))), Value(((num(X_44210) - 12.0) + (c2_44217 * 31.0))), add(y_44211, Value((s2_44218 * 31.0)))}; invoke(t89931, NM(48), SITE(58436), t89932, uint32_t(6)); }); });
}
} }
(void)({ const Value t89933 = p_44205; ({ const Value t89934[] = {(equal(n3_44214, TX(5131)) ? b_44213 : b_44213), add(X_44210, Value(8.0)), Value((num(y_44211) - 42.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89933, NM(2508), SITE(58437), t89934, uint32_t(6)); }); });
(void)({ const Value t89935 = p_44205; ({ const Value t89936[] = {a2_44212, add(X_44210, Value(26.0)), add(y_44211, Value(24.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89935, NM(2508), SITE(58438), t89936, uint32_t(6)); }); });
(void)({ const Value t89937 = p_44205; ({ const Value t89938[] = {n3_44214, Value((num(X_44210) - 6.0)), add(y_44211, Value(34.0)), Value(6.0), TX(5481), made(SHAPE(1115), {Value(34.0)})}; invoke(t89937, NM(596), SITE(58439), t89938, uint32_t(6)); }); });
}
}
(void)({ const Value t89939 = p_44205; ({ const Value t89940[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5482), TX(5185), Value(0.8)}; invoke(t89939, NM(82), SITE(58440), t89940, uint32_t(8)); }); });
return undefined;
}
// function 2602
Value w6382(const Call& c) { (void)c;     Value q2_44591 = c[0]; 
return listed({element(q2_44591, 0.0), element(q2_44591, 1.0), add(element(q2_44591, 5.0), Value(2.0))});
}
// live 3202
Value w6439(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value W0_43723 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44994 = c[0]; Value S37_44995 = c[1]; Value D9_44996 = c[2]; Value v_44997 = c[3]; 
Value t_44998 = get(v_44997, NM(122), SITE(59513)); Value f3_44999 = ({ const Value t91801[] = {({ const Value t91802[] = {t_44998, D9_44996}; call(fuel2_43704, undefined, t91802, uint32_t(2)); })}; call(clamp52_43700, undefined, t91801, uint32_t(1)); }); Value R3_45000 = TX(5315);
(void)({ const Value t91803 = p_44994; ({ const Value t91804[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44999)))), Value(5.8), Value((68.0 * num(f3_44999))), TX(5759)}; invoke(t91803, NM(214), SITE(59514), t91804, uint32_t(5)); }); });
(void)({ const Value t91805 = p_44994; ({ const Value t91806[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44999)))), Value(5.8), Value(1.6), TX(5760)}; invoke(t91805, NM(214), SITE(59515), t91806, uint32_t(5)); }); });
(void)({ const Value t91807 = p_44994; ({ const Value t91808[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5761), ({ const Value t91809 = get(v_44997, NM(101), SITE(59516)); !truthy(t91809) ? t91809 : Value(!truthy(get(t_44998, NM(2322), SITE(59517)))); }), TX(5752)}; invoke(t91807, NM(257), SITE(59518), t91808, uint32_t(6)); }); });
(void)f6257(p_44994, get(v_44997, NM(899), SITE(59519)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91810 = p_44994; ({ const Value t91811[] = {get(v_44997, NM(35), SITE(59520)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91812 = v_44997; ({ const Value t91813[] = {W0_43723, TX(5762)}; invoke(t91812, NM(239), SITE(59521), t91813, uint32_t(2)); }); }), ({ Obj* t91814 = object(2); copyInto(t91814, SOFT8_43716); t91814->put(NM(2461), Value(18.0)); Value{t91814}; })}; invoke(t91810, NM(2508), SITE(59522), t91811, uint32_t(6)); }); });
for (Walk t91815(listed({listed({Value((-64.0)), ({ const Value t91817[] = {Value(((-132.0) + (264.0 * num(f6262(v_44997, f6259(D9_44996, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91817, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91818 = p_44994; ({ const Value t91819[] = {S37_44995, get(v_44997, NM(0), SITE(59523))}; invoke(t91818, NM(1385), SITE(59524), t91819, uint32_t(2)); }); }), Value(46.0)})})); t91815.next();) { const Value t91816 = listOf(t91815.now()); Value x_45001 = element(t91816, 0.0); Value w_45002 = element(t91816, 1.0); Value L3_45003 = element(t91816, 2.0);
{
(void)({ const Value t91820 = p_44994; ({ const Value t91821[] = {x_45001, Value(8.0), w_45002, TX(5178), L3_45003, Value(4.4), R3_45000, Value(12.0)}; invoke(t91820, NM(552), SITE(59525), t91821, uint32_t(8)); }); });
(void)({ const Value t91822 = p_44994; ({ const Value t91823[] = {x_45001, Value(8.0), Value(7.4), TX(5417)}; invoke(t91822, NM(231), SITE(59526), t91823, uint32_t(4)); }); });
(void)({ const Value t91824 = p_44994; ({ const Value t91825[] = {x_45001, Value(8.0), Value(7.4), Value(1.0), TX(5762)}; invoke(t91824, NM(47), SITE(59527), t91825, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 4413
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45465 = c[0]; Value k_45466 = c[1]; Value n3_45467 = c[2]; Value f3_45468 = c[3]; 
(void)({ const Value t92604[] = {x_45465, k_45466}; superCall(self, c.fn, t92604, uint32_t(2), fresh); });
(void)({ const Value t92605 = n3_45467; set(self, NM(115), t92605, SITE(60055)); t92605; });
(void)({ const Value t92606 = f3_45468; set(self, NM(181), t92606, SITE(60056)); t92606; });
(void)({ const bool t92607 = true; set(self, NM(204), Value(t92607), SITE(60057)); t92607; });
return self;
}
// back 5549
Value w6616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45983 = c[0]; Value S37_45984 = c[1]; Value D9_45985 = c[2]; 
Value V3_45986 = ({ const Value t94296 = self; ({ const Value t94297[] = {D9_45985}; invoke(t94296, NM(2206), SITE(61112), t94297, uint32_t(1)); }); }); Value W8_45987 = TX(6095);
(void)({ const Value t94298 = p_45983; ({ const Value t94299[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94300 = p_45983; ({ const Value t94301[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6096), TX(245), TX(5339)}; invoke(t94300, NM(1062), SITE(61113), t94301, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t94298, NM(278), SITE(61114), t94299, uint32_t(5)); }); });
for (Walk t94302(listed({Value((-74.0)), Value(74.0)})); t94302.next();) { Value m3_45988 = t94302.now();
{
(void)({ const Value t94303 = p_45983; ({ const Value t94304[] = {m3_45988, Value(0.0), Value(70.0), TX(1571)}; invoke(t94303, NM(231), SITE(61115), t94304, uint32_t(4)); }); });
(void)({ const Value t94305 = p_45983; ({ const Value t94306[] = {m3_45988, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94307 = p_45983; ({ const Value t94308[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6097), TX(5499)}; invoke(t94307, NM(1062), SITE(61116), t94308, uint32_t(7)); }); })}; invoke(t94305, NM(47), SITE(61117), t94306, uint32_t(5)); }); });
(void)({ const Value t94309 = p_45983; ({ const Value t94310[] = {m3_45988, Value(0.0), Value(66.4), ({ const Value t94311 = p_45983; ({ const Value t94312[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5158), TX(1538)}; invoke(t94311, NM(1062), SITE(61118), t94312, uint32_t(6)); }); })}; invoke(t94309, NM(231), SITE(61119), t94310, uint32_t(4)); }); });
(void)({ const Value t94313 = p_45983; ({ const Value t94314[] = {m3_45988, Value(0.0), Value(62.0), TX(5160), TX(5263)}; invoke(t94313, NM(683), SITE(61120), t94314, uint32_t(5)); }); });
}
}
(void)({ const Value t94315 = p_45983; ({ const Value t94316[] = {S37_45984, get(S37_45984, NM(1097), SITE(61121)), get(S37_45984, NM(288), SITE(61122)), Value(58.4), Value(3.0), TX(6098)}; invoke(t94315, NM(901), SITE(61123), t94316, uint32_t(6)); }); });
(void)({ const Value t94317 = p_45983; ({ const Value t94318[] = {S37_45984, Value(60.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6099), TX(1553)}), TX(6100)})}; invoke(t94317, NM(2509), SITE(61124), t94318, uint32_t(3)); }); });
(void)({ const Value t94319 = p_45983; ({ const Value t94320[] = {S37_45984, Value(43.0), Value(10.5), W8_45987, made(SHAPE(1112), {({ Obj* t94321 = object(2); copyInto(t94321, G.DIN_129); t94321->put(NM(122), Value(0.12)); Value{t94321}; }), TX(6101)})}; invoke(t94319, NM(2510), SITE(61125), t94320, uint32_t(5)); }); });
(void)({ const Value t94322 = p_45983; ({ const Value t94323[] = {add(TX(5224), get(S37_45984, NM(2511), SITE(61126))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(44.0)})}; invoke(t94322, NM(596), SITE(61127), t94323, uint32_t(6)); }); });
(void)({ const Value t94324 = p_45983; ({ const Value t94325[] = {V3_45986, Value(60.0), made(SHAPE(1167), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6099), TX(1553)})})}; invoke(t94324, NM(2509), SITE(61128), t94325, uint32_t(3)); }); });
(void)({ const Value t94326 = p_45983; ({ const Value t94327[] = {V3_45986, Value(41.6), Value(9.0), W8_45987, made(SHAPE(1125), {({ Obj* t94328 = object(2); copyInto(t94328, G.DIN_129); t94328->put(NM(122), Value(0.12)); Value{t94328}; })})}; invoke(t94326, NM(2510), SITE(61129), t94327, uint32_t(5)); }); });
(void)({ const Value t94329 = p_45983; ({ const Value t94330[] = {get(G.U_21, NM(115), SITE(61130)), Value(74.0), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(40.0)})}; invoke(t94329, NM(596), SITE(61131), t94330, uint32_t(6)); }); });
for (Walk t94331(listed({Value((-74.0)), Value(74.0)})); t94331.next();) { Value m3_45989 = t94331.now();
{ double k_45990 = 0.0;
for (; (k_45990 <= 4.0); (k_45990 = (k_45990 + 1.0))) {
{
Value w_45991 = ({ const Value t94333[] = {Value((212.0 - (16.0 * k_45990)))}; call(G.clk_99, undefined, t94333, uint32_t(1)); }); double c2_45992 = std::cos(num(w_45991)); double s2_45993 = std::sin(num(w_45991));
(void)({ const Value t94334 = p_45983; ({ const Value t94335[] = {(({ double t94336 = k_45990; (t94336 == (less(m3_45989, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6100) : W8_45987), Value((truthy(Jmod(k_45990, 2.0)) ? 0.9 : 1.7)), add(m3_45989, Value((c2_45992 * 58.0))), Value((s2_45993 * 58.0)), add(m3_45989, Value((c2_45992 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))), Value((s2_45993 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))}; invoke(t94334, NM(48), SITE(61132), t94335, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94337 = p_45983; ({ const Value t94338[] = {TX(5134), Value((-74.0)), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94337, NM(596), SITE(61133), t94338, uint32_t(6)); }); });
(void)({ const Value t94339 = p_45983; ({ const Value t94340[] = {TX(5131), Value(74.0), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94339, NM(596), SITE(61134), t94340, uint32_t(6)); }); });
return undefined;
}
// back 5761
Value w6639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46082 = c[0]; Value S37_46083 = c[1]; Value D9_46084 = c[2]; 
(void)({ const Value t94605 = p_46082; ({ const Value t94606[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94607 = p_46082; ({ const Value t94608[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6154), TX(6155), TX(6156)}; invoke(t94607, NM(1062), SITE(61319), t94608, uint32_t(7)); }); }), TX(6157), Value(1.4)}; invoke(t94605, NM(82), SITE(61320), t94606, uint32_t(8)); }); });

(void)f6640(Value((-62.0)), Value(4.0), Value(76.0), p_46082);
for (Walk t94609(get(self, NM(200), SITE(61321))); t94609.next();) { const Value t94610 = listOf(t94609.now()); Value x_46089 = element(t94610, 0.0); Value y_46090 = element(t94610, 1.0); Value r_46091 = element(t94610, 2.0);
(void)f6640(x_46089, y_46090, r_46091, p_46082);
}
(void)({ const Value t94611 = p_46082; ({ const Value t94612[] = {S37_46083, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6158), TX(6158), TX(6159)}), TX(6160)})}; invoke(t94611, NM(2509), SITE(61322), t94612, uint32_t(3)); }); });
(void)({ const Value t94613 = p_46082; ({ const Value t94614[] = {S37_46083, get(S37_46083, NM(1097), SITE(61323)), get(S37_46083, NM(288), SITE(61324)), Value(73.0), Value(2.6), TX(6160)}; invoke(t94613, NM(901), SITE(61325), t94614, uint32_t(6)); }); });
(void)({ const Value t94615 = p_46082; ({ const Value t94616[] = {S37_46083, Value(51.0), Value(13.0), TX(6158), made(SHAPE(1112), {G.TALL_126, TX(5728)})}; invoke(t94615, NM(2510), SITE(61326), t94616, uint32_t(5)); }); });
(void)({ const Value t94617 = p_46082; ({ const Value t94618[] = {add(TX(5290), get(S37_46083, NM(2511), SITE(61327))), Value((-62.0)), Value(34.0), Value(8.0), TX(6161)}; invoke(t94617, NM(596), SITE(61328), t94618, uint32_t(5)); }); });
for (Walk t94619(listed({listed({Value(0.0), TX(5249)}), listed({Value(1.0), TX(5247)}), listed({Value(5.0), TX(5292)})})); t94619.next();) { const Value t94620 = listOf(t94619.now()); Value i_46092 = element(t94620, 0.0); Value n3_46093 = element(t94620, 1.0);
(void)({ const Value t94621 = p_46082; ({ Arr* t94622 = array(4); spread(t94622, element(get(self, NM(200), SITE(61329)), i_46092)); t94622->push(Value((-120.0))); t94622->push(Value(120.0)); t94622->push(made(SHAPE(1142), {Value(4.0), n3_46093, TX(6158), TX(6162), Value(0.8), Value(7.6), Value(0.58)})); const Value t94622r = invoke(t94621, NM(1133), SITE(61330), t94622->a, uint32_t(t94622->n)); keep(t94622); t94622r; }); });
}
(void)({ const Value t94623 = p_46082; ({ const Value t94624[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3969), TX(6163)}; invoke(t94623, NM(82), SITE(61331), t94624, uint32_t(7)); }); });
return undefined;
}
// function 6012
Value w6668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46200 = c.fn->held_()[0]; const Value S37_46201 = c.fn->held_()[1];  Value i_46205 = c[0]; Value f3_46206 = c[1]; 
return ({ const Value t94997 = self; ({ const Value t94998[] = {p_46200, f3_46206, (({ double t94999 = (num(f3_46206) * num(get(S37_46201, NM(288), SITE(61567)))); less(Value(t94999), get(S37_46201, NM(1097), SITE(61568)), 3); }) ? TX(6225) : TX(6226))}; invoke(t94997, NM(1602), SITE(61569), t94998, uint32_t(3)); }); });
}
// live 6083
Value w6681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46242 = c[0]; Value S37_46243 = c[1]; Value D9_46244 = c[2]; Value v_46245 = c[3]; 
(void)({ const Value t95084[] = {Value(36.0), Value(function(w6682, "", 2, {v_46245, S37_46243, p_46242, self}, 2))}; call(G.rowOf_137, undefined, t95084, uint32_t(2)); });
(void)({ const Value t95085 = p_46242; ({ const Value t95086[] = {get(v_46245, NM(899), SITE(61629)), Value(88.0), Value((-46.0)), Value(44.0), TX(6239), TX(6240), made(SHAPE(1116), {Value(3.0), Value(84.0)})}; invoke(t95085, NM(2516), SITE(61630), t95086, uint32_t(7)); }); });
(void)({ const Value t95087 = p_46242; ({ const Value t95088[] = {get(v_46245, NM(2517), SITE(61631)), Value(90.0), Value((-10.0)), Value(9.6), TX(6241)}; invoke(t95087, NM(37), SITE(61632), t95088, uint32_t(5)); }); });
(void)({ const Value t95089 = p_46242; ({ const Value t95090[] = {get(v_46245, NM(35), SITE(61633)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95091 = v_46245; ({ const Value t95092[] = {TX(6242), TX(6243)}; invoke(t95091, NM(239), SITE(61634), t95092, uint32_t(2)); }); }), TX(6238), made(SHAPE(1115), {Value(40.0)})}; invoke(t95089, NM(2516), SITE(61635), t95090, uint32_t(7)); }); });
return undefined;
}
// function 6628
Value w6733(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46455 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3]; const Value t_46452 = c.fn->held_()[4]; const Value o_46453 = c.fn->held_()[5]; const double rpm_46480 = num(c.fn->held_()[6]); const bool on13_46466 = truthy(c.fn->held_()[7]); const Value L3_46465 = c.fn->held_()[8]; const Value v_46487 = c.fn->held_()[9]; const double first3_46475 = num(c.fn->held_()[10]); const Value last4_46474 = c.fn->held_()[11]; const Value said_46489 = c.fn->held_()[12]; const Value lit6_46488 = c.fn->held_()[13];  Value k_46511 = c[0]; Value i_46512 = c[1]; 
Value p_46513 = ({ const Value t95890[] = {x_46455, k_46511}; construct(G.Pen_109, t95890, uint32_t(2)); });
(void)({ const Value t95891 = get(self, NM(939), SITE(62325)); set(p_46513, NM(295), t95891, SITE(62326)); t95891; });
(void)({ const Value t95892 = quiet4_46464; set(p_46513, NM(2103), t95892, SITE(62327)); t95892; });
if (!truthy(i_46512)) {
(void)({ const Value t95893 = self; ({ const Value t95894[] = {p_46513, D9_46456, S37_46457, t_46452, o_46453, Value(rpm_46480), Value(on13_46466), Value((truthy(get(element(get(L3_46465, NM(2546), SITE(62330)), 0.0), NM(126), SITE(62331))) ? (num(get(element(get(L3_46465, NM(2546), SITE(62328)), 0.0), NM(126), SITE(62329))) / num(k_46511)) : 0.0))}; invoke(t95893, NM(1012), SITE(62332), t95894, uint32_t(8)); }); });
} else {
(void)({ const double t95895 = 0.0; set(v_46487, NM(2413), Value(t95895), SITE(62333)); t95895; });
}
(void)({ const bool t95896 = (first3_46475 < 0.5); set(p_46513, NM(326), Value(t95896), SITE(62334)); t95896; });
(void)({ const Value t95897 = (((less(last4_46474, Value(0.97), 0) && !truthy(get(D9_46456, NM(1955), SITE(62335)))) && !truthy(get(D9_46456, NM(2536), SITE(62336)))) ? Value(array()) : null); set(p_46513, NM(94), t95897, SITE(62337)); t95897; });
Value f3_46514 = element(get(L3_46465, NM(2546), SITE(62338)), i_46512);
if (truthy(said_46489)) {
{
(void)({ const double t95899 = (truthy(get(f3_46514, NM(126), SITE(62341))) ? (({ Value t95898 = get(f3_46514, NM(235), SITE(62339)); (num(t95898) - num(get(f3_46514, NM(7), SITE(62340)))); }) / num(k_46511)) : 0.0); set(said_46489, NM(7), Value(t95899), SITE(62342)); t95899; });
(void)({ const double t95901 = (truthy(get(f3_46514, NM(126), SITE(62345))) ? (({ Value t95900 = get(f3_46514, NM(128), SITE(62343)); (num(t95900) - num(get(f3_46514, NM(8), SITE(62344)))); }) / num(k_46511)) : 0.0); set(said_46489, NM(8), Value(t95901), SITE(62346)); t95901; });
(void)({ const double t95902 = (truthy(get(f3_46514, NM(126), SITE(62348))) ? (num(get(f3_46514, NM(126), SITE(62347))) / num(k_46511)) : 999.0); set(said_46489, NM(126), Value(t95902), SITE(62349)); t95902; });
}
}
(void)({ const Value t95903 = said_46489; set(p_46513, NM(517), t95903, SITE(62350)); t95903; });
(void)({ const Value t95904 = get(D9_46456, NM(790), SITE(62351)); ({ const Value t95905[] = {D9_46456, p_46513, S37_46457, self, v_46487}; invoke(t95904, NM(226), SITE(62352), t95905, uint32_t(5)); }); });
(void)({ const Value t95906 = null; set(p_46513, NM(517), t95906, SITE(62353)); t95906; });
(void)({ Value t95908; t95908 = ({ const Value t95909 = get(D9_46456, NM(359), SITE(62354)); if (t95909.none()) goto L95907; ({ const Value t95910[] = {D9_46456, p_46513, S37_46457, self}; invoke(t95909, NM(226), SITE(62355), t95910, uint32_t(4)); }); }); L95907: t95908; });
(void)({ const Value t95911 = get(p_46513, NM(94), SITE(62356)); put(lit6_46488, i_46512, t95911); t95911; });
(void)({ const Value t95912 = null; set(p_46513, NM(94), t95912, SITE(62357)); t95912; });
return undefined;
}
// w 7716
double f6866(Value q2_47091, Value r_47064, Value kc_47067) { 
return ({ double t97129 = (num(r_47064) * num(q2_47091)); Jmax(t97129, (0.75 / num(kc_47067))); });
}
// at 8251
Value w6932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97903 = get(G.TICK_206, NM(2301), SITE(64284)); !t97903.none() ? t97903 : ({ const Value t97902 = global(NM(1028), SITE(64285)); invoke(t97902, NM(939), SITE(64286), nullptr, uint32_t(0)); }); });
}
// function 9243
Value w7028(const Call& c) { (void)c;   const Value K_47945 = c.fn->held_()[0]; const Value X_47946 = c.fn->held_()[1]; const Value X2_47947 = c.fn->held_()[2];  Value t_47948 = c[0]; 
if (truthy(({ const bool t99044 = !equal(get(t_47948, NM(56), SITE(65197)), TX(52)); t99044 ? Value(t99044) : get(t_47948, NM(94), SITE(65198)); }))) {
return Value(false);
}
const Value t99045 = listOf(f29(get(K_47945, NM(119), SITE(65199)), t_47948)); Value a2_47949 = element(t99045, 0.0); Value b_47950 = element(t99045, 1.0);
return Value((less(X_47946, a2_47949, 1) && less(X2_47947, b_47950, 0)));
}
// function 9326
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47972 = c.fn->held_()[0]; const Value b_47973 = c.fn->held_()[1];  Value i_47974 = c[0]; 
return Value((((equal(get(i_47974, NM(56), SITE(65227)), TX(40)) || equal(get(i_47974, NM(56), SITE(65228)), TX(41))) && ({ Value t99072 = get(i_47974, NM(77), SITE(65229)); less(t99072, Value((num(a2_47972) - G.APART_323)), 1); })) && ({ Value t99073 = get(i_47974, NM(77), SITE(65230)); less(t99073, add(b_47973, Value(G.APART_323)), 0); })));
}
// constructor 11230
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48266 = c[0]; 
(void)({ const Value t99478 = w_48266; set(self, NM(4), t99478, SITE(65496)); t99478; });
(void)({ const Value t99479 = construct(global(NM(396), SITE(65497)), nullptr, uint32_t(0)); set(self, NM(1611), t99479, SITE(65498)); t99479; });
(void)({ const Value t99482 = ({ const Value t99481 = ({ Value t99480 = G.WATERS_446; element(t99480, get(get(w_48266, NM(78), SITE(65499)), NM(49), SITE(65500))); }); truthy(t99481) ? t99481 : Value(object()); }); set(self, NM(959), t99482, SITE(65501)); t99482; });
return self;
}
// area 11635
Value w7151(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value ink_48398 = c.fn->held_()[3]; const Value x_48395 = c.fn->held_()[4]; const Value m3_48397 = c.fn->held_()[5]; const Value dir_48399 = c.fn->held_()[6]; const Value y_48396 = c.fn->held_()[7];  Value l_48405 = c[0]; Value f3_48406 = c[1]; Value t99741 = c[2]; if (t99741.undef()) t99741 = Value(true); Value s2_48407 = t99741; 
(void)({ const Value t99742 = c2_48400; invoke(t99742, NM(159), SITE(65748), nullptr, uint32_t(0)); });
(void)({ const Value t99743 = l_48405; ({ const Value t99744[] = {Value(function(w7152, "", 2, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 2))}; invoke(t99743, NM(21), SITE(65749), t99744, uint32_t(1)); }); });
(void)({ const Value t99745 = c2_48400; invoke(t99745, NM(164), SITE(65750), nullptr, uint32_t(0)); });
for (Walk t99746((truthy(({ const Value t99747 = global(NM(154), SITE(65751)); ({ const Value t99748[] = {f3_48406}; invoke(t99747, NM(1467), SITE(65752), t99748, uint32_t(1)); }); })) ? f3_48406 : listed({f3_48406}))); t99746.next();) { Value q2_48411 = t99746.now();
{
(void)({ const Value t99749 = q2_48411; set(c2_48400, NM(25), t99749, SITE(65753)); t99749; });
(void)({ const Value t99750 = c2_48400; invoke(t99750, NM(161), SITE(65754), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48407)) {
{
(void)({ const Value t99751 = ink_48398; set(c2_48400, NM(158), t99751, SITE(65755)); t99751; });
(void)({ const Value t99752 = c2_48400; invoke(t99752, NM(163), SITE(65756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veil4 13875
Value f7343(double a2_49609, double b0_49610, double b1_49611, double w0_49612, double w1_49613, Value c2_49561, Value X_49565, Value r_49567, Value m3_49564, Value y_49566) { Globals& G = *now_; 
(void)({ const Value t102846 = c2_49561; invoke(t102846, NM(159), SITE(67767), nullptr, uint32_t(0)); });
{ double e_49614 = 0.0;
for (; (e_49614 <= 6.0); (e_49614 = (e_49614 + 1.0))) {
{
double u_49615 = (e_49614 / 6.0);
(void)({ const Value t102848 = c2_49561; ({ const Value t102849[] = {add(X_49565, Value(((((a2_49609 - (w0_49612 / 2.0)) - (((w1_49613 - w0_49612) / 2.0) * u_49615)) - (0.5 * num(({ const Value t102850[] = {Value(50.0), Value(e_49614)}; call(r_49567, undefined, t102850, uint32_t(2)); })))) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102851[] = {Value(b0_49610), Value(b1_49611), Value(u_49615)}; call(G.mix3_223, undefined, t102851, uint32_t(3)); })) * num(m3_49564))))}; invoke(t102848, NM(165), SITE(67768), t102849, uint32_t(2)); }); });
}
} }
{ double e_49616 = 6.0;
for (; (e_49616 >= 0.0); (e_49616 = (e_49616 - 1.0))) {
{
double u_49617 = (e_49616 / 6.0);
(void)({ const Value t102853 = c2_49561; ({ const Value t102854[] = {add(X_49565, Value(((((a2_49609 + (w0_49612 / 2.0)) + (((w1_49613 - w0_49612) / 2.0) * u_49617)) + (0.5 * num(({ const Value t102855[] = {Value(51.0), Value(e_49616)}; call(r_49567, undefined, t102855, uint32_t(2)); })))) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102856[] = {Value(b0_49610), Value(b1_49611), Value(u_49617)}; call(G.mix3_223, undefined, t102856, uint32_t(3)); })) * num(m3_49564))))}; invoke(t102853, NM(165), SITE(67769), t102854, uint32_t(2)); }); });
}
} }
(void)({ const Value t102857 = c2_49561; invoke(t102857, NM(164), SITE(67770), nullptr, uint32_t(0)); });
(void)({ const Value t102858 = c2_49561; invoke(t102858, NM(161), SITE(67771), nullptr, uint32_t(0)); });
return undefined;
}
// river2 15197
Value w7400(const Call& c) { (void)c;     Value K_50071 = c[0]; 
return ({ const Value t104477 = get(({ Value t104475 = get(K_50071, NM(372), SITE(69024)); element(t104475, get(K_50071, NM(373), SITE(69025))); }), NM(421), SITE(69026)); truthy(t104477) ? t104477 : get(({ Value t104476 = get(K_50071, NM(372), SITE(69027)); element(t104476, get(K_50071, NM(375), SITE(69028))); }), NM(421), SITE(69029)); });
}
// function 16459
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value K_50821 = c[0]; Value i_50822 = c[1]; Value T4_50823 = c[2]; 
return ({ const Value t106816 = G.sights2_579; ({ const Value t106817[] = {K_50821, i_50822, T4_50823}; invoke(t106816, NM(2666), SITE(70418), t106817, uint32_t(3)); }); });
}
// foothills 16519
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value X_50895 = c[0]; Value z_50896 = c[1]; Value base10_50897 = c[2]; Value k_50898 = c[3]; Value sd_50899 = c[4]; 
Value q2_50900 = ({ const Value t106903[] = {sd_50899, add(k_50898, Value(40.0)), Value((num(X_50895) / ((num(z_50896) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t106903, uint32_t(3)); }); Value R3_50901 = ({ const Value t106904[] = {sd_50899, k_50898, Value((num(X_50895) / ((num(z_50896) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t106904, uint32_t(3)); }); double off3_50902 = Jmax(0.0, (num(z_50896) - 36.0));
if (less(z_50896, Value(5000.0), 0)) {
return Value(({ Value t106906 = add(base10_50897, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50902)) / 92.0)))) * (({ double t106905 = (num(R3_50901) * 1.05); (t106905 + (num(q2_50900) * 0.3)); }) + 0.2)))); (num(t106906) - (num(z_50896) * 0.0015)); }));
}
double r_50903 = (1.0 - std::fabs(num(({ const Value t106907[] = {sd_50899, k_50898, Value((num(X_50895) / ((num(z_50896) * 0.3) + 1300.0)))}; call(G.noise_227, undefined, t106907, uint32_t(3)); })))); double r22_50904 = (1.0 - std::fabs(num(({ const Value t106908[] = {sd_50899, add(k_50898, Value(40.0)), Value((num(X_50895) / ((num(z_50896) * 0.09) + 420.0)))}; call(G.noise_227, undefined, t106908, uint32_t(3)); })))); double r32_50905 = (1.0 - std::fabs(num(({ const Value t106909[] = {sd_50899, add(k_50898, Value(60.0)), Value((num(X_50895) / ((num(z_50896) * 0.03) + 120.0)))}; call(G.noise_227, undefined, t106909, uint32_t(3)); }))));
return add(base10_50897, Value((less(z_50896, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50903) * r_50903)) + (120.0 * r22_50904)) : (less(z_50896, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50903) * r_50903)) + ((460.0 * r22_50904) * r22_50904)) + (110.0 * r32_50905)) : (((1250.0 + ((1650.0 * r_50903) * r_50903)) + ((620.0 * r22_50904) * r22_50904)) + (170.0 * r32_50905))))));
}
// whitegate 18020
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_51461 = c[0]; Value q2_51462 = c[1]; Value T4_51463 = c[2]; 
Value P14_51464 = f126(K_51461, T4_51463, undefined); Value w_51465 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51466 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108099(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108099.next();) { Value a2_51467 = t108099.now();
(void)({ const Value t108100 = P14_51464; ({ const Value t108101[] = {Value((num(a2_51467) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51467, Value(2.4)) || equal(a2_51467, Value((-2.6)))) ? 4.0 : 3.4)), w_51465}; invoke(t108100, NM(82), SITE(71230), t108101, uint32_t(5)); }); });
}
(void)({ const Value t108102 = P14_51464; ({ const Value t108103[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51465}; invoke(t108102, NM(245), SITE(71231), t108103, uint32_t(2)); }); });
(void)({ const Value t108104 = P14_51464; ({ const Value t108105[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51466}; invoke(t108104, NM(82), SITE(71232), t108105, uint32_t(5)); }); });
(void)({ const Value t108106 = P14_51464; ({ const Value t108107[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51466}; invoke(t108106, NM(82), SITE(71233), t108107, uint32_t(5)); }); });
(void)({ const Value t108108 = P14_51464; ({ const Value t108109[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51465, Value(1.2)}; invoke(t108108, NM(246), SITE(71234), t108109, uint32_t(3)); }); });
(void)({ const Value t108110 = P14_51464; ({ const Value t108111[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108110, NM(231), SITE(71235), t108111, uint32_t(4)); }); });
if (less(get(K_51461, NM(276), SITE(71236)), Value(0.4), 0)) {
(void)({ const Value t108112[] = {P14_51464, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_649, undefined, t108112, uint32_t(7)); });
(void)({ const Value t108113[] = {P14_51464, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_649, undefined, t108113, uint32_t(7)); });
}
return undefined;
}
// species 18712
Value w7677(const Call& c) { (void)c;     Value r_51841 = c[0]; 
return (less(r_51841, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// bikes 20247
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51950 = c[0]; Value a2_51951 = c[1]; Value b_51952 = c[2]; Value y_51953 = c[3]; 
double m3_51954 = (num(add(a2_51951, b_51952)) / 2.0); double r_51955 = 0.3;
for (Walk t109305(listed({Value((m3_51954 - 0.48)), Value((m3_51954 + 0.48))})); t109305.next();) { Value x_51956 = t109305.now();
{
(void)({ const Value t109306 = c2_51950; ({ const Value t109307[] = {add(x_51956, Value(r_51955)), add(y_51953, Value(0.38))}; invoke(t109306, NM(166), SITE(71940), t109307, uint32_t(2)); }); });
(void)({ const Value t109308 = c2_51950; ({ const Value t109309[] = {x_51956, add(y_51953, Value(0.38)), Value(r_51955), Value(0.0), Value(G.TAU13_712)}; invoke(t109308, NM(175), SITE(71941), t109309, uint32_t(5)); }); });
}
}
(void)({ const Value t109310 = c2_51950; ({ const Value t109311[] = {Value((m3_51954 - 0.48)), add(y_51953, Value(0.38))}; invoke(t109310, NM(166), SITE(71942), t109311, uint32_t(2)); }); });
(void)({ const Value t109312 = c2_51950; ({ const Value t109313[] = {Value((m3_51954 - 0.15)), add(y_51953, Value(0.82))}; invoke(t109312, NM(165), SITE(71943), t109313, uint32_t(2)); }); });
(void)({ const Value t109314 = c2_51950; ({ const Value t109315[] = {Value((m3_51954 + 0.36)), add(y_51953, Value(0.86))}; invoke(t109314, NM(165), SITE(71944), t109315, uint32_t(2)); }); });
(void)({ const Value t109316 = c2_51950; ({ const Value t109317[] = {Value(m3_51954), add(y_51953, Value(0.36))}; invoke(t109316, NM(165), SITE(71945), t109317, uint32_t(2)); }); });
(void)({ const Value t109318 = c2_51950; invoke(t109318, NM(164), SITE(71946), nullptr, uint32_t(0)); });
(void)({ const Value t109319 = c2_51950; ({ const Value t109320[] = {Value((m3_51954 - 0.18)), add(y_51953, Value(0.92))}; invoke(t109319, NM(166), SITE(71947), t109320, uint32_t(2)); }); });
(void)({ const Value t109321 = c2_51950; ({ const Value t109322[] = {Value(m3_51954), add(y_51953, Value(0.36))}; invoke(t109321, NM(165), SITE(71948), t109322, uint32_t(2)); }); });
(void)({ const Value t109323 = c2_51950; ({ const Value t109324[] = {Value((m3_51954 + 0.3)), add(y_51953, Value(0.98))}; invoke(t109323, NM(166), SITE(71949), t109324, uint32_t(2)); }); });
(void)({ const Value t109325 = c2_51950; ({ const Value t109326[] = {Value((m3_51954 + 0.48)), add(y_51953, Value(0.38))}; invoke(t109325, NM(165), SITE(71950), t109326, uint32_t(2)); }); });
(void)({ const Value t109327 = c2_51950; ({ const Value t109328[] = {Value((m3_51954 - 0.28)), add(y_51953, Value(0.92))}; invoke(t109327, NM(166), SITE(71951), t109328, uint32_t(2)); }); });
(void)({ const Value t109329 = c2_51950; ({ const Value t109330[] = {Value((m3_51954 - 0.06)), add(y_51953, Value(0.92))}; invoke(t109329, NM(165), SITE(71952), t109330, uint32_t(2)); }); });
(void)({ const Value t109331 = c2_51950; ({ const Value t109332[] = {a2_51951, add(y_51953, Value(0.06))}; invoke(t109331, NM(166), SITE(71953), t109332, uint32_t(2)); }); });
(void)({ const Value t109333 = c2_51950; ({ const Value t109334[] = {add(b_51952, Value(0.1)), add(y_51953, Value(0.06))}; invoke(t109333, NM(165), SITE(71954), t109334, uint32_t(2)); }); });
return undefined;
}
// function 20587
Value w7735(const Call& c) { (void)c;   const Value h4_51983 = c.fn->held_()[0];  Value n3_51984 = c[0]; 
return ({ const Value t109384[] = {({ const Value t109385 = h4_51983; ({ const Value t109386[] = {n3_51984, add(n3_51984, Value(2.0))}; invoke(t109385, NM(211), SITE(71980), t109386, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(71979)), undefined, t109384, uint32_t(2)); });
}
// fresh 22192
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111021 = null; set(self, NM(1703), t111021, SITE(73737)); t111021; });
(void)({ const double t111022 = 0.0; set(self, NM(2701), Value(t111022), SITE(73738)); t111022; });
(void)({ const double t111023 = 0.0; set(self, NM(871), Value(t111023), SITE(73739)); t111023; });
return undefined;
}
// past 22368
Value w7888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52670 = c[0]; Value d_52671 = c[1]; Value dz_52672 = c[2]; 
(void)(d_52671 = Value(({ double t111244 = Jmax(0.0, std::fabs(num(d_52671))); (t111244 / G.LANE_229); })));
double D9_52673 = ({ Value t111245 = d_52671; Jmax(num(t111245), (std::fabs(num(dz_52672)) / G.LANE_229)); }); double a2_52674 = ({ double t111249 = ({ Value t111247 = ({ const Value t111246[] = {o_52670, Value(2.0)}; call(G.sway_805, undefined, t111246, uint32_t(2)); }); (num(t111247) * num(get(self, NM(642), SITE(73970)))); }); (t111249 * num(({ const Value t111248 = self; invoke(t111248, NM(2757), SITE(73971), nullptr, uint32_t(0)); }))); }); double k_52675 = 0.98; double V3_52676 = Jmin(num(({ const Value t111250 = self; ({ const Value t111251[] = {o_52670}; invoke(t111250, NM(1590), SITE(73972), t111251, uint32_t(1)); }); })), std::sqrt(((D9_52673 * a2_52674) / k_52675))); double A3_52677 = (((V3_52676 * V3_52676) / 2.0) / a2_52674); double B12_52678 = ((((k_52675 * V3_52676) * V3_52676) / a2_52674) - A3_52677); double back5_52679 = (D9_52673 - num(d_52671));
return add(({ Value t111254 = ({ const Value t111252 = self; ({ const Value t111253[] = {o_52670, dz_52672, Value(a2_52674)}; invoke(t111252, NM(958), SITE(73973), t111253, uint32_t(3)); }); }); add(t111254, Value((less(d_52671, Value(A3_52677), 0) ? std::sqrt(((2.0 * num(d_52671)) / a2_52674)) : ((back5_52679 >= B12_52678) ? ((V3_52676 / a2_52674) + ((num(d_52671) - A3_52677) / V3_52676)) : (((V3_52676 / a2_52674) + (((D9_52673 - A3_52677) - B12_52678) / V3_52676)) + ((((V3_52676 - std::sqrt((((V3_52676 * V3_52676) * Jmax(0.0, back5_52679)) / Jmax(0.000001, B12_52678)))) * 2.0) * B12_52678) / (V3_52676 * V3_52676))))))); }), Value(0.04));
}
// lane 22595
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52845 = c[0]; 
(void)({ const Value t111580 = null; set(self, NM(135), t111580, SITE(74254)); t111580; });
(void)({ const Value t111581 = x_52845; set(self, NM(183), t111581, SITE(74255)); t111581; });
return undefined;
}
// soon 22901
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111963 = c[0]; if (t111963.undef()) t111963 = get(get(self, NM(830), SITE(74655)), NM(167), SITE(74656)); Value v_53002 = t111963; 
return ({ const Value t111964[] = {Value(((22.0 - std::fabs(num(v_53002))) / 11.0))}; call(G.clamp4_222, undefined, t111964, uint32_t(1)); });
}
// function 23489
Value w7986(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53260 = c[0]; 
return ({ const bool t112885 = !truthy(element(q2_53260, 3.0)); t112885 ? Value(t112885) : ({ const Value t112882 = q2_53260; const Value t112883 = element(t112882, Value(3.0)); ({ const Value t112884[] = {get(self, NM(939), SITE(75652))}; call(t112883, t112882, t112884, uint32_t(1)); }); }); });
}
// patience 23684
Value w8009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53383 = c[0]; Value t_53384 = c[1]; 
bool back5_53385 = ((less(get(self, NM(1463), SITE(75969)), Value(0.3), 0) || ({ Value t113211 = get(self, NM(1463), SITE(75970)); equal(t113211, ({ 0.0; undefined; })); })) && less(get(self, NM(924), SITE(75971)), Value(0.75), 0)); Value alone_53386 = ({ const Value t113215 = ({ const Value t113212 = get(get(self, NM(552), SITE(75972)), NM(101), SITE(75973)); !truthy(t113212) ? t113212 : get(get(self, NM(552), SITE(75974)), NM(2761), SITE(75975)); }); !truthy(t113215) ? t113215 : Value(!truthy(({ const Value t113213 = get(self, NM(183), SITE(75976)); ({ const Value t113214[] = {Value(function(w8010, "", 1, {self}, 2))}; invoke(t113213, NM(55), SITE(75977), t113214, uint32_t(1)); }); }))); });
return Value(less(t_53384, Value((back5_53385 ? 1.0 : ({ double t113217 = (1.7 + (0.8 * num(({ const Value t113216[] = {Value(double(i32(num(get(o_53383, NM(49), SITE(75978)))) | i32(0.0))), Value(379.0)}; call(G.hash_226, undefined, t113216, uint32_t(2)); })))); (t113217 + (truthy(alone_53386) ? 0.6 : 0.0)); }))), 0));
}
// heavy 24988
Value w8112(const Call& c) { (void)c;      
return made(SHAPE(890), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// bow 25006
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53842 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114737[] = {t_53842, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114737, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114738[] = {t_53842, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114738, uint32_t(4)); }))))});
}
// joint 25074
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53891 = c[0]; Value b_53892 = c[1]; Value p_53893 = c[2]; Value q2_53894 = c[3]; Value s2_53895 = c[4]; 
double dx_53896 = ({ Value t114809 = element(b_53892, 0.0); (num(t114809) - num(element(a2_53891, 0.0))); }); double dy_53897 = ({ Value t114810 = element(b_53892, 1.0); (num(t114810) - num(element(a2_53891, 1.0))); }); Value d_53898 = ({ const Value t114812 = ({ const Value t114811[] = {Value(dx_53896), Value(dy_53897)}; call(G.hypot2_852, undefined, t114811, uint32_t(2)); }); truthy(t114812) ? t114812 : Value(0.000001); });
double top2_53899 = (num(add(p_53893, q2_53894)) * 0.999);
if (less(d_53898, Value(top2_53899), 1)) {
{
(void)(dx_53896 = ({ double t114813 = dx_53896; (t114813 * (top2_53899 / num(d_53898))); }));
(void)(dy_53897 = ({ double t114814 = dy_53897; (t114814 * (top2_53899 / num(d_53898))); }));
(void)(d_53898 = Value(top2_53899));
(void)(b_53892 = listed({({ Value t114815 = element(a2_53891, 0.0); add(t114815, Value(dx_53896)); }), ({ Value t114816 = element(a2_53891, 1.0); add(t114816, Value(dy_53897)); })}));
}
}
double u_53900 = ({ double t114820 = ({ double t114819 = ({ double t114817 = (num(p_53893) * num(p_53893)); (t114817 - (num(q2_53894) * num(q2_53894))); }); (t114819 + ({ Value t114818 = d_53898; (num(t114818) * num(d_53898)); })); }); (t114820 / (2.0 * num(d_53898))); }); Value v_53901 = ({ const Value t114821[] = {({ const Value t114822[] = {Value(0.0), Value(((num(p_53893) * num(p_53893)) - (u_53900 * u_53900)))}; call(G.max2_849, undefined, t114822, uint32_t(2)); })}; call(G.sqrt2_853, undefined, t114821, uint32_t(1)); });
return listed({listed({Value(({ Value t114826 = ({ Value t114824 = element(a2_53891, 0.0); add(t114824, Value((({ double t114823 = dx_53896; (t114823 / num(d_53898)); }) * u_53900))); }); (num(t114826) - ((({ double t114825 = dy_53897; (t114825 / num(d_53898)); }) * num(v_53901)) * num(s2_53895))); })), ({ Value t114830 = ({ Value t114828 = element(a2_53891, 1.0); add(t114828, Value((({ double t114827 = dy_53897; (t114827 / num(d_53898)); }) * u_53900))); }); add(t114830, Value(((({ double t114829 = dx_53896; (t114829 / num(d_53898)); }) * num(v_53901)) * num(s2_53895)))); })}), b_53892});
}
// box3 29371
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value x_54401 = c[0]; Value y_54402 = c[1]; Value len2_54403 = c[2]; Value wid_54404 = c[3]; Value t115751 = c[4]; if (t115751.undef()) t115751 = Value(0.0); Value yaw_54405 = t115751; 
return made(SHAPE(89), {x_54401, y_54402, Value((num(len2_54403) / 2.0)), Value((num(wid_54404) / 2.0)), ({ const Value t115752[] = {yaw_54405}; call(G.cos5_996, undefined, t115752, uint32_t(1)); }), ({ const Value t115753[] = {yaw_54405}; call(G.sin5_995, undefined, t115753, uint32_t(1)); })});
}
// pay 29688
static Sleeper g8330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54522 = c[0]; 
Value S37_54523 = get(a2_54522, NM(601), SITE(78530)); Value p_54524 = get(self, NM(221), SITE(78531));
if (!truthy(({ const Value t116035 = get(self, NM(554), SITE(78532)); ({ const Value t116036[] = {a2_54522}; invoke(t116035, NM(277), SITE(78533), t116036, uint32_t(1)); }); }))) {
(void)({ const Value t116037 = get(self, NM(554), SITE(78534)); ({ const Value t116038[] = {a2_54522}; invoke(t116037, NM(2), SITE(78535), t116038, uint32_t(1)); }); });
}
Value at14_54525 = Value((-1.0)); Value t_54526 = Value(0.0);
while ((less(t_54526, Value(50.0), 0) && !truthy(get(self, NM(2819), SITE(78536))))) {
{
Value n3_54528 = ({ const Value t116039 = get(self, NM(554), SITE(78537)); ({ const Value t116040[] = {a2_54522}; invoke(t116039, NM(357), SITE(78538), t116040, uint32_t(1)); }); });
if (less(n3_54528, Value(0.0), 0)) {
break;
}
if (!equal(n3_54528, at14_54525)) {
{
(void)(at14_54525 = n3_54528);
(void)(co_await Each{({ const Value t116041 = a2_54522; ({ const Value t116042[] = {Value(({ Value t116044 = get(p_54524, NM(863), SITE(78539)); (num(t116044) - ({ double t116043 = ((num(get(p_54524, NM(77), SITE(78540))) * 0.72) * num(n3_54528)); (t116043 * (less(n3_54528, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t116045 = get(G.IN_1051, NM(871), SITE(78541)); (num(t116045) - (0.16 * double(i32(num(n3_54528)) & i32(1.0)))); })), made(SHAPE(1420), {Value(true)})}; invoke(t116041, NM(918), SITE(78542), t116042, uint32_t(3)); }); })});
(void)({ const Value t116046 = get(p_54524, NM(77), SITE(78543)); set(a2_54522, NM(114), t116046, SITE(78544)); t116046; });
(void)({ const Value t116049 = (truthy(n3_54528) ? ({ const Value t116047 = S37_54523; ({ const Value t116048[] = {TX(60), TX(941), TX(59)}; invoke(t116047, NM(919), SITE(78545), t116048, uint32_t(3)); }); }) : TX(58)); set(a2_54522, NM(113), t116049, SITE(78546)); t116049; });
}
} else {
if (!truthy(n3_54528)) {
break;
}
}
(void)(t_54526 = ({ Value t116050 = t_54526; add(t116050, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2819), SITE(78547)))) {
{
(void)({ const Value t116051 = a2_54522; set(self, NM(2818), t116051, SITE(78548)); t116051; });
(void)({ const Value t116052 = get(p_54524, NM(77), SITE(78549)); set(a2_54522, NM(114), t116052, SITE(78550)); t116052; });
(void)(co_await Each{({ const Value t116053 = a2_54522; ({ const Value t116054[] = {TX(58), ({ const Value t116055 = S37_54523; ({ const Value t116056[] = {Value(1.4), Value(3.0)}; invoke(t116055, NM(115), SITE(78551), t116056, uint32_t(2)); }); })}; invoke(t116053, NM(922), SITE(78552), t116054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116057 = a2_54522; ({ const Value t116058[] = {TX(180), ({ const Value t116059 = S37_54523; ({ const Value t116060[] = {Value(1.0), Value(2.0)}; invoke(t116059, NM(115), SITE(78553), t116060, uint32_t(2)); }); })}; invoke(t116057, NM(922), SITE(78554), t116058, uint32_t(2)); }); })});
(void)({ const Value t116061 = S37_54523; ({ const Value t116062[] = {TX(6712), Value((-28.0)), a2_54522}; invoke(t116061, NM(902), SITE(78555), t116062, uint32_t(3)); }); });
(void)({ const Value t116064 = add(({ const Value t116063 = get(self, NM(2820), SITE(78556)); truthy(t116063) ? t116063 : Value(0.0); }), Value(1.0)); set(self, NM(2820), t116064, SITE(78557)); t116064; });
(void)(co_await Each{({ const Value t116065 = a2_54522; ({ const Value t116066[] = {TX(470), ({ const Value t116067 = S37_54523; ({ const Value t116068[] = {Value(0.8), Value(1.4)}; invoke(t116067, NM(115), SITE(78558), t116068, uint32_t(2)); }); })}; invoke(t116065, NM(922), SITE(78559), t116066, uint32_t(2)); }); })});
if (truthy(({ const Value t116069 = S37_54523; ({ const Value t116070[] = {Value(0.3)}; invoke(t116069, NM(221), SITE(78560), t116070, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116071 = a2_54522; ({ const Value t116072[] = {TX(731), Value(1.6)}; invoke(t116071, NM(922), SITE(78561), t116072, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116073 = null; set(self, NM(2818), t116073, SITE(78562)); t116073; });
(void)({ const Value t116074 = TX(61); set(a2_54522, NM(113), t116074, SITE(78563)); t116074; });
Value i_54527 = ({ const Value t116075 = get(self, NM(554), SITE(78564)); ({ const Value t116076[] = {a2_54522}; invoke(t116075, NM(357), SITE(78565), t116076, uint32_t(1)); }); });
if (less(i_54527, Value(0.0), 3)) {
(void)({ const Value t116077 = get(self, NM(554), SITE(78566)); ({ const Value t116078[] = {i_54527, Value(1.0)}; invoke(t116077, NM(318), SITE(78567), t116078, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 37486
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0];   
return Value(({ Value t120844 = get(self, NM(7), SITE(82312)); (num(t120844) - ({ double t120843 = (num(get(g_55537, NM(58), SITE(82313))) / 2.0); (t120843 * num(({ const Value t120842 = get(g_55537, NM(114), SITE(82314)); truthy(t120842) ? t120842 : Value(1.0); }))); })); }));
}
// stories 37769
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121314 = lengthOf(({ const Value t121310 = get(self, NM(2849), SITE(82777)); ({ const Value t121311[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121310, NM(52), SITE(82778), t121311, uint32_t(1)); }); }), SITE(82779)); add(t121314, lengthOf(({ const Value t121312 = get(get(self, NM(1399), SITE(82780)), NM(183), SITE(82781)); ({ const Value t121313[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121312, NM(52), SITE(82782), t121313, uint32_t(1)); }); }), SITE(82783))); });
}
// spot 37885
Value w8705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55731 = c[0]; 
if ((({ Value t121532 = get(p_55731, NM(965), SITE(82982)); !equal(t121532, ({ 0.0; undefined; })); }) && !(({ Value t121533 = get(p_55731, NM(965), SITE(82983)); less(t121533, add(element(get(self, NM(322), SITE(82984)), 0.0), Value(1.0)), 1); }) && ({ Value t121534 = get(p_55731, NM(965), SITE(82985)); less(t121534, Value((num(element(get(self, NM(322), SITE(82986)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55731, NM(901), SITE(82987)), TX(663))) {
{
Value F6_55746 = ({ const Value t121536 = ({ const Value t121535 = get(self, NM(1547), SITE(82988)); truthy(t121535) ? t121535 : Value(array()); }); ({ const Value t121537[] = {Value(function(w8706, "", 1, {self}, 2))}; invoke(t121536, NM(52), SITE(82989), t121537, uint32_t(1)); }); });
return (({ Value t121538 = lengthOf(F6_55746, SITE(82991)); less(t121538, Value((truthy(get(self, NM(1735), SITE(82992))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1472), {get(element(F6_55746, 0.0), NM(7), SITE(82990)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55732 = box((truthy(({ const Value t121543 = global(NM(154), SITE(82998)); ({ const Value t121544[] = {get(p_55731, NM(901), SITE(82999))}; invoke(t121543, NM(1467), SITE(83000), t121544, uint32_t(1)); }); })) ? ({ Value t121541 = get(p_55731, NM(901), SITE(82993)); element(t121541, double(i32(({ Value t121540 = ({ const Value t121539 = self; invoke(t121539, NM(1269), SITE(82994), nullptr, uint32_t(0)); }); (num(t121540) * num(lengthOf(get(p_55731, NM(901), SITE(82995)), SITE(82996)))); })) | i32(0.0))); }) : ({ const Value t121542 = get(p_55731, NM(901), SITE(82997)); truthy(t121542) ? t121542 : TX(62); })));
Value w_55733 = ({ const Value t121545 = get(p_55731, NM(4), SITE(83001)); truthy(t121545) ? t121545 : Value(2.4); });
if ((((equal(zn_55732->v, TX(662)) && !equal(get(get(self, NM(929), SITE(83002)), NM(56), SITE(83003)), TX(41))) && ({ Value t121546 = element(get(self, NM(322), SITE(83004)), 0.0); less(t121546, Value(((-12.0) - num(w_55733))), 1); })) && ({ Value t121547 = element(get(self, NM(322), SITE(83005)), 1.0); less(t121547, add(Value(18.0), w_55733), 0); }))) {
(void)(zn_55732->v = TX(669));
}
if (equal(zn_55732->v, TX(678))) {
(void)(zn_55732->v = TX(669));
}
Value z_55734 = ((equal(zn_55732->v, TX(699)) && equal(get(get(self, NM(929), SITE(83007)), NM(56), SITE(83008)), TX(41))) ? Value(22.9) : ({ const Value t121549 = ({ Value t121548 = G.Z2_1170; element(t121548, zn_55732->v); }); !t121549.none() ? t121549 : get(G.Z2_1170, NM(111), SITE(83006)); })); Value E2_55735 = get(self, NM(805), SITE(83009)); double near13_55736 = (truthy(E2_55735) ? ({ Value t121550 = add(z_55734, get(E2_55735, NM(285), SITE(83010))); (num(t121550) / num(add(Value(21.5), get(E2_55735, NM(285), SITE(83011))))); }) : 1.0); const Value t121553 = listOf(({ const Value t121551 = get(self, NM(322), SITE(83012)); ({ const Value t121552[] = {Value(function(w8707, "", 1, {E2_55735, Value(near13_55736)}, 2))}; invoke(t121551, NM(16), SITE(83013), t121552, uint32_t(1)); }); })); Value a2_55737 = element(t121553, 0.0); Value b_55738 = element(t121553, 1.0); Value P14_55739 = get(self, NM(929), SITE(83014)); Value R3_55740 = (equal(get(P14_55739, NM(56), SITE(83015)), TX(41)) ? made(SHAPE(1473), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1474), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121555 = listOf(({ const Value t121554 = element(R3_55740, zn_55732->v); truthy(t121554) ? t121554 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55741 = element(t121555, 0.0); Value hi_55742 = element(t121555, 1.0); Value A3_55743 = ({ const Value t121556[] = {lo_55741, add(add(a2_55737, Value((num(w_55733) / 2.0))), Value(0.6))}; call(G.max8_1163, undefined, t121556, uint32_t(2)); }); Value B12_55744 = ({ const Value t121557[] = {hi_55742, Value(((num(b_55738) - (num(w_55733) / 2.0)) - 0.6))}; call(G.min8_1162, undefined, t121557, uint32_t(2)); });
if (less(B12_55744, A3_55743, 0)) {
return (truthy(get(p_55731, NM(904), SITE(83016))) ? made(SHAPE(1472), {({ const Value t121558[] = {Value((num(add(a2_55737, b_55738)) / 2.0)), lo_55741, hi_55742}; call(G.clamp6_1168, undefined, t121558, uint32_t(3)); }), z_55734, Value(0.0), zn_55732->v}) : null);
}
Value best2_55745 = null;
{ double n3_55749 = 0.0;
for (; (n3_55749 < 48.0); (n3_55749 = (n3_55749 + 1.0))) {
{
Value x_55750 = add(A3_55743, Value(({ double t121561 = (num(B12_55744) - num(A3_55743)); (t121561 * num(({ const Value t121560 = self; invoke(t121560, NM(1269), SITE(83017), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55732->v, TX(662)) && !equal(get(P14_55739, NM(56), SITE(83018)), TX(41))) && less(x_55750, Value((-11.0)), 1)) && less(x_55750, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121566 = ({ const bool t121562 = equal(zn_55732->v, TX(678)); !t121562 ? Value(t121562) : get(self, NM(846), SITE(83019)); }); !truthy(t121566) ? t121566 : Value(({ Value t121565 = ({ const Value t121563[] = {Value((num(x_55750) - num(get(get(self, NM(846), SITE(83020)), NM(7), SITE(83021)))))}; call(G.abs7_1164, undefined, t121563, uint32_t(1)); }); less(t121565, Value(({ double t121564 = (num(get(get(self, NM(846), SITE(83022)), NM(58), SITE(83023))) / 2.0); (t121564 + (num(w_55733) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55732->v, TX(1078)) || equal(zn_55732->v, TX(62))) && ({ Value t121569 = ({ const Value t121567[] = {Value((num(x_55750) - num(({ const Value t121568 = get(P14_55739, NM(861), SITE(83024)); !t121568.none() ? t121568 : Value(99.0); }))))}; call(G.abs7_1164, undefined, t121567, uint32_t(1)); }); less(t121569, Value(((num(w_55733) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121570 = get(self, NM(2849), SITE(83025)); ({ const Value t121571[] = {Value(function(w8708, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55732), 0), x_55750, w_55733}, 2))}; invoke(t121570, NM(55), SITE(83026), t121571, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121572 = self; ({ const Value t121573[] = {x_55750, z_55734, w_55733, Value((n3_55749 > 43.0))}; invoke(t121572, NM(2855), SITE(83027), t121573, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55751 = ({ const Value t121574 = self; ({ const Value t121575[] = {x_55750, z_55734, Value(((equal(get(p_55731, NM(126), SITE(83028)), Value(0.0)) && less(w_55733, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121574, NM(2856), SITE(83029), t121575, uint32_t(3)); }); });
if (less(cover3_55751, Value(0.05), 1)) {
{
if ((!truthy(best2_55745) || less(cover3_55751, get(best2_55745, NM(847), SITE(83030)), 0))) {
(void)(best2_55745 = made(SHAPE(1475), {x_55750, z_55734, w_55733, zn_55732->v, cover3_55751}));
}
continue;
}
}
return made(SHAPE(1472), {x_55750, z_55734, w_55733, zn_55732->v});
}
} }
if (truthy(best2_55745)) {
return best2_55745;
}
return (truthy(get(p_55731, NM(904), SITE(83032))) ? made(SHAPE(1472), {add(A3_55743, Value(({ double t121577 = (num(B12_55744) - num(A3_55743)); (t121577 * num(({ const Value t121576 = self; invoke(t121576, NM(1269), SITE(83031), nullptr, uint32_t(0)); }))); }))), z_55734, Value(0.0), zn_55732->v}) : null);
}
// function 38141
Value w8756(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value x_55901 = c.fn->held_()[3]; const Value m3_55903 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  const Value t121948 = listOf(c[0]); Value u_55920 = element(t121948, 0.0); Value v_55921 = element(t121948, 1.0); Value i_55922 = c[1]; 
return ({ const Value t121949 = c2_55905; const Value t121950 = element(t121949, (truthy(i_55922) ? TX(102) : TX(103))); ({ const Value t121951[] = {f8752(u_55920, x_55901, m3_55903, d_55906), Value(f8753(v_55921, y_55902, m3_55903))}; call(t121950, t121949, t121951, uint32_t(2)); }); });
}
// step 38611
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56463 = c[0]; 
double dt_56464 = (({ Value t122702 = get(self, NM(123), SITE(83723)); equal(t122702, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122701 = get(st4_56463, NM(123), SITE(83721)); (num(t122701) - num(get(self, NM(123), SITE(83722)))); })); bool jump_56465 = (((({ Value t122703 = get(self, NM(123), SITE(83724)); equal(t122703, ({ 0.0; undefined; })); }) || (dt_56464 < 0.0)) || (dt_56464 > 2.0)) || ({ double t122706 = std::fabs(({ double t122705 = ({ Value t122704 = get(st4_56463, NM(77), SITE(83725)); (num(t122704) - num(get(self, NM(77), SITE(83726)))); }); (t122705 - (num(get(st4_56463, NM(167), SITE(83727))) * dt_56464)); })); (t122706 > (60.0 + std::fabs(num(get(st4_56463, NM(167), SITE(83728)))))); }));
(void)({ const Value t122707 = get(st4_56463, NM(123), SITE(83729)); set(self, NM(123), t122707, SITE(83730)); t122707; });
(void)({ const Value t122708 = get(st4_56463, NM(77), SITE(83731)); set(self, NM(77), t122708, SITE(83732)); t122708; });
if (jump_56465) {
{
(void)({ const double t122709 = 0.0; set(get(self, NM(183), SITE(83733)), NM(54), Value(t122709), SITE(83734)); t122709; });
(void)({ const double t122711 = Jmod(std::fabs(({ double t122710 = (Jround(num(get(st4_56463, NM(77), SITE(83735)))) * 13.0); (t122710 + Jround(num(get(st4_56463, NM(123), SITE(83736))))); })), 1000000.0); set(self, NM(115), Value(t122711), SITE(83737)); t122711; });
(void)({ const double t122713 = (4.0 * num(({ const Value t122712 = self; invoke(t122712, NM(1269), SITE(83738), nullptr, uint32_t(0)); }))); set(self, NM(856), Value(t122713), SITE(83739)); t122713; });
if (less(({ const Value t122714 = self; invoke(t122714, NM(1269), SITE(83740), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122715 = self; ({ const Value t122716[] = {st4_56463, Value(true)}; invoke(t122715, NM(2823), SITE(83741), t122716, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122717 = self; const Value t122719 = get(t122717, NM(856), SITE(83742)); const double t122720 = (num(t122719) - num(({ const Value t122721[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122721, uint32_t(3)); }))); set(t122717, NM(856), Value(t122720), SITE(83743)); t122720; });
if (less(get(self, NM(856), SITE(83744)), Value(0.0), 0)) {
{
(void)({ const Value t122724 = ({ const Value t122722[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122723 = self; invoke(t122723, NM(1269), SITE(83745), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_223, undefined, t122722, uint32_t(3)); }); set(self, NM(856), t122724, SITE(83746)); t122724; });
(void)({ const Value t122725 = self; ({ const Value t122726[] = {st4_56463, Value(false)}; invoke(t122725, NM(2823), SITE(83747), t122726, uint32_t(2)); }); });
}
}
{ double i_56466 = (num(lengthOf(get(self, NM(183), SITE(83748)), SITE(83749))) - 1.0);
for (; (i_56466 >= 0.0); (i_56466 = (i_56466 - 1.0))) {
{
Value g_56467 = ({ Value t122728 = get(self, NM(183), SITE(83750)); element(t122728, i_56466); });
(void)({ const Value t122729 = g_56467; const Value t122731 = get(t122729, NM(122), SITE(83751)); const Value t122732 = add(t122731, ({ const Value t122733[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122733, uint32_t(3)); })); set(t122729, NM(122), t122732, SITE(83752)); t122732; });
double blow3_56468 = (equal(get(get(g_56467, NM(988), SITE(83754)), NM(989), SITE(83755)), TX(6822)) ? 0.0 : ((-num(({ const Value t122734 = get(st4_56463, NM(273), SITE(83753)); truthy(t122734) ? t122734 : Value(0.0); }))) / 0.72));
if (less(get(g_56467, NM(122), SITE(83756)), Value(150.0), 1)) {
(void)({ const Value t122735 = g_56467; const Value t122737 = get(t122735, NM(167), SITE(83757)); const double t122738 = (num(t122737) * (1.0 + (0.02 * num(({ const Value t122739[] = {Value(dt_56464), Value(0.0), Value(2.0)}; call(G.clamp4_222, undefined, t122739, uint32_t(3)); }))))); set(t122735, NM(167), Value(t122738), SITE(83758)); t122738; });
}
if (truthy(get(get(g_56467, NM(988), SITE(83759)), NM(991), SITE(83760)))) {
{
double c2_56470 = ((({ Value t122740 = get(g_56467, NM(122), SITE(83761)); less(t122740, get(g_56467, NM(431), SITE(83762)), 1); }) && ({ Value t122741 = get(g_56467, NM(122), SITE(83763)); less(t122741, get(g_56467, NM(924), SITE(83764)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122742 = g_56467; const Value t122744 = get(t122742, NM(128), SITE(83765)); const Value t122745 = add(t122744, ({ const Value t122746[] = {Value((c2_56470 - num(get(g_56467, NM(128), SITE(83766))))), Value(((-dt_56464) * 0.5)), Value((dt_56464 * 0.5))}; call(G.clamp4_222, undefined, t122746, uint32_t(3)); })); set(t122742, NM(128), t122745, SITE(83767)); t122745; });
(void)({ const Value t122747 = g_56467; const Value t122749 = get(t122747, NM(83), SITE(83768)); const Value t122750 = add(t122749, Value(((({ double t122752 = ({ Value t122751 = get(g_56467, NM(167), SITE(83769)); (num(t122751) * num(get(g_56467, NM(114), SITE(83770)))); }); (t122752 * (1.0 - num(get(g_56467, NM(128), SITE(83771))))); }) + blow3_56468) * dt_56464))); set(t122747, NM(83), t122750, SITE(83772)); t122750; });
(void)({ const Value t122753 = g_56467; const Value t122755 = get(t122753, NM(95), SITE(83773)); const Value t122756 = add(t122755, Value(({ double t122759 = ({ double t122758 = ({ double t122757 = (num(get(g_56467, NM(128), SITE(83774))) * dt_56464); (t122757 * num(get(g_56467, NM(167), SITE(83775)))); }); (t122758 / num(get(g_56467, NM(90), SITE(83776)))); }); (t122759 * num(get(g_56467, NM(530), SITE(83777)))); }))); set(t122753, NM(95), t122756, SITE(83778)); t122756; });
}
} else {
(void)({ const Value t122760 = g_56467; const Value t122762 = get(t122760, NM(83), SITE(83779)); const Value t122763 = add(t122762, Value((({ double t122767 = (({ Value t122764 = get(g_56467, NM(167), SITE(83780)); (num(t122764) * num(get(g_56467, NM(114), SITE(83781)))); }) + blow3_56468); (t122767 + (truthy(get(get(g_56467, NM(988), SITE(83786)), NM(363), SITE(83787))) ? (4.0 * std::sin(num(({ double t122766 = ({ Value t122765 = get(g_56467, NM(122), SITE(83782)); (num(t122765) * num(get(get(g_56467, NM(988), SITE(83783)), NM(363), SITE(83784)))); }); add(Value(t122766), get(g_56467, NM(2646), SITE(83785))); })))) : 0.0)); }) * dt_56464))); set(t122760, NM(83), t122763, SITE(83788)); t122763; });
}
double x_56469 = ({ double t122769 = ({ Value t122768 = get(g_56467, NM(83), SITE(83789)); (num(t122768) - num(get(st4_56463, NM(77), SITE(83790)))); }); (t122769 / num(get(g_56467, NM(108), SITE(83791)))); });
(void)({ const Value t122770 = g_56467; const Value t122772 = get(t122770, NM(200), SITE(83792)); const Value t122773 = add(t122772, Value((num(get(g_56467, NM(645), SITE(83793))) * dt_56464))); set(t122770, NM(200), t122773, SITE(83794)); t122773; });
if (less(get(g_56467, NM(645), SITE(83795)), Value(0.4), 1)) {
(void)({ const Value t122774 = g_56467; const Value t122776 = get(t122774, NM(645), SITE(83796)); const double t122777 = (num(t122776) - (dt_56464 * 0.25)); set(t122774, NM(645), Value(t122777), SITE(83797)); t122777; });
}
if ((less(Value(x_56469), add(({ Value t122779 = get(st4_56463, NM(300), SITE(83798)); add(t122779, Value(({ Value t122778 = get(g_56467, NM(739), SITE(83799)); (num(t122778) / num(get(g_56467, NM(108), SITE(83800)))); }))); }), Value(1.2)), 1) || (x_56469 < (({ double t122781 = (-num(get(st4_56463, NM(12), SITE(83801)))); (t122781 - ({ Value t122780 = get(g_56467, NM(739), SITE(83802)); (num(t122780) / num(get(g_56467, NM(108), SITE(83803)))); })); }) - 1.2)))) {
(void)({ const Value t122782 = get(self, NM(183), SITE(83804)); ({ const Value t122783[] = {Value(i_56466), Value(1.0)}; invoke(t122782, NM(318), SITE(83805), t122783, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 41504
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     const Value t124040 = listOf(c[0]); Value n3_56977 = element(t124040, 0.0); Value c2_56978 = element(t124040, 1.0); 
return made(SHAPE(1491), {n3_56977, c2_56978, G.SILVER_1248, TX(6847)});
}
// sack 46140
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1579;
}
// ENGINES 46149
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1512;
}
// lost 46247
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57262 = c[0]; 
return ({ const Value t124650[] = {Value(((0.72 - num(paint4_57262)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_222, undefined, t124650, uint32_t(3)); });
}
// function 46298
Value w9110(const Call& c) { (void)c;     Value i_57300 = c[0]; 
return Value((equal(get(i_57300, NM(56), SITE(85130)), TX(40)) || (equal(get(i_57300, NM(56), SITE(85131)), TX(41)) && ({ Value t124712 = get(i_57300, NM(106), SITE(85132)); !equal(t124712, ({ 0.0; undefined; })); }))));
}
// byHand 47931
Value w9278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58385 = c[0]; Value W8_58386 = c[1]; Value dt_58387 = c[2]; Value here3_58388 = c[3]; 
if ((equal(({ Value t126430; t126430 = ({ const Value t126431 = W8_58386; if (t126431.none()) goto L126429; get(t126431, NM(939), SITE(85628)); }); L126429: t126430; }), TX(6931)) && !truthy(kind3_58385))) {
{
Value e2_58396 = ({ const Value t126432[] = {Value(1.0), ({ const Value t126433[] = {get(get(W8_58386, NM(2876), SITE(85629)), NM(847), SITE(85630)), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t126433, uint32_t(3)); }), ({ const Value t126434 = get(W8_58386, NM(853), SITE(85631)); !t126434.none() ? t126434 : Value(1.0); })}; call(G.mix3_223, undefined, t126432, uint32_t(3)); });
if (less(e2_58396, Value(1.0), 0)) {
for (Walk t126435(G.OF_1419); t126435.next();) { Value k_58397 = t126435.now();
(void)({ const Value t126436 = get(get(self, NM(90), SITE(85632)), NM(95), SITE(85633)); const Value t126437 = k_58397; const Value t126438 = element(t126436, t126437); const double t126439 = (num(t126438) * num(e2_58396)); put(t126436, t126437, Value(t126439)); t126439; });
}
}
}
}
Value q2_58389 = ({ const Value t126441 = self; Value t126440 = get(t126441, NM(552), SITE(85634)); if (!truthy(t126440)) { t126440 = made(SHAPE(1538), {Value(0.0), Value(object())}); set(t126441, NM(552), t126440, SITE(85635)); } t126440; }); bool first3_58390 = less(get(self, NM(115), SITE(85636)), Value(2.0), 0); double e_58391 = (first3_58390 ? 1.0 : (1.0 - std::exp(((-num(dt_58387)) / 1.6)))); Value to_58392 = (truthy(kind3_58385) ? element(G.SKIES_1417, kind3_58385) : null);
(void)({ const Value t126442 = q2_58389; const Value t126444 = get(t126442, NM(101), SITE(85637)); const Value t126445 = add(t126444, Value((({ double t126446 = (truthy(to_58392) ? 1.0 : 0.0); (t126446 - num(get(q2_58389, NM(101), SITE(85638)))); }) * e_58391))); set(t126442, NM(101), t126445, SITE(85639)); t126445; });
if (less(get(q2_58389, NM(101), SITE(85640)), Value(0.001), 0)) {
{
(void)({ const double t126447 = 0.0; set(q2_58389, NM(101), Value(t126447), SITE(85641)); t126447; });
(void)({ const Value t126448 = Value(object()); set(q2_58389, NM(95), t126448, SITE(85642)); t126448; });
return undefined;
}
}
Value size2_58393 = (truthy(({ const Value t126452 = ({ const Value t126451 = to_58392; !truthy(t126451) ? t126451 : Value(equal(get(W8_58386, NM(939), SITE(85646)), TX(6931))); }); !truthy(t126452) ? t126452 : Value(less(element(get(to_58392, NM(128), SITE(85647)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126449[] = {Value((0.25 + ({ double t126450 = (0.75 * num(get(get(W8_58386, NM(2876), SITE(85643)), NM(847), SITE(85644)))); (t126450 / num(element(get(to_58392, NM(128), SITE(85645)), 0.0))); })))}; call(G.clamp4_222, undefined, t126449, uint32_t(1)); }) : Value(1.0)); double on13_58394 = ({ double t126458 = ({ Value t126455 = get(q2_58389, NM(101), SITE(85648)); (num(t126455) * (1.0 - num(({ const Value t126453[] = {({ const Value t126454 = get(here3_58388, NM(103), SITE(85649)); truthy(t126454) ? t126454 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t126453, uint32_t(3)); })))); }); (t126458 * (1.0 - num(({ const Value t126456[] = {({ const Value t126457 = get(here3_58388, NM(189), SITE(85650)); truthy(t126457) ? t126457 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126456, uint32_t(3)); })))); }); Value a2_58395 = get(get(self, NM(90), SITE(85651)), NM(95), SITE(85652));
for (Walk t126459(G.OF_1419); t126459.next();) { Value k_58398 = t126459.now();
{
if (truthy(to_58392)) {
(void)({ Value t126467 = get(q2_58389, NM(95), SITE(85656)); ({ const Value t126466 = ({ Value t126465 = ({ const Value t126460 = element(get(q2_58389, NM(95), SITE(85653)), k_58398); truthy(t126460) ? t126460 : Value(0.0); }); add(t126465, Value(({ double t126464 = ({ double t126463 = (num(({ const Value t126461 = element(to_58392, k_58398); truthy(t126461) ? t126461 : Value(0.0); })) * num(size2_58393)); (t126463 - num(({ const Value t126462 = element(get(q2_58389, NM(95), SITE(85654)), k_58398); truthy(t126462) ? t126462 : Value(0.0); }))); }); (t126464 * (less(get(q2_58389, NM(101), SITE(85655)), Value(0.02), 0) ? 1.0 : e_58391)); }))); }); put(t126467, k_58398, t126466); t126466; }); });
}
(void)({ const Value t126470 = ({ const Value t126468[] = {element(a2_58395, k_58398), ({ const Value t126469 = element(get(q2_58389, NM(95), SITE(85657)), k_58398); truthy(t126469) ? t126469 : Value(0.0); }), Value(on13_58394)}; call(G.mix3_223, undefined, t126468, uint32_t(3)); }); put(a2_58395, k_58398, t126470); t126470; });
}
}
return undefined;
}
// mmh 48545
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value r_58501 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t126811[] = {r_58501}; call(G.clamp4_222, undefined, t126811, uint32_t(1)); })), 2.6)));
}
// LANDSCAPE 49170
Value w9345(const Call& c) { (void)c;     Value l_58720 = c[0]; 
return ({ const Value t127712 = ({ Value t127711 = made(SHAPE(1552), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127711, get(l_58720, NM(49), SITE(86897))); }); truthy(t127712) ? t127712 : TX(2492); });
}
// trampoline 49420
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58836 = c[0]; Value e_58837 = c[1]; Value c2_58838 = c[2]; Value P14_58839 = c[3]; Value t_58840 = c[4]; 
(void)({ const Value t128091 = c2_58838; ({ const Value t128092[] = {Value(0.0), Value(1.8)}; invoke(t128091, NM(180), SITE(87205), t128092, uint32_t(2)); }); });
double a2_58841 = ({ double t128093 = ((-num(t_58840)) * 1.9); (t128093 * Jsign(num(get(e_58837, NM(2918), SITE(87206))))); }); double sq_58842 = (0.42 + (0.2 * std::sin(num(({ double t128094 = (num(t_58840) * 0.8); add(Value(t128094), get(e_58837, NM(49), SITE(87207))); })))));
(void)({ const Value t128095 = c2_58838; ({ const Value t128096[] = {Value(1.0), Value(1.0)}; invoke(t128095, NM(155), SITE(87208), t128096, uint32_t(2)); }); });
(void)({ const Value t128097 = c2_58838; ({ const Value t128098[] = {Value((0.15 * std::sin(num(t_58840))))}; invoke(t128097, NM(556), SITE(87209), t128098, uint32_t(1)); }); });
(void)({ const Value t128099 = c2_58838; invoke(t128099, NM(31), SITE(87210), nullptr, uint32_t(0)); });
(void)({ const Value t128100 = c2_58838; ({ const Value t128101[] = {Value(sq_58842), Value(1.0)}; invoke(t128100, NM(155), SITE(87211), t128101, uint32_t(2)); }); });
(void)({ const Value t128102 = c2_58838; invoke(t128102, NM(159), SITE(87212), nullptr, uint32_t(0)); });
(void)({ const Value t128103 = c2_58838; ({ const Value t128104[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1471)}; invoke(t128103, NM(175), SITE(87213), t128104, uint32_t(5)); }); });
(void)({ const Value t128106 = ({ const Value t128105[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58839, undefined, t128105, uint32_t(1)); }); set(c2_58838, NM(25), t128106, SITE(87214)); t128106; });
(void)({ const Value t128107 = c2_58838; const Value t128109 = get(t128107, NM(45), SITE(87215)); const double t128110 = (num(t128109) * 0.75); set(t128107, NM(45), Value(t128110), SITE(87216)); t128110; });
(void)({ const Value t128111 = c2_58838; invoke(t128111, NM(161), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t128112 = c2_58838; const Value t128114 = get(t128112, NM(45), SITE(87218)); const double t128115 = (num(t128114) / 0.75); set(t128112, NM(45), Value(t128115), SITE(87219)); t128115; });
(void)({ const Value t128117 = ({ const Value t128116[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58839, undefined, t128116, uint32_t(1)); }); set(c2_58838, NM(158), t128117, SITE(87220)); t128117; });
(void)({ const double t128118 = 0.24; set(c2_58838, NM(162), Value(t128118), SITE(87221)); t128118; });
(void)({ const Value t128119 = c2_58838; invoke(t128119, NM(159), SITE(87222), nullptr, uint32_t(0)); });
(void)({ const Value t128120 = c2_58838; ({ const Value t128121[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1471)}; invoke(t128120, NM(175), SITE(87223), t128121, uint32_t(5)); }); });
(void)({ const Value t128122 = c2_58838; invoke(t128122, NM(163), SITE(87224), nullptr, uint32_t(0)); });
(void)({ const Value t128123 = c2_58838; invoke(t128123, NM(38), SITE(87225), nullptr, uint32_t(0)); });
(void)({ const Value t128124 = get(K_58836, NM(239), SITE(87226)); set(c2_58838, NM(158), t128124, SITE(87227)); t128124; });
(void)({ const double t128125 = 0.06; set(c2_58838, NM(162), Value(t128125), SITE(87228)); t128125; });
(void)({ const Value t128126 = c2_58838; invoke(t128126, NM(159), SITE(87229), nullptr, uint32_t(0)); });
{ double i_58843 = 0.0;
for (; (i_58843 < 4.0); (i_58843 = (i_58843 + 1.0))) {
{
double b_58844 = (a2_58841 + (({ double t128128 = i_58843; (t128128 * G.TAU26_1471); }) / 4.0)); double X_58845 = ((std::cos(b_58844) * 1.75) * sq_58842); double Y_58846 = (std::sin(b_58844) * 1.75);
(void)({ const Value t128129 = c2_58838; ({ const Value t128130[] = {Value(X_58845), Value(Y_58846)}; invoke(t128129, NM(166), SITE(87230), t128130, uint32_t(2)); }); });
(void)({ const Value t128131 = c2_58838; ({ const Value t128132[] = {Value((X_58845 + 0.75)), Value((Y_58846 * 0.96))}; invoke(t128131, NM(165), SITE(87231), t128132, uint32_t(2)); }); });
}
} }
(void)({ const Value t128133 = c2_58838; invoke(t128133, NM(163), SITE(87232), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 49873
Value w9396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58981 = c[0]; Value A3_58982 = c[1]; 
Value out10_58983 = Value(array()); const Value t128771 = K_58981; needObject(t128771); Value here3_58984 = get(t128771, NM(120), SITE(87686)); Value world_58985 = get(t128771, NM(119), SITE(87687)); Value time_58986 = get(t128771, NM(123), SITE(87688));
if (truthy(get(here3_58984, NM(453), SITE(87689)))) {
return out10_58983;
}
for (Walk t128772(get(self, NM(183), SITE(87690))); t128772.next();) { Value e_58987 = t128772.now();
if (less(get(e_58987, NM(108), SITE(87691)), Value(45.0), 0)) {
(void)({ const Value t128773 = out10_58983; ({ const Value t128774[] = {listed({get(e_58987, NM(108), SITE(87692)), Value(function(w9397, "", 0, {K_58981, e_58987, self}, 2))})}; invoke(t128773, NM(2), SITE(87693), t128774, uint32_t(1)); }); });
}
}
for (Walk t128775(get(A3_58982, NM(979), SITE(87694))); t128775.next();) { Value o_58988 = t128775.now();
if (!truthy(get(o_58988, NM(854), SITE(87695)))) {
{
Value z_58989 = ({ const Value t128776 = A3_58982; ({ const Value t128777[] = {o_58988}; invoke(t128776, NM(1400), SITE(87696), t128777, uint32_t(1)); }); });
(void)({ const Value t128778 = out10_58983; ({ const Value t128779[] = {listed({Value((num(z_58989) - 0.015)), Value(function(w9398, "", 0, {K_58981, o_58988, z_58989, self}, 2))})}; invoke(t128778, NM(2), SITE(87697), t128779, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128780 = self; ({ const Value t128781[] = {K_58981, out10_58983}; invoke(t128780, NM(2927), SITE(87698), t128781, uint32_t(2)); }); });
(void)({ const Value t128782 = self; ({ const Value t128783[] = {K_58981, out10_58983}; invoke(t128782, NM(2928), SITE(87699), t128783, uint32_t(2)); }); });
return out10_58983;
}
// tick 49935
Value w9402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59021 = c[0]; Value here3_59022 = c[1]; 
(void)({ const Value t128869 = ({ Value t128868 = ({ const Value t128865 = get(self, NM(1756), SITE(87778)); truthy(t128865) ? t128865 : Value(0.0); }); add(t128868, Value((num(dt_59021) * num(({ const Value t128866[] = {Value(0.45), Value(1.35), ({ const Value t128867[] = {get(here3_59022, NM(103), SITE(87779)), Value(0.1), Value(0.85)}; call(G.ease_225, undefined, t128867, uint32_t(3)); })}; call(G.mix3_223, undefined, t128866, uint32_t(3)); }))))); }); set(self, NM(1756), t128869, SITE(87780)); t128869; });
return undefined;
}
// o 51148
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60072 = c[0]; Value b_60073 = c[1]; Value r_60074 = c[2]; Value f3_60075 = c[3]; Value t130759 = c[4]; if (t130759.undef()) t130759 = Value(1.0); Value s2_60076 = t130759; Value lw_60077 = c[5]; 
Value x_60078 = get(self, NM(7), SITE(89387));
(void)({ const Value t130760 = x_60078; invoke(t130760, NM(159), SITE(89388), nullptr, uint32_t(0)); });
(void)({ const Value t130761 = x_60078; ({ const Value t130762[] = {a2_60072, b_60073, r_60074, Value(0.0), Value(G.TAU28_1488)}; invoke(t130761, NM(175), SITE(89389), t130762, uint32_t(5)); }); });
if (truthy(f3_60075)) {
{
(void)({ const Value t130763 = f3_60075; set(x_60078, NM(25), t130763, SITE(89390)); t130763; });
(void)({ const Value t130764 = x_60078; invoke(t130764, NM(161), SITE(89391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130765 = self; ({ const Value t130766[] = {s2_60076, lw_60077}; invoke(t130765, NM(239), SITE(89392), t130766, uint32_t(2)); }); });
return undefined;
}
// glow 51212
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60123 = c[0]; Value b_60124 = c[1]; Value r_60125 = c[2]; Value c2_60126 = c[3]; Value al_60127 = c[4]; Value t130818 = c[5]; if (t130818.undef()) t130818 = r_60125; Value q2_60128 = t130818; 
(void)f1760(get(self, NM(7), SITE(89429)), a2_60123, b_60124, r_60125, q2_60128, c2_60126, al_60127);
return undefined;
}
// rest 51883
Value w9593(const Call& c) { (void)c;      
return Value(0.0);
}
// function 53564
Value w9699(const Call& c) { (void)c;     Value r_60870 = c[0]; 
return element(r_60870, 0.0);
}
// verse 63457
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63602 = c[0]; Value q2_63603 = c[1]; Value T4_63604 = c[2]; 
Value l_63605 = ({ Value t139334 = G.VERSE_1936; element(t139334, ({ Value t139333 = get(q2_63603, NM(110), SITE(94667)); Jmod(num(t139333), num(lengthOf(G.VERSE_1936, SITE(94668)))); })); }); double dir_63606 = 1.0;
{ double j_63607 = 0.0;
for (; (j_63607 < 5.0); (j_63607 = (j_63607 + 1.0))) {
{
Value X_63608 = ({ Value t139336 = get(q2_63603, NM(77), SITE(94669)); add(t139336, Value(((dir_63606 * j_63607) * 17.0))); }); const Value t139339 = listOf(({ const Value t139337 = T4_63604; ({ const Value t139338[] = {X_63608}; invoke(t139337, NM(53), SITE(94670), t139338, uint32_t(1)); }); })); Value x_63609 = element(t139339, 0.0); Value y_63610 = element(t139339, 1.0); Value P14_63611 = ({ const Value t139340[] = {K_63602, x_63609, y_63610, get(T4_63604, NM(235), SITE(94671)), get(T4_63604, NM(239), SITE(94672))}; call(G.pen4_1892, undefined, t139340, uint32_t(5)); }); double w_63612 = Jmax(1.5, (num(lengthOf(element(l_63605, j_63607), SITE(94673))) * 0.22));
if ((less(x_63609, Value((num(get(get(K_63602, NM(82), SITE(94674)), NM(7), SITE(94675))) - 60.0)), 0) || less(x_63609, add(get(K_63602, NM(300), SITE(94676)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139341[] = {K_63602, P14_63611, Value(0.0), Value(1.6)}; call(G.post_1935, undefined, t139341, uint32_t(4)); });
(void)({ const Value t139342 = P14_63611; ({ const Value t139343[] = {Value(((-w_63612) / 2.0)), Value(1.4), Value(w_63612), Value(0.56), ({ const Value t139344 = T4_63604; ({ const Value t139345[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139344, NM(161), SITE(94677), t139345, uint32_t(1)); }); })}; invoke(t139342, NM(82), SITE(94678), t139343, uint32_t(5)); }); });
(void)({ const Value t139346 = P14_63611; ({ const Value t139347[] = {element(l_63605, j_63607), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139348 = K_63602; ({ const Value t139349[] = {G.WHITE9_1885, Value((0.5 + (0.45 * num(get(get(K_63602, NM(171), SITE(94679)), NM(263), SITE(94680))))))}; invoke(t139348, NM(233), SITE(94681), t139349, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139346, NM(37), SITE(94682), t139347, uint32_t(7)); }); });
}
} }
return undefined;
}
// mat5 63813
Value f10250(Value q2_63764, Value K_63752, Value T4_63755) { 
return ({ const Value t139828 = K_63752; ({ const Value t139829[] = {({ const Value t139830 = T4_63755; ({ const Value t139831[] = {q2_63764}; invoke(t139830, NM(633), SITE(95008), t139831, uint32_t(1)); }); })}; invoke(t139828, NM(233), SITE(95009), t139829, uint32_t(1)); }); });
}
// liner 65774
Value w10391(const Call& c) { (void)c;     Value P14_64288 = c[0]; Value a2_64289 = c[1]; Value b_64290 = c[2]; Value len2_64291 = c[3]; Value q2_64292 = c[4]; Value s2_64293 = c[5]; Value t140543 = c[6]; if (t140543.undef()) t140543 = Value(object()); Value o_64294 = t140543; 
double h4_64295 = (num(len2_64291) * 0.094); Value W8_64296 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64297 = add(b_64290, Value((num(len2_64291) * 0.075)));
(void)({ const Value t140544 = P14_64288; ({ const Value t140545[] = {listed({listed({a2_64289, add(y_64297, Value((h4_64295 * 0.5)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.12)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.11))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), y_64297}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.72)))}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.86)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.8))), add(y_64297, Value(h4_64295))}), listed({add(a2_64289, Value((num(len2_64291) * 0.1))), add(y_64297, Value(h4_64295))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.8)))})}), W8_64296}; invoke(t140544, NM(245), SITE(95388), t140545, uint32_t(2)); }); });
(void)({ const Value t140546 = P14_64288; ({ const Value t140547[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.11))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), y_64297}), listed({add(a2_64289, len2_64291), add(y_64297, Value((h4_64295 * 0.72)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.7))), add(y_64297, Value((h4_64295 * 0.36)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.36)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.035))), add(y_64297, Value((h4_64295 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140546, NM(245), SITE(95389), t140547, uint32_t(3)); }); });
(void)({ const Value t140548 = P14_64288; ({ const Value t140549[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.83))), add(y_64297, Value((h4_64295 * 0.9)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.93))), add(y_64297, Value((h4_64295 * 2.75)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.99))), add(y_64297, Value((h4_64295 * 2.75)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.975))), add(y_64297, Value((h4_64295 * 0.85)))})}), q2_64292}; invoke(t140548, NM(245), SITE(95390), t140549, uint32_t(2)); }); });
(void)({ const Value t140550 = P14_64288; ({ const Value t140551[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.87))), add(y_64297, Value((h4_64295 * 0.8)))}), listed({add(a2_64289, Value((num(len2_64291) * 1.0))), add(y_64297, Value((h4_64295 * 1.05)))}), listed({add(a2_64289, Value((num(len2_64291) * 1.03))), add(y_64297, Value((h4_64295 * 1.0)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.95))), add(y_64297, Value((h4_64295 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140550, NM(245), SITE(95391), t140551, uint32_t(2)); }); });
(void)({ const Value t140552 = P14_64288; ({ const Value t140553[] = {listed({listed({add(a2_64289, Value((num(len2_64291) * 0.36))), add(y_64297, Value((h4_64295 * 0.3)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.5))), Value((num(y_64297) - (h4_64295 * 0.1)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.62))), add(y_64297, Value((h4_64295 * 0.06)))}), listed({add(a2_64289, Value((num(len2_64291) * 0.56))), add(y_64297, Value((h4_64295 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140552, NM(245), SITE(95392), t140553, uint32_t(2)); }); });
(void)({ const Value t140554 = P14_64288; ({ const Value t140555[] = {add(a2_64289, Value((num(len2_64291) * 0.33))), Value((num(y_64297) - (h4_64295 * 0.52))), Value((num(len2_64291) * 0.085)), Value((h4_64295 * 0.46)), (truthy(get(o_64294, NM(3012), SITE(95393))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140554, NM(82), SITE(95394), t140555, uint32_t(5)); }); });
(void)({ const Value t140556 = P14_64288; ({ const Value t140557[] = {add(a2_64289, Value((num(len2_64291) * 0.06))), add(y_64297, Value((h4_64295 * 0.55))), Value((num(len2_64291) * 0.78)), Value((h4_64295 * 0.16)), (truthy(get(o_64294, NM(3012), SITE(95395))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64292), Value(false)}; invoke(t140556, NM(82), SITE(95396), t140557, uint32_t(6)); }); });
for (Walk t140558(listed({Value(0.1), Value(0.5)})); t140558.next();) { Value u_64298 = t140558.now();
{
(void)({ const Value t140559 = P14_64288; ({ const Value t140560[] = {listed({listed({listed({add(a2_64289, Value((num(len2_64291) * num(u_64298)))), y_64297}), listed({add(a2_64289, Value((num(len2_64291) * num(u_64298)))), add(b_64290, Value((num(len2_64291) * 0.02)))})})}), get(P14_64288, NM(239), SITE(95397)), Value(1.0)}; invoke(t140559, NM(246), SITE(95398), t140560, uint32_t(3)); }); });
(void)({ const Value t140561 = P14_64288; ({ const Value t140562[] = {add(a2_64289, Value((num(len2_64291) * num(u_64298)))), add(b_64290, Value((num(len2_64291) * 0.016))), Value((num(len2_64291) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140561, NM(231), SITE(95399), t140562, uint32_t(5)); }); });
}
}
(void)({ s2_64293; undefined; });
return undefined;
}
// function 65792
Value w10395(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64309 = c[0]; 
return ({ Arr* t140593 = array(1); spread(t140593, p_64309); const Value t140593r = call(R3_64304, undefined, t140593->a, uint32_t(t140593->n)); keep(t140593); t140593r; });
}
// bale 67033
Value f10509(double a2_65067, double b_65068, double w_65069, double H6_65070, Value P14_65064) { 
(void)({ const Value t142808 = P14_65064; ({ const Value t142809[] = {Value(a2_65067), Value(b_65068), Value(w_65069), Value(H6_65070), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142808, NM(82), SITE(96720), t142809, uint32_t(5)); }); });
Value l_65071 = Value(array());
{ double y_65072 = (b_65068 + 1.2);
for (; (y_65072 < (b_65068 + H6_65070)); (void)(y_65072 = (y_65072 + 1.2))) {
(void)({ const Value t142811 = l_65071; ({ const Value t142812[] = {listed({listed({Value(a2_65067), Value(y_65072)}), listed({Value((a2_65067 + w_65069)), Value(y_65072)})})}; invoke(t142811, NM(2), SITE(96721), t142812, uint32_t(1)); }); });
} }
{ double x_65073 = (a2_65067 + 2.4);
for (; (x_65073 < (a2_65067 + w_65069)); (void)(x_65073 = (x_65073 + 2.4))) {
(void)({ const Value t142814 = l_65071; ({ const Value t142815[] = {listed({listed({Value(x_65073), Value(b_65068)}), listed({Value(x_65073), Value((b_65068 + H6_65070))})})}; invoke(t142814, NM(2), SITE(96722), t142815, uint32_t(1)); }); });
} }
(void)({ const Value t142816 = P14_65064; ({ const Value t142817[] = {l_65071, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142816, NM(246), SITE(96723), t142817, uint32_t(3)); }); });
return undefined;
}
// boattrailer 67819
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65576 = c[0]; Value q2_65577 = c[1]; Value T4_65578 = c[2]; 
Value P14_65579 = f126(K_65576, T4_65578, undefined);
(void)({ const Value t144033[] = {K_65576, q2_65577, Value(3.6), TX(2056), Value(4.9), ({ Value t144034 = G.PAINT2_2072; element(t144034, Jmod((std::fabs(num(get(q2_65577, NM(110), SITE(97527)))) + 2.0), 7.0)); })}; call(G.lying2_2073, undefined, t144033, uint32_t(6)); });
(void)({ const Value t144035 = P14_65579; ({ const Value t144036[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65579, NM(239), SITE(97528)), Value(1.6)}; invoke(t144035, NM(246), SITE(97529), t144036, uint32_t(3)); }); });
(void)({ const Value t144037 = P14_65579; ({ const Value t144038[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144037, NM(231), SITE(97530), t144038, uint32_t(4)); }); });
(void)({ const Value t144039 = P14_65579; ({ const Value t144040[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t144039, NM(245), SITE(97531), t144040, uint32_t(2)); }); });
(void)({ const Value t144041 = P14_65579; ({ const Value t144042[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65578, NM(235), SITE(97532))))))}; invoke(t144041, NM(246), SITE(97533), t144042, uint32_t(3)); }); });
(void)({ const Value t144043 = P14_65579; ({ const Value t144044[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t144043, NM(245), SITE(97534), t144044, uint32_t(2)); }); });
if (truthy(({ const Value t144045[] = {K_65576}; call(G.out5_2065, undefined, t144045, uint32_t(1)); }))) {
(void)({ const Value t144046[] = {K_65576, q2_65577, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t144046, uint32_t(4)); });
}
return undefined;
}
// atRoad 68428
Value w10677(const Call& c) { (void)c;     Value K_65961 = c[0]; Value i_65962 = c[1]; Value T4_65963 = c[2]; 
return ({ Obj* t145009 = object(2); copyInto(t145009, T4_65963); t145009->put(NM(8), ({ const Value t145010 = K_65961; ({ const Value t145011[] = {({ const Value t145012 = get(K_65961, NM(119), SITE(98135)); ({ const Value t145013[] = {get(i_65962, NM(77), SITE(98136))}; invoke(t145012, NM(40), SITE(98137), t145013, uint32_t(1)); }); }), get(i_65962, NM(108), SITE(98138))}; invoke(t145010, NM(297), SITE(98139), t145011, uint32_t(2)); }); })); Value{t145009}; });
}
// rimpoint 68903
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_66275 = c[0]; Value i_66276 = c[1]; Value T4_66277 = c[2]; 
Value P14_66278 = ({ const Value t145882[] = {K_66275, ({ const Value t145883[] = {K_66275, i_66276, T4_66277}; call(G.atRoad_2086, undefined, t145883, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145882, uint32_t(2)); });
for (Walk t145884(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145884.next();) { const Value t145885 = listOf(t145884.now()); Value a2_66279 = element(t145885, 0.0); Value h4_66280 = element(t145885, 1.0); Value n3_66281 = element(t145885, 2.0);
(void)({ const Value t145886 = P14_66278; ({ const Value t145887[] = {a2_66279, Value((-0.2)), h4_66280, TX(109), n3_66281}; invoke(t145886, NM(261), SITE(98650), t145887, uint32_t(5)); }); });
}
(void)({ const Value t145888 = P14_66278; ({ const Value t145889[] = {({ Arr* t145890 = array(5); t145890->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145890->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145890->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145890->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145890, ({ const Value t145891 = global(NM(154), SITE(98651)); ({ const Value t145892[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10720, "", 2, {}, 2))}; invoke(t145891, NM(100), SITE(98652), t145892, uint32_t(2)); }); })); Value{t145890}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66278, NM(235), SITE(98653))))))}; invoke(t145888, NM(246), SITE(98654), t145889, uint32_t(3)); }); });
(void)({ const Value t145893 = P14_66278; ({ const Value t145894[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145893, NM(246), SITE(98655), t145894, uint32_t(3)); }); });
(void)({ const Value t145895 = P14_66278; ({ const Value t145896[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145895, NM(245), SITE(98656), t145896, uint32_t(2)); }); });
(void)({ const Value t145897 = P14_66278; ({ const Value t145898[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145897, NM(245), SITE(98657), t145898, uint32_t(2)); }); });
(void)({ const Value t145899 = P14_66278; ({ const Value t145900[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66278, NM(239), SITE(98658)), Value(1.2)}; invoke(t145899, NM(246), SITE(98659), t145900, uint32_t(3)); }); });
(void)({ const Value t145901[] = {K_66275, i_66276, Value((num(get(i_66276, NM(108), SITE(98660))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1288), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(7867)})}), listed({Value(8.3), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2087, undefined, t145901, uint32_t(4)); });
return undefined;
}
// raftcamp 69027
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_66361 = c[0]; Value i_66362 = c[1]; Value T4_66363 = c[2]; 
Value P14_66364 = ({ const Value t146119[] = {K_66361, ({ const Value t146120[] = {K_66361, i_66362, T4_66363}; call(G.atRoad_2086, undefined, t146120, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146119, uint32_t(2)); });
{
Value G16_66369 = get(({ Value t146123 = get(K_66361, NM(372), SITE(98792)); element(t146123, get(({ const Value t146121 = get(K_66361, NM(119), SITE(98793)); ({ const Value t146122[] = {get(i_66362, NM(77), SITE(98794)), Value(12.0)}; invoke(t146121, NM(53), SITE(98795), t146122, uint32_t(2)); }); }), NM(376), SITE(98796))); }), NM(364), SITE(98797));
(void)({ const Value t146124 = P14_66364; ({ const Value t146125[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146126 = K_66361; ({ const Value t146127[] = {({ const Value t146128 = K_66361; ({ const Value t146129[] = {Value(0.0), ({ const Value t146130 = get(K_66361, NM(171), SITE(98798)); ({ const Value t146131[] = {(truthy(({ const Value t146132 = global(NM(154), SITE(98799)); ({ const Value t146133[] = {G16_66369}; invoke(t146132, NM(1467), SITE(98800), t146133, uint32_t(1)); }); })) ? G16_66369 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146130, NM(267), SITE(98801), t146131, uint32_t(1)); }); })}; invoke(t146128, NM(284), SITE(98802), t146129, uint32_t(2)); }); })}; invoke(t146126, NM(233), SITE(98803), t146127, uint32_t(1)); }); }), Value(false)}; invoke(t146124, NM(245), SITE(98804), t146125, uint32_t(3)); }); });
}
(void)f10731((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66364);
(void)f10731((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66364);
for (Walk t146134(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146134.next();) { const Value t146135 = listOf(t146134.now()); Value a2_66370 = element(t146135, 0.0); Value q2_66371 = element(t146135, 1.0);
{
(void)({ const Value t146136 = P14_66364; ({ const Value t146137[] = {listed({listed({Value((num(a2_66370) - 1.7)), Value(0.0)}), listed({Value((num(a2_66370) - 0.3)), Value(1.3)}), listed({add(a2_66370, Value(0.4)), Value(1.3)}), listed({add(a2_66370, Value(1.7)), Value(0.0)})}), q2_66371}; invoke(t146136, NM(245), SITE(98805), t146137, uint32_t(2)); }); });
(void)({ const Value t146138 = P14_66364; ({ const Value t146139[] = {listed({listed({add(a2_66370, Value(0.4)), Value(1.3)}), listed({add(a2_66370, Value(1.7)), Value(0.0)}), listed({add(a2_66370, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146138, NM(250), SITE(98806), t146139, uint32_t(2)); }); });
if (less(get(get(K_66361, NM(171), SITE(98807)), NM(203), SITE(98808)), Value(0.3), 1)) {
(void)({ const Value t146140 = P14_66364; ({ const Value t146141[] = {a2_66370, Value(0.5), Value(2.0), G.WARM4_394, Value(0.5)}; invoke(t146140, NM(259), SITE(98809), t146141, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146142 = P14_66364; ({ const Value t146143[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146142, NM(82), SITE(98810), t146143, uint32_t(5)); }); });
(void)({ const Value t146144 = P14_66364; ({ const Value t146145[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66364, NM(239), SITE(98811)), Value(1.0)}; invoke(t146144, NM(246), SITE(98812), t146145, uint32_t(3)); }); });
(void)({ const Value t146146 = P14_66364; ({ const Value t146147[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146146, NM(82), SITE(98813), t146147, uint32_t(5)); }); });
(void)({ const Value t146148 = P14_66364; ({ const Value t146149[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146148, NM(260), SITE(98814), t146149, uint32_t(7)); }); });
if (less(get(get(K_66361, NM(171), SITE(98815)), NM(203), SITE(98816)), Value(0.3), 1)) {
(void)({ const Value t146150 = P14_66364; ({ const Value t146151[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146150, NM(259), SITE(98817), t146151, uint32_t(5)); }); });
}
if (less(get(get(K_66361, NM(120), SITE(98818)), NM(103), SITE(98819)), Value(0.3), 0)) {
(void)({ const Value t146152 = listed({listed({Value((-8.0)), made(SHAPE(1656), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146153[] = {Value(function(w10733, "", 2, {K_66361, i_66362}, 2))}; invoke(t146152, NM(21), SITE(98820), t146153, uint32_t(1)); }); });
}
return undefined;
}
// umbrella4 69763
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66486 = c[0]; 
double lean5_66488 = (0.12 * (num(f10767(1.0, s2_66486)) - 0.5)); Value L3_66489 = Value(array()); Value W8_66490 = listed({({ const Value t146296[] = {Value(0.0), Value(0.0), Value((lean5_66488 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2119, undefined, t146296, uint32_t(6)); })}); double n3_66491 = (3.0 + double(i32((num(f10767(2.0, s2_66486)) * 2.6)) | i32(0.0))); double y02_66492 = (0.74 + (0.06 * num(f10767(3.0, s2_66486))));
{ double i_66494 = 0.0;
for (; (i_66494 < n3_66491); (i_66494 = (i_66494 + 1.0))) {
{
double u_66495 = ((n3_66491 > 1.0) ? (((i_66494 / (n3_66491 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66496 = (lean5_66488 + (u_66495 * (0.46 + (0.14 * num(f10767(4.0, s2_66486)))))); double y_66497 = ((y02_66492 - ((0.05 * u_66495) * u_66495)) + (0.06 * num(f10767((10.0 + i_66494), s2_66486))));
(void)({ const Value t146298 = W8_66490; ({ const Value t146299[] = {({ const Value t146300[] = {Value((lean5_66488 * 0.6)), Value(0.33), Value((x_66496 * 0.55)), Value((y02_66492 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2119, undefined, t146300, uint32_t(6)); }), ({ const Value t146301[] = {Value((x_66496 * 0.55)), Value((y02_66492 - 0.16)), Value(x_66496), Value((y_66497 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2119, undefined, t146301, uint32_t(6)); })}; invoke(t146298, NM(2), SITE(98910), t146299, uint32_t(2)); }); });
(void)({ const Value t146302 = L3_66489; ({ const Value t146303[] = {({ const Value t146304[] = {Value(({ double t146305 = (num(s2_66486) * 9.0); (t146305 + i_66494); })), Value(x_66496), Value(y_66497), Value((0.27 + (0.12 * num(f10767((20.0 + i_66494), s2_66486))))), Value((0.13 + (0.07 * num(f10767((30.0 + i_66494), s2_66486)))))}; call(G.cushion_2121, undefined, t146304, uint32_t(5)); })}; invoke(t146302, NM(2), SITE(98911), t146303, uint32_t(1)); }); });
}
} }
(void)({ const Value t146306 = L3_66489; ({ const Value t146307[] = {({ const Value t146308[] = {Value(((num(s2_66486) * 9.0) + 8.0)), Value(lean5_66488), Value((y02_66492 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2121, undefined, t146308, uint32_t(5)); })}; invoke(t146306, NM(2), SITE(98912), t146307, uint32_t(1)); }); });
return ({ const Value t146309[] = {({ const Value t146310[] = {L3_66489, W8_66490}; call(G.many2_2118, undefined, t146310, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146309, uint32_t(2)); });
}
// lala 69946
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146553[] = {Value(6.0), G.palm2_2131}; call(G.set5_2117, undefined, t146553, uint32_t(2)); });
}
// goats 70542
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67079 = c[0]; Value q2_67080 = c[1]; Value T4_67081 = c[2]; 
(void)({ const Value t147304 = K_67079; ({ const Value t147305[] = {q2_67080, TX(696), made(SHAPE(1253), {({ const Value t147306[] = {T4_67081, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t147306, uint32_t(4)); }), Value(11.0)})}; invoke(t147304, NM(1447), SITE(99403), t147305, uint32_t(3)); }); });
if (less(({ const Value t147307 = T4_67081; ({ const Value t147308[] = {Value(5.0)}; invoke(t147307, NM(126), SITE(99404), t147308, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147309[] = {K_67079, ({ const Value t147310[] = {K_67079, get(q2_67080, NM(110), SITE(99405)), Value((-0.6))}; call(G.day10_2144, undefined, t147310, uint32_t(3)); }), Value(function(w10905, "", 0, {K_67079, q2_67080}, 2))}; call(G.show_2146, undefined, t147309, uint32_t(3)); });
}
return undefined;
}
// X 72097
double f11040(Value e_67862, Value i_67852, Value w_67854, double n3_67857) { 
return ({ double t149833 = (num(get(i_67852, NM(77), SITE(101099))) - num(w_67854)); (t149833 + (((2.0 * num(w_67854)) * num(e_67862)) / n3_67857)); });
}
// heads 73101
Value w11189(const Call& c) { (void)c;     Value l_68396 = c[0]; 
return ({ const Value t151118 = ({ const Value t151116 = l_68396; ({ const Value t151117[] = {Value(function(w11190, "", 1, {}, 2))}; invoke(t151116, NM(16), SITE(101797), t151117, uint32_t(1)); }); }); ({ const Value t151119[] = {TX(2)}; invoke(t151118, NM(17), SITE(101798), t151119, uint32_t(1)); }); });
}
// cone4 73727
Value w11193(const Call& c) { (void)c;     Value K_68415 = c[0]; Value x_68416 = c[1]; Value y_68417 = c[2]; Value m3_68418 = c[3]; Value t151163 = c[4]; if (t151163.undef()) t151163 = Value(1.74); Value up6_68419 = t151163; Value t151164 = c[5]; if (t151164.undef()) t151164 = Value(0.27); Value w_68420 = t151164; Value t151165 = c[6]; if (t151165.undef()) t151165 = Value(53.0); Value z_68421 = t151165; 
if (less(m3_68418, Value(2.6), 0)) {
return undefined;
}
const Value t151166 = K_68415; needObject(t151166); Value c2_68422 = get(t151166, NM(128), SITE(101847));
(void)({ const Value t151167 = c2_68422; invoke(t151167, NM(159), SITE(101848), nullptr, uint32_t(0)); });
(void)({ const Value t151168 = c2_68422; ({ const Value t151169[] = {Value((num(x_68416) - (num(w_68420) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151168, NM(166), SITE(101849), t151169, uint32_t(2)); }); });
(void)({ const Value t151170 = c2_68422; ({ const Value t151171[] = {add(x_68416, Value((0.02 * num(m3_68418)))), Value((num(y_68417) - (num(add(up6_68419, Value(0.13))) * num(m3_68418))))}; invoke(t151170, NM(165), SITE(101850), t151171, uint32_t(2)); }); });
(void)({ const Value t151172 = c2_68422; ({ const Value t151173[] = {add(x_68416, Value((num(add(w_68420, Value(0.03))) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151172, NM(165), SITE(101851), t151173, uint32_t(2)); }); });
(void)({ const Value t151174 = c2_68422; ({ const Value t151175[] = {x_68416, Value((num(y_68417) - ((num(up6_68419) - 0.15) * num(m3_68418)))), Value((num(x_68416) - (num(w_68420) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151174, NM(212), SITE(101852), t151175, uint32_t(4)); }); });
(void)({ const Value t151184 = ({ const Value t151176 = K_68415; ({ const Value t151177[] = {({ const Value t151178 = K_68415; ({ const Value t151179[] = {({ const Value t151180 = K_68415; ({ const Value t151181[] = {z_68421, ({ const Value t151182 = get(K_68415, NM(171), SITE(101853)); ({ const Value t151183[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151182, NM(267), SITE(101854), t151183, uint32_t(1)); }); })}; invoke(t151180, NM(284), SITE(101855), t151181, uint32_t(2)); }); }), get(get(K_68415, NM(171), SITE(101856)), NM(78), SITE(101857)), Value((0.3 * num(get(get(K_68415, NM(171), SITE(101858)), NM(203), SITE(101859)))))}; invoke(t151178, NM(234), SITE(101860), t151179, uint32_t(3)); }); })}; invoke(t151176, NM(233), SITE(101861), t151177, uint32_t(1)); }); }); set(c2_68422, NM(25), t151184, SITE(101862)); t151184; });
(void)({ const Value t151185 = c2_68422; invoke(t151185, NM(161), SITE(101863), nullptr, uint32_t(0)); });
(void)({ const Value t151188 = ({ const Value t151186 = K_68415; ({ const Value t151187[] = {get(K_68415, NM(48), SITE(101864)), Value(0.6)}; invoke(t151186, NM(233), SITE(101865), t151187, uint32_t(2)); }); }); set(c2_68422, NM(158), t151188, SITE(101866)); t151188; });
(void)({ const double t151189 = 0.7; set(c2_68422, NM(162), Value(t151189), SITE(101867)); t151189; });
(void)({ const Value t151190 = c2_68422; invoke(t151190, NM(163), SITE(101868), nullptr, uint32_t(0)); });
return undefined;
}
// toddy 75464
Value w11318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154349[] = {Value(5.0), ({ const Value t154350[] = {G.toddy_2317}; call(G.mid3_2266, undefined, t154350, uint32_t(1)); })}; call(G.set6_2249, undefined, t154349, uint32_t(2)); });
}
// splitgate 76338
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_69756 = c[0]; Value i_69757 = c[1]; Value T4_69758 = c[2]; 
Value P14_69759 = ({ const Value t155113[] = {K_69756, T4_69758, Value(1.0), Value(1.0)}; call(G.P0_2312, undefined, t155113, uint32_t(4)); }); const Value t155114 = T4_69758; needObject(t155114); Value r_69760 = get(t155114, NM(126), SITE(104443)); Value st4_69761 = ({ const Value t155115 = T4_69758; ({ const Value t155116[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155115, NM(240), SITE(104444), t155116, uint32_t(1)); }); }); Value rim4_69762 = ({ const Value t155117 = T4_69758; ({ const Value t155118[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155117, NM(240), SITE(104445), t155118, uint32_t(1)); }); }); Value black_69763 = ({ const Value t155119 = T4_69758; ({ const Value t155120[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155119, NM(240), SITE(104446), t155120, uint32_t(1)); }); }); double n3_69764 = (3.0 + (2.0 * double(i32((num(({ const Value t155121[] = {Value(1.0)}; call(r_69760, undefined, t155121, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155122 = P14_69759; ({ const Value t155123[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69761}; invoke(t155122, NM(82), SITE(104447), t155123, uint32_t(5)); }); });
(void)({ const Value t155124 = P14_69759; ({ const Value t155125[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69762}; invoke(t155124, NM(82), SITE(104448), t155125, uint32_t(5)); }); });
{ double e_69765 = 0.0;
for (; (e_69765 < 8.0); (e_69765 = (e_69765 + 1.0))) {
(void)({ const Value t155127 = P14_69759; ({ const Value t155128[] = {Value(((-23.0) + (e_69765 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69761}; invoke(t155127, NM(82), SITE(104449), t155128, uint32_t(5)); }); });
} }
for (Walk t155129(listed({listed({Value((-13.0)), Value(n3_69764), Value(0.9)}), listed({Value(13.4), Value((n3_69764 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155129.next();) { const Value t155130 = listOf(t155129.now()); Value a2_69766 = element(t155130, 0.0); Value k_69767 = element(t155130, 1.0); Value h4_69768 = element(t155130, 2.0);
{
(void)({ const Value t155131 = P14_69759; ({ const Value t155132[] = {Value((num(a2_69766) - (1.8 * num(h4_69768)))), Value(2.3), Value((3.6 * num(h4_69768))), Value((2.4 * num(h4_69768))), ({ const Value t155133 = T4_69758; ({ const Value t155134[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155133, NM(240), SITE(104450), t155134, uint32_t(1)); }); })}; invoke(t155131, NM(82), SITE(104451), t155132, uint32_t(5)); }); });
double y_69769 = (2.3 + (2.4 * num(h4_69768))); double w_69770 = (3.6 * num(h4_69768));
{ double e_69771 = 0.0;
for (; less(Value(e_69771), k_69767, 0); (e_69771 = (e_69771 + 1.0))) {
{
(void)({ const Value t155136 = P14_69759; ({ const Value t155137[] = {listed({listed({Value((num(a2_69766) - w_69770)), Value(y_69769)}), listed({Value((num(a2_69766) - (w_69770 * 0.7))), Value((y_69769 + 0.5)), Value((num(a2_69766) - (w_69770 * 0.4))), Value(({ double t155138 = y_69769; (t155138 + (1.15 * num(h4_69768))); }))}), listed({add(a2_69766, Value((w_69770 * 0.4))), Value(({ double t155139 = y_69769; (t155139 + (1.15 * num(h4_69768))); }))}), listed({add(a2_69766, Value((w_69770 * 0.7))), Value((y_69769 + 0.5)), add(a2_69766, Value(w_69770)), Value(y_69769)})}), black_69763}; invoke(t155136, NM(481), SITE(104452), t155137, uint32_t(2)); }); });
(void)(y_69769 = ({ double t155140 = y_69769; (t155140 + (1.7 * num(h4_69768))); }));
(void)(w_69770 = (w_69770 * 0.84));
(void)({ const Value t155141 = P14_69759; ({ const Value t155142[] = {Value((num(a2_69766) - (w_69770 * 0.3))), Value(({ double t155143 = y_69769; (t155143 - (0.6 * num(h4_69768))); })), Value((w_69770 * 0.6)), Value((0.65 * num(h4_69768))), ({ const Value t155144 = T4_69758; ({ const Value t155145[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155144, NM(240), SITE(104453), t155145, uint32_t(1)); }); }), Value(false)}; invoke(t155141, NM(82), SITE(104454), t155142, uint32_t(6)); }); });
}
} }
(void)({ const Value t155146 = P14_69759; ({ const Value t155147[] = {listed({listed({listed({a2_69766, Value((y_69769 - 0.4))}), listed({a2_69766, Value((y_69769 + 0.8))})})}), ({ const Value t155148 = T4_69758; ({ const Value t155149[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155148, NM(240), SITE(104455), t155149, uint32_t(1)); }); }), Value(1.4)}; invoke(t155146, NM(246), SITE(104456), t155147, uint32_t(3)); }); });
}
}
for (Walk t155150(listed({Value((-1.0)), Value(1.0)})); t155150.next();) { Value d_69772 = t155150.now();
{
Value g_69773 = ({ const Value t155151 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155152[] = {Value(function(w11355, "", 1, {d_69772}, 2))}; invoke(t155151, NM(16), SITE(104457), t155152, uint32_t(1)); }); });
(void)({ const Value t155153 = P14_69759; ({ const Value t155154[] = {g_69773, st4_69761}; invoke(t155153, NM(245), SITE(104458), t155154, uint32_t(2)); }); });
(void)({ const Value t155155 = P14_69759; ({ const Value t155156[] = {listed({listed({listed({Value((num(d_69772) * 1.1)), Value(7.9)}), listed({Value((num(d_69772) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(6.4)}), listed({Value((num(d_69772) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(4.7)}), listed({Value((num(d_69772) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(2.8)}), listed({Value((num(d_69772) * 4.7)), Value(2.8)})})}), rim4_69762, Value(Jmax(1.0, (0.16 * num(get(T4_69758, NM(235), SITE(104459))))))}; invoke(t155155, NM(246), SITE(104460), t155156, uint32_t(3)); }); });
(void)({ const Value t155157 = P14_69759; ({ const Value t155158[] = {listed({listed({listed({Value((num(d_69772) * 7.6)), Value(0.0)}), listed({Value((num(d_69772) * 7.6)), Value(5.0)})})}), ({ const Value t155159 = T4_69758; ({ const Value t155160[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155159, NM(240), SITE(104461), t155160, uint32_t(1)); }); }), Value(1.1)}; invoke(t155157, NM(246), SITE(104462), t155158, uint32_t(3)); }); });
(void)({ const Value t155161 = P14_69759; ({ const Value t155162[] = {listed({listed({Value(((num(d_69772) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69772) * 7.6)), Value(5.7)}), listed({Value(((num(d_69772) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155163 = T4_69758; ({ const Value t155164[] = {(less(d_69772, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155163, NM(240), SITE(104463), t155164, uint32_t(1)); }); })}; invoke(t155161, NM(245), SITE(104464), t155162, uint32_t(2)); }); });
}
}
(void)({ const Value t155165 = P14_69759; ({ const Value t155166[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155167 = T4_69758; ({ const Value t155168[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155167, NM(240), SITE(104465), t155168, uint32_t(1)); }); })}; invoke(t155165, NM(245), SITE(104466), t155166, uint32_t(2)); }); });
if (less(get(T4_69758, NM(235), SITE(104467)), Value(3.0), 1)) {
{
(void)({ const Value t155169 = K_69756; ({ const Value t155170[] = {Value((num(get(i_69757, NM(77), SITE(104468))) - 1.0)), Value((num(get(i_69757, NM(108), SITE(104469))) - 1.5)), ({ Obj* t155171 = object(4); copyInto(t155171, ({ const Value t155172 = K_69756; ({ const Value t155173[] = {get(i_69757, NM(106), SITE(104470))}; invoke(t155172, NM(353), SITE(104471), t155173, uint32_t(1)); }); })); t155171->put(NM(130), TX(8089)); t155171->put(NM(131), TX(8090)); t155171->put(NM(114), Value(1.0)); Value{t155171}; })}; invoke(t155169, NM(125), SITE(104472), t155170, uint32_t(3)); }); });
(void)({ const Value t155174 = K_69756; ({ const Value t155175[] = {add(get(i_69757, NM(77), SITE(104473)), Value(7.0)), Value((num(get(i_69757, NM(108), SITE(104474))) - 1.5)), ({ Obj* t155176 = object(3); copyInto(t155176, ({ const Value t155177 = K_69756; ({ const Value t155178[] = {add(get(i_69757, NM(106), SITE(104475)), Value(1.0))}; invoke(t155177, NM(353), SITE(104476), t155178, uint32_t(1)); }); })); t155176->put(NM(114), Value((-1.0))); t155176->put(NM(57), TX(624)); Value{t155176}; })}; invoke(t155174, NM(125), SITE(104477), t155175, uint32_t(3)); }); });
}
}
if (less(get(get(K_69756, NM(171), SITE(104478)), NM(203), SITE(104479)), Value(0.01), 1)) {
(void)({ const Value t155179[] = {K_69756, P14_69759, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155179, uint32_t(6)); });
}
return undefined;
}
// function 76620
Value w11381(const Call& c) { (void)c;   const Value K_69956 = c.fn->held_()[0]; const Value i_69957 = c.fn->held_()[1];  Value X_69975 = c[0]; 
return ({ const Value t155786 = get(K_69956, NM(78), SITE(104827)); ({ const Value t155787[] = {X_69975, get(i_69957, NM(108), SITE(104828))}; invoke(t155786, NM(53), SITE(104829), t155787, uint32_t(2)); }); });
}
// species 79804
Value w11608(const Call& c) { (void)c;     Value r_71352 = c[0]; 
return (less(r_71352, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// helmets 80123
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71436 = c[0]; 
const Value t159687 = S37_71436; needObject(t159687); Value P14_71437 = get(t159687, NM(633), SITE(107132)); Value mat5_71438 = get(t159687, NM(240), SITE(107133));
(void)({ const Value t159688 = P14_71437; ({ const Value t159689[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159690[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71438, undefined, t159690, uint32_t(1)); }), get(S37_71436, NM(546), SITE(107134))}; invoke(t159688, NM(246), SITE(107135), t159689, uint32_t(3)); }); });
{ double k_71439 = 0.0;
for (; (k_71439 < 3.0); (k_71439 = (k_71439 + 1.0))) {
(void)({ const Value t159692 = P14_71437; ({ const Value t159693[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71439 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71439 * 0.6)))})})}), ({ const Value t159694[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71438, undefined, t159694, uint32_t(1)); }), get(S37_71436, NM(546), SITE(107136))}; invoke(t159692, NM(246), SITE(107137), t159693, uint32_t(3)); }); });
} }
(void)({ const Value t159695 = S37_71436; ({ const Value t159696[] = {Value(function(w11642, "", 0, {S37_71436, P14_71437, mat5_71438}, 2))}; invoke(t159695, NM(1034), SITE(107138), t159696, uint32_t(1)); }); });
(void)({ const Value t159697[] = {S37_71436, Value(2.5)}; call(G.seller2_2418, undefined, t159697, uint32_t(2)); });
(void)({ const Value t159698[] = {S37_71436, listed({Value(0.4)})}; call(G.buyers2_2419, undefined, t159698, uint32_t(2)); });
if (less(({ const Value t159699 = S37_71436; ({ const Value t159700[] = {Value(3.0)}; invoke(t159699, NM(126), SITE(107139), t159700, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159701[] = {S37_71436, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159701, uint32_t(5)); });
}
return undefined;
}
// royal 81358
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71797 = c[0]; 
Value m3_71798 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71800 = 0.0;
for (; (i_71800 < 10.0); (i_71800 = (i_71800 + 1.0))) {
{
Value a2_71801 = ({ Value t160397 = ({ const Value t160395[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71800 / 9.0))}; call(G.mix3_223, undefined, t160395, uint32_t(3)); }); add(t160397, Value((0.1 * (num(({ const Value t160396[] = {s2_71797, Value(i_71800)}; call(G.hash_226, undefined, t160396, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160398 = m3_71798; ({ const Value t160399[] = {({ const Value t160400[] = {Value(0.0), Value(0.84), a2_71801, Value((0.19 + (0.03 * num(({ const Value t160401[] = {s2_71797, Value(i_71800), Value(2.0)}; call(G.hash_226, undefined, t160401, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71801)))))), Value(0.03)}; call(G.frond_2256, undefined, t160400, uint32_t(6)); })}; invoke(t160398, NM(2), SITE(107551), t160399, uint32_t(1)); }); });
}
} }
Value g_71799 = ({ const Value t160402[] = {m3_71798}; call(G.many3_2251, undefined, t160402, uint32_t(1)); });
(void)({ const Value t160403 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71799, NM(209), t160403, SITE(107552)); t160403; });
(void)({ const double t160404 = 13.0; set(g_71799, NM(1420), Value(t160404), SITE(107553)); t160404; });
(void)({ const Value t160405 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71799, NM(337), t160405, SITE(107554)); t160405; });
return g_71799;
}
// add4 81504
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value name_71887 = c[0]; Value q2_71888 = c[1]; Value can5_71889 = c[2]; 
for (Walk t160560(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t160560.next();) { Value k_71890 = t160560.now();
if (equal(Value(kindOf(element(q2_71888, k_71890))), TX(100))) {
(void)({ const Value t160562 = ({ const Value t160561[] = {element(q2_71888, k_71890)}; call(G.P27_2471, undefined, t160561, uint32_t(1)); }); put(q2_71888, k_71890, t160562); t160562; });
}
}
(void)({ const Value t160564 = G.CARS_725; const Value t160565 = name_71887; Value t160563 = element(t160564, t160565); if (!truthy(t160563)) { t160563 = q2_71888; put(t160564, t160565, t160563); } t160563; });
(void)({ const Value t160567 = G.CAN_757; const Value t160568 = name_71887; Value t160566 = element(t160567, t160568); if (!truthy(t160566)) { t160566 = can5_71889; put(t160567, t160568, t160566); } t160566; });
return undefined;
}
// raceboats 82032
Value w11788(const Call& c) { Globals& G = *now_; (void)c;     Value K_72029 = c[0]; Value i_72030 = c[1]; Value T4_72031 = c[2]; 
const Value t160930 = K_72029; needObject(t160930); Value c2_72032 = get(t160930, NM(128), SITE(107803)); Value css12_72033 = get(t160930, NM(233), SITE(107804)); Value L3_72034 = get(t160930, NM(171), SITE(107805)); Value time_72035 = get(t160930, NM(123), SITE(107806)); Value t0_72036 = add(time_72035, Value((num(({ const Value t160931 = T4_72031; ({ const Value t160932[] = {Value(1.0)}; invoke(t160931, NM(126), SITE(107807), t160932, uint32_t(1)); }); })) * 120.0)));
{ double j_72037 = 0.0;
for (; (j_72037 < 3.0); (j_72037 = (j_72037 + 1.0))) {
{
const Value t160937 = listOf(({ const Value t160934[] = {Value(({ double t160936 = (num(t0_72036) - j_72037); (t160936 - (0.4 * std::sin(({ double t160935 = (num(time_72035) * 0.21); (t160935 + (j_72037 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2036, undefined, t160934, uint32_t(4)); })); Value u_72038 = element(t160937, 0.0); Value off3_72039 = element(t160937, 1.0); Value h4_72040 = element(t160937, 2.0); Value z_72041 = add(Value(({ Value t160938 = get(i_72030, NM(108), SITE(107808)); (num(t160938) * (1.0 - (0.1 * j_72037))); })), off3_72039); double m3_72042 = ({ Value t160939 = get(K_72029, NM(181), SITE(107809)); (num(t160939) / num(add(z_72041, get(K_72029, NM(285), SITE(107810))))); }); Value X_72043 = add(get(i_72030, NM(77), SITE(107811)), u_72038); Value x_72044 = ({ const Value t160940 = K_72029; ({ const Value t160941[] = {X_72043, z_72041}; invoke(t160940, NM(296), SITE(107812), t160941, uint32_t(2)); }); }); double hop2_72045 = (0.5 * std::fabs(std::sin(({ double t160942 = (num(time_72035) * 2.1); (t160942 + (j_72037 * 1.7)); })))); Value P14_72046 = ({ const Value t160943[] = {K_72029, x_72044, Value((num(({ const Value t160944 = K_72029; ({ const Value t160945[] = {Value(0.0), z_72041}; invoke(t160944, NM(297), SITE(107813), t160945, uint32_t(2)); }); })) - (hop2_72045 * m3_72042))), Value((m3_72042 * 1.5)), get(T4_72031, NM(48), SITE(107814)), ({ const Value t160946[] = {h4_72040, Value(0.26)}; call(G.broad_2038, undefined, t160946, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160943, uint32_t(6)); });
if ((less(x_72044, Value((num(get(get(K_72029, NM(82), SITE(107815)), NM(7), SITE(107816))) - 160.0)), 0) || less(x_72044, add(get(K_72029, NM(300), SITE(107817)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160947 = 0.8; set(c2_72032, NM(162), Value(t160947), SITE(107818)); t160947; });
Value g_72047 = ({ const Value t160948 = c2_72032; ({ const Value t160949[] = {({ const Value t160950 = P14_72046; ({ const Value t160951[] = {Value((-5.0))}; invoke(t160950, NM(83), SITE(107819), t160951, uint32_t(1)); }); }), Value(0.0), ({ const Value t160952 = P14_72046; ({ const Value t160953[] = {Value((-70.0))}; invoke(t160952, NM(83), SITE(107820), t160953, uint32_t(1)); }); }), Value(0.0)}; invoke(t160948, NM(265), SITE(107821), t160949, uint32_t(4)); }); });
(void)({ const Value t160954 = g_72047; ({ const Value t160955[] = {Value(0.0), ({ const Value t160956[] = {({ const Value t160957 = K_72029; ({ const Value t160958[] = {get(L3_72034, NM(48), SITE(107822)), G.WHITE15_2468, Value((0.85 * num(get(L3_72034, NM(263), SITE(107823)))))}; invoke(t160957, NM(234), SITE(107824), t160958, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72034, NM(263), SITE(107825))))))}; call(css12_72033, undefined, t160956, uint32_t(2)); })}; invoke(t160954, NM(43), SITE(107826), t160955, uint32_t(2)); }); });
(void)({ const Value t160959 = g_72047; ({ const Value t160960[] = {Value(1.0), ({ const Value t160961[] = {get(L3_72034, NM(48), SITE(107827)), Value(0.0)}; call(css12_72033, undefined, t160961, uint32_t(2)); })}; invoke(t160959, NM(43), SITE(107828), t160960, uint32_t(2)); }); });
(void)({ const Value t160962 = g_72047; set(c2_72032, NM(25), t160962, SITE(107829)); t160962; });
(void)({ const Value t160963 = c2_72032; invoke(t160963, NM(159), SITE(107830), nullptr, uint32_t(0)); });
(void)({ const Value t160964 = c2_72032; ({ const Value t160965[] = {({ const Value t160966 = P14_72046; ({ const Value t160967[] = {Value((-3.0))}; invoke(t160966, NM(83), SITE(107831), t160967, uint32_t(1)); }); }), ({ const Value t160968 = P14_72046; ({ const Value t160969[] = {Value((-0.4))}; invoke(t160968, NM(241), SITE(107832), t160969, uint32_t(1)); }); })}; invoke(t160964, NM(166), SITE(107833), t160965, uint32_t(2)); }); });
(void)({ const Value t160970 = c2_72032; ({ const Value t160971[] = {({ const Value t160972 = P14_72046; ({ const Value t160973[] = {Value((-12.0))}; invoke(t160972, NM(83), SITE(107834), t160973, uint32_t(1)); }); }), ({ const Value t160974 = P14_72046; ({ const Value t160975[] = {Value(4.4)}; invoke(t160974, NM(241), SITE(107835), t160975, uint32_t(1)); }); }), ({ const Value t160976 = P14_72046; ({ const Value t160977[] = {Value((-26.0))}; invoke(t160976, NM(83), SITE(107836), t160977, uint32_t(1)); }); }), ({ const Value t160978 = P14_72046; ({ const Value t160979[] = {Value(1.6)}; invoke(t160978, NM(241), SITE(107837), t160979, uint32_t(1)); }); })}; invoke(t160970, NM(212), SITE(107838), t160971, uint32_t(4)); }); });
(void)({ const Value t160980 = c2_72032; ({ const Value t160981[] = {({ const Value t160982 = P14_72046; ({ const Value t160983[] = {Value((-70.0))}; invoke(t160982, NM(83), SITE(107839), t160983, uint32_t(1)); }); }), ({ const Value t160984 = P14_72046; ({ const Value t160985[] = {Value(0.2)}; invoke(t160984, NM(241), SITE(107840), t160985, uint32_t(1)); }); })}; invoke(t160980, NM(165), SITE(107841), t160981, uint32_t(2)); }); });
(void)({ const Value t160986 = c2_72032; ({ const Value t160987[] = {({ const Value t160988 = P14_72046; ({ const Value t160989[] = {Value((-70.0))}; invoke(t160988, NM(83), SITE(107842), t160989, uint32_t(1)); }); }), ({ const Value t160990 = P14_72046; ({ const Value t160991[] = {Value((-0.5))}; invoke(t160990, NM(241), SITE(107843), t160991, uint32_t(1)); }); })}; invoke(t160986, NM(165), SITE(107844), t160987, uint32_t(2)); }); });
(void)({ const Value t160992 = c2_72032; invoke(t160992, NM(164), SITE(107845), nullptr, uint32_t(0)); });
(void)({ const Value t160993 = c2_72032; invoke(t160993, NM(161), SITE(107846), nullptr, uint32_t(0)); });
(void)({ const Value t160994 = P14_72046; ({ const Value t160995[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160996 = T4_72031; ({ const Value t160997[] = {({ Value t160998 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160998, j_72037); })}; invoke(t160996, NM(240), SITE(107847), t160997, uint32_t(1)); }); })}; invoke(t160994, NM(481), SITE(107848), t160995, uint32_t(2)); }); });
(void)({ const Value t160999 = P14_72046; ({ const Value t161000[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t161001 = T4_72031; ({ const Value t161002[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t161001, NM(240), SITE(107849), t161002, uint32_t(1)); }); })}; invoke(t160999, NM(245), SITE(107850), t161000, uint32_t(2)); }); });
(void)({ const Value t161003 = P14_72046; ({ const Value t161004[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t161005[] = {G.WHITE15_2468, Value(0.7)}; call(css12_72033, undefined, t161005, uint32_t(2)); }), Value(1.0)}; invoke(t161003, NM(246), SITE(107851), t161004, uint32_t(3)); }); });
if (less(get(L3_72034, NM(203), SITE(107852)), Value(0.1), 1)) {
(void)({ const Value t161006[] = {K_72029, P14_72046, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161006, uint32_t(4)); });
}
}
} }
(void)({ const double t161007 = 1.0; set(c2_72032, NM(45), Value(t161007), SITE(107853)); t161007; });
return undefined;
}
// parasol2 82753
Value w11845(const Call& c) { (void)c;     Value K_72517 = c[0]; Value P14_72518 = c[1]; Value a2_72519 = c[2]; Value h4_72520 = c[3]; Value col_72521 = c[4]; Value t162668 = c[5]; if (t162668.undef()) t162668 = Value(0.12); Value lean5_72522 = t162668; 
(void)({ const Value t162669 = P14_72518; ({ const Value t162670[] = {listed({listed({listed({a2_72519, Value(0.0)}), listed({add(a2_72519, Value((num(lean5_72522) * num(h4_72520)))), h4_72520})})}), ({ const Value t162671 = K_72517; ({ const Value t162672[] = {({ const Value t162673 = K_72517; ({ const Value t162674[] = {({ const Value t162675 = get(K_72517, NM(171), SITE(108823)); ({ const Value t162676[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162675, NM(267), SITE(108824), t162676, uint32_t(1)); }); }), get(get(K_72517, NM(171), SITE(108825)), NM(78), SITE(108826)), Value(0.15)}; invoke(t162673, NM(234), SITE(108827), t162674, uint32_t(3)); }); })}; invoke(t162671, NM(233), SITE(108828), t162672, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72518, NM(235), SITE(108829))))))}; invoke(t162669, NM(246), SITE(108830), t162670, uint32_t(3)); }); });
Value x_72523 = add(a2_72519, Value((num(lean5_72522) * num(h4_72520)))); Value l_72524 = Value(array());
{ double e_72525 = 0.0;
for (; (e_72525 <= 6.0); (e_72525 = (e_72525 + 1.0))) {
{
double u_72526 = (((e_72525 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162678 = l_72524; ({ const Value t162679[] = {listed({add(x_72523, Value((u_72526 * 1.35))), Value(({ double t162680 = ((num(h4_72520) - 0.12) + (0.42 * (1.0 - (u_72526 * u_72526)))); (t162680 - ((num(lean5_72522) * u_72526) * 0.9)); }))})}; invoke(t162678, NM(2), SITE(108831), t162679, uint32_t(1)); }); });
}
} }
(void)({ const Value t162681 = P14_72518; ({ const Value t162682[] = {({ Arr* t162683 = array(4); spread(t162683, l_72524); t162683->push(listed({add(x_72523, Value(1.0)), Value(({ double t162684 = (num(h4_72520) - 0.02); (t162684 - (num(lean5_72522) * 0.9)); }))})); t162683->push(listed({x_72523, add(h4_72520, Value(0.02))})); t162683->push(listed({Value((num(x_72523) - 1.0)), Value(({ double t162685 = (num(h4_72520) - 0.02); (t162685 + (num(lean5_72522) * 0.9)); }))})); Value{t162683}; }), col_72521}; invoke(t162681, NM(245), SITE(108832), t162682, uint32_t(2)); }); });
return undefined;
}
// tubers 85559
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74063 = c[0]; Value q2_74064 = c[1]; Value T4_74065 = c[2]; 
Value f3_74066 = get(T4_74065, NM(161), SITE(111506)); const Value t167284 = listOf(({ const Value t167283[] = {K_74063, T4_74065, Value(0.5), Value(30.0)}; call(G.pace3_2586, undefined, t167283, uint32_t(4)); })); Value u_74067 = element(t167284, 0.0); Value a2_74068 = element(t167284, 1.0);
(void)({ const Value t167285[] = {K_74063, a2_74068, Value(function(w12077, "", 0, {q2_74064, u_74067, K_74063, T4_74065, f3_74066}, 2))}; call(G.faded2_2587, undefined, t167285, uint32_t(3)); });
return undefined;
}
// function 85793
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74239 = c.fn->held_()[0]; const Value q2_74240 = c.fn->held_()[1]; const double dir_74242 = num(c.fn->held_()[2]); const Value u_74243 = c.fn->held_()[3]; const Value T4_74241 = c.fn->held_()[4]; const Value f3_74245 = c.fn->held_()[5];   
const Value t167813 = listOf(({ const Value t167811[] = {K_74239, ({ Value t167812 = get(q2_74240, NM(77), SITE(111810)); add(t167812, Value((dir_74242 * num(u_74243)))); }), get(q2_74240, NM(108), SITE(111811))}; call(G.foot4_2283, undefined, t167811, uint32_t(3)); })); Value x_74246 = element(t167813, 0.0); Value y_74247 = element(t167813, 1.0); Value m3_74248 = element(t167813, 2.0); Value P14_74249 = ({ const Value t167814[] = {K_74239, x_74246, y_74247, m3_74248, get(T4_74241, NM(239), SITE(111812)), Value(dir_74242)}; call(G.pen5_2241, undefined, t167814, uint32_t(6)); }); Value c0_74250 = ({ const Value t167815[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74245, undefined, t167815, uint32_t(1)); }); double w_74251 = (num(u_74243) * 3.4);
(void)({ const double t167816 = 0.9; set(get(K_74239, NM(128), SITE(111813)), NM(162), Value(t167816), SITE(111814)); t167816; });
for (Walk t167817(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167817.next();) { const Value t167818 = listOf(t167817.now()); Value a__74252 = element(t167818, 0.0); Value ph_74253 = element(t167818, 1.0); Value far7_74254 = element(t167818, 2.0);
{
double s2_74255 = (0.16 * std::sin(num(add(Value(w_74251), ph_74253))));
(void)({ const Value t167819 = P14_74249; ({ const Value t167820[] = {listed({listed({listed({a__74252, Value(0.5)}), listed({add(a__74252, Value(s2_74255)), Value(0.06)}), listed({add(add(a__74252, Value(s2_74255)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74254) ? ({ const Value t167821[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74245, undefined, t167821, uint32_t(1)); }) : c0_74250), Value(Jmax(2.0, (0.22 * num(m3_74248))))}; invoke(t167819, NM(246), SITE(111815), t167820, uint32_t(3)); }); });
}
}
(void)({ const Value t167822 = P14_74249; ({ const Value t167823[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74250}; invoke(t167822, NM(481), SITE(111816), t167823, uint32_t(2)); }); });
(void)({ const Value t167824 = P14_74249; ({ const Value t167825[] = {Value(0.82), Value(0.8), Value(0.2), c0_74250}; invoke(t167824, NM(231), SITE(111817), t167825, uint32_t(4)); }); });
(void)({ const Value t167826 = P14_74249; ({ const Value t167827[] = {Value(0.74), Value(0.98), Value(0.07), c0_74250, Value(false)}; invoke(t167826, NM(231), SITE(111818), t167827, uint32_t(5)); }); });
(void)({ const Value t167828 = P14_74249; ({ const Value t167829[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167830[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74245, undefined, t167830, uint32_t(1)); })}; invoke(t167828, NM(245), SITE(111819), t167829, uint32_t(2)); }); });
return undefined;
}
// function 85949
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74312 = c.fn->held_()[0]; const Value w_74313 = c.fn->held_()[1];  Value q2_74314 = c[0]; 
return ({ const Value t167976 = ({ const bool t167973 = equal(get(q2_74314, NM(56), SITE(111893)), TX(172)); !t167973 ? Value(t167973) : ({ Value t167972 = G.ROOM8_2603; element(t167972, get(q2_74314, NM(85), SITE(111894))); }); }); !truthy(t167976) ? t167976 : Value(({ double t167975 = std::fabs((num(X_74312) - num(get(q2_74314, NM(77), SITE(111895))))); less(Value(t167975), add(({ Value t167974 = G.ROOM8_2603; element(t167974, get(q2_74314, NM(85), SITE(111896))); }), w_74313), 0); })); });
}
// species 86787
Value w12186(const Call& c) { (void)c;     Value r_74488 = c[0]; 
return (less(r_74488, Value(0.5), 0) ? listed({TX(2050), Value(9.0), Value(14.0)}) : (less(r_74488, Value(0.84), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(2049), Value(9.0), Value(13.0)})));
}
// fresh 87108
Value w12207(const Call& c) { (void)c;     Value X_74526 = c[0]; Value t_74527 = c[1]; 
return made(SHAPE(1830), {X_74526, t_74527, Value(0.0), Value(array())});
}
// function 87203
Value w12221(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74563 = c.fn->held_()[0];  Value __74564 = c[0]; Value i_74565 = c[1]; 
return ({ const Value t168400[] = {q2_74563, i_74565}; call(G.rest_2650, undefined, t168400, uint32_t(2)); });
}
// soundAt 87501
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value w_74639 = c[0]; Value s2_74640 = c[1]; 
Value r_74641 = ({ const Value t168518[] = {w_74639, s2_74640}; call(G.roofOver_2668, undefined, t168518, uint32_t(2)); });
return (!truthy(r_74641) ? TX(2) : (truthy(({ const Value t168524[] = {w_74639, s2_74640}; call(G.lockAt_2648, undefined, t168524, uint32_t(2)); })) ? TX(655) : (equal(r_74641, TX(1410)) ? TX(1410) : ({ const Value t168523 = ({ Value t168520; t168520 = ({ const Value t168522 = ({ const Value t168521[] = {w_74639, s2_74640}; call(G.hallAt_2667, undefined, t168521, uint32_t(2)); }); if (t168522.none()) goto L168519; get(t168522, NM(56), SITE(112307)); }); L168519: t168520; }); truthy(t168523) ? t168523 : TX(655); }))));
}
// ink 87583
Value w12255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168598 = c[0]; if (t168598.undef()) t168598 = Value(0.34); Value a2_74696 = t168598; 
(void)({ Value t168601 = get(self, NM(128), SITE(112357)); ({ const Value t168600 = ({ const Value t168599[] = {(truthy(get(self, NM(115), SITE(112356))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74696}; call(G.css3_2681, undefined, t168599, uint32_t(2)); }); set(t168601, NM(158), t168600, SITE(112358)); t168600; }); });
(void)({ Value t168603 = get(self, NM(128), SITE(112360)); ({ const double t168602 = (0.8 * num(get(self, NM(1819), SITE(112359)))); set(t168603, NM(162), Value(t168602), SITE(112361)); t168602; }); });
return undefined;
}
// box 87604
Value w12258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74703 = c[0]; Value y_74704 = c[1]; Value w_74705 = c[2]; Value h4_74706 = c[3]; Value v_74707 = c[4]; Value t168625 = c[5]; if (t168625.undef()) t168625 = Value(0.34); Value s2_74708 = t168625; 
const Value t168626 = self; needObject(t168626); Value c2_74709 = get(t168626, NM(128), SITE(112380));
if (truthy(v_74707)) {
{
(void)({ const Value t168631 = (!truthy(({ const Value t168629 = global(NM(154), SITE(112382)); ({ const Value t168630[] = {v_74707}; invoke(t168629, NM(1467), SITE(112383), t168630, uint32_t(1)); }); })) ? v_74707 : ({ const Value t168627 = self; ({ const Value t168628[] = {v_74707}; invoke(t168627, NM(554), SITE(112381), t168628, uint32_t(1)); }); })); set(c2_74709, NM(25), t168631, SITE(112384)); t168631; });
(void)({ const Value t168632 = c2_74709; ({ const Value t168633[] = {x_74703, y_74704, w_74705, h4_74706}; invoke(t168632, NM(44), SITE(112385), t168633, uint32_t(4)); }); });
}
}
if (truthy(s2_74708)) {
{
(void)({ const Value t168634 = self; ({ const Value t168635[] = {(equal(s2_74708, Value(true)) ? Value(0.34) : s2_74708)}; invoke(t168634, NM(239), SITE(112386), t168635, uint32_t(1)); }); });
(void)({ const Value t168636 = c2_74709; ({ const Value t168637[] = {x_74703, y_74704, w_74705, h4_74706}; invoke(t168636, NM(361), SITE(112387), t168637, uint32_t(4)); }); });
}
}
return undefined;
}
// roofing 87769
Value w12269(const Call& c) { (void)c;     Value B12_74784 = c[0]; Value w_74785 = c[1]; Value y_74786 = c[2]; Value sd_74787 = c[3]; 

(void)({ const Value t168766 = B12_74784; ({ const Value t168767[] = {Value(((-num(w_74785)) * 0.3)), y_74786, Value((num(w_74785) * 0.22)), Value((2.4 + (2.0 * num(f12270(1.0, sd_74787))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168766, NM(82), SITE(112461), t168767, uint32_t(5)); }); });
(void)({ const Value t168768 = B12_74784; ({ const Value t168769[] = {Value((num(w_74785) * 0.06)), y_74786, Value((num(w_74785) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168768, NM(82), SITE(112462), t168769, uint32_t(5)); }); });
(void)({ const Value t168770 = B12_74784; ({ const Value t168771[] = {listed({listed({Value(({ double t168772 = (num(w_74785) * 0.2); (t168772 * (num(f12270(2.0, sd_74787)) - 0.5)); })), y_74786}), listed({Value(({ double t168773 = (num(w_74785) * 0.2); (t168773 * (num(f12270(2.0, sd_74787)) - 0.5)); })), ({ Value t168774 = add(y_74786, Value(7.0)); add(t168774, Value((9.0 * num(f12270(3.0, sd_74787))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168770, NM(48), SITE(112463), t168771, uint32_t(3)); }); });
if (less(f12270(4.0, sd_74787), Value(0.5), 0)) {
{
(void)({ const Value t168775 = B12_74784; ({ const Value t168776[] = {Value(((-num(w_74785)) * 0.46)), y_74786, Value((num(w_74785) * 0.92)), Value(2.4), sd_74787}; invoke(t168775, NM(71), SITE(112464), t168776, uint32_t(5)); }); });
}
}
return undefined;
}
// bed 88283
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75170 = c[0]; Value w_75171 = c[1]; Value h4_75172 = c[2]; Value sd_75173 = c[3]; 
(void)({ const Value t169531 = B12_75170; ({ const Value t169532[] = {Value(((-num(w_75171)) / 2.0)), Value(0.0), w_75171, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t169531, NM(82), SITE(112760), t169532, uint32_t(5)); }); });
{ double i_75174 = 0.0;
for (; ({ double t169534 = i_75174; (t169534 < ((num(w_75171) / 0.5) - 0.5)); }); (i_75174 = (i_75174 + 1.0))) {
{
double x_75175 = ({ double t169535 = (((-num(w_75171)) / 2.0) + 0.3); (t169535 + (i_75174 * 0.5)); }); double k_75176 = Jmod(num(sd_75173), 4.0);
if ((k_75176 == 0.0)) {
{
(void)({ const Value t169536 = B12_75170; ({ const Value t169537[] = {Value(x_75175), Value(0.44), Value(0.2), element(G.LEAFS_2689, 1.0)}; invoke(t169536, NM(231), SITE(112761), t169537, uint32_t(4)); }); });
(void)({ const Value t169538 = B12_75170; ({ const Value t169539[] = {Value(x_75175), Value(0.5), Value(0.12), element(G.LEAFS_2689, 3.0)}; invoke(t169538, NM(231), SITE(112762), t169539, uint32_t(4)); }); });
}
} else {
if ((k_75176 == 1.0)) {
{
(void)({ const Value t169540 = B12_75170; ({ const Value t169541[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value(x_75175), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t169540, NM(48), SITE(112763), t169541, uint32_t(3)); }); });
(void)({ const Value t169542 = B12_75170; ({ const Value t169543[] = {Value((x_75175 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_75173, Value(i_75174)), Value(1.0)}; invoke(t169542, NM(71), SITE(112764), t169543, uint32_t(6)); }); });
(void)({ const Value t169544 = B12_75170; ({ const Value t169545[] = {Value((x_75175 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169544, NM(231), SITE(112765), t169545, uint32_t(4)); }); });
(void)({ const Value t169546 = B12_75170; ({ const Value t169547[] = {Value((x_75175 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169546, NM(231), SITE(112766), t169547, uint32_t(4)); }); });
}
} else {
if ((k_75176 == 2.0)) {
{
(void)({ const Value t169548 = B12_75170; ({ const Value t169549[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value((x_75175 - 0.12)), Value(0.75)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169548, NM(48), SITE(112767), t169549, uint32_t(3)); }); });
(void)({ const Value t169550 = B12_75170; ({ const Value t169551[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value((x_75175 + 0.12)), Value(0.8)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169550, NM(48), SITE(112768), t169551, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t169552 = B12_75170; ({ const Value t169553[] = {Value(x_75175), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t169552, NM(231), SITE(112769), t169553, uint32_t(4)); }); });
(void)({ const Value t169554 = B12_75170; ({ const Value t169555[] = {Value((x_75175 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2689, 0.0)}; invoke(t169554, NM(231), SITE(112770), t169555, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// goal 88352
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75201 = c[0]; Value w_75202 = c[1]; 
(void)({ const Value t169629 = B12_75201; ({ const Value t169630[] = {listed({listed({Value(((-num(w_75202)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75202)) / 2.0)), Value(2.44)}), listed({Value((num(w_75202) / 2.0)), Value(2.44)}), listed({Value((num(w_75202) / 2.0)), Value(0.0)})}), G.WHITE17_2703, Value(0.12)}; invoke(t169629, NM(48), SITE(112799), t169630, uint32_t(3)); }); });
{ double x_75203 = ((-num(w_75202)) / 2.0);
for (; ({ double t169632 = x_75203; (t169632 <= (num(w_75202) / 2.0)); }); (void)(x_75203 = (x_75203 + 0.3))) {
(void)({ const Value t169633 = B12_75201; ({ const Value t169634[] = {listed({listed({Value(x_75203), Value(0.0)}), listed({Value(x_75203), Value(2.44)})}), G.WHITE17_2703, Value(0.02), Value(0.5)}; invoke(t169633, NM(48), SITE(112800), t169634, uint32_t(4)); }); });
} }
{ double y_75204 = 0.3;
for (; (y_75204 < 2.4); (void)(y_75204 = (y_75204 + 0.3))) {
(void)({ const Value t169636 = B12_75201; ({ const Value t169637[] = {listed({listed({Value(((-num(w_75202)) / 2.0)), Value(y_75204)}), listed({Value((num(w_75202) / 2.0)), Value(y_75204)})}), G.WHITE17_2703, Value(0.02), Value(0.5)}; invoke(t169636, NM(48), SITE(112801), t169637, uint32_t(4)); }); });
} }
return undefined;
}
// ramp 88650
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75369 = c[0]; 
(void)({ const Value t170072 = E2_75369; ({ const Value t170073[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170072, NM(448), SITE(113084), t170073, uint32_t(5)); }); });
if ((less(get(E2_75369, NM(923), SITE(113085)), Value(0.3), 0) || !truthy(get(E2_75369, NM(263), SITE(113086))))) {
return undefined;
}
double T4_75370 = 9.0; double u_75371 = Jmod(num(({ double t170076 = (num(get(E2_75369, NM(122), SITE(113087))) / T4_75370); add(Value(t170076), ({ const Value t170074 = E2_75369; ({ const Value t170075[] = {Value(5.0)}; invoke(t170074, NM(126), SITE(113088), t170075, uint32_t(1)); }); })); })), 1.0); double s2_75372 = ((u_75371 < 0.5) ? 1.0 : (-1.0)); double q2_75373 = Jmod((u_75371 * 2.0), 1.0);
Value x_75374 = undefined; Value y_75375 = undefined; double up6_75376 = 0.0; double rot_75377 = 0.0;
if ((q2_75373 < 0.45)) {
{
Value a2_75381 = ({ const Value t170077[] = {Value((-1.0)), Value(1.0), Value((q2_75373 / 0.45))}; call(G.mix3_223, undefined, t170077, uint32_t(3)); });
(void)(x_75374 = Value((num(a2_75381) * 3.4)));
(void)(y_75375 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75381)), 3.4)))));
(void)(rot_75377 = ((num(a2_75381) * std::fabs(num(a2_75381))) * 1.1));
}
} else {
{
double f3_75382 = ((q2_75373 - 0.45) / 0.55);
(void)(x_75374 = Value(3.55));
(void)(y_75375 = Value(2.95));
(void)(up6_75376 = (((((G.G8_2702 / 2.0) * 2.7) * 2.7) * f3_75382) * (1.0 - f3_75382)));
(void)(rot_75377 = (1.2 - (2.4 * f3_75382)));
}
}
const Value t170078 = get(E2_75369, NM(988), SITE(113089)); needObject(t170078); Value c2_75378 = get(t170078, NM(128), SITE(113090)); Value X_75379 = ({ const Value t170079 = get(E2_75369, NM(633), SITE(113091)); ({ const Value t170080[] = {Value((s2_75372 * num(x_75374)))}; invoke(t170079, NM(83), SITE(113092), t170080, uint32_t(1)); }); }); Value Y_75380 = ({ const Value t170081 = get(E2_75369, NM(633), SITE(113093)); ({ const Value t170082[] = {({ Value t170083 = y_75375; add(t170083, Value(up6_75376)); })}; invoke(t170081, NM(241), SITE(113094), t170082, uint32_t(1)); }); });
(void)({ const Value t170084 = c2_75378; invoke(t170084, NM(31), SITE(113095), nullptr, uint32_t(0)); });
(void)({ const Value t170085 = c2_75378; ({ const Value t170086[] = {X_75379, Y_75380}; invoke(t170085, NM(180), SITE(113096), t170086, uint32_t(2)); }); });
(void)({ const Value t170087 = c2_75378; ({ const Value t170088[] = {Value((((-rot_75377) * s2_75372) * 0.8))}; invoke(t170087, NM(556), SITE(113097), t170088, uint32_t(1)); }); });
(void)({ const Value t170091 = ({ const Value t170089 = E2_75369; ({ const Value t170090[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170089, NM(173), SITE(113098), t170090, uint32_t(1)); }); }); set(c2_75378, NM(25), t170091, SITE(113099)); t170091; });
(void)({ const Value t170092 = c2_75378; ({ const Value t170093[] = {Value(((-0.4) * num(get(E2_75369, NM(235), SITE(113100))))), Value(((-0.12) * num(get(E2_75369, NM(235), SITE(113101))))), Value((0.8 * num(get(E2_75369, NM(235), SITE(113102))))), Value(Jmax(1.4, (0.05 * num(get(E2_75369, NM(235), SITE(113103))))))}; invoke(t170092, NM(44), SITE(113104), t170093, uint32_t(4)); }); });
(void)({ const Value t170094 = E2_75369; ({ const Value t170095[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75369, NM(235), SITE(113105))))), made(SHAPE(1858), {TX(1004), Value(s2_75372), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170094, NM(1596), SITE(113106), t170095, uint32_t(4)); }); });
(void)({ const Value t170096 = c2_75378; invoke(t170096, NM(38), SITE(113107), nullptr, uint32_t(0)); });
(void)({ const Value t170097 = E2_75369; ({ const Value t170098[] = {Value(2.0), Value((-4.05)), made(SHAPE(1859), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170097, NM(909), SITE(113108), t170098, uint32_t(3)); }); });
return undefined;
}
// PLAY 89341
Value w12434(const Call& c) { (void)c;     Value B12_75521 = c[0]; 
(void)({ const Value t170361 = B12_75521; ({ const Value t170362[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t170361, NM(48), SITE(113296), t170362, uint32_t(3)); }); });
(void)({ const Value t170363 = B12_75521; ({ const Value t170364[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170363, NM(48), SITE(113297), t170364, uint32_t(4)); }); });
(void)({ const Value t170365 = B12_75521; ({ const Value t170366[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170365, NM(48), SITE(113298), t170366, uint32_t(4)); }); });
(void)({ const Value t170367 = B12_75521; ({ const Value t170368[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170367, NM(82), SITE(113299), t170368, uint32_t(5)); }); });
(void)({ const Value t170369 = B12_75521; ({ const Value t170370[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t170369, NM(48), SITE(113300), t170370, uint32_t(3)); }); });
return undefined;
}
// a 90543
Value w12466(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value z_75607 = c[0]; 
return Value((({ Value t170505 = get(q2_75590, NM(1058), SITE(113419)); (num(t170505) - f12465(z_75607, q2_75590)); }) + 14.0));
}
// cablelayer 92051
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76018 = c[0]; Value q2_76019 = c[1]; Value T4_76020 = c[2]; 
Value P14_76021 = ({ const Value t171589[] = {K_76018, T4_76020}; call(G.small8_2901, undefined, t171589, uint32_t(2)); }); Value f3_76022 = get(T4_76020, NM(161), SITE(114031));
(void)({ const Value t171590 = T4_76020; ({ const Value t171591[] = {get(T4_76020, NM(7), SITE(114032)), get(T4_76020, NM(8), SITE(114033)), Value(2.0)}; invoke(t171590, NM(315), SITE(114034), t171591, uint32_t(3)); }); });
(void)({ const Value t171592 = P14_76021; ({ const Value t171593[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171592, NM(246), SITE(114035), t171593, uint32_t(3)); }); });
(void)({ const Value t171594 = P14_76021; ({ const Value t171595[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171596[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_76022, undefined, t171596, uint32_t(1)); }), Value(true)}; invoke(t171594, NM(231), SITE(114036), t171595, uint32_t(5)); }); });
(void)({ const Value t171597 = P14_76021; ({ const Value t171598[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171599[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_76022, undefined, t171599, uint32_t(1)); }), Value(true)}; invoke(t171597, NM(231), SITE(114037), t171598, uint32_t(5)); }); });
(void)({ const Value t171600 = P14_76021; ({ const Value t171601[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171600, NM(246), SITE(114038), t171601, uint32_t(3)); }); });
(void)({ const Value t171602[] = {K_76018, Value(({ double t171604 = (num(get(q2_76019, NM(77), SITE(114039))) - 3.4); (t171604 - (0.8 * std::sin(num(({ double t171603 = (num(get(K_76018, NM(123), SITE(114040))) * 0.2); add(Value(t171603), get(q2_76019, NM(110), SITE(114041))); }))))); })), get(q2_76019, NM(108), SITE(114042)), made(SHAPE(1877), {Value((-1.0)), TX(625), ({ Value t171605 = G.HUE2_2909; element(t171605, double(i32(num(get(q2_76019, NM(110), SITE(114043)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171602, uint32_t(4)); });
(void)({ const Value t171606[] = {K_76018, add(get(q2_76019, NM(77), SITE(114044)), Value(2.2)), get(q2_76019, NM(108), SITE(114045)), made(SHAPE(1878), {Value((-1.0)), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t171606, uint32_t(4)); });
return undefined;
}
// c4 93043
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_76339 = c[0]; Value P14_76340 = c[1]; Value x_76341 = c[2]; Value y_76342 = c[3]; Value col_76343 = c[4]; Value a2_76344 = c[5]; 
(void)({ Value t172466 = get(K_76339, NM(128), SITE(114534)); ({ const Value t172465 = ({ const Value t172463 = K_76339; ({ const Value t172464[] = {col_76343, Value((num(a2_76344) * (0.4 + (0.6 * num(get(get(K_76339, NM(171), SITE(114531)), NM(203), SITE(114532)))))))}; invoke(t172463, NM(233), SITE(114533), t172464, uint32_t(2)); }); }); set(t172466, NM(25), t172465, SITE(114535)); t172465; }); });
(void)({ const Value t172467 = get(K_76339, NM(128), SITE(114536)); ({ const Value t172468[] = {Value((num(({ const Value t172469 = P14_76340; ({ const Value t172470[] = {x_76341}; invoke(t172469, NM(83), SITE(114537), t172470, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172471 = P14_76340; ({ const Value t172472[] = {y_76342}; invoke(t172471, NM(241), SITE(114538), t172472, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172467, NM(44), SITE(114539), t172468, uint32_t(4)); }); });
if ((less(a2_76344, Value(0.5), 1) && less(get(get(K_76339, NM(171), SITE(114540)), NM(203), SITE(114541)), Value(0.05), 1))) {
(void)({ const Value t172473[] = {K_76339, ({ const Value t172474 = P14_76340; ({ const Value t172475[] = {x_76341}; invoke(t172474, NM(83), SITE(114542), t172475, uint32_t(1)); }); }), ({ const Value t172476 = P14_76340; ({ const Value t172477[] = {y_76342}; invoke(t172476, NM(241), SITE(114543), t172477, uint32_t(1)); }); }), Value(9.0), col_76343, Value((0.5 * num(get(get(K_76339, NM(171), SITE(114544)), NM(203), SITE(114545)))))}; call(G.glow2_2242, undefined, t172473, uint32_t(6)); });
}
return undefined;
}
// deepdish 93078
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_76356 = c[0]; Value i_76357 = c[1]; Value T4_76358 = c[2]; 
Value P14_76359 = ({ const Value t172525[] = {K_76356, i_76357, T4_76358}; call(G.begin2_2900, undefined, t172525, uint32_t(3)); }); Value mat5_76360 = ({ const Value t172526[] = {K_76356, T4_76358}; call(G.matOf_2917, undefined, t172526, uint32_t(2)); }); double R3_76361 = 95.0; const Value t172527 = K_76356; needObject(t172527); Value c2_76362 = get(t172527, NM(128), SITE(114569)); Value L3_76363 = get(t172527, NM(171), SITE(114570));
(void)({ const Value t172528 = c2_76362; invoke(t172528, NM(159), SITE(114571), nullptr, uint32_t(0)); });
(void)({ const Value t172529 = c2_76362; ({ const Value t172530[] = {({ const Value t172531 = P14_76359; ({ const Value t172532[] = {Value(0.0)}; invoke(t172531, NM(83), SITE(114572), t172532, uint32_t(1)); }); }), ({ const Value t172533 = P14_76359; ({ const Value t172534[] = {Value(6.0)}; invoke(t172533, NM(241), SITE(114573), t172534, uint32_t(1)); }); }), Value(((R3_76361 * 1.12) * num(get(P14_76359, NM(235), SITE(114574))))), Value((14.0 * num(get(P14_76359, NM(235), SITE(114575))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172529, NM(160), SITE(114576), t172530, uint32_t(7)); }); });
(void)({ const Value t172536 = ({ const Value t172535[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76360, undefined, t172535, uint32_t(1)); }); set(c2_76362, NM(25), t172536, SITE(114577)); t172536; });
(void)({ const Value t172537 = c2_76362; invoke(t172537, NM(161), SITE(114578), nullptr, uint32_t(0)); });
(void)({ const Value t172538 = c2_76362; invoke(t172538, NM(163), SITE(114579), nullptr, uint32_t(0)); });
(void)({ const Value t172539 = c2_76362; invoke(t172539, NM(159), SITE(114580), nullptr, uint32_t(0)); });
(void)({ const Value t172540 = c2_76362; ({ const Value t172541[] = {({ const Value t172542 = P14_76359; ({ const Value t172543[] = {Value(0.0)}; invoke(t172542, NM(83), SITE(114581), t172543, uint32_t(1)); }); }), ({ const Value t172544 = P14_76359; ({ const Value t172545[] = {Value(7.0)}; invoke(t172544, NM(241), SITE(114582), t172545, uint32_t(1)); }); }), Value((R3_76361 * num(get(P14_76359, NM(235), SITE(114583))))), Value((10.5 * num(get(P14_76359, NM(235), SITE(114584))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172540, NM(160), SITE(114585), t172541, uint32_t(7)); }); });
(void)({ const Value t172547 = ({ const Value t172546[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76360, undefined, t172546, uint32_t(1)); }); set(c2_76362, NM(25), t172547, SITE(114586)); t172547; });
(void)({ const Value t172548 = c2_76362; invoke(t172548, NM(161), SITE(114587), nullptr, uint32_t(0)); });
(void)({ const Value t172549 = c2_76362; invoke(t172549, NM(163), SITE(114588), nullptr, uint32_t(0)); });
(void)({ const Value t172550 = c2_76362; invoke(t172550, NM(31), SITE(114589), nullptr, uint32_t(0)); });
(void)({ const Value t172551 = c2_76362; invoke(t172551, NM(290), SITE(114590), nullptr, uint32_t(0)); });
(void)({ const Value t172552 = c2_76362; const Value t172554 = get(t172552, NM(45), SITE(114591)); const double t172555 = (num(t172554) * 0.5); set(t172552, NM(45), Value(t172555), SITE(114592)); t172555; });
{ double e_76364 = 1.0;
for (; (e_76364 < 6.0); (e_76364 = (e_76364 + 1.0))) {
{
(void)({ const Value t172557 = c2_76362; invoke(t172557, NM(159), SITE(114593), nullptr, uint32_t(0)); });
(void)({ const Value t172558 = c2_76362; ({ const Value t172559[] = {({ const Value t172560 = P14_76359; ({ const Value t172561[] = {Value(0.0)}; invoke(t172560, NM(83), SITE(114594), t172561, uint32_t(1)); }); }), ({ const Value t172562 = P14_76359; ({ const Value t172563[] = {Value((7.0 - (e_76364 * 1.1)))}; invoke(t172562, NM(241), SITE(114595), t172563, uint32_t(1)); }); }), Value(({ double t172564 = (R3_76361 * num(get(P14_76359, NM(235), SITE(114596)))); (t172564 * (1.0 - (e_76364 * 0.17))); })), Value(({ double t172565 = (10.5 * num(get(P14_76359, NM(235), SITE(114597)))); (t172565 * (1.0 - (e_76364 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172558, NM(160), SITE(114598), t172559, uint32_t(7)); }); });
(void)({ const Value t172566 = c2_76362; invoke(t172566, NM(163), SITE(114599), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172567 = P14_76359; ({ const Value t172568[] = {({ const Value t172569 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172570[] = {Value(function(w12618, "", 1, {Value(R3_76361)}, 2))}; invoke(t172569, NM(16), SITE(114600), t172570, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172567, NM(246), SITE(114601), t172568, uint32_t(3)); }); });
(void)({ const Value t172571 = c2_76362; invoke(t172571, NM(38), SITE(114602), nullptr, uint32_t(0)); });
for (Walk t172572(listed({Value(((-R3_76361) * 1.1)), Value((R3_76361 * 1.1)), Value(14.0)})); t172572.next();) { Value x_76366 = t172572.now();
(void)({ const Value t172573 = P14_76359; ({ const Value t172574[] = {f3355(P14_76359, x_76366, 3.0, 1.2, Value((equal(x_76366, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172573, NM(246), SITE(114603), t172574, uint32_t(3)); }); });
}
(void)({ const Value t172575 = P14_76359; ({ const Value t172576[] = {listed({listed({listed({Value(((-R3_76361) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76361 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172575, NM(246), SITE(114604), t172576, uint32_t(3)); }); });
(void)({ const Value t172577 = P14_76359; ({ const Value t172578[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172579[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76360, undefined, t172579, uint32_t(1)); })}; invoke(t172577, NM(245), SITE(114605), t172578, uint32_t(2)); }); });
for (Walk t172580(listed({Value(((-R3_76361) * 1.1)), Value(14.0), Value((R3_76361 * 1.1))})); t172580.next();) { Value x_76367 = t172580.now();
(void)({ const Value t172581[] = {K_76356, P14_76359, x_76367, Value((equal(x_76367, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76367}; call(G.blinker_2918, undefined, t172581, uint32_t(7)); });
}
(void)({ L3_76363; undefined; });
return undefined;
}
// upTo 93681
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value z_76717 = c[0]; 
{ double i_76718 = 1.0;
for (; ({ double t173494 = i_76718; less(Value(t173494), lengthOf(G.RISE2_2932, SITE(115176)), 0); }); (i_76718 = (i_76718 + 1.0))) {
if (less(z_76717, element(({ Value t173495 = G.RISE2_2932; element(t173495, i_76718); }), 0.0), 2)) {
{
const Value t173497 = listOf(({ Value t173496 = G.RISE2_2932; element(t173496, (i_76718 - 1.0)); })); Value a2_76719 = element(t173497, 0.0); Value p_76720 = element(t173497, 1.0); const Value t173499 = listOf(({ Value t173498 = G.RISE2_2932; element(t173498, i_76718); })); Value b_76721 = element(t173499, 0.0); Value q2_76722 = element(t173499, 1.0);
return ({ const Value t173500[] = {p_76720, q2_76722, Value(Jmax(0.0, ({ double t173501 = (num(z_76717) - num(a2_76719)); (t173501 / (num(b_76721) - num(a2_76719))); })))}; call(G.mix3_223, undefined, t173500, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// high2 94365
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value r_77168 = c[0]; 
(void)(r_77168 = Value(std::fabs(num(r_77168))));
{ double i_77169 = 1.0;
for (; ({ double t174274 = i_77169; less(Value(t174274), lengthOf(G.FUJI_3007, SITE(115488)), 0); }); (i_77169 = (i_77169 + 1.0))) {
if (({ Value t174276 = r_77168; less(t174276, element(({ Value t174275 = G.FUJI_3007; element(t174275, i_77169); }), 0.0), 0); })) {
{
const Value t174278 = listOf(({ Value t174277 = G.FUJI_3007; element(t174277, (i_77169 - 1.0)); })); Value a2_77170 = element(t174278, 0.0); Value h4_77171 = element(t174278, 1.0); const Value t174280 = listOf(({ Value t174279 = G.FUJI_3007; element(t174279, i_77169); })); Value b_77172 = element(t174280, 0.0); Value g_77173 = element(t174280, 1.0);
return ({ const Value t174281[] = {h4_77171, g_77173, Value(({ double t174282 = (num(r_77168) - num(a2_77170)); (t174282 / (num(b_77172) - num(a2_77170))); }))}; call(G.mix3_223, undefined, t174281, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// bays 96059
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77485 = c[0]; Value P14_77486 = c[1]; Value x_77487 = c[2]; Value w_77488 = c[3]; Value b_77489 = c[4]; Value h4_77490 = c[5]; Value n3_77491 = c[6]; Value red_77492 = c[7]; Value s2_77493 = c[8]; Value t174734 = c[9]; if (t174734.undef()) t174734 = Value(1.0); Value open11_77494 = t174734; 
Value f3_77495 = ({ const Value t174735[] = {K_77485}; call(G.near6_2238, undefined, t174735, uint32_t(1)); }); Value wood4_77496 = ({ const Value t174736[] = {(truthy(red_77492) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_77495, undefined, t174736, uint32_t(1)); }); double W8_77497 = (num(w_77488) / num(n3_77491));
(void)({ const Value t174737 = P14_77486; ({ const Value t174738[] = {Value((num(x_77487) - (num(w_77488) / 2.0))), b_77489, w_77488, h4_77490, ({ const Value t174739[] = {G.PLASTER3_3062}; call(f3_77495, undefined, t174739, uint32_t(1)); })}; invoke(t174737, NM(82), SITE(115720), t174738, uint32_t(5)); }); });
{ double e_77498 = 0.0;
for (; less(Value(e_77498), n3_77491, 0); (e_77498 = (e_77498 + 1.0))) {
{
double a2_77499 = ({ double t174741 = (num(x_77487) - (num(w_77488) / 2.0)); (t174741 + (e_77498 * W8_77497)); }); bool mid5_77500 = less(Value(std::fabs(({ double t174742 = e_77498; (t174742 - ((num(n3_77491) - 1.0) / 2.0)); }))), open11_77494, 2);
if (mid5_77500) {
(void)({ const Value t174743[] = {K_77485, P14_77486, Value((a2_77499 + 0.1)), b_77489, Value((W8_77497 - 0.2)), Value((num(h4_77490) * 0.72)), Value(4.0), s2_77493, wood4_77496}; call(G.shoji_3064, undefined, t174743, uint32_t(9)); });
} else {
{
(void)({ const Value t174744 = P14_77486; ({ const Value t174745[] = {Value((a2_77499 + 0.1)), b_77489, Value((W8_77497 - 0.2)), Value((num(h4_77490) * 0.34)), ({ const Value t174746[] = {(truthy(red_77492) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77495, undefined, t174746, uint32_t(1)); })}; invoke(t174744, NM(82), SITE(115721), t174745, uint32_t(5)); }); });
if (less(get(P14_77486, NM(235), SITE(115722)), Value(3.0), 1)) {
(void)({ const Value t174747 = P14_77486; ({ const Value t174748[] = {({ const Value t174749 = global(NM(154), SITE(115723)); ({ const Value t174750[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12829, "", 2, {Value(a2_77499), Value(W8_77497), b_77489, h4_77490}, 2))}; invoke(t174749, NM(100), SITE(115724), t174750, uint32_t(2)); }); }), ({ const Value t174751[] = {(truthy(red_77492) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77495, undefined, t174751, uint32_t(1)); }), Value(1.0)}; invoke(t174747, NM(246), SITE(115725), t174748, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174752 = P14_77486; ({ const Value t174753[] = {({ const Value t174754 = global(NM(154), SITE(115726)); ({ const Value t174755[] = {made(SHAPE(11), {add(n3_77491, Value(1.0))}), Value(function(w12830, "", 2, {x_77487, w_77488, Value(W8_77497), b_77489, h4_77490}, 2))}; invoke(t174754, NM(100), SITE(115727), t174755, uint32_t(2)); }); }), wood4_77496, Value(Jmax(1.2, (0.34 * num(get(P14_77486, NM(235), SITE(115728))))))}; invoke(t174752, NM(246), SITE(115729), t174753, uint32_t(3)); }); });
(void)({ const Value t174756 = P14_77486; ({ const Value t174757[] = {Value(((num(x_77487) - (num(w_77488) / 2.0)) - 0.2)), add(b_77489, Value((num(h4_77490) * 0.74))), add(w_77488, Value(0.4)), Value(0.26), wood4_77496, Value(false)}; invoke(t174756, NM(82), SITE(115730), t174757, uint32_t(6)); }); });
(void)({ const Value t174758 = P14_77486; ({ const Value t174759[] = {Value(((num(x_77487) - (num(w_77488) / 2.0)) - 0.2)), Value((num(add(b_77489, h4_77490)) - 0.3)), add(w_77488, Value(0.4)), Value(0.3), wood4_77496, Value(false)}; invoke(t174758, NM(82), SITE(115731), t174759, uint32_t(6)); }); });
return undefined;
}
// greenhouses 97161
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value K_77733 = c[0]; Value i_77734 = c[1]; Value T4_77735 = c[2]; 
Value P14_77736 = ({ const Value t175292[] = {K_77733, T4_77735}; call(G.at6_3072, undefined, t175292, uint32_t(2)); }); Value f3_77737 = ({ const Value t175293[] = {K_77733}; call(G.near6_2238, undefined, t175293, uint32_t(1)); }); double n3_77738 = (4.0 + double(i32((num(({ const Value t175294 = T4_77735; ({ const Value t175295[] = {Value(1.0)}; invoke(t175294, NM(126), SITE(116025), t175295, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77739 = 0.0;
for (; (e_77739 < n3_77738); (e_77739 = (e_77739 + 1.0))) {
{
double a2_77740 = ((e_77739 - (n3_77738 / 2.0)) * 7.4); double on13_77741 = ({ Value t175300 = ({ const Value t175297[] = {K_77733}; call(G.eve3_2965, undefined, t175297, uint32_t(1)); }); (num(t175300) * (less(({ const Value t175298 = T4_77735; ({ const Value t175299[] = {Value((10.0 + e_77739))}; invoke(t175298, NM(126), SITE(116026), t175299, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175301 = P14_77736; ({ const Value t175302[] = {listed({listed({Value(a2_77740), Value(0.0)}), listed({Value(a2_77740), Value(2.0), Value((a2_77740 + 0.8)), Value(2.8)}), listed({Value((a2_77740 + 3.3)), Value(4.6), Value((a2_77740 + 5.8)), Value(2.8)}), listed({Value((a2_77740 + 6.6)), Value(2.0), Value((a2_77740 + 6.6)), Value(0.0)})}), ({ const Value t175303 = K_77733; ({ const Value t175304[] = {({ const Value t175305 = K_77733; ({ const Value t175306[] = {({ const Value t175307 = K_77733; ({ const Value t175308[] = {({ const Value t175309 = get(K_77733, NM(171), SITE(116027)); ({ const Value t175310[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175309, NM(267), SITE(116028), t175310, uint32_t(1)); }); }), get(get(K_77733, NM(171), SITE(116029)), NM(274), SITE(116030)), Value(0.3)}; invoke(t175307, NM(234), SITE(116031), t175308, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77741)}; invoke(t175305, NM(234), SITE(116032), t175306, uint32_t(3)); }); }), Value(0.92)}; invoke(t175303, NM(233), SITE(116033), t175304, uint32_t(2)); }); })}; invoke(t175301, NM(481), SITE(116034), t175302, uint32_t(2)); }); });
(void)({ const Value t175311 = P14_77736; ({ const Value t175312[] = {listed({listed({listed({Value((a2_77740 + 3.3)), Value(0.0)}), listed({Value((a2_77740 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77740 + 0.4)), Value(2.0)}), listed({Value((a2_77740 + 6.2)), Value(2.0)})})}), ({ const Value t175313[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77737, undefined, t175313, uint32_t(1)); }), Value(0.8)}; invoke(t175311, NM(246), SITE(116035), t175312, uint32_t(3)); }); });
(void)({ const Value t175314 = P14_77736; ({ const Value t175315[] = {Value((a2_77740 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175316[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77737, undefined, t175316, uint32_t(1)); })}; invoke(t175314, NM(82), SITE(116036), t175315, uint32_t(5)); }); });
}
} }
(void)f3595(K_77733, P14_77736, (((-n3_77738) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8575), undefined);
(void)f3595(K_77733, P14_77736, (((-n3_77738) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8576), undefined);
return undefined;
}
// sobaya 97172
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77742 = c[0]; Value i_77743 = c[1]; Value T4_77744 = c[2]; 
Value P14_77745 = ({ const Value t175317[] = {K_77742, T4_77744}; call(G.at6_3072, undefined, t175317, uint32_t(2)); }); Value f3_77746 = ({ const Value t175318[] = {K_77742}; call(G.near6_2238, undefined, t175318, uint32_t(1)); }); Value s2_77747 = get(i_77743, NM(106), SITE(116037)); Value wood4_77748 = ({ const Value t175319[] = {({ Value t175321 = G.WOOD4_3061; element(t175321, ({ const Value t175320[] = {s2_77747, Value(3.0)}; call(G.mod2_3019, undefined, t175320, uint32_t(2)); })); })}; call(f3_77746, undefined, t175319, uint32_t(1)); }); Value t_77749 = ({ const Value t175322[] = {K_77742}; call(G.hourOf_2954, undefined, t175322, uint32_t(1)); }); bool open11_77750 = (less(t_77749, Value(10.5), 1) && less(t_77749, Value(20.5), 0));
(void)({ const Value t175323 = P14_77745; ({ const Value t175324[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175325[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77746, undefined, t175325, uint32_t(1)); })}; invoke(t175323, NM(82), SITE(116038), t175324, uint32_t(5)); }); });
(void)({ const Value t175326[] = {K_77742, P14_77745, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77748, s2_77747}; call(G.lattice2_3065, undefined, t175326, uint32_t(8)); });
(void)({ const Value t175327[] = {K_77742, P14_77745, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77748, add(s2_77747, Value(1.0))}; call(G.lattice2_3065, undefined, t175327, uint32_t(8)); });
(void)({ const Value t175328 = P14_77745; ({ const Value t175329[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175330 = K_77742; ({ const Value t175331[] = {({ const Value t175332 = K_77742; ({ const Value t175333[] = {({ const Value t175334 = get(K_77742, NM(171), SITE(116039)); ({ const Value t175335[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175334, NM(267), SITE(116040), t175335, uint32_t(1)); }); }), G.WARM22_2946, Value((open11_77750 ? ((0.85 * num(({ const Value t175336[] = {K_77742}; call(G.eve3_2965, undefined, t175336, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175332, NM(234), SITE(116041), t175333, uint32_t(3)); }); })}; invoke(t175330, NM(233), SITE(116042), t175331, uint32_t(1)); }); })}; invoke(t175328, NM(82), SITE(116043), t175329, uint32_t(5)); }); });
if (open11_77750) {
(void)({ const Value t175337[] = {K_77742, P14_77745, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2979, undefined, t175337, uint32_t(8)); });
}
(void)({ const Value t175338[] = {K_77742, P14_77745, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175339[] = {(less(({ const Value t175342 = T4_77744; ({ const Value t175343[] = {Value(1.0)}; invoke(t175342, NM(126), SITE(116044), t175343, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3087 : ({ Value t175341 = G.TILE5_3060; element(t175341, ({ const Value t175340[] = {s2_77747, Value(3.0)}; call(G.mod2_3019, undefined, t175340, uint32_t(2)); })); }))}; call(f3_77746, undefined, t175339, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), Value(less(({ const Value t175344 = T4_77744; ({ const Value t175345[] = {Value(1.0)}; invoke(t175344, NM(126), SITE(116045), t175345, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2974, undefined, t175338, uint32_t(8)); });
(void)({ const Value t175346[] = {K_77742, P14_77745, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77750 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t175346, uint32_t(9)); });
(void)({ const Value t175347[] = {K_77742, P14_77745, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77750 ? 1.0 : 0.1))})}; call(G.pole_3078, undefined, t175347, uint32_t(9)); });
{ double e_77751 = 0.0;
for (; (e_77751 < 3.0); (e_77751 = (e_77751 + 1.0))) {
(void)({ double t175351 = ((-9.0) - (e_77751 * 1.3)); Value t175352 = ({ Value t175349 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175349, e_77751); }); f3595(K_77742, P14_77745, t175351, 2.9, t175352, ({ Value t175350 = listed({TX(2218), TX(8577), TX(8578)}); element(t175350, e_77751); }), undefined); });
} }
(void)f3454(K_77742, P14_77745, Value(7.6), s2_77747, MISSING);
(void)({ const Value t175353[] = {K_77742, P14_77745, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8579), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77750 ? 1.0 : 0.0))}; call(G.chochin_2978, undefined, t175353, uint32_t(10)); });
if (open11_77750) {
{
{ double e_77752 = 0.0;
for (; (e_77752 < 3.0); (e_77752 = (e_77752 + 1.0))) {
if (less(({ const Value t175355 = T4_77744; ({ const Value t175356[] = {Value((10.0 + e_77752))}; invoke(t175355, NM(126), SITE(116046), t175356, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175357[] = {K_77742, Value(({ double t175358 = (num(get(i_77743, NM(77), SITE(116047))) - 8.0); (t175358 + (e_77752 * 6.0)); })), Value((num(get(i_77743, NM(108), SITE(116048))) - 3.4)), ({ Value t175360 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175360, ({ const Value t175359[] = {add(s2_77747, Value(e_77752)), Value(4.0)}; call(G.mod2_3019, undefined, t175359, uint32_t(2)); })); }), Value((truthy(double(i32(e_77752) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77747, Value(e_77752))}; call(G.park3_3075, undefined, t175357, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// goldhall 97692
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K_78121 = c[0]; Value i_78122 = c[1]; Value T4_78123 = c[2]; 
Value P14_78124 = ({ const Value t176531[] = {K_78121, T4_78123}; call(G.at6_3072, undefined, t176531, uint32_t(2)); }); Value f3_78125 = ({ const Value t176532[] = {K_78121}; call(G.near6_2238, undefined, t176532, uint32_t(1)); }); Value gold_78126 = ({ const Value t176533[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78125, undefined, t176533, uint32_t(1)); }); Value dk_78127 = ({ const Value t176534[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78125, undefined, t176534, uint32_t(1)); }); Value top2_78128 = ({ const Value t176535[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78125, undefined, t176535, uint32_t(1)); }); double w_78129 = 14.0;
(void)({ const Value t176536 = P14_78124; ({ const Value t176537[] = {({ const Value t176538 = global(NM(154), SITE(116653)); ({ const Value t176539[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12909, "", 2, {}, 2))}; invoke(t176538, NM(100), SITE(116654), t176539, uint32_t(2)); }); }), ({ const Value t176540 = K_78121; ({ const Value t176541[] = {({ const Value t176542 = K_78121; ({ const Value t176543[] = {get(get(K_78121, NM(171), SITE(116655)), NM(274), SITE(116656)), ({ const Value t176544 = get(K_78121, NM(171), SITE(116657)); ({ const Value t176545[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176544, NM(267), SITE(116658), t176545, uint32_t(1)); }); }), Value(0.42)}; invoke(t176542, NM(234), SITE(116659), t176543, uint32_t(3)); }); })}; invoke(t176540, NM(233), SITE(116660), t176541, uint32_t(1)); }); }), Value(false)}; invoke(t176536, NM(245), SITE(116661), t176537, uint32_t(3)); }); });
(void)({ const Value t176546[] = {K_78121, P14_78124, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8545)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78122, NM(106), SITE(116662))}; call(G.trees_3077, undefined, t176546, uint32_t(4)); });
(void)({ const Value t176547 = P14_78124; ({ const Value t176548[] = {Value((((-w_78129) / 2.0) - 0.7)), Value((-0.1)), Value((w_78129 + 1.4)), Value(0.5), ({ const Value t176549[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78125, undefined, t176549, uint32_t(1)); })}; invoke(t176547, NM(82), SITE(116663), t176548, uint32_t(5)); }); });
(void)({ const Value t176550 = P14_78124; ({ const Value t176551[] = {Value(((-w_78129) / 2.0)), Value(0.4), Value(w_78129), Value(3.4), ({ const Value t176552[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78125, undefined, t176552, uint32_t(1)); })}; invoke(t176550, NM(82), SITE(116664), t176551, uint32_t(5)); }); });
(void)({ const Value t176553 = P14_78124; ({ const Value t176554[] = {({ const Value t176555 = global(NM(154), SITE(116665)); ({ const Value t176556[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12910, "", 2, {Value(w_78129)}, 2))}; invoke(t176555, NM(100), SITE(116666), t176556, uint32_t(2)); }); }), ({ const Value t176557[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78125, undefined, t176557, uint32_t(1)); }), Value(1.6)}; invoke(t176553, NM(246), SITE(116667), t176554, uint32_t(3)); }); });
(void)({ const Value t176558 = P14_78124; ({ const Value t176559[] = {Value((((-w_78129) / 2.0) - 1.2)), Value(3.8), Value((w_78129 + 2.4)), Value(0.3), gold_78126, Value(false)}; invoke(t176558, NM(82), SITE(116668), t176559, uint32_t(6)); }); });
(void)({ const Value t176560 = P14_78124; ({ const Value t176561[] = {Value(((-w_78129) / 2.0)), Value(4.1), Value(w_78129), Value(3.0), gold_78126}; invoke(t176560, NM(82), SITE(116669), t176561, uint32_t(5)); }); });
(void)({ const Value t176562 = P14_78124; ({ const Value t176563[] = {({ const Value t176564 = global(NM(154), SITE(116670)); ({ const Value t176565[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12911, "", 2, {Value(w_78129)}, 2))}; invoke(t176564, NM(100), SITE(116671), t176565, uint32_t(2)); }); }), dk_78127, Value(1.2)}; invoke(t176562, NM(246), SITE(116672), t176563, uint32_t(3)); }); });
(void)({ const Value t176566 = P14_78124; ({ const Value t176567[] = {listed({listed({listed({Value((((-w_78129) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78129 / 2.0) + 1.2)), Value(4.9)})})}), dk_78127, Value(1.0)}; invoke(t176566, NM(246), SITE(116673), t176567, uint32_t(3)); }); });
(void)({ const Value t176568[] = {K_78121, P14_78124, Value(0.0), Value(w_78129), Value(7.0), Value(1.7), top2_78128, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2974, undefined, t176568, uint32_t(8)); });
(void)({ const Value t176569 = P14_78124; ({ const Value t176570[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78126}; invoke(t176569, NM(82), SITE(116674), t176570, uint32_t(5)); }); });
(void)({ const Value t176571 = P14_78124; ({ const Value t176572[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78127, Value(1.0)}; invoke(t176571, NM(246), SITE(116675), t176572, uint32_t(3)); }); });
(void)({ const Value t176573[] = {K_78121, P14_78124, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78128, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2974, undefined, t176573, uint32_t(8)); });
(void)({ const Value t176574 = P14_78124; ({ const Value t176575[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78126}; invoke(t176574, NM(245), SITE(116676), t176575, uint32_t(2)); }); });
(void)({ const Value t176576[] = {K_78121, ({ const Value t176577[] = {K_78121, ({ const Value t176578 = P14_78124; ({ const Value t176579[] = {Value(0.0)}; invoke(t176578, NM(83), SITE(116677), t176579, uint32_t(1)); }); }), ({ const Value t176580 = P14_78124; ({ const Value t176581[] = {Value((-0.4))}; invoke(t176580, NM(241), SITE(116678), t176581, uint32_t(1)); }); }), get(P14_78124, NM(235), SITE(116679)), get(T4_78123, NM(48), SITE(116680))}; call(G.pen6_2956, undefined, t176577, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3094, undefined, t176576, uint32_t(5)); });
if (less(({ const Value t176582[] = {K_78121}; call(G.eve3_2965, undefined, t176582, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176583[] = {K_78121, P14_78124, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2970, undefined, t176583, uint32_t(8)); });
}
return undefined;
}
// passhouse 97857
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78249 = c[0]; Value i_78250 = c[1]; Value T4_78251 = c[2]; 
Value P14_78252 = ({ const Value t176892[] = {K_78249, T4_78251}; call(G.at6_3072, undefined, t176892, uint32_t(2)); }); Value f3_78253 = ({ const Value t176893[] = {K_78249}; call(G.near6_2238, undefined, t176893, uint32_t(1)); }); Value s2_78254 = get(i_78250, NM(106), SITE(116834));
(void)({ const Value t176894 = P14_78252; ({ const Value t176895[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176896[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78253, undefined, t176896, uint32_t(1)); })}; invoke(t176894, NM(82), SITE(116835), t176895, uint32_t(5)); }); });
(void)({ const Value t176897[] = {K_78249, P14_78252, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176898[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78253, undefined, t176898, uint32_t(1)); }), s2_78254}; call(G.lattice2_3065, undefined, t176897, uint32_t(8)); });
(void)({ const Value t176899 = P14_78252; ({ const Value t176900[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176901 = K_78249; ({ const Value t176902[] = {({ const Value t176903 = K_78249; ({ const Value t176904[] = {({ const Value t176905 = get(K_78249, NM(171), SITE(116836)); ({ const Value t176906[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176905, NM(267), SITE(116837), t176906, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176907[] = {K_78249}; call(G.eve3_2965, undefined, t176907, uint32_t(1)); }))))}; invoke(t176903, NM(234), SITE(116838), t176904, uint32_t(3)); }); })}; invoke(t176901, NM(233), SITE(116839), t176902, uint32_t(1)); }); })}; invoke(t176899, NM(82), SITE(116840), t176900, uint32_t(5)); }); });
(void)({ const Value t176908[] = {K_78249, P14_78252, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2979, undefined, t176908, uint32_t(8)); });
(void)({ const Value t176909 = P14_78252; ({ const Value t176910[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176911 = K_78249; ({ const Value t176912[] = {({ const Value t176913 = K_78249; ({ const Value t176914[] = {({ const Value t176915 = get(K_78249, NM(171), SITE(116841)); ({ const Value t176916[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176915, NM(267), SITE(116842), t176916, uint32_t(1)); }); }), G.WARM22_2946, Value((0.3 + (0.5 * num(({ const Value t176917[] = {K_78249}; call(G.eve3_2965, undefined, t176917, uint32_t(1)); })))))}; invoke(t176913, NM(234), SITE(116843), t176914, uint32_t(3)); }); })}; invoke(t176911, NM(233), SITE(116844), t176912, uint32_t(1)); }); })}; invoke(t176909, NM(82), SITE(116845), t176910, uint32_t(5)); }); });
(void)({ const Value t176918[] = {K_78249, P14_78252, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176919[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78253, undefined, t176919, uint32_t(1)); }), made(SHAPE(1907), {Value(1.3), Value(1.0)})}; call(G.roof2_2974, undefined, t176918, uint32_t(8)); });
(void)({ const Value t176920[] = {K_78249, P14_78252, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8613), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t176920, uint32_t(9)); });
(void)f3454(K_78249, P14_78252, Value(9.6), s2_78254, MISSING);
(void)f3454(K_78249, P14_78252, Value(10.8), add(s2_78254, Value(1.0)), MISSING);
{ double e_78255 = 0.0;
for (; (e_78255 < 3.0); (e_78255 = (e_78255 + 1.0))) {
(void)({ double t176924 = ((-10.6) - (e_78255 * 1.3)); Value t176925 = ({ Value t176922 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176922, e_78255); }); f3595(K_78249, P14_78252, t176924, 2.9, t176925, ({ Value t176923 = listed({TX(8614), TX(8615), TX(8616)}); element(t176923, e_78255); }), undefined); });
} }
(void)({ const Value t176926 = P14_78252; ({ const Value t176927[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176928[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78253, undefined, t176928, uint32_t(1)); })}; invoke(t176926, NM(82), SITE(116846), t176927, uint32_t(5)); }); });
(void)({ const Value t176929[] = {K_78249, P14_78252, TX(8617), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176930[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78253, undefined, t176930, uint32_t(1)); })}; call(G.down2_2964, undefined, t176929, uint32_t(7)); });
if ((less(({ const Value t176931[] = {K_78249}; call(G.hourOf_2954, undefined, t176931, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176932[] = {K_78249}; call(G.hourOf_2954, undefined, t176932, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176933[] = {K_78249, add(get(i_78250, NM(77), SITE(116847)), Value(5.0)), Value((num(get(i_78250, NM(108), SITE(116848))) - 0.7)), Value(3.0), s2_78254, Value(9.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176933, uint32_t(7)); });
}
{ double e_78256 = 0.0;
for (; (e_78256 < 3.0); (e_78256 = (e_78256 + 1.0))) {
if (less(({ const Value t176935 = T4_78251; ({ const Value t176936[] = {Value(e_78256)}; invoke(t176935, NM(126), SITE(116849), t176936, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176937[] = {K_78249, Value(({ double t176938 = (num(get(i_78250, NM(77), SITE(116850))) - 12.0); (t176938 - (e_78256 * 5.4)); })), Value((num(get(i_78250, NM(108), SITE(116851))) - 2.0)), ({ Value t176939 = listed({TX(2252), TX(2255), TX(2253)}); element(t176939, e_78256); }), Value(1.0), add(s2_78254, Value(e_78256))}; call(G.park3_3075, undefined, t176937, uint32_t(6)); });
}
} }
(void)({ const Value t176940[] = {K_78249, P14_78252, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78254}; call(G.steam_3014, undefined, t176940, uint32_t(8)); });
return undefined;
}
// posts 98008
Value w12940(const Call& c) { (void)c;     Value K_78349 = c[0]; Value a2_78350 = c[1]; Value b_78351 = c[2]; Value z_78352 = c[3]; Value S37_78353 = c[4]; Value h0_78354 = c[5]; Value h1_78355 = c[6]; Value col_78356 = c[7]; Value w_78357 = c[8]; 
const Value t177136 = K_78349; needObject(t177136); Value c2_78358 = get(t177136, NM(128), SITE(116956)); Value PX_78359 = get(t177136, NM(296), SITE(116957)); Value PY_78360 = get(t177136, NM(297), SITE(116958)); Value world_78361 = get(t177136, NM(119), SITE(116959));
(void)({ const Value t177137 = c2_78358; invoke(t177137, NM(159), SITE(116960), nullptr, uint32_t(0)); });
{ Value X_78362 = Value((std::ceil((num(a2_78350) / num(S37_78353))) * num(S37_78353)));
for (; less(X_78362, b_78351, 2); (void)(X_78362 = add(X_78362, S37_78353))) {
{
Value x_78363 = ({ const Value t177139[] = {X_78362, z_78352}; call(PX_78359, undefined, t177139, uint32_t(2)); });
(void)({ const Value t177140 = c2_78358; ({ const Value t177141[] = {x_78363, ({ const Value t177142[] = {add(({ const Value t177143 = world_78361; ({ const Value t177144[] = {X_78362}; invoke(t177143, NM(40), SITE(116961), t177144, uint32_t(1)); }); }), h0_78354), z_78352}; call(PY_78360, undefined, t177142, uint32_t(2)); })}; invoke(t177140, NM(166), SITE(116962), t177141, uint32_t(2)); }); });
(void)({ const Value t177145 = c2_78358; ({ const Value t177146[] = {x_78363, ({ const Value t177147[] = {add(({ const Value t177148 = world_78361; ({ const Value t177149[] = {X_78362}; invoke(t177148, NM(40), SITE(116963), t177149, uint32_t(1)); }); }), h1_78355), z_78352}; call(PY_78360, undefined, t177147, uint32_t(2)); })}; invoke(t177145, NM(165), SITE(116964), t177146, uint32_t(2)); }); });
}
} }
(void)({ const Value t177150 = col_78356; set(c2_78358, NM(158), t177150, SITE(116965)); t177150; });
(void)({ const Value t177151 = w_78357; set(c2_78358, NM(162), t177151, SITE(116966)); t177151; });
(void)({ const Value t177152 = c2_78358; invoke(t177152, NM(163), SITE(116967), nullptr, uint32_t(0)); });
return undefined;
}
// road5 99426
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value K_79265 = c[0]; Value o_79266 = c[1]; 
(void)({ const Value t179745[] = {K_79265, o_79266}; call(G.centre_6554, undefined, t179745, uint32_t(2)); });
(void)f3521(K_79265, o_79266);
(void)f3530(K_79265);
return undefined;
}
// softly2 99681
Value w13121(const Call& c) { (void)c;     Value z_79382 = c[0]; Value f3_79383 = c[1]; 
if (less(z_79382, Value(100.0), 0)) {
return ({ const Value t179838[] = {Value(0.0)}; call(f3_79383, undefined, t179838, uint32_t(1)); });
}
double r_79384 = Jmin((num(z_79382) * 0.42), 520.0);
return Value((num(({ Value t179849 = ({ Value t179847 = ({ Value t179845 = ({ Value t179843 = ({ Value t179841 = ({ const Value t179839[] = {Value((-r_79384))}; call(f3_79383, undefined, t179839, uint32_t(1)); }); add(t179841, ({ const Value t179840[] = {Value(((-r_79384) * 0.6))}; call(f3_79383, undefined, t179840, uint32_t(1)); })); }); add(t179843, ({ const Value t179842[] = {Value(((-r_79384) * 0.2))}; call(f3_79383, undefined, t179842, uint32_t(1)); })); }); add(t179845, ({ const Value t179844[] = {Value((r_79384 * 0.2))}; call(f3_79383, undefined, t179844, uint32_t(1)); })); }); add(t179847, ({ const Value t179846[] = {Value((r_79384 * 0.6))}; call(f3_79383, undefined, t179846, uint32_t(1)); })); }); add(t179849, ({ const Value t179848[] = {Value(r_79384)}; call(f3_79383, undefined, t179848, uint32_t(1)); })); })) / 6.0));
}
// grow 100380
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79431 = c[0]; 
while (less(get(self, NM(115), SITE(118495)), n3_79431, 2)) {
{
if (({ Value t179912 = ({ Value t179911 = get(self, NM(112), SITE(118496)); add(t179911, get(self, NM(115), SITE(118497))); }); less(t179912, lengthOf(get(self, NM(83), SITE(118498)), SITE(118499)), 3); })) {
(void)({ const Value t179913 = self; ({ const Value t179914[] = {Value(0.0), Value((G.BLOCK2_3189 * 4.0))}; invoke(t179913, NM(419), SITE(118500), t179914, uint32_t(2)); }); });
}
Value i_79432 = ({ Value t179915 = get(self, NM(112), SITE(118501)); add(t179915, get(self, NM(115), SITE(118502))); }); Value s2_79433 = ({ Value t179917 = get(self, NM(98), SITE(118503)); add(t179917, Value(({ Value t179916 = get(self, NM(115), SITE(118504)); (num(t179916) * G.STEP9_3188); }))); }); Value a0_79434 = ({ Value t179918 = get(self, NM(1385), SITE(118505)); element(t179918, (num(i_79432) - 1.0)); }); Value want_79435 = ({ const Value t179919 = self; ({ const Value t179920[] = {s2_79433}; invoke(t179919, NM(3082), SITE(118506), t179920, uint32_t(1)); }); }); Value was_79436 = ({ const Value t179921 = self; ({ const Value t179922[] = {Value((num(s2_79433) - G.STEP9_3188))}; invoke(t179921, NM(3082), SITE(118507), t179922, uint32_t(1)); }); }); Value k_79437 = ({ const Value t179923[] = {({ double t179926 = ({ double t179924 = (num(want_79435) - num(was_79436)); (t179924 / G.STEP9_3188); }); add(Value(t179926), ({ const Value t179925[] = {Value(((num(want_79435) - num(a0_79434)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179925, uint32_t(3)); })); }), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179923, uint32_t(3)); }); Value k1_79438 = ({ Value t179930 = ({ Value t179927 = get(self, NM(988), SITE(118508)); element(t179927, (num(i_79432) - 1.0)); }); add(t179930, ({ const Value t179928[] = {Value((num(k_79437) - num(({ Value t179929 = get(self, NM(988), SITE(118509)); element(t179929, (num(i_79432) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179928, uint32_t(3)); })); }); Value a2_79439 = add(a0_79434, Value((num(k1_79438) * G.STEP9_3188)));
(void)({ const Value t179931 = k1_79438; put(get(self, NM(988), SITE(118510)), i_79432, t179931); t179931; });
(void)({ const Value t179932 = a2_79439; put(get(self, NM(1385), SITE(118511)), i_79432, t179932); t179932; });
(void)({ Value t179937 = get(self, NM(83), SITE(118513)); ({ const Value t179936 = ({ Value t179935 = ({ Value t179933 = get(self, NM(83), SITE(118512)); element(t179933, (num(i_79432) - 1.0)); }); add(t179935, Value(({ double t179934 = std::sin((num(add(a2_79439, a0_79434)) / 2.0)); (t179934 * G.STEP9_3188); }))); }); put(t179937, i_79432, t179936); t179936; }); });
(void)({ Value t179942 = get(self, NM(623), SITE(118515)); ({ const double t179941 = ({ Value t179940 = ({ Value t179938 = get(self, NM(623), SITE(118514)); element(t179938, (num(i_79432) - 1.0)); }); (num(t179940) - ({ double t179939 = std::cos((num(add(a2_79439, a0_79434)) / 2.0)); (t179939 * G.STEP9_3188); })); }); put(t179942, i_79432, Value(t179941)); t179941; }); });
({ const Value t179943 = self; const Value t179945 = get(t179943, NM(115), SITE(118516)); const double t179946 = (num(t179945) + 1.0); set(t179943, NM(115), Value(t179946), SITE(118517)); t179946; });
}
}
return undefined;
}
// get 100428
Value w13153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79467 = c[0]; 
Value q2_79468 = ({ const Value t180022 = get(self, NM(2507), SITE(118571)); ({ const Value t180023[] = {j_79467}; invoke(t180022, NM(176), SITE(118572), t180023, uint32_t(1)); }); });
if (!truthy(q2_79468)) {
{
(void)(q2_79468 = listed({Value(0.0), Value(0.0)}));
double m3_79469 = (num(j_79467) * 10.0);
if (less(Value((m3_79469 + 260.0)), get(self, NM(115), SITE(118573)), 1)) {
(void)({ const Value t180024 = self; ({ const Value t180025[] = {Value((m3_79469 + 300.0))}; invoke(t180024, NM(1417), SITE(118574), t180025, uint32_t(1)); }); });
}
if (less(Value((m3_79469 - 240.0)), get(self, NM(235), SITE(118575)), 2)) {
(void)({ const Value t180026 = self; ({ const Value t180027[] = {Value((m3_79469 - 300.0))}; invoke(t180026, NM(533), SITE(118576), t180027, uint32_t(1)); }); });
}
{ double e_79470 = (-240.0);
for (; (e_79470 <= 240.0); (void)(e_79470 = (e_79470 + 2.0))) {
{
double k_79471 = ({ Value t180031 = ({ Value t180030 = get(self, NM(988), SITE(118577)); element(t180030, ({ Value t180029 = add(get(self, NM(112), SITE(118578)), Value(m3_79469)); add(t180029, Value(e_79470)); })); }); (num(t180031) * (1.0 - (std::fabs(e_79470) / 270.0))); });
(void)({ Value t180033 = q2_79468; ({ const double t180032 = Jmax(num(element(q2_79468, 0.0)), (-k_79471)); put(t180033, Value(0.0), Value(t180032)); t180032; }); });
(void)({ Value t180035 = q2_79468; ({ const double t180034 = Jmax(num(element(q2_79468, 1.0)), k_79471); put(t180035, Value(1.0), Value(t180034)); t180034; }); });
}
} }
if (less(get(get(self, NM(2507), SITE(118579)), NM(177), SITE(118580)), Value(4000.0), 1)) {
(void)({ const Value t180036 = get(self, NM(2507), SITE(118581)); invoke(t180036, NM(178), SITE(118582), nullptr, uint32_t(0)); });
}
(void)({ const Value t180037 = get(self, NM(2507), SITE(118583)); ({ const Value t180038[] = {j_79467, q2_79468}; invoke(t180037, NM(179), SITE(118584), t180038, uint32_t(2)); }); });
}
}
return q2_79468;
}
// function 100512
Value w13163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79508 = c[0]; 
if (less(get(self, NM(847), SITE(118638)), Value(0.02), 1)) {
(void)({ const double t180093 = ({ Value t180092 = ({ const Value t180091 = get(o_79508, NM(847), SITE(118639)); truthy(t180091) ? t180091 : Value(0.0); }); Jmax(num(t180092), num(get(self, NM(847), SITE(118640)))); }); set(o_79508, NM(847), Value(t180093), SITE(118641)); t180093; });
}
return undefined;
}
// go4 100612
Value w13181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79550 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1]; Box* text2_79554 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79535 = c.fn->held_()[3]; const double w_79537 = num(c.fn->held_()[4]); const Value j_79553 = c.fn->held_()[5]; const double h4_79538 = num(c.fn->held_()[6]); Box* m3_79527 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79551 = num(c.fn->held_()[8]); const double oy_79552 = num(c.fn->held_()[9]); const double kx2_79547 = num(c.fn->held_()[10]); const double ky2_79548 = num(c.fn->held_()[11]);  Value time_79606 = c[0]; 
(void)({ const Value t180221 = null; set(self, NM(823), t180221, SITE(118749)); t180221; });
Value t2_79607 = get(self, NM(123), SITE(118750));
if (!equal(time_79606, ({ 0.0; undefined; }))) {
(void)({ const Value t180222 = time_79606; set(self, NM(123), t180222, SITE(118751)); t180222; });
}
(void)({ const Value t180223 = self; ({ const Value t180224[] = {Value(true)}; invoke(t180223, NM(290), SITE(118752), t180224, uint32_t(1)); }); });
Value own8_79608 = ({ const Value t180225 = global(NM(50), SITE(118753)); ({ const Value t180226[] = {out10_79550}; invoke(t180225, NM(1424), SITE(118754), t180226, uint32_t(1)); }); }); bool left_79609 = ({ Value t180228 = ({ const Value t180227[] = {get(self, NM(4), SITE(118755))}; call(G.leftHand_3199, undefined, t180227, uint32_t(1)); }); !equal(t180228, Value(!!truthy(get(at14_79522, NM(363), SITE(118756))))); });
(void)({ const Value t180229 = f13182(TX(8713), text2_79554, left_79609, own8_79608, out10_79550); set(out10_79550, NM(29), t180229, SITE(118757)); t180229; });
(void)({ const Value t180230 = f13182(TX(8714), text2_79554, left_79609, own8_79608, out10_79550); set(out10_79550, NM(1740), t180230, SITE(118758)); t180230; });
{ Finally fin_180231([&] {
(void)eraseName(out10_79550, NM(29));
(void)eraseName(out10_79550, NM(1740));
(void)({ const Value t180232 = self; ({ const Value t180233[] = {Value(false)}; invoke(t180232, NM(290), SITE(118759), t180233, uint32_t(1)); }); });
(void)({ const Value t180234 = t2_79607; set(self, NM(123), t180234, SITE(118760)); t180234; });
});
{
(void)({ const Value t180235[] = {out10_79550, Value((w_79537 * num(j_79553))), Value((h4_79538 * num(j_79553))), Value((num(m3_79527->v) * num(j_79553))), Value((ox_79551 * num(j_79553))), Value((oy_79552 * num(j_79553))), Value((kx2_79547 / num(j_79553))), Value((ky2_79548 / num(j_79553))), get(at14_79522, NM(3087), SITE(118761))}; call(run9_79535, undefined, t180235, uint32_t(9)); });
}
}
return undefined;
}
// function 101438
Value w13225(const Call& c) { (void)c;   const Value top2_79762 = c.fn->held_()[0]; const double most_79767 = num(c.fn->held_()[1]); const Value G16_79761 = c.fn->held_()[2];  Value q2_79781 = c[0]; Value i_79782 = c[1]; 
return Value(({ Value t180550 = element(top2_79762, i_79782); Jmin(num(t180550), Jmax(num(q2_79781), (f13224(i_79782, G16_79761) + most_79767))); }));
}
// function 102305
Value w13282(const Call& c) { (void)c;   const Value X_80130 = c.fn->held_()[0];  Value b_80131 = c[0]; 
return Value((less(X_80130, get(b_80131, NM(77), SITE(119302)), 1) && less(X_80130, get(b_80131, NM(75), SITE(119303)), 0)));
}
// crowdOn 103479
Value w13364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80715 = c[0]; Value X12_80716 = c[1]; Value d_80717 = c[2]; Value y_80718 = c[3]; 
{ Value X_80719 = add(X02_80715, Value(0.3));
for (; less(X_80719, X12_80716, 0); (void)(X_80719 = add(X_80719, Value(0.62)))) {
if (({ Value t182094 = ({ const Value t182092 = self; invoke(t182092, NM(126), SITE(119850), nullptr, uint32_t(0)); }); less(t182094, Value((0.82 * num(({ const Value t182093 = get(self, NM(524), SITE(119851)); !t182093.none() ? t182093 : Value(1.0); })))), 0); })) {
(void)({ const Value t182095 = self; ({ const Value t182096[] = {({ Value t182098 = X_80719; add(t182098, Value((0.12 * (num(({ const Value t182097 = self; invoke(t182097, NM(126), SITE(119852), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80717, y_80718, Value(1.0)}; invoke(t182095, NM(1659), SITE(119853), t182096, uint32_t(4)); }); });
}
} }
return undefined;
}
// cones 103562
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_80774 = c[0]; Value a2_80775 = c[1]; Value b_80776 = c[2]; 
{ double X_80777 = (std::ceil((num(a2_80775) / 8.0)) * 8.0);
for (; less(Value(X_80777), b_80776, 0); (void)(X_80777 = (X_80777 + 8.0))) {
{
(void)({ const Value t182226 = K_80774; ({ const Value t182227[] = {Value((X_80777 - 0.2)), Value((X_80777 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182226, NM(341), SITE(119907), t182227, uint32_t(6)); }); });
(void)({ const Value t182228 = K_80774; ({ const Value t182229[] = {listed({listed({Value((X_80777 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80777 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80777 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80777 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182228, NM(644), SITE(119908), t182229, uint32_t(2)); }); });
(void)({ const Value t182230 = K_80774; ({ const Value t182231[] = {Value((X_80777 - 0.09)), Value((X_80777 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3308, NM(332), SITE(119909))}; invoke(t182230, NM(341), SITE(119910), t182231, uint32_t(6)); }); });
(void)({ const Value t182232 = K_80774; ({ const Value t182233[] = {listed({listed({Value((X_80777 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80777 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80777 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80777 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182232, NM(644), SITE(119911), t182233, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 105132
Value w13463(const Call& c) { (void)c;   const Value s2_81256 = c.fn->held_()[0];  Value a2_81263 = c[0]; Value b_81264 = c[1]; 
return Value(({ double t183829 = std::fabs((num(get(a2_81263, NM(83), SITE(120737))) - num(s2_81256))); (t183829 - std::fabs((num(get(b_81264, NM(83), SITE(120738))) - num(s2_81256)))); }));
}
// dim7 105748
Value w13518(const Call& c) { (void)c;     Value q2_81533 = c[0]; Value k_81534 = c[1]; 
return listed({Value((num(element(q2_81533, 0.0)) * num(k_81534))), Value((num(element(q2_81533, 1.0)) * num(k_81534))), Value((num(element(q2_81533, 2.0)) * num(k_81534)))});
}
// field 105972
Value w13562(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81738 = c[0]; Value t184579 = c[1]; if (t184579.undef()) t184579 = Value(24.0); Value n3_81739 = t184579; 
return Value(function(w13563, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81551), 0)}, 2));
}
// top2 106115
Value f13602(Value o_81935, Value P14_81926) { Globals& G = *now_; 
{ double i_81936 = 1.0;
for (; ({ double t185008 = (i_81936 + 2.0); less(Value(t185008), lengthOf(P14_81926, SITE(121495)), 0); }); (i_81936 = (i_81936 + 1.0))) {
if (((less(o_81935, Value((num(element(element(P14_81926, i_81936), 0.0)) - 0.000001)), 3) && less(o_81935, add(element(element(P14_81926, (i_81936 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t185009 = element(element(P14_81926, (i_81936 + 1.0)), 0.0); less(t185009, element(element(P14_81926, i_81936), 0.0), 1); }))) {
return ({ const Value t185010[] = {element(element(P14_81926, i_81936), 1.0), element(element(P14_81926, (i_81936 + 1.0)), 1.0), Value(({ double t185012 = (num(o_81935) - num(element(element(P14_81926, i_81936), 0.0))); (t185012 / ({ Value t185011 = element(element(P14_81926, (i_81936 + 1.0)), 0.0); (num(t185011) - num(element(element(P14_81926, i_81936), 0.0))); })); }))}; call(G.mix3_223, undefined, t185010, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// plate5 106926
Value f13780(double w_82858, double h4_82859, Value t_82860, Value k_82861) { 
return Value(function(w13781, "", 1, {Value(w_82858), Value(h4_82859), t_82860}, 2));
}
// function 111443
Value w14145(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84469 = c.fn->held_()[0]; const Value ch2_84433 = c.fn->held_()[1];  Value e_84470 = c[0]; 
return Value(({ double t189481 = std::fabs(({ Value t189480 = get(e_84470, NM(77), SITE(125187)); (num(t189480) - f14144(q2_84469, ch2_84433)); })); less(Value(t189481), add(get(G.STOP_674, NM(100), SITE(125188)), Value(20.0)), 0); }));
}
// function 111561
Value w14163(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84568 = c[0]; 
(void)f820(K_84568, get(i_84525, NM(110), SITE(125827)), 0.0, undefined, undefined);
return undefined;
}
// lid 114376
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85577 = c[0]; 
(void)({ const Value t192015 = P14_85577; ({ const Value t192016[] = {({ const Value t192017[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192017, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192015, NM(236), SITE(127606), t192016, uint32_t(4)); }); });
return undefined;
}
// function 115300
Value w14420(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85751 = c.fn->held_()[0];   
(void)({ const Value t193079 = P14_85751; ({ const Value t193080[] = {({ const Value t193081[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3628, undefined, t193081, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193079, NM(181), SITE(127903), t193080, uint32_t(2)); }); });
for (Walk t193082(listed({Value(22.0), Value(70.0)})); t193082.next();) { Value x_85753 = t193082.now();
for (Walk t193083(listed({Value((-1.0)), Value(1.0)})); t193083.next();) { Value k_85754 = t193083.now();
(void)({ const Value t193084 = P14_85751; ({ const Value t193085[] = {({ const Value t193086[] = {Value(((num(k_85754) * num(x_85753)) - 13.0)), Value(232.0), Value(((num(k_85754) * num(x_85753)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3628, undefined, t193086, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t193084, NM(181), SITE(127904), t193085, uint32_t(3)); }); });
}
}
(void)({ const Value t193087 = P14_85751; ({ const Value t193088[] = {({ const Value t193089[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3628, undefined, t193089, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t193087, NM(181), SITE(127905), t193088, uint32_t(3)); }); });
return undefined;
}
// nose 116603
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; 
(void)({ const Value t194325 = P14_85958; ({ const Value t194326[] = {({ const Value t194327[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3628, undefined, t194327, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194325, NM(181), SITE(128254), t194326, uint32_t(3)); }); });
(void)f4601(P14_85958, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194328[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194328, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194329[] = {P14_85958, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3707, undefined, t194329, uint32_t(4)); });
return undefined;
}
// nose 116874
Value w14540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86020 = c[0]; 
(void)f4601(P14_86020, made(SHAPE(2069), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14541, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_86021 = ({ const Value t194635[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3627, undefined, t194635, uint32_t(8)); });
(void)({ const Value t194636 = P14_86020; ({ const Value t194637[] = {b_86021, TX(1423)}; invoke(t194636, NM(181), SITE(128357), t194637, uint32_t(2)); }); });
(void)({ const Value t194638 = P14_86020; ({ const Value t194639[] = {b_86021, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194638, NM(236), SITE(128358), t194639, uint32_t(4)); }); });
(void)({ const Value t194640 = P14_86020; ({ const Value t194641[] = {b_86021, Value(0.9), TX(1424), Value(0.6)}; invoke(t194640, NM(183), SITE(128359), t194641, uint32_t(4)); }); });
for (Walk t194642(listed({Value(44.0), Value(70.0)})); t194642.next();) { Value y_86024 = t194642.now();
(void)({ const Value t194643 = P14_86020; ({ const Value t194644[] = {glue({TX(9013), y_86024, TX(9014), y_86024}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194643, NM(183), SITE(128360), t194644, uint32_t(4)); }); });
}
{ double x_86025 = 12.0;
for (; (x_86025 < 130.0); (void)(x_86025 = (x_86025 + 20.0))) {
(void)({ const Value t194646 = P14_86020; ({ const Value t194647[] = {({ const Value t194648[] = {Value(x_86025), Value(80.0), Value(3.6)}; call(G.ov_3629, undefined, t194648, uint32_t(3)); }), TX(1426)}; invoke(t194646, NM(96), SITE(128361), t194647, uint32_t(2)); }); });
} }
(void)({ const Value t194649 = P14_86020; ({ const Value t194650[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194649, NM(573), SITE(128362), t194650, uint32_t(4)); }); });
(void)({ const Value t194651 = P14_86020; ({ const Value t194652[] = {({ const Value t194653[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3628, undefined, t194653, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194651, NM(181), SITE(128363), t194652, uint32_t(2)); }); });
{ double x_86026 = 9.0;
for (; (x_86026 < 120.0); (void)(x_86026 = (x_86026 + 18.0))) {
(void)({ const Value t194655 = P14_86020; ({ const Value t194656[] = {({ const Value t194657[] = {Value(x_86026), Value(312.0), Value(3.0)}; call(G.ov_3629, undefined, t194657, uint32_t(3)); }), TX(1426)}; invoke(t194655, NM(96), SITE(128364), t194656, uint32_t(2)); }); });
} }
(void)({ const Value t194658 = P14_86020; ({ const Value t194659[] = {({ const Value t194660[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194660, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194658, NM(181), SITE(128365), t194659, uint32_t(2)); }); });
(void)({ const Value t194661 = P14_86020; ({ const Value t194662[] = {({ const Value t194663[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194663, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194661, NM(183), SITE(128366), t194662, uint32_t(4)); }); });
(void)({ const Value t194664 = P14_86020; ({ const Value t194665[] = {({ const Value t194666[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3629, undefined, t194666, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194664, NM(181), SITE(128367), t194665, uint32_t(2)); }); });
for (Walk t194667(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194667.next();) { const Value t194668 = listOf(t194667.now()); Value x_86027 = element(t194668, 0.0); Value y_86028 = element(t194668, 1.0);
(void)({ const Value t194669 = P14_86020; ({ const Value t194670[] = {glue({TX(1643), Value((num(x_86027) - 14.0)), TX(1), y_86028, TX(2526), Value((num(x_86027) - 7.0)), TX(1), add(y_86028, Value(10.0)), TX(197), x_86027, TX(1), add(y_86028, Value(2.0)), TX(197), add(x_86027, Value(14.0)), TX(1), add(y_86028, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194669, NM(183), SITE(128368), t194670, uint32_t(4)); }); });
}
for (Walk t194671(listed({Value(92.0), Value(114.0)})); t194671.next();) { Value x_86029 = t194671.now();
{
(void)({ const Value t194672 = P14_86020; ({ const Value t194673[] = {({ const Value t194674[] = {x_86029, Value(348.0), Value(9.4)}; call(G.ov_3629, undefined, t194674, uint32_t(3)); }), TX(1423)}; invoke(t194672, NM(96), SITE(128369), t194673, uint32_t(2)); }); });
(void)({ const Value t194675 = P14_86020; ({ const Value t194676[] = {({ const Value t194677[] = {x_86029, Value(348.0), Value(7.0)}; call(G.ov_3629, undefined, t194677, uint32_t(3)); }), TX(1426)}; invoke(t194675, NM(96), SITE(128370), t194676, uint32_t(2)); }); });
}
}
(void)({ const Value t194678 = P14_86020; ({ const Value t194679[] = {TX(9015), Value(5.0), TX(1423), Value(1.0)}; invoke(t194678, NM(1805), SITE(128371), t194679, uint32_t(4)); }); });
return undefined;
}
// box5 118943
Value w14712(const Call& c) { (void)c;     Value x_86439 = c[0]; Value y_86440 = c[1]; Value w_86441 = c[2]; Value h4_86442 = c[3]; Value t197043 = c[4]; if (t197043.undef()) t197043 = Value(0.0); Value r_86443 = t197043; 
return glue({TX(1643), add(Value((num(x_86439) - (num(w_86441) / 2.0))), r_86443), TX(1), Value((num(y_86440) - (num(h4_86442) / 2.0))), TX(2506), Value((num(w_86441) - (2.0 * num(r_86443)))), TX(2613), r_86443, TX(2614), r_86443, TX(1), r_86443, TX(2507), Value((num(h4_86442) - (2.0 * num(r_86443)))), TX(9153), r_86443, TX(197), Value((-num(r_86443))), TX(1), r_86443, TX(2506), Value(((2.0 * num(r_86443)) - num(w_86441))), TX(2613), Value((-num(r_86443))), TX(2614), Value((-num(r_86443))), TX(1), Value((-num(r_86443))), TX(2507), Value(((2.0 * num(r_86443)) - num(h4_86442))), TX(9153), Value((-num(r_86443))), TX(197), r_86443, TX(1), Value((-num(r_86443))), TX(2503)});
}
// front 122695
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87381 = c[0]; 
Value b_87382 = ({ const Value t204835[] = {G.E15_3829}; call(G.half2_3782, undefined, t204835, uint32_t(1)); });
(void)({ const Value t204836 = P14_87381; ({ const Value t204837[] = {b_87382}; invoke(t204836, NM(181), SITE(131778), t204837, uint32_t(1)); }); });
(void)({ const Value t204838 = P14_87381; ({ const Value t204839[] = {b_87382, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204838, NM(236), SITE(131779), t204839, uint32_t(4)); }); });
(void)({ const Value t204840 = P14_87381; ({ const Value t204841[] = {b_87382, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204840, NM(1804), SITE(131780), t204841, uint32_t(4)); }); });
(void)({ const Value t204842 = P14_87381; ({ const Value t204843[] = {b_87382, Value(0.9), TX(2505), Value(0.75)}; invoke(t204842, NM(183), SITE(131781), t204843, uint32_t(4)); }); });
(void)({ const Value t204844 = P14_87381; ({ const Value t204845[] = {({ const Value t204846[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3787, undefined, t204846, uint32_t(4)); }), TX(1423)}; invoke(t204844, NM(96), SITE(131782), t204845, uint32_t(2)); }); });
(void)({ const Value t204847[] = {P14_87381, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3806, undefined, t204847, uint32_t(5)); });
(void)({ const Value t204848 = P14_87381; ({ const Value t204849[] = {({ const Value t204850[] = {TX(10683)}; call(G.shut_3784, undefined, t204850, uint32_t(1)); }), TX(1423)}; invoke(t204848, NM(96), SITE(131783), t204849, uint32_t(2)); }); });
(void)({ const Value t204851[] = {P14_87381, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3806, undefined, t204851, uint32_t(5)); });
(void)({ const Value t204852 = P14_87381; ({ const Value t204853[] = {TX(10684), Value(0.7), TX(1424), Value(0.6)}; invoke(t204852, NM(1805), SITE(131784), t204853, uint32_t(4)); }); });
{ double y_87391 = 111.0;
for (; (y_87391 < 270.0); (void)(y_87391 = (y_87391 + 25.6))) {
(void)({ const Value t204855 = P14_87381; ({ const Value t204856[] = {glue({TX(10685), ({ const Value t204857[] = {Value(y_87391)}; call(G.R_3778, undefined, t204857, uint32_t(1)); }), TX(10686)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t204855, NM(1805), SITE(131785), t204856, uint32_t(4)); }); });
} }
(void)({ const Value t204858 = P14_87381; ({ const Value t204859[] = {({ const Value t204860[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204860, uint32_t(5)); }), TX(2531)}; invoke(t204858, NM(96), SITE(131786), t204859, uint32_t(2)); }); });
(void)({ const Value t204861 = P14_87381; ({ const Value t204862[] = {({ const Value t204863[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204863, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t204861, NM(1806), SITE(131787), t204862, uint32_t(4)); }); });
(void)({ const Value t204864 = P14_87381; ({ const Value t204865[] = {({ const Value t204866[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3787, undefined, t204866, uint32_t(4)); }), TX(1424)}; invoke(t204864, NM(181), SITE(131788), t204865, uint32_t(2)); }); });
(void)({ const Value t204867 = P14_87381; ({ const Value t204868[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t204867, NM(539), SITE(131789), t204868, uint32_t(3)); }); });
Value c2_87383 = ({ const Value t204869[] = {TX(10687)}; call(G.half2_3782, undefined, t204869, uint32_t(1)); });
(void)({ const Value t204870 = P14_87381; ({ const Value t204871[] = {c2_87383}; invoke(t204870, NM(181), SITE(131790), t204871, uint32_t(1)); }); });
(void)({ const Value t204872 = P14_87381; ({ const Value t204873[] = {c2_87383, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204872, NM(236), SITE(131791), t204873, uint32_t(4)); }); });
(void)({ const Value t204874 = P14_87381; ({ const Value t204875[] = {c2_87383, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204874, NM(1804), SITE(131792), t204875, uint32_t(4)); }); });
(void)({ const Value t204876 = P14_87381; ({ const Value t204877[] = {c2_87383, Value(0.8), TX(2505), Value(0.75)}; invoke(t204876, NM(183), SITE(131793), t204877, uint32_t(4)); }); });
(void)({ const Value t204878 = P14_87381; ({ const Value t204879[] = {({ const Value t204880[] = {TX(10688)}; call(G.shut_3784, undefined, t204880, uint32_t(1)); }), TX(1424)}; invoke(t204878, NM(96), SITE(131794), t204879, uint32_t(2)); }); });
(void)({ const Value t204881 = P14_87381; ({ const Value t204882[] = {({ const Value t204883[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3787, undefined, t204883, uint32_t(4)); }), TX(1424)}; invoke(t204881, NM(181), SITE(131795), t204882, uint32_t(2)); }); });
(void)({ const Value t204884 = P14_87381; ({ const Value t204885[] = {TX(10689), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t204884, NM(183), SITE(131796), t204885, uint32_t(4)); }); });
(void)({ const Value t204886 = P14_87381; ({ const Value t204887[] = {({ const Value t204888[] = {TX(10690)}; call(G.shut_3784, undefined, t204888, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t204886, NM(1806), SITE(131797), t204887, uint32_t(4)); }); });
(void)({ const Value t204889 = P14_87381; ({ const Value t204890[] = {({ const Value t204891[] = {TX(10691)}; call(G.shut_3784, undefined, t204891, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t204889, NM(96), SITE(131798), t204890, uint32_t(3)); }); });
(void)({ const Value t204892 = P14_87381; ({ const Value t204893[] = {({ const Value t204894[] = {TX(10692)}; call(G.shut_3784, undefined, t204894, uint32_t(1)); }), Value(1.5), TX(1424), Value(0.8)}; invoke(t204892, NM(183), SITE(131799), t204893, uint32_t(4)); }); });
for (Walk t204895(listed({Value((-60.0)), Value(14.0)})); t204895.next();) { Value x_87392 = t204895.now();
(void)({ const Value t204896 = P14_87381; ({ const Value t204897[] = {glue({TX(1643), x_87392, TX(10693), add(x_87392, Value(34.0)), TX(10694)}), Value(1.1), TX(1424), Value(0.9)}; invoke(t204896, NM(183), SITE(131800), t204897, uint32_t(4)); }); });
}
Value v_87384 = ({ const Value t204898[] = {TX(10695)}; call(G.half2_3782, undefined, t204898, uint32_t(1)); });
(void)({ const Value t204899 = P14_87381; ({ const Value t204900[] = {v_87384, TX(1423)}; invoke(t204899, NM(181), SITE(131801), t204900, uint32_t(2)); }); });
(void)({ const Value t204901 = P14_87381; ({ const Value t204902[] = {v_87384, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t204901, NM(236), SITE(131802), t204902, uint32_t(4)); }); });
(void)({ const Value t204903 = P14_87381; ({ const Value t204904[] = {v_87384, Value(0.6), TX(1424), Value(0.6)}; invoke(t204903, NM(183), SITE(131803), t204904, uint32_t(4)); }); });
for (Walk t204905(listed({Value(0.0), Value(30.0), Value(60.0)})); t204905.next();) { Value x_87393 = t204905.now();
{
Value q2_87394 = ({ const Value t204906[] = {x_87393, Value((276.4 - (num(x_87393) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3786, undefined, t204906, uint32_t(4)); });
(void)({ const Value t204907 = P14_87381; const Value t204908 = element(t204907, (truthy(x_87393) ? TX(572) : TX(1346))); ({ const Value t204909[] = {q2_87394, (truthy(({ const Value t204910[] = {P14_87381}; call(G.LIT4_3797, undefined, t204910, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1426))}; call(t204908, t204907, t204909, uint32_t(2)); }); });
(void)({ const Value t204911 = P14_87381; const Value t204912 = element(t204911, (truthy(x_87393) ? TX(8822) : TX(3343))); ({ const Value t204913[] = {q2_87394, Value(0.5), TX(1424), Value(0.6)}; call(t204912, t204911, t204913, uint32_t(4)); }); });
}
}
(void)({ const Value t204914 = P14_87381; ({ const Value t204915[] = {({ const Value t204916[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204916, uint32_t(3)); }), TX(1423)}; invoke(t204914, NM(96), SITE(131804), t204915, uint32_t(2)); }); });
(void)({ const Value t204917 = P14_87381; ({ const Value t204918[] = {({ const Value t204919[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204919, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204917, NM(1806), SITE(131805), t204918, uint32_t(4)); }); });
(void)({ const Value t204920 = P14_87381; ({ const Value t204921[] = {({ const Value t204922[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3786, undefined, t204922, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204920, NM(96), SITE(131806), t204921, uint32_t(2)); }); });
(void)({ const Value t204923 = P14_87381; ({ const Value t204924[] = {({ const Value t204925[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204925, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204923, NM(1805), SITE(131807), t204924, uint32_t(4)); }); });
(void)({ const Value t204926 = P14_87381; ({ const Value t204927[] = {TX(10696), Value(1.8), TX(1423), Value(1.0)}; invoke(t204926, NM(1805), SITE(131808), t204927, uint32_t(4)); }); });
(void)({ const Value t204928 = P14_87381; ({ const Value t204929[] = {TX(10697), Value(1.8), TX(1423), Value(1.0)}; invoke(t204928, NM(1805), SITE(131809), t204929, uint32_t(4)); }); });
(void)({ const Value t204930 = P14_87381; ({ const Value t204931[] = {({ const Value t204932[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204932, uint32_t(5)); }), TX(1423)}; invoke(t204930, NM(96), SITE(131810), t204931, uint32_t(2)); }); });
(void)({ const Value t204933[] = {P14_87381, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3806, undefined, t204933, uint32_t(5)); });
(void)({ const Value t204934 = P14_87381; ({ const Value t204935[] = {({ const Value t204936[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204936, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204934, NM(1805), SITE(131811), t204935, uint32_t(4)); }); });
(void)({ const Value t204937 = P14_87381; ({ const Value t204938[] = {({ const Value t204939[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3787, undefined, t204939, uint32_t(5)); }), TX(1423)}; invoke(t204937, NM(96), SITE(131812), t204938, uint32_t(2)); }); });
(void)({ const Value t204940[] = {P14_87381, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3806, undefined, t204940, uint32_t(5)); });
(void)({ const Value t204941 = P14_87381; ({ const Value t204942[] = {({ const Value t204943[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3787, undefined, t204943, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t204941, NM(96), SITE(131813), t204942, uint32_t(2)); }); });
{ double y_87395 = 176.0;
for (; (y_87395 < 190.0); (void)(y_87395 = (y_87395 + 2.6))) {
(void)({ const Value t204945 = P14_87381; ({ const Value t204946[] = {glue({TX(10698), ({ const Value t204947[] = {Value(y_87395)}; call(G.R_3778, undefined, t204947, uint32_t(1)); }), TX(10699)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t204945, NM(1805), SITE(131814), t204946, uint32_t(4)); }); });
} }
(void)({ const Value t204948 = P14_87381; ({ const Value t204949[] = {({ const Value t204950[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204950, uint32_t(5)); }), TX(2531)}; invoke(t204948, NM(96), SITE(131815), t204949, uint32_t(2)); }); });
(void)({ const Value t204951 = P14_87381; ({ const Value t204952[] = {({ const Value t204953[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204953, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204951, NM(1806), SITE(131816), t204952, uint32_t(4)); }); });
for (Walk t204954(listed({Value(118.0), Value(141.0), Value(174.0)})); t204954.next();) { Value y_87396 = t204954.now();
(void)({ const Value t204955 = P14_87381; ({ const Value t204956[] = {glue({TX(10700), y_87396, TX(10701)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t204955, NM(1805), SITE(131817), t204956, uint32_t(4)); }); });
}
Value h4_87385 = ({ const Value t204957[] = {TX(10702)}; call(G.half2_3782, undefined, t204957, uint32_t(1)); });
(void)({ const Value t204958 = P14_87381; ({ const Value t204959[] = {h4_87385}; invoke(t204958, NM(181), SITE(131818), t204959, uint32_t(1)); }); });
(void)({ const Value t204960 = P14_87381; ({ const Value t204961[] = {h4_87385, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204960, NM(236), SITE(131819), t204961, uint32_t(4)); }); });
(void)({ const Value t204962 = P14_87381; ({ const Value t204963[] = {h4_87385, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.06), TX(1355), Value(0.3)}), listed({Value(0.12), TX(1766), Value(0.1)}), listed({Value(0.88), TX(1766), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t204962, NM(1804), SITE(131820), t204963, uint32_t(4)); }); });
(void)({ const Value t204964 = P14_87381; ({ const Value t204965[] = {h4_87385, Value(0.7), TX(2505), Value(0.75)}; invoke(t204964, NM(183), SITE(131821), t204965, uint32_t(4)); }); });
Value w_87386 = ({ const Value t204966[] = {TX(10703)}; call(G.shut_3784, undefined, t204966, uint32_t(1)); });
(void)({ const Value t204967 = P14_87381; ({ const Value t204968[] = {w_87386}; invoke(t204967, NM(96), SITE(131822), t204968, uint32_t(1)); }); });
(void)({ const Value t204969 = P14_87381; ({ const Value t204970[] = {w_87386, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.85), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t204969, NM(1806), SITE(131823), t204970, uint32_t(4)); }); });
(void)({ const Value t204971 = P14_87381; ({ const Value t204972[] = {w_87386, Value(0.7), TX(2505), Value(0.75)}; invoke(t204971, NM(1805), SITE(131824), t204972, uint32_t(4)); }); });
Value g_87387 = ({ const Value t204973[] = {TX(10704)}; call(G.half2_3782, undefined, t204973, uint32_t(1)); });
(void)({ const Value t204974 = P14_87381; ({ const Value t204975[] = {g_87387, TX(1423)}; invoke(t204974, NM(181), SITE(131825), t204975, uint32_t(2)); }); });
(void)({ const Value t204976 = P14_87381; ({ const Value t204977[] = {g_87387, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1575)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1423)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1575)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t204976, NM(1804), SITE(131826), t204977, uint32_t(4)); }); });
(void)({ const Value t204978 = P14_87381; ({ const Value t204979[] = {g_87387, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.88), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204978, NM(236), SITE(131827), t204979, uint32_t(4)); }); });
(void)({ const Value t204980 = P14_87381; ({ const Value t204981[] = {g_87387, Value(0.7), TX(1424), Value(0.6)}; invoke(t204980, NM(183), SITE(131828), t204981, uint32_t(4)); }); });
Value n3_87388 = ({ const Value t204982[] = {TX(10705)}; call(G.half2_3782, undefined, t204982, uint32_t(1)); });
(void)({ const Value t204983 = P14_87381; ({ const Value t204984[] = {n3_87388, TX(1424)}; invoke(t204983, NM(181), SITE(131829), t204984, uint32_t(2)); }); });
(void)({ const Value t204985 = P14_87381; ({ const Value t204986[] = {n3_87388, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t204985, NM(236), SITE(131830), t204986, uint32_t(4)); }); });
{ double y_87397 = 88.0;
for (; (y_87397 < 186.0); (void)(y_87397 = (y_87397 + 1.9))) {
(void)({ const Value t204988 = P14_87381; ({ const Value t204989[] = {glue({TX(10706), ({ const Value t204990[] = {Value(y_87397)}; call(G.R_3778, undefined, t204990, uint32_t(1)); }), TX(10707)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t204988, NM(183), SITE(131831), t204989, uint32_t(4)); }); });
} }
{ double x_87398 = 1.9;
for (; (x_87398 < 49.0); (void)(x_87398 = (x_87398 + 1.9))) {
(void)({ const Value t204992 = P14_87381; ({ const Value t204993[] = {glue({TX(1643), ({ const Value t204994[] = {Value(x_87398)}; call(G.R_3778, undefined, t204994, uint32_t(1)); }), TX(10708), Value(((x_87398 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t204992, NM(1805), SITE(131832), t204993, uint32_t(4)); }); });
} }
for (Walk t204995(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t204995.next();) { Value x_87399 = t204995.now();
{
(void)({ const Value t204996 = P14_87381; ({ const Value t204997[] = {glue({TX(1643), x_87399, TX(10709)}), Value(2.4), TX(1424), Value(0.6)}; invoke(t204996, NM(1805), SITE(131833), t204997, uint32_t(4)); }); });
(void)({ const Value t204998 = P14_87381; ({ const Value t204999[] = {glue({TX(1643), x_87399, TX(10709)}), Value(1.9), TX(2531), Value(1.0)}; invoke(t204998, NM(1805), SITE(131834), t204999, uint32_t(4)); }); });
(void)({ const Value t205000 = P14_87381; ({ const Value t205001[] = {glue({TX(1643), Value((num(x_87399) - 0.3)), TX(10709)}), Value(0.6), TX(1575), Value(0.5)}; invoke(t205000, NM(1805), SITE(131835), t205001, uint32_t(4)); }); });
}
}
(void)({ const Value t205002 = P14_87381; ({ const Value t205003[] = {n3_87388, Value(0.5), TX(1424), Value(0.8)}; invoke(t205002, NM(183), SITE(131836), t205003, uint32_t(4)); }); });
(void)({ const Value t205004 = P14_87381; ({ const Value t205005[] = {({ const Value t205006[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205006, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t205004, NM(181), SITE(131837), t205005, uint32_t(2)); }); });
(void)({ const Value t205007 = P14_87381; ({ const Value t205008[] = {({ const Value t205009[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205009, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205007, NM(183), SITE(131838), t205008, uint32_t(4)); }); });
Value o_87389 = ({ const Value t205010[] = {TX(10710)}; call(G.shut_3784, undefined, t205010, uint32_t(1)); });
(void)({ const Value t205011 = P14_87381; ({ const Value t205012[] = {o_87389, TX(1423)}; invoke(t205011, NM(96), SITE(131839), t205012, uint32_t(2)); }); });
(void)({ const Value t205013 = P14_87381; ({ const Value t205014[] = {o_87389, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205013, NM(1806), SITE(131840), t205014, uint32_t(4)); }); });
(void)({ const Value t205015 = P14_87381; ({ const Value t205016[] = {o_87389, Value(0.6), TX(1424), Value(0.6)}; invoke(t205015, NM(1805), SITE(131841), t205016, uint32_t(4)); }); });
(void)({ const Value t205017 = P14_87381; ({ const Value t205018[] = {({ const Value t205019[] = {TX(10711)}; call(G.shut_3784, undefined, t205019, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t205017, NM(96), SITE(131842), t205018, uint32_t(2)); }); });
(void)({ const Value t205020 = P14_87381; ({ const Value t205021[] = {TX(8816), ({ const Value t205022[] = {TX(10712)}; call(G.shut_3784, undefined, t205022, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t205020, NM(257), SITE(131843), t205021, uint32_t(3)); }); });
(void)({ const Value t205023 = P14_87381; ({ const Value t205024[] = {TX(180), ({ const Value t205025[] = {TX(10713)}; call(G.shut_3784, undefined, t205025, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t205023, NM(257), SITE(131844), t205024, uint32_t(3)); }); });
(void)({ const Value t205026 = P14_87381; ({ const Value t205027[] = {TX(1857), ({ const Value t205028[] = {TX(10714)}; call(G.shut_3784, undefined, t205028, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205026, NM(257), SITE(131845), t205027, uint32_t(3)); }); });
(void)({ const Value t205029 = P14_87381; ({ const Value t205030[] = {({ const Value t205031[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3786, undefined, t205031, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205029, NM(1805), SITE(131846), t205030, uint32_t(4)); }); });
(void)({ const Value t205032 = P14_87381; ({ const Value t205033[] = {({ const Value t205034[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3786, undefined, t205034, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205032, NM(1805), SITE(131847), t205033, uint32_t(4)); }); });
(void)({ const Value t205035 = P14_87381; ({ const Value t205036[] = {({ const Value t205037[] = {TX(10715)}; call(G.shut_3784, undefined, t205037, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205035, NM(1806), SITE(131848), t205036, uint32_t(4)); }); });
Value u_87390 = ({ const Value t205038[] = {TX(10716)}; call(G.half2_3782, undefined, t205038, uint32_t(1)); });
(void)({ const Value t205039 = P14_87381; ({ const Value t205040[] = {u_87390, TX(1423)}; invoke(t205039, NM(181), SITE(131849), t205040, uint32_t(2)); }); });
(void)({ const Value t205041 = P14_87381; ({ const Value t205042[] = {u_87390, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1575)})})}; invoke(t205041, NM(236), SITE(131850), t205042, uint32_t(4)); }); });
(void)({ const Value t205043 = P14_87381; ({ const Value t205044[] = {u_87390, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t205043, NM(1804), SITE(131851), t205044, uint32_t(4)); }); });
(void)({ const Value t205045 = P14_87381; ({ const Value t205046[] = {u_87390, Value(0.7), TX(1424), Value(0.65)}; invoke(t205045, NM(183), SITE(131852), t205046, uint32_t(4)); }); });
(void)({ const Value t205047 = P14_87381; ({ const Value t205048[] = {({ const Value t205049[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205049, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205047, NM(96), SITE(131853), t205048, uint32_t(2)); }); });
(void)({ const Value t205050 = P14_87381; ({ const Value t205051[] = {({ const Value t205052[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205052, uint32_t(5)); }), Value(0.5), TX(2531), Value(0.8)}; invoke(t205050, NM(1805), SITE(131854), t205051, uint32_t(4)); }); });
for (Walk t205053(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t205053.next();) { const Value t205054 = listOf(t205053.now()); Value x_87400 = element(t205054, 0.0); Value y_87401 = element(t205054, 1.0);
(void)({ const Value t205055 = P14_87381; ({ const Value t205056[] = {({ const Value t205057[] = {x_87400, y_87401, Value(1.0)}; call(G.ov2_3786, undefined, t205057, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t205055, NM(96), SITE(131855), t205056, uint32_t(2)); }); });
}
(void)({ const Value t205058 = P14_87381; ({ const Value t205059[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t205058, NM(573), SITE(131856), t205059, uint32_t(4)); }); });
return undefined;
}
// rear 123033
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87449 = c[0]; 
Value c2_87450 = ({ const Value t205487[] = {P14_87449}; call(G.under6_3810, undefined, t205487, uint32_t(1)); });
(void)({ const Value t205488 = P14_87449; ({ const Value t205489[] = {TX(10789), Value(1.8), TX(1424), Value(1.0)}; invoke(t205488, NM(1805), SITE(131993), t205489, uint32_t(4)); }); });
(void)({ const Value t205490 = P14_87449; ({ const Value t205491[] = {({ const Value t205492[] = {TX(10790)}; call(G.shut_3784, undefined, t205492, uint32_t(1)); }), TX(1424)}; invoke(t205490, NM(96), SITE(131994), t205491, uint32_t(2)); }); });
(void)({ const Value t205493 = P14_87449; ({ const Value t205494[] = {({ const Value t205495[] = {TX(10791)}; call(G.shut_3784, undefined, t205495, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205493, NM(1806), SITE(131995), t205494, uint32_t(4)); }); });
(void)({ const Value t205496[] = {P14_87449, TX(10792), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205496, uint32_t(5)); });
Value l_87451 = ({ const Value t205497[] = {TX(10793)}; call(G.half2_3782, undefined, t205497, uint32_t(1)); });
(void)({ const Value t205498 = P14_87449; ({ const Value t205499[] = {l_87451, c2_87450}; invoke(t205498, NM(181), SITE(131996), t205499, uint32_t(2)); }); });
(void)({ const Value t205500 = P14_87449; ({ const Value t205501[] = {l_87451, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205500, NM(236), SITE(131997), t205501, uint32_t(4)); }); });
Value u_87452 = ({ const Value t205502[] = {TX(10794)}; call(G.half2_3782, undefined, t205502, uint32_t(1)); });
(void)({ const Value t205503 = P14_87449; ({ const Value t205504[] = {u_87452}; invoke(t205503, NM(181), SITE(131998), t205504, uint32_t(1)); }); });
(void)({ const Value t205505 = P14_87449; ({ const Value t205506[] = {u_87452, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205505, NM(236), SITE(131999), t205506, uint32_t(4)); }); });
(void)({ const Value t205507 = P14_87449; ({ const Value t205508[] = {({ const Value t205509[] = {TX(10795)}; call(G.half2_3782, undefined, t205509, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205507, NM(181), SITE(132000), t205508, uint32_t(3)); }); });
(void)({ const Value t205510[] = {P14_87449, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205510, uint32_t(3)); });
(void)({ const Value t205511[] = {P14_87449, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205511, uint32_t(2)); });
(void)({ const Value t205512[] = {P14_87449, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205512, uint32_t(2)); });
(void)({ const Value t205513[] = {P14_87449, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205513, uint32_t(3)); });
(void)({ const Value t205514[] = {P14_87449, Value(122.4)}; call(G.hat2_3803, undefined, t205514, uint32_t(2)); });
(void)({ const Value t205515[] = {P14_87449, ({ const Value t205516[] = {TX(10796)}; call(G.half2_3782, undefined, t205516, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3801, undefined, t205515, uint32_t(4)); });
(void)({ const Value t205517 = P14_87449; ({ const Value t205518[] = {({ const Value t205519[] = {TX(10797)}; call(G.half2_3782, undefined, t205519, uint32_t(1)); }), TX(1424)}; invoke(t205517, NM(181), SITE(132001), t205518, uint32_t(2)); }); });
(void)({ const Value t205520 = P14_87449; ({ const Value t205521[] = {({ const Value t205522[] = {TX(10798)}; call(G.shut_3784, undefined, t205522, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205520, NM(96), SITE(132002), t205521, uint32_t(2)); }); });
(void)({ const Value t205523 = P14_87449; ({ const Value t205524[] = {({ const Value t205525[] = {TX(10798)}; call(G.shut_3784, undefined, t205525, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205523, NM(1805), SITE(132003), t205524, uint32_t(4)); }); });
(void)({ const Value t205526 = P14_87449; ({ const Value t205527[] = {({ const Value t205528[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3786, undefined, t205528, uint32_t(3)); }), TX(2531)}; invoke(t205526, NM(96), SITE(132004), t205527, uint32_t(2)); }); });
(void)({ const Value t205529 = P14_87449; ({ const Value t205530[] = {({ const Value t205531[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t205531, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205529, NM(181), SITE(132005), t205530, uint32_t(2)); }); });
Value e_87453 = ({ const Value t205532[] = {TX(10799)}; call(G.shut_3784, undefined, t205532, uint32_t(1)); });
(void)({ const Value t205533 = P14_87449; ({ const Value t205534[] = {e_87453, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205533, NM(181), SITE(132006), t205534, uint32_t(2)); }); });
(void)({ const Value t205535 = P14_87449; ({ const Value t205536[] = {e_87453, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205535, NM(236), SITE(132007), t205536, uint32_t(4)); }); });
(void)({ const Value t205537 = P14_87449; ({ const Value t205538[] = {e_87453, Value(0.4), TX(1424), Value(0.7)}; invoke(t205537, NM(183), SITE(132008), t205538, uint32_t(4)); }); });
(void)({ const Value t205539 = P14_87449; ({ const Value t205540[] = {({ const Value t205541[] = {TX(10800)}; call(G.shut_3784, undefined, t205541, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205539, NM(181), SITE(132009), t205540, uint32_t(2)); }); });
(void)({ const Value t205542 = P14_87449; ({ const Value t205543[] = {({ const Value t205544[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3786, undefined, t205544, uint32_t(3)); }), TX(2531)}; invoke(t205542, NM(181), SITE(132010), t205543, uint32_t(2)); }); });
(void)({ const Value t205545 = P14_87449; ({ const Value t205546[] = {({ const Value t205547[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3786, undefined, t205547, uint32_t(3)); }), TX(1424)}; invoke(t205545, NM(181), SITE(132011), t205546, uint32_t(2)); }); });
(void)({ const Value t205548[] = {P14_87449, Value(32.0), Value(19.0)}; call(G.tread_3807, undefined, t205548, uint32_t(3)); });
(void)({ const Value t205549 = P14_87449; ({ const Value t205550[] = {({ const Value t205551[] = {TX(10801)}; call(G.half2_3782, undefined, t205551, uint32_t(1)); }), TX(1424)}; invoke(t205549, NM(181), SITE(132012), t205550, uint32_t(2)); }); });
(void)({ const Value t205552 = P14_87449; ({ const Value t205553[] = {TX(10802), Value(1.3), TX(1424), Value(1.0)}; invoke(t205552, NM(1805), SITE(132013), t205553, uint32_t(4)); }); });
(void)({ const Value t205554 = P14_87449; ({ const Value t205555[] = {({ const Value t205556[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3786, undefined, t205556, uint32_t(4)); }), TX(1424)}; invoke(t205554, NM(96), SITE(132014), t205555, uint32_t(2)); }); });
(void)({ const Value t205557 = P14_87449; ({ const Value t205558[] = {TX(1857), ({ const Value t205559[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3786, undefined, t205559, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205557, NM(257), SITE(132015), t205558, uint32_t(3)); }); });
(void)({ const Value t205560 = P14_87449; ({ const Value t205561[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205560, NM(573), SITE(132016), t205561, uint32_t(4)); }); });
(void)({ const Value t205562 = P14_87449; ({ const Value t205563[] = {({ const Value t205564[] = {TX(10803)}; call(G.half2_3782, undefined, t205564, uint32_t(1)); }), TX(10744)}; invoke(t205562, NM(181), SITE(132017), t205563, uint32_t(2)); }); });
Value t_87454 = ({ const Value t205565[] = {TX(10804)}; call(G.half2_3782, undefined, t205565, uint32_t(1)); });
(void)({ const Value t205566 = P14_87449; ({ const Value t205567[] = {t_87454}; invoke(t205566, NM(181), SITE(132018), t205567, uint32_t(1)); }); });
(void)({ const Value t205568 = P14_87449; ({ const Value t205569[] = {t_87454, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205568, NM(236), SITE(132019), t205569, uint32_t(4)); }); });
(void)({ const Value t205570 = P14_87449; ({ const Value t205571[] = {t_87454, Value(0.4), TX(2505), Value(0.7)}; invoke(t205570, NM(183), SITE(132020), t205571, uint32_t(4)); }); });
(void)({ const Value t205572 = P14_87449; ({ const Value t205573[] = {({ const Value t205574[] = {TX(10805)}; call(G.half2_3782, undefined, t205574, uint32_t(1)); }), TX(1424)}; invoke(t205572, NM(181), SITE(132021), t205573, uint32_t(2)); }); });
(void)({ const Value t205575 = P14_87449; ({ const Value t205576[] = {TX(46), ({ const Value t205577[] = {TX(10806)}; call(G.shut_3784, undefined, t205577, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205575, NM(257), SITE(132022), t205576, uint32_t(3)); }); });
(void)({ const Value t205578 = P14_87449; ({ const Value t205579[] = {({ const Value t205580[] = {TX(10807)}; call(G.arch2_3783, undefined, t205580, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t205578, NM(183), SITE(132023), t205579, uint32_t(4)); }); });
return undefined;
}
// bonnet 124502
Value w14937(const Call& c) { (void)c;     Value P14_87791 = c[0]; 
(void)({ const Value t207968 = P14_87791; ({ const Value t207969[] = {TX(11310), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207968, NM(236), SITE(132935), t207969, uint32_t(4)); }); });
(void)({ const Value t207970 = P14_87791; ({ const Value t207971[] = {TX(11311), Value(0.4), TX(2505), Value(0.6)}; invoke(t207970, NM(183), SITE(132936), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = P14_87791; ({ const Value t207973[] = {TX(11312), Value(0.9), TX(1424), Value(1.0)}; invoke(t207972, NM(183), SITE(132937), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = P14_87791; ({ const Value t207975[] = {TX(11313), Value(0.9), TX(1424), Value(1.0)}; invoke(t207974, NM(183), SITE(132938), t207975, uint32_t(4)); }); });
return undefined;
}
// dim12 124921
Value f14954(Value d_87888, double y02_87889, double y12_87890, Value s2_87891, Value b_87892, Value P14_87877) { 
return ({ const Value t208788 = P14_87877; const Value t208789 = element(t208788, (truthy(b_87892) ? TX(10778) : TX(1356))); ({ const Value t208790[] = {d_87888, Value(y02_87889), Value(y12_87890), ({ const Value t208791 = s2_87891; ({ const Value t208792[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208791, NM(16), SITE(133274), t208792, uint32_t(1)); }); })}; call(t208789, t208788, t208790, uint32_t(4)); }); });
}
// form 126833
Value w15044(const Call& c) { (void)c;     Value x_88393 = c[0]; Value y_88394 = c[1]; Value w_88395 = c[2]; Value h4_88396 = c[3]; 
double c2_88397 = (Jmin(num(w_88395), num(h4_88396)) * 0.24);
return glue({TX(1643), Value(((num(x_88393) - (num(w_88395) / 2.0)) + c2_88397)), TX(1), Value((num(y_88394) - (num(h4_88396) / 2.0))), TX(2506), Value((num(w_88395) - (2.0 * c2_88397))), TX(2552), Value(c2_88397), TX(1), Value(c2_88397), TX(2507), Value((num(h4_88396) - (2.0 * c2_88397))), TX(2552), Value((-c2_88397)), TX(1), Value(c2_88397), TX(2506), Value(((2.0 * c2_88397) - num(w_88395))), TX(2552), Value((-c2_88397)), TX(1), Value((-c2_88397)), TX(2507), Value(((2.0 * c2_88397) - num(h4_88396))), TX(2503)});
}
// g 127006
Value f15057(double d_88482) { Globals& G = *now_; 
return ({ const Value t212304[] = {glue({TX(2527), Value((61.0 - d_88482)), TX(12130), Value((61.4 - d_88482)), TX(2526), Value((88.0 + d_88482)), TX(1), Value((61.5 - d_88482)), TX(197), Value((90.0 + d_88482)), TX(1), Value((62.6 - d_88482)), TX(197), Value((90.6 + d_88482)), TX(12162), Value((90.4 + d_88482)), TX(12163), Value((90.0 + d_88482)), TX(1), Value((78.6 + d_88482)), TX(197), Value((88.0 + d_88482)), TX(1), Value((79.6 + d_88482)), TX(12133), Value((79.8 + d_88482)), TX(12164), Value((80.6 + d_88482)), TX(9004), Value((80.8 + d_88482)), TX(2557), Value((80.8 + d_88482))})}; call(G.sym_3833, undefined, t212304, uint32_t(1)); });
}
// rear 129412
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89064 = c[0]; 
(void)({ const Value t216683 = P14_89064; ({ const Value t216684[] = {({ const Value t216685[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3787, undefined, t216685, uint32_t(4)); }), TX(1424)}; invoke(t216683, NM(181), SITE(136249), t216684, uint32_t(2)); }); });
(void)({ const Value t216686 = P14_89064; ({ const Value t216687[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216686, NM(539), SITE(136250), t216687, uint32_t(3)); }); });
(void)({ const Value t216688[] = {P14_89064, ({ const Value t216689[] = {G.E52r_3936}; call(G.half2_3782, undefined, t216689, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3789, undefined, t216688, uint32_t(6)); });
Value V3_89065 = ({ const Value t216690[] = {TX(13015)}; call(G.half2_3782, undefined, t216690, uint32_t(1)); });
(void)({ const Value t216691 = P14_89064; ({ const Value t216692[] = {V3_89065, TX(1424)}; invoke(t216691, NM(181), SITE(136251), t216692, uint32_t(2)); }); });
(void)({ const Value t216693 = P14_89064; ({ const Value t216694[] = {({ const Value t216695[] = {TX(13016)}; call(G.half2_3782, undefined, t216695, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216693, NM(236), SITE(136252), t216694, uint32_t(4)); }); });
(void)({ const Value t216696 = P14_89064; ({ const Value t216697[] = {({ const Value t216698[] = {TX(13017)}; call(G.half2_3782, undefined, t216698, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216696, NM(181), SITE(136253), t216697, uint32_t(2)); }); });
for (Walk t216699(listed({Value(92.8), Value(93.8)})); t216699.next();) { Value y_89070 = t216699.now();
(void)({ const Value t216700 = P14_89064; ({ const Value t216701[] = {glue({TX(13018), y_89070, TX(13019)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216700, NM(183), SITE(136254), t216701, uint32_t(4)); }); });
}
(void)({ const Value t216702 = P14_89064; ({ const Value t216703[] = {({ const Value t216704[] = {TX(13020)}; call(G.shut_3784, undefined, t216704, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216702, NM(1806), SITE(136255), t216703, uint32_t(4)); }); });
(void)({ const Value t216705 = P14_89064; ({ const Value t216706[] = {({ const Value t216707[] = {TX(13021)}; call(G.run4_3785, undefined, t216707, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216705, NM(1805), SITE(136256), t216706, uint32_t(4)); }); });
(void)({ const Value t216708 = P14_89064; ({ const Value t216709[] = {({ const Value t216710[] = {TX(13022)}; call(G.half2_3782, undefined, t216710, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216708, NM(236), SITE(136257), t216709, uint32_t(4)); }); });
for (Walk t216711(listed({Value(1.0)})); t216711.next();) { Value k_89071 = t216711.now();
{
Value d_89072 = ({ const Value t216712[] = {TX(13023)}; call(G.shut_3784, undefined, t216712, uint32_t(1)); });
(void)({ const Value t216713 = P14_89064; ({ const Value t216714[] = {d_89072}; invoke(t216713, NM(96), SITE(136258), t216714, uint32_t(1)); }); });
(void)({ const Value t216715 = P14_89064; ({ const Value t216716[] = {d_89072, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216715, NM(1806), SITE(136259), t216716, uint32_t(4)); }); });
(void)({ const Value t216717 = P14_89064; ({ const Value t216718[] = {d_89072, Value(0.35), TX(2505), Value(0.6)}; invoke(t216717, NM(1805), SITE(136260), t216718, uint32_t(4)); }); });
(void)({ k_89071; undefined; });
}
}
(void)({ const Value t216719 = P14_89064; ({ const Value t216720[] = {({ const Value t216721[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216721, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216719, NM(181), SITE(136261), t216720, uint32_t(2)); }); });
for (Walk t216722(listed({Value(88.0), Value(89.4), Value(90.8)})); t216722.next();) { Value y_89073 = t216722.now();
(void)({ const Value t216723 = P14_89064; ({ const Value t216724[] = {glue({TX(13024), y_89073, TX(13025)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216723, NM(183), SITE(136262), t216724, uint32_t(4)); }); });
}
Value K_89066 = ({ const Value t216725[] = {TX(13026)}; call(G.shut_3784, undefined, t216725, uint32_t(1)); });
(void)({ const Value t216726 = P14_89064; ({ const Value t216727[] = {K_89066, TX(1424)}; invoke(t216726, NM(96), SITE(136263), t216727, uint32_t(2)); }); });
{ double i_89074 = 1.0;
for (; (i_89074 < 6.0); (i_89074 = (i_89074 + 1.0))) {
(void)({ const Value t216729 = P14_89064; ({ const Value t216730[] = {glue({TX(1643), Value(((85.0 - (i_89074 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89074 * 1.5))), TX(2502), Value((60.0 - (i_89074 * 0.5))), TX(1), Value((85.6 + (i_89074 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216729, NM(1805), SITE(136264), t216730, uint32_t(4)); }); });
} }
(void)({ const Value t216731 = P14_89064; ({ const Value t216732[] = {K_89066, Value(0.4), TX(2505), Value(0.6)}; invoke(t216731, NM(1805), SITE(136265), t216732, uint32_t(4)); }); });
(void)({ const Value t216733 = P14_89064; ({ const Value t216734[] = {({ const Value t216735[] = {TX(13027)}; call(G.shut_3784, undefined, t216735, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216733, NM(1806), SITE(136266), t216734, uint32_t(4)); }); });
(void)({ const Value t216736 = P14_89064; ({ const Value t216737[] = {({ const Value t216738[] = {TX(13028)}; call(G.half2_3782, undefined, t216738, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216736, NM(183), SITE(136267), t216737, uint32_t(4)); }); });
Value A3_89067 = ({ const Value t216739[] = {TX(13029)}; call(G.shut_3784, undefined, t216739, uint32_t(1)); });
(void)({ const Value t216740 = P14_89064; ({ const Value t216741[] = {A3_89067, TX(1424)}; invoke(t216740, NM(96), SITE(136268), t216741, uint32_t(2)); }); });
Value B12_89068 = ({ const Value t216742[] = {TX(13030)}; call(G.shut_3784, undefined, t216742, uint32_t(1)); });
(void)({ const Value t216743 = P14_89064; ({ const Value t216744[] = {B12_89068, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216743, NM(96), SITE(136269), t216744, uint32_t(2)); }); });
(void)({ const Value t216745 = P14_89064; ({ const Value t216746[] = {B12_89068, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216745, NM(1806), SITE(136270), t216746, uint32_t(4)); }); });
{ double y_89075 = 56.0;
for (; (y_89075 < 77.0); (void)(y_89075 = (y_89075 + 1.4))) {
(void)({ const Value t216748 = P14_89064; ({ const Value t216749[] = {glue({TX(13031), Value(y_89075), TX(9242), Value(((y_89075 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216748, NM(1805), SITE(136271), t216749, uint32_t(4)); }); });
} }
(void)({ const Value t216750 = P14_89064; ({ const Value t216751[] = {TX(1857), ({ const Value t216752[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216752, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216750, NM(257), SITE(136272), t216751, uint32_t(3)); }); });
(void)({ const Value t216753 = P14_89064; ({ const Value t216754[] = {TX(46), ({ const Value t216755[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216755, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216753, NM(257), SITE(136273), t216754, uint32_t(3)); }); });
(void)({ const Value t216756 = P14_89064; ({ const Value t216757[] = {TX(2524), ({ const Value t216758[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216758, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216756, NM(257), SITE(136274), t216757, uint32_t(3)); }); });
(void)({ const Value t216759 = P14_89064; ({ const Value t216760[] = {({ const Value t216761[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t216761, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216759, NM(96), SITE(136275), t216760, uint32_t(2)); }); });
(void)({ const Value t216762 = P14_89064; ({ const Value t216763[] = {({ const Value t216764[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3787, undefined, t216764, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216762, NM(96), SITE(136276), t216763, uint32_t(2)); }); });
for (Walk t216765(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216765.next();) { const Value t216766 = listOf(t216765.now()); Value x_89076 = element(t216766, 0.0); Value w_89077 = element(t216766, 1.0);
{
(void)({ const Value t216767 = P14_89064; ({ const Value t216768[] = {({ const Value t216769[] = {x_89076, Value(62.2), w_89077, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216769, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216767, NM(1805), SITE(136277), t216768, uint32_t(4)); }); });
(void)({ const Value t216770 = P14_89064; ({ const Value t216771[] = {({ const Value t216772[] = {x_89076, Value(62.2), w_89077, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216772, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216770, NM(1806), SITE(136278), t216771, uint32_t(4)); }); });
{ double q2_89078 = 1.0;
for (; (q2_89078 < 5.0); (q2_89078 = (q2_89078 + 1.0))) {
(void)({ const Value t216774 = P14_89064; ({ const Value t216775[] = {glue({TX(1643), add(x_89076, Value(((q2_89078 * num(w_89077)) / 5.0))), TX(13032)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216774, NM(1805), SITE(136279), t216775, uint32_t(4)); }); });
} }
}
}
Value C5_89069 = ({ const Value t216776[] = {TX(13033)}; call(G.half2_3782, undefined, t216776, uint32_t(1)); });
(void)({ const Value t216777 = P14_89064; ({ const Value t216778[] = {C5_89069, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216777, NM(236), SITE(136280), t216778, uint32_t(4)); }); });
(void)({ const Value t216779 = P14_89064; ({ const Value t216780[] = {C5_89069, Value(0.45), TX(2505), Value(0.7)}; invoke(t216779, NM(183), SITE(136281), t216780, uint32_t(4)); }); });
(void)({ const Value t216781 = P14_89064; ({ const Value t216782[] = {({ const Value t216783[] = {TX(13034)}; call(G.shut_3784, undefined, t216783, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216781, NM(1806), SITE(136282), t216782, uint32_t(4)); }); });
(void)({ const Value t216784 = P14_89064; ({ const Value t216785[] = {({ const Value t216786[] = {TX(13035)}; call(G.shut_3784, undefined, t216786, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216784, NM(1806), SITE(136283), t216785, uint32_t(4)); }); });
(void)({ const Value t216787 = P14_89064; ({ const Value t216788[] = {({ const Value t216789[] = {TX(13036)}; call(G.run4_3785, undefined, t216789, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t216787, NM(1805), SITE(136284), t216788, uint32_t(4)); }); });
(void)({ const Value t216790 = P14_89064; ({ const Value t216791[] = {({ const Value t216792[] = {TX(13037)}; call(G.half2_3782, undefined, t216792, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216790, NM(181), SITE(136285), t216791, uint32_t(2)); }); });
(void)({ const Value t216793 = P14_89064; ({ const Value t216794[] = {({ const Value t216795[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3787, undefined, t216795, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216793, NM(181), SITE(136286), t216794, uint32_t(2)); }); });
{ double x_89079 = (-18.0);
for (; (x_89079 < 19.0); (void)(x_89079 = (x_89079 + 2.0))) {
(void)({ const Value t216797 = P14_89064; ({ const Value t216798[] = {glue({TX(1643), Value(x_89079), TX(13038)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216797, NM(183), SITE(136287), t216798, uint32_t(4)); }); });
} }
(void)({ const Value t216799 = P14_89064; ({ const Value t216800[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216799, NM(573), SITE(136288), t216800, uint32_t(4)); }); });
(void)({ const Value t216801 = P14_89064; ({ const Value t216802[] = {({ const Value t216803[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216803, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216801, NM(181), SITE(136289), t216802, uint32_t(2)); }); });
(void)({ const Value t216804 = P14_89064; ({ const Value t216805[] = {({ const Value t216806[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216806, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216804, NM(183), SITE(136290), t216805, uint32_t(4)); }); });
(void)({ const Value t216807 = P14_89064; ({ const Value t216808[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216807, NM(743), SITE(136291), t216808, uint32_t(3)); }); });
(void)({ const Value t216809 = P14_89064; ({ const Value t216810[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216809, NM(743), SITE(136292), t216810, uint32_t(3)); }); });
return undefined;
}
// draw 130824
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89661 = c[0]; Value L3_89662 = c[1]; Value X_89663 = c[2]; 
const Value t219304 = listOf(({ const Value t219303[] = {P14_89661, L3_89662, X_89663, made(SHAPE(2086), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219303, uint32_t(4)); })); Value x_89664 = element(t219304, 0.0); Value y_89665 = element(t219304, 1.0);
(void)({ const Value t219305[] = {P14_89661, ({ const Value t219306[] = {Value((num(x_89664) * 0.62)), Value(0.0), Value((num(x_89664) * 0.5)), Value((num(y_89665) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219306, uint32_t(5)); }), Value(0.0), y_89665, Value(0.08)}; call(G.raise_3959, undefined, t219305, uint32_t(5)); });
(void)({ const Value t219307[] = {P14_89661, ({ const Value t219308[] = {Value((num(x_89664) * 0.62)), Value(0.0), Value((num(x_89664) * 0.5)), Value((num(y_89665) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219308, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3958, undefined, t219307, uint32_t(4)); });
Value q2_89666 = ({ const Value t219309[] = {Value((num(L3_89662) - 28.0))}; call(X_89663, undefined, t219309, uint32_t(1)); });
(void)({ const Value t219310[] = {P14_89661, Value((num(q2_89666) * 0.84)), Value((num(q2_89666) * 0.76)), Value(0.0), add(L3_89662, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219310, uint32_t(8)); });
(void)({ const Value t219311[] = {P14_89661, Value((num(q2_89666) * 0.54)), Value((num(q2_89666) * 0.86)), Value((num(L3_89662) - 44.0)), Value((num(L3_89662) - 13.0))}; call(G.lid4_3963, undefined, t219311, uint32_t(5)); });
return undefined;
}
// draw 130866
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89690 = c[0]; Value L3_89691 = c[1]; Value X_89692 = c[2]; 
Value q2_89693 = ({ const Value t219363[] = {Value((num(L3_89691) * 0.5))}; call(X_89692, undefined, t219363, uint32_t(1)); }); Value T4_89694 = get(get(P14_89690, NM(112), SITE(137065)), NM(1056), SITE(137066));
(void)({ const Value t219364 = P14_89690; ({ const Value t219365[] = {glue({TX(1643), ({ const Value t219366[] = {Value(((-num(q2_89693)) * 0.62))}; call(G.N5_3952, undefined, t219366, uint32_t(1)); }), TX(1), ({ const Value t219367[] = {Value((num(L3_89691) * 0.1))}; call(G.N5_3952, undefined, t219367, uint32_t(1)); }), TX(8818), ({ const Value t219368[] = {Value(((-num(q2_89693)) * 0.58))}; call(G.N5_3952, undefined, t219368, uint32_t(1)); }), TX(1), ({ const Value t219369[] = {Value((num(L3_89691) * 0.62))}; call(G.N5_3952, undefined, t219369, uint32_t(1)); }), TX(197), ({ const Value t219370[] = {Value(((-num(q2_89693)) * 0.52))}; call(G.N5_3952, undefined, t219370, uint32_t(1)); }), TX(1), ({ const Value t219371[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219371, uint32_t(1)); }), TX(13372), ({ const Value t219372[] = {Value((num(q2_89693) * 0.62))}; call(G.N5_3952, undefined, t219372, uint32_t(1)); }), TX(1), ({ const Value t219373[] = {Value((num(L3_89691) * 0.1))}; call(G.N5_3952, undefined, t219373, uint32_t(1)); }), TX(8818), ({ const Value t219374[] = {Value((num(q2_89693) * 0.58))}; call(G.N5_3952, undefined, t219374, uint32_t(1)); }), TX(1), ({ const Value t219375[] = {Value((num(L3_89691) * 0.62))}; call(G.N5_3952, undefined, t219375, uint32_t(1)); }), TX(197), ({ const Value t219376[] = {Value((num(q2_89693) * 0.52))}; call(G.N5_3952, undefined, t219376, uint32_t(1)); }), TX(1), ({ const Value t219377[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219377, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219364, NM(183), SITE(137067), t219365, uint32_t(4)); }); });
for (Walk t219378(listed({Value((-1.0)), Value(1.0)})); t219378.next();) { Value s2_89695 = t219378.now();
(void)({ const Value t219379 = P14_89690; ({ const Value t219380[] = {({ const Value t219381[] = {Value((less(s2_89695, Value(0.0), 1) ? (num(q2_89693) * 0.62) : ((-num(q2_89693)) * 0.98))), Value(0.0), Value((less(s2_89695, Value(0.0), 1) ? (num(q2_89693) * 0.98) : ((-num(q2_89693)) * 0.62))), Value((num(L3_89691) * 0.84)), Value(8.0)}; call(G.box8_3962, undefined, t219381, uint32_t(5)); }), Value(0.0), Value((num(L3_89691) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219379, NM(236), SITE(137068), t219380, uint32_t(4)); }); });
}
if (truthy(T4_89694)) {
for (Walk t219382(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219382.next();) { const Value t219383 = listOf(t219382.now()); Value a2_89696 = element(t219383, 0.0); Value c2_89697 = element(t219383, 1.0);
(void)({ const Value t219384 = P14_89690; ({ const Value t219385[] = {glue({TX(1643), ({ const Value t219386[] = {Value((num(q2_89693) * num(a2_89696)))}; call(G.N5_3952, undefined, t219386, uint32_t(1)); }), TX(8819), ({ const Value t219387[] = {Value(((num(q2_89693) * num(a2_89696)) * 0.95))}; call(G.N5_3952, undefined, t219387, uint32_t(1)); }), TX(1), ({ const Value t219388[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219388, uint32_t(1)); })}), Value(1.4), c2_89697, Value(1.0)}; invoke(t219384, NM(1805), SITE(137069), t219385, uint32_t(4)); }); });
}
}
(void)({ const Value t219389 = P14_89690; ({ const Value t219390[] = {glue({TX(1643), ({ const Value t219391[] = {Value((num(q2_89693) * 0.66))}; call(G.N5_3952, undefined, t219391, uint32_t(1)); }), TX(1), ({ const Value t219392[] = {Value((num(L3_89691) * 0.86))}; call(G.N5_3952, undefined, t219392, uint32_t(1)); }), TX(2502), ({ const Value t219393[] = {Value((num(q2_89693) * 0.94))}; call(G.N5_3952, undefined, t219393, uint32_t(1)); }), TX(1), ({ const Value t219394[] = {Value((num(L3_89691) * 0.84))}; call(G.N5_3952, undefined, t219394, uint32_t(1)); })}), Value((truthy(get(get(P14_89690, NM(112), SITE(137070)), NM(381), SITE(137071))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219389, NM(1805), SITE(137072), t219390, uint32_t(4)); }); });
for (Walk t219395(listed({Value(0.26), Value(0.56)})); t219395.next();) { Value x_89698 = t219395.now();
(void)({ const Value t219396 = P14_89690; ({ const Value t219397[] = {({ const Value t219398[] = {Value(((num(q2_89693) * num(x_89698)) - 1.4)), Value(((num(L3_89691) * 0.8) - 1.4)), Value(((num(q2_89693) * num(x_89698)) + 1.4)), Value(((num(L3_89691) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3962, undefined, t219398, uint32_t(5)); }), TX(1423)}; invoke(t219396, NM(96), SITE(137073), t219397, uint32_t(2)); }); });
}
return undefined;
}
// function 131122
Value w15294(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89895 = c.fn->held_()[0]; const Value top2_89891 = c.fn->held_()[1]; const Value H6_89894 = c.fn->held_()[2];  Value z_89897 = c[0]; Value i_89898 = c[1]; 
return ({ const Value t219729[] = {element(W8_89895, i_89898), Value((num(({ const Value t219730[] = {z_89897}; call(top2_89891, undefined, t219730, uint32_t(1)); })) - 7.0)), ({ Value t219732 = ({ const Value t219731[] = {z_89897}; call(top2_89891, undefined, t219731, uint32_t(1)); }); add(t219732, element(H6_89894, i_89898)); }), z_89897, Value(0.32)}; call(G.rounded_3983, undefined, t219729, uint32_t(5)); });
}
// back5 131645
Value f15361(Value k_90125, Value s2_90126) { 
if (!truthy(k_90125)) {
return s2_90126;
}
if (truthy(s2_90126)) {
{
(void)({ const Value t220260 = k_90125; invoke(t220260, NM(3261), SITE(137760), nullptr, uint32_t(0)); });
return s2_90126;
}
}
(void)({ const Value t220262 = ({ const Value t220261 = null; set(k_90125, NM(3264), t220261, SITE(137761)); t220261; }); set(k_90125, NM(3260), t220262, SITE(137762)); t220262; });
(void)({ const Value t220263 = k_90125; ({ const Value t220264[] = {made(SHAPE(2130), {Value(1.0)})}; invoke(t220263, NM(2586), SITE(137763), t220264, uint32_t(1)); }); });
return k_90125;
}
// sh2 132058
Value w15404(const Call& c) { (void)c;     Value c2_90308 = c[0]; Value k_90309 = c[1]; 
return ({ const Value t220787 = c2_90308; ({ const Value t220788[] = {Value(function(w15405, "", 1, {k_90309}, 2))}; invoke(t220787, NM(16), SITE(138232), t220788, uint32_t(1)); }); });
}
// glow 133334
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91081 = c[0]; Value K_91082 = c[1]; Value L3_91083 = c[2]; Value time_91084 = c[3]; 
Value e_91085 = get(A3_91081, NM(805), SITE(139940)); double far7_91086 = Jmax(30.0, num(get(get(K_91082, NM(120), SITE(139941)), NM(184), SITE(139942)))); Value dark5_91087 = get(L3_91083, NM(203), SITE(139943)); double seen2_91088 = Jmax(num(dark5_91087), (0.8 * num(({ const Value t222739[] = {({ const Value t222740 = get(K_91082, NM(1371), SITE(139944)); truthy(t222740) ? t222740 : Value(0.0); })}; call(G.clamp4_222, undefined, t222739, uint32_t(1)); }))));
for (Walk t222741((truthy(({ const Value t222743 = get(self, NM(846), SITE(139948)); !truthy(t222743) ? t222743 : get(A3_91081, NM(3313), SITE(139949)); })) ? ({ Arr* t222742 = array(2); spread(t222742, get(self, NM(183), SITE(139945))); t222742->push(get(self, NM(846), SITE(139946))); Value{t222742}; }) : get(self, NM(183), SITE(139947)))); t222741.next();) { Value q2_91089 = t222741.now();
{
const Value t222744 = q2_91089; needObject(t222744); Value p_91090 = get(t222744, NM(221), SITE(139950)); Value o_91091 = get(t222744, NM(112), SITE(139951)); Value M7_91092 = ({ const Value t222745[] = {get(q2_91089, NM(95), SITE(139952)), get(q2_91089, NM(169), SITE(139953)), get(q2_91089, NM(544), SITE(139954))}; call(G.turnOf2_3624, undefined, t222745, uint32_t(3)); }); Value P14_91093 = Value(function(w15514, "P14", 3, {q2_91089, M7_91092}, 2)); double dist_91094 = ({ double t222748 = ({ Value t222746 = get(q2_91089, NM(7), SITE(139955)); (num(t222746) - num(element(e_91085, 0.0))); }); Jhypot(t222748, ({ Value t222747 = get(q2_91089, NM(108), SITE(139956)); (num(t222747) - num(element(e_91085, 2.0))); })); }); double air_91095 = std::exp((((-1.2) * dist_91094) / far7_91086)); double away3_91096 = ({ double t222753 = ({ double t222750 = ({ Value t222749 = element(e_91085, 0.0); (num(t222749) - num(get(q2_91089, NM(7), SITE(139957)))); }); (t222750 * num(element(M7_91092, 8.0))); }); (t222753 + ({ double t222752 = ({ Value t222751 = element(e_91085, 2.0); (num(t222751) - num(get(q2_91089, NM(108), SITE(139958)))); }); (t222752 * num(element(M7_91092, 10.0))); })); }); double see3_91097 = (away3_91096 / Jmax(1.0, dist_91094)); Value lit6_91098 = ({ const Value t222754 = get(q2_91089, NM(247), SITE(139959)); truthy(t222754) ? t222754 : Value(0.0); }); double grow3_91099 = (1.0 + (dist_91094 * 0.006)); double vo_91100 = (truthy(o_91091) ? ({ Value t222756 = ({ const Value t222755 = get(o_91091, NM(167), SITE(139960)); truthy(t222755) ? t222755 : Value(0.0); }); (num(t222756) * num(get(A3_91081, NM(382), SITE(139961)))); }) : 0.0); Value run9_91101 = (truthy(({ const Value t222760 = get(A3_91081, NM(824), SITE(139965)); !truthy(t222760) ? t222760 : o_91091; })) ? listed({({ Value t222757 = element(get(A3_91081, NM(824), SITE(139962)), 0.0); add(t222757, Value((num(element(M7_91092, 8.0)) * vo_91100))); }), ({ Value t222758 = element(get(A3_91081, NM(824), SITE(139963)), 1.0); add(t222758, Value((num(element(M7_91092, 9.0)) * vo_91100))); }), ({ Value t222759 = element(get(A3_91081, NM(824), SITE(139964)), 2.0); add(t222759, Value((num(element(M7_91092, 10.0)) * vo_91100))); })}) : null); bool last4_91102 = (!truthy(o_91091) || ({ Value t222768 = get(q2_91089, NM(115), SITE(139966)); equal(t222768, Value((num(({ const Value t222767 = ({ Value t222762; t222762 = ({ const Value t222766 = ({ const Value t222765 = ({ const Value t222763 = get(get(A3_91081, NM(1668), SITE(139967)), NM(1391), SITE(139968)); ({ const Value t222764[] = {element(get(o_91091, NM(3305), SITE(139969)), 0.0)}; invoke(t222763, NM(176), SITE(139970), t222764, uint32_t(1)); }); }); if (t222765.none()) goto L222761; get(t222765, NM(531), SITE(139971)); }); if (t222766.none()) goto L222761; lengthOf(t222766, SITE(139972)); }); L222761: t222762; }); truthy(t222767) ? t222767 : Value(1.0); })) - 1.0))); }));
if (((see3_91097 > 0.05) && last4_91102)) {
{
bool br_91106 = (truthy(o_91091) ? less(get(o_91091, NM(535), SITE(139973)), Value(0.3), 1) : less(get(q2_91089, NM(535), SITE(139974)), Value(0.05), 1));
for (Walk t222769(get(p_91090, NM(555), SITE(139975))); t222769.next();) { Value l_91107 = t222769.now();
{
Value two7_91108 = get(l_91107, NM(56), SITE(139976));
if ((((equal(two7_91108, TX(1857)) || equal(two7_91108, TX(2524))) || equal(two7_91108, TX(180))) || equal(two7_91108, TX(1491)))) {
continue;
}
double a2_91109 = ((((br_91106 && !equal(two7_91108, TX(160))) ? 0.85 : (((less(lit6_91098, Value(0.1), 1) && !equal(two7_91108, TX(4892))) && !equal(two7_91108, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91088))) * air_91095);
if ((a2_91109 > 0.02)) {
{
bool mid5_91110 = equal(two7_91108, TX(1421)); Value r_91111 = (mid5_91110 ? Value(0.06) : ({ const Value t222770[] = {get(l_91107, NM(126), SITE(139977)), Value(0.05), Value(0.22)}; call(G.clamp4_222, undefined, t222770, uint32_t(3)); }));
(void)({ const Value t222771 = self; ({ const Value t222772[] = {A3_91081, P14_91093, l_91107, add(get(l_91107, NM(108), SITE(139978)), Value(0.04)), Value(((num(r_91111) * (br_91106 ? 3.4 : 2.4)) * grow3_91099)), G.RED17_4063, Value((mid5_91110 ? (a2_91109 * 0.7) : a2_91109)), run9_91101}; invoke(t222771, NM(2470), SITE(139979), t222772, uint32_t(8)); }); });
if ((br_91106 && !mid5_91110)) {
(void)({ const Value t222773 = self; ({ const Value t222774[] = {A3_91081, P14_91093, l_91107, add(get(l_91107, NM(108), SITE(139980)), Value(0.05)), Value(((num(r_91111) * 1.7) * grow3_91099)), G.HOT2_4062, Value(a2_91109)}; invoke(t222773, NM(2470), SITE(139981), t222774, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222775 = (((see3_91097 > 0.05) && last4_91102) && (dist_91094 < 160.0)); !t222775 ? Value(t222775) : (truthy(o_91091) ? Value(less(get(o_91091, NM(1167), SITE(139982)), Value((-0.05)), 0)) : get(q2_91089, NM(533), SITE(139983))); }))) {
{
for (Walk t222776(get(p_91090, NM(555), SITE(139984))); t222776.next();) { Value l_91112 = t222776.now();
if (equal(get(l_91112, NM(56), SITE(139985)), TX(2524))) {
{
(void)({ const Value t222777 = self; ({ const Value t222778[] = {A3_91081, P14_91093, l_91112, add(get(l_91112, NM(108), SITE(139986)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91112, NM(126), SITE(139987)))) * 2.6) * grow3_91099)), G.WHITE29_4066, Value(((0.55 + (0.35 * num(dark5_91087))) * air_91095))}; invoke(t222777, NM(2470), SITE(139988), t222778, uint32_t(7)); }); });
(void)({ const Value t222779 = self; ({ const Value t222780[] = {A3_91081, P14_91093, l_91112, add(get(l_91112, NM(108), SITE(139989)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91112, NM(126), SITE(139990)))) * 1.2) * grow3_91099)), G.WHITE29_4066, Value((0.95 * air_91095))}; invoke(t222779, NM(2470), SITE(139991), t222780, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91087, Value(0.1), 1) && (dist_91094 < 60.0))) {
(void)({ const Value t222781 = A3_91081; ({ const Value t222782[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91090, NM(58), SITE(139992))) / 2.0) + 1.0)), q2_91089, M7_91092), Value(1.8), G.WHITE29_4066, Value((0.16 * num(dark5_91087))), Value(true)}; invoke(t222781, NM(826), SITE(139993), t222782, uint32_t(5)); }); });
}
}
}
if ((((last4_91102 && (see3_91097 > 0.0)) && less(dark5_91087, Value(0.1), 1)) && (dist_91094 < 60.0))) {
{
bool br_91113 = (truthy(o_91091) ? less(get(o_91091, NM(535), SITE(139994)), Value(0.3), 1) : less(get(q2_91089, NM(535), SITE(139995)), Value(0.05), 1)); double a2_91114 = ((br_91113 ? 0.13 : (less(lit6_91098, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91087));
if ((a2_91114 > 0.02)) {
(void)({ const Value t222783 = A3_91081; ({ const Value t222784[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91090, NM(58), SITE(139996))) / 2.0) + 0.5)), q2_91089, M7_91092), Value(1.5), G.RED17_4063, Value(a2_91114), Value(true)}; invoke(t222783, NM(826), SITE(139997), t222784, uint32_t(5)); }); });
}
}
}
if (((see3_91097 < (-0.05)) && (!truthy(o_91091) || equal(get(q2_91089, NM(115), SITE(139998)), Value(0.0))))) {
{
Value fl_91115 = ({ const Value t222788 = ({ Value t222786; t222786 = ({ const Value t222787 = o_91091; if (t222787.none()) goto L222785; get(t222787, NM(574), SITE(139999)); }); L222785: t222786; }); !truthy(t222788) ? t222788 : Value((Jmod((num(time_91084) * 5.0), 1.0) < 0.5)); }); double a2_91116 = (({ double t222789 = (num(lit6_91098) * (0.18 + (0.82 * num(dark5_91087)))); Jmax(t222789, (truthy(fl_91115) ? 1.0 : 0.0)); }) * air_91095);
if ((a2_91116 > 0.02)) {
{
for (Walk t222790(get(p_91090, NM(359), SITE(140000))); t222790.next();) { Value l_91117 = t222790.now();
if ((equal(get(l_91117, NM(56), SITE(140001)), TX(180)) || equal(get(l_91117, NM(56), SITE(140002)), TX(1491)))) {
(void)({ const Value t222791 = self; ({ const Value t222792[] = {A3_91081, P14_91093, l_91117, Value((num(get(l_91117, NM(108), SITE(140003))) - 0.04)), Value((({ Value t222794 = ({ const Value t222793[] = {get(l_91117, NM(126), SITE(140004)), Value(0.06), Value(0.2)}; call(G.clamp4_222, undefined, t222793, uint32_t(3)); }); (num(t222794) * (truthy(fl_91115) ? 7.0 : 4.2)); }) * grow3_91099)), G.WARM23_4061, Value((0.9 * a2_91116)), run9_91101}; invoke(t222791, NM(2470), SITE(140005), t222792, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222799 = ({ const Value t222796 = o_91091; !truthy(t222796) ? t222796 : ({ const Value t222795 = get(o_91091, NM(572), SITE(140006)); truthy(t222795) ? t222795 : get(o_91091, NM(379), SITE(140007)); }); }); !truthy(t222799) ? t222799 : ({ const Value t222798 = get(o_91091, NM(572), SITE(140008)); truthy(t222798) ? t222798 : Value((Jmod(num(add(time_91084, Value((num(({ const Value t222797 = get(o_91091, NM(49), SITE(140009)); truthy(t222797) ? t222797 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91118 = (truthy(get(o_91091, NM(572), SITE(140011))) ? 0.0 : (less(get(o_91091, NM(379), SITE(140010)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91119 = (see3_91097 > 0.0);
if ((back5_91119 ? last4_91102 : equal(get(q2_91089, NM(115), SITE(140012)), Value(0.0)))) {
for (Walk t222800((truthy(right_91118) ? listed({Value(right_91118)}) : listed({Value((-1.0)), Value(1.0)}))); t222800.next();) { Value x_91120 = t222800.now();
{
double z_91121 = (back5_91119 ? ((num(get(p_91090, NM(58), SITE(140013))) / 2.0) + 0.03) : (((-num(get(p_91090, NM(58), SITE(140014)))) / 2.0) - 0.03));
(void)({ const Value t222801 = A3_91081; ({ const Value t222802[] = {({ double t222804 = ((num(x_91120) * num(get(p_91090, NM(4), SITE(140015)))) * 0.4); f15514(Value(t222804), ({ const Value t222803[] = {Value((num(get(p_91090, NM(182), SITE(140016))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_222, undefined, t222803, uint32_t(3)); }), Value(z_91121), q2_91089, M7_91092); }), Value((0.17 * grow3_91099)), G.AMBER4_4064, Value((0.9 * air_91095))}; invoke(t222801, NM(826), SITE(140017), t222802, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222808 = ({ Value t222806; t222806 = ({ const Value t222807 = o_91091; if (t222807.none()) goto L222805; get(t222807, NM(578), SITE(140018)); }); L222805: t222806; }); !truthy(t222808) ? t222808 : Value(equal(get(q2_91089, NM(115), SITE(140019)), Value(0.0))); }))) {
{
Value b_91122 = ({ const Value t222809 = get(p_91090, NM(576), SITE(140020)); truthy(t222809) ? t222809 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91090, NM(182), SITE(140021))) * 100.0) + 4.0)), Value(((num(get(p_91090, NM(182), SITE(140022))) * 100.0) + 14.0))}); }); double n3_91123 = ((Jmod((num(time_91084) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91124 = (equal(get(o_91091, NM(72), SITE(140023)), TX(45)) || (equal(get(o_91091, NM(72), SITE(140024)), TX(295)) && (n3_91123 > 0.0)));
(void)({ const Value t222810 = A3_91081; ({ const Value t222811[] = {({ double t222814 = ((n3_91123 * num(({ Value t222812 = element(b_91122, 0.0); add(t222812, element(b_91122, 1.0)); }))) / 200.0); f15514(Value(t222814), Value((num(({ Value t222813 = element(b_91122, 2.0); add(t222813, element(b_91122, 3.0)); })) / 200.0)), Value(0.0), q2_91089, M7_91092); }), Value(((0.4 + (0.5 * num(dark5_91087))) * grow3_91099)), (red_91124 ? G.RED17_4063 : G.BLUE2_4065), Value((0.95 * air_91095))}; invoke(t222810, NM(826), SITE(140025), t222811, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_223; undefined; });
(void)({ G.ease_225; undefined; });
return undefined;
}
// function 134244
Value w15588(const Call& c) { (void)c;     Value a2_91576 = c[0]; Value b_91577 = c[1]; 
return Value(({ Value t224265 = get(b_91577, NM(77), SITE(141233)); (num(t224265) - num(get(a2_91576, NM(77), SITE(141234)))); }));
}
// function 134486
Value w15620(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91654 = c.fn->held_()[0];  Value v_91655 = c[0]; Value k_91656 = c[1]; 
return ({ const Value t224412[] = {Value((num(v_91655) / Jmax(0.04, num(element(get(i_91654, NM(204), SITE(141356)), k_91656))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224412, uint32_t(3)); });
}
// tube7 135811
Value f15746(Value t_92332, double w_92333, Value P14_92320, Value D9_92319) { 
(void)({ const Value t226411 = P14_92320; ({ const Value t226412[] = {({ const Value t226413 = D9_92319; ({ const Value t226414[] = {t_92332, Value(false)}; invoke(t226413, NM(221), SITE(142622), t226414, uint32_t(2)); }); }), Value((w_92333 + 0.7)), TX(1424), Value(0.6)}; invoke(t226411, NM(183), SITE(142623), t226412, uint32_t(4)); }); });
(void)({ const Value t226415 = P14_92320; ({ const Value t226416[] = {({ const Value t226417 = D9_92319; ({ const Value t226418[] = {t_92332, Value(false)}; invoke(t226417, NM(221), SITE(142624), t226418, uint32_t(2)); }); }), Value(w_92333), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226415, NM(183), SITE(142625), t226416, uint32_t(4)); }); });
(void)({ const Value t226419 = P14_92320; ({ const Value t226420[] = {({ const Value t226421 = D9_92319; ({ const Value t226422[] = {({ const Value t226423 = t_92332; ({ const Value t226424[] = {Value(function(w15747, "", 1, {Value(w_92333)}, 2))}; invoke(t226423, NM(16), SITE(142626), t226424, uint32_t(1)); }); }), Value(false)}; invoke(t226421, NM(221), SITE(142627), t226422, uint32_t(2)); }); }), Value((w_92333 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226419, NM(183), SITE(142628), t226420, uint32_t(4)); }); });
return undefined;
}
// function 136749
Value w15821(const Call& c) { (void)c;   const Value v_92560 = c.fn->held_()[0]; const Value L3_92559 = c.fn->held_()[1];  Value n3_92562 = c[0]; Value i_92563 = c[1]; 
return Value(({ double t227489 = (num(n3_92562) * 0.8); (t227489 + ({ Value t227488 = element(v_92560, i_92563); (num(t227488) * (0.035 + (0.05 * num(({ const Value t227487 = get(L3_92559, NM(203), SITE(143176)); truthy(t227487) ? t227487 : Value(0.0); }))))); })); }));
}
// function 136859
Value w15830(const Call& c) { (void)c;   const double u_92669 = num(c.fn->held_()[0]);  Value v_92670 = c[0]; 
return Value((num(v_92670) - u_92669));
}
// function 136957
Value w15834(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92664 = num(c.fn->held_()[2]);  Value X_92681 = c[0]; 
return listed({add(cx_92663, Value((num(X_92681) * num(get(q2_92627->v, NM(135), SITE(143722)))))), Value(cy_92664), Value((10.0 * num(get(q2_92627->v, NM(135), SITE(143723)))))});
}
// css7 137024
Value w15845(const Call& c) { (void)c;     Value q2_92719 = c[0]; Value a2_92720 = c[1]; 
return glue({TX(85), ({ const Value t228006 = q2_92719; ({ const Value t228007[] = {Value(function(w15846, "", 1, {}, 2))}; invoke(t228006, NM(16), SITE(143745), t228007, uint32_t(1)); }); }), TX(1), a2_92720, TX(21)});
}
// Wreck 137314
Value w15861(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4292;
}
// SOFT5 137393
Value w15869(const Call& c) { (void)c;     Value v_92814 = c[0]; 
return Value((less(v_92814, Value(0.35), 0) ? ((num(v_92814) / 0.35) * 0.9) : (less(v_92814, Value(0.9), 0) ? (0.9 + (((num(v_92814) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92814)) * 10.0))));
}
// grab 137756
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_93004 = c[0]; Value u_93005 = c[1]; Value d_93006 = c[2]; 
double s2_93007 = std::sin((num(({ const Value t228540[] = {Value((num(u_93005) / num(d_93006)))}; call(G.clamp18_4206, undefined, t228540, uint32_t(1)); })) * M_PI));
(void)({ const Value t228541[] = {o_93004, Value(G.STAND2_4228), Value((4.0 * s2_93007)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228541, uint32_t(6)); });
(void)({ const Value t228543 = ({ const Value t228542[] = {Value(0.03), Value(0.42), Value(s2_93007)}; call(G.mix13_4207, undefined, t228542, uint32_t(3)); }); put(o_93004, Value(11.0), t228543); t228543; });
(void)({ const Value t228545 = ({ const Value t228544[] = {Value((-0.6)), Value(0.1), Value(s2_93007)}; call(G.mix13_4207, undefined, t228544, uint32_t(3)); }); put(o_93004, Value(12.0), t228545); t228545; });
return undefined;
}
// pick 138497
Value w15962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93176 = c[0]; Value list5_93177 = c[1]; 
Value old3_93178 = ({ const Value t229068 = element(get(self, NM(1271), SITE(144470)), name_93176); truthy(t229068) ? t229068 : ({ Value t229067 = get(self, NM(1271), SITE(144471)); ({ const Value t229066 = Value(array()); put(t229067, name_93176, t229066); t229066; }); }); });
Value w_93179 = Value(0.0);
for (Walk t229069(list5_93177); t229069.next();) { Value q2_93181 = t229069.now();
if (!truthy(({ const Value t229070 = old3_93178; ({ const Value t229071[] = {element(q2_93181, 1.0)}; invoke(t229070, NM(277), SITE(144472), t229071, uint32_t(1)); }); }))) {
(void)(w_93179 = ({ Value t229072 = w_93179; add(t229072, element(q2_93181, 0.0)); }));
}
}
if (!truthy(w_93179)) {
{
(void)({ const double t229073 = 0.0; set(old3_93178, NM(54), Value(t229073), SITE(144473)); t229073; });
return ({ const Value t229074 = self; ({ const Value t229075[] = {name_93176, list5_93177}; invoke(t229074, NM(919), SITE(144474), t229075, uint32_t(2)); }); });
}
}
double r_93180 = ({ Value t229076 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t229076) * num(w_93179)); });
for (Walk t229077(list5_93177); t229077.next();) { Value q2_93182 = t229077.now();
if (((less(element(q2_93182, 0.0), Value(0.0), 1) && !truthy(({ const Value t229078 = old3_93178; ({ const Value t229079[] = {element(q2_93182, 1.0)}; invoke(t229078, NM(277), SITE(144475), t229079, uint32_t(1)); }); }))) && ((r_93180 = ({ double t229080 = r_93180; (t229080 - num(element(q2_93182, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t229081 = old3_93178; ({ const Value t229082[] = {element(q2_93182, 1.0)}; invoke(t229081, NM(2), SITE(144476), t229082, uint32_t(1)); }); });
if (({ Value t229083 = lengthOf(old3_93178, SITE(144477)); less(t229083, Value(Jmin(2.0, (num(lengthOf(list5_93177, SITE(144478))) - 1.0))), 1); })) {
(void)({ const Value t229084 = old3_93178; invoke(t229084, NM(242), SITE(144479), nullptr, uint32_t(0)); });
}
return element(q2_93182, 1.0);
}
}
}
return element(element(list5_93177, 0.0), 1.0);
}
// behind 139231
Value w16010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93541 = c[0]; Value v_93542 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145638))) || !truthy(get(self, NM(3159), SITE(145639))))) {
return undefined;
}
Value y_93543 = get(v_93542, NM(8), SITE(145640)); Value X_93544 = get(v_93542, NM(83), SITE(145641)); Value M7_93545 = get(self, NM(1302), SITE(145642));
(void)({ const Value t230565 = x_93541; invoke(t230565, NM(31), SITE(145643), nullptr, uint32_t(0)); });
(void)({ const Value t230566 = TX(666); set(x_93541, NM(157), t230566, SITE(145644)); t230566; });
(void)({ const Value t230567 = TX(82); set(x_93541, NM(156), t230567, SITE(145645)); t230567; });
if (!truthy(get(self, NM(3476), SITE(145646)))) {
{
{ double i_93546 = 0.0;
for (; ({ double t230569 = i_93546; (t230569 < (G.NM3_3474 * 4.0)); }); (void)(i_93546 = (i_93546 + 4.0))) {
if (truthy(element(M7_93545, (i_93546 + 3.0)))) {
{
Value a2_93547 = ({ const Value t230570[] = {element(M7_93545, i_93546)}; call(X_93544, undefined, t230570, uint32_t(1)); }); Value b_93548 = ({ const Value t230571[] = {element(M7_93545, (i_93546 + 1.0))}; call(X_93544, undefined, t230571, uint32_t(1)); });
if ((less(b_93548, Value(0.0), 0) || less(a2_93547, get(v_93542, NM(4), SITE(145647)), 1))) {
continue;
}
bool oil3_93549 = equal(element(M7_93545, (i_93546 + 3.0)), Value(2.0));
(void)({ const Value t230572 = element(M7_93545, (i_93546 + 2.0)); set(x_93541, NM(45), t230572, SITE(145648)); t230572; });
(void)({ const Value t230577 = (truthy(get(self, NM(284), SITE(145650))) ? ({ const Value t230573 = self; ({ const Value t230574[] = {({ Value t230575 = G.MARKR_4280; element(t230575, (num(element(M7_93545, (i_93546 + 3.0))) - 1.0)); })}; invoke(t230573, NM(284), SITE(145649), t230574, uint32_t(1)); }); }) : ({ Value t230576 = G.MARK2_4279; element(t230576, (num(element(M7_93545, (i_93546 + 3.0))) - 1.0)); })); set(x_93541, NM(25), t230577, SITE(145651)); t230577; });
(void)({ const Value t230578 = x_93541; ({ const Value t230579[] = {a2_93547, add(y_93543, Value((oil3_93549 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93548) - num(a2_93547)))), Value((oil3_93549 ? 1.5 : 2.0))}; invoke(t230578, NM(44), SITE(145652), t230579, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t230580 = 1.0; set(x_93541, NM(45), Value(t230580), SITE(145653)); t230580; });
if (truthy(get(self, NM(75), SITE(145654)))) {
{
Value p_93550 = ({ const Value t230581[] = {get(self, NM(75), SITE(145655))}; call(X_93544, undefined, t230581, uint32_t(1)); });
if ((less(p_93550, add(get(v_93542, NM(4), SITE(145656)), Value(20.0)), 0) && less(p_93550, Value((-400.0)), 1))) {
(void)({ const Value t230582 = self; ({ const Value t230583[] = {x_93541, v_93542, p_93550}; invoke(t230582, NM(341), SITE(145657), t230583, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145658)), Value(25.0), 0) && less(get(get(self, NM(939), SITE(145659)), NM(1756), SITE(145660)), Value(3.0), 0))) {
(void)({ const Value t230584 = self; ({ const Value t230585[] = {x_93541, v_93542}; invoke(t230584, NM(247), SITE(145661), t230585, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230586 = self; ({ const Value t230587[] = {x_93541, v_93542}; invoke(t230586, NM(3382), SITE(145662), t230587, uint32_t(2)); }); });
(void)({ const Value t230588 = self; ({ const Value t230589[] = {x_93541, v_93542}; invoke(t230588, NM(1690), SITE(145663), t230589, uint32_t(2)); }); });
(void)({ const Value t230590 = self; ({ const Value t230591[] = {x_93541, v_93542, Value(0.0)}; invoke(t230590, NM(2952), SITE(145664), t230591, uint32_t(3)); }); });
{ double i_93551 = 0.0;
for (; ({ double t230593 = i_93551; less(Value(t230593), lengthOf(get(self, NM(129), SITE(145665)), SITE(145666)), 0); }); (i_93551 = (i_93551 + 1.0))) {
if (!truthy(get(({ Value t230594 = get(self, NM(129), SITE(145667)); element(t230594, i_93551); }), NM(2469), SITE(145668)))) {
(void)({ const Value t230595 = self; ({ const Value t230596[] = {x_93541, v_93542, ({ Value t230597 = get(self, NM(129), SITE(145669)); element(t230597, i_93551); })}; invoke(t230595, NM(852), SITE(145670), t230596, uint32_t(3)); }); });
}
} }
(void)({ const Value t230598 = x_93541; invoke(t230598, NM(38), SITE(145671), nullptr, uint32_t(0)); });
return undefined;
}
// cheer 139840
Value w16042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93868 = get(self, NM(2858), SITE(146438));
return (truthy(f3_93868) ? made(SHAPE(2213), {Value(({ Value t231391 = ({ const Value t231389[] = {Value((num(get(f3_93868, NM(122), SITE(146439))) * 3.0))}; call(G.ease9_4208, undefined, t231389, uint32_t(1)); }); (num(t231391) * (1.0 - num(({ const Value t231390[] = {Value(((num(get(f3_93868, NM(122), SITE(146440))) * 3.0) - 11.0))}; call(G.ease9_4208, undefined, t231390, uint32_t(1)); })))); })), Value((equal(get(f3_93868, NM(56), SITE(146442)), TX(959)) ? std::sin((({ Value t231392 = get(f3_93868, NM(122), SITE(146441)); (num(t231392) * G.TAU62_4201); }) * 1.6)) : 0.0)), Value((equal(get(f3_93868, NM(56), SITE(146444)), TX(13725)) ? (std::sin((({ Value t231393 = get(f3_93868, NM(122), SITE(146443)); (num(t231393) * G.TAU62_4201); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93868, NM(56), SITE(146445)), TX(13725)))}) : null);
}
// X 139847
Value f16045(Value m3_93899, Value ox_93870, Value k_93872) { 
return add(ox_93870, Value((num(m3_93899) * num(k_93872))));
}
// rings 140181
Value w16063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94011 = c[0]; Value v_94012 = c[1]; 
Value S37_94013 = get(self, NM(601), SITE(146788)); Value k_94014 = get(v_94012, NM(135), SITE(146789)); Value y_94015 = get(v_94012, NM(8), SITE(146790)); Value now4_94016 = ({ const Value t231841 = G.SM_3470; ({ const Value t231842[] = {Value(function(w16064, "", 2, {self}, 2))}; invoke(t231841, NM(16), SITE(146791), t231842, uint32_t(1)); }); });
{ double j_94022 = 0.0;
for (; ({ double t231844 = j_94022; (t231844 < G.NS2_3471); }); (j_94022 = (j_94022 + 1.0))) {
{
double i_94023 = (({ Value t231846 = ({ Value t231845 = get(self, NM(2553), SITE(146792)); add(t231845, Value(j_94022)); }); Jmod(num(t231846), G.NS2_3471); }) * 9.0);
if (!less(element(S37_94013, (i_94023 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_94024 = element(S37_94013, (i_94023 + 6.0)); Value m3_94025 = element(G.SM_3470, ty_94024); double f3_94026 = ({ Value t231847 = element(S37_94013, (i_94023 + 5.0)); (num(t231847) / num(element(S37_94013, (i_94023 + 4.0)))); }); double r_94027 = Jmax(0.9, (num(({ Value t231850 = element(m3_94025, 2.0); add(t231850, Value(({ double t231849 = (({ Value t231848 = element(m3_94025, 3.0); (num(t231848) - num(element(m3_94025, 2.0))); }) * std::sqrt(f3_94026)); (t231849 * num(element(S37_94013, (i_94023 + 7.0)))); }))); })) * num(k_94014))); Value X_94028 = ({ const Value t231851 = v_94012; ({ const Value t231852[] = {element(S37_94013, i_94023)}; invoke(t231851, NM(83), SITE(146793), t231852, uint32_t(1)); }); }); double Y_94029 = ({ double t231853 = (num(y_94015) - (r_94027 * 0.55)); Jmin(t231853, (num(y_94015) - (num(element(S37_94013, (i_94023 + 1.0))) * num(k_94014)))); });
if (((less(X_94028, Value(((-r_94027) * 1.4)), 0) || less(X_94028, add(get(v_94012, NM(4), SITE(146794)), Value((r_94027 * 1.4))), 1)) || (Y_94029 < ((-r_94027) * 1.4)))) {
continue;
}
double al_94030 = ({ double t231854 = ((Jpow((1.0 - f3_94026), 1.35) * Jmin(1.0, ((f3_94026 * 9.0) + 0.25))) * num(element(m3_94025, 6.0))); (t231854 * (truthy(element(m3_94025, 1.0)) ? 0.95 : 0.72)); }); Value pic2_94031 = ((r_94027 > 1.6) ? ({ const Value t231855[] = {ty_94024, Value(double(i32(num(({ double t231856 = j_94022; add(Value(t231856), get(self, NM(2553), SITE(146795))); }))) & i32(3.0))), element(now4_94016, ty_94024)}; call(G.billow2_4270, undefined, t231855, uint32_t(3)); }) : null);
if ((al_94030 < 0.01)) {
continue;
}
(void)({ const double t231857 = al_94030; set(x_94011, NM(45), Value(t231857), SITE(146796)); t231857; });
if (!truthy(pic2_94031)) {
{
(void)({ const Value t231858 = element(now4_94016, ty_94024); set(x_94011, NM(25), t231858, SITE(146797)); t231858; });
(void)({ const double t231859 = (al_94030 * 0.7); set(x_94011, NM(45), Value(t231859), SITE(146798)); t231859; });
(void)({ const Value t231860 = x_94011; invoke(t231860, NM(159), SITE(146799), nullptr, uint32_t(0)); });
(void)({ const Value t231861 = x_94011; ({ const Value t231862[] = {X_94028, Value(Y_94029), Value(r_94027), Value(0.0), Value(G.TAU62_4201)}; invoke(t231861, NM(175), SITE(146800), t231862, uint32_t(5)); }); });
(void)({ const Value t231863 = x_94011; invoke(t231863, NM(161), SITE(146801), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_94032 = add(element(S37_94013, (i_94023 + 8.0)), Value((f3_94026 * 1.3))); double R3_94033 = (r_94027 * 1.45);
(void)({ const Value t231864 = x_94011; ({ const Value t231865[] = {X_94028, Value(Y_94029)}; invoke(t231864, NM(180), SITE(146802), t231865, uint32_t(2)); }); });
(void)({ const Value t231866 = x_94011; ({ const Value t231867[] = {a2_94032}; invoke(t231866, NM(556), SITE(146803), t231867, uint32_t(1)); }); });
(void)({ const Value t231868 = x_94011; ({ const Value t231869[] = {pic2_94031, Value((-R3_94033)), Value((-R3_94033)), Value((2.0 * R3_94033)), Value((2.0 * R3_94033))}; invoke(t231868, NM(46), SITE(146804), t231869, uint32_t(5)); }); });
(void)({ const Value t231870 = x_94011; ({ const Value t231871[] = {Value((-num(a2_94032)))}; invoke(t231870, NM(556), SITE(146805), t231871, uint32_t(1)); }); });
(void)({ const Value t231872 = x_94011; ({ const Value t231873[] = {Value((-num(X_94028))), Value((-Y_94029))}; invoke(t231872, NM(180), SITE(146806), t231873, uint32_t(2)); }); });
}
} }
(void)({ const double t231874 = 1.0; set(x_94011, NM(45), Value(t231874), SITE(146807)); t231874; });
return undefined;
}
// blaze 140791
Value w16107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94465 = c[0]; Value q2_94466 = c[1]; Value time_94467 = c[2]; Value in__94468 = c[3]; 
Value f3_94469 = get(self, NM(1206), SITE(147712));
if (less(f3_94469, Value(0.02), 0)) {
return undefined;
}
double m3_94470 = 70.0; double W8_94471 = 256.0; double H6_94472 = 256.0;
(void)({ const Value t232885 = self; ({ const Value t232886[] = {A3_94465, TX(13770), Value(W8_94471), Value(H6_94472), Value(m3_94470), Value(function(w16108, "", 1, {Value(W8_94471), Value(H6_94472), Value(m3_94470), f3_94469, time_94467, self}, 2)), ({ const Value t232887 = self; ({ const Value t232888[] = {A3_94465, q2_94466, ({ const Value t232889 = self; invoke(t232889, NM(1840), SITE(147713), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147714)), NM(84), SITE(147715)), Value((({ Value t232894 = get(get(self, NM(128), SITE(147716)), NM(182), SITE(147717)); (num(t232894) * (0.52 - (0.2 * num(({ const Value t232893 = ({ Value t232891; t232891 = ({ const Value t232892 = get(get(self, NM(509), SITE(147718)), NM(1982), SITE(147719)); if (t232892.none()) goto L232890; get(t232892, NM(2896), SITE(147720)); }); L232890: t232891; }); truthy(t232893) ? t232893 : Value(0.0); }))))); }) - (4.0 / m3_94470)))}; invoke(t232887, NM(53), SITE(147721), t232888, uint32_t(5)); }); }), null, ({ const Value t232895 = in__94468; truthy(t232895) ? t232895 : Value(true); })}; invoke(t232885, NM(1729), SITE(147722), t232886, uint32_t(9)); }); });
return undefined;
}
// brow 141095
Value w16141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94560 = c[0]; Value r_94561 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147938))) ? ({ const Value t233089 = ({ const Value t233088 = get(get(self, NM(1451), SITE(147934)), NM(3403), SITE(147935)); truthy(t233088) ? t233088 : Value(array()); }); ({ const Value t233090[] = {Value(function(w16142, "", 2, {r_94561, l_94560}, 2)), ({ const Value t233091 = self; ({ const Value t233092[] = {l_94560, r_94561}; invoke(t233091, NM(249), SITE(147936), t233092, uint32_t(2)); }); })}; invoke(t233089, NM(498), SITE(147937), t233090, uint32_t(2)); }); }) : Value(9999.0));
}
// function 142266
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95030 = c.fn->held_()[0];  Value p_95054 = c[0]; Value n3_95055 = c[1]; 
return glue({TX(13928), n3_95055, TX(13929), ({ const Value t234853[] = {get(p_95054, NM(115), SITE(149736))}; call(G.h_4347, undefined, t234853, uint32_t(1)); }), TX(13906), Value(equal(p_95054, ({ const Value t234854[] = {i_95030}; call(G.worn_1268, undefined, t234854, uint32_t(1)); }))), TX(4840), (equal(p_95054, ({ const Value t234855[] = {i_95030}; call(G.worn_1268, undefined, t234855, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4798), ({ const Value t234856[] = {p_95054}; call(G.chip2_4349, undefined, t234856, uint32_t(1)); }), TX(4841)});
}
// crashed 143080
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95226 = c[0]; 
Value p_95227 = get(self, NM(2758), SITE(150439)); Value n3_95228 = get(self, NM(939), SITE(150440));
if (truthy(get(n3_95228, NM(858), SITE(150441)))) {
return undefined;
}
(void)({ const Value t235577 = get(self, NM(122), SITE(150442)); set(n3_95228, NM(858), t235577, SITE(150443)); t235577; });
(void)({ const double t235578 = 0.0; set(self, NM(3584), Value(t235578), SITE(150444)); t235578; });
(void)({ const double t235579 = 0.0; set(p_95227, NM(1551), Value(t235579), SITE(150445)); t235579; });
(void)({ const bool t235580 = true; set(n3_95228, NM(3611), Value(t235580), SITE(150446)); t235580; });
if (less(kmh_95226, Value(22.0), 0)) {
{
(void)({ const Value t235581 = self; ({ const Value t235582[] = {Value(2.0), Value(0.3)}; invoke(t235581, NM(2103), SITE(150447), t235582, uint32_t(2)); }); });
(void)({ const Value t235583 = self; ({ const Value t235584[] = {Value(2.0), listed({TX(13975), TX(13979)}), made(SHAPE(2266), {Value(0.4), Value(true)})}; invoke(t235583, NM(2768), SITE(150448), t235584, uint32_t(3)); }); });
(void)({ const Value t235585 = self; ({ const Value t235586[] = {Value(0.8), Value(2.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(1.8)})}; invoke(t235585, NM(3597), SITE(150449), t235586, uint32_t(4)); }); });
(void)({ const Value t235587 = self; ({ const Value t235588[] = {Value(0.2)}; invoke(t235587, NM(3348), SITE(150450), t235588, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t235589 = p_95227; const Value t235591 = get(t235589, NM(3587), SITE(150451)); const double t235592 = (num(t235591) + 1.0); set(t235589, NM(3587), Value(t235592), SITE(150452)); t235592; });
(void)({ const Value t235593 = self; ({ const Value t235594[] = {Value(3.0), Value(0.12)}; invoke(t235593, NM(2103), SITE(150453), t235594, uint32_t(2)); }); });
for (Walk t235595(({ const Value t235596 = get(self, NM(961), SITE(150454)); truthy(t235596) ? t235596 : Value(array()); })); t235595.next();) { Value v_95229 = t235595.now();
if (({ Value t235597 = get(v_95229, NM(504), SITE(150455)); less(t235597, add(get(self, NM(122), SITE(150456)), Value(0.15)), 1); })) {
(void)({ const Value t235598 = self; ({ const Value t235599[] = {v_95229, Value(0.12)}; invoke(t235598, NM(913), SITE(150457), t235599, uint32_t(2)); }); });
}
}
(void)({ const double t235600 = 0.0; set(get(self, NM(458), SITE(150458)), NM(3615), Value(t235600), SITE(150459)); t235600; });
(void)({ const Value t235601 = self; ({ const Value t235602[] = {Value(3.0), listed({TX(986), TX(986), TX(13975)}), made(SHAPE(2272), {Value(1.0), Value((less(kmh_95226, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t235601, NM(2768), SITE(150460), t235602, uint32_t(3)); }); });
if (less(get(self, NM(3579), SITE(150461)), Value(0.2), 1)) {
{
(void)({ const Value t235603 = self; ({ const Value t235604[] = {Value(3.0), TX(13982), made(SHAPE(2273), {add(Value(1.3), ({ const Value t235605 = self; invoke(t235605, NM(1269), SITE(150462), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t235603, NM(890), SITE(150463), t235604, uint32_t(3)); }); });
(void)({ const Value t235606 = self; ({ const Value t235607[] = {Value(0.8), Value(3.0), TX(13984), made(SHAPE(2267), {Value((4.2 + (2.0 * num(({ const Value t235608 = self; invoke(t235608, NM(1269), SITE(150464), nullptr, uint32_t(0)); })))))})}; invoke(t235606, NM(3597), SITE(150465), t235607, uint32_t(4)); }); });
}
}
(void)({ const double t235609 = 1.0; set(self, NM(2138), Value(t235609), SITE(150466)); t235609; });
(void)({ const bool t235610 = true; set(n3_95228, NM(954), Value(t235610), SITE(150467)); t235610; });
(void)({ const double t235611 = 0.0; set(self, NM(3585), Value(t235611), SITE(150468)); t235611; });
(void)({ const double t235613 = (13.0 + (5.0 * num(({ const Value t235612 = self; invoke(t235612, NM(1269), SITE(150469), nullptr, uint32_t(0)); })))); set(self, NM(1444), Value(t235613), SITE(150470)); t235613; });
(void)({ const double t235614 = 0.0; set(self, NM(3583), Value(t235614), SITE(150471)); t235614; });
return undefined;
}
// function 143799
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95575 = c[0]; 
return Value((({ Value t237225 = ({ const Value t237222[] = {e_95575, TX(14023), TX(1903), TX(14024), TX(14025)}; call(G.at12_4391, undefined, t237222, uint32_t(5)); }); (num(t237225) * num(({ const Value t237223 = e_95575; ({ const Value t237224[] = {Value(0.0), Value(5.0)}; invoke(t237223, NM(377), SITE(151775), t237224, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143880
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95650 = c[0]; 
return Value((({ double t237777 = ({ Value t237775 = ({ const Value t237772 = e_95650; ({ const Value t237773[] = {Value(800.0)}; invoke(t237772, NM(197), SITE(152022), t237773, uint32_t(1)); }); }); (num(t237775) * num(({ Value t237774 = get(e_95650, NM(263), SITE(152023)); add(t237774, get(e_95650, NM(3665), SITE(152024))); }))); }); (t237777 * (truthy(({ const Value t237776[] = {e_95650, TX(38), TX(2055), TX(14020)}; call(G.at12_4391, undefined, t237776, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 143968
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
return ({ const Value t238112 = ({ const Value t238111[] = {Value(18.0), Value(22.0)}; call(G.run6_4408, undefined, t238111, uint32_t(2)); }); ({ const Value t238113[] = {e_95726}; call(t238112, undefined, t238113, uint32_t(1)); }); });
}
// function 144043
Value w16671(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value(({ double t238330 = ({ double t238327 = ({ bool t238324 = (less(get(e_95761, NM(182), SITE(152286)), Value(1300.0), 1) && less(get(e_95761, NM(182), SITE(152287)), Value(2300.0), 0)); (double(t238324) * num(({ const Value t238322 = e_95761; ({ const Value t238323[] = {TX(14007), TX(1854)}; invoke(t238322, NM(53), SITE(152288), t238323, uint32_t(2)); }); }))); }); (t238327 * num(({ Value t238326 = ({ Value t238325 = get(e_95761, NM(3664), SITE(152289)); add(t238325, get(e_95761, NM(3665), SITE(152290))); }); add(t238326, Value((0.3 * num(get(e_95761, NM(263), SITE(152291)))))); }))); }); (t238330 * num(({ const Value t238328 = e_95761; ({ const Value t238329[] = {Value(95.0), Value(190.0)}; invoke(t238328, NM(395), SITE(152292), t238329, uint32_t(2)); }); }))); }));
}
// function 144092
Value w16717(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return Value((({ Value t238644 = ({ const Value t238640 = e_95807; ({ const Value t238641[] = {TX(182), TX(1799), TX(7993)}; invoke(t238640, NM(53), SITE(152465), t238641, uint32_t(3)); }); }); (num(t238644) * num(({ const Value t238642 = e_95807; ({ const Value t238643[] = {Value((-1.0)), Value(4.0)}; invoke(t238642, NM(377), SITE(152466), t238643, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144144
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95854 = c[0]; 
return Value(({ double t238971 = ({ double t238969 = ({ double t238966 = ({ Value t238961 = ({ const Value t238957 = e_95854; ({ const Value t238958[] = {Value(125.0), Value(200.0)}; invoke(t238957, NM(395), SITE(152646), t238958, uint32_t(2)); }); }); (num(t238961) * (0.4 + (0.6 * num(({ const Value t238959 = e_95854; ({ const Value t238960[] = {Value(43.0)}; invoke(t238959, NM(70), SITE(152647), t238960, uint32_t(1)); }); }))))); }); (t238966 * num(({ Value t238965 = ({ Value t238962 = get(e_95854, NM(3665), SITE(152648)); add(t238962, get(e_95854, NM(326), SITE(152649))); }); add(t238965, Value((0.3 * num(({ const Value t238963 = e_95854; ({ const Value t238964[] = {Value(20.0), Value(40.0)}; invoke(t238963, NM(377), SITE(152650), t238964, uint32_t(2)); }); }))))); }))); }); (t238969 * num(({ const Value t238967 = e_95854; ({ const Value t238968[] = {TX(205), TX(14005), TX(14001)}; invoke(t238967, NM(53), SITE(152651), t238968, uint32_t(3)); }); }))); }); (t238971 * num(({ const Value t238970[] = {get(e_95854, NM(104), SITE(152652)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t238970, uint32_t(3)); }))); }));
}
// function 144150
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value e_95876 = c[0]; 
return Value(({ double t239137 = ({ double t239135 = ({ Value t239132 = ({ Value t239129 = get(e_95876, NM(326), SITE(152737)); add(t239129, Value((0.7 * num(get(e_95876, NM(3665), SITE(152738)))))); }); (num(t239132) * num(({ const Value t239130 = e_95876; ({ const Value t239131[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239130, NM(395), SITE(152739), t239131, uint32_t(3)); }); }))); }); (t239135 * num(({ const Value t239133 = e_95876; ({ const Value t239134[] = {TX(2047), TX(14018), TX(52)}; invoke(t239133, NM(53), SITE(152740), t239134, uint32_t(3)); }); }))); }); (t239137 * num(({ const Value t239136[] = {get(e_95876, NM(104), SITE(152741)), Value(14.0), Value(20.0)}; call(G.up4_4411, undefined, t239136, uint32_t(3)); }))); }));
}
// function 144262
Value w16805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95921 = c.fn->held_()[0];  Value i_95922 = c[0]; 
return Value(less(Value(({ double t239335 = ({ Value t239334 = get(i_95922, NM(77), SITE(152896)); (num(t239334) - num(get(self, NM(1755), SITE(152897)))); }); Jhypot(t239335, num(get(i_95922, NM(108), SITE(152898)))); })), r_95921, 0));
}
// signs 144585
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96098 = c[0]; 
if ((equal(get(get(self, NM(216), SITE(153509)), NM(78), SITE(153510)), TX(33)) && !looseEqual(get(o_96098, NM(123), SITE(153511)), null))) {
{
for (Walk t239970(({ const Value t239971 = get(self, NM(455), SITE(153512)); truthy(t239971) ? t239971 : Value(array()); })); t239970.next();) { Value i_96111 = t239970.now();
if (equal(get(i_96111, NM(85), SITE(153513)), TX(2162))) {
{
double s2_96112 = (Jmod(num(({ Value t239972 = get(o_96098, NM(123), SITE(153514)); add(t239972, Value(Jmod(num(get(i_96111, NM(106), SITE(153515))), 240.0))); })), 240.0) - 96.0); double d_96113 = ({ double t239974 = ({ Value t239973 = get(i_96111, NM(77), SITE(153516)); (num(t239973) - num(get(self, NM(1755), SITE(153517)))); }); Jhypot({t239974, num(get(i_96111, NM(108), SITE(153518))), 300.0}); }); Value key7_96114 = add(TX(2162), Value(double(i32(num(get(i_96111, NM(77), SITE(153519)))) | i32(0.0))));
if ((((s2_96112 > (d_96113 / 343.0)) && (s2_96112 < ((d_96113 / 343.0) + 3.0))) && ({ Value t239976 = get(self, NM(122), SITE(153520)); less(t239976, ({ const Value t239975 = element(get(self, NM(1977), SITE(153521)), key7_96114); !t239975.none() ? t239975 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t239978 = get(self, NM(1977), SITE(153523)); ({ const Value t239977 = add(get(self, NM(122), SITE(153522)), Value(200.0)); put(t239978, key7_96114, t239977); t239977; }); });
Value L5_96115 = ({ const Value t239979 = self; ({ const Value t239980[] = {TX(14071)}; invoke(t239979, NM(3693), SITE(153524), t239980, uint32_t(1)); }); });
if (truthy(({ const Value t239981 = lengthOf(L5_96115, SITE(153525)); !truthy(t239981) ? t239981 : Value((d_96113 < 5000.0)); }))) {
{
(void)({ const Value t239982 = get(self, NM(112), SITE(153526)); ({ const Value t239983[] = {made(SHAPE(2298), {element(L5_96115, 0.0), TX(1229), get(i_96111, NM(77), SITE(153527)), get(i_96111, NM(108), SITE(153528)), Value(400.0), Value(Jmin(47.0, num(({ const Value t239984 = self; ({ const Value t239985[] = {Value(140.0), get(i_96111, NM(77), SITE(153529)), get(i_96111, NM(108), SITE(153530)), Value(300.0)}; invoke(t239984, NM(3692), SITE(153531), t239985, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239982, NM(890), SITE(153532), t239983, uint32_t(1)); }); });
(void)({ Value t239987; t239987 = ({ const Value t239988 = self; const Value t239989 = get(t239988, NM(1913), SITE(153533)); if (t239989.none()) goto L239986; ({ const Value t239990[] = {made(SHAPE(2299), {get(self, NM(122), SITE(153534)), TX(14071)})}; call(t239989, t239988, t239990, uint32_t(1)); }); }); L239986: t239987; });
}
}
}
}
}
}
}
}
}
Value e_96099 = get(self, NM(216), SITE(153535)); Value h4_96100 = get(o_96098, NM(102), SITE(153536));
if ((looseEqual(h4_96100, null) || !equal(get(e_96099, NM(78), SITE(153537)), TX(653)))) {
return undefined;
}
double q2_96101 = std::floor(((num(h4_96100) * 4.0) + 0.000001)); Value was_96102 = get(self, NM(379), SITE(153538));
(void)({ const double t239991 = q2_96101; set(self, NM(379), Value(t239991), SITE(153539)); t239991; });
if (truthy(({ const bool t239992 = (equal(was_96102, null) || !equal(Value(q2_96101), add(was_96102, Value(1.0)))); t239992 ? Value(t239992) : get(e_96099, NM(453), SITE(153540)); }))) {
return undefined;
}
double H6_96103 = Jmod((Jmod(num(h4_96100), 24.0) + 24.0), 24.0); double n3_96104 = Jround((H6_96103 * 4.0)); bool pupils_96105 = (((less(get(e_96099, NM(1901), SITE(153541)), Value(0.0), 1) && less(get(e_96099, NM(1901), SITE(153542)), Value(6.0), 0)) && !truthy(({ const Value t239993 = e_96099; ({ const Value t239994[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t239993, NM(395), SITE(153543), t239994, uint32_t(3)); }); }))) && !truthy(({ const Value t239995 = e_96099; ({ const Value t239996[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t239995, NM(395), SITE(153544), t239996, uint32_t(3)); }); }))); Value k_96106 = ((n3_96104 == 68.0) ? TX(14072) : (truthy(({ const bool t239999 = pupils_96105; !t239999 ? Value(t239999) : ({ const Value t239997 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t239998[] = {Value(n3_96104)}; invoke(t239997, NM(277), SITE(153545), t239998, uint32_t(1)); }); }); })) ? TX(14073) : null));
if ((!truthy(k_96106) || !truthy(lengthOf(({ const Value t240000 = self; ({ const Value t240001[] = {k_96106}; invoke(t240000, NM(3693), SITE(153546), t240001, uint32_t(1)); }); }), SITE(153547))))) {
return undefined;
}
Value at14_96107 = (equal(k_96106, TX(14072)) ? ({ const Value t240006 = ({ const Value t240002 = self; ({ const Value t240003[] = {Value(2600.0)}; invoke(t240002, NM(447), SITE(153548), t240003, uint32_t(1)); }); }); truthy(t240006) ? t240006 : (truthy(({ const Value t240004 = e_96099; ({ const Value t240005[] = {TX(52)}; invoke(t240004, NM(53), SITE(153551), t240005, uint32_t(1)); }); })) ? made(SHAPE(2300), {get(self, NM(1755), SITE(153549)), Value(700.0), Value(Jround((num(get(self, NM(1755), SITE(153550))) / 4000.0)))}) : null); }) : ({ const Value t240013 = ({ const Value t240007 = get(self, NM(455), SITE(153552)); ({ const Value t240008[] = {Value(function(w16851, "", 1, {self}, 2))}; invoke(t240007, NM(355), SITE(153553), t240008, uint32_t(1)); }); }); truthy(t240013) ? t240013 : (truthy(({ const Value t240012 = ({ const Value t240009 = e_96099; ({ const Value t240010[] = {TX(52), TX(182)}; invoke(t240009, NM(53), SITE(153555), t240010, uint32_t(2)); }); }); !truthy(t240012) ? t240012 : Value(less(({ const Value t240011[] = {Value(Jround((num(get(self, NM(1755), SITE(153556))) / 3000.0))), Value(71.0)}; call(G.hash_226, undefined, t240011, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2300), {add(get(self, NM(1755), SITE(153554)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_96107)) {
return undefined;
}
double L3_96108 = (equal(k_96106, TX(14072)) ? 112.0 : 106.0); Value one8_96109 = Value(function(w16852, "one8", 3, {k_96106, Value(L3_96108), self}, 2)); double z_96110 = Jmax(420.0, num(({ const Value t240014[] = {get(at14_96107, NM(108), SITE(153557))}; call(G.i__4421, undefined, t240014, uint32_t(1)); })));
(void)({ const Value t240015[] = {Value((num(get(at14_96107, NM(77), SITE(153558))) - 260.0)), Value(z_96110), Value(0.5)}; call(one8_96109, undefined, t240015, uint32_t(3)); });
if (equal(k_96106, TX(14072))) {
(void)({ const Value t240016[] = {add(get(at14_96107, NM(77), SITE(153559)), Value(520.0)), Value((z_96110 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t240017[] = {({ const Value t240018 = get(at14_96107, NM(106), SITE(153560)); truthy(t240018) ? t240018 : Value(1.0); }), Value(72.0)}; call(G.hash_226, undefined, t240017, uint32_t(2)); })))))}; call(one8_96109, undefined, t240016, uint32_t(3)); });
}
(void)({ Value t240020; t240020 = ({ const Value t240021 = self; const Value t240022 = get(t240021, NM(1913), SITE(153561)); if (t240022.none()) goto L240019; ({ const Value t240023[] = {made(SHAPE(2301), {get(self, NM(122), SITE(153562)), k_96106, h4_96100})}; call(t240022, t240021, t240023, uint32_t(1)); }); }); L240019: t240020; });
return undefined;
}
// drop 145360
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96425 = c[0]; Value t241211 = c[1]; if (t241211.undef()) t241211 = Value(0.3); Value s2_96426 = t241211; 
Value i_96427 = ({ const Value t241212 = get(self, NM(1358), SITE(154696)); ({ const Value t241213[] = {v_96425}; invoke(t241212, NM(357), SITE(154697), t241213, uint32_t(1)); }); });
if (less(i_96427, Value(0.0), 3)) {
(void)({ const Value t241214 = get(self, NM(1358), SITE(154698)); ({ const Value t241215[] = {i_96427, Value(1.0)}; invoke(t241214, NM(318), SITE(154699), t241215, uint32_t(2)); }); });
}
(void)({ const bool t241216 = true; set(v_96425, NM(2132), Value(t241216), SITE(154700)); t241216; });
if (truthy(get(v_96425, NM(627), SITE(154701)))) {
{ try {
Value a2_96428 = get(get(self, NM(1992), SITE(154702)), NM(3626), SITE(154703));
(void)({ const Value t241218 = get(get(v_96425, NM(627), SITE(154704)), NM(627), SITE(154705)); ({ const Value t241219[] = {a2_96428}; invoke(t241218, NM(3627), SITE(154706), t241219, uint32_t(1)); }); });
(void)({ const Value t241220 = get(get(v_96425, NM(627), SITE(154707)), NM(627), SITE(154708)); ({ const Value t241221[] = {Value(0.0), a2_96428, Value((num(s2_96426) / 4.0))}; invoke(t241220, NM(3628), SITE(154709), t241221, uint32_t(3)); }); });
(void)({ const Value t241222 = get(v_96425, NM(845), SITE(154710)); ({ const Value t241223[] = {add(a2_96428, Value((num(s2_96426) * 1.3)))}; invoke(t241222, NM(944), SITE(154711), t241223, uint32_t(1)); }); });
}
 catch (Thrown& t241217) { (void)t241217; 
} }
}
return undefined;
}
// rnd5 145810
double f16974(Box* r_96617) { 
return (num((r_96617->v = Value(double(i32((Jimul(num(r_96617->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// second 146220
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242421 = ({ const Value t242419 = global(NM(50), SITE(155880)); ({ const Value t242420[] = {get(self, NM(939), SITE(155881))}; invoke(t242419, NM(442), SITE(155882), t242420, uint32_t(1)); }); }); ({ const Value t242422[] = {Value(function(w17021, "", 1, {}, 2))}; invoke(t242421, NM(355), SITE(155883), t242422, uint32_t(1)); }); });
}
// speaker 146422
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96948 = c[0]; 
Value l_96949 = ({ const Value t242836 = global(NM(50), SITE(156170)); ({ const Value t242837[] = {get(self, NM(939), SITE(156171))}; invoke(t242836, NM(442), SITE(156172), t242837, uint32_t(1)); }); });
if (less(lengthOf(l_96949, SITE(156173)), Value(2.0), 0)) {
return element(l_96949, 0.0);
}
Value o_96950 = get(self, NM(2162), SITE(156174)); Value c2_96951 = ({ const Value t242845 = ({ Value t242839; t242839 = ({ const Value t242840 = element(element(get(self, NM(939), SITE(156175)), o_96950), g_96948); if (t242840.none()) goto L242838; element(t242840, 0.0); }); L242838: t242839; }); truthy(t242845) ? t242845 : ({ Value t242842; t242842 = ({ const Value t242844 = ({ Value t242843 = element(get(self, NM(939), SITE(156176)), o_96950); element(t242843, element(G.ELSE_4457, g_96948)); }); if (t242844.none()) goto L242841; element(t242844, 0.0); }); L242841: t242842; }); }); double p_96952 = (truthy(({ const Value t242848 = c2_96951; !truthy(t242848) ? t242848 : ({ const Value t242846 = G.LOUD3_4464; ({ const Value t242847[] = {get(c2_96951, NM(2042), SITE(156177))}; invoke(t242846, NM(57), SITE(156178), t242847, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242849 = self; invoke(t242849, NM(1269), SITE(156179), nullptr, uint32_t(0)); }), Value(p_96952), 0) ? o_96950 : TX(1766));
}
// function 146432
Value w17077(const Call& c) { (void)c;     Value w_96965 = c[0]; 
return Value(equal(Value(kindOf(w_96965)), TX(100)));
}
// function 146513
Value w17104(const Call& c) { (void)c;     Value c2_97021 = c[0]; 
return listed({TX(1766), c2_97021});
}
// say5 146752
Value f17134(Value s3_97117) { 
return made(SHAPE(2373), {s3_97117});
}
// says 146877
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97163 = c[0]; Value w_97164 = c[1]; 
Value T4_97165 = get(self, NM(2286), SITE(156839));
if (truthy(T4_97165)) {
(void)({ Value t243512 = get(T4_97165, NM(77), SITE(156840)); Value t243513 = ({ const Value t243506 = get(self, NM(167), SITE(156841)); ({ const Value t243507[] = {get(get(self, NM(1659), SITE(156842)), NM(7), SITE(156843))}; invoke(t243506, NM(83), SITE(156844), t243507, uint32_t(1)); }); }); double t243514 = ({ Value t243508 = get(get(self, NM(167), SITE(156845)), NM(8), SITE(156846)); (num(t243508) - (1.92 * num(get(get(self, NM(167), SITE(156847)), NM(135), SITE(156848))))); }); f4795(x_97163, t243512, t243513, t243514, w_97164, ({ Value t243511 = ({ const Value t243509[] = {Value((num(get(T4_97165, NM(122), SITE(156849))) * 4.0))}; call(G.clamp22_4466, undefined, t243509, uint32_t(1)); }); (num(t243511) * num(({ const Value t243510[] = {Value(((3.4 - num(get(T4_97165, NM(122), SITE(156850)))) * 6.0))}; call(G.clamp22_4466, undefined, t243510, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// wires 147942
Value w17221(const Call& c) { (void)c;      
return null;
}
// X 148450
Value f17289(Value q2_98075, Value box10_98059, Value K_98057, Value s2_98061, Value k_98062) { 
return ({ Value t246032 = ({ Value t246031 = get(box10_98059, NM(7), SITE(158872)); add(t246031, Value(({ Value t246030 = get(box10_98059, NM(4), SITE(158873)); (num(t246030) * num(get(K_98057, NM(53), SITE(158874)))); }))); }); add(t246032, Value(((num(q2_98075) - num(s2_98061)) * num(k_98062)))); });
}
// function 148563
Value w17308(const Call& c) { (void)c;   const Value c2_98119 = c.fn->held_()[0]; const Value finish2_98116 = c.fn->held_()[1]; const double m3_98136 = num(c.fn->held_()[2]); const double foot8_98135 = num(c.fn->held_()[3]); const Value box10_98120 = c.fn->held_()[4]; const Value K_98118 = c.fn->held_()[5]; const Value s2_98122 = c.fn->held_()[6]; const Value k_98117 = c.fn->held_()[7];  const Value t246158 = listOf(c[0]); Value a2_98163 = element(t246158, 0.0); Value b_98164 = element(t246158, 1.0); Value i_98165 = c[1]; 
return (truthy(i_98165) ? ({ const Value t246159 = c2_98119; ({ Arr* t246160 = array(1); spread(t246160, f17306(a2_98163, b_98164, finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117)); const Value t246160r = invoke(t246159, NM(165), SITE(158973), t246160->a, uint32_t(t246160->n)); keep(t246160); t246160r; }); }) : ({ const Value t246161 = c2_98119; ({ Arr* t246162 = array(1); spread(t246162, f17306(a2_98163, b_98164, finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117)); const Value t246162r = invoke(t246161, NM(166), SITE(158974), t246162->a, uint32_t(t246162->n)); keep(t246162); t246162r; }); }));
}
// word 148663
Value w17318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98226 = get(self, NM(120), SITE(159030));
if (truthy(({ const bool t246256 = !truthy(h4_98226); t246256 ? Value(t246256) : get(self, NM(350), SITE(159031)); }))) {
return null;
}
return (less(get(h4_98226, NM(2907), SITE(159037)), Value(0.15), 1) ? TX(14210) : (less(get(h4_98226, NM(2880), SITE(159036)), Value(0.1), 1) ? TX(14211) : (less(get(h4_98226, NM(488), SITE(159035)), Value(0.3), 1) ? TX(14212) : (less(get(h4_98226, NM(1181), SITE(159034)), Value(0.1), 1) ? TX(14213) : (less(get(h4_98226, NM(1255), SITE(159033)), Value(0.02), 1) ? TX(6937) : (less(get(h4_98226, NM(273), SITE(159032)), Value((-4.0)), 0) ? TX(14214) : TX(14215)))))));
}
// clamp26 149291
Value w17362(const Call& c) { (void)c;     Value x_98460 = c[0]; Value t247014 = c[1]; if (t247014.undef()) t247014 = Value(0.0); Value a2_98461 = t247014; Value t247015 = c[2]; if (t247015.undef()) t247015 = Value(1.0); Value b_98462 = t247015; 
return (less(x_98460, a2_98461, 0) ? a2_98461 : (less(x_98460, b_98462, 1) ? b_98462 : x_98460));
}
// yes 150606
Value w17505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248968 = ({ const Value t248967 = self; invoke(t248967, NM(3850), SITE(162090), nullptr, uint32_t(0)); }); equal(t248968, get(G.NAMES10_4549, NM(3848), SITE(162091))); }) ? 1.0 : 0.0));
}
// function 150660
Value w17514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_99019 = c[0]; Value i_99020 = c[1]; 
if (less(v_99019, Value((-0.9)), 0)) {
(void)({ const double t249116 = (-1.0); put(get(self, NM(458), SITE(162227)), i_99020, Value(t249116)); t249116; });
}
return undefined;
}
// tease 151796
Value w17633(const Call& c) { (void)c;      
return TX(14638);
}
// log 152319
Value w17783(const Call& c) { (void)c;     Value x_99348 = c[0]; Value k_99349 = c[1]; 
return (equal(k_99349, TX(2957)) ? TX(15281) : (equal(k_99349, TX(2482)) ? TX(15282) : TX(15283)));
}
// carName 152768
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value i_99439 = c[0]; 
return ({ const Value t249618 = ({ Value t249616; t249616 = ({ const Value t249617 = element(G.T3_4620, i_99439); if (t249617.none()) goto L249615; get(t249617, NM(64), SITE(162847)); }); L249615: t249616; }); truthy(t249618) ? t249618 : add(TX(15338), i_99439); });
}
// function 152965
Value w17897(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99502 = c.fn->held_()[0];  Value m3_99503 = c[0]; Value x_99504 = c[1]; 
return (equal(get(({ Value t249738 = G.FAULTS_4637; element(t249738, get(x_99504, NM(181), SITE(162912))); }), NM(1786), SITE(162913)), part_99502) ? Value((num(m3_99503) * ({ Value t249737 = get(({ Value t249735 = G.FAULTS_4637; element(t249735, get(x_99504, NM(181), SITE(162909))); }), NM(543), SITE(162910)); Jpow(num(t249737), num(({ const Value t249736 = get(x_99504, NM(236), SITE(162911)); !t249736.none() ? t249736 : Value(1.0); }))); }))) : m3_99503);
}
// function 153428
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99681 = c[0]; 
return ({ const Value t250080 = G.LOWDOWN_4768; ({ const Value t250081[] = {get(q2_99681, NM(110), SITE(163154))}; invoke(t250080, NM(277), SITE(163155), t250081, uint32_t(1)); }); });
}
// shift 153741
Value w18104(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99788 = c[0]; 
(void)({ const Value t250262[] = {s2_99788}; call(G.free2_4792, undefined, t250262, uint32_t(1)); });
(void)({ const Value t250263[] = {Value(less(get(s2_99788, NM(2024), SITE(163313)), Value(3.0), 0)), TX(15430)}; call(G.need2_4791, undefined, t250263, uint32_t(2)); });
(void)({ const Value t250264[] = {s2_99788}; call(G.evening_4793, undefined, t250264, uint32_t(1)); });
({ const Value t250265 = s2_99788; const Value t250267 = get(t250265, NM(2024), SITE(163314)); const double t250268 = (num(t250267) + 1.0); set(t250265, NM(2024), Value(t250268), SITE(163315)); t250268; });
(void)f4981(s2_99788, ({ const Value t250269[] = {s2_99788}; call(G.shiftPay_4717, undefined, t250269, uint32_t(1)); }), TX(3603));
return undefined;
}
// on 154516
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100060 = c[0]; 
(void)({ const Value t251433[] = {({ const Value t251434 = get(s2_100060, NM(1994), SITE(164195)); truthy(t251434) ? t251434 : get(s2_100060, NM(479), SITE(164196)); }), TX(15638)}; call(G.need2_4791, undefined, t251433, uint32_t(2)); });
if (truthy(({ const Value t251435 = get(s2_100060, NM(479), SITE(164197)); !truthy(t251435) ? t251435 : Value(!truthy(get(s2_100060, NM(1994), SITE(164198)))); }))) {
{
(void)({ const Value t251436[] = {Value(false), TX(15639)}; call(G.need2_4791, undefined, t251436, uint32_t(2)); });
}
}
(void)({ const Value t251437 = null; set(s2_100060, NM(1994), t251437, SITE(164199)); t251437; });
return undefined;
}
// function 155817
Value w18374(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value x_100419 = c[0]; 
return ({ const Value t252805[] = {get(element(G.GEAR_4720, x_100419), NM(64), SITE(165568)), listed({TX(2630), x_100419, get(c2_100369, NM(49), SITE(165569))}), made(SHAPE(2533), {get(element(G.GEAR_4720, x_100419), NM(477), SITE(165570)), glue({TX(15786), get(element(G.GEAR_4720, x_100419), NM(2055), SITE(165571)), TX(2801)})})}; call(G.ch_4861, undefined, t252805, uint32_t(3)); });
}
// function 157823
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101104 = c[0]; 
return ({ const Value t254703[] = {p2_101104}; call(G.star2_4973, undefined, t254703, uint32_t(1)); });
}
// function 158658
Value w18802(const Call& c) { (void)c;     Value q2_101431 = c[0]; 
return listed({q2_101431, TX(2630), Value(0.0), Value(0.2)});
}
// function 158661
Value w18806(const Call& c) { (void)c;     Value p3_101437 = c[0]; 
return ({ const Value t255521 = p3_101437; ({ const Value t255522[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255521, NM(126), SITE(168154), t255522, uint32_t(6)); }); });
}
// function 159162
Value w18884(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101509 = c.fn->held_()[0]; Box* n3_101508 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101511 = c[0]; 
(void)({ const Value t255741 = get(p_101511, NM(7), SITE(168337)); invoke(t255741, NM(31), SITE(168338), nullptr, uint32_t(0)); });
(void)({ const Value t255742 = get(p_101511, NM(7), SITE(168339)); invoke(t255742, NM(159), SITE(168340), nullptr, uint32_t(0)); });
(void)({ const Value t255743 = get(p_101511, NM(7), SITE(168341)); ({ const Value t255744[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101509)))), Value(0.6), Value(1.0)}; invoke(t255743, NM(214), SITE(168342), t255744, uint32_t(4)); }); });
(void)({ const Value t255745 = get(p_101511, NM(7), SITE(168343)); invoke(t255745, NM(290), SITE(168344), nullptr, uint32_t(0)); });
(void)({ const Value t255746 = p_101511; ({ const Value t255747[] = {TX(16404), ({ Value t255748 = listed({TX(16405), TX(3852), TX(4141)}); element(t255748, n3_101508->v); }), G.INK11_5017, Value(0.01)}; invoke(t255746, NM(217), SITE(168345), t255747, uint32_t(4)); }); });
(void)({ const Value t255749 = p_101511; ({ const Value t255750[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255751 = listed({TX(16406), TX(4143), TX(3834)}); element(t255751, n3_101508->v); }), G.INK11_5017, Value(0.01)}; invoke(t255749, NM(112), SITE(168346), t255750, uint32_t(6)); }); });
(void)({ const Value t255752 = p_101511; ({ const Value t255753[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255754 = listed({TX(16407), TX(16408), TX(4471)}); element(t255754, n3_101508->v); }), Value(0.05)}; invoke(t255752, NM(175), SITE(168347), t255753, uint32_t(7)); }); });
(void)({ const Value t255755 = get(p_101511, NM(7), SITE(168348)); invoke(t255755, NM(38), SITE(168349), nullptr, uint32_t(0)); });
return undefined;
}
// function 160205
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101882 = c[0]; 
const Value t256839 = c2_101882; needObject(t256839); Value P14_101883 = get(t256839, NM(633), SITE(169147)); double x_101884 = (num(get(P14_101883, NM(447), SITE(169148))) - 0.92); Value g_101885 = ({ const Value t256840[] = {TX(4339), ({ const Value t256841[] = {P14_101883}; call(G.door3_5079, undefined, t256841, uint32_t(1)); })}; construct(G.Way2_4929, t256840, uint32_t(2)); }); Value h4_101886 = ({ const Value t256842[] = {TX(2880), get(P14_101883, NM(447), SITE(169149))}; construct(G.Way2_4929, t256842, uint32_t(2)); });
(void)({ const Value t256845 = ({ const Value t256843 = g_101885; ({ const Value t256844[] = {Value(x_101884), Value(0.85), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256843, NM(918), SITE(169150), t256844, uint32_t(3)); }); }); ({ const Value t256846[] = {Value(1.0)}; invoke(t256845, NM(644), SITE(169151), t256846, uint32_t(1)); }); });
Value t0_101887 = get(g_101885, NM(122), SITE(169152));
(void)({ const Value t256854 = ({ const Value t256851 = ({ const Value t256849 = ({ const Value t256847 = g_101885; ({ const Value t256848[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256847, NM(922), SITE(169153), t256848, uint32_t(3)); }); }); ({ const Value t256850[] = {TX(1054), Value(2.4)}; invoke(t256849, NM(922), SITE(169154), t256850, uint32_t(2)); }); }); ({ const Value t256852[] = {({ const Value t256853[] = {P14_101883}; call(G.door3_5079, undefined, t256853, uint32_t(1)); }), Value(1.0)}; invoke(t256851, NM(918), SITE(169155), t256852, uint32_t(2)); }); }); ({ const Value t256855[] = {Value(1.0)}; invoke(t256854, NM(75), SITE(169156), t256855, uint32_t(1)); }); });
(void)({ const Value t256864 = ({ const Value t256862 = ({ const Value t256860 = ({ const Value t256858 = ({ const Value t256856 = h4_101886; ({ const Value t256857[] = {Value((num(t0_101887) - 0.2))}; invoke(t256856, NM(935), SITE(169157), t256857, uint32_t(1)); }); }); ({ const Value t256859[] = {Value((-1.0))}; invoke(t256858, NM(644), SITE(169158), t256859, uint32_t(1)); }); }); ({ const Value t256861[] = {TX(3934), Value(2.9), made(SHAPE(883), {made(SHAPE(1401), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256860, NM(922), SITE(169159), t256861, uint32_t(3)); }); }); ({ const Value t256863[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256862, NM(922), SITE(169160), t256863, uint32_t(3)); }); }); invoke(t256864, NM(75), SITE(169161), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {({ const Value t256865[] = {g_101885, h4_101886}; call(G.longest_4930, undefined, t256865, uint32_t(2)); }), listed({listed({add(t0_101887, Value(0.2)), TX(4339), TX(16541)})}), listed({listed({add(t0_101887, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4614), Value(function(w19027, "at", 1, {h4_101886, g_101885}, 2))});
}
// rng6 160254
Value w19047(const Call& c) { (void)c;     Box* s2_101917 = box(c[0]); 
return Value(function(w19048, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101917), 0)}, 2));
}
// function 160616
Value w19090(const Call& c) { (void)c;     Value c2_102038 = c[0]; 
const Value t257345 = c2_102038; needObject(t257345); Value V3_102039 = get(t257345, NM(2206), SITE(169446)); Value P14_102040 = get(t257345, NM(633), SITE(169447));
{ Box* n3_102041 = box(Value(0.0));
for (bool t257346 = false;; t257346 = true) { if (t257346) { n3_102041 = box(n3_102041->v); (n3_102041->v = Value((num(n3_102041->v) + 1.0)));
 } if (!less(n3_102041->v, Value(7.0), 0)) break;
{
Value a2_102042 = ({ Value t257348 = ({ Value t257347 = add(get(P14_102040, NM(12), SITE(169448)), Value(0.5)); add(t257347, Value((num(n3_102041->v) * 1.05))); }); add(t257348, Value((0.2 * std::sin((num(n3_102041->v) * 7.0))))); }); double j_102043 = (truthy(({ const Value t257349 = get(get(c2_102038, NM(77), SITE(169449)), NM(91), SITE(169450)); !truthy(t257349) ? t257349 : Value(Jmod(num(n3_102041->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257350 = get(c2_102038, NM(221), SITE(169451)); ({ const Value t257351[] = {({ const Value t257352 = c2_102038; ({ const Value t257353[] = {a2_102042}; invoke(t257352, NM(83), SITE(169452), t257353, uint32_t(1)); }); }), Value(({ Value t257356 = get(V3_102039, NM(88), SITE(169453)); (num(t257356) - ({ double t257355 = (0.62 + (0.05 * std::sin(num(({ double t257354 = (num(get(c2_102038, NM(122), SITE(169454))) * 2.0); add(Value(t257354), n3_102041->v); }))))); (t257355 * num(get(V3_102039, NM(135), SITE(169455)))); })); })), Value(function(w19091, "", 1, {Value(reinterpret_cast<uint64_t>(n3_102041), 0)}, 2))}; invoke(t257350, NM(53), SITE(169456), t257351, uint32_t(3)); }); });
}
} }
return undefined;
}
// no 160788
Value w19128(const Call& c) { (void)c;     Value d_102170 = c[0]; 
return made(SHAPE(2611), {TX(16644), listed({({ Obj* t257659 = object(6); copyInto(t257659, d_102170); t257659->put(NM(419), TX(2201)); t257659->put(NM(929), TX(3335)); t257659->put(NM(102), Value(18.6)); t257659->put(NM(488), Value(0.0)); t257659->put(NM(890), Value(function(w19129, "play", 1, {}, 0))); Value{t257659}; })})});
}
// function 163632
Value w19457(const Call& c) { (void)c;   const Value V3_103015 = c.fn->held_()[0];  Value q2_103018 = c[0]; 
return made(SHAPE(2578), {get(q2_103018, NM(49), SITE(171650)), ({ const Value t260000 = V3_103015; ({ const Value t260001[] = {get(q2_103018, NM(7), SITE(171651))}; invoke(t260000, NM(83), SITE(171652), t260001, uint32_t(1)); }); }), Value(({ Value t260004 = get(V3_103015, NM(88), SITE(171653)); (num(t260004) - ({ Value t260003 = ({ Value t260002 = get(q2_103018, NM(8), SITE(171654)); add(t260002, get(q2_103018, NM(182), SITE(171655))); }); (num(t260003) * num(get(V3_103015, NM(135), SITE(171656)))); })); })), Value(({ Value t260005 = get(q2_103018, NM(4), SITE(171657)); (num(t260005) * num(get(V3_103015, NM(135), SITE(171658)))); })), Value(({ Value t260006 = get(q2_103018, NM(182), SITE(171659)); (num(t260006) * num(get(V3_103015, NM(135), SITE(171660)))); }))});
}
// still 163898
Value w19502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103177 = c[0]; Value w_103178 = c[1]; Value h4_103179 = c[2]; Value d_103180 = c[3]; Value z_103181 = c[4]; Value ox_103182 = c[5]; Value oy_103183 = c[6]; Value s2_103184 = c[7]; Value a2_103185 = c[8]; 
Value key7_103186 = ({ const Value t260568 = listed({get(self, NM(419), SITE(172191)), get(s2_103184, NM(2172), SITE(172192)), get(s2_103184, NM(2176), SITE(172193)), get(s2_103184, NM(82), SITE(172194)), get(s2_103184, NM(2175), SITE(172195)), get(s2_103184, NM(2185), SITE(172196)), get(s2_103184, NM(2184), SITE(172197)), get(s2_103184, NM(2170), SITE(172198)), get(s2_103184, NM(2173), SITE(172199)), ({ Value t260557; t260557 = ({ const Value t260558 = get(s2_103184, NM(2171), SITE(172200)); if (t260558.none()) goto L260556; get(t260558, NM(2259), SITE(172201)); }); L260556: t260557; }), ({ Value t260560; t260560 = ({ const Value t260561 = get(s2_103184, NM(2171), SITE(172202)); if (t260561.none()) goto L260559; get(t260561, NM(290), SITE(172203)); }); L260559: t260560; }), ({ Value t260563; t260563 = ({ const Value t260565 = ({ Value t260564 = G.PLACE5_5129; element(t260564, get(self, NM(419), SITE(172204))); }); if (t260565.none()) goto L260562; const Value t260566 = get(t260565, NM(193), SITE(172205)); if (t260566.none()) goto L260562; ({ const Value t260567[] = {s2_103184}; call(t260566, t260565, t260567, uint32_t(1)); }); }); L260562: t260563; })}); invoke(t260568, NM(17), SITE(172206), nullptr, uint32_t(0)); }); Value make6_103187 = Value(function(w19503, "make6", 3, {w_103178, d_103180, h4_103179, s2_103184, self}, 2));
if (!equal(get(get(self, NM(3974), SITE(172207)), NM(193), SITE(172208)), key7_103186)) {
(void)({ const Value t260569 = made(SHAPE(2674), {key7_103186}); set(self, NM(3974), t260569, SITE(172209)); t260569; });
}
if (!truthy(get(get(self, NM(3974), SITE(172210)), NM(107), SITE(172211)))) {
(void)({ Value t260572 = get(self, NM(3974), SITE(172212)); ({ const Value t260571 = ({ const Value t260570[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_103187, undefined, t260570, uint32_t(3)); }); set(t260572, NM(107), t260571, SITE(172213)); t260571; }); });
}
if (equal(z_103181, Value(1.0))) {
{
(void)({ const Value t260573 = x_103177; ({ const Value t260574[] = {get(get(self, NM(3974), SITE(172214)), NM(107), SITE(172215)), Value(0.0), Value(0.0), w_103178, h4_103179}; invoke(t260573, NM(46), SITE(172216), t260574, uint32_t(5)); }); });
return undefined;
}
}
Value at14_103188 = ({ const Value t260575 = listed({z_103181, ox_103182, oy_103183}); invoke(t260575, NM(17), SITE(172217), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260576 = get(get(self, NM(1343), SITE(172218)), NM(523), SITE(172219)); !truthy(t260576) ? t260576 : Value(!equal(get(get(self, NM(3974), SITE(172220)), NM(53), SITE(172221)), at14_103188)); }))) {
{
(void)({ Value t260579 = get(self, NM(3974), SITE(172222)); ({ const Value t260578 = ({ const Value t260577[] = {z_103181, ox_103182, oy_103183}; call(make6_103187, undefined, t260577, uint32_t(3)); }); set(t260579, NM(197), t260578, SITE(172223)); t260578; }); });
(void)({ const Value t260580 = at14_103188; set(get(self, NM(3974), SITE(172224)), NM(53), t260580, SITE(172225)); t260580; });
}
}
if (truthy(({ const bool t260581 = equal(get(get(self, NM(3974), SITE(172226)), NM(53), SITE(172227)), at14_103188); !t260581 ? Value(t260581) : get(get(self, NM(1343), SITE(172228)), NM(523), SITE(172229)); }))) {
(void)({ const Value t260582 = x_103177; ({ const Value t260583[] = {get(get(self, NM(3974), SITE(172230)), NM(197), SITE(172231)), Value(0.0), Value(0.0), w_103178, h4_103179}; invoke(t260582, NM(46), SITE(172232), t260583, uint32_t(5)); }); });
} else {
(void)({ const Value t260584 = x_103177; ({ const Value t260585[] = {get(get(self, NM(3974), SITE(172233)), NM(107), SITE(172234)), ox_103182, oy_103183, Value((num(w_103178) * num(z_103181))), Value((num(h4_103179) * num(z_103181)))}; invoke(t260584, NM(46), SITE(172235), t260585, uint32_t(5)); }); });
}
return undefined;
}
// function 163998
Value w19521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103259 = c[0]; 
return ({ const Value t260750[] = {p2_103259, made(SHAPE(2676), {Value(1.0)})}; call(G.mug_1532, undefined, t260750, uint32_t(2)); });
}
// play 164718
Value w19654(const Call& c) { (void)c;   const Value d_103572 = c.fn->held_()[0];  Value c2_103573 = c[0]; 
return f5955(c2_103573, d_103572);
}
// canvas 166032
Value w19828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104218 = c[0]; Value h4_104219 = c[1]; 
Value c2_104220 = ({ const Value t263312 = global(NM(5), SITE(174331)); ({ const Value t263313[] = {TX(18)}; invoke(t263312, NM(39), SITE(174332), t263313, uint32_t(1)); }); });
(void)({ const double t263314 = Jmax(1.0, Jround(num(w_104218))); set(c2_104220, NM(27), Value(t263314), SITE(174333)); t263314; });
(void)({ const double t263315 = Jmax(1.0, Jround(num(h4_104219))); set(c2_104220, NM(40), Value(t263315), SITE(174334)); t263315; });
return c2_104220;
}
// last2 166702
Value w19914(const Call& c) { (void)c;     Value l_104657 = c[0]; Value t_104658 = c[1]; 
Value q2_104659 = element(l_104657, 0.0);
for (Walk t264301(l_104657); t264301.next();) { Value e_104660 = t264301.now();
if (less(element(e_104660, 0.0), t_104658, 2)) {
(void)(q2_104659 = e_104660);
}
}
return q2_104659;
}
// slips 166980
Value w19948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104764 = c[0]; 
Value l_104765 = (truthy(lengthOf(get(get(self, NM(633), SITE(175450)), NM(1994), SITE(175451)), SITE(175452))) ? get(get(self, NM(633), SITE(175444)), NM(1994), SITE(175445)) : (truthy(get(get(self, NM(217), SITE(175448)), NM(3820), SITE(175449))) ? listed({listed({Value((-9.0)), TX(17202), Value((-num(get(get(self, NM(217), SITE(175446)), NM(3820), SITE(175447)))))})}) : Value(array()))); Value n3_104766 = lengthOf(l_104765, SITE(175453)); double gap3_104767 = Jmin(0.185, ((G.WIDE13_5372 - 0.03) / Jmax(1.0, num(n3_104766)))); Value size2_104768 = ({ const Value t264689[] = {Value(({ double t264691 = (14.0 * Jmin(2.0, num(({ const Value t264690 = get(self, NM(2592), SITE(175454)); truthy(t264690) ? t264690 : Value(1.0); })))); (t264691 / num(get(self, NM(135), SITE(175455)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5367, undefined, t264689, uint32_t(3)); });
(void)({ const Value t264692 = l_104765; ({ const Value t264693[] = {Value(function(w19949, "", 2, {n3_104766, Value(gap3_104767), p_104764, size2_104768, self}, 2))}; invoke(t264692, NM(21), SITE(175456), t264693, uint32_t(1)); }); });
return undefined;
}
// function 167250
Value w19989(const Call& c) { (void)c;   const Value z_104909 = c.fn->held_()[0]; const Value top2_104914 = c.fn->held_()[1];  Value o2_104920 = c[0]; 
return Value(less(({ Value t265092 = ({ Value t265091 = element(z_104909, o2_104920); add(t265091, element(z_104909, add(o2_104920, Value(1.0)))); }); add(t265092, element(z_104909, add(o2_104920, Value(2.0)))); }), top2_104914, 3));
}
// function 167378
Value w20004(const Call& c) { Globals& G = *now_; (void)c;   const double l_105028 = num(c.fn->held_()[0]); const Value c2_105027 = c.fn->held_()[1];  Value p3_105029 = c[0]; 
(void)({ const Value t265291 = get(p3_105029, NM(7), SITE(175812)); invoke(t265291, NM(159), SITE(175813), nullptr, uint32_t(0)); });
(void)({ const Value t265292 = get(p3_105029, NM(7), SITE(175814)); ({ const Value t265293[] = {Value(0.0), Value(((-l_105028) / 2.0)), Value(0.017), Value((l_105028 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5390}; invoke(t265292, NM(160), SITE(175815), t265293, uint32_t(7)); }); });
(void)({ Value t265295 = get(p3_105029, NM(7), SITE(175816)); ({ const Value t265294 = G.INK19_5391; set(t265295, NM(158), t265294, SITE(175817)); t265294; }); });
(void)({ const double t265296 = 0.0125; set(get(p3_105029, NM(7), SITE(175818)), NM(162), Value(t265296), SITE(175819)); t265296; });
(void)({ const Value t265297 = get(p3_105029, NM(7), SITE(175820)); invoke(t265297, NM(163), SITE(175821), nullptr, uint32_t(0)); });
(void)({ const Value t265298 = c2_105027; set(get(p3_105029, NM(7), SITE(175822)), NM(158), t265298, SITE(175823)); t265298; });
(void)({ const double t265299 = 0.0092; set(get(p3_105029, NM(7), SITE(175824)), NM(162), Value(t265299), SITE(175825)); t265299; });
(void)({ const Value t265300 = get(p3_105029, NM(7), SITE(175826)); invoke(t265300, NM(163), SITE(175827), nullptr, uint32_t(0)); });
(void)({ const Value t265301 = p3_105029; ({ const Value t265302[] = {Value((-0.006)), Value(((-l_105028) - 0.003)), Value(0.012), Value(0.008), TX(4503), Value(0.0)}; invoke(t265301, NM(126), SITE(175828), t265302, uint32_t(6)); }); });
return undefined;
}
// function 167604
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105186 = c[0]; 
(void)({ const Value t265620 = p2_105186; ({ const Value t265621[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16201), G.INK20_5413, Value(0.02)}; invoke(t265620, NM(126), SITE(175985), t265621, uint32_t(7)); }); });
(void)({ const Value t265622 = p2_105186; ({ const Value t265623[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17300)}; invoke(t265622, NM(221), SITE(175986), t265623, uint32_t(2)); }); });
{ double i_105187 = 0.0;
for (; (i_105187 < 12.0); (i_105187 = (i_105187 + 1.0))) {
(void)({ const Value t265625 = p2_105186; ({ const Value t265626[] = {Value(((-0.15) + (Jmod(i_105187, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105187 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105187 > 7.0) ? TX(16857) : TX(1636)), Value(0.0)}; invoke(t265625, NM(126), SITE(175987), t265626, uint32_t(6)); }); });
} }
(void)({ const Value t265627 = p2_105186; ({ const Value t265628[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7076), G.INK20_5413, Value(0.01)}; invoke(t265627, NM(126), SITE(175988), t265628, uint32_t(7)); }); });
(void)({ const Value t265629 = p2_105186; ({ const Value t265630[] = {TX(17301), Value(0.07), Value(0.325), Value(0.07), TX(17302), TX(9), Value(600.0)}; invoke(t265629, NM(122), SITE(175989), t265630, uint32_t(7)); }); });
return undefined;
}
// chair2 169283
Value w20278(const Call& c) { (void)c;     Value p_105930 = c[0]; Value a2_105931 = c[1]; Value t267503 = c[2]; if (t267503.undef()) t267503 = Value(1.0); Value dir_105932 = t267503; Value t267504 = c[3]; if (t267504.undef()) t267504 = TX(17303); Value c2_105933 = t267504; 
(void)({ const Value t267505 = p_105930; ({ const Value t267506[] = {Value((num(a2_105931) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105933}; invoke(t267505, NM(126), SITE(176823), t267506, uint32_t(5)); }); });
for (Walk t267507(listed({Value((-0.18)), Value(0.2)})); t267507.next();) { Value x_105934 = t267507.now();
(void)({ const Value t267508 = p_105930; ({ const Value t267509[] = {Value((num(add(a2_105931, x_105934)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105933}; invoke(t267508, NM(126), SITE(176824), t267509, uint32_t(5)); }); });
}
(void)({ const Value t267510 = p_105930; ({ const Value t267511[] = {Value(((num(a2_105931) - (num(dir_105932) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105933}; invoke(t267510, NM(126), SITE(176825), t267511, uint32_t(5)); }); });
return undefined;
}
// function 169547
Value w20320(const Call& c) { (void)c;      
return Value(0.0);
}
// stopped 169563
Value w20325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267903[] = {made(SHAPE(2777), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5498, undefined, t267903, uint32_t(1)); });
}
// function 169732
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106141 = c[0]; 
(void)({ const Value t268185 = p3_106141; ({ const Value t268186[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t268185, NM(126), SITE(177158), t268186, uint32_t(7)); }); });
(void)({ const Value t268187 = p3_106141; ({ const Value t268188[] = {TX(17637), Value(0.17), Value(0.05), Value(0.09), TX(17638)}; invoke(t268187, NM(122), SITE(177159), t268188, uint32_t(5)); }); });
return undefined;
}
// function 170271
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106357 = c[0]; 
(void)({ const Value t268892 = p2_106357; ({ const Value t268893[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268892, NM(315), SITE(177449), t268893, uint32_t(4)); }); });
(void)({ const Value t268894 = p2_106357; ({ const Value t268895[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17757), G.INK21_5468, Value(0.03)}; invoke(t268894, NM(126), SITE(177450), t268895, uint32_t(7)); }); });
(void)({ const Value t268896 = p2_106357; ({ const Value t268897[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17560), G.INK21_5468, Value(0.02)}; invoke(t268896, NM(126), SITE(177451), t268897, uint32_t(7)); }); });
return undefined;
}
// pier 170278
Value w20449(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17822), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17823), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20450, "back", 3, {}, 2)), Value(function(w20451, "live", 3, {}, 2)), Value(function(w20452, "over", 2, {}, 2))});
}
// glass 170653
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106578 = c[0]; 
return ({ const Value t269408[] = {Value(0.98), Value(0.0), Value(function(w20518, "", 4, {}, 2)), made(SHAPE(2824), {(less(({ Value t269410; t269410 = ({ const Value t269411 = get(q2_106578, NM(302), SITE(177692)); if (t269411.none()) goto L269409; get(t269411, NM(115), SITE(177693)); }); L269409: t269410; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269413; t269413 = ({ const Value t269414 = get(q2_106578, NM(302), SITE(177694)); if (t269414.none()) goto L269412; get(t269414, NM(115), SITE(177695)); }); L269412: t269413; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4408), Value((-18.0)), Value(0.5)})}), Value(function(w20519, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269408, uint32_t(4)); });
}
// function 172144
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107260 = c[0]; 
return Value((less(get(get(c2_107260, NM(1696), SITE(179529)), NM(12), SITE(179530)), Value(40.0), 1) && equal(get(({ Value t271656 = G.CARS4_4615; element(t271656, get(c2_107260, NM(110), SITE(179531))); }), NM(56), SITE(179532)), TX(2525))));
}
// function 172247
Value w20834(const Call& c) { (void)c;     Value c2_107380 = c[0]; 
return get(c2_107380, NM(1962), SITE(179973));
}
// function 172560
Value w20936(const Call& c) { (void)c;     const Value t272722 = listOf(c[0]); Value l_107592 = element(t272722, 0.0); Value s2_107593 = element(t272722, 1.0); 
return listed({s2_107593, l_107592});
}
// function 172738
Value w20956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272833 = G.fresh3_5603; invoke(t272833, NM(517), SITE(180698), nullptr, uint32_t(0)); });
}
// oldBest 172852
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value i_107627 = c[0]; 
return ({ const Value t272868 = G.store4_4339; ({ const Value t272869[] = {({ const Value t272870[] = {i_107627, TX(18407)}; call(G.bestKey_5590, undefined, t272870, uint32_t(2)); }), null}; invoke(t272868, NM(176), SITE(180740), t272869, uint32_t(2)); }); });
}
// function 173883
Value w21084(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// peek 173896
Value w21090(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273690 = get(G.body2_5558, NM(18), SITE(181500)); ({ const Value t273691[] = {TX(5017)}; invoke(t273690, NM(232), SITE(181501), t273691, uint32_t(1)); }); });
(void)({ const Value t273692[] = {G.peekT_5748}; call(global(NM(1214), SITE(181502)), undefined, t273692, uint32_t(1)); });
(void)(G.peekT_5748 = ({ const Value t273693[] = {Value(function(w21091, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(181503)), undefined, t273693, uint32_t(2)); }));
return undefined;
}
// showName 174161
Value w21124(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273846 = get(G.body2_5558, NM(18), SITE(181680)); ({ const Value t273847[] = {TX(13787)}; invoke(t273846, NM(232), SITE(181681), t273847, uint32_t(1)); }); });
(void)({ const Value t273848[] = {G.namedT_5774}; call(global(NM(1214), SITE(181682)), undefined, t273848, uint32_t(1)); });
(void)(G.namedT_5774 = ({ const Value t273849[] = {Value(function(w21125, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1030), SITE(181683)), undefined, t273849, uint32_t(2)); }));
return undefined;
}
// talks 174218
Value w21140(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273908[] = {TX(18529), TX(18530), G.TALK_4448, get(get(G.S36_5584, NM(2286), SITE(181734)), NM(2286), SITE(181735))}; call(G.ask_5792, undefined, t273908, uint32_t(4)); }), (truthy(get(get(G.S36_5584, NM(2286), SITE(181742)), NM(2286), SITE(181743))) ? ({ Value t273911 = (truthy(lengthOf(get(G.pa_5566, NM(979), SITE(181738)), SITE(181739))) ? ({ const Value t273909[] = {TX(18531), TX(18532), G.WHO_4450, get(get(G.S36_5584, NM(2286), SITE(181736)), NM(909), SITE(181737))}; call(G.ask_5792, undefined, t273909, uint32_t(4)); }) : TX(2)); add(t273911, ({ const Value t273910[] = {TX(18533), TX(18534), G.WILD4_4449, get(get(G.S36_5584, NM(2286), SITE(181740)), NM(1041), SITE(181741))}; call(G.ask_5792, undefined, t273910, uint32_t(4)); })); }) : TX(2)), ({ const Value t273912[] = {TX(18535), TX(18536), listed({TX(18537), TX(18538), TX(18539), TX(18540)}), get(get(G.S36_5584, NM(2286), SITE(181744)), NM(1689), SITE(181745))}; call(G.ask_5792, undefined, t273912, uint32_t(4)); })});
}
// pick 174805
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value i_107972 = c[0]; 
(void)({ const Value t274696 = i_107972; set(G.S36_5584, NM(110), t274696, SITE(182457)); t274696; });
(void)f6017(undefined);
(void)f6030();
return undefined;
}
// on 174954
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_5854, NM(101), SITE(182599));
}
// function 175030
Value w21356(const Call& c) { (void)c;   const Value c2_108019 = c.fn->held_()[0];   
return ({ const Value t274937 = c2_108019; invoke(t274937, NM(4030), SITE(182642), nullptr, uint32_t(0)); });
}
// function 175048
Value w21360(const Call& c) { (void)c;     Value b_108024 = c[0]; 
return get(get(b_108024, NM(2362), SITE(182660)), NM(918), SITE(182661));
}
// function 175833
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value e_108076 = c[0]; 
if (truthy(({ const Value t275111 = get(e_108076, NM(4079), SITE(182871)); !truthy(t275111) ? t275111 : get(G.S36_5584, NM(2337), SITE(182872)); }))) {
(void)({ const Value t275112 = G.host3_5565; ({ const Value t275113[] = {Value(false)}; invoke(t275112, NM(1445), SITE(182873), t275113, uint32_t(1)); }); });
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)w326, "road.js:124 function"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f487, "roadcars.js:119 box10"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)f2350, "roadview.js:798 key7"},
{(const void*)w2414, "nevadaview.js:110 function"},
{(const void*)f2457, "nevadaland.js:40 strata"},
{(const void*)f2468, "nevadaland.js:53 y"},
{(const void*)f2562, "nevadacity.js:130 glitterFronts"}, {(const void*)w2562, "nevadacity.js:130 glitterFronts"},
{(const void*)w2568, "nevadacity.js:133 function"},
{(const void*)w2616, "africalittles.js:21 function"},
{(const void*)f2674, "stalls.js:40 heap3"},
{(const void*)f2768, "asiaview.js:376 dress2"}, {(const void*)w2768, "asiaview.js:376 dress2"},
{(const void*)w2773, "asiaview.js:386 function"},
{(const void*)f2795, "asiaplaces.js:58 kind3"},
{(const void*)f2861, "africaplaces.js:89 coralhouse"}, {(const void*)w2861, "africaplaces.js:89 coralhouse"},
{(const void*)w2881, "africaplaces.js:115 function"},
{(const void*)f2911, "floridaview.js:120 over13"}, {(const void*)w2911, "floridaview.js:120 over13"},
{(const void*)w2960, "floridaplaces.js:74 function"},
{(const void*)f2974, "floridaplaces.js:112 callehouse"}, {(const void*)w2974, "floridaplaces.js:112 callehouse"},
{(const void*)f3050, "mooncity.js:38 hanging"},
{(const void*)w3194, "mooncity.js:199 function"},
{(const void*)w3231, "mooncity.js:247 paint"},
{(const void*)f3250, "moonsky.js:39 earth"},
{(const void*)f3362, "dreamview.js:169 fronts13"}, {(const void*)w3362, "dreamview.js:169 fronts13"},
{(const void*)f3389, "japankit.js:144 at14"},
{(const void*)w3486, "japantokyo.js:161 function"},
{(const void*)f3495, "japantokyo.js:174 hh"},
{(const void*)f3587, "japansights.js:55 nakamise"}, {(const void*)w3587, "japansights.js:55 nakamise"},
{(const void*)f3593, "japansights.js:65 gamehall"}, {(const void*)w3593, "japansights.js:65 gamehall"},
{(const void*)f3811, "fans.js:34 P14"},
{(const void*)f3812, "fans.js:35 P14"},
{(const void*)f3818, "fans.js:66 sheetOf"},
{(const void*)w3947, "form3.js:69 function"},
{(const void*)f3973, "form3.js:145 hw"},
{(const void*)f3988, "form3.js:152 uv"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)f4070, "houses.js:15 settle"},
{(const void*)w4168, "meet.js:11 at"},
{(const void*)f4192, "meet.js:18 face4"},
{(const void*)f4226, "meet.js:126 chute"}, {(const void*)w4226, "meet.js:126 chute"},
{(const void*)f4246, "lines.js:23 spot6"},
{(const void*)w4307, "wetland.js:17 function"},
{(const void*)f4342, "skin.js:26 at14"},
{(const void*)w4534, "solid.js:139 function"},
{(const void*)f4585, "traffic.js:156 screen3"},
{(const void*)w4629, "out.js:79 at14"},
{(const void*)w4636, "fleet.js:11 function"},
{(const void*)w4752, "order.js:12 function"},
{(const void*)f4757, "garage.js:4 studio"},
{(const void*)w4797, "stage.js:15 function"},
{(const void*)w5009, "career.js:352 function"},
{(const void*)w5011, "career.js:358 function"},
{(const void*)f5127, "career.js:783 drop3"},
{(const void*)w5150, "career.js:854 function"},
{(const void*)f5169, "career.js:897 swap3"}, {(const void*)w5169, "career.js:897 swap3"},
{(const void*)w5201, "career.js:929 function"},
{(const void*)f5219, "career.js:1061 giveCoupe"}, {(const void*)w5219, "career.js:1061 giveCoupe"},
{(const void*)w5279, "shoprudy.js:39 function"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5530, "shophome.js:67 function"},
{(const void*)w5582, "shopshed.js:130 function"},
{(const void*)w5652, "shopshed.js:226 function"},
{(const void*)f5773, "shopacts.js:34 brakes"}, {(const void*)w5773, "shopacts.js:34 brakes"},
{(const void*)w5788, "shopacts.js:48 function"},
{(const void*)w5803, "shopacts.js:67 function"},
{(const void*)f5865, "shoplife.js:63 weeks3"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)f5955, "shopbig.js:50 party"},
{(const void*)w5974, "shopfilm.js:51 function"},
{(const void*)f5981, "tin.js:23 add10"},
{(const void*)w6021, "main.js:74 function"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)w6216, "draw.js:199 function"},
{(const void*)w6231, "draw.js:237 function"},
{(const void*)w6331, "dials2.js:187 back"},
{(const void*)w6382, "dials2.js:323 function"},
{(const void*)w6439, "dials2.js:449 live"},
{(const void*)w6513, "dials.js:133 constructor"},
{(const void*)w6616, "dials.js:344 back"},
{(const void*)w6639, "dials.js:386 back"},
{(const void*)w6668, "dials.js:419 function"},
{(const void*)w6681, "dials.js:428 live"},
{(const void*)w6733, "dials.js:540 function"},
{(const void*)f6866, "clocks.js:275 w"},
{(const void*)w6932, "beat.js:6 at"},
{(const void*)w7028, "built.js:21 function"},
{(const void*)w7036, "townfolk.js:29 function"},
{(const void*)w7121, "water.js:44 constructor"},
{(const void*)w7151, "germanyview.js:6 area"},
{(const void*)f7343, "alpsview.js:85 veil4"},
{(const void*)w7400, "germanysights.js:4 river2"},
{(const void*)w7486, "germanysights.js:186 function"},
{(const void*)w7500, "germanyland.js:21 foothills"},
{(const void*)w7618, "germanylittles.js:45 whitegate"},
{(const void*)w7677, "europe.js:34 species"},
{(const void*)w7728, "roadcars.js:82 bikes"},
{(const void*)w7735, "roadcars.js:132 function"},
{(const void*)w7870, "roadsolid.js:35 fresh"},
{(const void*)w7888, "roadroom.js:20 past"},
{(const void*)w7919, "roadhand.js:13 lane"},
{(const void*)w7946, "roadhand.js:71 soon"},
{(const void*)w7986, "traffic.js:25 function"},
{(const void*)w8009, "traffic.js:73 patience"},
{(const void*)w8112, "figure.js:82 heavy"},
{(const void*)w8130, "figure.js:100 bow"},
{(const void*)w8169, "figure.js:141 joint"},
{(const void*)w8287, "roadyard.js:25 box3"},
{(const void*)g8330, "stationroom.js:33 pay"}, {(const void*)w8330, "stationroom.js:33 pay"},
{(const void*)w8639, "stationlife.js:105 back"},
{(const void*)w8674, "stationlife.js:150 stories"},
{(const void*)w8705, "stationlife.js:182 spot"},
{(const void*)w8756, "stationlife.js:246 function"},
{(const void*)w8827, "roadsky.js:34 step"},
{(const void*)w8923, "paint.js:90 function"},
{(const void*)w9029, "shopwrecks.js:1 sack"},
{(const void*)w9033, "shopthings.js:1 ENGINES"},
{(const void*)w9095, "roadage.js:42 lost"},
{(const void*)w9110, "roadage.js:53 function"},
{(const void*)w9278, "clouds.js:123 byHand"},
{(const void*)w9292, "weather.js:44 mmh"},
{(const void*)w9345, "wild.js:23 LANDSCAPE"},
{(const void*)w9365, "wild.js:68 trampoline"},
{(const void*)w9396, "wild.js:118 pieces"},
{(const void*)w9402, "wild.js:131 tick"},
{(const void*)w9502, "shopthings.js:29 o"},
{(const void*)w9510, "shopthings.js:36 glow"},
{(const void*)w9593, "shopwrecks.js:4 rest"},
{(const void*)w9699, "light.js:29 function"},
{(const void*)w10222, "nevadaview.js:284 verse"},
{(const void*)f10250, "nevadaview.js:343 mat5"},
{(const void*)w10391, "nevadasights.js:21 liner"},
{(const void*)w10395, "nevadasights.js:22 function"},
{(const void*)f10509, "nevadasights.js:155 bale"},
{(const void*)w10604, "nevadalittles.js:106 boattrailer"},
{(const void*)w10677, "nevadacity.js:6 atRoad"},
{(const void*)w10719, "nevadacity.js:88 rimpoint"},
{(const void*)w10730, "nevadacity.js:113 raftcamp"},
{(const void*)w10766, "africaplants.js:9 umbrella4"},
{(const void*)w10810, "africaplants.js:32 lala"},
{(const void*)w10904, "africalittles.js:68 goats"},
{(const void*)f11040, "stalls.js:9 X"},
{(const void*)w11189, "asiaview.js:68 heads"},
{(const void*)w11193, "asiaview.js:183 cone4"},
{(const void*)w11318, "asiaplaces.js:18 toddy"},
{(const void*)w11354, "asiaplaces.js:176 splitgate"},
{(const void*)w11381, "asiaplaces.js:201 function"},
{(const void*)w11608, "africa.js:166 species"},
{(const void*)w11641, "asiabazaar.js:28 helmets"},
{(const void*)w11745, "floridaview.js:20 royal"},
{(const void*)w11767, "floridaview.js:46 add4"},
{(const void*)w11788, "floridaview.js:152 raceboats"},
{(const void*)w11845, "floridaview.js:223 parasol2"},
{(const void*)w12076, "floridaplaces.js:258 tubers"},
{(const void*)w12103, "floridaplaces.js:290 function"},
{(const void*)w12117, "floridacity.js:9 function"},
{(const void*)w12186, "florida.js:83 species"},
{(const void*)w12207, "grains.js:4 fresh"},
{(const void*)w12221, "moonlock.js:28 function"},
{(const void*)w12241, "moonplace.js:33 soundAt"},
{(const void*)w12255, "moonstamp.js:13 ink"},
{(const void*)w12258, "moonstamp.js:16 box"},
{(const void*)w12269, "moonstamp.js:50 roofing"},
{(const void*)w12333, "moontown.js:50 bed"},
{(const void*)w12340, "moontown.js:57 goal"},
{(const void*)w12382, "moontown.js:106 ramp"},
{(const void*)w12434, "mooncity.js:90 PLAY"},
{(const void*)w12466, "mooncity.js:242 a"},
{(const void*)w12552, "moonsights.js:52 cablelayer"},
{(const void*)w12614, "dreamview.js:99 c4"},
{(const void*)w12617, "dreamview.js:107 deepdish"},
{(const void*)w12671, "dream.js:11 upTo"},
{(const void*)w12762, "japankit.js:119 high2"},
{(const void*)w12828, "japantowns.js:12 bays"},
{(const void*)w12861, "japanplaces.js:29 greenhouses"},
{(const void*)w12862, "japanplaces.js:30 sobaya"},
{(const void*)w12908, "japanplaces.js:74 goldhall"},
{(const void*)w12926, "japanplaces.js:88 passhouse"},
{(const void*)w12940, "japanroad.js:13 posts"},
{(const void*)w13090, "japanview.js:18 road5"},
{(const void*)w13121, "japan.js:30 softly2"},
{(const void*)w13148, "track.js:10 grow"},
{(const void*)w13153, "track.js:28 get"},
{(const void*)w13163, "stamps.js:11 function"},
{(const void*)w13181, "stamps.js:30 go4"},
{(const void*)w13225, "rails.js:15 function"},
{(const void*)w13282, "bridges.js:8 function"},
{(const void*)w13364, "sites.js:119 crowdOn"},
{(const void*)w13374, "sites.js:135 cones"},
{(const void*)w13463, "alive.js:11 function"},
{(const void*)w13518, "moon.js:4 dim7"},
{(const void*)w13562, "moon.js:66 field"},
{(const void*)f13602, "moon.js:96 top2"},
{(const void*)f13780, "moon.js:235 plate5"},
{(const void*)w14145, "scene.js:228 function"},
{(const void*)w14163, "scene.js:246 function"},
{(const void*)w14352, "traffic.js:100 lid"},
{(const void*)w14420, "traffic.js:237 function"},
{(const void*)w14521, "traffic.js:411 nose"},
{(const void*)w14540, "traffic.js:436 nose"},
{(const void*)w14712, "eight.js:17 box5"},
{(const void*)w14863, "young.js:556 front"},
{(const void*)w14875, "young.js:650 rear"},
{(const void*)w14937, "street.js:356 bonnet"},
{(const void*)f14954, "street.js:505 dim12"},
{(const void*)w15044, "tells.js:6 form"},
{(const void*)f15057, "cars3.js:69 g"},
{(const void*)w15136, "cars2.js:337 rear"},
{(const void*)w15236, "hoods.js:91 draw"},
{(const void*)w15241, "hoods.js:98 draw"},
{(const void*)w15294, "out.js:40 function"},
{(const void*)f15361, "mirror.js:24 back5"},
{(const void*)w15404, "moonview.js:5 sh2"},
{(const void*)w15513, "others.js:59 glow"},
{(const void*)w15588, "view.js:54 function"},
{(const void*)w15620, "view.js:87 function"},
{(const void*)f15746, "eight.js:76 tube7"},
{(const void*)w15821, "cab.js:44 function"},
{(const void*)w15830, "cab.js:61 function"},
{(const void*)w15834, "cab.js:72 function"},
{(const void*)w15845, "glass.js:3 css7"},
{(const void*)w15861, "crash.js:1 Wreck"},
{(const void*)w15869, "heat.js:5 SOFT5"},
{(const void*)w15912, "scene.js:140 grab"},
{(const void*)w15962, "scene.js:293 pick"},
{(const void*)w16010, "scene.js:520 behind"},
{(const void*)w16042, "scene.js:615 cheer"},
{(const void*)f16045, "scene.js:617 X"},
{(const void*)w16063, "scene.js:678 rings"},
{(const void*)w16107, "crash.js:120 blaze"},
{(const void*)w16141, "ride.js:52 brow"},
{(const void*)w16272, "garage.js:51 function"},
{(const void*)w16340, "crowd.js:143 crashed"},
{(const void*)w16493, "surroundlife.js:84 function"},
{(const void*)w16568, "surroundlife.js:163 function"},
{(const void*)w16641, "surroundlife.js:212 function"},
{(const void*)w16671, "surround.js:60 function"},
{(const void*)w16717, "surround.js:108 function"},
{(const void*)w16764, "surround.js:160 function"},
{(const void*)w16786, "surround.js:166 function"},
{(const void*)w16805, "surround.js:190 function"},
{(const void*)w16850, "surround.js:259 signs"},
{(const void*)w16933, "station.js:147 drop"},
{(const void*)f16974, "station.js:225 rnd5"},
{(const void*)w17020, "announcer.js:31 second"},
{(const void*)w17075, "announcer.js:88 speaker"},
{(const void*)w17077, "announcer.js:91 function"},
{(const void*)w17104, "announcer.js:113 function"},
{(const void*)f17134, "stage.js:45 say5"},
{(const void*)w17143, "stage.js:72 says"},
{(const void*)w17221, "venue.js:54 wires"},
{(const void*)f17289, "venue.js:156 X"},
{(const void*)w17308, "venue.js:168 function"},
{(const void*)w17318, "venue.js:184 word"},
{(const void*)w17362, "tour.js:18 clamp26"},
{(const void*)w17505, "pad.js:30 yes"},
{(const void*)w17514, "pad.js:41 function"},
{(const void*)w17633, "story.js:168 tease"},
{(const void*)w17783, "story.js:426 log"},
{(const void*)w17855, "career.js:77 carName"},
{(const void*)w17897, "career.js:202 function"},
{(const void*)w17993, "career.js:407 function"},
{(const void*)w18104, "career.js:548 shift"},
{(const void*)w18193, "career.js:634 on"},
{(const void*)w18374, "career.js:1023 function"},
{(const void*)w18685, "shopollie.js:36 function"},
{(const void*)w18802, "shopollie.js:184 function"},
{(const void*)w18806, "shopollie.js:184 function"},
{(const void*)w18884, "shopdrive.js:61 function"},
{(const void*)w19026, "shophome.js:139 function"},
{(const void*)w19047, "shopshed.js:5 rng6"},
{(const void*)w19090, "shopshed.js:72 function"},
{(const void*)w19128, "shopshed.js:111 no"},
{(const void*)w19457, "shop.js:57 function"},
{(const void*)w19502, "shop.js:101 still"},
{(const void*)w19521, "shop.js:116 function"},
{(const void*)w19654, "shopbig.js:67 play"},
{(const void*)w19828, "firstevening.js:93 canvas"},
{(const void*)w19914, "tin.js:35 last2"},
{(const void*)w19948, "tin.js:95 slips"},
{(const void*)w19989, "lastweek.js:54 function"},
{(const void*)w20004, "lastweek.js:79 function"},
{(const void*)w20036, "weekcard.js:52 function"},
{(const void*)w20278, "storyart.js:41 chair2"},
{(const void*)w20320, "storyart.js:84 function"},
{(const void*)w20325, "storyart.js:89 stopped"},
{(const void*)w20355, "storyart.js:99 function"},
{(const void*)w20448, "storyart.js:142 function"},
{(const void*)w20449, "storyart.js:143 pier"},
{(const void*)w20517, "storyart.js:187 glass"},
{(const void*)w20779, "careerview.js:140 function"},
{(const void*)w20834, "careerview.js:197 function"},
{(const void*)w20936, "main.js:35 function"},
{(const void*)w20956, "main.js:85 function"},
{(const void*)w20968, "main.js:110 oldBest"},
{(const void*)w21084, "main.js:300 function"},
{(const void*)w21090, "main.js:300 peek"},
{(const void*)w21124, "main.js:338 showName"},
{(const void*)w21140, "main.js:355 talks"},
{(const void*)w21266, "main.js:474 pick"},
{(const void*)w21315, "main.js:499 on"},
{(const void*)w21356, "main.js:505 function"},
{(const void*)w21360, "main.js:507 function"},
{(const void*)w21390, "main.js:665 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
