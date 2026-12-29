#include "game.hpp"
// leg3 7575
Value f43(double d_6760, double s2_6732, double co_6733, bool back4_6728, Value o_6726, double sway_6740, double hip_6734, Value L2_6736) { 
double swing3_6761 = ((d_6760 > 0.0) ? s2_6732 : (-s2_6732)); double lift6_6762 = (Jmax(0.0, ((d_6760 > 0.0) ? co_6733 : (-co_6733))) * 0.12); double X_6763 = (d_6760 * 0.09); double y_6764 = ((0.05 + lift6_6762) + (((back4_6728 ? 0.045 : (-0.02)) * swing3_6761) * 0.6)); double kx2_6765 = (X_6763 * 1.12); double ky2_6766 = (0.46 + (lift6_6762 * 0.55)); Value bare6_6767 = ({ const Value t422 = get(o_6726, NM(123), SITE(367)); truthy(t422) ? t422 : get(o_6726, NM(120), SITE(368)); });
(void)({ Value t423 = listed({listed({Value(((d_6760 * 0.085) + sway_6740)), Value((hip_6734 - 0.03))}), listed({Value(kx2_6765), Value(ky2_6766)}), listed({Value(X_6763), Value(y_6764)})}); f40(t423, 0.125, (truthy(bare6_6767) ? get(o_6726, NM(115), SITE(369)) : get(o_6726, NM(113), SITE(370))), L2_6736); });
if (truthy(get(o_6726, NM(123), SITE(371)))) {
(void)({ Value t424 = listed({listed({Value(((d_6760 * 0.085) + sway_6740)), Value((hip_6734 - 0.03))}), listed({Value(kx2_6765), Value((ky2_6766 + 0.05))})}); f40(t424, 0.15, get(o_6726, NM(113), SITE(372)), L2_6736); });
}
(void)({ Value t426 = listed({listed({Value(X_6763), Value((y_6764 - 0.005))}), listed({Value((X_6763 + (d_6760 * 0.02))), Value(((y_6764 - 0.02) - (back4_6728 ? 0.0 : 0.015)))})}); f40(t426, 0.085, ({ const Value t425 = get(o_6726, NM(116), SITE(373)); truthy(t425) ? t425 : TX(54); }), L2_6736); });
return undefined;
}
// panes 8422
Value w110(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value X_7185 = c.fn->held_()[1]; const Value dir_7180 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const Value c2_7174 = c.fn->held_()[4]; const Value css11_7175 = c.fn->held_()[5]; const Value mixc14_7176 = c.fn->held_()[6]; const Value L2_7177 = c.fn->held_()[7]; const Value col_7190 = c.fn->held_()[8]; const Value x_7181 = c.fn->held_()[9]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7269 = c[0]; Value b_7270 = c[1]; Value nx_7271 = c[2]; Value ny_7272 = c[3]; Value dx_7273 = c[4]; Value dy_7274 = c[5]; Value w_7275 = c[6]; Value h4_7276 = c[7]; Value t1023 = c[8]; if (t1023.undef()) t1023 = Value(1.0); Value seed2_7277 = t1023; Value t1024 = c[9]; if (t1024.undef()) t1024 = Value(object()); Value q2_7278 = t1024; 
if (((m3_7179 * num(w_7275)) < 0.34)) {
return undefined;
}
bool big3_7279 = ((num(nx_7271) * num(ny_7272)) > 14.0); double G15_7280 = (big3_7279 ? 7.0 : (num(nx_7271) * num(ny_7272))); double W8_7281 = Jmax(0.9, (num(w_7275) * m3_7179)); double H6_7282 = Jmax(0.9, (num(h4_7276) * m3_7179)); Value at14_7283 = Value(array());
{ double e_7284 = 0.0;
for (; ({ double t1026 = e_7284; (t1026 < (num(nx_7271) * num(ny_7272))); }); (e_7284 = (e_7284 + 1.0))) {
if ((!truthy(get(q2_7278, NM(14), SITE(703))) || ({ Value t1028 = ({ const Value t1027[] = {seed2_7277, Value(500.0), Value(e_7284)}; call(G.hash_29, undefined, t1027, uint32_t(3)); }); less(t1028, get(q2_7278, NM(14), SITE(704)), 0); }))) {
(void)({ const Value t1029 = at14_7283; ({ const Value t1030[] = {listed({f93(({ Value t1031 = add(a2_7269, Value((Jmod(e_7284, num(nx_7271)) * num(dx_7273)))); add(t1031, (less(dir_7180, Value(0.0), 0) ? w_7275 : Value(0.0))); }), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(add(b_7270, Value((double(i32((e_7284 / num(nx_7271))) | i32(0.0)) * num(dy_7274)))), h4_7276), y_7182, m3_7179)), Value((big3_7279 ? double(i32((num(({ const Value t1032[] = {seed2_7277, Value(501.0), Value(e_7284)}; call(G.hash_29, undefined, t1032, uint32_t(3)); })) * G15_7280)) | i32(0.0)) : e_7284))})}; invoke(t1029, NM(5), SITE(705), t1030, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_7283, SITE(706)))) {
return undefined;
}
(void)({ const Value t1033 = c2_7174; invoke(t1033, NM(141), SITE(707), nullptr, uint32_t(0)); });
for (Walk t1034(at14_7283); t1034.next();) { const Value t1035 = listOf(t1034.now()); Value u_7285 = element(t1035, 0.0); Value v_7286 = element(t1035, 1.0);
(void)({ const Value t1036 = c2_7174; ({ const Value t1037[] = {u_7285, v_7286, Value(W8_7281), Value(H6_7282)}; invoke(t1036, NM(235), SITE(708), t1037, uint32_t(4)); }); });
}
(void)({ const Value t1043 = ({ const Value t1038[] = {({ const Value t1039[] = {({ const Value t1040 = L2_7177; ({ const Value t1041[] = {({ const Value t1042 = get(q2_7278, NM(236), SITE(709)); truthy(t1042) ? t1042 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1040, NM(237), SITE(710), t1041, uint32_t(1)); }); }), get(L2_7177, NM(63), SITE(711)), Value(0.3)}; call(mixc14_7176, undefined, t1039, uint32_t(3)); })}; call(css11_7175, undefined, t1038, uint32_t(1)); }); set(c2_7174, NM(49), t1043, SITE(712)); t1043; });
(void)({ const Value t1044 = c2_7174; invoke(t1044, NM(143), SITE(713), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1045 = get(q2_7278, NM(238), SITE(714)); !truthy(t1045) ? t1045 : Value(((m3_7179 * num(w_7275)) > 5.0)); }))) {
{
(void)({ const Value t1046 = f95(get(q2_7278, NM(238), SITE(715)), mat5_7184); set(c2_7174, NM(140), t1046, SITE(716)); t1046; });
(void)({ const double t1047 = Jmax(0.7, (0.09 * m3_7179)); set(c2_7174, NM(144), Value(t1047), SITE(717)); t1047; });
(void)({ const Value t1048 = c2_7174; invoke(t1048, NM(145), SITE(718), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_7177, NM(189), SITE(719)), Value(0.01), 0)) {
return undefined;
}
{ double g_7287 = 0.0;
for (; (g_7287 < G15_7280); (g_7287 = (g_7287 + 1.0))) {
{
Value on13_7288 = (truthy(get(q2_7278, NM(240), SITE(722))) ? ({ const Value t1050 = L2_7177; ({ const Value t1051[] = {({ const Value t1052[] = {seed2_7277, Value(502.0)}; call(G.hash_29, undefined, t1052, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1050, NM(81), SITE(720), t1051, uint32_t(4)); }); }) : ({ const Value t1053 = L2_7177; ({ const Value t1054[] = {({ const Value t1055[] = {seed2_7277, Value(503.0), Value(g_7287)}; call(G.hash_29, undefined, t1055, uint32_t(3)); }), ({ const Value t1056[] = {seed2_7277, Value(504.0), Value(g_7287)}; call(G.hash_29, undefined, t1056, uint32_t(3)); })}; invoke(t1053, NM(239), SITE(721), t1054, uint32_t(2)); }); }));
if (less(on13_7288, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1057 = c2_7174; invoke(t1057, NM(141), SITE(723), nullptr, uint32_t(0)); });
for (Walk t1058(at14_7283); t1058.next();) { const Value t1059 = listOf(t1058.now()); Value u_7289 = element(t1059, 0.0); Value v_7290 = element(t1059, 1.0); Value e_7291 = element(t1059, 2.0);
if (equal(e_7291, Value(g_7287))) {
(void)({ const Value t1060 = c2_7174; ({ const Value t1061[] = {u_7289, v_7290, Value(W8_7281), Value(H6_7282)}; invoke(t1060, NM(235), SITE(724), t1061, uint32_t(4)); }); });
}
}
(void)({ const Value t1065 = ({ const Value t1062[] = {({ const Value t1063 = get(q2_7278, NM(241), SITE(725)); truthy(t1063) ? t1063 : G.WARM3_275; }), Value((num(({ const Value t1064 = get(q2_7278, NM(242), SITE(726)); truthy(t1064) ? t1064 : Value(0.9); })) * num(on13_7288)))}; call(css11_7175, undefined, t1062, uint32_t(2)); }); set(c2_7174, NM(49), t1065, SITE(727)); t1065; });
(void)({ const Value t1066 = c2_7174; invoke(t1066, NM(143), SITE(728), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 11155
Value f199(Value a2_8133, Value x_8098, Value m3_8100) { 
return add(x_8098, Value((num(a2_8133) * num(m3_8100))));
}
// strip4 12872
Value f220(double z1_8310, double h1_8311, double z2_8312, double h22_8313, Value col_8314, Value line8_8315, Value c2_8291, double n3_8303, Value XS_8302, Value PX_8296, Value PY_8297, Value css11_8292, Value K_8288, Value world_8295) { if (missing(line8_8315)) line8_8315 = Value(true); 
(void)({ const Value t3267 = c2_8291; invoke(t3267, NM(141), SITE(2144), nullptr, uint32_t(0)); });
{ double i_8316 = 0.0;
for (; (i_8316 <= n3_8303); (i_8316 = (i_8316 + 1.0))) {
{
Value X_8317 = element(XS_8302, i_8316);
(void)({ const Value t3269 = c2_8291; ({ const Value t3270[] = {({ const Value t3271[] = {X_8317, Value(z1_8310)}; call(PX_8296, undefined, t3271, uint32_t(2)); }), ({ const Value t3272[] = {add(f219(X_8317, world_8295), Value(h1_8311)), Value(z1_8310)}; call(PY_8297, undefined, t3272, uint32_t(2)); })}; invoke(t3269, NM(147), SITE(2145), t3270, uint32_t(2)); }); });
}
} }
{ double i_8318 = n3_8303;
for (; (i_8318 >= 0.0); (i_8318 = (i_8318 - 1.0))) {
{
Value X_8319 = element(XS_8302, i_8318);
(void)({ const Value t3274 = c2_8291; ({ const Value t3275[] = {({ const Value t3276[] = {X_8319, Value(z2_8312)}; call(PX_8296, undefined, t3276, uint32_t(2)); }), ({ const Value t3277[] = {add(f219(X_8319, world_8295), Value(h22_8313)), Value(z2_8312)}; call(PY_8297, undefined, t3277, uint32_t(2)); })}; invoke(t3274, NM(147), SITE(2146), t3275, uint32_t(2)); }); });
}
} }
(void)({ const Value t3278 = c2_8291; invoke(t3278, NM(146), SITE(2147), nullptr, uint32_t(0)); });
(void)({ const Value t3280 = ({ const Value t3279[] = {col_8314}; call(css11_8292, undefined, t3279, uint32_t(1)); }); set(c2_8291, NM(49), t3280, SITE(2148)); t3280; });
(void)({ const Value t3281 = c2_8291; invoke(t3281, NM(143), SITE(2149), nullptr, uint32_t(0)); });
if (truthy(line8_8315)) {
{
(void)({ const Value t3282 = get(K_8288, NM(205), SITE(2150)); set(c2_8291, NM(140), t3282, SITE(2151)); t3282; });
(void)({ const double t3283 = 0.9; set(c2_8291, NM(144), Value(t3283), SITE(2152)); t3283; });
(void)({ const Value t3284 = c2_8291; invoke(t3284, NM(145), SITE(2153), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14882
Value w248(const Call& c) { (void)c;     Value v_8542 = c[0]; 
return Value(Jmin(240.0, num(add(v_8542, Value(26.0)))));
}
// function 17119
Value w287(const Call& c) { (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value L2_8730 = c.fn->held_()[1];  Value __8904 = c[0]; Value i_8905 = c[1]; Value l_8906 = c[2]; 
return Value((({ Value t4586 = ({ Value t4585 = add(i_8905, Value(0.5)); add(t4585, ({ const Value t4583 = r_8728; ({ const Value t4584[] = {Value((-0.14)), Value(0.14)}; invoke(t4583, NM(410), SITE(2872), t4584, uint32_t(2)); }); })); }); (num(t4586) / num(lengthOf(l_8906, SITE(2873)))); }) * num(L2_8730)));
}
// again3 17178
Value f300(Value what_8947, Value x2_8948, Value put__8777) { 
return ({ const Value t4635 = put__8777; ({ const Value t4636[] = {Value(function(w301, "", 1, {what_8947, x2_8948}, 2))}; invoke(t4635, NM(8), SITE(2910), t4636, uint32_t(1)); }); });
}
// function 16890
Value w332(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9058 = c.fn->held_()[1]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_9059 = element(JOURNEYS_8662->v, f329(j_9058, JOURNEYS_8662, seed2_8658)); Value raw_9060 = ({ const Value t4755 = list5_9059; ({ const Value t4756[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8658), 0), j_9058}, 2))}; invoke(t4755, NM(41), SITE(3016), t4756, uint32_t(1)); }); }); Value sum5_9061 = ({ const Value t4757 = raw_9060; ({ const Value t4758[] = {Value(function(w334, "", 2, {}, 2))}; invoke(t4757, NM(478), SITE(3017), t4758, uint32_t(1)); }); }); Value out8_9062 = Value(array());
Box* s2_9063 = box(Value((num(j_9058) * G.J2_543)));
(void)({ const Value t4759 = list5_9059; ({ const Value t4760[] = {Value(function(w335, "", 2, {raw_9060, sum5_9061, out8_9062, Value(reinterpret_cast<uint64_t>(s2_9063), 0), j_9058}, 2))}; invoke(t4759, NM(12), SITE(3018), t4760, uint32_t(1)); }); });
(void)({ Value t4764 = element(out8_9062, (num(lengthOf(out8_9062, SITE(3021))) - 1.0)); ({ const double t4763 = ({ double t4762 = ({ Value t4761 = add(j_9058, Value(1.0)); (num(t4761) * G.J2_543); }); (t4762 - num(get(element(out8_9062, (num(lengthOf(out8_9062, SITE(3019))) - 1.0)), NM(78), SITE(3020)))); }); set(t4764, NM(154), Value(t4763), SITE(3022)); t4763; }); });
return out8_9062;
}
// function 16928
Value w358(const Call& c) { (void)c;   const Value key7_9116 = c.fn->held_()[0];  Value q2_9118 = c[0]; 
return Value(equal(f355(element(q2_9118, 0.0)), key7_9116));
}
// chapter2 17296
Value f367(double id_9135, Box* chapters_8670, Box* build8_8694) { 
return f326(chapters_8670->v, Value(id_9135), build8_8694->v, 40.0);
}
// function 18570
Value w459(const Call& c) { (void)c;   const Value c2_9728 = c.fn->held_()[0];  Value p_9745 = c[0]; Value i_9746 = c[1]; 
return ({ const Value t6136 = c2_9728; const Value t6137 = element(t6136, (truthy(i_9746) ? TX(89) : TX(90))); ({ const Value t6138[] = {element(p_9745, 0.0), element(p_9745, 1.0)}; call(t6137, t6136, t6138, uint32_t(2)); }); });
}
// function 22646
Value w510(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value Rh_10094 = c.fn->held_()[2]; const Value L2_10085 = c.fn->held_()[3];   
return f514(kit5_10079, get(o_10049, NM(10), SITE(4829)), Rh_10094, false, L2_10085);
}
// limb2 23374
Value f609(Value c2_10262, Value p_10263, Value w_10264) { Globals& G = *now_; 
Value n3_10265 = lengthOf(p_10263, SITE(5073)); Value L2_10266 = Value(array()); Value R3_10267 = Value(array());
{ double i_10270 = 0.0;
for (; less(Value(i_10270), n3_10265, 0); (i_10270 = (i_10270 + 1.0))) {
{
Value a2_10271 = element(p_10263, ({ const Value t7745[] = {Value(0.0), Value((i_10270 - 1.0))}; call(G.max3_731, undefined, t7745, uint32_t(2)); })); Value b_10272 = element(p_10263, ({ const Value t7746[] = {Value((num(n3_10265) - 1.0)), Value((i_10270 + 1.0))}; call(G.min3_730, undefined, t7746, uint32_t(2)); })); Value d_10273 = ({ const Value t7750 = ({ const Value t7747[] = {Value(({ Value t7748 = element(b_10272, 0.0); (num(t7748) - num(element(a2_10271, 0.0))); })), Value(({ Value t7749 = element(b_10272, 1.0); (num(t7749) - num(element(a2_10271, 1.0))); }))}; call(G.hypot3_735, undefined, t7747, uint32_t(2)); }); truthy(t7750) ? t7750 : Value(0.000001); }); double u_10274 = ({ double t7752 = ((-({ Value t7751 = element(b_10272, 1.0); (num(t7751) - num(element(a2_10271, 1.0))); })) / num(d_10273)); (t7752 * num(element(w_10264, i_10270))); }); double v_10275 = ({ double t7754 = (({ Value t7753 = element(b_10272, 0.0); (num(t7753) - num(element(a2_10271, 0.0))); }) / num(d_10273)); (t7754 * num(element(w_10264, i_10270))); });
(void)({ const Value t7755 = L2_10266; ({ const Value t7756[] = {listed({add(element(element(p_10263, i_10270), 0.0), Value(u_10274)), add(element(element(p_10263, i_10270), 1.0), Value(v_10275))})}; invoke(t7755, NM(5), SITE(5074), t7756, uint32_t(1)); }); });
(void)({ const Value t7757 = R3_10267; ({ const Value t7758[] = {listed({Value((num(element(element(p_10263, i_10270), 0.0)) - u_10274)), Value((num(element(element(p_10263, i_10270), 1.0)) - v_10275))})}; invoke(t7757, NM(5), SITE(5075), t7758, uint32_t(1)); }); });
}
} }
Value q2_10268 = ({ Arr* t7759 = array(2); spread(t7759, L2_10266); spread(t7759, ({ const Value t7760 = R3_10267; invoke(t7760, NM(187), SITE(5076), nullptr, uint32_t(0)); })); Value{t7759}; }); Value k_10269 = lengthOf(q2_10268, SITE(5077));
(void)({ const Value t7761 = c2_10262; ({ const Value t7762[] = {Value((num(({ Value t7763 = element(element(q2_10268, 0.0), 0.0); add(t7763, element(element(q2_10268, (num(k_10269) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7764 = element(element(q2_10268, 0.0), 1.0); add(t7764, element(element(q2_10268, (num(k_10269) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7761, NM(148), SITE(5078), t7762, uint32_t(2)); }); });
{ double i_10276 = 0.0;
for (; less(Value(i_10276), k_10269, 0); (i_10276 = (i_10276 + 1.0))) {
{
Value a2_10277 = element(q2_10268, i_10276); Value b_10278 = element(q2_10268, Jmod((i_10276 + 1.0), num(k_10269)));
(void)({ const Value t7766 = c2_10262; ({ const Value t7767[] = {element(a2_10277, 0.0), element(a2_10277, 1.0), Value((num(({ Value t7768 = element(a2_10277, 0.0); add(t7768, element(b_10278, 0.0)); })) / 2.0)), Value((num(({ Value t7769 = element(a2_10277, 1.0); add(t7769, element(b_10278, 1.0)); })) / 2.0))}; invoke(t7766, NM(329), SITE(5079), t7767, uint32_t(4)); }); });
}
} }
(void)({ const Value t7770 = c2_10262; invoke(t7770, NM(146), SITE(5080), nullptr, uint32_t(0)); });
return undefined;
}
// function 25328
Value w676(const Call& c) { (void)c;   Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10864 = c.fn->held_()[1]; Box* A3_10884 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10856 = c.fn->held_()[3]; const Value f3_10928 = c.fn->held_()[4];  Value g_10929 = c[0]; 
Value k_10930 = c2_10849->v;
(void)(A3_10884->v = (equal(g_10929, c2_10849->v) ? al_10864 : Value(1.0)));
(void)(c2_10849->v = g_10929);
(void)({ const Value t10369 = K_10856; ({ const Value t10370[] = {g_10929}; invoke(t10369, NM(81), SITE(6634), t10370, uint32_t(1)); }); });
(void)call(f3_10928, undefined, nullptr, uint32_t(0));
(void)(c2_10849->v = k_10930);
(void)({ const Value t10371 = K_10856; ({ const Value t10372[] = {k_10930}; invoke(t10371, NM(81), SITE(6635), t10372, uint32_t(1)); }); });
return undefined;
}
// ear 25826
Value f691(double a2_11083, double d_11084, Value K_11026, Value o_11025, Value c2_11021, Value base9_11029, Value fine_11031, Value tip2_11041, Value near13_11030) { Globals& G = *now_; 
double L2_11085 = (truthy(({ const Value t10968 = get(K_11026, NM(813), SITE(6952)); truthy(t10968) ? t10968 : get(o_11025, NM(819), SITE(6953)); })) ? 0.13 : 0.185); Value dx_11086 = ({ const Value t10969[] = {Value(a2_11083)}; call(G.cos4_781, undefined, t10969, uint32_t(1)); }); Value dy_11087 = ({ const Value t10970[] = {Value(a2_11083)}; call(G.sin4_780, undefined, t10970, uint32_t(1)); }); double nx_11088 = (-num(dy_11087)); Value ny_11089 = dx_11086; double X_11090 = ((-0.012) + d_11084); double Y_11091 = 0.058; double w_11092 = 0.0265; Value g_11094 = Value(function(w693, "g", 1, {c2_11021}, 2));
(void)({ const Value t10971 = c2_11021; invoke(t10971, NM(141), SITE(6954), nullptr, uint32_t(0)); });
(void)({ const Value t10972[] = {TX(90), f692(0.0, (-0.45), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10972, uint32_t(2)); });
(void)({ const Value t10973[] = {TX(603), f692(0.3, (-1.15), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.75, (-1.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(1.0, (-0.05), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10973, uint32_t(4)); });
(void)({ const Value t10974[] = {TX(603), f692(0.8, 0.95, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.35, 1.1, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.0, 0.5, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10974, uint32_t(4)); });
(void)({ const Value t10975 = c2_11021; invoke(t10975, NM(146), SITE(6955), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = K_11026; invoke(t10976, NM(313), SITE(6956), nullptr, uint32_t(0)); });
(void)({ const Value t10977 = K_11026; ({ const Value t10978[] = {(truthy(d_11084) ? ({ const Value t10979[] = {base9_11029, TX(445), Value(0.26)}; call(G.blend2_742, undefined, t10979, uint32_t(3)); }) : base9_11029)}; invoke(t10977, NM(143), SITE(6957), t10978, uint32_t(1)); }); });
if (truthy(fine_11031)) {
{
if (!truthy(get(o_11025, NM(819), SITE(6958)))) {
{
(void)({ const Value t10980 = c2_11021; invoke(t10980, NM(141), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10981[] = {TX(90), f692(0.74, (-0.98), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10981, uint32_t(2)); });
(void)({ const Value t10982[] = {TX(604), f692(0.92, (-0.62), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(1.0, (-0.05), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10982, uint32_t(3)); });
(void)({ const Value t10983[] = {TX(604), f692(0.9, 0.5, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.74, 0.8, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10983, uint32_t(3)); });
(void)({ const Value t10984[] = {TX(604), f692(0.82, 0.0, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.74, (-0.98), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10984, uint32_t(3)); });
(void)({ const Value t10985 = K_11026; ({ const Value t10986[] = {tip2_11041}; invoke(t10985, NM(143), SITE(6960), t10986, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10987 = near13_11030; !truthy(t10987) ? t10987 : Value(!truthy(d_11084)); }))) {
{
(void)({ const Value t10988 = c2_11021; invoke(t10988, NM(141), SITE(6961), nullptr, uint32_t(0)); });
(void)({ const Value t10989[] = {TX(90), f692(0.08, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10989, uint32_t(2)); });
(void)({ const Value t10990[] = {TX(604), f692(0.45, (-0.85), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.8, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10990, uint32_t(3)); });
(void)({ const Value t10991[] = {TX(604), f692(0.45, 0.35, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.08, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10991, uint32_t(3)); });
(void)({ const Value t10992 = K_11026; ({ const Value t10993[] = {({ const Value t10994[] = {base9_11029, TX(605), Value(0.45)}; call(G.blend2_742, undefined, t10994, uint32_t(3)); })}; invoke(t10992, NM(143), SITE(6962), t10993, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// shopCard 27477
Value f777(Value K_11671, Value i_11672, bool shop2_11673) { Globals& G = *now_; 
const Value t12411 = K_11671; needObject(t12411); Value css11_11674 = get(t12411, NM(198), SITE(7933)); Value mixc14_11675 = get(t12411, NM(199), SITE(7934)); Value L2_11676 = get(t12411, NM(154), SITE(7935)); Value line8_11677 = get(t12411, NM(204), SITE(7936)); Value c2_11678 = get(t12411, NM(110), SITE(7937)); Value world_11679 = get(t12411, NM(101), SITE(7938)); Value ink_11680 = ({ const Value t12412[] = {({ const Value t12413[] = {line8_11677, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11675, undefined, t12413, uint32_t(3)); }), Value(0.9)}; call(css11_11674, undefined, t12412, uint32_t(2)); }); Value box10_11681 = f764(K_11671, i_11672, ink_11680); Value look7_11682 = ({ const Value t12414 = get(get(world_11679, NM(63), SITE(7939)), NM(501), SITE(7940)); truthy(t12414) ? t12414 : Value(object()); }); Value own8_11683 = ({ const Value t12416 = ({ Value t12415 = G.LOOK3_933; element(t12415, get(i_11672, NM(70), SITE(7941))); }); truthy(t12416) ? t12416 : get(G.LOOK3_933, NM(501), SITE(7942)); }); Value T4_11684 = ({ const Value t12417[] = {K_11671, i_11672, look7_11682, ink_11680}; call(G.tint_918, undefined, t12417, uint32_t(4)); });
(void)({ const Value t12418 = Value(function(w778, "", 1, {world_11679, i_11672, K_11671, T4_11684, box10_11681}, 2)); set(T4_11684, NM(398), t12418, SITE(7943)); t12418; });
(void)({ const Value t12419 = c2_11678; invoke(t12419, NM(54), SITE(7944), nullptr, uint32_t(0)); });
if (shop2_11673) {
(void)({ const Value t12421 = ({ const Value t12420 = get(look7_11682, NM(337), SITE(7945)); truthy(t12420) ? t12420 : get(own8_11683, NM(337), SITE(7946)); }); ({ const Value t12422[] = {K_11671, i_11672, ({ const Value t12423[] = {get(G.AT_915, NM(337), SITE(7947))}; call(box10_11681, undefined, t12423, uint32_t(1)); }), T4_11684}; call(t12421, undefined, t12422, uint32_t(4)); }); });
} else {
(void)({ const Value t12425 = ({ const Value t12424 = get(look7_11682, NM(457), SITE(7948)); truthy(t12424) ? t12424 : G.price_5550; }); ({ const Value t12426[] = {K_11671, i_11672, ({ const Value t12427[] = {Value(26.3)}; call(box10_11681, undefined, t12427, uint32_t(1)); }), T4_11684, Value((-58.0))}; call(t12425, undefined, t12426, uint32_t(5)); }); });
}
(void)({ const Value t12428 = c2_11678; invoke(t12428, NM(61), SITE(7949), nullptr, uint32_t(0)); });
return undefined;
}
// P14 28051
Value f793(double X2_11764, double h4_11765, Value zz_11766, Value K_11745, Value i_11746) { 
return listed({({ const Value t12637 = K_11745; ({ const Value t12638[] = {add(get(i_11746, NM(64), SITE(8109)), Value(X2_11764)), zz_11766}; invoke(t12637, NM(268), SITE(8110), t12638, uint32_t(2)); }); }), ({ const Value t12639 = K_11745; ({ const Value t12640[] = {add(({ const Value t12641 = get(K_11745, NM(101), SITE(8111)); ({ const Value t12642[] = {add(get(i_11746, NM(64), SITE(8112)), Value(X2_11764))}; invoke(t12641, NM(344), SITE(8113), t12642, uint32_t(1)); }); }), Value(h4_11765)), zz_11766}; invoke(t12639, NM(269), SITE(8114), t12640, uint32_t(2)); }); })});
}
// function 28342
Value w839(const Call& c) { (void)c;   const Value a2_11970 = c.fn->held_()[0]; const Value b_11971 = c.fn->held_()[1];  Value y_11975 = c[0]; 
return listed({listed({a2_11970, y_11975}), listed({b_11971, y_11975})});
}
// n 29002
Value w913(const Call& c) { (void)c;     Value S37_12178 = c[0]; 
return ({ const Value t14190 = S37_12178; ({ const Value t14191[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14190, NM(899), SITE(9013), t14191, uint32_t(3)); }); });
}
// function 29200
Value w944(const Call& c) { (void)c;   const Value S37_12234 = c.fn->held_()[0];  Value a2_12241 = c[0]; 
const Value t14630 = listOf(f943(S37_12234)); Value p_12242 = element(t14630, 0.0); Value q2_12243 = element(t14630, 1.0);
return ({ const Value t14631 = a2_12241; ({ const Value t14632[] = {p_12242, ({ const Value t14633 = S37_12234; ({ const Value t14634[] = {Value(5.0), Value(10.0)}; invoke(t14633, NM(97), SITE(9315), t14634, uint32_t(2)); }); }), made(SHAPE(98), {q2_12243})}; invoke(t14631, NM(902), SITE(9316), t14632, uint32_t(3)); }); });
}
// function 29234
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12252 = c[0]; 
Value a2_12253 = ({ const Value t14676 = S37_12252; ({ const Value t14677[] = {TX(876), TX(35)}; invoke(t14676, NM(900), SITE(9345), t14677, uint32_t(2)); }); }); Value b_12254 = ({ const Value t14678 = S37_12252; ({ const Value t14679[] = {({ const Value t14680 = S37_12252; ({ const Value t14681[] = {TX(934), TX(711), TX(662)}; invoke(t14680, NM(899), SITE(9346), t14681, uint32_t(3)); }); }), TX(35)}; invoke(t14678, NM(900), SITE(9347), t14679, uint32_t(2)); }); });
(void)({ const Value t14682 = b_12254; const Value t14684 = get(t14682, NM(0), SITE(9348)); const double t14685 = (num(t14684) - 0.8); set(t14682, NM(0), Value(t14685), SITE(9349)); t14685; });
(void)(co_await Each{({ const Value t14686 = S37_12252; ({ const Value t14687[] = {({ const Value t14688 = a2_12253; ({ const Value t14689[] = {Value((num(get(S37_12252, NM(0), SITE(9350))) - 0.4)), get(S37_12252, NM(88), SITE(9351))}; invoke(t14688, NM(898), SITE(9352), t14689, uint32_t(2)); }); }), ({ const Value t14690 = b_12254; ({ const Value t14691[] = {add(get(S37_12252, NM(0), SITE(9353)), Value(0.3)), get(S37_12252, NM(88), SITE(9354))}; invoke(t14690, NM(898), SITE(9355), t14691, uint32_t(2)); }); })}; invoke(t14686, NM(240), SITE(9356), t14687, uint32_t(2)); }); })});
(void)({ const double t14692 = 1.0; set(a2_12253, NM(96), Value(t14692), SITE(9357)); t14692; });
(void)({ const double t14693 = 1.0; set(b_12254, NM(96), Value(t14693), SITE(9358)); t14693; });
(void)(co_await Each{({ const Value t14694 = S37_12252; ({ const Value t14695[] = {({ const Value t14696 = a2_12253; ({ const Value t14697[] = {TX(682), Value(6.0)}; invoke(t14696, NM(902), SITE(9359), t14697, uint32_t(2)); }); }), ({ const Value t14698 = b_12254; ({ const Value t14699[] = {TX(782), Value(6.0)}; invoke(t14698, NM(902), SITE(9360), t14699, uint32_t(2)); }); })}; invoke(t14694, NM(240), SITE(9361), t14695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14700 = S37_12252; ({ const Value t14701[] = {({ const Value t14702 = b_12254; ({ const Value t14703[] = {TX(1006), Value(2.0)}; invoke(t14702, NM(902), SITE(9362), t14703, uint32_t(2)); }); }), ({ const Value t14704 = a2_12253; ({ const Value t14705[] = {TX(721), Value(2.0)}; invoke(t14704, NM(902), SITE(9363), t14705, uint32_t(2)); }); })}; invoke(t14700, NM(240), SITE(9364), t14701, uint32_t(2)); }); })});
(void)({ const Value t14706 = S37_12252; ({ const Value t14707[] = {TX(1006), Value((-18.0)), b_12254}; invoke(t14706, NM(882), SITE(9365), t14707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14708 = S37_12252; ({ const Value t14709[] = {({ const Value t14710 = a2_12253; ({ const Value t14711[] = {Value(1.0)}; invoke(t14710, NM(904), SITE(9366), t14711, uint32_t(1)); }); }), ({ const Value t14712 = b_12254; ({ const Value t14713[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t14712, NM(904), SITE(9367), t14713, uint32_t(2)); }); })}; invoke(t14708, NM(240), SITE(9368), t14709, uint32_t(2)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30882
Value w1169(const Call& c) { (void)c;   const Value S37_12724 = c.fn->held_()[0];  Value a2_12729 = c[0]; Value i_12730 = c[1]; 
return ({ const Value t18340 = a2_12729; ({ const Value t18341[] = {add(add(get(S37_12724, NM(0), SITE(11867)), Value(2.0)), i_12730), get(S37_12724, NM(88), SITE(11868))}; invoke(t18340, NM(898), SITE(11869), t18341, uint32_t(2)); }); });
}
// lob 31789
static Sleeper g1277(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13010 = c[0]; Value p_13011 = c[1]; Value x12_13012 = c[2]; Value up1_13013 = c[3]; Value high4_13014 = c[4]; 
Value x02_13015 = get(p_13011, NM(0), SITE(12995)); Value u0_13016 = ({ const Value t20106 = get(p_13011, NM(616), SITE(12996)); truthy(t20106) ? t20106 : Value(0.0); }); double g_13017 = 1.62; double T1_13018 = std::sqrt(((2.0 * num(high4_13014)) / g_13017)); double T22_13019 = std::sqrt(((2.0 * (num(add(high4_13014, u0_13016)) - num(up1_13013))) / g_13017)); double T4_13020 = (T1_13018 + T22_13019); double v_13021 = (g_13017 * T1_13018);
double t_13022 = 0.0;
while ((t_13022 < T4_13020)) {
{
(void)(t_13022 = Jmin(T4_13020, num(({ double t20107 = t_13022; add(Value(t20107), (co_await Rest{undefined})); }))));
(void)({ const Value t20109 = add(x02_13015, Value((({ double t20108 = (num(x12_13012) - num(x02_13015)); (t20108 * t_13022); }) / T4_13020))); set(p_13011, NM(0), t20109, SITE(12997)); t20109; });
(void)({ const double t20113 = ({ Value t20112 = (less(up1_13013, u0_13016, 0) ? up1_13013 : Value(0.0)); Jmax(num(t20112), ({ Value t20111 = add(u0_13016, Value((v_13021 * t_13022))); (num(t20111) - ({ double t20110 = ((g_13017 / 2.0) * t_13022); (t20110 * t_13022); })); })); }); set(p_13011, NM(616), Value(t20113), SITE(12998)); t20113; });
}
}
(void)({ const Value t20114 = up1_13013; set(p_13011, NM(616), t20114, SITE(12999)); t20114; });
co_return Value(T4_13020);
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32002
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13097 = c[0]; 
Value a2_13098 = ({ const Value t20568 = S37_13097; ({ const Value t20569[] = {({ const Value t20570 = S37_13097; ({ const Value t20571[] = {TX(662), TX(876), TX(669), TX(708)}; invoke(t20570, NM(899), SITE(13287), t20571, uint32_t(4)); }); }), ({ const Value t20572 = S37_13097; ({ const Value t20573[] = {TX(35), TX(32)}; invoke(t20572, NM(899), SITE(13288), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(900), SITE(13289), t20569, uint32_t(2)); }); }); Value k_13099 = (truthy(({ const Value t20576 = S37_13097; ({ const Value t20577[] = {Value(0.4)}; invoke(t20576, NM(584), SITE(13291), t20577, uint32_t(1)); }); })) ? ({ const Value t20574 = S37_13097; ({ const Value t20575[] = {TX(934), TX(35)}; invoke(t20574, NM(900), SITE(13290), t20575, uint32_t(2)); }); }) : null);
(void)({ const Value t20578 = ({ 0.0; undefined; }); set(a2_13098, NM(10), t20578, SITE(13292)); t20578; });
if (truthy(k_13099)) {
{
(void)({ const Value t20579 = ({ 0.0; undefined; }); set(k_13099, NM(10), t20579, SITE(13293)); t20579; });
(void)({ const Value t20580 = S37_13097; ({ const Value t20581[] = {({ const Value t20582 = k_13099; ({ const Value t20583[] = {add(get(G.WC_944, NM(76), SITE(13294)), Value(2.2)), Value(23.9), G.slow_980}; invoke(t20582, NM(898), SITE(13295), t20583, uint32_t(3)); }); })}; invoke(t20580, NM(291), SITE(13296), t20581, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20584 = a2_13098; ({ const Value t20585[] = {add(get(G.WC_944, NM(76), SITE(13297)), Value(1.25)), Value(24.2), G.slow_980}; invoke(t20584, NM(898), SITE(13298), t20585, uint32_t(3)); }); })});
(void)({ const double t20586 = (-1.0); set(a2_13098, NM(96), Value(t20586), SITE(13299)); t20586; });
(void)(co_await Each{({ const Value t20587 = a2_13098; ({ const Value t20588[] = {TX(173), Value(2.0)}; invoke(t20587, NM(902), SITE(13300), t20588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20589 = a2_13098; ({ const Value t20590[] = {TX(909), ({ const Value t20591 = S37_13097; ({ const Value t20592[] = {Value(6.0), Value(10.0)}; invoke(t20591, NM(97), SITE(13301), t20592, uint32_t(2)); }); })}; invoke(t20589, NM(902), SITE(13302), t20590, uint32_t(2)); }); })});
(void)({ const Value t20593 = S37_13097; ({ const Value t20594[] = {TX(1120), Value((-22.0)), a2_13098}; invoke(t20593, NM(882), SITE(13303), t20594, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20595 = a2_13098; ({ const Value t20596[] = {TX(806), Value(1.4)}; invoke(t20595, NM(902), SITE(13304), t20596, uint32_t(2)); }); })});
if (truthy(k_13099)) {
{
(void)(co_await Each{({ const Value t20597 = k_13099; ({ const Value t20598[] = {add(get(G.WC_944, NM(76), SITE(13305)), Value(1.6)), Value(24.1), G.slow_980}; invoke(t20597, NM(898), SITE(13306), t20598, uint32_t(3)); }); })});
(void)({ const double t20599 = (-1.0); set(k_13099, NM(96), Value(t20599), SITE(13307)); t20599; });
(void)(co_await Each{({ const Value t20600 = S37_13097; ({ const Value t20601[] = {({ const Value t20602 = a2_13098; ({ const Value t20603[] = {TX(778), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20602, NM(902), SITE(13308), t20603, uint32_t(3)); }); }), ({ const Value t20604 = k_13099; ({ const Value t20605[] = {TX(50), Value(5.0)}; invoke(t20604, NM(902), SITE(13309), t20605, uint32_t(2)); }); })}; invoke(t20600, NM(240), SITE(13310), t20601, uint32_t(2)); }); })});
(void)({ const Value t20606 = S37_13097; ({ const Value t20607[] = {TX(1120), Value((-22.0)), k_13099}; invoke(t20606, NM(882), SITE(13311), t20607, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20608 = k_13099; ({ const Value t20609[] = {TX(940), Value(1.4)}; invoke(t20608, NM(902), SITE(13312), t20609, uint32_t(2)); }); })});
(void)({ const Value t20610 = S37_13097; ({ const Value t20611[] = {({ const Value t20612 = k_13099; ({ const Value t20613[] = {Value(1.0), G.slow_980}; invoke(t20612, NM(904), SITE(13313), t20613, uint32_t(2)); }); })}; invoke(t20610, NM(291), SITE(13314), t20611, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20614 = a2_13098; ({ const Value t20615[] = {Value(1.0), G.slow_980}; invoke(t20614, NM(904), SITE(13315), t20615, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 34114
Value f1431(Value X_13532, Value Z6_13533, Value L2_13520, Value a2_13521, Value sit2_13524, Value w_13525, Value d_13526) { Globals& G = *now_; 
Value h4_13534 = ({ const Value t22825[] = {L2_13520, a2_13521, X_13532, Z6_13533, made(SHAPE(272), {Value(true)})}; call(G.touch_5592, undefined, t22825, uint32_t(5)); });
return (truthy(h4_13534) ? (truthy(({ const Value t22826 = sit2_13524; !truthy(t22826) ? t22826 : Value((equal(get(h4_13534, NM(18), SITE(14759)), TX(1322)) || equal(get(h4_13534, NM(18), SITE(14760)), TX(653)))); })) ? null : h4_13534) : (truthy(({ const Value t22827[] = {L2_13520, X_13532, Z6_13533, Value((num(w_13525) * 0.8)), Value((num(d_13526) * 0.5))}; call(G.deepIn_1017, undefined, t22827, uint32_t(5)); })) ? made(SHAPE(46), {TX(1328)}) : null));
}
// function 41548
Value w1547(const Call& c) { (void)c;     Value x_14552 = c[0]; 
return (truthy(({ const Value t25074[] = {x_14552}; call(global(NM(1051), SITE(16431)), undefined, t25074, uint32_t(1)); })) ? x_14552 : Value(num(x_14552)));
}
// function 49374
Value w1755(const Call& c) { (void)c;   const double X_16382 = num(c.fn->held_()[0]);  const Value t29393 = listOf(c[0]); Value d_16389 = element(t29393, 0.0); Value v_16390 = element(t29393, 1.0); 
return listed({add(Value(X_16382), d_16389), v_16390});
}
// tan 52206
double f1927(Value X_17979, Value box10_17715, Box* w_17719, Box* f3_17735) { 
return (({ double t32923 = (num(X_17979) - num(get(box10_17715, NM(0), SITE(21308)))); (t32923 - (num(w_17719->v) / 2.0)); }) / num(f3_17735->v));
}
Value w1927(const Call& c) { (void)c; const Value box10_17715 = c.fn->held_()[0]; Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1927(c[0], box10_17715, w_17719, f3_17735)); }
// r 52265
Value f1932(double q2_18050, Value world_17716, Box* i_18040, Box* j_18041) { Globals& G = *now_; 
return ({ const Value t32991[] = {get(world_17716, NM(86), SITE(21338)), Value((921.0 + q2_18050)), i_18040->v, j_18041->v}; call(G.hash_29, undefined, t32991, uint32_t(4)); });
}
// w2 54752
double f2083(Value X_19200, Value q2_19195) { Globals& G = *now_; 
return ({ Value t36204 = get(G.BAY_832, NM(271), SITE(23179)); (num(t36204) * ({ Value t36203 = ({ const Value t36199[] = {X_19200, get(q2_19195, NM(75), SITE(23180)), ({ Value t36200 = get(q2_19195, NM(75), SITE(23181)); add(t36200, get(G.BAY_832, NM(311), SITE(23182))); })}; call(G.ease_28, undefined, t36199, uint32_t(3)); }); Jmin(num(t36203), (1.0 - num(({ const Value t36201[] = {X_19200, Value(({ Value t36202 = get(q2_19195, NM(76), SITE(23183)); (num(t36202) - num(get(G.BAY_832, NM(311), SITE(23184)))); })), get(q2_19195, NM(76), SITE(23185))}; call(G.ease_28, undefined, t36201, uint32_t(3)); })))); })); });
}
// function 55644
Value w2150(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G15_19585 = num(c.fn->held_()[1]);  Value i_19706 = c[0]; 
return Value(({ double t37678 = std::fabs(({ double t37677 = (num(add(j_19699->v, Value(0.5))) * G15_19585); (t37677 - num(get(i_19706, NM(64), SITE(24053)))); })); less(Value(t37678), add(get(G.STOP_553, NM(80), SITE(24054)), Value(G15_19585)), 0); }));
}
// function 51970
Value w2179(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19791 = c.fn->held_()[1];  Value a2_19792 = restArgs(c, 0); 
(void)(moves_19787->v = Value(true));
return ({ Arr* t37750 = array(1); spread(t37750, a2_19792); const Value t37750r = call(q2_19791, undefined, t37750->a, uint32_t(t37750->n)); keep(t37750); t37750r; });
}
// function 55336
Value w2254(const Call& c) { (void)c;   const Value world_17716 = c.fn->held_()[0]; const Value g_20140 = c.fn->held_()[1]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38111; t38111 = ({ const Value t38112 = get(world_17716, NM(63), SITE(24312)); const Value t38113 = get(t38112, NM(1366), SITE(24313)); if (t38113.none()) goto L38110; ({ const Value t38114[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), g_20140, Value(true)}; call(t38113, t38112, t38114, uint32_t(3)); }); }); L38110: t38111; });
}
// tone 55348
Value w2256(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_17968 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_17967 = c.fn->held_()[3]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17717 = c.fn->held_()[6]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20144 = c[0]; 
return ({ const Value t38117 = tones_17967; const Value t38118 = q2_20144; Value t38116 = element(t38117, t38118); if (!truthy(t38116)) { t38116 = ({ const Value t38119[] = {({ const Value t38120[] = {({ const Value t38121[] = {({ const Value t38122[] = {Value(kin3_17968), f2174(Value(0.0), ({ const Value t38123 = L2_17771->v; ({ const Value t38124[] = {({ const Value t38125[] = {q2_20144}; call(G.hex3_1466, undefined, t38125, uint32_t(1)); })}; invoke(t38123, NM(237), SITE(24314), t38124, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), ({ const Value t38126[] = {q2_20144}; call(G.hex3_1466, undefined, t38126, uint32_t(1)); })}; call(G.den_1530, undefined, t38122, uint32_t(3)); }), G.BLACK7_1546, Value(0.06)}; call(G.mixc_1468, undefined, t38121, uint32_t(3)); }), ({ const Value t38127[] = {q2_20144}; call(G.hex3_1466, undefined, t38127, uint32_t(1)); }), Value(((0.34 * num(get(L2_17771->v, NM(189), SITE(24315)))) * (1.0 - kin3_17968)))}; call(G.mixc_1468, undefined, t38120, uint32_t(3)); })}; call(G.hexOf2_1531, undefined, t38119, uint32_t(1)); }); put(t38117, t38118, t38116); } t38116; });
}
// function 55883
Value w2282(const Call& c) { (void)c;   const Value stops2_20268 = c.fn->held_()[0]; const double per_20255 = num(c.fn->held_()[1]);  Value q2_20312 = c[0]; Value i_20313 = c[1]; 
Value o_20314 = element(stops2_20268, add(i_20313, Value(1.0))); double d_20315 = (truthy(o_20314) ? (11.5 - (({ Value t38475 = get(o_20314, NM(64), SITE(24668)); (num(t38475) - num(get(q2_20312, NM(64), SITE(24669)))); }) / per_20255)) : 0.0);
if ((d_20315 > 0.0)) {
{
(void)({ const Value t38476 = q2_20312; const Value t38478 = get(t38476, NM(1484), SITE(24670)); const double t38479 = (num(t38478) - (d_20315 / 2.0)); set(t38476, NM(1484), Value(t38479), SITE(24671)); t38479; });
(void)({ const Value t38480 = o_20314; const Value t38482 = get(t38480, NM(1484), SITE(24672)); const Value t38483 = add(t38482, Value((d_20315 / 2.0))); set(t38480, NM(1484), t38483, SITE(24673)); t38483; });
}
}
return undefined;
}
// function 56975
Value w2288(const Call& c) { (void)c;     Value p_20351 = c[0]; 
return element(p_20351, 0.0);
}
// function 60333
Value w2367(const Call& c) { Globals& G = *now_; (void)c;   const double X_20862 = num(c.fn->held_()[0]);  Value q3_20868 = c[0]; 
return Value((((equal(get(q3_20868, NM(9), SITE(25400)), TX(165)) && less(get(q3_20868, NM(88), SITE(25401)), Value(90.0), 0)) && ((X_20862 + 14.0) > ({ Value t39608 = get(q3_20868, NM(64), SITE(25402)); (num(t39608) - num(element(({ const Value t39607 = ({ Value t39606 = G.WIDE4_1776; element(t39606, get(q3_20868, NM(149), SITE(25403))); }); truthy(t39607) ? t39607 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20862), ({ Value t39611 = get(q3_20868, NM(64), SITE(25404)); add(t39611, element(({ const Value t39610 = ({ Value t39609 = G.WIDE4_1776; element(t39609, get(q3_20868, NM(149), SITE(25405))); }); truthy(t39610) ? t39610 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// crust 60705
Value f2384(Value K_20985) { Globals& G = *now_; 
const Value t39953 = K_20985; needObject(t39953); Value c2_20986 = get(t39953, NM(110), SITE(25571)); Value css11_20987 = get(t39953, NM(198), SITE(25572)); Value L2_20988 = get(t39953, NM(154), SITE(25573)); Value mixc14_20989 = get(t39953, NM(199), SITE(25574)); Value sd_20990 = get(get(K_20985, NM(101), SITE(25575)), NM(86), SITE(25576)); Value zs_20991 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_20992 = ({ const Value t39954[] = {K_20985, TX(1884)}; call(G.share_1794, undefined, t39954, uint32_t(2)); }); Value land_20993 = get(K_20985, NM(63), SITE(25577)); Value edge5_20994 = ({ const Value t39955[] = {({ const Value t39956 = L2_20988; ({ const Value t39957[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t39956, NM(237), SITE(25578), t39957, uint32_t(1)); }); }), get(L2_20988, NM(63), SITE(25579)), Value(0.3)}; call(mixc14_20989, undefined, t39955, uint32_t(3)); }); Value l_20995 = Value(array());

{ double e_21001 = 0.0;
for (; (e_21001 < 13.0); (e_21001 = (e_21001 + 1.0))) {
{
Value z_21002 = element(zs_20991, e_21001); double G15_21003 = (5.6 + (num(z_21002) * 0.034)); double m3_21004 = ({ Value t39959 = get(K_20985, NM(166), SITE(25580)); (num(t39959) / num(add(z_21002, get(K_20985, NM(257), SITE(25581))))); }); Value xl_21005 = ({ const Value t39960 = K_20985; ({ const Value t39961[] = {get(K_20985, NM(64), SITE(25582)), z_21002}; invoke(t39960, NM(268), SITE(25583), t39961, uint32_t(2)); }); }); double j0_21006 = (std::floor((({ Value t39962 = get(K_20985, NM(64), SITE(25584)); (num(t39962) - (((num(xl_21005) - num(get(get(K_20985, NM(212), SITE(25585)), NM(0), SITE(25586)))) + 20.0) / m3_21004)); }) / G15_21003)) - 1.0); double j1_21007 = (std::ceil((num(({ Value t39963 = get(K_20985, NM(64), SITE(25587)); add(t39963, Value(((num(add(get(K_20985, NM(272), SITE(25588)), Value(20.0))) - num(xl_21005)) / m3_21004))); })) / G15_21003)) + 1.0);
(void)({ const Value t39964 = c2_20986; invoke(t39964, NM(141), SITE(25589), nullptr, uint32_t(0)); });
double any2_21009 = 0.0;
{ double j_21012 = j0_21006;
for (; (j_21012 <= j1_21007); (j_21012 = (j_21012 + 1.0))) {
{
const Value t39967 = listOf(({ double t39966 = e_21001; f2385(t39966, j_21012, z_21002, sd_20990, zs_20991); })); Value X_21013 = element(t39967, 0.0); Value z1_21014 = element(t39967, 1.0);
if ((less(({ const Value t39968[] = {X_21013}; call(on13_20992, undefined, t39968, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_21013) - num(get(K_20985, NM(64), SITE(25590))))) > 1500.0))) {
continue;
}
const Value t39970 = listOf(({ double t39969 = e_21001; f2385(t39969, (j_21012 + 1.0), z_21002, sd_20990, zs_20991); })); Value Xb_21015 = element(t39970, 0.0); Value zb_21016 = element(t39970, 1.0); double G22_21017 = (5.6 + (num(element(zs_20991, (e_21001 + 1.0))) * 0.034)); double k_21018 = Jround(({ double t39971 = (num(X_21013) / G22_21017); (t39971 - (0.5 * double(i32((e_21001 + 1.0)) & i32(1.0)))); })); const Value t39973 = listOf(({ double t39972 = (e_21001 + 1.0); f2385(t39972, k_21018, element(zs_20991, (e_21001 + 1.0)), sd_20990, zs_20991); })); Value Xc_21019 = element(t39973, 0.0); Value zc_21020 = element(t39973, 1.0); Value x_21021 = ({ const Value t39974 = K_20985; ({ const Value t39975[] = {X_21013, z1_21014}; invoke(t39974, NM(268), SITE(25591), t39975, uint32_t(2)); }); }); Value yy_21022 = f2386(X_21013, z1_21014, K_20985, land_20993);
(void)({ const Value t39976 = c2_20986; ({ const Value t39977[] = {({ const Value t39978 = K_20985; ({ const Value t39979[] = {Xb_21015, zb_21016}; invoke(t39978, NM(268), SITE(25592), t39979, uint32_t(2)); }); }), f2386(Xb_21015, zb_21016, K_20985, land_20993)}; invoke(t39976, NM(148), SITE(25593), t39977, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_20986; ({ const Value t39981[] = {x_21021, yy_21022}; invoke(t39980, NM(147), SITE(25594), t39981, uint32_t(2)); }); });
if ((e_21001 < 12.0)) {
(void)({ const Value t39982 = c2_20986; ({ const Value t39983[] = {({ const Value t39984 = K_20985; ({ const Value t39985[] = {Xc_21019, zc_21020}; invoke(t39984, NM(268), SITE(25595), t39985, uint32_t(2)); }); }), f2386(Xc_21019, zc_21020, K_20985, land_20993)}; invoke(t39982, NM(147), SITE(25596), t39983, uint32_t(2)); }); });
}
(void)(any2_21009 = 1.0);
}
} }
if (!truthy(any2_21009)) {
continue;
}
(void)({ const Value t39988 = ({ const Value t39986[] = {edge5_20994, Value(({ double t39987 = (0.5 * (1.0 - (e_21001 / 17.0))); (t39987 * (1.0 - (num(get(K_20985, NM(349), SITE(25597))) * 0.5))); }))}; call(css11_20987, undefined, t39986, uint32_t(2)); }); set(c2_20986, NM(140), t39988, SITE(25598)); t39988; });
(void)({ const double t39989 = Jmax(0.7, (0.12 * m3_21004)); set(c2_20986, NM(144), Value(t39989), SITE(25599)); t39989; });
(void)({ const Value t39990 = c2_20986; invoke(t39990, NM(145), SITE(25600), nullptr, uint32_t(0)); });
}
} }
(void)({ l_20995; undefined; });
return undefined;
}
// function 66659
Value w2515(const Call& c) { (void)c;   const Value x_21859 = c.fn->held_()[0]; const Value H6_21866 = c.fn->held_()[1]; const double e_21867 = num(c.fn->held_()[2]); const double y_21868 = num(c.fn->held_()[3]); const Value h4_21861 = c.fn->held_()[4];  Value a2_21876 = c[0]; 
return listed({listed({add(x_21859, Value((num(a2_21876) * 0.12))), Value((num(H6_21866) - 0.1))}), listed({add(x_21859, Value(((num(a2_21876) * e_21867) * 0.6))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.34)))}), listed({add(x_21859, Value((num(a2_21876) * e_21867))), Value(y_21868)})});
}
// G15 68489
double f2571(double n3_22283, double a2_22284, Value world_22259) { Globals& G = *now_; 
return (60.0 * num(({ const Value t42791[] = {get(world_22259, NM(86), SITE(27311)), Value((1821.0 + n3_22283)), Value((a2_22284 * 1.7))}; call(G.noise_30, undefined, t42791, uint32_t(3)); })));
}
// oldbridge 78217
Value f2807(Value K_24373) { Globals& G = *now_; 
const Value t47108 = K_24373; needObject(t47108); Value c2_24374 = get(t47108, NM(110), SITE(29780)); Value css11_24375 = get(t47108, NM(198), SITE(29781)); Value mixc14_24376 = get(t47108, NM(199), SITE(29782)); Value L2_24377 = get(t47108, NM(154), SITE(29783)); Value PX_24378 = get(t47108, NM(268), SITE(29784)); Value PY_24379 = get(t47108, NM(269), SITE(29785)); Value f3_24380 = get(t47108, NM(166), SITE(29786)); Value dz_24381 = get(t47108, NM(257), SITE(29787)); Value box10_24382 = get(t47108, NM(212), SITE(29788)); Value right_24383 = get(t47108, NM(272), SITE(29789)); double z_24384 = 104.0; double m3_24385 = (num(f3_24380) / num(add(Value(z_24384), dz_24381))); double deck4_24386 = 4.6; double G15_24387 = 13.0; Value near__24388 = ({ const Value t47109 = get(K_24373, NM(183), SITE(29790)); ({ const Value t47110[] = {Value(function(w2808, "", 1, {}, 2))}; invoke(t47109, NM(4), SITE(29791), t47110, uint32_t(1)); }); });
if (!truthy(lengthOf(near__24388, SITE(29792)))) {
return undefined;
}
for (Walk t47111(near__24388); t47111.next();) { Value b_24390 = t47111.now();
{
double a0_24391 = ({ Value t47115 = add(get(b_24390, NM(64), SITE(29793)), Value(40.0)); Jmax(num(t47115), (num(({ Value t47114 = get(K_24373, NM(64), SITE(29794)); add(t47114, Value((({ Value t47113 = get(box10_24382, NM(0), SITE(29795)); (num(t47113) - num(({ const Value t47112[] = {get(K_24373, NM(64), SITE(29796)), Value(z_24384)}; call(PX_24378, undefined, t47112, uint32_t(2)); }))); }) / m3_24385))); })) - 20.0)); }); double b0_24392 = ({ double t47118 = (num(get(b_24390, NM(65), SITE(29797))) - 40.0); Jmin(t47118, num(add(({ Value t47117 = get(K_24373, NM(64), SITE(29798)); add(t47117, Value(((num(right_24383) - num(({ const Value t47116[] = {get(K_24373, NM(64), SITE(29799)), Value(z_24384)}; call(PX_24378, undefined, t47116, uint32_t(2)); }))) / m3_24385))); }), Value(20.0)))); });
if ((b0_24392 <= a0_24391)) {
continue;
}
Value gone2_24393 = ({ Value t47121 = get(b_24390, NM(64), SITE(29800)); add(t47121, Value(({ Value t47120 = get(b_24390, NM(11), SITE(29801)); (num(t47120) * (0.38 + (0.24 * num(({ const Value t47119[] = {Value(double(i32(num(get(b_24390, NM(64), SITE(29802)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t47119, uint32_t(2)); }))))); }))); }); Value col_24395 = ({ const Value t47122 = K_24373; ({ const Value t47123[] = {Value(z_24384), ({ const Value t47124 = L2_24377; ({ const Value t47125[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t47124, NM(237), SITE(29803), t47125, uint32_t(1)); }); })}; invoke(t47122, NM(256), SITE(29804), t47123, uint32_t(2)); }); }); Value y_24396 = ({ const Value t47126[] = {Value(deck4_24386), Value(z_24384)}; call(PY_24379, undefined, t47126, uint32_t(2)); }); Value y02_24397 = ({ const Value t47127[] = {Value(0.0), Value(z_24384)}; call(PY_24379, undefined, t47127, uint32_t(2)); });
(void)({ const Value t47128 = c2_24374; invoke(t47128, NM(141), SITE(29805), nullptr, uint32_t(0)); });
{ double i_24399 = std::floor((a0_24391 / G15_24387));
for (; (i_24399 <= (b0_24392 / G15_24387)); (i_24399 = (i_24399 + 1.0))) {
{
double X_24400 = (i_24399 * G15_24387);
if ((less(Value(X_24400), add(get(b_24390, NM(64), SITE(29806)), Value(40.0)), 0) || (X_24400 > (num(get(b_24390, NM(65), SITE(29807))) - 40.0)))) {
continue;
}
Value x_24401 = ({ const Value t47130[] = {Value(X_24400), Value(z_24384)}; call(PX_24378, undefined, t47130, uint32_t(2)); }); double w_24402 = (1.5 * m3_24385);
if (!f2809(X_24400, gone2_24393, G15_24387)) {
(void)({ const Value t47131 = c2_24374; ({ const Value t47132[] = {Value((num(x_24401) - (w_24402 / 2.0))), add(y_24396, Value((0.9 * m3_24385))), Value(w_24402), Value(((num(y02_24397) - num(y_24396)) - (0.9 * m3_24385)))}; invoke(t47131, NM(235), SITE(29808), t47132, uint32_t(4)); }); });
} else {
(void)({ const Value t47133 = c2_24374; ({ const Value t47134[] = {Value((num(x_24401) - (w_24402 / 2.0))), add(y_24396, Value((2.6 * m3_24385))), Value(w_24402), Value(((num(y02_24397) - num(y_24396)) - (2.6 * m3_24385)))}; invoke(t47133, NM(235), SITE(29809), t47134, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t47137 = ({ const Value t47135[] = {({ const Value t47136[] = {col_24395, G.BLACK14_2306, Value(0.22)}; call(mixc14_24376, undefined, t47136, uint32_t(3)); })}; call(css11_24375, undefined, t47135, uint32_t(1)); }); set(c2_24374, NM(49), t47137, SITE(29810)); t47137; });
(void)({ const Value t47138 = c2_24374; invoke(t47138, NM(143), SITE(29811), nullptr, uint32_t(0)); });
(void)({ const Value t47140 = ({ const Value t47139[] = {get(K_24373, NM(204), SITE(29812)), Value(0.5)}; call(css11_24375, undefined, t47139, uint32_t(2)); }); set(c2_24374, NM(140), t47140, SITE(29813)); t47140; });
(void)({ const double t47141 = 0.8; set(c2_24374, NM(144), Value(t47141), SITE(29814)); t47141; });
(void)({ const Value t47142 = c2_24374; invoke(t47142, NM(145), SITE(29815), nullptr, uint32_t(0)); });
(void)({ const Value t47143 = c2_24374; invoke(t47143, NM(141), SITE(29816), nullptr, uint32_t(0)); });
for (Walk t47144(listed({listed({Value(a0_24391), Value(Jmin(b0_24392, (num(gone2_24393) - (G15_24387 * 1.5))))}), listed({Value(Jmax(a0_24391, num(add(gone2_24393, Value((G15_24387 * 1.5)))))), Value(b0_24392)})})); t47144.next();) { const Value t47145 = listOf(t47144.now()); Value p_24403 = element(t47145, 0.0); Value q2_24404 = element(t47145, 1.0);
if (less(q2_24404, p_24403, 1)) {
(void)({ const Value t47146 = c2_24374; ({ const Value t47147[] = {({ const Value t47148[] = {p_24403, Value(z_24384)}; call(PX_24378, undefined, t47148, uint32_t(2)); }), y_24396, Value(((num(q2_24404) - num(p_24403)) * m3_24385)), Value((1.0 * m3_24385))}; invoke(t47146, NM(235), SITE(29817), t47147, uint32_t(4)); }); });
}
}
(void)({ const Value t47150 = ({ const Value t47149[] = {col_24395}; call(css11_24375, undefined, t47149, uint32_t(1)); }); set(c2_24374, NM(49), t47150, SITE(29818)); t47150; });
(void)({ const Value t47151 = c2_24374; invoke(t47151, NM(143), SITE(29819), nullptr, uint32_t(0)); });
(void)({ const Value t47152 = c2_24374; invoke(t47152, NM(145), SITE(29820), nullptr, uint32_t(0)); });
(void)({ const Value t47153 = c2_24374; invoke(t47153, NM(141), SITE(29821), nullptr, uint32_t(0)); });
{ double i_24405 = std::floor((a0_24391 / 6.5));
for (; (i_24405 <= (b0_24392 / 6.5)); (i_24405 = (i_24405 + 1.0))) {
{
double X_24406 = (i_24405 * 6.5);
if ((((f2809(X_24406, gone2_24393, G15_24387) || f2809((X_24406 + 6.5), gone2_24393, G15_24387)) || less(Value(X_24406), add(get(b_24390, NM(64), SITE(29822)), Value(40.0)), 0)) || (X_24406 > (num(get(b_24390, NM(65), SITE(29823))) - 46.0)))) {
continue;
}
Value x_24407 = ({ const Value t47155[] = {Value(X_24406), Value(z_24384)}; call(PX_24378, undefined, t47155, uint32_t(2)); }); Value x2_24408 = ({ const Value t47156[] = {Value((X_24406 + 6.5)), Value(z_24384)}; call(PX_24378, undefined, t47156, uint32_t(2)); });
(void)({ const Value t47157 = c2_24374; ({ const Value t47158[] = {x_24407, y_24396}; invoke(t47157, NM(148), SITE(29824), t47158, uint32_t(2)); }); });
(void)({ const Value t47159 = c2_24374; ({ const Value t47160[] = {x_24407, Value((num(y_24396) - (1.1 * m3_24385)))}; invoke(t47159, NM(147), SITE(29825), t47160, uint32_t(2)); }); });
(void)({ const Value t47161 = c2_24374; ({ const Value t47162[] = {x_24407, Value((num(y_24396) - (1.0 * m3_24385)))}; invoke(t47161, NM(148), SITE(29826), t47162, uint32_t(2)); }); });
(void)({ const Value t47163 = c2_24374; ({ const Value t47164[] = {x2_24408, Value((num(y_24396) - (1.0 * m3_24385)))}; invoke(t47163, NM(147), SITE(29827), t47164, uint32_t(2)); }); });
(void)({ const Value t47165 = c2_24374; ({ const Value t47166[] = {x_24407, Value((num(y_24396) - (0.55 * m3_24385)))}; invoke(t47165, NM(148), SITE(29828), t47166, uint32_t(2)); }); });
(void)({ const Value t47167 = c2_24374; ({ const Value t47168[] = {x2_24408, Value((num(y_24396) - (0.55 * m3_24385)))}; invoke(t47167, NM(147), SITE(29829), t47168, uint32_t(2)); }); });
}
} }
(void)({ const Value t47173 = ({ const Value t47169[] = {({ const Value t47170[] = {({ const Value t47171 = L2_24377; ({ const Value t47172[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t47171, NM(237), SITE(29830), t47172, uint32_t(1)); }); }), get(L2_24377, NM(204), SITE(29831)), Value(0.3)}; call(mixc14_24376, undefined, t47170, uint32_t(3)); }), Value(0.75)}; call(css11_24375, undefined, t47169, uint32_t(2)); }); set(c2_24374, NM(140), t47173, SITE(29832)); t47173; });
(void)({ const double t47174 = 0.9; set(c2_24374, NM(144), Value(t47174), SITE(29833)); t47174; });
(void)({ const Value t47175 = c2_24374; invoke(t47175, NM(145), SITE(29834), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 79952
Value f2829(double n3_24641, Value f3_24642, Value K_24634, Value o_24635, Value z_24636, Value H6_24637) { 
return f2319(K_24634, o_24635, z_24636, H6_24637, n3_24641, Value(function(w2830, "", 4, {f3_24642}, 2)));
}
// function 86074
Value w3012(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const double sd_26087 = num(c.fn->held_()[3]); const Value seen2_26006 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6];   
return f2997(TX(2094), Value(X_26084), Value(z_26086), Value(3.0), Value(3.0), Value(Jmod(sd_26087, 3.0)), G.KIOSK_2600, seen2_26006, K_25996, Q_25997);
}
// cyclists 86115
Value f3026(Value K_26112, Value Q_26113, double z_26114, Value v_26115, Value G15_26116, double share6_26117, Value key7_26118) { Globals& G = *now_; 
if (truthy(get(K_26112, NM(1574), SITE(32161)))) {
return undefined;
}
double off3_26119 = (num(v_26115) * num(get(K_26112, NM(105), SITE(32162)))); const Value t51037 = listOf(({ const Value t51036[] = {K_26112, Value(z_26114), Value(4.0)}; call(G.span3_2576, undefined, t51036, uint32_t(3)); })); Value x02_26120 = element(t51037, 0.0); Value x12_26121 = element(t51037, 1.0);
{ Box* i_26122 = box(Value((std::floor(((num(x02_26120) - off3_26119) / num(G15_26116))) - 1.0)));
for (bool t51038 = false;; t51038 = true) { if (t51038) { i_26122 = box(i_26122->v); (i_26122->v = Value((num(i_26122->v) + 1.0)));
 } if (!({ Value t51039 = i_26122->v; less(t51039, Value(std::ceil(((num(x12_26121) - off3_26119) / num(G15_26116)))), 2); })) break;
{

if (less(f3027(0.0, Q_26113, key7_26118, i_26122), Value(share6_26117), 1)) {
continue;
}
double X_26124 = ((num(({ Value t51040 = i_26122->v; add(t51040, Value((0.7 * num(f3027(1.0, Q_26113, key7_26118, i_26122))))); })) * num(G15_26116)) + off3_26119);
if ((less(Value(X_26124), add(({ const Value t51041 = Q_26113; ({ const Value t51042[] = {Value(z_26114)}; invoke(t51041, NM(75), SITE(32163), t51042, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26124 > (num(({ const Value t51043 = Q_26113; ({ const Value t51044[] = {Value(z_26114)}; invoke(t51043, NM(76), SITE(32164), t51044, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t51045 = K_26112; ({ const Value t51046[] = {made(SHAPE(472), {TX(1953), Value(Jmod(std::fabs(num(i_26122->v)), 7.0)), Value(X_26124), Value(Jsign(num(v_26115))), Value(std::fabs(num(v_26115))), Value(1.8), ({ Value t51047 = listed({TX(2116), TX(2117), TX(2118), TX(2119)}); element(t51047, Jmod(std::fabs(num(i_26122->v)), 4.0)); }), Value(std::fabs(X_26124)), Value(0.0), Value(true)}), Value(z_26114), Value(function(w3028, "", 1, {Q_26113}, 2))}; invoke(t51045, NM(1454), SITE(32165), t51046, uint32_t(3)); }); });
double m3_26125 = ({ Value t51048 = get(K_26112, NM(166), SITE(32166)); (num(t51048) / num(add(Value(z_26114), get(K_26112, NM(257), SITE(32167))))); }); double n3_26126 = (0.74 * num(get(get(K_26112, NM(154), SITE(32168)), NM(189), SITE(32169))));
(void)({ Value t51058 = ({ const Value t51049[] = {K_26112, ({ const Value t51050 = K_26112; ({ const Value t51051[] = {Value(X_26124), Value(z_26114)}; invoke(t51050, NM(268), SITE(32170), t51051, uint32_t(2)); }); }), ({ const Value t51052 = K_26112; ({ const Value t51053[] = {add(({ const Value t51054 = Q_26113; ({ const Value t51055[] = {Value(X_26124)}; invoke(t51054, NM(342), SITE(32171), t51055, uint32_t(1)); }); }), Value(0.3)), Value(z_26114)}; invoke(t51052, NM(269), SITE(32172), t51053, uint32_t(2)); }); }), Value(m3_26125), ({ const Value t51056 = K_26112; ({ const Value t51057[] = {get(K_26112, NM(204), SITE(32173)), Value(0.6)}; invoke(t51056, NM(198), SITE(32174), t51057, uint32_t(2)); }); }), Value(Jsign(num(v_26115)))}; call(G.pen5_2078, undefined, t51049, uint32_t(6)); }); Value t51059 = f2976(Value(std::floor((num(f3027(2.0, Q_26113, key7_26118, i_26122)) * 1000000.0)))); f2511(t51058, std::fabs(X_26124), t51059, Value(function(w3029, "", 1, {K_26112, Value(n3_26126)}, 2)), undefined); });
}
} }
return undefined;
}
// mixc 87127
Value w3139(const Call& c) { (void)c;     Value p_26836 = c[0]; 
return p_26836;
}
// function 87517
Value w3170(const Call& c) { Globals& G = *now_; (void)c;   const double q2_27100 = num(c.fn->held_()[0]); const double d_27087 = num(c.fn->held_()[1]); const Value m3_27098 = c.fn->held_()[2]; const double R3_27099 = num(c.fn->held_()[3]);  Value i_27102 = c[0]; 
double a2_27103 = ((q2_27100 + ((d_27087 > 0.0) ? 0.0 : M_PI)) + ((num(i_27102) * G.TAU47_2621) / 3.0));
return listed({add(element(m3_27098, 0.0), Value(((std::cos(a2_27103) * R3_27099) * 1.25))), add(element(m3_27098, 1.0), Value(((std::sin(a2_27103) * R3_27099) * 0.52)))});
}
// lockWalls 87833
Value f3174(Value K_27149) { Globals& G = *now_; 
for (Walk t53367(({ const Value t53368[] = {K_27149}; call(G.seen_2656, undefined, t53368, uint32_t(1)); })); t53367.next();) { Value q2_27150 = t53367.now();
{
Value S37_27151 = ({ const Value t53369[] = {get(K_27149, NM(101), SITE(33618)), q2_27150}; call(G.lockState_2492, undefined, t53369, uint32_t(2)); }); const Value t53370 = K_27149; needObject(t53370); Value c2_27152 = get(t53370, NM(110), SITE(33619)); Value f3_27153 = get(t53370, NM(166), SITE(33620)); Value dz_27154 = get(t53370, NM(257), SITE(33621)); Value PX_27155 = get(t53370, NM(268), SITE(33622)); Value PY_27156 = get(t53370, NM(269), SITE(33623)); Value world_27157 = get(t53370, NM(101), SITE(33624)); double m1_27158 = (num(f3_27153) / num(add(G.Z1_2643, dz_27154))); double m0_27159 = (num(f3_27153) / num(add(G.Z0_2642, dz_27154))); double a2_27161 = ({ Value t53371 = get(q2_27150, NM(75), SITE(33625)); Jmax(num(t53371), (num(get(K_27149, NM(99), SITE(33626))) - 14.0)); }); double b_27162 = ({ Value t53372 = get(q2_27150, NM(76), SITE(33627)); Jmin(num(t53372), num(add(get(K_27149, NM(100), SITE(33628)), Value(14.0)))); }); bool stone2_27163 = !equal(get(q2_27150, NM(9), SITE(33629)), TX(1400)); Value cold3_27164 = ({ const Value t53373[] = {Value(0.0)}; call(G.tone_2653, undefined, t53373, uint32_t(1)); });
if (!stone2_27163) {
(void)f3180(K_27149, q2_27150, a2_27161, b_27162);
} else {
(void)f3183(K_27149, q2_27150, a2_27161, b_27162);
}
{ double i_27166 = 0.0;
for (; ({ double t53375 = i_27166; less(Value(t53375), get(q2_27150, NM(1565), SITE(33630)), 0); }); (i_27166 = (i_27166 + 1.0))) {
{
Value x02_27167 = ({ Value t53376 = get(q2_27150, NM(1564), SITE(33631)); element(t53376, i_27166); }); Value x12_27168 = ({ Value t53377 = get(q2_27150, NM(1564), SITE(33632)); element(t53377, (i_27166 + 1.0)); });
if ((less(x12_27168, Value(a2_27161), 0) || less(x02_27167, Value(b_27162), 1))) {
continue;
}
Value p_27169 = ({ Value t53378 = get(S37_27151, NM(584), SITE(33633)); element(t53378, i_27166); }); Value T4_27170 = (truthy(get(q2_27150, NM(91), SITE(33634))) ? ({ const Value t53379[] = {p_27169}; call(G.tone_2653, undefined, t53379, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_27171 = Jround(({ double t53380 = (num(x12_27168) - num(x02_27167)); (t53380 / G.P12_2650); })); double W8_27172 = ((num(x12_27168) - num(x02_27167)) / n3_27171); Value u_27173 = ({ const Value t53381[] = {q2_27150, Value(i_27166)}; call(G.role_2654, undefined, t53381, uint32_t(2)); });
{ double j_27180 = 0.0;
for (; (j_27180 < n3_27171); (j_27180 = (j_27180 + 1.0))) {
{
Value X_27181 = add(x02_27167, Value(((j_27180 + 0.5) * W8_27172))); Value k_27182 = ({ const Value t53383[] = {q2_27150, Value(i_27166), Value(j_27180)}; call(G.panelAt_2665, undefined, t53383, uint32_t(3)); }); double sd_27183 = (equal(k_27182, TX(2152)) ? i_27166 : ({ double t53390 = Jmod(num(({ Value t53386 = ({ Value t53385 = ({ const Value t53384[] = {q2_27150}; call(G.sum2_2666, undefined, t53384, uint32_t(1)); }); add(t53385, Value((i_27166 * 5.0))); }); add(t53386, Value(j_27180)); })), 8.0); (t53390 + (!equal(k_27182, TX(2151)) ? 0.0 : (equal(({ Value t53388; t53388 = ({ const Value t53389 = get(q2_27150, NM(1563), SITE(33636)); if (t53389.none()) goto L53387; get(t53389, NM(9), SITE(33637)); }); L53387: t53388; }), TX(1766)) ? 8.0 : (less(get(q2_27150, NM(91), SITE(33635)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_27181, Value(7.0)), Value(a2_27161), 0) || ((num(X_27181) - 7.0) > b_27162))) {
continue;
}
Value x_27184 = ({ const Value t53391[] = {X_27181, G.Z1_2643}; call(PX_27155, undefined, t53391, uint32_t(2)); }); Value y_27185 = ({ const Value t53392[] = {f3175(X_27181, world_27157), G.Z1_2643}; call(PY_27156, undefined, t53392, uint32_t(2)); });
(void)({ const Value t53393[] = {K_27149, glue({TX(2153), k_27182, TX(477), Value(sd_27183)}), Value(12.02), Value(0.0), Value(G.H3_2644), x_27184, y_27185, Value(((m1_27158 * W8_27172) / 12.0)), Value(function(w3176, "", 1, {k_27182, Value(sd_27183)}, 2)), Value(0.3)}; call(G.lay_5860, undefined, t53393, uint32_t(10)); });
(void)f3177(K_27149, q2_27150, S37_27151, Value(i_27166), k_27182, X_27181, x_27184, y_27185, ((m1_27158 * W8_27172) / 12.0), p_27169, T4_27170);
}
} }
double l_27174 = Jmax(num(x02_27167), a2_27161); double r_27175 = Jmin(num(x12_27168), b_27162); double beat3_27176 = ((std::fabs(num(({ Value t53394 = get(S37_27151, NM(766), SITE(33639)); element(t53394, i_27166); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_27149, NM(105), SITE(33638))) * 7.0)))) : 0.0);
(void)({ const Value t53395 = c2_27152; invoke(t53395, NM(141), SITE(33640), nullptr, uint32_t(0)); });
(void)({ const Value t53396 = c2_27152; ({ const Value t53397[] = {({ const Value t53398[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53398, uint32_t(2)); }), ({ const Value t53399[] = {({ Value t53400 = f3175(Value(l_27174), world_27157); add(t53400, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53399, uint32_t(2)); })}; invoke(t53396, NM(148), SITE(33641), t53397, uint32_t(2)); }); });
(void)({ const Value t53401 = c2_27152; ({ const Value t53402[] = {({ const Value t53403[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53403, uint32_t(2)); }), ({ const Value t53404[] = {({ Value t53405 = f3175(Value(r_27175), world_27157); add(t53405, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53404, uint32_t(2)); })}; invoke(t53401, NM(147), SITE(33642), t53402, uint32_t(2)); }); });
(void)({ const Value t53406 = c2_27152; ({ const Value t53407[] = {({ const Value t53408[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53408, uint32_t(2)); }), ({ const Value t53409[] = {f3175(Value(r_27175), world_27157), G.Z1_2643}; call(PY_27156, undefined, t53409, uint32_t(2)); })}; invoke(t53406, NM(147), SITE(33643), t53407, uint32_t(2)); }); });
(void)({ const Value t53410 = c2_27152; ({ const Value t53411[] = {({ const Value t53412[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53412, uint32_t(2)); }), ({ const Value t53413[] = {f3175(Value(l_27174), world_27157), G.Z1_2643}; call(PY_27156, undefined, t53413, uint32_t(2)); })}; invoke(t53410, NM(147), SITE(33644), t53411, uint32_t(2)); }); });
(void)({ const Value t53414 = c2_27152; invoke(t53414, NM(146), SITE(33645), nullptr, uint32_t(0)); });
{ double j_27187 = 0.0;
for (; (j_27187 < n3_27171); (j_27187 = (j_27187 + 1.0))) {
if (equal(({ const Value t53416[] = {q2_27150, Value(i_27166), Value(j_27187)}; call(G.panelAt_2665, undefined, t53416, uint32_t(3)); }), TX(154))) {
for (Walk t53417(listed({Value((-5.1)), Value(0.5)})); t53417.next();) { Value e_27188 = t53417.now();
{
Value X_27189 = add(add(x02_27167, Value(((j_27187 + 0.5) * W8_27172))), e_27188);
if ((less(add(X_27189, Value(5.0)), Value(l_27174), 0) || less(X_27189, Value(r_27175), 1))) {
continue;
}
Value y_27190 = ({ const Value t53418[] = {add(f3175(X_27189, world_27157), Value(4.75)), G.Z1_2643}; call(PY_27156, undefined, t53418, uint32_t(2)); }); double h4_27191 = (3.0 * m1_27158);
(void)({ const Value t53419 = c2_27152; ({ const Value t53420[] = {({ const Value t53421[] = {X_27189, G.Z1_2643}; call(PX_27155, undefined, t53421, uint32_t(2)); }), y_27190}; invoke(t53419, NM(148), SITE(33646), t53420, uint32_t(2)); }); });
(void)({ const Value t53422 = c2_27152; ({ const Value t53423[] = {({ const Value t53424[] = {X_27189, G.Z1_2643}; call(PX_27155, undefined, t53424, uint32_t(2)); }), add(y_27190, Value(h4_27191))}; invoke(t53422, NM(147), SITE(33647), t53423, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_27152; ({ const Value t53426[] = {({ const Value t53427[] = {add(X_27189, Value(4.6)), G.Z1_2643}; call(PX_27155, undefined, t53427, uint32_t(2)); }), add(y_27190, Value(h4_27191))}; invoke(t53425, NM(147), SITE(33648), t53426, uint32_t(2)); }); });
(void)({ const Value t53428 = c2_27152; ({ const Value t53429[] = {({ const Value t53430[] = {add(X_27189, Value(4.6)), G.Z1_2643}; call(PX_27155, undefined, t53430, uint32_t(2)); }), y_27190}; invoke(t53428, NM(147), SITE(33649), t53429, uint32_t(2)); }); });
(void)({ const Value t53431 = c2_27152; invoke(t53431, NM(146), SITE(33650), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t53434 = ({ const Value t53432 = K_27149; ({ const Value t53433[] = {T4_27170, Value(((0.06 + (0.2 * (1.0 - num(p_27169)))) + (0.08 * beat3_27176)))}; invoke(t53432, NM(198), SITE(33651), t53433, uint32_t(2)); }); }); set(c2_27152, NM(49), t53434, SITE(33652)); t53434; });
(void)({ const Value t53435 = c2_27152; ({ const Value t53436[] = {TX(201)}; invoke(t53435, NM(143), SITE(33653), t53436, uint32_t(1)); }); });
(void)({ const Value t53437 = c2_27152; invoke(t53437, NM(141), SITE(33654), nullptr, uint32_t(0)); });
(void)({ const Value t53438 = c2_27152; ({ const Value t53439[] = {({ const Value t53440[] = {Value(l_27174), G.Z0_2642}; call(PX_27155, undefined, t53440, uint32_t(2)); }), ({ const Value t53441[] = {({ Value t53442 = f3175(Value(l_27174), world_27157); add(t53442, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27156, undefined, t53441, uint32_t(2)); })}; invoke(t53438, NM(148), SITE(33655), t53439, uint32_t(2)); }); });
(void)({ const Value t53443 = c2_27152; ({ const Value t53444[] = {({ const Value t53445[] = {Value(r_27175), G.Z0_2642}; call(PX_27155, undefined, t53445, uint32_t(2)); }), ({ const Value t53446[] = {({ Value t53447 = f3175(Value(r_27175), world_27157); add(t53447, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27156, undefined, t53446, uint32_t(2)); })}; invoke(t53443, NM(147), SITE(33656), t53444, uint32_t(2)); }); });
(void)({ const Value t53448 = c2_27152; ({ const Value t53449[] = {({ const Value t53450[] = {Value(r_27175), G.Z1_2643}; call(PX_27155, undefined, t53450, uint32_t(2)); }), ({ const Value t53451[] = {({ Value t53452 = f3175(Value(r_27175), world_27157); add(t53452, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53451, uint32_t(2)); })}; invoke(t53448, NM(147), SITE(33657), t53449, uint32_t(2)); }); });
(void)({ const Value t53453 = c2_27152; ({ const Value t53454[] = {({ const Value t53455[] = {Value(l_27174), G.Z1_2643}; call(PX_27155, undefined, t53455, uint32_t(2)); }), ({ const Value t53456[] = {({ Value t53457 = f3175(Value(l_27174), world_27157); add(t53457, Value(G.H3_2644)); }), G.Z1_2643}; call(PY_27156, undefined, t53456, uint32_t(2)); })}; invoke(t53453, NM(147), SITE(33658), t53454, uint32_t(2)); }); });
(void)({ const Value t53458 = c2_27152; invoke(t53458, NM(146), SITE(33659), nullptr, uint32_t(0)); });
(void)({ const Value t53460 = ({ const Value t53459[] = {K_27149, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_27170}; call(G.lit3_2652, undefined, t53459, uint32_t(4)); }); set(c2_27152, NM(49), t53460, SITE(33660)); t53460; });
(void)({ const Value t53461 = c2_27152; invoke(t53461, NM(143), SITE(33661), nullptr, uint32_t(0)); });
double zl_27177 = 33.0; Value y02_27178 = ({ const Value t53462[] = {Value((num(({ Value t53463 = f3175(Value(l_27174), world_27157); add(t53463, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53462, uint32_t(2)); }); Value y12_27179 = ({ const Value t53464[] = {Value((num(({ Value t53465 = f3175(Value(r_27175), world_27157); add(t53465, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53464, uint32_t(2)); });
(void)({ const Value t53466 = c2_27152; invoke(t53466, NM(141), SITE(33662), nullptr, uint32_t(0)); });
{ double X_27192 = (std::ceil((l_27174 / 6.0)) * 6.0);
for (; (X_27192 < r_27175); (void)(X_27192 = (X_27192 + 6.0))) {
{
if ((({ double t53468 = (X_27192 - 1.9); less(Value(t53468), add(x02_27167, Value(1.0)), 0); }) || ({ double t53469 = (X_27192 + 1.9); (t53469 > (num(x12_27168) - 1.0)); }))) {
continue;
}
(void)({ const Value t53470 = c2_27152; ({ const Value t53471[] = {({ const Value t53472[] = {Value((X_27192 - 1.9)), Value(zl_27177)}; call(PX_27155, undefined, t53472, uint32_t(2)); }), ({ const Value t53473[] = {Value((num(({ Value t53474 = f3175(Value(X_27192), world_27157); add(t53474, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53473, uint32_t(2)); })}; invoke(t53470, NM(148), SITE(33663), t53471, uint32_t(2)); }); });
(void)({ const Value t53475 = c2_27152; ({ const Value t53476[] = {({ const Value t53477[] = {Value((X_27192 + 1.9)), Value(zl_27177)}; call(PX_27155, undefined, t53477, uint32_t(2)); }), ({ const Value t53478[] = {Value((num(({ Value t53479 = f3175(Value(X_27192), world_27157); add(t53479, Value(G.H3_2644)); })) - 0.06)), Value(zl_27177)}; call(PY_27156, undefined, t53478, uint32_t(2)); })}; invoke(t53475, NM(147), SITE(33664), t53476, uint32_t(2)); }); });
}
} }
(void)({ const Value t53484 = ({ const Value t53480 = K_27149; ({ const Value t53481[] = {({ const Value t53482 = K_27149; ({ const Value t53483[] = {T4_27170, G.WHITE19_2646, Value(0.45)}; invoke(t53482, NM(199), SITE(33665), t53483, uint32_t(3)); }); }), Value(0.95)}; invoke(t53480, NM(198), SITE(33666), t53481, uint32_t(2)); }); }); set(c2_27152, NM(140), t53484, SITE(33667)); t53484; });
(void)({ const double t53485 = Jmax(1.4, (0.14 * m0_27159)); set(c2_27152, NM(144), Value(t53485), SITE(33668)); t53485; });
(void)({ const Value t53486 = c2_27152; invoke(t53486, NM(145), SITE(33669), nullptr, uint32_t(0)); });
(void)({ const Value t53489 = ({ const Value t53487 = K_27149; ({ const Value t53488[] = {T4_27170, Value(0.22)}; invoke(t53487, NM(198), SITE(33670), t53488, uint32_t(2)); }); }); set(c2_27152, NM(140), t53489, SITE(33671)); t53489; });
(void)({ const double t53490 = Jmax(5.0, (0.7 * m0_27159)); set(c2_27152, NM(144), Value(t53490), SITE(33672)); t53490; });
(void)({ const Value t53491 = c2_27152; invoke(t53491, NM(145), SITE(33673), nullptr, uint32_t(0)); });
(void)({ y02_27178; undefined; });
(void)({ y12_27179; undefined; });
(void)({ u_27173; undefined; });
}
} }
for (Walk t53492(get(q2_27150, NM(1564), SITE(33674))); t53492.next();) { Value x_27193 = t53492.now();
if ((less(x_27193, Value((a2_27161 - 4.0)), 1) && less(x_27193, Value((b_27162 + 4.0)), 0))) {
(void)f3185(K_27149, q2_27150, S37_27151, x_27193);
}
}
(void)({ cold3_27164; undefined; });
}
}
return undefined;
}
// house5 90124
Value f3274(Value K_27918, Value P14_27919, Value r_27920, Value mat5_27921, double i_27922, double G15_27923, Value name_27924) { Globals& G = *now_; 
const Value t55124 = K_27918; needObject(t55124); Value L2_27925 = get(t55124, NM(154), SITE(34675)); Value c2_27926 = get(t55124, NM(110), SITE(34676)); Value kind3_27928 = (truthy(double(i32(i_27922) & i32(1.0))) ? ({ const Value t55127 = ({ const Value t55125 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55126[] = {Value(function(w3276, "", 1, {Value(i_27922), K_27918}, 2))}; invoke(t55125, NM(41), SITE(34677), t55126, uint32_t(1)); }); }); ({ const Value t55128[] = {Value(function(w3277, "", 1, {Value(i_27922), K_27918}, 2))}; invoke(t55127, NM(332), SITE(34678), t55128, uint32_t(1)); }); }) : Value(f3275(i_27922, K_27918))); Value wall4_27929 = ({ const Value t55129[] = {({ Value t55131 = G.HULL4_2733; element(t55131, double(i32((num(({ const Value t55130[] = {Value(2.0)}; call(r_27920, undefined, t55130, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27921, undefined, t55129, uint32_t(1)); }); Value dark4_27930 = ({ const Value t55132[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27921, undefined, t55132, uint32_t(1)); }); Value col_27931 = ({ Value t55134 = listed({G.CYAN2_2728, G.AMBER3_2730, G.ROSE3_2731, G.MINT2_2732, G.VIOLET2_2729}); element(t55134, double(i32((num(({ const Value t55133[] = {Value(3.0)}; call(r_27920, undefined, t55133, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27932 = ({ const Value t55135 = K_27918; ({ const Value t55136[] = {({ const Value t55137 = K_27918; ({ const Value t55138[] = {({ const Value t55139 = mat5_27921; ({ const Value t55140[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t55139, NM(1610), SITE(34679), t55140, uint32_t(1)); }); }), G.WARM20_2725, Value((0.82 * num(({ const Value t55141 = L2_27925; ({ const Value t55142[] = {({ const Value t55143[] = {Value(4.0)}; call(r_27920, undefined, t55143, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t55141, NM(81), SITE(34680), t55142, uint32_t(4)); }); }))))}; invoke(t55137, NM(199), SITE(34681), t55138, uint32_t(3)); }); })}; invoke(t55135, NM(198), SITE(34682), t55136, uint32_t(1)); }); });

if (equal(kind3_27928, Value(0.0))) {
{
(void)f3256(K_27918, P14_27919, Value(9.0), Value(8.4), made(SHAPE(514), {mat5_27921, Value(i_27922), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, 8.6, 1.1, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(1.0))) {
{
for (Walk t55144(({ Arr* t55146 = array(3); t55146->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t55146->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t55146, (less(({ const Value t55147[] = {Value(6.0)}; call(r_27920, undefined, t55147, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t55146}; })); t55144.next();) { const Value t55145 = listOf(t55144.now()); Value x_27945 = element(t55145, 0.0); Value y_27946 = element(t55145, 1.0); Value w_27947 = element(t55145, 2.0);
{
(void)({ const Value t55148 = P14_27919; ({ const Value t55149[] = {listed({listed({add(x_27945, Value(1.0)), y_27946}), listed({x_27945, add(y_27946, Value(0.4)), x_27945, add(y_27946, Value(2.2))}), listed({x_27945, add(y_27946, Value(4.2)), add(x_27945, Value(1.2)), add(y_27946, Value(4.4))}), listed({Value((num(add(x_27945, w_27947)) - 1.2)), add(y_27946, Value(4.4))}), listed({add(x_27945, w_27947), add(y_27946, Value(4.2)), add(x_27945, w_27947), add(y_27946, Value(2.2))}), listed({add(x_27945, w_27947), add(y_27946, Value(0.4)), Value((num(add(x_27945, w_27947)) - 1.0)), y_27946})}), wall4_27929}; invoke(t55148, NM(461), SITE(34683), t55149, uint32_t(2)); }); });
(void)({ const Value t55150 = P14_27919; ({ const Value t55151[] = {listed({listed({listed({add(x_27945, Value((num(w_27947) * 0.3))), add(y_27946, Value(0.1))}), listed({add(x_27945, Value((num(w_27947) * 0.3))), add(y_27946, Value(4.3))})}), listed({listed({add(x_27945, Value((num(w_27947) * 0.7))), add(y_27946, Value(0.1))}), listed({add(x_27945, Value((num(w_27947) * 0.7))), add(y_27946, Value(4.3))})})}), null, Value(0.7)}; invoke(t55150, NM(213), SITE(34684), t55151, uint32_t(3)); }); });
{ double e_27948 = 0.0;
for (; ({ double t55153 = e_27948; (t55153 < std::floor((num(w_27947) / 3.4))); }); (e_27948 = (e_27948 + 1.0))) {
if (truthy(({ const Value t55155 = y_27946; truthy(t55155) ? t55155 : Value((std::fabs((num(({ Value t55154 = add(x_27945, Value(2.0)); add(t55154, Value((e_27948 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t55156 = P14_27919; ({ const Value t55157[] = {({ Value t55158 = add(x_27945, Value(2.0)); add(t55158, Value((e_27948 * 3.4))); }), add(y_27946, Value(2.5)), Value(0.85), ({ const Value t55159[] = {K_27918, ({ const Value t55160[] = {Value(i_27922), Value(e_27948), Value(double(i32(num(y_27946)) | i32(0.0)))}; call(G.hash_29, undefined, t55160, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55159, uint32_t(2)); }), Value(true)}; invoke(t55156, NM(215), SITE(34685), t55157, uint32_t(5)); }); });
}
} }
}
}
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, (less(({ const Value t55161[] = {Value(6.0)}; call(r_27920, undefined, t55161, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(2.0))) {
{
(void)({ const Value t55162 = P14_27919; ({ const Value t55163[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27929}; invoke(t55162, NM(461), SITE(34686), t55163, uint32_t(2)); }); });
for (Walk t55164(listed({Value(0.82), Value(0.64)})); t55164.next();) { Value u_27949 = t55164.now();
(void)({ const Value t55165 = P14_27919; ({ const Value t55166[] = {listed({({ const Value t55167 = global(NM(136), SITE(34687)); ({ const Value t55168[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3281, "", 2, {u_27949}, 2))}; invoke(t55167, NM(80), SITE(34688), t55168, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t55165, NM(213), SITE(34689), t55166, uint32_t(3)); }); });
}
(void)({ const Value t55169 = P14_27919; ({ const Value t55170[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27932}; invoke(t55169, NM(461), SITE(34690), t55170, uint32_t(2)); }); });
(void)({ const Value t55171 = P14_27919; ({ const Value t55172[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t55171, NM(213), SITE(34691), t55172, uint32_t(3)); }); });
if (less(({ const Value t55173[] = {Value(7.0)}; call(r_27920, undefined, t55173, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t55174 = P14_27919; ({ const Value t55175[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t55176[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27921, undefined, t55176, uint32_t(1)); })}; invoke(t55174, NM(461), SITE(34692), t55175, uint32_t(2)); }); });
}
}
(void)f3278(9.0, 7.3, 1.05, 0.0, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(3.0))) {
{
double h4_27953 = (8.0 + (5.0 * num(({ const Value t55177[] = {Value(8.0)}; call(r_27920, undefined, t55177, uint32_t(1)); }))));
(void)({ const Value t55178 = P14_27919; ({ const Value t55179[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27953 * 0.6))}), listed({Value(1.6), Value(h4_27953), Value(5.0), Value(h4_27953)}), listed({Value(11.0), Value((h4_27953 * 1.04))}), listed({Value(16.6), Value(h4_27953), Value(16.8), Value((h4_27953 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27929}; invoke(t55178, NM(461), SITE(34693), t55179, uint32_t(2)); }); });
(void)({ const Value t55180 = c2_27926; const Value t55182 = get(t55180, NM(163), SITE(34694)); const double t55183 = (num(t55182) * 0.45); set(t55180, NM(163), Value(t55183), SITE(34695)); t55183; });
(void)({ const Value t55184 = P14_27919; ({ const Value t55185[] = {({ const Value t55186 = global(NM(136), SITE(34696)); ({ const Value t55187[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3282, "", 2, {Value(h4_27953)}, 2))}; invoke(t55186, NM(80), SITE(34697), t55187, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t55184, NM(213), SITE(34698), t55185, uint32_t(3)); }); });
(void)({ const Value t55188 = c2_27926; const Value t55190 = get(t55188, NM(163), SITE(34699)); const double t55191 = (num(t55190) / 0.45); set(t55188, NM(163), Value(t55191), SITE(34700)); t55191; });
{ double y_27956 = 4.0;
for (; (y_27956 < (h4_27953 - 2.0)); (void)(y_27956 = (y_27956 + 3.4))) {
{ double e_27957 = 0.0;
for (; (e_27957 < 4.0); (e_27957 = (e_27957 + 1.0))) {
(void)({ const Value t55194 = P14_27919; ({ const Value t55195[] = {listed({listed({Value((3.4 + (e_27957 * 3.4))), Value(y_27956)}), listed({Value((3.4 + (e_27957 * 3.4))), Value((y_27956 + 1.7)), Value((4.2 + (e_27957 * 3.4))), Value((y_27956 + 1.7))}), listed({Value((5.0 + (e_27957 * 3.4))), Value((y_27956 + 1.7)), Value((5.0 + (e_27957 * 3.4))), Value(y_27956)})}), ({ const Value t55196[] = {K_27918, ({ const Value t55197[] = {Value(i_27922), Value(e_27957), Value(double(i32(y_27956) | i32(0.0)))}; call(G.hash_29, undefined, t55197, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55196, uint32_t(2)); })}; invoke(t55194, NM(461), SITE(34701), t55195, uint32_t(2)); }); });
} }
} }
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, (h4_27953 + 0.8), MISSING, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
{
double tall_27958 = (2.0 + double(i32((num(({ const Value t55198[] = {Value(9.0)}; call(r_27920, undefined, t55198, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3278(9.0, (1.55 + (tall_27958 * 4.0)), 1.1, 0.7, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
{ double e_27959 = 0.0;
for (; (e_27959 < 3.0); (e_27959 = (e_27959 + 1.0))) {
{ double y_27960 = 0.0;
for (; (y_27960 < tall_27958); (y_27960 = (y_27960 + 1.0))) {
{
(void)({ const Value t55201 = P14_27919; ({ const Value t55202[] = {Value((0.6 + (e_27959 * 5.8))), Value((1.2 + (y_27960 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t55204 = double(i32(y_27960) & i32(1.0)); double(i32(t55204) ^ i32(double(i32(e_27959) & i32(1.0)))); })) ? wall4_27929 : ({ const Value t55203[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27921, undefined, t55203, uint32_t(1)); }))}; invoke(t55201, NM(212), SITE(34702), t55202, uint32_t(5)); }); });
if (truthy(({ const bool t55205 = !(e_27959 == 1.0); t55205 ? Value(t55205) : Value(y_27960); }))) {
(void)({ const Value t55206 = P14_27919; ({ const Value t55207[] = {Value((1.6 + (e_27959 * 5.8))), Value((2.2 + (y_27960 * 4.0))), Value(3.2), Value(1.6), ({ const Value t55208[] = {K_27918, ({ const Value t55209[] = {Value(i_27922), Value(e_27959), Value(y_27960)}; call(G.hash_29, undefined, t55209, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55208, uint32_t(2)); })}; invoke(t55206, NM(212), SITE(34703), t55207, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t55210 = P14_27919; ({ const Value t55211[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t55210, NM(213), SITE(34704), t55211, uint32_t(3)); }); });
(void)({ const Value t55212 = P14_27919; ({ const Value t55213[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t55214[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27921, undefined, t55214, uint32_t(1)); })}; invoke(t55212, NM(211), SITE(34705), t55213, uint32_t(2)); }); });
(void)f3280(9.0, 1.25, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3260(K_27918, P14_27919, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t55215[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27921, undefined, t55215, uint32_t(1)); }), dark4_27930);
}
}
}
}
}
return undefined;
}
// skyline4 91520
Value f3336(Value K_28402, Value z_28403, Value i0_28404, Value N8_28405, Value x02_28406, Value dx_28407, Value SP_28408, Value Y_28409, Value key7_28410) { Globals& G = *now_; if (missing(key7_28410)) key7_28410 = TX(1765); 
const Value t56059 = K_28402; needObject(t56059); Value c2_28411 = get(t56059, NM(110), SITE(35260)); Value L2_28412 = get(t56059, NM(154), SITE(35261)); Value css11_28413 = get(t56059, NM(198), SITE(35262)); Value mixc14_28414 = get(t56059, NM(199), SITE(35263)); Value tone3_28415 = get(t56059, NM(256), SITE(35264)); Value world_28416 = get(t56059, NM(101), SITE(35265)); Value G15_28417 = element(G.GRID_2873, z_28403);
if (!truthy(G15_28417)) {
return undefined;
}
Value sd_28418 = get(world_28416, NM(86), SITE(35266)); double m3_28419 = ({ Value t56060 = get(K_28402, NM(166), SITE(35267)); (num(t56060) / num(add(z_28403, get(K_28402, NM(257), SITE(35268))))); }); Value air_28420 = ({ const Value t56061 = K_28402; ({ const Value t56062[] = {z_28403}; invoke(t56061, NM(264), SITE(35269), t56062, uint32_t(1)); }); }); double dim10_28421 = (0.06 + (0.5 * (1.0 - num(get(L2_28412, NM(231), SITE(35270)))))); double k_28422 = Jmax(0.35, (1.0 - num(air_28420))); double sun_28423 = ((std::sin(({ Value t56065 = get(get(get(K_28402, NM(295), SITE(35271)), NM(230), SITE(35272)), NM(301), SITE(35273)); (num(t56065) - (num(({ const Value t56063 = world_28416; ({ const Value t56064[] = {get(K_28402, NM(64), SITE(35274))}; invoke(t56063, NM(390), SITE(35275), t56064, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0));
double top2_28424 = (num(get(K_28402, NM(587), SITE(35276))) - 300.0); Value gl_28425 = ({ const Value t56066 = G.GLASS6_2872; ({ const Value t56067[] = {Value(function(w3337, "", 1, {c2_28411, Value(top2_28424), K_28402, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421), css11_28413}, 2))}; invoke(t56066, NM(41), SITE(35277), t56067, uint32_t(1)); }); }); Value wall4_28426 = ({ const Value t56068 = G.BODY2_2871; ({ const Value t56069[] = {Value(function(w3338, "", 1, {css11_28413, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421)}, 2))}; invoke(t56068, NM(41), SITE(35278), t56069, uint32_t(1)); }); }); Value side7_28427 = ({ const Value t56070 = G.BODY2_2871; ({ const Value t56071[] = {Value(function(w3339, "", 1, {css11_28413, mixc14_28414, tone3_28415, z_28403, L2_28412, Value(dim10_28421)}, 2))}; invoke(t56070, NM(41), SITE(35279), t56071, uint32_t(1)); }); }); Value dark4_28428 = ({ const Value t56072[] = {({ const Value t56073[] = {({ const Value t56074[] = {z_28403, ({ const Value t56075 = L2_28412; ({ const Value t56076[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t56075, NM(237), SITE(35280), t56076, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56074, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35281)), Value((dim10_28421 + 0.1))}; call(mixc14_28414, undefined, t56073, uint32_t(3)); })}; call(css11_28413, undefined, t56072, uint32_t(1)); }); Value beacon3_28429 = Value(array());
for (Walk t56077(({ const Value t56079 = element(f3329(K_28402, key7_28410), z_28403); truthy(t56079) ? t56079 : Value(array()); })); t56077.next();) { const Value t56078 = t56077.now(); needObject(t56078); Value r_28435 = get(t56078, NM(108), SITE(35282)); Value i_28436 = get(t56078, NM(92), SITE(35283)); Value X_28437 = get(t56078, NM(90), SITE(35284)); Value lk_28438 = get(t56078, NM(1620), SITE(35285)); Value w_28439 = get(t56078, NM(30), SITE(35286)); Value h4_28440 = get(t56078, NM(167), SITE(35287)); Value x_28441 = get(t56078, NM(0), SITE(35288)); Value W8_28442 = get(t56078, NM(747), SITE(35289)); Value H6_28443 = get(t56078, NM(186), SITE(35290)); Value y_28444 = get(t56078, NM(33), SITE(35291)); Value t_28445 = get(t56078, NM(104), SITE(35292)); Value glass3_28446 = get(t56078, NM(236), SITE(35293)); Value u_28447 = get(t56078, NM(832), SITE(35294)); Value kind3_28448 = get(t56078, NM(9), SITE(35295)); Value cw_28449 = get(t56078, NM(594), SITE(35296)); Value cr_28450 = get(t56078, NM(1621), SITE(35297)); Value form_28451 = get(t56078, NM(361), SITE(35298)); Value low9_28452 = get(t56078, NM(429), SITE(35299));
{
if (less(z_28403, Value(600.0), 0)) {
{
double D9_28458 = Jmin(num(w_28439), 20.0); Value l_28459 = (({ Value t56084 = add(x_28441, W8_28442); less(t56084, ({ const Value t56082 = K_28402; ({ const Value t56083[] = {get(K_28402, NM(64), SITE(35302)), z_28403}; invoke(t56082, NM(268), SITE(35303), t56083, uint32_t(2)); }); }), 0); }) ? add(x_28441, W8_28442) : (less(x_28441, ({ const Value t56080 = K_28402; ({ const Value t56081[] = {get(K_28402, NM(64), SITE(35300)), z_28403}; invoke(t56080, NM(268), SITE(35301), t56081, uint32_t(2)); }); }), 1) ? x_28441 : null));
if (!equal(l_28459, null)) {
{
Value x2_28460 = ({ const Value t56085 = K_28402; ({ const Value t56086[] = {add(X_28437, (equal(l_28459, x_28441) ? Value(0.0) : w_28439)), add(z_28403, Value(D9_28458))}; invoke(t56085, NM(268), SITE(35304), t56086, uint32_t(2)); }); }); double q2_28461 = ({ Value t56088 = add(z_28403, get(K_28402, NM(257), SITE(35305))); (num(t56088) / num(({ Value t56087 = add(z_28403, Value(D9_28458)); add(t56087, get(K_28402, NM(257), SITE(35306))); }))); }); Value y2_28462 = ({ Value t56089 = get(K_28402, NM(587), SITE(35307)); add(t56089, Value(((num(t_28445) - num(get(K_28402, NM(587), SITE(35308)))) * q2_28461))); });
(void)({ const Value t56090 = c2_28411; invoke(t56090, NM(141), SITE(35309), nullptr, uint32_t(0)); });
(void)({ const Value t56091 = c2_28411; ({ const Value t56092[] = {l_28459, t_28445}; invoke(t56091, NM(148), SITE(35310), t56092, uint32_t(2)); }); });
(void)({ const Value t56093 = c2_28411; ({ const Value t56094[] = {x2_28460, y2_28462}; invoke(t56093, NM(147), SITE(35311), t56094, uint32_t(2)); }); });
(void)({ const Value t56095 = c2_28411; ({ const Value t56096[] = {x2_28460, Value(Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))))}; invoke(t56095, NM(147), SITE(35312), t56096, uint32_t(2)); }); });
(void)({ const Value t56097 = c2_28411; ({ const Value t56098[] = {l_28459, Value(Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))))}; invoke(t56097, NM(147), SITE(35313), t56098, uint32_t(2)); }); });
(void)({ const Value t56099 = c2_28411; invoke(t56099, NM(146), SITE(35314), nullptr, uint32_t(0)); });
(void)({ const Value t56100 = ((((equal(l_28459, x_28441) ? (-1.0) : 1.0) == sun_28423) && less(get(L2_28412, NM(230), SITE(35315)), Value(0.3), 1)) ? element(wall4_28426, Jmod(num(add(u_28447, Value(5.0))), 7.0)) : element(side7_28427, u_28447)); set(c2_28411, NM(49), t56100, SITE(35316)); t56100; });
(void)({ const Value t56101 = c2_28411; invoke(t56101, NM(143), SITE(35317), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t56102 = (truthy(glass3_28446) ? element(gl_28425, Jmod(num(u_28447), 4.0)) : element(wall4_28426, u_28447)); set(c2_28411, NM(49), t56102, SITE(35318)); t56102; });
(void)({ const Value t56103 = c2_28411; invoke(t56103, NM(141), SITE(35319), nullptr, uint32_t(0)); });
Value a2_28453 = x_28441; Value b_28454 = W8_28442; Value tt_28455 = t_28445;
double foot7_28456 = Jmin(num(y_28444), num(add(low9_28452, Value(2.0)))); double Hs_28457 = (foot7_28456 - num(t_28445));
if (less(form_28451, Value(0.2), 0)) {
{
(void)({ const Value t56104 = c2_28411; ({ const Value t56105[] = {x_28441, Value(foot7_28456)}; invoke(t56104, NM(148), SITE(35320), t56105, uint32_t(2)); }); });
(void)({ const Value t56106 = c2_28411; ({ const Value t56107[] = {x_28441, add(t_28445, Value((10.0 * m3_28419)))}; invoke(t56106, NM(147), SITE(35321), t56107, uint32_t(2)); }); });
(void)({ const Value t56108 = c2_28411; ({ const Value t56109[] = {add(x_28441, Value((num(W8_28442) * 0.4))), t_28445}; invoke(t56108, NM(147), SITE(35322), t56109, uint32_t(2)); }); });
(void)({ const Value t56110 = c2_28411; ({ const Value t56111[] = {add(x_28441, W8_28442), t_28445}; invoke(t56110, NM(147), SITE(35323), t56111, uint32_t(2)); }); });
(void)({ const Value t56112 = c2_28411; ({ const Value t56113[] = {add(x_28441, W8_28442), Value(foot7_28456)}; invoke(t56112, NM(147), SITE(35324), t56113, uint32_t(2)); }); });
(void)({ const Value t56114 = c2_28411; invoke(t56114, NM(146), SITE(35325), nullptr, uint32_t(0)); });
}
} else {
if (less(form_28451, Value(0.42), 0)) {
{
(void)({ const Value t56115 = c2_28411; ({ const Value t56116[] = {x_28441, add(t_28445, Value((num(H6_28443) * 0.3))), W8_28442, Value(Jmax(0.0, (Hs_28457 - (num(H6_28443) * 0.3))))}; invoke(t56115, NM(235), SITE(35326), t56116, uint32_t(4)); }); });
(void)({ const Value t56117 = c2_28411; ({ const Value t56118[] = {add(x_28441, Value((num(W8_28442) * 0.14))), t_28445, Value((num(W8_28442) * 0.72)), Value((num(H6_28443) * 0.32))}; invoke(t56117, NM(235), SITE(35327), t56118, uint32_t(4)); }); });
}
} else {
if (less(form_28451, Value(0.56), 0)) {
{
double R3_28463 = (num(W8_28442) * 0.3);
(void)({ const Value t56119 = c2_28411; ({ const Value t56120[] = {x_28441, Value(foot7_28456)}; invoke(t56119, NM(148), SITE(35328), t56120, uint32_t(2)); }); });
(void)({ const Value t56121 = c2_28411; ({ const Value t56122[] = {x_28441, add(t_28445, Value(R3_28463))}; invoke(t56121, NM(147), SITE(35329), t56122, uint32_t(2)); }); });
(void)({ const Value t56123 = c2_28411; ({ const Value t56124[] = {x_28441, t_28445, add(x_28441, Value(R3_28463)), t_28445}; invoke(t56123, NM(329), SITE(35330), t56124, uint32_t(4)); }); });
(void)({ const Value t56125 = c2_28411; ({ const Value t56126[] = {Value((num(add(x_28441, W8_28442)) - R3_28463)), t_28445}; invoke(t56125, NM(147), SITE(35331), t56126, uint32_t(2)); }); });
(void)({ const Value t56127 = c2_28411; ({ const Value t56128[] = {add(x_28441, W8_28442), t_28445, add(x_28441, W8_28442), add(t_28445, Value(R3_28463))}; invoke(t56127, NM(329), SITE(35332), t56128, uint32_t(4)); }); });
(void)({ const Value t56129 = c2_28411; ({ const Value t56130[] = {add(x_28441, W8_28442), Value(foot7_28456)}; invoke(t56129, NM(147), SITE(35333), t56130, uint32_t(2)); }); });
(void)({ const Value t56131 = c2_28411; invoke(t56131, NM(146), SITE(35334), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t56132 = c2_28411; ({ const Value t56133[] = {x_28441, t_28445, W8_28442, Value(Jmax(1.0, Hs_28457))}; invoke(t56132, NM(235), SITE(35335), t56133, uint32_t(4)); }); });
}
}
}
if ((less(z_28403, Value(400.0), 1) || less(get(L2_28412, NM(189), SITE(35336)), Value(0.6), 1))) {
(void)({ const Value t56134[] = {Value(function(w3340, "", 0, {c2_28411}, 2))}; call(G.plain_321, undefined, t56134, uint32_t(1)); });
} else {
(void)({ const Value t56135 = c2_28411; invoke(t56135, NM(143), SITE(35337), nullptr, uint32_t(0)); });
}
if ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3))) {
{
(void)(a2_28453 = add(x_28441, Value((num(W8_28442) * 0.14))));
(void)(b_28454 = Value((num(W8_28442) * 0.72)));
(void)(tt_28455 = t_28445);
}
}
(void)({ const Value t56136[] = {K_28402, kind3_28448, a2_28453, add(tt_28455, Value((2.0 * m3_28419))), b_28454, Value((({ double t56137 = (num(low9_28452) - num(tt_28455)); Jmin(t56137, (num(H6_28443) * ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_28419))), cw_28449, cr_28450, Value(({ double t56138 = ((truthy(glass3_28446) ? 0.85 : 0.75) * k_28422); (t56138 * (0.12 + (0.88 * num(get(L2_28412, NM(231), SITE(35338)))))); })), i_28436}; call(G.cover2_2867, undefined, t56136, uint32_t(10)); });
if ((less(form_28451, Value(0.42), 0) && less(form_28451, Value(0.2), 3))) {
(void)({ const Value t56139[] = {K_28402, kind3_28448, x_28441, add(t_28445, Value((num(H6_28443) * 0.3))), W8_28442, Value(({ double t56141 = ({ double t56140 = (num(low9_28452) - num(t_28445)); (t56140 - (num(H6_28443) * 0.3)); }); Jmin(t56141, (num(H6_28443) * 0.7)); })), cw_28449, cr_28450, Value(((0.8 * k_28422) * (0.12 + (0.88 * num(get(L2_28412, NM(231), SITE(35339))))))), add(i_28436, Value(1.0))}; call(G.cover2_2867, undefined, t56139, uint32_t(10)); });
}
(void)({ const Value t56142[] = {K_28402, a2_28453, add(tt_28455, Value((3.0 * m3_28419))), b_28454, Value(((num(low9_28452) - num(tt_28455)) - (3.0 * m3_28419))), cw_28449, cr_28450, add(Value((num(i_28436) * 7.0)), z_28403), Value((k_28422 * (truthy(glass3_28446) ? 0.9 : 0.8)))}; call(G.nightly_2870, undefined, t56142, uint32_t(9)); });
if ((m3_28419 > 0.8)) {
{
Value q2_28464 = ({ const Value t56143[] = {Value(8.0)}; call(r_28435, undefined, t56143, uint32_t(1)); });
if (less(q2_28464, Value(0.5), 0)) {
{
(void)({ const Value t56144 = dark4_28428; set(c2_28411, NM(49), t56144, SITE(35340)); t56144; });
(void)({ const Value t56145 = c2_28411; ({ const Value t56146[] = {add(x_28441, Value((num(W8_28442) * (0.2 + (0.3 * num(({ const Value t56147[] = {Value(9.0)}; call(r_28435, undefined, t56147, uint32_t(1)); }))))))), Value((num(t_28445) - (3.0 * m3_28419))), Value((num(W8_28442) * 0.3)), Value(((3.0 * m3_28419) + 0.5))}; invoke(t56145, NM(243), SITE(35341), t56146, uint32_t(4)); }); });
}
} else {
if ((less(q2_28464, Value(0.62), 0) && less(h4_28440, Value(60.0), 1))) {
{
(void)({ const Value t56148 = c2_28411; invoke(t56148, NM(141), SITE(35342), nullptr, uint32_t(0)); });
(void)({ const Value t56149 = c2_28411; ({ const Value t56150[] = {add(x_28441, Value((num(W8_28442) * 0.5))), t_28445}; invoke(t56149, NM(148), SITE(35343), t56150, uint32_t(2)); }); });
(void)({ const Value t56151 = c2_28411; ({ const Value t56152[] = {add(x_28441, Value((num(W8_28442) * 0.5))), Value((num(t_28445) - (13.0 * m3_28419)))}; invoke(t56151, NM(147), SITE(35344), t56152, uint32_t(2)); }); });
(void)({ const Value t56153 = c2_28411; ({ const Value t56154[] = {Value((num(add(x_28441, Value((num(W8_28442) * 0.5)))) - (4.0 * m3_28419))), Value((num(t_28445) - (10.0 * m3_28419)))}; invoke(t56153, NM(148), SITE(35345), t56154, uint32_t(2)); }); });
(void)({ const Value t56155 = c2_28411; ({ const Value t56156[] = {add(add(x_28441, Value((num(W8_28442) * 0.5))), Value((13.0 * m3_28419))), Value((num(t_28445) - (17.0 * m3_28419)))}; invoke(t56155, NM(147), SITE(35346), t56156, uint32_t(2)); }); });
(void)({ const Value t56162 = ({ const Value t56157[] = {({ const Value t56158[] = {({ const Value t56159[] = {z_28403, ({ const Value t56160 = L2_28412; ({ const Value t56161[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t56160, NM(237), SITE(35347), t56161, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56159, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35348)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56158, uint32_t(3)); })}; call(css11_28413, undefined, t56157, uint32_t(1)); }); set(c2_28411, NM(140), t56162, SITE(35349)); t56162; });
(void)({ const double t56163 = Jmax(0.8, (0.5 * m3_28419)); set(c2_28411, NM(144), Value(t56163), SITE(35350)); t56163; });
(void)({ const Value t56164 = c2_28411; invoke(t56164, NM(145), SITE(35351), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_28440, Value(60.0), 0) && ({ Value t56166 = ({ const Value t56165[] = {Value(10.0)}; call(r_28435, undefined, t56165, uint32_t(1)); }); less(t56166, Value((equal(lk_28438, TX(1895)) ? 0.7 : 0.34)), 0); })) && (m3_28419 > 1.5))) {
{
Value col_28465 = ({ const Value t56167[] = {({ const Value t56168 = G.BAND_2788; ({ const Value t56169[] = {Value(0.0), Value(8.0)}; invoke(t56168, NM(197), SITE(35352), t56169, uint32_t(2)); }); }), ({ const Value t56170[] = {Value(11.0)}; call(r_28435, undefined, t56170, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t56167, uint32_t(2)); }); Value P14_28466 = ({ const Value t56171[] = {K_28402, x_28441, t_28445, Value(m3_28419)}; call(G.pen6_2792, undefined, t56171, uint32_t(4)); });
(void)({ const Value t56172[] = {K_28402, P14_28466, Value((num(w_28439) * 0.12)), Value(0.8), Value((num(w_28439) * 0.76)), Value(4.6), ({ const Value t56173[] = {({ Arr* t56174 = array(5); spread(t56174, get(G.WORD_2798, NM(1622), SITE(35353))); spread(t56174, ({ const Value t56175 = get(G.WORD_2798, NM(1623), SITE(35354)); ({ const Value t56176[] = {Value(0.0), Value(1.0)}; invoke(t56175, NM(197), SITE(35355), t56176, uint32_t(2)); }); })); t56174->push(TX(2198)); t56174->push(TX(2199)); t56174->push(TX(2200)); Value{t56174}; }), ({ const Value t56177[] = {Value(12.0)}; call(r_28435, undefined, t56177, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t56173, uint32_t(2)); }), (less(({ const Value t56178[] = {Value(13.0)}; call(r_28435, undefined, t56178, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_28465), made(SHAPE(523), {({ const Value t56179[] = {K_28402}; call(G.signOn_2857, undefined, t56179, uint32_t(1)); }), (less(({ const Value t56180[] = {Value(13.0)}; call(r_28435, undefined, t56180, uint32_t(1)); }), Value(0.4), 0) ? col_28465 : null), Value(false)})}; call(G.plate3_2807, undefined, t56172, uint32_t(9)); });
}
}
}
}
if ((less(h4_28440, Value(62.0), 1) && less(({ const Value t56181[] = {K_28402}; call(G.eve3_2801, undefined, t56181, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t56182 = beacon3_28429; ({ const Value t56183[] = {add(x_28441, Value((num(W8_28442) * 0.06))), t_28445, add(x_28441, Value((num(W8_28442) * 0.94))), t_28445}; invoke(t56182, NM(5), SITE(35356), t56183, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_28429, SITE(35357)))) {
{
double a2_28467 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_28402, NM(105), SITE(35358))) * 2.1)), z_28403))), 2.0))); Value q2_28468 = ({ const Value t56184[] = {Value((1.5 * m3_28419)), Value(0.7), Value(2.2)}; call(G.clamp_25, undefined, t56184, uint32_t(3)); });
(void)({ const Value t56185 = c2_28411; invoke(t56185, NM(141), SITE(35359), nullptr, uint32_t(0)); });
{ double i_28469 = 0.0;
for (; ({ double t56187 = i_28469; less(Value(t56187), lengthOf(beacon3_28429, SITE(35360)), 0); }); (void)(i_28469 = (i_28469 + 2.0))) {
(void)({ const Value t56188 = c2_28411; ({ const Value t56189[] = {Value(({ Value t56190 = element(beacon3_28429, i_28469); (num(t56190) - (num(q2_28468) / 2.0)); })), Value((num(element(beacon3_28429, (i_28469 + 1.0))) - num(q2_28468))), q2_28468, q2_28468}; invoke(t56188, NM(235), SITE(35361), t56189, uint32_t(4)); }); });
} }
(void)({ const Value t56193 = ({ const Value t56191[] = {G.RED13_2785, Value((num(({ const Value t56192[] = {K_28402}; call(G.eve3_2801, undefined, t56192, uint32_t(1)); })) * a2_28467))}; call(css11_28413, undefined, t56191, uint32_t(2)); }); set(c2_28411, NM(49), t56193, SITE(35362)); t56193; });
(void)({ const Value t56194 = c2_28411; invoke(t56194, NM(143), SITE(35363), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bed2 92405
Value f3424(Value K_29055, Value o_29056) { Globals& G = *now_; 
const Value t57811 = K_29055; needObject(t57811); Value c2_29057 = get(t57811, NM(110), SITE(36050)); Value L2_29058 = get(t57811, NM(154), SITE(36051)); Value css11_29059 = get(t57811, NM(198), SITE(36052)); Value PX_29060 = get(t57811, NM(268), SITE(36053)); Value PY_29061 = get(t57811, NM(269), SITE(36054)); Value world_29062 = get(t57811, NM(101), SITE(36055)); const Value t57812 = o_29056; needObject(t57812); Value X02_29063 = get(t57812, NM(99), SITE(36056)); Value M7_29064 = get(t57812, NM(1283), SITE(36057)); Value dX_29065 = get(t57812, NM(1280), SITE(36058)); Value a2_29066 = X02_29063; Value b_29067 = add(X02_29063, Value((num(M7_29064) * num(dX_29065)))); Value d_29068 = ({ const Value t57813[] = {K_29055}; call(G.dayOf2_2789, undefined, t57813, uint32_t(1)); }); double pink_29069 = ({ Value t57816 = ({ const Value t57814[] = {d_29068, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t57814, uint32_t(3)); }); (num(t57816) * (1.0 - num(({ const Value t57815[] = {d_29068, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t57815, uint32_t(3)); })))); }); Value leaf4_29070 = ({ const Value t57817 = K_29055; ({ const Value t57818[] = {({ const Value t57819 = K_29055; ({ const Value t57820[] = {({ const Value t57821 = L2_29058; ({ const Value t57822[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t57821, NM(237), SITE(36059), t57822, uint32_t(1)); }); }), Value(0.9)}; invoke(t57819, NM(253), SITE(36060), t57820, uint32_t(2)); }); }), get(L2_29058, NM(63), SITE(36061)), Value(0.1)}; invoke(t57817, NM(199), SITE(36062), t57818, uint32_t(3)); }); }); Value stone2_29071 = ({ const Value t57823 = K_29055; ({ const Value t57824[] = {({ const Value t57825 = K_29055; ({ const Value t57826[] = {({ const Value t57827 = L2_29058; ({ const Value t57828[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t57827, NM(237), SITE(36063), t57828, uint32_t(1)); }); }), Value(0.5)}; invoke(t57825, NM(253), SITE(36064), t57826, uint32_t(2)); }); }), get(L2_29058, NM(63), SITE(36065)), Value(0.14)}; invoke(t57823, NM(199), SITE(36066), t57824, uint32_t(3)); }); }); double al_29072 = (1.0 - num(({ const Value t57829[] = {get(K_29055, NM(349), SITE(36067)), Value(1.2), Value(2.6)}; call(G.ease_28, undefined, t57829, uint32_t(3)); })));

{ double i_29077 = (std::floor((num(a2_29066) / num(get(G.TUB2_2890, NM(275), SITE(36068))))) - 1.0);
for (; less(Value(({ double t57831 = i_29077; (t57831 * num(get(G.TUB2_2890, NM(275), SITE(36069)))); })), b_29067, 0); (i_29077 = (i_29077 + 1.0))) {
{
double p_29078 = ({ double t57834 = ({ double t57833 = i_29077; (t57833 + (0.5 * num(({ const Value t57832[] = {get(world_29062, NM(86), SITE(36070)), Value(4745.0), Value(i_29077)}; call(G.hash_29, undefined, t57832, uint32_t(3)); })))); }); (t57834 * num(get(G.TUB2_2890, NM(275), SITE(36071)))); }); Value q2_29079 = add(Value(p_29078), get(G.TUB2_2890, NM(133), SITE(36072)));
if (((less(q2_29079, Value((num(a2_29066) - 6.0)), 0) || (Jmod(p_29078, 70.0) > 52.0)) || !truthy(f3425(p_29078, q2_29079, K_29055)))) {
continue;
}
const Value t57835 = G.TUB2_2890; needObject(t57835); Value z0_29083 = get(t57835, NM(89), SITE(36073)); Value z1_29084 = get(t57835, NM(302), SITE(36074)); Value h4_29085 = get(t57835, NM(167), SITE(36075));
if (({ Value t57836 = element(f3428(Value(p_29078), z0_29083, h4_29085, PX_29060, PY_29061, world_29062), 1.0); less(t57836, get(K_29055, NM(266), SITE(36076)), 1); })) {
continue;
}
(void)({ Value t57838 = listed({f3428(Value(p_29078), z0_29083, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z0_29083, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(Value(p_29078), z1_29084, h4_29085, PX_29060, PY_29061, world_29062)}); f3429(t57838, ({ const Value t57837[] = {stone2_29071}; call(css11_29059, undefined, t57837, uint32_t(1)); }), c2_29057); });
(void)({ Value t57842 = listed({f3428(Value(p_29078), z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, Value(0.0), PX_29060, PY_29061, world_29062), f3428(Value(p_29078), z1_29084, Value(0.0), PX_29060, PY_29061, world_29062)}); f3429(t57842, ({ const Value t57839[] = {({ const Value t57840 = K_29055; ({ const Value t57841[] = {stone2_29071, G.BLACK20_2784, Value(0.2)}; invoke(t57840, NM(199), SITE(36077), t57841, uint32_t(3)); }); })}; call(css11_29059, undefined, t57839, uint32_t(1)); }), c2_29057); });
(void)({ Value t57848 = listed({f3428(Value((p_29078 + 0.3)), Value((num(z0_29083) - 0.3)), h4_29085, PX_29060, PY_29061, world_29062), ({ double t57843 = (num(q2_29079) - 0.3); f3428(Value(t57843), Value((num(z0_29083) - 0.3)), h4_29085, PX_29060, PY_29061, world_29062); }), ({ double t57844 = (num(q2_29079) - 0.3); f3428(Value(t57844), add(z1_29084, Value(0.3)), h4_29085, PX_29060, PY_29061, world_29062); }), f3428(Value((p_29078 + 0.3)), add(z1_29084, Value(0.3)), h4_29085, PX_29060, PY_29061, world_29062)}); f3429(t57848, ({ const Value t57845[] = {({ const Value t57846 = K_29055; ({ const Value t57847[] = {leaf4_29070, G.BLACK20_2784, Value(0.22)}; invoke(t57846, NM(199), SITE(36078), t57847, uint32_t(3)); }); })}; call(css11_29059, undefined, t57845, uint32_t(1)); }), c2_29057); });
for (Walk t57849(listed({Value(22.0), Value(21.0), Value(20.2)})); t57849.next();) { Value zz_29094 = t57849.now();
{
double m3_29095 = ({ Value t57850 = get(K_29055, NM(166), SITE(36079)); (num(t57850) / num(add(zz_29094, get(K_29055, NM(257), SITE(36080))))); });
for (Walk t57851(listed({Value(0.0), Value(1.0)})); t57851.next();) { Value two6_29096 = t57851.now();
{
(void)({ const Value t57852 = c2_29057; invoke(t57852, NM(141), SITE(36081), nullptr, uint32_t(0)); });
{ double e_29097 = 0.0;
for (; (e_29097 < 9.0); (e_29097 = (e_29097 + 1.0))) {
{
Value r_29098 = ({ const Value t57854[] = {get(world_29062, NM(86), SITE(36082)), Value(double(i32((4780.0 + (num(zz_29094) * 5.0))) | i32(0.0))), Value(({ double t57855 = (i_29077 * 9.0); (t57855 + e_29097); }))}; call(G.hash_29, undefined, t57854, uint32_t(3)); });
if (!equal(Value(double(less(r_29098, Value(0.5), 0))), two6_29096)) {
continue;
}
double X_29099 = ((p_29078 + 0.8) + (({ double t57856 = e_29097; (t57856 * (num(get(G.TUB2_2890, NM(133), SITE(36083))) - 1.6)); }) / 8.0)); const Value t57857 = listOf(f3428(Value(X_29099), zz_29094, Value((num(h4_29085) - 0.05)), PX_29060, PY_29061, world_29062)); Value x_29100 = element(t57857, 0.0); Value y_29101 = element(t57857, 1.0); double w_29102 = ((0.62 + (0.1 * num(r_29098))) * m3_29095); double H6_29103 = ((0.5 + (0.14 * num(r_29098))) * m3_29095);
(void)({ const Value t57858 = c2_29057; ({ const Value t57859[] = {Value((num(x_29100) - w_29102)), y_29101}; invoke(t57858, NM(148), SITE(36084), t57859, uint32_t(2)); }); });
(void)({ const Value t57860 = c2_29057; ({ const Value t57861[] = {Value((num(x_29100) - (w_29102 * 1.02))), Value((num(y_29101) - (H6_29103 * 0.9))), Value((num(x_29100) - (w_29102 * 0.5))), Value((num(y_29101) - (H6_29103 * 1.05))), add(x_29100, Value((w_29102 * 0.1))), Value((num(y_29101) - H6_29103))}; invoke(t57860, NM(340), SITE(36085), t57861, uint32_t(6)); }); });
(void)({ const Value t57862 = c2_29057; ({ const Value t57863[] = {add(x_29100, Value((w_29102 * 0.7))), Value((num(y_29101) - (H6_29103 * 0.98))), add(x_29100, Value((w_29102 * 1.04))), Value((num(y_29101) - (H6_29103 * 0.6))), add(x_29100, Value(w_29102)), y_29101}; invoke(t57862, NM(340), SITE(36086), t57863, uint32_t(6)); }); });
(void)({ const Value t57864 = c2_29057; invoke(t57864, NM(146), SITE(36087), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57868 = ({ const Value t57865[] = {(truthy(two6_29096) ? ({ const Value t57866 = K_29055; ({ const Value t57867[] = {leaf4_29070, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L2_29058, NM(231), SITE(36088)))))}; invoke(t57866, NM(199), SITE(36089), t57867, uint32_t(3)); }); }) : leaf4_29070), Value(((al_29072 < 0.02) ? 0.8 : (0.8 + (0.2 * al_29072))))}; call(css11_29059, undefined, t57865, uint32_t(2)); }); set(c2_29057, NM(49), t57868, SITE(36090)); t57868; });
(void)({ const Value t57869 = c2_29057; invoke(t57869, NM(143), SITE(36091), nullptr, uint32_t(0)); });
}
}
if ((pink_29069 > 0.05)) {
{
(void)({ const Value t57870 = c2_29057; invoke(t57870, NM(141), SITE(36092), nullptr, uint32_t(0)); });
{ double e_29104 = 0.0;
for (; (e_29104 < 26.0); (e_29104 = (e_29104 + 1.0))) {
{
if (less(({ const Value t57872[] = {get(world_29062, NM(86), SITE(36093)), Value((4750.0 + e_29104)), Value(i_29077)}; call(G.hash_29, undefined, t57872, uint32_t(3)); }), Value((0.8 * pink_29069)), 1)) {
continue;
}
const Value t57878 = listOf(({ double t57877 = ((p_29078 + 0.5) + ({ double t57875 = (num(get(G.TUB2_2890, NM(133), SITE(36094))) - 1.0); (t57875 * num(({ const Value t57873[] = {get(world_29062, NM(86), SITE(36095)), Value((4760.0 + e_29104)), Value(double(i32(({ double t57874 = i_29077; (t57874 + (num(zz_29094) * 7.0)); })) | i32(0.0)))}; call(G.hash_29, undefined, t57873, uint32_t(3)); }))); })); f3428(Value(t57877), zz_29094, add(h4_29085, Value((0.4 * num(({ const Value t57876[] = {get(world_29062, NM(86), SITE(36096)), Value((4770.0 + e_29104)), Value(i_29077)}; call(G.hash_29, undefined, t57876, uint32_t(3)); }))))), PX_29060, PY_29061, world_29062); })); Value x_29105 = element(t57878, 0.0); Value y_29106 = element(t57878, 1.0); double R3_29107 = Jmax(1.1, (0.07 * m3_29095));
(void)({ const Value t57879 = c2_29057; ({ const Value t57880[] = {Value(({ double t57881 = (num(x_29105) - R3_29107); (t57881 - ((num(get(K_29055, NM(349), SITE(36097))) * m3_29095) * 0.3)); })), Value((num(y_29106) - R3_29107)), Value(((2.0 * R3_29107) + ((num(get(K_29055, NM(349), SITE(36098))) * m3_29095) * 0.6))), Value((2.0 * R3_29107))}; invoke(t57879, NM(235), SITE(36099), t57880, uint32_t(4)); }); });
}
} }
(void)({ const Value t57887 = ({ const Value t57882[] = {({ const Value t57883 = K_29055; ({ const Value t57884[] = {({ const Value t57885 = L2_29058; ({ const Value t57886[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t57885, NM(237), SITE(36100), t57886, uint32_t(1)); }); }), get(L2_29058, NM(63), SITE(36101)), Value(0.1)}; invoke(t57883, NM(199), SITE(36102), t57884, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_29055, NM(349), SITE(36103))))))}; call(css11_29059, undefined, t57882, uint32_t(2)); }); set(c2_29057, NM(49), t57887, SITE(36104)); t57887; });
(void)({ const Value t57888 = c2_29057; invoke(t57888, NM(143), SITE(36105), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 92723
Value w3461(const Call& c) { (void)c;   const double a2_29254 = num(c.fn->held_()[0]); const double w_29255 = num(c.fn->held_()[1]);  Value __29276 = c[0]; Value e_29277 = c[1]; 
return listed({listed({Value(((a2_29254 + 0.5) + ((num(e_29277) * w_29255) * 0.055))), Value(0.0)}), listed({Value(((a2_29254 + 0.62) + ((num(e_29277) * w_29255) * 0.055))), Value(1.0)})});
}
// fillText 97115
Value w3566(const Call& c) { (void)c; Value self = c.self;  const Value out8_30043 = c.fn->held_()[0]; const Value X_30040 = c.fn->held_()[1]; const Value Y_30041 = c.fn->held_()[2]; const Value own8_30044 = c.fn->held_()[3]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_30128 = c[0]; Value x_30129 = c[1]; Value y_30130 = c[2]; 
Value q2_30131 = f3551(self, x_30129, y_30130, M7_30045);
(void)({ const Value t60708 = ({ const Value t60707 = out8_30043; Value t60706 = get(t60707, NM(1642), SITE(37517)); if (!truthy(t60706)) { t60706 = Value(array()); set(t60707, NM(1642), t60706, SITE(37518)); } t60706; }); ({ const Value t60709[] = {listed({({ const Value t60710[] = {element(q2_30131, 0.0)}; call(X_30040, undefined, t60710, uint32_t(1)); }), ({ const Value t60711[] = {element(q2_30131, 1.0)}; call(Y_30041, undefined, t60711, uint32_t(1)); })})}; invoke(t60708, NM(5), SITE(37519), t60709, uint32_t(1)); }); });
(void)({ const Value t60712 = get(own8_30044, NM(53), SITE(37520)); ({ const Value t60713[] = {self, argumentsOf(c)}; invoke(t60712, NM(1641), SITE(37521), t60713, uint32_t(2)); }); });
return undefined;
}
// leaf4 97502
Value f3576(Value q2_30226) { 
return ({ const Value t60833 = ({ const Value t60830 = ({ const Value t60828 = q2_30226; !truthy(t60828) ? t60828 : Value(({ Value t60827 = element(q2_30226, 1.0); less(t60827, Value((num(element(q2_30226, 0.0)) * 1.12)), 1); })); }); !truthy(t60830) ? t60830 : Value(({ Value t60829 = element(q2_30226, 1.0); less(t60829, Value((num(element(q2_30226, 2.0)) * 1.3)), 1); })); }); !truthy(t60833) ? t60833 : Value(less(({ Value t60832 = ({ Value t60831 = element(q2_30226, 0.0); add(t60831, element(q2_30226, 1.0)); }); add(t60832, element(q2_30226, 2.0)); }), Value(330.0), 0)); });
}
// function 97578
Value w3584(const Call& c) { (void)c;     Value q2_30266 = c[0]; 
return Value((truthy(get(q2_30266, NM(1533), SITE(37580))) ? 1.0 : 0.0));
}
// slopes 97583
double f3585(Value sc_30267, Value X_30268, Value z_30269, Value h4_30270, Value side7_30271) { Globals& G = *now_; 
Value w_30272 = get(sc_30267, NM(30), SITE(37581)); Value id_30273 = get(get(w_30272, NM(63), SITE(37582)), NM(1), SITE(37583));
if ((!equal(id_30273, TX(643)) && !equal(id_30273, TX(19)))) {
return 0.0;
}
Value p_30274 = ({ const Value t60885 = w_30272; ({ const Value t60886[] = {X_30268, Value(function(w3586, "", 1, {}, 2))}; invoke(t60885, NM(274), SITE(37584), t60886, uint32_t(2)); }); });
if (less(p_30274, Value(0.05), 0)) {
return 0.0;
}
Value n3_30275 = ({ const Value t60887[] = {z_30269}; call(G.rowOf2_3046, undefined, t60887, uint32_t(1)); }); Value sd_30276 = get(w_30272, NM(86), SITE(37585)); Value x_30277 = add(X_30268, Value((less(side7_30271, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_30273, TX(19))) {
return (less(z_30269, Value(260.0), 0) ? 0.0 : ({ Value t60895 = ({ const Value t60888[] = {Value((num(add(({ Value t60891 = ({ const Value t60889[] = {sd_30276, add(Value(1700.0), n3_30275), Value((num(x_30277) / (num(z_30269) * 0.34)))}; call(G.noise_30, undefined, t60889, uint32_t(3)); }); add(t60891, Value((0.5 * num(({ const Value t60890[] = {sd_30276, add(Value(1705.0), n3_30275), Value((num(x_30277) / (num(z_30269) * 0.1)))}; call(G.noise_30, undefined, t60890, uint32_t(3)); }))))); }), p_30274)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t60888, uint32_t(3)); }); (num(t60895) * num(({ const Value t60892[] = {Value((num(h4_30270) - num(({ const Value t60893 = w_30272; ({ const Value t60894[] = {X_30268}; invoke(t60893, NM(344), SITE(37586), t60894, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t60892, uint32_t(3)); }))); }));
}
double g_30278 = ({ double t60898 = (num(({ const Value t60896[] = {sd_30276, add(Value(3580.0), n3_30275), Value((num(x_30277) / 90.0))}; call(G.noise_30, undefined, t60896, uint32_t(3)); })) * 0.7); (t60898 + (num(({ const Value t60897[] = {sd_30276, add(Value(3581.0), n3_30275), Value((num(x_30277) / 26.0))}; call(G.noise_30, undefined, t60897, uint32_t(3)); })) * 0.3)); });
return ({ double t60905 = ({ Value t60903 = ({ const Value t60899[] = {Value(((num(h4_30270) - num(({ const Value t60900 = w_30272; ({ const Value t60901[] = {X_30268}; invoke(t60900, NM(344), SITE(37587), t60901, uint32_t(1)); }); }))) + (7.0 * g_30278))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t60899, uint32_t(3)); }); (num(t60903) * num(({ const Value t60902[] = {add(p_30274, Value((g_30278 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t60902, uint32_t(3)); }))); }); (t60905 * num(({ const Value t60904[] = {z_30269, Value(88.0), Value(130.0)}; call(G.ease_28, undefined, t60904, uint32_t(3)); }))); });
}
// pick7 97719
Value f3608(Value l_30452, Value u_30453) { 
return element(l_30452, double(i32((num(u_30453) * num(lengthOf(l_30452, SITE(37723))))) | i32(0.0)));
}
// P14 98722
Value f3691(double u_31046, double v_31047, double x02_31041, double d_31007, double y12_31043, Box* frame5_30992) { 
return listed({Value((x02_31041 - ((d_31007 * u_31046) * 0.52))), Value((((y12_31043 - 0.02) - (v_31047 * 0.32)) + (0.05 * std::sin(num(add(Value((u_31046 * 5.0)), frame5_30992->v))))))});
}
// function 99804
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value R3_31142 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31190 = c[0]; Value X_31191 = c[1]; Value h4_31192 = c[2]; 
for (Walk t62210(listed({listed({L2_31141, Value(0.0)}), listed({R3_31142, Value(1.0)})})); t62210.next();) { const Value t62211 = listOf(t62210.now()); Value e_31193 = element(t62211, 0.0); Value j_31194 = element(t62211, 1.0);
if (less(({ const Value t62212[] = {j_31194}; call(h4_31192, undefined, t62212, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_31195 = ({ double t62214 = (0.5 + (1.5 * num(({ const Value t62213[] = {j_31194, Value(1.0)}; call(h4_31192, undefined, t62213, uint32_t(2)); })))); (t62214 * (less(e_31193, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_31196 = (5.0 + (9.0 * num(({ const Value t62215[] = {j_31194, Value(2.0)}; call(h4_31192, undefined, t62215, uint32_t(2)); }))));
for (Walk t62216(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t62216.next();) { const Value t62217 = listOf(t62216.now()); Value k_31197 = element(t62217, 0.0); Value q3_31198 = element(t62217, 1.0);
(void)({ const Value t62218 = out8_31140; ({ const Value t62219[] = {made(SHAPE(578), {listed({listed({X_31191, e_31193}), listed({add(X_31191, Value((l_31196 * num(k_31197)))), e_31193}), listed({add(X_31191, Value(((l_31196 * num(k_31197)) * 0.7))), add(e_31193, Value(((w_31195 * num(k_31197)) * 0.8)))}), listed({add(X_31191, Value(((l_31196 * num(k_31197)) * 0.35))), add(e_31193, Value((w_31195 * num(k_31197))))})}), ({ const Value t62220[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_31198))))}; call(G.dim5_3127, undefined, t62220, uint32_t(2)); })})}; invoke(t62218, NM(5), SITE(38250), t62219, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t62221[] = {Value(5.0)}; call(h4_31192, undefined, t62221, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t62224 = ((-5.0) + (6.0 * num(({ const Value t62222[] = {Value(6.0)}; call(h4_31192, undefined, t62222, uint32_t(1)); })))); double t62225 = (3.0 + (3.0 * num(({ const Value t62223[] = {Value(7.0)}; call(h4_31192, undefined, t62223, uint32_t(1)); })))); f3705(X_31191, Value(t62224), t62225, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out8_31140); });
}
return undefined;
}
// body 102799
Value w3912(const Call& c) { (void)c;   const Value at14_32383 = c.fn->held_()[0]; const Value ex_32381 = c.fn->held_()[1]; const Value eb_32382 = c.fn->held_()[2]; const Value H6_32373 = c.fn->held_()[3];  Value s2_32387 = c[0]; 
return made(SHAPE(592), {at14_32383, ex_32381, eb_32382, get(H6_32373, NM(315), SITE(40031)), Value((truthy(({ const Value t64400 = ({ const Value t64399 = get(s2_32387, NM(1271), SITE(40032)); truthy(t64399) ? t64399 : Value(equal(get(s2_32387, NM(1678), SITE(40033)), TX(2375))); }); truthy(t64400) ? t64400 : Value(equal(get(s2_32387, NM(1678), SITE(40034)), TX(2095))); })) ? 0.0 : 8.0))});
}
// arena 103526
Value f3961(Value sc_32646, Value L2_32647, Value out8_32648) { Globals& G = *now_; 
Value m3_32649 = get(get(sc_32646, NM(30), SITE(40360)), NM(71), SITE(40361)); Value S03_32650 = get(m3_32649, NM(64), SITE(40362)); double a2_32651 = (num(get(out8_32648, NM(64), SITE(40363))) - num(S03_32650)); Value b_32652 = add(Value(a2_32651), get(out8_32648, NM(11), SITE(40364))); Value cache2_32653 = construct(global(NM(375), SITE(40365)), nullptr, uint32_t(0));


double ER_32662 = 3.3; Value E2_32663 = get(m3_32649, NM(65), SITE(40366)); Value F6_32664 = get(m3_32649, NM(1704), SITE(40367)); Value S37_32665 = ({ const Value t64855[] = {get(sc_32646, NM(30), SITE(40368))}; call(G.siteOf_3140, undefined, t64855, uint32_t(1)); }); bool home2_32666 = equal(S37_32665, get(G.SITES_3136, NM(426), SITE(40369)));
(void)({ const Value t64857 = out8_32648; Value t64856 = get(t64857, NM(226), SITE(40370)); if (!truthy(t64856)) { t64856 = Value(array()); set(t64857, NM(226), t64856, SITE(40371)); } t64856; });
{ double X_32770 = a2_32651;
for (; less(Value(X_32770), b_32652, 0); (void)(X_32770 = (X_32770 + 10.0))) {
{
if ((less(Value((X_32770 + 5.0)), E2_32663, 1) || ({ double t64859 = (X_32770 + 5.0); (t64859 < (-G.BACK2_3297)); }))) {
{
(void)({ double t64867 = X_32770; double t64868 = (X_32770 + 10.0); double t64869 = (G.EL_3294 - 0.01); double t64870 = ((less(Value((X_32770 + 5.0)), E2_32663, 1) && ({ double t64860 = X_32770; less(Value(t64860), add(E2_32663, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f3980(Value(t64867), Value(t64868), t64869, Value((ER_32662 + 0.01)), t64870, f3978(((less(Value((X_32770 + 5.0)), E2_32663, 1) && ({ double t64866 = X_32770; less(Value(t64866), add(E2_32663, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t64861 = sc_32646; ({ const Value t64862[] = {get(({ Value t64865 = get(get(sc_32646, NM(63), SITE(40372)), NM(351), SITE(40373)); element(t64865, element(({ const Value t64863 = get(sc_32646, NM(30), SITE(40374)); ({ const Value t64864[] = {add(S03_32650, Value(X_32770))}; invoke(t64863, NM(379), SITE(40375), t64864, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(40376))}; invoke(t64861, NM(919), SITE(40377), t64862, uint32_t(1)); }); })), sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
if ((({ double t64871 = (X_32770 + 5.0); less(Value(t64871), add(E2_32663, Value(30.0)), 1); }) || ({ double t64872 = (X_32770 + 5.0); (t64872 < (-G.BACK2_3297)); }))) {
continue;
}
}
}
if (home2_32666) {
for (Walk t64873(listed({Value((-1.0)), Value(1.0)})); t64873.next();) { Value s2_32771 = t64873.now();
{
double o_32772 = (less(s2_32771, Value(0.0), 0) ? (G.EL_3294 - 0.15) : (ER_32662 + 0.15)); double i_32773 = std::floor((X_32770 / 10.0)); Value p_32774 = ({ const Value t64874[] = {Value(77.0), Value(i_32773), add(s2_32771, Value(2.0))}; call(G.hash_29, undefined, t64874, uint32_t(3)); }); Value paint4_32775 = (((X_32770 < 140.0) || (std::fabs((X_32770 - num(F6_32664))) < 90.0)) ? Value(double(i32(i_32773) & i32(1.0))) : Value((Jmod(i_32773, 5.0) == 0.0))); Value c2_32776 = (truthy(paint4_32775) ? ({ Value t64875 = G.PANEL3_3315; element(t64875, double(i32((num(p_32774) * 5.0)) | i32(0.0))); }) : G.CONC3_3308);
(void)({ double t64876 = X_32770; double t64877 = (X_32770 + 10.0); f3979(t64876, Value(t64877), o_32772, Value(o_32772), Value(0.0), Value(0.16), f3976(G.CONC3_3308, 0.55), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64878 = X_32770; double t64879 = (X_32770 + 10.0); f3979(t64878, Value(t64879), o_32772, Value(o_32772), Value(0.16), Value(0.92), f3976(c2_32776, 0.92), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64880 = X_32770; double t64881 = (X_32770 + 10.0); double t64882 = (o_32772 + (num(s2_32771) * 0.32)); f3980(Value(t64880), Value(t64881), o_32772, Value(t64882), 0.92, f3978(f3976(G.CONC3_3308, 1.12), sc_32646), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64883 = X_32770; double t64884 = (X_32770 + 10.0); double t64885 = (o_32772 + (num(s2_32771) * 0.32)); double t64886 = (o_32772 + (num(s2_32771) * 0.32)); f3979(t64883, Value(t64884), t64885, Value(t64886), Value(0.0), Value(0.92), f3976(G.CONC3_3308, 0.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64887 = X_32770; double t64888 = (X_32770 + 10.0); double t64889 = (o_32772 + (num(s2_32771) * 0.32)); double t64890 = (o_32772 + (num(s2_32771) * (G.OFF_3306 + 9.0))); f3980(Value(t64887), Value(t64888), t64889, Value(t64890), 0.0, f3978(G.TAR_3311, sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
}
} }
Value seats2_32667 = Value(array());
if (!home2_32666) {
(void)f3962(S37_32665, a2_32651, b_32652, E2_32663, ER_32662, F6_32664, sc_32646, S03_32650, L2_32647, seats2_32667, out8_32648, cache2_32653);
}

if (home2_32666) {
{ Box* n3_32779 = box(Value(std::ceil(((a2_32651 - 4.0) / G.G11_3300))));
for (bool t64891 = false;; t64891 = true) { if (t64891) { n3_32779 = box(n3_32779->v); (n3_32779->v = Value((num(n3_32779->v) + 1.0)));
 } if (!less(Value((({ Value t64892 = n3_32779->v; (num(t64892) * G.G11_3300); }) + 4.0)), b_32652, 0)) break;
for (Walk t64893(listed({Value((-1.0)), Value(1.0)})); t64893.next();) { Value s2_32780 = t64893.now();
{
double X_32781 = (({ Value t64894 = n3_32779->v; (num(t64894) * G.G11_3300); }) + 4.0);
if (((X_32781 < (-40.0)) || less(Value(X_32781), add(F6_32664, Value(70.0)), 1))) {
continue;
}
double o0_32782 = ({ double t64895 = (less(s2_32780, Value(0.0), 0) ? G.EL_3294 : ER_32662); (t64895 + (num(s2_32780) * G.OFF_3306)); }); double kind3_32783 = f3982(num(n3_32779->v), s2_32780); double X12_32784 = (X_32781 + G.W2_3301);
if (!truthy(kind3_32783)) {
{
(void)f3971(X_32781, o0_32782, s2_32780, out8_32648, L2_32647, cache2_32653, sc_32646, S03_32650);
continue;
}
}
{ double r_32788 = 0.0;
for (; ({ double t64897 = r_32788; (t64897 < G.ROWS6_3302); }); (r_32788 = (r_32788 + 1.0))) {
{
double o_32789 = (o0_32782 + ({ double t64898 = (num(s2_32780) * r_32788); (t64898 * G.DEEP2_3304); })); double y_32790 = ({ double t64900 = G.LOW8_3305; (t64900 + ({ double t64899 = r_32788; (t64899 * G.RISE4_3303); })); });
(void)({ double t64902 = (truthy(r_32788) ? (y_32790 - G.RISE4_3303) : 0.0); f3979(X_32781, Value(X12_32784), o_32789, Value(o_32789), Value(t64902), Value(y_32790), ({ Value t64901 = G.SEAT4_3310; f3976(t64901, (truthy(r_32788) ? 0.78 : 0.62)); }), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64903 = (o_32789 + (num(s2_32780) * G.DEEP2_3304)); f3980(Value(X_32781), Value(X12_32784), o_32789, Value(t64903), y_32790, f3978(f3976(G.SEAT4_3310, 1.06), sc_32646), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64904 = (o_32789 + (num(s2_32780) * G.DEEP2_3304)); f3979(X_32781, Value(X_32781), o_32789, Value(t64904), Value(0.0), Value(y_32790), f3976(G.CONC3_3308, 0.7), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
double oB_32785 = (o0_32782 + ({ double t64905 = (num(s2_32780) * G.ROWS6_3302); (t64905 * G.DEEP2_3304); })); double top2_32786 = ({ double t64907 = G.LOW8_3305; (t64907 + ({ double t64906 = (G.ROWS6_3302 - 1.0); (t64906 * G.RISE4_3303); })); });
(void)({ double t64908 = (oB_32785 + (num(s2_32780) * 0.12)); f3979(X_32781, Value(X_32781), oB_32785, Value(t64908), Value(0.0), Value((top2_32786 + 1.1)), f3976(G.CONC3_3308, 0.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)f3979(X_32781, Value(X12_32784), oB_32785, Value(oB_32785), Value(top2_32786), Value((top2_32786 + 1.1)), f3976(({ Value t64910 = G.PANEL3_3315; element(t64910, double(i32((num(({ const Value t64909[] = {Value(8.0), n3_32779->v, add(s2_32780, Value(2.0))}; call(G.hash_29, undefined, t64909, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t64911 = (o0_32782 - (num(s2_32780) * 0.1)); double t64912 = (o0_32782 - (num(s2_32780) * 0.1)); double t64913 = (G.LOW8_3305 + 0.5); double t64914 = (G.LOW8_3305 + 0.56); f3979(X_32781, Value(X12_32784), t64911, Value(t64912), Value(t64913), Value(t64914), G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double q2_32791 = 0.0;
for (; (q2_32791 <= 5.0); (q2_32791 = (q2_32791 + 1.0))) {
(void)({ double t64918 = (X_32781 + (({ double t64916 = q2_32791; (t64916 * G.W2_3301); }) / 5.0)); double t64919 = ((X_32781 + (({ double t64917 = q2_32791; (t64917 * G.W2_3301); }) / 5.0)) + 0.07); double t64920 = (o0_32782 - (num(s2_32780) * 0.1)); double t64921 = (o0_32782 - (num(s2_32780) * 0.1)); double t64922 = (G.LOW8_3305 + 0.5); f3979(t64918, Value(t64919), t64920, Value(t64921), Value(0.0), Value(t64922), G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
if ((kind3_32783 == 2.0)) {
{
double y_32792 = (top2_32786 + 3.3);
for (Walk t64923(listed({Value(0.0), Value(0.5), Value(1.0)})); t64923.next();) { Value q2_32794 = t64923.now();
(void)({ double t64924 = (X_32781 + (num(q2_32794) * (G.W2_3301 - 0.3))); double t64925 = ((X_32781 + (num(q2_32794) * (G.W2_3301 - 0.3))) + 0.3); double t64926 = (oB_32785 - (num(s2_32780) * 0.3)); f3981(t64924, Value(t64925), t64926, Value(oB_32785), top2_32786, y_32792, f3976(G.STEEL6_3309, 0.8), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
double e_32793 = (o0_32782 + (num(s2_32780) * 0.4));
(void)({ double t64927 = (oB_32785 + (num(s2_32780) * 0.4)); f3980(Value((X_32781 - 0.4)), Value((X12_32784 + 0.4)), e_32793, Value(t64927), y_32792, f3976(G.STEEL6_3309, 0.55), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64928 = L2_32647; ({ const Value t64929[] = {f3975(Value((X_32781 - 0.4)), Value(e_32793), Value(y_32792), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value((oB_32785 + (num(s2_32780) * 0.4))), Value(y_32792), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value((oB_32785 + (num(s2_32780) * 0.4))), Value((y_32792 + 0.3)), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value(e_32793), Value((y_32792 + 0.55)), out8_32648, cache2_32653, sc_32646, S03_32650), G.WHITE26_3314}; invoke(t64928, NM(1605), SITE(40378), t64929, uint32_t(5)); }); });
(void)f3979((X_32781 - 0.4), Value((X12_32784 + 0.4)), e_32793, Value(e_32793), Value(y_32792), Value((y_32792 + 0.55)), f3976(({ Value t64931 = G.PANEL3_3315; element(t64931, double(i32((num(({ const Value t64930[] = {Value(8.0), n3_32779->v, add(s2_32780, Value(2.0))}; call(G.hash_29, undefined, t64930, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
}
double full_32787 = (0.93 - (0.5 * Jpow(num(({ const Value t64932[] = {Value((std::fabs((X_32781 - (num(F6_32664) * 0.15))) / Jmax(250.0, num(F6_32664))))}; call(G.clamp_25, undefined, t64932, uint32_t(1)); })), 1.5)));
{ Box* r_32795 = box(Value(0.0));
for (bool t64933 = false;; t64933 = true) { if (t64933) { r_32795 = box(r_32795->v); (r_32795->v = Value((num(r_32795->v) + 1.0)));
 } if (!({ Value t64934 = r_32795->v; less(t64934, Value(G.ROWS6_3302), 0); })) break;
{ Box* i_32796 = box(Value(0.0));
for (bool t64935 = false;; t64935 = true) { if (t64935) { i_32796 = box(i_32796->v); (i_32796->v = Value((num(i_32796->v) + 1.0)));
 } if (!less(i_32796->v, Value(40.0), 0)) break;
{

if (less(f3983(1.0, n3_32779, s2_32780, r_32795, i_32796), Value((full_32787 * 0.86)), 1)) {
continue;
}
Value q2_32798 = ({ double t64941 = ((X_32781 + 0.5) + (({ Value t64937 = ({ Value t64936 = add(i_32796->v, Value(0.25)); add(t64936, Value((0.5 * num(f3983(2.0, n3_32779, s2_32780, r_32795, i_32796))))); }); (num(t64937) * (G.W2_3301 - 1.0)); }) / 40.0)); double t64942 = (o0_32782 + (num(s2_32780) * (({ Value t64938 = r_32795->v; (num(t64938) * G.DEEP2_3304); }) + 0.42))); f3975(Value(t64941), Value(t64942), Value(({ double t64940 = G.LOW8_3305; (t64940 + ({ Value t64939 = r_32795->v; (num(t64939) * G.RISE4_3303); })); })), out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64943 = seats2_32667; ({ const Value t64944[] = {listed({q2_32798, Value(double(i32(({ Value t64945 = f3983(3.0, n3_32779, s2_32780, r_32795, i_32796); (num(t64945) * G.FANS_3114); })) | i32(0.0))), f3983(4.0, n3_32779, s2_32780, r_32795, i_32796), f3983(5.0, n3_32779, s2_32780, r_32795, i_32796)})}; invoke(t64943, NM(5), SITE(40379), t64944, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_32666) {
{ double n3_32800 = std::ceil(((a2_32651 - 1.5) / G.G11_3300));
for (; less(Value((({ double t64947 = n3_32800; (t64947 * G.G11_3300); }) + 1.5)), b_32652, 0); (n3_32800 = (n3_32800 + 1.0))) {
{
double X_32801 = (({ double t64948 = n3_32800; (t64948 * G.G11_3300); }) + 1.5);
if (((X_32801 < (-40.0)) || less(Value(X_32801), E2_32663, 1))) {
continue;
}
for (Walk t64949(listed({Value((-1.0)), Value(1.0)})); t64949.next();) { Value s2_32802 = t64949.now();
{
double o_32803 = ({ double t64950 = (less(s2_32802, Value(0.0), 0) ? G.EL_3294 : ER_32662); (t64950 + (num(s2_32802) * 1.5)); });
(void)f3981((X_32801 - 0.11), Value((X_32801 + 0.11)), (o_32803 - 0.11), Value((o_32803 + 0.11)), 0.0, 10.4, G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t64951 = (o_32803 - (num(s2_32802) * 0.55)); double t64952 = (o_32803 - (num(s2_32802) * 0.2)); f3981((X_32801 - 0.9), Value((X_32801 + 0.9)), t64951, Value(t64952), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64953 = get(out8_32648, NM(226), SITE(40380)); ({ const Value t64954[] = {made(SHAPE(583), {f3975(Value(X_32801), Value((o_32803 - (num(s2_32802) * 0.6))), Value(10.4), out8_32648, cache2_32653, sc_32646, S03_32650), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_32800 * 2.0)), s2_32802), f3975(Value(X_32801), Value((o_32803 - (num(s2_32802) * 4.4))), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650)})}; invoke(t64953, NM(5), SITE(40381), t64954, uint32_t(1)); }); });
}
}
}
} }
}
if (f3977(Value(G.TREE2_3299), a2_32651, b_32652)) {
{
double o_32804 = G.MID2_3298;
(void)({ double t64955 = (G.TREE2_3299 - 0.06); double t64956 = (G.TREE2_3299 + 0.06); f3981(t64955, Value(t64956), (o_32804 - 0.06), Value((o_32804 + 0.06)), 0.0, 0.8, G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64957 = (G.TREE2_3299 - 0.35); double t64958 = (G.TREE2_3299 + 0.35); f3981(t64957, Value(t64958), (o_32804 - 0.3), Value((o_32804 + 0.3)), 0.0, 0.12, f3976(G.CONC3_3308, 0.8), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64959 = (G.TREE2_3299 - 0.1); double t64960 = (G.TREE2_3299 + 0.1); f3981(t64959, Value(t64960), (o_32804 - 0.29), Value((o_32804 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double i_32805 = 0.0;
for (; (i_32805 < 7.0); (i_32805 = (i_32805 + 1.0))) {
for (Walk t64962(listed({Value((-0.145)), Value(0.145)})); t64962.next();) { Value e_32806 = t64962.now();
(void)({ double t64964 = (G.TREE2_3299 - 0.115); Value t64965 = add(Value(o_32804), e_32806); Value t64966 = ({ const Value t64963[] = {Value(i_32805)}; call(G.ROW5_3295, undefined, t64963, uint32_t(1)); }); double t64967 = ((i_32805 < 2.0) ? 0.085 : 0.105); f3972(t64964, t64965, t64966, t64967, ((i_32805 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_32805 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_32805 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
for (Walk t64968(G.BOXES3_3293); t64968.next();) { Value o_32807 = t64968.now();
{
double m4_32808 = (G.FIRST3_3254 / 2.0);
(void)({ double t64969 = (num(o_32807) - 0.13); Value t64970 = add(o_32807, Value(0.13)); f3981((m4_32808 - 0.21), Value((m4_32808 + 0.21)), t64969, t64970, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64971 = (num(o_32807) - 0.07); Value t64972 = add(o_32807, Value(0.07)); f3981((m4_32808 - 0.16), Value((m4_32808 + 0.16)), t64971, t64972, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
for (Walk t64973(listed({Value(0.0), Value(G.FIRST3_3254)})); t64973.next();) { Value X_32809 = t64973.now();
for (Walk t64974(G.BOXES3_3293); t64974.next();) { Value o_32810 = t64974.now();
{
(void)({ double t64975 = (num(X_32809) - 0.035); Value t64976 = add(X_32809, Value(0.035)); double t64977 = (num(o_32810) - 0.05); Value t64978 = add(o_32810, Value(0.05)); f3981(t64975, t64976, t64977, t64978, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64979 = (num(X_32809) - 0.036); double t64980 = (num(X_32809) - 0.036); double t64981 = (num(o_32810) - 0.05); Value t64982 = add(o_32810, Value(0.05)); f3979(t64979, Value(t64980), t64981, t64982, Value(0.15), Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
}
if (f3977(F6_32664, a2_32651, b_32652)) {
{
for (Walk t64983(listed({Value((G.EL_3294 - 0.9)), Value((ER_32662 + 0.9))})); t64983.next();) { Value o_32813 = t64983.now();
(void)({ double t64984 = (num(F6_32664) - 0.3); Value t64985 = add(F6_32664, Value(0.3)); double t64986 = (num(o_32813) - 0.3); Value t64987 = add(o_32813, Value(0.3)); f3981(t64984, t64985, t64986, t64987, 0.0, 7.5, f3976(G.STEEL6_3309, 0.9), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
double n3_32811 = 24.0; double w_32812 = (((ER_32662 - G.EL_3294) + 2.4) / n3_32811);
{ double i_32814 = 0.0;
for (; (i_32814 < n3_32811); (i_32814 = (i_32814 + 1.0))) {
{ double j_32815 = 0.0;
for (; (j_32815 < 3.0); (j_32815 = (j_32815 + 1.0))) {
(void)({ double t64993 = (num(F6_32664) - 0.31); double t64994 = (num(F6_32664) - 0.31); double t64995 = ({ double t64990 = (G.EL_3294 - 1.2); (t64990 + (i_32814 * w_32812)); }); double t64996 = ({ double t64991 = (G.EL_3294 - 1.2); (t64991 + ((i_32814 + 1.0) * w_32812)); }); double t64997 = (5.9 + (j_32815 * w_32812)); double t64998 = (5.9 + ((j_32815 + 1.0) * w_32812)); f3979(t64993, Value(t64994), t64995, Value(t64996), Value(t64997), Value(t64998), (truthy(double(i32(({ double t64992 = i_32814; (t64992 + j_32815); })) & i32(1.0))) ? G.WHITE26_3314 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
} }
(void)({ double t64999 = (num(F6_32664) - 0.31); Value t65000 = add(F6_32664, Value(0.31)); double t65001 = (G.EL_3294 - 1.2); f3980(Value(t64999), t65000, t65001, Value((ER_32662 + 1.2)), 5.9, G.DARK7_3312, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double i_32816 = 0.0;
for (; (i_32816 < 4.0); (i_32816 = (i_32816 + 1.0))) {
(void)({ const Value t65003 = get(out8_32648, NM(226), SITE(40382)); ({ const Value t65004[] = {made(SHAPE(583), {({ double t65006 = (num(F6_32664) - 0.5); f3975(Value(t65006), Value(({ double t65005 = (G.EL_3294 + 1.3); (t65005 + (i_32816 * 2.6)); })), Value(5.8), out8_32648, cache2_32653, sc_32646, S03_32650); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t65008 = (num(F6_32664) - 1.0); f3975(Value(t65008), Value(({ double t65007 = (G.EL_3294 + 1.3); (t65007 + (i_32816 * 2.6)); })), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650); })})}; invoke(t65003, NM(5), SITE(40383), t65004, uint32_t(1)); }); });
} }
}
}
if (truthy(lengthOf(seats2_32667, SITE(40384)))) {
{
Value B12_32817 = ({ const Value t65009[] = {Value(((num(lengthOf(seats2_32667, SITE(40385))) * 6.0) * 24.0))}; construct(global(NM(1705), SITE(40386)), t65009, uint32_t(1)); }); Value f3_32818 = ({ const Value t65010[] = {B12_32817}; construct(global(NM(490), SITE(40387)), t65010, uint32_t(1)); }); Value u_32819 = ({ const Value t65011[] = {B12_32817}; construct(global(NM(1118), SITE(40388)), t65011, uint32_t(1)); });
double n3_32820 = 0.0;
for (Walk t65012(seats2_32667); t65012.next();) { const Value t65013 = listOf(t65012.now()); Value q2_32821 = element(t65013, 0.0); Value kind3_32822 = element(t65013, 1.0); Value die2_32823 = element(t65013, 2.0); Value h4_32824 = element(t65013, 3.0);
for (Walk t65014(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65014.next();) { const Value t65015 = listOf(t65014.now()); Value x_32825 = element(t65015, 0.0); Value y_32826 = element(t65015, 1.0);
{
double i_32827 = (n3_32820 * 6.0); double j_32828 = ((n3_32820 * 24.0) + 20.0);
(void)({ const Value t65016 = element(q2_32821, 0.0); put(f3_32818, Value(i_32827), t65016); t65016; });
(void)({ const Value t65017 = element(q2_32821, 1.0); put(f3_32818, Value((i_32827 + 1.0)), t65017); t65017; });
(void)({ const Value t65018 = element(q2_32821, 2.0); put(f3_32818, Value((i_32827 + 2.0)), t65018); t65018; });
(void)({ const Value t65019 = x_32825; put(f3_32818, Value((i_32827 + 3.0)), t65019); t65019; });
(void)({ const Value t65020 = y_32826; put(f3_32818, Value((i_32827 + 4.0)), t65020); t65020; });
(void)({ const Value t65021 = kind3_32822; put(u_32819, Value(j_32828), t65021); t65021; });
(void)({ const double t65022 = (num(die2_32823) * 255.0); put(u_32819, Value((j_32828 + 1.0)), Value(t65022)); t65022; });
(void)({ const double t65023 = (num(h4_32824) * 255.0); put(u_32819, Value((j_32828 + 2.0)), Value(t65023)); t65023; });
(void)({ const double t65024 = 255.0; put(u_32819, Value((j_32828 + 3.0)), Value(t65024)); t65024; });
(n3_32820 = (n3_32820 + 1.0));
}
}
}
(void)({ const Value t65028 = ({ const Value t65025 = get(sc_32646, NM(286), SITE(40389)); ({ const Value t65026[] = {TX(2413), ({ const Value t65027[] = {B12_32817}; construct(global(NM(1118), SITE(40390)), t65027, uint32_t(1)); })}; invoke(t65025, NM(1694), SITE(40391), t65026, uint32_t(2)); }); }); set(out8_32648, NM(1706), t65028, SITE(40392)); t65028; });
}
}
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// up6 104115
double f4035(Value X_33181, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { 
return (f4030(X_33181, H6_33146, a0_33158, b0_33159) + 1.0);
}
Value w4035(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4035(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// e 104253
Value w4067(const Call& c) { Globals& G = *now_; (void)c;   const Value p_33347 = c.fn->held_()[0]; const Value side7_33346 = c.fn->held_()[1]; const double o_33348 = num(c.fn->held_()[2]); const Value out8_33298 = c.fn->held_()[3];  Value h4_33349 = c[0]; 
Value b_33350 = ({ const Value t65977[] = {p_33347, Value((num(side7_33346) * o_33348))}; call(G.bow2_3027, undefined, t65977, uint32_t(2)); });
return listed({({ Value t65978 = get(p_33347, NM(0), SITE(41037)); add(t65978, Value((num(get(p_33347, NM(110), SITE(41038))) * num(b_33350)))); }), Value((num(h4_33349) - num(get(out8_33298, NM(33), SITE(41039))))), ({ Value t65979 = get(p_33347, NM(88), SITE(41040)); add(t65979, Value((num(get(p_33347, NM(97), SITE(41041))) * num(b_33350)))); })});
}
// fine 106634
Value w4147(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double W8_33761 = num(c.fn->held_()[1]); const double H6_33762 = num(c.fn->held_()[2]); const Value top2_33765 = c.fn->held_()[3]; const Value d_33763 = c.fn->held_()[4];  Value x_33786 = c[0]; 
Value v_33787 = ({ const Value t66444[] = {Value(((num(x_33786) * k_33760) + 4.0)), Value(4.0), Value((W8_33761 - 6.0))}; call(G.clamp_25, undefined, t66444, uint32_t(3)); }); double i_33788 = std::floor(num(v_33787));
return ({ const Value t66445[] = {f4148(i_33788, H6_33762, top2_33765, k_33760, d_33763, W8_33761), f4148((i_33788 + 1.0), H6_33762, top2_33765, k_33760, d_33763, W8_33761), Value((num(v_33787) - i_33788))}; call(G.mix_26, undefined, t66445, uint32_t(3)); });
}
// a2 106636
double f4149(double q2_33793, double H6_33762, Value d_33763, double W8_33761, double i2_33790) { 
return (((q2_33793 >= 0.0) && (q2_33793 < H6_33762)) ? (num(element(d_33763, ((q2_33793 * W8_33761) + i2_33790))) / 255.0) : 0.0);
}
// paint4 106846
Value f4183(Value z_33989, double y_33990, double sideY_33832, double kS_33831, double y02_33984, double wide4_33983, Value seen2_33985, Value P05_33982) { 
double q2_33991 = ((((Jround(((sideY_33832 - 3.0) - (y_33990 * kS_33831))) - y02_33984) * wide4_33983) + Jround((num(add(Value(3.0), z_33989)) * kS_33831))) * 4.0); Value v_33992 = listed({element(seen2_33985, q2_33991), element(seen2_33985, (q2_33991 + 1.0)), element(seen2_33985, (q2_33991 + 2.0))});
return (less(({ const Value t67246 = global(NM(39), SITE(41746)); ({ Arr* t67247 = array(1); spread(t67247, ({ const Value t67248 = v_33992; ({ const Value t67249[] = {Value(function(w4184, "", 2, {P05_33982}, 2))}; invoke(t67248, NM(41), SITE(41747), t67249, uint32_t(1)); }); })); const Value t67247r = invoke(t67246, NM(260), SITE(41748), t67247->a, uint32_t(t67247->n)); keep(t67247); t67247r; }); }), Value(30.0), 0) ? v_33992 : null);
}
// function 106900
Value w4192(const Call& c) { (void)c;     Value p_34082 = c[0]; Value q2_34083 = c[1]; 
return Value((num(p_34082) - num(q2_34083)));
}
// function 134416
Value w4462(const Call& c) { (void)c;     Value v_35620 = c[0]; 
return Value((num(v_35620) * 0.92));
}
// nearest 143091
Value f4522(Value from3_35911, Value list4_35912, Value dir_35913) { 
Value a2_35914 = ({ const Value t70559 = from3_35911; invoke(t70559, NM(36), SITE(43409), nullptr, uint32_t(0)); }); double ax2_35915 = (num(({ Value t70560 = get(a2_35914, NM(37), SITE(43410)); add(t70560, get(a2_35914, NM(272), SITE(43411))); })) / 2.0); double ay2_35916 = (num(({ Value t70561 = get(a2_35914, NM(38), SITE(43412)); add(t70561, get(a2_35914, NM(1793), SITE(43413))); })) / 2.0);
Value best2_35917 = null; double cost_35918 = 1000000000.0;
for (Walk t70562(list4_35912); t70562.next();) { Value e_35919 = t70562.now();
{
if (equal(e_35919, from3_35911)) {
continue;
}
Value b_35920 = ({ const Value t70563 = e_35919; invoke(t70563, NM(36), SITE(43414), nullptr, uint32_t(0)); }); double dx_35921 = ((num(({ Value t70564 = get(b_35920, NM(37), SITE(43415)); add(t70564, get(b_35920, NM(272), SITE(43416))); })) / 2.0) - ax2_35915); double dy_35922 = ((num(({ Value t70565 = get(b_35920, NM(38), SITE(43417)); add(t70565, get(b_35920, NM(1793), SITE(43418))); })) / 2.0) - ay2_35916); double gap3_35923 = (equal(dir_35913, TX(780)) ? ({ Value t70566 = get(a2_35914, NM(38), SITE(43419)); (num(t70566) - num(get(b_35920, NM(1793), SITE(43420)))); }) : (equal(dir_35913, TX(2568)) ? ({ Value t70567 = get(b_35920, NM(38), SITE(43421)); (num(t70567) - num(get(a2_35914, NM(1793), SITE(43422)))); }) : (equal(dir_35913, TX(35)) ? ({ Value t70568 = get(a2_35914, NM(37), SITE(43423)); (num(t70568) - num(get(b_35920, NM(272), SITE(43424)))); }) : ({ Value t70569 = get(b_35920, NM(37), SITE(43425)); (num(t70569) - num(get(a2_35914, NM(272), SITE(43426)))); }))));
if ((gap3_35923 < (-3.0))) {
continue;
}
double side7_35924 = ((equal(dir_35913, TX(780)) || equal(dir_35913, TX(2568))) ? ((Jmax(0.0, ({ double t70572 = ({ Value t70570 = get(a2_35914, NM(37), SITE(43427)); Jmax(num(t70570), num(get(b_35920, NM(37), SITE(43428)))); }); (t70572 - ({ Value t70571 = get(a2_35914, NM(272), SITE(43429)); Jmin(num(t70571), num(get(b_35920, NM(272), SITE(43430)))); })); })) * 2.0) + (std::fabs(dx_35921) * 0.2)) : ((Jmax(0.0, ({ double t70575 = ({ Value t70573 = get(a2_35914, NM(38), SITE(43431)); Jmax(num(t70573), num(get(b_35920, NM(38), SITE(43432)))); }); (t70575 - ({ Value t70574 = get(a2_35914, NM(1793), SITE(43433)); Jmin(num(t70574), num(get(b_35920, NM(1793), SITE(43434)))); })); })) * 6.0) + (std::fabs(dy_35922) * 0.3))); double c2_35925 = (Jmax(0.0, gap3_35923) + side7_35924);
if ((c2_35925 < cost_35918)) {
{
(void)(cost_35918 = c2_35925);
(void)(best2_35917 = e_35919);
}
}
}
}
return best2_35917;
}
// dream 143595
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_36292 = c[0]; Value id_36293 = c[1]; Value who4_36294 = c[2]; 
(void)({ const Value t71412[] = {s2_36292}; call(free4_35968, undefined, t71412, uint32_t(1)); });
Value c2_36295 = ({ const Value t71413[] = {s2_36292, id_36293}; call(own8_35943->v, undefined, t71413, uint32_t(2)); }); Value k_36296 = ({ const Value t71414 = c2_36295; !truthy(t71414) ? t71414 : f4588(s2_36292, c2_36295, die2_35948); });
(void)({ const Value t71415[] = {({ const Value t71416 = k_36296; !truthy(t71416) ? t71416 : f4577(s2_36292, c2_36295, stamp3_35942); }), TX(2758)}; call(need3_35939, undefined, t71415, uint32_t(2)); });
(void)({ const Value t71417[] = {element(get(element(G.DOOMED_164, k_36296), NM(1167), SITE(44347)), who4_36294), TX(2789)}; call(need3_35939, undefined, t71417, uint32_t(2)); });
Value d_36297 = ({ const Value t71419 = get(s2_36292, NM(1852), SITE(44350)); Value t71418 = get(t71419, NM(1855), SITE(44348)); if (!truthy(t71418)) { t71418 = made(SHAPE(700), {k_36296, get(c2_36295, NM(1), SITE(44351)), TX(43), Value(array()), Value(0.0)}); set(t71419, NM(1855), t71418, SITE(44349)); } t71418; });
(void)({ const Value t71420[] = {Value((equal(get(d_36297, NM(1471), SITE(44352)), TX(43)) && !truthy(({ const Value t71421 = get(d_36297, NM(1891), SITE(44353)); ({ const Value t71422[] = {who4_36294}; invoke(t71421, NM(249), SITE(44354), t71422, uint32_t(1)); }); })))), TX(2790)}; call(need3_35939, undefined, t71420, uint32_t(2)); });
(void)({ const Value t71423 = get(d_36297, NM(1891), SITE(44355)); ({ const Value t71424[] = {who4_36294}; invoke(t71423, NM(5), SITE(44356), t71424, uint32_t(1)); }); });
if (less(lengthOf(get(d_36297, NM(1891), SITE(44357)), SITE(44358)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t71425 = TX(2636); set(d_36297, NM(1471), t71425, SITE(44359)); t71425; });
(void)({ const Value t71429 = ({ Value t71428 = add(({ const Value t71426[] = {s2_36292}; call(stamp3_35942->v, undefined, t71426, uint32_t(1)); }), Value(3.0)); add(t71428, Value(std::floor(num(({ const Value t71427[] = {s2_36292, Value(0.0), Value(4.0)}; call(between6_35946->v, undefined, t71427, uint32_t(3)); }))))); }); set(d_36297, NM(6), t71429, SITE(44360)); t71429; });
(void)({ const Value t71430[] = {s2_36292, glue({TX(2791), get(element(G.DOOMED_164, k_36296), NM(122), SITE(44361)), TX(2792)})}; call(note2_35935->v, undefined, t71430, uint32_t(2)); });
return undefined;
}
// function 143617
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_36304 = c[0]; Value x_36305 = c[1]; 
return ({ Value t71451 = add(n3_36304, get(x_36305, NM(457), SITE(44373))); add(t71451, Value(({ double t71450 = ({ Value t71449 = get(x_36305, NM(1885), SITE(44374)); (num(t71449) * G.HOURS3_4323); }); (t71450 * num(get(get(HANDS2_35931->v, NM(1906), SITE(44375)), NM(1569), SITE(44376)))); }))); });
}
// function 143617
Value w4627(const Call& c) { (void)c;     Value n3_36306 = c[0]; Value x_36307 = c[1]; 
return add(n3_36306, get(x_36307, NM(1885), SITE(44377)));
}
// phorn 144384
Value w4700(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_36499 = c.fn->held_()[0];   
return (truthy(get(({ const Value t72080[] = {get(car3_36499, NM(764), SITE(44906))}; call(G.hornAt_4442, undefined, t72080, uint32_t(1)); }), NM(1970), SITE(44907))) ? glue({TX(2884)}) : glue({TX(2885)}));
}
// wearRun 146061
Value f4794(Value s2_36867, Value e_36868, Value car3_36869, Value res_36870, Value start3_36871, Value notes_36872) { Globals& G = *now_; 
Value c2_36873 = ({ const Value t73443 = ({ Value t73442 = G.CARS4_4344; element(t73442, get(car3_36869, NM(92), SITE(46266))); }); truthy(t73443) ? t73443 : made(SHAPE(769), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_36874 = ({ double t73452 = ({ double t73451 = ({ double t73449 = Jpow(({ Value t73447 = ({ Value t73445 = get(({ Value t73444 = G.T3_4349; element(t73444, get(car3_36869, NM(92), SITE(46267))); }), NM(1811), SITE(46268)); element(t73445, get(e_36868, NM(1320), SITE(46269))); }); (num(t73447) / num(element(get(({ Value t73446 = G.T3_4349; element(t73446, get(car3_36869, NM(92), SITE(46270))); }), NM(1811), SITE(46271)), 2.0))); }), 0.7); (t73449 * num(({ Value t73448 = G.LEVELWEAR_4374; element(t73448, get(s2_36867, NM(401), SITE(46272))); }))); }); (t73451 * num(({ const Value t73450[] = {car3_36869}; call(G.spare3_4451, undefined, t73450, uint32_t(1)); }))); }); (t73452 * (truthy(get(e_36868, NM(1950), SITE(46273))) ? 0.8 : 1.0)); }); Value ty_36875 = ({ Value t73453 = G.TYRES2_4358; element(t73453, get(get(car3_36869, NM(1664), SITE(46274)), NM(9), SITE(46275))); }); Value out8_36877 = made(SHAPE(770), {Value(false), TX(26)}); double newEng_36878 = (less(get(car3_36869, NM(1479), SITE(46276)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_36879 = f4795(TX(1100), get(res_36870, NM(1817), SITE(46277)), start3_36871); double dB_36880 = f4795(TX(2571), get(res_36870, NM(1837), SITE(46278)), start3_36871); double dT_36881 = f4795(TX(2887), get(res_36870, NM(1664), SITE(46279)), start3_36871);
(void)({ const double t73463 = Jmax(0.0, ({ double t73462 = (num(get(car3_36869, NM(1817), SITE(46280))) - dE_36879); (t73462 - ({ double t73461 = (({ double t73459 = ({ double t73457 = ({ double t73455 = (num(get(c2_36873, NM(1916), SITE(46281))) * k_36874); (t73455 * num(({ const Value t73454[] = {car3_36869, TX(2595)}; call(G.wearOf_4406, undefined, t73454, uint32_t(2)); }))); }); (t73457 * num(({ const Value t73456[] = {car3_36869}; call(G.mixWear_4419, undefined, t73456, uint32_t(1)); }))); }); (t73459 * num(({ const Value t73458 = get(car3_36869, NM(1846), SITE(46282)); truthy(t73458) ? t73458 : Value(1.0); }))); }) * newEng_36878); (t73461 * (truthy(({ const Value t73460 = get(e_36868, NM(1305), SITE(46283)); !truthy(t73460) ? t73460 : Value(!truthy(get(e_36868, NM(2014), SITE(46284)))); })) ? 1.5 : 1.0)); })); })); set(car3_36869, NM(1817), Value(t73463), SITE(46285)); t73463; });
(void)({ const double t73467 = Jmax(0.0, ({ double t73466 = (num(get(car3_36869, NM(1837), SITE(46286))) - dB_36880); (t73466 - ({ double t73465 = ((0.38 * k_36874) * num(get(ty_36875, NM(2035), SITE(46287)))); (t73465 * num(({ const Value t73464[] = {car3_36869, TX(242)}; call(G.wearOf_4406, undefined, t73464, uint32_t(2)); }))); })); })); set(car3_36869, NM(1837), Value(t73467), SITE(46288)); t73467; });
(void)({ const double t73469 = Jmax(0.0, ({ Value t73468 = get(car3_36869, NM(1845), SITE(46289)); (num(t73468) - ((0.85 * k_36874) * num(get(ty_36875, NM(2035), SITE(46290))))); })); set(car3_36869, NM(1845), Value(t73469), SITE(46291)); t73469; });
if (truthy(get(c2_36873, NM(1844), SITE(46292)))) {
(void)({ const double t73470 = Jmax(0.0, (num(get(car3_36869, NM(1847), SITE(46293))) - (0.35 * k_36874))); set(car3_36869, NM(1847), Value(t73470), SITE(46294)); t73470; });
}
if (truthy(get(res_36870, NM(1847), SITE(46295)))) {
(void)({ const double t73471 = 0.0; set(car3_36869, NM(1847), Value(t73471), SITE(46296)); t73471; });
}
(void)({ Value t73474 = get(car3_36869, NM(1664), SITE(46301)); ({ const double t73473 = (truthy(get(res_36870, NM(1974), SITE(46300))) ? 0.0 : Jmax(0.0, ({ Value t73472 = get(get(car3_36869, NM(1664), SITE(46297)), NM(37), SITE(46298)); (num(t73472) - Jmax((dT_36881 * 0.5), (100.0 / num(get(ty_36875, NM(852), SITE(46299)))))); }))); set(t73474, NM(37), Value(t73473), SITE(46302)); t73473; }); });
if (less(get(res_36870, NM(1953), SITE(46303)), Value(0.0), 1)) {
{
(void)({ const double t73478 = Jmax(0.0, num(({ const Value t73475[] = {Value(({ Value t73477 = ({ const Value t73476 = get(car3_36869, NM(654), SITE(46304)); truthy(t73476) ? t73476 : Value(0.0); }); (num(t73477) - (num(get(res_36870, NM(1953), SITE(46305))) / 0.3)); }))}; call(G.r2_4330, undefined, t73475, uint32_t(1)); }))); set(car3_36869, NM(654), Value(t73478), SITE(46306)); t73478; });
(void)({ const bool t73479 = true; set(e_36868, NM(2036), Value(t73479), SITE(46307)); t73479; });
}
}
if (less(get(car3_36869, NM(1479), SITE(46308)), Value(800.0), 0)) {
(void)({ const bool t73480 = true; set(car3_36869, NM(2037), Value(t73480), SITE(46309)); t73480; });
}
if (((dE_36879 > 4.0) && !truthy(get(car3_36869, NM(1855), SITE(46310))))) {
{
(void)({ const Value t73481 = notes_36872; ({ const Value t73482[] = {TX(3122)}; invoke(t73481, NM(5), SITE(46311), t73482, uint32_t(1)); }); });
}
}
if (((dB_36880 > 4.0) && !truthy(get(car3_36869, NM(1855), SITE(46312))))) {
(void)({ const Value t73483 = notes_36872; ({ const Value t73484[] = {TX(3123)}; invoke(t73483, NM(5), SITE(46313), t73484, uint32_t(1)); }); });
}
if (truthy(({ const bool t73486 = (less(get(car3_36869, NM(1817), SITE(46314)), Value(0.0), 1) && less(get(car3_36869, NM(1817), SITE(46315)), Value(22.0), 0)); !t73486 ? Value(t73486) : ({ const Value t73485[] = {s2_36867, Value(((22.0 - num(get(car3_36869, NM(1817), SITE(46316)))) / 130.0))}; call(G.hit_4340, undefined, t73485, uint32_t(2)); }); }))) {
(void)({ const double t73487 = 0.0; set(car3_36869, NM(1817), Value(t73487), SITE(46317)); t73487; });
}
if (truthy(get(car3_36869, NM(1855), SITE(46318)))) {
{
Value t_36884 = ({ const Value t73488 = G.W7_4557; ({ const Value t73489[] = {s2_36867, car3_36869, TX(15)}; invoke(t73488, NM(1829), SITE(46319), t73489, uint32_t(3)); }); });
(void)({ const Value t73493 = glue({TX(3097), ({ const Value t73492 = get(({ Value t73490 = G.DOOMED_164; element(t73490, get(car3_36869, NM(1855), SITE(46320))); }), NM(1736), SITE(46321)); truthy(t73492) ? t73492 : get(({ Value t73491 = G.DOOMED_164; element(t73491, get(car3_36869, NM(1855), SITE(46322))); }), NM(483), SITE(46323)); }), TX(3124)}); set(out8_36877, NM(2029), t73493, SITE(46324)); t73493; });
(void)({ const bool t73494 = true; set(out8_36877, NM(884), Value(t73494), SITE(46325)); t73494; });
(void)({ const Value t73495 = notes_36872; ({ const Value t73496[] = {t_36884}; invoke(t73495, NM(5), SITE(46326), t73496, uint32_t(1)); }); });
return out8_36877;
}
}
{
Value t_36885 = ({ const Value t73497 = G.W7_4557; ({ const Value t73498[] = {s2_36867, car3_36869}; invoke(t73497, NM(1106), SITE(46327), t73498, uint32_t(2)); }); });
if (truthy(t_36885)) {
(void)({ const Value t73499 = notes_36872; ({ const Value t73500[] = {t_36885}; invoke(t73499, NM(5), SITE(46328), t73500, uint32_t(1)); }); });
}
}
for (Walk t73501(listed({listed({TX(1100), TX(1100), listed({TX(3125), TX(3126), TX(3127)})}), listed({TX(2571), TX(2571), listed({TX(3128), TX(3129)})}), listed({TX(2572), TX(2572), listed({TX(3130), TX(3131)})})})); t73501.next();) { const Value t73502 = listOf(t73501.now()); Value f3_36886 = element(t73502, 0.0); Value name_36887 = element(t73502, 1.0); Value what_36888 = element(t73502, 2.0);
if ((less(element(car3_36869, f3_36886), Value(0.0), 2) && !truthy(get(out8_36877, NM(2029), SITE(46329))))) {
{
(void)({ const Value t73503 = glue({TX(3097), name_36887, TX(3124)}); set(out8_36877, NM(2029), t73503, SITE(46330)); t73503; });
(void)({ const bool t73504 = true; set(out8_36877, NM(884), Value(t73504), SITE(46331)); t73504; });
(void)({ const Value t73505 = notes_36872; ({ const Value t73506[] = {({ const Value t73507[] = {s2_36867, add(TX(3132), f3_36886), what_36888}; call(G.say2_4342, undefined, t73507, uint32_t(3)); })}; invoke(t73505, NM(5), SITE(46332), t73506, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_36869, NM(1817), SITE(46333)), Value(0.0), 1) && less(get(car3_36869, NM(1817), SITE(46334)), Value(15.0), 0)) && !truthy(get(car3_36869, NM(1386), SITE(46335))))) {
{
(void)({ const bool t73508 = true; set(car3_36869, NM(1386), Value(t73508), SITE(46336)); t73508; });
(void)({ const Value t73509 = notes_36872; ({ const Value t73510[] = {TX(3133)}; invoke(t73509, NM(5), SITE(46337), t73510, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73512 = ({ const bool t73511 = less(get(car3_36869, NM(1847), SITE(46338)), Value(0.0), 2); !t73511 ? Value(t73511) : get(c2_36873, NM(1844), SITE(46339)); }); !truthy(t73512) ? t73512 : Value(!truthy(get(car3_36869, NM(2038), SITE(46340)))); }))) {
{
(void)({ const bool t73513 = true; set(car3_36869, NM(2038), Value(t73513), SITE(46341)); t73513; });
(void)({ const Value t73514 = notes_36872; ({ const Value t73515[] = {TX(3134)}; invoke(t73514, NM(5), SITE(46342), t73515, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73516 = get(c2_36873, NM(1844), SITE(46343)); !truthy(t73516) ? t73516 : Value(less(get(car3_36869, NM(1847), SITE(46344)), Value(0.0), 1)); }))) {
(void)({ const bool t73517 = false; set(car3_36869, NM(2038), Value(t73517), SITE(46345)); t73517; });
}
if (less(get(car3_36869, NM(1817), SITE(46346)), Value(30.0), 1)) {
(void)({ const bool t73518 = false; set(car3_36869, NM(1386), Value(t73518), SITE(46347)); t73518; });
}
if (less(get(res_36870, NM(2039), SITE(46348)), Value(0.0), 1)) {
{
(void)({ const bool t73519 = true; set(out8_36877, NM(884), Value(t73519), SITE(46349)); t73519; });
(void)f4796(s2_36867, e_36868, car3_36869, num(get(res_36870, NM(2039), SITE(46350))), notes_36872, out8_36877);
}
}
return out8_36877;
}
// function 148149
Value w4965(const Call& c) { (void)c;     Value q2_37475 = c[0]; 
return listed({get(q2_37475, NM(1), SITE(47841)), q2_37475});
}
// function 149115
Value w5056(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37795 = c[0]; 
return Value(double(i32((num(q2_37795) * (0.2 + (0.8 * num(d_37788))))) | i32(0.0)));
}
// function 149149
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p4_37815 = c[0]; 
return ({ const Value t76132[] = {p4_37815, Value(0.1), TX(3817)}; call(G.spanner_1369, undefined, t76132, uint32_t(3)); });
}
// function 150579
Value w5156(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p2_38168 = c[0]; 
return ({ const Value t77221 = p2_38168; ({ const Value t77222[] = {Value(0.0), Value(0.0), Value(function(w5157, "", 1, {s2_38112}, 2)), Value(0.0), Value(0.95)}; invoke(t77221, NM(410), SITE(48854), t77222, uint32_t(5)); }); });
}
// function 151830
Value w5262(const Call& c) { (void)c;   const Value G15_38402 = c.fn->held_()[0]; const double dx_38417 = num(c.fn->held_()[1]);  Value m3_38420 = c[0]; Value n3_38421 = c[1]; 
(void)({ const double t78019 = (({ Value t78018 = get(G15_38402, NM(514), SITE(49257)); (num(t78018) - (truthy(n3_38421) ? 0.28 : 0.62)); }) + dx_38417); set(m3_38420, NM(0), Value(t78019), SITE(49258)); t78019; });
(void)({ const double t78020 = 1.0; set(m3_38420, NM(96), Value(t78020), SITE(49259)); t78020; });
(void)({ const double t78021 = (((dx_38417 / 0.42) * 1.0) + (num(n3_38421) * 1.3)); set(m3_38420, NM(93), Value(t78021), SITE(49260)); t78021; });
(void)({ const Value t78022 = made(SHAPE(847), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_38420, NM(614), t78022, SITE(49261)); t78022; });
(void)({ const double t78023 = 1.0; set(m3_38420, NM(619), Value(t78023), SITE(49262)); t78023; });
(void)({ const Value t78024 = TX(1137); set(m3_38420, NM(95), t78024, SITE(49263)); t78024; });
(void)({ const double t78025 = (truthy(n3_38421) ? 0.0 : 1.0); set(m3_38420, NM(88), Value(t78025), SITE(49264)); t78025; });
return undefined;
}
// at 152202
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38770 = c.fn->held_()[0]; const bool v_38769 = truthy(c.fn->held_()[1]); const Value d_38766 = c.fn->held_()[2]; const Value G15_38768 = c.fn->held_()[3];  Value t_38773 = c[0]; 
Value r_38774 = ({ Value t78547 = listed({listed({Value(0.0), add(X_38770, Value(0.95)), TX(48)}), listed({Value(3.6), add(X_38770, Value(0.95)), TX(3679)}), listed({Value(8.0), add(X_38770, Value(0.95)), TX(51)})}); f4980(t_38773, TX(2620), t78547, made(SHAPE(177), {Value((-1.0))})); }); Value z_38775 = ({ Value t78548 = listed({listed({Value(0.0), add(X_38770, Value(1.6)), TX(51)}), listed({Value((v_38769 ? 8.0 : 5.0)), add(X_38770, Value(1.6)), TX(48)}), listed({Value(9.0), add(X_38770, Value(1.6)), TX(1101)})}); f4980(t_38773, TX(2639), t78548, made(SHAPE(177), {Value((-1.0))})); }); Value y_38776 = made(SHAPE(878), {TX(2726), Value((num(X_38770) - 0.05)), Value(1.0), (less(t_38773, Value(9.0), 0) ? TX(931) : TX(51)), t_38773});
if (equal(get(d_38766, NM(117), SITE(49660)), TX(4125))) {
(void)({ const double t78549 = 1.0; set(r_38774, NM(642), Value(t78549), SITE(49661)); t78549; });
}
if (truthy(({ const Value t78550[] = {t_38773, Value(3.6), Value(8.0)}; call(G.on6_4774, undefined, t78550, uint32_t(3)); }))) {
{
(void)({ const Value t78551 = made(SHAPE(891), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_38774, NM(614), t78551, SITE(49662)); t78551; });
}
}
return ({ Obj* t78552 = object(3); copyInto(t78552, ({ const Value t78553[] = {d_38766, G15_38768, t_38773}; call(G.dead_4801, undefined, t78553, uint32_t(3)); })); t78552->put(NM(2084), listed({z_38775, r_38774, y_38776})); t78552->put(NM(336), listed({Value(function(w5377, "", 1, {t_38773, X_38770, Value(v_38769)}, 2))})); Value{t78552}; });
}
// on52 152504
Value f5422(double n4_39008, bool one7_38987) { Globals& G = *now_; 
return (one7_38987 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79023[] = {({ Value t79025 = G.STAR2_4836; element(t79025, double(i32(num(({ const Value t79024[] = {Value(n4_39008), Value(0.0), Value(4.0)}; call(G.clamp40_4828, undefined, t79024, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4835, undefined, t79023, uint32_t(1)); }));
}
// make5 152870
Value f5515(Value id_39334, Value c2_39335) { Globals& G = *now_; 
if (truthy(({ const Value t79575 = ({ const bool t79573 = equal(id_39334, TX(3676)); !t79573 ? Value(t79573) : get(c2_39335, NM(529), SITE(50269)); }); !truthy(t79575) ? t79575 : ({ const Value t79574[] = {get(get(c2_39335, NM(529), SITE(50270)), NM(92), SITE(50271))}; call(G.stubs_1429, undefined, t79574, uint32_t(1)); }); }))) {
(void)(id_39334 = TX(4260));
}
Value G15_39336 = get(c2_39335, NM(404), SITE(50272)); Value own8_39337 = ({ Value t79577; t79577 = ({ const Value t79579 = ({ Value t79578 = G.OWN9_4812; element(t79578, get(c2_39335, NM(398), SITE(50273))); }); if (t79579.none()) goto L79576; const Value t79580 = get(t79579, NM(1904), SITE(50274)); if (t79580.none()) goto L79576; ({ const Value t79581[] = {id_39334, c2_39335, G.ACTS_4848}; call(t79580, t79579, t79581, uint32_t(3)); }); }); L79576: t79577; });
if (truthy(own8_39337)) {
return own8_39337;
}
if (truthy(get(G15_39336, NM(1114), SITE(50275)))) {
{
if (truthy(({ const Value t79582 = listed({TX(1100), TX(2571), TX(2572), TX(3675), TX(2570)}); ({ const Value t79583[] = {id_39334}; invoke(t79582, NM(249), SITE(50276), t79583, uint32_t(1)); }); }))) {
return f5447(c2_39335, id_39334);
}
if (truthy(({ const Value t79584 = listed({TX(4260), TX(2364), TX(2359), TX(3676), TX(4265)}); ({ const Value t79585[] = {id_39334}; invoke(t79584, NM(249), SITE(50277), t79585, uint32_t(1)); }); }))) {
return ({ Obj* t79586 = object(2); copyInto(t79586, f5447(c2_39335, TX(3675))); t79586->put(NM(213), listed({listed({Value(1.0), get(c2_39335, NM(889), SITE(50278)), ({ const Value t79588 = ({ Value t79587 = made(SHAPE(949), {TX(2359), TX(2364), TX(3676), TX(4260)}); element(t79587, id_39334); }); truthy(t79588) ? t79588 : TX(4260); })})})); Value{t79586}; });
}
if (equal(id_39334, TX(2586))) {
{
Value a2_39338 = f5447(c2_39335, TX(1100));
return ({ Obj* t79589 = object(9); copyInto(t79589, a2_39338); t79589->put(NM(1), TX(2586)); t79589->put(NM(356), Value(1.0)); t79589->put(NM(11), Value(8.6)); t79589->put(NM(77), listed({Value(0.0), Value(8.6)})); t79589->put(NM(213), listed({listed({Value(0.8), get(c2_39335, NM(889), SITE(50279)), TX(2586)}), listed({Value(6.6), get(c2_39335, NM(889), SITE(50280)), TX(3829)})})); t79589->put(NM(912), listed({Value(5.6), Value(6.2)})); t79589->put(NM(2083), ({ Arr* t79590 = array(1); spread(t79590, ({ const Value t79593 = ({ const Value t79591 = get(a2_39338, NM(2083), SITE(50281)); ({ const Value t79592[] = {Value(function(w5516, "", 1, {}, 2))}; invoke(t79591, NM(4), SITE(50282), t79592, uint32_t(1)); }); }); ({ const Value t79594[] = {Value(function(w5517, "", 1, {}, 2))}; invoke(t79593, NM(41), SITE(50283), t79594, uint32_t(1)); }); })); Value{t79590}; })); t79589->put(NM(6), Value(function(w5518, "at", 1, {a2_39338, c2_39335}, 2))); Value{t79589}; });
}
}
}
}
return ({ const Value t79597 = ({ const Value t79596 = ({ Value t79595 = G.ACTS_4848; element(t79595, id_39334); }); truthy(t79596) ? t79596 : get(G.ACTS_4848, NM(2089), SITE(50284)); }); ({ const Value t79598[] = {c2_39335}; call(t79597, undefined, t79598, uint32_t(1)); }); });
}
// fx 155508
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39712 = c.fn->held_()[0]; const Value shots_39708 = c.fn->held_()[1];  Value x_39737 = c[0]; Value V3_39738 = c[1]; 
return ({ const Value t80286[] = {x_39737, V3_39738, t_39712, shots_39708}; call(G.flash3_4950, undefined, t80286, uint32_t(4)); });
}
// slip2 160993
Value f5670(Value t_39980) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51488)))) {
return ({ const Value t80948 = G.runs3_5354; ({ const Value t80949[] = {({ const Value t80950[] = {TX(4400)}; call(G.__5148, undefined, t80950, uint32_t(1)); }), t_39980}; invoke(t80948, NM(1935), SITE(51489), t80949, uint32_t(2)); }); });
}
Value r_39981 = get(G.S36_5175, NM(311), SITE(51490)); Value c2_39982 = ({ Value t80951 = G.cars5_5153; element(t80951, get(G.S36_5175, NM(92), SITE(51491))); }); Value b_39983 = ({ const Value t80952[] = {get(G.S36_5175, NM(92), SITE(51492))}; call(G.best_5199, undefined, t80952, uint32_t(1)); }); bool foul_39984 = less(get(t_39980, NM(1715), SITE(51493)), Value(0.0), 1); Value mine5_39985 = (!looseEqual(get(r_39981, NM(1954), SITE(51496)), null) ? ({ Value t80953 = get(t_39980, NM(1449), SITE(51494)); add(t80953, get(r_39981, NM(1954), SITE(51495))); }) : null); Value rv_39986 = call(G.rivalData_5201, undefined, nullptr, uint32_t(0)); Value theirs_39987 = ({ const Value t80954 = rv_39986; !truthy(t80954) ? t80954 : get(rv_39986, NM(447), SITE(51497)); });
(void)({ const bool t80955 = true; set(r_39981, NM(303), Value(t80955), SITE(51498)); t80955; });
bool counts_39988 = (!looseEqual(get(r_39981, NM(1954), SITE(51499)), null) && !foul_39984); bool record_39989 = ((counts_39988 && !truthy(get(r_39981, NM(468), SITE(51500)))) && (!truthy(b_39983) || ({ Value t80956 = get(r_39981, NM(1954), SITE(51501)); less(t80956, get(b_39983, NM(1954), SITE(51502)), 0); })));
if (record_39989) {
(void)({ const Value t80957 = G.strip3_5167; ({ const Value t80958[] = {Value(101.0)}; invoke(t80957, NM(1934), SITE(51503), t80958, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t80960 = ({ const Value t80959 = theirs_39987; !truthy(t80959) ? t80959 : Value(counts_39988); }); !truthy(t80960) ? t80960 : Value(less(mine5_39985, theirs_39987, 0)); }))) {
(void)({ const Value t80961 = G.strip3_5167; ({ const Value t80962[] = {Value(102.0), Value(1.0)}; invoke(t80961, NM(1934), SITE(51504), t80962, uint32_t(2)); }); });
}
}
Value title_39990 = (looseEqual(get(r_39981, NM(1954), SITE(51507)), null) ? TX(4402) : (foul_39984 ? TX(4403) : (record_39989 ? glue({({ const Value t80963[] = {get(r_39981, NM(1954), SITE(51505))}; call(G.f2_5208, undefined, t80963, uint32_t(1)); }), TX(4404)}) : ({ const Value t80964[] = {get(r_39981, NM(1954), SITE(51506))}; call(G.f2_5208, undefined, t80964, uint32_t(1)); })))); Value sub2_39991 = Value(array());
if (!looseEqual(get(r_39981, NM(2039), SITE(51508)), null)) {
(void)({ const Value t80965 = sub2_39991; ({ const Value t80966[] = {glue({TX(4405), ({ const Value t80967 = G.U_107; ({ const Value t80968[] = {get(r_39981, NM(2039), SITE(51509))}; invoke(t80967, NM(150), SITE(51510), t80968, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(51511)), TX(2645)})}; invoke(t80965, NM(5), SITE(51512), t80966, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_39981, NM(37), SITE(51513)), null) && !looseEqual(get(r_39981, NM(1954), SITE(51514)), null))) {
(void)({ const Value t80969 = sub2_39991; ({ const Value t80970[] = {glue({TX(4406), ({ const Value t80971 = G.U_107; ({ const Value t80972[] = {TX(2401), get(r_39981, NM(37), SITE(51515))}; invoke(t80971, NM(64), SITE(51516), t80972, uint32_t(2)); }); }), TX(4407)})}; invoke(t80969, NM(5), SITE(51517), t80970, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t80973 = theirs_39987; !truthy(t80973) ? t80973 : Value(counts_39988); }))) {
(void)({ const Value t80974 = sub2_39991; ({ const Value t80975[] = {(less(mine5_39985, theirs_39987, 0) ? glue({TX(4408), (equal(get(rv_39986, NM(18), SITE(51518)), TX(4389)) ? TX(4409) : TX(4410)), TX(3300), ({ const Value t80976[] = {Value((num(theirs_39987) - num(mine5_39985)))}; call(G.f2_5208, undefined, t80976, uint32_t(1)); }), TX(3187)}) : glue({(equal(get(rv_39986, NM(18), SITE(51519)), TX(4389)) ? TX(4411) : TX(4412)), TX(4413), ({ const Value t80977[] = {Value((num(mine5_39985) - num(theirs_39987)))}; call(G.f2_5208, undefined, t80977, uint32_t(1)); }), TX(3187)}))}; invoke(t80974, NM(5), SITE(51520), t80975, uint32_t(1)); }); });
}
if (truthy(({ const Value t80978 = get(r_39981, NM(468), SITE(51521)); !truthy(t80978) ? t80978 : Value(counts_39988); }))) {
(void)({ const Value t80979 = sub2_39991; ({ const Value t80980[] = {glue({get(r_39981, NM(468), SITE(51522)), TX(4414)})}; invoke(t80979, NM(5), SITE(51523), t80980, uint32_t(1)); }); });
}
(void)({ const Value t80981 = sub2_39991; ({ Arr* t80982 = array(1); spread(t80982, ({ const Value t80985 = ({ Arr* t80983 = array(1); spread(t80983, ({ const Value t80984[] = {get(r_39981, NM(1983), SITE(51524))}; construct(global(NM(433), SITE(51525)), t80984, uint32_t(1)); })); Value{t80983}; }); ({ const Value t80986[] = {Value(function(w5671, "", 1, {}, 2))}; invoke(t80985, NM(41), SITE(51526), t80986, uint32_t(1)); }); })); const Value t80982r = invoke(t80981, NM(5), SITE(51527), t80982->a, uint32_t(t80982->n)); keep(t80982); t80982r; }); });
bool broken_39992 = ((less(get(t_39980, NM(1817), SITE(51528)), Value(99.0), 0) || less(get(t_39980, NM(1837), SITE(51529)), Value(99.0), 0)) || less(get(t_39980, NM(1974), SITE(51530)), Value(0.0), 1)); bool finished_39993 = (less(get(t_39980, NM(1817), SITE(51531)), Value(0.0), 2) || less(get(t_39980, NM(1837), SITE(51532)), Value(0.0), 2));
Value old3_39994 = ({ const Value t80990 = ({ Value t80988; t80988 = ({ const Value t80989 = b_39983; if (t80989.none()) goto L80987; get(t80989, NM(2232), SITE(51533)); }); L80987: t80988; }); truthy(t80990) ? t80990 : Value(array()); }); Value rows3_39995 = ({ const Value t80995 = ({ const Value t80993 = ({ const Value t80991 = G.SPLITS_111; ({ const Value t80992[] = {Value(function(w5672, "", 1, {}, 2))}; invoke(t80991, NM(4), SITE(51534), t80992, uint32_t(1)); }); }); ({ const Value t80994[] = {Value(function(w5673, "", 2, {r_39981, old3_39994}, 2))}; invoke(t80993, NM(41), SITE(51535), t80994, uint32_t(1)); }); }); ({ const Value t80996[] = {TX(26)}; invoke(t80995, NM(42), SITE(51536), t80996, uint32_t(1)); }); });
(void)f5663(t_39980);
Value el2_39996 = ({ const Value t80997[] = {TX(4400)}; call(G.__5148, undefined, t80997, uint32_t(1)); });
(void)({ const Value t81008 = glue({TX(4415), title_39990, TX(4416), ({ const Value t80998 = sub2_39991; ({ const Value t80999[] = {TX(190)}; invoke(t80998, NM(42), SITE(51537), t80999, uint32_t(1)); }); }), TX(4417), ({ const Value t81000[] = {get(G.S36_5175, NM(401), SITE(51538)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t81000, uint32_t(2)); }), TX(4418), ({ const Value t81001[] = {get(get(G.S36_5175, NM(910), SITE(51539)), NM(18), SITE(51540))}; call(G.esc_5316, undefined, t81001, uint32_t(1)); }), TX(4419), get(G.U_107, NM(97), SITE(51541)), TX(4420), (truthy(b_39983) ? TX(4421) : TX(26)), TX(4422), (truthy(({ const Value t81003 = lengthOf(get(r_39981, NM(2232), SITE(51543)), SITE(51544)); truthy(t81003) ? t81003 : Value(foul_39984); })) ? ({ const Value t81002[] = {get(t_39980, NM(1449), SITE(51542))}; call(G.f2_5208, undefined, t81002, uint32_t(1)); }) : TX(3189)), TX(4423), rows3_39995, TX(4424), (truthy(lengthOf(get(r_39981, NM(1923), SITE(51548)), SITE(51549))) ? glue({TX(4425), ({ const Value t81006 = ({ const Value t81004 = get(r_39981, NM(1923), SITE(51545)); ({ const Value t81005[] = {Value(function(w5674, "", 2, {}, 2))}; invoke(t81004, NM(41), SITE(51546), t81005, uint32_t(1)); }); }); ({ const Value t81007[] = {TX(26)}; invoke(t81006, NM(42), SITE(51547), t81007, uint32_t(1)); }); }), TX(4426)}) : TX(26)), TX(4427), ((broken_39992 && equal(get(get(G.S36_5175, NM(2217), SITE(51550)), NM(2218), SITE(51551)), Value(2.0))) ? glue({TX(4428), (finished_39993 ? TX(4429) : TX(26)), TX(4430)}) : TX(26)), ((finished_39993 && equal(get(get(G.S36_5175, NM(2217), SITE(51552)), NM(2218), SITE(51553)), Value(2.0))) ? TX(26) : TX(4431)), TX(4426)}); set(el2_39996, NM(2246), t81008, SITE(51554)); t81008; });
return undefined;
}
// callCareer 162227
Value f5704(Value g_40056, Value i_40057, Value j_40058) { Globals& G = *now_; 
if (truthy(g_40056)) {
return ({ const Value t81398 = G.pa_5157; ({ const Value t81399[] = {({ const Value t81400 = element(G.CRANK_5353, g_40056); !t81400.none() ? t81400 : Value(1.0); }), Value(0.3), g_40056}; invoke(t81398, NM(947), SITE(51957), t81399, uint32_t(3)); }); });
}
if (looseEqual(i_40057, null)) {
return undefined;
}
(void)({ const Value t81401 = G.pa_5157; ({ const Value t81402[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81403[] = {i_40057}; call(G.engineOf_161, undefined, t81403, uint32_t(1)); }))}; invoke(t81401, NM(947), SITE(51958), t81402, uint32_t(4)); }); });
if (!looseEqual(j_40058, null)) {
(void)({ const Value t81404 = G.pa_5157; ({ const Value t81405[] = {Value(1.0), Value(0.3), TX(4446), add(TX(2441), ({ const Value t81406[] = {j_40058}; call(G.engineOf_161, undefined, t81406, uint32_t(1)); }))}; invoke(t81404, NM(947), SITE(51959), t81405, uint32_t(4)); }); });
}
return undefined;
}
Value w5704(const Call& c) { (void)c;  return Value(f5704(c[0], c[1], c[2])); }
// no 9
Value f5724() { 
return undefined;
}
Value w5724(const Call& c) { (void)c;  return Value(f5724()); }
// function 1623
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value out8_40930 = c.fn->held_()[0]; const Value cw_40928 = c.fn->held_()[1]; const double pad2_40931 = num(c.fn->held_()[2]); const Value row7_40929 = c.fn->held_()[3]; const double base9_40936 = num(c.fn->held_()[4]); const Value small9_40934 = c.fn->held_()[5]; const double foot7_40935 = num(c.fn->held_()[6]);  Value b_40937 = c[0]; 
for (Walk t84095(out8_40930); t84095.next();) { Value i_40938 = t84095.now();
{
double px3_40939 = ((num(get(i_40938, NM(156), SITE(54596))) * num(cw_40928)) + pad2_40931); double W8_40940 = (num(cw_40928) - (pad2_40931 * 2.0)); Value y_40941 = get(i_40938, NM(33), SITE(54597));
if (truthy(get(i_40938, NM(97), SITE(54598)))) {
{
(void)({ const Value t84096[] = {b_40937, get(i_40938, NM(97), SITE(54599)), Value(px3_40939), Value((num(add(y_40941, Value((num(row7_40929) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(54600)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84096, uint32_t(8)); });
continue;
}
}
(void)({ const Value t84097[] = {b_40937, element(get(i_40938, NM(110), SITE(54601)), 1.0), Value(px3_40939), Value((num(add(y_40941, row7_40929)) - base9_40936)), small9_40934, get(G.C_113, NM(218), SITE(54602))}; call(G.label_133, undefined, t84097, uint32_t(6)); });
(void)({ const Value t84099 = ({ const Value t84098[] = {Value(Jmin(11.0, num(small9_40934))), Value(500.0)}; call(G.F_114, undefined, t84098, uint32_t(2)); }); set(b_40937, NM(48), t84099, SITE(54603)); t84099; });
(void)({ const Value t84100 = get(G.C_113, NM(218), SITE(54604)); set(b_40937, NM(49), t84100, SITE(54605)); t84100; });
(void)({ const Value t84101 = TX(32); set(b_40937, NM(52), t84101, SITE(54606)); t84101; });
(void)({ const Value t84102 = b_40937; ({ const Value t84103[] = {element(get(i_40938, NM(110), SITE(54607)), 2.0), Value((px3_40939 + W8_40940)), Value((num(add(y_40941, row7_40929)) - base9_40936))}; invoke(t84102, NM(53), SITE(54608), t84103, uint32_t(3)); }); });
(void)({ const Value t84104 = TX(35); set(b_40937, NM(52), t84104, SITE(54609)); t84104; });
(void)({ const Value t84105 = get(G.C_113, NM(204), SITE(54610)); set(b_40937, NM(49), t84105, SITE(54611)); t84105; });
(void)({ const Value t84106 = b_40937; ({ const Value t84107[] = {Value(px3_40939), Value((num(add(y_40941, row7_40929)) - foot7_40935)), Value(W8_40940), Value(2.0)}; invoke(t84106, NM(243), SITE(54612), t84107, uint32_t(4)); }); });
{ double k_40942 = 0.0;
for (; (k_40942 <= 10.0); (k_40942 = (k_40942 + 1.0))) {
{
(void)({ const Value t84109 = (truthy(Jmod(k_40942, 5.0)) ? TX(4753) : TX(4754)); set(b_40937, NM(49), t84109, SITE(54613)); t84109; });
(void)({ const Value t84110 = b_40937; ({ const Value t84111[] = {Value((px3_40939 + (((W8_40940 - 1.0) * k_40942) / 10.0))), Value(((num(add(y_40941, row7_40929)) - foot7_40935) + 2.0)), Value(1.0), Value((truthy(Jmod(k_40942, 5.0)) ? 1.0 : 2.0))}; invoke(t84110, NM(243), SITE(54614), t84111, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// live 2429
Value w6014(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value num22_41251 = c.fn->held_()[4]; const Value DIN3_41254 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41464 = c[0]; Value S37_41465 = c[1]; Value D9_41466 = c[2]; Value v_41467 = c[3]; 
Value t_41468 = get(v_41467, NM(104), SITE(55443)); Value R3_41469 = TX(4991);
(void)({ const Value t85253 = p_41464; ({ const Value t85254[] = {element(get(self, NM(90), SITE(55444)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t85255[] = {t_41468, D9_41466}; call(fuel2_41248, undefined, t85255, uint32_t(2)); }), R3_41469}; invoke(t85253, NM(2470), SITE(55445), t85254, uint32_t(7)); }); });
(void)({ const Value t85256 = p_41464; ({ const Value t85257[] = {element(get(self, NM(90), SITE(55446)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t85258[] = {t_41468}; call(water5_41247, undefined, t85258, uint32_t(1)); }), R3_41469}; invoke(t85256, NM(2470), SITE(55447), t85257, uint32_t(7)); }); });
Value a2_41470 = ({ const Value t85259[] = {Value((218.0 - (76.0 * num(({ const Value t85260[] = {Value(((num(({ const Value t85261 = get(t_41468, NM(2212), SITE(55448)); !t85261.none() ? t85261 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp51_41244, undefined, t85260, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85259, uint32_t(1)); }); double c2_41471 = std::cos(num(a2_41470)); double s2_41472 = std::sin(num(a2_41470));
(void)({ const Value t85262 = p_41464; ({ const Value t85263[] = {R3_41469, Value(2.4), Value((60.0 + (c2_41471 * 55.0))), Value(((-14.0) + (s2_41472 * 55.0))), Value((60.0 + (c2_41471 * 42.0))), Value(((-14.0) + (s2_41472 * 42.0)))}; invoke(t85262, NM(204), SITE(55449), t85263, uint32_t(6)); }); });
(void)({ const Value t85264[] = {p_41464, get(v_41467, NM(879), SITE(55450)), Value((-60.0)), Value(17.5), Value(17.0), TX(4979), Value(48.0)}; call(num22_41251, undefined, t85264, uint32_t(7)); });
(void)({ const Value t85265 = p_41464; ({ const Value t85266[] = {get(v_41467, NM(57), SITE(55451)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t85267 = v_41467; ({ const Value t85268[] = {TX(4979), TX(4992)}; invoke(t85267, NM(205), SITE(55452), t85268, uint32_t(2)); }); }), ({ Obj* t85269 = object(2); copyInto(t85269, DIN3_41254); t85269->put(NM(2435), Value(18.0)); Value{t85269}; })}; invoke(t85265, NM(2464), SITE(55453), t85266, uint32_t(6)); }); });
(void)({ const Value t85270 = p_41464; ({ const Value t85271[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4889), ({ const Value t85272 = get(v_41467, NM(81), SITE(55454)); !truthy(t85272) ? t85272 : Value(!truthy(get(t_41468, NM(2211), SITE(55455)))); }), TX(4890)}; invoke(t85270, NM(225), SITE(55456), t85271, uint32_t(6)); }); });
for (Walk t85273(listed({listed({Value((-60.0)), ({ const Value t85275[] = {Value(((-128.0) + (256.0 * num(f5984(v_41467, f5980(D9_41466), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85275, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t85276 = p_41464; ({ const Value t85277[] = {S37_41465, get(v_41467, NM(28), SITE(55457))}; invoke(t85276, NM(1369), SITE(55458), t85277, uint32_t(2)); }); })})})); t85273.next();) { const Value t85274 = listOf(t85273.now()); Value x_41473 = element(t85274, 0.0); Value w_41474 = element(t85274, 1.0);
{
(void)({ const Value t85278 = p_41464; ({ const Value t85279[] = {x_41473, Value((-14.0)), w_41474, TX(924), Value(52.0), Value(3.0), R3_41469, Value(0.0)}; invoke(t85278, NM(527), SITE(55459), t85279, uint32_t(8)); }); });
(void)({ const Value t85280 = p_41464; ({ const Value t85281[] = {x_41473, Value((-14.0)), Value(10.5), TX(4993)}; invoke(t85280, NM(215), SITE(55460), t85281, uint32_t(4)); }); });
(void)({ const Value t85282 = p_41464; ({ const Value t85283[] = {x_41473, Value((-14.0)), Value(10.5), Value(1.0), TX(4994)}; invoke(t85282, NM(313), SITE(55461), t85283, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3228
Value w6074(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41910 = c[0]; Value S37_41911 = c[1]; Value D9_41912 = c[2]; 
Value W8_41913 = TX(3844); Value st4_41914 = made(SHAPE(1091), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_41915 = TX(5225);
(void)({ const Value t86413 = p_41910; ({ const Value t86414[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t86415 = p_41910; ({ const Value t86416[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5226), TX(5024), TX(1520)}; invoke(t86415, NM(1043), SITE(56122), t86416, uint32_t(7)); }); }), TX(5227), Value(1.2)}; invoke(t86413, NM(250), SITE(56123), t86414, uint32_t(5)); }); });
(void)({ const Value t86417 = p_41910; ({ const Value t86418[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5228), TX(1538), Value(1.4)}; invoke(t86417, NM(250), SITE(56124), t86418, uint32_t(5)); }); });
for (Walk t86419(listed({Value((-1.0)), Value(1.0)})); t86419.next();) { Value k_41916 = t86419.now();
{
Value T4_41917 = listed({Value((num(k_41916) * 66.0)), Value((-58.0)), Value((num(k_41916) * 104.0)), Value((-46.0)), Value((num(k_41916) * 166.0)), Value(24.0), Value((num(k_41916) * 166.0)), Value(46.0), Value((num(k_41916) * 126.0)), Value(66.0), Value((num(k_41916) * 66.0)), Value(72.0), Value((num(k_41916) * 10.0)), Value(60.0), Value((num(k_41916) * 4.0)), Value(6.0), Value((num(k_41916) * 10.0)), Value((-46.0))});
(void)({ const Value t86420 = p_41910; ({ const Value t86421[] = {T4_41917, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5209), TX(204), Value(5.0)}; invoke(t86420, NM(250), SITE(56125), t86421, uint32_t(5)); }); });
(void)({ const Value t86422 = p_41910; ({ const Value t86423[] = {T4_41917, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5209), TX(1541), Value(2.0)}; invoke(t86422, NM(250), SITE(56126), t86423, uint32_t(5)); }); });
(void)({ const Value t86424 = p_41910; ({ const Value t86425[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(58.0), TX(4818)}; invoke(t86424, NM(215), SITE(56127), t86425, uint32_t(4)); }); });
(void)({ const Value t86426 = p_41910; ({ const Value t86427[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(55.4), TX(226), TX(5228)}; invoke(t86426, NM(661), SITE(56128), t86427, uint32_t(5)); }); });
(void)({ const Value t86428 = p_41910; ({ const Value t86429[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_41915}; invoke(t86428, NM(313), SITE(56129), t86429, uint32_t(5)); }); });
}
}
(void)({ const Value t86430 = p_41910; ({ const Value t86431[] = {S37_41911, Value(53.0), made(SHAPE(1067), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_41913, W8_41913, W8_41913}), TX(5229)})}; invoke(t86430, NM(2465), SITE(56130), t86431, uint32_t(3)); }); });
(void)({ const Value t86432 = p_41910; ({ const Value t86433[] = {S37_41911, get(S37_41911, NM(1079), SITE(56131)), get(S37_41911, NM(260), SITE(56132)), Value(51.4), Value(4.0), TX(5230)}; invoke(t86432, NM(881), SITE(56133), t86433, uint32_t(6)); }); });
(void)({ const Value t86434 = p_41910; ({ const Value t86435[] = {S37_41911, Value(37.0), Value(9.6), W8_41913, made(SHAPE(1068), {st4_41914, TX(4847)})}; invoke(t86434, NM(2466), SITE(56134), t86435, uint32_t(5)); }); });
(void)({ const Value t86436 = p_41910; ({ const Value t86437[] = {add(TX(4883), get(S37_41911, NM(2467), SITE(56135))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5231), made(SHAPE(1071), {Value(46.0)})}; invoke(t86436, NM(570), SITE(56136), t86437, uint32_t(6)); }); });
(void)({ const Value t86438[] = {p_41910, Value(66.0), Value(6.0), Value(53.0), Value(f5980(D9_41912)), made(SHAPE(1093), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t86439 = object(2); copyInto(t86439, st4_41914); t86439->put(NM(30), Value(0.62)); Value{t86439}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_41270, undefined, t86438, uint32_t(6)); });
(void)({ const Value t86440 = p_41910; ({ const Value t86441[] = {get(U2_41253, NM(97), SITE(56137)), Value(66.0), Value((-14.0)), Value(6.2), TX(5231)}; invoke(t86440, NM(570), SITE(56138), t86441, uint32_t(5)); }); });
for (Walk t86442(listed({Value((-1.0)), Value(1.0)})); t86442.next();) { Value k_41918 = t86442.now();
(void)({ const Value t86443 = p_41910; ({ const Value t86444[] = {Value(((num(k_41918) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5179), TX(5232), Value(0.8)}; invoke(t86443, NM(212), SITE(56139), t86444, uint32_t(8)); }); });
}
(void)({ const Value t86445 = get(self, NM(1135), SITE(56140)); ({ const Value t86446[] = {Value(function(w6075, "", 2, {clk2_41242, p_41910, W8_41913}, 2))}; invoke(t86445, NM(12), SITE(56141), t86446, uint32_t(1)); }); });
return undefined;
}
// back 3399
Value w6088(const Call& c) { (void)c; Value self = c.self;  const Value U2_41253 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value SANS3_41255 = c.fn->held_()[2];  Value p_42026 = c[0]; Value S37_42027 = c[1]; Value D9_42028 = c[2]; 
Value Y_42029 = TX(5258); Value A3_42030 = TX(5259); Value W8_42031 = TX(2416);
(void)({ const Value t86667 = p_42026; ({ const Value t86668[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t86669 = p_42026; ({ const Value t86670[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(4994), TX(5260), TX(5261)}; invoke(t86669, NM(1043), SITE(56263), t86670, uint32_t(7)); }); }), TX(4895), Value(1.2)}; invoke(t86667, NM(212), SITE(56264), t86668, uint32_t(8)); }); });
for (Walk t86671(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t86671.next();) { const Value t86672 = listOf(t86671.now()); Value a2_42037 = element(t86672, 0.0); Value b_42038 = element(t86672, 1.0);
(void)({ const Value t86673 = p_42026; ({ const Value t86674[] = {a2_42037, b_42038, Value(3.8), add(a2_42037, b_42038)}; invoke(t86673, NM(2479), SITE(56265), t86674, uint32_t(4)); }); });
}
(void)({ const Value t86675 = p_42026; ({ const Value t86676[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t86677 = p_42026; ({ const Value t86678[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5262), TX(4945)}; invoke(t86677, NM(1043), SITE(56266), t86678, uint32_t(6)); }); })}; invoke(t86675, NM(215), SITE(56267), t86676, uint32_t(4)); }); });
(void)({ const Value t86679 = p_42026; ({ const Value t86680[] = {Value(76.0), Value(2.0), Value(91.0), TX(4904)}; invoke(t86679, NM(215), SITE(56268), t86680, uint32_t(4)); }); });
(void)({ const Value t86681 = p_42026; ({ const Value t86682[] = {Value(76.0), Value(2.0), Value(88.0), TX(4884), TX(5190)}; invoke(t86681, NM(661), SITE(56269), t86682, uint32_t(5)); }); });
(void)({ const Value t86683 = p_42026; ({ const Value t86684[] = {S37_42027, get(S37_42027, NM(1079), SITE(56270)), get(S37_42027, NM(260), SITE(56271)), Value(84.0), Value(5.0), TX(5263)}; invoke(t86683, NM(881), SITE(56272), t86684, uint32_t(6)); }); });
(void)({ const Value t86685 = p_42026; ({ const Value t86686[] = {S37_42027, Value(84.0), made(SHAPE(1094), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_42029, Y_42029, TX(5264)}), Value(5.0), TX(5093)})}; invoke(t86685, NM(2465), SITE(56273), t86686, uint32_t(3)); }); });
(void)({ const Value t86687 = p_42026; ({ const Value t86688[] = {S37_42027, Value(60.0), Value(17.0), Y_42029, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.56), Value(0.14), Value(1.0)}), TX(5192)})}; invoke(t86687, NM(2466), SITE(56274), t86688, uint32_t(5)); }); });
(void)({ const Value t86689 = p_42026; ({ const Value t86690[] = {add(TX(4883), get(S37_42027, NM(2467), SITE(56275))), Value(76.0), Value((-26.0)), Value(7.0), TX(5265), made(SHAPE(1071), {Value(54.0)})}; invoke(t86689, NM(570), SITE(56276), t86690, uint32_t(6)); }); });
(void)({ const Value t86691 = p_42026; ({ const Value t86692[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5266), TX(5267), Value(1.0)}; invoke(t86691, NM(212), SITE(56277), t86692, uint32_t(8)); }); });
(void)({ const Value t86693 = p_42026; ({ const Value t86694[] = {get(U2_41253, NM(97), SITE(56278)), Value(100.0), Value(62.0), Value(6.4), TX(5268), made(SHAPE(102), {Value(5.0)})}; invoke(t86693, NM(570), SITE(56279), t86694, uint32_t(6)); }); });
(void)({ const Value t86695 = p_42026; ({ const Value t86696[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t86697 = p_42026; ({ const Value t86698[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5262), TX(4945)}; invoke(t86697, NM(1043), SITE(56280), t86698, uint32_t(6)); }); })}; invoke(t86695, NM(215), SITE(56281), t86696, uint32_t(4)); }); });
(void)({ const Value t86699 = p_42026; ({ const Value t86700[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(4904)}; invoke(t86699, NM(215), SITE(56282), t86700, uint32_t(4)); }); });
(void)({ const Value t86701 = p_42026; ({ const Value t86702[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(4884), TX(5190)}; invoke(t86701, NM(661), SITE(56283), t86702, uint32_t(5)); }); });
{ double k_42039 = 0.0;
for (; (k_42039 <= 20.0); (k_42039 = (k_42039 + 1.0))) {
{
Value w_42040 = ({ const Value t86704[] = {Value(((-60.0) + (12.0 * k_42039)))}; call(clk2_41242, undefined, t86704, uint32_t(1)); }); double c2_42041 = std::cos(num(w_42040)); double s2_42042 = std::sin(num(w_42040)); bool b_42043 = (Jmod(k_42039, 5.0) == 0.0);
(void)({ const Value t86705 = p_42026; ({ const Value t86706[] = {((k_42039 > 13.0) ? TX(5263) : A3_42030), Value((b_42043 ? 2.8 : 1.2)), Value(((-120.0) + (c2_42041 * 49.0))), Value(((-30.0) + (s2_42042 * 49.0))), Value(((-120.0) + (c2_42041 * (b_42043 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_42042 * (b_42043 ? 40.0 : 44.0))))}; invoke(t86705, NM(204), SITE(56284), t86706, uint32_t(6)); }); });
if (b_42043) {
(void)({ const Value t86707 = p_42026; ({ const Value t86708[] = {({ Value t86709 = listed({TX(33), TX(5269), TX(4346), TX(5270), TX(5271)}); element(t86709, (k_42039 / 5.0)); }), Value(((-120.0) + (c2_42041 * 29.0))), Value(((-30.0) + (s2_42042 * 29.0))), Value(11.0), A3_42030, ({ Obj* t86710 = object(2); copyInto(t86710, SANS3_41255); t86710->put(NM(2435), Value(20.0)); Value{t86710}; })}; invoke(t86707, NM(2464), SITE(56285), t86708, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86711 = p_42026; ({ const Value t86712[] = {TX(2829), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5272)}; invoke(t86711, NM(570), SITE(56286), t86712, uint32_t(5)); }); });
for (Walk t86713(listed({listed({Value((-150.0)), Value(5.0), TX(4795)}), listed({Value((-92.0)), Value(5.0), TX(5273)})})); t86713.next();) { const Value t86714 = listOf(t86713.now()); Value x_42044 = element(t86714, 0.0); Value n3_42045 = element(t86714, 1.0); Value l_42046 = element(t86714, 2.0);
{
(void)({ const Value t86715 = p_42026; ({ const Value t86716[] = {x_42044, Value(62.0), Value(27.0), ({ const Value t86717 = p_42026; ({ const Value t86718[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5262), TX(4945)}; invoke(t86717, NM(1043), SITE(56287), t86718, uint32_t(6)); }); })}; invoke(t86715, NM(215), SITE(56288), t86716, uint32_t(4)); }); });
(void)({ const Value t86719 = p_42026; ({ const Value t86720[] = {x_42044, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1098), {n3_42045, l_42046, W8_42031, TX(4844), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t86719, NM(1114), SITE(56289), t86720, uint32_t(6)); }); });
}
}
(void)({ const Value t86721 = p_42026; ({ const Value t86722[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5266), TX(5267), Value(1.0)}; invoke(t86721, NM(212), SITE(56290), t86722, uint32_t(8)); }); });
(void)f6089(TX(5274), Value((-44.0)), Value((-42.0)), 38.0, p_42026);
for (Walk t86723(get(self, NM(154), SITE(56291))); t86723.next();) { const Value t86724 = listOf(t86723.now()); Value x_42047 = element(t86724, 0.0); Value y_42048 = element(t86724, 1.0); Value s2_42049 = element(t86724, 3.0);
(void)f6089(s2_42049, x_42047, add(y_42048, Value(15.4)), 38.0, p_42026);
}
(void)({ const Value t86725 = p_42026; ({ const Value t86726[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5266), TX(5267), Value(1.0)}; invoke(t86725, NM(212), SITE(56292), t86726, uint32_t(8)); }); });
return undefined;
}
// back 3460
Value w6093(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value SANS3_41255 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_42063 = c[0]; Value S37_42064 = c[1]; Value D9_42065 = c[2]; 
Value W8_42066 = TX(5284);
(void)({ const Value t86776 = p_42063; ({ const Value t86777[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t86778 = p_42063; ({ const Value t86779[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5285), TX(5282), TX(4841)}; invoke(t86778, NM(1043), SITE(56327), t86779, uint32_t(7)); }); }), TX(5286), Value(1.2)}; invoke(t86776, NM(212), SITE(56328), t86777, uint32_t(8)); }); });
(void)({ const Value t86780 = p_42063; ({ const Value t86781[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t86782 = p_42063; ({ const Value t86783[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5287), TX(5288), TX(5289)}; invoke(t86782, NM(1043), SITE(56329), t86783, uint32_t(7)); }); }), TX(5290), Value(0.6)}; invoke(t86780, NM(212), SITE(56330), t86781, uint32_t(8)); }); });
{ double x_42072 = (-160.0);
for (; (x_42072 < 170.0); (void)(x_42072 = (x_42072 + 20.0))) {
{
(void)({ const Value t86785 = p_42063; ({ const Value t86786[] = {Value(x_42072), Value(89.0), Value(2.2), TX(3852)}; invoke(t86785, NM(215), SITE(56331), t86786, uint32_t(4)); }); });
(void)({ const Value t86787 = p_42063; ({ const Value t86788[] = {Value((x_42072 - 0.5)), Value(88.4), Value(1.1), TX(1613)}; invoke(t86787, NM(215), SITE(56332), t86788, uint32_t(4)); }); });
}
} }
for (Walk t86789(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t86789.next();) { const Value t86790 = listOf(t86789.now()); Value a2_42073 = element(t86790, 0.0); Value b_42074 = element(t86790, 1.0);
(void)({ const Value t86791 = p_42063; ({ const Value t86792[] = {a2_42073, b_42074, Value(3.8), Value((num(a2_42073) - num(b_42074)))}; invoke(t86791, NM(2479), SITE(56333), t86792, uint32_t(4)); }); });
}
(void)({ const Value t86793 = p_42063; ({ const Value t86794[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t86795 = p_42063; ({ const Value t86796[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5291), TX(1528)}; invoke(t86795, NM(1043), SITE(56334), t86796, uint32_t(6)); }); })}; invoke(t86793, NM(215), SITE(56335), t86794, uint32_t(4)); }); });
(void)({ const Value t86797 = p_42063; ({ const Value t86798[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4852)}; invoke(t86797, NM(215), SITE(56336), t86798, uint32_t(4)); }); });
(void)({ const Value t86799 = p_42063; ({ const Value t86800[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5292), TX(5148)}; invoke(t86799, NM(661), SITE(56337), t86800, uint32_t(5)); }); });
(void)({ const Value t86801 = p_42063; ({ const Value t86802[] = {S37_42064, get(S37_42064, NM(1079), SITE(56338)), get(S37_42064, NM(260), SITE(56339)), Value(84.0), Value(5.0), TX(5263)}; invoke(t86801, NM(881), SITE(56340), t86802, uint32_t(6)); }); });
(void)({ const Value t86803 = p_42063; ({ const Value t86804[] = {S37_42064, Value(84.0), made(SHAPE(1094), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_42066, W8_42066, TX(5293)}), Value(5.0), TX(5093)})}; invoke(t86803, NM(2465), SITE(56341), t86804, uint32_t(3)); }); });
(void)({ const Value t86805 = p_42063; ({ const Value t86806[] = {S37_42064, Value(57.0), Value(17.0), W8_42066, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.54), Value(0.15), Value(1.0)}), TX(5192)})}; invoke(t86805, NM(2466), SITE(56342), t86806, uint32_t(5)); }); });
(void)({ const Value t86807 = p_42063; ({ const Value t86808[] = {add(TX(4883), get(S37_42064, NM(2467), SITE(56343))), Value((-66.0)), Value(34.0), Value(7.0), TX(5293), made(SHAPE(1071), {Value(54.0)})}; invoke(t86807, NM(570), SITE(56344), t86808, uint32_t(6)); }); });
(void)({ const Value t86809 = p_42063; ({ const Value t86810[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t86811 = p_42063; ({ const Value t86812[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5291), TX(1528)}; invoke(t86811, NM(1043), SITE(56345), t86812, uint32_t(6)); }); })}; invoke(t86809, NM(215), SITE(56346), t86810, uint32_t(4)); }); });
(void)({ const Value t86813 = p_42063; ({ const Value t86814[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4852)}; invoke(t86813, NM(215), SITE(56347), t86814, uint32_t(4)); }); });
(void)({ const Value t86815 = p_42063; ({ const Value t86816[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5292), TX(5148)}; invoke(t86815, NM(661), SITE(56348), t86816, uint32_t(5)); }); });
{ double k_42075 = 0.0;
for (; (k_42075 <= 20.0); (k_42075 = (k_42075 + 1.0))) {
{
Value w_42076 = ({ const Value t86818[] = {Value(((-120.0) + (12.0 * k_42075)))}; call(clk2_41242, undefined, t86818, uint32_t(1)); }); double c2_42077 = std::cos(num(w_42076)); double s2_42078 = std::sin(num(w_42076)); bool b_42079 = (Jmod(k_42075, 5.0) == 0.0);
(void)({ const Value t86819 = p_42063; ({ const Value t86820[] = {((k_42075 > 12.0) ? TX(5263) : W8_42066), Value((b_42079 ? 2.8 : 1.2)), Value((98.0 + (c2_42077 * 48.0))), Value(((-22.0) + (s2_42078 * 48.0))), Value((98.0 + (c2_42077 * (b_42079 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_42078 * (b_42079 ? 39.0 : 43.0))))}; invoke(t86819, NM(204), SITE(56349), t86820, uint32_t(6)); }); });
if ((Jmod(k_42075, 10.0) == 0.0)) {
(void)({ const Value t86821 = p_42063; ({ const Value t86822[] = {Value(toStr(Value((k_42075 / 10.0)))), Value((98.0 + (c2_42077 * 26.0))), Value(((-22.0) + (s2_42078 * 26.0))), Value(13.0), W8_42066, ({ Obj* t86823 = object(2); copyInto(t86823, SANS3_41255); t86823->put(NM(2435), Value(20.0)); Value{t86823}; })}; invoke(t86821, NM(2464), SITE(56350), t86822, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86824 = p_42063; ({ const Value t86825[] = {TX(2829), Value(98.0), Value(6.0), Value(7.0), TX(5293)}; invoke(t86824, NM(570), SITE(56351), t86825, uint32_t(5)); }); });
(void)f6094(TX(5294), 7.0, (-86.0), 54.0, p_42063);
(void)f6094(TX(4791), 124.0, (-86.0), 30.0, p_42063);
(void)({ const Value t86826 = p_42063; ({ const Value t86827[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5295), TX(5296), Value(1.4)}; invoke(t86826, NM(212), SITE(56352), t86827, uint32_t(8)); }); });
(void)({ const Value t86828 = p_42063; ({ const Value t86829[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5295), TX(5296), Value(1.4)}; invoke(t86828, NM(212), SITE(56353), t86829, uint32_t(8)); }); });
(void)({ const Value t86830 = p_42063; ({ const Value t86831[] = {get(U2_41253, NM(97), SITE(56354)), Value(113.0), Value(66.0), Value(6.0), TX(5297), made(SHAPE(1079), {Value(5.0), Value(18.0)})}; invoke(t86830, NM(570), SITE(56355), t86831, uint32_t(6)); }); });
return undefined;
}
// function 3742
Value w6119(const Call& c) { (void)c;   const Value p_42243 = c.fn->held_()[0];  const Value t87243 = listOf(c[0]); Value c2_42254 = element(t87243, 0.0); Value on13_42255 = element(t87243, 1.0); Value i_42256 = c[1]; 
return ({ const Value t87244 = p_42243; ({ const Value t87245[] = {Value(((-20.0) + (num(i_42256) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_42255) ? c2_42254 : TX(4839))}; invoke(t87244, NM(212), SITE(56586), t87245, uint32_t(6)); }); });
}
// X 6716
Value w6343(const Call& c) { (void)c;     Value f3_43540 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_43540))));
}
// function 7066
Value w6383(const Call& c) { (void)c;   const Value S37_43698 = c.fn->held_()[0];  Value f3_43699 = c[0]; 
return (less(f3_43699, get(S37_43698, NM(1079), SITE(59097)), 3) ? TX(5963) : TX(5964));
}
// fits3 7298
double f6404(Value s3_43842, Value x_43835, double room7_43839) { Globals& G = *now_; 
(void)({ const Value t91565 = ({ const Value t91564[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t91564, uint32_t(2)); }); set(x_43835, NM(48), t91565, SITE(59484)); t91565; });
return Jmin(13.0, ((13.0 * room7_43839) / num(get(({ const Value t91566 = x_43835; ({ const Value t91567[] = {s3_43842}; invoke(t91566, NM(50), SITE(59485), t91567, uint32_t(1)); }); }), NM(51), SITE(59486)))));
}
// n 7719
Value w6425(const Call& c) { (void)c;      
return Value(16.0);
}
// function 9520
Value w6520(const Call& c) { (void)c;   const Value c2_44274 = c.fn->held_()[0]; const Value X_44275 = c.fn->held_()[1]; const Value Y_44276 = c.fn->held_()[2]; const Value x_44269 = c.fn->held_()[3]; const Value m3_44271 = c.fn->held_()[4]; const Value dir_44273 = c.fn->held_()[5]; const Value y_44270 = c.fn->held_()[6];  const Value t92239 = listOf(c[0]); Value a2_44282 = element(t92239, 0.0); Value b_44283 = element(t92239, 1.0); Value i_44284 = c[1]; 
return ({ const Value t92240 = c2_44274; const Value t92241 = element(t92240, (truthy(i_44284) ? TX(89) : TX(90))); ({ const Value t92242[] = {f6517(a2_44282, x_44269, m3_44271, dir_44273), Value(f6518(b_44283, y_44270, m3_44271))}; call(t92241, t92240, t92242, uint32_t(2)); }); });
}
// box 9536
Value w6523(const Call& c) { (void)c; Value self = c.self;    Value a2_44293 = c[0]; Value b_44294 = c[1]; Value w_44295 = c[2]; Value h4_44296 = c[3]; Value f3_44297 = c[4]; Value s2_44298 = c[5]; 
(void)({ const Value t92254 = self; ({ const Value t92255[] = {listed({listed({a2_44293, b_44294}), listed({add(a2_44293, w_44295), b_44294}), listed({add(a2_44293, w_44295), add(b_44294, h4_44296)}), listed({a2_44293, add(b_44294, h4_44296)})}), f3_44297, s2_44298}; invoke(t92254, NM(211), SITE(60040), t92255, uint32_t(3)); }); });
return undefined;
}
// function 9856
Value w6550(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_44521 = c.fn->held_()[0];  Value K_44522 = c[0]; Value n3_44523 = c[1]; Value z_44524 = c[2]; Value i0_44525 = c[3]; Value N8_44526 = c[4]; Value x02_44527 = c[5]; Value dx_44528 = c[6]; Value SP_44529 = c[7]; Value Y_44530 = c[8]; 
if (truthy(({ const bool t92916 = equal(z_44524, Value(150.0)); !t92916 ? Value(t92916) : ({ const Value t92915 = get(({ Value t92913 = get(K_44522, NM(351), SITE(60464)); element(t92913, get(K_44522, NM(352), SITE(60465))); }), NM(17), SITE(60466)); truthy(t92915) ? t92915 : get(({ Value t92914 = get(K_44522, NM(351), SITE(60467)); element(t92914, get(K_44522, NM(354), SITE(60468))); }), NM(17), SITE(60469)); }); }))) {
(void)f159(K_44522, i0_44525, N8_44526, x02_44527, dx_44528, SP_44529, Y_44530);
}
if (truthy(({ const bool t92920 = equal(z_44524, Value(95.0)); !t92920 ? Value(t92920) : ({ const Value t92919 = get(({ Value t92917 = get(K_44522, NM(351), SITE(60470)); element(t92917, get(K_44522, NM(352), SITE(60471))); }), NM(17), SITE(60472)); truthy(t92919) ? t92919 : get(({ Value t92918 = get(K_44522, NM(351), SITE(60473)); element(t92918, get(K_44522, NM(354), SITE(60474))); }), NM(17), SITE(60475)); }); }))) {
(void)f168(K_44522, i0_44525, N8_44526, x02_44527, dx_44528, SP_44529, Y_44530);
}
Value R3_44531 = ({ const Value t92921[] = {K_44522}; call(G.river_350, undefined, t92921, uint32_t(1)); });
if (!truthy(R3_44531)) {
return undefined;
}
if (equal(z_44524, Value(53.0))) {
{
double G15_44555 = 44.0; double m3_44556 = ({ Value t92922 = get(K_44522, NM(166), SITE(60476)); (num(t92922) / num(add(Value(54.0), get(K_44522, NM(257), SITE(60477))))); });
{ Box* i_44557 = box(Value(std::floor(((num(get(K_44522, NM(64), SITE(60478))) - 110.0) / G15_44555))));
for (bool t92923 = false;; t92923 = true) { if (t92923) { i_44557 = box(i_44557->v); (i_44557->v = Value((num(i_44557->v) + 1.0)));
 } if (!({ Value t92924 = i_44557->v; less(t92924, Value(std::ceil((num(add(get(K_44522, NM(64), SITE(60479)), Value(200.0))) / G15_44555))), 2); })) break;
{
double X_44558 = (num(add(i_44557->v, Value(0.5))) * G15_44555);
if ((({ Value t92926 = ({ const Value t92925[] = {K_44522, Value((X_44558 + 27.0))}; call(G.PX0_355, undefined, t92925, uint32_t(2)); }); less(t92926, Value((num(get(get(K_44522, NM(212), SITE(60480)), NM(0), SITE(60481))) - 20.0)), 0); }) || ({ Value t92928 = ({ const Value t92927[] = {K_44522, Value((X_44558 - 27.0))}; call(G.PX0_355, undefined, t92927, uint32_t(2)); }); less(t92928, add(get(K_44522, NM(272), SITE(60482)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t92937 = ({ const bool t92934 = (less(({ const Value t92929[] = {get(get(K_44522, NM(101), SITE(60483)), NM(86), SITE(60484)), Value(X_44558)}; call(terrace4_44521, undefined, t92929, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t92930 = get(K_44522, NM(101), SITE(60485)); ({ const Value t92931[] = {Value(X_44558), Value(function(w6551, "", 1, {}, 2))}; invoke(t92930, NM(274), SITE(60486), t92931, uint32_t(2)); }); }), Value(0.9), 0)); t92934 ? Value(t92934) : ({ const Value t92932 = get(K_44522, NM(183), SITE(60487)); ({ const Value t92933[] = {Value(function(w6552, "", 1, {Value(X_44558)}, 2))}; invoke(t92932, NM(8), SITE(60488), t92933, uint32_t(1)); }); }); }); truthy(t92937) ? t92937 : Value(!truthy(({ const Value t92935 = K_44522; ({ const Value t92936[] = {Value(X_44558), Value(45.0)}; invoke(t92935, NM(277), SITE(60489), t92936, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t92941 = made(SHAPE(1003), {i_44557->v}); f172(K_44522, t92941, made(SHAPE(1153), {Value(m3_44556), Value(X_44558), Value(54.0), Value(function(w6553, "r", 1, {K_44522, Value(reinterpret_cast<uint64_t>(i_44557), 0)}, 2)), ({ const Value t92938[] = {K_44522, Value(X_44558)}; call(G.ground_356, undefined, t92938, uint32_t(2)); }), ({ const Value t92939 = K_44522; ({ const Value t92940[] = {get(K_44522, NM(204), SITE(60490)), Value(0.8)}; invoke(t92939, NM(198), SITE(60491), t92940, uint32_t(2)); }); }), Value(function(w6554, "fill", 1, {K_44522}, 2))})); });
}
} }
return undefined;
}
}
const Value t92942 = K_44522; needObject(t92942); Value c2_44532 = get(t92942, NM(110), SITE(60492)); Value L2_44533 = get(t92942, NM(154), SITE(60493)); Value world_44534 = get(t92942, NM(101), SITE(60494)); Value land_44535 = get(t92942, NM(63), SITE(60495)); Value PX_44536 = get(t92942, NM(268), SITE(60496)); Value PY_44537 = get(t92942, NM(269), SITE(60497)); Value css11_44538 = get(t92942, NM(198), SITE(60498)); Value mixc14_44539 = get(t92942, NM(199), SITE(60499)); Value tone3_44540 = get(t92942, NM(256), SITE(60500)); Value box10_44541 = get(t92942, NM(212), SITE(60501)); Value right_44542 = get(t92942, NM(272), SITE(60502)); Value f3_44543 = get(t92942, NM(166), SITE(60503)); Value dz_44544 = get(t92942, NM(257), SITE(60504)); double doy_44545 = Jmod(num(({ Value t92943 = get(world_44534, NM(327), SITE(60505)); add(t92943, Value((num(get(get(K_44522, NM(103), SITE(60506)), NM(104), SITE(60507))) / 24.0))); })), 365.0);
if (((equal(z_44524, Value(900.0)) || equal(z_44524, Value(1800.0))) || equal(z_44524, Value(480.0)))) {
{
double z2_44563 = (equal(z_44524, Value(1800.0)) ? 900.0 : (equal(z_44524, Value(900.0)) ? 480.0 : 260.0)); double W8_44564 = (equal(z_44524, Value(1800.0)) ? 300.0 : (equal(z_44524, Value(900.0)) ? 150.0 : 90.0)); double a2_44565 = (std::floor(((num(i0_44525) * num(dx_44528)) / W8_44564)) - 1.0); double b_44566 = (std::ceil(((num(add(i0_44525, N8_44526)) * num(dx_44528)) / W8_44564)) + 1.0); double dx2_44568 = ((num(get(K_44522, NM(1447), SITE(60508))) * z2_44563) / num(f3_44543)); Value vine2_44570 = ({ const Value t92944[] = {Value(doy_44545)}; call(G.VINES_354, undefined, t92944, uint32_t(1)); }); double wide4_44571 = (((equal(z_44524, Value(480.0)) && !truthy(get(({ Value t92945 = get(K_44522, NM(351), SITE(60509)); element(t92945, get(K_44522, NM(352), SITE(60510))); }), NM(2505), SITE(60511)))) && !truthy(get(({ Value t92946 = get(K_44522, NM(351), SITE(60512)); element(t92946, get(K_44522, NM(354), SITE(60513))); }), NM(2505), SITE(60514)))) ? 0.4 : 0.9);
{ Box* i_44576 = box(Value(a2_44565));
for (bool t92947 = false;; t92947 = true) { if (t92947) { i_44576 = box(i_44576->v); (i_44576->v = Value((num(i_44576->v) + 1.0)));
 } if (!less(i_44576->v, Value(b_44566), 2)) break;
{
double X_44577 = (num(i_44576->v) * W8_44564);
if ((less(f6557(0.0, world_44534, i_44576, n3_44523), Value(wide4_44571), 1) || !truthy(({ const Value t92948 = world_44534; ({ const Value t92949[] = {Value((X_44577 + (W8_44564 / 2.0))), Value(function(w6558, "", 1, {}, 2))}; invoke(t92948, NM(274), SITE(60515), t92949, uint32_t(2)); }); })))) {
continue;
}
double xb_44579 = (X_44577 + (W8_44564 * (0.82 + (0.18 * num(f6557(1.0, world_44534, i_44576, n3_44523)))))); double top3_44580 = (equal(z_44524, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6557(2.0, world_44534, i_44576, n3_44523))))); double low9_44581 = (equal(z_44524, Value(480.0)) ? 0.6 : 0.97); Value L1_44582 = ({ const Value t92950[] = {Value(X_44577), z_44524}; call(PX_44536, undefined, t92950, uint32_t(2)); }); Value R1_44583 = ({ const Value t92951[] = {Value(xb_44579), z_44524}; call(PX_44536, undefined, t92951, uint32_t(2)); }); Value l2_44584 = ({ const Value t92952[] = {Value(X_44577), Value(z2_44563)}; call(PX_44536, undefined, t92952, uint32_t(2)); }); Value r22_44585 = ({ const Value t92953[] = {Value(xb_44579), Value(z2_44563)}; call(PX_44536, undefined, t92953, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_44583), num(r22_44585))), get(box10_44541, NM(0), SITE(60516)), 0) || less(Value(Jmin(num(L1_44582), num(l2_44584))), right_44542, 1))) {
continue;
}
Value ya_44586 = f6555(X_44577, dx_44528, i0_44525, N8_44526, Y_44530); Value yb_44587 = f6555(xb_44579, dx_44528, i0_44525, N8_44526, Y_44530); Value yc_44588 = f6556(X_44577, PY_44537, land_44535, n3_44523, f3_44543, dx2_44568, z2_44563); Value yd_44589 = f6556(xb_44579, PY_44537, land_44535, n3_44523, f3_44543, dx2_44568, z2_44563);
if ((less(yc_44588, add(ya_44586, Value(5.0)), 0) || less(yd_44589, add(yb_44587, Value(5.0)), 0))) {
continue;
}
Value q2_44590 = ({ const Value t92954 = K_44522; ({ const Value t92955[] = {({ const Value t92956 = L2_44533; ({ const Value t92957[] = {({ const Value t92958[] = {Value(double(i32((num(f6557(3.0, world_44534, i_44576, n3_44523)) * 3.0)) | i32(0.0)))}; call(vine2_44570, undefined, t92958, uint32_t(1)); })}; invoke(t92956, NM(237), SITE(60517), t92957, uint32_t(1)); }); })}; invoke(t92954, NM(253), SITE(60518), t92955, uint32_t(1)); }); }); Value col_44591 = ({ const Value t92959[] = {z_44524, q2_44590}; call(tone3_44540, undefined, t92959, uint32_t(2)); });
(void)({ const Value t92960 = c2_44532; invoke(t92960, NM(141), SITE(60519), nullptr, uint32_t(0)); });
for (Walk t92961(listed({listed({Value(0.0), Value(top3_44580)}), listed({Value(0.5), Value((top3_44580 - 0.05))}), listed({Value(1.0), Value((top3_44580 + 0.05))}), listed({Value(1.0), Value(low9_44581)}), listed({Value(0.0), Value(low9_44581)})})); t92961.next();) { const Value t92962 = listOf(t92961.now()); Value u_44599 = element(t92962, 0.0); Value v_44600 = element(t92962, 1.0);
(void)({ const Value t92963 = c2_44532; ({ Arr* t92964 = array(1); spread(t92964, f6559(u_44599, v_44600, L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92964r = invoke(t92963, NM(147), SITE(60520), t92964->a, uint32_t(t92964->n)); keep(t92964); t92964r; }); });
}
(void)({ const Value t92965 = c2_44532; invoke(t92965, NM(146), SITE(60521), nullptr, uint32_t(0)); });
(void)({ const Value t92967 = ({ const Value t92966[] = {col_44591, Value(0.95)}; call(css11_44538, undefined, t92966, uint32_t(2)); }); set(c2_44532, NM(49), t92967, SITE(60522)); t92967; });
(void)({ const Value t92968[] = {Value(function(w6560, "", 0, {c2_44532}, 2))}; call(G.plain_321, undefined, t92968, uint32_t(1)); });
double w_44593 = std::fabs((num(R1_44583) - num(L1_44582))); Value k_44594 = ({ const Value t92969[] = {Value(Jround((w_44593 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t92969, uint32_t(3)); });
(void)({ const Value t92970 = c2_44532; invoke(t92970, NM(141), SITE(60523), nullptr, uint32_t(0)); });
{ double e_44601 = 1.0;
for (; less(Value(e_44601), k_44594, 0); (e_44601 = (e_44601 + 1.0))) {
{
double u_44602 = (e_44601 / num(k_44594));
(void)({ const Value t92972 = c2_44532; ({ Arr* t92973 = array(1); spread(t92973, f6559(Value(u_44602), Value(top3_44580), L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92973r = invoke(t92972, NM(148), SITE(60524), t92973->a, uint32_t(t92973->n)); keep(t92973); t92973r; }); });
(void)({ const Value t92974 = c2_44532; ({ Arr* t92975 = array(1); spread(t92975, f6559(Value((u_44602 + (0.04 * (num(f6557(4.0, world_44534, i_44576, n3_44523)) - 0.5)))), Value(low9_44581), L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92975r = invoke(t92974, NM(147), SITE(60525), t92975->a, uint32_t(t92975->n)); keep(t92975); t92975r; }); });
}
} }
(void)({ const Value t92978 = ({ const Value t92976[] = {({ const Value t92977[] = {col_44591, get(L2_44533, NM(63), SITE(60526)), Value(0.55)}; call(mixc14_44539, undefined, t92977, uint32_t(3)); }), Value(0.55)}; call(css11_44538, undefined, t92976, uint32_t(2)); }); set(c2_44532, NM(140), t92978, SITE(60527)); t92978; });
(void)({ const double t92979 = 0.8; set(c2_44532, NM(144), Value(t92979), SITE(60528)); t92979; });
(void)({ const Value t92980 = c2_44532; invoke(t92980, NM(145), SITE(60529), nullptr, uint32_t(0)); });
if ((equal(z_44524, Value(900.0)) && less(f6557(5.0, world_44534, i_44576, n3_44523), Value(0.75), 0))) {
{
(void)({ const Value t92981 = c2_44532; invoke(t92981, NM(141), SITE(60530), nullptr, uint32_t(0)); });
for (Walk t92982(listed({Value(0.42), Value(0.7)})); t92982.next();) { Value v_44603 = t92982.now();
{
(void)({ const Value t92983 = c2_44532; ({ Arr* t92984 = array(1); spread(t92984, f6559(Value(0.0), v_44603, L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92984r = invoke(t92983, NM(148), SITE(60531), t92984->a, uint32_t(t92984->n)); keep(t92984); t92984r; }); });
(void)({ const Value t92985 = c2_44532; ({ Arr* t92986 = array(1); spread(t92986, f6559(Value(0.5), add(v_44603, Value((0.03 * num(f6557(6.0, world_44534, i_44576, n3_44523))))), L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92986r = invoke(t92985, NM(147), SITE(60532), t92986->a, uint32_t(t92986->n)); keep(t92986); t92986r; }); });
(void)({ const Value t92987 = c2_44532; ({ Arr* t92988 = array(1); spread(t92988, f6559(Value(1.0), v_44603, L1_44582, R1_44583, l2_44584, r22_44585, ya_44586, yb_44587, yc_44588, yd_44589)); const Value t92988r = invoke(t92987, NM(147), SITE(60533), t92988->a, uint32_t(t92988->n)); keep(t92988); t92988r; }); });
}
}
(void)({ const Value t92993 = ({ const Value t92989[] = {({ const Value t92990[] = {z_44524, ({ const Value t92991 = L2_44533; ({ const Value t92992[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t92991, NM(237), SITE(60534), t92992, uint32_t(1)); }); })}; call(tone3_44540, undefined, t92990, uint32_t(2)); }), Value(0.8)}; call(css11_44538, undefined, t92989, uint32_t(2)); }); set(c2_44532, NM(140), t92993, SITE(60535)); t92993; });
(void)({ const double t92994 = 1.0; set(c2_44532, NM(144), Value(t92994), SITE(60536)); t92994; });
(void)({ const Value t92995 = c2_44532; invoke(t92995, NM(145), SITE(60537), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_44524, Value(260.0))) {
return undefined;
}
Value top2_44546 = Value(array()); double step4_44547 = 8.0;
bool any2_44548 = false;
{ double i_44604 = std::floor((num(({ Value t93000 = get(K_44522, NM(64), SITE(60538)); add(t93000, Value((({ double t92999 = ({ double t92998 = (num(get(box10_44541, NM(0), SITE(60539))) - 20.0); (t92998 - num(({ const Value t92997[] = {get(K_44522, NM(64), SITE(60540)), Value(300.0)}; call(PX_44536, undefined, t92997, uint32_t(2)); }))); }); (t92999 * num(add(Value(300.0), dz_44544))); }) / num(f3_44543)))); })) / step4_44547)); Value x_44605 = Value((-9000000000.0));
for (; ({ Value t93001 = x_44605; less(t93001, add(right_44542, Value(20.0)), 2); }); (i_44604 = (i_44604 + 1.0))) {
{
(void)(x_44605 = ({ const Value t93002[] = {Value((i_44604 * step4_44547)), Value(300.0)}; call(PX_44536, undefined, t93002, uint32_t(2)); }));
Value zf_44606 = Value(300.0);
{ double e_44609 = 0.0;
for (; (e_44609 < 2.0); (e_44609 = (e_44609 + 1.0))) {
{
Value X2_44610 = ({ Value t93007 = get(K_44522, NM(64), SITE(60541)); add(t93007, Value((({ double t93006 = ({ Value t93005 = x_44605; (num(t93005) - num(({ const Value t93004[] = {get(K_44522, NM(64), SITE(60542)), Value(30.0)}; call(PX_44536, undefined, t93004, uint32_t(2)); }))); }); (t93006 * num(add(zf_44606, dz_44544))); }) / num(f3_44543)))); });
(void)(zf_44606 = ({ const Value t93008[] = {world_44534, X2_44610}; call(G.far2_358, undefined, t93008, uint32_t(2)); }));
}
} }
Value X_44607 = ({ Value t93012 = get(K_44522, NM(64), SITE(60543)); add(t93012, Value((({ double t93011 = ({ Value t93010 = x_44605; (num(t93010) - num(({ const Value t93009[] = {get(K_44522, NM(64), SITE(60544)), Value(30.0)}; call(PX_44536, undefined, t93009, uint32_t(2)); }))); }); (t93011 * num(add(zf_44606, dz_44544))); }) / num(f3_44543)))); }); Value y_44608 = ({ const Value t93013[] = {get(R3_44531, NM(401), SITE(60545)), zf_44606}; call(PY_44537, undefined, t93013, uint32_t(2)); });
if (less(zf_44606, Value(84.0), 1)) {
(void)(any2_44548 = true);
}
(void)({ const Value t93014 = top2_44546; ({ const Value t93015[] = {listed({x_44605, y_44608, X_44607})}; invoke(t93014, NM(5), SITE(60546), t93015, uint32_t(1)); }); });
}
} }
if (!any2_44548) {
return undefined;
}
Value y12_44549 = ({ const Value t93016[] = {get(R3_44531, NM(401), SITE(60547)), Value(78.0)}; call(PY_44537, undefined, t93016, uint32_t(2)); }); double y02_44550 = num(({ const Value t93017 = global(NM(39), SITE(60548)); ({ Arr* t93018 = array(1); spread(t93018, ({ const Value t93019 = top2_44546; ({ const Value t93020[] = {Value(function(w6561, "", 1, {}, 2))}; invoke(t93019, NM(41), SITE(60549), t93020, uint32_t(1)); }); })); const Value t93018r = invoke(t93017, NM(259), SITE(60550), t93018->a, uint32_t(t93018->n)); keep(t93018); t93018r; }); })); Value g_44551 = ({ const Value t93021 = c2_44532; ({ const Value t93022[] = {Value(0.0), Value(y02_44550), Value(0.0), Value(Jmax(num(y12_44549), (y02_44550 + 4.0)))}; invoke(t93021, NM(233), SITE(60551), t93022, uint32_t(4)); }); }); Value slope2_44552 = ({ const Value t93023[] = {({ const Value t93024[] = {Value(500.0)}; call(tone3_44540, undefined, t93024, uint32_t(1)); }), get(L2_44533, NM(63), SITE(60552)), Value(0.35)}; call(mixc14_44539, undefined, t93023, uint32_t(3)); }); Value sky2_44553 = ({ const Value t93025[] = {get(L2_44533, NM(38), SITE(60553)), get(L2_44533, NM(246), SITE(60554)), Value(0.55)}; call(mixc14_44539, undefined, t93025, uint32_t(3)); }); Value deep4_44554 = ({ const Value t93026[] = {sky2_44553, ({ const Value t93027 = L2_44533; ({ const Value t93028[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t93027, NM(237), SITE(60555), t93028, uint32_t(1)); }); }), Value(0.45)}; call(mixc14_44539, undefined, t93026, uint32_t(3)); });
(void)({ const Value t93029 = g_44551; ({ const Value t93030[] = {Value(0.0), ({ const Value t93031[] = {({ const Value t93032[] = {slope2_44552, deep4_44554, Value(0.25)}; call(mixc14_44539, undefined, t93032, uint32_t(3)); })}; call(css11_44538, undefined, t93031, uint32_t(1)); })}; invoke(t93029, NM(234), SITE(60556), t93030, uint32_t(2)); }); });
(void)({ const Value t93033 = g_44551; ({ const Value t93034[] = {Value(0.3), ({ const Value t93035[] = {({ const Value t93036[] = {slope2_44552, deep4_44554, Value(0.72)}; call(mixc14_44539, undefined, t93036, uint32_t(3)); })}; call(css11_44538, undefined, t93035, uint32_t(1)); })}; invoke(t93033, NM(234), SITE(60557), t93034, uint32_t(2)); }); });
(void)({ const Value t93037 = g_44551; ({ const Value t93038[] = {Value(0.75), ({ const Value t93039[] = {deep4_44554}; call(css11_44538, undefined, t93039, uint32_t(1)); })}; invoke(t93037, NM(234), SITE(60558), t93038, uint32_t(2)); }); });
(void)({ const Value t93040 = g_44551; ({ const Value t93041[] = {Value(1.0), ({ const Value t93042[] = {({ const Value t93043[] = {deep4_44554, get(L2_44533, NM(63), SITE(60559)), Value(0.3)}; call(mixc14_44539, undefined, t93043, uint32_t(3)); })}; call(css11_44538, undefined, t93042, uint32_t(1)); })}; invoke(t93040, NM(234), SITE(60560), t93041, uint32_t(2)); }); });
(void)({ const Value t93044 = c2_44532; invoke(t93044, NM(141), SITE(60561), nullptr, uint32_t(0)); });
(void)({ const Value t93045 = c2_44532; ({ const Value t93046[] = {element(element(top2_44546, 0.0), 0.0), y12_44549}; invoke(t93045, NM(148), SITE(60562), t93046, uint32_t(2)); }); });
for (Walk t93047(top2_44546); t93047.next();) { const Value t93048 = listOf(t93047.now()); Value x_44612 = element(t93048, 0.0); Value y_44613 = element(t93048, 1.0);
(void)({ const Value t93049 = c2_44532; ({ const Value t93050[] = {x_44612, y_44613}; invoke(t93049, NM(147), SITE(60563), t93050, uint32_t(2)); }); });
}
(void)({ const Value t93051 = c2_44532; ({ const Value t93052[] = {element(({ const Value t93053 = top2_44546; ({ const Value t93054[] = {Value((-1.0))}; invoke(t93053, NM(6), SITE(60564), t93054, uint32_t(1)); }); }), 0.0), y12_44549}; invoke(t93051, NM(147), SITE(60565), t93052, uint32_t(2)); }); });
(void)({ const Value t93055 = c2_44532; invoke(t93055, NM(146), SITE(60566), nullptr, uint32_t(0)); });
(void)({ const Value t93056 = g_44551; set(c2_44532, NM(49), t93056, SITE(60567)); t93056; });
(void)({ const Value t93057 = c2_44532; invoke(t93057, NM(143), SITE(60568), nullptr, uint32_t(0)); });
(void)f144(K_44522, MISSING);
(void)({ const Value t93058 = c2_44532; invoke(t93058, NM(141), SITE(60569), nullptr, uint32_t(0)); });
(void)({ const Value t93059 = top2_44546; ({ const Value t93060[] = {Value(function(w6562, "", 2, {c2_44532}, 2))}; invoke(t93059, NM(12), SITE(60570), t93060, uint32_t(1)); }); });
(void)({ const Value t93063 = ({ const Value t93061[] = {({ const Value t93062[] = {get(K_44522, NM(204), SITE(60571)), slope2_44552, Value(0.3)}; call(mixc14_44539, undefined, t93062, uint32_t(3)); }), Value(0.6)}; call(css11_44538, undefined, t93061, uint32_t(2)); }); set(c2_44532, NM(140), t93063, SITE(60572)); t93063; });
(void)({ const double t93064 = 0.9; set(c2_44532, NM(144), Value(t93064), SITE(60573)); t93064; });
(void)({ const Value t93065 = c2_44532; invoke(t93065, NM(145), SITE(60574), nullptr, uint32_t(0)); });
(void)({ const Value t93066 = c2_44532; invoke(t93066, NM(54), SITE(60575), nullptr, uint32_t(0)); });
(void)({ const Value t93067 = c2_44532; invoke(t93067, NM(141), SITE(60576), nullptr, uint32_t(0)); });
(void)({ const Value t93068 = c2_44532; ({ const Value t93069[] = {element(element(top2_44546, 0.0), 0.0), y12_44549}; invoke(t93068, NM(148), SITE(60577), t93069, uint32_t(2)); }); });
for (Walk t93070(top2_44546); t93070.next();) { const Value t93071 = listOf(t93070.now()); Value x_44617 = element(t93071, 0.0); Value y_44618 = element(t93071, 1.0);
(void)({ const Value t93072 = c2_44532; ({ const Value t93073[] = {x_44617, y_44618}; invoke(t93072, NM(147), SITE(60578), t93073, uint32_t(2)); }); });
}
(void)({ const Value t93074 = c2_44532; ({ const Value t93075[] = {element(({ const Value t93076 = top2_44546; ({ const Value t93077[] = {Value((-1.0))}; invoke(t93076, NM(6), SITE(60579), t93077, uint32_t(1)); }); }), 0.0), y12_44549}; invoke(t93074, NM(147), SITE(60580), t93075, uint32_t(2)); }); });
(void)({ const Value t93078 = c2_44532; invoke(t93078, NM(262), SITE(60581), nullptr, uint32_t(0)); });
(void)({ const Value t93079[] = {K_44522, made(SHAPE(434), {get(R3_44531, NM(401), SITE(60582)), Value(80.0), Value(Jmax(120.0, num(({ const Value t93080 = global(NM(39), SITE(60583)); ({ Arr* t93081 = array(1); spread(t93081, ({ const Value t93082 = top2_44546; ({ const Value t93083[] = {Value(function(w6563, "", 1, {world_44534}, 2))}; invoke(t93082, NM(41), SITE(60584), t93083, uint32_t(1)); }); })); const Value t93081r = invoke(t93080, NM(260), SITE(60585), t93081->a, uint32_t(t93081->n)); keep(t93081); t93081r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5453, undefined, t93079, uint32_t(2)); });
(void)({ const Value t93084 = c2_44532; invoke(t93084, NM(61), SITE(60586), nullptr, uint32_t(0)); });
return undefined;
}
// lo 9876
Value f6556(double X_44575, Value PY_44537, Value land_44535, Value n3_44523, Value f3_44543, double dx2_44568, double z2_44563) { 
return ({ const Value t93094[] = {({ Value t93098 = get(({ Value t93095 = get(land_44535, NM(586), SITE(60601)); element(t93095, add(n3_44523, Value(1.0))); }), NM(167), SITE(60602)); element(t93098, ({ const Value t93096 = land_44535; ({ const Value t93097[] = {add(n3_44523, Value(1.0)), f3_44543, Value(Jround((X_44575 / dx2_44568)))}; invoke(t93096, NM(1363), SITE(60603), t93097, uint32_t(3)); }); })); }), Value(z2_44563)}; call(PY_44537, undefined, t93094, uint32_t(2)); });
}
// function 10165
Value w6577(const Call& c) { (void)c;   const Value u_44694 = c.fn->held_()[0]; const Value w_44692 = c.fn->held_()[1]; const Value b_44691 = c.fn->held_()[2]; const double k_44696 = num(c.fn->held_()[3]);  const Value t93222 = listOf(c[0]); Value x_44699 = element(t93222, 0.0); Value y_44700 = element(t93222, 1.0); 
return listed({add(u_44694, Value((num(x_44699) * num(w_44692)))), add(b_44691, Value(((num(y_44700) * k_44696) * 1.5)))});
}
// function 10414
Value w6598(const Call& c) { (void)c;   const Value used_44789 = c.fn->held_()[0];  Value a2_44803 = c[0]; Value b_44804 = c[1]; 
return (({ Value t93610 = f6597(b_44804, used_44789); less(t93610, f6597(a2_44803, used_44789), 0); }) ? b_44804 : a2_44803);
}
// bank 10435
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44815 = c[0]; Value X_44816 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t93625[] = {sd_44815, Value(1428.0), Value((num(X_44816) / 1900.0))}; call(G.noise_30, undefined, t93625, uint32_t(3)); })))));
}
// hopbarn 13537
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value K_46234 = c[0]; Value i_46235 = c[1]; Value T4_46236 = c[2]; 
Value P14_46237 = f92(K_46234, T4_46236, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97727 = T4_46236; ({ const Value t97728[] = {Value(1.0)}; invoke(t97727, NM(108), SITE(63759), t97728, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t97729 = P14_46237; ({ const Value t97730[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_279, Value(0.0)}; invoke(t97729, NM(133), SITE(63760), t97730, uint32_t(8)); }); });
(void)({ const Value t97731 = P14_46237; ({ const Value t97732[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t97731, NM(212), SITE(63761), t97732, uint32_t(5)); }); });
(void)({ const Value t97733 = P14_46237; ({ const Value t97734[] = {({ const Value t97735 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97736[] = {Value(function(w6800, "", 1, {}, 2))}; invoke(t97735, NM(41), SITE(63762), t97736, uint32_t(1)); }); }), get(P14_46237, NM(205), SITE(63763)), Value(0.6)}; invoke(t97733, NM(213), SITE(63764), t97734, uint32_t(3)); }); });
(void)({ const Value t97737 = P14_46237; ({ const Value t97738[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t97739 = P14_46237; ({ const Value t97740[] = {G.TILE_279}; invoke(t97739, NM(217), SITE(63765), t97740, uint32_t(1)); }); })}; invoke(t97737, NM(211), SITE(63766), t97738, uint32_t(2)); }); });
(void)({ const Value t97741 = P14_46237; ({ const Value t97742[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t97741, NM(212), SITE(63767), t97742, uint32_t(5)); }); });
(void)({ const Value t97743 = P14_46237; ({ const Value t97744[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_46235, NM(86), SITE(63768))}; invoke(t97743, NM(222), SITE(63769), t97744, uint32_t(9)); }); });
(void)({ const Value t97745 = P14_46237; ({ const Value t97746[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_279}; invoke(t97745, NM(221), SITE(63770), t97746, uint32_t(7)); }); });
(void)({ const Value t97747 = P14_46237; ({ const Value t97748[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_46235, NM(86), SITE(63771)), Value(2.0))}; invoke(t97747, NM(222), SITE(63772), t97748, uint32_t(9)); }); });
if ((less(get(get(K_46234, NM(154), SITE(63773)), NM(231), SITE(63774)), Value(0.1), 1) && less(get(K_46234, NM(307), SITE(63775)), Value(0.3), 0))) {
(void)({ const Value t97749 = P14_46237; ({ const Value t97750[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t97749, NM(212), SITE(63776), t97750, uint32_t(6)); }); });
}
(void)({ const Value t97751 = P14_46237; ({ const Value t97752[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t97751, NM(223), SITE(63777), t97752, uint32_t(5)); }); });
(void)({ const Value t97753 = P14_46237; ({ const Value t97754[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t97753, NM(216), SITE(63778), t97754, uint32_t(5)); }); });
return undefined;
}
// farmstead 14123
Value w6837(const Call& c) { Globals& G = *now_; (void)c;     Value K_46570 = c[0]; Value i_46571 = c[1]; Value T4_46572 = c[2]; 
double k_46573 = double(i32((num(({ const Value t98820 = T4_46572; ({ const Value t98821[] = {Value(1.0)}; invoke(t98820, NM(108), SITE(64399), t98821, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_46574 = f92(K_46570, T4_46572, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t98822 = T4_46572; ({ const Value t98823[] = {Value(2.0)}; invoke(t98822, NM(108), SITE(64400), t98823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46575 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_46573);
(void)({ const Value t98824 = P14_46574; ({ const Value t98825[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_279, Value(((k_46573 == 1.0) ? 2.0 : 0.0))}; invoke(t98824, NM(133), SITE(64401), t98825, uint32_t(8)); }); });
(void)({ const Value t98826 = P14_46574; ({ const Value t98827[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t98826, NM(212), SITE(64402), t98827, uint32_t(5)); }); });
(void)({ const Value t98828 = P14_46574; ({ const Value t98829[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t98828, NM(212), SITE(64403), t98829, uint32_t(5)); }); });
(void)({ const Value t98830 = P14_46574; ({ const Value t98831[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_46575, G.TILE_279}; invoke(t98830, NM(221), SITE(64404), t98831, uint32_t(7)); }); });
(void)({ const Value t98832 = P14_46574; ({ const Value t98833[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_46571, NM(86), SITE(64405)), made(SHAPE(27), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t98832, NM(222), SITE(64406), t98833, uint32_t(10)); }); });
(void)({ const Value t98834 = P14_46574; ({ const Value t98835[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t98834, NM(133), SITE(64407), t98835, uint32_t(8)); }); });
if (less(({ const Value t98836 = T4_46572; ({ const Value t98837[] = {Value(3.0)}; invoke(t98836, NM(108), SITE(64408), t98837, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t98838 = P14_46574; ({ const Value t98839[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t98838, NM(223), SITE(64409), t98839, uint32_t(5)); }); });
(void)({ const Value t98840 = P14_46574; ({ const Value t98841[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t98840, NM(216), SITE(64410), t98841, uint32_t(5)); }); });
}
}
(void)({ const Value t98842 = P14_46574; ({ const Value t98843[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(72), Value(Jmod(num(get(i_46571, NM(86), SITE(64411))), 5.0))}; invoke(t98842, NM(229), SITE(64412), t98843, uint32_t(5)); }); });
if ((k_46573 == 0.0)) {
{
(void)({ const Value t98844 = P14_46574; ({ const Value t98845[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t98844, NM(211), SITE(64413), t98845, uint32_t(2)); }); });
}
}
return undefined;
}
// function 14230
Value w6847(const Call& c) { (void)c;     Value v_46644 = c[0]; 
return Value((num(v_46644) * 0.9));
}
// function 14694
Value w6895(const Call& c) { (void)c;   const Value K_46969 = c.fn->held_()[0]; const Value mat5_46975 = c.fn->held_()[1]; const Value css11_46971 = c.fn->held_()[2]; const Value mixc14_46972 = c.fn->held_()[3]; const Value z_46970 = c.fn->held_()[4]; const Value L2_46973 = c.fn->held_()[5]; const double dark4_46974 = num(c.fn->held_()[6]);  Value q2_46978 = c[0]; 
return (less(get(K_46969, NM(307), SITE(65015)), Value(0.3), 1) ? f6894(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_46971, mixc14_46972, K_46969, z_46970, L2_46973, dark4_46974) : ({ const Value t99863[] = {({ const Value t99864[] = {({ const Value t99865 = K_46969; ({ const Value t99866[] = {z_46970, ({ const Value t99867 = L2_46973; ({ const Value t99868[] = {q2_46978}; invoke(t99867, NM(357), SITE(65012), t99868, uint32_t(1)); }); })}; invoke(t99865, NM(256), SITE(65013), t99866, uint32_t(2)); }); }), get(L2_46973, NM(63), SITE(65014)), Value(dark4_46974)}; call(mixc14_46972, undefined, t99864, uint32_t(3)); })}; call(css11_46971, undefined, t99863, uint32_t(1)); }));
}
// brassband 15952
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value K_47363 = c[0]; Value q2_47364 = c[1]; Value T4_47365 = c[2]; 
if ((!truthy(({ const Value t100672[] = {K_47363}; call(G.out_521, undefined, t100672, uint32_t(1)); })) || !truthy(({ const Value t100673[] = {K_47363}; call(G.warm2_522, undefined, t100673, uint32_t(1)); })))) {
return undefined;
}
Value P14_47366 = f92(K_47363, T4_47365, undefined);
(void)({ const Value t100674 = P14_47366; ({ const Value t100675[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t100674, NM(212), SITE(65555), t100675, uint32_t(5)); }); });
{ double e_47367 = 0.0;
for (; (e_47367 < 7.0); (e_47367 = (e_47367 + 1.0))) {
{
double a2_47368 = ((-4.2) + (e_47367 * 1.4)); const Value t100679 = listOf(({ const Value t100677 = T4_47365; ({ const Value t100678[] = {add(get(q2_47364, NM(64), SITE(65556)), Value(a2_47368))}; invoke(t100677, NM(6), SITE(65557), t100678, uint32_t(1)); }); })); Value x_47369 = element(t100679, 0.0); Value y_47370 = element(t100679, 1.0);
(void)({ const Value t100680 = K_47363; ({ const Value t100681[] = {get(P14_47366, NM(110), SITE(65558)), x_47369, Value((num(y_47370) - (0.55 * num(get(T4_47365, NM(200), SITE(65559)))))), get(T4_47365, NM(200), SITE(65560)), ({ Obj* t100682 = object(9); copyInto(t100682, ({ const Value t100683 = K_47363; ({ const Value t100684[] = {({ Value t100685 = get(q2_47364, NM(92), SITE(65561)); add(t100685, Value(e_47367)); })}; invoke(t100683, NM(330), SITE(65562), t100684, uint32_t(1)); }); })); t100682->put(NM(112), ({ const Value t100686 = T4_47365; ({ const Value t100687[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t100686, NM(143), SITE(65563), t100687, uint32_t(1)); }); })); t100682->put(NM(113), ({ const Value t100688 = T4_47365; ({ const Value t100689[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t100688, NM(143), SITE(65564), t100689, uint32_t(1)); }); })); t100682->put(NM(115), ({ const Value t100690 = T4_47365; ({ const Value t100691[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t100690, NM(143), SITE(65565), t100691, uint32_t(1)); }); })); t100682->put(NM(125), Value(2.0)); t100682->put(NM(126), ({ const Value t100692 = T4_47365; ({ const Value t100693[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t100692, NM(143), SITE(65566), t100693, uint32_t(1)); }); })); t100682->put(NM(10), TX(613)); t100682->put(NM(204), get(T4_47365, NM(205), SITE(65567))); t100682->put(NM(105), ({ Value t100694 = get(K_47363, NM(105), SITE(65568)); add(t100694, Value(e_47367)); })); Value{t100682}; })}; invoke(t100680, NM(1464), SITE(65569), t100681, uint32_t(5)); }); });
(void)({ const Value t100695 = P14_47366; ({ const Value t100696[] = {Value((a2_47368 + 0.45)), Value(1.95), Value(((e_47367 == 3.0) ? 0.5 : 0.26)), ((e_47367 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t100695, NM(215), SITE(65570), t100696, uint32_t(4)); }); });
}
} }
{ double e_47371 = 0.0;
for (; (e_47371 < 6.0); (e_47371 = (e_47371 + 1.0))) {
(void)({ const Value t100698[] = {P14_47366, Value(((-5.0) + (e_47371 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_525, undefined, t100698, uint32_t(9)); });
} }
return undefined;
}
// lookout 16196
Value w7010(const Call& c) { Globals& G = *now_; (void)c;     Value K_47512 = c[0]; Value q2_47513 = c[1]; Value T4_47514 = c[2]; 
Value P14_47515 = f92(K_47512, T4_47514, undefined);
(void)({ const Value t101075 = P14_47515; ({ const Value t101076[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t101075, NM(213), SITE(65811), t101076, uint32_t(3)); }); });
(void)({ const Value t101077 = P14_47515; ({ const Value t101078[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t101077, NM(212), SITE(65812), t101078, uint32_t(5)); }); });
(void)({ const Value t101079 = P14_47515; ({ const Value t101080[] = {({ Arr* t101081 = array(2); t101081->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t101081, ({ const Value t101082 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t101083[] = {Value(function(w7011, "", 1, {}, 2))}; invoke(t101082, NM(41), SITE(65813), t101083, uint32_t(1)); }); })); Value{t101081}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t101079, NM(213), SITE(65814), t101080, uint32_t(3)); }); });
(void)({ const Value t101084 = P14_47515; ({ const Value t101085[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t101084, NM(213), SITE(65815), t101085, uint32_t(3)); }); });
if (truthy(({ const Value t101086[] = {K_47512}; call(G.out_521, undefined, t101086, uint32_t(1)); }))) {
{ double e_47517 = 0.0;
for (; (e_47517 < 3.0); (e_47517 = (e_47517 + 1.0))) {
{
const Value t101091 = listOf(({ const Value t101088 = T4_47514; ({ const Value t101089[] = {Value(({ double t101090 = (num(get(q2_47513, NM(64), SITE(65816))) - 2.0); (t101090 + (e_47517 * 1.7)); }))}; invoke(t101088, NM(6), SITE(65817), t101089, uint32_t(1)); }); })); Value x_47518 = element(t101091, 0.0); Value y_47519 = element(t101091, 1.0);
(void)({ const Value t101092 = K_47512; ({ const Value t101093[] = {get(P14_47515, NM(110), SITE(65818)), x_47518, Value((num(y_47519) - (2.9 * num(get(T4_47514, NM(200), SITE(65819)))))), get(T4_47514, NM(200), SITE(65820)), ({ Obj* t101094 = object(8); copyInto(t101094, ({ const Value t101095 = K_47512; ({ const Value t101096[] = {({ Value t101097 = get(q2_47513, NM(92), SITE(65821)); add(t101097, Value(e_47517)); })}; invoke(t101095, NM(330), SITE(65822), t101096, uint32_t(1)); }); })); t101094->put(NM(112), ({ const Value t101098 = T4_47514; ({ const Value t101099[] = {({ Value t101100 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t101100, e_47517); })}; invoke(t101098, NM(143), SITE(65823), t101099, uint32_t(1)); }); })); t101094->put(NM(113), ({ const Value t101101 = T4_47514; ({ const Value t101102[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t101101, NM(143), SITE(65824), t101102, uint32_t(1)); }); })); t101094->put(NM(115), ({ const Value t101103 = T4_47514; ({ const Value t101104[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t101103, NM(143), SITE(65825), t101104, uint32_t(1)); }); })); t101094->put(NM(10), ((e_47517 == 1.0) ? TX(614) : ({ 0.0; undefined; }))); t101094->put(NM(96), Value((truthy(double(i32(e_47517) & i32(1.0))) ? 1.0 : (-1.0)))); t101094->put(NM(204), get(T4_47514, NM(205), SITE(65826))); t101094->put(NM(105), get(K_47512, NM(105), SITE(65827))); Value{t101094}; })}; invoke(t101092, NM(1464), SITE(65828), t101093, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101105 = P14_47515; ({ const Value t101106[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t101105, NM(212), SITE(65829), t101106, uint32_t(5)); }); });
(void)({ const Value t101107 = P14_47515; ({ const Value t101108[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_47515, NM(205), SITE(65830)), Value(1.0)}; invoke(t101107, NM(213), SITE(65831), t101108, uint32_t(3)); }); });
return undefined;
}
// limb 17843
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47757 = c[0]; Value b_47758 = c[1]; Value p_47759 = c[2]; Value q2_47760 = c[3]; Value s2_47761 = c[4]; 
double dx_47762 = ({ Value t101662 = element(b_47758, 0.0); (num(t101662) - num(element(a2_47757, 0.0))); }); double dy_47763 = ({ Value t101663 = element(b_47758, 1.0); (num(t101663) - num(element(a2_47757, 1.0))); }); Value d_47764 = ({ const Value t101664[] = {({ const Value t101666 = ({ const Value t101665[] = {Value(dx_47762), Value(dy_47763)}; call(G.hypot_563, undefined, t101665, uint32_t(2)); }); truthy(t101666) ? t101666 : Value(0.000001); }), Value((num(add(p_47759, q2_47760)) * 0.999))}; call(G.min_561, undefined, t101664, uint32_t(2)); }); Value D9_47765 = ({ const Value t101668 = ({ const Value t101667[] = {Value(dx_47762), Value(dy_47763)}; call(G.hypot_563, undefined, t101667, uint32_t(2)); }); truthy(t101668) ? t101668 : Value(0.000001); }); double u_47766 = ({ double t101671 = ({ double t101670 = ({ double t101669 = (num(p_47759) * num(p_47759)); (t101669 - (num(q2_47760) * num(q2_47760))); }); (t101670 + (num(d_47764) * num(d_47764))); }); (t101671 / (2.0 * num(d_47764))); }); Value v_47767 = ({ const Value t101672[] = {({ const Value t101673[] = {Value(0.0), Value(((num(p_47759) * num(p_47759)) - (u_47766 * u_47766)))}; call(G.max_562, undefined, t101673, uint32_t(2)); })}; call(G.sqrt_564, undefined, t101672, uint32_t(1)); });
return listed({a2_47757, listed({Value(({ Value t101675 = ({ Value t101674 = element(a2_47757, 0.0); add(t101674, Value(((dx_47762 / num(D9_47765)) * u_47766))); }); (num(t101675) - (((dy_47763 / num(D9_47765)) * num(v_47767)) * num(s2_47761))); })), ({ Value t101677 = ({ Value t101676 = element(a2_47757, 1.0); add(t101676, Value(((dy_47763 / num(D9_47765)) * u_47766))); }); add(t101677, Value((((dx_47762 / num(D9_47765)) * num(v_47767)) * num(s2_47761)))); })}), listed({({ Value t101678 = element(a2_47757, 0.0); add(t101678, Value(((dx_47762 / num(D9_47765)) * num(d_47764)))); }), ({ Value t101679 = element(a2_47757, 1.0); add(t101679, Value(((dy_47763 / num(D9_47765)) * num(d_47764)))); })})});
}
// P2 17954
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value t_47768 = c[0]; 
return (G.DOM_588 ? ({ const Value t101680[] = {t_47768}; construct(global(NM(348), SITE(66148)), t101680, uint32_t(1)); }) : t_47768);
}
// do 18831
Value w7122(const Call& c) { (void)c;     Value q2_47929 = c[0]; 
(void)({ const double t102144 = 0.7; set(q2_47929, NM(190), Value(t102144), SITE(66554)); t102144; });
return undefined;
}
// function 19423
Value w7179(const Call& c) { (void)c;     Value q2_48159 = c[0]; 
return Value((({ const Value t102791 = q2_48159; const Value t102793 = get(t102791, NM(97), SITE(67234)); const double t102794 = (num(t102793) - 1.0); set(t102791, NM(97), Value(t102794), SITE(67235)); t102794; }) > 0.0));
}
// pay 19885
Value w7223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_48392 = c[0]; 
double i_48393 = (truthy(ahead2_48392) ? 0.0 : 1.0);
if (less(element(get(self, NM(2595), SITE(67883)), i_48393), Value(1.0), 0)) {
return Value(false);
}
({ const Value t103357 = get(self, NM(2595), SITE(67884)); const Value t103358 = Value(i_48393); const Value t103359 = element(t103357, t103358); const double t103360 = (num(t103359) - 1.0); put(t103357, t103358, Value(t103360)); t103360; });
return Value(true);
}
// function 20074
Value w7237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_48460 = c.fn->held_()[0]; const double u_48470 = num(c.fn->held_()[1]); const double far6_48472 = num(c.fn->held_()[2]); const Value o_48469 = c.fn->held_()[3]; const Value want_48458 = c.fn->held_()[4]; const Value T4_48459 = c.fn->held_()[5]; Box* when_48463 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_48462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_48464 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_48473 = c[0]; Value n3_48474 = c[1]; 
double t0_48475 = Jmax(0.0, (({ double t103553 = ({ double t103552 = ({ Value t103551 = get(b_48473, NM(64), SITE(68085)); (num(t103551) - num(get(b_48473, NM(167), SITE(68086)))); }); (t103552 - num(get(me_48460, NM(64), SITE(68087)))); }); (t103553 - num(get(me_48460, NM(167), SITE(68088)))); }) / u_48470)); double t1_48476 = (num(({ double t103556 = ({ Value t103555 = ({ Value t103554 = get(b_48473, NM(64), SITE(68089)); add(t103554, get(b_48473, NM(167), SITE(68090))); }); (num(t103555) - num(get(me_48460, NM(64), SITE(68091)))); }); add(Value(t103556), get(me_48460, NM(167), SITE(68092))); })) / u_48470);
if (((t0_48475 > far6_48472) || (t1_48476 < 0.0))) {
return undefined;
}
double near13_48477 = ((({ double t103558 = ({ Value t103557 = get(b_48473, NM(64), SITE(68093)); (num(t103557) - num(get(b_48473, NM(167), SITE(68094)))); }); (t103558 - num(get(me_48460, NM(64), SITE(68095)))); }) < 0.0) ? 0.02 : t0_48475); Value y2_48478 = ({ const Value t103559 = self; ({ const Value t103560[] = {o_48469, b_48473, n3_48474, Value(near13_48477), Value(less(get(o_48469, NM(96), SITE(68096)), Value(0.0), 1))}; invoke(t103559, NM(2138), SITE(68097), t103560, uint32_t(5)); }); }); double dy_48479 = (num(({ const Value t103561 = self; ({ const Value t103562[] = {Value(near13_48477)}; invoke(t103561, NM(85), SITE(68098), t103562, uint32_t(1)); }); })) - num(y2_48478)); double p_48480 = (num(({ Value t103564 = ({ Value t103563 = get(b_48473, NM(30), SITE(68099)); add(t103563, get(me_48460, NM(30), SITE(68100))); }); add(t103564, Value(G.AIR3_667)); })) - std::fabs(dy_48479));
if (((p_48480 <= 0.0) || (p_48480 > 2.3))) {
return undefined;
}
double side7_48481 = (((std::fabs(dy_48479) < 0.9) && (std::fabs((num(want_48458) - num(get(T4_48459, NM(904), SITE(68104))))) > 0.3)) ? Jsign((num(get(T4_48459, NM(904), SITE(68101))) - num(want_48458))) : ((std::fabs(dy_48479) > 0.25) ? Jsign(dy_48479) : ({ const double t103566 = Jsign(({ Value t103565 = get(me_48460, NM(33), SITE(68102)); (num(t103565) - num(get(b_48473, NM(33), SITE(68103)))); })); truthy(t103566) ? t103566 : 1.0; })));
if (((t0_48475 < (num(when_48463->v) - 0.05)) || ((std::fabs((t0_48475 - num(when_48463->v))) <= 0.05) && (p_48480 > std::fabs(num(need3_48462->v)))))) {
{
(void)(when_48463->v = Value(t0_48475));
(void)(need3_48462->v = Value((p_48480 * side7_48481)));
(void)(who4_48464->v = o_48469);
}
}
return undefined;
}
// constructor 20155
Value w7240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48507 = c[0]; 
(void)({ const Value t103645 = T4_48507; set(self, NM(809), t103645, SITE(68185)); t103645; });
(void)({ const double t103646 = 1.0; set(self, NM(623), Value(t103646), SITE(68186)); t103646; });
(void)({ const double t103647 = 0.95; set(self, NM(1696), Value(t103647), SITE(68187)); t103647; });
return self;
}
// rnd 21013
Value w7313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104867[] = {get(get(self, NM(30), SITE(69405)), NM(86), SITE(69406)), Value(910.0), Value(({ const Value t104868 = self; const Value t104870 = get(t104868, NM(97), SITE(69407)); const double t104871 = (num(t104870) + 1.0); set(t104868, NM(97), Value(t104871), SITE(69408)); t104871; }))}; call(G.hash_29, undefined, t104867, uint32_t(3)); });
}
// room 21049
Value w7325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48975 = c[0]; 
Value E2_48976 = get(self, NM(261), SITE(69497));
if (!truthy(E2_48976)) {
return Value((-9.0));
}
bool me_48977 = equal(o_48975, self); Value X_48978 = (me_48977 ? get(self, NM(64), SITE(69498)) : get(o_48975, NM(64), SITE(69499))); Value dir_48979 = (me_48977 ? Value(1.0) : get(o_48975, NM(96), SITE(69500))); double v_48980 = ((num(({ const Value t104948 = get(o_48975, NM(150), SITE(69501)); truthy(t104948) ? t104948 : Value(0.0); })) * num(dir_48979)) * 0.6);
double free4_48981 = 9.0;
{ double k_48983 = 0.0;
for (; (k_48983 < 4.0); (k_48983 = (k_48983 + 1.0))) {
(void)(free4_48981 = ({ double t104952 = free4_48981; Jmin(t104952, num(({ const Value t104950 = E2_48976; ({ const Value t104951[] = {add(X_48978, Value((k_48983 * v_48980))), dir_48979}; invoke(t104950, NM(1272), SITE(69502), t104951, uint32_t(2)); }); }))); }));
} }
Value q2_48982 = ({ const Value t104953 = get(self, NM(30), SITE(69503)); ({ const Value t104954[] = {X_48978}; invoke(t104953, NM(98), SITE(69504), t104954, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t104956 = ({ Value t104955 = add(Value(1.9), (less(dir_48979, Value(0.0), 1) ? get(q2_48982, NM(1288), SITE(69505)) : get(q2_48982, NM(312), SITE(69506)))); add(t104955, Value(free4_48981)); }); (num(t104956) - (equal(get(o_48975, NM(117), SITE(69508)), TX(1953)) ? 0.3 : (truthy(get(o_48975, NM(567), SITE(69507))) ? 1.27 : 0.95))); }))) / (me_48977 ? 2.4 : 3.7)));
}
// mix3 22203
Value w7358(const Call& c) { (void)c;     Value a2_49339 = c[0]; Value b_49340 = c[1]; Value u_49341 = c[2]; 
return add(a2_49339, Value(((num(b_49340) - num(a2_49339)) * num(u_49341))));
}
// up 22338
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value t_49436 = c[0]; 
return made(SHAPE(847), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t106357[] = {Value((num(t_49436) * 20.0))}; call(G.sin2_708, undefined, t106357, uint32_t(1)); })))))});
}
// selfie 22359
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value t_49450 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.5), Value(0.24)}), G.E_722, Value(((-0.12) + (0.08 * num(({ const Value t106376[] = {Value((num(t_49450) * 2.0))}; call(G.sin2_708, undefined, t106376, uint32_t(1)); })))))});
}
// function 23239
Value w7493(const Call& c) { (void)c;   const Value q2_49528 = c.fn->held_()[0]; const Value k_49523 = c.fn->held_()[1];  Value v_49530 = c[0]; Value i_49531 = c[1]; 
return Value(Jround(num(add(v_49530, Value(((num(element(q2_49528, i_49531)) - num(v_49530)) * num(k_49523)))))));
}
// function 28165
Value w7733(const Call& c) { Globals& G = *now_; (void)c;   const Value b_50455 = c.fn->held_()[0]; const Value u_50456 = c.fn->held_()[1];  Value v_50457 = c[0]; Value q2_50458 = c[1]; 
return add(v_50457, Value(({ double t108993 = (num(element(b_50455, q2_50458)) - num(v_50457)); (t108993 * num(({ const Value t108992[] = {u_50456}; call(G.clamp_25, undefined, t108992, uint32_t(1)); }))); })));
}
// function 28515
static Sleeper g7753(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50536 = c.fn->held_()[0]; Value S37_50537 = c[0]; 
Value a2_50538 = ({ const Value t109306 = S37_50537; ({ const Value t109307[] = {({ Obj* t109308 = object(2); copyInto(t109308, ({ const Value t109309 = S37_50537; ({ const Value t109310[] = {({ const Value t109311 = get(o_50536, NM(889), SITE(73377)); truthy(t109311) ? t109311 : TX(662); })}; invoke(t109309, NM(889), SITE(73378), t109310, uint32_t(1)); }); })); copyInto(t109308, get(o_50536, NM(70), SITE(73379))); Value{t109308}; }), TX(35)}; invoke(t109306, NM(900), SITE(73380), t109307, uint32_t(2)); }); });
(void)({ const Value t109312 = get(o_50536, NM(10), SITE(73381)); set(a2_50538, NM(10), t109312, SITE(73382)); t109312; });
bool st4_50539 = !equal(get(o_50536, NM(517), SITE(73383)), Value(false));
(void)(co_await Each{({ const Value t109313 = a2_50538; ({ const Value t109314[] = {get(S37_50537, NM(0), SITE(73384)), get(S37_50537, NM(88), SITE(73385))}; invoke(t109313, NM(898), SITE(73386), t109314, uint32_t(2)); }); })});
Value t_50540 = ({ const bool t109317 = st4_50539; !t109317 ? Value(t109317) : ({ const Value t109315 = S37_50537; ({ const Value t109316[] = {TX(1034), get(S37_50537, NM(0), SITE(73387)), add(get(S37_50537, NM(88), SITE(73388)), Value(0.05))}; invoke(t109315, NM(907), SITE(73389), t109316, uint32_t(3)); }); }); }); Value h4_50541 = ({ const Value t109318 = S37_50537; ({ const Value t109319[] = {({ const Value t109320 = get(o_50536, NM(212), SITE(73390)); truthy(t109320) ? t109320 : TX(738); }), add(get(S37_50537, NM(0), SITE(73391)), Value(0.8)), Value((num(get(S37_50537, NM(88), SITE(73392))) - 0.08)), made(SHAPE(1348), {Value(0.0)})}; invoke(t109318, NM(907), SITE(73393), t109319, uint32_t(4)); }); });
(void)({ const double t109321 = 1.0; set(a2_50538, NM(96), Value(t109321), SITE(73394)); t109321; });
(void)({ const Value t109323 = ({ const Value t109322 = get(o_50536, NM(95), SITE(73395)); set(a2_50538, NM(95), t109322, SITE(73396)); t109322; }); set(a2_50538, NM(438), t109323, SITE(73397)); t109323; });
Value off3_50542 = ({ const Value t109324 = S37_50537; ({ const Value t109325[] = {get(o_50536, NM(882), SITE(73398)), a2_50538, ({ const Value t109326 = get(o_50536, NM(883), SITE(73399)); truthy(t109326) ? t109326 : Value((-12.0)); })}; invoke(t109324, NM(917), SITE(73400), t109325, uint32_t(3)); }); }); Value more7_50543 = Value(array()); Value T4_50544 = ({ const Value t109327 = S37_50537; ({ const Value t109328[] = {({ const Value t109329 = get(o_50536, NM(80), SITE(73401)); truthy(t109329) ? t109329 : Value(45.0); }), ({ const Value t109330 = get(o_50536, NM(484), SITE(73402)); truthy(t109330) ? t109330 : Value(95.0); })}; invoke(t109327, NM(97), SITE(73403), t109328, uint32_t(2)); }); }); Value t0_50545 = get(S37_50537, NM(104), SITE(73404));
double n3_50546 = 0.0;
while (less(Value((num(get(S37_50537, NM(104), SITE(73405))) - num(t0_50545))), T4_50544, 0)) {
{
(void)(co_await Each{({ const Value t109331 = S37_50537; ({ const Value t109332[] = {({ const Value t109333 = S37_50537; ({ const Value t109334[] = {Value(3.0), Value(9.0)}; invoke(t109333, NM(97), SITE(73406), t109334, uint32_t(2)); }); })}; invoke(t109331, NM(835), SITE(73407), t109332, uint32_t(1)); }); })});
if (truthy(({ const bool t109339 = less(lengthOf(({ const Value t109335 = more7_50543; ({ const Value t109336[] = {Value(function(w7754, "", 1, {}, 2))}; invoke(t109335, NM(4), SITE(73408), t109336, uint32_t(1)); }); }), SITE(73409)), Value(3.0), 0); !t109339 ? Value(t109339) : ({ const Value t109337 = S37_50537; ({ const Value t109338[] = {Value(0.75)}; invoke(t109337, NM(584), SITE(73410), t109338, uint32_t(1)); }); }); }))) {
{
double i_50548 = (n3_50546 = (n3_50546 + 1.0));
(void)({ const Value t109340 = more7_50543; ({ const Value t109341[] = {({ const Value t109342 = S37_50537; ({ const Value t109343[] = {({ const Value t109344 = Value(function(w7755, "", 0, {S37_50537, Value(i_50548), o_50536, h4_50541}, 0)); call(t109344, undefined, nullptr, uint32_t(0)); })}; invoke(t109342, NM(291), SITE(73411), t109343, uint32_t(1)); }); })}; invoke(t109340, NM(5), SITE(73412), t109341, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_50542, undefined, nullptr, uint32_t(0));
(void)({ const double t109345 = 0.0; set(a2_50538, NM(438), Value(t109345), SITE(73413)); t109345; });
(void)({ const Value t109346 = TX(51); set(a2_50538, NM(95), t109346, SITE(73414)); t109346; });
if (truthy(({ const Value t109347 = more7_50543; ({ const Value t109348[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t109347, NM(8), SITE(73415), t109348, uint32_t(1)); }); }))) {
(void)({ const Value t109349 = S37_50537; ({ const Value t109350[] = {TX(955), Value((-16.0)), a2_50538}; invoke(t109349, NM(882), SITE(73416), t109350, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109351 = a2_50538; ({ const Value t109352[] = {TX(898), Value(2.4)}; invoke(t109351, NM(902), SITE(73417), t109352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109353 = S37_50537; ({ const Value t109354[] = {Value(function(w7757, "", 0, {more7_50543}, 2)), Value(45.0)}; invoke(t109353, NM(915), SITE(73418), t109354, uint32_t(2)); }); })});
(void)({ const bool t109355 = true; set(h4_50541, NM(908), Value(t109355), SITE(73419)); t109355; });
if (truthy(t_50540)) {
(void)({ const bool t109356 = true; set(t_50540, NM(908), Value(t109356), SITE(73420)); t109356; });
}
(void)(co_await Each{({ const Value t109357 = a2_50538; ({ const Value t109358[] = {TX(778), Value(1.4)}; invoke(t109357, NM(902), SITE(73421), t109358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109359 = a2_50538; invoke(t109359, NM(904), SITE(73422), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7753(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7753(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group3 31783
Value w7793(const Call& c) { (void)c;     Value S37_50636 = c[0]; Value who4_50637 = c[1]; Value n3_50638 = c[2]; Value t109750 = c[3]; if (t109750.undef()) t109750 = TX(35); Value from3_50639 = t109750; Value t109751 = c[4]; if (t109751.undef()) t109751 = Value(1.0); Value gap3_50640 = t109751; 
return ({ const Value t109752 = global(NM(136), SITE(73704)); ({ const Value t109753[] = {made(SHAPE(10), {n3_50638}), Value(function(w7794, "", 2, {S37_50636, who4_50637, from3_50639, gap3_50640}, 2))}; invoke(t109752, NM(80), SITE(73705), t109753, uint32_t(2)); }); });
}
// function 32566
static Sleeper g7803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50664 = c[0]; 
Value a2_50665 = ({ const Value t109835 = S37_50664; ({ const Value t109836[] = {TX(674)}; invoke(t109835, NM(900), SITE(73761), t109836, uint32_t(1)); }); }); Value x_50666 = get(S37_50664, NM(0), SITE(73762));
(void)({ const Value t109837 = TX(49); set(a2_50665, NM(10), t109837, SITE(73763)); t109837; });
(void)({ const Value t109838 = TX(725); set(a2_50665, NM(438), t109838, SITE(73764)); t109838; });
(void)(co_await Each{({ const Value t109839 = a2_50665; ({ const Value t109840[] = {x_50666, get(S37_50664, NM(88), SITE(73765))}; invoke(t109839, NM(898), SITE(73766), t109840, uint32_t(2)); }); })});
{ double i_50667 = 0.0;
for (; ({ double t109844 = i_50667; less(Value(t109844), ({ const Value t109842 = S37_50664; ({ const Value t109843[] = {Value(3.0), Value(8.0)}; invoke(t109842, NM(97), SITE(73767), t109843, uint32_t(2)); }); }), 0); }); (i_50667 = (i_50667 + 1.0))) {
{
(void)({ const bool t109845 = true; set(a2_50665, NM(619), Value(t109845), SITE(73768)); t109845; });
(void)(co_await Each{({ const Value t109846 = a2_50665; ({ const Value t109847[] = {add(x_50666, ({ const Value t109848 = S37_50664; ({ const Value t109849[] = {Value((-1.8)), Value(1.8)}; invoke(t109848, NM(97), SITE(73769), t109849, uint32_t(2)); }); })), get(S37_50664, NM(88), SITE(73770)), made(SHAPE(196), {Value(0.7), Value(true)})}; invoke(t109846, NM(898), SITE(73771), t109847, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109850 = a2_50665; ({ const Value t109851[] = {({ const Value t109852 = S37_50664; ({ const Value t109853[] = {TX(725), TX(725), TX(48)}; invoke(t109852, NM(899), SITE(73772), t109853, uint32_t(3)); }); }), ({ const Value t109854 = S37_50664; ({ const Value t109855[] = {Value(2.0), Value(6.0)}; invoke(t109854, NM(97), SITE(73773), t109855, uint32_t(2)); }); })}; invoke(t109850, NM(902), SITE(73774), t109851, uint32_t(2)); }); })});
if (truthy(({ const Value t109856 = S37_50664; ({ const Value t109857[] = {Value(0.15)}; invoke(t109856, NM(584), SITE(73775), t109857, uint32_t(1)); }); }))) {
{
(void)({ const Value t109858 = a2_50665; ({ const Value t109859[] = {(truthy(get(a2_50665, NM(118), SITE(73776))) ? TX(1024) : TX(722)), Value((-20.0))}; invoke(t109858, NM(947), SITE(73777), t109859, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t109860 = S37_50664; ({ const Value t109861[] = {Value(0.3)}; invoke(t109860, NM(584), SITE(73778), t109861, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t109862 = a2_50665; ({ const Value t109863[] = {TX(913), Value(4.0)}; invoke(t109862, NM(902), SITE(73779), t109863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109864 = a2_50665; ({ const Value t109865[] = {TX(916), Value(2.0)}; invoke(t109864, NM(902), SITE(73780), t109865, uint32_t(2)); }); })});
}
}
(void)({ const Value t109866 = ({ 0.0; undefined; }); set(a2_50665, NM(10), t109866, SITE(73781)); t109866; });
(void)({ const double t109867 = 0.0; set(a2_50665, NM(438), Value(t109867), SITE(73782)); t109867; });
(void)(co_await Each{({ const Value t109868 = a2_50665; invoke(t109868, NM(904), SITE(73783), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 34537
Value w7930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51076 = restArgs(c, 0); 
if (truthy(({ const bool t112225 = equal(lengthOf(l_51076, SITE(75530)), Value(1.0)); !t112225 ? Value(t112225) : ({ const Value t112223 = global(NM(136), SITE(75531)); ({ const Value t112224[] = {element(l_51076, 0.0)}; invoke(t112223, NM(1445), SITE(75532), t112224, uint32_t(1)); }); }); }))) {
(void)(l_51076 = element(l_51076, 0.0));
}
return ({ Value t112228 = l_51076; element(t112228, double(i32(({ Value t112227 = ({ const Value t112226 = self; invoke(t112226, NM(108), SITE(75533), nullptr, uint32_t(0)); }); (num(t112227) * num(lengthOf(l_51076, SITE(75534)))); })) | i32(0.0))); });
}
// leave 34630
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51118 = c[0]; Value x_51119 = c[1]; Value z_51120 = c[2]; Value t112417 = c[3]; if (t112417.undef()) t112417 = Value(60.0); Value secs_51121 = t112417; Value t112418 = c[4]; if (t112418.undef()) t112418 = Value(object()); Value o_51122 = t112418; 
Value a2_51123 = ({ const Value t112419[] = {self, ({ Obj* t112420 = object(3); t112420->put(NM(916), kind3_51118); t112420->put(NM(915), add(get(get(self, NM(852), SITE(75670)), NM(104), SITE(75671)), secs_51121)); copyInto(t112420, o_51122); Value{t112420}; }), x_51119, z_51120}; construct(G.Actor_1036, t112419, uint32_t(4)); });
(void)({ const Value t112421 = get(get(self, NM(852), SITE(75672)), NM(37), SITE(75673)); ({ const Value t112422[] = {a2_51123}; invoke(t112421, NM(5), SITE(75674), t112422, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(852), SITE(75675)), NM(37), SITE(75676)), SITE(75677)), Value(14.0), 1)) {
(void)({ const Value t112423 = get(get(self, NM(852), SITE(75678)), NM(37), SITE(75679)); invoke(t112423, NM(208), SITE(75680), nullptr, uint32_t(0)); });
}
if ((equal(kind3_51118, TX(5)) && !equal(({ Value t112425; t112425 = ({ const Value t112426 = get(get(self, NM(852), SITE(75681)), NM(909), SITE(75682)); if (t112426.none()) goto L112424; get(t112426, NM(63), SITE(75683)); }); L112424: t112425; }), TX(43)))) {
(void)({ const Value t112427 = self; ({ const Value t112428[] = {TX(6303), Value((-30.0)), a2_51123, ({ const Value t112429 = self; ({ const Value t112430[] = {Value(4.0), Value(9.0)}; invoke(t112429, NM(97), SITE(75684), t112430, uint32_t(2)); }); })}; invoke(t112427, NM(882), SITE(75685), t112428, uint32_t(4)); }); });
}
return a2_51123;
}
// run 34909
Value w7980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51231 = c[0]; Value gen_51232 = c[1]; 
(void)({ const Value t112828 = get(self, NM(2675), SITE(76064)); ({ const Value t112829[] = {S37_51231}; invoke(t112828, NM(5), SITE(76065), t112829, uint32_t(1)); }); });
(void)({ const Value t112830 = get(self, NM(104), SITE(76066)); set(S37_51231, NM(80), t112830, SITE(76067)); t112830; });
Value q2_51233 = made(SHAPE(1370), {gen_51232, Value(false)});
if (!truthy(get(({ const Value t112831 = gen_51232; invoke(t112831, NM(474), SITE(76068), nullptr, uint32_t(0)); }), NM(838), SITE(76069)))) {
(void)({ const Value t112832 = get(S37_51231, NM(1473), SITE(76070)); ({ const Value t112833[] = {q2_51233}; invoke(t112832, NM(5), SITE(76071), t112833, uint32_t(1)); }); });
}
(void)({ Value t112835; t112835 = ({ const Value t112836 = self; const Value t112837 = get(t112836, NM(1839), SITE(76072)); if (t112837.none()) goto L112834; ({ const Value t112838[] = {made(SHAPE(1378), {get(self, NM(104), SITE(76073)), get(get(S37_51231, NM(869), SITE(76074)), NM(1), SITE(76075)), get(get(S37_51231, NM(869), SITE(76076)), NM(108), SITE(76077))})}; call(t112837, t112836, t112838, uint32_t(1)); }); }); L112834: t112835; });
return undefined;
}
// function 34985
Value w7998(const Call& c) { (void)c;     Value x_51267 = c[0]; 
return made(SHAPE(1383), {x_51267, null});
}
// cap 35011
Value w8000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_51274 = get(self, NM(1944), SITE(76211));
return (!truthy(M7_51274) ? Value(1.0) : (truthy(get(M7_51274, NM(737), SITE(76213))) ? Value(1.0) : get(M7_51274, NM(941), SITE(76212))));
}
// function 35063
Value w8020(const Call& c) { (void)c;   const Value like_51307 = c.fn->held_()[0];  Value a2_51323 = c[0]; Value b_51324 = c[1]; 
return Value(({ Value t113112 = ({ const Value t113110[] = {a2_51323}; call(like_51307, undefined, t113110, uint32_t(1)); }); (num(t113112) - num(({ const Value t113111[] = {b_51324}; call(like_51307, undefined, t113111, uint32_t(1)); }))); }));
}
// stream 35428
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value K_51615 = c[0]; Value a2_51616 = c[1]; Value x_51617 = c[2]; Value y_51618 = c[3]; Value m3_51619 = c[4]; Value t_51620 = c[5]; 
Value P14_51621 = ({ const Value t113665[] = {K_51615, a2_51616, x_51617, y_51618, m3_51619}; call(G.pen2_1045, undefined, t113665, uint32_t(5)); });
(void)({ const Value t113666 = P14_51621; ({ const Value t113667[] = {listed({listed({Value(0.0), ({ const Value t113668 = get(a2_51616, NM(167), SITE(76768)); truthy(t113668) ? t113668 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t113669 = get(a2_51616, NM(167), SITE(76769)); truthy(t113669) ? t113669 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t113670 = K_51615; ({ const Value t113671[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t113670, NM(198), SITE(76770), t113671, uint32_t(2)); }); }), Value(0.012)}; invoke(t113666, NM(204), SITE(76771), t113667, uint32_t(3)); }); });
return undefined;
}
// sign 35532
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value K_51825 = c[0]; Value a2_51826 = c[1]; Value x_51827 = c[2]; Value y_51828 = c[3]; Value m3_51829 = c[4]; Value t_51830 = c[5]; Value line8_51831 = c[6]; 
Value P14_51832 = ({ const Value t113864[] = {K_51825, a2_51826, x_51827, y_51828, m3_51829, line8_51831}; call(G.pen2_1045, undefined, t113864, uint32_t(6)); });
(void)({ const Value t113865 = P14_51832; ({ const Value t113866[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t113867[] = {TX(6343)}; call(t_51830, undefined, t113867, uint32_t(1)); })}; invoke(t113865, NM(250), SITE(76844), t113866, uint32_t(2)); }); });
(void)({ const Value t113868 = P14_51832; ({ const Value t113869[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t113870[] = {TX(6344)}; call(t_51830, undefined, t113870, uint32_t(1)); }), Value(false)}; invoke(t113868, NM(212), SITE(76845), t113869, uint32_t(6)); }); });
return undefined;
}
// pieces 37110
Value w8190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52337 = c[0]; 
Value out8_52338 = Value(array());
for (Walk t115197(({ const Value t115198 = get(self, NM(768), SITE(77885)); invoke(t115198, NM(1277), SITE(77886), nullptr, uint32_t(0)); })); t115197.next();) { Value g_52339 = t115197.now();
{
double X_52340 = ({ Value t115199 = get(g_52339, NM(64), SITE(77887)); (num(t115199) - G.SIGN_1073); });
if ((std::fabs((X_52340 - num(get(K_52337, NM(64), SITE(77888))))) < 80.0)) {
(void)({ const Value t115200 = out8_52338; ({ const Value t115201[] = {listed({Value(36.9), Value(function(w8191, "", 0, {K_52337, Value(X_52340), g_52339}, 2))})}; invoke(t115200, NM(5), SITE(77889), t115201, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t115202 = get(g_52339, NM(64), SITE(77890)); (num(t115202) - num(get(K_52337, NM(64), SITE(77891)))); })) > 90.0)) {
continue;
}
const Value t115203 = g_52339; needObject(t115203); Value T4_52341 = get(t115203, NM(968), SITE(77892));
for (Walk t115204(get(g_52339, NM(168), SITE(77893))); t115204.next();) { Value q2_52343 = t115204.now();
{
Value p_52344 = f1470(g_52339, q2_52343, K_52337);
if (truthy(p_52344)) {
(void)({ const Value t115205 = out8_52338; ({ const Value t115206[] = {listed({get(q2_52343, NM(88), SITE(77894)), Value(function(w8192, "", 0, {K_52337, p_52344, q2_52343}, 2))})}; invoke(t115205, NM(5), SITE(77895), t115206, uint32_t(1)); }); });
}
}
}
double up6_52342 = (truthy(get(g_52339, NM(1638), SITE(77899))) ? (1.0 - num(({ const Value t115207 = get(K_52337, NM(154), SITE(77896)); ({ const Value t115208[] = {({ const Value t115209[] = {Value(double(i32(num(get(g_52339, NM(64), SITE(77897)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t115209, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t115207, NM(81), SITE(77898), t115208, uint32_t(4)); }); }))) : 0.0);
if ((up6_52342 > 0.01)) {
{
Value m3_52345 = get(g_52339, NM(1638), SITE(77900));
(void)({ const Value t115210 = out8_52338; ({ const Value t115211[] = {listed({get(m3_52345, NM(88), SITE(77901)), Value(function(w8193, "", 0, {K_52337, Value(up6_52342), m3_52345}, 2))})}; invoke(t115210, NM(5), SITE(77902), t115211, uint32_t(1)); }); });
}
}
}
}
return out8_52338;
}
// paintOf2 38679
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value i_52570 = c[0]; Value t115602 = c[1]; if (t115602.undef()) t115602 = Value(0.0); Value v_52571 = t115602; 
return (equal(Value(kindOf(v_52571)), TX(88)) ? (truthy(({ const Value t115610 = v_52571; ({ const Value t115611[] = {TX(4207)}; invoke(t115610, NM(331), SITE(78111), t115611, uint32_t(1)); }); })) ? ({ const Value t115606 = ({ Value t115605 = G.WILD3_1119; element(t115605, ({ const Value t115603 = v_52571; ({ const Value t115604[] = {Value(2.0)}; invoke(t115603, NM(197), SITE(78109), t115604, uint32_t(1)); }); })); }); truthy(t115606) ? t115606 : element(element(G.PAINTS_1116, i_52570), 0.0); }) : ({ const Value t115609 = ({ const Value t115607 = G.PLAIN3_1120; ({ const Value t115608[] = {Value(function(w8239, "", 1, {v_52571}, 2))}; invoke(t115607, NM(332), SITE(78110), t115608, uint32_t(1)); }); }); truthy(t115609) ? t115609 : made(SHAPE(1406), {TX(6442), v_52571, G.SILVER_1107, TX(6379)}); })) : ({ const Value t115618 = ({ Value t115613; t115613 = ({ const Value t115614 = element(G.PAINTS_1116, i_52570); if (t115614.none()) goto L115612; element(t115614, v_52571); }); L115612: t115613; }); truthy(t115618) ? t115618 : ({ Value t115616; t115616 = ({ const Value t115617 = element(G.PAINTS_1116, i_52570); if (t115617.none()) goto L115615; element(t115617, 0.0); }); L115615: t115616; }); }));
}
// lying 43263
Value w8356(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1344;
}
// function 43350
Value w8386(const Call& c) { (void)c;     Value a2_52796 = c[0]; Value c2_52797 = c[1]; 
return Value(double(i32(num(({ double t116120 = (num(a2_52796) * 31.0); add(Value(t116120), ({ const Value t116118 = c2_52797; ({ const Value t116119[] = {Value(0.0)}; invoke(t116118, NM(132), SITE(78393), t116119, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// news 45687
Value w8587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54043 = c[0]; 
(void)({ const Value t118322 = d_54043; set(self, NM(768), t118322, SITE(79431)); t118322; });
if (({ Value t118323 = get(self, NM(2711), SITE(79432)); equal(t118323, Value(G.LIVE2_1284)); })) {
(void)({ const Value t118324 = self; ({ const Value t118325[] = {(truthy(d_54043) ? TX(6461) : TX(3007)), Value((truthy(get(self, NM(1254), SITE(79433))) ? 0.0 : 20.0))}; invoke(t118324, NM(341), SITE(79434), t118325, uint32_t(2)); }); });
}
return undefined;
}
// function 47444
Value w8728(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54865 = c[0]; 
return element(get(R3_54807, NM(1369), SITE(81674)), i_54865);
}
// turn4 49031
Value f8880(Value f3_55914, Value p_55905, Value hx7_55910, Value hy2_55911, Value G15_55906, double a2_55912) { 
return ({ const Value t123072 = p_55905; ({ const Value t123073[] = {hx7_55910, Value((num(hy2_55911) - num(get(G15_55906, NM(108), SITE(83126))))), Value(function(w8881, "", 1, {hx7_55910, G15_55906, hy2_55911, f3_55914}, 2)), Value(a2_55912)}; invoke(t123072, NM(410), SITE(83127), t123073, uint32_t(4)); }); });
}
// plan 49081
Value w8895(const Call& c) { (void)c;     Value i_55953 = c[0]; Value wide4_55954 = c[1]; Value G15_55955 = c[2]; 
return made(SHAPE(1478), {Value(array()), Value(object()), get(G15_55955, NM(110), SITE(83177)), Value((num(get(G15_55955, NM(110), SITE(83178))) - 2.3)), add(get(G15_55955, NM(110), SITE(83179)), Value(2.3)), add(get(G15_55955, NM(110), SITE(83180)), Value(2.6)), add(get(G15_55955, NM(110), SITE(83181)), Value(0.5))});
}
// un 50426
Value w8953(const Call& c) { (void)c;     Value s2_56244 = c[0]; Value r_56245 = c[1]; 
Value b_56246 = ({ const Value t123703[] = {s2_56244}; call(global(NM(2776), SITE(83593)), undefined, t123703, uint32_t(1)); }); Value n3_56247 = lengthOf(r_56245, SITE(83594)); Value f3_56248 = ({ const Value t123704[] = {lengthOf(b_56246, SITE(83595))}; construct(global(NM(490), SITE(83596)), t123704, uint32_t(1)); });
{ double i_56249 = 0.0;
for (; ({ double t123706 = i_56249; less(Value(t123706), lengthOf(b_56246, SITE(83597)), 0); }); (i_56249 = (i_56249 + 1.0))) {
{
const Value t123707 = listOf(element(r_56245, Jmod(i_56249, num(n3_56247)))); Value lo_56250 = element(t123707, 0.0); Value hi_56251 = element(t123707, 1.0);
(void)({ double t123712 = i_56249; ({ const Value t123711 = add(lo_56250, Value((({ double t123710 = (num(hi_56251) - num(lo_56250)); (t123710 * num(({ const Value t123708 = b_56246; ({ const Value t123709[] = {Value(i_56249)}; invoke(t123708, NM(132), SITE(83598), t123709, uint32_t(1)); }); }))); }) / 255.0))); put(f3_56248, Value(t123712), t123711); t123711; }); });
}
} }
return f3_56248;
}
// across 55988
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value K_56824 = c[0]; Value i_56825 = c[1]; Value T4_56826 = c[2]; Value t124889 = c[3]; if (t124889.undef()) t124889 = Value(14.0); Value off3_56827 = t124889; 
Value R3_56828 = ({ const Value t124890[] = {K_56824}; call(G.river3_1603, undefined, t124890, uint32_t(1)); });
if (!truthy(R3_56828)) {
return null;
}
Value z_56829 = add(({ const Value t124891[] = {get(K_56824, NM(101), SITE(84291)), get(i_56825, NM(64), SITE(84292))}; call(G.far2_358, undefined, t124891, uint32_t(2)); }), off3_56827);
if (less(z_56829, Value(210.0), 0)) {
return null;
}
double m3_56830 = ({ Value t124892 = get(K_56824, NM(166), SITE(84293)); (num(t124892) / num(add(z_56829, get(K_56824, NM(257), SITE(84294))))); });
return made(SHAPE(1488), {R3_56828, z_56829, ({ Obj* t124893 = object(4); copyInto(t124893, T4_56826); t124893->put(NM(90), ({ const Value t124894 = K_56824; ({ const Value t124895[] = {get(i_56825, NM(64), SITE(84295)), z_56829}; invoke(t124894, NM(268), SITE(84296), t124895, uint32_t(2)); }); })); t124893->put(NM(33), ({ const Value t124896 = K_56824; ({ const Value t124897[] = {add(get(R3_56828, NM(401), SITE(84297)), Value(1.2)), z_56829}; invoke(t124896, NM(269), SITE(84298), t124897, uint32_t(2)); }); })); t124893->put(NM(200), Value(m3_56830)); Value{t124893}; })});
}
// grandhotel 56229
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value K_57009 = c[0]; Value i_57010 = c[1]; Value T4_57011 = c[2]; 
Value wetHere_57012 = ({ const Value t125326[] = {K_57009}; call(G.river3_1603, undefined, t125326, uint32_t(1)); }); Value A3_57013 = (truthy(wetHere_57012) ? ({ const Value t125327[] = {K_57009, i_57010, T4_57011, Value(16.0)}; call(G.across_1609, undefined, t125327, uint32_t(4)); }) : null);
if (truthy(({ const Value t125328 = wetHere_57012; !truthy(t125328) ? t125328 : Value(!truthy(A3_57013)); }))) {
return undefined;
}
Value P14_57014 = ({ const Value t125329[] = {K_57009, (truthy(A3_57013) ? get(A3_57013, NM(809), SITE(84527)) : T4_57011), made(SHAPE(1161), {Value((truthy(A3_57013) ? 0.0 : 1.0))})}; call(G.kit2_1614, undefined, t125329, uint32_t(3)); }); Value q2_57015 = ({ Value t125332 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t125332, double(i32((num(({ const Value t125330 = T4_57011; ({ const Value t125331[] = {Value(1.0)}; invoke(t125330, NM(108), SITE(84528), t125331, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_57016 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t125333 = P14_57014; ({ const Value t125334[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_57015}; invoke(t125333, NM(212), SITE(84529), t125334, uint32_t(5)); }); });
for (Walk t125335(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t125335.next();) { Value a2_57017 = t125335.now();
{
(void)({ const Value t125336 = P14_57014; ({ const Value t125337[] = {a2_57017, Value((-1.0)), Value(14.0), Value(26.0), q2_57015}; invoke(t125336, NM(212), SITE(84530), t125337, uint32_t(5)); }); });
(void)({ const Value t125338 = P14_57014; ({ const Value t125339[] = {listed({listed({Value((num(a2_57017) - 0.6)), Value(25.0)}), listed({add(a2_57017, Value(2.0)), Value(30.0)}), listed({add(a2_57017, Value(12.0)), Value(30.0)}), listed({add(a2_57017, Value(14.6)), Value(25.0)})}), ({ const Value t125340 = P14_57014; ({ const Value t125341[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125340, NM(217), SITE(84531), t125341, uint32_t(1)); }); })}; invoke(t125338, NM(211), SITE(84532), t125339, uint32_t(2)); }); });
}
}
(void)({ const Value t125342 = P14_57014; ({ const Value t125343[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t125344 = P14_57014; ({ const Value t125345[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125344, NM(217), SITE(84533), t125345, uint32_t(1)); }); })}; invoke(t125342, NM(211), SITE(84534), t125343, uint32_t(2)); }); });
(void)({ const Value t125346 = P14_57014; ({ const Value t125347[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t125348 = P14_57014; ({ const Value t125349[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125348, NM(217), SITE(84535), t125349, uint32_t(1)); }); })}; invoke(t125346, NM(211), SITE(84536), t125347, uint32_t(2)); }); });
(void)({ const Value t125350 = P14_57014; ({ const Value t125351[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_57010, NM(86), SITE(84537))}; invoke(t125350, NM(222), SITE(84538), t125351, uint32_t(9)); }); });
{ double e_57018 = 0.0;
for (; (e_57018 < 20.0); (void)(e_57018 = (e_57018 + 1.0))) {
if (((less(get(get(K_57009, NM(154), SITE(84539)), NM(231), SITE(84540)), Value(0.1), 1) && less(get(K_57009, NM(307), SITE(84541)), Value(0.3), 0)) && less(get(P14_57014, NM(200), SITE(84542)), Value(1.0), 1))) {
(void)({ const Value t125353 = P14_57014; ({ const Value t125354[] = {listed({listed({Value(((-42.4) + (e_57018 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_57018 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_57018 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_57018 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t125353, NM(211), SITE(84543), t125354, uint32_t(3)); }); });
}
} }
(void)({ const Value t125355 = P14_57014; ({ const Value t125356[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_57016}; invoke(t125355, NM(212), SITE(84544), t125356, uint32_t(5)); }); });
(void)({ const Value t125357 = P14_57014; ({ const Value t125358[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_57010, NM(86), SITE(84545)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125357, NM(222), SITE(84546), t125358, uint32_t(10)); }); });
for (Walk t125359(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t125359.next();) { Value a2_57019 = t125359.now();
{
(void)({ const Value t125360 = P14_57014; ({ const Value t125361[] = {listed({listed({listed({a2_57019, Value(30.0)}), listed({a2_57019, Value(36.0)})})}), get(P14_57014, NM(205), SITE(84547)), Value(0.9)}; invoke(t125360, NM(213), SITE(84548), t125361, uint32_t(3)); }); });
(void)({ const Value t125362 = P14_57014; ({ const Value t125363[] = {listed({listed({a2_57019, Value(36.0)}), listed({add(a2_57019, Value(3.0)), Value(35.6)}), listed({add(a2_57019, Value(3.0)), Value(33.8)}), listed({a2_57019, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t125362, NM(211), SITE(84549), t125363, uint32_t(3)); }); });
}
}
(void)({ const Value t125364 = P14_57014; ({ const Value t125365[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t125364, NM(220), SITE(84550), t125365, uint32_t(3)); }); });
if (truthy(A3_57013)) {
(void)({ const Value t125366[] = {K_57009, P14_57014, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_286, undefined, t125366, uint32_t(6)); });
}
return undefined;
}
// single 57273
Value w9207(const Call& c) { (void)c;     Value f3_57692 = c[0]; 
return Value(function(w9208, "", 3, {f3_57692}, 2));
}
// function 57363
Value w9224(const Call& c) { (void)c;     Value R3_57781 = c[0]; 
return ({ const Value t127345 = get(R3_57781, NM(878), SITE(85775)); truthy(t127345) ? t127345 : Value(0.0); });
}
// larch 58604
Value w9339(const Call& c) { (void)c;     Value set7_58226 = c[0]; Value h4_58227 = c[1]; Value S37_58228 = c[2]; 
return get(S37_58228, NM(346), SITE(86331));
}
// loads 58616
Value w9341(const Call& c) { (void)c;     Value k_58232 = c[0]; Value e_58233 = c[1]; 
return element((less(get(e_58233, NM(307), SITE(86335)), Value(0.3), 1) ? made(SHAPE(1516), {listed({listed({listed({TX(618), Value(5.0)}), listed({TX(242), Value(4.0)}), listed({TX(6909), Value(1.0)}), listed({TX(250), Value((truthy(get(e_58233, NM(1381), SITE(86333))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(242), Value(4.0)}), listed({TX(6909), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(618), Value(5.0)}), listed({TX(242), Value(1.0)}), listed({TX(6909), Value(0.6)}), listed({TX(250), Value((truthy(get(e_58233, NM(1381), SITE(86334))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(6909), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(618), Value(4.0)}), listed({TX(6909), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(618), Value(3.0)}), listed({TX(242), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(618), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(618), Value(1.0)}), listed({TX(242), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(618), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1517), {listed({listed({listed({TX(2495), Value(4.0)}), listed({TX(242), Value(3.0)}), listed({TX(6910), Value(0.6)}), listed({TX(6911), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2495), Value(3.0)}), listed({TX(242), Value(3.0)}), listed({TX(6910), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2495), Value(3.0)}), listed({TX(242), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2495), Value(1.0)}), listed({TX(6911), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6911), Value(1.0)}), listed({TX(2495), Value(1.0)}), listed({TX(6910), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2495), Value(1.0)}), listed({TX(6911), Value(1.0)}), listed({TX(6910), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2495), Value(1.0)})}), Value(0.12)})})), k_58232);
}
// creosote 58935
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58437 = c[0]; 
Value m3_58438 = Value(array());
{ double i_58439 = 0.0;
for (; (i_58439 < 9.0); (i_58439 = (i_58439 + 1.0))) {
{
double a2_58440 = ({ double t128620 = ((-1.05) + ((2.1 * i_58439) / 8.0)); (t128620 + (0.14 * (num(({ const Value t128619[] = {s2_58437, Value(i_58439)}; call(G.hash_29, undefined, t128619, uint32_t(2)); })) - 0.5))); }); double L2_58441 = (0.7 + (0.3 * num(({ const Value t128621[] = {s2_58437, Value(i_58439), Value(2.0)}; call(G.hash_29, undefined, t128621, uint32_t(3)); })))); double x_58442 = (std::sin(a2_58440) * L2_58441); double y_58443 = (std::cos(a2_58440) * L2_58441);
(void)({ const Value t128622 = m3_58438; ({ const Value t128623[] = {({ const Value t128624[] = {Value(0.0), Value(0.0), Value((x_58442 * 0.9)), Value((y_58443 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1738, undefined, t128624, uint32_t(6)); })}; invoke(t128622, NM(5), SITE(86558), t128623, uint32_t(1)); }); });
for (Walk t128625(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t128625.next();) { const Value t128626 = listOf(t128625.now()); Value u_58444 = element(t128626, 0.0); Value r_58445 = element(t128626, 1.0);
(void)({ const Value t128627 = m3_58438; ({ const Value t128628[] = {({ const Value t128629[] = {add(s2_58437, Value(i_58439)), Value(({ double t128631 = (x_58442 * num(u_58444)); (t128631 + (0.05 * (num(({ const Value t128630[] = {s2_58437, Value(i_58439), Value(double(i32((5.0 + (num(u_58444) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t128630, uint32_t(3)); })) - 0.5))); })), Value((y_58443 * num(u_58444))), Value((num(r_58445) * (0.8 + (0.5 * num(({ const Value t128632[] = {s2_58437, Value(i_58439), Value(3.0)}; call(G.hash_29, undefined, t128632, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1745, undefined, t128629, uint32_t(5)); })}; invoke(t128627, NM(5), SITE(86559), t128628, uint32_t(1)); }); });
}
}
} }
return ({ const Value t128633[] = {({ const Value t128634[] = {m3_58438}; call(G.many_1736, undefined, t128634, uint32_t(1)); }), Value(0.8)}; call(G.low3_1737, undefined, t128633, uint32_t(2)); });
}
// dusk 59099
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58475 = c[0]; 
double e_58476 = (num(get(get(get(K_58475, NM(295), SITE(86574)), NM(230), SITE(86575)), NM(298), SITE(86576))) / 0.01745);
return Value(({ double t128682 = ({ Value t128681 = ({ const Value t128679[] = {Value(e_58476), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t128679, uint32_t(3)); }); (num(t128681) * (1.0 - num(({ const Value t128680[] = {Value(e_58476), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t128680, uint32_t(3)); })))); }); (t128682 * (1.0 - (num(get(get(K_58475, NM(102), SITE(86577)), NM(171), SITE(86578))) * 0.8))); }));
}
// function 59842
Value w9436(const Call& c) { (void)c;   const Value a2_58762 = c.fn->held_()[0]; const Value k_58763 = c.fn->held_()[1];  Value b_58764 = c[0]; 
return listed({listed({Value((num(a2_58762) - (3.3 * num(k_58763)))), Value((num(b_58764) * num(k_58763)))}), listed({add(a2_58762, Value((3.3 * num(k_58763)))), Value((num(b_58764) * num(k_58763)))})});
}
// function 60614
Value w9539(const Call& c) { (void)c;   const double lean5_59302 = num(c.fn->held_()[0]); const double y_59309 = num(c.fn->held_()[1]);  const Value t131128 = listOf(c[0]); Value a2_59310 = element(t131128, 0.0); Value b_59311 = element(t131128, 1.0); 
return listed({add(a2_59310, Value((lean5_59302 * y_59309))), b_59311});
}
// lightLine 60959
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59364 = c[0]; Value P14_59365 = c[1]; Value l_59366 = c[2]; Value q2_59367 = c[3]; Value t131225 = c[4]; if (t131225.undef()) t131225 = Value(1.6); Value w_59368 = t131225; 
if (equal(Value(kindOf(q2_59367)), TX(1736))) {
return ({ ({ const bool t131227 = less(get(get(K_59364, NM(154), SITE(88155)), NM(189), SITE(88156)), Value(0.02), 0); t131227 ? Value(t131227) : ({ const Value t131226[] = {K_59364, P14_59365, Value(function(w9558, "", 2, {l_59366, q2_59367, w_59368}, 2))}; call(G.alive_1521, undefined, t131226, uint32_t(3)); }); }); undefined; });
}
Value d_59369 = get(get(K_59364, NM(154), SITE(88157)), NM(189), SITE(88158));
if (less(d_59369, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t131228 = P14_59365; ({ const Value t131229[] = {l_59366, ({ const Value t131230 = K_59364; ({ const Value t131231[] = {q2_59367, Value((0.24 * num(d_59369)))}; invoke(t131230, NM(198), SITE(88159), t131231, uint32_t(2)); }); }), Value((num(w_59368) * 3.0))}; invoke(t131228, NM(213), SITE(88160), t131229, uint32_t(3)); }); });
(void)({ const Value t131232 = P14_59365; ({ const Value t131233[] = {l_59366, ({ const Value t131234 = K_59364; ({ const Value t131235[] = {({ const Value t131236 = K_59364; ({ const Value t131237[] = {q2_59367, G.WHITE2_274, Value(0.3)}; invoke(t131236, NM(199), SITE(88161), t131237, uint32_t(3)); }); }), Value((0.92 * num(d_59369)))}; invoke(t131234, NM(198), SITE(88162), t131235, uint32_t(2)); }); }), w_59368}; invoke(t131232, NM(213), SITE(88163), t131233, uint32_t(3)); }); });
return undefined;
}
// rim 61913
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value X_59522 = c[0]; Value z_59523 = c[1]; Value base9_59524 = c[2]; Value k_59525 = c[3]; Value sd_59526 = c[4]; 
if (less(z_59523, Value(55.0), 0)) {
return base9_59524;
}
Value e_59527 = ({ const Value t131459[] = {sd_59526, X_59522}; call(G.edge3_1858, undefined, t131459, uint32_t(2)); }); Value top2_59528 = (less(z_59523, Value(300.0), 0) ? base9_59524 : Value((num(base9_59524) - 3.0))); double low9_59529 = (G.RIM2_1851 - num(top2_59528));
if (less(z_59523, e_59527, 0)) {
return Value(({ Value t131464 = add(base9_59524, Value(({ double t131461 = (0.4 + (0.012 * (num(z_59523) - 53.0))); (t131461 * num(({ const Value t131460[] = {sd_59526, k_59525, Value((num(X_59522) / 60.0))}; call(G.noise_30, undefined, t131460, uint32_t(3)); }))); }))); (num(t131464) - ({ double t131463 = (num(z_59523) * 0.055); (t131463 * num(({ const Value t131462[] = {Value((num(z_59523) - num(e_59527))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t131462, uint32_t(3)); }))); })); }));
}
if (less(z_59523, Value(5000.0), 0)) {
{
double at14_59530 = (less(z_59523, Value(100.0), 0) ? 0.0 : (less(z_59523, Value(1000.0), 0) ? 1.0 : 2.0)); double w_59531 = ((num(z_59523) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_59530))) + 220.0); double q2_59532 = ({ double t131469 = ({ double t131467 = (Jpow(num(({ const Value t131465[] = {sd_59526, add(Value(1964.0), k_59525), Value((num(X_59522) / w_59531))}; call(G.ridge3_1856, undefined, t131465, uint32_t(3)); })), 1.5) * 0.8); (t131467 + (0.24 * num(({ const Value t131466[] = {sd_59526, add(Value(1970.0), k_59525), Value((num(X_59522) / (w_59531 * 0.3)))}; call(G.ridge3_1856, undefined, t131466, uint32_t(3)); })))); }); (t131469 + (0.05 * num(({ const Value t131468[] = {sd_59526, add(Value(1975.0), k_59525), Value((num(X_59522) / (w_59531 * 0.08)))}; call(G.noise_30, undefined, t131468, uint32_t(3)); })))); }); double u_59533 = (less(z_59523, Value(100.0), 0) ? (-0.4) : (less(z_59523, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_59532)) : (less(z_59523, Value(2000.0), 0) ? (0.1 + (0.95 * q2_59532)) : (0.28 + (0.72 * q2_59532)))));
return Value(((num(({ const Value t131470[] = {Value(u_59533)}; call(G.strat_1855, undefined, t131470, uint32_t(1)); })) - low9_59529) - ((u_59533 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_59523, Value(9000.0), 0)) {
{
double q2_59534 = ({ double t131475 = ({ double t131473 = (Jpow(num(({ const Value t131471[] = {sd_59526, Value(1980.0), Value((num(X_59522) / 3300.0))}; call(G.ridge3_1856, undefined, t131471, uint32_t(3)); })), 1.4) * 0.62); (t131473 + (0.34 * num(({ const Value t131472[] = {sd_59526, Value(1981.0), Value((num(X_59522) / 1250.0))}; call(G.ridge3_1856, undefined, t131472, uint32_t(3)); })))); }); (t131475 + (0.1 * num(({ const Value t131474[] = {sd_59526, Value(1982.0), Value((num(X_59522) / 420.0))}; call(G.ridge3_1856, undefined, t131474, uint32_t(3)); })))); });
return ({ const Value t131476[] = {Value((0.12 + (0.82 * q2_59534)))}; call(G.strat_1855, undefined, t131476, uint32_t(1)); });
}
}
if (less(z_59523, Value(20000.0), 0)) {
{
double q2_59535 = (0.5 + (0.5 * num(({ const Value t131477[] = {sd_59526, Value(1983.0), Value((num(X_59522) / 5200.0))}; call(G.noise_30, undefined, t131477, uint32_t(3)); })))); double g_59536 = ({ double t131480 = (num(({ const Value t131478[] = {sd_59526, Value(1984.0), Value((num(X_59522) / 1700.0))}; call(G.ridge3_1856, undefined, t131478, uint32_t(3)); })) * 0.5); (t131480 + (0.5 * num(({ const Value t131479[] = {sd_59526, Value(1985.0), Value((num(X_59522) / 620.0))}; call(G.ridge3_1856, undefined, t131479, uint32_t(3)); })))); });
return ({ Value t131483 = ({ const Value t131481[] = {Value(((0.74 + (0.42 * q2_59535)) - (0.3 * (1.0 - g_59536))))}; call(G.strat_1855, undefined, t131481, uint32_t(1)); }); add(t131483, ({ const Value t131482[] = {z_59523}; call(G.dip_1857, undefined, t131482, uint32_t(1)); })); });
}
}
return Value(({ double t131487 = ({ double t131485 = (G.RIM2_1851 + 262.0); (t131485 + (40.0 * num(({ const Value t131484[] = {sd_59526, Value(1986.0), Value((num(X_59522) / 16000.0))}; call(G.noise_30, undefined, t131484, uint32_t(3)); })))); }); (t131487 + (12.0 * num(({ const Value t131486[] = {sd_59526, Value(1987.0), Value((num(X_59522) / 3000.0))}; call(G.noise_30, undefined, t131486, uint32_t(3)); })))); }));
}
// speedboats 63093
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value K_60092 = c[0]; Value i_60093 = c[1]; Value T4_60094 = c[2]; 
Value o_60095 = ({ const Value t132878[] = {K_60092, i_60093, T4_60094, Value(11.0), Value(760.0)}; call(G.afloat2_1610, undefined, t132878, uint32_t(5)); });
if (!truthy(o_60095)) {
return undefined;
}
Value P14_60096 = ({ const Value t132879[] = {K_60092, get(o_60095, NM(809), SITE(89177)), made(SHAPE(1492), {get(o_60095, NM(96), SITE(89178)), Value(Jmax(1.0, (2.0 / num(get(o_60095, NM(200), SITE(89179))))))})}; call(G.kit3_1879, undefined, t132879, uint32_t(3)); });
(void)({ const Value t132880 = P14_60096; ({ const Value t132881[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t132882 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t132882, Jmod(num(get(i_60093, NM(86), SITE(89180))), 3.0)); })}; invoke(t132880, NM(211), SITE(89181), t132881, uint32_t(2)); }); });
(void)({ const Value t132883 = P14_60096; ({ const Value t132884[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t132883, NM(211), SITE(89182), t132884, uint32_t(2)); }); });
if (truthy(({ const Value t132885[] = {K_60092}; call(G.day6_1880, undefined, t132885, uint32_t(1)); }))) {
{
(void)({ const Value t132886 = P14_60096; ({ const Value t132887[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t132886, NM(211), SITE(89183), t132887, uint32_t(2)); }); });
(void)({ const Value t132888 = P14_60096; ({ const Value t132889[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_60096, NM(200), SITE(89184))))))}; invoke(t132888, NM(213), SITE(89185), t132889, uint32_t(3)); }); });
(void)({ const Value t132890 = P14_60096; ({ const Value t132891[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t132890, NM(215), SITE(89186), t132891, uint32_t(4)); }); });
(void)({ const Value t132892 = P14_60096; ({ const Value t132893[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t132892, NM(211), SITE(89187), t132893, uint32_t(3)); }); });
(void)({ const Value t132894 = P14_60096; ({ const Value t132895[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t132894, NM(213), SITE(89188), t132895, uint32_t(3)); }); });
(void)({ const Value t132896 = P14_60096; ({ const Value t132897[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_60096, NM(200), SITE(89189))))))}; invoke(t132896, NM(213), SITE(89190), t132897, uint32_t(3)); }); });
(void)({ const Value t132898 = P14_60096; ({ const Value t132899[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t132898, NM(215), SITE(89191), t132899, uint32_t(5)); }); });
}
}
(void)({ const Value t132900 = P14_60096; ({ const Value t132901[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t132902 = K_60092; ({ const Value t132903[] = {({ const Value t132904 = K_60092; ({ const Value t132905[] = {get(get(K_60092, NM(154), SITE(89192)), NM(63), SITE(89193)), G.WHITE2_274, Value((0.3 + (0.5 * num(get(get(K_60092, NM(154), SITE(89194)), NM(231), SITE(89195))))))}; invoke(t132904, NM(199), SITE(89196), t132905, uint32_t(3)); }); }), Value(0.6)}; invoke(t132902, NM(198), SITE(89197), t132903, uint32_t(2)); }); }), Value(1.6)}; invoke(t132900, NM(213), SITE(89198), t132901, uint32_t(3)); }); });
(void)({ const double t132906 = 1.0; set(get(K_60092, NM(110), SITE(89199)), NM(163), Value(t132906), SITE(89200)); t132906; });
return undefined;
}
// showgirls 64222
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K_60833 = c[0]; Value q2_60834 = c[1]; Value T4_60835 = c[2]; 
if (less(get(get(K_60833, NM(102), SITE(90388)), NM(83), SITE(90389)), Value(0.3), 1)) {
return undefined;
}
Value P14_60836 = f92(K_60833, T4_60835, undefined); Value c2_60837 = ({ Value t134806 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t134806, Jmod(std::fabs(num(get(q2_60834, NM(92), SITE(90390)))), 3.0)); }); double sw_60838 = (0.1 * std::sin((num(get(K_60833, NM(105), SITE(90391))) * 2.0)));
for (Walk t134807(listed({Value((-1.0)), Value(1.0)})); t134807.next();) { Value a2_60839 = t134807.now();
{
{ double e_60840 = 0.0;
for (; (e_60840 < 7.0); (e_60840 = (e_60840 + 1.0))) {
{
double u_60841 = ((-1.3) + ((e_60840 * 2.6) / 6.0));
(void)({ const Value t134809 = P14_60836; ({ const Value t134810[] = {listed({listed({listed({a2_60839, Value(1.4)}), listed({add(a2_60839, Value((std::sin(u_60841) * 0.62))), Value((1.45 + (std::cos(u_60841) * 0.72)))}), listed({add(a2_60839, Value((std::sin(u_60841) * (0.95 + (sw_60838 * 0.3))))), Value((1.35 + (std::cos(u_60841) * 1.1)))})})}), c2_60837, Value(Jmax(2.0, (0.22 * num(get(T4_60835, NM(200), SITE(90392))))))}; invoke(t134809, NM(213), SITE(90393), t134810, uint32_t(3)); }); });
}
} }
(void)({ const Value t134811 = K_60833; ({ const Value t134812[] = {add(get(q2_60834, NM(64), SITE(90394)), a2_60839), get(q2_60834, NM(88), SITE(90395)), ({ Obj* t134813 = object(5); copyInto(t134813, ({ const Value t134814 = K_60833; ({ const Value t134815[] = {add(get(q2_60834, NM(92), SITE(90396)), a2_60839)}; invoke(t134814, NM(330), SITE(90397), t134815, uint32_t(1)); }); })); t134813->put(NM(112), ({ const Value t134816 = K_60833; ({ const Value t134817[] = {c2_60837}; invoke(t134816, NM(198), SITE(90398), t134817, uint32_t(1)); }); })); t134813->put(NM(113), TX(7328)); t134813->put(NM(95), ((std::sin(num(add(Value((num(get(K_60833, NM(105), SITE(90399))) * 0.6)), a2_60839))) > 0.3) ? TX(949) : TX(51))); t134813->put(NM(96), Value((-num(a2_60839)))); Value{t134813}; })}; invoke(t134811, NM(107), SITE(90400), t134812, uint32_t(3)); }); });
(void)({ const Value t134818 = P14_60836; ({ const Value t134819[] = {listed({listed({listed({a2_60839, Value(1.86)}), listed({Value((num(a2_60839) - 0.1)), Value(2.4)})}), listed({listed({a2_60839, Value(1.86)}), listed({add(a2_60839, Value(0.12)), Value(2.42)})}), listed({listed({a2_60839, Value(1.86)}), listed({add(a2_60839, Value(0.02)), Value(2.5)})})}), c2_60837, Value(Jmax(1.6, (0.1 * num(get(T4_60835, NM(200), SITE(90401))))))}; invoke(t134818, NM(213), SITE(90402), t134819, uint32_t(3)); }); });
}
}
(void)({ const Value t134820[] = {K_60833, q2_60834, Value(4.0), made(SHAPE(204), {TX(614), Value((-1.0))}), Value(3.0)}; call(G.one4_1905, undefined, t134820, uint32_t(5)); });
(void)({ const Value t134821[] = {K_60833, q2_60834, Value(0.0), made(SHAPE(1208), {Value(1.0), TX(949)}), Value(4.0)}; call(G.one4_1905, undefined, t134821, uint32_t(5)); });
return undefined;
}
// gardeners 64354
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_60904 = c[0]; Value q2_60905 = c[1]; Value T4_60906 = c[2]; 
Value P14_60907 = f92(K_60904, T4_60906, undefined);
(void)({ const Value t134991[] = {K_60904, q2_60905, Value((-5.0)), TX(1274), Value(5.4), TX(6075)}; call(G.lying2_1910, undefined, t134991, uint32_t(6)); });
for (Walk t134992(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t134992.next();) { const Value t134993 = listOf(t134992.now()); Value a2_60908 = element(t134993, 0.0); Value h4_60909 = element(t134993, 1.0);
{ double e_60910 = 0.0;
for (; (e_60910 < 5.0); (e_60910 = (e_60910 + 1.0))) {
(void)({ const Value t134995 = P14_60907; ({ const Value t134996[] = {listed({listed({listed({a2_60908, Value(0.0)}), listed({add(a2_60908, Value(((e_60910 - 2.0) * 0.34))), Value((num(h4_60909) * (1.0 - (std::fabs((e_60910 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t134995, NM(213), SITE(90517), t134996, uint32_t(3)); }); });
} }
}
(void)({ const Value t134997[] = {K_60904, q2_60905, Value(1.2), made(SHAPE(1584), {TX(615), TX(616), Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t134997, uint32_t(4)); });
(void)({ const Value t134998[] = {K_60904, q2_60905, Value(6.6), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)}), Value(1.0)}; call(G.one4_1905, undefined, t134998, uint32_t(5)); });
return undefined;
}
// function 64709
Value w9894(const Call& c) { (void)c;   const Value K_61110 = c.fn->held_()[0]; const Value q2_61111 = c.fn->held_()[1];  Value X_61117 = c[0]; 
return ({ const Value t135534 = get(K_61110, NM(63), SITE(90825)); ({ const Value t135535[] = {X_61117, get(q2_61111, NM(88), SITE(90826))}; invoke(t135534, NM(6), SITE(90827), t135535, uint32_t(2)); }); });
}
// beehives 64965
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value K_61292 = c[0]; Value q2_61293 = c[1]; Value T4_61294 = c[2]; 
Value P14_61295 = f92(K_61292, T4_61294, undefined);
{ double e_61296 = 0.0;
for (; (e_61296 < 6.0); (e_61296 = (e_61296 + 1.0))) {
{
double a2_61297 = ((-3.4) + (e_61296 * 1.15)); double h4_61298 = (2.0 + double(i32(num(({ double t135957 = (e_61296 * 7.0); add(Value(t135957), get(q2_61293, NM(92), SITE(91085))); }))) & i32(1.0)));
{ double r_61299 = 0.0;
for (; (r_61299 < h4_61298); (r_61299 = (r_61299 + 1.0))) {
(void)({ const Value t135959 = P14_61295; ({ const Value t135960[] = {Value(a2_61297), Value((0.15 + (r_61299 * 0.42))), Value(0.8), Value(0.42), ({ Value t135962 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t135962, Jmod(({ double t135961 = e_61296; (t135961 + r_61299); }), 3.0)); })}; invoke(t135959, NM(212), SITE(91086), t135960, uint32_t(5)); }); });
} }
(void)({ const Value t135963 = P14_61295; ({ const Value t135964[] = {Value((a2_61297 - 0.05)), Value((0.15 + (h4_61298 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t135963, NM(212), SITE(91087), t135964, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t135965[] = {K_61292}; call(G.out5_1902, undefined, t135965, uint32_t(1)); }))) {
{
(void)({ const Value t135966[] = {K_61292, q2_61293, Value(4.6), made(SHAPE(1576), {Value((-1.0)), TX(7398), TX(7398), Value(2.0), TX(7398), TX(615)})}; call(G.one4_1905, undefined, t135966, uint32_t(4)); });
{ double e_61300 = 0.0;
for (; (e_61300 < 8.0); (e_61300 = (e_61300 + 1.0))) {
(void)({ const Value t135968 = P14_61295; ({ const Value t135969[] = {Value(({ double t135972 = ((-2.6) + (5.0 * num(({ const Value t135970[] = {Value(e_61300), Value(2.0)}; call(G.hash_29, undefined, t135970, uint32_t(2)); })))); (t135972 + (0.4 * std::sin(({ double t135971 = (num(get(K_61292, NM(105), SITE(91088))) * 3.0); (t135971 + (e_61300 * 2.0)); })))); })), Value(({ double t135975 = (1.5 + (0.7 * num(({ const Value t135973[] = {Value(e_61300), Value(3.0)}; call(G.hash_29, undefined, t135973, uint32_t(2)); })))); (t135975 + (0.3 * std::sin(({ double t135974 = (num(get(K_61292, NM(105), SITE(91089))) * 4.0); (t135974 + e_61300); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t135968, NM(215), SITE(91090), t135969, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// h4 65652
Value f9987(double q2_61745, Value i_61726, Box* e_61737, Value z_61732) { Globals& G = *now_; 
return ({ const Value t137260[] = {get(i_61726, NM(86), SITE(91877)), e_61737->v, add(Value(q2_61745), z_61732)}; call(G.hash_29, undefined, t137260, uint32_t(3)); });
}
// camel 66466
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61948 = c[0]; 
Value L2_61950 = Value(array()); Value W8_61951 = listed({({ const Value t137527[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1956, undefined, t137527, uint32_t(6)); })}); double n3_61952 = 5.0;
{ double i_61954 = 0.0;
for (; (i_61954 < n3_61952); (i_61954 = (i_61954 + 1.0))) {
{
double u_61955 = (((i_61954 / (n3_61952 - 1.0)) * 2.0) - 1.0); double x_61956 = (u_61955 * 0.56); double y_61957 = ((0.66 + (0.16 * (1.0 - (u_61955 * u_61955)))) + (0.06 * num(f10033((4.0 + i_61954), s2_61948))));
(void)({ const Value t137529 = W8_61951; ({ const Value t137530[] = {({ const Value t137531[] = {Value(0.05), Value(0.28), Value((x_61956 * 0.5)), Value((y_61957 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1956, undefined, t137531, uint32_t(6)); }), ({ const Value t137532[] = {Value((x_61956 * 0.5)), Value((y_61957 - 0.2)), Value(x_61956), Value(y_61957), Value(0.02), Value(0.008)}; call(G.stick2_1956, undefined, t137532, uint32_t(6)); })}; invoke(t137529, NM(5), SITE(92019), t137530, uint32_t(2)); }); });
(void)({ const Value t137533 = L2_61950; ({ const Value t137534[] = {({ const Value t137535[] = {Value(({ double t137536 = (num(s2_61948) * 9.0); (t137536 + i_61954); })), Value(x_61956), Value((y_61957 - 0.04)), Value((0.25 + (0.06 * num(f10033((20.0 + i_61954), s2_61948))))), Value((0.2 + (0.06 * num(f10033((30.0 + i_61954), s2_61948)))))}; call(G.cushion_1958, undefined, t137535, uint32_t(5)); })}; invoke(t137533, NM(5), SITE(92020), t137534, uint32_t(1)); }); });
}
} }
return ({ const Value t137537[] = {({ const Value t137538[] = {L2_61950, W8_61951}; call(G.many2_1955, undefined, t137538, uint32_t(2)); }), G.flat3_1960}; call(G.far3_1959, undefined, t137537, uint32_t(2)); });
}
// h4 66524
Value f10043(double n3_62012, Value s2_62008) { Globals& G = *now_; 
return ({ const Value t137614[] = {s2_62008, Value(n3_62012)}; call(G.hash_29, undefined, t137614, uint32_t(2)); });
}
// papyrus 66597
Value w10074(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137702[] = {({ const Value t137703[] = {Value(5.0), G.reed_1973}; call(G.set5_1954, undefined, t137703, uint32_t(2)); })}; call(G.bare2_1978, undefined, t137702, uint32_t(1)); });
}
// top2 68033
double f10264(double a2_63040, double h4_63032, Value i_63023) { Globals& G = *now_; 
return ((h4_63032 * (1.0 - (0.28 * Jpow(std::fabs(a2_63040), 1.6)))) + (6.0 * num(({ const Value t140330[] = {get(i_63023, NM(86), SITE(93789)), Value(3.0), Value((a2_63040 * 5.0))}; call(G.noise_30, undefined, t140330, uint32_t(3)); }))));
}
// function 68142
Value w10270(const Call& c) { (void)c;   const double x_63084 = num(c.fn->held_()[0]); const double w_63086 = num(c.fn->held_()[1]); const double h4_63085 = num(c.fn->held_()[2]);  Value u_63087 = c[0]; 
return listed({listed({Value((x_63084 - (w_63086 * 0.84))), Value((h4_63085 * num(u_63087)))}), listed({Value((x_63084 + (w_63086 * 0.74))), Value((h4_63085 * (num(u_63087) - 0.02)))})});
}
// r 68637
Value f10289(double n3_63200, Value i_63190) { Globals& G = *now_; 
return ({ const Value t140848[] = {get(i_63190, NM(86), SITE(94101)), Value(n3_63200)}; call(G.hash_29, undefined, t140848, uint32_t(2)); });
}
// function 69140
Value w10368(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63453 = c.fn->held_()[0]; const Value P14_63454 = c.fn->held_()[1]; const Value mat5_63455 = c.fn->held_()[2];   
{ double e_63457 = 0.0;
for (; (e_63457 < 5.0); (e_63457 = (e_63457 + 1.0))) {
{
double x_63458 = ((-1.7) + (e_63457 * 0.82)); Value q2_63459 = ({ Value t141528 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t141528, Jmod(double(i32(num(({ double t141527 = e_63457; add(Value(t141527), get(S37_63453, NM(92), SITE(94522))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t141529 = P14_63454; ({ const Value t141530[] = {Value(x_63458), Value(1.68), Value(0.32), ({ const Value t141531[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_63455, undefined, t141531, uint32_t(1)); })}; invoke(t141529, NM(215), SITE(94523), t141530, uint32_t(4)); }); });
(void)({ const Value t141532 = P14_63454; ({ const Value t141533[] = {Value(x_63458), Value(1.68), Value(0.2), ({ const Value t141534[] = {q2_63459}; call(mat5_63455, undefined, t141534, uint32_t(1)); }), Value(false)}; invoke(t141532, NM(215), SITE(94524), t141533, uint32_t(5)); }); });
(void)({ const Value t141535 = P14_63454; ({ const Value t141536[] = {Value(x_63458), Value(1.68), Value(0.09), ({ const Value t141537[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_63455, undefined, t141537, uint32_t(1)); }), Value(false)}; invoke(t141535, NM(215), SITE(94525), t141536, uint32_t(5)); }); });
}
} }
(void)({ const Value t141538[] = {S37_63453, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2046, undefined, t141538, uint32_t(4)); });
{ double e_63460 = 0.0;
for (; (e_63460 < 6.0); (e_63460 = (e_63460 + 1.0))) {
{
double x_63461 = ((-1.6) + (e_63460 * 0.62)); double k_63462 = Jmod(num(({ double t141540 = e_63460; add(Value(t141540), get(S37_63453, NM(92), SITE(94526))); })), 3.0);
if ((k_63462 == 0.0)) { (void)({ const Value t141541 = P14_63454; ({ const Value t141542[] = {listed({listed({Value((x_63461 - 0.14)), Value(0.7)}), listed({Value((x_63461 - 0.1)), Value(1.16)}), listed({Value((x_63461 + 0.1)), Value(1.16)}), listed({Value((x_63461 + 0.14)), Value(0.7)})}), ({ const Value t141543[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_63455, undefined, t141543, uint32_t(1)); })}; invoke(t141541, NM(211), SITE(94527), t141542, uint32_t(2)); }); });
 } else { if ((k_63462 == 1.0)) { (void)({ const Value t141544 = P14_63454; ({ const Value t141545[] = {listed({listed({listed({Value((x_63461 - 0.14)), Value(0.7)}), listed({Value((x_63461 - 0.12)), Value(0.94)}), listed({Value((x_63461 + 0.1)), Value(0.96)}), listed({Value((x_63461 + 0.1)), Value(0.7)})}), listed({listed({Value((x_63461 + 0.08)), Value(0.95)}), listed({Value((x_63461 + 0.16)), Value(1.24)})})}), ({ const Value t141546[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_63455, undefined, t141546, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_63453, NM(200), SITE(94528))))))}; invoke(t141544, NM(213), SITE(94529), t141545, uint32_t(3)); }); });
 } else { (void)f2590(S37_63453, x_63461, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2590(S37_63453, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2590(S37_63453, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 69183
Value w10372(const Call& c) { (void)c;   const Value S37_63470 = c.fn->held_()[0];   
(void)f2588(S37_63470, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2588(S37_63470, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t141581 = S37_63470; ({ const Value t141582[] = {Value(2.4), made(SHAPE(1671), {Value(0.1), TX(615), Value((-1.0))})}; invoke(t141581, NM(107), SITE(94547), t141582, uint32_t(2)); }); });
return undefined;
}
// cones 72094
Value w10579(const Call& c) { (void)c;     Value sd_64891 = c[0]; Value X_64892 = c[1]; 
double i_64893 = std::floor((num(X_64892) / 19000.0));
return ({ const Value t145497 = listed({Value((i_64893 - 1.0)), Value(i_64893), Value((i_64893 + 1.0))}); ({ const Value t145498[] = {Value(function(w10580, "", 1, {sd_64891}, 2))}; invoke(t145497, NM(41), SITE(97096), t145498, uint32_t(1)); }); });
}
// function 73860
Value w10696(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65809 = c.fn->held_()[0]; const double G15_65811 = num(c.fn->held_()[1]);  Value j_65814 = c[0]; 
return listed({Value((num(({ Value t148116 = add(j_65814, Value(0.5)); add(t148116, Value((0.3 * (num(({ const Value t148115[] = {sd_65809, Value(2511.0), j_65814}; call(G.hash_29, undefined, t148115, uint32_t(3)); })) - 0.5)))); })) * G15_65811)), Value((2500.0 + (1300.0 * num(({ const Value t148117[] = {sd_65809, Value(2512.0), j_65814}; call(G.hash_29, undefined, t148117, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t148118[] = {sd_65809, Value(2513.0), j_65814}; call(G.hash_29, undefined, t148118, uint32_t(3)); })))))});
}
// table7 76555
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66764 = c[0]; Value x_66765 = c[1]; Value e_66766 = c[2]; 
const Value t150576 = S37_66764; needObject(t150576); Value P14_66767 = get(t150576, NM(614), SITE(100071)); Value mat5_66768 = get(t150576, NM(206), SITE(100072)); Value q2_66769 = ({ const Value t150577[] = {({ Value t150578 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t150578, Jmod(num(add(get(S37_66764, NM(92), SITE(100073)), e_66766)), 3.0)); })}; call(mat5_66768, undefined, t150577, uint32_t(1)); });
(void)({ const Value t150579 = P14_66767; ({ const Value t150580[] = {Value((num(x_66765) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_66769}; invoke(t150579, NM(212), SITE(100074), t150580, uint32_t(5)); }); });
(void)({ const Value t150581 = P14_66767; ({ const Value t150582[] = {listed({listed({listed({Value((num(x_66765) - 0.34)), Value(0.0)}), listed({Value((num(x_66765) - 0.34)), Value(0.42)})}), listed({listed({add(x_66765, Value(0.34)), Value(0.0)}), listed({add(x_66765, Value(0.34)), Value(0.42)})})}), q2_66769, Value(1.1)}; invoke(t150581, NM(213), SITE(100075), t150582, uint32_t(3)); }); });
if (truthy(get(S37_66764, NM(356), SITE(100076)))) {
{
(void)({ const Value t150583 = P14_66767; ({ const Value t150584[] = {Value((num(x_66765) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t150585[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_66768, undefined, t150585, uint32_t(1)); }), Value(false)}; invoke(t150583, NM(212), SITE(100077), t150584, uint32_t(6)); }); });
(void)({ const Value t150586 = P14_66767; ({ const Value t150587[] = {add(x_66765, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t150588[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66768, undefined, t150588, uint32_t(1)); }), Value(false)}; invoke(t150586, NM(215), SITE(100078), t150587, uint32_t(5)); }); });
}
}
(void)({ const Value t150589[] = {S37_66764, Value((num(x_66765) - 0.72)), Value((num(e_66766) * 2.0)), made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.sit_2253, undefined, t150589, uint32_t(4)); });
if (less(({ const Value t150590 = S37_66764; ({ const Value t150591[] = {add(Value(20.0), e_66766)}; invoke(t150590, NM(108), SITE(100079), t150591, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t150592[] = {S37_66764, add(x_66765, Value(0.72)), Value(((num(e_66766) * 2.0) + 1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.sit_2253, undefined, t150592, uint32_t(4)); });
}
return undefined;
}
// function 76754
Value w10906(const Call& c) { (void)c;   const Value S37_66850 = c.fn->held_()[0]; const double d_66853 = num(c.fn->held_()[1]);   
(void)f2588(S37_66850, (d_66853 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_66850, NM(92), SITE(100264)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t150913 = S37_66850; ({ const Value t150914[] = {Value((d_66853 * 2.9)), made(SHAPE(1666), {Value((-0.2)), Value((-d_66853)), TX(49)})}; invoke(t150913, NM(107), SITE(100265), t150914, uint32_t(2)); }); });
return undefined;
}
// either 78117
Value w11027(const Call& c) { (void)c;     Value K_67283 = c[0]; Value k_67284 = c[1]; 
return ({ const Value t151703 = element(({ Value t151701 = get(K_67283, NM(351), SITE(100672)); element(t151701, get(K_67283, NM(352), SITE(100673))); }), k_67284); truthy(t151703) ? t151703 : element(({ Value t151702 = get(K_67283, NM(351), SITE(100674)); element(t151702, get(K_67283, NM(354), SITE(100675))); }), k_67284); });
}
// shop 80148
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_68414 = c[0]; Value i_68415 = c[1]; Value B12_68416 = c[2]; Value T4_68417 = c[3]; 
Value P14_68418 = ({ const Value t155250[] = {K_68414, ({ const Value t155251 = B12_68416; ({ const Value t155252[] = {Value(0.0)}; invoke(t155251, NM(90), SITE(102910), t155252, uint32_t(1)); }); }), ({ const Value t155253 = B12_68416; ({ const Value t155254[] = {Value(0.0)}; invoke(t155253, NM(207), SITE(102911), t155254, uint32_t(1)); }); }), get(B12_68416, NM(200), SITE(102912)), get(T4_68417, NM(205), SITE(102913))}; call(G.pen5_2078, undefined, t155250, uint32_t(5)); }); const Value t155255 = K_68414; needObject(t155255); Value c2_68419 = get(t155255, NM(110), SITE(102914)); Value L2_68420 = get(t155255, NM(154), SITE(102915)); Value mat5_68421 = Value(function(w11179, "mat5", 1, {K_68414, T4_68417}, 2)); Value acc_68422 = f11179(get(T4_68417, NM(846), SITE(102916)), K_68414, T4_68417); Value r_68423 = Value(function(w11180, "r", 1, {i_68415}, 2));
(void)({ const double t155256 = 1.0; set(c2_68419, NM(144), Value(t155256), SITE(102917)); t155256; });
(void)({ const Value t155257 = P14_68418; ({ const Value t155258[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11179(listed({Value(240.0), Value(234.0), Value(218.0)}), K_68414, T4_68417)}; invoke(t155257, NM(212), SITE(102918), t155258, uint32_t(5)); }); });
(void)({ const Value t155259 = P14_68418; ({ const Value t155260[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11179(listed({Value(240.0), Value(234.0), Value(218.0)}), K_68414, T4_68417)}; invoke(t155259, NM(211), SITE(102919), t155260, uint32_t(2)); }); });
(void)({ const Value t155261 = P14_68418; ({ const Value t155262[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_68422, Value(1.5)}; invoke(t155261, NM(213), SITE(102920), t155262, uint32_t(3)); }); });
(void)({ const Value t155263 = P14_68418; ({ const Value t155264[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_68422}; invoke(t155263, NM(212), SITE(102921), t155264, uint32_t(5)); }); });
(void)({ const Value t155265 = T4_68417; ({ const Value t155266[] = {B12_68416}; invoke(t155265, NM(398), SITE(102922), t155266, uint32_t(1)); }); });
(void)({ const Value t155267 = P14_68418; ({ const Value t155268[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11179(listed({Value(210.0), Value(226.0), Value(232.0)}), K_68414, T4_68417)}; invoke(t155267, NM(212), SITE(102923), t155268, uint32_t(5)); }); });
(void)({ const Value t155269 = P14_68418; ({ const Value t155270[] = {TX(6245), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t155271 = K_68414; ({ const Value t155272[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t155271, NM(198), SITE(102924), t155272, uint32_t(1)); }); })}; invoke(t155269, NM(60), SITE(102925), t155270, uint32_t(5)); }); });
(void)({ const Value t155273 = P14_68418; ({ const Value t155274[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11179(listed({Value(200.0), Value(62.0), Value(54.0)}), K_68414, T4_68417)}; invoke(t155273, NM(212), SITE(102926), t155274, uint32_t(5)); }); });
(void)({ const Value t155275 = P14_68418; ({ const Value t155276[] = {TX(7803), Value(10.0), Value(1.3), Value(0.32), ({ const Value t155277 = K_68414; ({ const Value t155278[] = {G.WHITE15_2304, Value(0.95)}; invoke(t155277, NM(198), SITE(102927), t155278, uint32_t(2)); }); })}; invoke(t155275, NM(60), SITE(102928), t155276, uint32_t(5)); }); });
(void)({ const Value t155279 = P14_68418; ({ const Value t155280[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11179(listed({Value(150.0), Value(116.0), Value(78.0)}), K_68414, T4_68417)}; invoke(t155279, NM(212), SITE(102929), t155280, uint32_t(5)); }); });
{ double e_68426 = 0.0;
for (; (e_68426 < 8.0); (e_68426 = (e_68426 + 1.0))) {
(void)({ const Value t155282 = P14_68418; ({ const Value t155283[] = {Value((3.36 + (e_68426 * 0.32))), Value(0.5), Value(0.15), f11179((truthy(double(i32(e_68426) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_68414, T4_68417), Value(false)}; invoke(t155282, NM(215), SITE(102930), t155283, uint32_t(5)); }); });
} }
(void)({ const Value t155284 = P14_68418; ({ const Value t155285[] = {({ Value t155286 = listed({TX(7854), TX(7855), TX(7856)}); element(t155286, Jmod(num(get(i_68415, NM(86), SITE(102931))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t155287 = K_68414; ({ const Value t155288[] = {G.BLACK14_2306, Value(0.0)}; invoke(t155287, NM(198), SITE(102932), t155288, uint32_t(2)); }); })}; invoke(t155284, NM(60), SITE(102933), t155285, uint32_t(5)); }); });
(void)({ const Value t155289[] = {K_68414, P14_68418, ({ Value t155290 = listed({TX(7857), TX(7855), TX(7856)}); element(t155290, Jmod(num(get(i_68415, NM(86), SITE(102934))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t155292 = G.NEON3_2073; element(t155292, ({ Value t155291 = G.TUBES_2310; element(t155291, Jmod(num(get(i_68415, NM(86), SITE(102935))), 3.0)); })); })}; call(G.neonText2_2081, undefined, t155289, uint32_t(7)); });
(void)({ Value t155293 = get(i_68415, NM(86), SITE(102936)); f2823(K_68414, P14_68418, Value((-12.0)), Value(8.6), t155293, f11179(listed({Value(102.0), Value(120.0), Value(75.0)}), K_68414, T4_68417), undefined); });
(void)({ Value t155294 = add(get(i_68415, NM(86), SITE(102937)), Value(1.0)); f2823(K_68414, P14_68418, Value(13.0), Value(7.0), t155294, f11179(listed({Value(102.0), Value(120.0), Value(75.0)}), K_68414, T4_68417), undefined); });
(void)({ const Value t155295 = G.littles9_2354; ({ const Value t155296[] = {K_68414, made(SHAPE(1689), {get(i_68415, NM(86), SITE(102938)), add(get(i_68415, NM(64), SITE(102939)), Value(11.4)), Value(45.0)}), made(SHAPE(1690), {({ const Value t155297 = P14_68418; ({ const Value t155298[] = {Value(11.6)}; invoke(t155297, NM(90), SITE(102940), t155298, uint32_t(1)); }); }), ({ const Value t155299 = P14_68418; ({ const Value t155300[] = {Value(0.0)}; invoke(t155299, NM(207), SITE(102941), t155300, uint32_t(1)); }); }), get(B12_68416, NM(200), SITE(102942)), get(T4_68417, NM(205), SITE(102943)), mat5_68421, Value(function(w11181, "shade", 0, {}, 0)), r_68423})}; invoke(t155295, NM(2859), SITE(102944), t155296, uint32_t(3)); }); });
return undefined;
}
// springs 80413
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value X_68575 = c[0]; Value z_68576 = c[1]; Value base9_68577 = c[2]; Value k_68578 = c[3]; Value sd_68579 = c[4]; 
double up6_68580 = Jmax(0.0, (num(base9_68577) - 5.5)); Value n3_68581 = ({ const Value t155581[] = {sd_68579, k_68578, X_68575, z_68576}; call(G.roll3_2390, undefined, t155581, uint32_t(4)); });
if (less(z_68576, Value(58.0), 0)) {
return Value(((G.RUN_2405 + up6_68580) + 0.45));
}
if (less(z_68576, Value(82.0), 0)) {
return Value(((G.RUN_2405 + up6_68580) - 1.6));
}
return Value(({ double t155585 = ({ double t155584 = ({ double t155583 = ((G.RUN_2405 + up6_68580) + 1.1); (t155583 + ({ double t155582 = (Jmin((num(z_68576) - 82.0), 900.0) * 0.008); (t155582 * num(add(Value(1.0), n3_68581))); })); }); (t155584 + (1.2 * num(n3_68581))); }); (t155585 + (less(z_68576, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_68581))) : 0.0)); }));
}
// assembly 81891
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_69268 = c[0]; Value i_69269 = c[1]; Value T4_69270 = c[2]; 
Value P14_69271 = ({ const Value t157845[] = {K_69268, T4_69270}; call(G.P04_2379, undefined, t157845, uint32_t(2)); }); const Value t157846 = T4_69270; needObject(t157846); Value mat5_69272 = get(t157846, NM(206), SITE(104259)); Value m3_69273 = get(t157846, NM(200), SITE(104260)); Value w_69274 = ({ const Value t157847[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_69272, undefined, t157847, uint32_t(1)); }); Value g_69275 = ({ const Value t157848[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_69272, undefined, t157848, uint32_t(1)); }); Value dk_69276 = ({ const Value t157849[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_69272, undefined, t157849, uint32_t(1)); });
(void)({ const Value t157850 = P14_69271; ({ const Value t157851[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_69275}; invoke(t157850, NM(212), SITE(104261), t157851, uint32_t(5)); }); });
(void)({ const Value t157852 = P14_69271; ({ const Value t157853[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_69274}; invoke(t157852, NM(212), SITE(104262), t157853, uint32_t(5)); }); });
(void)({ const Value t157854 = P14_69271; ({ const Value t157855[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_69275}; invoke(t157854, NM(212), SITE(104263), t157855, uint32_t(5)); }); });
for (Walk t157856(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t157856.next();) { Value x_69277 = t157856.now();
(void)({ const Value t157857 = P14_69271; ({ const Value t157858[] = {Value((num(x_69277) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_69277, Value(0.0), 0) ? g_69275 : dk_69276), Value(less(m3_69273, Value(0.4), 1))}; invoke(t157857, NM(212), SITE(104264), t157858, uint32_t(6)); }); });
}
(void)({ const Value t157859 = P14_69271; ({ const Value t157860[] = {({ const Value t157861 = global(NM(136), SITE(104265)); ({ const Value t157862[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11304, "", 2, {}, 2))}; invoke(t157861, NM(80), SITE(104266), t157862, uint32_t(2)); }); }), w_69274, Value(1.0)}; invoke(t157859, NM(213), SITE(104267), t157860, uint32_t(3)); }); });
(void)({ const Value t157863 = P14_69271; ({ const Value t157864[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t157865[] = {K_69268, Value(0.1)}; call(G.dark2_2381, undefined, t157865, uint32_t(2)); }), Value(false)}; invoke(t157863, NM(211), SITE(104268), t157864, uint32_t(3)); }); });
(void)({ const Value t157866 = P14_69271; ({ const Value t157867[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t157868[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_69272, undefined, t157868, uint32_t(1)); })}; invoke(t157866, NM(215), SITE(104269), t157867, uint32_t(4)); }); });
(void)({ const Value t157869 = P14_69271; ({ const Value t157870[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t157871[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_69272, undefined, t157871, uint32_t(1)); }), Value(false)}; invoke(t157869, NM(461), SITE(104270), t157870, uint32_t(3)); }); });
(void)({ const Value t157872 = P14_69271; ({ const Value t157873[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t157874[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69272, undefined, t157874, uint32_t(1)); }), Value(false)}; invoke(t157872, NM(215), SITE(104271), t157873, uint32_t(5)); }); });
(void)({ const Value t157875 = P14_69271; ({ const Value t157876[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t157877[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69272, undefined, t157877, uint32_t(1)); }), Value(false)}; invoke(t157875, NM(215), SITE(104272), t157876, uint32_t(5)); }); });
(void)({ const Value t157878 = P14_69271; ({ const Value t157879[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_69274}; invoke(t157878, NM(212), SITE(104273), t157879, uint32_t(5)); }); });
(void)({ const Value t157880 = P14_69271; ({ const Value t157881[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t157882[] = {K_69268, Value(0.3)}; call(G.glass_2387, undefined, t157882, uint32_t(2)); })}; invoke(t157880, NM(212), SITE(104274), t157881, uint32_t(5)); }); });
(void)({ const Value t157883 = P14_69271; ({ const Value t157884[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_69275}; invoke(t157883, NM(212), SITE(104275), t157884, uint32_t(5)); }); });
if (less(get(get(K_69268, NM(154), SITE(104276)), NM(189), SITE(104277)), Value(0.01), 1)) {
{
for (Walk t157885(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t157885.next();) { Value x_69280 = t157885.now();
(void)({ const Value t157886[] = {K_69268, ({ const Value t157887 = P14_69271; ({ const Value t157888[] = {x_69280}; invoke(t157887, NM(90), SITE(104278), t157888, uint32_t(1)); }); }), ({ const Value t157889 = P14_69271; ({ const Value t157890[] = {Value(10.0)}; invoke(t157889, NM(207), SITE(104279), t157890, uint32_t(1)); }); }), Value((70.0 * num(m3_69273))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_69268, NM(154), SITE(104280)), NM(189), SITE(104281)))))}; call(G.glow2_2079, undefined, t157886, uint32_t(6)); });
}
(void)({ const Value t157891[] = {K_69268, P14_69271, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157891, uint32_t(4)); });
if (truthy(double(i32(num(get(i_69269, NM(86), SITE(104282)))) & i32(1.0)))) {
(void)({ const Value t157892 = P14_69271; ({ const Value t157893[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t157894 = K_69268; ({ const Value t157895[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_69268, NM(154), SITE(104283)), NM(189), SITE(104284)))))}; invoke(t157894, NM(198), SITE(104285), t157895, uint32_t(2)); }); }), Value(false)}; invoke(t157892, NM(212), SITE(104286), t157893, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 82058
Value w11325(const Call& c) { (void)c;     Value x_69395 = c[0]; 
return listed({listed({x_69395, Value((-0.5))}), listed({x_69395, Value(2.2)})});
}
// pace3 82107
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69416 = c[0]; Value T4_69417 = c[1]; Value v_69418 = c[2]; Value far6_69419 = c[3]; Value t158364 = c[4]; if (t158364.undef()) t158364 = Value(3.0); Value n3_69420 = t158364; 
double u_69421 = (({ double t158371 = ({ double t158370 = ({ double t158369 = ({ double t158368 = (num(get(K_69416, NM(105), SITE(104565))) * num(v_69418)); (t158368 + ({ double t158367 = (num(far6_69419) * 2.0); (t158367 * num(({ const Value t158365 = T4_69417; ({ const Value t158366[] = {n3_69420}; invoke(t158365, NM(108), SITE(104566), t158366, uint32_t(1)); }); }))); })); }); Jmod(t158369, (num(far6_69419) * 2.0)); }); (t158370 + (num(far6_69419) * 2.0)); }); Jmod(t158371, (num(far6_69419) * 2.0)); }) - num(far6_69419));
return listed({Value(u_69421), ({ const Value t158372[] = {Value(std::fabs(u_69421)), far6_69419, Value((num(far6_69419) * 0.85))}; call(G.ease_28, undefined, t158372, uint32_t(3)); })});
}
// faded2 82111
Value w11329(const Call& c) { (void)c;     Value K_69422 = c[0]; Value a2_69423 = c[1]; Value f3_69424 = c[2]; 
Value g_69425 = get(get(K_69422, NM(110), SITE(104567)), NM(163), SITE(104568));
(void)({ Value t158374 = get(K_69422, NM(110), SITE(104569)); ({ const double t158373 = (num(g_69425) * num(a2_69423)); set(t158374, NM(163), Value(t158373), SITE(104570)); t158373; }); });
(void)call(f3_69424, undefined, nullptr, uint32_t(0));
(void)({ const Value t158375 = g_69425; set(get(K_69422, NM(110), SITE(104571)), NM(163), t158375, SITE(104572)); t158375; });
return undefined;
}
// function 82350
Value w11357(const Call& c) { (void)c;   const double n3_69612 = num(c.fn->held_()[0]); const Value K_69608 = c.fn->held_()[1]; const Value q2_69609 = c.fn->held_()[2]; const double dir_69611 = num(c.fn->held_()[3]); const Value u_69613 = c.fn->held_()[4]; const Value T4_69610 = c.fn->held_()[5];   
{ double e_69615 = 0.0;
for (; (e_69615 < n3_69612); (e_69615 = (e_69615 + 1.0))) {
(void)({ Value t158908 = ({ Value t158904 = get(q2_69609, NM(64), SITE(104864)); add(t158904, Value((dir_69611 * (num(u_69613) - (e_69615 * 3.6))))); }); Value t158909 = ({ Value t158905 = get(q2_69609, NM(88), SITE(104865)); add(t158905, Value((double(i32(e_69615) & i32(1.0)) * 1.2))); }); Value t158910 = ({ Value t158906 = get(q2_69609, NM(92), SITE(104866)); add(t158906, Value(e_69615)); }); f2897(K_69608, t158908, t158909, t158910, dir_69611, ({ double t158907 = (num(u_69613) * 1.3); (t158907 + e_69615); }), T4_69610, false); });
} }
return undefined;
}
// small6 82601
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value K_69723 = c[0]; Value name_69724 = c[1]; Value X_69725 = c[2]; Value z_69726 = c[3]; Value seed2_69727 = c[4]; 
double m3_69728 = ({ Value t159155 = get(K_69723, NM(166), SITE(105014)); (num(t159155) / num(add(z_69726, get(K_69723, NM(257), SITE(105015))))); }); Value y_69729 = ({ const Value t159156 = K_69723; ({ const Value t159157[] = {({ const Value t159158 = get(K_69723, NM(63), SITE(105016)); ({ const Value t159159[] = {X_69725, z_69726}; invoke(t159158, NM(6), SITE(105017), t159159, uint32_t(2)); }); }), z_69726}; invoke(t159156, NM(269), SITE(105018), t159157, uint32_t(2)); }); }); Value x_69730 = ({ const Value t159160 = K_69723; ({ const Value t159161[] = {X_69725, z_69726}; invoke(t159160, NM(268), SITE(105019), t159161, uint32_t(2)); }); }); Value mat5_69731 = ({ const Value t159162[] = {K_69723}; call(G.near6_2075, undefined, t159162, uint32_t(1)); });
if ((less(x_69730, Value((num(get(get(K_69723, NM(212), SITE(105020)), NM(0), SITE(105021))) - 90.0)), 0) || less(x_69730, add(get(K_69723, NM(272), SITE(105022)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t159164; t159164 = ({ const Value t159165 = get(G.view6_2365, NM(1416), SITE(105023)); const Value t159166 = element(t159165, name_69724); if (t159166.none()) goto L159163; ({ const Value t159167[] = {K_69723, made(SHAPE(1733), {X_69725, z_69726, seed2_69727, name_69724, Value(function(w11381, "r", 1, {seed2_69727}, 2))}), made(SHAPE(1734), {Value(function(w11382, "r", 1, {seed2_69727}, 2)), Value(m3_69728), x_69730, y_69729, mat5_69731, ({ const Value t159168 = K_69723; ({ const Value t159169[] = {get(K_69723, NM(204), SITE(105024)), Value(0.7)}; invoke(t159168, NM(198), SITE(105025), t159169, uint32_t(2)); }); }), ({ const Value t159170 = K_69723; ({ const Value t159171[] = {get(K_69723, NM(204), SITE(105026)), Value(0.7)}; invoke(t159170, NM(198), SITE(105027), t159171, uint32_t(2)); }); }), Value(function(w11383, "shade", 0, {}, 0)), Value(function(w11384, "at", 1, {K_69723, z_69726}, 2)), Value(function(w11385, "field", 1, {K_69723, z_69726}, 2))})}; call(t159166, t159165, t159167, uint32_t(3)); }); }); L159163: t159164; });
return undefined;
}
// roomAt 83784
Value w11475(const Call& c) { (void)c;     Value q2_69950 = c[0]; Value s2_69951 = c[1]; 
{ double i_69952 = 0.0;
for (; ({ double t159528 = i_69952; less(Value(t159528), get(q2_69950, NM(1565), SITE(105277)), 0); }); (i_69952 = (i_69952 + 1.0))) {
if ((less(s2_69951, ({ Value t159529 = get(q2_69950, NM(1564), SITE(105278)); element(t159529, i_69952); }), 3) && less(s2_69951, ({ Value t159530 = get(q2_69950, NM(1564), SITE(105279)); element(t159530, (i_69952 + 1.0)); }), 0))) {
return Value(i_69952);
}
} }
return (less(s2_69951, element(get(q2_69950, NM(1564), SITE(105281)), 0.0), 0) ? Value((-1.0)) : get(q2_69950, NM(1565), SITE(105280)));
}
// massifAt 84117
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value w_70068 = c[0]; Value X_70069 = c[1]; 
double q2_70070 = 0.0;
for (Walk t159720(listed({X_70069, Value((num(X_70069) - 1500.0)), add(X_70069, Value(1500.0))})); t159720.next();) { Value s2_70071 = t159720.now();
{
Value t_70072 = get(({ const Value t159721[] = {w_70068, s2_70071}; call(G.chapter_2500, undefined, t159721, uint32_t(2)); }), NM(1271), SITE(105435));
if (truthy(t_70072)) {
(void)(q2_70070 = ({ double t159725 = q2_70070; Jmax(t159725, ({ Value t159724 = ({ const Value t159722[] = {X_70069, Value((num(get(t_70072, NM(64), SITE(105436))) - 1500.0)), add(get(t_70072, NM(64), SITE(105437)), Value(60.0))}; call(G.ease_28, undefined, t159722, uint32_t(3)); }); (num(t159724) * num(({ const Value t159723[] = {Value((num(add(get(t_70072, NM(65), SITE(105438)), Value(1500.0))) - num(X_70069))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t159723, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_70070);
}
// terrace 84376
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70194 = c[0]; Value w_70195 = c[1]; Value h4_70196 = c[2]; Value sd_70197 = c[3]; 
Value st4_70199 = ({ Value t159955 = G.STONE3_2526; element(t159955, Jmod(num(add(sd_70197, Value(2.0))), 5.0)); }); double n3_70200 = Jmax(3.0, Jround((num(h4_70196) / 9.0))); double side7_70201 = (less(f11534(1.0, sd_70197), Value(0.33), 0) ? 0.0 : (less(f11534(1.0, sd_70197), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_70203 = 0.0;
for (; (i_70203 < n3_70200); (i_70203 = (i_70203 + 1.0))) {
{
double u_70204 = (i_70203 / n3_70200); double W8_70205 = (num(w_70195) * (1.0 - (0.74 * Jpow(u_70204, 1.1)))); double x_70206 = ((side7_70201 * (num(w_70195) - W8_70205)) * 0.42); double y_70207 = (num(h4_70196) * u_70204); double hh_70208 = (num(h4_70196) / n3_70200);
(void)({ const Value t159957 = B12_70194; ({ const Value t159958[] = {Value((x_70206 - (W8_70205 / 2.0))), Value(y_70207), Value(W8_70205), Value(hh_70208), (truthy(double(i32(i_70203) & i32(1.0))) ? ({ const Value t159959[] = {st4_70199, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2518, undefined, t159959, uint32_t(3)); }) : st4_70199), Value(0.26)}; invoke(t159957, NM(212), SITE(105570), t159958, uint32_t(6)); }); });
(void)({ const Value t159960 = B12_70194; ({ const Value t159961[] = {Value(((x_70206 - (W8_70205 / 2.0)) + 1.0)), Value(((x_70206 + (W8_70205 / 2.0)) - 1.0)), Value((y_70207 + 0.6)), Value(((y_70207 + hh_70208) - 0.4)), Value(3.0), Value((hh_70208 / Jmax(1.0, Jround((hh_70208 / 3.6))))), Value(0.74), Value(0.56), add(sd_70197, Value((i_70203 * 7.0))), Value(0.6)}; invoke(t159960, NM(1585), SITE(105571), t159961, uint32_t(10)); }); });
(void)({ const Value t159962 = B12_70194; ({ const Value t159963[] = {Value((x_70206 - (W8_70205 / 2.0))), Value(((y_70207 + hh_70208) - 0.2)), Value(W8_70205), Value(1.5), add(sd_70197, Value(i_70203)), Value(0.8)}; invoke(t159962, NM(25), SITE(105572), t159963, uint32_t(6)); }); });
}
} }
return undefined;
}
// chess 85116
Value w11626(const Call& c) { (void)c;     Value E2_70704 = c[0]; 
(void)({ const Value t161061 = E2_70704; ({ const Value t161062[] = {TX(8005), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t161061, NM(427), SITE(106063), t161062, uint32_t(5)); }); });
if (less(get(E2_70704, NM(903), SITE(106064)), Value(0.2), 1)) {
{
(void)({ const Value t161063 = E2_70704; ({ const Value t161064[] = {Value(1.0), Value((-0.95)), made(SHAPE(1751), {TX(856), Value(1.0), TX(8006), Value(0.0), Value(0.0)})}; invoke(t161063, NM(889), SITE(106065), t161064, uint32_t(3)); }); });
(void)({ const Value t161065 = E2_70704; ({ const Value t161066[] = {Value(2.0), Value(0.95), made(SHAPE(1752), {(truthy(double(i32(num(get(E2_70704, NM(92), SITE(106066)))) & i32(1.0))) ? TX(1000) : TX(856)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t161065, NM(889), SITE(106067), t161066, uint32_t(3)); }); });
if (less(({ const Value t161067 = E2_70704; ({ const Value t161068[] = {Value(3.0)}; invoke(t161067, NM(108), SITE(106068), t161068, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161069 = E2_70704; ({ const Value t161070[] = {Value(3.0), Value(1.9), made(SHAPE(3), {TX(931), Value((-1.0))})}; invoke(t161069, NM(889), SITE(106069), t161070, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 85506
Value w11681(const Call& c) { (void)c;     Value a2_70877 = c[0]; Value e_70878 = c[1]; 
return add(a2_70877, element(e_70878, 1.0));
}
// BENCH 85908
Value w11690(const Call& c) { (void)c;     Value B12_70908 = c[0]; 
(void)({ const Value t161487 = B12_70908; ({ const Value t161488[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161487, NM(212), SITE(106378), t161488, uint32_t(5)); }); });
(void)({ const Value t161489 = B12_70908; ({ const Value t161490[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161489, NM(212), SITE(106379), t161490, uint32_t(5)); }); });
(void)({ const Value t161491 = B12_70908; ({ const Value t161492[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t161491, NM(204), SITE(106380), t161492, uint32_t(3)); }); });
(void)({ const Value t161493 = B12_70908; ({ const Value t161494[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t161493, NM(204), SITE(106381), t161494, uint32_t(3)); }); });
return undefined;
}
// bigdome 89843
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value K_71892 = c[0]; Value i_71893 = c[1]; Value T4_71894 = c[2]; 
Value P14_71895 = ({ const Value t164108[] = {K_71892, i_71893, T4_71894}; call(G.begin2_2736, undefined, t164108, uint32_t(3)); }); Value mat5_71896 = ({ const Value t164109[] = {K_71892, T4_71894}; call(G.matOf_2753, undefined, t164109, uint32_t(2)); }); const Value t164110 = K_71892; needObject(t164110); Value c2_71897 = get(t164110, NM(110), SITE(107896)); Value L2_71898 = get(t164110, NM(154), SITE(107897)); double R3_71899 = 52.0; Value r_71900 = get(T4_71894, NM(108), SITE(107898));
(void)f3256(K_71892, P14_71895, Value(0.0), Value(R3_71899), made(SHAPE(1794), {mat5_71896, get(i_71893, NM(86), SITE(107899)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_71901 = 0.0;
for (; (e_71901 < 7.0); (e_71901 = (e_71901 + 1.0))) {
{
double x_71902 = ({ double t164113 = ((e_71901 - 3.0) * 12.0); (t164113 + (4.0 * (num(({ const Value t164112[] = {Value(e_71901)}; call(r_71900, undefined, t164112, uint32_t(1)); })) - 0.5))); }); double h4_71903 = (12.0 + ({ double t164115 = (20.0 * num(({ const Value t164114[] = {Value((e_71901 + 9.0))}; call(r_71900, undefined, t164114, uint32_t(1)); }))); (t164115 * (1.0 - (std::fabs((e_71901 - 3.0)) / 4.4))); })); double w_71904 = (3.4 + (2.0 * num(({ const Value t164116[] = {Value((e_71901 + 20.0))}; call(r_71900, undefined, t164116, uint32_t(1)); }))));
(void)({ const Value t164117 = P14_71895; ({ const Value t164118[] = {Value((x_71902 - w_71904)), Value(1.0), Value((2.0 * w_71904)), Value(h4_71903), ({ const Value t164119[] = {({ Value t164120 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t164120, Jmod(e_71901, 3.0)); })}; call(mat5_71896, undefined, t164119, uint32_t(1)); })}; invoke(t164117, NM(212), SITE(107900), t164118, uint32_t(5)); }); });
if (less(get(P14_71895, NM(200), SITE(107901)), Value(0.7), 1)) {
{ double y_71905 = 3.0;
for (; (y_71905 < (h4_71903 - 1.0)); (void)(y_71905 = (y_71905 + 3.4))) {
{ double q2_71906 = (-1.0);
for (; (q2_71906 <= 1.0); (q2_71906 = (q2_71906 + 1.0))) {
{
(void)({ const Value t164126 = ({ const Value t164123[] = {K_71892, ({ const Value t164124[] = {({ Value t164125 = get(i_71893, NM(86), SITE(107902)); add(t164125, Value(e_71901)); }), Value(double(i32(y_71905) | i32(0.0))), Value((q2_71906 + 2.0))}; call(G.hash_29, undefined, t164124, uint32_t(3)); })}; call(G.pane3_2077, undefined, t164123, uint32_t(2)); }); set(c2_71897, NM(49), t164126, SITE(107903)); t164126; });
(void)({ const Value t164127 = c2_71897; ({ const Value t164128[] = {({ const Value t164129 = P14_71895; ({ const Value t164130[] = {Value(((x_71902 + ((q2_71906 * w_71904) * 0.6)) - 0.7))}; invoke(t164129, NM(90), SITE(107904), t164130, uint32_t(1)); }); }), ({ const Value t164131 = P14_71895; ({ const Value t164132[] = {Value((y_71905 + 1.8))}; invoke(t164131, NM(207), SITE(107905), t164132, uint32_t(1)); }); }), Value((1.4 * num(get(P14_71895, NM(200), SITE(107906))))), Value((1.7 * num(get(P14_71895, NM(200), SITE(107907)))))}; invoke(t164127, NM(243), SITE(107908), t164128, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t164133(listed({Value(((-R3_71899) - 15.0)), Value((R3_71899 + 15.0))})); t164133.next();) { Value x_71907 = t164133.now();
(void)f3256(K_71892, P14_71895, x_71907, Value(13.0), made(SHAPE(1795), {mat5_71896, add(get(i_71893, NM(86), SITE(107909)), x_71907), Value(0.66)}));
}
return undefined;
}
// ginkgo 90518
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value d_72182 = c[0]; 
return ({ const Value t164736[] = {d_72182, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2793, undefined, t164736, uint32_t(5)); });
}
// susuki 90827
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72489 = c[0]; 
Value m3_72490 = Value(array());
{ double i_72491 = 0.0;
for (; (i_72491 < 9.0); (i_72491 = (i_72491 + 1.0))) {
{
double a2_72492 = ({ double t165271 = ((-0.5) + (i_72491 / 8.0)); (t165271 + (0.1 * (num(({ const Value t165270[] = {s2_72489, Value(i_72491)}; call(G.hash_29, undefined, t165270, uint32_t(2)); })) - 0.5))); }); double L2_72493 = (0.7 + (0.3 * num(({ const Value t165272[] = {s2_72489, Value(i_72491), Value(2.0)}; call(G.hash_29, undefined, t165272, uint32_t(3)); })))); double x_72494 = ((std::sin(a2_72492) * L2_72493) * 0.8); double y_72495 = (std::cos(a2_72492) * L2_72493);
(void)({ const Value t165273 = m3_72490; ({ const Value t165274[] = {listed({listed({Value(((a2_72492 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_72494 * 0.5)), Value((y_72495 * 0.7))}), listed({Value(x_72494), Value(y_72495)}), listed({Value(((x_72494 * 0.5) + 0.02)), Value((y_72495 * 0.68))}), listed({Value(((a2_72492 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t165273, NM(5), SITE(108522), t165274, uint32_t(1)); }); });
if (truthy(double(i32(i_72491) & i32(1.0)))) {
(void)({ const Value t165275 = m3_72490; ({ const Value t165276[] = {({ const Value t165277[] = {add(s2_72489, Value(i_72491)), Value((x_72494 * 1.06)), Value((y_72495 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t165277, uint32_t(7)); })}; invoke(t165275, NM(5), SITE(108523), t165276, uint32_t(1)); }); });
}
}
} }
return ({ const Value t165278[] = {m3_72490}; call(G.many3_2088, undefined, t165278, uint32_t(1)); });
}
// trees 92879
Value w12097(const Call& c) { (void)c;     Value K_72960 = c[0]; Value P14_72961 = c[1]; Value l_72962 = c[2]; Value seed2_72963 = c[3]; 
return ({ const Value t166005 = l_72962; ({ const Value t166006[] = {Value(function(w12098, "", 2, {K_72960, P14_72961, seed2_72963}, 2))}; invoke(t166005, NM(12), SITE(108855), t166006, uint32_t(1)); }); });
}
// function 94276
Value w12172(const Call& c) { (void)c;     Value __73554 = c[0]; Value e_73555 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_73555) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_73555) * 3.0))), Value(1.5)})});
}
// function 94447
Value w12186(const Call& c) { Globals& G = *now_; (void)c;   const Value x_73675 = c.fn->held_()[0]; const double w_73674 = num(c.fn->held_()[1]); const Value seed2_73670 = c.fn->held_()[2]; Box* e_73673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_73669 = c.fn->held_()[4]; const double h4_73676 = num(c.fn->held_()[5]);  const Value t168138 = listOf(c[0]); Value p_73677 = element(t168138, 0.0); Value q2_73678 = element(t168138, 1.0); Value j_73679 = c[1]; 
return listed({add(x_73675, Value(({ double t168140 = (num(p_73677) * w_73674); (t168140 * (0.9 + (0.2 * num(({ const Value t168139[] = {seed2_73670, e_73673->v, j_73679}; call(G.hash_29, undefined, t168139, uint32_t(3)); }))))); }))), add(y_73669, Value((num(q2_73678) * h4_73676)))});
}
// solid2 94478
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value K_73705 = c[0]; Value X_73706 = c[1]; 
Value w_73707 = get(K_73705, NM(101), SITE(109974)); Value R3_73708 = get(({ const Value t168196 = w_73707; ({ const Value t168197[] = {X_73706}; invoke(t168196, NM(6), SITE(109975), t168197, uint32_t(1)); }); }), NM(355), SITE(109976)); Value r_73709 = element(get(get(w_73707, NM(63), SITE(109977)), NM(371), SITE(109978)), R3_73708);
if (truthy(({ const Value t168199 = ({ const bool t168198 = !truthy(r_73709); t168198 ? Value(t168198) : get(r_73709, NM(393), SITE(109979)); }); truthy(t168199) ? t168199 : Value(less(get(r_73709, NM(380), SITE(109980)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_73710 = (truthy(get(r_73709, NM(2902), SITE(109984))) ? Value(1.0) : ({ const Value t168200 = get(r_73709, NM(2901), SITE(109981)); !t168200.none() ? t168200 : Value((truthy(get(r_73709, NM(79), SITE(109983))) ? 0.22 : (truthy(get(r_73709, NM(878), SITE(109982))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t168201[] = {get(w_73707, NM(86), SITE(109985)), Value(4801.0), Value(std::floor(((num(X_73706) / G.G7_2935) / 7.0)))}; call(G.hash_29, undefined, t168201, uint32_t(3)); }), p_73710, 0));
}
// salarymen 95127
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_74103 = c[0]; Value q2_74104 = c[1]; Value T4_74105 = c[2]; 
bool eve6_74106 = less(({ const Value t169269[] = {K_74103}; call(G.hourOf_2790, undefined, t169269, uint32_t(1)); }), Value(18.0), 1); double n3_74107 = 3.0;
{ double j_74108 = 0.0;
for (; (j_74108 < n3_74107); (j_74108 = (j_74108 + 1.0))) {
{
double s2_74109 = ({ double t169271 = (num(get(q2_74104, NM(92), SITE(110596))) * 5.0); (t169271 + j_74108); }); double dir_74110 = (less(({ const Value t169272 = T4_74105; ({ const Value t169273[] = {Value(1.0)}; invoke(t169272, NM(108), SITE(110597), t169273, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169278 = listOf(({ const Value t169274[] = {get(K_74103, NM(105), SITE(110598)), Value((eve6_74106 ? 1.0 : 1.5)), Value(50.0), Value(({ double t169277 = (num(({ const Value t169275 = T4_74105; ({ const Value t169276[] = {Value(2.0)}; invoke(t169275, NM(108), SITE(110599), t169276, uint32_t(1)); }); })) * 50.0); (t169277 + (j_74108 * (eve6_74106 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2852, undefined, t169274, uint32_t(5)); })); Value u_74111 = element(t169278, 0.0); Value a2_74112 = element(t169278, 1.0); Value g_74113 = get(get(K_74103, NM(110), SITE(110600)), NM(163), SITE(110601));
if (less(a2_74112, Value(0.02), 0)) {
continue;
}
(void)({ Value t169280 = get(K_74103, NM(110), SITE(110602)); ({ const double t169279 = (num(g_74113) * num(a2_74112)); set(t169280, NM(163), Value(t169279), SITE(110603)); t169279; }); });
Value X_74114 = ({ Value t169281 = get(q2_74104, NM(64), SITE(110604)); add(t169281, Value((dir_74110 * num(u_74111)))); });
(void)({ const Value t169282 = K_74103; ({ const Value t169283[] = {X_74114, ({ Value t169284 = get(q2_74104, NM(88), SITE(110605)); add(t169284, Value((0.2 * j_74108))); }), ({ Obj* t169285 = object(5); copyInto(t169285, ({ const Value t169286 = K_74103; ({ const Value t169287[] = {Value(s2_74109)}; invoke(t169286, NM(330), SITE(110606), t169287, uint32_t(1)); }); })); t169285->put(NM(112), ({ Value t169288 = listed({TX(8169), TX(8170), TX(8171)}); element(t169288, j_74108); })); t169285->put(NM(113), ({ Value t169289 = listed({TX(8169), TX(8170), TX(8171)}); element(t169289, j_74108); })); t169285->put(NM(96), Value(dir_74110)); t169285->put(NM(93), ({ Value t169291 = ({ const Value t169290[] = {u_74111}; call(G.step3_2950, undefined, t169290, uint32_t(1)); }); add(t169291, Value(j_74108)); })); Value{t169285}; })}; invoke(t169282, NM(107), SITE(110607), t169283, uint32_t(3)); }); });
Value P14_74115 = ({ const Value t169292[] = {K_74103, ({ const Value t169293 = K_74103; ({ const Value t169294[] = {X_74114, get(q2_74104, NM(88), SITE(110608))}; invoke(t169293, NM(268), SITE(110609), t169294, uint32_t(2)); }); }), ({ const Value t169295 = K_74103; ({ const Value t169296[] = {({ const Value t169297 = get(K_74103, NM(101), SITE(110610)); ({ const Value t169298[] = {X_74114}; invoke(t169297, NM(344), SITE(110611), t169298, uint32_t(1)); }); }), get(q2_74104, NM(88), SITE(110612))}; invoke(t169295, NM(269), SITE(110613), t169296, uint32_t(2)); }); }), get(T4_74105, NM(200), SITE(110614)), null, Value(dir_74110)}; call(G.pen6_2792, undefined, t169292, uint32_t(6)); });
(void)({ const Value t169299 = P14_74115; ({ const Value t169300[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t169302 = ({ const Value t169301[] = {K_74103}; call(G.near6_2075, undefined, t169301, uint32_t(1)); }); ({ const Value t169303[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t169302, undefined, t169303, uint32_t(1)); }); }), Value(false)}; invoke(t169299, NM(212), SITE(110615), t169300, uint32_t(6)); }); });
(void)({ const Value t169304 = g_74113; set(get(K_74103, NM(110), SITE(110616)), NM(163), t169304, SITE(110617)); t169304; });
}
} }
return undefined;
}
// function 97879
Value w12466(const Call& c) { (void)c;   const Value s2_75073 = c.fn->held_()[0];  Value g_75074 = c[0]; 
return Value((less(s2_75073, get(g_75074, NM(64), SITE(111987)), 1) && less(s2_75073, get(g_75074, NM(65), SITE(111988)), 0)));
}
// bore 100728
Value w12695(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_76279 = c.fn->held_()[0]; Box* kit5_76294 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_76342 = c[0]; Value b_76343 = c[1]; 
Value x_76344 = a2_76342;
for (Walk t174021(({ const Value t174023 = ({ Arr* t174022 = array(1); spread(t174022, get(M7_76279, NM(2864), SITE(113610))); Value{t174022}; }); ({ const Value t174024[] = {Value(function(w12696, "", 2, {}, 2))}; invoke(t174023, NM(21), SITE(113611), t174024, uint32_t(1)); }); })); t174021.next();) { Value q2_76347 = t174021.now();
if (((!equal(get(q2_76347, NM(9), SITE(113612)), TX(1400)) && ({ Value t174025 = get(q2_76347, NM(76), SITE(113613)); less(t174025, x_76344, 1); })) && less(get(q2_76347, NM(75), SITE(113614)), b_76343, 0))) {
{
(void)({ const Value t174026 = self; ({ const Value t174027[] = {kit5_76294->v, get(M7_76279, NM(104), SITE(113615)), x_76344, Value(Jmin(num(b_76343), num(get(q2_76347, NM(75), SITE(113616)))))}; invoke(t174026, NM(2954), SITE(113617), t174027, uint32_t(4)); }); });
(void)(x_76344 = Value(({ Value t174028 = x_76344; Jmax(num(t174028), num(get(q2_76347, NM(76), SITE(113618)))); })));
}
}
}
(void)({ const Value t174029 = self; ({ const Value t174030[] = {kit5_76294->v, get(M7_76279, NM(104), SITE(113619)), x_76344, b_76343}; invoke(t174029, NM(2954), SITE(113620), t174030, uint32_t(4)); }); });
return undefined;
}
// function 100831
Value w12737(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_76444 = c.fn->held_()[0]; const Value F6_76449 = c.fn->held_()[1]; const Value s2_76473 = c.fn->held_()[2]; const Value side7_76470 = c.fn->held_()[3];  Value v_76474 = c[0]; 
return ({ const Value t174389 = self; ({ const Value t174390[] = {h4_76444, ({ const Value t174391[] = {s2_76473}; call(F6_76449, undefined, t174391, uint32_t(1)); }), Value((num(side7_76470) * num(({ const Value t174392 = v_76474; truthy(t174392) ? t174392 : Value(0.01); }))))}; invoke(t174389, NM(217), SITE(113758), t174390, uint32_t(3)); }); });
}
// function 101061
Value w12789(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76797 = c.fn->held_()[0]; const Value q2_76798 = c.fn->held_()[1];  Value o_76812 = c[0]; 
return ({ const Value t174733[] = {Value(({ double t174735 = (num(o_76812) - num(element(p_76797, 4.0))); (t174735 / ({ Value t174734 = element(q2_76798, 4.0); (num(t174734) - num(element(p_76797, 4.0))); })); }))}; call(G.clamp_25, undefined, t174733, uint32_t(1)); });
}
// belt 101185
Value w12826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76990 = c[0]; Value h4_76991 = c[1]; Value Q_76992 = c[2]; Value l_76993 = c[3]; const Value t174948 = c[4]; needObject(t174948); Value z_76994 = get(t174948, NM(88), SITE(114079)); Value H6_76995 = get(t174948, NM(186), SITE(114080)); Value a2_76996 = c[5]; Value b_76997 = c[6]; 
const Value t174949 = k_76990; needObject(t174949); Value L2_76998 = get(t174949, NM(154), SITE(114081)); Value F6_76999 = get(t174949, NM(255), SITE(114082)); Value pt_77000 = get(t174949, NM(2951), SITE(114083)); Value band5_77001 = get(t174949, NM(542), SITE(114084)); Value fine_77002 = get(t174949, NM(811), SITE(114085)); Value o_77003 = Value(function(w12827, "o", 1, {Q_76992, z_76994, self}, 2)); Value m3_77004 = ({ const Value t174950 = l_76993; ({ const Value t174951[] = {Value(function(w12828, "", 1, {h4_76991}, 2))}; invoke(t174950, NM(4), SITE(114086), t174951, uint32_t(1)); }); });
if ((!truthy(fine_77002) || less(lengthOf(m3_77004, SITE(114087)), Value(2.0), 0))) {
return undefined;
}
for (Walk t174952(listed({Value((-0.7)), Value(0.7)})); t174952.next();) { Value e_77007 = t174952.now();
(void)({ const Value t174953[] = {m3_77004, Value(function(w12829, "", 1, {o_77003, e_77007}, 2)), Value((num(H6_76995) - 0.3)), Value(function(w12830, "", 1, {o_77003, e_77007}, 2)), add(H6_76995, Value(0.3)), (((num(e_77007) * num(get(Q_76992, NM(91), SITE(114088)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2959), SITE(114089))}; call(band5_77001, undefined, t174953, uint32_t(7)); });
}
(void)({ const Value t174954[] = {m3_77004, Value(function(w12831, "", 1, {o_77003}, 2)), add(H6_76995, Value(0.1)), Value(function(w12832, "", 1, {o_77003}, 2)), add(H6_76995, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2959), SITE(114090))}; call(band5_77001, undefined, t174954, uint32_t(7)); });
(void)({ const Value t174955[] = {m3_77004, Value(function(w12833, "", 1, {o_77003}, 2)), Value((num(H6_76995) - 0.3)), Value(function(w12834, "", 1, {o_77003}, 2)), Value((num(H6_76995) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2959), SITE(114091))}; call(band5_77001, undefined, t174955, uint32_t(7)); });
{ double s2_77014 = (std::ceil((num(a2_76996) / 9.0)) * 9.0);
for (; less(Value(s2_77014), b_76997, 0); (void)(s2_77014 = (s2_77014 + 9.0))) {
if ((({ double t174957 = s2_77014; less(Value(t174957), add(get(h4_76991, NM(75), SITE(114092)), Value(20.0)), 1); }) && ({ double t174958 = s2_77014; (t174958 < (num(get(h4_76991, NM(76), SITE(114093))) - 20.0)); }))) {
{
Value f3_77015 = ({ const Value t174959[] = {Value(s2_77014)}; call(F6_76999, undefined, t174959, uint32_t(1)); }); Value g_77016 = ({ const Value t174960[] = {Value((s2_77014 + 1.4))}; call(F6_76999, undefined, t174960, uint32_t(1)); }); Value e_77017 = ({ const Value t174961[] = {Value((s2_77014 - 1.4))}; call(F6_76999, undefined, t174961, uint32_t(1)); }); Value q2_77018 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t174962(listed({g_77016, e_77017})); t174962.next();) { Value x_77019 = t174962.now();
(void)({ const Value t174963 = L2_76998; ({ const Value t174964[] = {({ const Value t174965[] = {x_77019, Value((num(({ const Value t174966[] = {x_77019}; call(o_77003, undefined, t174966, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_77000, undefined, t174965, uint32_t(3)); }), ({ const Value t174967[] = {x_77019, add(({ const Value t174968[] = {x_77019}; call(o_77003, undefined, t174968, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_77000, undefined, t174967, uint32_t(3)); }), ({ const Value t174969[] = {f3_77015, add(({ const Value t174970[] = {f3_77015}; call(o_77003, undefined, t174970, uint32_t(1)); }), Value(0.1)), H6_76995}; call(pt_77000, undefined, t174969, uint32_t(3)); }), ({ const Value t174971[] = {f3_77015, Value((num(({ const Value t174972[] = {f3_77015}; call(o_77003, undefined, t174972, uint32_t(1)); })) - 0.1)), H6_76995}; call(pt_77000, undefined, t174971, uint32_t(3)); }), q2_77018, get(self, NM(2959), SITE(114094))}; invoke(t174963, NM(1605), SITE(114095), t174964, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// pond 101271
Value w12866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77145 = c[0]; Value h4_77146 = c[1]; Value Q_77147 = c[2]; Value l_77148 = c[3]; const Value t175112 = c[4]; needObject(t175112); Value X_77149 = get(t175112, NM(90), SITE(114186)); Value z_77150 = get(t175112, NM(88), SITE(114187)); Value wd_77151 = get(t175112, NM(30), SITE(114188)); Value a2_77152 = c[5]; Value b_77153 = c[6]; 
Value s2_77154 = ({ const Value t175113 = Q_77147; ({ const Value t175114[] = {X_77149}; invoke(t175113, NM(64), SITE(114189), t175114, uint32_t(1)); }); }); const Value t175115 = k_77145; needObject(t175115); Value L2_77155 = get(t175115, NM(154), SITE(114190)); Value F6_77156 = get(t175115, NM(255), SITE(114191)); Value pt_77157 = get(t175115, NM(2951), SITE(114192));
if ((less(s2_77154, a2_77152, 0) || less(s2_77154, b_77153, 3))) {
return undefined;
}
Value f3_77158 = ({ const Value t175116[] = {s2_77154}; call(F6_77156, undefined, t175116, uint32_t(1)); }); Value o_77159 = ({ const Value t175117 = self; ({ const Value t175118[] = {get(Q_77147, NM(91), SITE(114193)), f3_77158, z_77150}; invoke(t175117, NM(373), SITE(114194), t175118, uint32_t(3)); }); });
{ double e_77165 = 0.0;
for (; (e_77165 < 28.0); (e_77165 = (e_77165 + 1.0))) {
{
double p_77166 = ((e_77165 / 28.0) * 6.2832); double q2_77167 = (((e_77165 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t175120 = L2_77155; ({ const Value t175121[] = {f12867(p_77166, 1.0, pt_77157, f3_77158, o_77159, wd_77151), f12867(q2_77167, 1.0, pt_77157, f3_77158, o_77159, wd_77151), f12867(0.0, 0.0, pt_77157, f3_77158, o_77159, wd_77151), f12867(0.0, 0.0, pt_77157, f3_77158, o_77159, wd_77151), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_77166) * 90.0)), Value((std::sin(p_77166) * 30.0))}), listed({Value((std::cos(q2_77167) * 90.0)), Value((std::sin(q2_77167) * 30.0))})}; invoke(t175120, NM(1605), SITE(114195), t175121, uint32_t(8)); }); });
(void)({ const Value t175122 = L2_77155; ({ const Value t175123[] = {f12867(p_77166, 1.0, pt_77157, f3_77158, o_77159, wd_77151), f12867(q2_77167, 1.0, pt_77157, f3_77158, o_77159, wd_77151), f12867(q2_77167, 1.04, pt_77157, f3_77158, o_77159, wd_77151), f12867(p_77166, 1.04, pt_77157, f3_77158, o_77159, wd_77151), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t175122, NM(1605), SITE(114196), t175123, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 101645
Value w12916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_77422 = c[0]; Value id_77423 = c[1]; Value q2_77424 = c[2]; 
(void)({ const Value t175584[] = {M7_77422, id_77423, q2_77424}; superCall(self, c.fn, t175584, uint32_t(3), fresh); });
(void)({ const double t175585 = (G.SHEET_3189 / 2.0); set(self, NM(2963), Value(t175585), SITE(114679)); t175585; });
return self;
}
// function 104751
Value w13125(const Call& c) { (void)c;   const double k2_78250 = num(c.fn->held_()[0]);  Value v_78251 = c[0]; 
return Value((num(v_78251) * k2_78250));
}
// function 104828
Value w13156(const Call& c) { (void)c;   const Value X2_78317 = c.fn->held_()[0]; const Value r_78318 = c.fn->held_()[1];  Value q2_78322 = c[0]; 
return Value(({ double t177398 = std::fabs((num(X2_78317) - num(get(q2_78322, NM(64), SITE(116145))))); less(Value(t177398), add(Value(60.0), r_78318), 0); }));
}
// X_ 105144
double f13223(double i_78668, Value slot_78669) { 
return ((i_78668 + 0.3) * num(slot_78669));
}
// foot7 105552
Value f13286(Value X_79113, Value o_79114, double dx_79115, Value dy_79116, Value F6_79082, Value land_79088) { 
double r_79117 = 0.0; Value h4_79118 = F6_79082;
{ double e_79119 = 0.0;
for (; (e_79119 < 3.0); (e_79119 = (e_79119 + 1.0))) {
{
(void)(h4_79118 = Value(({ double t178904 = (num(F6_79082) - 0.05); Jmin(t178904, num(({ const Value t178903[] = {add(X_79113, Value((dx_79115 * r_79117))), add(o_79114, Value((num(dy_79116) * r_79117)))}; call(land_79088, undefined, t178903, uint32_t(2)); }))); })));
(void)(r_79117 = f13280(Jmax(0.0, (num(F6_79082) - num(h4_79118)))));
}
} }
return listed({add(X_79113, Value((dx_79115 * r_79117))), add(o_79114, Value((num(dy_79116) * r_79117))), Value((num(h4_79118) - 0.15))});
}
// throws 105612
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79177 = c[0]; Value put5_79178 = c[1]; Value half5_79179 = c[2]; Value lean5_79180 = c[3]; Value deep4_79181 = c[4]; Value u_79182 = c[5]; 
Value c2_79183 = get(i_79177, NM(1690), SITE(117772)); Value T4_79184 = ({ Value t178990; t178990 = ({ const Value t178991 = get(c2_79183, NM(317), SITE(117773)); if (t178991.none()) goto L178989; get(t178991, NM(383), SITE(117774)); }); L178989: t178990; });
if (truthy(({ const bool t178992 = !truthy(T4_79184); t178992 ? Value(t178992) : get(self, NM(299), SITE(117775)); }))) {
return undefined;
}
Value V3_79185 = Value(array()); Value h4_79186 = get(T4_79184, NM(167), SITE(117776)); double n3_79187 = std::ceil((num(half5_79179) / 10.0)); double low9_79188 = Jmax(0.0, num(get(c2_79183, NM(611), SITE(117777)))); double v0_79189 = (less(get(c2_79183, NM(611), SITE(117781)), Value(0.0), 0) ? ({ Value t178994 = get(c2_79183, NM(612), SITE(117778)); (num(t178994) / ({ Value t178993 = get(c2_79183, NM(612), SITE(117779)); (num(t178993) - num(get(c2_79183, NM(611), SITE(117780)))); })); }) : 1.0);
{ double e_79192 = 0.0;
for (; (e_79192 < n3_79187); (e_79192 = (e_79192 + 1.0))) {
{
double a3_79193 = ({ double t178997 = (-num(half5_79179)); (t178997 + (({ double t178996 = (2.0 * num(half5_79179)); (t178996 * e_79192); }) / n3_79187)); }); double b_79194 = (a3_79193 + ((2.0 * num(half5_79179)) / n3_79187));
if ((less(({ const Value t178998[] = {Value(a3_79193)}; call(u_79182, undefined, t178998, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t178999[] = {Value(b_79194)}; call(u_79182, undefined, t178999, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t179000(listed({listed({Value(a3_79193), Value(v0_79189)}), listed({Value(b_79194), Value(v0_79189)}), listed({Value(b_79194), Value(0.0)}), listed({Value(a3_79193), Value(v0_79189)}), listed({Value(b_79194), Value(0.0)}), listed({Value(a3_79193), Value(0.0)})})); t179000.next();) { const Value t179001 = listOf(t179000.now()); Value x_79195 = element(t179001, 0.0); Value v_79196 = element(t179001, 1.0);
(void)({ const Value t179002 = V3_79185; ({ Arr* t179003 = array(6); spread(t179003, ({ const Value t179004[] = {x_79195, Value(0.0)}; call(put5_79178, undefined, t179004, uint32_t(2)); })); t179003->push(({ const Value t179005[] = {x_79195}; call(u_79182, undefined, t179005, uint32_t(1)); })); t179003->push(v_79196); t179003->push(Value(0.0)); t179003->push((truthy(v_79196) ? Value(low9_79188) : get(c2_79183, NM(612), SITE(117782)))); spread(t179003, lean5_79180); const Value t179003r = invoke(t179002, NM(5), SITE(117783), t179003->a, uint32_t(t179003->n)); keep(t179003); t179003r; }); });
}
}
} }
for (Walk t179006(get(T4_79184, NM(320), SITE(117784))); t179006.next();) { const Value t179007 = listOf(t179006.now()); Value m3_79197 = element(t179007, 0.0); Value H6_79198 = element(t179007, 1.0);
{
if (less(Value(std::fabs(num(m3_79197))), half5_79179, 1)) {
continue;
}
Value q2_79199 = ({ const Value t179008[] = {m3_79197, Value(0.0)}; call(put5_79178, undefined, t179008, uint32_t(2)); }); double a3_79200 = ({ Value t179009 = get(c2_79183, NM(304), SITE(117785)); Jmax(num(t179009), (num(m3_79197) - 3.0)); }); double b_79201 = ({ Value t179010 = get(c2_79183, NM(610), SITE(117786)); Jmin(num(t179010), num(add(m3_79197, Value(3.0)))); }); double vt_79202 = Jmax(0.0, ({ double t179012 = ((num(get(c2_79183, NM(612), SITE(117787))) - num(H6_79198)) - 1.0); (t179012 / ({ Value t179011 = get(c2_79183, NM(612), SITE(117788)); (num(t179011) - num(get(c2_79183, NM(611), SITE(117789)))); })); })); double ht_79203 = ({ Value t179014 = get(c2_79183, NM(612), SITE(117790)); (num(t179014) - (vt_79202 * ({ Value t179013 = get(c2_79183, NM(612), SITE(117791)); (num(t179013) - num(get(c2_79183, NM(611), SITE(117792)))); }))); });
for (Walk t179015(listed({listed({Value(a3_79200), Value(1.0)}), listed({Value(b_79201), Value(1.0)}), listed({Value(b_79201), Value(0.0)}), listed({Value(a3_79200), Value(1.0)}), listed({Value(b_79201), Value(0.0)}), listed({Value(a3_79200), Value(0.0)})})); t179015.next();) { const Value t179016 = listOf(t179015.now()); Value x_79204 = element(t179016, 0.0); Value v_79205 = element(t179016, 1.0);
(void)({ const Value t179017 = V3_79185; ({ Arr* t179018 = array(6); spread(t179018, q2_79199); t179018->push(({ const Value t179019[] = {x_79204}; call(u_79182, undefined, t179019, uint32_t(1)); })); t179018->push(Value((truthy(v_79205) ? v0_79189 : vt_79202))); t179018->push(Value((num(x_79204) - num(m3_79197)))); t179018->push(Value((truthy(v_79205) ? low9_79188 : ht_79203))); spread(t179018, lean5_79180); const Value t179018r = invoke(t179017, NM(5), SITE(117793), t179018->a, uint32_t(t179018->n)); keep(t179018); t179018r; }); });
}
}
}

double a2_79191 = 0.0;
{ double e_79212 = 1.0;
for (; ({ double t179021 = e_79212; less(Value(t179021), lengthOf(h4_79186, SITE(117794)), 2); }); (e_79212 = (e_79212 + 1.0))) {
{
if (((({ double t179022 = e_79212; less(Value(t179022), lengthOf(h4_79186, SITE(117795)), 0); }) && (std::fabs(({ Value t179023 = element(h4_79186, e_79212); (num(t179023) - num(element(h4_79186, a2_79191))); })) < 0.5)) && (({ double t179024 = e_79212; (t179024 - a2_79191); }) < 12.0))) {
continue;
}
double m0_79213 = ({ double t179027 = (-num(half5_79179)); Jmax(t179027, num(({ Value t179026 = get(T4_79184, NM(304), SITE(117796)); add(t179026, Value(({ double t179025 = a2_79191; (t179025 * num(get(T4_79184, NM(376), SITE(117797)))); }))); }))); }); double m1_79214 = Jmin(num(half5_79179), num(({ Value t179029 = get(T4_79184, NM(304), SITE(117798)); add(t179029, Value(({ double t179028 = e_79212; (t179028 * num(get(T4_79184, NM(376), SITE(117799)))); }))); }))); Value H6_79215 = element(h4_79186, a2_79191);
if ((less(H6_79215, Value(2.4), 1) && (m1_79214 > m0_79213))) {
{
(void)({ Value t179032 = ({ const Value t179030[] = {Value(m0_79213), Value(0.0)}; call(put5_79178, undefined, t179030, uint32_t(2)); }); f13295(t179032, ({ const Value t179031[] = {Value(m1_79214), Value(0.0)}; call(put5_79178, undefined, t179031, uint32_t(2)); }), H6_79215, H6_79215, V3_79185, lean5_79180); });
for (Walk t179033(listed({listed({Value(m0_79213), element(h4_79186, (a2_79191 - 1.0))}), listed({Value(m1_79214), element(h4_79186, e_79212)})})); t179033.next();) { const Value t179034 = listOf(t179033.now()); Value m3_79216 = element(t179034, 0.0); Value near13_79217 = element(t179034, 1.0);
if (!less(near13_79217, Value((num(H6_79215) - 1.5)), 1)) {
(void)({ Value t179037 = ({ const Value t179035[] = {m3_79216, Value(0.0)}; call(put5_79178, undefined, t179035, uint32_t(2)); }); f13295(t179037, ({ const Value t179036[] = {m3_79216, deep4_79181}; call(put5_79178, undefined, t179036, uint32_t(2)); }), H6_79215, H6_79215, V3_79185, lean5_79180); });
}
}
}
}
(void)(a2_79191 = e_79212);
}
} }
if (truthy(lengthOf(V3_79185, SITE(117800)))) {
(void)({ const Value t179041 = ({ const Value t179038 = get(self, NM(286), SITE(117801)); ({ const Value t179039[] = {TX(1344), ({ const Value t179040[] = {V3_79185}; construct(global(NM(490), SITE(117802)), t179040, uint32_t(1)); })}; invoke(t179038, NM(1694), SITE(117803), t179039, uint32_t(2)); }); }); set(i_79177, NM(1016), t179041, SITE(117804)); t179041; });
}
return undefined;
}
// function 105721
Value w13312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79337 = c[0]; 
return ({ const Value t179205 = self; ({ const Value t179206[] = {k_79337, Value(G.PIECE_3352), Value(10.0), G.NEARD_3361, Value(true)}; invoke(t179205, NM(3010), SITE(117969), t179206, uint32_t(5)); }); });
}
// function 107356
Value w13403(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79731 = c.fn->held_()[0]; const Value o_79732 = c.fn->held_()[1];  Value q2_79733 = c[0]; Value i_79734 = c[1]; 
if (((!truthy(element(q2_79733, 2.0)) || !truthy(i_79734)) || equal(i_79734, Value((num(lengthOf(p_79731, SITE(118890))) - 1.0))))) {
return ({ const Value t180206 = o_79732; ({ const Value t180207[] = {listed({element(q2_79733, 0.0), element(q2_79733, 1.0)})}; invoke(t180206, NM(5), SITE(118891), t180207, uint32_t(1)); }); });
}
Value a2_79736 = f13404(element(p_79731, (num(i_79734) - 1.0)), q2_79733); Value b_79737 = f13404(element(p_79731, add(i_79734, Value(1.0))), q2_79733);
if ((equal(i_79734, Value((num(lengthOf(p_79731, SITE(118892))) - 2.0))) && !truthy(element(element(p_79731, add(i_79734, Value(1.0))), 0.0)))) {
{
Value h4_79741 = element(element(p_79731, add(i_79734, Value(1.0))), 1.0);
{ double t_79744 = 0.0;
for (; (t_79744 < 1.01); (void)(t_79744 = (t_79744 + 0.2))) {
(void)({ const Value t180209 = o_79732; ({ const Value t180210[] = {listed({({ const Value t180211[] = {Value(({ double t180218 = ({ double t180215 = ({ Value t180212 = element(a2_79736, 0.0); (num(t180212) * Jpow((1.0 - t_79744), 2.0)); }); (t180215 + ({ double t180214 = ({ double t180213 = (2.0 * num(element(q2_79733, 0.0))); (t180213 * t_79744); }); (t180214 * (1.0 - t_79744)); })); }); (t180218 + ({ double t180217 = ({ Value t180216 = element(b_79737, 0.0); (num(t180216) * t_79744); }); (t180217 * t_79744); })); }))}; call(G.N4_3410, undefined, t180211, uint32_t(1)); }), ({ const Value t180219[] = {Value(({ double t180226 = ({ double t180223 = ({ Value t180220 = element(a2_79736, 1.0); (num(t180220) * Jpow((1.0 - t_79744), 2.0)); }); (t180223 + ({ double t180222 = ({ double t180221 = (2.0 * num(element(q2_79733, 1.0))); (t180221 * t_79744); }); (t180222 * (1.0 - t_79744)); })); }); (t180226 + ({ double t180225 = ({ Value t180224 = element(b_79737, 1.0); (num(t180224) * t_79744); }); (t180225 * t_79744); })); }))}; call(G.N4_3410, undefined, t180219, uint32_t(1)); })})}; invoke(t180209, NM(5), SITE(118893), t180210, uint32_t(1)); }); });
} }
const Value t180227 = listOf(element(o_79732, (num(lengthOf(o_79732, SITE(118894))) - 1.0))); Value x_79742 = element(t180227, 0.0); Value y_79743 = element(t180227, 1.0);
for (Walk t180228(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t180228.next();) { Value t_79745 = t180228.now();
(void)({ const Value t180229 = o_79732; ({ const Value t180230[] = {listed({({ const Value t180231[] = {Value((num(x_79742) * num(t_79745)))}; call(G.N4_3410, undefined, t180231, uint32_t(1)); }), ({ const Value t180232[] = {Value((num(h4_79741) - (((num(h4_79741) - num(y_79743)) * num(t_79745)) * num(t_79745))))}; call(G.N4_3410, undefined, t180232, uint32_t(1)); })})}; invoke(t180229, NM(5), SITE(118895), t180230, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_79746 = 0.0;
for (; (t_79746 < 1.01); (void)(t_79746 = (t_79746 + 0.2))) {
(void)({ const Value t180234 = o_79732; ({ const Value t180235[] = {listed({({ const Value t180236[] = {Value(({ double t180243 = ({ double t180240 = ({ Value t180237 = element(a2_79736, 0.0); (num(t180237) * Jpow((1.0 - t_79746), 2.0)); }); (t180240 + ({ double t180239 = ({ double t180238 = (2.0 * num(element(q2_79733, 0.0))); (t180238 * t_79746); }); (t180239 * (1.0 - t_79746)); })); }); (t180243 + ({ double t180242 = ({ Value t180241 = element(b_79737, 0.0); (num(t180241) * t_79746); }); (t180242 * t_79746); })); }))}; call(G.N4_3410, undefined, t180236, uint32_t(1)); }), ({ const Value t180244[] = {Value(({ double t180251 = ({ double t180248 = ({ Value t180245 = element(a2_79736, 1.0); (num(t180245) * Jpow((1.0 - t_79746), 2.0)); }); (t180248 + ({ double t180247 = ({ double t180246 = (2.0 * num(element(q2_79733, 1.0))); (t180246 * t_79746); }); (t180247 * (1.0 - t_79746)); })); }); (t180251 + ({ double t180250 = ({ Value t180249 = element(b_79737, 1.0); (num(t180249) * t_79746); }); (t180250 * t_79746); })); }))}; call(G.N4_3410, undefined, t180244, uint32_t(1)); })})}; invoke(t180234, NM(5), SITE(118896), t180235, uint32_t(1)); }); });
} }
return undefined;
}
// lid 107662
Value w13424(const Call& c) { (void)c;     Value P14_79810 = c[0]; 
(void)({ const Value t180387 = P14_79810; ({ const Value t180388[] = {TX(8319), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t180387, NM(1754), SITE(118947), t180388, uint32_t(4)); }); });
(void)({ const Value t180389 = P14_79810; ({ const Value t180390[] = {TX(8320), Value(0.7), TX(2429), Value(0.8)}; invoke(t180389, NM(1753), SITE(118948), t180390, uint32_t(4)); }); });
return undefined;
}
// nose 108298
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79926 = c[0]; 
Value d_79927 = ({ const Value t180987[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3413, undefined, t180987, uint32_t(5)); });
(void)({ const Value t180988[] = {P14_79926, d_79927, Value(68.0), Value(88.0)}; call(G.hole2_3438, undefined, t180988, uint32_t(4)); });
(void)({ const Value t180989[] = {P14_79926, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2448), Value(0.7), Value(1.2)}; call(G.slats_3437, undefined, t180989, uint32_t(9)); });
(void)({ Value t180991 = ({ const Value t180990[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3413, undefined, t180990, uint32_t(5)); }); f4310(P14_79926, t180991, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t180992 = P14_79926; ({ const Value t180993[] = {TX(1838), ({ const Value t180994[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3413, undefined, t180994, uint32_t(5)); })}; invoke(t180992, NM(225), SITE(119124), t180993, uint32_t(2)); }); });
(void)({ const Value t180995 = P14_79926; ({ const Value t180996[] = {d_79927, Value(0.7), TX(2434), Value(1.0)}; invoke(t180995, NM(168), SITE(119125), t180996, uint32_t(4)); }); });
(void)({ const Value t180997 = P14_79926; ({ const Value t180998[] = {({ const Value t180999[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t180999, uint32_t(5)); }), TX(1414)}; invoke(t180997, NM(76), SITE(119126), t180998, uint32_t(2)); }); });
(void)({ const Value t181000[] = {P14_79926, ({ const Value t181001[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3415, undefined, t181001, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3438, undefined, t181000, uint32_t(4)); });
return undefined;
}
// back 109156
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80073 = c[0]; 
(void)({ const Value t182059 = P14_80073; ({ const Value t182060[] = {({ const Value t182061[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182061, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182059, NM(166), SITE(119418), t182060, uint32_t(2)); }); });
(void)({ const Value t182062 = P14_80073; ({ const Value t182063[] = {({ const Value t182064[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3413, undefined, t182064, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t182062, NM(166), SITE(119419), t182063, uint32_t(3)); }); });
(void)({ const Value t182065[] = {P14_80073, ({ const Value t182066[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3413, undefined, t182066, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3456, undefined, t182065, uint32_t(5)); });
(void)({ const Value t182067[] = {P14_80073, ({ const Value t182068[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3413, undefined, t182068, uint32_t(5)); }), Value(function(w13536, "", 0, {P14_80073}, 2))}; call(G.inside9_3420, undefined, t182067, uint32_t(3)); });
(void)({ const Value t182069 = P14_80073; ({ const Value t182070[] = {({ const Value t182071[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3413, undefined, t182071, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.6)}; invoke(t182069, NM(168), SITE(119420), t182070, uint32_t(4)); }); });
(void)({ const Value t182072[] = {P14_80073, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3476, undefined, t182072, uint32_t(6)); });
(void)({ const Value t182073 = P14_80073; ({ const Value t182074[] = {({ const Value t182075[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3413, undefined, t182075, uint32_t(5)); }), TX(2434)}; invoke(t182073, NM(166), SITE(119421), t182074, uint32_t(2)); }); });
(void)({ const Value t182076[] = {P14_80073, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8435), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t182076, uint32_t(6)); });
(void)({ const Value t182077 = P14_80073; ({ const Value t182078[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t182077, NM(547), SITE(119422), t182078, uint32_t(4)); }); });
(void)({ const Value t182079 = P14_80073; ({ const Value t182080[] = {({ const Value t182081[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3413, undefined, t182081, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t182079, NM(166), SITE(119423), t182080, uint32_t(2)); }); });
(void)({ const Value t182082[] = {P14_80073, Value(38.0), Value(58.0), TX(2434), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6159, undefined, t182082, uint32_t(7)); });
(void)({ const Value t182083 = P14_80073; ({ const Value t182084[] = {({ const Value t182085[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3413, undefined, t182085, uint32_t(5)); }), TX(22)}; invoke(t182083, NM(76), SITE(119424), t182084, uint32_t(2)); }); });
(void)({ const Value t182086 = P14_80073; ({ const Value t182087[] = {TX(1411), ({ const Value t182088[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3413, undefined, t182088, uint32_t(5)); })}; invoke(t182086, NM(225), SITE(119425), t182087, uint32_t(2)); }); });
(void)({ const Value t182089[] = {P14_80073, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3428, undefined, t182089, uint32_t(4)); });
return undefined;
}
// function 109215
Value w13542(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80080 = c.fn->held_()[0];   
for (Walk t182156(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t182156.next();) { Value x_80082 = t182156.now();
(void)({ const Value t182157 = P14_80080; ({ const Value t182158[] = {({ const Value t182159[] = {Value((num(x_80082) - 15.0)), Value(120.0), add(x_80082, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3413, undefined, t182159, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t182157, NM(166), SITE(119445), t182158, uint32_t(3)); }); });
}
(void)({ const Value t182160 = P14_80080; ({ const Value t182161[] = {({ const Value t182162[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3413, undefined, t182162, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t182160, NM(166), SITE(119446), t182161, uint32_t(3)); }); });
return undefined;
}
// deck3 109610
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80144 = c[0]; Value y_80145 = c[1]; Value t182500 = c[2]; if (t182500.undef()) t182500 = Value(120.0); Value w_80146 = t182500; Value t182501 = c[3]; if (t182501.undef()) t182501 = TX(2434); Value col_80147 = t182501; 
Value d_80148 = ({ const Value t182502[] = {Value((-num(w_80146))), y_80145, w_80146, add(y_80145, Value(13.0)), Value(1.5)}; call(G.bx_3413, undefined, t182502, uint32_t(5)); });
(void)({ const Value t182503 = P14_80144; ({ const Value t182504[] = {d_80148, col_80147}; invoke(t182503, NM(166), SITE(119531), t182504, uint32_t(2)); }); });
(void)({ const Value t182505 = P14_80144; ({ const Value t182506[] = {d_80148, y_80145, add(y_80145, Value(13.0)), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182505, NM(201), SITE(119532), t182506, uint32_t(4)); }); });
return undefined;
}
// nose 109678
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80158 = c[0]; 
(void)({ const Value t182582 = P14_80158; ({ const Value t182583[] = {({ const Value t182584[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3414, undefined, t182584, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t182582, NM(168), SITE(119556), t182583, uint32_t(4)); }); });
(void)({ const Value t182585 = P14_80158; ({ const Value t182586[] = {({ const Value t182587[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3413, undefined, t182587, uint32_t(4)); }), TX(2434)}; invoke(t182585, NM(76), SITE(119557), t182586, uint32_t(2)); }); });
return undefined;
}
// nose 110035
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80207 = c[0]; 
(void)({ const Value t182836 = P14_80207; ({ const Value t182837[] = {({ const Value t182838[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3413, undefined, t182838, uint32_t(4)); }), TX(1414), Value(0.12)}; invoke(t182836, NM(166), SITE(119635), t182837, uint32_t(3)); }); });
(void)f4346(P14_80207, made(SHAPE(1938), {Value(121.0), Value(48.0), Value(296.0), TX(2479), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2434)}), ({ const Value t182839[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t182839, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t182840[] = {P14_80207, Value(92.0), Value(284.0), TX(1416)}; call(G.tops_3492, undefined, t182840, uint32_t(4)); });
return undefined;
}
// back 110277
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80257 = c[0]; 
(void)f4333(P14_80257, 117.0, 114.0, 364.0, made(SHAPE(1934), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t183092[] = {P14_80257, ({ const Value t183093[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3413, undefined, t183093, uint32_t(5)); }), Value(function(w13621, "", 0, {P14_80257}, 2))}; call(G.inside9_3420, undefined, t183092, uint32_t(3)); });
(void)({ const Value t183094 = P14_80257; ({ const Value t183095[] = {({ const Value t183096[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3413, undefined, t183096, uint32_t(5)); }), Value(2.4), TX(1413), Value(0.9)}; invoke(t183094, NM(168), SITE(119720), t183095, uint32_t(4)); }); });
(void)({ const Value t183097 = P14_80257; ({ const Value t183098[] = {TX(8495), Value(1.4), TX(1414), Value(0.7)}; invoke(t183097, NM(168), SITE(119721), t183098, uint32_t(4)); }); });
{ double x_80265 = 10.0;
for (; (x_80265 < 120.0); (void)(x_80265 = (x_80265 + 20.0))) {
(void)({ const Value t183100 = P14_80257; ({ const Value t183101[] = {({ const Value t183102[] = {Value(x_80265), Value(368.0), Value(2.6)}; call(G.ov_3414, undefined, t183102, uint32_t(3)); }), TX(1416)}; invoke(t183100, NM(76), SITE(119722), t183101, uint32_t(2)); }); });
} }
{ double y_80266 = 122.0;
for (; (y_80266 < 360.0); (void)(y_80266 = (y_80266 + 20.0))) {
(void)({ const Value t183104 = P14_80257; ({ const Value t183105[] = {({ const Value t183106[] = {Value(120.6), Value(y_80266), Value(2.2)}; call(G.ov_3414, undefined, t183106, uint32_t(3)); }), TX(1416)}; invoke(t183104, NM(76), SITE(119723), t183105, uint32_t(2)); }); });
} }
Value d_80258 = ({ const Value t183107[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t183107, uint32_t(5)); });
(void)({ const Value t183108 = P14_80257; ({ const Value t183109[] = {d_80258, TX(1413)}; invoke(t183108, NM(166), SITE(119724), t183109, uint32_t(2)); }); });
(void)({ const Value t183110 = P14_80257; ({ const Value t183111[] = {d_80258, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1557), Value(0.3)}), listed({Value(0.55), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t183110, NM(201), SITE(119725), t183111, uint32_t(4)); }); });
for (Walk t183112(listed({Value(58.0), Value(80.0), Value(102.0)})); t183112.next();) { Value x_80267 = t183112.now();
(void)f4309(P14_80257, (equal(x_80267, Value(58.0)) ? TX(2459) : (equal(x_80267, Value(80.0)) ? TX(1838) : TX(23))), x_80267, 86.0, 8.4, TX(2434), undefined);
}
{ double x_80268 = 10.0;
for (; (x_80268 < 120.0); (void)(x_80268 = (x_80268 + 16.0))) {
(void)({ const Value t183114 = P14_80257; ({ const Value t183115[] = {({ const Value t183116[] = {Value(x_80268), Value(67.0), Value(2.4)}; call(G.ov_3414, undefined, t183116, uint32_t(3)); }), TX(22)}; invoke(t183114, NM(76), SITE(119726), t183115, uint32_t(2)); }); });
} }
(void)({ const Value t183117 = P14_80257; ({ const Value t183118[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t183117, NM(547), SITE(119727), t183118, uint32_t(4)); }); });
(void)({ const Value t183119 = P14_80257; ({ const Value t183120[] = {({ const Value t183121[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3413, undefined, t183121, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t183119, NM(166), SITE(119728), t183120, uint32_t(2)); }); });
Value m3_80259 = ({ const Value t183122[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3412, undefined, t183122, uint32_t(4)); });
(void)({ const Value t183123 = P14_80257; ({ const Value t183124[] = {m3_80259, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t183123, NM(76), SITE(119729), t183124, uint32_t(2)); }); });
(void)({ const Value t183125 = P14_80257; ({ const Value t183126[] = {m3_80259, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t183125, NM(1754), SITE(119730), t183126, uint32_t(4)); }); });
(void)({ const Value t183127 = P14_80257; ({ const Value t183128[] = {TX(8496), Value(1.4), TX(1413), Value(0.7)}; invoke(t183127, NM(1753), SITE(119731), t183128, uint32_t(4)); }); });
return undefined;
}
// stacks 110368
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80284 = c[0]; Value x_80285 = c[1]; Value y02_80286 = c[2]; Value y12_80287 = c[3]; 
Value d_80288 = ({ const Value t183213[] = {Value((num(x_80285) - 6.4)), y02_80286, add(x_80285, Value(6.4)), y12_80287, Value(2.0)}; call(G.bx_3413, undefined, t183213, uint32_t(5)); });
(void)({ const Value t183214 = P14_80284; ({ const Value t183215[] = {d_80288, TX(1413)}; invoke(t183214, NM(76), SITE(119759), t183215, uint32_t(2)); }); });
(void)({ const Value t183216 = P14_80284; ({ const Value t183217[] = {({ const Value t183218[] = {Value((num(x_80285) - 6.4)), y02_80286, Value((num(x_80285) - 2.6)), y12_80287, Value(1.0)}; call(G.bx_3413, undefined, t183218, uint32_t(5)); }), TX(1414), Value(0.4)}; invoke(t183216, NM(76), SITE(119760), t183217, uint32_t(3)); }); });
(void)({ const Value t183219 = P14_80284; ({ const Value t183220[] = {({ const Value t183221[] = {add(x_80285, Value(3.4)), y02_80286, add(x_80285, Value(6.4)), y12_80287, Value(1.0)}; call(G.bx_3413, undefined, t183221, uint32_t(5)); }), TX(1414), Value(0.3)}; invoke(t183219, NM(76), SITE(119761), t183220, uint32_t(3)); }); });
(void)({ const Value t183222 = P14_80284; ({ const Value t183223[] = {d_80288, Value(0.5), TX(1414), Value(0.7)}; invoke(t183222, NM(1753), SITE(119762), t183223, uint32_t(4)); }); });
{ Value y_80289 = add(y02_80286, Value(30.0));
for (; ({ Value t183225 = y_80289; less(t183225, add(y02_80286, Value(90.0)), 0); }); (void)(y_80289 = add(y_80289, Value(9.0)))) {
(void)({ const Value t183226 = P14_80284; ({ const Value t183227[] = {glue({TX(1625), Value((num(x_80285) - 4.6)), TX(25), y_80289, TX(2426), add(x_80285, Value(4.6)), TX(25), y_80289}), Value(2.2), TX(1414), Value(0.55)}; invoke(t183226, NM(1753), SITE(119763), t183227, uint32_t(4)); }); });
} }
return undefined;
}
// back 110502
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80308 = c[0]; 
(void)({ const Value t183317[] = {P14_80308, ({ const Value t183318[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t183318, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3456, undefined, t183317, uint32_t(5)); });
(void)({ const Value t183319 = P14_80308; ({ const Value t183320[] = {({ const Value t183321[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3413, undefined, t183321, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183319, NM(168), SITE(119791), t183320, uint32_t(4)); }); });
(void)({ const Value t183322[] = {P14_80308}; call(G.bare3_3505, undefined, t183322, uint32_t(1)); });
return undefined;
}
// lid 110821
Value w13666(const Call& c) { (void)c;     Value P14_80371 = c[0]; 
(void)({ const Value t183703 = P14_80371; ({ const Value t183704[] = {TX(8524), TX(2479), Value(0.92)}; invoke(t183703, NM(166), SITE(119909), t183704, uint32_t(3)); }); });
(void)({ const Value t183705 = P14_80371; ({ const Value t183706[] = {TX(8525), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t183705, NM(166), SITE(119910), t183706, uint32_t(3)); }); });
return undefined;
}
// flat7 111042
Value w13683(const Call& c) { (void)c;     Value q2_80439 = c[0]; 
return ({ Obj* t183986 = object(7); t183986->put(NM(30), get(q2_80439, NM(30), SITE(120003))); t183986->put(NM(167), get(q2_80439, NM(167), SITE(120004))); t183986->put(NM(636), ({ const Value t183987 = get(q2_80439, NM(636), SITE(120005)); truthy(t183987) ? t183987 : Value(100.0); })); t183986->put(NM(618), Value(true)); copyInto(t183986, ({ const Value t183988 = get(q2_80439, NM(1594), SITE(120006)); truthy(t183988) ? t183988 : Value(object()); })); t183986->put(NM(530), get(q2_80439, NM(530), SITE(120007))); t183986->put(NM(336), get(q2_80439, NM(336), SITE(120008))); Value{t183986}; });
}
// function 111833
Value w13734(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80573 = c.fn->held_()[0]; const Value y_80574 = c.fn->held_()[1]; const Value h4_80575 = c.fn->held_()[2]; const Value P14_80572 = c.fn->held_()[3];   
{ double i_80577 = 0.0;
for (; (i_80577 < 60.0); (i_80577 = (i_80577 + 1.0))) {
{
double x_80578 = (((Jmod((i_80577 * 73.0), 199.0) / 100.0) - 1.0) * num(w_80573)); Value q2_80579 = add(y_80574, Value(((Jmod((i_80577 * 47.0), 97.0) / 97.0) * num(h4_80575)))); double e_80580 = (4.0 + (Jmod(i_80577, 5.0) * 2.2));
(void)({ const Value t184994 = P14_80572; ({ const Value t184995[] = {({ const Value t184996[] = {listed({Value((x_80578 - e_80580)), Value((num(q2_80579) - (e_80580 * 0.5))), Value(1.0)}), listed({Value((x_80578 + (e_80580 * 0.8))), Value((num(q2_80579) - (e_80580 * 0.6))), Value(1.0)}), listed({Value((x_80578 + e_80580)), add(q2_80579, Value((e_80580 * 0.3))), Value(2.0)}), listed({Value(x_80578), add(q2_80579, Value((e_80580 * 0.7))), Value(2.0)}), listed({Value((x_80578 - (e_80580 * 0.9))), add(q2_80579, Value((e_80580 * 0.2))), Value(1.0)})}; call(G.pp_3412, undefined, t184996, uint32_t(5)); }), (truthy(Jmod(i_80577, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t184994, NM(166), SITE(120345), t184995, uint32_t(3)); }); });
}
} }
return undefined;
}
// front 112796
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80778 = c[0]; 
Value B12_80779 = ({ const Value t186434[] = {G.S62_3551, TX(8856)}; call(G.hull4_3544, undefined, t186434, uint32_t(2)); });
(void)({ const Value t186435 = P14_80778; ({ const Value t186436[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t186435, NM(518), SITE(120811), t186436, uint32_t(3)); }); });
(void)({ const Value t186437 = P14_80778; ({ const Value t186438[] = {({ const Value t186439[] = {TX(8857)}; call(G.m_3543, undefined, t186439, uint32_t(1)); }), TX(1414)}; invoke(t186437, NM(166), SITE(120812), t186438, uint32_t(2)); }); });
(void)({ const Value t186440 = P14_80778; ({ const Value t186441[] = {B12_80779}; invoke(t186440, NM(166), SITE(120813), t186441, uint32_t(1)); }); });
(void)({ const Value t186442[] = {P14_80778, B12_80779, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3547, undefined, t186442, uint32_t(6)); });
(void)({ const Value t186443 = P14_80778; ({ const Value t186444[] = {({ const Value t186445[] = {TX(8858)}; call(G.m_3543, undefined, t186445, uint32_t(1)); }), TX(1414)}; invoke(t186443, NM(166), SITE(120814), t186444, uint32_t(2)); }); });
(void)({ const Value t186446 = P14_80778; ({ const Value t186447[] = {({ const Value t186448[] = {TX(8859)}; call(G.m_3543, undefined, t186448, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186446, NM(201), SITE(120815), t186447, uint32_t(4)); }); });
(void)({ const Value t186449 = P14_80778; ({ const Value t186450[] = {({ const Value t186451[] = {TX(8860)}; call(G.s_3542, undefined, t186451, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.55)}; invoke(t186449, NM(1753), SITE(120816), t186450, uint32_t(4)); }); });
(void)({ const Value t186452 = P14_80778; ({ const Value t186453[] = {({ const Value t186454[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3546, undefined, t186454, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t186452, NM(166), SITE(120817), t186453, uint32_t(3)); }); });
(void)({ const Value t186455 = P14_80778; ({ const Value t186456[] = {({ const Value t186457[] = {TX(8861)}; call(G.s_3542, undefined, t186457, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.9)}; invoke(t186455, NM(168), SITE(120818), t186456, uint32_t(4)); }); });
Value K_80780 = ({ const Value t186458[] = {TX(8862)}; call(G.m_3543, undefined, t186458, uint32_t(1)); });
(void)({ const Value t186459 = P14_80778; ({ const Value t186460[] = {K_80780, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t186459, NM(201), SITE(120819), t186460, uint32_t(4)); }); });
(void)({ const Value t186461 = P14_80778; ({ const Value t186462[] = {({ const Value t186463[] = {TX(8863)}; call(G.s_3542, undefined, t186463, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186461, NM(1753), SITE(120820), t186462, uint32_t(4)); }); });
(void)({ const Value t186464 = P14_80778; ({ const Value t186465[] = {TX(8864), Value(0.5), TX(2429), Value(0.85)}; invoke(t186464, NM(168), SITE(120821), t186465, uint32_t(4)); }); });
(void)({ const Value t186466 = P14_80778; ({ const Value t186467[] = {({ const Value t186468[] = {TX(8865)}; call(G.m_3543, undefined, t186468, uint32_t(1)); }), TX(1414)}; invoke(t186466, NM(166), SITE(120822), t186467, uint32_t(2)); }); });
(void)({ const Value t186469 = P14_80778; ({ const Value t186470[] = {({ const Value t186471[] = {TX(8866)}; call(G.s_3542, undefined, t186471, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186469, NM(1753), SITE(120823), t186470, uint32_t(4)); }); });
(void)({ const Value t186472 = P14_80778; ({ const Value t186473[] = {({ const Value t186474[] = {TX(8867)}; call(G.m_3543, undefined, t186474, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1406), Value(0.28)})})}; invoke(t186472, NM(201), SITE(120824), t186473, uint32_t(4)); }); });
(void)({ const Value t186475 = P14_80778; ({ const Value t186476[] = {({ const Value t186477[] = {TX(8868)}; call(G.s_3542, undefined, t186477, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t186475, NM(1754), SITE(120825), t186476, uint32_t(4)); }); });
(void)({ const Value t186478 = P14_80778; ({ const Value t186479[] = {({ const Value t186480[] = {TX(8869)}; call(G.s_3542, undefined, t186480, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.38)})})}; invoke(t186478, NM(1754), SITE(120826), t186479, uint32_t(4)); }); });
(void)({ const Value t186481 = P14_80778; ({ const Value t186482[] = {({ const Value t186483[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3545, undefined, t186483, uint32_t(4)); }), TX(1414)}; invoke(t186481, NM(76), SITE(120827), t186482, uint32_t(2)); }); });
(void)({ const Value t186484 = P14_80778; ({ const Value t186485[] = {({ const Value t186486[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3545, undefined, t186486, uint32_t(4)); }), Value(0.6), TX(2466), Value(0.5)}; invoke(t186484, NM(1753), SITE(120828), t186485, uint32_t(4)); }); });
Value R3_80781 = ({ const Value t186487[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3545, undefined, t186487, uint32_t(4)); });
(void)({ const Value t186488 = P14_80778; ({ const Value t186489[] = {TX(173), R3_80781, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t186488, NM(225), SITE(120829), t186489, uint32_t(3)); }); });
(void)({ const Value t186490 = P14_80778; ({ const Value t186491[] = {R3_80781, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t186490, NM(1754), SITE(120830), t186491, uint32_t(4)); }); });
(void)({ const Value t186492 = P14_80778; ({ const Value t186493[] = {({ const Value t186494[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3545, undefined, t186494, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t186492, NM(76), SITE(120831), t186493, uint32_t(2)); }); });
(void)({ const Value t186495 = P14_80778; ({ const Value t186496[] = {({ const Value t186497[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3545, undefined, t186497, uint32_t(4)); }), Value(0.45), TX(2466), Value(0.8)}; invoke(t186495, NM(1753), SITE(120832), t186496, uint32_t(4)); }); });
(void)({ const Value t186498 = P14_80778; ({ const Value t186499[] = {({ const Value t186500[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3545, undefined, t186500, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t186498, NM(76), SITE(120833), t186499, uint32_t(3)); }); });
(void)({ const Value t186501 = P14_80778; ({ const Value t186502[] = {({ const Value t186503[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3545, undefined, t186503, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t186501, NM(1753), SITE(120834), t186502, uint32_t(4)); }); });
(void)({ const Value t186504 = P14_80778; ({ const Value t186505[] = {({ const Value t186506[] = {TX(8870)}; call(G.s_3542, undefined, t186506, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186504, NM(1753), SITE(120835), t186505, uint32_t(4)); }); });
(void)({ const Value t186507[] = {P14_80778, B12_80779, Value(41.0), Value(56.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t186507, uint32_t(6)); });
(void)({ const Value t186508 = P14_80778; ({ const Value t186509[] = {({ const Value t186510[] = {TX(8871)}; call(G.s_3542, undefined, t186510, uint32_t(1)); }), TX(1414)}; invoke(t186508, NM(76), SITE(120836), t186509, uint32_t(2)); }); });
(void)({ const Value t186511 = P14_80778; ({ const Value t186512[] = {TX(1838), ({ const Value t186513[] = {TX(8872)}; call(G.s_3542, undefined, t186513, uint32_t(1)); })}; invoke(t186511, NM(225), SITE(120837), t186512, uint32_t(2)); }); });
(void)({ const Value t186514 = P14_80778; ({ const Value t186515[] = {TX(173), ({ const Value t186516[] = {TX(8873)}; call(G.s_3542, undefined, t186516, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t186514, NM(225), SITE(120838), t186515, uint32_t(3)); }); });
(void)({ const Value t186517 = P14_80778; ({ const Value t186518[] = {TX(8874), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t186517, NM(1753), SITE(120839), t186518, uint32_t(4)); }); });
(void)({ const Value t186519 = P14_80778; ({ const Value t186520[] = {({ const Value t186521[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3545, undefined, t186521, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t186519, NM(1753), SITE(120840), t186520, uint32_t(4)); }); });
{ double x_80784 = 67.4;
for (; (x_80784 < 78.0); (void)(x_80784 = (x_80784 + 1.5))) {
(void)({ const Value t186523 = P14_80778; ({ const Value t186524[] = {glue({TX(1625), Value(x_80784), TX(8875)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t186523, NM(1753), SITE(120841), t186524, uint32_t(4)); }); });
} }
(void)({ const Value t186525 = P14_80778; ({ const Value t186526[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t186525, NM(547), SITE(120842), t186526, uint32_t(4)); }); });
Value O2_80782 = ({ const Value t186527[] = {TX(8876)}; call(G.m_3543, undefined, t186527, uint32_t(1)); });
(void)({ const Value t186528 = P14_80778; ({ const Value t186529[] = {O2_80782, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t186528, NM(201), SITE(120843), t186529, uint32_t(4)); }); });
(void)({ const Value t186530 = P14_80778; ({ const Value t186531[] = {O2_80782, Value(0.35), TX(2429), Value(0.4)}; invoke(t186530, NM(168), SITE(120844), t186531, uint32_t(4)); }); });
Value I2_80783 = ({ const Value t186532[] = {TX(8877)}; call(G.m_3543, undefined, t186532, uint32_t(1)); });
(void)({ const Value t186533 = P14_80778; ({ const Value t186534[] = {I2_80783, TX(1414)}; invoke(t186533, NM(166), SITE(120845), t186534, uint32_t(2)); }); });
(void)({ const Value t186535 = P14_80778; ({ const Value t186536[] = {({ const Value t186537[] = {TX(8878)}; call(G.m_3543, undefined, t186537, uint32_t(1)); }), TX(1436)}; invoke(t186535, NM(166), SITE(120846), t186536, uint32_t(2)); }); });
(void)({ const Value t186538 = P14_80778; ({ const Value t186539[] = {({ const Value t186540[] = {TX(8879)}; call(G.m_3543, undefined, t186540, uint32_t(1)); }), TX(1345), Value(0.6)}; invoke(t186538, NM(166), SITE(120847), t186539, uint32_t(3)); }); });
(void)({ const Value t186541 = P14_80778; ({ const Value t186542[] = {I2_80783, Value(0.4), TX(2429), Value(0.6)}; invoke(t186541, NM(168), SITE(120848), t186542, uint32_t(4)); }); });
(void)({ const Value t186543 = P14_80778; ({ const Value t186544[] = {({ const Value t186545[] = {TX(8880)}; call(G.s_3542, undefined, t186545, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t186543, NM(1753), SITE(120849), t186544, uint32_t(4)); }); });
(void)({ const Value t186546 = P14_80778; ({ const Value t186547[] = {TX(8881), Value(0.4), TX(2429), Value(0.6)}; invoke(t186546, NM(1753), SITE(120850), t186547, uint32_t(4)); }); });
(void)({ const Value t186548 = P14_80778; ({ const Value t186549[] = {({ const Value t186550[] = {TX(8882)}; call(G.s_3542, undefined, t186550, uint32_t(1)); }), TX(1414)}; invoke(t186548, NM(76), SITE(120851), t186549, uint32_t(2)); }); });
for (Walk t186551(listed({Value(66.4), Value(69.6), Value(72.8)})); t186551.next();) { Value x_80785 = t186551.now();
(void)({ const Value t186552 = P14_80778; ({ const Value t186553[] = {glue({TX(1625), x_80785, TX(8883), add(x_80785, Value(1.6)), TX(8884)}), Value(0.4), TX(2434), Value(1.0)}; invoke(t186552, NM(1753), SITE(120852), t186553, uint32_t(4)); }); });
}
return undefined;
}
// front 116671
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81736 = c[0]; 
(void)({ const Value t194394[] = {P14_81736, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3585, undefined, t194394, uint32_t(2)); });
(void)({ const Value t194395[] = {P14_81736, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194395, uint32_t(3)); });
(void)({ const Value t194396 = P14_81736; ({ const Value t194397[] = {({ const Value t194398[] = {TX(10350)}; call(G.half2_3567, undefined, t194398, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194396, NM(166), SITE(123503), t194397, uint32_t(2)); }); });
(void)({ const Value t194399 = P14_81736; ({ const Value t194400[] = {TX(10351), Value(2.0), TX(2447), Value(1.0)}; invoke(t194399, NM(1753), SITE(123504), t194400, uint32_t(4)); }); });
Value e_81737 = ({ const Value t194401[] = {TX(10352)}; call(G.shut_3569, undefined, t194401, uint32_t(1)); });
(void)({ const Value t194402 = P14_81736; ({ const Value t194403[] = {e_81737, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t194402, NM(166), SITE(123505), t194403, uint32_t(2)); }); });
(void)({ const Value t194404 = P14_81736; ({ const Value t194405[] = {e_81737, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194404, NM(201), SITE(123506), t194405, uint32_t(4)); }); });
(void)({ const Value t194406 = P14_81736; ({ const Value t194407[] = {TX(10353), Value(2.6), TX(1436), Value(1.0)}; invoke(t194406, NM(1753), SITE(123507), t194407, uint32_t(4)); }); });
(void)({ const Value t194408[] = {P14_81736, ({ const Value t194409[] = {TX(10354)}; call(G.half2_3567, undefined, t194409, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3586, undefined, t194408, uint32_t(4)); });
Value t_81738 = ({ const Value t194410[] = {TX(10355)}; call(G.half2_3567, undefined, t194410, uint32_t(1)); });
(void)({ const Value t194411 = P14_81736; ({ const Value t194412[] = {t_81738}; invoke(t194411, NM(166), SITE(123508), t194412, uint32_t(1)); }); });
(void)({ const Value t194413 = P14_81736; ({ const Value t194414[] = {t_81738, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194413, NM(201), SITE(123509), t194414, uint32_t(4)); }); });
(void)({ const Value t194415 = P14_81736; ({ const Value t194416[] = {t_81738, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t194415, NM(1752), SITE(123510), t194416, uint32_t(4)); }); });
(void)({ const Value t194417 = P14_81736; ({ const Value t194418[] = {t_81738, Value(0.4), TX(2429), Value(0.7)}; invoke(t194417, NM(168), SITE(123511), t194418, uint32_t(4)); }); });
(void)({ const Value t194419 = P14_81736; ({ const Value t194420[] = {({ const Value t194421[] = {TX(10356)}; call(G.shut_3569, undefined, t194421, uint32_t(1)); }), TX(1414)}; invoke(t194419, NM(76), SITE(123512), t194420, uint32_t(2)); }); });
for (Walk t194422(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t194422.next();) { Value y_81741 = t194422.now();
(void)({ const Value t194423 = P14_81736; ({ const Value t194424[] = {glue({TX(8458), y_81741, TX(10357)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t194423, NM(1753), SITE(123513), t194424, uint32_t(4)); }); });
}
(void)({ const Value t194425[] = {P14_81736, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3585, undefined, t194425, uint32_t(2)); });
(void)({ const Value t194426[] = {P14_81736, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3588, undefined, t194426, uint32_t(4)); });
(void)({ const Value t194427[] = {P14_81736, ({ const Value t194428[] = {TX(10358)}; call(G.run4_3570, undefined, t194428, uint32_t(1)); }), Value(2.1), TX(2447)}; call(G.tube6_3593, undefined, t194427, uint32_t(4)); });
(void)({ const Value t194429 = P14_81736; ({ const Value t194430[] = {TX(10359), Value(1.4), TX(2447), Value(1.0)}; invoke(t194429, NM(168), SITE(123514), t194430, uint32_t(4)); }); });
(void)({ const Value t194431 = P14_81736; ({ const Value t194432[] = {({ const Value t194433[] = {TX(10339)}; call(G.run4_3570, undefined, t194433, uint32_t(1)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t194431, NM(1753), SITE(123515), t194432, uint32_t(4)); }); });
(void)({ const Value t194434[] = {P14_81736, TX(10338), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194434, uint32_t(5)); });
(void)({ const Value t194435[] = {P14_81736, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194435, uint32_t(3)); });
for (Walk t194436(listed({listed({TX(10360), Value(3.6), TX(2447)}), listed({TX(10361), Value(4.4), TX(2466)}), listed({TX(10362), Value(6.0), ({ const Value t194438[] = {P14_81736}; call(G.second_3594, undefined, t194438, uint32_t(1)); })})})); t194436.next();) { const Value t194437 = listOf(t194436.now()); Value d_81742 = element(t194437, 0.0); Value w_81743 = element(t194437, 1.0); Value q2_81744 = element(t194437, 2.0);
{
(void)({ const Value t194439 = P14_81736; ({ const Value t194440[] = {d_81742, add(w_81743, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194439, NM(1753), SITE(123516), t194440, uint32_t(4)); }); });
(void)({ const Value t194441 = P14_81736; ({ const Value t194442[] = {d_81742, w_81743, q2_81744, Value(1.0)}; invoke(t194441, NM(1753), SITE(123517), t194442, uint32_t(4)); }); });
(void)({ const Value t194443 = P14_81736; ({ const Value t194444[] = {d_81742, Value((num(w_81743) * 0.25)), TX(1557), Value(0.25)}; invoke(t194443, NM(1753), SITE(123518), t194444, uint32_t(4)); }); });
}
}
{ double y_81745 = 56.0;
for (; (y_81745 < 88.0); (void)(y_81745 = (y_81745 + 2.4))) {
(void)({ const Value t194446 = P14_81736; ({ const Value t194447[] = {glue({TX(10363), ({ const Value t194448[] = {Value(y_81745)}; call(G.R_3563, undefined, t194448, uint32_t(1)); }), TX(10364)}), Value(0.5), TX(1414), Value(0.5)}; invoke(t194446, NM(1753), SITE(123519), t194447, uint32_t(4)); }); });
} }
(void)({ const Value t194449 = P14_81736; ({ const Value t194450[] = {({ const Value t194451[] = {TX(10365)}; call(G.shut_3569, undefined, t194451, uint32_t(1)); }), ({ const Value t194452[] = {P14_81736}; call(G.second_3594, undefined, t194452, uint32_t(1)); })}; invoke(t194449, NM(76), SITE(123520), t194450, uint32_t(2)); }); });
(void)({ const Value t194453[] = {P14_81736, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3592, undefined, t194453, uint32_t(4)); });
(void)({ const Value t194454 = P14_81736; ({ const Value t194455[] = {({ const Value t194456[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3572, undefined, t194456, uint32_t(5)); }), TX(2447)}; invoke(t194454, NM(166), SITE(123521), t194455, uint32_t(2)); }); });
(void)({ const Value t194457 = P14_81736; ({ const Value t194458[] = {({ const Value t194459[] = {TX(10366)}; call(G.shut_3569, undefined, t194459, uint32_t(1)); }), TX(2434)}; invoke(t194457, NM(166), SITE(123522), t194458, uint32_t(2)); }); });
(void)({ const Value t194460 = P14_81736; ({ const Value t194461[] = {({ const Value t194462[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3571, undefined, t194462, uint32_t(3)); }), TX(2447)}; invoke(t194460, NM(76), SITE(123523), t194461, uint32_t(2)); }); });
Value g_81739 = ({ const Value t194463[] = {TX(10367)}; call(G.half2_3567, undefined, t194463, uint32_t(1)); });
(void)({ const Value t194464 = P14_81736; ({ const Value t194465[] = {g_81739}; invoke(t194464, NM(166), SITE(123524), t194465, uint32_t(1)); }); });
(void)({ const Value t194466 = P14_81736; ({ const Value t194467[] = {g_81739, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.22), TX(1748), Value(0.5)}), listed({Value(0.28), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194466, NM(201), SITE(123525), t194467, uint32_t(4)); }); });
(void)({ const Value t194468 = P14_81736; ({ const Value t194469[] = {g_81739, Value(0.4), TX(2429), Value(0.75)}; invoke(t194468, NM(168), SITE(123526), t194469, uint32_t(4)); }); });
Value m3_81740 = ({ const Value t194470[] = {TX(10368)}; call(G.half2_3567, undefined, t194470, uint32_t(1)); });
(void)({ const Value t194471 = P14_81736; ({ const Value t194472[] = {m3_81740}; invoke(t194471, NM(166), SITE(123527), t194472, uint32_t(1)); }); });
(void)({ const Value t194473 = P14_81736; ({ const Value t194474[] = {m3_81740, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194473, NM(201), SITE(123528), t194474, uint32_t(4)); }); });
(void)({ const Value t194475 = P14_81736; ({ const Value t194476[] = {m3_81740, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t194475, NM(1752), SITE(123529), t194476, uint32_t(4)); }); });
(void)({ const Value t194477 = P14_81736; ({ const Value t194478[] = {m3_81740, Value(0.45), TX(2429), Value(0.75)}; invoke(t194477, NM(168), SITE(123530), t194478, uint32_t(4)); }); });
(void)({ const Value t194479 = P14_81736; ({ const Value t194480[] = {({ const Value t194481[] = {TX(10369)}; call(G.half2_3567, undefined, t194481, uint32_t(1)); }), TX(1414)}; invoke(t194479, NM(166), SITE(123531), t194480, uint32_t(2)); }); });
(void)({ const Value t194482 = P14_81736; ({ const Value t194483[] = {TX(173), ({ const Value t194484[] = {TX(10370)}; call(G.shut_3569, undefined, t194484, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t194482, NM(225), SITE(123532), t194483, uint32_t(3)); }); });
(void)({ const Value t194485 = P14_81736; ({ const Value t194486[] = {({ const Value t194487[] = {TX(10371)}; call(G.half2_3567, undefined, t194487, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t194485, NM(201), SITE(123533), t194486, uint32_t(4)); }); });
for (Walk t194488(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t194488.next();) { Value x_81746 = t194488.now();
(void)({ const Value t194489 = P14_81736; ({ const Value t194490[] = {glue({TX(1625), x_81746, TX(10372)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t194489, NM(168), SITE(123534), t194490, uint32_t(4)); }); });
}
return undefined;
}
// draw 117649
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81981 = c[0]; 
Value o_81982 = TX(10691);
(void)({ const Value t195986 = P14_81981; ({ const Value t195987[] = {o_81982, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t195986, NM(168), SITE(124116), t195987, uint32_t(4)); }); });
(void)({ const Value t195988 = P14_81981; ({ const Value t195989[] = {TX(10692), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t195988, NM(168), SITE(124117), t195989, uint32_t(4)); }); });
(void)({ const Value t195990 = P14_81981; ({ const Value t195991[] = {TX(10693), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t195990, NM(1753), SITE(124118), t195991, uint32_t(4)); }); });
(void)({ const Value t195992 = P14_81981; ({ const Value t195993[] = {TX(10694), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t195992, NM(1753), SITE(124119), t195993, uint32_t(4)); }); });
(void)({ const Value t195994 = P14_81981; ({ const Value t195995[] = {TX(10695), TX(1414)}; invoke(t195994, NM(76), SITE(124120), t195995, uint32_t(2)); }); });
(void)({ const Value t195996 = P14_81981; ({ const Value t195997[] = {TX(10696), Value(0.7), TX(2466), Value(0.85)}; invoke(t195996, NM(1753), SITE(124121), t195997, uint32_t(4)); }); });
for (Walk t195998(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t195998.next();) { const Value t195999 = listOf(t195998.now()); Value x_81983 = element(t195999, 0.0); Value y_81984 = element(t195999, 1.0);
(void)({ const Value t196000 = P14_81981; ({ const Value t196001[] = {({ const Value t196002[] = {x_81983, y_81984, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3621, undefined, t196002, uint32_t(5)); }), TX(2434)}; invoke(t196000, NM(76), SITE(124122), t196001, uint32_t(2)); }); });
}
(void)({ const Value t196003 = P14_81981; ({ const Value t196004[] = {TX(10697), TX(1414)}; invoke(t196003, NM(166), SITE(124123), t196004, uint32_t(2)); }); });
(void)({ const Value t196005 = P14_81981; ({ const Value t196006[] = {TX(10698), Value(0.9), TX(2466), Value(0.85)}; invoke(t196005, NM(1753), SITE(124124), t196006, uint32_t(4)); }); });
(void)({ const Value t196007 = P14_81981; ({ const Value t196008[] = {({ const Value t196009[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t196009, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t196007, NM(166), SITE(124125), t196008, uint32_t(2)); }); });
(void)({ const Value t196010 = P14_81981; ({ const Value t196011[] = {({ const Value t196012[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t196012, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t196010, NM(201), SITE(124126), t196011, uint32_t(4)); }); });
(void)({ const Value t196013 = P14_81981; ({ const Value t196014[] = {({ const Value t196015[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t196015, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t196013, NM(168), SITE(124127), t196014, uint32_t(4)); }); });
(void)({ const Value t196016 = P14_81981; ({ const Value t196017[] = {({ const Value t196018[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3620, undefined, t196018, uint32_t(3)); }), TX(2466), Value(0.85)}; invoke(t196016, NM(166), SITE(124128), t196017, uint32_t(3)); }); });
(void)({ const Value t196019 = P14_81981; ({ const Value t196020[] = {({ const Value t196021[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3620, undefined, t196021, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t196019, NM(166), SITE(124129), t196020, uint32_t(2)); }); });
return undefined;
}
// dash 118250
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82103 = c[0]; 
(void)({ const Value t197031 = P14_82103; ({ const Value t197032[] = {TX(10923), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197031, NM(166), SITE(124536), t197032, uint32_t(2)); }); });
(void)({ const Value t197033 = P14_82103; ({ const Value t197034[] = {TX(10924), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t197033, NM(201), SITE(124537), t197034, uint32_t(4)); }); });
Value H6_82104 = TX(10925);
(void)({ const Value t197035 = P14_82103; ({ const Value t197036[] = {H6_82104, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t197035, NM(166), SITE(124538), t197036, uint32_t(2)); }); });
(void)({ const Value t197037 = P14_82103; ({ const Value t197038[] = {H6_82104, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t197037, NM(201), SITE(124539), t197038, uint32_t(4)); }); });
(void)({ const Value t197039 = P14_82103; ({ const Value t197040[] = {H6_82104, Value(0.4), TX(1414), Value(0.7)}; invoke(t197039, NM(168), SITE(124540), t197040, uint32_t(4)); }); });
(void)({ const Value t197041 = P14_82103; ({ const Value t197042[] = {TX(10926), TX(1414)}; invoke(t197041, NM(166), SITE(124541), t197042, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_82103; ({ const Value t197044[] = {TX(10927), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t197043, NM(168), SITE(124542), t197044, uint32_t(4)); }); });
(void)({ const Value t197045 = P14_82103; ({ const Value t197046[] = {({ const Value t197047[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3620, undefined, t197047, uint32_t(3)); }), TX(22)}; invoke(t197045, NM(166), SITE(124543), t197046, uint32_t(2)); }); });
(void)({ const Value t197048 = P14_82103; ({ const Value t197049[] = {({ const Value t197050[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3620, undefined, t197050, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t197048, NM(168), SITE(124544), t197049, uint32_t(4)); }); });
for (Walk t197051(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t197051.next();) { const Value t197052 = listOf(t197051.now()); Value x_82105 = element(t197052, 0.0); Value y_82106 = element(t197052, 1.0); Value r_82107 = element(t197052, 2.0);
{
(void)({ const Value t197053 = P14_82103; ({ const Value t197054[] = {({ const Value t197055[] = {x_82105, y_82106, r_82107}; call(G.ell_3620, undefined, t197055, uint32_t(3)); }), TX(1414)}; invoke(t197053, NM(166), SITE(124545), t197054, uint32_t(2)); }); });
(void)({ const Value t197056 = P14_82103; ({ const Value t197057[] = {({ const Value t197058[] = {x_82105, y_82106, r_82107}; call(G.ell_3620, undefined, t197058, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.8)}; invoke(t197056, NM(168), SITE(124546), t197057, uint32_t(4)); }); });
(void)({ const Value t197059 = P14_82103; ({ const Value t197060[] = {glue({TX(1625), x_82105, TX(25), y_82106, TX(2431), Value((num(r_82107) - 0.5))}), Value(0.4), TX(2466), Value(0.7)}; invoke(t197059, NM(168), SITE(124547), t197060, uint32_t(4)); }); });
}
}
for (Walk t197061(listed({Value((-19.4)), Value((-21.4))})); t197061.next();) { Value y_82108 = t197061.now();
(void)({ const Value t197062 = P14_82103; ({ const Value t197063[] = {({ const Value t197064[] = {Value((-24.0)), y_82108, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3621, undefined, t197064, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t197062, NM(166), SITE(124548), t197063, uint32_t(3)); }); });
}
(void)({ const Value t197065[] = {P14_82103, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3647, undefined, t197065, uint32_t(6)); });
(void)({ const Value t197066 = P14_82103; ({ const Value t197067[] = {TX(10928), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t197066, NM(166), SITE(124549), t197067, uint32_t(2)); }); });
(void)({ const Value t197068 = P14_82103; ({ const Value t197069[] = {TX(10929), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t197068, NM(168), SITE(124550), t197069, uint32_t(4)); }); });
(void)({ const Value t197070[] = {P14_82103, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3647, undefined, t197070, uint32_t(6)); });
(void)({ const Value t197071[] = {P14_82103, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3647, undefined, t197071, uint32_t(6)); });
(void)({ const Value t197072 = P14_82103; ({ const Value t197073[] = {({ const Value t197074[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3621, undefined, t197074, uint32_t(5)); }), TX(1414)}; invoke(t197072, NM(166), SITE(124551), t197073, uint32_t(2)); }); });
(void)({ const Value t197075 = P14_82103; ({ const Value t197076[] = {TX(10930), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t197075, NM(168), SITE(124552), t197076, uint32_t(4)); }); });
(void)({ const Value t197077 = P14_82103; ({ const Value t197078[] = {TX(10931), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t197077, NM(168), SITE(124553), t197078, uint32_t(4)); }); });
for (Walk t197079(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t197079.next();) { Value x_82109 = t197079.now();
(void)({ const Value t197080 = P14_82103; ({ const Value t197081[] = {({ const Value t197082[] = {x_82109, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3621, undefined, t197082, uint32_t(5)); }), TX(2434)}; invoke(t197080, NM(166), SITE(124554), t197081, uint32_t(2)); }); });
}
(void)({ const Value t197083 = P14_82103; ({ const Value t197084[] = {({ const Value t197085[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3621, undefined, t197085, uint32_t(5)); }), TX(1414)}; invoke(t197083, NM(166), SITE(124555), t197084, uint32_t(2)); }); });
(void)({ const Value t197086 = P14_82103; ({ const Value t197087[] = {({ const Value t197088[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t197088, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t197086, NM(166), SITE(124556), t197087, uint32_t(3)); }); });
for (Walk t197089(listed({Value(36.0), Value(58.0)})); t197089.next();) { Value x_82110 = t197089.now();
(void)({ const Value t197090 = P14_82103; ({ const Value t197091[] = {({ const Value t197092[] = {x_82110, Value((-45.0)), Value(1.8)}; call(G.ell_3620, undefined, t197092, uint32_t(3)); }), TX(2434)}; invoke(t197090, NM(166), SITE(124557), t197091, uint32_t(2)); }); });
}
for (Walk t197093(listed({Value(36.0), Value(58.0)})); t197093.next();) { Value x_82111 = t197093.now();
(void)({ const Value t197094 = P14_82103; ({ const Value t197095[] = {({ const Value t197096[] = {x_82111, Value((-45.0)), Value(1.8)}; call(G.ell_3620, undefined, t197096, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.8)}; invoke(t197094, NM(168), SITE(124558), t197095, uint32_t(4)); }); });
}
(void)({ const Value t197097 = P14_82103; ({ const Value t197098[] = {({ const Value t197099[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3621, undefined, t197099, uint32_t(5)); }), TX(1414)}; invoke(t197097, NM(166), SITE(124559), t197098, uint32_t(2)); }); });
(void)({ const Value t197100 = P14_82103; ({ const Value t197101[] = {TX(10932), Value(0.6), TX(2448), Value(0.8)}; invoke(t197100, NM(168), SITE(124560), t197101, uint32_t(4)); }); });
(void)({ const Value t197102 = P14_82103; ({ const Value t197103[] = {TX(10933), Value(0.5), TX(1414), Value(0.6)}; invoke(t197102, NM(168), SITE(124561), t197103, uint32_t(4)); }); });
(void)({ const Value t197104[] = {P14_82103, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3626, undefined, t197104, uint32_t(5)); });
return undefined;
}
// draw 118474
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82176 = c[0]; 
Value o_82177 = TX(11003);
for (Walk t197417(listed({TX(11004), TX(11005), TX(11006)})); t197417.next();) { Value s2_82178 = t197417.now();
{
(void)({ const Value t197418 = P14_82176; ({ const Value t197419[] = {s2_82178, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t197418, NM(166), SITE(124695), t197419, uint32_t(2)); }); });
(void)({ const Value t197420 = P14_82176; ({ const Value t197421[] = {s2_82178, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t197420, NM(168), SITE(124696), t197421, uint32_t(4)); }); });
}
}
(void)({ const Value t197422 = P14_82176; ({ const Value t197423[] = {o_82177, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t197422, NM(168), SITE(124697), t197423, uint32_t(4)); }); });
(void)({ const Value t197424 = P14_82176; ({ const Value t197425[] = {o_82177, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t197424, NM(168), SITE(124698), t197425, uint32_t(4)); }); });
(void)({ const Value t197426 = P14_82176; ({ const Value t197427[] = {({ const Value t197428[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3620, undefined, t197428, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t197426, NM(166), SITE(124699), t197427, uint32_t(2)); }); });
(void)({ const Value t197429 = P14_82176; ({ const Value t197430[] = {({ const Value t197431[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3620, undefined, t197431, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t197429, NM(168), SITE(124700), t197430, uint32_t(4)); }); });
(void)({ const Value t197432 = P14_82176; ({ const Value t197433[] = {({ const Value t197434[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3620, undefined, t197434, uint32_t(3)); }), TX(1414)}; invoke(t197432, NM(166), SITE(124701), t197433, uint32_t(2)); }); });
(void)({ const Value t197435 = P14_82176; ({ const Value t197436[] = {({ const Value t197437[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3620, undefined, t197437, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t197435, NM(168), SITE(124702), t197436, uint32_t(4)); }); });
for (Walk t197438(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t197438.next();) { const Value t197439 = listOf(t197438.now()); Value x_82179 = element(t197439, 0.0); Value y_82180 = element(t197439, 1.0);
(void)({ const Value t197440 = P14_82176; ({ const Value t197441[] = {({ const Value t197442[] = {x_82179, y_82180, Value(0.6)}; call(G.ell_3620, undefined, t197442, uint32_t(3)); }), TX(2466)}; invoke(t197440, NM(166), SITE(124703), t197441, uint32_t(2)); }); });
}
return undefined;
}
// draw 119343
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82424 = c[0]; 
Value c2_82425 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_82426 = TX(11292);
(void)({ const Value t198991 = P14_82424; ({ const Value t198992[] = {d_82426, c2_82425}; invoke(t198991, NM(166), SITE(125287), t198992, uint32_t(2)); }); });
(void)({ const Value t198993 = P14_82424; ({ const Value t198994[] = {d_82426, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t198993, NM(201), SITE(125288), t198994, uint32_t(4)); }); });
(void)({ const Value t198995 = P14_82424; ({ const Value t198996[] = {d_82426, Value(0.4), TX(1414), Value(0.8)}; invoke(t198995, NM(168), SITE(125289), t198996, uint32_t(4)); }); });
(void)({ const Value t198997 = P14_82424; ({ const Value t198998[] = {({ const Value t198999[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3653, undefined, t198999, uint32_t(3)); }), TX(1414)}; invoke(t198997, NM(166), SITE(125290), t198998, uint32_t(2)); }); });
(void)({ const Value t199000 = P14_82424; ({ const Value t199001[] = {({ const Value t199002[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3653, undefined, t199002, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t199000, NM(168), SITE(125291), t199001, uint32_t(4)); }); });
(void)({ const Value t199003[] = {P14_82424, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3663, undefined, t199003, uint32_t(5)); });
(void)({ const Value t199004 = P14_82424; ({ const Value t199005[] = {({ const Value t199006[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199006, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t199004, NM(166), SITE(125292), t199005, uint32_t(2)); }); });
(void)({ const Value t199007 = P14_82424; ({ const Value t199008[] = {({ const Value t199009[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199009, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t199007, NM(201), SITE(125293), t199008, uint32_t(4)); }); });
(void)({ const Value t199010 = P14_82424; ({ const Value t199011[] = {({ const Value t199012[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199012, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t199010, NM(168), SITE(125294), t199011, uint32_t(4)); }); });
return undefined;
}
// T4 120353
Value f14130(double d_82703) { 
return glue({TX(1625), Value((14.4 - d_82703)), TX(25), Value((77.0 + d_82703)), TX(2442), Value((13.8 - d_82703)), TX(25), Value(74.6), TX(190), Value((13.8 - d_82703)), TX(25), Value(72.6), TX(190), Value((14.4 - d_82703)), TX(25), Value((71.6 - d_82703)), TX(11622), Value((71.4 - d_82703)), TX(11623), Value((71.2 - d_82703)), TX(11624), Value((69.6 - d_82703)), TX(11617), Value((69.4 - d_82703)), TX(2426), Value((79.6 + d_82703)), TX(25), Value((69.6 - d_82703)), TX(2442), Value((80.8 + d_82703)), TX(11625), Value((81.4 + d_82703)), TX(10717), Value((81.2 + d_82703)), TX(25), Value((77.4 + d_82703)), TX(10737), Value((78.0 + d_82703)), TX(11626), Value((78.0 + d_82703)), TX(2521), Value((77.2 + d_82703)), TX(11627), Value((77.1 + d_82703)), TX(2427)});
}
// rear 122255
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83190 = c[0]; 
(void)({ const Value t204070 = P14_83190; ({ const Value t204071[] = {({ const Value t204072[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t204072, uint32_t(4)); }), TX(1414)}; invoke(t204070, NM(166), SITE(127242), t204071, uint32_t(2)); }); });
(void)({ const Value t204073 = P14_83190; ({ const Value t204074[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t204073, NM(518), SITE(127243), t204074, uint32_t(3)); }); });
(void)({ const Value t204075 = P14_83190; ({ const Value t204076[] = {({ const Value t204077[] = {G.E55r_3705}; call(G.half2_3567, undefined, t204077, uint32_t(1)); })}; invoke(t204075, NM(166), SITE(127244), t204076, uint32_t(1)); }); });
(void)({ const Value t204078 = P14_83190; ({ const Value t204079[] = {({ const Value t204080[] = {G.E55r_3705}; call(G.half2_3567, undefined, t204080, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t204078, NM(201), SITE(127245), t204079, uint32_t(4)); }); });
(void)({ const Value t204081[] = {P14_83190, get(get(P14_83190, NM(94), SITE(127246)), NM(1037), SITE(127247)), Value(function(w14190, "", 0, {P14_83190}, 2))}; call(G.dress5_3577, undefined, t204081, uint32_t(3)); });
(void)({ const Value t204082 = P14_83190; ({ const Value t204083[] = {({ const Value t204084[] = {TX(12294)}; call(G.half2_3567, undefined, t204084, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204082, NM(166), SITE(127248), t204083, uint32_t(2)); }); });
(void)({ const Value t204085 = P14_83190; ({ const Value t204086[] = {({ const Value t204087[] = {TX(12294)}; call(G.half2_3567, undefined, t204087, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.8), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t204085, NM(201), SITE(127249), t204086, uint32_t(4)); }); });
(void)({ const Value t204088 = P14_83190; ({ const Value t204089[] = {({ const Value t204090[] = {TX(12295)}; call(G.arch2_3568, undefined, t204090, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204088, NM(168), SITE(127250), t204089, uint32_t(4)); }); });
Value L2_83191 = ({ const Value t204091[] = {TX(12296)}; call(G.shut_3569, undefined, t204091, uint32_t(1)); });
(void)({ const Value t204092 = P14_83190; ({ const Value t204093[] = {L2_83191, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t204092, NM(76), SITE(127251), t204093, uint32_t(2)); }); });
(void)({ const Value t204094 = P14_83190; ({ const Value t204095[] = {TX(23), ({ const Value t204096[] = {TX(12297)}; call(G.shut_3569, undefined, t204096, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t204094, NM(225), SITE(127252), t204095, uint32_t(3)); }); });
(void)({ const Value t204097 = P14_83190; ({ const Value t204098[] = {TX(148), ({ const Value t204099[] = {TX(12298)}; call(G.shut_3569, undefined, t204099, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t204097, NM(225), SITE(127253), t204098, uint32_t(3)); }); });
(void)({ const Value t204100 = P14_83190; ({ const Value t204101[] = {TX(2459), ({ const Value t204102[] = {TX(12299)}; call(G.shut_3569, undefined, t204102, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204100, NM(225), SITE(127254), t204101, uint32_t(3)); }); });
(void)({ const Value t204103 = P14_83190; ({ const Value t204104[] = {TX(1838), ({ const Value t204105[] = {TX(12300)}; call(G.shut_3569, undefined, t204105, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t204103, NM(225), SITE(127255), t204104, uint32_t(3)); }); });
(void)({ const Value t204106 = P14_83190; ({ const Value t204107[] = {TX(12301), Value(0.4), TX(1414), Value(0.7)}; invoke(t204106, NM(1753), SITE(127256), t204107, uint32_t(4)); }); });
for (Walk t204108(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t204108.next();) { Value y_83194 = t204108.now();
(void)({ const Value t204109 = P14_83190; ({ const Value t204110[] = {glue({TX(12302), y_83194, TX(12303)}), Value(0.22), TX(1414), Value(0.4)}; invoke(t204109, NM(1753), SITE(127257), t204110, uint32_t(4)); }); });
}
(void)({ const Value t204111 = P14_83190; ({ const Value t204112[] = {L2_83191, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t204111, NM(1754), SITE(127258), t204112, uint32_t(4)); }); });
(void)({ const Value t204113 = P14_83190; ({ const Value t204114[] = {({ const Value t204115[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3572, undefined, t204115, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t204113, NM(76), SITE(127259), t204114, uint32_t(3)); }); });
(void)({ const Value t204116 = P14_83190; ({ const Value t204117[] = {({ const Value t204118[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3572, undefined, t204118, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t204116, NM(166), SITE(127260), t204117, uint32_t(3)); }); });
(void)({ const Value t204119 = P14_83190; ({ const Value t204120[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t204119, NM(547), SITE(127261), t204120, uint32_t(4)); }); });
(void)({ const Value t204121 = P14_83190; ({ const Value t204122[] = {({ const Value t204123[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3572, undefined, t204123, uint32_t(5)); }), TX(1414)}; invoke(t204121, NM(76), SITE(127262), t204122, uint32_t(2)); }); });
(void)({ const Value t204124 = P14_83190; ({ const Value t204125[] = {({ const Value t204126[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3572, undefined, t204126, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t204124, NM(1753), SITE(127263), t204125, uint32_t(4)); }); });
(void)({ const Value t204127[] = {P14_83190, get(get(P14_83190, NM(94), SITE(127264)), NM(1037), SITE(127265)), Value(function(w14191, "", 0, {P14_83190}, 2))}; call(G.dress5_3577, undefined, t204127, uint32_t(3)); });
(void)({ const Value t204128 = P14_83190; ({ const Value t204129[] = {({ const Value t204130[] = {TX(12304)}; call(G.arch2_3568, undefined, t204130, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t204128, NM(168), SITE(127266), t204129, uint32_t(4)); }); });
(void)({ const Value t204131 = P14_83190; ({ const Value t204132[] = {({ const Value t204133[] = {TX(12305)}; call(G.arch2_3568, undefined, t204133, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t204131, NM(168), SITE(127267), t204132, uint32_t(4)); }); });
(void)({ const Value t204134 = P14_83190; ({ const Value t204135[] = {({ const Value t204136[] = {TX(12306)}; call(G.half2_3567, undefined, t204136, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.86), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t204134, NM(201), SITE(127268), t204135, uint32_t(4)); }); });
(void)({ const Value t204137 = P14_83190; ({ const Value t204138[] = {({ const Value t204139[] = {TX(12307)}; call(G.half2_3567, undefined, t204139, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t204137, NM(166), SITE(127269), t204138, uint32_t(3)); }); });
(void)({ const Value t204140 = P14_83190; ({ const Value t204141[] = {({ const Value t204142[] = {TX(12308)}; call(G.arch2_3568, undefined, t204142, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.3)}; invoke(t204140, NM(168), SITE(127270), t204141, uint32_t(4)); }); });
(void)({ const Value t204143 = P14_83190; ({ const Value t204144[] = {({ const Value t204145[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t204145, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t204143, NM(166), SITE(127271), t204144, uint32_t(2)); }); });
(void)({ const Value t204146 = P14_83190; ({ const Value t204147[] = {({ const Value t204148[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3572, undefined, t204148, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(2448), Value(0.3)})})}; invoke(t204146, NM(201), SITE(127272), t204147, uint32_t(4)); }); });
(void)({ const Value t204149 = P14_83190; ({ const Value t204150[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t204149, NM(720), SITE(127273), t204150, uint32_t(5)); }); });
(void)({ const Value t204151 = P14_83190; ({ const Value t204152[] = {({ const Value t204153[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3572, undefined, t204153, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t204151, NM(76), SITE(127274), t204152, uint32_t(2)); }); });
(void)({ const Value t204154 = P14_83190; ({ const Value t204155[] = {({ const Value t204156[] = {TX(12309)}; call(G.run4_3570, undefined, t204156, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t204154, NM(1753), SITE(127275), t204155, uint32_t(4)); }); });
return undefined;
}
// rear 123608
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83504 = c[0]; 
Value B12_83505 = ({ const Value t206707[] = {G.E44_3724}; call(G.half2_3567, undefined, t206707, uint32_t(1)); });
(void)({ const Value t206708 = P14_83504; ({ const Value t206709[] = {B12_83505, TX(1436)}; invoke(t206708, NM(166), SITE(128154), t206709, uint32_t(2)); }); });
(void)({ const Value t206710 = P14_83504; ({ const Value t206711[] = {B12_83505, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206710, NM(201), SITE(128155), t206711, uint32_t(4)); }); });
(void)({ const Value t206712 = P14_83504; ({ const Value t206713[] = {({ const Value t206714[] = {TX(12796)}; call(G.run4_3570, undefined, t206714, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t206712, NM(1753), SITE(128156), t206713, uint32_t(4)); }); });
if (!truthy(get(get(P14_83504, NM(94), SITE(128157)), NM(519), SITE(128158)))) {
{
(void)({ const Value t206715 = P14_83504; ({ const Value t206716[] = {({ const Value t206717[] = {TX(12797)}; call(G.half2_3567, undefined, t206717, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t206715, NM(166), SITE(128159), t206716, uint32_t(2)); }); });
(void)({ const Value t206718 = P14_83504; ({ const Value t206719[] = {({ const Value t206720[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3571, undefined, t206720, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t206718, NM(166), SITE(128160), t206719, uint32_t(2)); }); });
(void)({ const Value t206721 = P14_83504; ({ const Value t206722[] = {({ const Value t206723[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3571, undefined, t206723, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t206721, NM(201), SITE(128161), t206722, uint32_t(4)); }); });
}
}
(void)({ const Value t206724 = P14_83504; ({ const Value t206725[] = {({ const Value t206726[] = {TX(12798)}; call(G.half2_3567, undefined, t206726, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t206724, NM(166), SITE(128162), t206725, uint32_t(2)); }); });
if (!truthy(get(get(P14_83504, NM(94), SITE(128163)), NM(958), SITE(128164)))) {
{
(void)({ const Value t206727 = P14_83504; ({ const Value t206728[] = {({ const Value t206729[] = {TX(12799)}; call(G.run4_3570, undefined, t206729, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206727, NM(168), SITE(128165), t206728, uint32_t(4)); }); });
(void)({ const Value t206730 = P14_83504; ({ const Value t206731[] = {({ const Value t206732[] = {TX(12800)}; call(G.run4_3570, undefined, t206732, uint32_t(1)); }), Value(0.9), TX(1557), Value(0.75)}; invoke(t206730, NM(168), SITE(128166), t206731, uint32_t(4)); }); });
}
}
(void)({ const Value t206733 = P14_83504; ({ const Value t206734[] = {({ const Value t206735[] = {TX(12801)}; call(G.half2_3567, undefined, t206735, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t206733, NM(166), SITE(128167), t206734, uint32_t(2)); }); });
for (Walk t206736(listed({Value(1.0), Value((-1.0))})); t206736.next();) { Value s2_83508 = t206736.now();
{
Value c2_83509 = ({ const Value t206737[] = {glue({Value((num(s2_83508) * 13.0)), TX(12802), Value((num(s2_83508) * 25.4)), TX(12803), Value((num(s2_83508) * 30.6)), TX(12802), Value((num(s2_83508) * 18.6)), TX(12804)})}; call(G.shut_3569, undefined, t206737, uint32_t(1)); });
(void)({ const Value t206738 = P14_83504; ({ const Value t206739[] = {c2_83509, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t206738, NM(166), SITE(128168), t206739, uint32_t(2)); }); });
(void)({ const Value t206740 = P14_83504; ({ const Value t206741[] = {c2_83509, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206740, NM(201), SITE(128169), t206741, uint32_t(4)); }); });
(void)({ const Value t206742 = P14_83504; ({ const Value t206743[] = {c2_83509, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t206742, NM(168), SITE(128170), t206743, uint32_t(4)); }); });
for (Walk t206744(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t206744.next();) { const Value t206745 = listOf(t206744.now()); Value x_83510 = element(t206745, 0.0); Value y_83511 = element(t206745, 1.0);
(void)({ const Value t206746 = P14_83504; ({ const Value t206747[] = {({ const Value t206748[] = {Value((num(s2_83508) * num(x_83510))), y_83511, Value(0.7)}; call(G.ov2_3571, undefined, t206748, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t206746, NM(166), SITE(128171), t206747, uint32_t(2)); }); });
}
(void)({ const Value t206749 = P14_83504; ({ const Value t206750[] = {({ const Value t206751[] = {Value((num(s2_83508) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3571, undefined, t206751, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t206749, NM(166), SITE(128172), t206750, uint32_t(2)); }); });
(void)({ const Value t206752 = P14_83504; ({ const Value t206753[] = {({ const Value t206754[] = {Value((num(s2_83508) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3571, undefined, t206754, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t206752, NM(166), SITE(128173), t206753, uint32_t(2)); }); });
(void)({ const Value t206755 = P14_83504; ({ const Value t206756[] = {({ const Value t206757[] = {Value((num(s2_83508) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3571, undefined, t206757, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t206755, NM(168), SITE(128174), t206756, uint32_t(4)); }); });
(void)({ const Value t206758 = P14_83504; ({ const Value t206759[] = {({ const Value t206760[] = {Value(((num(s2_83508) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3572, undefined, t206760, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t206758, NM(201), SITE(128175), t206759, uint32_t(4)); }); });
}
}
for (Walk t206761(listed({Value(1.0), Value((-1.0))})); t206761.next();) { Value s2_83512 = t206761.now();
{
(void)({ const Value t206762 = P14_83504; ({ const Value t206763[] = {glue({TX(1625), Value((num(s2_83512) * 34.0)), TX(12805), Value((num(s2_83512) * 43.0)), TX(12806)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t206762, NM(1753), SITE(128176), t206763, uint32_t(4)); }); });
{ double i_83513 = 0.0;
for (; (i_83513 < 7.0); (i_83513 = (i_83513 + 1.0))) {
(void)({ const Value t206765 = P14_83504; ({ const Value t206766[] = {glue({TX(1625), Value((num(s2_83512) * (31.4 + (i_83513 * 1.35)))), TX(25), Value((47.4 - (i_83513 * 3.9))), TX(2426), Value((num(s2_83512) * (39.0 + (i_83513 * 1.35)))), TX(25), Value((49.0 - (i_83513 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206765, NM(1753), SITE(128177), t206766, uint32_t(4)); }); });
} }
(void)({ const Value t206767[] = {P14_83504, Value((num(s2_83512) * 12.0)), Value(54.0), Value((num(s2_83512) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3726, undefined, t206767, uint32_t(6)); });
(void)({ const Value t206768[] = {P14_83504, Value((num(s2_83512) * 15.0)), Value(33.0), Value((num(s2_83512) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3726, undefined, t206768, uint32_t(6)); });
(void)({ const Value t206769 = P14_83504; ({ const Value t206770[] = {({ const Value t206771[] = {Value((num(s2_83512) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3571, undefined, t206771, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206769, NM(76), SITE(128178), t206770, uint32_t(2)); }); });
(void)({ const Value t206772 = P14_83504; ({ const Value t206773[] = {({ const Value t206774[] = {Value((num(s2_83512) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3571, undefined, t206774, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206772, NM(76), SITE(128179), t206773, uint32_t(2)); }); });
(void)({ const Value t206775[] = {P14_83504, Value((num(s2_83512) * 12.0)), Value(17.0), Value((num(s2_83512) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3726, undefined, t206775, uint32_t(6)); });
(void)({ const Value t206776[] = {P14_83504, Value((num(s2_83512) * 14.0)), Value(24.0), Value((num(s2_83512) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3726, undefined, t206776, uint32_t(6)); });
(void)({ const Value t206777[] = {P14_83504, Value((num(s2_83512) * 57.0)), Value(53.0), Value((num(s2_83512) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3726, undefined, t206777, uint32_t(6)); });
}
}
Value G15_83506 = ({ const Value t206778[] = {TX(12807)}; call(G.half2_3567, undefined, t206778, uint32_t(1)); });
(void)({ const Value t206779 = P14_83504; ({ const Value t206780[] = {G15_83506, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206779, NM(166), SITE(128180), t206780, uint32_t(2)); }); });
(void)({ const Value t206781 = P14_83504; ({ const Value t206782[] = {G15_83506, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.5), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206781, NM(201), SITE(128181), t206782, uint32_t(4)); }); });
(void)({ const Value t206783 = P14_83504; ({ const Value t206784[] = {G15_83506, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.45)})})}; invoke(t206783, NM(1752), SITE(128182), t206784, uint32_t(4)); }); });
(void)({ const Value t206785 = P14_83504; ({ const Value t206786[] = {G15_83506, Value(0.5), TX(1414), Value(0.8)}; invoke(t206785, NM(168), SITE(128183), t206786, uint32_t(4)); }); });
for (Walk t206787(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t206787.next();) { Value x_83514 = t206787.now();
(void)({ const Value t206788 = P14_83504; ({ const Value t206789[] = {glue({TX(1625), x_83514, TX(12808)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t206788, NM(1753), SITE(128184), t206789, uint32_t(4)); }); });
}
for (Walk t206790(listed({Value(23.6), Value(31.0), Value(38.6)})); t206790.next();) { Value y_83515 = t206790.now();
(void)({ const Value t206791 = P14_83504; ({ const Value t206792[] = {glue({TX(12809), y_83515, TX(12810)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t206791, NM(1753), SITE(128185), t206792, uint32_t(4)); }); });
}
for (Walk t206793(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t206793.next();) { const Value t206794 = listOf(t206793.now()); Value x_83516 = element(t206794, 0.0); Value y_83517 = element(t206794, 1.0);
(void)({ const Value t206795 = P14_83504; ({ const Value t206796[] = {({ const Value t206797[] = {x_83516, y_83517, Value(0.9)}; call(G.ov2_3571, undefined, t206797, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t206795, NM(166), SITE(128186), t206796, uint32_t(2)); }); });
}
Value C4_83507 = ({ const Value t206798[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3572, undefined, t206798, uint32_t(5)); });
(void)({ const Value t206799 = P14_83504; ({ const Value t206800[] = {C4_83507, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t206799, NM(166), SITE(128187), t206800, uint32_t(2)); }); });
(void)({ const Value t206801 = P14_83504; ({ const Value t206802[] = {C4_83507, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1414), Value(0.0)})})}; invoke(t206801, NM(201), SITE(128188), t206802, uint32_t(4)); }); });
(void)({ const Value t206803 = P14_83504; ({ const Value t206804[] = {C4_83507, Value(0.4), TX(1414), Value(0.6)}; invoke(t206803, NM(168), SITE(128189), t206804, uint32_t(4)); }); });
(void)({ const Value t206805 = P14_83504; ({ const Value t206806[] = {TX(12811), Value(1.0), TX(1414), Value(0.85)}; invoke(t206805, NM(1753), SITE(128190), t206806, uint32_t(4)); }); });
(void)({ const Value t206807 = P14_83504; ({ const Value t206808[] = {({ const Value t206809[] = {TX(12812)}; call(G.run4_3570, undefined, t206809, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206807, NM(168), SITE(128191), t206808, uint32_t(4)); }); });
(void)({ const Value t206810 = P14_83504; ({ const Value t206811[] = {({ const Value t206812[] = {TX(12813)}; call(G.run4_3570, undefined, t206812, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t206810, NM(168), SITE(128192), t206811, uint32_t(4)); }); });
(void)({ const Value t206813 = P14_83504; ({ const Value t206814[] = {({ const Value t206815[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3571, undefined, t206815, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206813, NM(166), SITE(128193), t206814, uint32_t(2)); }); });
(void)({ const Value t206816 = P14_83504; ({ const Value t206817[] = {TX(1411), ({ const Value t206818[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3571, undefined, t206818, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t206816, NM(225), SITE(128194), t206817, uint32_t(3)); }); });
if (!truthy(get(get(P14_83504, NM(94), SITE(128195)), NM(958), SITE(128196)))) {
for (Walk t206819(listed({Value(1.0), Value((-1.0))})); t206819.next();) { Value s2_83518 = t206819.now();
{
(void)({ const Value t206820 = P14_83504; ({ const Value t206821[] = {glue({TX(1625), Value((num(s2_83518) * 14.0)), TX(12814), Value((num(s2_83518) * 24.0)), TX(12815)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t206820, NM(1753), SITE(128197), t206821, uint32_t(4)); }); });
(void)({ const Value t206822 = P14_83504; ({ const Value t206823[] = {glue({TX(1625), Value((num(s2_83518) * 13.4)), TX(12816), Value((num(s2_83518) * 23.0)), TX(12815)}), Value(1.4), TX(1557), Value(0.5)}; invoke(t206822, NM(1753), SITE(128198), t206823, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206824 = P14_83504; ({ const Value t206825[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t206824, NM(720), SITE(128199), t206825, uint32_t(3)); }); });
(void)({ const Value t206826 = P14_83504; ({ const Value t206827[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t206826, NM(518), SITE(128200), t206827, uint32_t(3)); }); });
(void)({ const Value t206828 = P14_83504; ({ const Value t206829[] = {({ const Value t206830[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3572, undefined, t206830, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t206828, NM(1754), SITE(128201), t206829, uint32_t(4)); }); });
{ double y_83519 = 5.0;
for (; (y_83519 < 68.0); (void)(y_83519 = (y_83519 + 4.2))) {
for (Walk t206832(listed({Value(66.0), Value(74.4), Value(82.8)})); t206832.next();) { Value x_83520 = t206832.now();
(void)({ const Value t206833 = P14_83504; ({ const Value t206834[] = {glue({TX(1625), x_83520, TX(25), Value(y_83519), TX(12817)}), Value(0.7), TX(1414), Value(0.75)}; invoke(t206833, NM(1753), SITE(128202), t206834, uint32_t(4)); }); });
}
} }
return undefined;
}
// fold 123820
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83592 = c[0]; Value d_83593 = c[1]; Value t207117 = c[2]; if (t207117.undef()) t207117 = Value(0.34); Value a2_83594 = t207117; Value t207118 = c[3]; if (t207118.undef()) t207118 = Value(1.1); Value w_83595 = t207118; 
return (truthy(get(get(P14_83592, NM(94), SITE(128308)), NM(361), SITE(128309))) ? ({ const Value t207119 = P14_83592; ({ const Value t207120[] = {d_83593, Value((num(w_83595) * 0.34)), (truthy(({ const Value t207121[] = {P14_83592}; call(G.pale_3733, undefined, t207121, uint32_t(1)); })) ? TX(1414) : TX(1557)), Value((num(a2_83594) * (truthy(({ const Value t207122[] = {P14_83592}; call(G.pale_3733, undefined, t207122, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t207119, NM(1753), SITE(128305), t207120, uint32_t(4)); }); }) : (truthy(({ const Value t207127[] = {P14_83592}; call(G.pale_3733, undefined, t207127, uint32_t(1)); })) ? ({ const Value t207123 = P14_83592; ({ const Value t207124[] = {d_83593, Value((num(w_83595) * 0.9)), TX(1414), Value((num(a2_83594) * 0.62))}; invoke(t207123, NM(1753), SITE(128306), t207124, uint32_t(4)); }); }) : ({ const Value t207125 = P14_83592; ({ const Value t207126[] = {d_83593, w_83595, TX(1557), Value((num(a2_83594) * 0.8))}; invoke(t207125, NM(1753), SITE(128307), t207126, uint32_t(4)); }); })));
}
// slits 123828
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83601 = c[0]; Value x_83602 = c[1]; Value y02_83603 = c[2]; Value y12_83604 = c[3]; Value w_83605 = c[4]; Value n3_83606 = c[5]; Value t207136 = c[6]; if (t207136.undef()) t207136 = Value(true); Value both_83607 = t207136; Value t207137 = c[7]; if (t207137.undef()) t207137 = Value(0.0); Value slant_83608 = t207137; 
{ double i_83609 = 0.0;
for (; less(Value(i_83609), n3_83606, 0); (i_83609 = (i_83609 + 1.0))) {
{
Value y_83610 = add(y02_83603, Value(({ double t207140 = ({ double t207139 = (num(y12_83604) - num(y02_83603)); (t207139 * i_83609); }); (t207140 / Jmax(1.0, (num(n3_83606) - 1.0))); }))); Value d_83611 = glue({TX(1625), ({ const Value t207141[] = {Value((num(x_83602) - num(w_83605)))}; call(G.N5_3728, undefined, t207141, uint32_t(1)); }), TX(25), ({ const Value t207142[] = {y_83610}; call(G.N5_3728, undefined, t207142, uint32_t(1)); }), TX(2426), ({ const Value t207143[] = {add(x_83602, w_83605)}; call(G.N5_3728, undefined, t207143, uint32_t(1)); }), TX(25), ({ const Value t207144[] = {add(y_83610, slant_83608)}; call(G.N5_3728, undefined, t207144, uint32_t(1)); }), TX(2426), ({ const Value t207145[] = {Value((num(add(x_83602, w_83605)) - 0.8))}; call(G.N5_3728, undefined, t207145, uint32_t(1)); }), TX(25), ({ const Value t207146[] = {({ Value t207147 = add(y_83610, slant_83608); add(t207147, Value((((num(y12_83604) - num(y02_83603)) / num(n3_83606)) * 0.52))); })}; call(G.N5_3728, undefined, t207146, uint32_t(1)); }), TX(2426), ({ const Value t207148[] = {Value(((num(x_83602) - num(w_83605)) + 0.8))}; call(G.N5_3728, undefined, t207148, uint32_t(1)); }), TX(25), ({ const Value t207149[] = {add(y_83610, Value((((num(y12_83604) - num(y02_83603)) / num(n3_83606)) * 0.52)))}; call(G.N5_3728, undefined, t207149, uint32_t(1)); }), TX(2427)});
if (truthy(both_83607)) { (void)({ const Value t207150 = P14_83601; ({ const Value t207151[] = {d_83611, TX(1414), Value(0.92)}; invoke(t207150, NM(76), SITE(128319), t207151, uint32_t(3)); }); });
 } else { (void)({ const Value t207152 = P14_83601; ({ const Value t207153[] = {d_83611, TX(1414), Value(0.92)}; invoke(t207152, NM(166), SITE(128320), t207153, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 124172
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83855 = c[0]; Value L2_83856 = c[1]; Value X_83857 = c[2]; 
const Value t207809 = listOf(({ const Value t207808[] = {P14_83855, L2_83856, X_83857, made(SHAPE(1962), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207808, uint32_t(4)); })); Value x_83858 = element(t207809, 0.0); Value y_83859 = element(t207809, 1.0);
(void)({ const Value t207810[] = {P14_83855, ({ const Value t207811[] = {Value((num(x_83858) * 0.62)), Value(0.0), Value((num(x_83858) * 0.5)), Value((num(y_83859) - 3.0)), Value(3.0)}; call(G.between4_3742, undefined, t207811, uint32_t(5)); }), Value(0.0), y_83859, Value(0.08)}; call(G.raise_3735, undefined, t207810, uint32_t(5)); });
(void)({ const Value t207812[] = {P14_83855, ({ const Value t207813[] = {Value((num(x_83858) * 0.62)), Value(0.0), Value((num(x_83858) * 0.5)), Value((num(y_83859) - 3.0)), Value(3.0)}; call(G.two5_3740, undefined, t207813, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3734, undefined, t207812, uint32_t(4)); });
Value q2_83860 = ({ const Value t207814[] = {Value((num(L2_83856) - 28.0))}; call(X_83857, undefined, t207814, uint32_t(1)); });
(void)({ const Value t207815[] = {P14_83855, Value((num(q2_83860) * 0.84)), Value((num(q2_83860) * 0.76)), Value(0.0), add(L2_83856, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207815, uint32_t(8)); });
(void)({ const Value t207816[] = {P14_83855, Value((num(q2_83860) * 0.54)), Value((num(q2_83860) * 0.86)), Value((num(L2_83856) - 44.0)), Value((num(L2_83856) - 13.0))}; call(G.lid4_3738, undefined, t207816, uint32_t(5)); });
return undefined;
}
// paintSky 124993
Value w14422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84323 = c[0]; 
Value k_84324 = ({ const Value t208781 = get(self, NM(616), SITE(129087)); truthy(t208781) ? t208781 : get(self, NM(117), SITE(129088)); });
if (truthy(k_84324)) {
(void)({ const Value t208782 = k_84324; ({ const Value t208783[] = {made(SHAPE(496), {q2_84323})}; invoke(t208782, NM(2335), SITE(129089), t208783, uint32_t(1)); }); });
} else {
(void)({ const Value t208784 = get(self, NM(200), SITE(129090)); ({ const Value t208785[] = {q2_84323}; invoke(t208784, NM(3071), SITE(129091), t208785, uint32_t(1)); }); });
}
return undefined;
}
// function 127197
Value w14620(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_85472 = c.fn->held_()[0]; const Value near13_85530 = c.fn->held_()[1]; const Value s2_85471 = c.fn->held_()[2]; const Value O2_85529 = c.fn->held_()[3]; const Value lit6_85511 = c.fn->held_()[4]; const Value ex_85495 = c.fn->held_()[5]; const Value ey_85496 = c.fn->held_()[6]; const Value ez_85497 = c.fn->held_()[7];  Value w2_85591 = c[0]; 
(void)({ const Value t212335 = gl_85472; ({ const Value t212336[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), w2_85591})}; invoke(t212335, NM(162), SITE(132192), t212336, uint32_t(2)); }); });
for (Walk t212337(near13_85530); t212337.next();) { Value q2_85592 = t212337.now();
if ((less(w2_85591, Value(2.0), 0) || ((num(get(q2_85592, NM(64), SITE(132193))) - num(s2_85471)) < 420.0))) {
{
for (Walk t212338(get(q2_85592, NM(419), SITE(132194))); t212338.next();) { Value i_85593 = t212338.now();
if (truthy(({ const Value t212343 = ({ const Value t212342 = ({ Value t212340; t212340 = ({ const Value t212341 = i_85593; if (t212341.none()) goto L212339; get(t212341, NM(200), SITE(132195)); }); L212339: t212340; }); !truthy(t212342) ? t212342 : get(i_85593, NM(104), SITE(132196)); }); !truthy(t212343) ? t212343 : Value(equal(get(get(i_85593, NM(200), SITE(132197)), NM(9), SITE(132198)), TX(2382))); }))) {
{
(void)({ const Value t212344 = gl_85472; ({ const Value t212345[] = {get(i_85593, NM(104), SITE(132199))}; invoke(t212344, NM(899), SITE(132200), t212345, uint32_t(1)); }); });
(void)f14614(i_85593, gl_85472, lit6_85511);
(void)({ const Value t212346 = gl_85472; ({ const Value t212347[] = {TX(2422), f14605(q2_85592, ex_85495, ey_85496, ez_85497)}; invoke(t212346, NM(162), SITE(132201), t212347, uint32_t(2)); }); });
(void)({ const Value t212348 = gl_85472; ({ const Value t212349[] = {get(i_85593, NM(200), SITE(132202))}; invoke(t212348, NM(279), SITE(132203), t212349, uint32_t(1)); }); });
if (truthy(get(i_85593, NM(3112), SITE(132204)))) {
{
(void)({ const Value t212350 = gl_85472; ({ const Value t212351[] = {TX(12891), ({ const Value t212353 = ({ const Value t212352 = get(i_85593, NM(190), SITE(132205)); truthy(t212352) ? t212352 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t212354[] = {Value(function(w14621, "", 2, {lit6_85511}, 2))}; invoke(t212353, NM(41), SITE(132206), t212354, uint32_t(1)); }); })}; invoke(t212350, NM(162), SITE(132207), t212351, uint32_t(2)); }); });
(void)({ const Value t212355 = gl_85472; ({ const Value t212356[] = {get(i_85593, NM(3112), SITE(132208))}; invoke(t212355, NM(279), SITE(132209), t212356, uint32_t(1)); }); });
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
// v 127607
Value w14671(const Call& c) { (void)c;     Value t_85839 = c[0]; 
return ({ const Value t212941 = get(t_85839, NM(28), SITE(132759)); truthy(t212941) ? t212941 : Value(0.0); });
}
// function 128670
Value w14785(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_86463 = c.fn->held_()[0];  const Value t214191 = listOf(c[0]); Value b_86465 = element(t214191, 0.0); Value h4_86466 = element(t214191, 1.0); 
return element(({ const Value t214192 = self; ({ const Value t214193[] = {b_86465, h4_86466, o_86463}; invoke(t214192, NM(6), SITE(133873), t214193, uint32_t(3)); }); }), 1.0);
}
// l 128676
Value w14787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86471 = c[0]; Value t214200 = c[1]; if (t214200.undef()) t214200 = Value(0.4); Value w_86472 = t214200; Value t214201 = c[2]; if (t214201.undef()) t214201 = TX(1414); Value col_86473 = t214201; Value t214202 = c[3]; if (t214202.undef()) t214202 = Value(0.8); Value a2_86474 = t214202; Value t214203 = c[4]; if (t214203.undef()) t214203 = Value(0.0); Value o_86475 = t214203; 
(void)({ const Value t214204 = get(self, NM(614), SITE(133877)); ({ const Value t214205[] = {({ const Value t214206 = self; ({ const Value t214207[] = {t_86471, Value(false), o_86475}; invoke(t214206, NM(766), SITE(133878), t214207, uint32_t(3)); }); }), w_86472, col_86473, a2_86474}; invoke(t214204, NM(168), SITE(133879), t214205, uint32_t(4)); }); });
return undefined;
}
// function 130431
Value w14929(const Call& c) { (void)c;   const Value L2_86980 = c.fn->held_()[0];  Value v_86981 = c[0]; 
Value q2_86982 = ({ const Value t216437 = L2_86980; ({ const Value t216438[] = {v_86981}; invoke(t216437, NM(237), SITE(135024), t216438, uint32_t(1)); }); });
return ({ const Value t216439 = q2_86982; ({ const Value t216440[] = {Value(function(w14930, "", 2, {v_86981}, 2))}; invoke(t216439, NM(41), SITE(135025), t216440, uint32_t(1)); }); });
}
// wave 131282
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value o_87332 = c[0]; Value u_87333 = c[1]; 
(void)({ const Value t217174[] = {o_87332, Value(G.STAND2_4002), Value((-2.0)), Value((-8.0)), TX(2095), TX(949)}; call(G.pose2_4018, undefined, t217174, uint32_t(6)); });
(void)({ const Value t217175 = o_87332; const Value t217176 = Value(11.0); const Value t217177 = element(t217175, t217176); const Value t217178 = add(t217177, Value((0.13 * std::sin(((num(u_87333) * G.TAU61_3977) * 1.5))))); put(t217175, t217176, t217178); t217178; });
(void)({ const Value t217179 = o_87332; const Value t217180 = Value(12.0); const Value t217181 = element(t217179, t217180); const double t217182 = (num(t217181) - (0.03 * std::fabs(std::sin(((num(u_87333) * G.TAU61_3977) * 1.5))))); put(t217179, t217180, Value(t217182)); t217182; });
(void)({ const double t217183 = 1.0; put(o_87332, Value(13.0), Value(t217183)); t217183; });
return undefined;
}
// fold 133100
Value w15119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88041 = c[0]; Value ox_88042 = c[1]; Value y_88043 = c[2]; Value k_88044 = c[3]; Value c2_88045 = c[4]; Value o_88046 = c[5]; 
Value g_88047 = get(self, NM(2975), SITE(137638)); Value f3_88048 = get(c2_88045, NM(166), SITE(137639)); Value s2_88049 = get(c2_88045, NM(86), SITE(137640)); bool bus_88050 = equal(get(self, NM(9), SITE(137641)), TX(3633)); double split4_88051 = (bus_88050 ? 0.01 : ((num(get(g_88047, NM(2979), SITE(137642))) * 2.0) + 0.03)); Value H6_88052 = add(get(g_88047, NM(407), SITE(137643)), Value(1.2)); double wA_88053 = (({ Value t219653 = get(g_88047, NM(336), SITE(137644)); (num(t219653) - num(get(g_88047, NM(2979), SITE(137645)))); }) - 0.05); double wB_88054 = ({ Value t219655 = get(g_88047, NM(512), SITE(137646)); Jmin(num(t219655), num(add(({ Value t219654 = get(g_88047, NM(336), SITE(137647)); add(t219654, get(g_88047, NM(2979), SITE(137648))); }), Value(0.05)))); }); double cowl_88055 = (bus_88050 ? (num(get(g_88047, NM(512), SITE(137649))) - 0.75) : Jmax((wA_88053 - 0.4), ({ double t219656 = (num(get(g_88047, NM(512), SITE(137650))) - 1.9); (t219656 - (num(f3_88048) * 0.3)); }))); Value sev_88056 = ({ const Value t219657[] = {Value((num(f3_88048) / 0.8))}; call(G.clamp18_3983, undefined, t219657, uint32_t(1)); }); double room7_88057 = (num(get(g_88047, NM(512), SITE(137651))) - cowl_88055);
(void)({ const Value t219658 = x_88041; invoke(t219658, NM(54), SITE(137652), nullptr, uint32_t(0)); });
(void)({ const Value t219659 = x_88041; invoke(t219659, NM(141), SITE(137653), nullptr, uint32_t(0)); });
(void)({ const Value t219660 = x_88041; ({ const Value t219661[] = {add(ox_88042, Value(((num(get(g_88047, NM(514), SITE(137654))) - 1.0) * num(k_88044)))), Value((num(y_88043) - (num(H6_88052) * num(k_88044)))), Value(((((cowl_88055 - num(get(g_88047, NM(514), SITE(137655)))) + 1.0) * num(k_88044)) + 0.6)), Value(((num(H6_88052) * num(k_88044)) + 6.0))}; invoke(t219660, NM(235), SITE(137656), t219661, uint32_t(4)); }); });
(void)({ const Value t219662 = x_88041; invoke(t219662, NM(262), SITE(137657), nullptr, uint32_t(0)); });
(void)f1587(x_88041, get(self, NM(92), SITE(137658)), ox_88042, y_88043, k_88044, o_88046);
(void)({ const Value t219663 = x_88041; invoke(t219663, NM(61), SITE(137659), nullptr, uint32_t(0)); });
double W8_88058 = (room7_88057 / 4.0); double sum5_88059 = (4.0 + (0.35 * num(({ Value t219666 = ({ Value t219665 = ({ Value t219664 = element(s2_88049, 0.0); add(t219664, element(s2_88049, 1.0)); }); add(t219665, element(s2_88049, 2.0)); }); add(t219666, element(s2_88049, 3.0)); })))); double rise_88060 = (bus_88050 ? 0.3 : 1.0);
double a2_88061 = cowl_88055; double h0_88062 = 0.0;
{ double i_88068 = 0.0;
for (; (i_88068 < 4.0); (i_88068 = (i_88068 + 1.0))) {
{
double h1_88069 = ((((i_88068 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_88049, 4.0))))) : ((i_88068 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_88049, 5.0))))) : ((i_88068 == 2.0) ? 0.1 : (-0.12)))) * num(sev_88056)) * rise_88060); double b2_88070 = ((i_88068 == 3.0) ? (num(get(g_88047, NM(512), SITE(137660))) - num(f3_88048)) : ({ double t219668 = a2_88061; (t219668 + Jmax((0.08 * W8_88058), (W8_88058 - ((num(f3_88048) * (1.0 + (0.35 * num(element(s2_88049, i_88068))))) / sum5_88059)))); }));
(void)({ const Value t219669 = self; ({ const Value t219670[] = {x_88041, ox_88042, y_88043, k_88044, o_88046, Value((cowl_88055 + (i_88068 * W8_88058))), Value((cowl_88055 + ((i_88068 + 1.0) * W8_88058))), Value(a2_88061), Value(Jmax((a2_88061 + 0.02), b2_88070)), Value(split4_88051), H6_88052, Value(h0_88062), Value(h1_88069)}; invoke(t219669, NM(3010), SITE(137661), t219670, uint32_t(13)); }); });
(void)(a2_88061 = Jmax((a2_88061 + 0.02), b2_88070));
(void)(h0_88062 = h1_88069);
}
} }
if (bus_88050) {
return undefined;
}
double over21_88063 = Jmax(0.0, (num(get(g_88047, NM(512), SITE(137662))) - wB_88054)); double t1_88064 = Jmin(num(f3_88048), (over21_88063 * 0.72)); double t2_88065 = (num(f3_88048) - t1_88064); double A3_88066 = Jmax((cowl_88055 + 0.02), (wA_88053 - t2_88065)); double B12_88067 = (A3_88066 + ((wB_88054 - wA_88053) * 0.97));
(void)({ const Value t219671 = self; ({ const Value t219672[] = {x_88041, ox_88042, y_88043, k_88044, o_88046, Value(cowl_88055), Value(wA_88053), Value(cowl_88055), Value(A3_88066), Value(0.0), Value(split4_88051), Value(0.0), Value((0.02 * num(sev_88056)))}; invoke(t219671, NM(3010), SITE(137663), t219672, uint32_t(13)); }); });
(void)({ const Value t219673 = self; ({ const Value t219674[] = {x_88041, ox_88042, y_88043, k_88044, o_88046, Value(wB_88054), get(g_88047, NM(512), SITE(137664)), Value(B12_88067), Value(Jmax((B12_88067 + 0.03), (num(get(g_88047, NM(512), SITE(137665))) - num(f3_88048)))), Value(0.0), Value(split4_88051), Value(0.0), Value(((-0.05) * num(sev_88056)))}; invoke(t219673, NM(3010), SITE(137666), t219674, uint32_t(13)); }); });
(void)({ const Value t219675 = self; ({ const Value t219676[] = {x_88041, ox_88042, y_88043, k_88044, o_88046, Value(wA_88053), Value(wB_88054), Value(A3_88066), Value(B12_88067), Value(0.0), Value(split4_88051), Value(0.0), Value(0.0)}; invoke(t219675, NM(3010), SITE(137667), t219676, uint32_t(13)); }); });
return undefined;
}
// arm 133379
Value w15138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88215 = c[0]; Value ox_88216 = c[1]; Value y_88217 = c[2]; Value k_88218 = c[3]; 
Value f3_88219 = get(self, NM(3235), SITE(138005)); Value d_88220 = get(self, NM(839), SITE(138006)); double s2_88221 = ({ Value t220051 = ({ const Value t220049[] = {Value((num(get(f3_88219, NM(104), SITE(138007))) * 3.0))}; call(G.ease9_3985, undefined, t220049, uint32_t(1)); }); (num(t220051) * (1.0 - num(({ const Value t220050[] = {Value(((num(get(f3_88219, NM(104), SITE(138008))) * 3.0) - 11.0))}; call(G.ease9_3985, undefined, t220050, uint32_t(1)); })))); }); bool far6_88222 = equal(get(get(self, NM(110), SITE(138009)), NM(904), SITE(138010)), TX(2423)); bool plane2_88223 = equal(get(self, NM(9), SITE(138011)), TX(8280)); double l_88224 = ({ Value t220053 = ({ const Value t220052 = get(get(self, NM(110), SITE(138012)), NM(620), SITE(138013)); truthy(t220052) ? t220052 : Value((equal(get(get(self, NM(110), SITE(138014)), NM(904), SITE(138015)), TX(12926)) ? (-25.0) : 0.0)); }); (num(t220053) * G.D5_3978); }); Value sx_88225 = ({ Value t220054 = element(get(self, NM(517), SITE(138016)), 0.0); add(t220054, Value((truthy(d_88220) ? 0.22 : (std::sin(l_88224) * G.TR2_4001)))); }); Value sy_88226 = (plane2_88223 ? add(element(({ const Value t220055 = self; ({ const Value t220056[] = {element(get(self, NM(517), SITE(138017)), 0.0), get(get(self, NM(110), SITE(138018)), NM(38), SITE(138019))}; invoke(t220055, NM(620), SITE(138020), t220056, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_88220) ? Value((num(({ Value t220057 = element(get(self, NM(517), SITE(138021)), 1.0); add(t220057, Value((std::cos(l_88224) * G.TR2_4001))); })) - 0.02)) : (far6_88222 ? Value((num(get(get(self, NM(2975), SITE(138022)), NM(407), SITE(138023))) - 0.12)) : ({ const Value t220058[] = {element(d_88220, 2.0), element(d_88220, 3.0), Value(0.66)}; call(G.mix13_3984, undefined, t220058, uint32_t(3)); })))); Value up6_88227 = ({ Value t220061 = ({ const Value t220059[] = {Value((-0.1)), Value(0.58), Value(s2_88221)}; call(G.mix13_3984, undefined, t220059, uint32_t(3)); }); add(t220061, Value((equal(get(f3_88219, NM(9), SITE(138025)), TX(13290)) ? (std::sin((({ Value t220060 = get(f3_88219, NM(104), SITE(138024)); (num(t220060) * G.TAU61_3977); }) * 2.0)) * 0.06) : 0.0))); }); double w_88228 = (equal(get(f3_88219, NM(9), SITE(138027)), TX(949)) ? (std::sin((({ Value t220062 = get(f3_88219, NM(104), SITE(138026)); (num(t220062) * G.TAU61_3977); }) * 1.6)) * 0.13) : 0.04);
if ((s2_88221 < 0.02)) {
return undefined;
}
(void)({ const Value t220063 = x_88215; invoke(t220063, NM(54), SITE(138028), nullptr, uint32_t(0)); });
if ((far6_88222 || plane2_88223)) {
{
(void)({ const Value t220064 = x_88215; invoke(t220064, NM(141), SITE(138029), nullptr, uint32_t(0)); });
(void)({ const Value t220065 = x_88215; ({ const Value t220066[] = {Value((num(ox_88216) - (5.0 * num(k_88218)))), Value((num(y_88217) - (9.0 * num(k_88218)))), Value((14.0 * num(k_88218))), Value((((9.0 - num((plane2_88223 ? Value((num(sy_88226) - 0.02)) : get(get(self, NM(2975), SITE(138030)), NM(407), SITE(138031))))) + 0.04) * num(k_88218)))}; invoke(t220065, NM(235), SITE(138032), t220066, uint32_t(4)); }); });
(void)({ const Value t220067 = x_88215; invoke(t220067, NM(262), SITE(138033), nullptr, uint32_t(0)); });
}
}
{ double i_88233 = 0.0;
for (; (i_88233 < 2.0); (i_88233 = (i_88233 + 1.0))) {
{
(void)({ const Value t220069 = (truthy(i_88233) ? G.SUIT3_3982 : G.INK7_3980); set(x_88215, NM(140), t220069, SITE(138034)); t220069; });
(void)({ const double t220071 = ({ double t220070 = (0.085 * num(k_88218)); (t220070 + (truthy(i_88233) ? 0.0 : 2.2)); }); set(x_88215, NM(144), Value(t220071), SITE(138035)); t220071; });
(void)({ const Value t220072 = x_88215; invoke(t220072, NM(141), SITE(138036), nullptr, uint32_t(0)); });
(void)({ const Value t220073 = x_88215; ({ const Value t220074[] = {f15139(sx_88225, ox_88216, k_88218), Value(f15140(sy_88226, y_88217, k_88218))}; invoke(t220073, NM(148), SITE(138037), t220074, uint32_t(2)); }); });
(void)({ const Value t220075 = x_88215; ({ const Value t220076[] = {f15139(add(sx_88225, Value(0.16)), ox_88216, k_88218), Value(f15140(add(sy_88226, Value((num(up6_88227) * 0.45))), y_88217, k_88218))}; invoke(t220075, NM(147), SITE(138038), t220076, uint32_t(2)); }); });
(void)({ const Value t220077 = x_88215; ({ const Value t220078[] = {f15139(add(add(sx_88225, Value(0.08)), Value(w_88228)), ox_88216, k_88218), Value(f15140(add(sy_88226, up6_88227), y_88217, k_88218))}; invoke(t220077, NM(147), SITE(138039), t220078, uint32_t(2)); }); });
(void)({ const Value t220079 = x_88215; invoke(t220079, NM(145), SITE(138040), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220080 = G.INK7_3980; set(x_88215, NM(49), t220080, SITE(138041)); t220080; });
(void)({ const Value t220081 = x_88215; invoke(t220081, NM(141), SITE(138042), nullptr, uint32_t(0)); });
(void)({ const Value t220082 = x_88215; ({ const Value t220083[] = {f15139(add(add(sx_88225, Value(0.08)), Value(w_88228)), ox_88216, k_88218), Value(f15140(add(add(sy_88226, up6_88227), Value(0.04)), y_88217, k_88218)), Value(Jmax(1.6, (0.055 * num(k_88218)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t220082, NM(158), SITE(138043), t220083, uint32_t(5)); }); });
(void)({ const Value t220084 = x_88215; invoke(t220084, NM(143), SITE(138044), nullptr, uint32_t(0)); });
(void)({ const Value t220085 = x_88215; invoke(t220085, NM(61), SITE(138045), nullptr, uint32_t(0)); });
return undefined;
}
// stop 134075
Value w15180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_88569 = get(self, NM(489), SITE(138951));
return Value((num(({ Value t221110 = get(f3_88569, NM(512), SITE(138952)); add(t221110, ({ const Value t221109 = ({ Value t221107; t221107 = ({ const Value t221108 = get(self, NM(1063), SITE(138953)); if (t221108.none()) goto L221106; get(t221108, NM(201), SITE(138954)); }); L221106: t221107; }); truthy(t221109) ? t221109 : Value(0.0); })); })) - 0.1));
}
// steam 134242
Value w15194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88734 = c[0]; Value q2_88735 = c[1]; Value L2_88736 = c[2]; 
Value C4_88737 = get(self, NM(110), SITE(139184)); Value f3_88738 = get(self, NM(489), SITE(139185)); Value u_88739 = get(self, NM(104), SITE(139186));
if (truthy(({ const Value t221404 = ({ const Value t221403 = ({ const Value t221402 = ({ const Value t221401 = ({ const Value t221400 = get(A3_88734, NM(3121), SITE(139187)); truthy(t221400) ? t221400 : Value(!equal(get(self, NM(9), SITE(139188)), TX(1100))); }); truthy(t221401) ? t221401 : Value(!less(get(C4_88737, NM(1842), SITE(139189)), Value(0.2), 1)); }); truthy(t221402) ? t221402 : Value(less(u_88739, Value(0.0), 0)); }); truthy(t221403) ? t221403 : Value(less(u_88739, Value(9.0), 1)); }); truthy(t221404) ? t221404 : Value(equal(get(C4_88737, NM(9), SITE(139190)), TX(1216))); }))) {
return undefined;
}
double v_88740 = std::fabs(num(({ const Value t221405 = get(f3_88738, NM(150), SITE(139191)); !t221405.none() ? t221405 : get(self, NM(879), SITE(139192)); }))); double much2_88741 = ({ double t221408 = ({ double t221406 = (0.45 + (0.55 * std::exp(((-num(u_88739)) * 0.7)))); (t221406 * std::exp(((-Jmax(0.0, (num(u_88739) - 4.0))) * 0.6))); }); (t221408 * num(({ const Value t221407[] = {Value((num(u_88739) * 7.0))}; call(G.clamp19_4059, undefined, t221407, uint32_t(1)); }))); }); double T4_88742 = (1.15 / (0.7 + (v_88740 * 0.07))); Value mid6_88743 = (truthy(get(self, NM(74), SITE(139197))) ? get(get(self, NM(584), SITE(139193)), NM(345), SITE(139194)) : Value(({ Value t221409 = get(f3_88738, NM(304), SITE(139195)); (num(t221409) - num(get(C4_88737, NM(530), SITE(139196)))); }))); Value white2_88744 = ({ const Value t221410 = L2_88736; ({ const Value t221411[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t221410, NM(237), SITE(139198), t221411, uint32_t(1)); }); }); Value blue2_88745 = ({ const Value t221412 = L2_88736; ({ const Value t221413[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t221412, NM(237), SITE(139199), t221413, uint32_t(1)); }); });
Value o_88746 = ({ const Value t221414 = self; ({ const Value t221415[] = {A3_88734, q2_88735, mid6_88743, get(get(self, NM(584), SITE(139200)), NM(91), SITE(139201)), Value(0.0)}; invoke(t221414, NM(6), SITE(139202), t221415, uint32_t(5)); }); }); double eye3_88747 = ({ double t221420 = ({ double t221417 = ({ Value t221416 = element(get(A3_88734, NM(783), SITE(139203)), 0.0); (num(t221416) - num(element(o_88746, 0.0))); }); (t221417 * num(element(get(A3_88734, NM(2259), SITE(139204)), 0.0))); }); (t221420 + ({ double t221419 = ({ Value t221418 = element(get(A3_88734, NM(783), SITE(139205)), 2.0); (num(t221418) - num(element(o_88746, 2.0))); }); (t221419 * num(element(get(A3_88734, NM(2259), SITE(139206)), 2.0))); })); }); double from3_88748 = (num(get(C4_88737, NM(11), SITE(139207))) * 0.44);
{ double i_88749 = 0.0;
for (; (i_88749 < 22.0); (i_88749 = (i_88749 + 1.0))) {
{
double a2_88750 = ({ double t221422 = (num(u_88739) / T4_88742); (t221422 + (i_88749 / 22.0)); }); double w_88751 = Jmod(a2_88750, 1.0); double n3_88752 = ((std::floor(a2_88750) * 22.0) + i_88749); Value x_88753 = ({ const Value t221423[] = {Value((from3_88748 - (0.5 * num(({ const Value t221424[] = {Value((n3_88752 + 5.0))}; call(G.rand_4065, undefined, t221424, uint32_t(1)); }))))), Value((eye3_88747 + 0.8)), Value(w_88751)}; call(G.mix14_4060, undefined, t221423, uint32_t(3)); }); double near13_88754 = (num(x_88753) - eye3_88747);
if ((near13_88754 < 0.75)) {
continue;
}
double side7_88755 = (({ double t221426 = (num(({ const Value t221425[] = {Value((n3_88752 + 9.0))}; call(G.rand_4065, undefined, t221425, uint32_t(1)); })) - 0.5); (t221426 * num(get(C4_88737, NM(30), SITE(139208)))); }) * (0.85 + (0.3 * w_88751))); Value y_88756 = ({ const Value t221427[] = {Value((num(get(C4_88737, NM(167), SITE(139209))) * 0.52)), Value(({ double t221430 = (({ Value t221428 = element(get(A3_88734, NM(783), SITE(139210)), 1.0); (num(t221428) - num(element(o_88746, 1.0))); }) - 0.25); (t221430 + (0.55 * num(({ const Value t221429[] = {Value((n3_88752 + 7.0))}; call(G.rand_4065, undefined, t221429, uint32_t(1)); })))); })), Value(Jpow(w_88751, 0.8))}; call(G.mix14_4060, undefined, t221427, uint32_t(3)); }); Value p_88757 = ({ const Value t221431 = self; ({ const Value t221432[] = {A3_88734, q2_88735, add(mid6_88743, x_88753), add(get(get(self, NM(584), SITE(139211)), NM(91), SITE(139212)), Value(side7_88755)), y_88756}; invoke(t221431, NM(6), SITE(139213), t221432, uint32_t(5)); }); });
(void)({ const Value t221433 = get(A3_88734, NM(2702), SITE(139214)); ({ const Value t221434[] = {element(p_88757, 0.0), element(p_88757, 1.0), element(p_88757, 2.0), Value((0.24 + (0.46 * w_88751))), (less(({ const Value t221435[] = {Value((n3_88752 + 1.0))}; call(G.rand_4065, undefined, t221435, uint32_t(1)); }), Value(0.65), 0) ? white2_88744 : blue2_88745), Value(Jmin(1.0, ({ double t221438 = ((((0.85 * much2_88741) * Jmin(1.0, (w_88751 * 5.0))) * (1.0 - (w_88751 * 0.55))) * num(({ const Value t221436[] = {Value(((near13_88754 - 0.75) / 0.4))}; call(G.clamp19_4059, undefined, t221436, uint32_t(1)); }))); (t221438 / num(({ const Value t221437[] = {Value(((near13_88754 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4059, undefined, t221437, uint32_t(2)); }))); })))}; invoke(t221433, NM(686), SITE(139215), t221434, uint32_t(6)); }); });
}
} }
return undefined;
}
// able 134438
Value w15203(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3857, undefined, nullptr, uint32_t(0));
}
// naming 135568
Value w15357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89309 = ({ Value t223219 = get(get(self, NM(3339), SITE(141065)), NM(1375), SITE(141066)); element(t223219, get(self, NM(92), SITE(141067))); }); Value s2_89310 = get(c2_89309, NM(1150), SITE(141068)); Value el2_89311 = ({ const Value t223220 = get(self, NM(212), SITE(141069)); ({ const Value t223221[] = {TX(13493)}; invoke(t223220, NM(2264), SITE(141070), t223221, uint32_t(1)); }); });
(void)({ const Value t223225 = glue({TX(13494), Value(G.LONG6_4109), TX(13495), ({ const Value t223222[] = {get(s2_89310, NM(18), SITE(141071))}; call(G.h_4114, undefined, t223222, uint32_t(1)); }), TX(13496), ({ const Value t223223[] = {({ const Value t223224[] = {get(c2_89309, NM(92), SITE(141072))}; call(G.own6_4112, undefined, t223224, uint32_t(1)); })}; call(G.h_4114, undefined, t223223, uint32_t(1)); }), TX(4440)}); set(el2_89311, NM(2246), t223225, SITE(141073)); t223225; });
Value f3_89312 = get(el2_89311, NM(3354), SITE(141074));
Box* over21_89313 = box(Value(false));
(void)({ const Value t223226 = f3_89312; invoke(t223226, NM(3228), SITE(141075), nullptr, uint32_t(0)); });
(void)({ const Value t223227 = f3_89312; invoke(t223227, NM(3376), SITE(141076), nullptr, uint32_t(0)); });
Value done2_89314 = Value(function(w15358, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_89313), 0), c2_89309, f3_89312, self}, 2));
(void)({ const Value t223228 = Value(function(w15359, "", 1, {done2_89314}, 2)); set(f3_89312, NM(3377), t223228, SITE(141077)); t223228; });
(void)({ const Value t223229 = Value(function(w15360, "", 0, {done2_89314}, 2)); set(f3_89312, NM(3378), t223229, SITE(141078)); t223229; });
return undefined;
}
// quiet 136557
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_89596 = c[0]; Value s2_89597 = c[1]; Value t224459 = c[2]; if (t224459.undef()) t224459 = Value(0.0); Value older_89598 = t224459; 
for (Walk t224460(({ Arr* t224461 = array(1); spread(t224461, get(self, NM(1341), SITE(142289))); Value{t224461}; })); t224460.next();) { Value v_89599 = t224460.now();
if (((less(get(v_89599, NM(3417), SITE(142290)), below2_89596, 2) && less(Value(({ Value t224462 = get(self, NM(104), SITE(142291)); (num(t224462) - num(get(v_89599, NM(80), SITE(142292)))); })), older_89598, 3)) && (!equal(get(v_89599, NM(1995), SITE(142293)), TX(13523)) || less(below2_89596, Value(2.0), 1)))) {
(void)({ const Value t224463 = self; ({ const Value t224464[] = {v_89599, s2_89597}; invoke(t224463, NM(893), SITE(142294), t224464, uint32_t(2)); }); });
}
}
(void)({ const Value t224467 = ({ const Value t224465 = get(self, NM(424), SITE(142295)); ({ const Value t224466[] = {Value(function(w15451, "", 1, {below2_89596}, 2))}; invoke(t224465, NM(4), SITE(142296), t224466, uint32_t(1)); }); }); set(self, NM(424), t224467, SITE(142297)); t224467; });
return undefined;
}
// function 136926
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value e_89780 = c[0]; 
return Value((({ double t225385 = ({ double t225382 = ({ Value t225379 = ({ const Value t225376 = e_89780; ({ const Value t225377[] = {TX(2031), TX(40), TX(13564)}; invoke(t225376, NM(6), SITE(142977), t225377, uint32_t(3)); }); }); (num(t225379) * (truthy(({ const Value t225378[] = {e_89780, TX(2039), TX(13566), TX(42)}; call(G.at11_4146, undefined, t225378, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t225382 * num(({ const Value t225380 = e_89780; ({ const Value t225381[] = {Value((-3.0)), Value(2.0)}; invoke(t225380, NM(357), SITE(142978), t225381, uint32_t(2)); }); }))); }); (t225385 * (0.5 + (0.5 * num(({ const Value t225383 = e_89780; ({ const Value t225384[] = {Value(40.0), Value(230.0)}; invoke(t225383, NM(374), SITE(142979), t225384, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 137060
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value e_89906 = c[0]; 
return Value(({ double t226268 = ({ double t226266 = ({ double t226263 = ({ Value t226258 = ({ const Value t226255[] = {e_89906, TX(6111), TX(6107)}; call(G.at11_4146, undefined, t226255, uint32_t(3)); }); (num(t226258) * num(({ const Value t226256 = e_89906; ({ const Value t226257[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t226256, NM(374), SITE(143384), t226257, uint32_t(3)); }); }))); }); (t226263 + ({ Value t226262 = ({ const Value t226259[] = {e_89906, TX(13551)}; call(G.at11_4146, undefined, t226259, uint32_t(2)); }); (num(t226262) * num(({ const Value t226260 = e_89906; ({ const Value t226261[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t226260, NM(374), SITE(143385), t226261, uint32_t(3)); }); }))); })); }); (t226266 * num(({ const Value t226264 = e_89906; ({ const Value t226265[] = {Value(18.0), Value(28.0)}; invoke(t226264, NM(357), SITE(143386), t226265, uint32_t(2)); }); }))); }); (t226268 * num(({ const Value t226267[] = {get(e_89906, NM(84), SITE(143387)), Value(13.0), Value(17.0)}; call(G.up3_4144, undefined, t226267, uint32_t(3)); }))); }));
}
// open7 137069
Value w15681(const Call& c) { (void)c;     Value a2_89914 = c[0]; Value b_89915 = c[1]; Value t226323 = c[2]; if (t226323.undef()) t226323 = Value(8.0); Value t_89916 = t226323; 
return Value(function(w15682, "", 1, {a2_89914, b_89915, t_89916}, 2));
}
// function 137079
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value e_89926 = c[0]; 
return ({ const Value t226336[] = {get(e_89926, NM(84), SITE(143427)), Value(2.0), Value(6.0)}; call(G.up3_4144, undefined, t226336, uint32_t(3)); });
}
// function 137083
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value e_89927 = c[0]; 
return Value(({ Value t226339 = ({ const Value t226337[] = {e_89927}; call(G.eve5_4162, undefined, t226337, uint32_t(1)); }); (num(t226339) * num(({ const Value t226338[] = {e_89927}; call(G.dry5_4160, undefined, t226338, uint32_t(1)); }))); }));
}
// function 137543
Value w15889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_90214 = c[0]; 
return Value(!truthy(({ const Value t227897 = get(self, NM(768), SITE(144437)); ({ const Value t227898[] = {Value(function(w15890, "", 1, {g_90214}, 2))}; invoke(t227897, NM(8), SITE(144438), t227898, uint32_t(1)); }); })));
}
// landOf2 137938
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value l_90425 = c[0]; 
return (truthy(({ const Value t228610 = G.LANDS4_4183; ({ const Value t228611[] = {l_90425}; invoke(t228610, NM(249), SITE(145146), t228611, uint32_t(1)); }); })) ? l_90425 : ({ const Value t228609 = element(G.ALSO_4184, l_90425); truthy(t228609) ? t228609 : TX(12); }));
}
// function 138535
Value w16006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_90650 = c.fn->held_()[0];  Value x_90653 = c[0]; 
if (!truthy(x_90653)) {
(void)({ const Value t229515 = get(self, NM(2778), SITE(145993)); ({ const Value t229516[] = {id_90650}; invoke(t229515, NM(476), SITE(145994), t229516, uint32_t(1)); }); });
}
return x_90653;
}
// G15 138938
Value f16038(Value n4_90824, double v_90825, double s2_90826, Value a2_90811) { if (missing(s2_90826)) s2_90826 = 0.5; 
return ({ const Value t230137 = get(n4_90824, NM(603), SITE(146612)); ({ const Value t230138[] = {Value(v_90825), a2_90811, Value(s2_90826)}; invoke(t230137, NM(3436), SITE(146613), t230138, uint32_t(3)); }); });
}
// F6 139242
Value f16074(Value type_90971, Value f3_90972, double q2_90973, double dB_90974, Value c2_90961) { if (missing(q2_90973)) q2_90973 = 0.7; if (missing(dB_90974)) dB_90974 = 0.0; 
Value b_90975 = ({ const Value t230564 = c2_90961; invoke(t230564, NM(3453), SITE(147019), nullptr, uint32_t(0)); });
(void)({ const Value t230565 = type_90971; set(b_90975, NM(68), t230565, SITE(147020)); t230565; });
(void)({ const Value t230566 = f3_90972; set(get(b_90975, NM(3454), SITE(147021)), NM(475), t230566, SITE(147022)); t230566; });
(void)({ const double t230567 = q2_90973; set(get(b_90975, NM(1135), SITE(147023)), NM(475), Value(t230567), SITE(147024)); t230567; });
(void)({ const double t230568 = dB_90974; set(get(b_90975, NM(603), SITE(147025)), NM(475), Value(t230568), SITE(147026)); t230568; });
return b_90975;
}
// function 139418
Value w16100(const Call& c) { (void)c;   const Value past_91051 = c.fn->held_()[0]; const double keep4_91052 = num(c.fn->held_()[1]);  Value c2_91066 = c[0]; 
return Value(!truthy(({ const Value t230763 = ({ const Value t230761 = past_91051; ({ const Value t230762[] = {Value(0.0), Value(keep4_91052)}; invoke(t230761, NM(197), SITE(147176), t230762, uint32_t(2)); }); }); ({ const Value t230764[] = {get(c2_91066, NM(1), SITE(147177))}; invoke(t230763, NM(249), SITE(147178), t230764, uint32_t(1)); }); })));
}
// act5 139717
Value f16154(Value pose3_91213, double s3_91214, Value has8_91215) { if (missing(has8_91215)) has8_91215 = TX(26); 
return made(SHAPE(2236), {pose3_91213, Value(s3_91214), has8_91215});
}
// constructor 142897
Value w16444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_92694 = c[0]; Value t235519 = c[1]; if (t235519.undef()) t235519 = Value(function(w16445, "get", 0, {}, 2)); Value get_92695 = t235519; 
(void)({ const Value t235520 = h4_92694; set(self, NM(167), t235520, SITE(151843)); t235520; });
(void)({ const Value t235521 = get_92695; set(self, NM(159), t235521, SITE(151844)); t235521; });
(void)({ const Value t235523 = ({ Obj* t235522 = object(1); copyInto(t235522, G.STD_4307); Value{t235522}; }); set(self, NM(41), t235523, SITE(151845)); t235523; });
(void)({ const Value t235524 = TX(1432); set(self, NM(367), t235524, SITE(151846)); t235524; });
(void)({ const double t235525 = 1.0; set(self, NM(461), Value(t235525), SITE(151847)); t235525; });
(void)({ const double t235526 = 0.06; set(self, NM(2029), Value(t235526), SITE(151848)); t235526; });
(void)({ const Value t235527 = Value(object()); set(self, NM(1181), t235527, SITE(151849)); t235527; });
(void)({ const Value t235528 = Value(object()); set(self, NM(150), t235528, SITE(151850)); t235528; });
(void)({ const Value t235529 = Value(object()); set(self, NM(438), t235529, SITE(151851)); t235529; });
(void)({ const Value t235530 = made(SHAPE(2290), {Value(true), Value(true)}); set(self, NM(3637), t235530, SITE(151852)); t235530; });
(void)({ const double t235531 = 0.0; set(self, NM(3638), Value(t235531), SITE(151853)); t235531; });
return self;
}
// hit 143833
Value w16505(const Call& c) { (void)c;     Value s2_92838 = c[0]; Value p_92839 = c[1]; 
return Value(less(Value(f4648(s2_92838)), p_92839, 0));
}
// whose 143956
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value i_92875 = c[0]; Value f3_92876 = c[1]; 
return (truthy(({ const Value t236017 = listed({TX(2595), TX(2596)}); ({ const Value t236018[] = {get(element(G.FAULTS_4360, f3_92876), NM(1736), SITE(152246))}; invoke(t236017, NM(249), SITE(152247), t236018, uint32_t(1)); }); })) ? ({ const Value t236015[] = {i_92875}; call(G.engineOf_161, undefined, t236015, uint32_t(1)); }) : ({ const Value t236016[] = {i_92875}; call(G.bodyOf_160, undefined, t236016, uint32_t(1)); }));
}
// function 144266
Value w16583(const Call& c) { (void)c;     Value h4_93006 = c[0]; 
return ({ const bool t236241 = less(get(h4_93006, NM(97), SITE(152417)), Value(0.0), 1); !t236241 ? Value(t236241) : get(h4_93006, NM(18), SITE(152418)); });
}
// wayOf 144329
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value km_93043 = c[0]; 
return Value(Jmax(num(km_93043), ({ double t236358 = G.EVENINGKM_4464; Jmin(t236358, (num(km_93043) * G.STAND3_4465)); })));
}
// ok 144685
Value w16662(const Call& c) { (void)c;     Value s2_93104 = c[0]; 
return ({ const Value t236451 = get(s2_93104, NM(1375), SITE(152572)); ({ const Value t236452[] = {Value(function(w16663, "", 1, {s2_93104}, 2))}; invoke(t236451, NM(8), SITE(152573), t236452, uint32_t(1)); }); });
}
// title 144693
Value w16693(const Call& c) { (void)c;      
return TX(13957);
}
// repay 145214
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93315 = c[0]; Value v_93316 = c[1]; 
(void)({ const Value t237183[] = {s2_93315}; call(G.free2_4494, undefined, t237183, uint32_t(1)); });
(void)({ const Value t237184[] = {get(s2_93315, NM(1887), SITE(153082)), TX(14062)}; call(G.need2_4493, undefined, t237184, uint32_t(2)); });
(void)(v_93316 = Value(({ double t237185 = num(v_93316); Jmin(t237185, std::ceil(num(get(get(s2_93315, NM(1887), SITE(153083)), NM(37), SITE(153084))))); })));
(void)({ const Value t237186[] = {s2_93315, v_93316}; call(G.cash_4496, undefined, t237186, uint32_t(2)); });
(void)f4660(s2_93315, Value((-num(v_93316))), TX(2817));
(void)({ const Value t237187 = get(s2_93315, NM(1887), SITE(153085)); const Value t237189 = get(t237187, NM(37), SITE(153086)); const double t237190 = (num(t237189) - num(v_93316)); set(t237187, NM(37), Value(t237190), SITE(153087)); t237190; });
if (less(get(get(s2_93315, NM(1887), SITE(153088)), NM(37), SITE(153089)), Value(0.0), 2)) {
{
(void)({ const Value t237191 = null; set(s2_93315, NM(1887), t237191, SITE(153090)); t237191; });
(void)({ const Value t237192[] = {s2_93315, TX(14063), TX(2630)}; call(G.note_4400, undefined, t237192, uint32_t(3)); });
}
}
return undefined;
}
// function 146654
Value w16865(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_93530 = c.fn->held_()[0]; const Value s2_93531 = c.fn->held_()[1];  Value v_93533 = c[0]; 
return ({ const Value t237897[] = {(truthy(get(q2_93530, NM(890), SITE(153757))) ? v_93533 : ({ const Value t237898[] = {s2_93531, v_93533}; call(G.pays_4544, undefined, t237898, uint32_t(2)); }))}; call(G.money_4333, undefined, t237897, uint32_t(1)); });
}
// function 146659
Value w16868(const Call& c) { (void)c;     Value x_93541 = c[0]; 
return get(x_93541, NM(529), SITE(153879));
}
// function 146746
Value w16914(const Call& c) { Globals& G = *now_; (void)c;     const Value t238470 = listOf(c[0]); Value k_93644 = element(t238470, 0.0); Value v_93645 = element(t238470, 1.0); 
return listed({({ const Value t238471[] = {k_93644}; call(G.cap2_4397, undefined, t238471, uint32_t(1)); }), ({ const Value t238472[] = {v_93645}; call(G.plus_4402, undefined, t238472, uint32_t(1)); })});
}
// par 146835
Value w16995(const Call& c) { Globals& G = *now_; (void)c;     Value i_93782 = c[0]; 
return element(get(element(G.T3_4349, i_93782), NM(1811), SITE(155001)), 2.0);
}
// function 147170
Value w17053(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_93952 = c.fn->held_()[0]; const Value S37_93951 = c.fn->held_()[1]; const Value car3_93948 = c.fn->held_()[2]; const Value broke_93949 = c.fn->held_()[3];   
Value t2_93955 = get(host4_93952, NM(919), SITE(155710));
if ((({ Value t239596 = get(S37_93951, NM(2210), SITE(155711)); equal(t239596, get(car3_93948, NM(92), SITE(155712))); }) && (less(get(t2_93955, NM(1817), SITE(155713)), Value(0.0), 2) || less(get(t2_93955, NM(1837), SITE(155714)), Value(0.0), 2)))) {
{
(void)({ const Value t239597[] = {get(self, NM(179), SITE(155716))}; call(global(NM(2228), SITE(155715)), undefined, t239597, uint32_t(1)); });
(void)({ const Value t239598[] = {Value(function(w17054, "", 0, {S37_93951, broke_93949}, 2)), Value(2600.0)}; call(global(NM(1011), SITE(155717)), undefined, t239598, uint32_t(2)); });
}
}
return undefined;
}
// function 147722
Value w17079(const Call& c) { (void)c;   const Value c2_93974 = c.fn->held_()[0];  Value p_93975 = c[0]; 
return ({ Value t239639 = get(c2_93974, NM(64), SITE(155753)); f4888(p_93975, Value(1.3), Value(0.95), t239639, get(c2_93974, NM(104), SITE(155754)), TX(2693)); });
}
// function 147783
Value w17097(const Call& c) { (void)c;     Value c2_94015 = c[0]; 
return ({ const Value t239733 = c2_94015; ({ const Value t239734[] = {TX(3524), Value(function(w17098, "", 1, {c2_94015}, 2))}; invoke(t239733, NM(2107), SITE(155852), t239734, uint32_t(2)); }); });
}
// function 148224
Value w17146(const Call& c) { (void)c;     Value c2_94189 = c[0]; 
return ({ const Value t240198 = get(c2_94189, NM(1471), SITE(156304)); ({ const Value t240199[] = {get(c2_94189, NM(0), SITE(156305))}; invoke(t240198, NM(2490), SITE(156306), t240199, uint32_t(1)); }); });
}
// function 148757
Value w17253(const Call& c) { (void)c;   const Value s2_94367 = c.fn->held_()[0];  Value p2_94370 = c[0]; 
(void)({ const Value t240644 = p2_94370; ({ const Value t240645[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14735)}; invoke(t240644, NM(108), SITE(156639), t240645, uint32_t(5)); }); });
(void)({ const Value t240646 = p2_94370; ({ const Value t240647[] = {get(s2_94367, NM(1761), SITE(156640)), Value(0.0), Value((-0.012)), Value(0.045), TX(4044)}; invoke(t240646, NM(104), SITE(156641), t240647, uint32_t(5)); }); });
return undefined;
}
// function 149024
Value w17262(const Call& c) { (void)c;     Value p2_94405 = c[0]; 
(void)({ const Value t240709 = p2_94405; ({ const Value t240710[] = {TX(14757), TX(3737), TX(14758), Value(0.014)}; invoke(t240709, NM(766), SITE(156678), t240710, uint32_t(4)); }); });
(void)({ const Value t240711 = p2_94405; ({ const Value t240712[] = {TX(14759), Value(0.0), TX(3737), Value(0.05)}; invoke(t240711, NM(766), SITE(156679), t240712, uint32_t(4)); }); });
(void)({ const Value t240713 = p2_94405; ({ const Value t240714[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14760), Value(1.0)}; invoke(t240713, NM(108), SITE(156680), t240714, uint32_t(6)); }); });
(void)({ const Value t240715 = p2_94405; ({ const Value t240716[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2406)}; invoke(t240715, NM(108), SITE(156681), t240716, uint32_t(5)); }); });
(void)({ const Value t240717 = p2_94405; ({ const Value t240718[] = {TX(14761), Value((-0.19)), Value(0.012), Value(0.024), TX(14762)}; invoke(t240717, NM(104), SITE(156682), t240718, uint32_t(5)); }); });
(void)({ const Value t240719 = p2_94405; ({ const Value t240720[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14763), Value(1.0), Value(0.01)}; invoke(t240719, NM(108), SITE(156683), t240720, uint32_t(7)); }); });
(void)({ const Value t240721 = p2_94405; ({ const Value t240722[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3733)}; invoke(t240721, NM(108), SITE(156684), t240722, uint32_t(5)); }); });
(void)({ const Value t240723 = p2_94405; ({ const Value t240724[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3746)}; invoke(t240723, NM(108), SITE(156685), t240724, uint32_t(5)); }); });
(void)({ const Value t240725 = p2_94405; ({ const Value t240726[] = {Value(0.13), Value(0.035), Value(0.012), TX(1643)}; invoke(t240725, NM(94), SITE(156686), t240726, uint32_t(4)); }); });
(void)({ const Value t240727 = p2_94405; ({ const Value t240728[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2406), TX(3813), Value(0.008)}; invoke(t240727, NM(108), SITE(156687), t240728, uint32_t(7)); }); });
(void)({ const Value t240729 = p2_94405; ({ const Value t240730[] = {TX(7977), Value(0.055), Value(0.158), Value(0.016), TX(3569)}; invoke(t240729, NM(104), SITE(156688), t240730, uint32_t(5)); }); });
return undefined;
}
// function 149040
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94410 = c[0]; 
for (Walk t240742(listed({Value((-1.12)), Value(1.16)})); t240742.next();) { Value a2_94411 = t240742.now();
{
(void)({ const Value t240743 = p3_94410; ({ const Value t240744[] = {a2_94411, Value(0.27), Value(0.27), TX(5948)}; invoke(t240743, NM(94), SITE(156699), t240744, uint32_t(4)); }); });
(void)({ const Value t240745 = p3_94410; ({ const Value t240746[] = {a2_94411, Value(0.27), Value(0.14), TX(1618)}; invoke(t240745, NM(94), SITE(156700), t240746, uint32_t(4)); }); });
}
}
(void)({ const Value t240747 = p3_94410; ({ const Value t240748[] = {TX(14765), ({ const Value t240749 = p3_94410; ({ const Value t240750[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(14729)}), listed({Value(1.0), TX(14766)})}; invoke(t240749, NM(201), SITE(156701), t240750, uint32_t(6)); }); })}; invoke(t240747, NM(766), SITE(156702), t240748, uint32_t(2)); }); });
(void)({ const Value t240751[] = {p3_94410, listed({TX(14767), TX(14768), TX(14769), TX(14770), TX(14771)})}; call(G.folds_4659, undefined, t240751, uint32_t(2)); });
(void)({ const Value t240752 = p3_94410; ({ const Value t240753[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(14735)}; invoke(t240752, NM(108), SITE(156703), t240753, uint32_t(5)); }); });
(void)({ const Value t240754 = p3_94410; ({ const Value t240755[] = {TX(14772), Value(0.01), Value(0.545), Value(0.085), TX(4044)}; invoke(t240754, NM(104), SITE(156704), t240755, uint32_t(5)); }); });
return undefined;
}
// function 149281
Value w17312(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_94533 = c.fn->held_()[0]; const Value a2_94534 = c.fn->held_()[1]; const Value t_94535 = c.fn->held_()[2]; const Value pull2_94536 = c.fn->held_()[3]; const Value side7_94537 = c.fn->held_()[4];  Value p2_94538 = c[0]; 
return ({ const Value t241061[] = {p2_94538, hook_94533, a2_94534, t_94535, pull2_94536, side7_94537}; call(G.blockAt_4678, undefined, t241061, uint32_t(6)); });
}
// extras 149667
Value w17421(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4716;
}
// function 150771
Value w17513(const Call& c) { (void)c;   const Value d_94935 = c.fn->held_()[0];  Value p3_94954 = c[0]; 
(void)({ const Value t242241 = p3_94954; ({ const Value t242242[] = {TX(14953), f17508(listed({Value(110.0), Value(100.0), Value(54.0)}), d_94935)}; invoke(t242241, NM(766), SITE(157801), t242242, uint32_t(2)); }); });
(void)({ const Value t242243 = p3_94954; ({ const Value t242244[] = {Value(0.064), Value(0.015), Value(0.014), f17508(listed({Value(140.0), Value(140.0), Value(90.0)}), d_94935), Value(0.0)}; invoke(t242243, NM(94), SITE(157802), t242244, uint32_t(5)); }); });
(void)({ const Value t242245 = p3_94954; ({ const Value t242246[] = {TX(1721), Value(0.0), Value(0.008), Value(0.035), TX(3922)}; invoke(t242245, NM(104), SITE(157803), t242246, uint32_t(5)); }); });
return undefined;
}
// things18 150900
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_95039 = c[0]; 
Value V3_95040 = get(shop2_95039, NM(2101), SITE(158005)); Value P14_95041 = get(shop2_95039, NM(424), SITE(158006));
if (truthy(get(P14_95041, NM(904), SITE(158007)))) {
return Value(array());
}
return listed({(truthy(({ const Value t242455[] = {get(P14_95041, NM(186), SITE(158020)), TX(3942)}; call(G.has7_4737, undefined, t242455, uint32_t(2)); })) ? made(SHAPE(2414), {TX(1324), ({ const Value t242447 = V3_95040; ({ const Value t242448[] = {Value((num(get(P14_95041, NM(110), SITE(158008))) - 1.78))}; invoke(t242447, NM(90), SITE(158009), t242448, uint32_t(1)); }); }), Value(({ Value t242450 = get(V3_95040, NM(67), SITE(158010)); (num(t242450) - ({ double t242449 = (G.HIGH7_4729 - 0.0); (t242449 * num(get(V3_95040, NM(117), SITE(158011)))); })); })), Value((1.26 * num(get(V3_95040, NM(117), SITE(158012))))), Value((0.2 * num(get(V3_95040, NM(117), SITE(158013)))))}) : made(SHAPE(2414), {TX(1324), ({ const Value t242451 = V3_95040; ({ const Value t242452[] = {Value((num(get(P14_95041, NM(225), SITE(158014))) - 0.12))}; invoke(t242451, NM(90), SITE(158015), t242452, uint32_t(1)); }); }), Value(({ Value t242454 = get(V3_95040, NM(67), SITE(158016)); (num(t242454) - ({ double t242453 = G.HIGH7_4729; (t242453 * num(get(V3_95040, NM(117), SITE(158017)))); })); })), Value((0.28 * num(get(V3_95040, NM(117), SITE(158018))))), Value((0.6 * num(get(V3_95040, NM(117), SITE(158019)))))})), made(SHAPE(2414), {TX(619), ({ const Value t242456 = V3_95040; ({ const Value t242457[] = {Value((num(get(P14_95041, NM(110), SITE(158021))) - 1.55))}; invoke(t242456, NM(90), SITE(158022), t242457, uint32_t(1)); }); }), ({ Value t242458 = get(V3_95040, NM(33), SITE(158023)); add(t242458, Value((0.14 * num(get(V3_95040, NM(117), SITE(158024)))))); }), Value((0.9 * num(get(V3_95040, NM(117), SITE(158025))))), Value((0.34 * num(get(V3_95040, NM(117), SITE(158026)))))})});
}
// eased 152070
Value w17735(const Call& c) { (void)c;     Value d_95523 = c[0]; 
return Value((equal(get(d_95523, NM(117), SITE(158783)), TX(1275)) || equal(get(d_95523, NM(117), SITE(158784)), TX(4139))));
}
// rgb7 152292
Value w17740(const Call& c) { (void)c;     Value c2_95534 = c[0]; 
return ({ const Value t243760 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t243761[] = {Value(function(w17741, "", 1, {c2_95534}, 2))}; invoke(t243760, NM(41), SITE(158791), t243761, uint32_t(1)); }); });
}
// function 153407
Value w17842(const Call& c) { (void)c;     Value p2_95823 = c[0]; 
return ({ const Value t244335 = p2_95823; ({ const Value t244336[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244335, NM(289), SITE(159251), t244336, uint32_t(3)); }); });
}
// takes 153983
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value I2_96058 = c[0]; Value k_96059 = c[1]; 
return (truthy(element(G.NAMES12_4891, k_96059)) ? ({ const Value t244972 = element(G.NAMES12_4891, k_96059); ({ const Value t244973[] = {Value(function(w17940, "", 1, {I2_96058}, 2))}; invoke(t244972, NM(4), SITE(159790), t244973, uint32_t(1)); }); }) : ({ const Value t244976 = ({ const Value t244974 = global(NM(2), SITE(159791)); ({ const Value t244975[] = {I2_96058}; invoke(t244974, NM(421), SITE(159792), t244975, uint32_t(1)); }); }); ({ const Value t244977[] = {Value(function(w17941, "", 1, {k_96059}, 2))}; invoke(t244976, NM(4), SITE(159793), t244977, uint32_t(1)); }); }));
}
// function 154391
Value w17994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t245591 = listOf(c[0]); Value t_96220 = element(t245591, 0.0); Value w_96221 = element(t245591, 1.0); Value when_96222 = element(t245591, 2.0); 
return listed({t_96220, w_96221, (truthy(element(G.BY_4852, when_96222)) ? when_96222 : ({ Value t245594 = ({ const Value t245593 = get(self, NM(2376), SITE(160400)); Value t245592 = get(t245593, NM(1939), SITE(160398)); if (!truthy(t245592)) { t245592 = Value(object()); set(t245593, NM(1939), t245592, SITE(160399)); } t245592; }); f5520(t245594, w_96221, when_96222, get(get(self, NM(150), SITE(160401)), NM(97), SITE(160402)), undefined); }))});
}
// line 154514
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96263 = c[0]; Value id_96264 = c[1]; 
Value w_96265 = who4_96263; Value got_96266 = (truthy(element(G.BY_4852, id_96264)) ? id_96264 : ({ Value t245833 = ({ const Value t245832 = get(self, NM(2376), SITE(160626)); Value t245831 = get(t245832, NM(1939), SITE(160624)); if (!truthy(t245831)) { t245831 = Value(object()); set(t245832, NM(1939), t245831, SITE(160625)); } t245831; }); f5520(t245833, who4_96263, id_96264, get(get(self, NM(150), SITE(160627)), NM(97), SITE(160628)), undefined); }));
if (truthy(got_96266)) {
(void)({ const Value t245834 = self; ({ const Value t245835[] = {w_96265, got_96266}; invoke(t245834, NM(3742), SITE(160629), t245835, uint32_t(2)); }); });
}
return undefined;
}
// function 156147
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97086 = c[0]; 
(void)({ const Value t248056 = p2_97086; ({ const Value t248057[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t248056, NM(289), SITE(162490), t248057, uint32_t(4)); }); });
(void)({ const Value t248058[] = {p2_97086}; call(G.tractor_4987, undefined, t248058, uint32_t(1)); });
return undefined;
}
// still 157607
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t250191 = ({ Value t250188; t250188 = ({ const Value t250189 = get(self, NM(3339), SITE(164147)); const Value t250190 = get(t250189, NM(2262), SITE(164148)); if (t250190.none()) goto L250187; call(t250190, t250189, nullptr, uint32_t(0)); }); L250187: t250188; }); !t250191.none() ? t250191 : Value(2.0); })));
}
// function 157668
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_97924 = c.fn->held_()[0];   
return Value((num(till2_97924) - num(get(self, NM(104), SITE(164232)))));
}
// function 159211
Value w18712(const Call& c) { (void)c;      
return Value(0.0);
}
// function 159230
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98761 = c[0]; 
(void)({ const Value t252387[] = {p2_98761, Value(0.3)}; call(G.boxstand_1346, undefined, t252387, uint32_t(2)); });
return undefined;
}
// back 159854
Value w18832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(489), SITE(165848)), NM(81), SITE(165849)))) {
{
(void)({ const Value t253210 = get(self, NM(489), SITE(165850)); invoke(t253210, NM(812), SITE(165851), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(({ const bool t253212 = !truthy(get(self, NM(64), SITE(165852))); !t253212 ? Value(t253212) : ({ const Value t253211 = get(self, NM(3825), SITE(165853)); invoke(t253211, NM(3829), SITE(165854), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_99019 = ({ const Value t253213 = get(self, NM(298), SITE(165855)); ({ const Value t253214[] = {TX(15997)}; invoke(t253213, NM(2264), SITE(165856), t253214, uint32_t(1)); }); });
(void)({ Value t253216; t253216 = ({ const Value t253217 = b_99019; if (t253217.none()) goto L253215; invoke(t253217, NM(3827), SITE(165857), nullptr, uint32_t(0)); }); L253215: t253216; });
return Value(!!truthy(b_99019));
}
// function 160268
Value w18934(const Call& c) { (void)c;   const Value b_99235 = c.fn->held_()[0];  const Value t254100 = listOf(c[0]); Value v_99236 = element(t254100, 0.0); Value n3_99237 = element(t254100, 1.0); 
return glue({TX(16131), v_99236, TX(4476), (equal(v_99236, b_99235) ? TX(2376) : TX(26)), TX(13456), Value(equal(v_99236, b_99235)), TX(4440), n3_99237, TX(4477)});
}
// thumbs 160284
Value w18940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99248 = c[0]; Value c2_99249 = c[1]; Value shift_99250 = c[2]; 
double L2_99251 = (truthy(get(c2_99249, NM(37), SITE(166825))) ? 47.0 : 3.0); double R3_99252 = (truthy(get(c2_99249, NM(37), SITE(166826))) ? 3.0 : 47.0); Value on13_99253 = element(made(SHAPE(2624), {listed({TX(1423)}), listed({TX(562), TX(1346)}), listed({TX(1346), TX(2419)}), (truthy(shift_99250) ? listed({TX(562), TX(4558)}) : listed({TX(562)}))}), n3_99248); Value up6_99254 = (truthy(({ const Value t254119 = shift_99250; !truthy(t254119) ? t254119 : Value(!truthy(get(c2_99249, NM(183), SITE(166827)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_99255 = (truthy(shift_99250) ? (truthy(get(c2_99249, NM(183), SITE(166828))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_99256 = Value(function(w18941, "box10", 4, {on13_99253}, 2));
return glue({TX(16148), ({ const Value t254120[] = {Value(L2_99251), listed({Value(3.0), Value(10.0)}), TX(1423), (equal(n3_99248, TX(13536)) ? TX(4575) : TX(26))}; call(box10_99256, undefined, t254120, uint32_t(4)); }), (truthy(shift_99250) ? ({ const Value t254121[] = {Value(L2_99251), up6_99254, TX(4558), TX(4436)}; call(box10_99256, undefined, t254121, uint32_t(4)); }) : TX(26)), ({ const Value t254122[] = {Value(L2_99251), br_99255, TX(562), TX(4766)}; call(box10_99256, undefined, t254122, uint32_t(4)); }), ({ const Value t254123[] = {Value(R3_99252), listed({Value(3.0), Value(10.0)}), TX(1734), TX(26)}; call(box10_99256, undefined, t254123, uint32_t(4)); }), ({ const Value t254124[] = {Value(R3_99252), listed({Value(16.0), Value(34.0)}), TX(1346), TX(4592)}; call(box10_99256, undefined, t254124, uint32_t(4)); }), TX(4502)});
}
// aDown 161306
Value w19070(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5261 = (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5175, NM(1000), SITE(167662)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5261 == 4.0)) {
(void)({ const Value t254983[] = {Value(!less(get(get(G.host3_5156, NM(919), SITE(167663)), NM(1378), SITE(167664)), Value(0.0), 1))}; call(G.power_5260, undefined, t254983, uint32_t(1)); });
}
if ((G.holdA_5261 == 1.0)) {
{
if ((equal(get(get(G.host3_5156, NM(919), SITE(167665)), NM(57), SITE(167666)), Value(0.0)) && less(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t254984 = G.host3_5156; ({ const Value t254985[] = {TX(4568), made(SHAPE(58), {Value(1.0)})}; invoke(t254984, NM(2207), SITE(167667), t254985, uint32_t(2)); }); });
}
(void)({ const Value t254986 = G.host3_5156; ({ const Value t254987[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(1.0)})}; invoke(t254986, NM(2207), SITE(167668), t254987, uint32_t(2)); }); });
(void)({ const Value t254988 = G.pa_5157; ({ const Value t254989[] = {Value(0.0), Value(0.8), TX(13536)}; invoke(t254988, NM(947), SITE(167669), t254989, uint32_t(3)); }); });
}
}
if (((G.holdA_5261 == 3.0) && less(get(get(G.host3_5156, NM(919), SITE(167670)), NM(1777), SITE(167671)), Value(4.0), 1))) {
{
(void)(G.holdA_5261 = 5.0);
(void)call(G.handDown_5238, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5261 == 3.0) && !equal(get(G.S36_5175, NM(1000), SITE(167672)), TX(15)))) {
(void)({ const Value t254990[] = {Value(false)}; call(G.power_5260, undefined, t254990, uint32_t(1)); });
}
}
return undefined;
}
// down4 161339
Value w19079(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t255011 = true; set(G.S36_5175, NM(1685), Value(t255011), SITE(167691)); t255011; });
(void)({ const Value t255012 = G.host3_5156; ({ const Value t255013[] = {TX(4568), made(SHAPE(58), {Value((-1.0))})}; invoke(t255012, NM(2207), SITE(167692), t255013, uint32_t(2)); }); });
return undefined;
}
// bUp 161350
Value w19084(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t255027 = G.cranking_5266; !truthy(t255027) ? t255027 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t255028[] = {Value(false)}; call(G.crank6_5267, undefined, t255028, uint32_t(1)); });
}
if (truthy(G.spraying_5221)) {
(void)f5682(Value(false));
}
return undefined;
}
// tiltNow 161633
static Sleeper g19131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_99479 = get(G.tilt_5303, NM(499), SITE(167887)); Value now3_99480 = (co_await Wait{({ const Value t255198 = G.tilt_5303; ({ const Value t255199[] = {Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(167888)), NM(2835), SITE(167889))))}; invoke(t255198, NM(162), SITE(167890), t255199, uint32_t(1)); }); })});
if (truthy(({ const Value t255201 = ({ const bool t255200 = !equal(now3_99480, was_99479); !t255200 ? Value(t255200) : element(G.TILTED_5302, now3_99480); }); !truthy(t255201) ? t255201 : G.sheet8_5305; }))) {
{
(void)({ const Value t255202 = G.shown2_5309; ({ const Value t255203[] = {TX(16327)}; invoke(t255202, NM(437), SITE(167891), t255203, uint32_t(1)); }); });
(void)({ const Value t255204[] = {(equal(now3_99480, TX(2627)) ? TX(16328) : TX(16329)), TX(4605), Value(4000.0)}; call(G.say3_6436, undefined, t255204, uint32_t(3)); });
}
}
if (equal(G.sheet8_5305, TX(16330))) {
(void)f5690(G.sheet8_5305, Value(true));
}
co_return undefined;
}
Value w19131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162061
Value w19247(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t255965 = G.sheet8_5305; !truthy(t255965) ? t255965 : Value(!equal(G.sheet8_5305, TX(4463))); })) ? f5690(G.sheet8_5305, undefined) : f5690(G.last5_5306, undefined));
}
// aid 162153
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99645 = c[0]; 
return ({ const Value t255983[] = {a2_99645}; call(G.helped_5217, undefined, t255983, uint32_t(1)); });
}
// function 163089
Value w19375(const Call& c) { (void)c;     Value b_99744 = c[0]; 
return ({ const Value t256390 = Value(function(w19376, "", 0, {b_99744}, 2)); set(b_99744, NM(3355), t256390, SITE(168984)); t256390; });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f43, "townfolk.js:63 leg3"},
{(const void*)w110, "germanykit.js:24 panes"},
{(const void*)f199, "alpsview.js:14 X"},
{(const void*)f220, "alpsview.js:179 strip4"},
{(const void*)w248, "germanyland.js:114 function"},
{(const void*)w287, "road.js:123 function"},
{(const void*)f300, "road.js:138 again3"},
{(const void*)w332, "road.js:26 function"},
{(const void*)w358, "road.js:49 function"},
{(const void*)f367, "road.js:162 chapter2"},
{(const void*)w459, "roadcars.js:166 function"},
{(const void*)w510, "figure.js:167 function"},
{(const void*)f609, "fauna.js:101 limb2"},
{(const void*)w676, "wildkin.js:55 function"},
{(const void*)f691, "wildkin.js:132 ear"},
{(const void*)f777, "roadstop.js:43 shopCard"},
{(const void*)f793, "roadstop.js:189 P14"},
{(const void*)w839, "restplace.js:71 function"},
{(const void*)w913, "stationlocal.js:85 n"},
{(const void*)w944, "stationlocal.js:109 function"},
{(const void*)g949, "stationlocal.js:111 function"}, {(const void*)w949, "stationlocal.js:111 function"},
{(const void*)w1169, "stationwild.js:60 function"},
{(const void*)g1277, "stationmoonrest.js:9 lob"}, {(const void*)w1277, "stationmoonrest.js:9 lob"},
{(const void*)g1296, "stationmoonrest.js:31 function"}, {(const void*)w1296, "stationmoonrest.js:31 function"},
{(const void*)f1431, "stationway.js:44 hit2"},
{(const void*)w1547, "carart.js:1234 function"},
{(const void*)w1755, "roadcut.js:30 function"},
{(const void*)f1927, "roadview.js:210 tan"}, {(const void*)w1927, "roadview.js:210 tan"},
{(const void*)f1932, "roadview.js:223 r"},
{(const void*)f2083, "roadview.js:585 w2"},
{(const void*)w2150, "roadview.js:718 function"},
{(const void*)w2179, "roadview.js:179 function"},
{(const void*)w2254, "roadview.js:671 function"},
{(const void*)w2256, "roadview.js:676 tone"},
{(const void*)w2282, "roadview.js:773 function"},
{(const void*)w2288, "alpsvillage.js:34 function"},
{(const void*)w2367, "nevadaview.js:314 function"},
{(const void*)f2384, "nevadaland.js:46 crust"},
{(const void*)w2515, "africahouses.js:20 function"},
{(const void*)f2571, "africaview.js:130 G15"},
{(const void*)f2807, "floridaview.js:84 oldbridge"},
{(const void*)f2829, "floridaview.js:302 at14"},
{(const void*)w3012, "mooncity.js:108 function"},
{(const void*)f3026, "mooncity.js:115 cyclists"},
{(const void*)w3139, "mooncity.js:247 mixc"},
{(const void*)w3170, "moonsky.js:80 function"},
{(const void*)f3174, "moonlockview.js:37 lockWalls"},
{(const void*)f3274, "dreamview.js:171 house5"},
{(const void*)f3336, "japantokyo.js:55 skyline4"},
{(const void*)f3424, "japantokyo.js:211 bed2"},
{(const void*)w3461, "japantowns.js:30 function"},
{(const void*)w3566, "mould.js:20 fillText"},
{(const void*)f3576, "stamps.js:64 leaf4"},
{(const void*)w3584, "coarse.js:23 function"},
{(const void*)f3585, "coarse.js:27 slopes"},
{(const void*)f3608, "coarse.js:75 pick7"},
{(const void*)f3691, "fans.js:13 P14"},
{(const void*)w3714, "sites.js:160 function"},
{(const void*)w3912, "houses.js:28 body"},
{(const void*)f3961, "meet.js:16 arena"}, {(const void*)w3961, "meet.js:16 arena"},
{(const void*)f4035, "tokyo.js:36 up6"}, {(const void*)w4035, "tokyo.js:36 up6"},
{(const void*)w4067, "wetland.js:12 e"},
{(const void*)w4147, "solid.js:19 fine"},
{(const void*)f4149, "solid.js:19 a2"},
{(const void*)f4183, "solid.js:49 paint4"},
{(const void*)w4192, "solid.js:57 function"},
{(const void*)w4462, "crash.js:143 function"},
{(const void*)f4522, "pad.js:66 nearest"},
{(const void*)w4622, "builder.js:56 dream"},
{(const void*)w4626, "builder.js:59 function"},
{(const void*)w4627, "builder.js:59 function"},
{(const void*)w4700, "career.js:343 phorn"},
{(const void*)f4794, "career.js:734 wearRun"},
{(const void*)w4965, "shopmarta.js:13 function"},
{(const void*)w5056, "shopollie.js:89 function"},
{(const void*)w5066, "shopollie.js:94 function"},
{(const void*)w5156, "shophome.js:55 function"},
{(const void*)w5262, "shopshed.js:165 function"},
{(const void*)w5376, "shopshed.js:285 at"},
{(const void*)f5422, "shopacts.js:20 on52"},
{(const void*)f5515, "shopacts.js:175 make5"},
{(const void*)w5605, "shopbig.js:34 fx"},
{(const void*)f5670, "main.js:172 slip2"},
{(const void*)f5704, "main.js:418 callCareer"}, {(const void*)w5704, "main.js:418 callCareer"},
{(const void*)f5724, "shim.js:2 no"}, {(const void*)w5724, "shim.js:2 no"},
{(const void*)w5910, "draw.js:128 function"},
{(const void*)w6014, "dials2.js:82 live"},
{(const void*)w6074, "dials2.js:251 back"},
{(const void*)w6088, "dials2.js:287 back"},
{(const void*)w6093, "dials2.js:302 back"},
{(const void*)w6119, "dials2.js:358 function"},
{(const void*)w6343, "dials.js:374 X"},
{(const void*)w6383, "dials.js:415 function"},
{(const void*)f6404, "dials.js:481 fits3"},
{(const void*)w6425, "trains.js:8 n"},
{(const void*)w6520, "germanyview.js:6 function"},
{(const void*)w6523, "germanyview.js:6 box"},
{(const void*)w6550, "germanyview.js:88 function"},
{(const void*)f6556, "germanyview.js:91 lo"},
{(const void*)w6577, "germanchurches.js:11 function"},
{(const void*)w6598, "germanchurches.js:62 function"},
{(const void*)w6602, "germanydom.js:7 bank"},
{(const void*)w6799, "germanysights.js:77 hopbarn"},
{(const void*)w6837, "germanysights.js:137 farmstead"},
{(const void*)w6847, "germanysights.js:161 function"},
{(const void*)w6895, "germanyland.js:57 function"},
{(const void*)w6989, "germanylittles.js:56 brassband"},
{(const void*)w7010, "germanylittles.js:94 lookout"},
{(const void*)w7070, "roadfine.js:56 limb"},
{(const void*)w7071, "roadcars.js:5 P2"},
{(const void*)w7122, "roadhorn.js:63 do"},
{(const void*)w7179, "roadfast.js:78 function"},
{(const void*)w7223, "roadknown.js:11 pay"},
{(const void*)w7237, "roadsolid.js:52 function"},
{(const void*)w7240, "roadroom.js:10 constructor"},
{(const void*)w7313, "traffic.js:16 rnd"},
{(const void*)w7325, "traffic.js:28 room"},
{(const void*)w7358, "figure.js:5 mix3"},
{(const void*)w7423, "figure.js:72 up"},
{(const void*)w7441, "figure.js:90 selfie"},
{(const void*)w7493, "fauna.js:11 function"},
{(const void*)w7733, "restplace.js:30 function"},
{(const void*)g7753, "stationlocal.js:23 function"}, {(const void*)w7753, "stationlocal.js:23 function"},
{(const void*)w7793, "stationmoonrest.js:7 group3"},
{(const void*)g7803, "stationplays.js:71 function"}, {(const void*)w7803, "stationplays.js:71 function"},
{(const void*)w7930, "stationlife.js:73 pick"},
{(const void*)w7940, "stationlife.js:94 leave"},
{(const void*)w7980, "stationlife.js:137 run"},
{(const void*)w7998, "stationlife.js:157 function"},
{(const void*)w8000, "stationlife.js:162 cap"},
{(const void*)w8020, "stationlife.js:176 function"},
{(const void*)w8085, "stationlife.js:252 stream"},
{(const void*)w8111, "stationlife.js:256 sign"},
{(const void*)w8190, "roadherd.js:61 pieces"},
{(const void*)w8238, "paint.js:91 paintOf2"},
{(const void*)w8356, "shopthings.js:1 lying"},
{(const void*)w8386, "roadage.js:49 function"},
{(const void*)w8587, "weather.js:59 news"},
{(const void*)w8728, "weatherview.js:83 function"},
{(const void*)f8880, "shopwrecks.js:67 turn4"},
{(const void*)w8895, "shopwrecks.js:83 plan"},
{(const void*)w8953, "skytable.js:5 un"},
{(const void*)w9073, "alpssights.js:6 across"},
{(const void*)w9094, "alpssights.js:39 grandhotel"},
{(const void*)w9207, "alpsland.js:18 single"},
{(const void*)w9224, "alpsland.js:34 function"},
{(const void*)w9339, "alps.js:65 larch"},
{(const void*)w9341, "alps.js:69 loads"},
{(const void*)w9383, "nevadaview.js:38 creosote"},
{(const void*)w9399, "nevadaview.js:90 dusk"},
{(const void*)w9436, "nevadaview.js:229 function"},
{(const void*)w9539, "nevadaland.js:28 function"},
{(const void*)w9557, "nevadaland.js:98 lightLine"},
{(const void*)w9617, "nevadacanyon.js:14 rim"},
{(const void*)w9714, "nevadasights.js:92 speedboats"},
{(const void*)w9839, "nevadalittles.js:78 showgirls"},
{(const void*)w9852, "nevadalittles.js:94 gardeners"},
{(const void*)w9894, "nevadalittles.js:138 function"},
{(const void*)w9924, "nevadalittles.js:176 beehives"},
{(const void*)f9987, "nevadacity.js:110 h4"},
{(const void*)w10032, "africaplants.js:17 camel"},
{(const void*)f10043, "africaplants.js:23 h4"},
{(const void*)w10074, "africaplants.js:32 papyrus"},
{(const void*)f10264, "africaview.js:63 top2"},
{(const void*)w10270, "africaview.js:68 function"},
{(const void*)f10289, "africaview.js:154 r"},
{(const void*)w10368, "africamarket.js:35 function"},
{(const void*)w10372, "africamarket.js:38 function"},
{(const void*)w10579, "asiaplaces.js:23 cones"},
{(const void*)w10696, "africaplaces.js:24 function"},
{(const void*)w10878, "asiabazaar.js:10 table7"},
{(const void*)w10906, "asiabazaar.js:34 function"},
{(const void*)w11027, "floridaview.js:63 either"},
{(const void*)w11178, "floridaview.js:350 shop"},
{(const void*)w11210, "floridaplaces.js:40 springs"},
{(const void*)w11303, "floridaplaces.js:229 assembly"},
{(const void*)w11325, "floridaplaces.js:245 function"},
{(const void*)w11328, "floridaplaces.js:251 pace3"},
{(const void*)w11329, "floridaplaces.js:251 faded2"},
{(const void*)w11357, "floridaplaces.js:284 function"},
{(const void*)w11380, "floridacity.js:25 small6"},
{(const void*)w11475, "moonlock.js:25 roomAt"},
{(const void*)w11507, "moonplace.js:48 massifAt"},
{(const void*)w11533, "moonstamp.js:56 terrace"},
{(const void*)w11626, "moontown.js:89 chess"},
{(const void*)w11681, "mooncity.js:24 function"},
{(const void*)w11690, "mooncity.js:88 BENCH"},
{(const void*)w11894, "dreamview.js:122 bigdome"},
{(const void*)w11953, "japankit.js:16 ginkgo"},
{(const void*)w12006, "japankit.js:99 susuki"},
{(const void*)w12097, "japansights.js:12 trees"},
{(const void*)w12172, "japanplaces.js:78 function"},
{(const void*)w12186, "japanplaces.js:97 function"},
{(const void*)w12191, "japanroad.js:6 solid2"},
{(const void*)w12257, "japanlittles.js:84 salarymen"},
{(const void*)w12466, "gallery.js:6 function"},
{(const void*)w12695, "moon.js:50 bore"},
{(const void*)w12737, "moon.js:79 function"},
{(const void*)w12789, "moon.js:121 function"},
{(const void*)w12826, "moon.js:145 belt"},
{(const void*)w12866, "moon.js:154 pond"},
{(const void*)w12916, "moon.js:220 constructor"},
{(const void*)w13125, "scene.js:90 function"},
{(const void*)w13156, "scene.js:103 function"},
{(const void*)f13223, "scene.js:165 X_"},
{(const void*)f13286, "scene.js:245 foot7"},
{(const void*)w13294, "scene.js:259 throws"},
{(const void*)w13312, "scene.js:281 function"},
{(const void*)w13403, "traffic.js:14 function"},
{(const void*)w13424, "traffic.js:82 lid"},
{(const void*)w13473, "traffic.js:182 nose"},
{(const void*)w13535, "traffic.js:284 back"},
{(const void*)w13542, "traffic.js:289 function"},
{(const void*)w13573, "traffic.js:351 deck3"},
{(const void*)w13580, "traffic.js:360 nose"},
{(const void*)w13603, "traffic.js:411 nose"},
{(const void*)w13620, "traffic.js:435 back"},
{(const void*)w13625, "traffic.js:445 stacks"},
{(const void*)w13638, "traffic.js:469 back"},
{(const void*)w13666, "traffic.js:509 lid"},
{(const void*)w13683, "traffic.js:542 flat7"},
{(const void*)w13734, "traffic.js:632 function"},
{(const void*)w13808, "eight.js:184 front"},
{(const void*)w13963, "young.js:701 front"},
{(const void*)w14007, "street.js:257 draw"},
{(const void*)w14030, "street.js:464 dash"},
{(const void*)w14040, "street.js:542 draw"},
{(const void*)w14091, "icons.js:370 draw"},
{(const void*)f14130, "cars3.js:55 T4"},
{(const void*)w14189, "cars2.js:148 rear"},
{(const void*)w14239, "groupc.js:148 rear"},
{(const void*)w14250, "hoods.js:11 fold"},
{(const void*)w14252, "hoods.js:15 slits"},
{(const void*)w14299, "hoods.js:84 draw"},
{(const void*)w14422, "mirror.js:22 paintSky"},
{(const void*)w14620, "view.js:66 function"},
{(const void*)w14671, "clocks.js:22 v"},
{(const void*)w14785, "room.js:27 function"},
{(const void*)w14787, "room.js:28 l"},
{(const void*)w14929, "cab.js:32 function"},
{(const void*)w14996, "scene.js:128 wave"},
{(const void*)w15119, "scene.js:564 fold"},
{(const void*)w15138, "scene.js:604 arm"},
{(const void*)w15180, "crash.js:80 stop"},
{(const void*)w15194, "crash.js:111 steam"},
{(const void*)w15203, "ride.js:5 able"},
{(const void*)w15357, "garage.js:69 naming"},
{(const void*)w15450, "crowd.js:250 quiet"},
{(const void*)w15547, "surroundlife.js:69 function"},
{(const void*)w15673, "surroundlife.js:199 function"},
{(const void*)w15681, "surroundlife.js:206 open7"},
{(const void*)w15690, "surroundlife.js:208 function"},
{(const void*)w15691, "surroundlife.js:209 function"},
{(const void*)w15889, "surround.js:222 function"},
{(const void*)w15938, "station.js:13 landOf2"},
{(const void*)w16006, "station.js:153 function"},
{(const void*)f16038, "station.js:217 G15"},
{(const void*)f16074, "radio.js:53 F6"},
{(const void*)w16100, "announcer.js:50 function"},
{(const void*)f16154, "stage.js:45 act5"},
{(const void*)w16444, "pad.js:26 constructor"},
{(const void*)w16505, "career.js:20 hit"},
{(const void*)w16518, "career.js:106 whose"},
{(const void*)w16583, "career.js:281 function"},
{(const void*)w16610, "career.js:325 wayOf"},
{(const void*)w16662, "career.js:458 ok"},
{(const void*)w16693, "career.js:466 title"},
{(const void*)w16766, "career.js:555 repay"},
{(const void*)w16865, "career.js:888 function"},
{(const void*)w16868, "career.js:891 function"},
{(const void*)w16914, "career.js:933 function"},
{(const void*)w16995, "career.js:973 par"},
{(const void*)w17053, "careerrun.js:108 function"},
{(const void*)w17079, "shoprudy.js:62 function"},
{(const void*)w17097, "shoprudy.js:70 function"},
{(const void*)w17146, "shopmarta.js:34 function"},
{(const void*)w17253, "shopollie.js:39 function"},
{(const void*)w17262, "shopollie.js:79 function"},
{(const void*)w17265, "shopollie.js:81 function"},
{(const void*)w17312, "shopollie.js:115 function"},
{(const void*)w17421, "shopdrive.js:1 extras"},
{(const void*)w17513, "shophome.js:81 function"},
{(const void*)w17550, "shophome.js:104 things18"},
{(const void*)w17735, "shopshed.js:244 eased"},
{(const void*)w17740, "shoppaint.js:8 rgb7"},
{(const void*)w17842, "shoplife.js:36 function"},
{(const void*)w17939, "shopsound.js:18 takes"},
{(const void*)w17994, "shop.js:30 function"},
{(const void*)w18013, "shop.js:50 line"},
{(const void*)w18287, "firstplaces.js:74 function"},
{(const void*)w18478, "tin.js:41 still"},
{(const void*)w18486, "tin.js:50 function"},
{(const void*)w18712, "weekcard.js:140 function"},
{(const void*)w18716, "weekcard.js:143 function"},
{(const void*)w18832, "careerview.js:80 back"},
{(const void*)w18934, "careerview.js:203 function"},
{(const void*)w18940, "careerview.js:215 thumbs"},
{(const void*)w19070, "main.js:240 aDown"},
{(const void*)w19079, "main.js:242 down4"},
{(const void*)w19084, "main.js:244 bUp"},
{(const void*)g19131, "main.js:290 tiltNow"}, {(const void*)w19131, "main.js:290 tiltNow"},
{(const void*)w19247, "main.js:387 function"},
{(const void*)w19258, "main.js:406 aid"},
{(const void*)w19375, "main.js:587 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
