#include "game.hpp"
// glows 10965
Value f111(Value q2_8452, Value soft9_8441) { 
Value f4_8453 = get(q2_8452, NM(27), SITE(815));
return ({ const bool t1155 = (!equal(Value(kindOf(f4_8453)), TX(130)) && !!truthy(f4_8453)); !t1155 ? Value(t1155) : ({ const Value t1154 = get(f4_8453, NM(245), SITE(816)); truthy(t1154) ? t1154 : ({ const Value t1152 = soft9_8441; ({ const Value t1153[] = {f4_8453}; invoke(t1152, NM(58), SITE(817), t1153, uint32_t(1)); }); }); }); });
}
Value w111(const Call& c) { (void)c; const Value soft9_8441 = c.fn->held_()[0]; return Value(f111(c[0], soft9_8441)); }
// function 10971
Value w113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_8441 = c.fn->held_()[0]; const Value add10_8456 = c.fn->held_()[1];  Value t_8457 = c[0]; Value q2_8458 = c[1]; 
if ((less(t_8457, Value(1.0), 3) && (equal(q2_8458, TX(131)) || less(element(({ const Value t1159[] = {q2_8458}; call(G.colourOf_468, undefined, t1159, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t1160 = soft9_8441; ({ const Value t1161[] = {self}; invoke(t1160, NM(246), SITE(822), t1161, uint32_t(1)); }); });
}
(void)({ const Value t1162 = add10_8456; ({ const Value t1163[] = {self, t_8457, q2_8458}; invoke(t1162, NM(242), SITE(823), t1163, uint32_t(3)); }); });
return undefined;
}
// shift 11173
Value w144(const Call& c) { (void)c;   Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8627 = c[0]; Value f3_8628 = c[1]; 
(void)(ox_8622->v = add(ox_8622->v, a2_8627));
(void)call(f3_8628, undefined, nullptr, uint32_t(0));
(void)(ox_8622->v = Value((num(ox_8622->v) - num(a2_8627))));
return undefined;
}
// disc 11213
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8605 = c.fn->held_()[0]; const Value X_8616 = c.fn->held_()[1]; const Value Y_8617 = c.fn->held_()[2]; const double m3_8610 = num(c.fn->held_()[3]); const Value col_8621 = c.fn->held_()[4]; const bool edge5_8619 = truthy(c.fn->held_()[5]); const Value ink2_8614 = c.fn->held_()[6]; const double w0_8618 = num(c.fn->held_()[7]); const Value x_8612 = c.fn->held_()[8]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8611 = c.fn->held_()[10]; const double y_8613 = num(c.fn->held_()[11]); const Value mat5_8615 = c.fn->held_()[12];  Value a2_8654 = c[0]; Value b_8655 = c[1]; Value r_8656 = c[2]; Value q2_8657 = c[3]; Value t1395 = c[4]; if (t1395.undef()) t1395 = Value(true); Value s2_8658 = t1395; 
(void)({ const Value t1396 = c2_8605; invoke(t1396, NM(186), SITE(953), nullptr, uint32_t(0)); });
(void)({ const Value t1397 = c2_8605; ({ const Value t1398[] = {f141(a2_8654, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8655, y_8613, m3_8610)), Value(Jmax(0.6, (num(r_8656) * m3_8610))), Value(0.0), Value(G.TAU7_477)}; invoke(t1397, NM(202), SITE(954), t1398, uint32_t(5)); }); });
if (truthy(q2_8657)) {
{
(void)({ const Value t1399 = f143(q2_8657, mat5_8615); set(c2_8605, NM(27), t1399, SITE(955)); t1399; });
(void)({ const Value t1400 = c2_8605; invoke(t1400, NM(188), SITE(956), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1401 = s2_8658; !truthy(t1401) ? t1401 : Value((edge5_8619 || !truthy(q2_8657))); }))) {
{
(void)({ const Value t1402 = ink2_8614; set(c2_8605, NM(185), t1402, SITE(957)); t1402; });
(void)({ const double t1403 = w0_8618; set(c2_8605, NM(189), Value(t1403), SITE(958)); t1403; });
(void)({ const Value t1404 = c2_8605; invoke(t1404, NM(190), SITE(959), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 11314
Value f162(Value g_8740, double u_8741) { Globals& G = *now_; 
double j_8742 = ({ double t1535 = (num(lengthOf(g_8740, SITE(1023))) - 2.0); Jmin(t1535, double(i32((u_8741 * (num(lengthOf(g_8740, SITE(1024))) - 1.0))) | i32(0.0))); }); double v_8743 = ((u_8741 * (num(lengthOf(g_8740, SITE(1025))) - 1.0)) - j_8742);
return listed({({ const Value t1536[] = {element(element(g_8740, j_8742), 0.0), element(element(g_8740, (j_8742 + 1.0)), 0.0), Value(v_8743)}; call(G.mix3_257, undefined, t1536, uint32_t(3)); }), ({ const Value t1537[] = {element(element(g_8740, j_8742), 1.0), element(element(g_8740, (j_8742 + 1.0)), 1.0), Value(v_8743)}; call(G.mix3_257, undefined, t1537, uint32_t(3)); })});
}
// skyAt2 12288
Value f200(double u_9163, double w_9122, Value f3_9100, Value L3_9095, double el2_9126, Value mixc17_9094, Value here3_9104) { Globals& G = *now_; 
double x_9164 = (((u_9163 - 0.5) * w_9122) / num(f3_9100)); Value q2_9165 = (truthy(get(L3_9095, NM(352), SITE(1645))) ? ({ const Value t2428 = L3_9095; ({ const Value t2429[] = {Value(x_9164), Value(el2_9126)}; invoke(t2428, NM(352), SITE(1643), t2429, uint32_t(2)); }); }) : ({ const Value t2430 = L3_9095; ({ const Value t2431[] = {Value(u_9163)}; invoke(t2430, NM(379), SITE(1644), t2431, uint32_t(1)); }); }));
return ({ const Value t2432[] = {q2_9165, ({ const Value t2433[] = {get(L3_9095, NM(308), SITE(1646)), get(L3_9095, NM(13), SITE(1647)), Value(0.4)}; call(mixc17_9094, undefined, t2433, uint32_t(3)); }), Value((0.75 * num(({ const Value t2434[] = {get(here3_9104, NM(213), SITE(1648)), Value(0.35), Value(0.95)}; call(G.ease_259, undefined, t2434, uint32_t(3)); }))))}; call(mixc17_9094, undefined, t2432, uint32_t(3)); });
}
// at15 12886
Value f219(double e_9328, double d_9329, bool cut3_9324, Box* a2_9316, bool on13_9325, Box* i_9321, Value x02_9305, Value SP_9307, Value Y_9308, Value N8_9304, Value world_9311, Value i0_9303) { Globals& G = *now_; 
double w_9330 = Jpow(({ double t2684 = (cut3_9324 ? 1.0 : ((e_9328 - num(a2_9316->v)) / 8.0)); Jmin(Jmin(1.0, t2684), (on13_9325 ? 1.0 : ((num(i_9321->v) - e_9328) / 8.0))); }), 0.6);
return listed({add(x02_9305, Value((e_9328 * num(SP_9307)))), ({ Value t2686 = element(Y_9308, Jmin(e_9328, (num(N8_9304) - 1.0))); add(t2686, Value(((d_9329 * w_9330) * (1.0 + (0.3 * num(({ const Value t2685[] = {get(world_9311, NM(144), SITE(1785)), Value(1510.0), Value((num(add(i0_9303, Value(e_9328))) / 9.0))}; call(G.noise_261, undefined, t2685, uint32_t(3)); }))))))); })});
}
// function 13442
Value w237(const Call& c) { (void)c;     Value __9463 = c[0]; Value e_9464 = c[1]; 
return listed({Value((38.0 + (num(e_9464) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// P16 15370
Value f263(double t_9675, Value X_9658, double d_9661, double W9_9663, Value m3_9657, Value y_9659, double H6_9664) { 
return listed({add(X_9658, Value((((d_9661 * W9_9663) * t_9675) * num(m3_9657)))), Value((num(y_9659) - ((9.0 + (H6_9664 * Jpow(t_9675, 1.15))) * num(m3_9657))))});
}
// rise 16362
double f275(double X_9789, double A3_9780, Value g_9747, Value B13_9781, Value sd_9782) { Globals& G = *now_; 
return ({ double t3837 = ({ Value t3833 = ({ const Value t3831[] = {Value(X_9789), Value(A3_9780), add(get(g_9747, NM(78), SITE(2512)), Value(10.0))}; call(G.ease_259, undefined, t3831, uint32_t(3)); }); (num(t3833) * (1.0 - num(({ const Value t3832[] = {Value(X_9789), Value((num(get(g_9747, NM(76), SITE(2513))) - 10.0)), B13_9781}; call(G.ease_259, undefined, t3832, uint32_t(3)); })))); }); (t3837 * ({ double t3836 = (12.0 + (3.4 * num(({ const Value t3834[] = {sd_9782, Value(850.0), Value((X_9789 / 60.0))}; call(G.noise_261, undefined, t3834, uint32_t(3)); })))); (t3836 + (1.1 * num(({ const Value t3835[] = {sd_9782, Value(851.0), Value((X_9789 / 13.0))}; call(G.noise_261, undefined, t3835, uint32_t(3)); })))); })); });
}
// man4 16445
Value f282(double x_9843, double q2_9844, double up6_9845, Value P16_9808, Value a2_9809, Value b_9810, Value seed2_9814, Value K_9807, Value L3_9816, double on13_9818) { Globals& G = *now_; if (missing(up6_9845)) up6_9845 = 0.5; 
double t_9846 = (1.6 + (0.16 * num(f277(q2_9844, 3.0, seed2_9814)))); double y_9847 = (-0.35);
(void)({ Value t3972; t3972 = ({ const Value t3973 = P16_9808; const Value t3974 = get(t3973, NM(267), SITE(2550)); if (t3974.none()) goto L3971; ({ const Value t3975[] = {add(a2_9809, Value(x_9843)), add(add(b_9810, Value(y_9847)), Value(t_9846)), Value(0.125), f278(G.SKIN2_723, up6_9845, K_9807, L3_9816, on13_9818), Value(false)}; call(t3974, t3973, t3975, uint32_t(5)); }); }); L3971: t3972; });
if (!truthy(get(P16_9808, NM(267), SITE(2551)))) {
(void)f281((x_9843 - 0.11), ((y_9847 + t_9846) - 0.12), Value(0.22), 0.24, G.SKIN2_723, up6_9845, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
}
(void)f281((x_9843 - 0.22), (y_9847 + 0.72), Value(0.44), (t_9846 - 0.88), ({ Value t3976 = G.CLOTH_719; element(t3976, double(i32((num(f277(q2_9844, 4.0, seed2_9814)) * 6.0)) | i32(0.0))); }), up6_9845, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
(void)f281((x_9843 - 0.16), Jmax(0.0, y_9847), Value(0.32), (0.72 - Jmax(0.0, (-y_9847))), G.DARK3_722, up6_9845, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
return undefined;
}
// gab 18258
Value f299(double a2_9952, double w2_9953, double H6_9954, double R5_9955, Value wall5_9956, Value roof5_9957, Value walls2_9930, Value dim15_9924, Value css12_9917, Value mixc17_9918, Value K_9911, Value o_9915, Value L3_9919, Value c2_9916, Value X_9926, Value Yb_9927, Value x_9912, Value m3_9914, Value y_9913) { 
(void)({ const Value t4164 = walls2_9930; ({ const Value t4165[] = {listed({Value(a2_9952), Value(w2_9953), Value(H6_9954), Value(R5_9955)})}; invoke(t4164, NM(2), SITE(2672), t4165, uint32_t(1)); }); });
(void)({ Value t4166 = listed({listed({Value(a2_9952), Value(0.0)}), listed({Value(a2_9952), Value(H6_9954)}), listed({Value((a2_9952 + (w2_9953 / 2.0))), Value((H6_9954 + R5_9955))}), listed({Value((a2_9952 + w2_9953)), Value(H6_9954)}), listed({Value((a2_9952 + w2_9953)), Value(0.0)})}); f297(t4166, f293(wall5_9956, css12_9917, mixc17_9918, K_9911, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
(void)({ Value t4167 = listed({listed({Value((a2_9952 - 0.5)), Value((H6_9954 - 0.4))}), listed({Value((a2_9952 + (w2_9953 / 2.0))), Value(((H6_9954 + R5_9955) + 0.5))}), listed({Value(((a2_9952 + w2_9953) + 0.5)), Value((H6_9954 - 0.4))}), listed({Value((a2_9952 + (w2_9953 / 2.0))), Value(((H6_9954 + R5_9955) - 0.8))})}); f297(t4167, f294(roof5_9957, K_9911, dim15_9924, css12_9917, mixc17_9918, o_9915, L3_9919), c2_9916, X_9926, Yb_9927, x_9912, m3_9914, y_9913); });
return undefined;
}
// function 20641
Value w346(const Call& c) { (void)c;   const Value c2_10209 = c.fn->held_()[0];  Value q2_10396 = c[0]; 
return Value(({ Value t5162 = get(q2_10396, NM(128), SITE(3265)); equal(t5162, get(c2_10209, NM(128), SITE(3266))); }));
}
// open_ 20703
Value f363(Value sights9_10262, Value seen2_10261, Box* x2_10444, Value was_10263, Value put__10264) { 
Value l_10451 = ({ const Value t5230 = sights9_10262; ({ const Value t5231[] = {Value(function(w364, "", 1, {seen2_10261, Value(reinterpret_cast<uint64_t>(x2_10444), 0), put__10264}, 2))}; invoke(t5230, NM(53), SITE(3316), t5231, uint32_t(1)); }); }); Value n4_10452 = ({ const Value t5232 = l_10451; ({ const Value t5233[] = {Value(function(w365, "", 1, {was_10263}, 2))}; invoke(t5232, NM(53), SITE(3317), t5233, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10452, SITE(3318))) ? n4_10452 : l_10451);
}
// h4 20811
Value f384(double e_10516, Value i_10517, Box* seed2_10140, Value out10_10505) { Globals& G = *now_; 
return ({ const Value t5278[] = {seed2_10140->v, Value((1360.0 + e_10516)), get(out10_10505, NM(50), SITE(3349)), i_10517}; call(G.hash_260, undefined, t5278, uint32_t(4)); });
}
// function 20411
Value w402(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10579 = c.fn->held_()[1];  const Value t5386 = listOf(c[0]); Value km_10585 = element(t5386, 1.0); Value i_10586 = c[1]; 
return Value((num(km_10585) * num(({ const Value t5387[] = {Value(0.78), Value(1.28), ({ const Value t5388[] = {seed2_10140->v, Value(21.0), j_10579, i_10586}; call(G.hash_260, undefined, t5388, uint32_t(4)); })}; call(G.mix3_257, undefined, t5387, uint32_t(3)); }))));
}
// when 21282
Value f490(Value C6_10937, Value d_10938, double m3_10939) { Globals& G = *now_; 
double u_10940 = ({ const double t5852 = Jsign(m3_10939); truthy(t5852) ? t5852 : 1.0; });
if (less(Value((num(element(({ const Value t5853[] = {C6_10937, Value(1.0)}; call(G.at2_868, undefined, t5853, uint32_t(2)); }), 0.0)) * u_10940)), d_10938, 2)) {
return get(C6_10937, NM(566), SITE(3847));
}
double a2_10941 = 0.0; double b_10942 = 1.0;
{ double i_10943 = 15.0;
for (; (i_10943 > 0.0); (i_10943 = (i_10943 - 1.0))) {
if (less(Value((num(element(({ const Value t5855[] = {C6_10937, Value((i_10943 / 16.0))}; call(G.at2_868, undefined, t5855, uint32_t(2)); }), 0.0)) * u_10940)), d_10938, 0)) {
{
(void)(a2_10941 = (i_10943 / 16.0));
(void)(b_10942 = (a2_10941 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10941) && less(d_10938, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10944 = 0.0;
for (; (i_10944 < 6.0); (i_10944 = (i_10944 + 1.0))) {
{
double c2_10945 = (({ double t5857 = a2_10941; (t5857 + b_10942); }) / 2.0);
if (less(Value((num(element(({ const Value t5858[] = {C6_10937, Value(c2_10945)}; call(G.at2_868, undefined, t5858, uint32_t(2)); }), 0.0)) * u_10940)), d_10938, 0)) {
(void)(a2_10941 = c2_10945);
} else {
(void)(b_10942 = c2_10945);
}
}
} }
return Value(({ double t5859 = b_10942; (t5859 * num(get(C6_10937, NM(566), SITE(3848)))); }));
}
// strap 21428
Value f492(Value P16_10955, Value w_10956) { Globals& G = *now_; 
for (Walk t5873(listed({Value(40.0), Value(118.0)})); t5873.next();) { Value y_10957 = t5873.now();
{
(void)({ const Value t5874 = P16_10955; ({ const Value t5875[] = {({ const Value t5876[] = {Value((-4.0)), y_10957, add(w_10956, Value(4.0)), add(y_10957, Value(4.0))}; call(G.bx_880, undefined, t5876, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t5874, NM(208), SITE(3858), t5875, uint32_t(2)); }); });
(void)({ const Value t5877 = P16_10955; ({ const Value t5878[] = {glue({TX(258), y_10957, TX(259), add(w_10956, Value(4.0)), TX(1), y_10957}), Value(0.6), TX(260), Value(0.5)}; invoke(t5877, NM(210), SITE(3859), t5878, uint32_t(4)); }); });
}
}
return undefined;
}
// edge5 25944
Value f579(Value s2_11781, double g_11782, Value r0_11754, Value r12_11755) { 
return listed({f578(s2_11781, r0_11754, ({ Value t7262 = get(s2_11781, NM(622), SITE(4616)); add(t7262, Value((g_11782 * num(get(s2_11781, NM(619), SITE(4617)))))); })), ({ double t7266 = std::sqrt(({ double t7264 = (num(r12_11755) * num(r12_11755)); (t7264 - Jpow(num(({ Value t7263 = get(s2_11781, NM(621), SITE(4618)); add(t7263, Value((g_11782 * num(get(s2_11781, NM(620), SITE(4619)))))); })), 2.0)); })); f578(s2_11781, Value(t7266), ({ Value t7265 = get(s2_11781, NM(621), SITE(4620)); add(t7265, Value((g_11782 * num(get(s2_11781, NM(620), SITE(4621)))))); })); })});
}
// bodies 30283
Value f744(Value T5_12943, Value o_12944, Value out10_12945) { Globals& G = *now_; if (missing(out10_12945)) out10_12945 = Value(array()); 
(void)({ const double t10585 = 0.0; set(out10_12945, NM(55), Value(t10585), SITE(7163)); t10585; });
Value g_12946 = get(o_12944, NM(776), SITE(7164)); Value p_12947 = ({ const Value t10586[] = {o_12944}; call(G.partsOf_1144, undefined, t10586, uint32_t(1)); }); double y_12948 = (-(num(({ const Value t10587 = get(T5_12943, NM(4), SITE(7165)); ({ const Value t10588[] = {get(o_12944, NM(78), SITE(7166)), get(o_12944, NM(54), SITE(7167)), get(o_12944, NM(152), SITE(7168))}; invoke(t10587, NM(146), SITE(7169), t10588, uint32_t(3)); }); })) - 30.0)); Value w_12949 = ({ const Value t10589[] = {o_12944}; call(G.halfOf_1155, undefined, t10589, uint32_t(1)); });
if (!truthy(p_12947)) {
{
(void)({ const Value t10590 = out10_12945; ({ const Value t10591[] = {made(SHAPE(115), {get(o_12944, NM(78), SITE(7170)), Value(y_12948), (truthy(g_12946) ? get(g_12946, NM(770), SITE(7171)) : Value(0.0)), Value((num(get(o_12944, NM(59), SITE(7172))) / 2.0)), w_12949})}; invoke(t10590, NM(2), SITE(7173), t10591, uint32_t(1)); }); });
return out10_12945;
}
}
Value mid5_12950 = (less(lengthOf(p_12947, SITE(7179)), Value(1.0), 1) ? Value((({ Value t10594 = ({ Value t10593 = ({ Value t10592 = get(element(p_12947, 0.0), NM(54), SITE(7174)); add(t10592, Value((num(get(element(p_12947, 0.0), NM(59), SITE(7175))) / 2.0))); }); add(t10593, get(element(p_12947, 1.0), NM(54), SITE(7176))); }); (num(t10594) - (num(get(element(p_12947, 1.0), NM(59), SITE(7177))) / 2.0)); }) / 2.0)) : get(element(p_12947, 0.0), NM(54), SITE(7178)));
(void)({ const Value t10595 = p_12947; ({ const Value t10596[] = {Value(function(w745, "", 2, {out10_12945, o_12944, mid5_12950, Value(y_12948), g_12946, w_12949}, 2))}; invoke(t10595, NM(21), SITE(7180), t10596, uint32_t(1)); }); });
return out10_12945;
}
// function 33349
Value w765(const Call& c) { (void)c;     Value q2_13244 = c[0]; 
return q2_13244;
}
// bag 33961
Value w820(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value o_13368 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ double t11880 = (num(x_13370) - 0.11); double t11881 = (num(y_13371) - 0.3); f796(Value(t11880), Value(t11881), 0.24, 0.26, ({ const Value t11878[] = {({ const Value t11879 = get(o_13368, NM(174), SITE(8085)); truthy(t11879) ? t11879 : TX(711); })}; call(tint4_13362, undefined, t11878, uint32_t(1)); }), undefined, area5_13365); });
(void)f797(listed({listed({Value((num(x_13370) - 0.05)), Value((num(y_13371) - 0.04))}), listed({x_13370, add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.06)), Value((num(y_13371) - 0.04))})}), 0.015, undefined, line9_13363, c2_13359, w_13360);
return undefined;
}
// ext 33977
Value w824(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value area5_13365 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ double t11892 = (num(x_13370) - 0.07); f796(Value(t11892), Value((num(y_13371) - 0.4)), 0.14, 0.36, TX(715), undefined, area5_13365); });
(void)({ double t11893 = (num(x_13370) - 0.03); f796(Value(t11893), Value((num(y_13371) - 0.04)), 0.06, 0.06, TX(716), Value(false), area5_13365); });
(void)f797(listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(0.1)), add(y_13371, Value(0.08))}), listed({add(x_13370, Value(0.22)), add(y_13371, Value(0.04))})}), 0.03, TX(716), line9_13363, c2_13359, w_13360);
return undefined;
}
// mane 34889
Value f913(bool far7_13693, Value other2_13476, Box* c2_13451, Value farLegs_13533, Value nearLegs_13534, bool young2_13462, double bob_13496, Value eat_13490, double tilt2_13501, double drop4_13498, bool fine_13466, bool near13_13467, Value R5_13506, Value crest2_13520, Value C6_13513, Value N8_13518, Value ha_13519, double hs_13516) { Globals& G = *now_; 
(void)({ Value t13034 = c2_13451->v; ({ const Value t13033 = ({ const Value t13032[] = {other2_13476, TX(803), Value((far7_13693 ? 0.34 : 0.0))}; call(G.blend3_1247, undefined, t13032, uint32_t(3)); }); set(t13034, NM(27), t13033, SITE(8601)); t13033; }); });
for (Walk t13035((far7_13693 ? farLegs_13533 : nearLegs_13534)); t13035.next();) { Value l_13694 = t13035.now();
if (!truthy(get(l_13694, NM(941), SITE(8602)))) {
{
const Value t13036 = listOf(listed({element(get(l_13694, NM(259), SITE(8603)), 0.0), element(get(l_13694, NM(259), SITE(8604)), 1.0), element(get(l_13694, NM(259), SITE(8605)), 2.0)})); Value a2_13695 = element(t13036, 0.0); Value b_13696 = element(t13036, 1.0); Value k2_13697 = element(t13036, 2.0); Value x2_13698 = ({ const Value t13037[] = {element(k2_13697, 0.0), element(element(get(l_13694, NM(259), SITE(8606)), 3.0), 0.0), Value(0.25)}; call(G.mix3_257, undefined, t13037, uint32_t(3)); }); Value y2_13699 = ({ const Value t13038[] = {element(k2_13697, 1.0), element(element(get(l_13694, NM(259), SITE(8607)), 3.0), 1.0), Value(0.25)}; call(G.mix3_257, undefined, t13038, uint32_t(3)); }); double w_13700 = (young2_13462 ? 0.7 : 1.0);
(void)({ const Value t13039 = c2_13451->v; invoke(t13039, NM(186), SITE(8608), nullptr, uint32_t(0)); });
(void)({ const Value t13040 = c2_13451->v; ({ const Value t13041[] = {element(a2_13695, 0.0), add(element(a2_13695, 1.0), Value(0.16))}; invoke(t13040, NM(193), SITE(8609), t13041, uint32_t(2)); }); });
(void)({ const Value t13042 = c2_13451->v; ({ const Value t13043[] = {Value((num(element(a2_13695, 0.0)) - 0.13)), add(element(a2_13695, 1.0), Value(0.12)), Value((num(element(b_13696, 0.0)) - (0.13 * w_13700))), element(b_13696, 1.0), Value((num(x2_13698) - (0.08 * w_13700))), add(y2_13699, Value(0.03))}; invoke(t13042, NM(249), SITE(8610), t13043, uint32_t(6)); }); });
(void)f911(listed({listed({Value((num(x2_13698) - (0.08 * w_13700))), add(y2_13699, Value(0.03))}), listed({add(x2_13698, Value((0.075 * w_13700))), add(y2_13699, Value(0.03))})}), (0.07 * w_13700), 0.05, c2_13451);
(void)({ const Value t13044 = c2_13451->v; ({ const Value t13045[] = {add(element(b_13696, 0.0), Value((0.13 * w_13700))), element(b_13696, 1.0), add(element(a2_13695, 0.0), Value(0.13)), add(element(a2_13695, 1.0), Value(0.12)), element(a2_13695, 0.0), add(element(a2_13695, 1.0), Value(0.16))}; invoke(t13044, NM(249), SITE(8611), t13045, uint32_t(6)); }); });
(void)({ const Value t13046 = c2_13451->v; invoke(t13046, NM(191), SITE(8612), nullptr, uint32_t(0)); });
(void)({ const Value t13047 = c2_13451->v; invoke(t13047, NM(188), SITE(8613), nullptr, uint32_t(0)); });
}
}
}
if (far7_13693) {
return undefined;
}
(void)({ const Value t13048 = c2_13451->v; invoke(t13048, NM(35), SITE(8614), nullptr, uint32_t(0)); });
(void)({ const Value t13049 = c2_13451->v; ({ const Value t13050[] = {Value(0.0), Value(bob_13496)}; invoke(t13049, NM(207), SITE(8615), t13050, uint32_t(2)); }); });
(void)({ const Value t13051[] = {c2_13451->v, glue({TX(834), other2_13476, TX(50), ({ const Value t13052 = eat_13490; ({ const Value t13053[] = {Value(3.0)}; invoke(t13052, NM(201), SITE(8616), t13053, uint32_t(1)); }); }), TX(50), ({ const Value t13054 = Value(tilt2_13501); ({ const Value t13055[] = {Value(3.0)}; invoke(t13054, NM(201), SITE(8617), t13055, uint32_t(1)); }); }), TX(50), ({ const Value t13056 = Value(drop4_13498); ({ const Value t13057[] = {Value(2.0)}; invoke(t13056, NM(201), SITE(8618), t13057, uint32_t(1)); }); }), TX(50), Value(young2_13462), Value(fine_13466), Value(near13_13467)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f923(Value(function(w914, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), Value(bob_13496), other2_13476, R5_13506, Value(young2_13462), crest2_13520, C6_13513, Value(fine_13466), Value(drop4_13498), Value(near13_13467), N8_13518, ha_13519, Value(hs_13516)}, 2)), c2_13451)}; call(G.still4_1253, undefined, t13051, uint32_t(4)); });
(void)({ const Value t13058 = c2_13451->v; invoke(t13058, NM(40), SITE(8619), nullptr, uint32_t(0)); });
return undefined;
}
// function 42663
Value w1500(const Call& c) { (void)c;     Value a2_16099 = c[0]; 
return ({ const Value t23380 = a2_16099; ({ const Value t23381[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t23380, NM(585), SITE(15316), t23381, uint32_t(2)); }); });
}
// function 43108
Value w1552(const Call& c) { (void)c;   const Value b_16241 = c.fn->held_()[0];  Value a2_16247 = c[0]; Value i_16248 = c[1]; 
(void)({ Value t24266 = element(b_16241, i_16248); ({ const Value t24265 = ({ Value t24264 = get(a2_16247, NM(7), SITE(15845)); add(t24264, Value((num(get(a2_16247, NM(152), SITE(15846))) * 0.5))); }); set(t24266, NM(7), t24265, SITE(15847)); t24265; }); });
(void)({ Value t24268 = element(b_16241, i_16248); ({ const Value t24267 = get(a2_16247, NM(152), SITE(15848)); set(t24268, NM(152), t24267, SITE(15849)); t24267; }); });
return undefined;
}
// function 43262
static Sleeper g1565(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16287 = c[0]; 
Value T5_16288 = ({ const Value t24555 = get(S37_16287, NM(1018), SITE(16052)); ({ const Value t24556[] = {S37_16287, get(S37_16287, NM(7), SITE(16053))}; invoke(t24555, NM(1103), SITE(16054), t24556, uint32_t(2)); }); });
if (!truthy(T5_16288)) {
co_return undefined;
}
Value L3_16289 = get(get(S37_16287, NM(581), SITE(16055)), NM(79), SITE(16056)); Value k_16290 = (equal(L3_16289, TX(80)) ? TX(1497) : (equal(L3_16289, TX(97)) ? TX(1386) : (equal(L3_16289, TX(34)) ? TX(1483) : (equal(L3_16289, TX(35)) ? TX(1117) : TX(806))))); const Value t24558 = listOf(({ const Value t24557[] = {T5_16288}; call(G.seats_1500, undefined, t24557, uint32_t(1)); })); Value p_16291 = element(t24558, 0.0); Value q2_16292 = element(t24558, 1.0); Value a2_16293 = ({ const Value t24559 = S37_16287; ({ const Value t24560[] = {({ const Value t24561 = S37_16287; ({ const Value t24562[] = {TX(1013), TX(1236)}; invoke(t24561, NM(1066), SITE(16057), t24562, uint32_t(2)); }); }), TX(13)}; invoke(t24559, NM(1067), SITE(16058), t24560, uint32_t(2)); }); }); Value b_16294 = ({ const Value t24563 = S37_16287; ({ const Value t24564[] = {TX(1236), TX(13)}; invoke(t24563, NM(1067), SITE(16059), t24564, uint32_t(2)); }); });
(void)({ const Value t24565 = b_16294; const Value t24567 = get(t24565, NM(7), SITE(16060)); const double t24568 = (num(t24567) - 0.9); set(t24565, NM(7), Value(t24568), SITE(16061)); t24568; });
(void)(co_await Each{({ const Value t24569 = S37_16287; ({ const Value t24570[] = {({ const Value t24571 = a2_16293; ({ const Value t24572[] = {element(p_16291, 0.0), element(p_16291, 1.0)}; invoke(t24571, NM(1065), SITE(16062), t24572, uint32_t(2)); }); }), ({ const Value t24573 = b_16294; ({ const Value t24574[] = {element(q2_16292, 0.0), element(q2_16292, 1.0)}; invoke(t24573, NM(1065), SITE(16063), t24574, uint32_t(2)); }); })}; invoke(t24569, NM(305), SITE(16064), t24570, uint32_t(2)); }); })});
(void)({ const Value t24575 = element(p_16291, 2.0); set(a2_16293, NM(152), t24575, SITE(16065)); t24575; });
(void)({ const Value t24576 = element(q2_16292, 2.0); set(b_16294, NM(152), t24576, SITE(16066)); t24576; });
(void)({ const Value t24580 = ({ const Value t24579 = ({ const Value t24578 = ({ const Value t24577 = TX(1514); set(b_16294, NM(151), t24577, SITE(16067)); t24577; }); set(b_16294, NM(492), t24578, SITE(16068)); t24578; }); set(a2_16293, NM(151), t24579, SITE(16069)); t24579; }); set(a2_16293, NM(492), t24580, SITE(16070)); t24580; });
Value f3_16295 = ({ const Value t24581 = S37_16287; ({ const Value t24582[] = {TX(671), get(T5_16288, NM(7), SITE(16071)), Value((G.TZ_1466 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1515)})}; invoke(t24581, NM(688), SITE(16072), t24582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24583 = S37_16287; ({ const Value t24584[] = {({ const Value t24585 = a2_16293; ({ const Value t24586[] = {TX(1514), Value(9.0), made(SHAPE(143), {TX(1017), TX(1515)})}; invoke(t24585, NM(1069), SITE(16073), t24586, uint32_t(3)); }); }), ({ const Value t24587 = b_16294; ({ const Value t24588[] = {TX(1359), Value(9.0)}; invoke(t24587, NM(1069), SITE(16074), t24588, uint32_t(2)); }); })}; invoke(t24583, NM(305), SITE(16075), t24584, uint32_t(2)); }); })});
Value d_16296 = ({ const Value t24589 = S37_16287; ({ const Value t24590[] = {k_16290, null, made(SHAPE(246), {Value(Jmin(40.0, num(add(element(get(S37_16287, NM(353), SITE(16076)), 1.0), Value(2.0))))), get(G.Z_1512, NM(657), SITE(16077))})}; invoke(t24589, NM(1068), SITE(16078), t24590, uint32_t(3)); }); });
(void)({ const double t24591 = (-1.0); set(d_16296, NM(152), Value(t24591), SITE(16079)); t24591; });
(void)(co_await Each{({ const Value t24592 = d_16296; ({ const Value t24593[] = {add(get(T5_16288, NM(7), SITE(16080)), Value(3.0)), get(G.Z_1512, NM(657), SITE(16081)), made(SHAPE(229), {Value(1.2)})}; invoke(t24592, NM(1065), SITE(16082), t24593, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24594 = S37_16287; ({ const Value t24595[] = {Value(1.6)}; invoke(t24594, NM(1004), SITE(16083), t24595, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24596 = d_16296; ({ const Value t24597[] = {add(get(T5_16288, NM(7), SITE(16084)), Value(0.5)), Value((G.TZ_1466 + 0.35)), made(SHAPE(229), {Value(3.4)})}; invoke(t24596, NM(1065), SITE(16085), t24597, uint32_t(3)); }); })});
(void)({ const bool t24598 = true; set(f3_16295, NM(1073), Value(t24598), SITE(16086)); t24598; });
(void)({ const double t24599 = 0.4; set(d_16296, NM(919), Value(t24599), SITE(16087)); t24599; });
(void)({ const Value t24600 = S37_16287; ({ const Value t24601[] = {TX(1335), Value((-18.0)), b_16294}; invoke(t24600, NM(1051), SITE(16088), t24601, uint32_t(3)); }); });
(void)({ const double t24602 = 0.0; set(a2_16293, NM(492), Value(t24602), SITE(16089)); t24602; });
(void)({ const Value t24603 = TX(1214); set(b_16294, NM(492), t24603, SITE(16090)); t24603; });
(void)({ const Value t24604 = S37_16287; ({ const Value t24605[] = {({ const Value t24606 = b_16294; ({ const Value t24607[] = {TX(1359), Value(3.0)}; invoke(t24606, NM(1069), SITE(16091), t24607, uint32_t(2)); }); })}; invoke(t24604, NM(348), SITE(16092), t24605, uint32_t(1)); }); });
(void)({ const Value t24608 = S37_16287; ({ const Value t24609[] = {({ const Value t24610 = d_16296; ({ const Value t24611[] = {Value(1.0), made(SHAPE(229), {Value(5.0)})}; invoke(t24610, NM(585), SITE(16093), t24611, uint32_t(2)); }); })}; invoke(t24608, NM(348), SITE(16094), t24609, uint32_t(1)); }); });
(void)({ const Value t24612 = a2_16293; ({ const Value t24613[] = {TX(1401), Value((-16.0))}; invoke(t24612, NM(1111), SITE(16095), t24613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24614 = a2_16293; ({ const Value t24615[] = {add(get(T5_16288, NM(7), SITE(16096)), Value(4.0)), Value(24.4), made(SHAPE(240), {Value(true)})}; invoke(t24614, NM(1065), SITE(16097), t24615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24616 = a2_16293; ({ const Value t24617[] = {TX(1273), Value(2.0)}; invoke(t24616, NM(1069), SITE(16098), t24617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24618 = a2_16293; ({ const Value t24619[] = {TX(1103), Value(2.0)}; invoke(t24618, NM(1069), SITE(16099), t24619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24620 = a2_16293; ({ const Value t24621[] = {Value((num(get(T5_16288, NM(7), SITE(16100))) - 1.4)), Value(24.3)}; invoke(t24620, NM(1065), SITE(16101), t24621, uint32_t(2)); }); })});
(void)({ const Value t24622 = S37_16287; ({ const Value t24623[] = {TX(1383), Value((-20.0)), b_16294}; invoke(t24622, NM(1051), SITE(16102), t24623, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24624 = S37_16287; ({ const Value t24625[] = {({ const Value t24626 = b_16294; ({ const Value t24627[] = {TX(1359), Value(3.0)}; invoke(t24626, NM(1069), SITE(16103), t24627, uint32_t(2)); }); }), ({ const Value t24628 = a2_16293; ({ const Value t24629[] = {TX(1131), Value(3.0)}; invoke(t24628, NM(1069), SITE(16104), t24629, uint32_t(2)); }); })}; invoke(t24624, NM(305), SITE(16105), t24625, uint32_t(2)); }); })});
(void)({ const double t24630 = 0.0; set(b_16294, NM(492), Value(t24630), SITE(16106)); t24630; });
(void)({ const Value t24631 = TX(88); set(b_16294, NM(151), t24631, SITE(16107)); t24631; });
(void)(co_await Each{({ const Value t24632 = S37_16287; ({ const Value t24633[] = {({ const Value t24634 = a2_16293; ({ const Value t24635[] = {Value((-1.0))}; invoke(t24634, NM(585), SITE(16108), t24635, uint32_t(1)); }); }), ({ const Value t24636 = b_16294; ({ const Value t24637[] = {Value((-1.0))}; invoke(t24636, NM(585), SITE(16109), t24637, uint32_t(1)); }); })}; invoke(t24632, NM(305), SITE(16110), t24633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43700
static Sleeper g1613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16445 = c[0]; 
Value l_16446 = ({ const Value t25548[] = {S37_16445, listed({TX(1293), TX(1062)}), Value(3.0)}; call(G.group4_1508, undefined, t25548, uint32_t(3)); });
(void)(co_await Each{({ const Value t25549 = S37_16445; ({ Arr* t25550 = array(1); spread(t25550, ({ const Value t25551 = l_16446; ({ const Value t25552[] = {Value(function(w1614, "", 2, {S37_16445}, 2))}; invoke(t25551, NM(16), SITE(16675), t25552, uint32_t(1)); }); })); const Value t25550r = invoke(t25549, NM(305), SITE(16676), t25550->a, uint32_t(t25550->n)); keep(t25550); t25550r; }); })});
{ double r_16450 = 0.0;
for (; (r_16450 < 4.0); (r_16450 = (r_16450 + 1.0))) {
{
Value at15_16451 = ({ Value t25556 = get(S37_16445, NM(7), SITE(16677)); add(t25556, ({ const Value t25554 = S37_16445; ({ const Value t25555[] = {Value((-2.2)), Value(2.2)}; invoke(t25554, NM(153), SITE(16678), t25555, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t25557 = S37_16445; ({ Arr* t25558 = array(1); spread(t25558, ({ const Value t25559 = l_16446; ({ const Value t25560[] = {Value(function(w1615, "", 2, {S37_16445, at15_16451}, 2))}; invoke(t25559, NM(16), SITE(16679), t25560, uint32_t(1)); }); })); const Value t25558r = invoke(t25557, NM(305), SITE(16680), t25558->a, uint32_t(t25558->n)); keep(t25558); t25558r; }); })});
if (truthy(({ const Value t25561 = S37_16445; ({ const Value t25562[] = {Value(0.5)}; invoke(t25561, NM(259), SITE(16681), t25562, uint32_t(1)); }); }))) {
(void)({ const Value t25563 = S37_16445; ({ const Value t25564[] = {TX(1307), Value((-21.0)), element(l_16446, Jmod(r_16450, 3.0))}; invoke(t25563, NM(1051), SITE(16682), t25564, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t25565 = S37_16445; ({ const Value t25566[] = {({ const Value t25567 = element(l_16446, Jmod(r_16450, 3.0)); ({ const Value t25568[] = {TX(1130), Value(1.4)}; invoke(t25567, NM(1069), SITE(16683), t25568, uint32_t(2)); }); }), ({ const Value t25569 = element(l_16446, Jmod((r_16450 + 1.0), 3.0)); ({ const Value t25570[] = {TX(1073), Value(1.4)}; invoke(t25569, NM(1069), SITE(16684), t25570, uint32_t(2)); }); })}; invoke(t25565, NM(305), SITE(16685), t25566, uint32_t(2)); }); })});
}
} }
Value m3_16447 = ({ const Value t25571 = S37_16445; ({ const Value t25572[] = {TX(1236), TX(13)}; invoke(t25571, NM(1067), SITE(16686), t25572, uint32_t(2)); }); });
(void)({ const Value t25573 = ({ 0.0; undefined; }); set(m3_16447, NM(58), t25573, SITE(16687)); t25573; });
(void)(co_await Each{({ const Value t25574 = m3_16447; ({ const Value t25575[] = {Value((num(get(S37_16445, NM(7), SITE(16688))) - 4.0)), get(S37_16445, NM(146), SITE(16689)), G.slow2_1506}; invoke(t25574, NM(1065), SITE(16690), t25575, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25576 = m3_16447; ({ const Value t25577[] = {TX(1308), Value(1.8)}; invoke(t25576, NM(1069), SITE(16691), t25577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25578 = S37_16445; ({ Arr* t25579 = array(2); t25579->push(({ const Value t25580 = m3_16447; ({ const Value t25581[] = {Value((-1.0)), G.slow2_1506}; invoke(t25580, NM(585), SITE(16692), t25581, uint32_t(2)); }); })); spread(t25579, ({ const Value t25582 = l_16446; ({ const Value t25583[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t25582, NM(16), SITE(16693), t25583, uint32_t(1)); }); })); const Value t25579r = invoke(t25578, NM(305), SITE(16694), t25579->a, uint32_t(t25579->n)); keep(t25579); t25579r; }); })});
co_return undefined;
}
Value w1613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45289
Value w1658(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16628 = c.fn->held_()[0];  Value a2_16631 = c[0]; Value i_16632 = c[1]; 
return ({ const Value t26656 = a2_16631; ({ const Value t26657[] = {Value(({ Value t26658 = get(S37_16628, NM(7), SITE(17403)); (num(t26658) - (truthy(i_16632) ? ((-0.4) - (num(i_16632) * 0.8)) : 1.6)); })), get(S37_16628, NM(146), SITE(17404)), G.slow3_1524}; invoke(t26656, NM(1065), SITE(17405), t26657, uint32_t(3)); }); });
}
// function 45349
static Sleeper g1672(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16660 = c[0]; 
Value l_16661 = ({ const Value t26793[] = {S37_16660, listed({TX(1013), TX(1236), TX(1020)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_1525, undefined, t26793, uint32_t(5)); });
(void)(co_await Each{({ const Value t26794 = S37_16660; ({ Arr* t26795 = array(1); spread(t26795, ({ const Value t26796 = l_16661; ({ const Value t26797[] = {Value(function(w1673, "", 2, {S37_16660}, 2))}; invoke(t26796, NM(16), SITE(17492), t26797, uint32_t(1)); }); })); const Value t26795r = invoke(t26794, NM(305), SITE(17493), t26795->a, uint32_t(t26795->n)); keep(t26795); t26795r; }); })});
(void)(co_await Each{({ const Value t26798 = element(l_16661, 0.0); ({ const Value t26799[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26798, NM(1069), SITE(17494), t26799, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26800 = S37_16660; ({ Arr* t26801 = array(1); spread(t26801, ({ const Value t26802 = l_16661; ({ const Value t26803[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26802, NM(16), SITE(17495), t26803, uint32_t(1)); }); })); const Value t26801r = invoke(t26800, NM(305), SITE(17496), t26801->a, uint32_t(t26801->n)); keep(t26801); t26801r; }); })});
(void)(co_await Each{({ const Value t26804 = S37_16660; ({ const Value t26805[] = {({ const Value t26806 = element(l_16661, 0.0); ({ const Value t26807[] = {TX(817), Value(3.0)}; invoke(t26806, NM(1069), SITE(17497), t26807, uint32_t(2)); }); }), ({ const Value t26808 = element(l_16661, 1.0); ({ const Value t26809[] = {TX(963), Value(5.0), made(SHAPE(140), {TX(967)})}; invoke(t26808, NM(1069), SITE(17498), t26809, uint32_t(3)); }); }), ({ const Value t26810 = element(l_16661, 2.0); ({ const Value t26811[] = {TX(1131), Value(3.0)}; invoke(t26810, NM(1069), SITE(17499), t26811, uint32_t(2)); }); })}; invoke(t26804, NM(305), SITE(17500), t26805, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26812 = S37_16660; ({ Arr* t26813 = array(1); spread(t26813, ({ const Value t26814 = l_16661; ({ const Value t26815[] = {Value(function(w1675, "", 1, {}, 2))}; invoke(t26814, NM(16), SITE(17501), t26815, uint32_t(1)); }); })); const Value t26813r = invoke(t26812, NM(305), SITE(17502), t26813->a, uint32_t(t26813->n)); keep(t26813); t26813r; }); })});
(void)(co_await Each{({ const Value t26816[] = {S37_16660, element(l_16661, 0.0), element(l_16661, 1.0), Value(9.0)}; call(G.chat_6656, undefined, t26816, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26817 = S37_16660; ({ Arr* t26818 = array(1); spread(t26818, ({ const Value t26819 = l_16661; ({ const Value t26820[] = {Value(function(w1676, "", 1, {}, 2))}; invoke(t26819, NM(16), SITE(17503), t26820, uint32_t(1)); }); })); const Value t26818r = invoke(t26817, NM(305), SITE(17504), t26818->a, uint32_t(t26818->n)); keep(t26818); t26818r; }); })});
co_return undefined;
}
Value w1672(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1672(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45416
Value w1683(const Call& c) { (void)c;   const Value S37_16676 = c.fn->held_()[0];  Value a2_16679 = c[0]; Value i_16680 = c[1]; 
return ({ const Value t26966 = a2_16679; ({ const Value t26967[] = {Value(({ double t26968 = (num(get(S37_16676, NM(7), SITE(17607))) - 1.8); (t26968 + (num(i_16680) * 1.2)); })), get(S37_16676, NM(146), SITE(17608))}; invoke(t26966, NM(1065), SITE(17609), t26967, uint32_t(2)); }); });
}
// shines 48875
Value f1782(Value col2_17193, Value mixc17_17176, Value L3_17177, double g_17171) { 
return ({ const Value t28537[] = {({ const Value t28538 = L3_17177; ({ const Value t28539[] = {col2_17193}; invoke(t28538, NM(302), SITE(18986), t28539, uint32_t(1)); }); }), ({ const Value t28540[] = {col2_17193, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_17177, NM(357), SITE(18987)))) * (1.0 - Jmin(1.0, g_17171))))}; call(mixc17_17176, undefined, t28540, uint32_t(3)); }), Value(Jmax(num(get(L3_17177, NM(357), SITE(18988))), Jmin(1.0, g_17171)))}; call(mixc17_17176, undefined, t28537, uint32_t(3)); });
}
Value w1782(const Call& c) { (void)c; const Value mixc17_17176 = c.fn->held_()[0]; const Value L3_17177 = c.fn->held_()[1]; const double g_17171 = num(c.fn->held_()[2]); return Value(f1782(c[0], mixc17_17176, L3_17177, g_17171)); }
// shape4 50298
static Sleeper g1801(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17512 = c[0]; Value w_17513 = c[1]; Value h4_17514 = c[2]; Value seed2_17515 = c[3]; Value t29019 = c[4]; if (t29019.undef()) t29019 = Value(0.0); Value ph_17516 = t29019; Value t29020 = c[5]; if (t29020.undef()) t29020 = Value(object()); Value p_17517 = t29020; Value t29021 = c[6]; if (t29021.undef()) t29021 = ({ const Value t29022[] = {Value(((num(w_17513) * num(h4_17514)) * 4.0))}; construct(global(NM(1177), SITE(19111)), t29022, uint32_t(1)); }); Value out10_17518 = t29021; 
(void)(co_await Each{call(G.tiles_6686, undefined, nullptr, uint32_t(0))});
double W9_17519 = (num(w_17513) / num(h4_17514)); Value z_17520 = ({ const Value t29023[] = {Value((num(w_17513) * num(h4_17514)))}; construct(global(NM(544), SITE(19112)), t29023, uint32_t(1)); }); Value flat11_17521 = (truthy(element(G.BILL_1662, kind3_17512)) ? ({ const Value t29024[] = {Value((num(w_17513) * num(h4_17514)))}; construct(global(NM(544), SITE(19113)), t29024, uint32_t(1)); }) : null); Value plane2_17522 = element(G.PLANE2_1664, kind3_17512);
Value f3_17523 = undefined;
(void)(G.F__1656 = Value(1.0));
if (truthy(element(G.BILL_1662, kind3_17512))) {
{
const Value t29029 = listOf(({ const Value t29025 = G.BILL_1662; const Value t29026 = element(t29025, kind3_17512); ({ const Value t29027[] = {Value(W9_17519), seed2_17515, ({ const Value t29028[] = {seed2_17515, Value(30.0)}; call(G.dice3_1657, undefined, t29028, uint32_t(2)); }), p_17517}; call(t29026, t29025, t29027, uint32_t(4)); }); })); Value l_17525 = element(t29029, 0.0); Value how_17526 = element(t29029, 1.0); Value look7_17527 = element(t29029, 2.0); Value skin__17528 = ({ const Value t29030[] = {(co_await Each{({ const Value t29031[] = {w_17513, h4_17514, seed2_17515, ph_17516, l_17525, how_17526}; call(G.billow_6688, undefined, t29031, uint32_t(6)); })}), seed2_17515, ph_17516, look7_17527}; call(G.skin_1659, undefined, t29030, uint32_t(4)); }); Value q2_17529 = (equal(kind3_17512, TX(1694)) ? ({ const Value t29032[] = {skin__17528, Value(W9_17519), seed2_17515, ph_17516, p_17517, look7_17527}; call(G.anvil_6691, undefined, t29032, uint32_t(6)); }) : skin__17528); double e_17530 = (equal(kind3_17512, TX(1694)) ? 0.03 : (0.05 * Jmin(1.0, W9_17519)));
(void)(f3_17523 = Value(function(w1802, "f3", 3, {q2_17529, Value(W9_17519), Value(e_17530)}, 2)));
}
} else {
if (truthy(plane2_17522)) {
{
Value q2_17534 = ({ const Value t29033[] = {seed2_17515, ph_17516, ({ const Value t29034[] = {seed2_17515, Value(23.0)}; call(G.dice3_1657, undefined, t29034, uint32_t(2)); }), p_17517}; call(plane2_17522, undefined, t29033, uint32_t(4)); }); const Value t29035 = p_17517; needObject(t29035); Value t29036 = get(t29035, NM(1178), SITE(19114)); if (t29036.undef()) t29036 = Value(0.05); Value t0_17535 = t29036; Value t29037 = get(t29035, NM(1179), SITE(19115)); if (t29037.undef()) t29037 = Value(0.8); Value t1_17536 = t29037; Value t29038 = get(t29035, NM(331), SITE(19116)); if (t29038.undef()) t29038 = Value(1.0); Value wide4_17537 = t29038; Value t29039 = get(t29035, NM(204), SITE(19117)); if (t29039.undef()) t29039 = Value(1.0); Value size2_17538 = t29039; Value t29040 = get(t29035, NM(538), SITE(19118)); if (t29040.undef()) t29040 = Value(0.22); Value ends4_17539 = t29040;
(void)(f3_17523 = Value(function(w1803, "f3", 2, {t0_17535, t1_17536, Value(W9_17519), size2_17538, q2_17534, wide4_17537, seed2_17515, ends4_17539, p_17517}, 2)));
}
} else {
{
Value q2_17548 = ({ const Value t29041 = G.KIND10_1663; const Value t29042 = element(t29041, kind3_17512); ({ const Value t29043[] = {Value(W9_17519), seed2_17515, ph_17516, p_17517}; call(t29042, t29041, t29043, uint32_t(4)); }); }); double e_17549 = (equal(kind3_17512, TX(1694)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17519 / 2.0))));
(void)(f3_17523 = Value(function(w1804, "f3", 2, {q2_17548, Value(W9_17519), Value(e_17549), kind3_17512}, 2)));
}
}
}
{ double j_17552 = 0.0;
for (; less(Value(j_17552), h4_17514, 0); (j_17552 = (j_17552 + 1.0))) {
{
double y_17553 = (1.0 - ((j_17552 + 0.5) / num(h4_17514))); double o_17554 = (j_17552 * num(w_17513));
{ double i_17555 = 0.0;
for (; less(Value(i_17555), w_17513, 0); (i_17555 = (i_17555 + 1.0))) {
{
(void)({ const Value t29046[] = {Value(((i_17555 + 0.5) / num(h4_17514))), Value(y_17553), Value((o_17554 + i_17555))}; call(f3_17523, undefined, t29046, uint32_t(3)); });
double q2_17556 = ((o_17554 + i_17555) * 4.0); Value n3_17557 = ({ Value t29048 = G.GRAIN_263; element(t29048, double(i32(({ double t29047 = ((o_17554 + i_17555) * 7.0); (t29047 + (j_17552 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t29050 = add(Value((num(({ const Value t29049[] = {G.A_1653}; call(G.clamp4_256, undefined, t29049, uint32_t(1)); })) * 254.9)), n3_17557); put(out10_17518, Value(q2_17556), t29050); t29050; });
(void)({ const Value t29055 = ({ double t29054 = (num(({ const Value t29051[] = {G.O_1655}; call(G.clamp4_256, undefined, t29051, uint32_t(1)); })) * 254.9); add(Value(t29054), ({ Value t29053 = G.GRAIN_263; element(t29053, double(i32((({ double t29052 = ((o_17554 + i_17555) * 7.0); (t29052 + (j_17552 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17518, Value((q2_17556 + 3.0)), t29055); t29055; });
(void)({ double t29057 = (o_17554 + i_17555); ({ const Value t29056 = G.H2_1654; put(z_17520, Value(t29057), t29056); t29056; }); });
if (truthy(flat11_17521)) {
(void)({ double t29059 = (o_17554 + i_17555); ({ const Value t29058 = G.F__1656; put(flat11_17521, Value(t29059), t29058); t29058; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1662, kind3_17512)) ? Value((num(w_17513) * 0.6)) : w_17513)});
}
} }
double k_17524 = (num(h4_17514) * num(({ const Value t29060 = get(p_17517, NM(1180), SITE(19119)); !t29060.none() ? t29060 : Value(0.3); })));
{ double j_17558 = 0.0;
for (; less(Value(j_17558), h4_17514, 0); (j_17558 = (j_17558 + 1.0))) {
{
double o_17559 = (j_17558 * num(w_17513)); double a2_17560 = (truthy(j_17558) ? (-num(w_17513)) : 0.0); Value b_17561 = (({ double t29062 = j_17558; (t29062 < (num(h4_17514) - 1.0)); }) ? w_17513 : Value(0.0));
{ double i_17562 = 0.0;
for (; less(Value(i_17562), w_17513, 0); (i_17562 = (i_17562 + 1.0))) {
{
double q2_17563 = (o_17559 + i_17562); double K_17564 = (truthy(flat11_17521) ? (k_17524 * num(element(flat11_17521, q2_17563))) : k_17524); double dx_17565 = (({ Value t29065 = element(z_17520, (q2_17563 + (({ double t29064 = i_17562; (t29064 < (num(w_17513) - 1.0)); }) ? 1.0 : 0.0))); (num(t29065) - num(element(z_17520, (q2_17563 - (truthy(i_17562) ? 1.0 : 0.0))))); }) * K_17564); double dy_17566 = (({ Value t29066 = element(z_17520, (q2_17563 + a2_17560)); (num(t29066) - num(element(z_17520, add(Value(q2_17563), b_17561)))); }) * K_17564); double l_17567 = (1.0 / std::sqrt(((1.0 + (dx_17565 * dx_17565)) + (dy_17566 * dy_17566))));
(void)({ const double t29067 = (128.0 - ((dx_17565 * l_17567) * 127.0)); put(out10_17518, Value(((q2_17563 * 4.0) + 1.0)), Value(t29067)); t29067; });
(void)({ const double t29068 = (128.0 - ((dy_17566 * l_17567) * 127.0)); put(out10_17518, Value(((q2_17563 * 4.0) + 2.0)), Value(t29068)); t29068; });
}
} }
(void)(co_await Rest{Value((num(w_17513) * 0.25))});
}
} }
co_return out10_17518;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// soft3 53250
Value f1857(Value c2_18298, Value x_18299, Value y_18300, Value rx_18301, Value ry_18302, Value col_18303, Value a2_18304) { Globals& G = *now_; 
if ((less(a2_18304, Value(0.006), 0) || !G.DOM9_1768)) {
return undefined;
}
Value q2_18305 = listed({Value(double(i32(num(element(col_18303, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18303, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18303, 2.0))) >> (u32(3.0) & 31)))}); double id_18306 = ({ double t30355 = ({ double t30354 = double(int32_t(u32(num(element(q2_18305, 0.0))) << (u32(10.0) & 31))); double(i32(t30354) | i32(double(int32_t(u32(num(element(q2_18305, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30355) | i32(num(element(q2_18305, 2.0)))); });
Value p_18307 = ({ const Value t30356 = G.puffs_1769; ({ const Value t30357[] = {Value(id_18306)}; invoke(t30356, NM(203), SITE(19910), t30357, uint32_t(1)); }); });
if (!truthy(p_18307)) {
{
if (less(get(G.puffs_1769, NM(204), SITE(19911)), Value(40.0), 1)) {
(void)({ const Value t30358 = G.puffs_1769; invoke(t30358, NM(205), SITE(19912), nullptr, uint32_t(0)); });
}
(void)(p_18307 = ({ const Value t30359 = global(NM(5), SITE(19913)); ({ const Value t30360[] = {TX(19)}; invoke(t30359, NM(41), SITE(19914), t30360, uint32_t(1)); }); }));
(void)({ Value t30363 = p_18307; ({ const double t30362 = ({ const double t30361 = 48.0; set(p_18307, NM(42), Value(t30361), SITE(19915)); t30361; }); set(t30363, NM(29), Value(t30362), SITE(19916)); t30362; }); });
Value g_18309 = ({ const Value t30364 = p_18307; ({ const Value t30365[] = {TX(20)}; invoke(t30364, NM(43), SITE(19917), t30365, uint32_t(1)); }); }); Value r_18310 = ({ const Value t30366 = g_18309; ({ const Value t30367[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30366, NM(44), SITE(19918), t30367, uint32_t(6)); }); }); Value t_18311 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_18305, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18305, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18305, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30368 = r_18310; ({ const Value t30369[] = {Value(0.0), glue({TX(112), t_18311, TX(1721)})}; invoke(t30368, NM(45), SITE(19919), t30369, uint32_t(2)); }); });
(void)({ const Value t30370 = r_18310; ({ const Value t30371[] = {Value(0.35), glue({TX(112), t_18311, TX(1722)})}; invoke(t30370, NM(45), SITE(19920), t30371, uint32_t(2)); }); });
(void)({ const Value t30372 = r_18310; ({ const Value t30373[] = {Value(0.7), glue({TX(112), t_18311, TX(1723)})}; invoke(t30372, NM(45), SITE(19921), t30373, uint32_t(2)); }); });
(void)({ const Value t30374 = r_18310; ({ const Value t30375[] = {Value(1.0), glue({TX(112), t_18311, TX(1724)})}; invoke(t30374, NM(45), SITE(19922), t30375, uint32_t(2)); }); });
(void)({ const Value t30376 = r_18310; set(g_18309, NM(27), t30376, SITE(19923)); t30376; });
(void)({ const Value t30377 = g_18309; ({ const Value t30378[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30377, NM(46), SITE(19924), t30378, uint32_t(4)); }); });
(void)({ const Value t30379 = G.puffs_1769; ({ const Value t30380[] = {Value(id_18306), p_18307}; invoke(t30379, NM(206), SITE(19925), t30380, uint32_t(2)); }); });
}
}
Value was_18308 = get(c2_18298, NM(30), SITE(19926));
(void)({ const double t30381 = (num(was_18308) * Jmin(1.0, num(a2_18304))); set(c2_18298, NM(30), Value(t30381), SITE(19927)); t30381; });
(void)({ const Value t30382 = c2_18298; ({ const Value t30383[] = {p_18307, Value((num(x_18299) - num(rx_18301))), Value((num(y_18300) - num(ry_18302))), Value((num(rx_18301) * 2.0)), Value((num(ry_18302) * 2.0))}; invoke(t30382, NM(47), SITE(19928), t30383, uint32_t(5)); }); });
(void)({ const Value t30384 = was_18308; set(c2_18298, NM(30), t30384, SITE(19929)); t30384; });
return undefined;
}
Value w1857(const Call& c) { (void)c;  return Value(f1857(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// star 55065
Value f1866(Value p_18364, Value s2_18365) { Globals& G = *now_; if (missing(s2_18365)) s2_18365 = Value(object()); 
Value R5_18366 = ({ const Value t30555[] = {Value(17.0)}; call(G.rng_1849, undefined, t30555, uint32_t(1)); }); Value steel_18367 = ({ const Value t30556 = p_18364; ({ const Value t30557[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1759)}), listed({Value(0.4), TX(1760)}), listed({Value(1.0), TX(1761)})}; invoke(t30556, NM(271), SITE(20009), t30557, uint32_t(7)); }); });
{ Box* q2_18368 = box(Value(0.0));
for (bool t30558 = false;; t30558 = true) { if (t30558) { q2_18368 = box(q2_18368->v); (q2_18368->v = Value((num(q2_18368->v) + 1.0)));
 } if (!less(q2_18368->v, Value(9.0), 0)) break;
(void)({ const Value t30559 = p_18364; ({ const Value t30560[] = {Value(0.0), Value(0.0), Value(function(w1867, "", 1, {Value(reinterpret_cast<uint64_t>(q2_18368), 0), steel_18367, s2_18365, R5_18366}, 2)), Value((({ Value t30561 = q2_18368->v; (num(t30561) * num(G.TAU30_1847)); }) / 9.0))}; invoke(t30559, NM(463), SITE(20010), t30560, uint32_t(4)); }); });
} }
(void)({ const Value t30562 = p_18364; ({ const Value t30563[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30564 = p_18364; ({ const Value t30565[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1762)}), listed({Value(1.0), TX(1759)})}; invoke(t30564, NM(271), SITE(20011), t30565, uint32_t(6)); }); })}; invoke(t30562, NM(150), SITE(20012), t30563, uint32_t(4)); }); });
(void)({ const Value t30566 = p_18364; ({ const Value t30567[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1763), Value(0.013)}; invoke(t30566, NM(150), SITE(20013), t30567, uint32_t(6)); }); });
{ Box* n3_18377 = box(Value(0.0));
for (bool t30568 = false;; t30568 = true) { if (t30568) { n3_18377 = box(n3_18377->v); (n3_18377->v = Value((num(n3_18377->v) + 1.0)));
 } if (!less(n3_18377->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_18377->v), 9.0) > 3.0) || less(n3_18377->v, Value(9.0), 1))) {
(void)({ const Value t30569 = p_18364; ({ const Value t30570[] = {({ const Value t30572 = ({ const Value t30571[] = {Value(0.011)}; call(G.hex2_1855, undefined, t30571, uint32_t(1)); }); ({ const Value t30573[] = {Value(function(w1868, "", 1, {Value(reinterpret_cast<uint64_t>(n3_18377), 0)}, 2))}; invoke(t30572, NM(16), SITE(20014), t30573, uint32_t(1)); }); }), TX(1764), G.INK5_1848, Value(0.002)}; invoke(t30569, NM(259), SITE(20015), t30570, uint32_t(4)); }); });
}
} }
(void)({ const Value t30574[] = {p_18364, ({ const Value t30575 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30576[] = {Value(function(w1869, "", 1, {}, 2))}; invoke(t30575, NM(16), SITE(20016), t30576, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1856, undefined, t30574, uint32_t(3)); });
(void)({ const Value t30577 = p_18364; ({ const Value t30578[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30579 = p_18364; ({ const Value t30580[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1765)}), listed({Value(1.0), TX(1766)})}; invoke(t30579, NM(271), SITE(20017), t30580, uint32_t(6)); }); })}; invoke(t30577, NM(150), SITE(20018), t30578, uint32_t(4)); }); });
{ double n3_18382 = 0.0;
for (; (n3_18382 < 12.0); (n3_18382 = (n3_18382 + 1.0))) {
{
double a2_18383 = ({ Value t30582 = call(R5_18366, undefined, nullptr, uint32_t(0)); (num(t30582) * num(G.TAU30_1847)); });
(void)({ const Value t30583 = p_18364; ({ const Value t30584[] = {listed({listed({Value((std::cos(a2_18383) * 0.165)), Value((std::sin(a2_18383) * 0.165))}), listed({Value((std::cos((a2_18383 + 0.1)) * (0.18 + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_18383 + 0.1)) * (0.18 + (num(call(R5_18366, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1767), Value(0.003)}; invoke(t30583, NM(210), SITE(20019), t30584, uint32_t(3)); }); });
}
} }
(void)({ const Value t30585 = p_18364; ({ const Value t30586[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1768), Value(0.0), Value(0.01)}; invoke(t30585, NM(165), SITE(20020), t30586, uint32_t(7)); }); });
(void)({ const Value t30587 = p_18364; ({ const Value t30588[] = {TX(1769), Value(0.0), TX(1768), Value(0.009)}; invoke(t30587, NM(253), SITE(20021), t30588, uint32_t(4)); }); });
if ((({ Value t30589 = get(p_18364, NM(87), SITE(20022)); (num(t30589) * num(get(G.Pen2_1783, NM(146), SITE(20023)))); }) > 190.0)) {
(void)({ const Value t30590 = p_18364; ({ const Value t30591[] = {TX(1770), Value(0.0), Value((-0.124)), Value(0.04), TX(1771), TX(11), Value(600.0)}; invoke(t30590, NM(160), SITE(20024), t30591, uint32_t(7)); }); });
}
(void)({ const Value t30592 = p_18364; ({ const Value t30593[] = {Value(0.0), Value(0.0), Value(function(w1870, "", 1, {}, 2)), Value((-0.3))}; invoke(t30592, NM(463), SITE(20025), t30593, uint32_t(4)); }); });
if (!equal(get(s2_18365, NM(1317), SITE(20026)), Value(0.0))) {
{
(void)({ const Value t30594 = p_18364; ({ const Value t30595[] = {Value(0.3), Value((-0.42)), Value(function(w1871, "", 1, {}, 2)), Value((-0.35))}; invoke(t30594, NM(463), SITE(20027), t30595, uint32_t(4)); }); });
(void)({ const Value t30596 = p_18364; ({ const Value t30597[] = {Value((-0.235)), Value((-0.5)), Value(function(w1872, "", 1, {}, 2)), Value(0.5)}; invoke(t30596, NM(463), SITE(20028), t30597, uint32_t(4)); }); });
(void)({ const Value t30598 = p_18364; ({ const Value t30599[] = {Value(0.13), Value((-0.6)), Value(function(w1873, "", 1, {}, 2)), Value((-0.3))}; invoke(t30598, NM(463), SITE(20029), t30599, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1866(const Call& c) { (void)c;  return Value(f1866(c[0], c[1])); }
// function 56488
Value w2018(const Call& c) { (void)c;     Value q2_19233 = c[0]; 
return Value(less(get(q2_19233, NM(539), SITE(20953)), Value(0.3), 1));
}
// up6 59232
Value f2105(Value i_20403, Value k2_20404, Box* PX_19971, Box* X02_20070, double dX_20069, Value za_20393, Box* PY_19972, double m3_20395, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value P16_20073, Value V5_20074, Box* yh_19968, Box* H0_19965, Value way3_20388, Value world_19937) { if (missing(k2_20404)) k2_20404 = Value(0.0); 
return listed({f2365(add(X02_20070->v, Value((num(i_20403) * dX_20069))), za_20393, carX_19966, s2_19958, f3_19956, dz_19948), Value(({ double t35288 = (f2366(Value(f2103(i_20403, P16_20073, V5_20074)), za_20393, yh_19968, H0_19965, f3_19956, dz_19948) - 1.0); (t35288 - ({ double t35287 = ((m3_20395 * num(k2_20404)) * 0.6); (t35287 * f2104(i_20403, way3_20388, X02_20070, dX_20069, world_19937, P16_20073, V5_20074)); })); }))});
}
// parcels 59542
Value f2139(double n3_20665, Value z_20666, double i0_20667, double N8_20668, Value x02_20669, double dx_20670, Box* FARS2_20065, Value world_19937, Box* f3_19956, Box* Y_20095, Box* land2_19953, Box* RG_19949, Box* PX_19971, Value box10_19936, Box* right_19970, Box* seaNow_20060, Value rill_20016, Box* PY_19972, Box* c2_19935, Box* frost_20025, Box* L3_19992, Box* dry6_20026, Box* now4_20017, Box* doy_19981, Box* across3_20111, Box* tone3_20035, Box* carX_19966, Box* s2_19958, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* bare6_19983, Box* here3_19963, Box* snowy7_20024, Box* white2_19986, Box* ground5_20028, Box* w_19940, Box* sunX_19977, Box* airy2_20033, Value st4_19938) { Globals& G = *now_; 
Value z2_20671 = element(G.Z3_1984, (n3_20665 + 1.0));
if ((!truthy(z2_20671) || less(z2_20671, FARS2_20065->v, 0))) {
return undefined;
}
double W9_20672 = ((num(z_20666) * 0.42) + 26.0); double off4_20673 = (W9_20672 * num(({ const Value t35720[] = {get(world_19937, NM(144), SITE(23043)), Value(949.0), Value(n3_20665)}; call(G.hash_260, undefined, t35720, uint32_t(3)); }))); double a2_20674 = (std::floor((((i0_20667 * dx_20670) - off4_20673) / W9_20672)) - 1.0); double b_20675 = (std::ceil(((((i0_20667 + N8_20668) * dx_20670) - off4_20673) / W9_20672)) + 1.0); double dx2_20676 = ((G.STEP7_1985 * num(z2_20671)) / num(f3_19956->v));
{ double i_20682 = a2_20674;
for (; (i_20682 <= b_20675); (i_20682 = (i_20682 + 1.0))) {
{
double X_20683 = ((i_20682 * W9_20672) + off4_20673); const Value t35724 = listOf(({ const Value t35722 = world_19937; ({ const Value t35723[] = {Value(X_20683)}; invoke(t35722, NM(432), SITE(23044), t35723, uint32_t(1)); }); })); Value ka_20684 = element(t35724, 0.0); Value kb_20685 = element(t35724, 1.0); Value t_20686 = element(t35724, 2.0); Value R5_20687 = (less(({ const Value t35725[] = {get(world_19937, NM(144), SITE(23045)), Value(951.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35725, uint32_t(4)); }), t_20686, 0) ? kb_20685 : ka_20684); Value l_20688 = get(element(RG_19949->v, R5_20687), NM(1001), SITE(23046));
if ((!truthy(lengthOf(l_20688, SITE(23047))) || ({ Value t35727 = ({ const Value t35726[] = {get(world_19937, NM(144), SITE(23048)), Value((950.0 + n3_20665)), Value(i_20682)}; call(G.hash_260, undefined, t35726, uint32_t(3)); }); less(t35727, get(element(RG_19949->v, R5_20687), NM(1452), SITE(23049)), 1); }))) {
continue;
}
double xb_20689 = (X_20683 + (W9_20672 * (less(({ const Value t35728[] = {get(world_19937, NM(144), SITE(23050)), Value(955.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35728, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_20690 = listed({f2365(Value(X_20683), z_20666, carX_19966, s2_19958, f3_19956, dz_19948), f2365(Value(xb_20689), z_20666, carX_19966, s2_19958, f3_19956, dz_19948), f2365(Value(xb_20689), z2_20671, carX_19966, s2_19958, f3_19956, dz_19948), f2365(Value(X_20683), z2_20671, carX_19966, s2_19958, f3_19956, dz_19948)});
if ((({ double t35730 = ({ Value t35729 = element(p_20690, 1.0); Jmax(num(t35729), num(element(p_20690, 2.0))); }); less(Value(t35730), get(box10_19936, NM(7), SITE(23051)), 0); }) || less(Value(({ Value t35731 = element(p_20690, 0.0); Jmin(num(t35731), num(element(p_20690, 3.0))); })), right_19970->v, 1))) {
continue;
}
if (truthy(({ const Value t35736 = ({ const Value t35732 = seaNow_20060->v; !truthy(t35732) ? t35732 : Value((less(f2141(X_20683, land2_19953, n3_20665, f3_19956, dx2_20676), Value(2.0), 0) || less(f2141(xb_20689, land2_19953, n3_20665, f3_19956, dx2_20676), Value(2.0), 0))); }); truthy(t35736) ? t35736 : ({ const Value t35735 = rill_20016; !truthy(t35735) ? t35735 : Value(((less(f2141(X_20683, land2_19953, n3_20665, f3_19956, dx2_20676), rill_20016, 0) || less(f2141(xb_20689, land2_19953, n3_20665, f3_19956, dx2_20676), rill_20016, 0)) || less(({ const Value t35733 = land2_19953->v; ({ const Value t35734[] = {Value(X_20683), z_20666}; invoke(t35733, NM(54), SITE(23052), t35734, uint32_t(2)); }); }), rill_20016, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t35748 = ({ Value t35738; t35738 = ({ const Value t35739 = get(land2_19953->v, NM(1421), SITE(23053)); if (t35739.none()) goto L35737; lengthOf(t35739, SITE(23054)); }); L35737: t35738; }); !truthy(t35748) ? t35748 : Value((((less(({ const Value t35740 = land2_19953->v; ({ const Value t35741[] = {Value(X_20683), z_20666}; invoke(t35740, NM(338), SITE(23055), t35741, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t35742 = land2_19953->v; ({ const Value t35743[] = {Value(xb_20689), z_20666}; invoke(t35742, NM(338), SITE(23056), t35743, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35744 = land2_19953->v; ({ const Value t35745[] = {Value(((X_20683 + xb_20689) / 2.0)), z_20666}; invoke(t35744, NM(338), SITE(23057), t35745, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35746 = land2_19953->v; ({ const Value t35747[] = {Value(((X_20683 + xb_20689) / 2.0)), z2_20671}; invoke(t35746, NM(338), SITE(23058), t35747, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_20691 = listed({f2140(Value(X_20683), dx_20670, i0_20667, N8_20668, Y_20095), f2140(Value(xb_20689), dx_20670, i0_20667, N8_20668, Y_20095), Value(f2366(f2141(xb_20689, land2_19953, n3_20665, f3_19956, dx2_20676), z2_20671, yh_19968, H0_19965, f3_19956, dz_19948)), Value(f2366(f2141(X_20683, land2_19953, n3_20665, f3_19956, dx2_20676), z2_20671, yh_19968, H0_19965, f3_19956, dz_19948))});
double open11_20692 = (({ double t35751 = ({ Value t35749 = element(y_20691, 2.0); (num(t35749) - num(element(y_20691, 1.0))); }); Jmax(t35751, ({ Value t35750 = element(y_20691, 3.0); (num(t35750) - num(element(y_20691, 0.0))); })); }) - 1.5);
if ((open11_20692 <= 0.0)) {
continue;
}
Value was_20693 = get(c2_19935->v, NM(30), SITE(23059));
(void)({ Value t35753 = c2_19935->v; ({ const double t35752 = (num(was_20693) * Jmin(1.0, (open11_20692 / 1.5))); set(t35753, NM(30), Value(t35752), SITE(23060)); t35752; }); });
Value q2_20694 = f2382(f2377(({ const Value t35754 = L3_19992->v; ({ const Value t35755[] = {({ const Value t35756[] = {get(get(world_19937, NM(79), SITE(23061)), NM(50), SITE(23062)), f2383(f2378(element(l_20688, double(i32(({ Value t35758 = ({ const Value t35757[] = {get(world_19937, NM(144), SITE(23063)), Value(952.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35757, uint32_t(4)); }); (num(t35758) * num(lengthOf(l_20688, SITE(23064)))); })) | i32(0.0))), doy_19981), world_19937, bare6_19983, doy_19981, here3_19963), doy_19981->v, ({ const Value t35759[] = {get(world_19937, NM(144), SITE(23065)), Value(956.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35759, uint32_t(4)); }), ({ const Value t35760[] = {get(world_19937, NM(144), SITE(23066)), Value(957.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35760, uint32_t(4)); })}; call(G.mown_855, undefined, t35756, uint32_t(5)); })}; invoke(t35754, NM(302), SITE(23067), t35755, uint32_t(1)); }); }), L3_19992), undefined, snowy7_20024, white2_19986);
if (less(get(L3_19992->v, NM(786), SITE(23068)), Value(0.002), 1)) {
(void)({ Value t35762 = c2_19935->v; ({ const Value t35761 = f2130(z_20666, q2_20694, Value(less(z_20666, Value(400.0), 2)), Value(0.85), ground5_20028, c2_19935, box10_19936, right_19970, L3_19992, w_19940, sunX_19977, airy2_20033, st4_19938, here3_19963); set(t35762, NM(27), t35761, SITE(23069)); t35761; }); });
} else {
(void)({ Value t35765 = c2_19935->v; ({ const Value t35764 = ({ const Value t35763[] = {f2386(z_20666, q2_20694, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), Value(0.85)}; call(G.css2_1915, undefined, t35763, uint32_t(2)); }); set(t35765, NM(27), t35764, SITE(23070)); t35764; }); });
}
(void)({ const Value t35766 = c2_19935->v; invoke(t35766, NM(186), SITE(23071), nullptr, uint32_t(0)); });
(void)({ const Value t35767 = c2_19935->v; ({ const Value t35768[] = {element(p_20690, 0.0), add(element(y_20691, 0.0), Value(0.5))}; invoke(t35767, NM(193), SITE(23072), t35768, uint32_t(2)); }); });
(void)({ const Value t35769 = c2_19935->v; ({ const Value t35770[] = {Value((num(({ Value t35771 = element(p_20690, 0.0); add(t35771, element(p_20690, 1.0)); })) / 2.0)), add(f2140(Value(((X_20683 + xb_20689) / 2.0)), dx_20670, i0_20667, N8_20668, Y_20095), Value(0.5))}; invoke(t35769, NM(192), SITE(23073), t35770, uint32_t(2)); }); });
(void)({ const Value t35772 = c2_19935->v; ({ const Value t35773[] = {element(p_20690, 1.0), add(element(y_20691, 1.0), Value(0.5))}; invoke(t35772, NM(192), SITE(23074), t35773, uint32_t(2)); }); });
(void)({ const Value t35774 = c2_19935->v; ({ const Value t35775[] = {element(p_20690, 2.0), Value(({ Value t35776 = element(y_20691, 1.0); Jmax(num(t35776), num(element(y_20691, 2.0))); }))}; invoke(t35774, NM(192), SITE(23075), t35775, uint32_t(2)); }); });
(void)({ const Value t35777 = c2_19935->v; ({ const Value t35778[] = {element(p_20690, 3.0), Value(({ Value t35779 = element(y_20691, 0.0); Jmax(num(t35779), num(element(y_20691, 3.0))); }))}; invoke(t35777, NM(192), SITE(23076), t35778, uint32_t(2)); }); });
(void)({ const Value t35780[] = {Value(function(w2142, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t35780, uint32_t(1)); });
if (((less(z_20666, Value(500.0), 0) && !truthy(get(element(RG_19949->v, R5_20687), NM(1451), SITE(23077)))) && less(({ const Value t35781[] = {get(world_19937, NM(144), SITE(23078)), Value(953.0), Value(i_20682), Value(n3_20665)}; call(G.hash_260, undefined, t35781, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t35782 = c2_19935->v; invoke(t35782, NM(186), SITE(23079), nullptr, uint32_t(0)); });
{ double e_20695 = 1.0;
for (; (e_20695 < 7.0); (e_20695 = (e_20695 + 1.0))) {
{
double u_20696 = (e_20695 / 7.0);
(void)({ const Value t35784 = c2_19935->v; ({ const Value t35785[] = {({ const Value t35786[] = {element(p_20690, 0.0), element(p_20690, 1.0), Value(u_20696)}; call(G.mix3_257, undefined, t35786, uint32_t(3)); }), add(f2140(({ const Value t35787[] = {Value(X_20683), Value(xb_20689), Value(u_20696)}; call(G.mix3_257, undefined, t35787, uint32_t(3)); }), dx_20670, i0_20667, N8_20668, Y_20095), Value(1.0))}; invoke(t35784, NM(193), SITE(23080), t35785, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_19935->v; ({ const Value t35789[] = {({ const Value t35790[] = {element(p_20690, 3.0), element(p_20690, 2.0), Value(u_20696)}; call(G.mix3_257, undefined, t35790, uint32_t(3)); }), Value(({ Value t35792 = element(y_20691, 0.0); Jmax(num(t35792), num(({ const Value t35791[] = {element(y_20691, 3.0), element(y_20691, 2.0), Value(u_20696)}; call(G.mix3_257, undefined, t35791, uint32_t(3)); }))); }))}; invoke(t35788, NM(192), SITE(23081), t35789, uint32_t(2)); }); });
}
} }
(void)({ Value t35796 = c2_19935->v; ({ const Value t35795 = ({ const Value t35793[] = {({ const Value t35794[] = {q2_20694, get(L3_19992->v, NM(79), SITE(23082)), Value(0.6)}; call(G.mixc2_1916, undefined, t35794, uint32_t(3)); }), Value(0.5)}; call(G.css2_1915, undefined, t35793, uint32_t(2)); }); set(t35796, NM(185), t35795, SITE(23083)); t35795; }); });
(void)({ const double t35797 = 0.7; set(c2_19935->v, NM(189), Value(t35797), SITE(23084)); t35797; });
(void)({ const Value t35798 = c2_19935->v; invoke(t35798, NM(190), SITE(23085), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35799 = was_20693; set(c2_19935->v, NM(30), t35799, SITE(23086)); t35799; });
}
} }
return undefined;
}
// at_ 59754
Value f2160(Value u_20841, Value n3_20787, Value E2_20796, Box* land2_19953, Value b_20792, double turn7_20800, Box* f3_19956, Box* dz_19948, Box* WX_19993, Value FRONT3_20078) { 
return (less(u_20841, Value(0.0), 0) ? ({ double t36128 = (num(n3_20787) - 1.0); f2158(Value(t36128), add(Value(1.0), u_20841), E2_20796, n3_20787, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078); }) : (less(u_20841, Value(1.0), 1) ? ({ Value t36129 = add(n3_20787, Value(1.0)); f2158(t36129, Value((num(u_20841) - 1.0)), E2_20796, n3_20787, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078); }) : f2158(n3_20787, u_20841, E2_20796, n3_20787, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078)));
}
Value w2160(const Call& c) { (void)c; const Value n3_20787 = c.fn->held_()[0]; const Value E2_20796 = c.fn->held_()[1]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20792 = c.fn->held_()[3]; const double turn7_20800 = num(c.fn->held_()[4]); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_20078 = c.fn->held_()[8]; return Value(f2160(c[0], n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078)); }
// function 60182
Value w2193(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36797 = c2_19935->v; invoke(t36797, NM(188), SITE(23632), nullptr, uint32_t(0)); });
}
// wires 60280
Value f2208(double z_21174, bool pole2_21175, Value world_19937, Box* s2_19958, Box* right_19970, Box* carX_19966, Box* dz_19948, Box* f3_19956, Value box10_19936, Box* tone3_20035, Box* L3_19992, Box* airy2_20033, Box* smear_20036, Value st4_19938, Box* PX_19971, Box* RG_19949, Box* land2_19953, Box* PY_19972, Box* c2_19935, Box* ground5_20028, Box* here3_19963, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
if (truthy(get(get(world_19937, NM(79), SITE(23699)), NM(999), SITE(23700)))) {
return undefined;
}
Value w0_21176 = ({ const Value t36917 = world_19937; ({ const Value t36918[] = {s2_19958->v}; invoke(t36917, NM(440), SITE(23701), t36918, uint32_t(1)); }); }); Value w1_21177 = ({ const Value t36919 = world_19937; ({ const Value t36920[] = {add(s2_19958->v, Value((({ double t36921 = (num(right_19970->v) - num(carX_19966->v)); (t36921 * num(add(Value(z_21174), dz_19948->v))); }) / num(f3_19956->v))))}; invoke(t36919, NM(440), SITE(23702), t36920, uint32_t(1)); }); }); Value use_21178 = ({ const Value t36922 = listed({w0_21176, w1_21177}); ({ const Value t36923[] = {Value(function(w2209, "", 1, {Value(pole2_21175)}, 2))}; invoke(t36922, NM(386), SITE(23703), t36923, uint32_t(1)); }); });
if (!truthy(use_21178)) {
return undefined;
}
double gap3_21179 = (pole2_21175 ? 46.0 : 300.0); double m3_21180 = (num(f3_19956->v) / num(add(Value(z_21174), dz_19948->v))); double tall2_21181 = (pole2_21175 ? 8.5 : 44.0); double i0_21182 = (std::floor(((num(s2_19958->v) - ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(23704)))) / m3_21180)) / gap3_21179)) - 1.0); double i1_21183 = (std::ceil((num(add(s2_19958->v, Value(((num(right_19970->v) - num(carX_19966->v)) / m3_21180)))) / gap3_21179)) + 1.0); Value col_21184 = ({ const Value t36924[] = {({ const Value t36925[] = {({ const Value t36926[] = {f2386(Value(z_21174), ({ const Value t36927 = L3_19992->v; ({ const Value t36928[] = {(pole2_21175 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36927, NM(302), SITE(23705), t36928, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23706)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23707))))))}; call(G.mixc2_1916, undefined, t36926, uint32_t(3)); }), get(L3_19992->v, NM(308), SITE(23708)), Value((f2384(Value(z_21174), st4_19938, here3_19963) * 0.5))}; call(G.mixc2_1916, undefined, t36925, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36929[] = {Value(((num(smear_20036->v) * m3_21180) / 10.0))}; call(G.clamp4_256, undefined, t36929, uint32_t(1)); }))))))}; call(G.css2_1915, undefined, t36924, uint32_t(2)); });

(void)({ const Value t36930 = col_21184; set(c2_19935->v, NM(185), t36930, SITE(23709)); t36930; });
(void)({ const double t36931 = (pole2_21175 ? 1.1 : 0.8); set(c2_19935->v, NM(189), Value(t36931), SITE(23710)); t36931; });
{ double i_21196 = i0_21182; Value o_21197 = f2211((i0_21182 - 1.0), world_19937, gap3_21179, PX_19971, z_21174, RG_19949, st4_19938, land2_19953, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, pole2_21175, yh_19968, H0_19965); Value a2_21198 = f2211(i0_21182, world_19937, gap3_21179, PX_19971, z_21174, RG_19949, st4_19938, land2_19953, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, pole2_21175, yh_19968, H0_19965); Value b_21199 = undefined;
for (; (i_21196 < i1_21183); (i_21196 = (i_21196 + 1.0)), (void)(o_21197 = a2_21198), (void)(a2_21198 = b_21199)) {
{
(void)(b_21199 = f2211((i_21196 + 1.0), world_19937, gap3_21179, PX_19971, z_21174, RG_19949, st4_19938, land2_19953, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, pole2_21175, yh_19968, H0_19965));
if ((!truthy(element(a2_21198, 3.0)) || (!truthy(element(o_21197, 3.0)) && !truthy(element(b_21199, 3.0))))) {
continue;
}
double A4_21200 = (tall2_21181 * m3_21180);
(void)({ const Value t36933 = c2_19935->v; invoke(t36933, NM(186), SITE(23711), nullptr, uint32_t(0)); });
if (pole2_21175) {
{
(void)({ const Value t36934 = c2_19935->v; ({ const Value t36935[] = {element(a2_21198, 0.0), element(a2_21198, 1.0)}; invoke(t36934, NM(193), SITE(23712), t36935, uint32_t(2)); }); });
(void)({ const Value t36936 = c2_19935->v; ({ const Value t36937[] = {element(a2_21198, 0.0), Value((num(element(a2_21198, 1.0)) - A4_21200))}; invoke(t36936, NM(192), SITE(23713), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_19935->v; ({ const Value t36939[] = {Value((num(element(a2_21198, 0.0)) - 3.5)), Value((num(element(a2_21198, 1.0)) - (A4_21200 * 0.93)))}; invoke(t36938, NM(193), SITE(23714), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_19935->v; ({ const Value t36941[] = {add(element(a2_21198, 0.0), Value(3.5)), Value((num(element(a2_21198, 1.0)) - (A4_21200 * 0.93)))}; invoke(t36940, NM(192), SITE(23715), t36941, uint32_t(2)); }); });
}
} else {
{
double u_21201 = (A4_21200 / 44.0);
(void)({ const Value t36942 = c2_19935->v; ({ const Value t36943[] = {Value((num(element(a2_21198, 0.0)) - (3.4 * u_21201))), add(element(a2_21198, 1.0), Value(2.0))}; invoke(t36942, NM(193), SITE(23716), t36943, uint32_t(2)); }); });
(void)({ const Value t36944 = c2_19935->v; ({ const Value t36945[] = {Value((num(element(a2_21198, 0.0)) - (0.7 * u_21201))), Value((num(element(a2_21198, 1.0)) - (30.0 * u_21201)))}; invoke(t36944, NM(192), SITE(23717), t36945, uint32_t(2)); }); });
(void)({ const Value t36946 = c2_19935->v; ({ const Value t36947[] = {element(a2_21198, 0.0), Value((num(element(a2_21198, 1.0)) - (44.0 * u_21201)))}; invoke(t36946, NM(192), SITE(23718), t36947, uint32_t(2)); }); });
(void)({ const Value t36948 = c2_19935->v; ({ const Value t36949[] = {add(element(a2_21198, 0.0), Value((0.7 * u_21201))), Value((num(element(a2_21198, 1.0)) - (30.0 * u_21201)))}; invoke(t36948, NM(192), SITE(23719), t36949, uint32_t(2)); }); });
(void)({ const Value t36950 = c2_19935->v; ({ const Value t36951[] = {add(element(a2_21198, 0.0), Value((3.4 * u_21201))), add(element(a2_21198, 1.0), Value(2.0))}; invoke(t36950, NM(192), SITE(23720), t36951, uint32_t(2)); }); });
for (Walk t36952(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36952.next();) { const Value t36953 = listOf(t36952.now()); Value y_21202 = element(t36953, 0.0); Value q2_21203 = element(t36953, 1.0);
{
(void)({ const Value t36954 = c2_19935->v; ({ const Value t36955[] = {Value(({ Value t36956 = element(a2_21198, 0.0); (num(t36956) - (num(q2_21203) * u_21201)); })), Value(({ Value t36957 = element(a2_21198, 1.0); (num(t36957) - (num(y_21202) * u_21201)); }))}; invoke(t36954, NM(193), SITE(23721), t36955, uint32_t(2)); }); });
(void)({ const Value t36958 = c2_19935->v; ({ const Value t36959[] = {({ Value t36960 = element(a2_21198, 0.0); add(t36960, Value((num(q2_21203) * u_21201))); }), Value(({ Value t36961 = element(a2_21198, 1.0); (num(t36961) - (num(y_21202) * u_21201)); }))}; invoke(t36958, NM(192), SITE(23722), t36959, uint32_t(2)); }); });
}
}
{ double e_21204 = 0.0;
for (; (e_21204 < 4.0); (e_21204 = (e_21204 + 1.0))) {
{
double y02_21205 = (e_21204 * 7.4); double y12_21206 = (y02_21205 + 7.4);
(void)({ const Value t36963 = c2_19935->v; ({ const Value t36964[] = {Value(({ Value t36965 = element(a2_21198, 0.0); (num(t36965) - (f2212(y02_21205) * u_21201)); })), Value((num(element(a2_21198, 1.0)) - (y02_21205 * u_21201)))}; invoke(t36963, NM(193), SITE(23723), t36964, uint32_t(2)); }); });
(void)({ const Value t36966 = c2_19935->v; ({ const Value t36967[] = {({ Value t36968 = element(a2_21198, 0.0); add(t36968, Value((f2212(y12_21206) * u_21201))); }), Value((num(element(a2_21198, 1.0)) - (y12_21206 * u_21201)))}; invoke(t36966, NM(192), SITE(23724), t36967, uint32_t(2)); }); });
(void)({ const Value t36969 = c2_19935->v; ({ const Value t36970[] = {({ Value t36971 = element(a2_21198, 0.0); add(t36971, Value((f2212(y02_21205) * u_21201))); }), Value((num(element(a2_21198, 1.0)) - (y02_21205 * u_21201)))}; invoke(t36969, NM(193), SITE(23725), t36970, uint32_t(2)); }); });
(void)({ const Value t36972 = c2_19935->v; ({ const Value t36973[] = {Value(({ Value t36974 = element(a2_21198, 0.0); (num(t36974) - (f2212(y12_21206) * u_21201)); })), Value((num(element(a2_21198, 1.0)) - (y12_21206 * u_21201)))}; invoke(t36972, NM(192), SITE(23726), t36973, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36975 = c2_19935->v; invoke(t36975, NM(190), SITE(23727), nullptr, uint32_t(0)); });
if (!truthy(element(b_21199, 3.0))) {
continue;
}
(void)({ const Value t36976 = c2_19935->v; invoke(t36976, NM(35), SITE(23728), nullptr, uint32_t(0)); });
(void)({ const double t36977 = 0.55; set(c2_19935->v, NM(30), Value(t36977), SITE(23729)); t36977; });
(void)({ const double t36978 = 0.7; set(c2_19935->v, NM(189), Value(t36978), SITE(23730)); t36978; });
(void)({ const Value t36979 = c2_19935->v; invoke(t36979, NM(186), SITE(23731), nullptr, uint32_t(0)); });
for (Walk t36980((pole2_21175 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36980.next();) { Value y_21209 = t36980.now();
{
double sag_21210 = ((pole2_21175 ? 0.5 : 7.5) * m3_21180); double ya_21211 = ({ Value t36981 = element(a2_21198, 1.0); (num(t36981) - (A4_21200 * num(y_21209))); }); double yb_21212 = ({ Value t36982 = element(b_21199, 1.0); (num(t36982) - (A4_21200 * num(y_21209))); });
(void)({ const Value t36983 = c2_19935->v; ({ const Value t36984[] = {element(a2_21198, 0.0), Value(ya_21211)}; invoke(t36983, NM(193), SITE(23732), t36984, uint32_t(2)); }); });
(void)({ const Value t36985 = c2_19935->v; ({ const Value t36986[] = {Value((num(({ Value t36987 = element(a2_21198, 0.0); add(t36987, element(b_21199, 0.0)); })) / 2.0)), Value((((ya_21211 + yb_21212) / 2.0) + (2.0 * sag_21210))), element(b_21199, 0.0), Value(yb_21212)}; invoke(t36985, NM(248), SITE(23733), t36986, uint32_t(4)); }); });
}
}
(void)({ const Value t36988 = c2_19935->v; invoke(t36988, NM(190), SITE(23734), nullptr, uint32_t(0)); });
(void)({ const Value t36989 = c2_19935->v; invoke(t36989, NM(40), SITE(23735), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// red 60355
Value f2221(Value x_21247, Value yy_21248, Value a2_21249, Box* L3_19992, double m3_21220, double haze2_21224, Box* c2_19935, Box* X_21221, Box* y_21222) { Globals& G = *now_; if (missing(a2_21249)) a2_21249 = Value(1.0); 
if (less(get(L3_19992->v, NM(230), SITE(24125)), Value(0.02), 0)) {
return undefined;
}
Value q2_21250 = ({ const Value t37652[] = {Value(((1.6 * m3_21220) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_256, undefined, t37652, uint32_t(3)); });
(void)({ Value t37655 = c2_19935->v; ({ const Value t37654 = ({ const Value t37653[] = {G.RED8_1992, Value(((num(get(L3_19992->v, NM(230), SITE(24126))) * num(a2_21249)) * (0.9 - (0.5 * haze2_21224))))}; call(G.css2_1915, undefined, t37653, uint32_t(2)); }); set(t37655, NM(27), t37654, SITE(24127)); t37654; }); });
(void)({ const Value t37656 = c2_19935->v; ({ const Value t37657[] = {Value(({ Value t37659 = ({ Value t37658 = X_21221->v; add(t37658, Value((num(x_21247) * m3_21220))); }); (num(t37659) - (num(q2_21250) / 2.0)); })), Value(({ double t37661 = ({ Value t37660 = y_21222->v; (num(t37660) - (num(yy_21248) * m3_21220)); }); (t37661 - (num(q2_21250) / 2.0)); })), q2_21250, q2_21250}; invoke(t37656, NM(46), SITE(24128), t37657, uint32_t(4)); }); });
return undefined;
}
Value w2221(const Call& c) { (void)c; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21220 = num(c.fn->held_()[1]); const double haze2_21224 = num(c.fn->held_()[2]); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_21221 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_21222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2221(c[0], c[1], c[2], L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222)); }
// r 60877
Value w2234(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19937 = c.fn->held_()[0]; Box* i_21397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_21417 = c[0]; 
return ({ const Value t37837[] = {get(world_19937, NM(144), SITE(24212)), add(Value(964.0), n3_21417), i_21397->v}; call(G.hash_260, undefined, t37837, uint32_t(3)); });
}
// function 61515
Value w2278(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21695 = c.fn->held_()[2]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19937 = c.fn->held_()[4]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21694 = c.fn->held_()[11]; const double m3_21698 = num(c.fn->held_()[12]);  Value X_21706 = c[0]; Value i_21707 = c[1]; 
const Value t38633 = listOf(f2276(X_21706, PX_19971, zf_21695, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x_21708 = element(t38633, 0.0); Value y_21709 = element(t38633, 1.0);
(void)({ const Value t38634 = c2_19935->v; const Value t38635 = element(t38634, (truthy(i_21707) ? TX(134) : TX(135))); ({ const Value t38636[] = {x_21708, Value((num(y_21709) - f2277(X_21706, g_21694, m3_21698)))}; call(t38635, t38634, t38636, uint32_t(2)); }); });
return undefined;
}
// span7 62323
Value f2351(double z2_22180, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* dz_19948, Box* f3_19956, Box* right_19970) { 
return listed({Value(((num(s2_19958->v) - (({ double t40250 = (num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(25665)))); (t40250 * num(add(Value(z2_22180), dz_19948->v))); }) / num(f3_19956->v))) - 1.0)), add(add(s2_19958->v, Value((({ double t40251 = (num(right_19970->v) - num(carX_19966->v)); (t40251 * num(add(Value(z2_22180), dz_19948->v))); }) / num(f3_19956->v)))), Value(1.0))});
}
// PX 58349
Value f2365(Value X_22363, Value z_22364, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948) { 
return add(carX_19966->v, Value(({ double t40313 = ((num(X_22363) - num(s2_19958->v)) * num(f3_19956->v)); (t40313 / num(add(z_22364, dz_19948->v))); })));
}
Value w2365(const Call& c) { (void)c; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2365(c[0], c[1], carX_19966, s2_19958, f3_19956, dz_19948)); }
// little 58940
Value w2433(const Call& c) { (void)c;   Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19937 = c.fn->held_()[5]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_20020 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19938 = c.fn->held_()[29]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19936 = c.fn->held_()[39]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19951 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22582 = c[0]; 
return f2236(q2_22582, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
// function 61811
Value w2466(const Call& c) { (void)c;   const Value X_22776 = c.fn->held_()[0];  Value i_22777 = c[0]; 
return Value(((equal(get(i_22777, NM(57), SITE(25945)), TX(79)) && less(X_22776, get(i_22777, NM(78), SITE(25946)), 1)) && less(X_22776, get(i_22777, NM(76), SITE(25947)), 0)));
}
// hut3 64377
Value f2520(Value K_23080, Value x_23081, Value y_23082, Value m3_23083, Value o_23084) { Globals& G = *now_; 
const Value t41409 = K_23080; needObject(t41409); Value c2_23085 = get(t41409, NM(167), SITE(26477)); Value css12_23086 = get(t41409, NM(268), SITE(26478)); Value mixc17_23087 = get(t41409, NM(269), SITE(26479)); Value L3_23088 = get(t41409, NM(198), SITE(26480)); Value type_23090 = get(({ const Value t41410 = get(K_23080, NM(157), SITE(26481)); ({ const Value t41411[] = {get(o_23084, NM(122), SITE(26482)), Value(12.0)}; invoke(t41410, NM(54), SITE(26483), t41411, uint32_t(2)); }); }), NM(409), SITE(26484)); Value k_23091 = ({ const Value t41412 = element(G.HOUSE_2120, type_23090); !t41412.none() ? t41412 : Value(5.0); }); Value dim15_23092 = Value(function(w2522, "dim15", 1, {css12_23086, mixc17_23087, K_23080, o_23084, L3_23088}, 2)); Value X_23094 = Value(function(w2524, "X", 1, {x_23081, m3_23083}, 2)); Value Yb_23095 = Value(function(w2525, "Yb", 1, {y_23082, m3_23083}, 2));
(void)({ const Value t41417 = ({ const Value t41413[] = {({ const Value t41414[] = {get(K_23080, NM(49), SITE(26485)), get(L3_23088, NM(308), SITE(26486)), ({ const Value t41415 = K_23080; ({ const Value t41416[] = {get(o_23084, NM(146), SITE(26487))}; invoke(t41415, NM(324), SITE(26488), t41416, uint32_t(1)); }); })}; call(mixc17_23087, undefined, t41414, uint32_t(3)); }), Value((less(get(o_23084, NM(146), SITE(26489)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_23086, undefined, t41413, uint32_t(2)); }); set(c2_23085, NM(185), t41417, SITE(26490)); t41417; });
(void)({ const double t41418 = 0.7; set(c2_23085, NM(189), Value(t41418), SITE(26491)); t41418; });
Value walls2_23097 = Value(array()); Value WOOD7_23100 = ({ Value t41419 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41419, double(i32((num(f2521(3.0, K_23080, o_23084)) * 4.0)) | i32(0.0))); }); double w_23101 = (9.0 + (4.0 * num(f2521(2.0, K_23080, o_23084))));
double W9_23102 = w_23101;
if (equal(k_23091, Value(0.0))) {
{
Value q2_23124 = ({ Value t41420 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41420, double(i32((num(f2521(4.0, K_23080, o_23084)) * 5.0)) | i32(0.0))); });
(void)({ double t41421 = (W9_23102 = w_23101); double t41422 = (6.0 + (3.0 * double(less(f2521(5.0, K_23080, o_23084), Value(0.4), 0)))); f2528(0.0, t41421, t41422, 1.8, q2_23124, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
if (truthy(get(o_23084, NM(34), SITE(26492)))) {
{
(void)({ Value t41423 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2528((w_23101 + 0.4), 7.0, 5.0, 1.4, t41423, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
(void)(W9_23102 = (W9_23102 + 7.0));
}
}
if ((less(f2521(6.0, K_23080, o_23084), Value(0.5), 0) && less(m3_23083, Value(0.5), 1))) {
(void)({ Value t41424 = listed({listed({Value((W9_23102 + 2.0)), Value(0.0)}), listed({Value((W9_23102 + 1.2)), Value(4.0)}), listed({Value((W9_23102 + 2.4)), Value(13.0)}), listed({Value((W9_23102 + 3.6)), Value(4.0)}), listed({Value((W9_23102 + 2.8)), Value(0.0)})}); f2526(t41424, f2522(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_23086, mixc17_23087, K_23080, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
}
} else {
if (equal(k_23091, Value(1.0))) {
{
(void)({ double t41426 = (W9_23102 = (w_23101 + 3.0)); Value t41427 = ({ Value t41425 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41425, double(i32((num(f2521(4.0, K_23080, o_23084)) * 3.0)) | i32(0.0))); }); f2527(0.0, t41426, 7.4, 2.8, t41427, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
if (truthy(get(o_23084, NM(34), SITE(26493)))) {
(void)({ double t41428 = W9_23102; f2528(t41428, 12.0, 6.0, 2.4, WOOD7_23100, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
}
} else {
if (equal(k_23091, Value(2.0))) {
{
(void)({ double t41429 = (W9_23102 = (w_23101 * 0.7)); Value t41430 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2527(0.0, t41429, 2.6, 2.0, t41430, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
} else {
if (equal(k_23091, Value(3.0))) {
{
(void)({ double t41431 = (W9_23102 = (w_23101 * 0.85)); Value t41432 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2527(0.0, t41431, 5.0, 2.4, t41432, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_23100, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
if (truthy(get(o_23084, NM(34), SITE(26494)))) {
(void)({ double t41433 = (W9_23102 + 3.0); f2528(t41433, 11.0, 3.6, 2.6, WOOD7_23100, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
}
} else {
if (equal(k_23091, Value(4.0))) {
{
if (less(f2521(4.0, K_23080, o_23084), Value(0.5), 0)) {
(void)({ double t41434 = (W9_23102 = (w_23101 * 0.8)); Value t41435 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2527(0.0, t41434, 7.0, 2.8, t41435, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
} else {
(void)({ double t41436 = (W9_23102 = (w_23101 * 0.8)); Value t41437 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41438 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2527(0.0, t41436, 6.4, 2.8, t41437, t41438, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
if (truthy(get(o_23084, NM(34), SITE(26495)))) {
(void)({ double t41439 = (W9_23102 + 1.0); Value t41440 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2527(t41439, 6.0, 5.0, 2.4, t41440, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
}
} else {
{
(void)({ double t41441 = (W9_23102 = (w_23101 + 1.0)); Value t41442 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2527(0.0, t41441, 6.0, 3.2, t41442, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_23100, walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
if (truthy(get(o_23084, NM(34), SITE(26496)))) {
(void)({ double t41443 = W9_23102; f2528(t41443, 13.0, 4.8, 3.2, WOOD7_23100, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_23097, dim15_23092, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088, c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
}
}
}
}
}
}
if (less(m3_23083, Value(0.6), 1)) {
(void)({ const Value t41444[] = {c2_23085, walls2_23097, X_23094, Yb_23095, m3_23083, dim15_23092}; call(G.panes_763, undefined, t41444, uint32_t(6)); });
}
if (less(get(o_23084, NM(231), SITE(26497)), Value(0.01), 1)) {
{
Value s2_23125 = ({ const Value t41445[] = {Value((1.5 * num(m3_23083))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t41445, uint32_t(3)); });
(void)({ const Value t41447 = ({ const Value t41446[] = {G.WARM4_479, get(o_23084, NM(231), SITE(26498))}; call(css12_23086, undefined, t41446, uint32_t(2)); }); set(c2_23085, NM(27), t41447, SITE(26499)); t41447; });
(void)({ const Value t41448 = c2_23085; ({ const Value t41449[] = {f2524(Value((W9_23102 * 0.2)), x_23081, m3_23083), Value(f2525(Value(2.6), y_23082, m3_23083)), s2_23125, Value((num(s2_23125) * 1.1))}; invoke(t41448, NM(46), SITE(26500), t41449, uint32_t(4)); }); });
if (less(f2521(8.0, K_23080, o_23084), Value(0.6), 0)) {
(void)({ const Value t41450 = c2_23085; ({ const Value t41451[] = {f2524(Value((W9_23102 * 0.62)), x_23081, m3_23083), Value(f2525(Value(2.6), y_23082, m3_23083)), s2_23125, Value((num(s2_23125) * 1.1))}; invoke(t41450, NM(46), SITE(26501), t41451, uint32_t(4)); }); });
}
if (less(f2521(9.0, K_23080, o_23084), Value(0.4), 0)) {
(void)({ const Value t41452 = c2_23085; ({ const Value t41453[] = {f2524(Value((W9_23102 * 0.4)), x_23081, m3_23083), Value(f2525(Value(5.0), y_23082, m3_23083)), s2_23125, s2_23125}; invoke(t41452, NM(46), SITE(26502), t41453, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2520(const Call& c) { (void)c;  return Value(f2520(c[0], c[1], c[2], c[3], c[4])); }
// at15 66276
Value f2574(double e_23428, Value Y_23416, Value K_23408, Value i0_23411, Value dx_23414, Value z_23410, Value n3_23409) { 
return ({ const Value t42102 = element(Y_23416, e_23428); !t42102.none() ? t42102 : ({ const Value t42098 = K_23408; ({ const Value t42099[] = {element(({ const Value t42100 = get(K_23408, NM(79), SITE(26949)); ({ const Value t42101[] = {Value((num(add(i0_23411, Value(e_23428))) * num(dx_23414))), z_23410, add(Value(700.0), n3_23409)}; invoke(t42100, NM(42), SITE(26950), t42101, uint32_t(3)); }); }), 0.0), z_23410}; invoke(t42098, NM(329), SITE(26951), t42099, uint32_t(2)); }); }); });
}
// stand3 75913
Value f2813(Value K_25101, Value X_25102, Value z_25103, double i_25104, Value o_25105) { Globals& G = *now_; if (missing(o_25105)) o_25105 = Value(object()); 
double m3_25106 = ({ Value t45732 = get(K_25101, NM(208), SITE(29131)); (num(t45732) / num(add(z_25103, get(K_25101, NM(319), SITE(29132))))); }); Value y_25107 = ({ const Value t45739 = get(o_25105, NM(8), SITE(29133)); !t45739.none() ? t45739 : add(({ const Value t45733 = K_25101; ({ const Value t45734[] = {(less(z_25103, Value(52.0), 0) ? ({ const Value t45735 = get(K_25101, NM(157), SITE(29134)); ({ const Value t45736[] = {X_25102}; invoke(t45735, NM(42), SITE(29135), t45736, uint32_t(1)); }); }) : ({ const Value t45737 = get(K_25101, NM(79), SITE(29136)); ({ const Value t45738[] = {X_25102, z_25103}; invoke(t45737, NM(54), SITE(29137), t45738, uint32_t(2)); }); })), z_25103}; invoke(t45733, NM(329), SITE(29138), t45734, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_25108 = ({ const Value t45740 = K_25101; ({ const Value t45741[] = {get(K_25101, NM(49), SITE(29139)), Value((0.72 * (1.0 - num(({ const Value t45742 = K_25101; ({ const Value t45743[] = {z_25103}; invoke(t45742, NM(324), SITE(29140), t45743, uint32_t(1)); }); })))))}; invoke(t45740, NM(268), SITE(29141), t45741, uint32_t(2)); }); }); Value P16_25109 = ({ const Value t45744[] = {K_25101, ({ const Value t45745 = K_25101; ({ const Value t45746[] = {X_25102, z_25103}; invoke(t45745, NM(328), SITE(29142), t45746, uint32_t(2)); }); }), y_25107, Value(m3_25106), ink2_25108, ({ const Value t45747 = get(o_25105, NM(152), SITE(29143)); truthy(t45747) ? t45747 : Value(1.0); })}; call(G.pen4_2184, undefined, t45744, uint32_t(6)); }); Value mat5_25110 = (less(z_25103, Value(100.0), 0) ? ({ const Value t45748[] = {K_25101}; call(G.near5_2182, undefined, t45748, uint32_t(1)); }) : Value(function(w2814, "", 1, {K_25101, z_25103}, 2))); Value r_25111 = Value(function(w2815, "r", 1, {Value(i_25104)}, 2)); Value L3_25112 = get(K_25101, NM(198), SITE(29144)); Value area5_25113 = get(P16_25109, NM(280), SITE(29145));
(void)({ const Value t45749 = Value(function(w2816, "", 2, {area5_25113, P16_25109, Value(m3_25106)}, 2)); set(P16_25109, NM(280), t45749, SITE(29146)); t45749; });
double out10_25114 = (1.0 - num(({ const Value t45750 = L3_25112; ({ const Value t45751[] = {f2815(Value(90.0), i_25104), ({ const Value t45752 = get(o_25105, NM(415), SITE(29147)); !t45752.none() ? t45752 : Value((-3.0)); }), Value((num(({ const Value t45753 = get(o_25105, NM(415), SITE(29148)); !t45753.none() ? t45753 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45750, NM(81), SITE(29149), t45751, uint32_t(4)); }); }))); Value S37_25115 = made(SHAPE(467), {K_25101, P16_25109, mat5_25110, r_25111, X_25102, z_25103, Value(i_25104), Value(m3_25106), Value(out10_25114), get(L3_25112, NM(230), SITE(29150)), ink2_25108, ({ const Value t45754[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_25110, undefined, t45754, uint32_t(1)); }), Value((m3_25106 > 4.5)), Value(function(w2817, "pick", 2, {r_25111, Value(i_25104)}, 2))});
(void)({ const Value t45755 = Value(function(w2818, "", 1, {Value(out10_25114), K_25101}, 2)); set(S37_25115, NM(589), t45755, SITE(29151)); t45755; });
(void)({ const Value t45756 = Value(function(w2819, "", 1, {K_25101, Value(i_25104), o_25105, S37_25115, X_25102, z_25103}, 2)); set(S37_25115, NM(164), t45756, SITE(29152)); t45756; });
(void)({ const Value t45757 = Value(function(w2820, "", 2, {L3_25112, Value(out10_25114), P16_25109, K_25101, Value(m3_25106)}, 2)); set(S37_25115, NM(1586), t45757, SITE(29153)); t45757; });
(void)({ const double t45758 = Jmax(1.0, (0.07 * m3_25106)); set(S37_25115, NM(683), Value(t45758), SITE(29154)); t45758; });
return S37_25115;
}
// function 75915
Value w2816(const Call& c) { (void)c;   const Value area5_25113 = c.fn->held_()[0]; const Value P16_25109 = c.fn->held_()[1]; const double m3_25106 = num(c.fn->held_()[2]);  Value l_25118 = c[0]; Value f3_25119 = c[1]; Value t45768 = c[2]; if (t45768.undef()) t45768 = Value(true); Value s2_25120 = t45768; 
Value a2_25121 = Value(1000000000.0); Value b_25122 = Value((-1000000000.0)); Value c2_25123 = Value(1000000000.0); Value d_25124 = Value((-1000000000.0));
if (truthy(s2_25120)) {
for (Walk t45769(l_25118); t45769.next();) { Value p_25125 = t45769.now();
{
if (({ Value t45770 = element(p_25125, 0.0); less(t45770, a2_25121, 0); })) {
(void)(a2_25121 = element(p_25125, 0.0));
}
if (({ Value t45771 = element(p_25125, 0.0); less(t45771, b_25122, 1); })) {
(void)(b_25122 = element(p_25125, 0.0));
}
if (({ Value t45772 = element(p_25125, 1.0); less(t45772, c2_25123, 0); })) {
(void)(c2_25123 = element(p_25125, 1.0));
}
if (({ Value t45773 = element(p_25125, 1.0); less(t45773, d_25124, 1); })) {
(void)(d_25124 = element(p_25125, 1.0));
}
}
}
}
(void)({ const Value t45774 = area5_25113; ({ const Value t45775[] = {P16_25109, l_25118, f3_25119, ({ const Value t45779 = s2_25120; !truthy(t45779) ? t45779 : Value(((({ double t45778 = ({ Value t45776 = b_25122; (num(t45776) - num(a2_25121)); }); Jmax(t45778, ({ Value t45777 = d_25124; (num(t45777) - num(c2_25123)); })); }) * m3_25106) > 8.0)); })}; invoke(t45774, NM(242), SITE(29164), t45775, uint32_t(4)); }); });
return undefined;
}
// function 76443
Value w2839(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0];  Value a2_25292 = c[0]; 
return listed({listed({Value((num(a2_25292) * num(w_25265))), Value(0.1)}), listed({Value((num(a2_25292) * num(w_25265))), Value(3.05)})});
}
// house3 78948
Value f2928(Value K_25947, Value P16_25948, Value r_25949, Value mat5_25950, Value i_25951, double W9_25952, Value X_25953) { Globals& G = *now_; 
const Value t47448 = K_25947; needObject(t47448); Value L3_25954 = get(t47448, NM(198), SITE(30176)); double fl_25955 = (1.0 + double(i32((Jpow(num(({ const Value t47449[] = {Value(1.0)}; call(r_25949, undefined, t47449, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25956 = 3.5; double h4_25957 = 3.05; double top3_25958 = (H0_25956 + ((fl_25955 - 1.0) * h4_25957)); Value wall5_25959 = ({ const Value t47450[] = {({ Value t47452 = G.WASH_2576; element(t47452, double(i32((num(({ const Value t47451[] = {Value(2.0)}; call(r_25949, undefined, t47451, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25950, undefined, t47450, uint32_t(1)); }); Value trim_25960 = ({ const Value t47453[] = {({ Value t47455 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47455, double(i32((num(({ const Value t47454[] = {Value(3.0)}; call(r_25949, undefined, t47454, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25950, undefined, t47453, uint32_t(1)); }); Value dark5_25961 = ({ const Value t47456[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25950, undefined, t47456, uint32_t(1)); }); bool big4_25962 = less(get(P16_25948, NM(270), SITE(30177)), Value(5.0), 1); double t_25963 = Jmod((Jmod(num(get(get(K_25947, NM(159), SITE(30178)), NM(160), SITE(30179))), 24.0) + 24.0), 24.0); bool open11_25964 = ((t_25963 > (5.6 - (1.5 * num(({ const Value t47457[] = {Value(4.0)}; call(r_25949, undefined, t47457, uint32_t(1)); }))))) && (t_25963 < (21.0 + (3.0 * num(({ const Value t47458[] = {Value(5.0)}; call(r_25949, undefined, t47458, uint32_t(1)); })))))); Value col_25965 = ({ Value t47461 = G.NEON3_2527; element(t47461, ({ Value t47460 = G.COLS3_2528; element(t47460, double(i32((num(({ const Value t47459[] = {Value(6.0)}; call(r_25949, undefined, t47459, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25966 = (W9_25952 + 0.03); double k5_25967 = double(i32((num(({ const Value t47462[] = {Value(26.0)}; call(r_25949, undefined, t47462, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25955 == 1.0) && less(({ const Value t47463[] = {Value(7.0)}; call(r_25949, undefined, t47463, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47464 = P16_25948; ({ const Value t47465[] = {Value(0.0), Value(0.0), Value(w_25966), Value(2.8), wall5_25959}; invoke(t47464, NM(84), SITE(30180), t47465, uint32_t(5)); }); });
(void)({ const Value t47466 = P16_25948; ({ const Value t47467[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25966 - 0.5)), Value(4.6)}), listed({Value((w_25966 + 0.2)), Value(2.6)})}), ({ const Value t47468[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25950, undefined, t47468, uint32_t(1)); })}; invoke(t47466, NM(280), SITE(30181), t47467, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47469 = P16_25948; ({ const Value t47470[] = {Value(0.0), Value(0.0), Value(w_25966), Value(top3_25958), wall5_25959}; invoke(t47469, NM(84), SITE(30182), t47470, uint32_t(5)); }); });
(void)({ const Value t47471 = P16_25948; ({ const Value t47472[] = {Value((-0.05)), Value((top3_25958 - 0.1)), Value((w_25966 + 0.1)), Value(0.55), trim_25960}; invoke(t47471, NM(84), SITE(30183), t47472, uint32_t(5)); }); });
if (less(({ const Value t47473[] = {Value(8.0)}; call(r_25949, undefined, t47473, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47474 = P16_25948; ({ const Value t47475[] = {Value((w_25966 * 0.55)), Value((top3_25958 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47476[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25950, undefined, t47476, uint32_t(1)); })}; invoke(t47474, NM(84), SITE(30184), t47475, uint32_t(5)); }); });
(void)({ const Value t47477 = P16_25948; ({ const Value t47478[] = {listed({listed({listed({Value((w_25966 * 0.6)), Value(top3_25958)}), listed({Value((w_25966 * 0.6)), Value((top3_25958 + 0.5))})}), listed({listed({Value(((w_25966 * 0.6) + 1.2)), Value(top3_25958)}), listed({Value(((w_25966 * 0.6) + 1.2)), Value((top3_25958 + 0.5))})})})}; invoke(t47477, NM(281), SITE(30185), t47478, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47479[] = {Value(8.0)}; call(r_25949, undefined, t47479, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47480 = P16_25948; ({ const Value t47481[] = {listed({listed({Value(0.3), Value((top3_25958 + 0.4))}), listed({Value(0.3), Value((top3_25958 + 2.4))}), listed({Value((w_25966 - 0.4)), Value((top3_25958 + 2.7))}), listed({Value((w_25966 - 0.4)), Value((top3_25958 + 0.4))})}), ({ const Value t47482 = K_25947; ({ const Value t47483[] = {({ const Value t47484 = K_25947; ({ const Value t47485[] = {({ const Value t47486 = L3_25954; ({ const Value t47487[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47486, NM(302), SITE(30186), t47487, uint32_t(1)); }); }), get(L3_25954, NM(79), SITE(30187)), Value(0.3)}; invoke(t47484, NM(269), SITE(30188), t47485, uint32_t(3)); }); })}; invoke(t47482, NM(268), SITE(30189), t47483, uint32_t(1)); }); })}; invoke(t47480, NM(280), SITE(30190), t47481, uint32_t(2)); }); });
(void)({ const Value t47488 = P16_25948; ({ const Value t47489[] = {listed({listed({Value((-0.2)), Value((top3_25958 + 2.3))}), listed({Value((-0.2)), Value((top3_25958 + 2.5))}), listed({Value(w_25966), Value((top3_25958 + 2.9))}), listed({Value(w_25966), Value((top3_25958 + 2.7))})}), ({ const Value t47490[] = {({ Value t47492 = G.TIN3_2574; element(t47492, double(i32((num(({ const Value t47491[] = {Value(9.0)}; call(r_25949, undefined, t47491, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25950, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(280), SITE(30191), t47489, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47493 = P16_25948; ({ const Value t47494[] = {listed({listed({listed({Value(0.8), Value((top3_25958 + 0.4))}), listed({Value(0.8), Value((top3_25958 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25958 + 3.0))}), listed({Value(1.4), Value((top3_25958 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25958 + 2.6))}), listed({Value(1.3), Value((top3_25958 + 2.6))})})})}; invoke(t47493, NM(281), SITE(30192), t47494, uint32_t(1)); }); });
}
}
}
}
{ double e_25970 = 1.0;
for (; (e_25970 < fl_25955); (e_25970 = (e_25970 + 1.0))) {
{
double y_25971 = (H0_25956 + ((e_25970 - 1.0) * h4_25957)); Value k_25972 = ({ const Value t47496[] = {Value((20.0 + e_25970))}; call(r_25949, undefined, t47496, uint32_t(1)); });
if (less(k_25972, Value(0.55), 0)) {
{
(void)({ const Value t47497 = P16_25948; ({ const Value t47498[] = {Value(0.7), Value((y_25971 + 0.15)), Value((w_25966 - 1.4)), Value(2.35), ({ const Value t47499[] = {K_25947, ({ const Value t47500[] = {Value((30.0 + e_25970))}; call(r_25949, undefined, t47500, uint32_t(1)); }), (less(({ const Value t47501[] = {Value((34.0 + e_25970))}; call(r_25949, undefined, t47501, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2523)}; call(G.pane3_2531, undefined, t47499, uint32_t(3)); })}; invoke(t47497, NM(84), SITE(30193), t47498, uint32_t(5)); }); });
if (big4_25962) {
(void)({ const Value t47502 = P16_25948; ({ const Value t47503[] = {listed({listed({listed({Value((w_25966 / 2.0)), Value((y_25971 + 0.15))}), listed({Value((w_25966 / 2.0)), Value((y_25971 + 2.5))})})}), ({ const Value t47504 = K_25947; ({ const Value t47505[] = {G.BLACK11_2524, Value(0.35)}; invoke(t47504, NM(268), SITE(30194), t47505, uint32_t(2)); }); }), Value(0.7)}; invoke(t47502, NM(281), SITE(30195), t47503, uint32_t(3)); }); });
}
(void)({ const Value t47506 = P16_25948; ({ const Value t47507[] = {Value((-0.12)), Value((y_25971 - 0.08)), Value((w_25966 + 0.24)), Value(0.2), trim_25960}; invoke(t47506, NM(84), SITE(30196), t47507, uint32_t(5)); }); });
Value l_25973 = listed({listed({listed({Value(0.05), Value((y_25971 + 0.95))}), listed({Value((w_25966 - 0.05)), Value((y_25971 + 0.95))})})});
if (big4_25962) {
{ double q2_25974 = 0.0;
for (; (q2_25974 < 9.0); (q2_25974 = (q2_25974 + 1.0))) {
(void)({ const Value t47509 = l_25973; ({ const Value t47510[] = {listed({listed({Value((0.1 + ((q2_25974 * (w_25966 - 0.2)) / 8.0))), Value((y_25971 + 0.1))}), listed({Value((0.1 + ((q2_25974 * (w_25966 - 0.2)) / 8.0))), Value((y_25971 + 0.95))})})}; invoke(t47509, NM(2), SITE(30197), t47510, uint32_t(1)); }); });
} }
}
(void)({ const Value t47511 = P16_25948; ({ const Value t47512[] = {l_25973, (less(k_25972, Value(0.3), 0) ? trim_25960 : dark5_25961), Value(0.8)}; invoke(t47511, NM(281), SITE(30198), t47512, uint32_t(3)); }); });
if (less(({ const Value t47513[] = {Value((40.0 + e_25970))}; call(r_25949, undefined, t47513, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25975 = (0.8 + (2.4 * num(({ const Value t47514[] = {Value((44.0 + e_25970))}; call(r_25949, undefined, t47514, uint32_t(1)); }))));
(void)({ const Value t47515 = P16_25948; ({ const Value t47516[] = {({ const Value t47517[] = {Value((e_25970 + (9.0 * k5_25967))), Value(x_25975), Value((y_25971 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t47517, uint32_t(7)); }), ({ const Value t47518[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25950, undefined, t47518, uint32_t(1)); }), Value(big4_25962)}; invoke(t47515, NM(280), SITE(30199), t47516, uint32_t(3)); }); });
(void)({ const Value t47519 = P16_25948; ({ const Value t47520[] = {Value((x_25975 - 0.42)), Value((y_25971 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47521[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25950, undefined, t47521, uint32_t(1)); }), Value(big4_25962)}; invoke(t47519, NM(84), SITE(30200), t47520, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47522 = P16_25948; ({ const Value t47523[] = {Value(0.8), Value((y_25971 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47524[] = {K_25947, ({ const Value t47525[] = {Value((30.0 + e_25970))}; call(r_25949, undefined, t47525, uint32_t(1)); })}; call(G.pane3_2531, undefined, t47524, uint32_t(2)); })}; invoke(t47522, NM(84), SITE(30201), t47523, uint32_t(5)); }); });
(void)({ const Value t47526 = P16_25948; ({ const Value t47527[] = {Value((w_25966 - 2.0)), Value((y_25971 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47528[] = {K_25947, ({ const Value t47529[] = {Value((38.0 + e_25970))}; call(r_25949, undefined, t47529, uint32_t(1)); })}; call(G.pane3_2531, undefined, t47528, uint32_t(2)); })}; invoke(t47526, NM(84), SITE(30202), t47527, uint32_t(5)); }); });
if (less(({ const Value t47530[] = {Value((48.0 + e_25970))}; call(r_25949, undefined, t47530, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47531 = P16_25948; ({ const Value t47532[] = {Value(((w_25966 / 2.0) - 0.4)), Value((y_25971 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47533[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25950, undefined, t47533, uint32_t(1)); })}; invoke(t47531, NM(84), SITE(30203), t47532, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47534[] = {Value((52.0 + e_25970))}; call(r_25949, undefined, t47534, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25976 = 0.0;
for (; (q2_25976 < 4.0); (q2_25976 = (q2_25976 + 1.0))) {
(void)({ const Value t47536 = P16_25948; ({ const Value t47537[] = {Value((1.0 + (q2_25976 * 0.7))), Value((y_25971 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47538[] = {({ Value t47539 = G.FRUIT3_2590; element(t47539, Jmod((k5_25967 + q2_25976), 5.0)); })}; call(mat5_25950, undefined, t47538, uint32_t(1)); }), Value(false)}; invoke(t47536, NM(84), SITE(30204), t47537, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25964) {
{
(void)({ const Value t47540 = P16_25948; ({ const Value t47541[] = {Value(0.25), Value(0.1), Value((w_25966 - 0.5)), Value(2.55), ({ const Value t47542 = K_25947; ({ const Value t47543[] = {({ const Value t47544 = K_25947; ({ const Value t47545[] = {({ const Value t47546 = L3_25954; ({ const Value t47547[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47546, NM(302), SITE(30205), t47547, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25954, NM(230), SITE(30206)))))}; invoke(t47544, NM(269), SITE(30207), t47545, uint32_t(3)); }); })}; invoke(t47542, NM(268), SITE(30208), t47543, uint32_t(1)); }); })}; invoke(t47540, NM(84), SITE(30209), t47541, uint32_t(5)); }); });
{ double q2_25977 = 0.0;
for (; (q2_25977 < 7.0); (q2_25977 = (q2_25977 + 1.0))) {
(void)({ const Value t47549 = P16_25948; ({ const Value t47550[] = {Value((0.45 + (q2_25977 * 0.62))), Value((0.1 + (less(({ const Value t47551[] = {Value(10.0)}; call(r_25949, undefined, t47551, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25977) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47552[] = {i_25951, Value(q2_25977), Value(5.0)}; call(G.hash_260, undefined, t47552, uint32_t(3)); }))))), ({ const Value t47553[] = {({ Value t47554 = G.FRUIT3_2590; element(t47554, Jmod((k5_25967 + (q2_25977 * 3.0)), 5.0)); })}; call(mat5_25950, undefined, t47553, uint32_t(1)); }), Value(false)}; invoke(t47549, NM(84), SITE(30210), t47550, uint32_t(6)); }); });
} }
if (less(({ const Value t47555[] = {Value(11.0)}; call(r_25949, undefined, t47555, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47556 = K_25947; ({ const Value t47557[] = {add(X_25953, Value((w_25966 * 0.6))), Value(60.0), ({ Obj* t47558 = object(3); copyInto(t47558, ({ const Value t47559 = K_25947; ({ const Value t47560[] = {i_25951}; invoke(t47559, NM(384), SITE(30211), t47560, uint32_t(1)); }); })); t47558->put(NM(151), (less(({ const Value t47561[] = {Value(12.0)}; call(r_25949, undefined, t47561, uint32_t(1)); }), Value(0.4), 0) ? TX(1214) : TX(88))); t47558->put(NM(152), Value((less(({ const Value t47562[] = {Value(13.0)}; call(r_25949, undefined, t47562, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47558}; })}; invoke(t47556, NM(164), SITE(30212), t47557, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47563 = P16_25948; ({ const Value t47564[] = {Value(0.25), Value(0.1), Value((w_25966 - 0.5)), Value(2.55), ({ const Value t47565[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25950, undefined, t47565, uint32_t(1)); })}; invoke(t47563, NM(84), SITE(30213), t47564, uint32_t(5)); }); });
if (big4_25962) {
(void)({ const Value t47566 = P16_25948; ({ const Value t47567[] = {({ const Value t47568 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47569[] = {Value(function(w2929, "", 1, {Value(w_25966)}, 2))}; invoke(t47568, NM(16), SITE(30214), t47569, uint32_t(1)); }); }), ({ const Value t47570 = K_25947; ({ const Value t47571[] = {G.BLACK11_2524, Value(0.22)}; invoke(t47570, NM(268), SITE(30215), t47571, uint32_t(2)); }); }), Value(0.6)}; invoke(t47566, NM(281), SITE(30216), t47567, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47572[] = {K_25947, P16_25948, Value((-0.1)), Value((w_25966 + 0.2)), Value(2.72), ({ const Value t47573[] = {({ Value t47575 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47575, double(i32((num(({ const Value t47574[] = {Value(14.0)}; call(r_25949, undefined, t47574, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25950, undefined, t47573, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2592, undefined, t47572, uint32_t(7)); });
Value name_25968 = ({ const Value t47576[] = {K_25947, X_25953, i_25951}; call(G.shopAt_2572, undefined, t47576, uint32_t(3)); });
if (less(({ const Value t47577[] = {Value(16.0)}; call(r_25949, undefined, t47577, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25979 = double(i32((num(({ const Value t47578[] = {Value(17.0)}; call(r_25949, undefined, t47578, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47579 = P16_25948; ({ const Value t47580[] = {Value(0.2), Value(3.02), Value((w_25966 - 0.4)), Value(0.72), ({ const Value t47581[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25979)}; call(mat5_25950, undefined, t47581, uint32_t(1)); })}; invoke(t47579, NM(84), SITE(30217), t47580, uint32_t(5)); }); });
if (less(({ const Value t47582[] = {Value(18.0)}; call(r_25949, undefined, t47582, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47583[] = {K_25947, P16_25948, name_25968, Value((w_25966 / 2.0)), Value(3.18), ({ const Value t47584[] = {name_25968, Value((w_25966 - 0.7)), Value(0.52)}; call(G.fitOf_371, undefined, t47584, uint32_t(3)); }), ({ const Value t47585 = K_25947; ({ const Value t47586[] = {((kb_25979 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25965, ({ const Value t47587[] = {get(L3_25954, NM(230), SITE(30218)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t47587, uint32_t(3)); })}; invoke(t47585, NM(269), SITE(30219), t47586, uint32_t(3)); }); }), Value((open11_25964 ? 1.0 : 0.2))}; call(G.neonText2_2535, undefined, t47583, uint32_t(8)); });
} else {
(void)({ const Value t47588 = P16_25948; ({ const Value t47589[] = {name_25968, Value((w_25966 / 2.0)), Value(3.18), ({ const Value t47590[] = {name_25968, Value((w_25966 - 0.7)), Value(0.5)}; call(G.fitOf_371, undefined, t47590, uint32_t(3)); }), ({ const Value t47591 = K_25947; ({ const Value t47592[] = {({ const Value t47593 = K_25947; ({ const Value t47594[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47595 = K_25947; ({ const Value t47596[] = {G.WARM14_2523, G.WHITE13_2522, Value(0.4)}; invoke(t47595, NM(269), SITE(30220), t47596, uint32_t(3)); }); }), (open11_25964 ? get(L3_25954, NM(230), SITE(30221)) : Value(0.0))}; invoke(t47593, NM(269), SITE(30222), t47594, uint32_t(3)); }); }), Value(0.95)}; invoke(t47591, NM(268), SITE(30223), t47592, uint32_t(2)); }); })}; invoke(t47588, NM(39), SITE(30224), t47589, uint32_t(5)); }); });
}
}
}
Value TALL9_25969 = ({ const Value t47597[] = {get(K_25947, NM(157), SITE(30225)), X_25953, TX(121)}; call(G.wordAt_362, undefined, t47597, uint32_t(3)); });
if (truthy(({ const bool t47599 = ((fl_25955 > 2.0) && less(({ const Value t47598[] = {Value(19.0)}; call(r_25949, undefined, t47598, uint32_t(1)); }), Value(0.42), 0)); !t47599 ? Value(t47599) : TALL9_25969; }))) {
{
Value T5_25980 = ({ const Value t47600[] = {TALL9_25969, i_25951}; call(G.pickOf_364, undefined, t47600, uint32_t(2)); }); double n3_25981 = Jmin(num(lengthOf(T5_25980, SITE(30226))), 8.0); double sh3_25982 = 0.72; double y_25983 = (top3_25958 - 0.4); double on13_25984 = ((less(({ const Value t47601[] = {i_25951, Value(3.0)}; call(G.hash_260, undefined, t47601, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47602[] = {i_25951, Value(std::floor((num(get(K_25947, NM(161), SITE(30227))) * 8.0)))}; call(G.hash_260, undefined, t47602, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47603 = P16_25948; ({ const Value t47604[] = {Value((w_25966 - 0.95)), Value(((y_25983 - (n3_25981 * sh3_25982)) - 0.3)), Value(0.95), Value(((n3_25981 * sh3_25982) + 0.5)), ({ const Value t47605[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25950, undefined, t47605, uint32_t(1)); })}; invoke(t47603, NM(84), SITE(30228), t47604, uint32_t(5)); }); });
{ double q2_25985 = 0.0;
for (; (q2_25985 < n3_25981); (q2_25985 = (q2_25985 + 1.0))) {
(void)({ const Value t47607[] = {K_25947, P16_25948, ({ const Value t47608 = element(T5_25980, q2_25985); invoke(t47608, NM(1603), SITE(30229), nullptr, uint32_t(0)); }), Value((w_25966 - 0.48)), Value(((y_25983 - ((q2_25985 + 1.0) * sh3_25982)) + 0.12)), Value(0.66), col_25965, Value(on13_25984)}; call(G.neonText2_2535, undefined, t47607, uint32_t(8)); });
} }
(void)({ const Value t47609[] = {K_25947, P16_25948, listed({listed({listed({Value((w_25966 - 0.95)), Value(((y_25983 - (n3_25981 * sh3_25982)) - 0.3))}), listed({Value((w_25966 - 0.95)), Value((y_25983 + 0.2))}), listed({Value(w_25966), Value((y_25983 + 0.2))}), listed({Value(w_25966), Value(((y_25983 - (n3_25981 * sh3_25982)) - 0.3))}), listed({Value((w_25966 - 0.95)), Value(((y_25983 - (n3_25981 * sh3_25982)) - 0.3))})})}), ({ Value t47612 = G.NEON3_2527; element(t47612, ({ Value t47611 = G.COLS3_2528; element(t47611, double(i32((num(({ const Value t47610[] = {Value(25.0)}; call(r_25949, undefined, t47610, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25984)}; call(G.tube4_2534, undefined, t47609, uint32_t(6)); });
(void)({ const Value t47613[] = {K_25947, ({ const Value t47614 = P16_25948; ({ const Value t47615[] = {Value((w_25966 - 0.5))}; invoke(t47614, NM(122), SITE(30230), t47615, uint32_t(1)); }); }), ({ const Value t47616 = P16_25948; ({ const Value t47617[] = {Value((y_25983 - ((n3_25981 * sh3_25982) / 2.0)))}; invoke(t47616, NM(276), SITE(30231), t47617, uint32_t(1)); }); }), Value((5.0 * num(get(P16_25948, NM(270), SITE(30232))))), col_25965, Value(((0.3 * num(get(L3_25954, NM(230), SITE(30233)))) * on13_25984))}; call(G.glow3_2533, undefined, t47613, uint32_t(6)); });
}
}
return undefined;
}
// stepLocks 91016
Value f3151(Value w_28094, Value dt_28095, Value me_28096, Value cars6_28097) { Globals& G = *now_; if (missing(cars6_28097)) cars6_28097 = Value(array()); 
Box* A3_28098 = box(({ const Value t52179 = G.all3_2951; ({ const Value t52180[] = {w_28094}; invoke(t52179, NM(203), SITE(32704), t52180, uint32_t(1)); }); }));
if (!truthy(A3_28098->v)) {
(void)({ const Value t52181 = G.all3_2951; ({ const Value t52182[] = {w_28094, (A3_28098->v = made(SHAPE(485), {construct(global(NM(428), SITE(32705)), nullptr, uint32_t(0)), get(me_28096, NM(78), SITE(32706)), get(me_28096, NM(194), SITE(32707)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t52181, NM(206), SITE(32708), t52182, uint32_t(2)); }); });
}
bool jump_28099 = ({ double t52184 = std::fabs(({ Value t52183 = get(me_28096, NM(78), SITE(32709)); (num(t52183) - num(get(A3_28098->v, NM(78), SITE(32710)))); })); (t52184 > (30.0 + (std::fabs(num(get(me_28096, NM(194), SITE(32711)))) * 0.6))); });
if (less(dt_28095, Value(0.0), 1)) {
(void)({ Value t52189 = A3_28098->v; ({ const Value t52188 = (jump_28099 ? Value(0.0) : ({ const Value t52185[] = {get(A3_28098->v, NM(134), SITE(32712)), ({ const Value t52186[] = {Value((({ Value t52187 = get(me_28096, NM(194), SITE(32713)); (num(t52187) - num(get(A3_28098->v, NM(194), SITE(32714)))); }) / num(dt_28095))), Value((-40.0)), Value(40.0)}; call(G.clamp4_256, undefined, t52186, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_28095) * 12.0)))}; call(G.mix3_257, undefined, t52185, uint32_t(3)); })); set(t52189, NM(134), t52188, SITE(32715)); t52188; }); });
}
(void)({ Value t52191 = A3_28098->v; ({ const Value t52190 = get(me_28096, NM(78), SITE(32716)); set(t52191, NM(78), t52190, SITE(32717)); t52190; }); });
(void)({ Value t52193 = A3_28098->v; ({ const Value t52192 = get(me_28096, NM(194), SITE(32718)); set(t52193, NM(194), t52192, SITE(32719)); t52192; }); });
(void)({ const Value t52194 = A3_28098->v; const Value t52196 = get(t52194, NM(160), SITE(32720)); const Value t52197 = add(t52196, dt_28095); set(t52194, NM(160), t52197, SITE(32721)); t52197; });
if (less(get(me_28096, NM(194), SITE(32722)), Value(0.25), 1)) {
(void)({ const double t52198 = 1.0; set(A3_28098->v, NM(152), Value(t52198), SITE(32723)); t52198; });
} else {
if (less(get(me_28096, NM(194), SITE(32724)), Value((-0.25)), 0)) {
(void)({ const double t52199 = (-1.0); set(A3_28098->v, NM(152), Value(t52199), SITE(32725)); t52199; });
}
}
Value near13_28100 = ({ const Value t52200[] = {w_28094, Value((num(get(me_28096, NM(78), SITE(32726))) - 1300.0)), add(get(me_28096, NM(78), SITE(32727)), Value(1300.0))}; call(G.locksNear_2947, undefined, t52200, uint32_t(3)); }); Value shut3_28101 = Value(array());
for (Walk t52201(({ const Value t52202 = get(A3_28098->v, NM(769), SITE(32728)); invoke(t52202, NM(474), SITE(32729), nullptr, uint32_t(0)); })); t52201.next();) { Value id_28102 = t52201.now();
if (!truthy(({ const Value t52203 = near13_28100; ({ const Value t52204[] = {Value(function(w3152, "", 1, {id_28102}, 2))}; invoke(t52203, NM(56), SITE(32730), t52204, uint32_t(1)); }); }))) {
(void)({ const Value t52205 = get(A3_28098->v, NM(769), SITE(32731)); ({ const Value t52206[] = {id_28102}; invoke(t52205, NM(533), SITE(32732), t52206, uint32_t(1)); }); });
}
}
for (Walk t52207(near13_28100); t52207.next();) { Value q2_28104 = t52207.now();
{
Box* S37_28105 = box(({ const Value t52208 = get(A3_28098->v, NM(769), SITE(32733)); ({ const Value t52209[] = {get(q2_28104, NM(50), SITE(32734))}; invoke(t52208, NM(203), SITE(32735), t52209, uint32_t(1)); }); })); bool settle3_28106 = jump_28099;
if (!truthy(S37_28105->v)) {
{
(void)({ const Value t52210 = get(A3_28098->v, NM(769), SITE(32736)); ({ const Value t52211[] = {get(q2_28104, NM(50), SITE(32737)), (S37_28105->v = ({ const Value t52212[] = {q2_28104}; call(G.fresh2_2952, undefined, t52212, uint32_t(1)); }))}; invoke(t52210, NM(206), SITE(32738), t52211, uint32_t(2)); }); });
(void)(settle3_28106 = true);
}
}
Value n3_28107 = lengthOf(get(q2_28104, NM(1624), SITE(32739)), SITE(32740)); Value eager_28108 = ({ const Value t52214 = ({ const Value t52213[] = {n3_28107}; construct(global(NM(544), SITE(32741)), t52213, uint32_t(1)); }); ({ const Value t52215[] = {Value(99.0)}; invoke(t52214, NM(188), SITE(32742), t52215, uint32_t(1)); }); }); Value mine5_28109 = ({ const Value t52216[] = {n3_28107}; construct(global(NM(1177), SITE(32743)), t52216, uint32_t(1)); }); Value held6_28110 = ({ const Value t52217[] = {n3_28107}; construct(global(NM(1177), SITE(32744)), t52217, uint32_t(1)); }); Value asks_28111 = Value(array()); Value under14_28112 = ({ const Value t52218 = global(NM(181), SITE(32745)); ({ const Value t52219[] = {made(SHAPE(12), {n3_28107}), Value(function(w3153, "", 0, {}, 2))}; invoke(t52218, NM(139), SITE(32746), t52219, uint32_t(2)); }); });

if ((({ Value t52220 = get(me_28096, NM(78), SITE(32747)); less(t52220, Value((num(get(q2_28104, NM(134), SITE(32748))) - 600.0)), 1); }) && ({ Value t52221 = get(me_28096, NM(78), SITE(32749)); less(t52221, add(get(q2_28104, NM(135), SITE(32750)), Value(600.0)), 0); }))) {
(void)({ Value t52222 = get(me_28096, NM(78), SITE(32751)); Value t52223 = get(me_28096, NM(194), SITE(32752)); f3156(t52222, t52223, get(me_28096, NM(59), SITE(32753)), true, undefined, A3_28098, n3_28107, q2_28104, S37_28105, held6_28110, eager_28108, mine5_28109, under14_28112, asks_28111); });
}
Value there2_28115 = ({ const Value t52224 = cars6_28097; ({ const Value t52225[] = {Value(function(w3157, "", 1, {q2_28104}, 2))}; invoke(t52224, NM(53), SITE(32754), t52225, uint32_t(1)); }); });
for (Walk t52226(there2_28115); t52226.next();) { Value o_28158 = t52226.now();
{
if (less(get(o_28158, NM(1176), SITE(32755)), Value(0.3), 0)) {
{ double k_28159 = 0.0;
for (; less(Value(k_28159), n3_28107, 0); (k_28159 = (k_28159 + 1.0))) {
{
double x_28160 = ({ double t52231 = ({ double t52230 = ({ Value t52229 = ({ Value t52228 = get(q2_28104, NM(1624), SITE(32756)); element(t52228, k_28159); }); (num(t52229) - num(get(o_28158, NM(78), SITE(32757)))); }); (t52230 * num(get(o_28158, NM(152), SITE(32758)))); }); (t52231 - (num(get(o_28158, NM(59), SITE(32759))) / 2.0)); });
if ((((x_28160 > 0.0) && (x_28160 < 140.0)) && less(({ Value t52232 = get(S37_28105->v, NM(150), SITE(32760)); element(t52232, k_28159); }), Value(0.5), 0))) {
(void)({ const double t52233 = Jmin(num(get(o_28158, NM(194), SITE(32761))), std::sqrt((3.0 * Jmax(0.0, (x_28160 - 8.0))))); set(o_28158, NM(194), Value(t52233), SITE(32762)); t52233; });
}
}
} }
}
(void)({ Value t52235 = get(o_28158, NM(78), SITE(32763)); double t52236 = ({ Value t52234 = get(o_28158, NM(194), SITE(32764)); (num(t52234) * num(get(o_28158, NM(152), SITE(32765)))); }); f3156(t52235, Value(t52236), get(o_28158, NM(59), SITE(32766)), false, o_28158, A3_28098, n3_28107, q2_28104, S37_28105, held6_28110, eager_28108, mine5_28109, under14_28112, asks_28111); });
}
}
Box* tail3_28116 = box(Value(0.0));
if (less(get(me_28096, NM(194), SITE(32767)), Value((-0.3)), 0)) {
for (Walk t52237(({ const Value t52240 = ({ const Value t52238 = there2_28115; ({ const Value t52239[] = {Value(function(w3158, "", 1, {me_28096}, 2))}; invoke(t52238, NM(53), SITE(32768), t52239, uint32_t(1)); }); }); ({ const Value t52241[] = {Value(function(w3159, "", 2, {}, 2))}; invoke(t52240, NM(68), SITE(32769), t52241, uint32_t(1)); }); })); t52237.next();) { Value o_28164 = t52237.now();
{
double x_28165 = ({ Value t52242 = get(me_28096, NM(78), SITE(32770)); (num(t52242) - num(get(o_28164, NM(78), SITE(32771)))); });
if (({ double t52244 = (x_28165 - (num(get(o_28164, NM(59), SITE(32772))) / 2.0)); less(Value(t52244), add(({ const Value t52243 = tail3_28116->v; truthy(t52243) ? t52243 : Value((num(get(me_28096, NM(59), SITE(32773))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_28116->v = Value(({ Value t52245 = tail3_28116->v; Jmax(num(t52245), (x_28165 + (num(get(o_28164, NM(59), SITE(32774))) / 2.0))); })));
}
}
}
if (truthy(tail3_28116->v)) {
(void)({ Value t52249 = ({ Value t52247 = get(me_28096, NM(78), SITE(32775)); add(t52247, Value((({ double t52246 = (num(get(me_28096, NM(59), SITE(32776))) / 2.0); (t52246 - num(tail3_28116->v)); }) / 2.0))); }); Value t52250 = get(me_28096, NM(194), SITE(32777)); f3156(t52249, t52250, ({ Value t52248 = tail3_28116->v; add(t52248, Value((num(get(me_28096, NM(59), SITE(32778))) / 2.0))); }), true, undefined, A3_28098, n3_28107, q2_28104, S37_28105, held6_28110, eager_28108, mine5_28109, under14_28112, asks_28111); });
}
double u_28117 = std::fabs(num(get(me_28096, NM(194), SITE(32779)))); bool close3_28118 = (({ Value t52251 = get(me_28096, NM(78), SITE(32780)); less(t52251, Value(((num(get(q2_28104, NM(134), SITE(32781))) - 60.0) - (u_28117 * 7.0))), 1); }) && ({ Value t52252 = get(me_28096, NM(78), SITE(32782)); less(t52252, add(add(get(q2_28104, NM(135), SITE(32783)), Value(60.0)), Value((u_28117 * 7.0))), 0); })); bool idle5_28119 = (((u_28117 < 0.7) && ({ Value t52253 = get(me_28096, NM(78), SITE(32784)); less(t52253, get(q2_28104, NM(134), SITE(32785)), 1); })) && ({ Value t52254 = get(me_28096, NM(78), SITE(32786)); less(t52254, get(q2_28104, NM(135), SITE(32787)), 0); })); Value open11_28121 = ({ const Value t52255[] = {n3_28107}; construct(global(NM(1177), SITE(32788)), t52255, uint32_t(1)); });
double given3_28122 = 0.0;
{ double k_28168 = 0.0;
for (; less(Value(k_28168), n3_28107, 0); (k_28168 = (k_28168 + 1.0))) {
{
Value g_28169 = ({ Value t52257 = get(S37_28105->v, NM(1626), SITE(32789)); element(t52257, k_28168); });
for (Walk t52258(g_28169); t52258.next();) { Value o_28170 = t52258.now();
{
double x_28171 = ({ double t52261 = ({ Value t52260 = ({ Value t52259 = get(q2_28104, NM(1624), SITE(32790)); element(t52259, k_28168); }); (num(t52260) - num(get(o_28170, NM(78), SITE(32791)))); }); (t52261 * num(get(o_28170, NM(152), SITE(32792)))); });
if ((((x_28171 < (((-num(get(o_28170, NM(59), SITE(32793)))) / 2.0) - 2.0)) || !truthy(({ const Value t52262 = there2_28115; ({ const Value t52263[] = {o_28170}; invoke(t52262, NM(311), SITE(32794), t52263, uint32_t(1)); }); }))) || (less(get(o_28170, NM(194), SITE(32795)), Value(0.2), 0) && (x_28171 > 26.0)))) {
(void)({ const Value t52264 = g_28169; ({ const Value t52265[] = {o_28170}; invoke(t52264, NM(533), SITE(32796), t52265, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_28169, NM(204), SITE(32797)))) {
(given3_28122 = (given3_28122 + 1.0));
}
if (truthy(({ const Value t52268 = ({ const Value t52267 = ({ const Value t52266 = element(mine5_28109, k_28168); !truthy(t52266) ? t52266 : Value(less(element(eager_28108, k_28168), Value(98.0), 0)); }); truthy(t52267) ? t52267 : element(held6_28110, k_28168); }); truthy(t52268) ? t52268 : get(g_28169, NM(204), SITE(32798)); }))) {
(void)({ const double t52269 = 1.0; put(open11_28121, Value(k_28168), Value(t52269)); t52269; });
} else {
if ((less(({ Value t52270 = get(S37_28105->v, NM(150), SITE(32799)); element(t52270, k_28168); }), Value(0.0), 1) || less(({ Value t52271 = get(S37_28105->v, NM(194), SITE(32800)); element(t52271, k_28168); }), Value(0.0), 1))) {
(void)({ const double t52272 = 2.0; put(open11_28121, Value(k_28168), Value(t52272)); t52272; });
}
}
}
} }
Value W9_28123 = get(S37_28105->v, NM(1627), SITE(32801)); Value now4_28124 = get(A3_28098->v, NM(160), SITE(32802));
for (Walk t52273(({ const Value t52274 = W9_28123; invoke(t52274, NM(474), SITE(32803), nullptr, uint32_t(0)); })); t52273.next();) { Value o_28173 = t52273.now();
if (!truthy(({ const Value t52275 = there2_28115; ({ const Value t52276[] = {o_28173}; invoke(t52275, NM(311), SITE(32804), t52276, uint32_t(1)); }); }))) {
(void)({ const Value t52277 = W9_28123; ({ const Value t52278[] = {o_28173}; invoke(t52277, NM(533), SITE(32805), t52278, uint32_t(1)); }); });
}
}
(void)({ const Value t52279 = asks_28111; ({ const Value t52280[] = {Value(function(w3162, "", 2, {W9_28123, now4_28124}, 2))}; invoke(t52279, NM(68), SITE(32806), t52280, uint32_t(1)); }); });
bool refused_28126 = false; double long4_28127 = (truthy(lengthOf(asks_28111, SITE(32807))) ? f3161(element(element(asks_28111, 0.0), 2.0), W9_28123, now4_28124) : 0.0); Value whose2_28128 = ({ Value t52282; t52282 = ({ const Value t52283 = element(asks_28111, 0.0); if (t52283.none()) goto L52281; element(t52283, 1.0); }); L52281: t52282; });
for (Walk t52284(asks_28111); t52284.next();) { const Value t52285 = listOf(t52284.now()); Value t_28176 = element(t52285, 0.0); Value k_28177 = element(t52285, 1.0); Value o_28178 = element(t52285, 2.0);
{
Value g_28179 = element(get(S37_28105->v, NM(1626), SITE(32808)), k_28177);
if (!truthy(({ const Value t52286 = g_28179; ({ const Value t52287[] = {o_28178}; invoke(t52286, NM(58), SITE(32809), t52287, uint32_t(1)); }); }))) {
{
double left_28180 = 0.0; bool full_28181 = false;
{ double j_28184 = 0.0;
for (; less(Value(j_28184), n3_28107, 0); (j_28184 = (j_28184 + 1.0))) {
if (((!equal(Value(j_28184), k_28177) && !truthy(element(open11_28121, j_28184))) && !(close3_28118 && f3160(Value(j_28184), q2_28104, me_28096, A3_28098, idle5_28119, tail3_28116, u_28117)))) {
(left_28180 = (left_28180 + 1.0));
}
} }
for (Walk t52289(there2_28115); t52289.next();) { Value r_28185 = t52289.now();
if (((!equal(r_28185, o_28178) && ({ Value t52290 = get(r_28185, NM(152), SITE(32810)); equal(t52290, get(o_28178, NM(152), SITE(32811))); })) && less(get(r_28185, NM(194), SITE(32812)), Value(3.0), 0))) {
{
double x_28186 = ({ double t52293 = ({ double t52292 = ({ Value t52291 = get(r_28185, NM(78), SITE(32813)); (num(t52291) - num(element(get(q2_28104, NM(1624), SITE(32814)), k_28177))); }); (t52292 * num(get(o_28178, NM(152), SITE(32815)))); }); (t52293 - (num(get(r_28185, NM(59), SITE(32816))) / 2.0)); });
if (((x_28186 > ((-num(get(r_28185, NM(59), SITE(32817)))) - 1.0)) && less(Value(x_28186), add(get(o_28178, NM(59), SITE(32818)), Value(5.0)), 0))) {
(void)(full_28181 = true);
}
}
}
}
if (((({ Value t52294 = get(o_28178, NM(152), SITE(32819)); equal(t52294, get(A3_28098->v, NM(152), SITE(32820))); }) && (u_28117 > 0.5)) && (u_28117 < 3.0))) {
{
double x_28187 = ({ double t52297 = ({ double t52296 = ({ Value t52295 = get(me_28096, NM(78), SITE(32821)); (num(t52295) - num(element(get(q2_28104, NM(1624), SITE(32822)), k_28177))); }); (t52296 * num(get(o_28178, NM(152), SITE(32823)))); }); (t52297 - (num(get(me_28096, NM(59), SITE(32824))) / 2.0)); });
if (((x_28187 > ((-num(get(me_28096, NM(59), SITE(32825)))) - 1.0)) && less(Value(x_28187), add(get(o_28178, NM(59), SITE(32826)), Value(5.0)), 0))) {
(void)(full_28181 = true);
}
}
}
double most2_28182 = (less(n3_28107, Value(4.0), 0) ? 1.0 : ({ double t52298 = ((close3_28118 && (u_28117 > 3.0)) ? 1.0 : (close3_28118 ? 2.0 : (num(n3_28107) - 2.0))); (t52298 + (((f3161(o_28178, W9_28123, now4_28124) > 8.0) && (left_28180 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_28183 = ({ const Value t52304 = ({ const Value t52303 = ({ const bool t52300 = (!full_28181 && (left_28180 > 0.0)); !t52300 ? Value(t52300) : ({ const Value t52299 = get(g_28179, NM(204), SITE(32827)); truthy(t52299) ? t52299 : Value((given3_28122 < most2_28182)); }); }); !truthy(t52303) ? t52303 : Value(((((long4_28127 < 8.0) || equal(k_28177, whose2_28128)) || (f3161(o_28178, W9_28123, now4_28124) > 7.0)) || (({ double t52302 = ({ Value t52301 = element(get(q2_28104, NM(1624), SITE(32828)), k_28177); (num(t52301) - num(get(o_28178, NM(78), SITE(32829)))); }); (t52302 * num(get(o_28178, NM(152), SITE(32830)))); }) < 0.0))); }); !truthy(t52304) ? t52304 : Value(!((((close3_28118 && f3160(k_28177, q2_28104, me_28096, A3_28098, idle5_28119, tail3_28116, u_28117)) && !truthy(element(mine5_28109, k_28177))) && equal(element(get(S37_28105->v, NM(150), SITE(32831)), k_28177), Value(0.0))) && (u_28117 > 8.0))); });
if ((!truthy(ok2_28183) && !(less(get(S37_28105->v, NM(1004), SITE(32832)), Value(40.0), 1) && !full_28181))) {
{
(void)(refused_28126 = true);
if ((less(get(o_28178, NM(194), SITE(32833)), Value(1.0), 0) && !truthy(({ const Value t52305 = W9_28123; ({ const Value t52306[] = {o_28178}; invoke(t52305, NM(58), SITE(32834), t52306, uint32_t(1)); }); })))) {
(void)({ const Value t52307 = W9_28123; ({ const Value t52308[] = {o_28178, now4_28124}; invoke(t52307, NM(206), SITE(32835), t52308, uint32_t(2)); }); });
}
(void)f3154(k_28177, get(o_28178, NM(152), SITE(32836)), g_28179, shut3_28101, q2_28104, S37_28105, under14_28112);
continue;
}
}
if (truthy(({ const Value t52310 = ({ const bool t52309 = !truthy(ok2_28183); !t52309 ? Value(t52309) : get(q2_28104, NM(123), SITE(32837)); }); !truthy(t52310) ? t52310 : Value(!truthy(left_28180)); }))) {
({ const Value t52311 = S37_28105->v; const Value t52313 = get(t52311, NM(1628), SITE(32838)); const double t52314 = (num(t52313) + 1.0); set(t52311, NM(1628), Value(t52314), SITE(32839)); t52314; });
}
if (!truthy(get(g_28179, NM(204), SITE(32840)))) {
(given3_28122 = (given3_28122 + 1.0));
}
(void)({ const Value t52315 = g_28179; ({ const Value t52316[] = {o_28178}; invoke(t52315, NM(246), SITE(32841), t52316, uint32_t(1)); }); });
(void)({ const double t52317 = 1.0; put(open11_28121, k_28177, Value(t52317)); t52317; });
(void)({ const double t52318 = 0.0; set(S37_28105->v, NM(1004), Value(t52318), SITE(32842)); t52318; });
(void)({ const Value t52319 = W9_28123; ({ const Value t52320[] = {o_28178}; invoke(t52319, NM(533), SITE(32843), t52320, uint32_t(1)); }); });
}
}
(void)({ const double t52321 = Jmin(num(element(eager_28108, k_28177)), Jmax(0.2, num(t_28176))); put(eager_28108, k_28177, Value(t52321)); t52321; });
}
}
(void)({ Value t52323 = S37_28105->v; ({ const Value t52322 = (refused_28126 ? add(get(S37_28105->v, NM(1004), SITE(32844)), dt_28095) : Value(0.0)); set(t52323, NM(1004), t52322, SITE(32845)); t52322; }); });
bool sealed_28129 = false;

{ double k_28192 = 0.0;
for (; less(Value(k_28192), n3_28107, 0); (k_28192 = (k_28192 + 1.0))) {
if ((!truthy(get(({ Value t52325 = get(S37_28105->v, NM(1626), SITE(32846)); element(t52325, k_28192); }), NM(204), SITE(32847))) || less(({ Value t52326 = get(S37_28105->v, NM(150), SITE(32848)); element(t52326, k_28192); }), Value(0.0), 1))) {
(void)({ Value t52328 = get(S37_28105->v, NM(333), SITE(32849)); ({ const double t52327 = 0.0; put(t52328, Value(k_28192), Value(t52327)); t52327; }); });
}
} }
{ Box* k_28193 = box(Value(0.0));
for (bool t52329 = false;; t52329 = true) { if (t52329) { k_28193 = box(k_28193->v); (k_28193->v = Value((num(k_28193->v) + 1.0)));
 } if (!less(k_28193->v, n3_28107, 0)) break;
if (truthy(({ const Value t52337 = ({ const Value t52332 = ({ const bool t52331 = ((f3163(k_28193->v, S37_28105) && !truthy(element(mine5_28109, k_28193->v))) && !truthy(element(held6_28110, k_28193->v))); !t52331 ? Value(t52331) : get(({ Value t52330 = get(S37_28105->v, NM(1626), SITE(32850)); element(t52330, k_28193->v); }), NM(204), SITE(32851)); }); !truthy(t52332) ? t52332 : Value((less(f3164(S37_28105), Value(1.0), 1) || !truthy(get(q2_28104, NM(123), SITE(32852))))); }); !truthy(t52337) ? t52337 : ({ const Value t52335 = ({ Arr* t52333 = array(1); spread(t52333, ({ Value t52334 = get(S37_28105->v, NM(1626), SITE(32853)); element(t52334, k_28193->v); })); Value{t52333}; }); ({ const Value t52336[] = {Value(function(w3166, "", 1, {q2_28104, Value(reinterpret_cast<uint64_t>(k_28193), 0)}, 2))}; invoke(t52335, NM(56), SITE(32854), t52336, uint32_t(1)); }); }); }))) {
(void)({ Value t52339 = get(S37_28105->v, NM(333), SITE(32855)); ({ const double t52338 = 1.0; put(t52339, k_28193->v, Value(t52338)); t52338; }); });
}
} }
bool few2_28132 = less(f3164(S37_28105), Value(2.0), 0);
if (truthy(({ const Value t52344 = ({ const Value t52341 = ({ const bool t52340 = few2_28132; !t52340 ? Value(t52340) : get(q2_28104, NM(123), SITE(32856)); }); !truthy(t52341) ? t52341 : Value(!settle3_28106); }); !truthy(t52344) ? t52344 : ({ const Value t52342 = mine5_28109; ({ const Value t52343[] = {Value(function(w3167, "", 2, {eager_28108, Value(reinterpret_cast<uint64_t>(S37_28105), 0)}, 2))}; invoke(t52342, NM(56), SITE(32857), t52343, uint32_t(1)); }); }); }))) {
{
{ Box* k_28197 = box(Value(0.0));
for (bool t52345 = false;; t52345 = true) { if (t52345) { k_28197 = box(k_28197->v); (k_28197->v = Value((num(k_28197->v) + 1.0)));
 } if (!less(k_28197->v, n3_28107, 0)) break;
if (truthy(({ const Value t52352 = ({ const bool t52347 = (!truthy(element(mine5_28109, k_28197->v)) && !truthy(element(held6_28110, k_28197->v))); !t52347 ? Value(t52347) : get(({ Value t52346 = get(S37_28105->v, NM(1626), SITE(32858)); element(t52346, k_28197->v); }), NM(204), SITE(32859)); }); !truthy(t52352) ? t52352 : Value(!truthy(({ const Value t52350 = ({ Arr* t52348 = array(1); spread(t52348, ({ Value t52349 = get(S37_28105->v, NM(1626), SITE(32860)); element(t52349, k_28197->v); })); Value{t52348}; }); ({ const Value t52351[] = {Value(function(w3168, "", 1, {q2_28104, Value(reinterpret_cast<uint64_t>(k_28197), 0)}, 2))}; invoke(t52350, NM(56), SITE(32861), t52351, uint32_t(1)); }); }))); }))) {
{
for (Walk t52353(({ Value t52354 = get(S37_28105->v, NM(1626), SITE(32862)); element(t52354, k_28197->v); })); t52353.next();) { Value o_28200 = t52353.now();
if (!truthy(({ const Value t52355 = W9_28123; ({ const Value t52356[] = {o_28200}; invoke(t52355, NM(58), SITE(32863), t52356, uint32_t(1)); }); }))) {
(void)({ const Value t52357 = W9_28123; ({ const Value t52358[] = {o_28200, now4_28124}; invoke(t52357, NM(206), SITE(32864), t52358, uint32_t(2)); }); });
}
}
(void)({ const Value t52360 = ({ Value t52359 = get(S37_28105->v, NM(1626), SITE(32865)); element(t52359, k_28197->v); }); invoke(t52360, NM(205), SITE(32866), nullptr, uint32_t(0)); });
(void)({ Value t52362 = get(S37_28105->v, NM(333), SITE(32867)); ({ const double t52361 = 0.0; put(t52362, k_28197->v, Value(t52361)); t52361; }); });
(void)({ const double t52363 = 2.0; put(open11_28121, k_28197->v, Value(t52363)); t52363; });
(void)f3154(k_28197->v, Value(1.0), undefined, shut3_28101, q2_28104, S37_28105, under14_28112);
(void)f3154(k_28197->v, Value((-1.0)), undefined, shut3_28101, q2_28104, S37_28105, under14_28112);
}
}
} }
}
}
if (truthy(({ const Value t52365 = ({ const bool t52364 = few2_28132; !t52364 ? Value(t52364) : get(q2_28104, NM(123), SITE(32868)); }); !truthy(t52365) ? t52365 : Value(!settle3_28106); }))) {
{
{ double k_28201 = 0.0;
for (; less(Value(k_28201), n3_28107, 0); (k_28201 = (k_28201 + 1.0))) {
if ((((f3163(Value(k_28201), S37_28105) && equal(element(open11_28121, k_28201), Value(1.0))) && !truthy(element(held6_28110, k_28201))) && (!truthy(element(mine5_28109, k_28201)) || less(element(eager_28108, k_28201), Value(0.95), 1)))) {
{
(void)({ const double t52367 = 0.0; put(open11_28121, Value(k_28201), Value(t52367)); t52367; });
if (!truthy(element(mine5_28109, k_28201))) {
for (Walk t52368(({ Value t52369 = get(S37_28105->v, NM(1626), SITE(32869)); element(t52369, k_28201); })); t52368.next();) { Value o_28202 = t52368.now();
(void)({ double t52370 = k_28201; f3154(Value(t52370), get(o_28202, NM(152), SITE(32870)), undefined, shut3_28101, q2_28104, S37_28105, under14_28112); });
}
}
}
}
} }
}
}
for (Walk t52371(asks_28111); t52371.next();) { const Value t52372 = listOf(t52371.now()); Value t_28203 = element(t52372, 0.0); Value k_28204 = element(t52372, 1.0); Value o_28205 = element(t52372, 2.0);
if (truthy(({ const Value t52377 = ({ const Value t52376 = ({ const Value t52375 = ({ const Value t52373 = element(get(S37_28105->v, NM(1626), SITE(32871)), k_28204); ({ const Value t52374[] = {o_28205}; invoke(t52373, NM(58), SITE(32872), t52374, uint32_t(1)); }); }); !truthy(t52375) ? t52375 : Value(less(element(get(S37_28105->v, NM(150), SITE(32873)), k_28204), Value(0.97), 0)); }); !truthy(t52376) ? t52376 : Value(!truthy(element(get(S37_28105->v, NM(333), SITE(32874)), k_28204))); }); !truthy(t52377) ? t52377 : Value(less(t_28203, Value((((1.0 - num(element(get(S37_28105->v, NM(150), SITE(32875)), k_28204))) * 1.1) + 0.35)), 0)); }))) {
(void)f3154(k_28204, get(o_28205, NM(152), SITE(32876)), undefined, shut3_28101, q2_28104, S37_28105, under14_28112);
}
}
{ double k_28206 = 0.0;
for (; less(Value(k_28206), n3_28107, 0); (k_28206 = (k_28206 + 1.0))) {
{
double want_28207 = (equal(element(open11_28121, k_28206), Value(1.0)) ? 1.0 : 0.0);
if (settle3_28106) {
{
(void)({ Value t52380 = get(S37_28105->v, NM(150), SITE(32877)); ({ const double t52379 = want_28207; put(t52380, Value(k_28206), Value(t52379)); t52379; }); });
(void)({ Value t52382 = get(S37_28105->v, NM(194), SITE(32878)); ({ const double t52381 = 0.0; put(t52382, Value(k_28206), Value(t52381)); t52381; }); });
}
} else {
{
Value T5_28210 = (truthy(want_28207) ? ({ const Value t52383[] = {Value(((num(element(eager_28108, k_28206)) - 0.3) * 0.86)), Value((truthy(element(held6_28110, k_28206)) ? 0.7 : (less(element(eager_28108, k_28206), Value(1.3), 0) ? 0.8 : G.QUICK_2941))), Value(G.CALM3_2942)}; call(G.clamp4_256, undefined, t52383, uint32_t(3)); }) : (truthy(({ const bool t52385 = few2_28132; !t52385 ? Value(t52385) : get(q2_28104, NM(123), SITE(32879)); })) ? Value(0.85) : ({ const Value t52384[] = {Value((17.0 / Jmax(5.0, u_28117))), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t52384, uint32_t(3)); }))); double a2_28211 = (4.6 / (num(T5_28210) * num(T5_28210))); double d_28212 = (want_28207 - num(({ Value t52386 = get(S37_28105->v, NM(150), SITE(32880)); element(t52386, k_28206); }))); double to2_28213 = (Jsign(d_28212) * Jmin(std::sqrt(((2.0 * a2_28211) * std::fabs(d_28212))), (2.1 / num(T5_28210))));
(void)({ const Value t52387 = get(S37_28105->v, NM(194), SITE(32881)); const Value t52388 = Value(k_28206); const Value t52389 = element(t52387, t52388); const Value t52390 = add(t52389, ({ const Value t52391[] = {Value((to2_28213 - num(({ Value t52392 = get(S37_28105->v, NM(194), SITE(32882)); element(t52392, k_28206); })))), Value((((-a2_28211) * num(dt_28095)) * 1.6)), Value(((a2_28211 * num(dt_28095)) * 1.6))}; call(G.clamp4_256, undefined, t52391, uint32_t(3)); })); put(t52387, t52388, t52390); t52390; });
Value x_28214 = ({ Value t52395 = ({ Value t52393 = get(S37_28105->v, NM(150), SITE(32883)); element(t52393, k_28206); }); add(t52395, Value((num(({ Value t52394 = get(S37_28105->v, NM(194), SITE(32884)); element(t52394, k_28206); })) * num(dt_28095)))); });
if ((truthy(want_28207) ? less(x_28214, Value(0.996), 1) : less(x_28214, Value(0.004), 0))) {
{
(void)(x_28214 = Value(want_28207));
(void)({ Value t52397 = get(S37_28105->v, NM(194), SITE(32885)); ({ const double t52396 = 0.0; put(t52397, Value(k_28206), Value(t52396)); t52396; }); });
}
}
(void)({ Value t52400 = get(S37_28105->v, NM(150), SITE(32886)); double t52401 = k_28206; ({ const Value t52399 = ({ const Value t52398[] = {x_28214}; call(G.clamp4_256, undefined, t52398, uint32_t(1)); }); put(t52400, Value(t52401), t52399); t52399; }); });
}
}
Value at15_28208 = ({ Value t52402 = get(q2_28104, NM(1624), SITE(32887)); element(t52402, k_28206); }); bool here3_28209 = (!settle3_28106 && (std::fabs((num(at15_28208) - num(get(me_28096, NM(78), SITE(32888))))) < 45.0));
if (((here3_28209 && !equal(({ Value t52403 = get(S37_28105->v, NM(194), SITE(32889)); element(t52403, k_28206); }), Value(0.0))) && !truthy(({ Value t52404 = get(S37_28105->v, NM(1065), SITE(32890)); element(t52404, k_28206); })))) {
(void)({ const Value t52405 = get(S37_28105->v, NM(585), SITE(32891)); ({ const Value t52406[] = {made(SHAPE(486), {TX(1400), Value((-13.0)), Value(0.5), at15_28208})}; invoke(t52405, NM(2), SITE(32892), t52406, uint32_t(1)); }); });
}
if (truthy(({ const Value t52410 = ({ const bool t52408 = here3_28209; !t52408 ? Value(t52408) : ({ Value t52407 = get(S37_28105->v, NM(1065), SITE(32893)); element(t52407, k_28206); }); }); !truthy(t52410) ? t52410 : Value(equal(({ Value t52409 = get(S37_28105->v, NM(194), SITE(32894)); element(t52409, k_28206); }), Value(0.0))); }))) {
(void)({ const Value t52411 = get(S37_28105->v, NM(585), SITE(32895)); ({ const Value t52412[] = {made(SHAPE(486), {TX(1333), Value((truthy(want_28207) ? (-20.0) : (-12.0))), Value(0.62), at15_28208})}; invoke(t52411, NM(2), SITE(32896), t52412, uint32_t(1)); }); });
}
(void)({ Value t52415 = get(S37_28105->v, NM(1065), SITE(32898)); double t52416 = k_28206; ({ const double t52414 = (!equal(({ Value t52413 = get(S37_28105->v, NM(194), SITE(32897)); element(t52413, k_28206); }), Value(0.0)) ? 1.0 : 0.0); put(t52415, Value(t52416), Value(t52414)); t52414; }); });
if ((equal(({ Value t52417 = get(S37_28105->v, NM(150), SITE(32899)); element(t52417, k_28206); }), Value(0.0)) && equal(({ Value t52418 = get(S37_28105->v, NM(194), SITE(32900)); element(t52418, k_28206); }), Value(0.0)))) {
(void)(sealed_28129 = true);
}
}
} }
if (less(dt_28095, Value(0.0), 1)) {
for (Walk t52419(there2_28115); t52419.next();) { Value o_28215 = t52419.now();
{ double k_28216 = 0.0;
for (; less(Value(k_28216), n3_28107, 0); (k_28216 = (k_28216 + 1.0))) {
{
double x_28217 = ({ double t52424 = ({ double t52423 = ({ Value t52422 = ({ Value t52421 = get(q2_28104, NM(1624), SITE(32901)); element(t52421, k_28216); }); (num(t52422) - num(get(o_28215, NM(78), SITE(32902)))); }); (t52423 * num(get(o_28215, NM(152), SITE(32903)))); }); (t52424 - (num(get(o_28215, NM(59), SITE(32904))) / 2.0)); });
if ((((x_28217 < (-0.2)) || (x_28217 > 30.0)) || less(({ Value t52425 = get(S37_28105->v, NM(150), SITE(32905)); element(t52425, k_28216); }), Value(0.97), 3))) {
continue;
}
double left_28218 = (less(({ Value t52429 = get(S37_28105->v, NM(194), SITE(32908)); element(t52429, k_28216); }), Value(0.0), 1) ? ({ double t52428 = (0.99 - num(({ Value t52426 = get(S37_28105->v, NM(150), SITE(32906)); element(t52426, k_28216); }))); (t52428 / num(({ Value t52427 = get(S37_28105->v, NM(194), SITE(32907)); element(t52427, k_28216); }))); }) : 99.0);
if ((x_28217 < (num(get(o_28215, NM(194), SITE(32909))) * left_28218))) {
(void)({ const double t52430 = Jmin(num(get(o_28215, NM(194), SITE(32910))), Jmax((x_28217 / (left_28218 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_28217 - 0.5)))))); set(o_28215, NM(194), Value(t52430), SITE(32911)); t52430; });
}
}
} }
}
}
if (truthy(({ const Value t52432 = ({ const bool t52431 = !sealed_28129; !t52431 ? Value(t52431) : get(q2_28104, NM(123), SITE(32912)); }); !truthy(t52432) ? t52432 : Value(!settle3_28106); }))) {
(void)({ Value t52435 = S37_28105->v; ({ const Value t52434 = add(({ const Value t52433 = get(S37_28105->v, NM(1630), SITE(32913)); truthy(t52433) ? t52433 : Value(0.0); }), dt_28095); set(t52435, NM(1630), t52434, SITE(32914)); t52434; }); });
}
const Value t52437 = listOf(({ const Value t52436[] = {q2_28104}; call(G.ends3_2949, undefined, t52436, uint32_t(1)); })); Value lo_28133 = element(t52437, 0.0); Value hi_28134 = element(t52437, 1.0); Value flow2_28136 = ({ const Value t52438[] = {get(q2_28104, NM(1625), SITE(32915))}; construct(global(NM(544), SITE(32916)), t52438, uint32_t(1)); });
(void)({ const Value t52439 = get(S37_28105->v, NM(700), SITE(32917)); ({ const Value t52440[] = {Value(0.0)}; invoke(t52439, NM(188), SITE(32918), t52440, uint32_t(1)); }); });
for (Walk t52441(cars6_28097); t52441.next();) { Value o_28220 = t52441.now();
{
if (truthy(get(o_28220, NM(557), SITE(32919)))) {
continue;
}
Value i_28221 = ({ const Value t52442[] = {q2_28104, get(o_28220, NM(78), SITE(32920))}; call(G.roomAt_2950, undefined, t52442, uint32_t(2)); });
if ((less(i_28221, Value(0.0), 3) && less(i_28221, get(q2_28104, NM(1625), SITE(32921)), 0))) {
(void)({ Value t52445 = get(S37_28105->v, NM(700), SITE(32926)); ({ const Value t52444 = (less(get(o_28220, NM(194), SITE(32925)), Value(0.3), 1) ? get(o_28220, NM(152), SITE(32922)) : ({ const Value t52443 = element(get(S37_28105->v, NM(700), SITE(32923)), i_28221); truthy(t52443) ? t52443 : get(o_28220, NM(152), SITE(32924)); })); put(t52445, i_28221, t52444); t52444; }); });
}
}
}
{
Value i_28222 = ({ const Value t52446[] = {q2_28104, get(me_28096, NM(78), SITE(32927))}; call(G.roomAt_2950, undefined, t52446, uint32_t(2)); });
if ((less(i_28222, Value(0.0), 3) && less(i_28222, get(q2_28104, NM(1625), SITE(32928)), 0))) {
(void)({ Value t52448 = get(S37_28105->v, NM(700), SITE(32930)); ({ const Value t52447 = get(A3_28098->v, NM(152), SITE(32929)); put(t52448, i_28222, t52447); t52447; }); });
}
}
{ double k_28223 = 0.0;
for (; less(Value(k_28223), n3_28107, 0); (k_28223 = (k_28223 + 1.0))) {
if (less(({ Value t52450 = get(S37_28105->v, NM(150), SITE(32931)); element(t52450, k_28223); }), Value(0.0), 1)) {
{
double f3_28224 = (({ double t52453 = ({ Value t52451 = f3169(Value((k_28223 - 1.0)), lo_28133, q2_28104, hi_28134, S37_28105); (num(t52451) - num(f3169(Value(k_28223), lo_28133, q2_28104, hi_28134, S37_28105))); }); (t52453 * (1.0 - std::exp((((-2.6) * num(({ Value t52452 = get(S37_28105->v, NM(150), SITE(32932)); element(t52452, k_28223); }))) * num(dt_28095))))); }) * 0.5);
if ((k_28223 > 0.0)) {
(void)({ const Value t52454 = flow2_28136; const Value t52455 = Value((k_28223 - 1.0)); const Value t52456 = element(t52454, t52455); const double t52457 = (num(t52456) - f3_28224); put(t52454, t52455, Value(t52457)); t52457; });
}
if (({ double t52458 = k_28223; less(Value(t52458), get(q2_28104, NM(1625), SITE(32933)), 0); })) {
(void)({ const Value t52459 = flow2_28136; const Value t52460 = Value(k_28223); const Value t52461 = element(t52459, t52460); const Value t52462 = add(t52461, Value(f3_28224)); put(t52459, t52460, t52462); t52462; });
}
}
}
} }
{ double i_28225 = 0.0;
for (; ({ double t52464 = i_28225; less(Value(t52464), get(q2_28104, NM(1625), SITE(32934)), 0); }); (i_28225 = (i_28225 + 1.0))) {
{
bool calm2_28226 = (!truthy(({ Value t52465 = get(S37_28105->v, NM(150), SITE(32935)); element(t52465, i_28225); })) && !truthy(({ Value t52466 = get(S37_28105->v, NM(150), SITE(32936)); element(t52466, (i_28225 + 1.0)); }))); Value goal_28227 = (truthy(({ const Value t52472 = ({ const Value t52471 = ({ Value t52470 = get(S37_28105->v, NM(700), SITE(32938)); element(t52470, i_28225); }); !truthy(t52471) ? t52471 : Value(calm2_28226); }); !truthy(t52472) ? t52472 : get(q2_28104, NM(123), SITE(32939)); })) ? f3169(({ double t52468 = i_28225; add(Value(t52468), ({ Value t52467 = get(S37_28105->v, NM(700), SITE(32937)); element(t52467, i_28225); })); }), lo_28133, q2_28104, hi_28134, S37_28105) : ({ const Value t52469[] = {q2_28104, Value(i_28225)}; call(G.rest_2948, undefined, t52469, uint32_t(2)); })); Value was_28228 = ({ Value t52473 = get(S37_28105->v, NM(259), SITE(32940)); element(t52473, i_28225); }); Value pump_28229 = (settle3_28106 ? Value(0.0) : ({ const Value t52474[] = {Value((num(goal_28227) - num(({ Value t52475 = get(S37_28105->v, NM(259), SITE(32941)); element(t52475, i_28225); })))), Value(((-0.15) * num(dt_28095))), Value((0.15 * num(dt_28095)))}; call(G.clamp4_256, undefined, t52474, uint32_t(3)); }));
(void)({ Value t52481 = get(S37_28105->v, NM(259), SITE(32943)); double t52482 = i_28225; ({ const Value t52480 = (settle3_28106 ? ({ const Value t52476[] = {q2_28104, Value(i_28225)}; call(G.rest_2948, undefined, t52476, uint32_t(2)); }) : ({ const Value t52477[] = {add(({ Value t52479 = ({ Value t52478 = get(S37_28105->v, NM(259), SITE(32942)); element(t52478, i_28225); }); add(t52479, element(flow2_28136, i_28225)); }), pump_28229)}; call(G.clamp4_256, undefined, t52477, uint32_t(1)); })); put(t52481, Value(t52482), t52480); t52480; }); });
if (less(dt_28095, Value(0.0), 1)) {
(void)({ Value t52487 = get(S37_28105->v, NM(253), SITE(32946)); double t52488 = i_28225; ({ const Value t52486 = ({ const Value t52483[] = {({ Value t52484 = get(S37_28105->v, NM(253), SITE(32944)); element(t52484, i_28225); }), Value(((num(({ Value t52485 = get(S37_28105->v, NM(259), SITE(32945)); element(t52485, i_28225); })) - num(was_28228)) / num(dt_28095))), Value(Jmin(1.0, (num(dt_28095) * 6.0)))}; call(G.mix3_257, undefined, t52483, uint32_t(3)); }); put(t52487, Value(t52488), t52486); t52486; }); });
}
(void)({ Value t52495 = get(S37_28105->v, NM(1631), SITE(32950)); double t52496 = i_28225; ({ const Value t52494 = ({ const Value t52489[] = {({ Value t52493 = ({ Value t52490 = get(S37_28105->v, NM(1631), SITE(32947)); element(t52490, i_28225); }); add(t52493, Value((truthy(({ const Value t52492 = ({ Value t52491 = get(S37_28105->v, NM(700), SITE(32948)); element(t52491, i_28225); }); !truthy(t52492) ? t52492 : Value(!truthy(get(q2_28104, NM(123), SITE(32949)))); })) ? (num(dt_28095) / 0.5) : ((-num(dt_28095)) / 1.2)))); })}; call(G.clamp4_256, undefined, t52489, uint32_t(1)); }); put(t52495, Value(t52496), t52494); t52494; }); });
}
} }
{
Value i_28230 = ({ const Value t52497[] = {q2_28104, get(me_28096, NM(78), SITE(32951))}; call(G.roomAt_2950, undefined, t52497, uint32_t(2)); }); double d_28231 = ({ double t52500 = std::fabs(num(({ const Value t52498 = element(get(S37_28105->v, NM(253), SITE(32952)), i_28230); truthy(t52498) ? t52498 : Value(0.0); }))); (t52500 + (num(({ const Value t52499 = element(get(S37_28105->v, NM(1631), SITE(32953)), i_28230); truthy(t52499) ? t52499 : Value(0.0); })) * 0.1)); });
if ((((less(i_28230, Value(0.0), 3) && less(i_28230, get(q2_28104, NM(1625), SITE(32954)), 0)) && (d_28231 > 0.025)) && ({ Value t52501 = get(A3_28098->v, NM(160), SITE(32955)); less(t52501, get(S37_28105->v, NM(1632), SITE(32956)), 1); }))) {
{
(void)({ Value t52503 = S37_28105->v; ({ const Value t52502 = add(get(A3_28098->v, NM(160), SITE(32957)), Value(1.5)); set(t52503, NM(1632), t52502, SITE(32958)); t52502; }); });
(void)({ const Value t52504 = get(S37_28105->v, NM(585), SITE(32959)); ({ const Value t52505[] = {made(SHAPE(486), {TX(2193), Value(((-27.0) + (60.0 * Jmin(0.2, d_28231)))), Value((0.55 + (0.1 * Jmod(num(get(A3_28098->v, NM(160), SITE(32960))), 1.0)))), add(get(me_28096, NM(78), SITE(32961)), Value(6.0))})}; invoke(t52504, NM(2), SITE(32962), t52505, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_28105->v, NM(585), SITE(32963)), SITE(32964)), Value(6.0), 1)) {
(void)({ const Value t52506 = get(S37_28105->v, NM(585), SITE(32965)); ({ const Value t52507[] = {Value(0.0), Value((num(lengthOf(get(S37_28105->v, NM(585), SITE(32966)), SITE(32967))) - 6.0))}; invoke(t52506, NM(349), SITE(32968), t52507, uint32_t(2)); }); });
}
}
}
}
return shut3_28101;
}
Value w3151(const Call& c) { (void)c;  return Value(f3151(c[0], c[1], c[2], c[3])); }
// down5 91129
bool f3163(Value k_28188, Box* S37_28105) { 
return ((equal(element(get(S37_28105->v, NM(150), SITE(33002)), k_28188), Value(0.0)) && equal(element(get(S37_28105->v, NM(194), SITE(33003)), k_28188), Value(0.0))) && !truthy(element(get(S37_28105->v, NM(333), SITE(33004)), k_28188)));
}
// street4 93167
Value f3233(Value K_28713, Value Q6_28714) { Globals& G = *now_; 
Value st4_28715 = ({ const Value t53553[] = {K_28713, Q6_28714}; call(G.lookOf5_3068, undefined, t53553, uint32_t(2)); });
const Value t53554 = K_28713; needObject(t53554); Value c2_28716 = get(t53554, NM(167), SITE(33692)); Value L3_28717 = get(t53554, NM(198), SITE(33693)); Value time_28718 = get(t53554, NM(161), SITE(33694)); double late3_28719 = ({ double t53557 = (1.0 - (0.7 * (1.0 - num(({ const Value t53555[] = {get(K_28713, NM(140), SITE(33695)), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t53555, uint32_t(3)); }))))); (t53557 - (0.5 * num(({ const Value t53556[] = {get(K_28713, NM(140), SITE(33696)), Value(21.5), Value(24.0)}; call(G.ease_259, undefined, t53556, uint32_t(3)); })))); }); Value busy3_28720 = ({ const Value t53558[] = {Value(late3_28719), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t53558, uint32_t(3)); }); Value P16_28721 = Value(function(w3234, "P16", 1, {K_28713, L3_28717}, 2)); bool rock3_28722 = !!truthy(get(Q6_28714, NM(370), SITE(33697))); Value seen2_28723 = Value(function(w3235, "seen2", 2, {K_28713, Q6_28714}, 2)); Value cells3_28724 = Value(function(w3236, "cells3", 3, {K_28713, Q6_28714}, 2)); Value thing2_28725 = Value(function(w3238, "thing2", 7, {seen2_28723, K_28713, Q6_28714}, 2));
if (((!truthy(get(K_28713, NM(1634), SITE(33698))) && !truthy(get(K_28713, NM(1646), SITE(33699)))) && (equal(get(Q6_28714, NM(57), SITE(33700)), TX(206)) || equal(get(Q6_28714, NM(57), SITE(33701)), TX(366))))) {
(void)f3188(K_28713, Q6_28714, 82.0);
}
if (truthy(({ const Value t53559 = get(st4_28715, NM(1408), SITE(33702)); !truthy(t53559) ? t53559 : Value(!truthy(get(K_28713, NM(1634), SITE(33703)))); }))) {
{
double z_28750 = 60.0;
(void)f3236(Value(z_28750), Value(15.0), Value(function(w3240, "", 2, {seen2_28723, Value(z_28750), thing2_28725, Value(rock3_28722), Q6_28714, K_28713, busy3_28720, time_28718}, 2)), K_28713, Q6_28714);
}
}
if (truthy(get(K_28713, NM(1646), SITE(33704)))) {
return undefined;
}
(void)f3204(K_28713, Q6_28714, Value(58.5), f3234(({ const Value t53560 = get(st4_28715, NM(1037), SITE(33705)); truthy(t53560) ? t53560 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28713, L3_28717), MISSING);
if (truthy(get(st4_28715, NM(1647), SITE(33706)))) {
(void)f3204(K_28713, Q6_28714, Value(53.0), f3234(get(st4_28715, NM(1647), SITE(33707)), K_28713, L3_28717), MISSING);
}
(void)f3204(K_28713, Q6_28714, Value(50.5), f3234(get(st4_28715, NM(1648), SITE(33708)), K_28713, L3_28717), MISSING);
{
double z_28774 = 50.4; const Value t53562 = listOf(({ const Value t53561[] = {K_28713, Value(z_28774), Value(4.0)}; call(G.span3_3038, undefined, t53561, uint32_t(3)); })); Value x02_28775 = element(t53562, 0.0); Value x12_28776 = element(t53562, 1.0); double a2_28777 = Jmax(num(x02_28775), num(({ const Value t53563 = Q6_28714; ({ const Value t53564[] = {Value(z_28774)}; invoke(t53563, NM(134), SITE(33709), t53564, uint32_t(1)); }); }))); double b_28778 = Jmin(num(x12_28776), num(({ const Value t53565 = Q6_28714; ({ const Value t53566[] = {Value(z_28774)}; invoke(t53565, NM(135), SITE(33710), t53566, uint32_t(1)); }); })));
if ((b_28778 > a2_28777)) {
{
(void)({ const Value t53567 = c2_28716; invoke(t53567, NM(186), SITE(33711), nullptr, uint32_t(0)); });
double J4_28779 = (truthy(get(st4_28715, NM(1649), SITE(33712))) ? 1.6 : 4.0);
{ double X_28780 = (std::ceil((a2_28777 / J4_28779)) * J4_28779);
for (; (X_28780 < b_28778); (void)(X_28780 = (X_28780 + J4_28779))) {
{
(void)({ const Value t53569 = c2_28716; ({ const Value t53570[] = {({ const Value t53571 = K_28713; ({ const Value t53572[] = {Value(X_28780), Value(50.4)}; invoke(t53571, NM(328), SITE(33713), t53572, uint32_t(2)); }); }), ({ const Value t53573 = K_28713; ({ const Value t53574[] = {add(({ const Value t53575 = Q6_28714; ({ const Value t53576[] = {Value(X_28780)}; invoke(t53575, NM(397), SITE(33714), t53576, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53573, NM(329), SITE(33715), t53574, uint32_t(2)); }); })}; invoke(t53569, NM(193), SITE(33716), t53570, uint32_t(2)); }); });
(void)({ const Value t53577 = c2_28716; ({ const Value t53578[] = {({ const Value t53579 = K_28713; ({ const Value t53580[] = {Value(X_28780), Value(38.6)}; invoke(t53579, NM(328), SITE(33717), t53580, uint32_t(2)); }); }), ({ const Value t53581 = K_28713; ({ const Value t53582[] = {add(({ const Value t53583 = Q6_28714; ({ const Value t53584[] = {Value(X_28780)}; invoke(t53583, NM(397), SITE(33718), t53584, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53581, NM(329), SITE(33719), t53582, uint32_t(2)); }); })}; invoke(t53577, NM(192), SITE(33720), t53578, uint32_t(2)); }); });
}
} }
(void)({ const Value t53590 = ({ const Value t53585 = K_28713; ({ const Value t53586[] = {({ const Value t53587 = K_28713; ({ const Value t53588[] = {f3234(get(st4_28715, NM(1648), SITE(33721)), K_28713, L3_28717), get(L3_28717, NM(49), SITE(33722)), Value(0.4)}; invoke(t53587, NM(269), SITE(33723), t53588, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53589[] = {Value((num(get(K_28713, NM(403), SITE(33724))) / 1.4))}; call(G.clamp4_256, undefined, t53589, uint32_t(1)); }))))))}; invoke(t53585, NM(268), SITE(33725), t53586, uint32_t(2)); }); }); set(c2_28716, NM(185), t53590, SITE(33726)); t53590; });
(void)({ const double t53591 = 0.8; set(c2_28716, NM(189), Value(t53591), SITE(33727)); t53591; });
(void)({ const Value t53592 = c2_28716; invoke(t53592, NM(190), SITE(33728), nullptr, uint32_t(0)); });
}
}
}
Value row7_28726 = Value(array());
Value at15_28727 = Value(function(w3244, "at15", 2, {row7_28726}, 2)); Value U2_28728 = made(SHAPE(501), {at15_28727, seen2_28723, cells3_28724, thing2_28725, busy3_28720, P16_28721});
if (truthy(get(K_28713, NM(1634), SITE(33729)))) {
{
if (truthy(get(st4_28715, NM(1651), SITE(33730)))) {
(void)({ const Value t53593 = K_28713; ({ const Value t53594[] = {TX(1894), made(SHAPE(502), {Value(47.6)})}; invoke(t53593, NM(1634), SITE(33731), t53594, uint32_t(2)); }); });
}
if (truthy(get(st4_28715, NM(1652), SITE(33732)))) {
(void)({ const Value t53595 = K_28713; ({ const Value t53596[] = {TX(2216), made(SHAPE(502), {Value(46.3)})}; invoke(t53595, NM(1634), SITE(33733), t53596, uint32_t(2)); }); });
}
(void)({ const Value t53597 = K_28713; ({ const Value t53598[] = {TX(228), st4_28715}; invoke(t53597, NM(1634), SITE(33734), t53598, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28715, NM(1651), SITE(33735)))) {
{
double z_28783 = 47.6; Value a2_28784 = ({ const Value t53599 = Q6_28714; ({ const Value t53600[] = {Value(z_28783)}; invoke(t53599, NM(134), SITE(33736), t53600, uint32_t(1)); }); }); double m3_28785 = ({ Value t53601 = get(K_28713, NM(208), SITE(33737)); (num(t53601) / num(add(Value(z_28783), get(K_28713, NM(319), SITE(33738))))); });
(void)({ const Value t53602 = c2_28716; invoke(t53602, NM(186), SITE(33739), nullptr, uint32_t(0)); });
for (Walk t53603(listed({Value((-0.7)), Value(0.7)})); t53603.next();) { Value e_28786 = t53603.now();
{
const Value t53605 = listOf(({ const Value t53604[] = {K_28713, add(Value(z_28783), e_28786), Value(4.0)}; call(G.span3_3038, undefined, t53604, uint32_t(3)); })); Value x02_28787 = element(t53605, 0.0); Value x12_28788 = element(t53605, 1.0); double p_28789 = Jmax(num(x02_28787), num(a2_28784)); double q2_28790 = Jmin(num(x12_28788), num(({ const Value t53606 = Q6_28714; ({ const Value t53607[] = {Value(z_28783)}; invoke(t53606, NM(135), SITE(33740), t53607, uint32_t(1)); }); })));
if ((q2_28790 > p_28789)) {
{
(void)({ const Value t53608 = c2_28716; ({ const Value t53609[] = {({ const Value t53610 = K_28713; ({ const Value t53611[] = {Value(p_28789), add(Value(z_28783), e_28786)}; invoke(t53610, NM(328), SITE(33741), t53611, uint32_t(2)); }); }), ({ const Value t53612 = K_28713; ({ const Value t53613[] = {add(({ const Value t53614 = Q6_28714; ({ const Value t53615[] = {Value(p_28789)}; invoke(t53614, NM(397), SITE(33742), t53615, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28783), e_28786)}; invoke(t53612, NM(329), SITE(33743), t53613, uint32_t(2)); }); })}; invoke(t53608, NM(193), SITE(33744), t53609, uint32_t(2)); }); });
{ double X_28791 = (std::ceil((p_28789 / 20.0)) * 20.0);
for (; (X_28791 < q2_28790); (void)(X_28791 = (X_28791 + 20.0))) {
(void)({ const Value t53617 = c2_28716; ({ const Value t53618[] = {({ const Value t53619 = K_28713; ({ const Value t53620[] = {Value(X_28791), add(Value(z_28783), e_28786)}; invoke(t53619, NM(328), SITE(33745), t53620, uint32_t(2)); }); }), ({ const Value t53621 = K_28713; ({ const Value t53622[] = {add(({ const Value t53623 = Q6_28714; ({ const Value t53624[] = {Value(X_28791)}; invoke(t53623, NM(397), SITE(33746), t53624, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28783), e_28786)}; invoke(t53621, NM(329), SITE(33747), t53622, uint32_t(2)); }); })}; invoke(t53617, NM(192), SITE(33748), t53618, uint32_t(2)); }); });
} }
(void)({ const Value t53625 = c2_28716; ({ const Value t53626[] = {({ const Value t53627 = K_28713; ({ const Value t53628[] = {Value(q2_28790), add(Value(z_28783), e_28786)}; invoke(t53627, NM(328), SITE(33749), t53628, uint32_t(2)); }); }), ({ const Value t53629 = K_28713; ({ const Value t53630[] = {add(({ const Value t53631 = Q6_28714; ({ const Value t53632[] = {Value(q2_28790)}; invoke(t53631, NM(397), SITE(33750), t53632, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28783), e_28786)}; invoke(t53629, NM(329), SITE(33751), t53630, uint32_t(2)); }); })}; invoke(t53625, NM(192), SITE(33752), t53626, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53635 = ({ const Value t53633 = K_28713; ({ const Value t53634[] = {f3234(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28713, L3_28717), Value(0.8)}; invoke(t53633, NM(268), SITE(33753), t53634, uint32_t(2)); }); }); set(c2_28716, NM(185), t53635, SITE(33754)); t53635; });
(void)({ const double t53636 = 1.0; set(c2_28716, NM(189), Value(t53636), SITE(33755)); t53636; });
(void)({ const Value t53637 = c2_28716; invoke(t53637, NM(190), SITE(33756), nullptr, uint32_t(0)); });
for (Walk t53638(({ const Value t53640[] = {Q6_28714, Value(z_28783), time_28718}; call(G.tramsAt_3041, undefined, t53640, uint32_t(3)); })); t53638.next();) { const Value t53639 = t53638.now(); needObject(t53639); Value X_28792 = get(t53639, NM(122), SITE(33757)); Value d_28793 = get(t53639, NM(253), SITE(33758)); Value j_28794 = get(t53639, NM(387), SITE(33759));
{
double zz_28795 = (z_28783 + (truthy(j_28794) ? 1.3 : (-1.3)));
(void)f3244(Value(zz_28795), Value(function(w3245, "", 0, {X_28792, d_28793, a2_28784, Q6_28714, Value(z_28783), K_28713, j_28794, Value(zz_28795), L3_28717, Value(m3_28785)}, 2)), row7_28726);
}
}
}
}
}
(void)f3236(Value(54.0), Value(9.0), Value(function(w3247, "", 2, {st4_28715, seen2_28723, at15_28727, K_28713, Q6_28714, U2_28728, thing2_28725, busy3_28720, time_28718, c2_28716, row7_28726}, 2)), K_28713, Q6_28714);
double S37_28729 = (num(get(st4_28715, NM(168), SITE(33760))) * num(busy3_28720));
if (!equal(get(Q6_28714, NM(57), SITE(33761)), TX(1885))) {
(void)f3244(Value(51.0), Value(function(w3257, "", 0, {K_28713, Q6_28714, Value(S37_28729), st4_28715}, 2)), row7_28726);
}
(void)f3244(Value(45.2), Value(function(w3258, "", 0, {K_28713, Q6_28714, Value(S37_28729), st4_28715}, 2)), row7_28726);
(void)f3244(Value(41.4), Value(function(w3259, "", 0, {K_28713, Q6_28714, Value(S37_28729), st4_28715}, 2)), row7_28726);
(void)f3244(Value(39.7), Value(function(w3260, "", 0, {K_28713, Q6_28714, Value(S37_28729), st4_28715}, 2)), row7_28726);
if (truthy(get(st4_28715, NM(1653), SITE(33762)))) {
(void)f3244(Value(40.4), Value(function(w3261, "", 0, {K_28713, Q6_28714, st4_28715}, 2)), row7_28726);
}
for (Walk t53641(({ const Value t53647 = ({ Value t53643; t53643 = ({ const Value t53644 = st4_28715; const Value t53645 = get(t53644, NM(1654), SITE(33763)); if (t53645.none()) goto L53642; ({ const Value t53646[] = {K_28713, Q6_28714, U2_28728}; call(t53645, t53644, t53646, uint32_t(3)); }); }); L53642: t53643; }); truthy(t53647) ? t53647 : Value(array()); })); t53641.next();) { Value q2_28820 = t53641.now();
(void)({ const Value t53648 = row7_28726; ({ const Value t53649[] = {q2_28820}; invoke(t53648, NM(2), SITE(33764), t53649, uint32_t(1)); }); });
}
if (truthy(get(st4_28715, NM(1655), SITE(33765)))) {
for (Walk t53650(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53650.next();) { const Value t53651 = listOf(t53650.now()); Value v_28821 = element(t53651, 0.0); Value G17_28822 = element(t53651, 1.0); Value k_28823 = element(t53651, 2.0);
(void)({ double t53652 = (less(v_28821, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28715, NM(1651), SITE(33766))) ? 1.0 : 0.0))); f3244(Value(t53652), Value(function(w3262, "", 0, {K_28713, Q6_28714, v_28821, st4_28715, G17_28822, busy3_28720, k_28823}, 2)), row7_28726); });
}
}
if (truthy(get(st4_28715, NM(1656), SITE(33767)))) {
{ Box* e_28824 = box(Value(0.0));
for (bool t53653 = false;; t53653 = true) { if (t53653) { e_28824 = box(e_28824->v); (e_28824->v = Value((num(e_28824->v) + 1.0)));
 } if (!({ Value t53654 = e_28824->v; less(t53654, get(st4_28715, NM(1656), SITE(33768)), 0); })) break;
(void)({ double t53655 = (40.0 + (num(e_28824->v) * 0.7)); f3244(Value(t53655), Value(function(w3263, "", 0, {K_28713, Q6_28714, Value(reinterpret_cast<uint64_t>(e_28824), 0), busy3_28720}, 2)), row7_28726); });
} }
}
if (truthy(({ const Value t53656 = get(st4_28715, NM(1652), SITE(33769)); !truthy(t53656) ? t53656 : Value(!truthy(get(K_28713, NM(1634), SITE(33770)))); }))) {
(void)f3244(Value(46.3), Value(function(w3265, "", 0, {K_28713, Q6_28714}, 2)), row7_28726);
}
(void)({ const Value t53657 = row7_28726; ({ const Value t53658[] = {Value(function(w3266, "", 2, {}, 2))}; invoke(t53657, NM(68), SITE(33771), t53658, uint32_t(1)); }); });
for (Walk t53659(row7_28726); t53659.next();) { Value q2_28828 = t53659.now();
(void)({ const Value t53660 = q2_28828; const Value t53661 = element(t53660, Value(1.0)); call(t53661, t53660, nullptr, uint32_t(0)); });
}
return undefined;
}
// farWall 93995
Value f3332(Value B13_29280, double T5_29281, Value kind3_29282, Value sd_29283) { Globals& G = *now_; 
Value q2_29285 = element(made(SHAPE(507), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_29282);
double n3_29286 = (equal(kind3_29282, TX(2199)) ? 3.0 : 9.0);
{ double j_29288 = 0.0;
for (; (j_29288 < n3_29286); (j_29288 = (j_29288 + 1.0))) {
{
double y_29289 = ({ double t55114 = (6.0 + (j_29288 * 13.0)); (t55114 + (5.0 * num(f3333(j_29288, sd_29283)))); }); double x_29290 = (((-T5_29281) / 2.0) + ((T5_29281 * 0.04) * num(f3333((j_29288 + 9.0), sd_29283)))); double W9_29291 = (T5_29281 * (0.5 + (0.5 * num(f3333((j_29288 + 20.0), sd_29283)))));
(void)({ const Value t55115 = B13_29280; ({ const Value t55116[] = {Value((x_29290 + ((T5_29281 - W9_29291) * num(f3333((j_29288 + 30.0), sd_29283))))), Value(y_29289), Value(W9_29291), Value(7.4), ({ const Value t55117 = q2_29285; ({ const Value t55118[] = {Value(function(w3334, "", 1, {}, 2))}; invoke(t55117, NM(16), SITE(34565), t55118, uint32_t(1)); }); }), Value(0.0)}; invoke(t55115, NM(84), SITE(34566), t55116, uint32_t(6)); }); });
(void)({ const Value t55119 = B13_29280; ({ const Value t55120[] = {Value(((x_29290 + ((T5_29281 - W9_29291) * num(f3333((j_29288 + 30.0), sd_29283)))) + 1.0)), Value((((x_29290 + ((T5_29281 - W9_29291) * num(f3333((j_29288 + 30.0), sd_29283)))) + W9_29291) - 1.0)), Value((y_29289 + 1.0)), Value((y_29289 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_29283, Value(j_29288)), Value((equal(kind3_29282, TX(2199)) ? 0.3 : 0.6)), ((Jmod(j_29288, 3.0) == 1.0) ? G.COOL2_2982 : G.WARM20_2981)}; invoke(t55119, NM(1645), SITE(34567), t55120, uint32_t(11)); }); });
if (!equal(kind3_29282, TX(1885))) {
(void)({ const Value t55121 = B13_29280; ({ const Value t55122[] = {Value((x_29290 + ((T5_29281 - W9_29291) * num(f3333((j_29288 + 30.0), sd_29283))))), Value((y_29289 - 0.6)), Value(W9_29291), Value(1.9), add(sd_29283, Value(j_29288)), Value(0.5)}; invoke(t55121, NM(72), SITE(34568), t55122, uint32_t(6)); }); });
}
}
} }
{ double i_29293 = 0.0;
for (; (i_29293 < 4.0); (i_29293 = (i_29293 + 1.0))) {
{
double x_29294 = (((-T5_29281) / 2.0) + (T5_29281 * num(f3333((50.0 + i_29293), sd_29283))));
(void)({ const Value t55124 = B13_29280; ({ const Value t55125[] = {listed({listed({Value(x_29294), Value(0.0)}), listed({Value(x_29294), Value(120.0)})}), ({ const Value t55126 = B13_29280; ({ const Value t55127[] = {(truthy(double(i32(i_29293) & i32(1.0))) ? G.COOL2_2982 : G.WARM20_2981), Value(0.8), Value(0.3)}; invoke(t55126, NM(81), SITE(34569), t55127, uint32_t(3)); }); }), Value(0.7)}; invoke(t55124, NM(49), SITE(34570), t55125, uint32_t(3)); }); });
}
} }
if (equal(kind3_29282, TX(1885))) {
{ double i_29295 = 0.0;
for (; (i_29295 < 4.0); (i_29295 = (i_29295 + 1.0))) {
(void)({ const Value t55129 = B13_29280; ({ const Value t55130[] = {listed({listed({Value(((-T5_29281) / 2.0)), Value((20.0 + (i_29295 * 26.0)))}), listed({Value((T5_29281 / 2.0)), Value((20.0 + (i_29295 * 26.0)))})}), ({ Value t55131 = G.METAL2_2989; element(t55131, Jmod(i_29295, 3.0)); }), Value(3.0)}; invoke(t55129, NM(49), SITE(34571), t55130, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 94403
Value w3392(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55760[] = {Value(0.014)}; call(G.space_3088, undefined, t55760, uint32_t(1)); });
}
// function 98746
Value w3575(const Call& c) { (void)c;     Value q2_31140 = c[0]; 
return Value((truthy(get(q2_31140, NM(493), SITE(36946))) ? 1.0 : 0.0));
}
// function 99856
Value w3693(const Call& c) { (void)c;   const double x_31931 = num(c.fn->held_()[0]); const double w_31932 = num(c.fn->held_()[1]);  Value y_31940 = c[0]; 
return listed({listed({Value((x_31931 - (w_31932 * 0.165))), y_31940}), listed({Value((x_31931 + (w_31932 * 0.165))), y_31940})});
}
// ledwall 100723
Value f3754(Value K_32494, Value i_32495, Value T5_32496) { Globals& G = *now_; 
Value P16_32497 = ({ const Value t62718[] = {K_32494, T5_32496}; call(G.at7_3368, undefined, t62718, uint32_t(2)); }); Value f3_32498 = ({ const Value t62719[] = {K_32494}; call(G.near6_2529, undefined, t62719, uint32_t(1)); }); Value s2_32499 = get(i_32495, NM(144), SITE(38746));
(void)({ const Value t62720 = P16_32497; ({ const Value t62721[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62722[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32498, undefined, t62722, uint32_t(1)); })}; invoke(t62720, NM(84), SITE(38747), t62721, uint32_t(5)); }); });
(void)({ const Value t62723[] = {K_32494, P16_32497, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32499, made(SHAPE(558), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3268, undefined, t62723, uint32_t(10)); });
(void)({ const Value t62724[] = {K_32494, P16_32497, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32499}; call(G.face2_3377, undefined, t62724, uint32_t(8)); });
(void)({ const Value t62725[] = {K_32494, P16_32497, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62726[] = {get(G.WORD_3258, NM(1678), SITE(38748)), ({ const Value t62727 = T5_32496; ({ const Value t62728[] = {Value(1.0)}; invoke(t62727, NM(165), SITE(38749), t62728, uint32_t(1)); }); })}; call(G.pickOf3_3316, undefined, t62726, uint32_t(2)); }), ({ Value t62730 = G.BAND_3248; element(t62730, ({ const Value t62729[] = {s2_32499, Value(8.0)}; call(G.mod2_3315, undefined, t62729, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3267, undefined, t62725, uint32_t(9)); });
return undefined;
}
Value w3754(const Call& c) { (void)c;  return Value(f3754(c[0], c[1], c[2])); }
// function 100735
Value w3756(const Call& c) { (void)c;   const Value a2_32506 = c.fn->held_()[0];  Value __32507 = c[0]; Value e_32508 = c[1]; 
return listed({listed({Value(({ double t62784 = (num(a2_32506) - 15.0); (t62784 + (num(e_32508) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62785 = (num(a2_32506) - 15.0); (t62785 + (num(e_32508) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32508) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 105278
Value w3881(const Call& c) { (void)c;   const double X_33559 = num(c.fn->held_()[0]);  Value q2_33576 = c[0]; 
return Value((less(Value(X_33559), get(q2_33576, NM(78), SITE(39802)), 1) && less(Value(X_33559), get(q2_33576, NM(76), SITE(39803)), 0)));
}
// function 105283
Value w3882(const Call& c) { (void)c;   const Value u_33570 = c.fn->held_()[0];  Value q2_33577 = c[0]; 
return Value(less(u_33570, element(q2_33577, 1.0), 0));
}
// g 106184
Value f4016(Value v_34320, Value S37_34276, double z_34316, double mid5_34284) { 
return listed({({ Value t65889 = element(v_34320, 0.0); add(t65889, Value((({ Value t65888 = element(v_34320, 0.0); less(t65888, Value((num(({ Value t65887 = get(S37_34276, NM(134), SITE(40852)); add(t65887, get(S37_34276, NM(135), SITE(40853))); })) / 2.0)), 1); }) ? z_34316 : (-z_34316)))); }), ({ Value t65890 = element(v_34320, 1.0); add(t65890, Value((less(element(v_34320, 1.0), Value(mid5_34284), 1) ? z_34316 : (-z_34316)))); })});
}
// mend 110052
Value f4180(Value w_35635, Value P16_35636, Value at15_35637, double S03_35638, Value S110_35639) { Globals& G = *now_; 
Value lies3_35640 = (truthy(get(w_35635, NM(131), SITE(41759))) ? ({ Value t67918 = ({ const Value t67915[] = {w_35635}; call(G.siteOf_3712, undefined, t67915, uint32_t(1)); }); Value t67919 = ({ const Value t67916[] = {Value((S03_35638 - num(get(get(w_35635, NM(131), SITE(41751)), NM(78), SITE(41752))))), Value((-62.0))}; call(G.max10_3716, undefined, t67916, uint32_t(2)); }); Value t67920 = ({ const Value t67917[] = {Value((num(S110_35639) - num(get(get(w_35635, NM(131), SITE(41753)), NM(78), SITE(41754))))), get(get(w_35635, NM(131), SITE(41755)), NM(76), SITE(41756))}; call(G.min10_3715, undefined, t67917, uint32_t(2)); }); f4137(t67918, t67919, t67920, get(get(w_35635, NM(131), SITE(41757)), NM(1765), SITE(41758))); }) : null);
if (truthy(({ const Value t67922 = lies3_35640; !truthy(t67922) ? t67922 : Value(((!truthy(lengthOf(lies3_35640, SITE(41760))) || ({ double t67921 = (S03_35638 - num(get(get(w_35635, NM(131), SITE(41761)), NM(78), SITE(41762)))); less(Value(t67921), get(get(w_35635, NM(131), SITE(41763)), NM(76), SITE(41764)), 1); })) || ((num(S110_35639) - num(get(get(w_35635, NM(131), SITE(41765)), NM(78), SITE(41766)))) < (-62.0)))); }))) {
return null;
}
Value A3_35641 = (truthy(lies3_35640) ? made(SHAPE(620), {Value(function(w4181, "strips", 0, {}, 2)), Value(function(w4182, "marks", 0, {}, 2)), Value(function(w4183, "look", 0, {w_35635}, 2))}) : ({ const Value t67923[] = {w_35635}; call(G.ageOf_1638, undefined, t67923, uint32_t(1)); })); Value V5_35642 = Value(array()); double step4_35643 = ({ Value t67924 = get(element(P16_35636, 1.0), NM(78), SITE(41767)); (num(t67924) - num(get(element(P16_35636, 0.0), NM(78), SITE(41768)))); });







for (Walk t67925(({ const Value t67926 = A3_35641; ({ const Value t67927[] = {Value(S03_35638), S110_35639}; invoke(t67926, NM(1334), SITE(41769), t67927, uint32_t(2)); }); })); t67925.next();) { Value q2_35773 = t67925.now();
if (({ Value t67928 = get(q2_35773, NM(1335), SITE(41770)); !equal(t67928, ({ 0.0; undefined; })); })) {
{
{ Value s2_35774 = get(q2_35773, NM(134), SITE(41771));
for (; ({ Value t67930 = s2_35774; less(t67930, Value((num(get(q2_35773, NM(135), SITE(41772))) - 0.01)), 0); }); ) {
{
Value e_35775 = ({ const Value t67931[] = {get(q2_35773, NM(135), SITE(41773)), Value((num(add(({ const Value t67932[] = {Value(((num(s2_35774) / step4_35643) + 0.000001))}; call(G.floor7_3717, undefined, t67932, uint32_t(1)); }), Value(1.0))) * step4_35643))}; call(G.min10_3715, undefined, t67931, uint32_t(2)); }); Value c0_35777 = ({ Value t67933 = get(q2_35773, NM(208), SITE(41774)); f4186(t67933, f4203(s2_35774, q2_35773)); }); Value c1_35778 = ({ Value t67934 = get(q2_35773, NM(208), SITE(41775)); f4186(t67934, f4203(e_35775, q2_35773)); }); Value l0_35779 = ({ Value t67937 = s2_35774; f4184(t67937, ({ const Value t67935 = q2_35773; ({ const Value t67936[] = {s2_35774}; invoke(t67935, NM(1020), SITE(41776), t67936, uint32_t(1)); }); }), P16_35636, S03_35638, step4_35643, at15_35637); }); Value l1_35780 = ({ Value t67940 = s2_35774; f4184(t67940, ({ const Value t67938 = q2_35773; ({ const Value t67939[] = {s2_35774}; invoke(t67938, NM(1021), SITE(41777), t67939, uint32_t(1)); }); }), P16_35636, S03_35638, step4_35643, at15_35637); }); Value r0_35781 = f4184(e_35775, ({ const Value t67941 = q2_35773; ({ const Value t67942[] = {e_35775}; invoke(t67941, NM(1020), SITE(41778), t67942, uint32_t(1)); }); }), P16_35636, S03_35638, step4_35643, at15_35637); Value r12_35782 = f4184(e_35775, ({ const Value t67943 = q2_35773; ({ const Value t67944[] = {e_35775}; invoke(t67943, NM(1021), SITE(41779), t67944, uint32_t(1)); }); }), P16_35636, S03_35638, step4_35643, at15_35637);
(void)f4185(l1_35780, 0.0, 0.0, 0.0, c0_35777, V5_35642);
(void)f4185(l0_35779, 0.0, 0.0, 0.0, c0_35777, V5_35642);
(void)f4185(r0_35781, 0.0, 0.0, 0.0, c1_35778, V5_35642);
(void)f4185(l1_35780, 0.0, 0.0, 0.0, c0_35777, V5_35642);
(void)f4185(r0_35781, 0.0, 0.0, 0.0, c1_35778, V5_35642);
(void)f4185(r12_35782, 0.0, 0.0, 0.0, c1_35778, V5_35642);
(void)(s2_35774 = e_35775);
}
} }
}
} else {
if (truthy(get(q2_35773, NM(521), SITE(41780)))) {
{
Value l_35785 = listed({listed({get(q2_35773, NM(134), SITE(41781)), ({ const Value t67945 = q2_35773; ({ const Value t67946[] = {get(q2_35773, NM(134), SITE(41782))}; invoke(t67945, NM(1021), SITE(41783), t67946, uint32_t(1)); }); })})});
{ double s2_35786 = (num(({ const Value t67948[] = {Value(((num(get(q2_35773, NM(134), SITE(41784))) / step4_35643) + 0.01))}; call(G.ceil_3718, undefined, t67948, uint32_t(1)); })) * step4_35643);
for (; ({ double t67949 = s2_35786; less(Value(t67949), get(q2_35773, NM(135), SITE(41785)), 0); }); (void)(s2_35786 = (s2_35786 + step4_35643))) {
(void)({ const Value t67950 = l_35785; ({ const Value t67951[] = {listed({Value(s2_35786), ({ const Value t67952 = q2_35773; ({ const Value t67953[] = {Value(s2_35786)}; invoke(t67952, NM(1021), SITE(41786), t67953, uint32_t(1)); }); })})}; invoke(t67950, NM(2), SITE(41787), t67951, uint32_t(1)); }); });
} }
(void)({ const Value t67954 = l_35785; ({ const Value t67955[] = {listed({get(q2_35773, NM(135), SITE(41788)), ({ const Value t67956 = q2_35773; ({ const Value t67957[] = {get(q2_35773, NM(135), SITE(41789))}; invoke(t67956, NM(1021), SITE(41790), t67957, uint32_t(1)); }); })})}; invoke(t67954, NM(2), SITE(41791), t67955, uint32_t(1)); }); });
(void)f4199(l_35785, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35643, S03_35638, S110_35639, V5_35642, P16_35636, at15_35637);
}
}
}
}
if (truthy(lies3_35640)) {
{

for (Walk t67958(lies3_35640); t67958.next();) { Value q2_35790 = t67958.now();
if (!truthy(get(q2_35790, NM(167), SITE(41792)))) {
if (truthy(get(q2_35790, NM(259), SITE(41793)))) { (void)({ Value t67959 = f4204(get(q2_35790, NM(259), SITE(41794)), w_35635); f4191(t67959, get(q2_35790, NM(208), SITE(41795)), w_35635, A3_35641, S03_35638, S110_35639, step4_35643, P16_35636, at15_35637, V5_35642); });
 } else { (void)({ Value t67960 = f4204(get(q2_35790, NM(210), SITE(41796)), w_35635); Value t67961 = get(q2_35790, NM(4), SITE(41797)); f4199(t67960, t67961, get(q2_35790, NM(208), SITE(41798)), undefined, step4_35643, S03_35638, S110_35639, V5_35642, P16_35636, at15_35637); });
 }
}
}
}
}
Value L3_35652 = Value(array());
{ Value j_35791 = ({ const Value t67963[] = {Value(((S03_35638 - 80.0) / G.CELL7_1613))}; call(G.floor7_3717, undefined, t67963, uint32_t(1)); });
for (; less(Value(({ Value t67964 = j_35791; (num(t67964) * G.CELL7_1613); })), S110_35639, 0); (j_35791 = Value((num(j_35791) + 1.0)))) {
for (Walk t67965(({ const Value t67966 = A3_35641; ({ const Value t67967[] = {j_35791}; invoke(t67966, NM(1154), SITE(41799), t67967, uint32_t(1)); }); })); t67965.next();) { Value m3_35792 = t67965.now();
{
if (truthy(({ const Value t67969 = ({ const Value t67968 = get(m3_35792, NM(407), SITE(41800)); truthy(t67968) ? t67968 : Value(less(get(m3_35792, NM(135), SITE(41801)), Value(S03_35638), 0)); }); truthy(t67969) ? t67969 : Value(less(get(m3_35792, NM(134), SITE(41802)), S110_35639, 1)); }))) {
continue;
}
if (equal(get(m3_35792, NM(160), SITE(41803)), TX(857))) {
(void)({ const Value t67970 = L3_35652; ({ const Value t67971[] = {m3_35792}; invoke(t67970, NM(2), SITE(41804), t67971, uint32_t(1)); }); });
} else {
{
(void)({ Value t67972 = get(m3_35792, NM(259), SITE(41805)); f4191(t67972, get(m3_35792, NM(208), SITE(41806)), w_35635, A3_35641, S03_35638, S110_35639, step4_35643, P16_35636, at15_35637, V5_35642); });
if (truthy(({ const bool t67973 = less(get(m3_35792, NM(233), SITE(41807)), Value(0.5), 1); t67973 ? Value(t67973) : get(m3_35792, NM(105), SITE(41808)); }))) {
(void)({ const Value t67974 = L3_35652; ({ const Value t67975[] = {made(SHAPE(621), {get(m3_35792, NM(259), SITE(41809)), Value(0.05), ({ const Value t67976 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67977[] = {Value(function(w4206, "", 0, {m3_35792}, 2))}; invoke(t67976, NM(16), SITE(41810), t67977, uint32_t(1)); }); }), Value(1.0)})}; invoke(t67974, NM(2), SITE(41811), t67975, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t67978(L3_35652); t67978.next();) { Value m3_35793 = t67978.now();
(void)({ Value t67979 = get(m3_35793, NM(259), SITE(41812)); Value t67980 = get(m3_35793, NM(4), SITE(41813)); Value t67981 = get(m3_35793, NM(208), SITE(41814)); f4199(t67979, t67980, t67981, get(m3_35793, NM(415), SITE(41815)), step4_35643, S03_35638, S110_35639, V5_35642, P16_35636, at15_35637); });
}
return (truthy(lengthOf(V5_35642, SITE(41817))) ? ({ const Value t67982[] = {V5_35642}; construct(global(NM(544), SITE(41816)), t67982, uint32_t(1)); }) : null);
}
// edge5 110285
double f4213(Value X_35850, Value sd_35842) { Globals& G = *now_; 
return ({ double t68208 = ({ double t68205 = ({ double t68202 = G.OUT3_3732; (t68202 - (230.0 * Jpow(num(({ const Value t68201[] = {sd_35842, Value(2001.0), Value((num(X_35850) / 1150.0))}; call(G.ridge7_3741, undefined, t68201, uint32_t(3)); })), 2.0))); }); (t68205 + (460.0 * num(({ const Value t68203[] = {({ const Value t68204[] = {sd_35842, Value(2003.0), Value((num(X_35850) / 1700.0))}; call(G.noise_261, undefined, t68204, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_259, undefined, t68203, uint32_t(3)); })))); }); (t68208 + (380.0 * num(({ const Value t68206[] = {({ const Value t68207[] = {sd_35842, Value(2008.0), Value((num(X_35850) / 5200.0))}; call(G.noise_261, undefined, t68207, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_259, undefined, t68206, uint32_t(3)); })))); });
}
// function 112849
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36580 = c.fn->held_()[0]; const Value ys_36597 = c.fn->held_()[1];  Value y_36611 = c[0]; Value i_36612 = c[1]; 
return listed({y_36611, ({ const Value t69881 = ({ const Value t69880[] = {get(r4_36580, NM(259), SITE(43335)), (equal(i_36612, Value(0.0)) ? add(get(r4_36580, NM(262), SITE(43336)), Value(0.02)) : (equal(i_36612, Value((num(lengthOf(ys_36597, SITE(43338))) - 1.0))) ? Value((num(get(r4_36580, NM(263), SITE(43337))) - 0.02)) : y_36611))}; call(G.span5_3808, undefined, t69880, uint32_t(2)); }); truthy(t69881) ? t69881 : listed({get(r4_36580, NM(260), SITE(43339)), get(r4_36580, NM(261), SITE(43340))}); })});
}
// spot6 115311
Value f4594(double i_38279, Value w_38270, double gap3_38276, Value pole2_38275, Value sc_38266, Value land2_38271, double z_38277, Value out10_38269) { Globals& G = *now_; 
double X_38280 = ((i_38279 + (0.15 * num(({ const Value t72651[] = {get(w_38270, NM(144), SITE(45321)), Value(640.0), Value(i_38279)}; call(G.hash_260, undefined, t72651, uint32_t(3)); })))) * gap3_38276); Value q2_38281 = ({ const Value t72652 = w_38270; ({ const Value t72653[] = {Value(X_38280)}; invoke(t72652, NM(440), SITE(45322), t72653, uint32_t(1)); }); });
if ((!truthy(q2_38281) || !equal(get(q2_38281, NM(494), SITE(45323)), pole2_38275))) {
return null;
}
Value R5_38282 = ({ const Value t72657 = ({ Value t72656 = get(get(sc_38266, NM(79), SITE(45324)), NM(405), SITE(45325)); element(t72656, get(({ const Value t72654 = w_38270; ({ const Value t72655[] = {Value(X_38280), Value(12.0)}; invoke(t72654, NM(54), SITE(45326), t72655, uint32_t(2)); }); }), NM(409), SITE(45327))); }); truthy(t72657) ? t72657 : Value(object()); }); Value h4_38283 = ({ const Value t72658 = land2_38271; ({ const Value t72659[] = {Value(X_38280), Value(z_38277)}; invoke(t72658, NM(54), SITE(45328), t72659, uint32_t(2)); }); });
if (truthy(({ const Value t72672 = ({ const Value t72667 = get(({ const Value t72660 = w_38270; ({ const Value t72661[] = {Value(X_38280), Value(12.0)}; invoke(t72660, NM(54), SITE(45329), t72661, uint32_t(2)); }); }), NM(487), SITE(45330)); truthy(t72667) ? t72667 : ({ Value t72663; t72663 = ({ const Value t72664 = get(land2_38271, NM(365), SITE(45331)); const Value t72665 = get(t72664, NM(525), SITE(45332)); if (t72665.none()) goto L72662; ({ const Value t72666[] = {Value(X_38280), Value(z_38277)}; call(t72665, t72664, t72666, uint32_t(2)); }); }); L72662: t72663; }); }); truthy(t72672) ? t72672 : Value(!less(h4_38283, (truthy(get(R5_38282, NM(493), SITE(45338))) ? Value((Jmax(0.0, num(({ const Value t72671 = ({ Value t72669; t72669 = ({ const Value t72670 = get(R5_38282, NM(453), SITE(45333)); if (t72670.none()) goto L72668; get(t72670, NM(454), SITE(45334)); }); L72668: t72669; }); truthy(t72671) ? t72671 : Value(0.0); }))) + 0.5)) : (truthy(get(R5_38282, NM(453), SITE(45337))) ? add(get(get(R5_38282, NM(453), SITE(45335)), NM(454), SITE(45336)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_38284 = ({ const Value t72673 = sc_38266; ({ const Value t72674[] = {Value(X_38280), out10_38269}; invoke(t72673, NM(200), SITE(45339), t72674, uint32_t(2)); }); }); double o_38285 = (30.0 - z_38277);
return made(SHAPE(660), {Value(X_38280), p_38284, Value(o_38285), ({ const Value t72675 = sc_38266; ({ const Value t72676[] = {p_38284, Value((-1.0)), Value((-o_38285)), Value(X_38280)}; invoke(t72675, NM(1206), SITE(45340), t72676, uint32_t(4)); }); })});
}
// function 118670
Value w4688(const Call& c) { (void)c;     Value i_38854 = c[0]; 
return Value(less(i_38854, Value(0.0), 3));
}
// patch6 119321
Value f4804(Value poly2_39504, Value what_39505, Value sx_39506, Value own__39507, Value E2_39104, Box* trim_39106, Value bay4_39354, Value Hd_39135, double zH_39137, Value uH_39142, Value put7_39156, Value V5_39155, Value len2_39116, double kS_39118, double S37_39110, double sideY_39119, double TT_39112, double tw_39120, double kE_39122, double th2_39121) { 
if (!truthy(poly2_39504)) {
return undefined;
}
double s2_39508 = Jsign(num(sx_39506));
Value k_39509 = Value(0.0); Value f3_39510 = undefined; double mode_39511 = 0.0;
if (equal(what_39505, Value(3.0))) {
(void)(f3_39510 = Value(function(w4805, "f3", 1, {Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2)));
} else {
if (equal(what_39505, Value(1.0))) {
{
(void)(f3_39510 = Value(function(w4806, "f3", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)));
(void)(mode_39511 = 1.0);
}
} else {
if (equal(what_39505, Value(2.0))) {
{
(void)(f3_39510 = Value(function(w4807, "f3", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)));
(void)(mode_39511 = 2.0);
}
} else {
{
Value z_39515 = ({ const Value t74861 = poly2_39504; ({ const Value t74862[] = {Value(function(w4808, "", 1, {}, 2))}; invoke(t74861, NM(16), SITE(46550), t74862, uint32_t(1)); }); }); double zm_39516 = (num(({ Value t74867 = ({ const Value t74863 = global(NM(14), SITE(46551)); ({ Arr* t74864 = array(1); spread(t74864, z_39515); const Value t74864r = invoke(t74863, NM(257), SITE(46552), t74864->a, uint32_t(t74864->n)); keep(t74864); t74864r; }); }); add(t74867, ({ const Value t74865 = global(NM(14), SITE(46553)); ({ Arr* t74866 = array(1); spread(t74866, z_39515); const Value t74866r = invoke(t74865, NM(256), SITE(46554), t74866->a, uint32_t(t74866->n)); keep(t74866); t74866r; }); })); })) / 2.0); double y_39517 = ({ Value t74870 = ({ const Value t74868 = poly2_39504; ({ const Value t74869[] = {Value(function(w4809, "", 2, {}, 2)), Value(0.0)}; invoke(t74868, NM(475), SITE(46555), t74869, uint32_t(2)); }); }); (num(t74870) / num(lengthOf(poly2_39504, SITE(46556)))); });
(void)(k_39509 = ({ const Value t74875 = own__39507; truthy(t74875) ? t74875 : Value((less(Value(y_39517), ({ const Value t74874 = get(E2_39104, NM(303), SITE(46559)); truthy(t74874) ? t74874 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74873 = trim_39106->v; !truthy(t74873) ? t74873 : Value(less(Value(y_39517), ({ const Value t74872 = ({ const Value t74871 = get(E2_39104, NM(534), SITE(46557)); truthy(t74871) ? t74871 : get(E2_39104, NM(815), SITE(46558)); }); truthy(t74872) ? t74872 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_39510 = Value(function(w4810, "f3", 0, {}, 2)));
if (truthy(({ const Value t74877 = ({ const Value t74876 = bay4_39354; !truthy(t74876) ? t74876 : Value((zm_39516 > (num(element(bay4_39354, 0.0)) - 2.0))); }); !truthy(t74877) ? t74877 : Value(less(Value(zm_39516), element(bay4_39354, 1.0), 0)); }))) {
(void)(k_39509 = Value(4.0));
}
if (truthy(({ const Value t74881 = ({ const Value t74878 = Hd_39135; !truthy(t74878) ? t74878 : Value(less(k_39509, Value(3.0), 0)); }); !truthy(t74881) ? t74881 : Value(less(({ const Value t74879 = global(NM(14), SITE(46560)); ({ Arr* t74880 = array(1); spread(t74880, z_39515); const Value t74880r = invoke(t74879, NM(257), SITE(46561), t74880->a, uint32_t(t74880->n)); keep(t74880); t74880r; }); }), Value((zH_39137 - 4.0)), 1)); }))) {
{
(void)(k_39509 = Value((truthy(({ const Value t74884 = trim_39106->v; !truthy(t74884) ? t74884 : Value(less(Value(y_39517), (truthy(({ const Value t74883 = get(get(E2_39104, NM(1321), SITE(46565)), NM(534), SITE(46566)); !truthy(t74883) ? t74883 : Value(less(element(get(element(poly2_39504, 0.0), NM(153), SITE(46567)), 1.0), Value(0.45), 1)); })) ? get(get(E2_39104, NM(1321), SITE(46562)), NM(534), SITE(46563)) : ({ const Value t74882 = get(E2_39104, NM(534), SITE(46564)); truthy(t74882) ? t74882 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39510 = uH_39142);
}
}
}
}
}
}
{ double i_39521 = 1.0;
for (; ({ double t74886 = i_39521; (t74886 < (num(lengthOf(poly2_39504, SITE(46568))) - 1.0)); }); (i_39521 = (i_39521 + 1.0))) {
for (Walk t74887(((s2_39508 > 0.0) ? listed({element(poly2_39504, 0.0), element(poly2_39504, i_39521), element(poly2_39504, (i_39521 + 1.0))}) : listed({element(poly2_39504, (i_39521 + 1.0)), element(poly2_39504, i_39521), element(poly2_39504, 0.0)}))); t74887.next();) { Value q2_39522 = t74887.now();
(void)({ Value t74889 = get(q2_39522, NM(259), SITE(46569)); Value t74890 = ({ const Value t74888[] = {get(q2_39522, NM(259), SITE(46570))}; call(f3_39510, undefined, t74888, uint32_t(1)); }); Value t74891 = k_39509; double t74892 = mode_39511; f4771(t74889, t74890, t74891, Value(t74892), get(q2_39522, NM(153), SITE(46571)), V5_39155, len2_39116); });
}
} }
return undefined;
}
// at15 119543
Value f4858(double e_39812, Value r_39813, double x_39814, Value G17_39806, double N8_39808, Value a2_39807) { 
double t_39815 = ((num(({ Value t75080 = element(get(G17_39806, NM(134), SITE(46657)), 0.0); add(t75080, Value(((({ Value t75079 = element(get(G17_39806, NM(134), SITE(46658)), 1.0); (num(t75079) - num(element(get(G17_39806, NM(134), SITE(46659)), 0.0))); }) * e_39812) / N8_39808))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39814), ({ Value t75081 = get(a2_39807, NM(165), SITE(46660)); add(t75081, Value((num(r_39813) * std::sin(t_39815)))); }), ({ Value t75082 = get(a2_39807, NM(7), SITE(46661)); add(t75082, Value((num(r_39813) * std::cos(t_39815)))); })}), listed({Value(0.0), Value(std::sin(t_39815)), Value(std::cos(t_39815))})});
}
// function 119739
Value w4892(const Call& c) { (void)c;   const double dir_40056 = num(c.fn->held_()[0]); const Value V5_39155 = c.fn->held_()[1]; const Value len2_39116 = c.fn->held_()[2]; const Value E2_39104 = c.fn->held_()[3];  Value q2_40057 = c[0]; 
double x02_40058 = (num(({ Value t75166 = element(get(q2_40057, NM(84), SITE(46683)), 0.0); add(t75166, element(get(q2_40057, NM(84), SITE(46684)), 2.0)); })) / 200.0); const Value t75169 = listOf(({ double t75168 = (num(({ Value t75167 = element(get(q2_40057, NM(84), SITE(46685)), 1.0); add(t75167, element(get(q2_40057, NM(84), SITE(46686)), 3.0)); })) / 200.0); f4890(x02_40058, t75168, dir_40056, get(q2_40057, NM(57), SITE(46687)), V5_39155, len2_39116, E2_39104); })); Value x_40059 = element(t75169, 0.0); Value y_40060 = element(t75169, 1.0); Value z_40061 = element(t75169, 2.0);
return made(SHAPE(698), {get(q2_40057, NM(57), SITE(46688)), ((x02_40058 < 0.0) ? Value((-num(x_40059))) : x_40059), y_40060, Value((({ double t75172 = ({ Value t75170 = element(get(q2_40057, NM(84), SITE(46689)), 2.0); (num(t75170) - num(element(get(q2_40057, NM(84), SITE(46690)), 0.0))); }); Jmax(t75172, ({ Value t75171 = element(get(q2_40057, NM(84), SITE(46691)), 3.0); (num(t75171) - num(element(get(q2_40057, NM(84), SITE(46692)), 1.0))); })); }) / 200.0)), z_40061});
}
// function 139221
Value w5013(const Call& c) { (void)c;     Value v_40742 = c[0]; Value i_40743 = c[1]; 
return Value(Jpow(num(v_40742), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_40743))));
}
// function 153054
Value w5152(const Call& c) { (void)c;   const Value x_41720 = c.fn->held_()[0];  Value l2_41736 = c[0]; 
return get(({ const Value t78903 = x_41720; ({ const Value t78904[] = {l2_41736}; invoke(t78903, NM(28), SITE(48901), t78904, uint32_t(1)); }); }), NM(29), SITE(48902));
}
// keepOld 158371
Value f5234(Value c2_42096, Box* bodily_41873, Box* OWNED2_41872, Box* FAULTS2_41815) { 
(void)({ const Value t79607 = made(SHAPE(764), {made(SHAPE(765), {get(get(c2_42096, NM(719), SITE(49677)), NM(1996), SITE(49678))}), get(c2_42096, NM(1995), SITE(49679)), ({ const Value t79605 = get(c2_42096, NM(1994), SITE(49680)); ({ const Value t79606[] = {Value(function(w5235, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79605, NM(53), SITE(49681), t79606, uint32_t(1)); }); })}); set(c2_42096, NM(96), t79607, SITE(49682)); t79607; });
for (Walk t79608(OWNED2_41872->v); t79608.next();) { Value f3_42098 = t79608.now();
if (({ Value t79609 = element(c2_42096, f3_42098); !equal(t79609, ({ 0.0; undefined; })); })) {
(void)({ Value t79612 = get(c2_42096, NM(96), SITE(49684)); ({ const Value t79611 = ({ const Value t79610[] = {element(c2_42096, f3_42098)}; call(global(NM(2055), SITE(49683)), undefined, t79610, uint32_t(1)); }); put(t79612, f3_42098, t79611); t79611; }); });
}
}
return undefined;
}
// function 158494
Value w5248(const Call& c) { (void)c;   const Value e_42135 = c.fn->held_()[0];  Value x_42138 = c[0]; 
return Value(!equal(x_42138, e_42135));
}
// function 159821
Value w5318(const Call& c) { (void)c;     const Value t80249 = listOf(c[0]); Value k_42352 = element(t80249, 0.0); Value label2_42353 = element(t80249, 1.0); Value note2_42354 = element(t80249, 2.0); Value off3_42355 = element(t80249, 3.0); 
return made(SHAPE(786), {k_42352, label2_42353, note2_42354, ({ const Value t80250 = off3_42355; truthy(t80250) ? t80250 : TX(2); })});
}
// makeCar 160247
Value f5341(Value s2_42422, Value i_42423, Value wear5_42424) { Globals& G = *now_; if (missing(wear5_42424)) wear5_42424 = Value(0.5); 
Value c2_42425 = element(G.CARS4_5089, i_42423); Value car3_42427 = ({ Obj* t80439 = object(19); t80439->put(NM(50), Value(({ const Value t80440 = s2_42422; const double t80442 = num(get(t80440, NM(50), SITE(50440))); const double t80443 = (t80442 + 1.0); set(t80440, NM(50), Value(t80443), SITE(50441)); t80442; }))); t80439->put(NM(148), i_42423); t80439->put(NM(1919), f5342(wear5_42424, s2_42422)); t80439->put(NM(1926), f5342(wear5_42424, s2_42422)); t80439->put(NM(2001), f5342(wear5_42424, s2_42422)); t80439->put(NM(2003), (truthy(get(c2_42425, NM(2000), SITE(50442))) ? f5342(wear5_42424, s2_42422) : Value(100.0))); t80439->put(NM(6), ({ const Value t80444[] = {Value((100.0 - (num(wear5_42424) * num(({ const Value t80445[] = {s2_42422, Value(20.0), Value(60.0)}; call(G.between5_5084, undefined, t80445, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_5074, undefined, t80444, uint32_t(3)); })); t80439->put(NM(1757), made(SHAPE(796), {get(c2_42425, NM(133), SITE(50443)), ({ const Value t80446[] = {Value((100.0 - (70.0 * f5327(s2_42422)))), Value(8.0), Value(95.0)}; call(G.clamp31_5074, undefined, t80446, uint32_t(3)); })})); t80439->put(NM(1015), Value(array())); t80439->put(NM(1994), Value(array())); t80439->put(NM(1540), Value(9999.0)); t80439->put(NM(719), Value(object())); t80439->put(NM(2004), Value(1.0)); t80439->put(NM(2128), Value(object())); t80439->put(NM(585), Value(0.0)); t80439->put(NM(1997), null); t80439->put(NM(1995), Value(array())); t80439->put(NM(1490), Value(0.0)); copyInto(t80439, (truthy(({ Value t80448; t80448 = ({ const Value t80449 = get(s2_42422, NM(2064), SITE(50444)); if (t80449.none()) goto L80447; get(t80449, NM(49), SITE(50445)); }); L80447: t80448; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); Value{t80439}; });
if (equal(get(c2_42425, NM(57), SITE(50446)), TX(3111))) {
(void)({ const Value t80450 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_42427, NM(2128), t80450, SITE(50447)); t80450; });
}
(void)({ const double t80457 = ({ const double t80456 = (Jround((({ double t80455 = ({ Value t80453 = ({ const Value t80452 = element(G.ODO_5163, i_42423); !t80452.none() ? t80452 : Value((9000.0 * num(({ const Value t80451[] = {Value((2026.0 - num(get(c2_42425, NM(427), SITE(50448))))), Value(2.0), Value(18.0)}; call(G.clamp31_5074, undefined, t80451, uint32_t(3)); })))); }); (num(t80453) * (0.65 + (0.7 * num(wear5_42424)))); }); (t80455 * num(({ const Value t80454[] = {s2_42422, Value(0.85), Value(1.15)}; call(G.between5_5084, undefined, t80454, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_42427, NM(1238), Value(t80456), SITE(50449)); t80456; }); set(car3_42427, NM(2014), Value(t80457), SITE(50450)); t80457; });
(void)({ const double t80458 = 0.0; set(car3_42427, NM(2053), Value(t80458), SITE(50451)); t80458; });
for (Walk t80459(({ const Value t80460[] = {s2_42422, ({ const Value t80461[] = {i_42423}; call(G.canHave_5116, undefined, t80461, uint32_t(1)); })}; call(G.shuffle_5086, undefined, t80460, uint32_t(2)); })); t80459.next();) { Value f3_42428 = t80459.now();
if (truthy(({ const bool t80463 = less(lengthOf(get(car3_42427, NM(1994), SITE(50452)), SITE(50453)), Value(3.0), 0); !t80463 ? Value(t80463) : ({ const Value t80462[] = {s2_42422, Value((0.1 + (0.16 * num(wear5_42424))))}; call(G.hit_5085, undefined, t80462, uint32_t(2)); }); }))) {
{
(void)({ const Value t80464 = get(car3_42427, NM(1994), SITE(50454)); ({ const Value t80465[] = {made(SHAPE(739), {f3_42428, Value(false)})}; invoke(t80464, NM(2), SITE(50455), t80465, uint32_t(1)); }); });
if (equal(f3_42428, TX(2835))) {
(void)({ const double t80466 = Jmin(num(get(car3_42427, NM(2001), SITE(50456))), 18.0); set(car3_42427, NM(2001), Value(t80466), SITE(50457)); t80466; });
}
if (equal(f3_42428, TX(1567))) {
(void)({ const double t80467 = Jmin(num(get(car3_42427, NM(2003), SITE(50458))), 24.0); set(car3_42427, NM(2003), Value(t80467), SITE(50459)); t80467; });
}
if (equal(f3_42428, TX(3112))) {
(void)({ const double t80468 = Jmin(num(get(car3_42427, NM(1919), SITE(50460))), 40.0); set(car3_42427, NM(1919), Value(t80468), SITE(50461)); t80468; });
}
}
}
}
for (Walk t80469(listed({TX(1458), TX(2816), TX(2817), TX(2815), TX(404)})); t80469.next();) { Value k_42429 = t80469.now();
(void)({ const double t80470 = Jround(num(element(car3_42427, k_42429))); put(car3_42427, k_42429, Value(t80470)); t80470; });
}
(void)({ Value t80472 = get(car3_42427, NM(1757), SITE(50464)); ({ const double t80471 = Jround(num(get(get(car3_42427, NM(1757), SITE(50462)), NM(12), SITE(50463)))); set(t80472, NM(12), Value(t80471), SITE(50465)); t80471; }); });
(void)({ const Value t80475 = ({ const Value t80473[] = {({ const Value t80474 = get(s2_42422, NM(144), SITE(50466)); truthy(t80474) ? t80474 : Value(1.0); }), i_42423, get(car3_42427, NM(50), SITE(50467))}; call(G.coatFor_5167, undefined, t80473, uint32_t(3)); }); set(car3_42427, NM(1163), t80475, SITE(50468)); t80475; });
return car3_42427;
}
Value w5341(const Call& c) { (void)c;  return Value(f5341(c[0], c[1], c[2])); }
// function 160531
Value w5364(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42520 = c.fn->held_()[0];  Value i2_42529 = c[0]; 
return Value((((equal(get(element(G.CARS4_5089, i2_42529), NM(57), SITE(50658)), TX(2613)) && less(get(element(G.CARS4_5089, i2_42529), NM(2096), SITE(50659)), Value(15000.0), 1)) && ({ Value t80752 = get(element(G.CARS4_5089, i2_42529), NM(2028), SITE(50660)); less(t80752, add(({ const Value t80751[] = {s2_42520}; call(G.tier_5248, undefined, t80751, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80753 = get(s2_42520, NM(1434), SITE(50661)); ({ const Value t80754[] = {Value(function(w5365, "", 1, {i2_42529}, 2))}; invoke(t80753, NM(56), SITE(50662), t80754, uint32_t(1)); }); }))));
}
// pcar 160571
Value w5377(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42538 = c.fn->held_()[0];   
return glue({({ const Value t80835[] = {({ const Value t80836[] = {get(get(get(q2_42538, NM(210), SITE(50747)), NM(1075), SITE(50748)), NM(148), SITE(50749))}; call(G.a_5107, undefined, t80836, uint32_t(1)); })}; call(G.cap3_5152, undefined, t80835, uint32_t(1)); }), TX(64), get(({ Value t80837 = G.CARS4_5089; element(t80837, get(get(get(q2_42538, NM(210), SITE(50750)), NM(1075), SITE(50751)), NM(148), SITE(50752))); }), NM(427), SITE(50753)), TX(3173), ({ const Value t80838[] = {get(get(q2_42538, NM(210), SITE(50754)), NM(551), SITE(50755))}; call(G.money_5078, undefined, t80838, uint32_t(1)); }), TX(3174)});
}
// function 160736
Value w5394(const Call& c) { (void)c;     Value l_42629 = c[0]; 
return element(l_42629, 0.0);
}
// function 162670
Value w5509(const Call& c) { (void)c;     Value x_43068 = c[0]; 
return ({ const Value t82953 = regex(TX(3586), ""); ({ const Value t82954[] = {x_43068}; invoke(t82953, NM(88), SITE(52894), t82954, uint32_t(1)); }); });
}
// function 163959
Value w5617(const Call& c) { (void)c;   const Value u_43430 = c.fn->held_()[0]; const Value v_43431 = c.fn->held_()[1]; const Value n3_43433 = c.fn->held_()[2]; const Value s2_43380 = c.fn->held_()[3];  Value p3_43434 = c[0]; 
(void)({ const Value t84060 = p3_43434; ({ const Value t84061[] = {Value(0.0), Value(0.0), u_43430, v_43431, TX(3914)}; invoke(t84060, NM(165), SITE(53762), t84061, uint32_t(5)); }); });
(void)({ const Value t84062 = p3_43434; ({ const Value t84063[] = {Value(0.01), Value(0.014), Value((num(u_43430) - 0.02)), Value((num(v_43431) - 0.024)), element(listed({TX(3915), TX(3916), TX(3789)}), n3_43433), Value(0.0)}; invoke(t84062, NM(165), SITE(53763), t84063, uint32_t(6)); }); });
(void)({ const Value t84064 = p3_43434; ({ const Value t84065[] = {((equal(n3_43433, Value(0.0)) && !looseEqual(get(s2_43380, NM(2253), SITE(53765)), null)) ? get(s2_43380, NM(2253), SITE(53764)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_43433)), Value(0.05), Value(0.03), Value((truthy(n3_43433) ? 0.024 : 0.032)), made(SHAPE(872), {Value(1.0), Value(0.0)})}; invoke(t84064, NM(1075), SITE(53766), t84065, uint32_t(5)); }); });
if ((!truthy(n3_43433) && !looseEqual(get(s2_43380, NM(2253), SITE(53767)), null))) {
{
(void)({ const Value t84066 = p3_43434; ({ const Value t84067[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3917), Value(0.016)}; invoke(t84066, NM(210), SITE(53768), t84067, uint32_t(3)); }); });
(void)({ const Value t84068 = p3_43434; ({ const Value t84069[] = {Value(0.035), Value(0.088), Value(0.011), TX(3918), Value(0.0)}; invoke(t84068, NM(150), SITE(53769), t84069, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164541
Value w5668(const Call& c) { (void)c;   const Value V5_43581 = c.fn->held_()[0]; const Value k_43585 = c.fn->held_()[1];  Value p2_43593 = c[0]; 
double D10_43594 = (({ Value t84411 = get(V5_43581, NM(209), SITE(54005)); (num(t84411) - num(get(V5_43581, NM(8), SITE(54006)))); }) / num(k_43585));
(void)({ const Value t84412 = p2_43593; ({ const Value t84413[] = {Value((-0.11)), Value((-D10_43594)), Value(0.22), Value(D10_43594), ({ const Value t84414 = p2_43593; ({ const Value t84415[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1733)}), listed({Value(0.4), TX(3977)}), listed({Value(1.0), TX(1733)})}; invoke(t84414, NM(271), SITE(54007), t84415, uint32_t(7)); }); })}; invoke(t84412, NM(165), SITE(54008), t84413, uint32_t(5)); }); });
(void)({ const Value t84416 = p2_43593; ({ const Value t84417[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1740)}; invoke(t84416, NM(165), SITE(54009), t84417, uint32_t(5)); }); });
return undefined;
}
// cat 164681
Value f5679(Value p_43612, Value t_43613, Value s2_43614) { if (missing(s2_43614)) s2_43614 = Value(object()); 
Value f3_43615 = TX(4002); double tail3_43616 = (std::sin((num(t_43613) * 1.3)) * 0.05); bool blink2_43617 = (Jmod(num(t_43613), 5.3) < 0.15); Value up6_43618 = get(s2_43614, NM(2264), SITE(54052));
(void)({ const Value t84484 = p_43612; ({ const Value t84485[] = {glue({TX(4003), Value((0.37 + tail3_43616)), TX(4004), Value((0.36 + tail3_43616)), TX(4005), Value((0.33 + tail3_43616)), TX(4006)}), Value(0.0), f3_43615, Value(0.035)}; invoke(t84484, NM(253), SITE(54053), t84485, uint32_t(4)); }); });
(void)({ const Value t84486 = p_43612; ({ const Value t84487[] = {TX(4007), f3_43615}; invoke(t84486, NM(253), SITE(54054), t84487, uint32_t(2)); }); });
(void)({ const Value t84488 = p_43612; ({ const Value t84489[] = {TX(4008), f3_43615}; invoke(t84488, NM(253), SITE(54055), t84489, uint32_t(2)); }); });
(void)({ const Value t84490 = p_43612; ({ const Value t84491[] = {TX(4009), f3_43615, f3_43615, Value(0.008)}; invoke(t84490, NM(253), SITE(54056), t84491, uint32_t(4)); }); });
(void)({ const Value t84492 = p_43612; ({ const Value t84493[] = {TX(4010), TX(4011), Value(0.0)}; invoke(t84492, NM(253), SITE(54057), t84493, uint32_t(3)); }); });
for (Walk t84494(listed({Value(0.065), Value(0.13)})); t84494.next();) { Value a2_43619 = t84494.now();
if (blink2_43617) { (void)({ const Value t84495 = p_43612; ({ const Value t84496[] = {listed({listed({Value((num(a2_43619) - 0.014)), Value(0.2)}), listed({add(a2_43619, Value(0.014)), Value(0.2)})}), TX(1764), Value(0.006)}; invoke(t84495, NM(210), SITE(54058), t84496, uint32_t(3)); }); });
 } else { (void)({ const Value t84497 = p_43612; ({ const Value t84498[] = {a2_43619, Value(0.2), Value(0.015), Value((truthy(up6_43618) ? 0.018 : 0.012)), TX(4012), Value(0.0)}; invoke(t84497, NM(252), SITE(54059), t84498, uint32_t(6)); }); });
 }
}
(void)({ const Value t84499 = p_43612; ({ const Value t84500[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4013), Value(0.0)}; invoke(t84499, NM(259), SITE(54060), t84500, uint32_t(3)); }); });
return undefined;
}
Value w5679(const Call& c) { (void)c;  return Value(f5679(c[0], c[1], c[2])); }
// at 164883
Value w5690(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43673 = c.fn->held_()[0]; const Value c2_43670 = c.fn->held_()[1]; const Value mx_43675 = c.fn->held_()[2]; const Value G17_43672 = c.fn->held_()[3]; const bool clu_43674 = truthy(c.fn->held_()[4]);  Value t_43676 = c[0]; 
if ((less(t_43676, Value(1.15), 0) || less(t_43676, Value(3.75), 1))) {
{
Value pull2_43678 = ({ const Value t84576[] = {t_43676, Value((less(t_43676, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5397, undefined, t84576, uint32_t(2)); });
return made(SHAPE(896), {Value(array()), null, made(SHAPE(897), {pull2_43678}), listed({({ const Value t84577[] = {add(X_43673, Value(0.3)), t_43676, pull2_43678}; call(G.soles_5417, undefined, t84577, uint32_t(3)); })})});
}
}
Value m3_43677 = made(SHAPE(898), {get(c2_43670, NM(700), SITE(54115)), mx_43675, Value((-1.0)), t_43676, TX(4018)});
(void)({ double t84578 = (num(mx_43675) - 0.42); double t84579 = (0.72 + (0.02 * std::sin((num(t_43676) * 3.0)))); f5681(m3_43677, Value(t84578), Value(t84579), made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_43677}), listed({Value(function(w5691, "", 1, {X_43673, G17_43672, mx_43675, Value(clu_43674), t_43676}, 2))})});
}
// function 165286
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43840 = c[0]; 
(void)({ const Value t84908 = p2_43840; ({ const Value t84909[] = {TX(4074), TX(4075)}; invoke(t84908, NM(253), SITE(54290), t84909, uint32_t(2)); }); });
(void)({ const Value t84910 = p2_43840; ({ const Value t84911[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4076), G.BRASS_5436, Value(0.008)}; invoke(t84910, NM(165), SITE(54291), t84911, uint32_t(7)); }); });
(void)({ const Value t84912 = p2_43840; ({ const Value t84913[] = {({ const Value t84914 = global(NM(181), SITE(54292)); ({ const Value t84915[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5735, "", 2, {}, 2))}; invoke(t84914, NM(139), SITE(54293), t84915, uint32_t(2)); }); }), TX(4077)}; invoke(t84912, NM(259), SITE(54294), t84913, uint32_t(2)); }); });
(void)({ const Value t84916 = p2_43840; ({ const Value t84917[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5436}; invoke(t84916, NM(150), SITE(54295), t84917, uint32_t(4)); }); });
(void)({ const Value t84918 = p2_43840; ({ const Value t84919[] = {Value(0.21), Value(0.51), Value(0.158), TX(4078)}; invoke(t84918, NM(150), SITE(54296), t84919, uint32_t(4)); }); });
return undefined;
}
// function 165768
Value w5778(const Call& c) { (void)c;   const Value t_43943 = c.fn->held_()[0];  Value p2_43959 = c[0]; 
return ({ const Value t85249 = p2_43959; ({ const Value t85250[] = {Value(0.62), Value(0.975), Value(function(w5779, "", 1, {t_43943}, 2))}; invoke(t85249, NM(463), SITE(54468), t85250, uint32_t(3)); }); });
}
// function 167045
Value w5879(const Call& c) { (void)c;     Value p3_44306 = c[0]; 
(void)({ const Value t86429 = p3_44306; ({ const Value t86430[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4129), Value(1.0), Value(0.008)}; invoke(t86429, NM(165), SITE(55072), t86430, uint32_t(7)); }); });
(void)({ const Value t86431 = p3_44306; ({ const Value t86432[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1729), Value(1.0), Value(0.008)}; invoke(t86431, NM(165), SITE(55073), t86432, uint32_t(7)); }); });
return undefined;
}
// function 167049
Value w5880(const Call& c) { (void)c;     Value p3_44307 = c[0]; 
(void)({ const Value t86433 = p3_44307; ({ const Value t86434[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4156), Value(1.0), Value(0.012)}; invoke(t86433, NM(165), SITE(55074), t86434, uint32_t(7)); }); });
(void)({ const Value t86435 = p3_44307; ({ const Value t86436[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1800), Value(0.012)}; invoke(t86435, NM(210), SITE(55075), t86436, uint32_t(3)); }); });
return undefined;
}
// at 168103
Value w5927(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44450 = c.fn->held_()[0]; const Value r_44449 = c.fn->held_()[1]; const Value y_44451 = c.fn->held_()[2]; const Value X_44448 = c.fn->held_()[3];  Value t_44453 = c[0]; 
Value u_44454 = ({ const Value t86823[] = {t_44453, Value(2.8), Value(3.9)}; call(G.S19_5562, undefined, t86823, uint32_t(3)); }); Value M7_44455 = listed({({ const Value t86824 = z_44450; ({ const Value t86825[] = {t_44453}; invoke(t86824, NM(54), SITE(55280), t86825, uint32_t(1)); }); }), ({ const Value t86826 = r_44449; ({ const Value t86827[] = {t_44453}; invoke(t86826, NM(54), SITE(55281), t86827, uint32_t(1)); }); }), ({ const Value t86828 = y_44451; ({ const Value t86829[] = {t_44453}; invoke(t86828, NM(54), SITE(55282), t86829, uint32_t(1)); }); })});
if (truthy(({ const Value t86830[] = {t_44453, Value(2.7), Value(3.9)}; call(G.on6_5563, undefined, t86830, uint32_t(3)); }))) {
(void)({ Value t86833 = element(M7_44455, 1.0); Value t86834 = ({ const Value t86831[] = {add(X_44448, Value(0.5)), add(X_44448, Value(0.72)), u_44454}; call(G.mix25_5557, undefined, t86831, uint32_t(3)); }); Value t86835 = ({ const Value t86832[] = {Value(0.62), Value(0.9), u_44454}; call(G.mix25_5557, undefined, t86832, uint32_t(3)); }); f5681(t86833, t86834, t86835, made(SHAPE(899), {Value(1.0)})); });
}
if ((less(t_44453, Value(3.9), 1) && less(t_44453, Value(12.9), 0))) {
(void)({ Value t86836 = element(M7_44455, 1.0); Value t86837 = add(X_44448, Value(0.74)); f5681(t86836, t86837, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44453, Value(13.0), 1)) {
{
(void)({ const Value t86838 = TX(1459); set(element(M7_44455, 1.0), NM(151), t86838, SITE(55283)); t86838; });
(void)({ const double t86839 = 0.0; set(element(M7_44455, 1.0), NM(160), Value(t86839), SITE(55284)); t86839; });
(void)({ const Value t86840 = TX(1337); set(element(M7_44455, 2.0), NM(151), t86840, SITE(55285)); t86840; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44455, listed({Value(function(w5928, "", 1, {X_44448}, 2))}), listed({Value(function(w5930, "", 1, {t_44453, X_44448, u_44454}, 2))})});
}
// function 168112
Value w5929(const Call& c) { (void)c;     Value p2_44457 = c[0]; 
return f5912(p2_44457, undefined);
}
// at 168391
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const double dies_44645 = num(c.fn->held_()[0]); const Value X_44644 = c.fn->held_()[1]; const Value G17_44643 = c.fn->held_()[2]; const Value d_44641 = c.fn->held_()[3]; const Value pitch_44649 = c.fn->held_()[4]; const double len2_44646 = num(c.fn->held_()[5]);  Value t_44652 = c[0]; 
Value run9_44653 = ({ const Value t87251[] = {t_44652, Value(0.6), Value(dies_44645)}; call(G.on6_5563, undefined, t87251, uint32_t(3)); }); Value bad_44654 = ({ const Value t87252[] = {t_44652, Value((dies_44645 - 1.6)), Value(dies_44645)}; call(G.on6_5563, undefined, t87252, uint32_t(3)); }); double hop2_44655 = Jmax(0.0, (1.0 - (std::fabs((num(t_44652) - dies_44645)) * 7.0))); double j_44656 = (truthy(run9_44653) ? ({ double t87253 = (truthy(bad_44654) ? 0.016 : 0.007); (t87253 * std::sin((num(t_44652) * (truthy(bad_44654) ? 47.0 : 83.0)))); }) : 0.0); Value y_44657 = ({ Value t87254 = listed({listed({Value(0.0), X_44644, TX(1103)}), listed({Value(3.4), X_44644, TX(4490)}), listed({Value((dies_44645 + 0.4)), X_44644, TX(88)}), listed({Value(10.6), Value((num(X_44644) - 0.3)), TX(4166)}), listed({Value(12.0), Value((num(X_44644) - 0.3)), TX(1016)}), listed({Value(14.4), Value((num(X_44644) - 0.3)), TX(1269)})}); f5680(t_44652, TX(2967), t87254, made(SHAPE(231), {Value((-1.0))})); }); Value z_44658 = ({ Value t87255 = listed({listed({Value(0.0), add(X_44644, Value(0.85)), TX(1130)}), listed({Value(3.4), add(X_44644, Value(0.85)), TX(1155)}), listed({Value((dies_44645 - 0.5)), add(X_44644, Value(0.85)), TX(88)}), listed({Value((dies_44645 + 0.4)), add(X_44644, Value(0.85)), TX(1276)}), listed({Value(11.4), add(X_44644, Value(0.85)), TX(1337)})}); f5680(t_44652, TX(2882), t87255, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(y_44657, NM(151), SITE(55549)), TX(4490))) {
{
(void)({ const Value t87256 = TX(88); set(y_44657, NM(151), t87256, SITE(55550)); t87256; });
(void)({ const Value t87257 = made(SHAPE(951), {Value(((-0.18) + (0.05 * std::sin((num(t_44652) * 9.0)))))}); set(y_44657, NM(797), t87257, SITE(55551)); t87257; });
}
}
if (truthy(({ const Value t87258[] = {t_44652, Value(10.7), Value(12.0)}; call(G.on6_5563, undefined, t87258, uint32_t(3)); }))) {
(void)({ double t87261 = (num(get(G17_44643, NM(720), SITE(55552))) - 0.02); f5681(y_44657, Value(t87261), ({ const Value t87259[] = {Value(0.3), Value(1.1), ({ const Value t87260[] = {t_44652, Value(11.3), Value(12.0)}; call(G.S19_5562, undefined, t87260, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87259, uint32_t(3)); }), undefined); });
}
return made(SHAPE(953), {({ Obj* t87262 = object(4); copyInto(t87262, ({ const Value t87263[] = {d_44641}; call(G.low7_5584, undefined, t87263, uint32_t(1)); })); t87262->put(NM(73), run9_44653); t87262->put(NM(2293), Value(j_44656)); t87262->put(NM(196), Value((num(pitch_44649) - (0.02 * hop2_44655)))); Value{t87262}; }), listed({z_44658, y_44657}), listed({({ const Value t87264[] = {d_44641, G17_44643, Value((num(pitch_44649) - (0.02 * hop2_44655))), Value(0.0), Value(j_44656), made(SHAPE(954), {Value(f5996(t_44652, dies_44645))})}; call(G.ghost_5587, undefined, t87264, uint32_t(6)); })}), ({ const Value t87267 = ({ const Value t87265 = listed({Value(9.2), Value(9.9)}); ({ const Value t87266[] = {Value(function(w5999, "", 1, {t_44652}, 2))}; invoke(t87265, NM(53), SITE(55553), t87266, uint32_t(1)); }); }); ({ const Value t87268[] = {Value(function(w6000, "", 1, {G17_44643}, 2))}; invoke(t87267, NM(16), SITE(55554), t87268, uint32_t(1)); }); }), made(SHAPE(941), {Value(({ Value t87271 = ({ const Value t87269[] = {t_44652, Value(1.6), Value(3.0)}; call(G.S19_5562, undefined, t87269, uint32_t(3)); }); (num(t87271) * (1.0 - num(({ const Value t87270[] = {t_44652, Value(12.0), Value(13.5)}; call(G.S19_5562, undefined, t87270, uint32_t(3)); })))); }))}), Value(function(w6003, "fx", 2, {t_44652, Value(dies_44645), G17_44643, d_44641, Value(len2_44646)}, 2)), listed({Value(function(w6004, "", 1, {t_44652, X_44644}, 2))})});
}
// rust 171496
Value f6237(Value p_45553, Value G17_45554, Value much2_45555) { Globals& G = *now_; 
Value q2_45556 = ({ const Value t88833[] = {({ const Value t88834[] = {get(G17_45554, NM(148), SITE(56531))}; call(G.bodyOf_119, undefined, t88834, uint32_t(1)); })}; call(G.archOf_991, undefined, t88833, uint32_t(1)); }); Value cx_45557 = ({ Value t88839 = get(get(G17_45554, NM(657), SITE(56532)), NM(7), SITE(56533)); add(t88839, ({ const Value t88838 = ({ Value t88836; t88836 = ({ const Value t88837 = q2_45556; if (t88837.none()) goto L88835; get(t88837, NM(272), SITE(56534)); }); L88835: t88836; }); truthy(t88838) ? t88838 : Value(0.0); })); }); Value cy_45558 = ({ Value t88845 = ({ const Value t88840 = get(get(G17_45554, NM(657), SITE(56535)), NM(8), SITE(56536)); !t88840.none() ? t88840 : get(get(G17_45554, NM(657), SITE(56537)), NM(165), SITE(56538)); }); add(t88845, ({ const Value t88844 = ({ Value t88842; t88842 = ({ const Value t88843 = q2_45556; if (t88843.none()) goto L88841; get(t88843, NM(273), SITE(56539)); }); L88841: t88842; }); truthy(t88844) ? t88844 : Value(0.0); })); }); Value R5_45559 = ({ const Value t88849 = ({ Value t88847; t88847 = ({ const Value t88848 = q2_45556; if (t88848.none()) goto L88846; get(t88848, NM(165), SITE(56540)); }); L88846: t88847; }); truthy(t88849) ? t88849 : add(get(get(G17_45554, NM(657), SITE(56541)), NM(165), SITE(56542)), Value(0.05)); }); double n12_45560 = (2.0 + Jround((num(much2_45555) * 3.0))); Value x02_45561 = add(({ Value t88850 = get(get(G17_45554, NM(657), SITE(56543)), NM(7), SITE(56544)); add(t88850, get(get(G17_45554, NM(657), SITE(56545)), NM(165), SITE(56546))); }), Value(0.2)); double x12_45562 = (({ Value t88851 = get(get(G17_45554, NM(392), SITE(56547)), NM(7), SITE(56548)); (num(t88851) - num(get(get(G17_45554, NM(392), SITE(56549)), NM(165), SITE(56550)))); }) - 0.2); Value at15_45563 = (truthy(q2_45556) ? Value(function(w6238, "", 2, {cx_45557, cy_45558}, 2)) : Value(function(w6239, "", 2, {x02_45561, Value(x12_45562), G17_45554, R5_45559}, 2)));
{ Box* n3_45568 = box(Value(0.0));
for (bool t88852 = false;; t88852 = true) { if (t88852) { n3_45568 = box(n3_45568->v); (n3_45568->v = Value((num(n3_45568->v) + 1.0)));
 } if (!less(n3_45568->v, Value(n12_45560), 0)) break;
{
Value mid5_45569 = ({ Value t88853 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88853, n3_45568->v); }); double half6_45570 = (0.09 + ({ double t88854 = (0.11 * num(much2_45555)); (t88854 * (1.0 - (0.13 * num(n3_45568->v)))); })); double deep4_45571 = ({ double t88855 = (0.022 + (0.034 * num(much2_45555))); (t88855 * (1.0 - (0.12 * num(n3_45568->v)))); }); double N8_45572 = 14.0;
(void)({ const Value t88856 = p_45553; ({ const Value t88857[] = {f6240(1.0, N8_45572, n3_45568, at15_45563, mid5_45569, half6_45570, R5_45559, deep4_45571), TX(4623), Value(0.0)}; invoke(t88856, NM(259), SITE(56551), t88857, uint32_t(3)); }); });
(void)({ const Value t88858 = p_45553; ({ const Value t88859[] = {f6240(0.66, N8_45572, n3_45568, at15_45563, mid5_45569, half6_45570, R5_45559, deep4_45571), TX(4624), Value(0.0)}; invoke(t88858, NM(259), SITE(56552), t88859, uint32_t(3)); }); });
(void)({ const Value t88860 = p_45553; ({ const Value t88861[] = {f6240(0.3, N8_45572, n3_45568, at15_45563, mid5_45569, half6_45570, R5_45559, deep4_45571), TX(4625), Value(0.0)}; invoke(t88860, NM(259), SITE(56553), t88861, uint32_t(3)); }); });
{ double m3_45580 = 0.0;
for (; (m3_45580 < 4.0); (m3_45580 = (m3_45580 + 1.0))) {
{
const Value t88865 = listOf(({ const Value t88863[] = {add(mid5_45569, Value((((m3_45580 - 1.5) * half6_45570) * 0.62))), add(R5_45559, Value((deep4_45571 * (1.25 + (0.5 * Jmod(num(({ double t88864 = (m3_45580 * 5.0); add(Value(t88864), n3_45568->v); })), 3.0))))))}; call(at15_45563, undefined, t88863, uint32_t(2)); })); Value x_45581 = element(t88865, 0.0); Value y_45582 = element(t88865, 1.0); double r_45583 = (0.005 + (0.0035 * Jmod(num(({ double t88866 = m3_45580; add(Value(t88866), n3_45568->v); })), 3.0)));
(void)({ const Value t88867 = p_45553; ({ const Value t88868[] = {x_45581, y_45582, Value(r_45583), TX(4626), Value(0.0)}; invoke(t88867, NM(150), SITE(56554), t88868, uint32_t(5)); }); });
(void)({ const Value t88869 = p_45553; ({ const Value t88870[] = {Value((num(x_45581) - (r_45583 * 0.25))), add(y_45582, Value((r_45583 * 0.3))), Value((r_45583 * 0.6)), TX(4627), Value(0.0)}; invoke(t88869, NM(150), SITE(56555), t88870, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 171791
Value w6271(const Call& c) { (void)c;   const Value g_45726 = c.fn->held_()[0]; const Value G17_45708 = c.fn->held_()[1]; const Value d_45706 = c.fn->held_()[2]; const Value t_45725 = c.fn->held_()[3];  Value p_45734 = c[0]; 
return ({ const Value t89201 = p_45734; ({ const Value t89202[] = {g_45726, Value(0.0), Value(function(w6272, "", 1, {G17_45708, d_45706, t_45725}, 2))}; invoke(t89201, NM(463), SITE(56848), t89202, uint32_t(3)); }); });
}
// planOf 173931
Value f6337(Value from3_45949, Value moves_45950) { Globals& G = *now_; 
Value P16_45951 = made(SHAPE(1076), {Value(array()), listed({listed({Value((-1.0)), from3_45949})}), listed({listed({Value((-1.0)), from3_45949})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45949, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45952 = Value(0.35); Value v_45953 = from3_45949;
for (Walk t89553(moves_45950); t89553.next();) { const Value t89554 = listOf(t89553.now()); Value what_45955 = element(t89554, 0.0); Value d_45956 = element(t89554, 1.0);
{
Value a2_45957 = ({ const Value t89555[] = {v_45953}; call(G.heapOf_5858, undefined, t89555, uint32_t(1)); }); Value b_45958 = ({ const Value t89556[] = {add(v_45953, d_45956)}; call(G.heapOf_5858, undefined, t89556, uint32_t(1)); }); Value H6_45959 = get(P16_45951, NM(685), SITE(57136)); bool big4_45960 = (std::fabs(num(d_45956)) >= G.PACK_5845); double cross5_45961 = ({ Value t89557 = get(b_45958, NM(2356), SITE(57137)); (num(t89557) - num(get(a2_45957, NM(2356), SITE(57138)))); }); double notes_45962 = Jmin(5.0, std::ceil((std::fabs(num(d_45956)) / 400.0))); Value some2_45963 = ((std::fabs(num(d_45956)) < 100.0) ? TX(4703) : Value(notes_45962)); Value half6_45964 = ((std::fabs(cross5_45961) > 4.0) ? TX(2112) : TX(99)); Value stack3_45965 = (equal(half6_45964, TX(2112)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45961 > 0.0) ? b_45958 : a2_45957), NM(2356), SITE(57139))), 10.0)))))})); Value t0_45966 = T5_45952;
Box* t_45967 = box(T5_45952);
if ((less(v_45953, Value(0.0), 2) && less(add(v_45953, d_45956), Value(0.0), 1))) {
{
(void)({ const Value t89558 = get(P16_45951, NM(563), SITE(57140)); ({ const Value t89559[] = {listed({t_45967->v, Value(0.0)})}; invoke(t89558, NM(2), SITE(57141), t89559, uint32_t(1)); }); });
(void)({ const Value t89560 = get(P16_45951, NM(2196), SITE(57142)); ({ const Value t89561[] = {listed({add(t_45967->v, Value(0.3)), TX(4484), Value((-6.0)), Value(0.8)})}; invoke(t89560, NM(2), SITE(57143), t89561, uint32_t(1)); }); });
(void)(t_45967->v = add(t_45967->v, Value(0.25)));
}
}
Value go4_45968 = Value(function(w6338, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45967), 0), H6_45959}, 2));
(void)({ const Value t89562 = H6_45959; ({ const Value t89563[] = {({ Arr* t89564 = array(3); t89564->push(t_45967->v); spread(t89564, G.OFF3_5851); t89564->push((less(d_45956, Value(0.0), 1) ? (((cross5_45961 > 0.0) && big4_45960) ? half6_45964 : some2_45963) : Value(0.0))); Value{t89564}; })}; invoke(t89562, NM(2), SITE(57144), t89563, uint32_t(1)); }); });
if ((less(d_45956, Value(0.0), 1) && big4_45960)) {
{
if ((cross5_45961 > 0.0)) {
{
(void)({ Arr* t89565 = array(3); spread(t89565, stack3_45965); t89565->push(Value(0.0)); t89565->push(Value(0.5)); const Value t89565r = call(go4_45968, undefined, t89565->a, uint32_t(t89565->n)); keep(t89565); t89565r; });
(void)f6339(Value(({ Value t89566 = get(b_45958, NM(2356), SITE(57145)); (num(t89566) * G.PACK_5845); })), TX(1014), P16_45951, t_45967);
}
}
(void)({ const Value t89567[] = {Value(G.TIN6_5849), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45968, undefined, t89567, uint32_t(4)); });
(void)f6339(add(v_45953, d_45956), TX(1033), P16_45951, t_45967);
}
} else {
if (less(d_45956, Value(0.0), 1)) {
{
(void)({ const Value t89568[] = {Value(G.TIN6_5849), Value(0.27), some2_45963}; call(go4_45968, undefined, t89568, uint32_t(3)); });
(void)({ const Value t89569[] = {Value(G.TIN6_5849), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45968, undefined, t89569, uint32_t(4)); });
(void)({ Value t89571 = ((cross5_45961 > 0.0) ? Value((({ Value t89570 = get(b_45958, NM(2356), SITE(57146)); (num(t89570) * G.PACK_5845); }) - 1.0)) : add(v_45953, d_45956)); f6339(t89571, (equal(some2_45963, TX(4703)) ? TX(1300) : TX(1033)), P16_45951, t_45967); });
if ((cross5_45961 > 0.0)) {
{
(void)({ const Value t89572[] = {Value(G.TIN6_5849), Value(0.2), TX(99), Value(0.16)}; call(go4_45968, undefined, t89572, uint32_t(4)); });
(void)f6339(({ double t89574 = ({ Value t89573 = get(a2_45957, NM(2356), SITE(57147)); (num(t89573) * G.PACK_5845); }); add(Value(t89574), get(b_45958, NM(1451), SITE(57148))); }), TX(1033), P16_45951, t_45967);
(void)({ Arr* t89575 = array(3); spread(t89575, stack3_45965); t89575->push(Value(0.0)); t89575->push(Value(0.34)); const Value t89575r = call(go4_45968, undefined, t89575->a, uint32_t(t89575->n)); keep(t89575); t89575r; });
(void)f6339(add(v_45953, d_45956), TX(1014), P16_45951, t_45967);
}
}
}
} else {
if (truthy(({ const bool t89576 = (cross5_45961 < 0.0); !t89576 ? Value(t89576) : get(a2_45957, NM(2356), SITE(57149)); }))) {
{
(void)({ Arr* t89577 = array(3); spread(t89577, stack3_45965); t89577->push((big4_45960 ? half6_45964 : TX(99))); t89577->push(Value(0.5)); const Value t89577r = call(go4_45968, undefined, t89577->a, uint32_t(t89577->n)); keep(t89577); t89577r; });
(void)f6339(({ Value t89579 = get(a2_45957, NM(1451), SITE(57150)); add(t89579, Value(({ Value t89578 = get(b_45958, NM(2356), SITE(57151)); (num(t89578) * G.PACK_5845); }))); }), TX(1014), P16_45951, t_45967);
(void)({ const Value t89580[] = {Value(G.TIN6_5849), Value(0.24), (big4_45960 ? half6_45964 : Value(notes_45962)), Value(0.34)}; call(go4_45968, undefined, t89580, uint32_t(4)); });
(void)f6339(add(v_45953, d_45956), TX(1033), P16_45951, t_45967);
}
} else {
{
(void)({ const Value t89581[] = {Value(G.TIN6_5849), Value(0.27), Value(0.0)}; call(go4_45968, undefined, t89581, uint32_t(3)); });
(void)({ const Value t89582[] = {Value(G.TIN6_5849), Value(0.205), (less(get(a2_45957, NM(194), SITE(57152)), Value(0.0), 1) ? some2_45963 : Value(0.0)), Value(0.14)}; call(go4_45968, undefined, t89582, uint32_t(4)); });
(void)({ Value t89583 = add(v_45953, d_45956); f6339(t89583, (equal(some2_45963, TX(4703)) ? TX(1300) : TX(1033)), P16_45951, t_45967); });
(void)({ const Value t89584[] = {Value(G.TIN6_5849), Value(0.27), (less(get(a2_45957, NM(194), SITE(57153)), Value(0.0), 1) ? some2_45963 : Value(0.0)), Value(0.12)}; call(go4_45968, undefined, t89584, uint32_t(4)); });
}
}
}
}
(void)({ const Value t89585 = get(P16_45951, NM(2184), SITE(57154)); ({ const Value t89586[] = {listed({element(({ const Value t89587 = get(P16_45951, NM(554), SITE(57155)); ({ const Value t89588[] = {Value((-1.0))}; invoke(t89587, NM(54), SITE(57156), t89588, uint32_t(1)); }); }), 0.0), add(v_45953, d_45956)})}; invoke(t89585, NM(2), SITE(57157), t89586, uint32_t(1)); }); });
(void)({ Arr* t89589 = array(3); spread(t89589, G.OFF3_5851); t89589->push(Value(0.0)); t89589->push(Value(0.4)); const Value t89589r = call(go4_45968, undefined, t89589->a, uint32_t(t89589->n)); keep(t89589); t89589r; });
(void)({ const Value t89590 = get(P16_45951, NM(700), SITE(57158)); ({ const Value t89591[] = {listed({t0_45966, what_45955})}; invoke(t89590, NM(2), SITE(57159), t89591, uint32_t(1)); }); });
(void)({ const Value t89592 = get(P16_45951, NM(2074), SITE(57160)); ({ const Value t89593[] = {listed({add(t0_45966, Value(0.1)), what_45955, d_45956})}; invoke(t89592, NM(2), SITE(57161), t89593, uint32_t(1)); }); });
(void)({ const Value t89594 = get(P16_45951, NM(2196), SITE(57162)); ({ const Value t89595[] = {listed({add(t0_45966, Value(0.2)), TX(4489), Value((-9.0)), Value(0.4)})}; invoke(t89594, NM(2), SITE(57163), t89595, uint32_t(1)); }); });
(void)(v_45953 = add(v_45953, d_45956));
if ((less(v_45953, Value(0.0), 2) && ((num(v_45953) - num(d_45956)) > 0.0))) {
{
(void)({ const Value t89596 = get(P16_45951, NM(563), SITE(57164)); ({ const Value t89597[] = {listed({t_45967->v, Value(1.0)})}; invoke(t89596, NM(2), SITE(57165), t89597, uint32_t(1)); }); });
(void)({ const Value t89598 = get(P16_45951, NM(2196), SITE(57166)); ({ const Value t89599[] = {listed({add(t_45967->v, Value(0.36)), TX(4484), Value((-2.0)), Value(0.85)})}; invoke(t89598, NM(2), SITE(57167), t89599, uint32_t(1)); }); });
(void)({ const Value t89600 = add(t_45967->v, Value(0.45)); set(P16_45951, NM(2357), t89600, SITE(57168)); t89600; });
}
}
(void)(T5_45952 = add(t_45967->v, Value(0.04)));
}
}
double f3_45954 = Jmin(1.0, (6.4 / num(T5_45952)));
for (Walk t89601(listed({TX(4704), TX(4705), TX(4706), TX(2835), TX(4707), TX(4708), TX(4709)})); t89601.next();) { Value k_45976 = t89601.now();
for (Walk t89602(element(P16_45951, k_45976)); t89602.next();) { Value q2_45977 = t89602.now();
if (less(element(q2_45977, 0.0), Value(0.0), 1)) {
(void)({ const Value t89603 = q2_45977; const Value t89604 = Value(0.0); const Value t89605 = element(t89603, t89604); const double t89606 = (num(t89605) * f3_45954); put(t89603, t89604, Value(t89606)); t89606; });
}
}
}
if (truthy(get(P16_45951, NM(2357), SITE(57169)))) {
(void)({ const Value t89607 = P16_45951; const Value t89609 = get(t89607, NM(2357), SITE(57170)); const double t89610 = (num(t89609) * f3_45954); set(t89607, NM(2357), Value(t89610), SITE(57171)); t89610; });
}
(void)({ const double t89612 = ({ double t89611 = (num(T5_45952) * f3_45954); (t89611 + (truthy(get(P16_45951, NM(2357), SITE(57172))) ? 3.0 : 0.9)); }); set(P16_45951, NM(76), Value(t89612), SITE(57173)); t89612; });
return P16_45951;
}
// placeOn 182351
Value f6431() { Globals& G = *now_; 
if (truthy(({ const bool t90962 = equal(get(G.S36_6058, NM(353), SITE(58520)), TX(2874)); !t90962 ? Value(t90962) : get(G.tour_6350, NM(585), SITE(58521)); }))) {
{
(void)({ const Value t90963 = get(G.tour_6350, NM(1018), SITE(58522)); invoke(t90963, NM(481), SITE(58523), nullptr, uint32_t(0)); });
return ({ const Value t90964[] = {Value(10.0)}; call(G.buzz_6096, undefined, t90964, uint32_t(1)); });
}
}
if (truthy(({ const bool t90965 = equal(get(G.S36_6058, NM(353), SITE(58524)), TX(2874)); !t90965 ? Value(t90965) : get(G.tour_6350, NM(2451), SITE(58525)); }))) {
{
(void)({ const Value t90966[] = {G.holdOut_6353}; call(global(NM(1253), SITE(58526)), undefined, t90966, uint32_t(1)); });
(void)(G.holdOut_6353 = ({ const Value t90967[] = {Value(function(w6432, "", 0, {}, 2)), Value(450.0)}; call(global(NM(583), SITE(58527)), undefined, t90967, uint32_t(2)); }));
return undefined;
}
}
(void)f6428();
return undefined;
}
// function 182358
Value w6432(const Call& c) { (void)c;      
return f6430(TX(1005));
}
// send 183192
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value k_46418 = c[0]; Value v_46419 = c[1]; 
return ({ const Value t91669 = G.host3_6039; ({ const Value t91670[] = {TX(66), made(SHAPE(1096), {k_46418, v_46419})}; invoke(t91669, NM(2389), SITE(59341), t91670, uint32_t(2)); }); });
}
// done 183416
Value w6463(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_46442 = c.fn->held_()[0];  Value level2_46445 = c[0]; 
(void)(G.hello_6259 = null);
(void)({ const Value t91935[] = {Value(1.0)}; call(G.greeted_4798, undefined, t91935, uint32_t(1)); });
(void)({ const Value t91936 = G.store4_4797; ({ const Value t91937[] = {TX(5112), Value(0.0)}; invoke(t91936, NM(206), SITE(59635), t91937, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_6058, NM(2429), SITE(59636)), NM(1168), SITE(59637)))) {
(void)({ const Value t91938 = G.tilt_6260; ({ const Value t91939[] = {Value(false)}; invoke(t91938, NM(206), SITE(59638), t91939, uint32_t(1)); }); });
}
if (!equal(level2_46445, null)) {
{
(void)f6417(level2_46445, Value(true));
(void)f6423();
}
}
if (truthy(runs5_46442)) {
{
(void)({ const Value t91940 = G.host3_6039; ({ const Value t91941[] = {get(global(NM(5), SITE(59639)), NM(1096), SITE(59640))}; invoke(t91940, NM(1485), SITE(59641), t91941, uint32_t(1)); }); });
if (truthy(({ const bool t91942 = !truthy(get(global(NM(5), SITE(59642)), NM(1096), SITE(59643))); !t91942 ? Value(t91942) : call(G.stands4_6161, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6169, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91943[] = {(truthy(get(G.pad2_6376, NM(81), SITE(59644))) ? call(G.first2_6368, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6366, undefined, t91943, uint32_t(1)); });
return undefined;
}
// own 53
Value w6487(const Call& c) { Globals& G = *now_; (void)c;     Value land2_46453 = c[0]; Value year_46454 = c[1]; 
return (equal(land2_46453, TX(5119)) ? (equal(year_46454, Value(1943.0)) ? ({ Obj* t91969 = object(3); copyInto(t91969, G.US_19); t91969->put(NM(16), get(G.MAN_15, NM(2500), SITE(59660))); t91969->put(NM(1996), get(G.MAN_15, NM(2501), SITE(59661))); Value{t91969}; }) : G.US_19) : (equal(land2_46453, TX(5118)) ? (less(year_46454, Value(1975.0), 0) ? ({ Obj* t91970 = object(4); copyInto(t91970, G.US_19); t91970->put(NM(142), get(G.TEMP_8, NM(167), SITE(59662))); t91970->put(NM(1437), get(G.POWER_9, NM(2502), SITE(59663))); t91970->put(NM(2401), get(G.VOL_11, NM(2503), SITE(59664))); Value{t91970}; }) : ({ Obj* t91971 = object(8); copyInto(t91971, G.METRIC_18); t91971->put(NM(1048), get(G.SPEED_6, NM(2504), SITE(59665))); t91971->put(NM(2190), get(G.PRESS_7, NM(466), SITE(59666))); t91971->put(NM(16), get(G.PRESS_7, NM(466), SITE(59667))); t91971->put(NM(1996), get(G.PRESS_7, NM(466), SITE(59668))); t91971->put(NM(1437), get(G.POWER_9, NM(2502), SITE(59669))); t91971->put(NM(2505), get(G.TORQUE_10, NM(574), SITE(59670))); t91971->put(NM(444), get(G.ROAD_14, NM(2506), SITE(59671))); Value{t91971}; })) : (equal(land2_46453, TX(5117)) ? (less(year_46454, Value(2000.0), 0) ? ({ Obj* t91972 = object(6); copyInto(t91972, G.METRIC_18); t91972->put(NM(2190), get(G.PRESS_7, NM(1929), SITE(59672))); t91972->put(NM(16), get(G.PRESS_7, NM(1929), SITE(59673))); t91972->put(NM(1996), get(G.PRESS_7, NM(1929), SITE(59674))); t91972->put(NM(1437), get(G.POWER_9, NM(2478), SITE(59675))); t91972->put(NM(2505), get(G.TORQUE_10, NM(2507), SITE(59676))); Value{t91972}; }) : ({ Obj* t91973 = object(5); copyInto(t91973, G.METRIC_18); t91973->put(NM(2190), get(G.PRESS_7, NM(2508), SITE(59677))); t91973->put(NM(16), get(G.PRESS_7, NM(2508), SITE(59678))); t91973->put(NM(1996), get(G.PRESS_7, NM(2508), SITE(59679))); t91973->put(NM(1437), get(G.POWER_9, NM(2478), SITE(59680))); Value{t91973}; })) : (equal(land2_46453, TX(5116)) ? ({ Obj* t91974 = object(3); copyInto(t91974, G.METRIC_18); t91974->put(NM(1437), get(G.POWER_9, NM(2478), SITE(59681))); copyInto(t91974, (less(year_46454, Value(1978.0), 0) ? made(SHAPE(1127), {get(G.TORQUE_10, NM(2507), SITE(59682))}) : Value(object()))); Value{t91974}; }) : (equal(land2_46453, TX(5115)) ? ({ Obj* t91975 = object(2); copyInto(t91975, G.METRIC_18); t91975->put(NM(1437), get(G.POWER_9, NM(795), SITE(59683))); Value{t91975}; }) : G.METRIC_18)))));
}
// byKey 713
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46695 = c[0]; 
return ({ const Value t92648 = global(NM(51), SITE(60365)); ({ const Value t92649[] = {({ const Value t92653 = ({ const Value t92651 = ({ const Value t92650[] = {car3_46695}; call(G.channels_58, undefined, t92650, uint32_t(1)); }); ({ const Value t92652[] = {Value(function(w6566, "", 1, {}, 2))}; invoke(t92651, NM(506), SITE(60366), t92652, uint32_t(1)); }); }); ({ const Value t92654[] = {Value(function(w6567, "", 1, {}, 2))}; invoke(t92653, NM(16), SITE(60367), t92654, uint32_t(1)); }); })}; invoke(t92648, NM(646), SITE(60368), t92649, uint32_t(1)); }); });
}
// function 725
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46709 = c.fn->held_()[0];  Value k_46710 = c[0]; 
Value o_46711 = ({ Arr* t92693 = array(1); spread(t92693, element(all6_46709, k_46710)); Value{t92693}; });
(void)({ const Value t92695 = ({ const Value t92694 = element(G.NAMES_80, k_46710); truthy(t92694) ? t92694 : element(G.SIDE_108, k_46710); }); put(o_46711, Value(1.0), t92695); t92695; });
return o_46711;
}
// function 1068
Value w6631(const Call& c) { (void)c;   const Value all6_46947 = c.fn->held_()[0]; const double ch2_46953 = num(c.fn->held_()[1]); const double foot8_46957 = num(c.fn->held_()[2]); const double fs_46956 = num(c.fn->held_()[3]); const double over23_46958 = num(c.fn->held_()[4]); const Value cw_46952 = c.fn->held_()[5]; const Value row7_46951 = c.fn->held_()[6]; const Value h4_46949 = c.fn->held_()[7]; const double L3_46950 = num(c.fn->held_()[8]); const Value w_46948 = c.fn->held_()[9]; const double y02_46954 = num(c.fn->held_()[10]);  Value b_46973 = c[0]; 
return ({ const Value t93212 = all6_46947; ({ const Value t93213[] = {Value(function(w6632, "", 2, {Value(ch2_46953), Value(foot8_46957), b_46973, Value(fs_46956), Value(over23_46958), cw_46952, row7_46951, h4_46949, Value(L3_46950), w_46948, Value(y02_46954)}, 2))}; invoke(t93212, NM(21), SITE(60876), t93213, uint32_t(1)); }); });
}
// paper2 2053
Value f6733(double x_47584, double y_47585, double r_47586, double k_47587, Value p_47578) { 
(void)({ const Value t94678 = p_47578; ({ const Value t94679[] = {Value(x_47584), Value(y_47585), Value((r_47586 + 1.6)), TX(5293)}; invoke(t94678, NM(267), SITE(61876), t94679, uint32_t(4)); }); });
(void)({ const Value t94680 = p_47578; ({ const Value t94681[] = {Value((x_47584 + k_47587)), Value((y_47585 - (k_47587 * 0.6))), Value(r_47586), ({ const Value t94682 = p_47578; ({ const Value t94683[] = {Value((x_47584 - r_47586)), Value((y_47585 - r_47586)), Value((x_47584 + r_47586)), Value((y_47585 + r_47586)), TX(5513), TX(5514)}; invoke(t94682, NM(622), SITE(61877), t94683, uint32_t(6)); }); })}; invoke(t94680, NM(267), SITE(61878), t94681, uint32_t(4)); }); });
(void)({ const Value t94684 = p_47578; ({ const Value t94685[] = {Value((x_47584 + k_47587)), Value((y_47585 - (k_47587 * 0.6))), Value((r_47586 - 1.4)), Value(0.8), TX(5507)}; invoke(t94684, NM(48), SITE(61879), t94685, uint32_t(5)); }); });
return undefined;
}
// live 2982
Value w6807(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47232 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value press3_47235 = c.fn->held_()[4]; const Value fuel2_47234 = c.fn->held_()[5]; const Value clk2_47228 = c.fn->held_()[6]; const Value SANS3_47242 = c.fn->held_()[7]; const Value SOFT9_47246 = c.fn->held_()[8]; const Value TOP13_47250 = c.fn->held_()[9]; const Value bodyOf3_47240 = c.fn->held_()[10]; const Value U2_47239 = c.fn->held_()[11];  Value p_48138 = c[0]; Value S37_48139 = c[1]; Value D10_48140 = c[2]; Value v_48141 = c[3]; 
Value t_48142 = get(v_48141, NM(160), SITE(62682)); Value N8_48143 = TX(5765); Value hub2_48144 = TX(582);
(void)({ const Value t96050 = listed({({ const Value t96044[] = {t_48142}; call(oilT2_47232, undefined, t96044, uint32_t(1)); }), ({ const Value t96045[] = {t_48142}; call(water5_47233, undefined, t96045, uint32_t(1)); }), ({ const Value t96046[] = {t_48142}; call(oilP2_47231, undefined, t96046, uint32_t(1)); }), ({ const Value t96047[] = {({ const Value t96048[] = {t_48142, D10_48140}; call(press3_47235, undefined, t96048, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47230, undefined, t96047, uint32_t(3)); }), ({ const Value t96049[] = {t_48142, D10_48140}; call(fuel2_47234, undefined, t96049, uint32_t(2)); })}); ({ const Value t96051[] = {Value(function(w6808, "", 2, {p_48138, clk2_47228, clamp54_47230, N8_48143, hub2_48144, self}, 2))}; invoke(t96050, NM(21), SITE(62683), t96051, uint32_t(1)); }); });
(void)({ const Value t96057 = listed({listed({TX(5581), ({ const Value t96052 = get(v_48141, NM(81), SITE(62684)); !truthy(t96052) ? t96052 : Value(!truthy(get(t_48142, NM(2393), SITE(62685)))); })}), listed({TX(5581), ({ const Value t96055 = ({ const Value t96053 = get(v_48141, NM(81), SITE(62686)); !truthy(t96053) ? t96053 : get(t_48142, NM(2393), SITE(62687)); }); !truthy(t96055) ? t96055 : Value(less(({ const Value t96054 = get(t_48142, NM(2543), SITE(62688)); truthy(t96054) ? t96054 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96056 = get(v_48141, NM(81), SITE(62689)); !truthy(t96056) ? t96056 : Value(!!truthy(get(t_48142, NM(2544), SITE(62690)))); })}), listed({TX(5581), Value(!!truthy(get(t_48142, NM(685), SITE(62691))))})}); ({ const Value t96058[] = {Value(function(w6809, "", 2, {p_48138}, 2))}; invoke(t96057, NM(21), SITE(62692), t96058, uint32_t(1)); }); });
(void)f6681(p_48138, get(v_48141, NM(1048), SITE(62693)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96059 = p_48138; ({ const Value t96060[] = {get(v_48141, NM(38), SITE(62694)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t96061 = v_48141; ({ const Value t96062[] = {TX(5520), TX(5706)}; invoke(t96061, NM(274), SITE(62695), t96062, uint32_t(2)); }); }), ({ Obj* t96063 = object(2); copyInto(t96063, SANS3_47242); t96063->put(NM(2435), Value(15.0)); Value{t96063}; })}; invoke(t96059, NM(2584), SITE(62696), t96060, uint32_t(6)); }); });
for (Walk t96064(listed({listed({Value((-58.0)), ({ const Value t96066[] = {Value(((-125.0) + (250.0 * num(f6686(v_48141, f6682(D10_48140, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96066, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t96067 = p_48138; ({ const Value t96068[] = {S37_48139, get(v_48141, NM(0), SITE(62697))}; invoke(t96067, NM(1428), SITE(62698), t96068, uint32_t(2)); }); })})})); t96064.next();) { const Value t96065 = listOf(t96064.now()); Value X_48156 = element(t96065, 0.0); Value w_48157 = element(t96065, 1.0);
{
(void)({ const Value t96069 = p_48138; ({ const Value t96070[] = {X_48156, Value(4.0), w_48157, TX(5286), Value(51.0), Value(2.8), N8_48143, Value(0.0)}; invoke(t96069, NM(685), SITE(62699), t96070, uint32_t(8)); }); });
(void)({ const Value t96071 = p_48138; ({ const Value t96072[] = {X_48156, Value(4.0), Value(9.6), hub2_48144}; invoke(t96071, NM(267), SITE(62700), t96072, uint32_t(4)); }); });
(void)({ const Value t96073 = p_48138; ({ const Value t96074[] = {X_48156, Value(4.0), Value(9.6), Value(0.9), TX(5766)}; invoke(t96073, NM(48), SITE(62701), t96074, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3384
Value w6847(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47231 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value oilT2_47232 = c.fn->held_()[2]; const Value water5_47233 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value SANS3_47242 = c.fn->held_()[6]; const Value SOFT9_47246 = c.fn->held_()[7]; const Value TOP13_47250 = c.fn->held_()[8]; const Value bodyOf3_47240 = c.fn->held_()[9]; const Value U2_47239 = c.fn->held_()[10];  Value p_48404 = c[0]; Value S37_48405 = c[1]; Value D10_48406 = c[2]; Value v_48407 = c[3]; 
Value t_48408 = get(v_48407, NM(160), SITE(63034)); Value O2_48409 = TX(5311); Value hub2_48410 = TX(5343);
(void)({ const Value t96670 = listed({({ const Value t96666[] = {t_48408}; call(oilP2_47231, undefined, t96666, uint32_t(1)); }), ({ const Value t96667[] = {t_48408, D10_48406}; call(fuel2_47234, undefined, t96667, uint32_t(2)); }), ({ const Value t96668[] = {t_48408}; call(oilT2_47232, undefined, t96668, uint32_t(1)); }), ({ const Value t96669[] = {t_48408}; call(water5_47233, undefined, t96669, uint32_t(1)); })}); ({ const Value t96671[] = {Value(function(w6848, "", 2, {p_48404, clk2_47228, clamp54_47230, O2_48409, hub2_48410, self}, 2))}; invoke(t96670, NM(21), SITE(63035), t96671, uint32_t(1)); }); });
(void)({ const Value t96677 = listed({listed({TX(5581), ({ const Value t96672 = get(v_48407, NM(81), SITE(63036)); !truthy(t96672) ? t96672 : Value(!truthy(get(t_48408, NM(2393), SITE(63037)))); })}), listed({TX(5581), ({ const Value t96675 = ({ const Value t96673 = get(v_48407, NM(81), SITE(63038)); !truthy(t96673) ? t96673 : get(t_48408, NM(2393), SITE(63039)); }); !truthy(t96675) ? t96675 : Value(less(({ const Value t96674 = get(t_48408, NM(2543), SITE(63040)); truthy(t96674) ? t96674 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96676 = get(v_48407, NM(81), SITE(63041)); !truthy(t96676) ? t96676 : Value(!!truthy(get(t_48408, NM(2544), SITE(63042)))); })}), listed({TX(5581), Value(!!truthy(get(t_48408, NM(685), SITE(63043))))})}); ({ const Value t96678[] = {Value(function(w6849, "", 2, {p_48404}, 2))}; invoke(t96677, NM(21), SITE(63044), t96678, uint32_t(1)); }); });
(void)({ const Value t96679 = p_48404; ({ const Value t96680[] = {get(v_48407, NM(38), SITE(63045)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t96681 = v_48407; ({ const Value t96682[] = {TX(5833), TX(5839)}; invoke(t96681, NM(274), SITE(63046), t96682, uint32_t(2)); }); }), ({ Obj* t96683 = object(2); copyInto(t96683, SANS3_47242); t96683->put(NM(2435), Value(14.0)); Value{t96683}; })}; invoke(t96679, NM(2584), SITE(63047), t96680, uint32_t(6)); }); });
(void)f6681(p_48404, get(v_48407, NM(1048), SITE(63048)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_47246);
for (Walk t96684(listed({listed({Value((-58.0)), ({ const Value t96686[] = {Value(((-128.0) + (256.0 * num(f6686(v_48407, (less(({ const Value t96687 = get(get(D10_48406, NM(1075), SITE(63049)), NM(2383), SITE(63050)); truthy(t96687) ? t96687 : Value(0.0); }), Value(215.0), 1) ? f6682(D10_48406, TOP13_47250, bodyOf3_47240) : Value(220.0)), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96686, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t96688 = p_48404; ({ const Value t96689[] = {S37_48405, get(v_48407, NM(0), SITE(63051))}; invoke(t96688, NM(1428), SITE(63052), t96689, uint32_t(2)); }); })})})); t96684.next();) { const Value t96685 = listOf(t96684.now()); Value x_48418 = element(t96685, 0.0); Value w_48419 = element(t96685, 1.0);
{
(void)({ const Value t96690 = p_48404; ({ const Value t96691[] = {x_48418, Value((-4.0)), w_48419, TX(5286), Value(46.0), Value(4.2), O2_48409, Value(0.0)}; invoke(t96690, NM(685), SITE(63053), t96691, uint32_t(8)); }); });
(void)({ const Value t96692 = p_48404; ({ const Value t96693[] = {x_48418, Value((-4.0)), Value(9.5), hub2_48410}; invoke(t96692, NM(267), SITE(63054), t96693, uint32_t(4)); }); });
(void)({ const Value t96694 = p_48404; ({ const Value t96695[] = {x_48418, Value((-4.0)), Value(9.5), Value(1.0), TX(5484)}; invoke(t96694, NM(48), SITE(63055), t96695, uint32_t(5)); }); });
}
}
return undefined;
}
// chrome 4543
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48819 = c[0]; Value py2_48820 = c[1]; Value r_48821 = c[2]; 
if (truthy(get(self, NM(357), SITE(63500)))) {
return TX(5546);
}
Value g_48822 = ({ const Value t97393 = get(self, NM(7), SITE(63501)); ({ const Value t97394[] = {Value((num(px3_48819) - (num(r_48821) * 0.6))), Value((num(py2_48820) - num(r_48821))), add(px3_48819, Value((num(r_48821) * 0.6))), add(py2_48820, r_48821)}; invoke(t97393, NM(300), SITE(63502), t97394, uint32_t(4)); }); });
(void)({ const Value t97395 = listed({listed({Value(0.0), TX(2810)}), listed({Value(0.2), TX(5876)}), listed({Value(0.42), TX(5877)}), listed({Value(0.55), TX(5756)}), listed({Value(0.74), TX(5878)}), listed({Value(1.0), TX(5747)})}); ({ const Value t97396[] = {Value(function(w6910, "", 1, {g_48822}, 2))}; invoke(t97395, NM(21), SITE(63503), t97396, uint32_t(1)); }); });
return g_48822;
}
// poly 4809
Value w6948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_49043 = c[0]; Value r_49044 = c[1]; Value c2_49045 = c[2]; Value e_49046 = c[3]; Value ew_49047 = c[4]; 
if (truthy(({ const Value t97804 = get(self, NM(36), SITE(63772)); !truthy(t97804) ? t97804 : ({ const Value t97802 = self; ({ const Value t97803[] = {element(q2_49043, 0.0), element(q2_49043, 1.0)}; invoke(t97802, NM(516), SITE(63773), t97803, uint32_t(2)); }); }); }))) {
(void)({ const Value t97805[] = {q2_49043, r_49044, c2_49045, e_49046, ew_49047}; call(superGet(HOMECLASS, NM(312), false, self), self, t97805, uint32_t(5)); });
} else {
(void)({ const Value t97806 = self; ({ const Value t97807[] = {q2_49043, r_49044}; invoke(t97806, NM(279), SITE(63774), t97807, uint32_t(2)); }); });
}
return undefined;
}
// function 4814
Value w6950(const Call& c) { (void)c;   const Value X_49048 = c.fn->held_()[0]; const Value Y_49049 = c.fn->held_()[1];  const Value t97810 = listOf(c[0]); Value x_49050 = element(t97810, 0.0); Value y_49051 = element(t97810, 1.0); Value r_49052 = element(t97810, 2.0); 
return Value(less(Value(({ double t97811 = (num(X_49048) - num(x_49050)); Jhypot(t97811, (num(Y_49049) - num(y_49051))); })), r_49052, 0));
}
// max 5090
Value w6984(const Call& c) { (void)c;     Value r_49168 = c[0]; Value lim9_49169 = c[1]; 
return Value((std::ceil(((num(r_49168) * Jmax(1.05, (num(lim9_49169) * 1.04))) / 2000.0)) * 2000.0));
}
// X 6077
Value w7055(const Call& c) { (void)c;     Value f3_49588 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_49588))));
}
// function 6577
Value w7121(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49836 = c.fn->held_()[0]; const Value S37_49834 = c.fn->held_()[1]; const Value p_49833 = c.fn->held_()[2];  Value i_49838 = c[0]; Value f4_49839 = c[1]; 
if (truthy(({ const Value t100435 = v_49836; ({ const Value t100436[] = {Value((num(f4_49839) * num(get(S37_49834, NM(256), SITE(65465)))))}; invoke(t100435, NM(231), SITE(65466), t100436, uint32_t(1)); }); }))) {
(void)({ const Value t100437 = self; ({ const Value t100438[] = {p_49833, f4_49839, (({ double t100439 = (num(f4_49839) * num(get(S37_49834, NM(256), SITE(65467)))); less(Value(t100439), get(S37_49834, NM(24), SITE(65468)), 3); }) ? TX(6383) : TX(6384))}; invoke(t100437, NM(1641), SITE(65469), t100438, uint32_t(3)); }); });
}
return undefined;
}
// push 8532
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50888 = c[0]; 
(void)({ const Value t102917 = get(self, NM(778), SITE(67882)); ({ const Value t102918[] = {({ Obj* t102919 = object(3); t102919->put(NM(148), Value(({ const Value t102920 = self; const Value t102922 = get(t102920, NM(153), SITE(67883)); const double t102923 = (num(t102922) + 1.0); set(t102920, NM(153), Value(t102923), SITE(67884)); t102923; }))); t102919->put(NM(160), ({ const Value t102924 = global(NM(545), SITE(67885)); invoke(t102924, NM(581), SITE(67886), nullptr, uint32_t(0)); })); copyInto(t102919, o_50888); Value{t102919}; })}; invoke(t102917, NM(2), SITE(67887), t102918, uint32_t(1)); }); });
if (({ Value t102925 = lengthOf(get(self, NM(778), SITE(67888)), SITE(67889)); less(t102925, Value(G.MOST_233), 1); })) {
(void)({ const Value t102926 = get(self, NM(778), SITE(67890)); ({ const Value t102927[] = {Value(0.0), Value(({ Value t102928 = lengthOf(get(self, NM(778), SITE(67891)), SITE(67892)); (num(t102928) - G.MOST_233); }))}; invoke(t102926, NM(349), SITE(67893), t102927, uint32_t(2)); }); });
}
return undefined;
}
// start 8537
Value w7344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50889 = c[0]; 
if (!truthy(get(self, NM(81), SITE(67894)))) {
return undefined;
}
Value t_50890 = ({ const Value t102930 = ({ const Value t102929 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(2678), t102929, SITE(67895)); t102929; }); set(self, NM(1178), t102930, SITE(67896)); t102930; }); double gap3_50891 = (truthy(get(self, NM(1314), SITE(67898))) ? (num(ts_50889) - num(get(self, NM(1314), SITE(67897)))) : 0.0);
(void)({ const Value t102931 = ts_50889; set(self, NM(1314), t102931, SITE(67899)); t102931; });
(void)({ const Value t102932 = Value(object()); set(self, NM(259), t102932, SITE(67900)); t102932; });
if (truthy(get(self, NM(2679), SITE(67901)))) {
{
const Value t102933 = get(self, NM(2679), SITE(67902)); needObject(t102933); Value g_50892 = get(t102933, NM(271), SITE(67903)); Value s2_50893 = get(t102933, NM(78), SITE(67904));
{ try {
if (({ Value t102937 = ({ const Value t102935 = g_50892; ({ const Value t102936[] = {s2_50893, get(g_50892, NM(2680), SITE(67905))}; invoke(t102935, NM(2681), SITE(67906), t102936, uint32_t(2)); }); }); !equal(t102937, get(g_50892, NM(2682), SITE(67907))); })) {
({ const Value t102938 = self; const Value t102940 = get(t102938, NM(1425), SITE(67908)); const double t102941 = (num(t102940) + 1.0); set(t102938, NM(1425), Value(t102941), SITE(67909)); t102941; });
}
(void)({ const Value t102942 = g_50892; ({ const Value t102943[] = {s2_50893}; invoke(t102942, NM(2683), SITE(67910), t102943, uint32_t(1)); }); });
}
 catch (Thrown& t102934) { (void)t102934; 
} }
(void)({ const Value t102944 = null; set(self, NM(2679), t102944, SITE(67911)); t102944; });
}
}
if ((((gap3_50891 > 0.0) && (gap3_50891 < 60000.0)) && !truthy(get(global(NM(5), SITE(67912)), NM(1096), SITE(67913))))) {
{
(void)({ const Value t102945 = get(self, NM(1346), SITE(67914)); ({ const Value t102946[] = {Value(gap3_50891)}; invoke(t102945, NM(2), SITE(67915), t102946, uint32_t(1)); }); });
if ((gap3_50891 > 250.0)) {
(void)({ const Value t102947 = self; ({ const Value t102948[] = {TX(6551), made(SHAPE(1264), {Value(Jround(gap3_50891)), get(self, NM(1238), SITE(67916))})}; invoke(t102947, NM(2115), SITE(67917), t102948, uint32_t(2)); }); });
} else {
if (((gap3_50891 > 28.0) && less(lengthOf(get(self, NM(1092), SITE(67918)), SITE(67919)), Value(12.0), 0))) {
(void)({ const Value t102949 = get(self, NM(1092), SITE(67920)); ({ const Value t102950[] = {({ Arr* t102951 = array(2); t102951->push(Value(Jround(gap3_50891))); spread(t102951, ({ const Value t102952 = get(self, NM(1238), SITE(67921)); truthy(t102952) ? t102952 : Value(array()); })); Value{t102951}; })}; invoke(t102949, NM(2), SITE(67922), t102950, uint32_t(1)); }); });
}
}
}
}
(void)({ t_50890; undefined; });
return undefined;
}
// function 8617
Value w7350(const Call& c) { (void)c;     Value q2_50916 = c[0]; 
return Value(!equal(q2_50916, TX(2)));
}
// id 9715
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_51550 = c[0]; 
return ({ const Value t104294[] = {Value((Jround((num(p_51550) * 58.2)) * 100.0)), TX(2888)}; call(G.dots_358, undefined, t104294, uint32_t(2)); });
}
// isTrain 10272
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value i_51655 = c[0]; 
return Value(!!truthy(({ Value t104450 = G.KINDS2_419; element(t104450, get(i_51655, NM(124), SITE(69128))); })));
}
// rotate 11787
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51900 = c[0]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104773 = get(G.P3_491, NM(654), SITE(69320)); ({ const Value t104774[] = {self, a2_51900}; invoke(t104773, NM(242), SITE(69321), t104774, uint32_t(2)); }); });
return undefined;
}
// wake 12693
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value K_52278 = c[0]; Value x_52279 = c[1]; Value y_52280 = c[2]; Value m3_52281 = c[3]; Value dir_52282 = c[4]; Value n3_52283 = c[5]; 
const Value t105722 = K_52278; needObject(t105722); Value c2_52284 = get(t105722, NM(167), SITE(70030));
(void)({ const Value t105723 = c2_52284; invoke(t105723, NM(186), SITE(70031), nullptr, uint32_t(0)); });
{ double e_52285 = 0.0;
for (; (e_52285 < 3.0); (e_52285 = (e_52285 + 1.0))) {
{
(void)({ const Value t105725 = c2_52284; ({ const Value t105726[] = {x_52279, add(y_52280, Value((e_52285 * 0.9)))}; invoke(t105725, NM(193), SITE(70032), t105726, uint32_t(2)); }); });
(void)({ const Value t105727 = c2_52284; ({ const Value t105728[] = {Value((num(x_52279) - ({ double t105729 = ((num(dir_52282) * num(n3_52283)) * num(m3_52281)); (t105729 * (1.0 - (e_52285 * 0.25))); }))), ({ Value t105730 = add(y_52280, Value(0.6)); add(t105730, Value((e_52285 * 1.5))); })}; invoke(t105727, NM(192), SITE(70033), t105728, uint32_t(2)); }); });
}
} }
(void)({ const Value t105735 = ({ const Value t105731 = K_52278; ({ const Value t105732[] = {({ const Value t105733 = K_52278; ({ const Value t105734[] = {get(get(K_52278, NM(198), SITE(70034)), NM(49), SITE(70035)), G.WHITE4_546, Value((0.5 * num(get(get(K_52278, NM(198), SITE(70036)), NM(298), SITE(70037)))))}; invoke(t105733, NM(269), SITE(70038), t105734, uint32_t(3)); }); }), Value(0.4)}; invoke(t105731, NM(268), SITE(70039), t105732, uint32_t(2)); }); }); set(c2_52284, NM(185), t105735, SITE(70040)); t105735; });
(void)({ const double t105736 = 0.8; set(c2_52284, NM(189), Value(t105736), SITE(70041)); t105736; });
(void)({ const Value t105737 = c2_52284; invoke(t105737, NM(190), SITE(70042), nullptr, uint32_t(0)); });
return undefined;
}
// german 14016
Value w7759(const Call& c) { Globals& G = *now_; (void)c;     Value i_52957 = c[0]; 
if (equal(get(i_52957, NM(130), SITE(71077)), TX(158))) {
return ((Jmod(num(({ const Value t107380 = get(i_52957, NM(511), SITE(71079)); !t107380.none() ? t107380 : ({ const Value t107379 = get(i_52957, NM(144), SITE(71080)); truthy(t107379) ? t107379 : Value(0.0); }); })), 3.0) == 0.0) ? TX(159) : ({ const Value t107378 = ({ Value t107377 = G.AGE_638; element(t107377, get(i_52957, NM(409), SITE(71078))); }); truthy(t107378) ? t107378 : TX(6649); }));
}
Value u_52958 = ({ const Value t107381[] = {({ const Value t107382 = get(i_52957, NM(144), SITE(71081)); truthy(t107382) ? t107382 : Value(0.0); }), Value(91.0)}; call(G.hash_260, undefined, t107381, uint32_t(2)); }); bool odd3_52959 = !(Jmod(num(({ const Value t107384 = get(i_52957, NM(511), SITE(71082)); !t107384.none() ? t107384 : ({ const Value t107383 = get(i_52957, NM(144), SITE(71083)); truthy(t107383) ? t107383 : Value(0.0); }); })), 2.0) == 0.0); Value t_52960 = ({ const Value t107385 = G.STREETS_637; ({ const Value t107386[] = {get(i_52957, NM(409), SITE(71084))}; invoke(t107385, NM(58), SITE(71085), t107386, uint32_t(1)); }); }); Value l_52961 = ({ const Value t107387 = G.LOWLAND_635; ({ const Value t107388[] = {get(i_52957, NM(409), SITE(71086))}; invoke(t107387, NM(58), SITE(71087), t107388, uint32_t(1)); }); });
if (odd3_52959) {
return (truthy(({ const bool t107389 = less(u_52958, Value(0.85), 0); t107389 ? Value(t107389) : get(i_52957, NM(491), SITE(71088)); })) ? TX(166) : TX(2));
}
double c2_52962 = (truthy(({ const Value t107392 = t_52960; truthy(t107392) ? t107392 : ({ const Value t107390 = G.STEEP_636; ({ const Value t107391[] = {get(i_52957, NM(409), SITE(71089))}; invoke(t107390, NM(58), SITE(71090), t107391, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_52961) ? 0.7 : 0.35)); double f3_52963 = (truthy(c2_52962) ? (truthy(l_52961) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t107393 = less(u_52958, Value(f3_52963), 0); t107393 ? Value(t107393) : get(i_52957, NM(491), SITE(71091)); })) ? TX(167) : (less(u_52958, Value((f3_52963 + c2_52962)), 0) ? TX(157) : TX(2)));
}
// ownColour 14027
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value k_52965 = c[0]; Value i_52966 = c[1]; 
return (equal(k_52965, TX(167)) ? ({ Value t107397 = G.STRIPES_643; element(t107397, Jmod(num(({ const Value t107396 = get(i_52966, NM(144), SITE(71094)); truthy(t107396) ? t107396 : Value(0.0); })), 3.0)); }) : (equal(k_52965, TX(157)) ? G.BARN_641 : (equal(k_52965, TX(166)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_52965, TX(116)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_52965, TX(2501)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_52965, TX(6649)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_52965, TX(159)) ? (truthy(double(i32(num(get(i_52966, NM(144), SITE(71095)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// japan 14050
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value i_52980 = c[0]; 
return (equal(get(i_52980, NM(130), SITE(71121)), TX(158)) ? TX(2) : (equal(get(i_52980, NM(409), SITE(71120)), TX(1183)) ? (truthy(Jmod(num(({ const Value t107426 = get(i_52980, NM(511), SITE(71119)); !t107426.none() ? t107426 : Value(0.0); })), 2.0)) ? TX(40) : TX(2083)) : ({ const Value t107428 = ({ const Value t107427[] = {i_52980, listed({listed({TX(2083), G.RICE_656}), listed({TX(40), G.TILES_657})})}; call(G.second2_658, undefined, t107427, uint32_t(2)); }); truthy(t107428) ? t107428 : TX(2); })));
}
// roof 14264
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value K_53150 = c[0]; Value i_53151 = c[1]; Value B13_53152 = c[2]; Value T5_53153 = c[3]; Value box10_53154 = c[4]; 
Value W9_53155 = G.FLYING_645; Value P16_53156 = get(T5_53153, NM(797), SITE(71395)); Value l_53157 = ({ const Value t107870 = ({ Arr* t107865 = array(2); spread(t107865, ({ const Value t107868 = ({ const Value t107867 = ({ const Value t107866 = get(W9_53155, NM(233), SITE(71396)); invoke(t107866, NM(237), SITE(71397), nullptr, uint32_t(0)); }); invoke(t107867, NM(228), SITE(71398), nullptr, uint32_t(0)); }); ({ const Value t107869[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t107868, NM(16), SITE(71399), t107869, uint32_t(1)); }); })); spread(t107865, get(W9_53155, NM(233), SITE(71400))); Value{t107865}; }); ({ const Value t107871[] = {Value(function(w7824, "", 1, {box10_53154, W9_53155}, 2))}; invoke(t107870, NM(16), SITE(71401), t107871, uint32_t(1)); }); }); Value N8_53158 = lengthOf(l_53157, SITE(71402)); const Value t107872 = K_53150; needObject(t107872); Value c2_53159 = get(t107872, NM(167), SITE(71403));

(void)f7825(1.0, ({ const Value t107873[] = {K_53150, P16_53156, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below_689, undefined, t107873, uint32_t(3)); }), c2_53159, l_53157);
if (({ Value t107874 = element(element(l_53157, 5.0), 2.0); less(t107874, element(element(l_53157, 0.0), 2.0), 1); })) {
(void)f7825(2.0, ({ const Value t107875 = K_53150; ({ const Value t107876[] = {({ const Value t107877[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P16_53156, undefined, t107877, uint32_t(1)); })}; invoke(t107875, NM(268), SITE(71404), t107876, uint32_t(1)); }); }), c2_53159, l_53157);
}
(void)f7827(1.0, 2.0, ({ const Value t107878 = K_53150; ({ const Value t107879[] = {({ const Value t107880[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P16_53156, undefined, t107880, uint32_t(1)); })}; invoke(t107878, NM(268), SITE(71405), t107879, uint32_t(1)); }); }), c2_53159, N8_53158, l_53157);
(void)f7827(3.0, 4.0, ({ const Value t107881[] = {K_53150, T5_53153, get(T5_53153, NM(1014), SITE(71406)), Value(0.95)}; call(G.glow_687, undefined, t107881, uint32_t(4)); }), c2_53159, N8_53158, l_53157);
Value y02_53162 = ({ const Value t107882 = W9_53155; ({ const Value t107883[] = {Value(7.2)}; invoke(t107882, NM(209), SITE(71407), t107883, uint32_t(1)); }); });
if (less(get(get(K_53150, NM(198), SITE(71408)), NM(230), SITE(71409)), Value(0.3), 0)) {
(void)({ const Value t107884[] = {B13_53152, TX(156), Value(0.0), add(add(y02_53162, get(W9_53155, NM(160), SITE(71410))), Value(0.06)), Value(0.78), ({ const Value t107885 = K_53150; ({ const Value t107886[] = {({ const Value t107887[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P16_53156, undefined, t107887, uint32_t(1)); })}; invoke(t107885, NM(268), SITE(71411), t107886, uint32_t(1)); }); })}; call(G.edged_678, undefined, t107884, uint32_t(6)); });
}
(void)({ const Value t107888[] = {K_53150, B13_53152, T5_53153, TX(156), Value(0.0), add(add(y02_53162, get(W9_53155, NM(160), SITE(71412))), Value(0.06)), Value(0.78), ({ const Value t107889 = get(T5_53153, NM(1014), SITE(71413)); ({ const Value t107890[] = {Value(function(w7828, "", 1, {}, 2))}; invoke(t107889, NM(16), SITE(71414), t107890, uint32_t(1)); }); })}; call(G.word_686, undefined, t107888, uint32_t(8)); });
for (Walk t107891(listed({Value((-2.4)), Value(2.4)})); t107891.next();) { Value x_53179 = t107891.now();
(void)({ const Value t107892 = B13_53152; ({ const Value t107893[] = {x_53179, add(y02_53162, get(W9_53155, NM(160), SITE(71415))), Value(0.05), Value(0.3), ({ const Value t107894[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P16_53156, undefined, t107894, uint32_t(1)); }), Value(false)}; invoke(t107892, NM(250), SITE(71416), t107893, uint32_t(6)); }); });
}
return undefined;
}
// function 14471
Value w7859(const Call& c) { (void)c;   const Value L3_53298 = c.fn->held_()[0];  Value v_53319 = c[0]; 
return (less(get(L3_53298, NM(230), SITE(71708)), Value(0.1), 1) ? add(v_53319, Value(((255.0 - num(v_53319)) * 0.45))) : Value((num(v_53319) * 0.55)));
}
// function 15104
Value w7913(const Call& c) { (void)c;     Value p_53616 = c[0]; 
return element(p_53616, 0.0);
}
// tourers 16179
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value K_54083 = c[0]; Value q2_54084 = c[1]; Value T5_54085 = c[2]; 
const Value t110690 = K_54083; needObject(t110690); Value c2_54086 = get(t110690, NM(167), SITE(73388));
{ double j_54087 = 0.0;
for (; (j_54087 < 4.0); (j_54087 = (j_54087 + 1.0))) {
{
Value a2_54088 = ({ const Value t110692[] = {K_54083, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t110693 = T5_54085; ({ const Value t110694[] = {Value(1.0)}; invoke(t110693, NM(165), SITE(73389), t110694, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110692, uint32_t(5)); }); double X_54089 = ({ Value t110697 = ({ Value t110695 = get(q2_54084, NM(78), SITE(73390)); add(t110695, get(a2_54088, NM(7), SITE(73391))); }); (num(t110697) - (({ Value t110696 = get(a2_54088, NM(152), SITE(73392)); (num(t110696) * j_54087); }) * 3.4)); }); const Value t110700 = listOf(({ const Value t110698 = T5_54085; ({ const Value t110699[] = {Value(X_54089)}; invoke(t110698, NM(54), SITE(73393), t110699, uint32_t(1)); }); })); Value x_54090 = element(t110700, 0.0); Value y_54091 = element(t110700, 1.0);
(void)({ const Value t110701 = K_54083; ({ const Value t110702[] = {Value(X_54089), get(q2_54084, NM(146), SITE(73394)), ({ Obj* t110703 = object(7); copyInto(t110703, ({ const Value t110704 = K_54083; ({ const Value t110705[] = {({ Value t110706 = get(q2_54084, NM(148), SITE(73395)); add(t110706, Value(j_54087)); })}; invoke(t110704, NM(384), SITE(73396), t110705, uint32_t(1)); }); })); t110703->put(NM(149), Value(({ double t110707 = (num(get(a2_54088, NM(120), SITE(73397))) * 4.0); (t110707 + j_54087); }))); t110703->put(NM(152), get(a2_54088, NM(152), SITE(73398))); t110703->put(NM(58), TX(962)); t110703->put(NM(113), Value(3.0)); t110703->put(NM(114), ({ Value t110708 = G.HATS_712; element(t110708, j_54087); })); t110703->put(NM(175), TX(730)); Value{t110703}; })}; invoke(t110701, NM(164), SITE(73399), t110702, uint32_t(3)); }); });
(void)({ const Value t110711 = ({ const Value t110709 = T5_54085; ({ const Value t110710[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t110709, NM(188), SITE(73400), t110710, uint32_t(1)); }); }); set(c2_54086, NM(185), t110711, SITE(73401)); t110711; });
(void)({ const double t110712 = 1.0; set(c2_54086, NM(189), Value(t110712), SITE(73402)); t110712; });
(void)({ const Value t110713 = c2_54086; invoke(t110713, NM(186), SITE(73403), nullptr, uint32_t(0)); });
(void)({ const Value t110714 = c2_54086; ({ const Value t110715[] = {Value((num(x_54090) - (0.85 * num(get(T5_54085, NM(270), SITE(73404)))))), add(y_54091, Value(0.4))}; invoke(t110714, NM(193), SITE(73405), t110715, uint32_t(2)); }); });
(void)({ const Value t110716 = c2_54086; ({ const Value t110717[] = {add(x_54090, Value((0.85 * num(get(T5_54085, NM(270), SITE(73406)))))), add(y_54091, Value(0.4))}; invoke(t110716, NM(192), SITE(73407), t110717, uint32_t(2)); }); });
(void)({ const Value t110718 = c2_54086; invoke(t110718, NM(190), SITE(73408), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// storehouses 16756
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value K_54309 = c[0]; Value i_54310 = c[1]; Value T5_54311 = c[2]; 
Value R5_54312 = ({ const Value t111306[] = {K_54309}; call(G.river2_727, undefined, t111306, uint32_t(1)); }); Value y_54313 = (truthy(R5_54312) ? ({ const Value t111307 = K_54309; ({ const Value t111308[] = {get(R5_54312, NM(454), SITE(73803)), get(i_54310, NM(146), SITE(73804))}; invoke(t111307, NM(329), SITE(73805), t111308, uint32_t(2)); }); }) : get(T5_54311, NM(8), SITE(73806))); double n3_54314 = 7.0;
{ double e_54315 = 0.0;
for (; (e_54315 < n3_54314); (e_54315 = (e_54315 + 1.0))) {
{
double w_54316 = 23.0; Value P16_54317 = ({ Value t111311 = ({ Obj* t111310 = object(2); copyInto(t111310, T5_54311); t111310->put(NM(8), y_54313); Value{t111310}; }); f140(K_54309, t111311, made(SHAPE(971), {Value(((e_54315 - (n3_54314 / 2.0)) * w_54316))})); }); Value s2_54318 = ({ Value t111312 = get(i_54310, NM(144), SITE(73807)); add(t111312, Value((e_54315 * 5.0))); }); double h4_54319 = (23.0 + (5.0 * num(({ const Value t111313 = T5_54311; ({ const Value t111314[] = {Value(2.0), Value(e_54315)}; invoke(t111313, NM(165), SITE(73808), t111314, uint32_t(2)); }); })))); Value wall5_54320 = ({ Value t111317 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t111317, double(i32((num(({ const Value t111315 = T5_54311; ({ const Value t111316[] = {Value(3.0), Value(e_54315)}; invoke(t111315, NM(165), SITE(73809), t111316, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111318 = P16_54317; ({ const Value t111319[] = {Value(0.0), Value((-1.0)), Value(w_54316), Value(h4_54319), wall5_54320}; invoke(t111318, NM(84), SITE(73810), t111319, uint32_t(5)); }); });
(void)({ const Value t111320 = P16_54317; ({ const Value t111321[] = {Value(0.0), Value((-1.0)), Value(w_54316), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t111320, NM(84), SITE(73811), t111321, uint32_t(6)); }); });
(void)({ const Value t111322 = P16_54317; ({ const Value t111323[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_54318, made(SHAPE(1328), {Value(0.92), Value(0.75)})}; invoke(t111322, NM(289), SITE(73812), t111323, uint32_t(10)); }); });
bool gab_54321 = less(({ const Value t111324 = T5_54311; ({ const Value t111325[] = {Value(4.0), Value(e_54315)}; invoke(t111324, NM(165), SITE(73813), t111325, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_54321) {
(void)({ const Value t111326 = P16_54317; ({ const Value t111327[] = {listed({listed({Value((w_54316 * 0.3)), Value((h4_54319 - 1.0))}), listed({Value((w_54316 * 0.3)), Value((h4_54319 + 3.0))}), listed({Value((w_54316 * 0.37)), Value((h4_54319 + 3.0))}), listed({Value((w_54316 * 0.37)), Value((h4_54319 + 6.0))}), listed({Value((w_54316 * 0.44)), Value((h4_54319 + 6.0))}), listed({Value((w_54316 * 0.5)), Value((h4_54319 + 9.6))}), listed({Value((w_54316 * 0.56)), Value((h4_54319 + 6.0))}), listed({Value((w_54316 * 0.63)), Value((h4_54319 + 6.0))}), listed({Value((w_54316 * 0.63)), Value((h4_54319 + 3.0))}), listed({Value((w_54316 * 0.7)), Value((h4_54319 + 3.0))}), listed({Value((w_54316 * 0.7)), Value((h4_54319 - 1.0))})}), wall5_54320}; invoke(t111326, NM(280), SITE(73814), t111327, uint32_t(2)); }); });
}
(void)({ const Value t111328 = P16_54317; ({ const Value t111329[] = {({ Arr* t111330 = array(4); t111330->push(listed({Value((-0.2)), Value((h4_54319 - 1.0))})); t111330->push(listed({Value(2.4), Value((h4_54319 + 4.4))})); t111330->push(listed({Value((gab_54321 ? (w_54316 * 0.3) : (w_54316 - 2.4))), Value((h4_54319 + 4.4))})); spread(t111330, (gab_54321 ? listed({listed({Value((w_54316 * 0.3)), Value((h4_54319 - 1.0))})}) : listed({listed({Value((w_54316 + 0.2)), Value((h4_54319 - 1.0))})}))); Value{t111330}; }), ({ const Value t111331 = P16_54317; ({ const Value t111332[] = {G.COPPER2_733}; invoke(t111331, NM(284), SITE(73815), t111332, uint32_t(1)); }); })}; invoke(t111328, NM(280), SITE(73816), t111329, uint32_t(2)); }); });
if (gab_54321) {
(void)({ const Value t111333 = P16_54317; ({ const Value t111334[] = {listed({listed({Value((w_54316 * 0.7)), Value((h4_54319 - 1.0))}), listed({Value((w_54316 * 0.7)), Value((h4_54319 + 4.4))}), listed({Value((w_54316 - 2.4)), Value((h4_54319 + 4.4))}), listed({Value((w_54316 + 0.2)), Value((h4_54319 - 1.0))})}), ({ const Value t111335 = P16_54317; ({ const Value t111336[] = {G.COPPER2_733}; invoke(t111335, NM(284), SITE(73817), t111336, uint32_t(1)); }); })}; invoke(t111333, NM(280), SITE(73818), t111334, uint32_t(2)); }); });
}
if ((Jmod(e_54315, 3.0) == 1.0)) {
{
(void)({ const Value t111337 = P16_54317; ({ const Value t111338[] = {Value((w_54316 - 3.4)), Value(0.0), Value(5.4), Value((h4_54319 + 8.0)), wall5_54320}; invoke(t111337, NM(84), SITE(73819), t111338, uint32_t(5)); }); });
(void)({ const Value t111339 = P16_54317; ({ const Value t111340[] = {listed({listed({Value((w_54316 - 4.0)), Value((h4_54319 + 8.0))}), listed({Value((w_54316 - 0.7)), Value((h4_54319 + 17.0))}), listed({Value((w_54316 + 2.6)), Value((h4_54319 + 8.0))})}), G.COPPER2_733}; invoke(t111339, NM(280), SITE(73820), t111340, uint32_t(2)); }); });
}
}
if (less(get(T5_54311, NM(270), SITE(73821)), Value(0.9), 1)) {
{
Value l_54322 = Value(array());
{ double q2_54323 = 0.0;
for (; (q2_54323 < 5.0); (q2_54323 = (q2_54323 + 1.0))) {
(void)({ const Value t111342 = l_54322; ({ const Value t111343[] = {listed({listed({Value(((w_54316 * 0.5) - 1.4)), Value((3.5 + (q2_54323 * 4.2)))}), listed({Value(((w_54316 * 0.5) + 1.4)), Value((3.5 + (q2_54323 * 4.2)))})})}; invoke(t111342, NM(2), SITE(73822), t111343, uint32_t(1)); }); });
} }
(void)({ const Value t111344 = P16_54317; ({ const Value t111345[] = {l_54322, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t111344, NM(281), SITE(73823), t111345, uint32_t(3)); }); });
}
}
(void)({ const Value t111346 = P16_54317; ({ const Value t111347[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54319)}), listed({Value(w_54316), Value(h4_54319)}), listed({Value(w_54316), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t111346, NM(287), SITE(73824), t111347, uint32_t(3)); }); });
}
} }
(void)({ const Value t111348[] = {K_54309, f140(K_54309, ({ Obj* t111349 = object(2); copyInto(t111349, T5_54311); t111349->put(NM(8), y_54313); Value{t111349}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_490, undefined, t111348, uint32_t(5)); });
return undefined;
}
// function 18676
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value K_55357 = c[0]; Value i_55358 = c[1]; Value T5_55359 = c[2]; 
Value key7_55360 = ({ Value t114173 = add(get(get(K_55357, NM(157), SITE(75525)), NM(144), SITE(75526)), TX(147)); add(t114173, get(i_55358, NM(78), SITE(75527))); });
Value g_55361 = ({ const Value t114174 = G.capes_790; ({ const Value t114175[] = {key7_55360}; invoke(t114174, NM(203), SITE(75528), t114175, uint32_t(1)); }); });
if (!truthy(g_55361)) {
{
(void)(g_55361 = made(SHAPE(885), {Value(1.0)}));
Value eye4_55363 = add(({ const Value t114176 = get(K_55357, NM(157), SITE(75529)); ({ const Value t114177[] = {get(i_55358, NM(78), SITE(75530))}; invoke(t114176, NM(42), SITE(75531), t114177, uint32_t(1)); }); }), Value(4.6));
{ double e_55364 = 0.0;
for (; truthy(({ const bool t114179 = (e_55364 < 60.0); !t114179 ? Value(t114179) : get(g_55361, NM(1225), SITE(75532)); })); (e_55364 = (e_55364 + 1.0))) {
{
Value X_55365 = ({ Value t114181 = get(i_55358, NM(78), SITE(75533)); add(t114181, Value((({ double t114180 = (truthy(double(i32(e_55364) & i32(1.0))) ? 1.0 : (-1.0)); (t114180 * double(i32(e_55364) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_55366 = ({ Value t114182 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t114182, Jmod(double(i32(e_55364) >> (u32(1.0) & 31)), 4.0)); }); Value h4_55367 = ({ const Value t114183 = get(K_55357, NM(79), SITE(75534)); ({ const Value t114184[] = {X_55365, z_55366}; invoke(t114183, NM(54), SITE(75535), t114184, uint32_t(2)); }); });
if (less(h4_55367, Value(22.0), 0)) {
continue;
}
bool ok2_55368 = true;
{ double p_55369 = 54.0;
for (; (({ double t114186 = p_55369; (t114186 < (num(z_55366) - 30.0)); }) && ok2_55368); (void)(p_55369 = (p_55369 * 1.1))) {
if (({ double t114190 = ({ double t114189 = (num(({ const Value t114187 = get(K_55357, NM(79), SITE(75536)); ({ const Value t114188[] = {X_55365, Value(p_55369)}; invoke(t114187, NM(54), SITE(75537), t114188, uint32_t(2)); }); })) - num(eye4_55363)); (t114189 / p_55369); }); (t114190 > (((num(h4_55367) - num(eye4_55363)) / num(z_55366)) + 0.004)); })) {
(void)(ok2_55368 = false);
}
} }
if (ok2_55368) {
(void)(g_55361 = made(SHAPE(1345), {X_55365, z_55366}));
}
}
} }
if (less(get(G.capes_790, NM(204), SITE(75538)), Value(200.0), 1)) {
(void)({ const Value t114191 = G.capes_790; invoke(t114191, NM(205), SITE(75539), nullptr, uint32_t(0)); });
}
(void)({ const Value t114192 = G.capes_790; ({ const Value t114193[] = {key7_55360, g_55361}; invoke(t114192, NM(206), SITE(75540), t114193, uint32_t(2)); }); });
}
}
if (truthy(get(g_55361, NM(1225), SITE(75541)))) {
return undefined;
}
double m3_55362 = ({ Value t114195 = get(K_55357, NM(208), SITE(75542)); (num(t114195) / num(({ Value t114194 = get(g_55361, NM(146), SITE(75543)); add(t114194, get(K_55357, NM(319), SITE(75544))); }))); });
(void)({ const Value t114196 = G.sights3_735; ({ const Value t114197[] = {K_55357, ({ Obj* t114198 = object(3); copyInto(t114198, i_55358); t114198->put(NM(78), get(g_55361, NM(122), SITE(75545))); t114198->put(NM(146), get(g_55361, NM(146), SITE(75546))); Value{t114198}; }), ({ Obj* t114199 = object(5); copyInto(t114199, T5_55359); t114199->put(NM(122), ({ const Value t114200 = K_55357; ({ const Value t114201[] = {get(g_55361, NM(122), SITE(75547)), get(g_55361, NM(146), SITE(75548))}; invoke(t114200, NM(328), SITE(75549), t114201, uint32_t(2)); }); })); t114199->put(NM(8), add(({ const Value t114202 = K_55357; ({ const Value t114203[] = {({ const Value t114204 = get(K_55357, NM(79), SITE(75550)); ({ const Value t114205[] = {get(g_55361, NM(122), SITE(75551)), get(g_55361, NM(146), SITE(75552))}; invoke(t114204, NM(54), SITE(75553), t114205, uint32_t(2)); }); }), get(g_55361, NM(146), SITE(75554))}; invoke(t114202, NM(329), SITE(75555), t114203, uint32_t(2)); }); }), Value(1.0))); t114199->put(NM(270), Value(m3_55362)); t114199->put(NM(275), ({ const Value t114206[] = {K_55357, get(g_55361, NM(146), SITE(75556))}; call(G.near22_758, undefined, t114206, uint32_t(2)); })); Value{t114199}; })}; invoke(t114196, NM(2743), SITE(75557), t114197, uint32_t(3)); }); });
return undefined;
}
// function 18873
Value w8171(const Call& c) { (void)c;     Value e_55396 = c[0]; 
return Value((less(get(e_55396, NM(364), SITE(75578)), Value(255.0), 1) && less(get(e_55396, NM(364), SITE(75579)), Value(290.0), 0)));
}
// amber 19327
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value K_55519 = c[0]; Value q2_55520 = c[1]; Value T5_55521 = c[2]; 
if (!truthy(({ const Value t114497[] = {K_55519}; call(G.out_800, undefined, t114497, uint32_t(1)); }))) {
return undefined;
}
{ double e_55522 = 0.0;
for (; (e_55522 < 3.0); (e_55522 = (e_55522 + 1.0))) {
{
Value g_55523 = ({ const Value t114499[] = {K_55519, Value(14.0), Value(0.5), Value((num(({ const Value t114500 = T5_55521; ({ const Value t114501[] = {Value(e_55522)}; invoke(t114500, NM(165), SITE(75747), t114501, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t114499, uint32_t(4)); });
(void)({ const Value t114502 = K_55519; ({ const Value t114503[] = {({ Value t114505 = ({ Value t114504 = get(q2_55520, NM(78), SITE(75748)); add(t114504, Value(((e_55522 - 1.0) * 7.0))); }); add(t114505, get(g_55523, NM(7), SITE(75749))); }), get(q2_55520, NM(146), SITE(75750)), ({ Obj* t114506 = object(6); copyInto(t114506, ({ const Value t114507 = K_55519; ({ const Value t114508[] = {({ Value t114509 = get(q2_55520, NM(148), SITE(75751)); add(t114509, Value(e_55522)); })}; invoke(t114507, NM(384), SITE(75752), t114508, uint32_t(1)); }); })); t114506->put(NM(151), TX(968)); t114506->put(NM(58), TX(1283)); t114506->put(NM(152), get(g_55523, NM(152), SITE(75753))); t114506->put(NM(113), Value(3.0)); t114506->put(NM(114), ({ Value t114510 = listed({TX(6685), TX(6741), TX(6742)}); element(t114510, e_55522); })); Value{t114506}; })}; invoke(t114502, NM(164), SITE(75754), t114503, uint32_t(3)); }); });
}
} }
(void)({ G.art_6468; undefined; });
return undefined;
}
// snackstand 19598
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value K_55682 = c[0]; Value q2_55683 = c[1]; Value T5_55684 = c[2]; 
Value P16_55685 = f140(K_55682, T5_55684, undefined);
(void)({ const Value t114900 = T5_55684; ({ const Value t114901[] = {get(T5_55684, NM(7), SITE(75983)), get(T5_55684, NM(8), SITE(75984)), Value(2.6)}; invoke(t114900, NM(346), SITE(75985), t114901, uint32_t(3)); }); });
(void)({ const Value t114902 = P16_55685; ({ const Value t114903[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t114906 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t114906, double(i32((num(({ const Value t114904 = T5_55684; ({ const Value t114905[] = {Value(1.0)}; invoke(t114904, NM(165), SITE(75986), t114905, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t114902, NM(84), SITE(75987), t114903, uint32_t(5)); }); });
(void)({ const Value t114907 = P16_55685; ({ const Value t114908[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t114909 = K_55682; ({ const Value t114910[] = {({ const Value t114911 = K_55682; ({ const Value t114912[] = {({ const Value t114913 = get(K_55682, NM(198), SITE(75988)); ({ const Value t114914[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t114913, NM(302), SITE(75989), t114914, uint32_t(1)); }); }), G.WARM4_479, Value((0.85 * num(({ const Value t114915 = get(K_55682, NM(198), SITE(75990)); ({ const Value t114916[] = {({ const Value t114917 = T5_55684; ({ const Value t114918[] = {Value(2.0)}; invoke(t114917, NM(165), SITE(75991), t114918, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114915, NM(81), SITE(75992), t114916, uint32_t(4)); }); }))))}; invoke(t114911, NM(269), SITE(75993), t114912, uint32_t(3)); }); })}; invoke(t114909, NM(268), SITE(75994), t114910, uint32_t(1)); }); })}; invoke(t114907, NM(84), SITE(75995), t114908, uint32_t(5)); }); });
(void)({ const Value t114919[] = {P16_55685, K_55682, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_55683, NM(148), SITE(75996))}; call(G.inside3_808, undefined, t114919, uint32_t(7)); });
(void)({ const Value t114920 = P16_55685; ({ const Value t114921[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114920, NM(84), SITE(75997), t114921, uint32_t(5)); }); });
(void)({ const Value t114922 = P16_55685; ({ const Value t114923[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t114922, NM(84), SITE(75998), t114923, uint32_t(5)); }); });
(void)({ const Value t114924 = P16_55685; ({ const Value t114925[] = {TX(6759), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t114924, NM(39), SITE(75999), t114925, uint32_t(5)); }); });
(void)({ const Value t114926 = P16_55685; ({ const Value t114927[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P16_55685, NM(274), SITE(76000)), Value(1.4)}; invoke(t114926, NM(281), SITE(76001), t114927, uint32_t(3)); }); });
(void)({ const Value t114928 = P16_55685; ({ const Value t114929[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t114928, NM(295), SITE(76002), t114929, uint32_t(7)); }); });
for (Walk t114930(listed({Value(3.4), Value(5.0)})); t114930.next();) { Value a2_55686 = t114930.now();
{
(void)({ const Value t114931 = P16_55685; ({ const Value t114932[] = {listed({listed({listed({a2_55686, Value(0.0)}), listed({a2_55686, Value(1.05)})})}), get(P16_55685, NM(274), SITE(76003)), Value(1.1)}; invoke(t114931, NM(281), SITE(76004), t114932, uint32_t(3)); }); });
(void)({ const Value t114933 = P16_55685; ({ const Value t114934[] = {a2_55686, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t114933, NM(283), SITE(76005), t114934, uint32_t(5)); }); });
}
}
if ((less(get(get(K_55682, NM(198), SITE(76006)), NM(383), SITE(76007)), Value((-12.0)), 1) && less(get(get(K_55682, NM(158), SITE(76008)), NM(141), SITE(76009)), Value(0.4), 0))) {
{ double e_55687 = 0.0;
for (; (e_55687 < 5.0); (e_55687 = (e_55687 + 1.0))) {
(void)({ const Value t114936[] = {K_55682, q2_55683, ({ Value t114937 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t114937, e_55687); }), made(SHAPE(235), {Value((((e_55687 == 0.0) || (e_55687 > 2.0)) ? 1.0 : (-1.0))), ((e_55687 < 3.0) ? TX(966) : ({ 0.0; undefined; }))}), Value(e_55687)}; call(G.one2_802, undefined, t114936, uint32_t(5)); });
} }
}
return undefined;
}
// function 19965
Value w8254(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55882 = c.fn->held_()[0];  Value doy_55883 = c[0]; 
double on13_55884 = ({ Value t115574 = ({ const Value t115572[] = {doy_55883, Value(208.0), Value(224.0)}; call(G.ease_259, undefined, t115572, uint32_t(3)); }); (num(t115574) * (1.0 - num(({ const Value t115573[] = {doy_55883, Value(248.0), Value(266.0)}; call(G.ease_259, undefined, t115573, uint32_t(3)); })))); }); Value late3_55885 = ({ const Value t115575[] = {doy_55883, Value(250.0), Value(280.0)}; call(G.ease_259, undefined, t115575, uint32_t(3)); }); Value a2_55886 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_55882); Value b_55887 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_55882); Value g_55888 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t115576 = a2_55886; ({ const Value t115577[] = {Value(function(w8255, "", 2, {g_55888, late3_55885, b_55887, Value(on13_55884)}, 2))}; invoke(t115576, NM(16), SITE(76431), t115577, uint32_t(1)); }); });
}
// function 27962
Value w8476(const Call& c) { (void)c;   const Value a2_56666 = c.fn->held_()[0]; const Value b_56667 = c.fn->held_()[1]; const Value n3_56668 = c.fn->held_()[2]; const Value y_56669 = c.fn->held_()[3];  Value __56670 = c[0]; Value i_56671 = c[1]; 
return listed({add(a2_56666, Value(({ double t116936 = ((num(b_56667) - num(a2_56666)) * num(i_56671)); (t116936 / (num(n3_56668) - 1.0)); }))), y_56669});
}
// now4 28896
bool f8523(Value l_56814, Value was_56811, double ttc_56810) { 
return (less(was_56811, l_56814, 1) && less(Value(ttc_56810), l_56814, 2));
}
// ask 28953
Value w8526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_56832 = c[0]; 
Value T5_56833 = get(self, NM(566), SITE(77383)); Value s2_56834 = get(T5_56833, NM(78), SITE(77384)); Value me_56835 = ({ const Value t117371 = T5_56833; ({ const Value t117372[] = {Value(({ Value t117373 = get(T5_56833, NM(585), SITE(77385)); Jmax(Jmax(0.0, num(t117373)), num(get(T5_56833, NM(568), SITE(77386)))); }))}; invoke(t117371, NM(516), SITE(77387), t117372, uint32_t(1)); }); }); Value o_56836 = element(({ const Value t117376 = ({ const Value t117374 = get(T5_56833, NM(210), SITE(77388)); ({ const Value t117375[] = {Value(function(w8527, "", 1, {s2_56834, T5_56833, me_56835}, 2))}; invoke(t117374, NM(53), SITE(77389), t117375, uint32_t(1)); }); }); ({ const Value t117377[] = {Value(function(w8528, "", 2, {}, 2))}; invoke(t117376, NM(68), SITE(77390), t117377, uint32_t(1)); }); }), 0.0);
if (!truthy(o_56836)) {
return null;
}
(void)({ const Value t117379 = o_56836; Value t117378 = get(t117379, NM(2769), SITE(77391)); if (t117378.none()) { t117378 = ({ Value t117381 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t117381, std::floor((num(({ const Value t117380 = self; invoke(t117380, NM(1308), SITE(77393), nullptr, uint32_t(0)); })) * 10.0))); }); set(t117379, NM(2769), t117378, SITE(77392)); } t117378; });
if ((({ Value t117383 = get(T5_56833, NM(161), SITE(77394)); (num(t117383) - num(({ const Value t117382 = get(o_56836, NM(2770), SITE(77395)); !t117382.none() ? t117382 : Value((-9.0)); }))); }) < 0.7)) {
return o_56836;
}
(void)({ const Value t117384 = get(T5_56833, NM(161), SITE(77396)); set(o_56836, NM(2770), t117384, SITE(77397)); t117384; });
(void)({ const Value t117386 = add(({ const Value t117385 = get(o_56836, NM(1353), SITE(77398)); truthy(t117385) ? t117385 : Value(0.0); }), Value(1.0)); set(o_56836, NM(1353), t117386, SITE(77399)); t117386; });
if (({ Value t117387 = get(o_56836, NM(1353), SITE(77400)); less(t117387, get(o_56836, NM(2769), SITE(77401)), 0); })) {
return o_56836;
}
double n3_56837 = (6.0 + (4.0 * num(({ const Value t117388 = self; invoke(t117388, NM(1308), SITE(77402), nullptr, uint32_t(0)); }))));
(void)({ const Value t117389 = get(self, NM(2027), SITE(77403)); ({ const Value t117390[] = {made(SHAPE(1390), {o_56836, Value((truthy(slow5_56832) ? (0.9 + (1.4 * num(({ const Value t117391 = self; invoke(t117391, NM(1308), SITE(77404), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t117392 = self; invoke(t117392, NM(1308), SITE(77405), nullptr, uint32_t(0)); })))))), Value(function(w8529, "do", 1, {Value(n3_56837), T5_56833}, 2))})}; invoke(t117389, NM(2), SITE(77406), t117390, uint32_t(1)); }); });
return o_56836;
}
// drive 29199
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value o_56872 = c[0]; 
return Value(({ double t117460 = ({ double t117458 = ({ double t117456 = (num(get(o_56872, NM(759), SITE(77486))) / 5.0); Jmax(t117456, G.CRAWL_1096); }); Jmin(t117458, ({ Value t117457 = get(o_56872, NM(759), SITE(77487)); (num(t117457) / Jmax(0.8, num(get(o_56872, NM(194), SITE(77488))))); })); }); (t117460 * (1.0 - Jpow(({ Value t117459 = get(o_56872, NM(194), SITE(77489)); (num(t117459) / num(get(o_56872, NM(13), SITE(77490)))); }), 3.0))); }));
}
// function 29929
Value w8616(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57205 = c.fn->held_()[0]; const Value v_57206 = c.fn->held_()[1];  Value o2_57220 = c[0]; 
return Value((((less(get(o2_57220, NM(152), SITE(78509)), Value(0.0), 0) && !truthy(get(o2_57220, NM(557), SITE(78510)))) && less(get(o2_57220, NM(78), SITE(78511)), s2_57205, 1)) && ({ double t118407 = (num(get(o2_57220, NM(78), SITE(78512))) - num(s2_57205)); (t118407 < ({ double t118406 = G.FAR_1133; (t118406 + (num(v_57206) * 0.3)); })); })));
}
// brave 30479
Value w8661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(566), SITE(79140)), NM(194), SITE(79141))) - 26.0) / 20.0))))));
}
// test 30562
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57514 = c[0]; Value z0_57515 = c[1]; Value z_57516 = c[2]; Value h4_57517 = c[3]; Value list5_57518 = c[4]; Value gap3_57519 = c[5]; 
double slack_57520 = 99.0; double first3_57521 = 0.0;
Value us_57522 = ({ const Value t119096 = list5_57518; ({ const Value t119097[] = {Value(function(w8674, "", 1, {self}, 2))}; invoke(t119096, NM(386), SITE(79220), t119097, uint32_t(1)); }); }); Value back5_57523 = (({ Value t119104 = ({ Value t119102; t119102 = ({ const Value t119103 = us_57522; if (t119103.none()) goto L119101; get(t119103, NM(76), SITE(79223)); }); L119101: t119102; }); equal(t119104, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t119100 = get(us_57522, NM(76), SITE(79221)); add(t119100, ({ const Value t119098 = self; ({ const Value t119099[] = {o_57514, Value((num(z_57516) - num(z0_57515)))}; invoke(t119098, NM(2595), SITE(79222), t119099, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t119105(list5_57518); t119105.next();) { Value e_57525 = t119105.now();
{
if ((!equal(e_57525, us_57522) && less(get(e_57525, NM(1178), SITE(79224)), back5_57523, 1))) {
continue;
}
bool free4_57526 = (({ double t119106 = (num(z_57516) - num(h4_57517)); (t119106 >= (num(add(get(e_57525, NM(135), SITE(79225)), gap3_57519)) - 0.01)); }) || ({ Value t119107 = add(z_57516, h4_57517); less(t119107, Value(((num(get(e_57525, NM(134), SITE(79226))) - num(gap3_57519)) + 0.01)), 2); })); bool up6_57527 = less(z_57516, Value((num(({ Value t119108 = get(e_57525, NM(134), SITE(79227)); add(t119108, get(e_57525, NM(135), SITE(79228))); })) / 2.0)), 1); double d_57528 = (up6_57527 ? (num(add(add(get(e_57525, NM(135), SITE(79229)), h4_57517), Value(0.05))) - num(z0_57515)) : (num(z0_57515) - ((num(get(e_57525, NM(134), SITE(79230))) - num(h4_57517)) - 0.05)));
if ((free4_57526 && (d_57528 <= 0.0))) {
continue;
}
if (free4_57526) {
{
double s2_57530 = ({ double t119113 = ({ Value t119111 = get(e_57525, NM(1178), SITE(79231)); (num(t119111) - num(({ const Value t119109 = self; ({ const Value t119110[] = {o_57514, Value(d_57528), Value((num(z_57516) - num(z0_57515)))}; invoke(t119109, NM(2833), SITE(79232), t119110, uint32_t(3)); }); }))); }); (t119113 - num(({ const Value t119112[] = {o_57514}; call(G.tailOf_1146, undefined, t119112, uint32_t(1)); }))); });
if ((s2_57530 >= 0.0)) {
{
if ((s2_57530 < slack_57520)) {
(void)(slack_57520 = s2_57530);
}
continue;
}
}
}
}
if (equal(e_57525, us_57522)) {
return null;
}
double into2_57529 = (less(z_57516, z0_57515, 1) ? (((num(get(e_57525, NM(134), SITE(79233))) - num(h4_57517)) - 0.1) - num(z0_57515)) : (((num(z0_57515) - num(get(e_57525, NM(135), SITE(79234)))) - num(h4_57517)) - 0.1));
if ((into2_57529 <= 0.0)) {
return null;
}
(void)(first3_57521 = ({ double t119117 = first3_57521; Jmax(t119117, (({ Value t119116 = add(get(e_57525, NM(1179), SITE(79235)), Value(0.05)); (num(t119116) - num(({ const Value t119114 = self; ({ const Value t119115[] = {o_57514, Value(into2_57529), Value((num(z_57516) - num(z0_57515)))}; invoke(t119114, NM(2833), SITE(79236), t119115, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t119118 = first3_57521; set(self, NM(491), Value(t119118), SITE(79237)); t119118; });
return (((slack_57520 < 0.0) || ({ double t119119 = first3_57521; (t119119 > slack_57520); })) ? null : Value(slack_57520));
}
// ahead 30779
Value w8704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57658 = c[0]; Value t119408 = c[1]; if (t119408.undef()) t119408 = Value(1.0); Value secs2_57659 = t119408; 
return Value((Jmax(110.0, (std::fabs(num(v_57658)) * 6.5)) * num(secs2_57659)));
}
// near13 31488
bool f8752(Value s2_58019, Value v_58020, Value len2_58021, Value o_58013, double t_58017) { 
double d_58022 = ({ double t120463 = ({ double t120462 = (num(s2_58019) - num(get(o_58013, NM(78), SITE(80642)))); (t120462 * num(get(o_58013, NM(152), SITE(80643)))); }); (t120463 - (num(add(len2_58021, get(o_58013, NM(59), SITE(80644)))) / 2.0)); });
return ((d_58022 > 0.0) && (d_58022 < (num(add(get(o_58013, NM(194), SITE(80645)), v_58020)) * t_58017)));
}
// step 31930
Value w8806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58252 = c[0]; 
if (truthy(({ const Value t121175 = get(st4_58252, NM(710), SITE(81326)); truthy(t121175) ? t121175 : Value((std::fabs(({ Value t121174 = get(st4_58252, NM(78), SITE(81327)); (num(t121174) - num(get(self, NM(78), SITE(81328)))); })) > 400.0)); }))) {
(void)({ const bool t121176 = false; set(self, NM(1801), Value(t121176), SITE(81329)); t121176; });
} else {
if (truthy(({ const Value t121178 = ({ const Value t121177 = get(get(self, NM(685), SITE(81330)), NM(81), SITE(81331)); !truthy(t121177) ? t121177 : Value(!truthy(get(st4_58252, NM(685), SITE(81332)))); }); !truthy(t121178) ? t121178 : Value(!equal(get(get(self, NM(685), SITE(81333)), NM(87), SITE(81334)), null)); }))) {
(void)({ const bool t121179 = true; set(self, NM(1801), Value(t121179), SITE(81335)); t121179; });
} else {
if (truthy(({ const Value t121182 = ({ const Value t121180 = get(self, NM(1801), SITE(81336)); !truthy(t121180) ? t121180 : Value(equal(get(get(self, NM(685), SITE(81337)), NM(87), SITE(81338)), null)); }); !truthy(t121182) ? t121182 : Value(({ Value t121181 = get(self, NM(585), SITE(81339)); less(t121181, Value((num(get(self, NM(1435), SITE(81340))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t121183 = false; set(self, NM(1801), Value(t121183), SITE(81341)); t121183; });
(void)({ const bool t121184 = ((!truthy(get(self, NM(1078), SITE(81342))) && less(get(get(self, NM(685), SITE(81343)), NM(210), SITE(81344)), Value(0.0), 1)) && less(get(self, NM(1435), SITE(81345)), Value(1.0), 1)); set(self, NM(12), Value(t121184), SITE(81346)); t121184; });
(void)({ const double t121185 = 0.0; set(self, NM(1065), Value(t121185), SITE(81347)); t121185; });
(void)({ const double t121186 = 0.0; set(self, NM(1061), Value(t121186), SITE(81348)); t121186; });
}
}
}
}
(void)({ Value t121189 = get(self, NM(685), SITE(81351)); ({ const Value t121188 = ({ const bool t121187 = !!truthy(get(st4_58252, NM(685), SITE(81349))); t121187 ? Value(t121187) : get(self, NM(1801), SITE(81350)); }); set(t121189, NM(81), t121188, SITE(81352)); t121188; }); });
(void)({ const Value t121193 = ({ const Value t121192 = get(st4_58252, NM(1439), SITE(81353)); truthy(t121192) ? t121192 : (((((less(get(self, NM(1164), SITE(81355)), Value(0.0), 1) && less(get(self, NM(568), SITE(81356)), Value(0.6), 1)) && !truthy(get(get(self, NM(685), SITE(81357)), NM(81), SITE(81358)))) && ({ Value t121190 = get(st4_58252, NM(194), SITE(81359)); less(t121190, Value((num(get(self, NM(1164), SITE(81360))) * 0.6)), 1); })) && (({ Value t121191 = get(st4_58252, NM(161), SITE(81361)); (num(t121191) - num(get(self, NM(2853), SITE(81362)))); }) < 6.0)) ? get(self, NM(1164), SITE(81354)) : Value(0.0)); }); set(self, NM(1164), t121193, SITE(81363)); t121193; });
if (truthy(get(st4_58252, NM(1439), SITE(81364)))) {
(void)({ const Value t121194 = get(st4_58252, NM(161), SITE(81365)); set(self, NM(2853), t121194, SITE(81366)); t121194; });
}
const Value t121195 = st4_58252; needObject(t121195); Value s2_58253 = get(t121195, NM(78), SITE(81367)); Value v_58254 = get(t121195, NM(194), SITE(81368)); Value time_58255 = get(t121195, NM(161), SITE(81369)); Value w_58256 = get(self, NM(4), SITE(81370)); double a2_58257 = std::fabs(num(v_58254)); Value R5_58258 = add(({ const Value t121197 = ({ const Value t121196 = get(st4_58252, NM(368), SITE(81371)); truthy(t121196) ? t121196 : Value(260.0); }); set(self, NM(368), t121197, SITE(81372)); t121197; }), Value((a2_58257 * 2.5))); double back5_58259 = (170.0 + a2_58257);
double dt_58260 = (equal(get(self, NM(161), SITE(81374)), null) ? 9.0 : (num(time_58255) - num(get(self, NM(161), SITE(81373)))));
(void)({ const Value t121198 = get(st4_58252, NM(230), SITE(81375)); set(self, NM(230), t121198, SITE(81376)); t121198; });
Value t__58261 = ({ const Value t121199 = get(st4_58252, NM(160), SITE(81377)); !t121199.none() ? t121199 : Value(12.0); });
(void)({ const Value t121202 = ({ Obj* t121200 = object(7); t121200->put(NM(363), Value(0.0)); t121200->put(NM(1441), Value(false)); copyInto(t121200, get(st4_58252, NM(581), SITE(81378))); t121200->put(NM(230), get(st4_58252, NM(230), SITE(81379))); t121200->put(NM(140), Value(Jmod((Jmod(num(t__58261), 24.0) + 24.0), 24.0))); t121200->put(NM(364), Value((Jmod((Jmod((num(({ Value t121201 = get(w_58256, NM(382), SITE(81380)); add(t121201, Value(std::floor((num(t__58261) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t121200->put(NM(525), Value(0.0)); Value{t121200}; }); set(self, NM(581), t121202, SITE(81381)); t121202; });
(void)({ const Value t121203 = get(st4_58252, NM(1436), SITE(81382)); set(self, NM(1436), t121203, SITE(81383)); t121203; });
(void)({ const Value t121205 = ({ const Value t121204 = get(st4_58252, NM(59), SITE(81384)); truthy(t121204) ? t121204 : Value(4.6); }); set(self, NM(59), t121205, SITE(81385)); t121205; });
bool jump_58262 = (std::fabs(({ double t121206 = (num(s2_58253) - num(get(self, NM(78), SITE(81386)))); (t121206 - (num(v_58254) * dt_58260)); })) > (25.0 + (a2_58257 * 1.3)));
(void)({ const Value t121207 = time_58255; set(self, NM(161), t121207, SITE(81387)); t121207; });
Value here3_58263 = ({ const Value t121208 = w_58256; ({ const Value t121209[] = {s2_58253, ({ const Value t121210 = get(st4_58252, NM(160), SITE(81388)); truthy(t121210) ? t121210 : Value(0.0); })}; invoke(t121208, NM(54), SITE(81389), t121209, uint32_t(2)); }); });
(void)({ Value t121212 = get(self, NM(581), SITE(81391)); ({ const Value t121211 = get(here3_58263, NM(141), SITE(81390)); set(t121212, NM(525), t121211, SITE(81392)); t121211; }); });
bool moto2_58264 = ({ const bool t121213 = equal(get(here3_58263, NM(444), SITE(81393)), TX(224)); set(self, NM(633), Value(t121213), SITE(81394)); t121213; });
(void)({ const Value t121216 = ({ const Value t121214 = w_58256; ({ const Value t121215[] = {s2_58253}; invoke(t121214, NM(154), SITE(81395), t121215, uint32_t(1)); }); }); set(self, NM(501), t121216, SITE(81396)); t121216; });
(void)({ const Value t121218 = ({ const Value t121217[] = {get(self, NM(501), SITE(81397)), Value(1.0)}; call(G.lanesOf_276, undefined, t121217, uint32_t(2)); }); set(self, NM(1435), t121218, SITE(81398)); t121218; });
(void)({ const Value t121219 = get(get(self, NM(685), SITE(81399)), NM(769), SITE(81400)); ({ const Value t121220[] = {here3_58263, get(get(self, NM(581), SITE(81401)), NM(363), SITE(81402)), ({ Value t121222; t121222 = ({ const Value t121223 = w_58256; const Value t121224 = get(t121223, NM(67), SITE(81403)); if (t121224.none()) goto L121221; ({ const Value t121225[] = {s2_58253}; call(t121224, t121223, t121225, uint32_t(1)); }); }); L121221: t121222; })}; invoke(t121219, NM(2053), SITE(81404), t121220, uint32_t(3)); }); });
double busy3_58265 = ({ double t121234 = ({ Value t121229 = ({ const Value t121226 = get(st4_58252, NM(61), SITE(81405)); !t121226.none() ? t121226 : Value(1.0); }); (num(t121229) * num(({ const Value t121228 = get(({ Value t121227 = get(get(w_58256, NM(79), SITE(81406)), NM(424), SITE(81407)); element(t121227, get(here3_58263, NM(409), SITE(81408))); }), NM(61), SITE(81409)); !t121228.none() ? t121228 : Value(1.0); }))); }); (t121234 * num(({ const Value t121230[] = {Value(1.0), ({ const Value t121233 = get(get(self, NM(566), SITE(81410)), NM(357), SITE(81411)); !t121233.none() ? t121233 : Value(Jmin(0.95, (num(({ const Value t121231 = self; ({ const Value t121232[] = {get(st4_58252, NM(160), SITE(81412))}; invoke(t121231, NM(357), SITE(81413), t121232, uint32_t(1)); }); })) * (moto2_58264 ? 1.0 : 1.4)))); }), get(st4_58252, NM(230), SITE(81414))}; call(G.mix3_257, undefined, t121230, uint32_t(3)); }))); }); double flow2_58266 = ((num(({ const Value t121236 = ({ Value t121235 = get(get(self, NM(566), SITE(81415)), NM(2878), SITE(81416)); element(t121235, get(here3_58263, NM(444), SITE(81417))); }); truthy(t121236) ? t121236 : Value(150.0); })) / 3600.0) * busy3_58265);
(void)({ const double t121237 = busy3_58265; set(self, NM(1070), Value(t121237), SITE(81418)); t121237; });
(void)({ const double t121239 = Jmax(0.0, num(({ const Value t121238 = get(st4_58252, NM(277), SITE(81419)); truthy(t121238) ? t121238 : Value(0.0); }))); set(self, NM(277), Value(t121239), SITE(81420)); t121239; });
Value lamps3_58267 = get(st4_58252, NM(293), SITE(81421));
(void)({ const bool t121240 = (((!!truthy(lamps3_58267) && !(less(get(lamps3_58267, NM(484), SITE(81422)), Value(0.05), 1) || less(get(lamps3_58267, NM(460), SITE(81423)), Value(0.05), 1))) && (less(get(st4_58252, NM(230), SITE(81424)), Value(0.35), 1) || !!truthy(get(here3_58263, NM(487), SITE(81425))))) && !truthy(get(st4_58252, NM(710), SITE(81426)))); set(self, NM(2765), Value(t121240), SITE(81427)); t121240; });
(void)({ const bool t121241 = (equal(get(st4_58252, NM(1437), SITE(81428)), Value(false)) && !truthy(get(st4_58252, NM(710), SITE(81429)))); set(self, NM(2212), Value(t121241), SITE(81430)); t121241; });
(void)({ const Value t121243 = (((a2_58257 < 3.0) && (dt_58260 < 2.0)) ? ({ Value t121242 = get(self, NM(1943), SITE(81431)); add(t121242, Value(Jmax(0.0, dt_58260))); }) : Value(0.0)); set(self, NM(1943), t121243, SITE(81432)); t121243; });
if (truthy(lamps3_58267)) {
{
if (((less(get(lamps3_58267, NM(460), SITE(81433)), Value(0.3), 1) && less(get(self, NM(460), SITE(81434)), Value(0.3), 2)) && !truthy(get(st4_58252, NM(710), SITE(81435))))) {
(void)({ const Value t121244 = get(self, NM(1373), SITE(81436)); invoke(t121244, NM(676), SITE(81437), nullptr, uint32_t(0)); });
}
(void)({ const Value t121246 = ({ const Value t121245 = get(lamps3_58267, NM(460), SITE(81438)); truthy(t121245) ? t121245 : Value(0.0); }); set(self, NM(460), t121246, SITE(81439)); t121246; });
}
}
if ((((dt_58260 < 0.0) || (dt_58260 > 2.0)) || jump_58262)) {
{
(void)({ const double t121247 = 0.0; set(get(self, NM(210), SITE(81440)), NM(55), Value(t121247), SITE(81441)); t121247; });
(void)({ const double t121248 = Jmod(((std::fabs(Jround(num(s2_58253))) * 7.0) + Jround(num(time_58255))), 100000.0); set(self, NM(153), Value(t121248), SITE(81442)); t121248; });
(void)(dt_58260 = 0.0);
(void)({ const Value t121250 = ({ const Value t121249 = v_58254; set(self, NM(194), t121249, SITE(81443)); t121249; }); set(self, NM(702), t121250, SITE(81444)); t121250; });
(void)({ const Value t121251 = get(self, NM(768), SITE(81445)); invoke(t121251, NM(1316), SITE(81446), nullptr, uint32_t(0)); });
(void)({ const Value t121252 = get(self, NM(984), SITE(81447)); invoke(t121252, NM(1316), SITE(81448), nullptr, uint32_t(0)); });
(void)({ const Value t121253 = get(self, NM(1123), SITE(81449)); invoke(t121253, NM(1316), SITE(81450), nullptr, uint32_t(0)); });
(void)({ const Value t121254 = get(self, NM(1958), SITE(81451)); invoke(t121254, NM(1316), SITE(81452), nullptr, uint32_t(0)); });
(void)({ const Value t121255 = get(self, NM(685), SITE(81453)); invoke(t121255, NM(1316), SITE(81454), nullptr, uint32_t(0)); });
(void)({ const Value t121256 = get(self, NM(15), SITE(81455)); invoke(t121256, NM(1316), SITE(81456), nullptr, uint32_t(0)); });
(void)({ const double t121257 = 0.0; set(self, NM(1092), Value(t121257), SITE(81457)); t121257; });
(void)({ const bool t121258 = false; set(self, NM(1801), Value(t121258), SITE(81458)); t121258; });
(void)({ Value t121260 = get(self, NM(685), SITE(81460)); ({ const bool t121259 = !!truthy(get(st4_58252, NM(685), SITE(81459))); set(t121260, NM(81), Value(t121259), SITE(81461)); t121259; }); });
(void)({ const double t121263 = ({ const double t121262 = ({ const double t121261 = 0.0; set(self, NM(1502), Value(t121261), SITE(81462)); t121261; }); set(self, NM(568), Value(t121262), SITE(81463)); t121262; }); set(self, NM(585), Value(t121263), SITE(81464)); t121263; });
(void)({ const double t121264 = 99.0; set(self, NM(2677), Value(t121264), SITE(81465)); t121264; });
double q0_58268 = (num(v_58254) * 8.0); Value per_58269 = ({ const Value t121265 = self; ({ const Value t121266[] = {here3_58263}; invoke(t121265, NM(2024), SITE(81466), t121266, uint32_t(1)); }); });
(void)({ const double t121267 = (num(s2_58253) - q0_58268); set(self, NM(78), Value(t121267), SITE(81467)); t121267; });
(void)({ const bool t121268 = (a2_58257 < 0.5); set(self, NM(123), Value(t121268), SITE(81468)); t121268; });
if (truthy(({ const Value t121269 = get(self, NM(123), SITE(81469)); !truthy(t121269) ? t121269 : Value(!truthy(get(st4_58252, NM(710), SITE(81470)))); }))) {
{
(void)({ const bool t121270 = equal(get(st4_58252, NM(57), SITE(81471)), Value(15.0)); set(self, NM(758), Value(t121270), SITE(81472)); t121270; });
Value I2_58272 = ({ const Value t121271 = self; ({ const Value t121272[] = {s2_58253, v_58254}; invoke(t121271, NM(1903), SITE(81473), t121272, uint32_t(2)); }); });
(void)({ const double t121277 = ({ const double t121276 = ({ Value t121275 = ({ const Value t121273 = self; ({ const Value t121274[] = {self}; invoke(t121273, NM(451), SITE(81474), t121274, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t121275)), num((truthy(I2_58272) ? element(I2_58272, 0.0) : Value((-1.0))))); }); set(self, NM(568), Value(t121276), SITE(81475)); t121276; }); set(self, NM(585), Value(t121277), SITE(81476)); t121277; });
}
}
if (truthy(flow2_58266)) {
{
for (Walk t121278(listed({Value((-1.0)), Value(1.0)})); t121278.next();) { Value dir_58273 = t121278.now();
{ double q2_58274 = ({ double t121280 = (num(s2_58253) - 130.0); (t121280 - (less(dir_58273, Value(0.0), 0) ? 0.0 : q0_58268)); });
for (; ({ double t121282 = q2_58274; less(Value(t121282), ({ Value t121281 = add(add(s2_58253, get(self, NM(368), SITE(81477))), Value(40.0)); add(t121281, Value((less(dir_58273, Value(0.0), 0) ? (num(per_58269) * 8.0) : 0.0))); }), 0); }); (void)(q2_58274 = (q2_58274 + 14.0))) {
if (({ Value t121284 = ({ const Value t121283 = self; invoke(t121283, NM(1308), SITE(81478), nullptr, uint32_t(0)); }); less(t121284, Value(((flow2_58266 / num(per_58269)) * 14.0)), 0); })) {
(void)({ const Value t121285 = self; ({ const Value t121286[] = {Value(q2_58274), dir_58273, ({ const Value t121287 = w_58256; ({ const Value t121288[] = {Value(q2_58274), Value(0.0)}; invoke(t121287, NM(54), SITE(81479), t121288, uint32_t(2)); }); }), Value(0.0), get(st4_58252, NM(1436), SITE(81480))}; invoke(t121285, NM(246), SITE(81481), t121286, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_58275 = (num(lengthOf(get(self, NM(210), SITE(81482)), SITE(81483))) - 1.0);
for (; (i_58275 >= 0.0); (i_58275 = (i_58275 - 1.0))) {
if ((less(get(({ Value t121290 = get(self, NM(210), SITE(81484)); element(t121290, i_58275); }), NM(152), SITE(81485)), Value(0.0), 1) && (std::fabs(({ Value t121292 = get(({ Value t121291 = get(self, NM(210), SITE(81486)); element(t121291, i_58275); }), NM(78), SITE(81487)); (num(t121292) - num(get(self, NM(78), SITE(81488)))); })) < 16.0))) {
(void)({ const Value t121293 = get(self, NM(210), SITE(81489)); ({ const Value t121294[] = {Value(i_58275), Value(1.0)}; invoke(t121293, NM(349), SITE(81490), t121294, uint32_t(2)); }); });
}
} }
Value calm2_58270 = lengthOf(get(self, NM(1376), SITE(81491)), SITE(81492)); Value quiet4_58271 = get(get(self, NM(1373), SITE(81493)), NM(2183), SITE(81494));
(void)({ const double t121295 = 1000000000000.0; set(get(self, NM(1373), SITE(81495)), NM(2183), Value(t121295), SITE(81496)); t121295; });
{ double t_58276 = 8.0;
for (; (t_58276 > 0.000001); (void)(t_58276 = (t_58276 - 0.05))) {
(void)({ const Value t121297 = self; ({ const Value t121298[] = {Value(0.05), Value((num(s2_58253) - (num(v_58254) * Jmax(0.0, (t_58276 - 0.05))))), v_58254, here3_58263, Value(moto2_58264), Value(0.0), R5_58258, Value(back5_58259), st4_58252, Value(true)}; invoke(t121297, NM(2480), SITE(81497), t121298, uint32_t(10)); }); });
} }
(void)({ const Value t121299 = quiet4_58271; set(get(self, NM(1373), SITE(81498)), NM(2183), t121299, SITE(81499)); t121299; });
(void)({ Value t121301 = get(self, NM(1376), SITE(81502)); ({ const double t121300 = Jmin(num(calm2_58270), num(lengthOf(get(self, NM(1376), SITE(81500)), SITE(81501)))); set(t121301, NM(55), Value(t121300), SITE(81503)); t121300; }); });
}
}
if ((dt_58260 > 0.0)) {
(void)({ const Value t121309 = ({ Value t121308 = ({ const Value t121302 = get(self, NM(1092), SITE(81504)); truthy(t121302) ? t121302 : Value(0.0); }); add(t121308, Value(({ double t121307 = ({ Value t121306 = ({ const Value t121303[] = {Value(({ double t121304 = (num(v_58254) - num(get(self, NM(702), SITE(81505)))); (t121304 / dt_58260); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_256, undefined, t121303, uint32_t(3)); }); (num(t121306) - num(({ const Value t121305 = get(self, NM(1092), SITE(81506)); truthy(t121305) ? t121305 : Value(0.0); }))); }); (t121307 * Jmin(1.0, (dt_58260 * 4.0))); }))); }); set(self, NM(1092), t121309, SITE(81507)); t121309; });
}
{ double left_58277 = Jmin(dt_58260, 1.0);
for (; (left_58277 > 0.0); (void)(left_58277 = (left_58277 - 0.05))) {
(void)({ const Value t121311 = self; ({ const Value t121312[] = {Value(Jmin(0.05, left_58277)), Value((num(s2_58253) - (num(v_58254) * Jmax(0.0, (left_58277 - 0.05))))), v_58254, here3_58263, Value(moto2_58264), Value(flow2_58266), R5_58258, Value(back5_58259), st4_58252}; invoke(t121311, NM(2480), SITE(81508), t121312, uint32_t(9)); }); });
} }
(void)({ const Value t121313 = get(self, NM(1958), SITE(81509)); ({ const Value t121314[] = {Value(Jmin(dt_58260, 1.0)), s2_58253, v_58254, R5_58258, Value(back5_58259)}; invoke(t121313, NM(429), SITE(81510), t121314, uint32_t(5)); }); });
(void)({ const Value t121315 = s2_58253; set(self, NM(78), t121315, SITE(81511)); t121315; });
(void)({ const Value t121316 = v_58254; set(self, NM(194), t121316, SITE(81512)); t121316; });
(void)({ const Value t121317 = v_58254; set(self, NM(702), t121317, SITE(81513)); t121317; });
(void)({ const Value t121318 = get(self, NM(768), SITE(81514)); ({ const Value t121319[] = {st4_58252}; invoke(t121318, NM(2049), SITE(81515), t121319, uint32_t(1)); }); });
return self;
}
// wait 33108
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value t_58604 = c[0]; 
return made(SHAPE(1441), {Value((0.03 * num(({ const Value t122559[] = {Value((num(t_58604) * 0.5))}; call(G.sin2_1211, undefined, t122559, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122560[] = {Value((num(t_58604) * 0.35))}; call(G.sin2_1211, undefined, t122560, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1225, Value((0.12 * num(({ const Value t122561[] = {Value((num(t_58604) * 0.4))}; call(G.sin2_1211, undefined, t122561, uint32_t(1)); }))))});
}
// gun 33313
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value t_58742 = c[0]; 
return made(SHAPE(1451), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t122806[] = {Value((num(t_58742) * 60.0))}; call(G.sin2_1211, undefined, t122806, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t122807[] = {Value((num(t_58742) * 70.0))}; call(G.sin2_1211, undefined, t122807, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// bend 34395
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_58814 = c[0]; Value ay2_58815 = c[1]; Value bx3_58816 = c[2]; Value by3_58817 = c[3]; Value la_58818 = c[4]; Value lb_58819 = c[5]; Value sg_58820 = c[6]; 
double dx_58821 = (num(bx3_58816) - num(ax2_58814)); double dy_58822 = (num(by3_58817) - num(ay2_58815)); Value d_58823 = ({ const Value t122942 = ({ const Value t122941[] = {Value(dx_58821), Value(dy_58822)}; call(G.hypot3_1240, undefined, t122941, uint32_t(2)); }); truthy(t122942) ? t122942 : Value(0.000001); });
double m3_58824 = (num(add(la_58818, lb_58819)) * 0.9995);
if (less(d_58823, Value(m3_58824), 1)) {
(void)(d_58823 = Value(m3_58824));
}
Value a2_58825 = ({ const Value t122943[] = {Value(({ double t122947 = ({ double t122946 = ({ double t122944 = (num(la_58818) * num(la_58818)); (t122944 - (num(lb_58819) * num(lb_58819))); }); (t122946 + ({ Value t122945 = d_58823; (num(t122945) * num(d_58823)); })); }); (t122947 / (2.0 * num(d_58823))); })), Value((-num(la_58818))), la_58818}; call(G.clamp4_256, undefined, t122943, uint32_t(3)); }); Value h4_58826 = ({ const Value t122948[] = {({ const Value t122949[] = {Value(0.0), Value(({ double t122950 = (num(la_58818) * num(la_58818)); (t122950 - (num(a2_58825) * num(a2_58825))); }))}; call(G.max3_1236, undefined, t122949, uint32_t(2)); })}; call(G.sqrt3_1238, undefined, t122948, uint32_t(1)); }); Value l_58827 = ({ const Value t122952 = ({ const Value t122951[] = {Value(dx_58821), Value(dy_58822)}; call(G.hypot3_1240, undefined, t122951, uint32_t(2)); }); truthy(t122952) ? t122952 : Value(0.000001); });
(void)(dx_58821 = (dx_58821 / num(l_58827)));
(void)(dy_58822 = (dy_58822 / num(l_58827)));
return listed({Value(({ Value t122953 = add(ax2_58814, Value((dx_58821 * num(a2_58825)))); (num(t122953) - ((dy_58822 * num(h4_58826)) * num(sg_58820))); })), ({ Value t122954 = add(ay2_58815, Value((dy_58822 * num(a2_58825)))); add(t122954, Value(((dx_58821 * num(h4_58826)) * num(sg_58820)))); })});
}
// paved 37341
Value w9029(const Call& c) { (void)c;     Value q2_59043 = c[0]; Value side7_59044 = c[1]; 
return (less(side7_59044, Value(0.0), 0) ? get(q2_59043, NM(368), SITE(83328)) : get(q2_59043, NM(1347), SITE(83329)));
}
// h4 37540
Value f9064(double e_59209, double i_59210, Value w_59206, Value side7_59204, Value town2_59205, Value n3_59203) { Globals& G = *now_; if (missing(i_59210)) i_59210 = 0.0; 
return ({ const Value t123659[] = {get(w_59206, NM(144), SITE(83590)), Value(({ double t123660 = ((1300.0 + e_59209) + (less(side7_59204, Value(0.0), 1) ? 40.0 : 0.0)); (t123660 + (truthy(town2_59205) ? 80.0 : 0.0)); })), n3_59203, Value(i_59210)}; call(G.hash_260, undefined, t123659, uint32_t(4)); });
}
// sit 37978
static Sleeper g9128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59396 = c[0]; Value secs2_59397 = c[1]; 
Value S37_59398 = get(a2_59396, NM(769), SITE(83959)); Value p_59399 = get(self, NM(259), SITE(83960));
if (looseEqual(get(p_59399, NM(566), SITE(83961)), null)) {
co_return Value(false);
}
Value n3_59400 = ({ const Value t124088 = get(self, NM(1103), SITE(83962)); ({ const Value t124089[] = {null}; invoke(t124088, NM(388), SITE(83963), t124089, uint32_t(1)); }); });
if (less(n3_59400, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t124090 = a2_59396; put(get(self, NM(1103), SITE(83964)), n3_59400, t124090); t124090; });
(void)(co_await Each{({ const Value t124091 = a2_59396; ({ const Value t124092[] = {({ Value t124093 = get(p_59399, NM(566), SITE(83965)); add(t124093, Value((truthy(n3_59400) ? 0.62 : (-0.62)))); }), add(get(G.IN_1416, NM(392), SITE(83966)), Value(0.3)), made(SHAPE(1498), {Value(true)})}; invoke(t124091, NM(1065), SITE(83967), t124092, uint32_t(3)); }); })});
(void)({ const double t124094 = (truthy(n3_59400) ? (-1.0) : 1.0); set(a2_59396, NM(152), Value(t124094), SITE(83968)); t124094; });
(void)({ const Value t124096 = ({ const Value t124095 = TX(1214); set(a2_59396, NM(151), t124095, SITE(83969)); t124095; }); set(a2_59396, NM(492), t124096, SITE(83970)); t124096; });
Value T5_59401 = add(get(S37_59398, NM(160), SITE(83971)), secs2_59397);
while ((less(get(S37_59398, NM(160), SITE(83972)), T5_59401, 0) && !truthy(get(self, NM(2902), SITE(83973))))) {
{
Value two8_59402 = ({ const Value t124097 = get(self, NM(1103), SITE(83974)); ({ const Value t124098[] = {global(NM(536), SITE(83975))}; invoke(t124097, NM(336), SITE(83976), t124098, uint32_t(1)); }); }); Value k_59403 = (truthy(({ const Value t124103 = two8_59402; !truthy(t124103) ? t124103 : ({ const Value t124101 = S37_59398; ({ const Value t124102[] = {Value(0.6)}; invoke(t124101, NM(259), SITE(83978), t124102, uint32_t(1)); }); }); })) ? TX(1359) : ({ const Value t124099 = S37_59398; ({ const Value t124100[] = {TX(1358), TX(1514), TX(1214), TX(1358), TX(86), TX(1033)}; invoke(t124099, NM(1066), SITE(83977), t124100, uint32_t(6)); }); }));
if ((equal(k_59403, TX(86)) || equal(k_59403, TX(1033)))) {
(void)(co_await Each{({ const Value t124104 = a2_59396; ({ const Value t124105[] = {TX(1214), ({ const Value t124106 = S37_59398; ({ const Value t124107[] = {Value(5.0), Value(12.0)}; invoke(t124106, NM(153), SITE(83979), t124107, uint32_t(2)); }); }), made(SHAPE(140), {k_59403})}; invoke(t124104, NM(1069), SITE(83980), t124105, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t124108 = a2_59396; ({ const Value t124109[] = {k_59403, ({ const Value t124110 = S37_59398; ({ const Value t124111[] = {Value(4.0), Value(11.0)}; invoke(t124110, NM(153), SITE(83981), t124111, uint32_t(2)); }); }), made(SHAPE(140), {(equal(k_59403, TX(1358)) ? TX(966) : (equal(k_59403, TX(1514)) ? TX(1017) : ({ 0.0; undefined; })))})}; invoke(t124108, NM(1069), SITE(83982), t124109, uint32_t(3)); }); })});
}
}
}
(void)({ const double t124112 = 0.0; set(a2_59396, NM(492), Value(t124112), SITE(83983)); t124112; });
(void)({ const Value t124113 = TX(88); set(a2_59396, NM(151), t124113, SITE(83984)); t124113; });
(void)({ const Value t124114 = null; put(get(self, NM(1103), SITE(83985)), n3_59400, t124114); t124114; });
co_return Value(true);
}
Value w9128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40076
Value w9270(const Call& c) { (void)c;   const Value S37_60056 = c.fn->held_()[0]; const Value s2_60058 = c.fn->held_()[1]; const Value scared_60064 = c.fn->held_()[2]; const Value v_60062 = c.fn->held_()[3];  Value c2_60073 = c[0]; Value i_60074 = c[1]; 
return ({ const Value t126399 = Value(function(w9271, "", 0, {S37_60056, i_60074, c2_60073, s2_60058, scared_60064, v_60062}, 0)); call(t126399, undefined, nullptr, uint32_t(0)); });
}
// heard 44785
bool f9373(Value S37_60355) { 
return less(get(get(S37_60355, NM(581), SITE(86960)), NM(1091), SITE(86961)), Value(0.5), 1);
}
// function 45175
static Sleeper g9418(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60481 = c[0]; 
Value a2_60482 = ({ const Value t129028 = S37_60481; ({ const Value t129029[] = {TX(1025), ({ const Value t129030 = S37_60481; ({ const Value t129031[] = {TX(13), TX(9)}; invoke(t129030, NM(1066), SITE(87515), t129031, uint32_t(2)); }); })}; invoke(t129028, NM(1067), SITE(87516), t129029, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t129032 = a2_60482; ({ const Value t129033[] = {Value((num(get(get(S37_60481, NM(1074), SITE(87517)), NM(1008), SITE(87518))) - 1.4)), get(G.Z_1512, NM(372), SITE(87519)), made(SHAPE(240), {Value(true)})}; invoke(t129032, NM(1065), SITE(87520), t129033, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129034 = a2_60482; ({ const Value t129035[] = {TX(1048), ({ const Value t129036 = S37_60481; ({ const Value t129037[] = {Value(2.0), Value(5.0)}; invoke(t129036, NM(153), SITE(87521), t129037, uint32_t(2)); }); })}; invoke(t129034, NM(1069), SITE(87522), t129035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129038 = a2_60482; ({ const Value t129039[] = {({ const Value t129040 = S37_60481; ({ const Value t129041[] = {Value(18.0), Value(40.0)}; invoke(t129040, NM(153), SITE(87523), t129041, uint32_t(2)); }); }), made(SHAPE(1514), {Value(true), Value(true)})}; invoke(t129038, NM(393), SITE(87524), t129039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129042 = a2_60482; ({ const Value t129043[] = {TX(1072), Value(3.0)}; invoke(t129042, NM(1069), SITE(87525), t129043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129044 = a2_60482; ({ const Value t129045[] = {TX(87), Value(1.0)}; invoke(t129044, NM(1069), SITE(87526), t129045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129046 = a2_60482; ({ const Value t129047[] = {Value(0.0), made(SHAPE(229), {Value(1.0)})}; invoke(t129046, NM(585), SITE(87527), t129047, uint32_t(2)); }); })});
co_return undefined;
}
Value w9418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 45876
Value w9429(const Call& c) { (void)c;     Value s2_60525 = c[0]; 
return ({ const Value t129122 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t129123[] = {Value(function(w9430, "", 1, {s2_60525}, 2))}; invoke(t129122, NM(16), SITE(87588), t129123, uint32_t(1)); }); });
}
// X 46990
Value f9596(Value v_61078, Value x_61070, Value m3_61072, Value d_61075) { 
return add(x_61070, Value(((num(v_61078) * num(m3_61072)) * num(d_61075))));
}
Value w9596(const Call& c) { (void)c; const Value x_61070 = c.fn->held_()[0]; const Value m3_61072 = c.fn->held_()[1]; const Value d_61075 = c.fn->held_()[2]; return Value(f9596(c[0], x_61070, m3_61072, d_61075)); }
// foldtable 47141
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_61229 = c[0]; Value a2_61230 = c[1]; Value x_61231 = c[2]; Value y_61232 = c[3]; Value m3_61233 = c[4]; Value t_61234 = c[5]; Value line9_61235 = c[6]; 
Value P16_61236 = ({ const Value t131048[] = {K_61229, a2_61230, x_61231, y_61232, m3_61233, line9_61235}; call(G.pen2_1573, undefined, t131048, uint32_t(6)); });
(void)({ const Value t131049 = P16_61236; ({ const Value t131050[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t131051[] = {TX(7070)}; call(t_61234, undefined, t131051, uint32_t(1)); })}; invoke(t131049, NM(84), SITE(89259), t131050, uint32_t(5)); }); });
(void)({ const Value t131052 = P16_61236; ({ const Value t131053[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131054[] = {TX(742)}; call(t_61234, undefined, t131054, uint32_t(1)); })}; invoke(t131052, NM(49), SITE(89260), t131053, uint32_t(2)); }); });
(void)({ const Value t131055 = P16_61236; ({ const Value t131056[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t131057[] = {TX(742)}; call(t_61234, undefined, t131057, uint32_t(1)); })}; invoke(t131055, NM(49), SITE(89261), t131056, uint32_t(2)); }); });
for (Walk t131058(listed({listed({Value((-0.3)), TX(7068), Value(0.07)}), listed({Value((-0.08)), TX(778), Value(0.12)}), listed({Value(0.16), TX(107), Value(0.16)})})); t131058.next();) { const Value t131059 = listOf(t131058.now()); Value u_61237 = element(t131059, 0.0); Value q2_61238 = element(t131059, 1.0); Value h4_61239 = element(t131059, 2.0);
(void)({ const Value t131060 = P16_61236; ({ const Value t131061[] = {u_61237, Value(0.7), Value(0.11), h4_61239, ({ const Value t131062[] = {q2_61238}; call(t_61234, undefined, t131062, uint32_t(1)); })}; invoke(t131060, NM(84), SITE(89262), t131061, uint32_t(5)); }); });
}
return undefined;
}
// function 48637
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61798 = num(c.fn->held_()[0]);  Value q3_61803 = c[0]; 
return Value((((!equal(get(q3_61803, NM(57), SITE(90099)), TX(222)) && !equal(get(q3_61803, NM(57), SITE(90100)), TX(246))) && !equal(get(q3_61803, NM(57), SITE(90101)), TX(226))) || (equal(get(q3_61803, NM(57), SITE(90102)), TX(246)) && (std::fabs(({ double t132307 = (num(get(q3_61803, NM(78), SITE(90103))) - s2_61798); (t132307 + G.SIGN2_1601); })) < 40.0))));
}
// robot 49066
Value w9787(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1837;
}
// function 49435
Value w9872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_62056 = num(c.fn->held_()[0]); const Value on13_62082 = c.fn->held_()[1]; const Value free4_62064 = c.fn->held_()[2]; const Value N8_62057 = c.fn->held_()[3]; const Value near13_62065 = c.fn->held_()[4]; const Value far7_62066 = c.fn->held_()[5]; const Value pit3_62071 = c.fn->held_()[6];  Value h4_62241 = c[0]; 
double X_62242 = (S03_62056 + ({ Value t133193 = ({ const Value t133192[] = {Value(0.0)}; call(h4_62241, undefined, t133192, uint32_t(1)); }); (num(t133193) * G.CELL7_1613); })); double l_62243 = (2.5 + (9.0 * Jpow(num(({ const Value t133194[] = {Value(1.0)}; call(h4_62241, undefined, t133194, uint32_t(1)); })), 1.5))); double side7_62244 = (less(({ const Value t133195[] = {Value(2.0)}; call(h4_62241, undefined, t133195, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_62245 = (0.24 + (0.42 * num(({ const Value t133196[] = {Value(3.0)}; call(h4_62241, undefined, t133196, uint32_t(1)); }))));
if (truthy(({ const Value t133199 = f9859(Value(X_62242), Value((X_62242 + l_62243)), free4_62064, N8_62057); !truthy(t133199) ? t133199 : Value(!truthy(({ const Value t133197 = self; ({ const Value t133198[] = {Value(X_62242), Value((X_62242 + l_62243)), Value(side7_62244)}; invoke(t133197, NM(120), SITE(90688), t133198, uint32_t(3)); }); }))); }))) {
(void)f9857(0.0, X_62242, l_62243, d_62245, side7_62244, h4_62241, made(SHAPE(1581), {Value(0.07), Value(1.0)}), near13_62065, far7_62066, pit3_62071);
}
return undefined;
}
// function 50125
Value w9948(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62803 = c.fn->held_()[0]; const Value ph_62801 = c.fn->held_()[1]; const double d_62805 = num(c.fn->held_()[2]);  Value x_62809 = c[0]; Value y_62810 = c[1]; 
double a2_62811 = 0.0;
Value m3_62812 = ({ const Value t134026[] = {({ double t134027 = (num(x_62809) * 0.8); add(Value(t134027), element(element(l_62803, 0.0), 5.0)); }), Value(({ double t134028 = (num(y_62810) * 0.8); (t134028 + (num(ph_62801) * 0.012)); }))}; call(G.fb_1651, undefined, t134026, uint32_t(2)); }); Value m22_62813 = ({ const Value t134029[] = {Value((num(x_62809) * 1.9)), ({ double t134030 = (num(y_62810) * 1.9); add(Value(t134030), element(element(l_62803, 0.0), 5.0)); })}; call(G.fb_1651, undefined, t134029, uint32_t(2)); });
for (Walk t134031(l_62803); t134031.next();) { const Value t134032 = listOf(t134031.now()); Value hx7_62814 = element(t134032, 0.0); Value hy2_62815 = element(t134032, 1.0); Value L3_62816 = element(t134032, 2.0); Value drop4_62817 = element(t134032, 3.0); Value w_62818 = element(t134032, 4.0); Value s2_62819 = element(t134032, 5.0); Value k_62820 = element(t134032, 6.0);
{
double t_62821 = (((num(x_62809) - num(hx7_62814)) * d_62805) / num(L3_62816));
if (((t_62821 < (-0.16)) || (t_62821 > 1.05))) {
continue;
}
double p_62822 = Jmax(0.0, t_62821); double yc_62823 = ({ double t134033 = (num(hy2_62815) - ((num(drop4_62817) * (1.0 - std::exp(((-1.7) * p_62822)))) / 0.82)); (t134033 + ((t_62821 < 0.1) ? (((((0.5 * (0.1 - t_62821)) * (0.1 - t_62821)) * 8.0) * num(w_62818)) * 6.0) : 0.0)); }); double W_2_62824 = (num(w_62818) * ((1.0 - (0.1 * p_62822)) + ((0.9 * p_62822) * p_62822))); double v_62825 = (({ double t134034 = (num(y_62810) - yc_62823); (t134034 + (0.03 * num(m3_62812))); }) / W_2_62824);
if (((v_62825 < (-2.6)) || (v_62825 > 3.4))) {
continue;
}
Value th2_62826 = ({ const Value t134035[] = {add(Value((t_62821 * 0.13)), s2_62819), Value((({ double t134036 = ((v_62825 * 0.17) + (0.05 * num(m22_62813))); (t134036 + (num(s2_62819) * 0.713)); }) + 0.31))}; call(G.fb_1651, undefined, t134035, uint32_t(2)); }); double tuft3_62827 = std::exp((-Jpow(((t_62821 - 0.02) / 0.11), 2.0))); Value up6_62828 = ((v_62825 > 0.0) ? ({ const Value t134037[] = {Value(0.85), Value(0.3), Value(tuft3_62827)}; call(G.mix3_257, undefined, t134037, uint32_t(3)); }) : Value(1.5)); double e_62829 = ({ double t134041 = ({ double t134039 = std::exp((((-v_62825) * v_62825) * num(up6_62828))); (t134039 * num(({ const Value t134038[] = {Value(t_62821), Value((-0.16)), Value(0.03)}; call(G.ease_259, undefined, t134038, uint32_t(3)); }))); }); (t134041 * (1.0 - num(({ const Value t134040[] = {Value((t_62821 + (0.2 * num(m3_62812)))), Value(0.42), Value(1.02)}; call(G.ease_259, undefined, t134040, uint32_t(3)); })))); });
(void)(a2_62811 = ({ double t134045 = a2_62811; (t134045 + ({ double t134044 = (num(k_62820) * e_62829); (t134044 * num(({ const Value t134042[] = {Value(({ double t134043 = (0.4 + (1.25 * num(th2_62826))); (t134043 + ((1.1 * tuft3_62827) * num(add(Value(0.7), m22_62813)))); }))}; call(G.clamp4_256, undefined, t134042, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1653 = Value((1.0 - std::exp(((-1.6) * a2_62811)))));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.2 * (1.0 - num(G.A_1653)))));
return undefined;
}
// blend_ 50876
Value w9994(const Call& c) { (void)c;   const Value world_63122 = c.fn->held_()[0]; const Value s2_63123 = c.fn->held_()[1];  Value k_63131 = c[0]; 
return ({ const Value t134461 = world_63122; ({ const Value t134462[] = {s2_63123, Value(function(w9995, "", 1, {k_63131}, 2))}; invoke(t134461, NM(334), SITE(90996), t134462, uint32_t(2)); }); });
}
// function 51655
Value w10026(const Call& c) { (void)c;     Value e_63296 = c[0]; 
return Value(less(element(e_63296, 1.0), Value(0.0), 1));
}
// h4 52025
Value w10048(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_63433 = c.fn->held_()[0];  Value n3_63457 = c[0]; 
return ({ const Value t135710[] = {get(self, NM(144), SITE(92218)), n3_63457, i_63433}; call(G.hash_260, undefined, t135710, uint32_t(3)); });
}
// P22 54217
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value d_64858 = c[0]; 
Value q2_64859 = ({ const Value t138888 = G.paths_1781; ({ const Value t138889[] = {d_64858}; invoke(t138888, NM(203), SITE(94827), t138889, uint32_t(1)); }); });
if (!truthy(q2_64859)) {
(void)({ const Value t138890 = G.paths_1781; ({ const Value t138891[] = {d_64858, (q2_64859 = ({ const Value t138892[] = {d_64858}; construct(global(NM(402), SITE(94828)), t138892, uint32_t(1)); }))}; invoke(t138890, NM(206), SITE(94829), t138891, uint32_t(2)); }); });
}
return q2_64859;
}
// constructor 54225
Value w10219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_64861 = c[0]; Value k_64862 = c[1]; 
(void)({ const Value t138893 = x_64861; set(self, NM(7), t138893, SITE(94830)); t138893; });
(void)({ const Value t138894 = k_64862; set(self, NM(87), t138894, SITE(94831)); t138894; });
(void)({ const bool t138895 = less(k_64862, Value(74.0), 1); set(self, NM(983), Value(t138895), SITE(94832)); t138895; });
return self;
}
// function 54731
Value w10274(const Call& c) { Globals& G = *now_; (void)c;   const double L3_65093 = num(c.fn->held_()[0]); const Value n3_65090 = c.fn->held_()[1];  Value p2_65094 = c[0]; 
return ({ const Value t139472[] = {p2_65094, Value(L3_65093), (equal(n3_65090, Value(10.0)) ? TX(4161) : TX(4128))}; call(G.spanner_1817, undefined, t139472, uint32_t(3)); });
}
// plant2 54971
Value w10306(const Call& c) { (void)c;     Value p_65206 = c[0]; Value t139849 = c[1]; if (t139849.undef()) t139849 = Value(object()); Value s2_65207 = t139849; 
Value g_65208 = ({ const Value t139850 = get(s2_65207, NM(2335), SITE(95388)); !t139850.none() ? t139850 : Value(0.5); }); double n3_65209 = (4.0 + Jround((6.0 * num(g_65208))));
(void)({ const Value t139851 = p_65206; ({ const Value t139852[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139851, NM(346), SITE(95389), t139852, uint32_t(3)); }); });
(void)({ const Value t139853 = p_65206; ({ const Value t139854[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7301)}; invoke(t139853, NM(259), SITE(95390), t139854, uint32_t(2)); }); });
{ double i_65210 = 0.0;
for (; (i_65210 < n3_65209); (i_65210 = (i_65210 + 1.0))) {
{
double a2_65211 = (((i_65210 / (n3_65209 - 1.0)) - 0.5) * 2.1); double L3_65212 = ({ double t139856 = ((0.35 + (0.55 * num(g_65208))) * (1.0 - (0.25 * std::fabs(a2_65211)))); (t139856 + (0.05 * Jmod(i_65210, 3.0))); }); double sw_65213 = (std::sin(({ double t139858 = (num(({ const Value t139857 = get(s2_65207, NM(160), SITE(95391)); truthy(t139857) ? t139857 : Value(0.0); })) * 0.9); (t139858 + i_65210); })) * 0.01); double x_65214 = ((std::sin(a2_65211) * L3_65212) + sw_65213); double y_65215 = (0.25 + (std::cos(a2_65211) * L3_65212));
(void)({ const Value t139859 = p_65206; ({ const Value t139860[] = {glue({TX(7302), ({ const Value t139861 = Value((x_65214 * 0.35)); ({ const Value t139862[] = {Value(3.0)}; invoke(t139861, NM(201), SITE(95392), t139862, uint32_t(1)); }); }), TX(249), ({ const Value t139863 = Value((y_65215 * 0.9)); ({ const Value t139864[] = {Value(3.0)}; invoke(t139863, NM(201), SITE(95393), t139864, uint32_t(1)); }); }), TX(249), ({ const Value t139865 = Value(x_65214); ({ const Value t139866[] = {Value(3.0)}; invoke(t139865, NM(201), SITE(95394), t139866, uint32_t(1)); }); }), TX(249), ({ const Value t139867 = Value(y_65215); ({ const Value t139868[] = {Value(3.0)}; invoke(t139867, NM(201), SITE(95395), t139868, uint32_t(1)); }); }), TX(479), ({ const Value t139869 = Value((x_65214 * 0.7)); ({ const Value t139870[] = {Value(3.0)}; invoke(t139869, NM(201), SITE(95396), t139870, uint32_t(1)); }); }), TX(249), ({ const Value t139871 = Value((y_65215 * 0.62)); ({ const Value t139872[] = {Value(3.0)}; invoke(t139871, NM(201), SITE(95397), t139872, uint32_t(1)); }); }), TX(7303)}), (truthy(double(i32(i_65210) & i32(1.0))) ? TX(7304) : TX(7305)), TX(7306), Value(0.006)}; invoke(t139859, NM(253), SITE(95398), t139860, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 55435
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value m3_65400 = c[0]; 
(void)(G.W3_1872 = m3_65400);
return m3_65400;
}
// constructor 55895
Value w10389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140311 = Value(array()); set(self, NM(210), t140311, SITE(95636)); t140311; });
(void)({ const Value t140312 = null; set(self, NM(160), t140312, SITE(95637)); t140312; });
(void)({ const Value t140313 = construct(global(NM(428), SITE(95638)), nullptr, uint32_t(0)); set(self, NM(2822), t140313, SITE(95639)); t140313; });
(void)({ const double t140314 = 0.0; set(self, NM(153), Value(t140314), SITE(95640)); t140314; });
(void)({ const Value t140316 = ({ const Value t140315[] = {Value(5370791.0)}; call(G.dice4_1887, undefined, t140315, uint32_t(1)); }); set(self, NM(1308), t140316, SITE(95641)); t140316; });
return self;
}
// alive 57332
Value w10461(const Call& c) { (void)c;     Value K_65805 = c[0]; Value P16_65806 = c[1]; Value f3_65807 = c[2]; 
if (truthy(get(K_65805, NM(535), SITE(96079)))) {
(void)({ const Value t141010 = get(K_65805, NM(535), SITE(96080)); ({ const Value t141011[] = {f3_65807}; invoke(t141010, NM(2), SITE(96081), t141011, uint32_t(1)); }); });
} else {
(void)({ const Value t141012[] = {K_65805, P16_65806}; call(f3_65807, undefined, t141012, uint32_t(2)); });
}
return undefined;
}
// crown 58012
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66119 = c[0]; Value w_66120 = c[1]; Value lo_66121 = c[2]; 
Value l_66122 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66121, Value(0.08))})}); Value cy_66123 = add(lo_66121, Value(((1.0 - num(lo_66121)) * 0.46))); double ry_66124 = ((1.0 - num(lo_66121)) * 0.54); double nb_66125 = (6.0 + Jmod(num(s2_66119), 3.0)); Value B13_66126 = Value(array());
{ double i_66127 = 0.0;
for (; (i_66127 < nb_66125); (i_66127 = (i_66127 + 1.0))) {
{
double a2_66128 = (({ double t141741 = G.TAU34_1978; (t141741 * ({ double t141740 = i_66127; (t141740 + (0.6 * num(({ const Value t141739[] = {s2_66119, Value(i_66127)}; call(G.hash_260, undefined, t141739, uint32_t(2)); })))); })); }) / nb_66125); double d_66129 = (0.42 + (0.16 * num(({ const Value t141742[] = {s2_66119, Value(i_66127), Value(2.0)}; call(G.hash_260, undefined, t141742, uint32_t(3)); }))));
(void)({ const Value t141743 = B13_66126; ({ const Value t141744[] = {listed({Value((std::cos(a2_66128) * d_66129)), Value(((std::sin(a2_66128) * d_66129) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t141745[] = {s2_66119, Value(i_66127), Value(3.0)}; call(G.hash_260, undefined, t141745, uint32_t(3)); })))))})}; invoke(t141743, NM(2), SITE(96616), t141744, uint32_t(1)); }); });
}
} }
{ double i_66130 = 0.0;
for (; (i_66130 <= 30.0); (i_66130 = (i_66130 + 1.0))) {
{
double a2_66131 = ((((-M_PI) / 2.0) - 0.16) - (({ double t141747 = (G.TAU34_1978 - 0.32); (t141747 * i_66130); }) / 30.0)); double u_66132 = std::cos(a2_66131); double v_66133 = std::sin(a2_66131);
double r_66134 = 0.5;
for (Walk t141748(B13_66126); t141748.next();) { const Value t141749 = listOf(t141748.now()); Value x_66135 = element(t141749, 0.0); Value y_66136 = element(t141749, 1.0); Value q2_66137 = element(t141749, 2.0);
{
double p_66138 = ({ double t141750 = (num(x_66135) * u_66132); (t141750 + (num(y_66136) * v_66133)); }); double e_66139 = ({ double t141752 = (num(q2_66137) * num(q2_66137)); (t141752 - (({ double t141751 = (num(x_66135) * num(x_66135)); (t141751 + (num(y_66136) * num(y_66136))); }) - (p_66138 * p_66138))); });
if ((e_66139 > 0.0)) {
(void)(r_66134 = Jmax(r_66134, (p_66138 + std::sqrt(e_66139))));
}
}
}
(void)({ const Value t141753 = l_66122; ({ const Value t141754[] = {listed({Value((({ double t141755 = (u_66132 * num(w_66120)); (t141755 * r_66134); }) * 1.05)), add(cy_66123, Value((((v_66133 * ry_66124) * r_66134) * ((v_66133 < 0.0) ? 0.86 : 1.0))))})}; invoke(t141753, NM(2), SITE(96617), t141754, uint32_t(1)); }); });
}
} }
(void)({ const Value t141756 = l_66122; ({ const Value t141757[] = {listed({Value(0.02), add(lo_66121, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t141756, NM(2), SITE(96618), t141757, uint32_t(3)); }); });
(void)({ const Value t141758 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66121, Value(0.05))}), listed({Value(0.02), add(lo_66121, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_66122, NM(236), t141758, SITE(96619)); t141758; });
return l_66122;
}
// arm3 58148
Value f10521(double x_66238, double y_66239, double a2_66240, double len2_66241, double deep4_66242, Value l_66234, Value wide4_66233, Value s2_66232, Box* n3_66235) { Globals& G = *now_; 
double x12_66243 = (x_66238 + (std::sin(a2_66240) * len2_66241)); double y12_66244 = (y_66239 + (std::cos(a2_66240) * len2_66241));
(void)({ const Value t141881 = l_66234; ({ const Value t141882[] = {listed({Value(x_66238), Value(y_66239), Value(x12_66243), Value(y12_66244), Value(deep4_66242)})}; invoke(t141881, NM(2), SITE(96665), t141882, uint32_t(1)); }); });
if (!truthy(deep4_66242)) {
return undefined;
}
double k_66245 = ((deep4_66242 > 2.0) ? 3.0 : 2.0);
{ double i_66246 = 0.0;
for (; (i_66246 < k_66245); (i_66246 = (i_66246 + 1.0))) {
(void)({ double t141889 = ({ double t141887 = ((a2_66240 * 0.8) + ({ double t141885 = ((i_66246 - ((k_66245 - 1.0) / 2.0)) * num(wide4_66233)); (t141885 * (1.1 + (0.5 * num(({ const Value t141884[] = {s2_66232, (n3_66235->v = Value((num(n3_66235->v) + 1.0)))}; call(G.hash_260, undefined, t141884, uint32_t(2)); }))))); })); (t141887 + ((num(({ const Value t141886[] = {s2_66232, (n3_66235->v = Value((num(n3_66235->v) + 1.0)))}; call(G.hash_260, undefined, t141886, uint32_t(2)); })) - 0.5) * 0.2)); }); f10521(x12_66243, y12_66244, t141889, (len2_66241 * (0.62 + (0.2 * num(({ const Value t141888[] = {s2_66232, (n3_66235->v = Value((num(n3_66235->v) + 1.0)))}; call(G.hash_260, undefined, t141888, uint32_t(2)); }))))), (deep4_66242 - 1.0), l_66234, wide4_66233, s2_66232, n3_66235); });
} }
return undefined;
}
// bighotel 63696
Value w10605(const Call& c) { (void)c;     Value K_66849 = c[0]; Value i_66850 = c[1]; Value T5_66851 = c[2]; 
Value P16_66852 = f140(K_66849, T5_66851, made(SHAPE(1297), {Value(1.0)})); Value wood4_66853 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_66854 = 2.0;
{ double e_66855 = 0.0;
for (; (e_66855 < n3_66854); (e_66855 = (e_66855 + 1.0))) {
{
double a2_66856 = (truthy(e_66855) ? 1.0 : (-30.0)); double w_66857 = (truthy(e_66855) ? 22.0 : 28.0); double f3_66858 = (truthy(e_66855) ? ({ double t143539 = (3.0 + double(i32((num(({ const Value t143535 = T5_66851; ({ const Value t143536[] = {Value(1.0), Value(0.0)}; invoke(t143535, NM(165), SITE(97640), t143536, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t143539 - (less(({ const Value t143537 = T5_66851; ({ const Value t143538[] = {Value(1.0), Value(0.0)}; invoke(t143537, NM(165), SITE(97641), t143538, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t143540 = T5_66851; ({ const Value t143541[] = {Value(1.0), Value(0.0)}; invoke(t143540, NM(165), SITE(97642), t143541, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_66859 = (3.6 + (f3_66858 * 3.0));
(void)({ const Value t143542 = P16_66852; ({ const Value t143543[] = {listed({listed({Value(a2_66856), Value((-0.4))}), listed({Value(a2_66856), Value(H6_66859)}), listed({Value((a2_66856 + (w_66857 / 2.0))), Value((H6_66859 + 6.4))}), listed({Value((a2_66856 + w_66857)), Value(H6_66859)}), listed({Value((a2_66856 + w_66857)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t143542, NM(280), SITE(97643), t143543, uint32_t(2)); }); });
(void)({ const Value t143544 = P16_66852; ({ const Value t143545[] = {listed({listed({Value(a2_66856), Value((H6_66859 - 5.0))}), listed({Value(a2_66856), Value(H6_66859)}), listed({Value((a2_66856 + (w_66857 / 2.0))), Value((H6_66859 + 6.4))}), listed({Value((a2_66856 + w_66857)), Value(H6_66859)}), listed({Value((a2_66856 + w_66857)), Value((H6_66859 - 5.0))})}), wood4_66853}; invoke(t143544, NM(280), SITE(97644), t143545, uint32_t(2)); }); });
{ double q2_66860 = 0.0;
for (; (q2_66860 < f3_66858); (q2_66860 = (q2_66860 + 1.0))) {
{
double b_66861 = (3.4 + (q2_66860 * 3.0));
(void)({ const Value t143547 = P16_66852; ({ const Value t143548[] = {Value((a2_66856 + 1.8)), Value((b_66861 + 0.9)), Value((truthy(e_66855) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_66855) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t143550 = ({ Value t143549 = get(i_66850, NM(144), SITE(97645)); add(t143549, Value((e_66855 * 9.0))); }); add(t143550, Value(q2_66860)); })}; invoke(t143547, NM(289), SITE(97646), t143548, uint32_t(9)); }); });
(void)({ const Value t143551 = P16_66852; ({ const Value t143552[] = {Value((a2_66856 - 0.4)), Value(b_66861), Value((w_66857 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t143551, NM(84), SITE(97647), t143552, uint32_t(5)); }); });
if ((less(get(K_66849, NM(363), SITE(97648)), Value(0.3), 0) && less(get(get(K_66849, NM(198), SITE(97649)), NM(298), SITE(97650)), Value(0.1), 1))) {
(void)({ const Value t143553 = P16_66852; ({ const Value t143554[] = {Value((a2_66856 - 0.2)), Value((b_66861 + 0.9)), Value((w_66857 + 0.4)), Value(0.3), (truthy(e_66855) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t143553, NM(84), SITE(97651), t143554, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143555 = P16_66852; ({ const Value t143556[] = {Value((a2_66856 + 1.4)), Value(0.5), Value((truthy(e_66855) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t143557 = get(i_66850, NM(144), SITE(97652)); add(t143557, Value(e_66855)); }), made(SHAPE(455), {Value(1.0)})}; invoke(t143555, NM(289), SITE(97653), t143556, uint32_t(10)); }); });
{
double d_66862 = (a2_66856 + (truthy(e_66855) ? 14.0 : 23.4));
(void)({ const Value t143558 = P16_66852; ({ const Value t143559[] = {Value(d_66862), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t143558, NM(84), SITE(97654), t143559, uint32_t(5)); }); });
(void)({ const Value t143560 = P16_66852; ({ const Value t143561[] = {Value((d_66862 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t143560, NM(84), SITE(97655), t143561, uint32_t(5)); }); });
}
(void)({ const Value t143562 = P16_66852; ({ const Value t143563[] = {listed({listed({Value((a2_66856 - 1.8)), Value((H6_66859 - 0.8))}), listed({Value((a2_66856 + (w_66857 / 2.0))), Value((H6_66859 + 6.6))}), listed({Value(((a2_66856 + w_66857) + 1.8)), Value((H6_66859 - 0.8))}), listed({Value(((a2_66856 + w_66857) + 1.8)), Value((H6_66859 - 0.1))}), listed({Value((a2_66856 + (w_66857 / 2.0))), Value((H6_66859 + 7.4))}), listed({Value((a2_66856 - 1.8)), Value((H6_66859 - 0.1))})}), ({ const Value t143564 = P16_66852; ({ const Value t143565[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t143564, NM(284), SITE(97656), t143565, uint32_t(1)); }); })}; invoke(t143562, NM(280), SITE(97657), t143563, uint32_t(2)); }); });
}
} }
return undefined;
}
// y 63845
Value w10634(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66972 = c.fn->held_()[0];  Value z_66976 = c[0]; 
double e_66977 = 0.0;
while ((({ double t143784 = e_66977; (t143784 < (num(lengthOf(l_66972, SITE(97814))) - 2.0)); }) && less(z_66976, element(element(l_66972, (e_66977 + 1.0)), 0.0), 1))) {
(e_66977 = (e_66977 + 1.0));
}
const Value t143785 = listOf(element(l_66972, e_66977)); Value a2_66978 = element(t143785, 0.0); Value p_66979 = element(t143785, 1.0); const Value t143786 = listOf(element(l_66972, (e_66977 + 1.0))); Value b_66980 = element(t143786, 0.0); Value q2_66981 = element(t143786, 1.0); Value u_66982 = ({ const Value t143787[] = {Value(({ double t143788 = (num(z_66976) - num(a2_66978)); (t143788 / (num(b_66980) - num(a2_66978))); }))}; call(G.clamp4_256, undefined, t143787, uint32_t(1)); });
return Value(({ Value t143792 = ({ const Value t143789[] = {p_66979, q2_66981, u_66982}; call(G.mix3_257, undefined, t143789, uint32_t(3)); }); (num(t143792) - ({ double t143791 = ({ double t143790 = (4.0 * num(u_66982)); (t143790 * (1.0 - num(u_66982))); }); (t143791 * Jmin(7.0, ((num(b_66980) - num(a2_66978)) * 0.02))); })); }));
}
// function 63937
Value w10644(const Call& c) { (void)c;   const Value s2_67034 = c.fn->held_()[0];  Value i_67035 = c[0]; 
return ({ const Value t143977[] = {({ const Value t143978 = s2_67034; ({ const Value t143979[] = {i_67035, add(i_67035, Value(2.0))}; invoke(t143978, NM(237), SITE(97926), t143979, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(97925)), undefined, t143977, uint32_t(2)); });
}
// sign3 64443
Value w10708(const Call& c) { (void)c;     Value K_67331 = c[0]; Value P16_67332 = c[1]; Value t_67333 = c[2]; Value w_67334 = c[3]; Value b_67335 = c[4]; Value t144640 = c[5]; if (t144640.undef()) t144640 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_67336 = t144640; 
const Value t144641 = K_67331; needObject(t144641); Value c2_67337 = get(t144641, NM(167), SITE(98306));
(void)({ const Value t144644 = ({ const Value t144642 = K_67331; ({ const Value t144643[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P16_67332, NM(270), SITE(98307))))))), Value(700.0)}; invoke(t144642, NM(317), SITE(98308), t144643, uint32_t(2)); }); }); set(c2_67337, NM(26), t144644, SITE(98309)); t144644; });
Value W9_67338 = add(get(({ const Value t144645 = c2_67337; ({ const Value t144646[] = {t_67333}; invoke(t144645, NM(28), SITE(98310), t144646, uint32_t(1)); }); }), NM(29), SITE(98311)), Value(6.0));
if (less(W9_67338, Value((num(w_67334) * num(get(P16_67332, NM(270), SITE(98312))))), 1)) {
return undefined;
}
(void)({ const Value t144647 = P16_67332; ({ const Value t144648[] = {Value(({ double t144649 = (num(w_67334) / 2.0); (t144649 - ((num(W9_67338) / num(get(P16_67332, NM(270), SITE(98313)))) / 2.0)); })), b_67335, Value((num(W9_67338) / num(get(P16_67332, NM(270), SITE(98314))))), Value(Jmax(0.95, (9.0 / num(get(P16_67332, NM(270), SITE(98315)))))), q2_67336, Value(false)}; invoke(t144647, NM(84), SITE(98316), t144648, uint32_t(6)); }); });
(void)({ const Value t144653 = ({ const Value t144650 = K_67331; ({ const Value t144651[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t144652 = (0.55 + (0.4 * num(get(get(K_67331, NM(198), SITE(98317)), NM(298), SITE(98318))))); (t144652 + (0.3 * num(get(get(K_67331, NM(198), SITE(98319)), NM(230), SITE(98320))))); }))}; invoke(t144650, NM(268), SITE(98321), t144651, uint32_t(2)); }); }); set(c2_67337, NM(27), t144653, SITE(98322)); t144653; });
(void)({ const Value t144654 = TX(11); set(c2_67337, NM(31), t144654, SITE(98323)); t144654; });
(void)({ const Value t144655 = c2_67337; ({ const Value t144656[] = {t_67333, ({ const Value t144657 = P16_67332; ({ const Value t144658[] = {Value((num(w_67334) / 2.0))}; invoke(t144657, NM(122), SITE(98324), t144658, uint32_t(1)); }); }), ({ const Value t144659 = P16_67332; ({ const Value t144660[] = {add(b_67335, Value(0.16))}; invoke(t144659, NM(276), SITE(98325), t144660, uint32_t(1)); }); })}; invoke(t144655, NM(33), SITE(98326), t144656, uint32_t(3)); }); });
(void)({ const Value t144661 = TX(13); set(c2_67337, NM(31), t144661, SITE(98327)); t144661; });
return undefined;
}
// function 65606
Value w10820(const Call& c) { (void)c;   const Value h4_67771 = c.fn->held_()[0];  Value s2_67773 = c[0]; 
Value l_67774 = Value(array()); double n3_67775 = 9.0;
{ double e_67776 = 0.0;
for (; (e_67776 <= n3_67775); (e_67776 = (e_67776 + 1.0))) {
(void)({ const Value t145493 = l_67774; ({ const Value t145494[] = {listed({Value((-(0.03 + ({ double t145496 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67776) / n3_67775))))); (t145496 * (0.85 + (0.3 * num(({ const Value t145495[] = {s2_67773, Value(e_67776)}; call(h4_67771, undefined, t145495, uint32_t(2)); }))))); })))), Value(((e_67776 / n3_67775) * 0.96))})}; invoke(t145493, NM(2), SITE(98864), t145494, uint32_t(1)); }); });
} }
(void)({ const Value t145497 = l_67774; ({ const Value t145498[] = {listed({Value(0.0), Value(1.0)})}; invoke(t145497, NM(2), SITE(98865), t145498, uint32_t(1)); }); });
{ double e_67777 = n3_67775;
for (; (e_67777 >= 0.0); (e_67777 = (e_67777 - 1.0))) {
(void)({ const Value t145500 = l_67774; ({ const Value t145501[] = {listed({Value((0.03 + ({ double t145503 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67777) / n3_67775))))); (t145503 * (0.85 + (0.3 * num(({ const Value t145502[] = {s2_67773, Value(e_67777), Value(1.0)}; call(h4_67771, undefined, t145502, uint32_t(3)); }))))); }))), Value(((e_67777 / n3_67775) * 0.96))})}; invoke(t145500, NM(2), SITE(98866), t145501, uint32_t(1)); }); });
} }
(void)({ const Value t145506 = ({ const Value t145504 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t145505[] = {Value(function(w10821, "", 1, {h4_67771, s2_67773}, 2))}; invoke(t145504, NM(16), SITE(98867), t145505, uint32_t(1)); }); }); set(l_67774, NM(278), t145506, SITE(98868)); t145506; });
return l_67774;
}
// function 65831
Value w10850(const Call& c) { (void)c;   const Value P16_67885 = c.fn->held_()[0];  const Value t145798 = listOf(c[0]); Value x_67893 = element(t145798, 0.0); Value y_67894 = element(t145798, 1.0); 
return listed({({ const Value t145799 = P16_67885; ({ const Value t145800[] = {x_67893}; invoke(t145799, NM(122), SITE(99052), t145800, uint32_t(1)); }); }), ({ const Value t145801 = P16_67885; ({ const Value t145802[] = {y_67894}; invoke(t145801, NM(276), SITE(99053), t145802, uint32_t(1)); }); })});
}
// shop 67511
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value i_68719 = c[1]; Value B13_68720 = c[2]; Value T5_68721 = c[3]; 
if (equal(({ const Value t148245[] = {TX(35), i_68719}; call(G.kindOf_660, undefined, t148245, uint32_t(2)); }), TX(163))) {
{
(void)({ const Value t148246[] = {K_68718, i_68719, B13_68720, T5_68721}; call(G.sweptShop_2237, undefined, t148246, uint32_t(4)); });
return undefined;
}
}
Value P16_68722 = ({ const Value t148247[] = {K_68718, ({ const Value t148248 = B13_68720; ({ const Value t148249[] = {Value(0.0)}; invoke(t148248, NM(122), SITE(100595), t148249, uint32_t(1)); }); }), ({ const Value t148250 = B13_68720; ({ const Value t148251[] = {Value(0.0)}; invoke(t148250, NM(276), SITE(100596), t148251, uint32_t(1)); }); }), get(B13_68720, NM(270), SITE(100597)), get(T5_68721, NM(274), SITE(100598))}; call(G.pen4_2184, undefined, t148247, uint32_t(5)); }); Value acc_68725 = ({ const Value t148252 = K_68718; ({ const Value t148253[] = {({ const Value t148254 = T5_68721; ({ const Value t148255[] = {get(T5_68721, NM(1014), SITE(100599))}; invoke(t148254, NM(797), SITE(100600), t148255, uint32_t(1)); }); })}; invoke(t148252, NM(268), SITE(100601), t148253, uint32_t(1)); }); }); const Value t148256 = K_68718; needObject(t148256); Value c2_68726 = get(t148256, NM(167), SITE(100602)); Value L3_68727 = get(t148256, NM(198), SITE(100603));
(void)({ const double t148257 = 1.0; set(c2_68726, NM(189), Value(t148257), SITE(100604)); t148257; });
(void)({ const Value t148258 = P16_68722; ({ const Value t148259[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10994(listed({Value(214.0), Value(194.0), Value(160.0)}), K_68718, T5_68721)}; invoke(t148258, NM(84), SITE(100605), t148259, uint32_t(5)); }); });
(void)({ const Value t148260 = P16_68722; ({ const Value t148261[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10994(listed({Value(164.0), Value(82.0), Value(60.0)}), K_68718, T5_68721)}; invoke(t148260, NM(84), SITE(100606), t148261, uint32_t(5)); }); });
(void)({ const Value t148262 = P16_68722; ({ const Value t148263[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10994(listed({Value(70.0), Value(44.0), Value(38.0)}), K_68718, T5_68721)}; invoke(t148262, NM(84), SITE(100607), t148263, uint32_t(5)); }); });
(void)({ const Value t148264[] = {K_68718, P16_68722, ({ const Value t148265 = get(i_68719, NM(65), SITE(100608)); truthy(t148265) ? t148265 : TX(5037); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t148266 = get(i_68719, NM(65), SITE(100609)); truthy(t148266) ? t148266 : TX(5037); }), SITE(100610)))))), get(G.NEON2_2181, NM(1045), SITE(100611)), ({ const Value t148267[] = {K_68718, get(i_68719, NM(144), SITE(100612))}; call(G.flick_2188, undefined, t148267, uint32_t(2)); })}; call(G.neonText_2187, undefined, t148264, uint32_t(8)); });
(void)({ const Value t148268 = T5_68721; ({ const Value t148269[] = {B13_68720}; invoke(t148268, NM(451), SITE(100613), t148269, uint32_t(1)); }); });
(void)({ const Value t148270 = P16_68722; ({ const Value t148271[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10994(listed({Value(132.0), Value(98.0), Value(76.0)}), K_68718, T5_68721)}; invoke(t148270, NM(280), SITE(100614), t148271, uint32_t(2)); }); });
(void)({ const Value t148272 = P16_68722; ({ const Value t148273[] = {({ const Value t148274 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t148275[] = {Value(function(w10995, "", 1, {}, 2))}; invoke(t148274, NM(16), SITE(100615), t148275, uint32_t(1)); }); }), f10994(listed({Value(140.0), Value(108.0), Value(84.0)}), K_68718, T5_68721), Value(Jmax(1.5, (0.14 * num(get(B13_68720, NM(270), SITE(100616))))))}; invoke(t148272, NM(281), SITE(100617), t148273, uint32_t(3)); }); });
(void)({ const Value t148276 = P16_68722; ({ const Value t148277[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10994(listed({Value(140.0), Value(112.0), Value(86.0)}), K_68718, T5_68721)}; invoke(t148276, NM(84), SITE(100618), t148277, uint32_t(5)); }); });
(void)({ const Value t148278 = P16_68722; ({ const Value t148279[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10994(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68718, T5_68721)}; invoke(t148278, NM(84), SITE(100619), t148279, uint32_t(5)); }); });
(void)({ const Value t148280 = P16_68722; ({ const Value t148281[] = {TX(6971), Value(7.15), Value(0.8), Value(0.56), ({ const Value t148282 = K_68718; ({ const Value t148283[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148282, NM(268), SITE(100620), t148283, uint32_t(2)); }); })}; invoke(t148280, NM(39), SITE(100621), t148281, uint32_t(5)); }); });
(void)({ const Value t148284 = P16_68722; ({ const Value t148285[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10994(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68718, T5_68721)}; invoke(t148284, NM(84), SITE(100622), t148285, uint32_t(5)); }); });
(void)({ const Value t148286 = P16_68722; ({ const Value t148287[] = {TX(7684), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148288 = K_68718; ({ const Value t148289[] = {G.WHITE10_2177, Value(0.9)}; invoke(t148288, NM(268), SITE(100623), t148289, uint32_t(2)); }); })}; invoke(t148286, NM(39), SITE(100624), t148287, uint32_t(5)); }); });
Value Q6_68728 = ({ Obj* t148290 = object(2); copyInto(t148290, P16_68722); t148290->put(NM(276), Value(function(w10996, "Y", 1, {P16_68722}, 2))); Value{t148290}; });
if (less(f10993(3.0, i_68719), Value(0.75), 0)) {
(void)({ const Value t148291[] = {K_68718, ({ Obj* t148292 = object(3); copyInto(t148292, Q6_68728); t148292->put(NM(281), get(P16_68722, NM(281), SITE(100625))); t148292->put(NM(280), get(P16_68722, NM(280), SITE(100626))); Value{t148292}; }), Value((-6.2)), Value(double(i32(num(get(i_68719, NM(144), SITE(100627)))) & i32(63.0)))}; call(G.sleeper_2225, undefined, t148291, uint32_t(4)); });
}
(void)({ const Value t148293[] = {K_68718, P16_68722, Value(1.9), get(i_68719, NM(144), SITE(100628))}; call(G.lyingDog_2226, undefined, t148293, uint32_t(4)); });
(void)({ const Value t148294 = P16_68722; ({ const Value t148295[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10994(listed({Value(101.0), Value(119.0), Value(80.0)}), K_68718, T5_68721), Value(Jmax(2.4, (0.3 * num(get(B13_68720, NM(270), SITE(100629))))))}; invoke(t148294, NM(281), SITE(100630), t148295, uint32_t(3)); }); });
if (less(get(L3_68727, NM(230), SITE(100631)), Value(0.01), 1)) {
{
(void)({ const Value t148298 = ({ const Value t148296 = K_68718; ({ const Value t148297[] = {G.WARM11_2178, Value((0.12 * num(get(L3_68727, NM(230), SITE(100632)))))}; invoke(t148296, NM(268), SITE(100633), t148297, uint32_t(2)); }); }); set(c2_68726, NM(27), t148298, SITE(100634)); t148298; });
(void)({ const Value t148299 = c2_68726; ({ const Value t148300[] = {({ const Value t148301 = P16_68722; ({ const Value t148302[] = {Value((-8.0))}; invoke(t148301, NM(122), SITE(100635), t148302, uint32_t(1)); }); }), ({ const Value t148303 = P16_68722; ({ const Value t148304[] = {Value(2.7)}; invoke(t148303, NM(276), SITE(100636), t148304, uint32_t(1)); }); }), Value((17.0 * num(get(B13_68720, NM(270), SITE(100637))))), Value((2.7 * num(get(B13_68720, NM(270), SITE(100638)))))}; invoke(t148299, NM(46), SITE(100639), t148300, uint32_t(4)); }); });
}
}
return undefined;
}
// mat5 67544
Value f10998(Value q2_68745, Value K_68733, Value T5_68736) { 
return ({ const Value t148385 = K_68733; ({ const Value t148386[] = {({ const Value t148387 = T5_68736; ({ const Value t148388[] = {q2_68745}; invoke(t148387, NM(797), SITE(100689), t148388, uint32_t(1)); }); })}; invoke(t148385, NM(268), SITE(100690), t148386, uint32_t(1)); }); });
}
// over8 67946
Value w11037(const Call& c) { (void)c;     Value first3_68910 = c[0]; Value water5_68911 = c[1]; 
return Value(function(w11038, "", 9, {first3_68910, water5_68911}, 2));
}
// night2 69217
Value w11110(const Call& c) { (void)c;     Value e_69136 = c[0]; 
return Value(less(get(e_69136, NM(230), SITE(100941)), Value(0.75), 1));
}
// function 70027
Value w11190(const Call& c) { (void)c;   const Value K_69608 = c.fn->held_()[0]; const Value i_69609 = c.fn->held_()[1];  Value X_69615 = c[0]; 
return ({ const Value t150054 = get(K_69608, NM(79), SITE(101611)); ({ const Value t150055[] = {X_69615, Value((num(get(i_69609, NM(146), SITE(101612))) - 1.0))}; invoke(t150054, NM(54), SITE(101613), t150055, uint32_t(2)); }); });
}
// tent 70993
Value w11291(const Call& c) { (void)c;     Value P16_70218 = c[0]; Value a2_70219 = c[1]; Value w_70220 = c[2]; Value h4_70221 = c[3]; Value q2_70222 = c[4]; 
(void)({ const Value t151753 = P16_70218; ({ const Value t151754[] = {listed({listed({Value((num(a2_70219) - (num(w_70220) / 2.0))), Value(0.0)}), listed({Value((num(a2_70219) - (num(w_70220) * 0.14))), h4_70221}), listed({add(a2_70219, Value((num(w_70220) * 0.16))), h4_70221}), listed({add(a2_70219, Value((num(w_70220) / 2.0))), Value(0.0)})}), q2_70222}; invoke(t151753, NM(280), SITE(102668), t151754, uint32_t(2)); }); });
(void)({ const Value t151755 = P16_70218; ({ const Value t151756[] = {listed({listed({Value((num(a2_70219) - (num(w_70220) * 0.12))), Value(0.0)}), listed({a2_70219, Value((num(h4_70221) * 0.8))}), listed({add(a2_70219, Value((num(w_70220) * 0.14))), Value(0.0)})}), ({ const Value t151757 = q2_70222; ({ const Value t151758[] = {Value(function(w11292, "", 1, {}, 2))}; invoke(t151757, NM(16), SITE(102669), t151758, uint32_t(1)); }); }), Value(false)}; invoke(t151755, NM(280), SITE(102670), t151756, uint32_t(3)); }); });
return undefined;
}
// cattleherd 72019
Value w11409(const Call& c) { (void)c;     Value K_70866 = c[0]; Value q2_70867 = c[1]; 
(void)({ const Value t153323 = K_70866; ({ const Value t153324[] = {q2_70867, TX(6671), made(SHAPE(1290), {Value(10.0), Value(26.0), listed({listed({TX(1328)}), listed({TX(8046)}), listed({TX(8047), TX(7620)}), listed({TX(7999)})})})}; invoke(t153323, NM(1487), SITE(103638), t153324, uint32_t(3)); }); });
return undefined;
}
// function 72205
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_70992 = c.fn->held_()[0]; const Value a2_70988 = c.fn->held_()[1]; const Value d_70990 = c.fn->held_()[2]; const Value b_70989 = c.fn->held_()[3]; const Value e_70991 = c.fn->held_()[4]; const Value K2_70996 = c.fn->held_()[5]; const Value v_70995 = c.fn->held_()[6];  Value k_70998 = c[0]; 
double u_70999 = (num(add(k_70998, Value(0.5))) / num(n3_70992));
return listed({({ const Value t153642[] = {a2_70988, d_70990, Value(u_70999)}; call(G.mix3_257, undefined, t153642, uint32_t(3)); }), ({ const Value t153643[] = {b_70989, e_70991, Value(u_70999)}; call(G.mix3_257, undefined, t153643, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t153644 = (num(get(K2_70996, NM(161), SITE(103866))) * num(v_70995)); (t153644 - (num(k_70998) * 0.85)); })))))});
}
// lala 73697
Value w11560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155127[] = {Value(6.0), G.palm3_2425}; call(G.set6_2411, undefined, t155127, uint32_t(2)); });
}
// giraffes 74055
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_71849 = c[0]; Value q2_71850 = c[1]; Value T5_71851 = c[2]; 
Value n3_71852 = ({ const Value t155360[] = {T5_71851, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2456, undefined, t155360, uint32_t(4)); });
if (less(({ const Value t155361 = T5_71851; ({ const Value t155362[] = {Value(3.0)}; invoke(t155361, NM(165), SITE(104761), t155362, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2761(K_71849, q2_71850, T5_71851, TX(1688), n3_71852, 6.5, 1.3, 120.0, made(SHAPE(1777), {Value(function(w11605, "each", 1, {}, 2))}));
} else {
(void)({ double t155363 = (7.0 * num(n3_71852)); f2759(K_71849, q2_71850, T5_71851, TX(1688), n3_71852, t155363, made(SHAPE(1782), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// pumpkids 74352
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_72108 = c[0]; Value q2_72109 = c[1]; Value T5_72110 = c[2]; 
Value P16_72111 = ({ const Value t156014[] = {K_72108, q2_72109, T5_72110}; call(G.straight2_2455, undefined, t156014, uint32_t(3)); }); Value iron_72112 = ({ const Value t156015 = T5_72110; ({ const Value t156016[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t156015, NM(188), SITE(105159), t156016, uint32_t(1)); }); }); double a2_72113 = (std::sin((num(get(K_72108, NM(161), SITE(105160))) * 3.0)) * 0.3);
(void)({ const Value t156017 = P16_72111; ({ const Value t156018[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t156019 = T5_72110; ({ const Value t156020[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t156019, NM(188), SITE(105161), t156020, uint32_t(1)); }); })}; invoke(t156017, NM(84), SITE(105162), t156018, uint32_t(5)); }); });
(void)({ const Value t156021 = P16_72111; ({ const Value t156022[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_72112}; invoke(t156021, NM(84), SITE(105163), t156022, uint32_t(5)); }); });
(void)({ const Value t156023 = P16_72111; ({ const Value t156024[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_72113))})})}), iron_72112, Value(Jmax(1.8, (0.08 * num(get(P16_72111, NM(270), SITE(105164))))))}; invoke(t156023, NM(281), SITE(105165), t156024, uint32_t(3)); }); });
if (less(get(get(K_72108, NM(198), SITE(105166)), NM(298), SITE(105167)), Value(0.2), 1)) {
(void)({ const Value t156025 = P16_72111; ({ const Value t156026[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t156027 = K_72108; ({ const Value t156028[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t156027, NM(268), SITE(105168), t156028, uint32_t(2)); }); }), Value(1.4)}; invoke(t156025, NM(281), SITE(105169), t156026, uint32_t(3)); }); });
}
(void)({ const Value t156029[] = {P16_72111, ({ const Value t156030 = T5_72110; ({ const Value t156031[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156030, NM(188), SITE(105170), t156031, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2461, undefined, t156029, uint32_t(3)); });
(void)({ const Value t156032 = P16_72111; ({ const Value t156033[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t156034 = T5_72110; ({ const Value t156035[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156034, NM(188), SITE(105171), t156035, uint32_t(1)); }); })}; invoke(t156032, NM(280), SITE(105172), t156033, uint32_t(2)); }); });
(void)({ const Value t156036 = K_72108; ({ const Value t156037[] = {Value((num(get(q2_72109, NM(78), SITE(105173))) - 1.25)), get(q2_72109, NM(146), SITE(105174)), ({ Obj* t156038 = object(4); copyInto(t156038, ({ const Value t156039 = K_72108; ({ const Value t156040[] = {get(q2_72109, NM(148), SITE(105175))}; invoke(t156039, NM(384), SITE(105176), t156040, uint32_t(1)); }); })); t156038->put(NM(87), Value(0.74)); t156038->put(NM(151), TX(968)); t156038->put(NM(152), Value(1.0)); Value{t156038}; })}; invoke(t156036, NM(164), SITE(105177), t156037, uint32_t(3)); }); });
{ double j_72114 = 0.0;
for (; ({ double t156043 = j_72114; less(Value(t156043), ({ const Value t156042[] = {T5_72110, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t156042, uint32_t(4)); }), 0); }); (j_72114 = (j_72114 + 1.0))) {
(void)({ const Value t156044 = K_72108; ({ const Value t156045[] = {({ Value t156046 = add(get(q2_72109, NM(78), SITE(105178)), Value(1.5)); add(t156046, Value((j_72114 * 0.8))); }), ({ Value t156047 = get(q2_72109, NM(146), SITE(105179)); add(t156047, Value((0.2 * j_72114))); }), ({ Obj* t156048 = object(4); copyInto(t156048, ({ const Value t156049 = K_72108; ({ const Value t156050[] = {add(({ Value t156051 = get(q2_72109, NM(148), SITE(105180)); add(t156051, Value(j_72114)); }), Value(1.0))}; invoke(t156049, NM(384), SITE(105181), t156050, uint32_t(1)); }); })); t156048->put(NM(87), Value((0.6 + (0.2 * num(({ const Value t156052 = T5_72110; ({ const Value t156053[] = {Value((9.0 + j_72114))}; invoke(t156052, NM(165), SITE(105182), t156053, uint32_t(1)); }); })))))); t156048->put(NM(151), ((j_72114 == 1.0) ? TX(1308) : TX(88))); t156048->put(NM(152), Value((-1.0))); Value{t156048}; })}; invoke(t156044, NM(164), SITE(105183), t156045, uint32_t(3)); }); });
} }
return undefined;
}
// function 74866
Value w11728(const Call& c) { (void)c;   const Value K_72453 = c.fn->held_()[0]; const Value k_72457 = c.fn->held_()[1]; const Value i_72454 = c.fn->held_()[2];   
{ double j_72458 = 0.0;
for (; (j_72458 < 5.0); (j_72458 = (j_72458 + 1.0))) {
(void)({ const Value t157074 = K_72453; ({ const Value t157075[] = {k_72457, Value(({ double t157077 = (num(get(i_72454, NM(78), SITE(105878))) - 9.5); (t157077 + ({ double t157076 = j_72458; (t157076 * (equal(k_72457, TX(1581)) ? 1.5 : 2.6)); })); })), Value((num(get(i_72454, NM(146), SITE(105879))) - 1.0)), made(SHAPE(1815), {Value((truthy(double(i32(j_72458) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t157078 = (num(get(K_72453, NM(161), SITE(105880))) * 0.3); (t157078 + (j_72458 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8163), TX(8163), ({ Value t157079 = get(K_72453, NM(161), SITE(105881)); add(t157079, Value(j_72458)); }), Value(double(i32(j_72458) & i32(3.0)))})}; invoke(t157074, NM(1090), SITE(105882), t157075, uint32_t(4)); }); });
} }
return undefined;
}
// function 75769
Value w11783(const Call& c) { (void)c;     Value a2_72815 = c[0]; 
return listed({listed({a2_72815, Value(0.0)}), listed({a2_72815, Value(2.8)})});
}
// function 75883
Value w11799(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value c2_72882 = c.fn->held_()[1]; const Value i_72877 = c.fn->held_()[2];  Value X_72895 = c[0]; Value z_72896 = c[1]; Value o_72897 = c[2]; 
return f11798(X_72895, z_72896, Value(function(w11800, "", 0, {K_72876, X_72895, z_72896, o_72897}, 2)), c2_72882, K_72876, i_72877);
}
// function 75902
Value w11812(const Call& c) { (void)c;   const Value K2_72922 = c.fn->held_()[0]; const Value n3_72918 = c.fn->held_()[1]; const Value X_72919 = c.fn->held_()[2]; const Value z_72920 = c.fn->held_()[3]; const Value o_72921 = c.fn->held_()[4];   
return ({ const Value t158561 = K2_72922; ({ const Value t158562[] = {n3_72918, X_72919, z_72920, o_72921}; invoke(t158561, NM(1090), SITE(106890), t158562, uint32_t(4)); }); });
}
// board5 75964
Value w11817(const Call& c) { (void)c;     Value S37_72939 = c[0]; Value x_72940 = c[1]; Value w_72941 = c[2]; Value t158613 = c[3]; if (t158613.undef()) t158613 = Value(0.68); Value h4_72942 = t158613; Value col_72943 = c[4]; 
const Value t158614 = S37_72939; needObject(t158614); Value P16_72944 = get(t158614, NM(797), SITE(106908));
(void)({ const Value t158615 = P16_72944; ({ const Value t158616[] = {Value((num(x_72940) - (num(w_72941) / 2.0))), Value((num(h4_72942) - 0.09)), w_72941, Value(0.11), (truthy(col_72943) ? ({ const Value t158617 = S37_72939; ({ const Value t158618[] = {col_72943}; invoke(t158617, NM(275), SITE(106909), t158618, uint32_t(1)); }); }) : get(S37_72939, NM(788), SITE(106910)))}; invoke(t158615, NM(84), SITE(106911), t158616, uint32_t(5)); }); });
(void)({ const Value t158619 = P16_72944; ({ const Value t158620[] = {listed({listed({listed({Value(((num(x_72940) - (num(w_72941) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_72940) - (num(w_72941) / 2.0)) + 0.12)), Value((num(h4_72942) - 0.08))})}), listed({listed({Value((num(add(x_72940, Value((num(w_72941) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_72940, Value((num(w_72941) / 2.0)))) - 0.12)), Value((num(h4_72942) - 0.08))})})}), get(S37_72939, NM(788), SITE(106912)), get(S37_72939, NM(683), SITE(106913))}; invoke(t158619, NM(281), SITE(106914), t158620, uint32_t(3)); }); });
return undefined;
}
// function 76342
Value w11868(const Call& c) { (void)c;   const Value S37_73094 = c.fn->held_()[0];   
{ double e_73098 = 0.0;
for (; (e_73098 < 3.0); (e_73098 = (e_73098 + 1.0))) {
(void)({ double t159125 = ((-1.1) + (e_73098 * 1.0)); Value t159126 = ((e_73098 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2823(S37_73094, t159125, 0.94, 0.98, 0.46, t159126, 5.0, (e_73098 * 11.0)); });
} }
(void)({ const Value t159127 = S37_73094; ({ const Value t159128[] = {Value(2.6), made(SHAPE(1831), {Value(0.0), Value((-1.0))})}; invoke(t159127, NM(164), SITE(107203), t159128, uint32_t(2)); }); });
return undefined;
}
// neonText2 76645
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_73237 = c[0]; Value P16_73238 = c[1]; Value t_73239 = c[2]; Value a2_73240 = c[3]; Value b_73241 = c[4]; Value h4_73242 = c[5]; Value col_73243 = c[6]; Value t159483 = c[7]; if (t159483.undef()) t159483 = Value(1.0); Value on13_73244 = t159483; Value t159484 = c[8]; if (t159484.undef()) t159484 = TX(11); Value al_73245 = t159484; 
double n3_73246 = (num(get(get(K_73237, NM(198), SITE(107431)), NM(230), SITE(107432))) * num(on13_73244)); const Value t159485 = K_73237; needObject(t159485); Value c2_73247 = get(t159485, NM(167), SITE(107433));
if (((num(h4_73242) * num(get(P16_73238, NM(270), SITE(107434)))) < 3.4)) {
return undefined;
}
(void)({ const Value t159488 = ({ const Value t159486 = K_73237; ({ const Value t159487[] = {Value((num(h4_73242) * num(get(P16_73238, NM(270), SITE(107435))))), Value(700.0)}; invoke(t159486, NM(317), SITE(107436), t159487, uint32_t(2)); }); }); set(c2_73247, NM(26), t159488, SITE(107437)); t159488; });
(void)({ const Value t159489 = al_73245; set(c2_73247, NM(31), t159489, SITE(107438)); t159489; });
Value q2_73248 = ({ const Value t159490[] = {Value(n3_73246), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159490, uint32_t(3)); });
if ((n3_73246 > 0.02)) {
{
(void)({ const Value t159493 = ({ const Value t159491 = K_73237; ({ const Value t159492[] = {col_73243, Value((0.3 * n3_73246))}; invoke(t159491, NM(268), SITE(107439), t159492, uint32_t(2)); }); }); set(c2_73247, NM(185), t159493, SITE(107440)); t159493; });
(void)({ const double t159494 = 3.0; set(c2_73247, NM(189), Value(t159494), SITE(107441)); t159494; });
(void)({ const Value t159495 = c2_73247; ({ const Value t159496[] = {t_73239, ({ const Value t159497 = P16_73238; ({ const Value t159498[] = {a2_73240}; invoke(t159497, NM(122), SITE(107442), t159498, uint32_t(1)); }); }), ({ const Value t159499 = P16_73238; ({ const Value t159500[] = {b_73241}; invoke(t159499, NM(276), SITE(107443), t159500, uint32_t(1)); }); })}; invoke(t159495, NM(1806), SITE(107444), t159496, uint32_t(3)); }); });
}
}
(void)({ const Value t159513 = ({ const Value t159501 = K_73237; ({ const Value t159502[] = {({ const Value t159503 = K_73237; ({ const Value t159504[] = {({ const Value t159505 = K_73237; ({ const Value t159506[] = {({ const Value t159507 = get(K_73237, NM(198), SITE(107445)); ({ const Value t159508[] = {({ const Value t159509 = K_73237; ({ const Value t159510[] = {col_73243, G.WHITE13_2522, Value(0.3)}; invoke(t159509, NM(269), SITE(107446), t159510, uint32_t(3)); }); })}; invoke(t159507, NM(302), SITE(107447), t159508, uint32_t(1)); }); }), get(get(K_73237, NM(198), SITE(107448)), NM(79), SITE(107449)), Value(0.15)}; invoke(t159505, NM(269), SITE(107450), t159506, uint32_t(3)); }); }), ({ const Value t159511 = K_73237; ({ const Value t159512[] = {col_73243, G.WHITE13_2522, Value(0.45)}; invoke(t159511, NM(269), SITE(107451), t159512, uint32_t(3)); }); }), q2_73248}; invoke(t159503, NM(269), SITE(107452), t159504, uint32_t(3)); }); }), Value((1.0 - ((num(q2_73248) * 0.7) * (1.0 - n3_73246))))}; invoke(t159501, NM(268), SITE(107453), t159502, uint32_t(2)); }); }); set(c2_73247, NM(27), t159513, SITE(107454)); t159513; });
(void)({ const Value t159514 = c2_73247; ({ const Value t159515[] = {t_73239, ({ const Value t159516 = P16_73238; ({ const Value t159517[] = {a2_73240}; invoke(t159516, NM(122), SITE(107455), t159517, uint32_t(1)); }); }), ({ const Value t159518 = P16_73238; ({ const Value t159519[] = {b_73241}; invoke(t159518, NM(276), SITE(107456), t159519, uint32_t(1)); }); })}; invoke(t159514, NM(33), SITE(107457), t159515, uint32_t(3)); }); });
(void)({ const Value t159520 = TX(13); set(c2_73247, NM(31), t159520, SITE(107458)); t159520; });
(void)({ const double t159521 = 1.0; set(c2_73247, NM(189), Value(t159521), SITE(107459)); t159521; });
return undefined;
}
// taro 76827
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73391 = c[0]; 
Value m3_73392 = Value(array()); double n3_73393 = 5.0;
{ double i_73394 = 0.0;
for (; (i_73394 < n3_73393); (i_73394 = (i_73394 + 1.0))) {
{
double u_73395 = (((i_73394 / (n3_73393 - 1.0)) * 2.0) - 1.0); double y_73396 = (0.5 + ((0.42 * num(({ const Value t159729[] = {s2_73391, Value(i_73394)}; call(G.hash_260, undefined, t159729, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_73395))))); double x_73397 = (u_73395 * 0.52); double d_73398 = ((u_73395 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t159730 = m3_73392; ({ const Value t159731[] = {({ const Value t159732[] = {Value(0.0), Value(0.0), Value((x_73397 * 0.9)), Value(y_73396), Value(0.014), Value(0.01)}; call(G.stick3_2543, undefined, t159732, uint32_t(6)); })}; invoke(t159730, NM(2), SITE(107519), t159731, uint32_t(1)); }); });
(void)({ const Value t159733 = m3_73392; ({ const Value t159734[] = {listed({listed({Value((x_73397 - (0.02 * d_73398))), Value((y_73396 + 0.1))}), listed({Value((x_73397 + (0.13 * d_73398))), Value((y_73396 + 0.11))}), listed({Value((x_73397 + (0.27 * d_73398))), Value((y_73396 - 0.04))}), listed({Value((x_73397 + (0.33 * d_73398))), Value((y_73396 - 0.24))}), listed({Value((x_73397 + (0.16 * d_73398))), Value((y_73396 - 0.14))}), listed({Value((x_73397 - (0.02 * d_73398))), Value((y_73396 - 0.1))}), listed({Value((x_73397 + (0.01 * d_73398))), Value(y_73396)})})}; invoke(t159733, NM(2), SITE(107520), t159734, uint32_t(1)); }); });
}
} }
return ({ const Value t159735[] = {m3_73392}; call(G.many3_2542, undefined, t159735, uint32_t(1)); });
}
// banyan 76904
Value w11943(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159830[] = {Value(5.0), ({ const Value t159831[] = {G.banyan_2553}; call(G.mid3_2561, undefined, t159831, uint32_t(1)); })}; call(G.set7_2540, undefined, t159830, uint32_t(2)); });
}
// function 78025
Value w12001(const Call& c) { (void)c;     Value a2_73887 = c[0]; 
return listed({a2_73887, Value(5.8)});
}
// shrinerock 78074
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K_73915 = c[0]; Value i_73916 = c[1]; Value T5_73917 = c[2]; 
Value P16_73918 = ({ const Value t161202[] = {K_73915, get(T5_73917, NM(122), SITE(108443)), add(get(T5_73917, NM(8), SITE(108444)), Value(2.0)), get(T5_73917, NM(270), SITE(108445)), get(T5_73917, NM(49), SITE(108446))}; call(G.pen5_2532, undefined, t161202, uint32_t(5)); }); const Value t161203 = T5_73917; needObject(t161203); Value r_73919 = get(t161203, NM(165), SITE(108447)); const Value t161204 = K_73915; needObject(t161204); Value c2_73920 = get(t161204, NM(167), SITE(108448));
(void)({ const double t161205 = 0.9; set(c2_73920, NM(189), Value(t161205), SITE(108449)); t161205; });
(void)({ const Value t161206 = P16_73918; ({ const Value t161207[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t161208 = T5_73917; ({ const Value t161209[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t161208, NM(275), SITE(108450), t161209, uint32_t(1)); }); })}; invoke(t161206, NM(280), SITE(108451), t161207, uint32_t(2)); }); });
(void)({ const Value t161210 = P16_73918; ({ const Value t161211[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t161212 = K_73915; ({ const Value t161213[] = {G.BLACK11_2524, Value(0.3)}; invoke(t161212, NM(268), SITE(108452), t161213, uint32_t(2)); }); }), Value(0.9)}; invoke(t161210, NM(281), SITE(108453), t161211, uint32_t(3)); }); });
Value Q6_73921 = ({ const Value t161214[] = {K_73915, ({ const Value t161215 = P16_73918; ({ const Value t161216[] = {Value((-1.0))}; invoke(t161215, NM(122), SITE(108454), t161216, uint32_t(1)); }); }), ({ const Value t161217 = P16_73918; ({ const Value t161218[] = {Value(5.2)}; invoke(t161217, NM(276), SITE(108455), t161218, uint32_t(1)); }); }), get(T5_73917, NM(270), SITE(108456)), get(T5_73917, NM(49), SITE(108457))}; call(G.pen5_2532, undefined, t161214, uint32_t(5)); });
(void)({ const Value t161219 = Q6_73921; ({ const Value t161220[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t161221 = T5_73917; ({ const Value t161222[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t161221, NM(275), SITE(108458), t161222, uint32_t(1)); }); })}; invoke(t161219, NM(84), SITE(108459), t161220, uint32_t(5)); }); });
(void)({ const Value t161223 = Q6_73921; ({ const Value t161224[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t161225[] = {K_73915, Value(0.05), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t161225, uint32_t(3)); })}; invoke(t161223, NM(84), SITE(108460), t161224, uint32_t(5)); }); });
(void)({ const Value t161226 = Q6_73921; ({ const Value t161227[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t161228 = T5_73917; ({ const Value t161229[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t161228, NM(275), SITE(108461), t161229, uint32_t(1)); }); })}; invoke(t161226, NM(518), SITE(108462), t161227, uint32_t(2)); }); });
(void)({ const Value t161230[] = {K_73915, Q6_73921, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2527, NM(24), SITE(108463)), Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t161230, uint32_t(6)); });
(void)({ const Value t161231 = Q6_73921; ({ const Value t161232[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_73917, NM(49), SITE(108464)), Value(0.8)}; invoke(t161231, NM(281), SITE(108465), t161232, uint32_t(3)); }); });
for (Walk t161233(listed({Value((-2.9)), Value(2.9)})); t161233.next();) { Value d_73922 = t161233.now();
(void)({ const Value t161234 = Q6_73921; ({ const Value t161235[] = {d_73922, Value(1.6), Value(0.24), ({ const Value t161236 = T5_73917; ({ const Value t161237[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t161236, NM(275), SITE(108466), t161237, uint32_t(1)); }); })}; invoke(t161234, NM(267), SITE(108467), t161235, uint32_t(4)); }); });
}
{ double e_73923 = 0.0;
for (; (e_73923 < 4.0); (e_73923 = (e_73923 + 1.0))) {
{
Value u_73924 = ({ Value t161239 = get(K_73915, NM(161), SITE(108468)); f62(t161239, 0.16, e_73923, Value(4.0), undefined); });
(void)({ Value t161248 = ({ const Value t161240 = Q6_73921; ({ const Value t161241[] = {Value((0.6 + (std::sin(({ double t161242 = (num(u_73924) * 7.0); (t161242 + e_73923); })) * 0.4)))}; invoke(t161240, NM(122), SITE(108469), t161241, uint32_t(1)); }); }); Value t161249 = ({ const Value t161243 = Q6_73921; ({ const Value t161244[] = {Value((0.8 + (num(u_73924) * 5.0)))}; invoke(t161243, NM(276), SITE(108470), t161244, uint32_t(1)); }); }); double t161250 = ({ double t161245 = (0.12 + (num(u_73924) * 0.6)); (t161245 * num(get(T5_73917, NM(270), SITE(108471)))); }); Value t161251 = ({ const Value t161246 = K_73915; ({ const Value t161247[] = {get(get(K_73915, NM(198), SITE(108472)), NM(308), SITE(108473)), G.WHITE13_2522, Value(0.3)}; invoke(t161246, NM(269), SITE(108474), t161247, uint32_t(3)); }); }); double t161252 = (0.38 * (1.0 - num(u_73924))); f70(c2_73920, t161248, t161249, t161250, t161251, Value(t161252), Value(e_73923)); });
}
} }
(void)({ const Value t161253 = P16_73918; ({ const Value t161254[] = {({ const Value t161255[] = {get(i_73916, NM(144), SITE(108475)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t161255, uint32_t(7)); }), ({ const Value t161256 = T5_73917; ({ const Value t161257[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t161256, NM(275), SITE(108476), t161257, uint32_t(1)); }); })}; invoke(t161253, NM(280), SITE(108477), t161254, uint32_t(2)); }); });
(void)({ const Value t161258 = P16_73918; ({ const Value t161259[] = {({ const Value t161260[] = {add(get(i_73916, NM(144), SITE(108478)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t161260, uint32_t(7)); }), ({ const Value t161261 = T5_73917; ({ const Value t161262[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t161261, NM(275), SITE(108479), t161262, uint32_t(1)); }); })}; invoke(t161258, NM(280), SITE(108480), t161259, uint32_t(2)); }); });
(void)({ r_73919; undefined; });
return undefined;
}
// stall 78289
Value w12023(const Call& c) { Globals& G = *now_; (void)c;     Value K_74074 = c[0]; Value q2_74075 = c[1]; Value T5_74076 = c[2]; 
const Value t161703 = T5_74076; needObject(t161703); Value r_74077 = get(t161703, NM(165), SITE(108753)); Value m3_74078 = get(t161703, NM(270), SITE(108754)); Value P16_74079 = ({ const Value t161704[] = {K_74074, get(T5_74076, NM(7), SITE(108755)), get(T5_74076, NM(8), SITE(108756)), m3_74078, get(T5_74076, NM(274), SITE(108757))}; call(G.pen5_2532, undefined, t161704, uint32_t(5)); }); Value f3_74080 = get(T5_74076, NM(188), SITE(108758)); const Value t161705 = K_74074; needObject(t161705); Value L3_74081 = get(t161705, NM(198), SITE(108759)); Value blue2_74082 = (less(({ const Value t161706[] = {Value(1.0)}; call(r_74077, undefined, t161706, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t161707 = T5_74076; ({ const Value t161708[] = {get(T5_74076, NM(7), SITE(108760)), get(T5_74076, NM(8), SITE(108761)), Value(2.0)}; invoke(t161707, NM(346), SITE(108762), t161708, uint32_t(3)); }); });
(void)({ const double t161709 = 0.9; set(get(K_74074, NM(167), SITE(108763)), NM(189), Value(t161709), SITE(108764)); t161709; });
(void)({ const Value t161710 = P16_74079; ({ const Value t161711[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t161712[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_74080, undefined, t161712, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74078))))}; invoke(t161710, NM(281), SITE(108765), t161711, uint32_t(3)); }); });
(void)({ const Value t161713[] = {K_74074, P16_74079, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t161714[] = {blue2_74082}; call(f3_74080, undefined, t161714, uint32_t(1)); })}; call(G.tarp2_2592, undefined, t161713, uint32_t(6)); });
(void)({ const Value t161715 = K_74074; ({ const Value t161716[] = {add(get(q2_74075, NM(78), SITE(108766)), Value(0.4)), add(get(q2_74075, NM(146), SITE(108767)), Value(0.4)), ({ Obj* t161717 = object(3); copyInto(t161717, ({ const Value t161718 = K_74074; ({ const Value t161719[] = {get(q2_74075, NM(148), SITE(108768))}; invoke(t161718, NM(384), SITE(108769), t161719, uint32_t(1)); }); })); t161717->put(NM(151), TX(88)); t161717->put(NM(152), Value((-1.0))); Value{t161717}; })}; invoke(t161715, NM(164), SITE(108770), t161716, uint32_t(3)); }); });
if (equal(({ const Value t161720[] = {get(K_74074, NM(157), SITE(108771)), get(q2_74075, NM(78), SITE(108772))}; call(G.peopleAt_357, undefined, t161720, uint32_t(2)); }), TX(1167))) {
(void)({ const Value t161721[] = {K_74074, ({ const Value t161722 = K_74074; ({ const Value t161723[] = {add(get(q2_74075, NM(78), SITE(108773)), Value(0.4)), add(get(q2_74075, NM(146), SITE(108774)), Value(0.4))}; invoke(t161722, NM(328), SITE(108775), t161723, uint32_t(2)); }); }), get(T5_74076, NM(8), SITE(108776)), m3_74078, Value(1.74), Value(0.27)}; call(G.cone4_2577, undefined, t161721, uint32_t(6)); });
}
(void)({ const Value t161724 = P16_74079; ({ const Value t161725[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t161726[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_74080, undefined, t161726, uint32_t(1)); })}; invoke(t161724, NM(84), SITE(108777), t161725, uint32_t(5)); }); });
{ double j_74083 = 0.0;
for (; (j_74083 < 4.0); (j_74083 = (j_74083 + 1.0))) {
for (Walk t161728(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t161728.next();) { const Value t161729 = listOf(t161728.now()); Value a2_74084 = element(t161729, 0.0); Value b_74085 = element(t161729, 1.0);
(void)({ const Value t161730 = P16_74079; ({ const Value t161731[] = {add(Value(((-1.55) + (j_74083 * 0.8))), a2_74084), add(Value(0.84), b_74085), Value(0.1), ({ const Value t161732[] = {({ Value t161734 = G.FRUIT3_2590; element(t161734, Jmod(num(({ double t161733 = j_74083; add(Value(t161733), get(q2_74075, NM(148), SITE(108778))); })), 5.0)); })}; call(f3_74080, undefined, t161732, uint32_t(1)); }), Value(less(m3_74078, Value(14.0), 1))}; invoke(t161730, NM(267), SITE(108779), t161731, uint32_t(5)); }); });
}
} }
if (less(({ const Value t161735[] = {Value(2.0)}; call(r_74077, undefined, t161735, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_74086 = 0.0;
for (; (e_74086 < 5.0); (e_74086 = (e_74086 + 1.0))) {
(void)({ const Value t161737 = P16_74079; ({ const Value t161738[] = {Value(((-2.7) + (e_74086 * 0.2))), Value((0.16 + (double(i32(e_74086) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t161739[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_74080, undefined, t161739, uint32_t(1)); }), Value(less(m3_74078, Value(14.0), 1))}; invoke(t161737, NM(267), SITE(108780), t161738, uint32_t(5)); }); });
} }
}
if (less(get(L3_74081, NM(230), SITE(108781)), Value(0.01), 1)) {
(void)({ const Value t161740[] = {K_74074, P16_74079, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2523, Value(1.0), Value(1.8)}; call(G.lampRow_2588, undefined, t161740, uint32_t(6)); });
}
if (less(({ const Value t161741[] = {Value(3.0)}; call(r_74077, undefined, t161741, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161742[] = {K_74074, add(get(q2_74075, NM(78), SITE(108782)), Value(3.6)), get(q2_74075, NM(146), SITE(108783)), get(q2_74075, NM(148), SITE(108784))}; call(G.scoot_2595, undefined, t161742, uint32_t(4)); });
}
return undefined;
}
// function 80350
Value w12143(const Call& c) { (void)c;     Value __75022 = c[0]; Value e_75023 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_75023) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_75023) * 2.92))), Value(2.6)})});
}
// function 81960
Value w12267(const Call& c) { (void)c;   const Value K_75932 = c.fn->held_()[0]; const Value i_75933 = c.fn->held_()[1];   
(void)({ const Value t167005 = K_75932; ({ const Value t167006[] = {Value((num(get(i_75933, NM(78), SITE(112030))) - 3.0)), Value((num(get(i_75933, NM(146), SITE(112031))) - 1.2)), ({ Obj* t167007 = object(3); copyInto(t167007, ({ const Value t167008 = K_75932; ({ const Value t167009[] = {get(i_75933, NM(144), SITE(112032))}; invoke(t167008, NM(384), SITE(112033), t167009, uint32_t(1)); }); })); t167007->put(NM(151), TX(968)); t167007->put(NM(152), Value(1.0)); Value{t167007}; })}; invoke(t167005, NM(164), SITE(112034), t167006, uint32_t(3)); }); });
(void)({ const Value t167010 = K_75932; ({ const Value t167011[] = {add(get(i_75933, NM(78), SITE(112035)), Value(4.6)), Value((num(get(i_75933, NM(146), SITE(112036))) - 1.2)), ({ Obj* t167012 = object(3); copyInto(t167012, ({ const Value t167013 = K_75932; ({ const Value t167014[] = {add(get(i_75933, NM(144), SITE(112037)), Value(1.0))}; invoke(t167013, NM(384), SITE(112038), t167014, uint32_t(1)); }); })); t167012->put(NM(151), TX(968)); t167012->put(NM(152), Value((-1.0))); Value{t167012}; })}; invoke(t167010, NM(164), SITE(112039), t167011, uint32_t(3)); }); });
(void)({ const Value t167015 = K_75932; ({ const Value t167016[] = {add(get(i_75933, NM(78), SITE(112040)), Value(13.6)), Value((num(get(i_75933, NM(146), SITE(112041))) - 1.0)), ({ Obj* t167017 = object(4); copyInto(t167017, ({ const Value t167018 = K_75932; ({ const Value t167019[] = {add(get(i_75933, NM(144), SITE(112042)), Value(2.0))}; invoke(t167018, NM(384), SITE(112043), t167019, uint32_t(1)); }); })); t167017->put(NM(151), TX(1214)); t167017->put(NM(722), TX(2072)); t167017->put(NM(152), Value((-1.0))); Value{t167017}; })}; invoke(t167015, NM(164), SITE(112044), t167016, uint32_t(3)); }); });
return undefined;
}
// bandas 82012
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_75968 = c[0]; Value i_75969 = c[1]; Value T5_75970 = c[2]; 
const Value t167127 = T5_75970; needObject(t167127); Value r_75971 = get(t167127, NM(165), SITE(112108)); Value P16_75972 = ({ const Value t167128[] = {K_75968, T5_75970}; call(G.P02_2646, undefined, t167128, uint32_t(2)); }); Value th2_75973 = ({ const Value t167129 = T5_75970; ({ const Value t167130[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t167129, NM(275), SITE(112109), t167130, uint32_t(1)); }); });
for (Walk t167131(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t167131.next();) { Value a2_75974 = t167131.now();
(void)({ Value t167133 = add(get(i_75969, NM(78), SITE(112110)), a2_75974); Value t167134 = add(get(i_75969, NM(146), SITE(112111)), Value(2.0)); double t167135 = (9.0 + (4.0 * num(({ const Value t167132[] = {add(a2_75974, Value(40.0))}; call(r_75971, undefined, t167132, uint32_t(1)); })))); double t167136 = double(i32(num(a2_75974)) & i32(7.0)); f2758(K_75968, TX(2140), t167133, t167134, Value(t167135), Value(t167136), get(T5_75970, NM(275), SITE(112112)), undefined, undefined); });
}
{ double e_75975 = 0.0;
for (; (e_75975 < 4.0); (e_75975 = (e_75975 + 1.0))) {
{
double a2_75976 = ((-22.0) + (e_75975 * 13.6));
(void)({ const Value t167138 = P16_75972; ({ const Value t167139[] = {Value(a2_75976), Value(0.0), Value(6.0), Value(2.3), ({ const Value t167140 = T5_75970; ({ const Value t167141[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t167140, NM(275), SITE(112113), t167141, uint32_t(1)); }); })}; invoke(t167138, NM(84), SITE(112114), t167139, uint32_t(5)); }); });
(void)({ const Value t167142 = P16_75972; ({ const Value t167143[] = {Value((a2_75976 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t167144 = T5_75970; ({ const Value t167145[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t167144, NM(275), SITE(112115), t167145, uint32_t(1)); }); })}; invoke(t167142, NM(84), SITE(112116), t167143, uint32_t(5)); }); });
(void)({ const Value t167146 = P16_75972; ({ const Value t167147[] = {Value((a2_75976 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t167148[] = {K_75968, ({ const Value t167149[] = {Value((e_75975 + 10.0))}; call(r_75971, undefined, t167149, uint32_t(1)); }), G.OIL_2645}; call(G.pane3_2531, undefined, t167148, uint32_t(3)); })}; invoke(t167146, NM(84), SITE(112117), t167147, uint32_t(5)); }); });
(void)({ const Value t167150 = P16_75972; ({ const Value t167151[] = {listed({listed({Value((a2_75976 - 1.4)), Value(1.9)}), listed({Value((a2_75976 + 0.4)), Value(4.4)}), listed({Value((a2_75976 + 3.0)), Value(5.4)}), listed({Value((a2_75976 + 5.6)), Value(4.4)}), listed({Value((a2_75976 + 7.4)), Value(1.9)}), listed({Value((a2_75976 + 5.0)), Value(2.2)}), listed({Value((a2_75976 + 3.0)), Value(1.9)}), listed({Value((a2_75976 + 1.0)), Value(2.2)})}), th2_75973}; invoke(t167150, NM(280), SITE(112118), t167151, uint32_t(2)); }); });
}
} }
if (less(get(get(K_75968, NM(198), SITE(112119)), NM(230), SITE(112120)), Value(0.01), 1)) {
(void)({ const Value t167152[] = {K_75968, P16_75972, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2645, Value(1.0), Value(2.8)}; call(G.lampRow_2588, undefined, t167152, uint32_t(6)); });
}
return undefined;
}
// function 82228
Value w12296(const Call& c) { (void)c;   const double n3_76125 = num(c.fn->held_()[0]); const Value K_76119 = c.fn->held_()[1]; const Value q2_76120 = c.fn->held_()[2]; const double dir_76122 = num(c.fn->held_()[3]); const Value u_76123 = c.fn->held_()[4]; const Value S37_76126 = c.fn->held_()[5];   
{ double j_76127 = 0.0;
for (; (j_76127 < n3_76125); (j_76127 = (j_76127 + 1.0))) {
(void)({ const Value t167592 = K_76119; ({ const Value t167593[] = {({ Value t167594 = get(q2_76120, NM(78), SITE(112389)); add(t167594, Value((dir_76122 * (num(u_76123) - (j_76127 * 1.5))))); }), ({ Value t167595 = get(q2_76120, NM(146), SITE(112390)); add(t167595, Value((double(i32(j_76127) & i32(1.0)) * 0.8))); }), ({ Obj* t167596 = object(7); copyInto(t167596, ({ const Value t167597 = K_76119; ({ const Value t167598[] = {({ Value t167599 = get(q2_76120, NM(148), SITE(112391)); add(t167599, Value(j_76127)); })}; invoke(t167597, NM(384), SITE(112392), t167598, uint32_t(1)); }); })); t167596->put(NM(101), element(S37_76126, Jmod(double(i32(num(({ Value t167600 = get(q2_76120, NM(148), SITE(112393)); add(t167600, Value(j_76127)); }))) & i32(255.0)), 5.0))); t167596->put(NM(107), TX(1328)); t167596->put(NM(152), Value(dir_76122)); t167596->put(NM(149), Value(({ double t167601 = (num(u_76123) * 2.4); (t167601 + (j_76127 * 0.6)); }))); t167596->put(NM(367), Value(true)); t167596->put(NM(87), Value(0.98)); Value{t167596}; })}; invoke(t167592, NM(164), SITE(112394), t167593, uint32_t(3)); }); });
} }
return undefined;
}
// dry 83277
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value d_76425 = c[0]; 
return Value(((0.24 * num(({ const Value t168150[] = {d_76425}; call(G.green2_2680, undefined, t168150, uint32_t(1)); }))) - 0.14));
}
// snowline 83623
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value d_76438 = c[0]; 
return Value(((less(d_76438, Value(150.0), 1) && less(d_76438, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t168154[] = {Value(std::fabs((num(d_76438) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_259, undefined, t168154, uint32_t(3)); })))) : 9000.0));
}
// r 84209
Value f12453(double n3_76699, Value sd_76681, Box* e_76696) { Globals& G = *now_; 
return ({ const Value t168953[] = {sd_76681, add(Value(300.0), e_76696->v), Value(n3_76699)}; call(G.hash_260, undefined, t168953, uint32_t(3)); });
}
// species 84742
Value w12497(const Call& c) { (void)c;     Value r_76806 = c[0]; 
return (less(r_76806, Value(0.34), 0) ? listed({TX(7690), Value(7.0), Value(13.0)}) : (less(r_76806, Value(0.62), 0) ? listed({TX(8402), Value(6.0), Value(12.0)}) : (less(r_76806, Value(0.8), 0) ? listed({TX(1385), Value(2.4), Value(4.4)}) : listed({TX(8404), Value(1.0), Value(2.4)}))));
}
// sabal 85163
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76890 = c[0]; 
double lean5_76891 = ((num(({ const Value t169169[] = {s2_76890, Value(1.0)}; call(G.hash_260, undefined, t169169, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_76892 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_76891 + 0.02)), Value(0.8)}), listed({Value((lean5_76891 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_76893 = listed({bark2_76892});
{ double i_76895 = 0.0;
for (; (i_76895 < 13.0); (i_76895 = (i_76895 + 1.0))) {
{
Value a2_76896 = ({ Value t169173 = ({ const Value t169171[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_76895 / 12.0))}; call(G.mix3_257, undefined, t169171, uint32_t(3)); }); add(t169173, Value((0.12 * (num(({ const Value t169172[] = {s2_76890, Value(i_76895)}; call(G.hash_260, undefined, t169172, uint32_t(2)); })) - 0.5)))); }); double L3_76897 = (0.17 + (0.05 * num(({ const Value t169174[] = {s2_76890, Value(i_76895), Value(3.0)}; call(G.hash_260, undefined, t169174, uint32_t(3)); })))); double x_76898 = (lean5_76891 + ((std::cos(num(a2_76896)) * L3_76897) * 0.55)); double y_76899 = (0.8 + ((std::sin(num(a2_76896)) * L3_76897) * 0.55)); Value fan3_76900 = listed({listed({Value(lean5_76891), Value(0.8)})});
{ double e_76901 = 0.0;
for (; (e_76901 <= 6.0); (e_76901 = (e_76901 + 1.0))) {
{
Value b_76902 = add(a2_76896, Value(((e_76901 - 3.0) * 0.2))); double r_76903 = (L3_76897 * (truthy(double(i32(e_76901) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t169176 = fan3_76900; ({ const Value t169177[] = {listed({Value((x_76898 + ((std::cos(num(b_76902)) * r_76903) * 0.6))), Value(((y_76899 + ((std::sin(num(b_76902)) * r_76903) * 0.6)) - ((0.02 * std::fabs((e_76901 - 3.0))) * 0.3)))})}; invoke(t169176, NM(2), SITE(113311), t169177, uint32_t(1)); }); });
}
} }
(void)({ const Value t169178 = m3_76893; ({ const Value t169179[] = {fan3_76900}; invoke(t169178, NM(2), SITE(113312), t169179, uint32_t(1)); }); });
}
} }
Value g_76894 = ({ const Value t169180[] = {m3_76893}; call(G.many3_2542, undefined, t169180, uint32_t(1)); });
(void)({ const Value t169181 = bark2_76892; set(g_76894, NM(236), t169181, SITE(113313)); t169181; });
(void)({ const double t169182 = 14.0; set(g_76894, NM(1462), Value(t169182), SITE(113314)); t169182; });
(void)({ const Value t169183 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_76891 - 0.02)), Value(0.66)}), listed({Value((lean5_76891 - 0.16)), Value(0.7)}), listed({Value((lean5_76891 - 0.18)), Value(0.86)}), listed({Value(lean5_76891), Value(1.0)}), listed({Value((lean5_76891 + 0.18)), Value(0.87)}), listed({Value((lean5_76891 + 0.16)), Value(0.7)}), listed({Value((lean5_76891 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_76894, NM(368), t169183, SITE(113315)); t169183; });
return g_76894;
}
// seaoats 85273
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76963 = c[0]; 
Value m3_76964 = Value(array());
{ double i_76965 = 0.0;
for (; (i_76965 < 9.0); (i_76965 = (i_76965 + 1.0))) {
{
double a2_76966 = ({ double t169290 = ((-0.6) + ((1.2 * i_76965) / 8.0)); (t169290 + (0.1 * (num(({ const Value t169289[] = {s2_76963, Value(i_76965)}; call(G.hash_260, undefined, t169289, uint32_t(2)); })) - 0.5))); }); double L3_76967 = (0.5 + (0.2 * num(({ const Value t169291[] = {s2_76963, Value(i_76965), Value(2.0)}; call(G.hash_260, undefined, t169291, uint32_t(3)); })))); double x_76968 = (std::sin(a2_76966) * L3_76967); double y_76969 = (std::cos(a2_76966) * L3_76967);
(void)({ const Value t169292 = m3_76964; ({ const Value t169293[] = {listed({listed({Value(((a2_76966 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_76968 * 0.55) - 0.006)), Value((y_76969 * 0.7))}), listed({Value((x_76968 * 1.3)), Value((y_76969 * 0.86))}), listed({Value(((x_76968 * 0.55) + 0.01)), Value((y_76969 * 0.68))}), listed({Value(((a2_76966 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t169292, NM(2), SITE(113347), t169293, uint32_t(1)); }); });
if (truthy(Jmod(i_76965, 2.0))) {
{
double h4_76970 = (0.78 + (0.2 * num(({ const Value t169294[] = {s2_76963, Value(i_76965), Value(4.0)}; call(G.hash_260, undefined, t169294, uint32_t(3)); })))); double q2_76971 = (a2_76966 * 0.5);
(void)({ const Value t169295 = m3_76964; ({ const Value t169296[] = {({ const Value t169297[] = {Value((a2_76966 * 0.05)), Value(0.0), Value((q2_76971 * 0.9)), Value(h4_76970), Value(0.004)}; call(G.stick3_2543, undefined, t169297, uint32_t(5)); }), ({ const Value t169298[] = {Value(({ double t169299 = (num(s2_76963) * 3.0); (t169299 + i_76965); })), Value(((q2_76971 * 0.9) + 0.05)), Value((h4_76970 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2546, undefined, t169298, uint32_t(7)); })}; invoke(t169295, NM(2), SITE(113348), t169296, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t169300[] = {m3_76964}; call(G.many3_2542, undefined, t169300, uint32_t(1)); });
}
// function 86057
Value w12585(const Call& c) { (void)c;     Value x_77313 = c[0]; 
return listed({listed({x_77313, Value(2.3)}), listed({add(x_77313, Value(0.3)), Value(3.4)}), listed({x_77313, Value(4.3)})});
}
// axle 89005
Value f12816(Value x_78923, double k_78924, Value P16_78915, double y_78919, Value mat5_78916) { if (missing(k_78924)) k_78924 = 0.46; 
(void)({ const Value t175289 = P16_78915; ({ const Value t175290[] = {x_78923, Value(((y_78919 + k_78924) - 0.1)), Value(k_78924), ({ const Value t175291[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_78916, undefined, t175291, uint32_t(1)); })}; invoke(t175289, NM(267), SITE(116852), t175290, uint32_t(4)); }); });
return undefined;
}
// species 90336
Value w12948(const Call& c) { (void)c;     Value r_79561 = c[0]; 
return (less(r_79561, Value(0.6), 0) ? listed({TX(8606), Value(13.0), Value(23.0)}) : (less(r_79561, Value(0.8), 0) ? listed({TX(2151), Value(6.0), Value(11.0)}) : (less(r_79561, Value(0.92), 0) ? listed({TX(2142), Value(8.0), Value(13.0)}) : listed({TX(8572), Value(9.0), Value(16.0)}))));
}
// function 91288
Value w13016(const Call& c) { (void)c;   const Value s2_79719 = c.fn->held_()[0];  Value h4_79720 = c[0]; 
return Value((less(s2_79719, get(h4_79720, NM(134), SITE(118055)), 3) && less(s2_79719, get(h4_79720, NM(135), SITE(118056)), 2)));
}
// on 91374
Value w13032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79782 = c[0]; Value t177363 = c[1]; if (t177363.undef()) t177363 = Value(1.0); Value a2_79783 = t177363; Value t177364 = c[2]; if (t177364.undef()) t177364 = Value(0.3); Value idle5_79784 = t177364; 
return ({ const Value t177365[] = {(truthy(get(self, NM(153), SITE(118113))) ? v_79782 : ({ const Value t177366[] = {G.GLASS6_2990, v_79782, idle5_79784}; call(G.mixc3_2980, undefined, t177366, uint32_t(3)); })), a2_79783}; call(G.css3_2979, undefined, t177365, uint32_t(2)); });
}
// r 91993
Value f13100(double i_80220, Value sd_80207, Box* s2_80210) { Globals& G = *now_; 
return ({ const Value t178225[] = {add(sd_80207, Value((num(s2_80210->v) * 11.0))), Value(63.0), Value(i_80220)}; call(G.hash_260, undefined, t178225, uint32_t(3)); });
}
// hoop 92153
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80294 = c[0]; 
(void)({ const Value t178407 = B13_80294; ({ const Value t178408[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t178407, NM(49), SITE(118560), t178408, uint32_t(3)); }); });
(void)({ const Value t178409 = B13_80294; ({ const Value t178410[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_3001, Value(0.6)}; invoke(t178409, NM(84), SITE(118561), t178410, uint32_t(6)); }); });
(void)({ const Value t178411 = B13_80294; ({ const Value t178412[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t178411, NM(49), SITE(118562), t178412, uint32_t(3)); }); });
for (Walk t178413(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t178413.next();) { Value x_80295 = t178413.now();
(void)({ const Value t178414 = B13_80294; ({ const Value t178415[] = {listed({listed({x_80295, Value(6.2)}), listed({Value((1.32 + ((num(x_80295) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_3001, Value(0.03), Value(0.8)}; invoke(t178414, NM(49), SITE(118563), t178415, uint32_t(4)); }); });
}
(void)({ const Value t178416 = B13_80294; ({ const Value t178417[] = {TX(8683), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t178416, NM(39), SITE(118564), t178417, uint32_t(5)); }); });
return undefined;
}
// spot3 93468
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K_80653 = c[0]; Value Q6_80654 = c[1]; Value U2_80655 = c[2]; Value X_80656 = c[3]; Value z_80657 = c[4]; 
double m3_80658 = ({ Value t179206 = get(K_80653, NM(208), SITE(119119)); (num(t179206) / num(add(z_80657, get(K_80653, NM(319), SITE(119120))))); });
return listed({({ const Value t179207[] = {K_80653, ({ const Value t179208 = K_80653; ({ const Value t179209[] = {X_80656, z_80657}; invoke(t179208, NM(328), SITE(119121), t179209, uint32_t(2)); }); }), ({ const Value t179210 = K_80653; ({ const Value t179211[] = {add(({ const Value t179212 = Q6_80654; ({ const Value t179213[] = {X_80656}; invoke(t179212, NM(397), SITE(119122), t179213, uint32_t(1)); }); }), Value(0.3)), z_80657}; invoke(t179210, NM(329), SITE(119123), t179211, uint32_t(2)); }); }), Value(m3_80658), ({ const Value t179214 = K_80653; ({ const Value t179215[] = {get(K_80653, NM(49), SITE(119124)), Value(0.7)}; invoke(t179214, NM(268), SITE(119125), t179215, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t179207, uint32_t(5)); }), Value(m3_80658), Value(function(w13231, "", 1, {K_80653, U2_80655}, 2))});
}
// x 95694
double f13323(double q2_81050, double d_81041) { 
return (q2_81050 * d_81041);
}
// glass 96098
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K_81219 = c[0]; Value i_81220 = c[1]; Value B13_81221 = c[2]; Value T5_81222 = c[3]; Value P16_81223 = c[4]; Value mat5_81224 = c[5]; 
const Value t180765 = K_81219; needObject(t180765); Value L3_81225 = get(t180765, NM(198), SITE(120008)); Value c2_81226 = get(t180765, NM(167), SITE(120009)); Value sd_81227 = ({ const Value t180766 = get(i_81220, NM(144), SITE(120010)); truthy(t180766) ? t180766 : Value(1.0); }); Value WOOD7_81228 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t180767(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t180769[] = {sd_81227, Value(1.0)}; call(G.hash_260, undefined, t180769, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t180770[] = {sd_81227, Value(2.0)}; call(G.hash_260, undefined, t180770, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t180767.next();) { const Value t180768 = listOf(t180767.now()); Value x_81229 = element(t180768, 0.0); Value h4_81230 = element(t180768, 1.0); Value r_81231 = element(t180768, 2.0);
{
(void)({ const Value t180771 = P16_81223; ({ const Value t180772[] = {listed({listed({listed({x_81229, Value(4.8)}), listed({add(x_81229, Value(0.1)), Value((num(h4_81230) - num(r_81231)))})}), listed({listed({x_81229, Value(6.0)}), listed({Value((num(x_81229) - (num(r_81231) * 0.5))), Value((num(h4_81230) - (num(r_81231) * 0.7)))})}), listed({listed({x_81229, Value(6.3)}), listed({add(x_81229, Value((num(r_81231) * 0.5))), Value((num(h4_81230) - (num(r_81231) * 0.5)))})})}), ({ const Value t180773[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_81224, undefined, t180773, uint32_t(1)); }), Value((0.16 * num(get(P16_81223, NM(270), SITE(120011)))))}; invoke(t180771, NM(281), SITE(120012), t180772, uint32_t(3)); }); });
{ double e_81232 = 0.0;
for (; (e_81232 < 3.0); (e_81232 = (e_81232 + 1.0))) {
{
(void)({ const Value t180775 = c2_81226; invoke(t180775, NM(186), SITE(120013), nullptr, uint32_t(0)); });
{ double q2_81233 = 0.0;
for (; (q2_81233 < 6.0); (q2_81233 = (q2_81233 + 1.0))) {
{
double a2_81234 = ({ double t180777 = (q2_81233 * 1.05); (t180777 + e_81232); }); double R5_81235 = (num(r_81231) * (0.42 + (0.16 * num(({ const Value t180778[] = {sd_81227, Value(q2_81233), Value(e_81232)}; call(G.hash_260, undefined, t180778, uint32_t(3)); }))))); Value u_81236 = add(x_81229, Value(((std::cos(a2_81234) * num(r_81231)) * 0.72))); double v_81237 = ({ double t180779 = (num(h4_81230) - 0.3); (t180779 + ((std::sin(a2_81234) * num(r_81231)) * 0.5)); });
(void)({ const Value t180780 = c2_81226; ({ const Value t180781[] = {({ Value t180784 = ({ const Value t180782 = P16_81223; ({ const Value t180783[] = {u_81236}; invoke(t180782, NM(122), SITE(120014), t180783, uint32_t(1)); }); }); add(t180784, Value((R5_81235 * num(get(P16_81223, NM(270), SITE(120015)))))); }), ({ const Value t180785 = P16_81223; ({ const Value t180786[] = {Value(v_81237)}; invoke(t180785, NM(276), SITE(120016), t180786, uint32_t(1)); }); })}; invoke(t180780, NM(193), SITE(120017), t180781, uint32_t(2)); }); });
(void)({ const Value t180787 = c2_81226; ({ const Value t180788[] = {({ const Value t180789 = P16_81223; ({ const Value t180790[] = {u_81236}; invoke(t180789, NM(122), SITE(120018), t180790, uint32_t(1)); }); }), ({ const Value t180791 = P16_81223; ({ const Value t180792[] = {Value(v_81237)}; invoke(t180791, NM(276), SITE(120019), t180792, uint32_t(1)); }); }), Value((R5_81235 * num(get(P16_81223, NM(270), SITE(120020))))), Value(0.0), Value(G.TAU51_3150)}; invoke(t180787, NM(202), SITE(120021), t180788, uint32_t(5)); }); });
}
} }
(void)({ const Value t180795 = ({ const Value t180793[] = {({ Value t180794 = G.LEAF4_3158; element(t180794, e_81232); })}; call(mat5_81224, undefined, t180793, uint32_t(1)); }); set(c2_81226, NM(27), t180795, SITE(120022)); t180795; });
(void)({ const Value t180796 = c2_81226; invoke(t180796, NM(188), SITE(120023), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t180797[] = {K_81219, P16_81223, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_81227, mat5_81224, Value(34.0)}; call(G.leaves2_3165, undefined, t180797, uint32_t(9)); });
(void)({ const Value t180798 = P16_81223; ({ const Value t180799[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t180800[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_81224, undefined, t180800, uint32_t(1)); })}; invoke(t180798, NM(84), SITE(120024), t180799, uint32_t(5)); }); });
(void)({ const Value t180801 = T5_81222; ({ const Value t180802[] = {B13_81221}; invoke(t180801, NM(451), SITE(120025), t180802, uint32_t(1)); }); });
(void)({ const Value t180803 = P16_81223; ({ const Value t180804[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t180805[] = {WOOD7_81228}; call(mat5_81224, undefined, t180805, uint32_t(1)); })}; invoke(t180803, NM(84), SITE(120026), t180804, uint32_t(5)); }); });
(void)({ const Value t180806 = P16_81223; ({ const Value t180807[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t180806, NM(281), SITE(120027), t180807, uint32_t(3)); }); });
for (Walk t180808(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t180808.next();) { Value x_81238 = t180808.now();
(void)({ const Value t180809 = P16_81223; ({ const Value t180810[] = {Value((num(x_81238) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t180811[] = {({ const Value t180812 = WOOD7_81228; ({ const Value t180813[] = {Value(function(w13348, "", 1, {}, 2))}; invoke(t180812, NM(16), SITE(120028), t180813, uint32_t(1)); }); })}; call(mat5_81224, undefined, t180811, uint32_t(1)); })}; invoke(t180809, NM(84), SITE(120029), t180810, uint32_t(5)); }); });
}
{ double e_81240 = 0.0;
for (; (e_81240 < 7.0); (e_81240 = (e_81240 + 1.0))) {
(void)({ const Value t180815[] = {K_81219, P16_81223, ({ double t180817 = ((-10.2) + (e_81240 * 3.4)); add(Value(t180817), ({ const Value t180816[] = {sd_81227, Value(e_81240), Value(6.0)}; call(G.hash_260, undefined, t180816, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t180818[] = {sd_81227, Value(e_81240), Value(7.0)}; call(G.hash_260, undefined, t180818, uint32_t(3)); }))))), add(sd_81227, Value(e_81240)), mat5_81224}; call(G.vine_3166, undefined, t180815, uint32_t(7)); });
} }
(void)({ const Value t180819 = P16_81223; ({ const Value t180820[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t180821[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81224, undefined, t180821, uint32_t(1)); })}; invoke(t180819, NM(84), SITE(120030), t180820, uint32_t(5)); }); });
(void)({ const Value t180822[] = {K_81219, P16_81223, ({ const Value t180823[] = {i_81220, get(G.NAMES8_3162, NM(301), SITE(120031))}; call(G.pickOf2_3161, undefined, t180823, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t180824[] = {i_81220, listed({G.MINT_3155, G.AMBER2_3154, G.CYAN_3153}), Value(2.0)}; call(G.pickOf2_3161, undefined, t180824, uint32_t(3)); })}; call(G.neonText2_2535, undefined, t180822, uint32_t(7)); });
(void)({ const Value t180825 = P16_81223; ({ const Value t180826[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t180827[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81224, undefined, t180827, uint32_t(1)); })}; invoke(t180825, NM(84), SITE(120032), t180826, uint32_t(5)); }); });
(void)({ const Value t180828[] = {K_81219, P16_81223, TX(8746), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3151}; call(G.neonText2_2535, undefined, t180828, uint32_t(7)); });
{ double e_81241 = 0.0;
for (; (e_81241 < 8.0); (e_81241 = (e_81241 + 1.0))) {
(void)({ const Value t180830 = P16_81223; ({ const Value t180831[] = {listed({listed({Value((10.4 + (e_81241 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_81241 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_81241 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_81241 * 0.8))), Value(2.7)})}), ({ const Value t180832[] = {(truthy(double(i32(e_81241) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_81222, NM(1014), SITE(120033)))}; call(mat5_81224, undefined, t180832, uint32_t(1)); })}; invoke(t180830, NM(280), SITE(120034), t180831, uint32_t(2)); }); });
} }
for (Walk t180833(listed({Value(10.5), Value(16.3)})); t180833.next();) { Value x_81242 = t180833.now();
(void)({ const Value t180834 = P16_81223; ({ const Value t180835[] = {x_81242, Value(0.0), Value(0.12), Value(3.5), ({ const Value t180836[] = {WOOD7_81228}; call(mat5_81224, undefined, t180836, uint32_t(1)); })}; invoke(t180834, NM(84), SITE(120035), t180835, uint32_t(5)); }); });
}
(void)({ const Value t180837 = P16_81223; ({ const Value t180838[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180839[] = {WOOD7_81228}; call(mat5_81224, undefined, t180839, uint32_t(1)); })}; invoke(t180837, NM(84), SITE(120036), t180838, uint32_t(5)); }); });
(void)({ const Value t180840 = P16_81223; ({ const Value t180841[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180842[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81224, undefined, t180842, uint32_t(1)); })}; invoke(t180840, NM(84), SITE(120037), t180841, uint32_t(5)); }); });
(void)({ const Value t180843 = P16_81223; ({ const Value t180844[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180845[] = {WOOD7_81228}; call(mat5_81224, undefined, t180845, uint32_t(1)); })}; invoke(t180843, NM(84), SITE(120038), t180844, uint32_t(5)); }); });
(void)({ const Value t180846 = P16_81223; ({ const Value t180847[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180848[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81224, undefined, t180848, uint32_t(1)); })}; invoke(t180846, NM(84), SITE(120039), t180847, uint32_t(5)); }); });
(void)({ const Value t180849[] = {K_81219, P16_81223, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_81227, Value(3.0)), mat5_81224, Value(14.0)}; call(G.leaves2_3165, undefined, t180849, uint32_t(9)); });
{
double x_81243 = (-13.6);
(void)({ const Value t180850 = P16_81223; ({ const Value t180851[] = {Value((x_81243 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t180852[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_81224, undefined, t180852, uint32_t(1)); })}; invoke(t180850, NM(84), SITE(120040), t180851, uint32_t(5)); }); });
(void)({ const Value t180855 = ({ const Value t180853 = K_81219; ({ const Value t180854[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t180853, NM(268), SITE(120041), t180854, uint32_t(2)); }); }); set(c2_81226, NM(185), t180855, SITE(120042)); t180855; });
(void)({ const double t180856 = Jmax(1.0, (0.05 * num(get(P16_81223, NM(270), SITE(120043))))); set(c2_81226, NM(189), Value(t180856), SITE(120044)); t180856; });
(void)({ const Value t180857 = c2_81226; invoke(t180857, NM(186), SITE(120045), nullptr, uint32_t(0)); });
for (Walk t180858(listed({Value((-1.0)), Value(1.0)})); t180858.next();) { Value s2_81244 = t180858.now();
for (Walk t180859(listed({Value(0.5), Value(1.1)})); t180859.next();) { Value w_81245 = t180859.now();
{
(void)({ const Value t180860 = c2_81226; ({ const Value t180861[] = {({ const Value t180862 = P16_81223; ({ const Value t180863[] = {Value(x_81243)}; invoke(t180862, NM(122), SITE(120046), t180863, uint32_t(1)); }); }), ({ const Value t180864 = P16_81223; ({ const Value t180865[] = {Value(1.9)}; invoke(t180864, NM(276), SITE(120047), t180865, uint32_t(1)); }); })}; invoke(t180860, NM(193), SITE(120048), t180861, uint32_t(2)); }); });
(void)({ const Value t180866 = c2_81226; ({ const Value t180867[] = {({ const Value t180868 = P16_81223; ({ const Value t180869[] = {Value((x_81243 + ((num(s2_81244) * num(w_81245)) * 0.6)))}; invoke(t180868, NM(122), SITE(120049), t180869, uint32_t(1)); }); }), ({ const Value t180870 = P16_81223; ({ const Value t180871[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_81219, NM(161), SITE(120050))) * 5.0)), w_81245))))))}; invoke(t180870, NM(276), SITE(120051), t180871, uint32_t(1)); }); }), ({ const Value t180872 = P16_81223; ({ const Value t180873[] = {Value((x_81243 + (num(s2_81244) * num(w_81245))))}; invoke(t180872, NM(122), SITE(120052), t180873, uint32_t(1)); }); }), ({ const Value t180874 = P16_81223; ({ const Value t180875[] = {Value(0.6)}; invoke(t180874, NM(276), SITE(120053), t180875, uint32_t(1)); }); })}; invoke(t180866, NM(248), SITE(120054), t180867, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180876 = c2_81226; invoke(t180876, NM(190), SITE(120055), nullptr, uint32_t(0)); });
}
(void)({ const Value t180877[] = {K_81219, P16_81223, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3151, Value(1.0), Value(1.5)}; call(G.lampRow_2588, undefined, t180877, uint32_t(6)); });
return undefined;
}
// solar 96859
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K_81457 = c[0]; Value i_81458 = c[1]; Value T5_81459 = c[2]; 
Value P16_81460 = ({ const Value t181351[] = {K_81457, i_81458, T5_81459}; call(G.begin2_3195, undefined, t181351, uint32_t(3)); }); Value mat5_81461 = ({ const Value t181352[] = {K_81457, T5_81459}; call(G.matOf_3212, undefined, t181352, uint32_t(2)); }); const Value t181353 = K_81457; needObject(t181353); Value L3_81462 = get(t181353, NM(198), SITE(120364)); Value c2_81463 = get(t181353, NM(167), SITE(120365)); Value a2_81464 = ({ const Value t181354[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_81457, NM(352), SITE(120366)), NM(297), SITE(120367)), NM(355), SITE(120368))))))), Value(0.35), Value(1.2)}; call(G.clamp4_256, undefined, t181354, uint32_t(3)); });
{ double row7_81465 = 1.0;
for (; (row7_81465 >= 0.0); (row7_81465 = (row7_81465 - 1.0))) {
{ double e_81466 = (-4.0);
for (; (e_81466 <= 4.0); (e_81466 = (e_81466 + 1.0))) {
{
double x_81467 = ({ double t181357 = (e_81466 * 9.0); (t181357 + (row7_81465 * 4.0)); }); double y_81468 = (3.4 + (row7_81465 * 2.2)); double w_81469 = 3.8; double h4_81470 = ((2.4 * std::sin(num(a2_81464))) + 0.5); double k_81471 = (num(get(L3_81462, NM(123), SITE(120369))) * 0.9);
(void)({ const Value t181358 = P16_81460; ({ const Value t181359[] = {listed({listed({listed({Value(x_81467), Value((row7_81465 * 1.2))}), listed({Value(x_81467), Value(y_81468)})})}), null, Value(1.2)}; invoke(t181358, NM(281), SITE(120370), t181359, uint32_t(3)); }); });
(void)({ const Value t181360 = P16_81460; ({ const Value t181361[] = {listed({listed({Value((x_81467 - w_81469)), Value(((y_81468 - h4_81470) + (k_81471 * 0.5)))}), listed({Value((x_81467 - w_81469)), Value(((y_81468 + h4_81470) + (k_81471 * 0.5)))}), listed({Value((x_81467 + w_81469)), Value(((y_81468 + h4_81470) - (k_81471 * 0.5)))}), listed({Value((x_81467 + w_81469)), Value(((y_81468 - h4_81470) - (k_81471 * 0.5)))})}), ({ const Value t181362[] = {G.SOLAR_3194}; call(mat5_81461, undefined, t181362, uint32_t(1)); })}; invoke(t181360, NM(280), SITE(120371), t181361, uint32_t(2)); }); });
(void)({ const Value t181363 = c2_81463; const Value t181365 = get(t181363, NM(30), SITE(120372)); const double t181366 = (num(t181365) * 0.55); set(t181363, NM(30), Value(t181366), SITE(120373)); t181366; });
(void)({ const Value t181367 = P16_81460; ({ const Value t181368[] = {({ Arr* t181369 = array(2); t181369->push(listed({listed({Value((x_81467 - w_81469)), Value((y_81468 + (k_81471 * 0.5)))}), listed({Value((x_81467 + w_81469)), Value((y_81468 - (k_81471 * 0.5)))})})); spread(t181369, ({ const Value t181370 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t181371[] = {Value(function(w13398, "", 1, {Value(x_81467), Value(w_81469), Value(y_81468), Value(h4_81470), Value(k_81471)}, 2))}; invoke(t181370, NM(16), SITE(120374), t181371, uint32_t(1)); }); })); Value{t181369}; }), ({ const Value t181372 = T5_81459; ({ const Value t181373[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t181372, NM(275), SITE(120375), t181373, uint32_t(1)); }); }), Value(0.7)}; invoke(t181367, NM(281), SITE(120376), t181368, uint32_t(3)); }); });
(void)({ const Value t181374 = c2_81463; const Value t181376 = get(t181374, NM(30), SITE(120377)); const double t181377 = (num(t181376) / 0.55); set(t181374, NM(30), Value(t181377), SITE(120378)); t181377; });
if (less(get(L3_81462, NM(316), SITE(120379)), Value(0.1), 1)) {
{
(void)({ const Value t181380 = ({ const Value t181378 = K_81457; ({ const Value t181379[] = {G.WHITE23_3185, Value((0.22 * num(get(L3_81462, NM(316), SITE(120380)))))}; invoke(t181378, NM(268), SITE(120381), t181379, uint32_t(2)); }); }); set(c2_81463, NM(27), t181380, SITE(120382)); t181380; });
(void)({ const Value t181381 = c2_81463; invoke(t181381, NM(186), SITE(120383), nullptr, uint32_t(0)); });
(void)({ const Value t181382 = c2_81463; ({ const Value t181383[] = {({ const Value t181384 = P16_81460; ({ const Value t181385[] = {Value((x_81467 - w_81469))}; invoke(t181384, NM(122), SITE(120384), t181385, uint32_t(1)); }); }), ({ const Value t181386 = P16_81460; ({ const Value t181387[] = {Value(((y_81468 + h4_81470) + (k_81471 * 0.5)))}; invoke(t181386, NM(276), SITE(120385), t181387, uint32_t(1)); }); })}; invoke(t181382, NM(193), SITE(120386), t181383, uint32_t(2)); }); });
(void)({ const Value t181388 = c2_81463; ({ const Value t181389[] = {({ const Value t181390 = P16_81460; ({ const Value t181391[] = {Value((x_81467 - (w_81469 * 0.2)))}; invoke(t181390, NM(122), SITE(120387), t181391, uint32_t(1)); }); }), ({ const Value t181392 = P16_81460; ({ const Value t181393[] = {Value((y_81468 + h4_81470))}; invoke(t181392, NM(276), SITE(120388), t181393, uint32_t(1)); }); })}; invoke(t181388, NM(192), SITE(120389), t181389, uint32_t(2)); }); });
(void)({ const Value t181394 = c2_81463; ({ const Value t181395[] = {({ const Value t181396 = P16_81460; ({ const Value t181397[] = {Value((x_81467 - (w_81469 * 0.7)))}; invoke(t181396, NM(122), SITE(120390), t181397, uint32_t(1)); }); }), ({ const Value t181398 = P16_81460; ({ const Value t181399[] = {Value((y_81468 - h4_81470))}; invoke(t181398, NM(276), SITE(120391), t181399, uint32_t(1)); }); })}; invoke(t181394, NM(192), SITE(120392), t181395, uint32_t(2)); }); });
(void)({ const Value t181400 = c2_81463; ({ const Value t181401[] = {({ const Value t181402 = P16_81460; ({ const Value t181403[] = {Value((x_81467 - w_81469))}; invoke(t181402, NM(122), SITE(120393), t181403, uint32_t(1)); }); }), ({ const Value t181404 = P16_81460; ({ const Value t181405[] = {Value(((y_81468 - h4_81470) + (k_81471 * 0.5)))}; invoke(t181404, NM(276), SITE(120394), t181405, uint32_t(1)); }); })}; invoke(t181400, NM(192), SITE(120395), t181401, uint32_t(2)); }); });
(void)({ const Value t181406 = c2_81463; invoke(t181406, NM(188), SITE(120396), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t181407 = P16_81460; ({ const Value t181408[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t181409[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_81461, undefined, t181409, uint32_t(1)); })}; invoke(t181407, NM(84), SITE(120397), t181408, uint32_t(5)); }); });
(void)({ const Value t181410[] = {K_81457, P16_81460, Value((-43.0)), Value(3.5), G.MINT2_3191, Value(0.8)}; call(G.c4_3214, undefined, t181410, uint32_t(6)); });
return undefined;
}
// ropeway 97018
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K_81572 = c[0]; Value i_81573 = c[1]; Value T5_81574 = c[2]; 
Value P16_81575 = ({ const Value t181697[] = {K_81572, i_81573, T5_81574}; call(G.begin2_3195, undefined, t181697, uint32_t(3)); }); Value mat5_81576 = ({ const Value t181698[] = {K_81572, T5_81574}; call(G.matOf_3212, undefined, t181698, uint32_t(2)); }); bool red_81577 = false; Value A3_81578 = listed({Value((-88.0)), Value(22.0)}); Value B13_81579 = listed({Value(92.0), Value(50.0)});
for (Walk t181699(listed({A3_81578, B13_81579})); t181699.next();) { const Value t181700 = listOf(t181699.now()); Value x_81581 = element(t181700, 0.0); Value h4_81582 = element(t181700, 1.0);
{
(void)({ const Value t181701 = P16_81575; ({ const Value t181702[] = {f3502(P16_81575, x_81581, 4.0, 2.0, h4_81582, 6.0), null, Value(1.0)}; invoke(t181701, NM(281), SITE(120551), t181702, uint32_t(3)); }); });
(void)({ const Value t181703 = P16_81575; ({ const Value t181704[] = {Value((num(x_81581) - 5.0)), h4_81582, Value(10.0), Value(2.4), ({ const Value t181705[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_81576, undefined, t181705, uint32_t(1)); })}; invoke(t181703, NM(84), SITE(120552), t181704, uint32_t(5)); }); });
(void)({ const Value t181706[] = {K_81572, P16_81575, x_81581, add(h4_81582, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_81581}; call(G.blinker_3213, undefined, t181706, uint32_t(7)); });
}
}

(void)({ const Value t181707 = P16_81575; ({ const Value t181708[] = {listed({({ const Value t181709 = global(NM(181), SITE(120553)); ({ const Value t181710[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13413, "", 2, {A3_81578, B13_81579}, 2))}; invoke(t181709, NM(139), SITE(120554), t181710, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_81578, 0.0), add(element(A3_81578, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_81579, 0.0), add(element(B13_81579, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t181707, NM(281), SITE(120555), t181708, uint32_t(3)); }); });
for (Walk t181711(listed({Value(0.0), Value(1.0)})); t181711.next();) { Value o_81586 = t181711.now();
{
const Value t181714 = listOf(({ const Value t181712[] = {({ Value t181713 = get(K_81572, NM(161), SITE(120556)); add(t181713, Value((num(o_81586) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3198, undefined, t181712, uint32_t(3)); })); Value d_81587 = element(t181714, 0.0); const Value t181715 = listOf(f13412(add(Value(0.5), (truthy(o_81586) ? Value((-num(d_81587))) : d_81587)), A3_81578, B13_81579)); Value x_81588 = element(t181715, 0.0); Value y_81589 = element(t181715, 1.0); Value c2_81590 = get(K_81572, NM(167), SITE(120557));
(void)({ const Value t181716 = P16_81575; ({ const Value t181717[] = {listed({listed({listed({x_81588, y_81589}), listed({x_81588, Value((num(y_81589) - 3.4))})})}), null, Value(1.0)}; invoke(t181716, NM(281), SITE(120558), t181717, uint32_t(3)); }); });
(void)({ const Value t181718 = P16_81575; ({ const Value t181719[] = {listed({listed({Value((num(x_81588) - 4.0)), Value((num(y_81589) - 8.0))}), listed({Value((num(x_81588) - 4.4)), Value((num(y_81589) - 4.6))}), listed({Value((num(x_81588) - 3.6)), Value((num(y_81589) - 3.4)), x_81588, Value((num(y_81589) - 3.4))}), listed({add(x_81588, Value(3.6)), Value((num(y_81589) - 3.4)), add(x_81588, Value(4.4)), Value((num(y_81589) - 4.6))}), listed({add(x_81588, Value(4.0)), Value((num(y_81589) - 8.0))})}), ({ const Value t181720[] = {(red_81577 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_81576, undefined, t181720, uint32_t(1)); })}; invoke(t181718, NM(518), SITE(120559), t181719, uint32_t(2)); }); });
(void)({ const Value t181722 = ({ const Value t181721[] = {K_81572, Value((0.3 + (0.2 * num(o_81586))))}; call(G.pane3_2531, undefined, t181721, uint32_t(2)); }); set(c2_81590, NM(27), t181722, SITE(120560)); t181722; });
(void)({ const Value t181723 = c2_81590; ({ const Value t181724[] = {({ const Value t181725 = P16_81575; ({ const Value t181726[] = {Value((num(x_81588) - 3.4))}; invoke(t181725, NM(122), SITE(120561), t181726, uint32_t(1)); }); }), ({ const Value t181727 = P16_81575; ({ const Value t181728[] = {Value((num(y_81589) - 4.4))}; invoke(t181727, NM(276), SITE(120562), t181728, uint32_t(1)); }); }), Value((6.8 * num(get(P16_81575, NM(270), SITE(120563))))), Value((1.9 * num(get(P16_81575, NM(270), SITE(120564)))))}; invoke(t181723, NM(46), SITE(120565), t181724, uint32_t(4)); }); });
}
}
return undefined;
}
// g 97137
Value f13422(Value X__81668, Value K_81648, Value q2_81649) { 
return ({ const Value t181909 = K_81648; ({ const Value t181910[] = {(less(get(q2_81649, NM(146), SITE(120679)), Value(52.0), 0) ? ({ const Value t181911 = get(K_81648, NM(157), SITE(120674)); ({ const Value t181912[] = {X__81668}; invoke(t181911, NM(42), SITE(120675), t181912, uint32_t(1)); }); }) : ({ const Value t181913 = get(K_81648, NM(79), SITE(120676)); ({ const Value t181914[] = {X__81668, get(q2_81649, NM(146), SITE(120677))}; invoke(t181913, NM(54), SITE(120678), t181914, uint32_t(2)); }); })), get(q2_81649, NM(146), SITE(120680))}; invoke(t181909, NM(329), SITE(120681), t181910, uint32_t(2)); }); });
}
// steam 98559
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value K_82306 = c[0]; Value P16_82307 = c[1]; Value a2_82308 = c[2]; Value b_82309 = c[3]; Value w_82310 = c[4]; Value h4_82311 = c[5]; Value t183123 = c[6]; if (t183123.undef()) t183123 = Value(1.0); Value k_82312 = t183123; Value t183124 = c[7]; if (t183124.undef()) t183124 = Value(0.0); Value seed2_82313 = t183124; Value t183125 = c[8]; if (t183125.undef()) t183125 = null; Value q2_82314 = t183125; 
const Value t183126 = K_82306; needObject(t183126); Value c2_82315 = get(t183126, NM(167), SITE(121288)); double n3_82316 = 8.0; Value wind_82317 = ({ const Value t183127[] = {Value((num(({ const Value t183132 = ({ const Value t183131 = ({ Value t183129; t183129 = ({ const Value t183130 = get(get(K_82306, NM(158), SITE(121289)), NM(307), SITE(121290)); if (t183130.none()) goto L183128; get(t183130, NM(1048), SITE(121291)); }); L183128: t183129; }); !t183131.none() ? t183131 : get(get(K_82306, NM(158), SITE(121292)), NM(307), SITE(121293)); }); !t183132.none() ? t183132 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_256, undefined, t183127, uint32_t(3)); }); Value col_82318 = ({ const Value t183135 = q2_82314; truthy(t183135) ? t183135 : ({ const Value t183133 = K_82306; ({ const Value t183134[] = {get(get(K_82306, NM(198), SITE(121294)), NM(308), SITE(121295)), G.WHITE24_3241, Value((0.25 + (0.5 * num(get(get(K_82306, NM(198), SITE(121296)), NM(298), SITE(121297))))))}; invoke(t183133, NM(269), SITE(121298), t183134, uint32_t(3)); }); }); });
if (truthy(({ const Value t183136[] = {c2_82315, ({ const Value t183137 = P16_82307; ({ const Value t183138[] = {a2_82308}; invoke(t183137, NM(122), SITE(121299), t183138, uint32_t(1)); }); }), ({ const Value t183139 = P16_82307; ({ const Value t183140[] = {b_82309}; invoke(t183139, NM(276), SITE(121300), t183140, uint32_t(1)); }); }), Value(({ Value t183145 = ({ const Value t183141 = P16_82307; ({ const Value t183142[] = {add(a2_82308, Value(((0.7 * num(h4_82311)) * num(wind_82317))))}; invoke(t183141, NM(122), SITE(121301), t183142, uint32_t(1)); }); }); (num(t183145) - num(({ const Value t183143 = P16_82307; ({ const Value t183144[] = {a2_82308}; invoke(t183143, NM(122), SITE(121302), t183144, uint32_t(1)); }); }))); })), Value(({ Value t183150 = ({ const Value t183146 = P16_82307; ({ const Value t183147[] = {add(b_82309, h4_82311)}; invoke(t183146, NM(276), SITE(121303), t183147, uint32_t(1)); }); }); (num(t183150) - num(({ const Value t183148 = P16_82307; ({ const Value t183149[] = {b_82309}; invoke(t183148, NM(276), SITE(121304), t183149, uint32_t(1)); }); }))); })), Value(({ double t183151 = (num(w_82310) * 0.5); (t183151 * num(get(P16_82307, NM(270), SITE(121305)))); })), Value(({ double t183152 = (num(w_82310) * 2.0); (t183152 * num(get(P16_82307, NM(270), SITE(121306)))); })), col_82318, Value((0.5 * num(k_82312)))}; call(G.source_430, undefined, t183136, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_82310) * num(get(P16_82307, NM(270), SITE(121307)))) < 0.8)) {
return undefined;
}
{ double e_82319 = 0.0;
for (; (e_82319 < n3_82316); (e_82319 = (e_82319 + 1.0))) {
{
Value u_82320 = ({ Value t183154 = get(K_82306, NM(161), SITE(121308)); double t183155 = e_82319; f62(t183154, 0.09, t183155, Value(n3_82316), Value((num(seed2_82313) * 0.37))); }); double al_82321 = ({ double t183158 = ({ double t183156 = (0.34 * num(k_82312)); (t183156 * Jpow((1.0 - num(u_82320)), 1.4)); }); (t183158 * num(({ const Value t183157[] = {u_82320, Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183157, uint32_t(3)); }))); });
if ((al_82321 < 0.01)) {
continue;
}
double r_82322 = ({ double t183159 = (num(w_82310) * (0.5 + (1.5 * num(u_82320)))); (t183159 * num(get(P16_82307, NM(270), SITE(121309)))); }); Value x_82323 = ({ const Value t183160 = P16_82307; ({ const Value t183161[] = {({ Value t183166 = ({ Value t183163 = add(a2_82308, Value((((num(({ const Value t183162[] = {seed2_82313, Value(e_82319)}; call(G.hash_260, undefined, t183162, uint32_t(2)); })) - 0.5) * num(w_82310)) * 0.5))); add(t183163, Value((((num(u_82320) * num(u_82320)) * num(h4_82311)) * num(wind_82317)))); }); add(t183166, Value(({ double t183165 = (0.3 * num(w_82310)); (t183165 * std::sin(({ double t183164 = (num(u_82320) * 5.0); (t183164 + e_82319); }))); }))); })}; invoke(t183160, NM(122), SITE(121310), t183161, uint32_t(1)); }); }); Value y_82324 = ({ const Value t183167 = P16_82307; ({ const Value t183168[] = {add(b_82309, Value((num(u_82320) * num(h4_82311))))}; invoke(t183167, NM(276), SITE(121311), t183168, uint32_t(1)); }); }); Value g_82325 = ({ const Value t183169 = c2_82315; ({ const Value t183170[] = {x_82323, y_82324, Value(0.0), x_82323, y_82324, Value(r_82322)}; invoke(t183169, NM(44), SITE(121312), t183170, uint32_t(6)); }); });
(void)({ const Value t183171 = g_82325; ({ const Value t183172[] = {Value(0.0), ({ const Value t183173 = K_82306; ({ const Value t183174[] = {col_82318, Value(al_82321)}; invoke(t183173, NM(268), SITE(121313), t183174, uint32_t(2)); }); })}; invoke(t183171, NM(45), SITE(121314), t183172, uint32_t(2)); }); });
(void)({ const Value t183175 = g_82325; ({ const Value t183176[] = {Value(0.5), ({ const Value t183177 = K_82306; ({ const Value t183178[] = {col_82318, Value((al_82321 * 0.55))}; invoke(t183177, NM(268), SITE(121315), t183178, uint32_t(2)); }); })}; invoke(t183175, NM(45), SITE(121316), t183176, uint32_t(2)); }); });
(void)({ const Value t183179 = g_82325; ({ const Value t183180[] = {Value(1.0), ({ const Value t183181 = K_82306; ({ const Value t183182[] = {col_82318, Value(0.0)}; invoke(t183181, NM(268), SITE(121317), t183182, uint32_t(2)); }); })}; invoke(t183179, NM(45), SITE(121318), t183180, uint32_t(2)); }); });
(void)({ const Value t183183 = g_82325; set(c2_82315, NM(27), t183183, SITE(121319)); t183183; });
(void)({ const Value t183184 = c2_82315; ({ const Value t183185[] = {Value((num(x_82323) - r_82322)), Value((num(y_82324) - r_82322)), Value((2.0 * r_82322)), Value((2.0 * r_82322))}; invoke(t183184, NM(46), SITE(121320), t183185, uint32_t(4)); }); });
}
} }
return undefined;
}
// shoji 99794
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82553 = c[0]; Value P16_82554 = c[1]; Value a2_82555 = c[2]; Value b_82556 = c[3]; Value w_82557 = c[4]; Value h4_82558 = c[5]; Value n3_82559 = c[6]; Value s2_82560 = c[7]; Value wood4_82561 = c[8]; 
Value on13_82562 = ({ const Value t183445[] = {K_82553, ({ const Value t183446[] = {s2_82560, Value(3.0)}; call(G.hash_260, undefined, t183446, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3262, undefined, t183445, uint32_t(3)); });
(void)({ const Value t183447 = P16_82554; ({ const Value t183448[] = {a2_82555, b_82556, w_82557, h4_82558, ({ const Value t183449 = K_82553; ({ const Value t183450[] = {({ const Value t183451 = K_82553; ({ const Value t183452[] = {({ const Value t183453 = get(K_82553, NM(198), SITE(121447)); ({ const Value t183454[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t183453, NM(302), SITE(121448), t183454, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_82562)))}; invoke(t183451, NM(269), SITE(121449), t183452, uint32_t(3)); }); })}; invoke(t183449, NM(268), SITE(121450), t183450, uint32_t(1)); }); })}; invoke(t183447, NM(84), SITE(121451), t183448, uint32_t(5)); }); });
if (less(get(P16_82554, NM(270), SITE(121452)), Value(2.4), 0)) {
return undefined;
}
Value l_82563 = Value(array());
{ double e_82564 = 0.0;
for (; less(Value(e_82564), n3_82559, 2); (e_82564 = (e_82564 + 1.0))) {
(void)({ const Value t183456 = l_82563; ({ const Value t183457[] = {listed({listed({add(a2_82555, Value(((num(w_82557) * e_82564) / num(n3_82559)))), b_82556}), listed({add(a2_82555, Value(((num(w_82557) * e_82564) / num(n3_82559)))), add(b_82556, h4_82558)})})}; invoke(t183456, NM(2), SITE(121453), t183457, uint32_t(1)); }); });
} }
{ double e_82565 = 1.0;
for (; (e_82565 < 3.0); (e_82565 = (e_82565 + 1.0))) {
(void)({ const Value t183459 = l_82563; ({ const Value t183460[] = {listed({listed({a2_82555, add(b_82556, Value(((num(h4_82558) * e_82565) / 3.0)))}), listed({add(a2_82555, w_82557), add(b_82556, Value(((num(h4_82558) * e_82565) / 3.0)))})})}; invoke(t183459, NM(2), SITE(121454), t183460, uint32_t(1)); }); });
} }
(void)({ const Value t183461 = P16_82554; ({ const Value t183462[] = {l_82563, wood4_82561, Value(Jmax(0.7, (0.06 * num(get(P16_82554, NM(270), SITE(121455))))))}; invoke(t183461, NM(281), SITE(121456), t183462, uint32_t(3)); }); });
if (less(on13_82562, Value(0.1), 1)) {
(void)({ const Value t183463[] = {K_82553, P16_82554, a2_82555, b_82556, w_82557, h4_82558, G.WARM24_3242, Value((0.22 * num(on13_82562)))}; call(G.halo4_3266, undefined, t183463, uint32_t(8)); });
}
return undefined;
}
// g 101056
Value f13657(Value u_82943, double dir_82941) { 
return listed({Value((dir_82941 * ({ double t184403 = ((-15.0) + (33.0 * num(u_82943))); (t184403 - ((7.0 * std::sin((num(u_82943) * 3.2))) * num(u_82943))); }))), Value(({ double t184404 = ((9.4 * num(u_82943)) * num(u_82943)); (t184404 + (1.2 * num(u_82943))); }))});
}
// ring2 101958
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K_83523 = c[0]; Value P16_83524 = c[1]; Value a2_83525 = c[2]; Value b_83526 = c[3]; Value n3_83527 = c[4]; Value t186029 = c[5]; if (t186029.undef()) t186029 = Value(0.3); Value r_83528 = t186029; 
(void)({ const Value t186030 = P16_83524; ({ const Value t186031[] = {a2_83525, b_83526, r_83528, ({ const Value t186033 = ({ const Value t186032[] = {K_83523}; call(G.near6_2529, undefined, t186032, uint32_t(1)); }); ({ const Value t186034[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t186033, undefined, t186034, uint32_t(1)); }); })}; invoke(t186030, NM(267), SITE(122785), t186031, uint32_t(4)); }); });
(void)({ const Value t186035 = P16_83524; ({ const Value t186036[] = {a2_83525, b_83526, Value((num(r_83528) * 0.76)), ({ const Value t186038 = ({ const Value t186037[] = {K_83523}; call(G.near6_2529, undefined, t186037, uint32_t(1)); }); ({ const Value t186039[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t186038, undefined, t186039, uint32_t(1)); }); }), Value(false)}; invoke(t186035, NM(267), SITE(122786), t186036, uint32_t(5)); }); });
(void)({ const Value t186040 = P16_83524; ({ const Value t186041[] = {Value(toStr(n3_83527)), a2_83525, Value((num(b_83526) - (num(r_83528) * 0.36))), Value((num(r_83528) * 0.98)), ({ const Value t186043 = ({ const Value t186042[] = {K_83523}; call(G.near6_2529, undefined, t186042, uint32_t(1)); }); ({ const Value t186044[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t186043, undefined, t186044, uint32_t(1)); }); })}; invoke(t186040, NM(39), SITE(122787), t186041, uint32_t(5)); }); });
return undefined;
}
// function 103110
Value w13860(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84310 = c.fn->held_()[0]; const double low9_84314 = num(c.fn->held_()[1]); const Value P16_84311 = c.fn->held_()[2]; const double y_84312 = num(c.fn->held_()[3]); const double sw_84313 = num(c.fn->held_()[4]); const Value K_84304 = c.fn->held_()[5]; const Value T5_84307 = c.fn->held_()[6];  Value q2_84315 = c[0]; Value e_84316 = c[1]; 
double a2_84317 = ((-0.4) + (num(e_84316) * 0.4)); double d_84318 = (truthy(({ const bool t188336 = equal(e_84316, Value(1.0)); !t188336 ? Value(t188336) : at15_84310; })) ? low9_84314 : (2.2 + (0.1 * num(e_84316))));
(void)({ const Value t188337 = P16_84311; ({ const Value t188338[] = {listed({listed({Value(a2_84317), Value((y_84312 - 0.42))}), listed({Value((a2_84317 + (sw_84313 * 2.0))), ({ const Value t188339[] = {Value(y_84312), Value(d_84318), Value(0.5)}; call(G.mix3_257, undefined, t188339, uint32_t(3)); }), Value((a2_84317 + sw_84313)), Value((d_84318 + 0.3))})}), null, ({ const Value t188340 = K_84304; ({ const Value t188341[] = {({ const Value t188342 = T5_84307; ({ const Value t188343[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188342, NM(797), SITE(124092), t188343, uint32_t(1)); }); })}; invoke(t188340, NM(268), SITE(124093), t188341, uint32_t(1)); }); })}; invoke(t188337, NM(518), SITE(124094), t188338, uint32_t(3)); }); });
(void)({ const Value t188344 = P16_84311; ({ const Value t188345[] = {Value(((a2_84317 - 0.06) + sw_84313)), Value(d_84318), Value(0.12), Value(0.32), ({ const Value t188346 = K_84304; ({ const Value t188347[] = {({ const Value t188348 = T5_84307; ({ const Value t188349[] = {q2_84315}; invoke(t188348, NM(797), SITE(124095), t188349, uint32_t(1)); }); })}; invoke(t188346, NM(268), SITE(124096), t188347, uint32_t(1)); }); })}; invoke(t188344, NM(84), SITE(124097), t188345, uint32_t(5)); }); });
(void)({ const Value t188350 = P16_84311; ({ const Value t188351[] = {listed({listed({listed({Value((a2_84317 + sw_84313)), Value(d_84318)}), listed({Value(((a2_84317 + 0.13) + sw_84313)), Value((d_84318 - 0.16))})})}), ({ const Value t188352 = K_84304; ({ const Value t188353[] = {({ const Value t188354 = T5_84307; ({ const Value t188355[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t188354, NM(797), SITE(124098), t188355, uint32_t(1)); }); })}; invoke(t188352, NM(268), SITE(124099), t188353, uint32_t(1)); }); }), Value(1.4)}; invoke(t188350, NM(281), SITE(124100), t188351, uint32_t(3)); }); });
return undefined;
}
// B8 103214
Value w13874(const Call& c) { (void)c;     Value w_84384 = c[0]; Value d_84385 = c[1]; Value h4_84386 = c[2]; Value m3_84387 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_84384, d_84385, h4_84386}), m3_84387});
}
// bedOf 105514
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84949 = c[0]; Value C6_84950 = c[1]; 
Value R5_84951 = ({ const Value t189412 = get(C6_84950, NM(370), SITE(124830)); truthy(t189412) ? t189412 : G.STONE5_3556; });
return ((equal(get(get(get(sc_84949, NM(4), SITE(124834)), NM(79), SITE(124835)), NM(50), SITE(124836)), TX(35)) && !truthy(get(sc_84949, NM(356), SITE(124837)))) ? ({ const Value t189413[] = {({ const Value t189414[] = {get(C6_84950, NM(167), SITE(124831)), Value(0.87)}; call(G.dim3_3555, undefined, t189414, uint32_t(2)); }), R5_84951, Value((0.85 * num(({ const Value t189415[] = {Value(({ Value t189416 = element(get(C6_84950, NM(167), SITE(124832)), 0.0); (num(t189416) / Jmax(1.0, num(element(get(C6_84950, NM(167), SITE(124833)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t189415, uint32_t(3)); }))))}; call(G.mixc6_3554, undefined, t189413, uint32_t(3)); }) : R5_84951);
}
// quad2 106735
Value f14138(Value o0_85566, Value h0_85567, Value k0_85568, Value o1_85569, Value h1_85570, Value k1_85571, Value col_85572, double k_85573, Value L3_85533, Value at15_85535, Value a2_85553, Value b_85554, Value o_85543) { if (missing(k_85573)) k_85573 = 3.0; 
return ({ const Value t190433 = L3_85533; ({ const Value t190434[] = {({ const Value t190435[] = {a2_85553, o0_85566, h0_85567}; call(at15_85535, undefined, t190435, uint32_t(3)); }), ({ const Value t190436[] = {b_85554, o1_85569, h1_85570}; call(at15_85535, undefined, t190436, uint32_t(3)); }), ({ const Value t190437[] = {b_85554, element(k1_85571, 0.0), element(k1_85571, 1.0)}; call(at15_85535, undefined, t190437, uint32_t(3)); }), ({ const Value t190438[] = {a2_85553, element(k0_85568, 0.0), element(k0_85568, 1.0)}; call(at15_85535, undefined, t190438, uint32_t(3)); }), col_85572, Value(k_85573), f14137(a2_85553, o_85543), f14137(b_85554, o_85543), f14137(b_85554, o_85543), f14137(a2_85553, o_85543)}; invoke(t190433, NM(1665), SITE(125410), t190434, uint32_t(10)); }); });
}
// build 108889
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K_86695 = c[0]; Value X_86696 = c[1]; Value near13_86697 = c[2]; Value s2_86698 = c[3]; 
Value n3_86699 = get(K_86695, NM(153), SITE(126331));
if (equal(n3_86699, Value((less(s2_86698, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t192289 = K_86695; ({ const Value t192290[] = {add(X_86696, Value(8.0)), Value(7.0)}; invoke(t192289, NM(54), SITE(126332), t192290, uint32_t(2)); }); });
(void)({ const Value t192291 = K_86695; ({ const Value t192292[] = {add(X_86696, Value(2.0)), add(X_86696, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3689, NM(788), SITE(126333)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t192291, NM(288), SITE(126334), t192292, uint32_t(10)); }); });
(void)({ const Value t192293 = K_86695; ({ const Value t192294[] = {add(X_86696, Value(2.0)), add(X_86696, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t192295[] = {get(G.C2_3689, NM(3183), SITE(126335)), Value(0.84)}; call(G.dim8_3688, undefined, t192295, uint32_t(2)); })}; invoke(t192293, NM(372), SITE(126336), t192294, uint32_t(6)); }); });
{ double i_86700 = 0.0;
for (; (i_86700 < 3.0); (i_86700 = (i_86700 + 1.0))) {
{
(void)({ const Value t192297 = K_86695; ({ const Value t192298[] = {({ Value t192299 = add(X_86696, Value(3.0)); add(t192299, Value((i_86700 * 4.0))); }), ({ Value t192300 = add(X_86696, Value(4.3)); add(t192300, Value((i_86700 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3689, NM(301), SITE(126337))}; invoke(t192297, NM(372), SITE(126338), t192298, uint32_t(6)); }); });
(void)({ const Value t192301 = K_86695; ({ const Value t192302[] = {({ Value t192303 = add(X_86696, Value(2.9)); add(t192303, Value((i_86700 * 4.0))); }), ({ Value t192304 = add(X_86696, Value(4.4)); add(t192304, Value((i_86700 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t192301, NM(372), SITE(126339), t192302, uint32_t(6)); }); });
for (Walk t192305(listed({Value((-0.5)), Value(1.35)})); t192305.next();) { Value e_86701 = t192305.now();
(void)({ const Value t192306 = K_86695; ({ const Value t192307[] = {add(({ Value t192308 = add(X_86696, Value(3.0)); add(t192308, Value((i_86700 * 4.0))); }), e_86701), add(({ Value t192309 = add(X_86696, Value(3.45)); add(t192309, Value((i_86700 * 4.0))); }), e_86701), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t192306, NM(372), SITE(126340), t192307, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t192310 = K_86695; ({ const Value t192311[] = {add(X_86696, Value(5.2)), add(X_86696, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t192312[] = {get(G.C2_3689, NM(788), SITE(126341)), Value(0.6)}; call(G.dim8_3688, undefined, t192312, uint32_t(2)); })}; invoke(t192310, NM(372), SITE(126342), t192311, uint32_t(6)); }); });
(void)({ const Value t192313 = K_86695; ({ const Value t192314[] = {add(X_86696, Value(2.2)), add(X_86696, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3689, NM(292), SITE(126343)), Value(2.0)}; invoke(t192313, NM(372), SITE(126344), t192314, uint32_t(7)); }); });
(void)({ const Value t192315 = get(K_86695, NM(293), SITE(126345)); ({ const Value t192316[] = {made(SHAPE(2009), {add(X_86696, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t192315, NM(2), SITE(126346), t192316, uint32_t(1)); }); });
{ double i_86702 = 0.0;
for (; (i_86702 < 3.0); (i_86702 = (i_86702 + 1.0))) {
{
(void)({ const Value t192318 = K_86695; ({ const Value t192319[] = {({ Value t192320 = add(X_86696, Value(4.0)); add(t192320, Value((i_86702 * 4.0))); }), Value(4.4)}; invoke(t192318, NM(54), SITE(126347), t192319, uint32_t(2)); }); });
(void)({ const Value t192321 = K_86695; ({ const Value t192322[] = {({ Value t192323 = add(X_86696, Value(3.0)); add(t192323, Value((i_86702 * 4.0))); }), ({ Value t192324 = add(X_86696, Value(5.2)); add(t192324, Value((i_86702 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3689, NM(788), SITE(126348))}; invoke(t192321, NM(84), SITE(126349), t192322, uint32_t(7)); }); });
(void)({ const Value t192325 = K_86695; ({ const Value t192326[] = {({ Value t192327 = add(X_86696, Value(3.3)); add(t192327, Value((i_86702 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3689, NM(788), SITE(126350))}; invoke(t192325, NM(494), SITE(126351), t192326, uint32_t(6)); }); });
(void)({ const Value t192328 = K_86695; ({ const Value t192329[] = {({ Value t192330 = add(X_86696, Value(4.9)); add(t192330, Value((i_86702 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3689, NM(788), SITE(126352))}; invoke(t192328, NM(494), SITE(126353), t192329, uint32_t(6)); }); });
(void)({ const Value t192331 = K_86695; ({ const Value t192332[] = {({ Value t192333 = add(X_86696, Value(3.5)); add(t192333, Value((i_86702 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192331, NM(1694), SITE(126354), t192332, uint32_t(4)); }); });
(void)({ const Value t192334 = K_86695; ({ const Value t192335[] = {({ Value t192336 = add(X_86696, Value(4.5)); add(t192336, Value((i_86702 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192334, NM(1694), SITE(126355), t192335, uint32_t(4)); }); });
}
} }
(void)({ const Value t192337 = K_86695; ({ const Value t192338[] = {X_86696, add(X_86696, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192337, NM(1750), SITE(126356), t192338, uint32_t(4)); }); });
}
} else {
if (equal(n3_86699, Value((less(s2_86698, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t192339 = K_86695; ({ const Value t192340[] = {add(X_86696, Value(10.0)), Value(16.0)}; invoke(t192339, NM(54), SITE(126357), t192340, uint32_t(2)); }); });
(void)({ const Value t192341 = K_86695; ({ const Value t192342[] = {X_86696, add(X_86696, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t192341, NM(288), SITE(126358), t192342, uint32_t(10)); }); });
(void)({ const Value t192343 = K_86695; ({ const Value t192344[] = {add(X_86696, Value(2.0)), add(X_86696, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t192343, NM(372), SITE(126359), t192344, uint32_t(6)); }); });
{ double i_86703 = 0.0;
for (; (i_86703 < 4.0); (i_86703 = (i_86703 + 1.0))) {
(void)({ const Value t192346 = K_86695; ({ const Value t192347[] = {({ Value t192348 = add(X_86696, Value(2.0)); add(t192348, Value((i_86703 * 1.4))); }), ({ Value t192349 = add(X_86696, Value(3.3)); add(t192349, Value((i_86703 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t192346, NM(372), SITE(126360), t192347, uint32_t(6)); }); });
} }
(void)f4132(K_86695, add(X_86696, Value(1.0)), 9.0);
(void)({ const Value t192350 = K_86695; ({ const Value t192351[] = {X_86696, add(X_86696, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t192350, NM(1750), SITE(126361), t192351, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192352[] = {K_86695, X_86696, near13_86697, s2_86698, made(SHAPE(2015), {Value(1.0), Value(1.0)})}; call(G.fields_7186, undefined, t192352, uint32_t(5)); });
}
}
if (((Jmod(num(n3_86699), 4.0) == 2.0) && less(near13_86697, Value(0.6), 0))) {
(void)f4132(K_86695, add(X_86696, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_86699), 2.0) == 0.0)) {
(void)({ const Value t192353 = K_86695; ({ const Value t192354[] = {Value((num(X_86696) - 2.6)), Value(3.0)}; invoke(t192353, NM(3188), SITE(126362), t192354, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86699), 3.0) == 0.0)) {
(void)({ const Value t192355 = K_86695; ({ const Value t192356[] = {add(X_86696, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192357 = K_86695; ({ const Value t192358[] = {listed({get(G.C2_3689, NM(24), SITE(126363)), get(G.C2_3689, NM(363), SITE(126364)), get(G.C2_3689, NM(1577), SITE(126365))})}; invoke(t192357, NM(1066), SITE(126366), t192358, uint32_t(1)); }); }), get(G.C2_3689, NM(363), SITE(126367))}; invoke(t192355, NM(3189), SITE(126368), t192356, uint32_t(5)); }); });
}
return undefined;
}
// up 109222
Value w14314(const Call& c) { (void)c;      
return TX(8957);
}
// function 110609
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value k_87049 = c[0]; 
return element(G.BAR_3765, k_87049);
}
// africa 110740
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87061 = c[0]; 
return ({ Arr* t193585 = array(2); spread(t193585, (truthy(get(R5_87061, NM(1589), SITE(127053))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t193585, (truthy(get(R5_87061, NM(1609), SITE(127054))) ? G.FARS_3769 : Value(array()))); Value{t193585}; });
}
// sheet 111151
Value w14445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87356 = c[0]; 
Value id_87357 = (truthy(get(q2_87356, NM(1624), SITE(127512))) ? add(TX(1990), get(q2_87356, NM(50), SITE(127508))) : ({ double t194165 = Jround(num(({ const Value t194163 = get(q2_87356, NM(134), SITE(127509)); !t194163.none() ? t194163 : get(q2_87356, NM(78), SITE(127510)); }))); add(Value(t194165), (({ Value t194164 = get(q2_87356, NM(134), SITE(127511)); !equal(t194164, ({ 0.0; undefined; })); }) ? TX(867) : TX(265))); }));
Value A3_87358 = ({ const Value t194166 = get(self, NM(2648), SITE(127513)); ({ const Value t194167[] = {id_87357}; invoke(t194166, NM(203), SITE(127514), t194167, uint32_t(1)); }); });
if (!truthy(A3_87358)) {
(void)({ const Value t194168 = get(self, NM(2648), SITE(127515)); ({ const Value t194169[] = {id_87357, (A3_87358 = (truthy(get(q2_87356, NM(1624), SITE(127516))) ? ({ const Value t194170[] = {self, id_87357, q2_87356}; construct(G.LockSheet_3805, t194170, uint32_t(3)); }) : ({ const Value t194171[] = {self, id_87357, q2_87356}; construct(G.Sheet_3804, t194171, uint32_t(3)); })))}; invoke(t194168, NM(206), SITE(127517), t194169, uint32_t(2)); }); });
}
return A3_87358;
}
// function 111627
Value w14560(const Call& c) { (void)c;   const Value f3_88007 = c.fn->held_()[0];  Value q2_88010 = c[0]; 
return Value((({ Value t195091 = get(f3_88007, NM(78), SITE(127967)); less(t195091, Value((num(get(q2_88010, NM(134), SITE(127968))) - 0.05)), 1); }) && ({ Value t195092 = get(f3_88007, NM(78), SITE(127969)); less(t195092, add(get(q2_88010, NM(135), SITE(127970)), Value(0.05)), 0); })));
}
// function 111742
Value w14602(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0];  Value f3_88181 = c[0]; 
return Value((num(({ const Value t195345[] = {f3_88181}; call(o_88177, undefined, t195345, uint32_t(1)); })) - 3.0));
}
// function 111773
Value w14618(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0];  Value f3_88231 = c[0]; 
return add(({ const Value t195380[] = {f3_88231}; call(o_88228, undefined, t195380, uint32_t(1)); }), Value(0.8));
}
// lake 111808
Value w14629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88285 = c[0]; Value l_88286 = c[1]; Value o_88287 = c[2]; Value z0_88288 = c[3]; Value z1_88289 = c[4]; Value U2_88290 = c[5]; 
const Value t195441 = k_88285; needObject(t195441); Value band7_88291 = get(t195441, NM(694), SITE(128228)); Value fine_88292 = get(t195441, NM(983), SITE(128229));
(void)({ const Value t195442[] = {l_88286, ({ const Value t195443[] = {z0_88288}; call(o_88287, undefined, t195443, uint32_t(1)); }), Value(0.02), ({ const Value t195444[] = {z0_88288}; call(o_88287, undefined, t195444, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_88290, Value(3.0))}; call(band7_88291, undefined, t195442, uint32_t(7)); });
Value n3_88293 = (truthy(fine_88292) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_88294 = 0.0;
for (; ({ double t195446 = (i_88294 + 1.0); less(Value(t195446), lengthOf(n3_88293, SITE(128230)), 0); }); (i_88294 = (i_88294 + 1.0))) {
(void)({ const Value t195447[] = {l_88286, ({ const Value t195448[] = {element(n3_88293, i_88294)}; call(o_88287, undefined, t195448, uint32_t(1)); }), Value((-2.6)), ({ const Value t195449[] = {element(n3_88293, (i_88294 + 1.0))}; call(o_88287, undefined, t195449, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_88290, Value(1.0))}; call(band7_88291, undefined, t195447, uint32_t(7)); });
} }
(void)({ const Value t195450[] = {l_88286, ({ const Value t195451[] = {z1_88289}; call(o_88287, undefined, t195451, uint32_t(1)); }), Value((-2.7)), ({ const Value t195452[] = {z1_88289}; call(o_88287, undefined, t195452, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_88290, Value(3.0))}; call(band7_88291, undefined, t195450, uint32_t(7)); });
return undefined;
}
// green3 112291
Value w14706(const Call& c) { (void)c;     Value c2_88706 = c[0]; 
return ({ const Value t196065 = ({ const Value t196063 = c2_88706; !truthy(t196063) ? t196063 : Value(({ Value t196062 = element(c2_88706, 1.0); less(t196062, Value((num(element(c2_88706, 0.0)) * 1.06)), 1); })); }); !truthy(t196065) ? t196065 : Value(({ Value t196064 = element(c2_88706, 1.0); less(t196064, Value((num(element(c2_88706, 2.0)) * 1.12)), 1); })); });
}
// go 114449
Value w14805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_89017 = c[0]; 
Value A3_89018 = get(self, NM(1824), SITE(129258)); Value h4_89019 = ({ const Value t196746 = get(self, NM(140), SITE(129259)); !t196746.none() ? t196746 : Value(0.0); }); Value l_89020 = ({ const Value t196751 = ({ const Value t196747 = A3_89018; ({ const Value t196748[] = {Value(function(w14806, "", 1, {which_89017}, 2))}; invoke(t196747, NM(386), SITE(129260), t196748, uint32_t(1)); }); }); truthy(t196751) ? t196751 : ((equal(get(self, NM(1074), SITE(129265)), TX(232)) && (less(h4_89019, Value(16.3), 1) && less(h4_89019, Value(17.2), 0))) ? element(A3_89018, 0.0) : element(A3_89018, (equal(get(self, NM(153), SITE(129264)), Value(0.0)) ? 0.0 : double(i32(({ Value t196750 = ({ const Value t196749[] = {get(self, NM(144), SITE(129261)), Value(71.0), get(self, NM(153), SITE(129262))}; call(G.hash_260, undefined, t196749, uint32_t(3)); }); (num(t196750) * num(lengthOf(A3_89018, SITE(129263)))); })) | i32(0.0))))); });
({ const Value t196752 = self; const Value t196754 = get(t196752, NM(153), SITE(129266)); const double t196755 = (num(t196754) + 1.0); set(t196752, NM(153), Value(t196755), SITE(129267)); t196755; });
(void)({ const Value t196759 = ({ Obj* t196756 = object(5); copyInto(t196756, l_89020); t196756->put(NM(160), Value(0.0)); t196756->put(NM(139), ({ const Value t196758 = ({ Value t196757 = get(self, NM(2629), SITE(129268)); element(t196757, get(l_89020, NM(65), SITE(129269))); }); truthy(t196758) ? t196758 : Value(1.0); })); t196756->put(NM(710), Value(false)); t196756->put(NM(1164), Value(0.0)); Value{t196756}; }); set(self, NM(2057), t196759, SITE(129270)); t196759; });
(void)({ const Value t196760 = get(self, NM(1257), SITE(129271)); ({ const Value t196761[] = {TX(5102)}; invoke(t196760, NM(2), SITE(129272), t196761, uint32_t(1)); }); });
return l_89020;
}
// over 114519
Value w14808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89035 = c[0]; 
return Value(({ Value t196848 = ({ const Value t196847 = get(q2_89035, NM(270), SITE(129361)); truthy(t196847) ? t196847 : Value(0.0); }); Jmin(num(t196848), G.WAY3_3905); }));
}
// function 115354
Value w14825(const Call& c) { (void)c;   const Value k_89096 = c.fn->held_()[0];  Value v_89097 = c[0]; 
return Value((num(v_89097) * num(k_89096)));
}
// function 115508
Value w14836(const Call& c) { (void)c;   const double mid5_89119 = num(c.fn->held_()[0]);  Value K_89121 = c[0]; 
return f3585(K_89121, mid5_89119, 800.0);
}
// now 115861
Value w14864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89193 = c[0]; 
return (equal(Value(kindOf(q2_89193)), TX(143)) ? ({ const Value t197257[] = {get(self, NM(364), SITE(129721))}; call(q2_89193, undefined, t197257, uint32_t(1)); }) : q2_89193);
}
// function 116322
Value w14923(const Call& c) { (void)c;   const double d2_89592 = num(c.fn->held_()[0]);  Value v_89596 = c[0]; 
return Value((num(v_89596) * d2_89592));
}
// W9 116664
Value f14987(Value e_89950, Value o_89951) { Globals& G = *now_; 
return listed({({ const Value t198812[] = {get(e_89950, NM(78), SITE(131030))}; call(G.toFro3_4005, undefined, t198812, uint32_t(1)); }), o_89951});
}
// function 116736
Value w15007(const Call& c) { (void)c;     Value i_89988 = c[0]; 
return Value(equal(get(i_89988, NM(57), SITE(131076)), TX(248)));
}
// function 117409
Value w15126(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value K_90701 = c[0]; 
return (truthy(get(i_90660, NM(553), SITE(132737))) ? ({ const Value t200522 = K_90701; ({ const Value t200523[] = {get(i_90660, NM(148), SITE(132733))}; invoke(t200522, NM(1407), SITE(132734), t200523, uint32_t(1)); }); }) : ({ const Value t200524 = K_90701; ({ const Value t200525[] = {get(i_90660, NM(148), SITE(132735)), Value(function(w15127, "", 0, {}, 2))}; invoke(t200524, NM(412), SITE(132736), t200525, uint32_t(2)); }); }));
}
// nose 120069
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91695 = c[0]; 
Value d_91696 = TX(9035);
(void)f4913(P16_91695, d_91696, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t202446 = P16_91695; ({ const Value t202447[] = {TX(1954), TX(9036)}; invoke(t202446, NM(292), SITE(134490), t202447, uint32_t(2)); }); });
(void)({ const Value t202448[] = {P16_91695, ({ const Value t202449[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_4046, undefined, t202449, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_4069, undefined, t202448, uint32_t(4)); });
(void)({ const Value t202450[] = {P16_91695, ({ const Value t202451[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_4046, undefined, t202451, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_4069, undefined, t202450, uint32_t(4)); });
(void)({ const Value t202452 = P16_91695; ({ const Value t202453[] = {TX(9037), Value(0.5), TX(2593), Value(0.7)}; invoke(t202452, NM(210), SITE(134491), t202453, uint32_t(4)); }); });
return undefined;
}
// nose 121106
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91880 = c[0]; 
(void)({ const Value t203554 = P16_91880; ({ const Value t203555[] = {({ const Value t203556[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx2_4044, undefined, t203556, uint32_t(5)); }), TX(260), Value(0.06)}; invoke(t203554, NM(208), SITE(134814), t203555, uint32_t(3)); }); });
(void)({ const Value t203557[] = {P16_91880, ({ const Value t203558[] = {G.BOXC_4101}; call(G.shell2_4049, undefined, t203558, uint32_t(1)); }), Value(function(w15383, "", 0, {P16_91880}, 2))}; call(G.inside9_4051, undefined, t203557, uint32_t(3)); });
Value c2_91881 = ({ const Value t203559[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_4043, undefined, t203559, uint32_t(10)); });
(void)({ const Value t203560 = P16_91880; ({ const Value t203561[] = {c2_91881}; invoke(t203560, NM(208), SITE(134815), t203561, uint32_t(1)); }); });
(void)({ const Value t203562 = P16_91880; ({ const Value t203563[] = {c2_91881, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_4052, Value(0.55)}), listed({Value(0.3), G.SH_4052, Value(0.0)}), listed({Value(0.8), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.35)})})}; invoke(t203562, NM(271), SITE(134816), t203563, uint32_t(4)); }); });
(void)({ const Value t203564 = P16_91880; ({ const Value t203565[] = {c2_91881, Value(0.6), TX(2593), Value(0.6)}; invoke(t203564, NM(210), SITE(134817), t203565, uint32_t(4)); }); });
(void)({ const Value t203566[] = {P16_91880, ({ const Value t203567[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx2_4044, undefined, t203567, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_4087, undefined, t203566, uint32_t(5)); });
(void)f4931(P16_91880, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t203568 = P16_91880; ({ const Value t203569[] = {({ const Value t203570[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4046, undefined, t203570, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203568, NM(271), SITE(134818), t203569, uint32_t(4)); }); });
(void)({ const Value t203571 = P16_91880; ({ const Value t203572[] = {({ const Value t203573[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_4046, undefined, t203573, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t203571, NM(210), SITE(134819), t203572, uint32_t(4)); }); });
Value d_91882 = ({ const Value t203574[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx2_4044, undefined, t203574, uint32_t(5)); });
(void)({ const Value t203575[] = {P16_91880, d_91882, Value(98.0), Value(124.0)}; call(G.hole2_4069, undefined, t203575, uint32_t(4)); });
(void)({ const Value t203576[] = {P16_91880, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2620), Value(0.8), Value(1.8)}; call(G.slats_4068, undefined, t203576, uint32_t(9)); });
(void)({ Value t203578 = ({ const Value t203577[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx2_4044, undefined, t203577, uint32_t(5)); }); f4913(P16_91880, t203578, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203579 = P16_91880; ({ const Value t203580[] = {TX(1954), ({ const Value t203581[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx2_4044, undefined, t203581, uint32_t(5)); })}; invoke(t203579, NM(292), SITE(134820), t203580, uint32_t(2)); }); });
(void)({ const Value t203582[] = {P16_91880, Value(66.0), Value(92.0), TX(2598), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7278, undefined, t203582, uint32_t(7)); });
(void)({ const Value t203583 = P16_91880; ({ const Value t203584[] = {TX(9120), Value(3.6), TX(2598), Value(1.0)}; invoke(t203583, NM(210), SITE(134821), t203584, uint32_t(4)); }); });
for (Walk t203585(listed({Value(24.0)})); t203585.next();) { Value x_91883 = t203585.now();
(void)({ const Value t203586 = P16_91880; ({ const Value t203587[] = {glue({TX(278), x_91883, TX(9121), x_91883, TX(9122)}), Value(2.4), TX(2598), Value(1.0)}; invoke(t203586, NM(574), SITE(134822), t203587, uint32_t(4)); }); });
}
(void)({ const Value t203588[] = {P16_91880, Value(78.0), TX(2614)}; call(G.plate5_7279, undefined, t203588, uint32_t(3)); });
(void)({ const Value t203589 = P16_91880; ({ const Value t203590[] = {({ const Value t203591[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx2_4044, undefined, t203591, uint32_t(5)); }), TX(1698), Value(0.7)}; invoke(t203589, NM(135), SITE(134823), t203590, uint32_t(3)); }); });
return undefined;
}
// function 121381
Value w15403(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91914 = c.fn->held_()[0]; const Value back5_91915 = c.fn->held_()[1]; const Value hats_91918 = c.fn->held_()[2];  const Value t203839 = listOf(c[0]); Value x_91919 = element(t203839, 0.0); Value y_91920 = element(t203839, 1.0); Value col_91921 = element(t203839, 2.0); Value i_91922 = c[1]; 
if (truthy(get(get(P16_91914, NM(150), SITE(134893)), NM(724), SITE(134894)))) {
return undefined;
}
(void)({ Value t203840 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_91922); Value t203841 = ({ 0.0; undefined; }); f4924(P16_91914, x_91919, y_91920, 1.0, col_91921, t203840, t203841, Value(!truthy(back5_91915))); });
Value h4_91923 = element(hats_91918, i_91922);
(void)({ const Value t203842 = P16_91914; ({ const Value t203843[] = {({ const Value t203844[] = {x_91919, add(y_91920, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov2_4045, undefined, t203844, uint32_t(4)); }), h4_91923}; invoke(t203842, NM(208), SITE(134895), t203843, uint32_t(2)); }); });
(void)({ const Value t203845 = P16_91914; ({ const Value t203846[] = {glue({TX(278), Value((num(x_91919) - 8.6)), TX(1), add(y_91920, Value(5.0)), TX(2616), Value((num(x_91919) - 8.0)), TX(1), add(y_91920, Value(15.0)), TX(249), add(x_91919, Value(8.0)), TX(1), add(y_91920, Value(15.0)), TX(249), add(x_91919, Value(8.6)), TX(1), add(y_91920, Value(5.0)), TX(280)}), h4_91923}; invoke(t203845, NM(208), SITE(134896), t203846, uint32_t(2)); }); });
(void)({ const Value t203847 = P16_91914; ({ const Value t203848[] = {glue({TX(278), Value((num(x_91919) - 8.6)), TX(1), add(y_91920, Value(5.0)), TX(2616), Value((num(x_91919) - 8.0)), TX(1), add(y_91920, Value(15.0)), TX(249), add(x_91919, Value(8.0)), TX(1), add(y_91920, Value(15.0)), TX(249), add(x_91919, Value(8.6)), TX(1), add(y_91920, Value(5.0)), TX(280)}), add(y_91920, Value(5.0)), add(y_91920, Value(13.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t203847, NM(271), SITE(134897), t203848, uint32_t(4)); }); });
return undefined;
}
// nose 122346
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92072 = c[0]; 
(void)f4946(P16_92072, made(SHAPE(2130), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(404)}), Value(function(w15476, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t204757 = P16_92072; ({ const Value t204758[] = {TX(9185), Value(0.7), TX(2593), Value(0.6)}; invoke(t204757, NM(574), SITE(135151), t204758, uint32_t(4)); }); });
(void)({ const Value t204759 = P16_92072; ({ const Value t204760[] = {TX(9186), Value(0.7), TX(2593), Value(0.6)}; invoke(t204759, NM(210), SITE(135152), t204760, uint32_t(4)); }); });
(void)({ const Value t204761 = P16_92072; ({ const Value t204762[] = {({ const Value t204763[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t204763, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t204761, NM(271), SITE(135153), t204762, uint32_t(4)); }); });
(void)({ const Value t204764 = P16_92072; ({ const Value t204765[] = {({ const Value t204766[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t204766, uint32_t(7)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t204764, NM(210), SITE(135154), t204765, uint32_t(4)); }); });
for (Walk t204767(listed({Value(82.0), Value(100.0)})); t204767.next();) { Value x_92074 = t204767.now();
(void)({ const Value t204768 = P16_92072; ({ const Value t204769[] = {({ const Value t204770[] = {Value((num(x_92074) - 5.0)), Value(370.0), add(x_92074, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx2_4044, undefined, t204770, uint32_t(5)); }), TX(382)}; invoke(t204768, NM(135), SITE(135155), t204769, uint32_t(2)); }); });
}
(void)({ const Value t204771 = P16_92072; ({ const Value t204772[] = {({ const Value t204773[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx2_4044, undefined, t204773, uint32_t(5)); }), TX(260), Value(0.6)}; invoke(t204771, NM(135), SITE(135156), t204772, uint32_t(3)); }); });
(void)({ const Value t204774 = P16_92072; ({ const Value t204775[] = {({ const Value t204776[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx2_4044, undefined, t204776, uint32_t(5)); }), TX(1698), Value(0.7)}; invoke(t204774, NM(135), SITE(135157), t204775, uint32_t(3)); }); });
for (Walk t204777(listed({Value(52.0), Value(82.0)})); t204777.next();) { Value y_92075 = t204777.now();
(void)({ const Value t204778 = P16_92072; ({ const Value t204779[] = {({ const Value t204780[] = {Value(119.0), y_92075, Value(125.0), add(y_92075, Value(5.0)), Value(1.0)}; call(G.bx2_4044, undefined, t204780, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t204778, NM(135), SITE(135158), t204779, uint32_t(3)); }); });
}
return undefined;
}
// rgb8 123432
Value w15560(const Call& c) { (void)c;     Value s2_92313 = c[0]; 
return ({ const Value t205990 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205991[] = {Value(function(w15561, "", 1, {s2_92313}, 2))}; invoke(t205990, NM(16), SITE(135548), t205991, uint32_t(1)); }); });
}
// front 123495
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92335 = c[0]; 
(void)({ const Value t206085[] = {P16_92335, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4146}; call(G.arm_4149, undefined, t206085, uint32_t(5)); });
(void)({ const Value t206086[] = {P16_92335, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4146}; call(G.leg_4148, undefined, t206086, uint32_t(5)); });
(void)({ const Value t206087[] = {P16_92335, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4146}; call(G.trunk2_4150, undefined, t206087, uint32_t(6)); });
if (!truthy(get(get(P16_92335, NM(150), SITE(135599)), NM(724), SITE(135600)))) {
(void)({ const Value t206088 = P16_92335; ({ const Value t206089[] = {TX(9265), Value(0.8), TX(260), Value(0.7)}; invoke(t206088, NM(210), SITE(135601), t206089, uint32_t(4)); }); });
}
(void)({ const Value t206090 = P16_92335; ({ const Value t206091[] = {({ const Value t206092[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov2_4045, undefined, t206092, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206090, NM(135), SITE(135602), t206091, uint32_t(2)); }); });
(void)({ const Value t206093 = P16_92335; ({ const Value t206094[] = {({ const Value t206095[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov2_4045, undefined, t206095, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206093, NM(135), SITE(135603), t206094, uint32_t(2)); }); });
(void)({ const Value t206096[] = {P16_92335, Value(31.0), Value(13.0)}; call(G.tyre_4145, undefined, t206096, uint32_t(3)); });
(void)({ const Value t206097 = P16_92335; ({ const Value t206098[] = {TX(9266), Value(4.6), TX(2619), Value(1.0)}; invoke(t206097, NM(574), SITE(135604), t206098, uint32_t(4)); }); });
(void)({ const Value t206099 = P16_92335; ({ const Value t206100[] = {TX(9267), Value(1.2), TX(260), Value(0.4)}; invoke(t206099, NM(574), SITE(135605), t206100, uint32_t(4)); }); });
(void)({ const Value t206101 = P16_92335; ({ const Value t206102[] = {({ const Value t206103[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx2_4044, undefined, t206103, uint32_t(5)); }), TX(2636)}; invoke(t206101, NM(135), SITE(135606), t206102, uint32_t(2)); }); });
(void)({ const Value t206104 = P16_92335; ({ const Value t206105[] = {({ const Value t206106[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx2_4044, undefined, t206106, uint32_t(5)); }), TX(2598)}; invoke(t206104, NM(135), SITE(135607), t206105, uint32_t(2)); }); });
(void)({ const Value t206107 = P16_92335; ({ const Value t206108[] = {TX(9268), TX(404)}; invoke(t206107, NM(208), SITE(135608), t206108, uint32_t(2)); }); });
(void)({ const Value t206109[] = {P16_92335, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4156, undefined, t206109, uint32_t(4)); });
Value f3_92336 = ({ const Value t206110[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_4043, undefined, t206110, uint32_t(6)); });
(void)({ const Value t206111 = P16_92335; ({ const Value t206112[] = {f3_92336, TX(404)}; invoke(t206111, NM(208), SITE(135609), t206112, uint32_t(2)); }); });
(void)({ const Value t206113 = P16_92335; ({ const Value t206114[] = {f3_92336, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206113, NM(271), SITE(135610), t206114, uint32_t(4)); }); });
(void)({ const Value t206115 = P16_92335; ({ const Value t206116[] = {f3_92336, Value(0.6), TX(2593), Value(0.7)}; invoke(t206115, NM(210), SITE(135611), t206116, uint32_t(4)); }); });
Value s2_92337 = ({ const Value t206117[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_4043, undefined, t206117, uint32_t(4)); });
(void)({ const Value t206118 = P16_92335; ({ const Value t206119[] = {s2_92337, G.SKY3_4054, Value(0.75)}; invoke(t206118, NM(208), SITE(135612), t206119, uint32_t(3)); }); });
(void)({ const Value t206120 = P16_92335; ({ const Value t206121[] = {s2_92337, Value(0.7), TX(2598), Value(0.9)}; invoke(t206120, NM(210), SITE(135613), t206121, uint32_t(4)); }); });
(void)({ const Value t206122 = P16_92335; ({ const Value t206123[] = {({ const Value t206124[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov2_4045, undefined, t206124, uint32_t(4)); }), TX(260)}; invoke(t206122, NM(208), SITE(135614), t206123, uint32_t(2)); }); });
(void)({ const Value t206125 = P16_92335; ({ const Value t206126[] = {TX(230), ({ const Value t206127[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov2_4045, undefined, t206127, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206125, NM(292), SITE(135615), t206126, uint32_t(3)); }); });
(void)({ const Value t206128 = P16_92335; ({ const Value t206129[] = {TX(1954), ({ const Value t206130[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov2_4045, undefined, t206130, uint32_t(4)); })}; invoke(t206128, NM(292), SITE(135616), t206129, uint32_t(2)); }); });
(void)({ const Value t206131 = P16_92335; ({ const Value t206132[] = {TX(9269), Value(1.4), TX(2598), Value(1.0)}; invoke(t206131, NM(574), SITE(135617), t206132, uint32_t(4)); }); });
(void)({ const Value t206133[] = {P16_92335, Value(150.0), TX(404), Value(1.0)}; call(G.lid2_4151, undefined, t206133, uint32_t(4)); });
return undefined;
}
// first 124431
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92498 = c[0]; 
(void)({ const Value t207231[] = {P16_92498, Value(0.0), Value(217.0)}; call(G.beacon2_4167, undefined, t207231, uint32_t(3)); });
return undefined;
}
// first 124703
Value w15655(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92549 = c[0]; 
(void)({ const Value t207516[] = {P16_92549, Value(108.0), Value(108.0)}; call(G.deck3_4128, undefined, t207516, uint32_t(3)); });
(void)({ const Value t207517[] = {P16_92549, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4169, undefined, t207517, uint32_t(4)); });
return undefined;
}
// function 126968
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93153 = c[0]; 
return ({ const Value t212055[] = {({ const Value t212056[] = {s2_93153}; call(G.list2_4197, undefined, t212056, uint32_t(1)); }), Value(false)}; call(G.curve3_4198, undefined, t212055, uint32_t(2)); });
}
// bonnet 127505
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93375 = c[0]; 
Value b_93376 = ({ const Value t213136[] = {TX(10443)}; call(G.shut_4202, undefined, t213136, uint32_t(1)); });
(void)({ const Value t213137 = P16_93375; ({ const Value t213138[] = {b_93376, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t213137, NM(271), SITE(138026), t213138, uint32_t(4)); }); });
(void)({ const Value t213139 = P16_93375; ({ const Value t213140[] = {({ const Value t213141[] = {TX(10444)}; call(G.run4_4203, undefined, t213141, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t213139, NM(210), SITE(138027), t213140, uint32_t(4)); }); });
(void)({ const Value t213142 = P16_93375; ({ const Value t213143[] = {({ const Value t213144[] = {TX(10445)}; call(G.run4_4203, undefined, t213144, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t213142, NM(210), SITE(138028), t213143, uint32_t(4)); }); });
(void)({ const Value t213145 = P16_93375; ({ const Value t213146[] = {({ const Value t213147[] = {TX(10446)}; call(G.run4_4203, undefined, t213147, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t213145, NM(210), SITE(138029), t213146, uint32_t(4)); }); });
for (Walk t213148(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t213148.next();) { Value y_93377 = t213148.now();
(void)({ const Value t213149 = P16_93375; ({ const Value t213150[] = {glue({TX(10447), y_93377, TX(10448)}), Value(0.45), TX(260), Value(0.8)}; invoke(t213149, NM(210), SITE(138030), t213150, uint32_t(4)); }); });
}
return undefined;
}
// front 135427
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95244 = c[0]; 
(void)({ const Value t227504 = P16_95244; ({ const Value t227505[] = {({ const Value t227506[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4205, undefined, t227506, uint32_t(4)); }), TX(260)}; invoke(t227504, NM(208), SITE(143329), t227505, uint32_t(2)); }); });
(void)({ const Value t227507 = P16_95244; ({ const Value t227508[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t227507, NM(723), SITE(143330), t227508, uint32_t(3)); }); });
(void)({ const Value t227509[] = {P16_95244, ({ const Value t227510[] = {G.E54f_4349}; call(G.half2_4200, undefined, t227510, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4207, undefined, t227509, uint32_t(6)); });
Value T5_95245 = ({ const Value t227511[] = {TX(13261)}; call(G.half2_4200, undefined, t227511, uint32_t(1)); });
(void)({ const Value t227512 = P16_95244; ({ const Value t227513[] = {T5_95245, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227512, NM(208), SITE(143331), t227513, uint32_t(2)); }); });
(void)({ const Value t227514 = P16_95244; ({ const Value t227515[] = {T5_95245, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227514, NM(271), SITE(143332), t227515, uint32_t(4)); }); });
(void)({ const Value t227516[] = {P16_95244, ({ const Value t227517[] = {TX(13262)}; call(G.half2_4200, undefined, t227517, uint32_t(1)); }), ({ const Value t227518[] = {TX(13263)}; call(G.half2_4200, undefined, t227518, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane6_4209, undefined, t227516, uint32_t(5)); });
(void)({ const Value t227519 = P16_95244; ({ const Value t227520[] = {({ const Value t227521[] = {TX(13264)}; call(G.run4_4203, undefined, t227521, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t227519, NM(210), SITE(143333), t227520, uint32_t(4)); }); });
(void)({ const Value t227522 = P16_95244; ({ const Value t227523[] = {({ const Value t227524[] = {TX(13265)}; call(G.run4_4203, undefined, t227524, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t227522, NM(210), SITE(143334), t227523, uint32_t(4)); }); });
(void)({ const Value t227525 = P16_95244; ({ const Value t227526[] = {({ const Value t227527[] = {TX(13266)}; call(G.half2_4200, undefined, t227527, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.36), TX(307), Value(0.5)}), listed({Value(0.5), TX(307), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.16)})})}; invoke(t227525, NM(271), SITE(143335), t227526, uint32_t(4)); }); });
(void)({ const Value t227528 = P16_95244; ({ const Value t227529[] = {({ const Value t227530[] = {TX(13267)}; call(G.shut_4202, undefined, t227530, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t227528, NM(1871), SITE(143336), t227529, uint32_t(4)); }); });
(void)({ const Value t227531 = P16_95244; ({ const Value t227532[] = {({ const Value t227533[] = {TX(13268)}; call(G.arch2_4201, undefined, t227533, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t227531, NM(210), SITE(143337), t227532, uint32_t(4)); }); });
(void)({ const Value t227534 = P16_95244; ({ const Value t227535[] = {({ const Value t227536[] = {TX(13269)}; call(G.run4_4203, undefined, t227536, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t227534, NM(574), SITE(143338), t227535, uint32_t(4)); }); });
Value lid6_95246 = ({ const Value t227537[] = {TX(13270)}; call(G.shut_4202, undefined, t227537, uint32_t(1)); });
if (truthy(({ const Value t227538[] = {P16_95244}; call(G.LIT4_4215, undefined, t227538, uint32_t(1)); }))) {
{
(void)({ const Value t227539 = P16_95244; ({ const Value t227540[] = {({ const Value t227541[] = {TX(13271)}; call(G.shut_4202, undefined, t227541, uint32_t(1)); }), TX(260)}; invoke(t227539, NM(135), SITE(143339), t227540, uint32_t(2)); }); });
(void)({ const Value t227542 = P16_95244; ({ const Value t227543[] = {({ const Value t227544[] = {TX(13272)}; call(G.shut_4202, undefined, t227544, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(307)})})}; invoke(t227542, NM(1871), SITE(143340), t227543, uint32_t(4)); }); });
for (Walk t227545(listed({Value(49.6), Value(63.0)})); t227545.next();) { Value x_95249 = t227545.now();
{
(void)({ const Value t227546 = P16_95244; ({ const Value t227547[] = {({ const Value t227548[] = {x_95249, Value(62.6), Value(5.8)}; call(G.ov3_4204, undefined, t227548, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t227546, NM(135), SITE(143341), t227547, uint32_t(2)); }); });
(void)({ const Value t227549 = P16_95244; ({ const Value t227550[] = {TX(230), ({ const Value t227551[] = {x_95249, Value(62.6), Value(4.9)}; call(G.ov3_4204, undefined, t227551, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227549, NM(292), SITE(143342), t227550, uint32_t(3)); }); });
}
}
(void)({ const Value t227552 = P16_95244; ({ const Value t227553[] = {({ const Value t227554[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4205, undefined, t227554, uint32_t(5)); }), Value(0.5), TX(2620), Value(0.6)}; invoke(t227552, NM(574), SITE(143343), t227553, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t227555 = P16_95244; ({ const Value t227556[] = {lid6_95246, Value(0.45), TX(2593), Value(0.8)}; invoke(t227555, NM(574), SITE(143344), t227556, uint32_t(4)); }); });
(void)({ const Value t227557 = P16_95244; ({ const Value t227558[] = {lid6_95246, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t227557, NM(1871), SITE(143345), t227558, uint32_t(4)); }); });
(void)({ Value t227560; t227560 = ({ const Value t227561 = get(get(P16_95244, NM(150), SITE(143346)), NM(512), SITE(143347)); if (t227561.none()) goto L227559; ({ const Value t227562[] = {made(SHAPE(2122), {TX(230), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t227561, NM(2), SITE(143348), t227562, uint32_t(1)); }); }); L227559: t227560; });
}
}
(void)({ const Value t227563 = P16_95244; ({ const Value t227564[] = {({ const Value t227565[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov3_4204, undefined, t227565, uint32_t(4)); }), TX(260)}; invoke(t227563, NM(135), SITE(143349), t227564, uint32_t(2)); }); });
Value L3_95247 = ({ const Value t227566[] = {TX(13273)}; call(G.shut_4202, undefined, t227566, uint32_t(1)); });
(void)({ const Value t227567 = P16_95244; ({ const Value t227568[] = {L3_95247, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227567, NM(135), SITE(143350), t227568, uint32_t(2)); }); });
(void)({ const Value t227569 = P16_95244; ({ const Value t227570[] = {TX(9024), ({ const Value t227571[] = {TX(13274)}; call(G.shut_4202, undefined, t227571, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t227569, NM(292), SITE(143351), t227570, uint32_t(3)); }); });
(void)({ const Value t227572 = P16_95244; ({ const Value t227573[] = {TX(1954), ({ const Value t227574[] = {TX(13275)}; call(G.shut_4202, undefined, t227574, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t227572, NM(292), SITE(143352), t227573, uint32_t(3)); }); });
{ double x_95250 = 45.0;
for (; (x_95250 < 74.0); (void)(x_95250 = (x_95250 + 3.0))) {
(void)({ const Value t227576 = P16_95244; ({ const Value t227577[] = {glue({TX(278), Value(x_95250), TX(13276)}), Value(0.22), TX(2620), Value(0.55)}; invoke(t227576, NM(574), SITE(143353), t227577, uint32_t(4)); }); });
} }
(void)({ const Value t227578 = P16_95244; ({ const Value t227579[] = {L3_95247, Value(0.4), TX(2593), Value(0.85)}; invoke(t227578, NM(574), SITE(143354), t227579, uint32_t(4)); }); });
(void)({ const Value t227580 = P16_95244; ({ const Value t227581[] = {({ const Value t227582[] = {TX(13277)}; call(G.half2_4200, undefined, t227582, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t227580, NM(271), SITE(143355), t227581, uint32_t(4)); }); });
(void)({ const Value t227583 = P16_95244; ({ const Value t227584[] = {({ const Value t227585[] = {TX(13278)}; call(G.arch2_4201, undefined, t227585, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.55)}; invoke(t227583, NM(210), SITE(143356), t227584, uint32_t(4)); }); });
(void)({ const Value t227586 = P16_95244; ({ const Value t227587[] = {({ const Value t227588[] = {TX(13279)}; call(G.half2_4200, undefined, t227588, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(373), Value(0.55)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t227586, NM(271), SITE(143357), t227587, uint32_t(4)); }); });
(void)({ const Value t227589 = P16_95244; ({ const Value t227590[] = {({ const Value t227591[] = {TX(13280)}; call(G.half2_4200, undefined, t227591, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227589, NM(208), SITE(143358), t227590, uint32_t(2)); }); });
for (Walk t227592(listed({Value(26.6), Value(31.0)})); t227592.next();) { Value y_95251 = t227592.now();
(void)({ const Value t227593 = P16_95244; ({ const Value t227594[] = {glue({TX(11861), y_95251, TX(13281)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t227593, NM(210), SITE(143359), t227594, uint32_t(4)); }); });
}
(void)({ const Value t227595 = P16_95244; ({ const Value t227596[] = {({ const Value t227597[] = {TX(13280)}; call(G.half2_4200, undefined, t227597, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t227595, NM(210), SITE(143360), t227596, uint32_t(4)); }); });
(void)({ const Value t227598 = P16_95244; ({ const Value t227599[] = {({ const Value t227600[] = {TX(13282)}; call(G.shut_4202, undefined, t227600, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227598, NM(135), SITE(143361), t227599, uint32_t(2)); }); });
(void)({ const Value t227601 = P16_95244; ({ const Value t227602[] = {({ const Value t227603[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4205, undefined, t227603, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t227601, NM(135), SITE(143362), t227602, uint32_t(2)); }); });
{ double x_95252 = 46.0;
for (; (x_95252 < 58.0); (void)(x_95252 = (x_95252 + 2.6))) {
(void)({ const Value t227605 = P16_95244; ({ const Value t227606[] = {glue({TX(278), Value(x_95252), TX(13283)}), Value(0.22), TX(2620), Value(0.6)}; invoke(t227605, NM(574), SITE(143363), t227606, uint32_t(4)); }); });
} }
(void)({ const Value t227607 = P16_95244; ({ const Value t227608[] = {({ const Value t227609[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4205, undefined, t227609, uint32_t(5)); }), Value(0.5), TX(2620), Value(0.7)}; invoke(t227607, NM(574), SITE(143364), t227608, uint32_t(4)); }); });
Value lip_95248 = ({ const Value t227610[] = {TX(13284)}; call(G.half2_4200, undefined, t227610, uint32_t(1)); });
(void)({ const Value t227611 = P16_95244; ({ const Value t227612[] = {lip_95248, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227611, NM(208), SITE(143365), t227612, uint32_t(2)); }); });
(void)({ const Value t227613 = P16_95244; ({ const Value t227614[] = {lip_95248, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t227613, NM(271), SITE(143366), t227614, uint32_t(4)); }); });
(void)({ const Value t227615 = P16_95244; ({ const Value t227616[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t227615, NM(635), SITE(143367), t227616, uint32_t(4)); }); });
(void)({ const Value t227617 = P16_95244; ({ const Value t227618[] = {({ const Value t227619[] = {TX(13285)}; call(G.run4_4203, undefined, t227619, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t227617, NM(574), SITE(143368), t227618, uint32_t(4)); }); });
return undefined;
}
// function 136899
Value w16260(const Call& c) { (void)c;   const double k_96045 = num(c.fn->held_()[0]); const Value z_96044 = c.fn->held_()[1]; const Value d_96034 = c.fn->held_()[2]; const double C6_96035 = num(c.fn->held_()[3]); const double S37_96036 = num(c.fn->held_()[4]);  const Value t230077 = listOf(c[0]); Value a3_96046 = element(t230077, 0.0); Value b2_96047 = element(t230077, 1.0); 
return ({ double t230078 = (num(a3_96046) * k_96045); f16258(t230078, (less(b2_96047, Value(0.0), 0) ? b2_96047 : Value((num(b2_96047) * k_96045))), z_96044, d_96034, C6_96035, S37_96036); });
}
// constructor 137317
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96227 = c[0]; Value world_96228 = c[1]; Value t230474 = c[2]; if (t230474.undef()) t230474 = Value(object()); const Value t230475 = t230474; needObject(t230475); Value t230476 = get(t230475, NM(3359), SITE(144547)); if (t230476.undef()) t230476 = Value(false); Value local2_96229 = t230476; 
(void)({ const Value t230477 = gl_96227; set(self, NM(344), t230477, SITE(144548)); t230477; });
(void)({ const Value t230478 = world_96228; set(self, NM(4), t230478, SITE(144549)); t230478; });
(void)({ const Value t230479 = construct(global(NM(428), SITE(144550)), nullptr, uint32_t(0)); set(self, NM(150), t230479, SITE(144551)); t230479; });
(void)({ const Value t230480 = Value(array()); set(self, NM(730), t230480, SITE(144552)); t230480; });
(void)({ const Value t230481 = Value(array()); set(self, NM(1680), t230481, SITE(144553)); t230481; });
(void)({ const Value t230482 = construct(global(NM(428), SITE(144554)), nullptr, uint32_t(0)); set(self, NM(1434), t230482, SITE(144555)); t230482; });
(void)({ const Value t230483 = construct(global(NM(428), SITE(144556)), nullptr, uint32_t(0)); set(self, NM(224), t230483, SITE(144557)); t230483; });
(void)({ const Value t230484 = construct(global(NM(428), SITE(144558)), nullptr, uint32_t(0)); set(self, NM(331), t230484, SITE(144559)); t230484; });
(void)({ const Value t230485 = construct(global(NM(428), SITE(144560)), nullptr, uint32_t(0)); set(self, NM(788), t230485, SITE(144561)); t230485; });
(void)({ const Value t230486 = construct(global(NM(428), SITE(144562)), nullptr, uint32_t(0)); set(self, NM(368), t230486, SITE(144563)); t230486; });
(void)({ const double t230487 = 0.0; set(self, NM(1891), Value(t230487), SITE(144564)); t230487; });
(void)({ const Value t230488 = null; set(self, NM(2707), t230488, SITE(144565)); t230488; });
(void)({ const Value t230489 = null; set(self, NM(352), t230489, SITE(144566)); t230489; });
(void)({ const Value t230490 = made(SHAPE(437), {Value(function(w16311, "get", 1, {self}, 2))}); set(self, NM(1361), t230490, SITE(144567)); t230490; });
(void)({ const double t230491 = 0.0; set(self, NM(3360), Value(t230491), SITE(144568)); t230491; });
Value set8_96230 = made(SHAPE(2195), {get(world_96228, NM(144), SITE(144569)), get(get(world_96228, NM(79), SITE(144570)), NM(50), SITE(144571)), get(world_96228, NM(382), SITE(144572)), get(world_96228, NM(427), SITE(144573)), get(world_96228, NM(131), SITE(144574))});
if (((!truthy(local2_96229) && !equal(Value(kindOf(globalOr(NM(3356)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1950)))), TX(0)))) {
{ try {
(void)({ const Value t230493[] = {G.tired_4417}; call(global(NM(1253), SITE(144575)), undefined, t230493, uint32_t(1)); });
(void)({ const Value t230495 = ({ const Value t230494 = G.spare2_4414; truthy(t230494) ? t230494 : call(G.born_4413, undefined, nullptr, uint32_t(0)); }); set(self, NM(87), t230495, SITE(144576)); t230495; });
(void)(G.spare2_4414 = null);
(void)({ const double t230496 = (G.calls_4416 = (G.calls_4416 + 1.0)); set(set8_96230, NM(153), Value(t230496), SITE(144577)); t230496; });
(void)({ const Value t230497[] = {get(self, NM(87), SITE(144578)), get(set8_96230, NM(153), SITE(144579)), get(self, NM(730), SITE(144580))}; call(G.hear_4418, undefined, t230497, uint32_t(3)); });
(void)({ Value t230499 = get(self, NM(87), SITE(144581)); ({ const Value t230498 = Value(function(w16312, "", 1, {self}, 2)); set(t230499, NM(3361), t230498, SITE(144582)); t230498; }); });
(void)({ const Value t230500 = get(self, NM(87), SITE(144583)); ({ const Value t230501[] = {made(SHAPE(1051), {set8_96230})}; invoke(t230500, NM(2657), SITE(144584), t230501, uint32_t(1)); }); });
(void)({ const Value t230503 = ({ const Value t230502 = G.spare22_4415; truthy(t230502) ? t230502 : call(G.born_4413, undefined, nullptr, uint32_t(0)); }); set(self, NM(668), t230503, SITE(144585)); t230503; });
(void)(G.spare22_4415 = null);
(void)({ const Value t230504[] = {get(self, NM(668), SITE(144586)), get(set8_96230, NM(153), SITE(144587)), get(self, NM(730), SITE(144588)), Value(true)}; call(G.hear_4418, undefined, t230504, uint32_t(4)); });
(void)({ Value t230506 = get(self, NM(668), SITE(144589)); ({ const Value t230505 = Value(function(w16313, "", 0, {self}, 2)); set(t230506, NM(3361), t230505, SITE(144590)); t230505; }); });
(void)({ const Value t230507 = get(self, NM(668), SITE(144591)); ({ const Value t230508[] = {made(SHAPE(1051), {({ Obj* t230509 = object(2); copyInto(t230509, set8_96230); t230509->put(NM(352), Value(true)); Value{t230509}; })})}; invoke(t230507, NM(2657), SITE(144592), t230508, uint32_t(1)); }); });
}
 catch (Thrown& t230492) { (void)t230492; 
(void)({ Value t230511; t230511 = ({ const Value t230512 = get(self, NM(668), SITE(144593)); if (t230512.none()) goto L230510; invoke(t230512, NM(3358), SITE(144594), nullptr, uint32_t(0)); }); L230510: t230511; });
(void)({ const Value t230513 = null; set(self, NM(668), t230513, SITE(144595)); t230513; });
if (truthy(({ const Value t230514 = get(self, NM(87), SITE(144596)); !truthy(t230514) ? t230514 : Value(!truthy(get(self, NM(730), SITE(144597)))); }))) {
(void)({ const Value t230515 = null; set(self, NM(87), t230515, SITE(144598)); t230515; });
}
} }
}
if (!truthy(get(self, NM(87), SITE(144599)))) {
(void)({ const Value t230516 = self; invoke(t230516, NM(481), SITE(144600), nullptr, uint32_t(0)); });
}
return self;
}
// at 137376
Value w16316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96235 = c[0]; 
(void)({ const Value t230546 = q2_96235; set(self, NM(1314), t230546, SITE(144635)); t230546; });
if (truthy(get(q2_96235, NM(2494), SITE(144636)))) {
(void)({ const Value t230547 = get(q2_96235, NM(2494), SITE(144637)); set(self, NM(1874), t230547, SITE(144638)); t230547; });
}
if (truthy(get(self, NM(87), SITE(144639)))) {
(void)({ const Value t230548 = get(self, NM(87), SITE(144640)); ({ const Value t230549[] = {made(SHAPE(295), {q2_96235})}; invoke(t230548, NM(2657), SITE(144641), t230549, uint32_t(1)); }); });
} else {
(void)({ const Value t230550 = get(self, NM(270), SITE(144642)); ({ const Value t230551[] = {q2_96235}; invoke(t230550, NM(54), SITE(144643), t230551, uint32_t(1)); }); });
}
return undefined;
}
// quad2 138052
Value f16401(Value a2_96625, Value b_96626, Value c2_96627, Value d_96628, double u0_96629, double v0_96630, double u1_96631, double v1_96632, double k_96633, Box* n3_96620, Value v_96619) { 
if (({ Value t231548 = add(n3_96620->v, Value(42.0)); less(t231548, lengthOf(v_96619, SITE(145502)), 1); })) {
return undefined;
}
for (Walk t231549(listed({listed({a2_96625, Value(u0_96629), Value(v0_96630)}), listed({b_96626, Value(u1_96631), Value(v0_96630)}), listed({c2_96627, Value(u1_96631), Value(v1_96632)}), listed({a2_96625, Value(u0_96629), Value(v0_96630)}), listed({c2_96627, Value(u1_96631), Value(v1_96632)}), listed({d_96628, Value(u0_96629), Value(v1_96632)})})); t231549.next();) { const Value t231550 = listOf(t231549.now()); Value p_96634 = element(t231550, 0.0); Value x_96635 = element(t231550, 1.0); Value y_96636 = element(t231550, 2.0);
{
(void)({ double t231553 = ({ const double t231551 = num(n3_96620->v); n3_96620->v = Value((t231551 + 1.0)); t231551; }); ({ const Value t231552 = element(p_96634, 0.0); put(v_96619, Value(t231553), t231552); t231552; }); });
(void)({ double t231556 = ({ const double t231554 = num(n3_96620->v); n3_96620->v = Value((t231554 + 1.0)); t231554; }); ({ const Value t231555 = element(p_96634, 1.0); put(v_96619, Value(t231556), t231555); t231555; }); });
(void)({ double t231559 = ({ const double t231557 = num(n3_96620->v); n3_96620->v = Value((t231557 + 1.0)); t231557; }); ({ const Value t231558 = element(p_96634, 2.0); put(v_96619, Value(t231559), t231558); t231558; }); });
(void)({ const Value t231561 = x_96635; put(v_96619, Value(({ const double t231560 = num(n3_96620->v); n3_96620->v = Value((t231560 + 1.0)); t231560; })), t231561); t231561; });
(void)({ const Value t231563 = y_96636; put(v_96619, Value(({ const double t231562 = num(n3_96620->v); n3_96620->v = Value((t231562 + 1.0)); t231562; })), t231563); t231563; });
(void)({ const double t231565 = 0.0; put(v_96619, Value(({ const double t231564 = num(n3_96620->v); n3_96620->v = Value((t231564 + 1.0)); t231564; })), Value(t231565)); t231565; });
(void)({ const double t231567 = k_96633; put(v_96619, Value(({ const double t231566 = num(n3_96620->v); n3_96620->v = Value((t231566 + 1.0)); t231566; })), Value(t231567)); t231567; });
}
}
return undefined;
}
// quad2 138134
Value f16408(Value a2_96698, Value b_96699, Value c2_96700, Value d_96701, Value col_96702, double k_96703, Box* n3_96696, Value v_96695) { 
if (({ Value t231643 = add(n3_96696->v, Value(54.0)); less(t231643, lengthOf(v_96695, SITE(145550)), 1); })) {
return undefined;
}
for (Walk t231644(listed({a2_96698, b_96699, c2_96700, a2_96698, c2_96700, d_96701})); t231644.next();) { Value p_96704 = t231644.now();
{
(void)({ double t231647 = ({ const double t231645 = num(n3_96696->v); n3_96696->v = Value((t231645 + 1.0)); t231645; }); ({ const Value t231646 = element(p_96704, 0.0); put(v_96695, Value(t231647), t231646); t231646; }); });
(void)({ double t231650 = ({ const double t231648 = num(n3_96696->v); n3_96696->v = Value((t231648 + 1.0)); t231648; }); ({ const Value t231649 = element(p_96704, 1.0); put(v_96695, Value(t231650), t231649); t231649; }); });
(void)({ double t231653 = ({ const double t231651 = num(n3_96696->v); n3_96696->v = Value((t231651 + 1.0)); t231651; }); ({ const Value t231652 = element(p_96704, 2.0); put(v_96695, Value(t231653), t231652); t231652; }); });
(void)({ const double t231655 = 0.0; put(v_96695, Value(({ const double t231654 = num(n3_96696->v); n3_96696->v = Value((t231654 + 1.0)); t231654; })), Value(t231655)); t231655; });
(void)({ const double t231657 = 0.0; put(v_96695, Value(({ const double t231656 = num(n3_96696->v); n3_96696->v = Value((t231656 + 1.0)); t231656; })), Value(t231657)); t231657; });
(void)({ double t231660 = ({ const double t231658 = num(n3_96696->v); n3_96696->v = Value((t231658 + 1.0)); t231658; }); ({ const double t231659 = (num(element(col_96702, 0.0)) / 255.0); put(v_96695, Value(t231660), Value(t231659)); t231659; }); });
(void)({ double t231663 = ({ const double t231661 = num(n3_96696->v); n3_96696->v = Value((t231661 + 1.0)); t231661; }); ({ const double t231662 = (num(element(col_96702, 1.0)) / 255.0); put(v_96695, Value(t231663), Value(t231662)); t231662; }); });
(void)({ double t231666 = ({ const double t231664 = num(n3_96696->v); n3_96696->v = Value((t231664 + 1.0)); t231664; }); ({ const double t231665 = (num(element(col_96702, 2.0)) / 255.0); put(v_96695, Value(t231666), Value(t231665)); t231665; }); });
(void)({ const double t231668 = k_96703; put(v_96695, Value(({ const double t231667 = num(n3_96696->v); n3_96696->v = Value((t231667 + 1.0)); t231667; })), Value(t231668)); t231668; });
}
}
return undefined;
}
// constructor 138979
Value w16449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232573 = ({ const Value t232571[] = {Value(({ double t232572 = G.NR_4484; (t232572 * G.RP_4485); }))}; construct(global(NM(456), SITE(146352)), t232571, uint32_t(1)); }); set(self, NM(797), t232573, SITE(146353)); t232573; });
(void)({ const Value t232575 = ({ const Value t232574[] = {Value(G.NR_4484)}; construct(global(NM(1328), SITE(146354)), t232574, uint32_t(1)); }); set(self, NM(565), t232575, SITE(146355)); t232575; });
(void)({ const Value t232576 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(81), t232576, SITE(146356)); t232576; });
(void)({ const Value t232577 = listed({Value(0.0), Value(0.0)}); set(self, NM(253), t232577, SITE(146357)); t232577; });
(void)({ const double t232578 = 0.0; set(self, NM(153), Value(t232578), SITE(146358)); t232578; });
(void)({ const double t232579 = 0.0; set(self, NM(161), Value(t232579), SITE(146359)); t232579; });
(void)({ const double t232580 = 0.0; set(self, NM(1382), Value(t232580), SITE(146360)); t232580; });
(void)({ const Value t232581 = self; invoke(t232581, NM(205), SITE(146361), nullptr, uint32_t(0)); });
return self;
}
// door 142391
Value w16754(const Call& c) { (void)c;     Value D10_98677 = c[0]; 
(void)({ const Value t237461 = D10_98677; ({ const Value t237462[] = {({ const Value t237463 = D10_98677; ({ const Value t237464[] = {Value(0.0), Value(60.0)}; invoke(t237463, NM(1208), SITE(150009), t237464, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.7), TX(260), Value(0.42)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t237461, NM(271), SITE(150010), t237462, uint32_t(2)); }); });
Value I2_98678 = TX(13697);
(void)({ const Value t237465 = D10_98677; ({ const Value t237466[] = {I2_98678, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t237465, NM(208), SITE(150011), t237466, uint32_t(2)); }); });
(void)({ const Value t237467 = D10_98677; ({ const Value t237468[] = {I2_98678, listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.7), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t237467, NM(271), SITE(150012), t237468, uint32_t(2)); }); });
(void)({ const Value t237469 = D10_98677; ({ const Value t237470[] = {I2_98678, Value(0.5), TX(260), Value(0.8)}; invoke(t237469, NM(48), SITE(150013), t237470, uint32_t(4)); }); });
(void)({ const Value t237471 = D10_98677; ({ const Value t237472[] = {TX(13767), Value(0.5), TX(260), Value(0.7)}; invoke(t237471, NM(210), SITE(150014), t237472, uint32_t(4)); }); });
(void)({ const Value t237473 = D10_98677; ({ const Value t237474[] = {TX(13768), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t237473, NM(210), SITE(150015), t237474, uint32_t(4)); }); });
(void)({ const Value t237475 = D10_98677; ({ const Value t237476[] = {({ const Value t237477 = D10_98677; ({ const Value t237478[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t237477, NM(84), SITE(150016), t237478, uint32_t(5)); }); }), TX(260)}; invoke(t237475, NM(208), SITE(150017), t237476, uint32_t(2)); }); });
(void)({ const Value t237479 = D10_98677; ({ const Value t237480[] = {TX(13769), Value(1.4), TX(2619), Value(1.0), Value(2.0)}; invoke(t237479, NM(210), SITE(150018), t237480, uint32_t(5)); }); });
(void)({ const Value t237481 = D10_98677; ({ const Value t237482[] = {TX(13770), Value(1.2), TX(260), Value(1.0), Value(3.0)}; invoke(t237481, NM(210), SITE(150019), t237482, uint32_t(5)); }); });
return undefined;
}
// door 142821
Value w16774(const Call& c) { (void)c;     Value D10_98743 = c[0]; Value P16_98744 = c[1]; 
Value K_98745 = ({ const Value t237954 = D10_98743; ({ const Value t237955[] = {TX(13849)}; invoke(t237954, NM(259), SITE(150240), t237955, uint32_t(1)); }); });
(void)({ const Value t237956 = get(D10_98743, NM(3483), SITE(150241)); ({ const Value t237957[] = {K_98745, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t237956, NM(208), SITE(150242), t237957, uint32_t(2)); }); });
(void)({ const Value t237958 = get(D10_98743, NM(3483), SITE(150243)); ({ const Value t237959[] = {K_98745, Value(0.3), TX(260), Value(0.6)}; invoke(t237958, NM(210), SITE(150244), t237959, uint32_t(4)); }); });
(void)({ const Value t237960 = get(D10_98743, NM(3483), SITE(150245)); ({ const Value t237961[] = {({ const Value t237962 = D10_98743; ({ const Value t237963[] = {TX(13850)}; invoke(t237962, NM(259), SITE(150246), t237963, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237960, NM(208), SITE(150247), t237961, uint32_t(2)); }); });
(void)({ const Value t237964 = D10_98743; ({ const Value t237965[] = {made(SHAPE(2247), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(109), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t237964, NM(674), SITE(150248), t237965, uint32_t(1)); }); });
(void)({ const Value t237966 = P16_98744; ({ const Value t237967[] = {({ const Value t237968 = D10_98743; ({ const Value t237969[] = {TX(13851), Value(false)}; invoke(t237968, NM(259), SITE(150249), t237969, uint32_t(2)); }); }), Value(0.5), TX(260), Value(0.5)}; invoke(t237966, NM(210), SITE(150250), t237967, uint32_t(4)); }); });
{ Box* u_98747 = box(Value(46.0));
for (bool t237970 = false;; t237970 = true) { if (t237970) { u_98747 = box(u_98747->v); (void)(u_98747->v = add(u_98747->v, Value(4.0)));
 } if (!less(u_98747->v, Value(104.0), 0)) break;
(void)({ const Value t237971 = P16_98744; ({ const Value t237972[] = {({ const Value t237973 = D10_98743; ({ const Value t237974[] = {({ const Value t237977 = ({ const Value t237975 = D10_98743; ({ const Value t237976[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t237975, NM(15), SITE(150251), t237976, uint32_t(3)); }); }); ({ const Value t237978[] = {Value(function(w16775, "", 1, {Value(reinterpret_cast<uint64_t>(u_98747), 0)}, 2))}; invoke(t237977, NM(16), SITE(150252), t237978, uint32_t(1)); }); })}; invoke(t237973, NM(259), SITE(150253), t237974, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t237971, NM(208), SITE(150254), t237972, uint32_t(3)); }); });
} }
Value C6_98746 = ({ const Value t237979 = D10_98743; ({ const Value t237980[] = {TX(13852)}; invoke(t237979, NM(259), SITE(150255), t237980, uint32_t(1)); }); });
(void)({ const Value t237981 = P16_98744; ({ const Value t237982[] = {C6_98746, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t237981, NM(208), SITE(150256), t237982, uint32_t(2)); }); });
(void)({ const Value t237983 = P16_98744; ({ const Value t237984[] = {C6_98746, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.6), TX(260), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t237983, NM(271), SITE(150257), t237984, uint32_t(4)); }); });
(void)({ const Value t237985 = P16_98744; ({ const Value t237986[] = {C6_98746, Value(0.4), TX(260), Value(0.8)}; invoke(t237985, NM(210), SITE(150258), t237986, uint32_t(4)); }); });
return undefined;
}
// wave 144078
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value o_99251 = c[0]; Value u_99252 = c[1]; 
(void)({ const Value t239201[] = {o_99251, Value(G.STAND2_4685), Value((-2.0)), Value((-8.0)), TX(2203), TX(1308)}; call(G.pose2_4701, undefined, t239201, uint32_t(6)); });
(void)({ const Value t239202 = o_99251; const Value t239203 = Value(11.0); const Value t239204 = element(t239202, t239203); const Value t239205 = add(t239204, Value((0.13 * std::sin(((num(u_99252) * G.TAU62_4661) * 1.5))))); put(t239202, t239203, t239205); t239205; });
(void)({ const Value t239206 = o_99251; const Value t239207 = Value(12.0); const Value t239208 = element(t239206, t239207); const double t239209 = (num(t239208) - (0.03 * std::fabs(std::sin(((num(u_99252) * G.TAU62_4661) * 1.5))))); put(t239206, t239207, Value(t239209)); t239209; });
(void)({ const double t239210 = 1.0; put(o_99251, Value(13.0), Value(t239210)); t239210; });
return undefined;
}
// breath 145391
Value w16987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99735 = c[0]; Value dt_99736 = c[1]; Value v_99737 = c[2]; 
Value g_99738 = get(self, NM(3238), SITE(152535)); Value i_99739 = get(self, NM(3527), SITE(152536)); bool run9_99740 = (less(get(t_99735, NM(2393), SITE(152537)), Value(0.0), 1) && less(get(t_99735, NM(1919), SITE(152538)), Value(0.0), 1)); double n3_99741 = ({ Value t240910 = ({ const Value t240908 = get(t_99735, NM(0), SITE(152539)); truthy(t240908) ? t240908 : Value(0.0); }); (num(t240910) / num(({ const Value t240909 = get(i_99739, NM(1924), SITE(152540)); truthy(t240909) ? t240909 : Value(6000.0); }))); }); Value ped_99742 = ({ const Value t240912 = ({ const Value t240911 = get(t_99735, NM(2716), SITE(152541)); !t240911.none() ? t240911 : get(t_99735, NM(726), SITE(152542)); }); !t240912.none() ? t240912 : Value(0.0); }); Value pops_99743 = ({ const Value t240913 = get(get(self, NM(167), SITE(152543)), NM(3586), SITE(152544)); truthy(t240913) ? t240913 : Value(0.0); });
(void)({ const double t240915 = Jmax(0.0, ({ Value t240914 = get(self, NM(3538), SITE(152545)); (num(t240914) - (num(dt_99736) * 5.0)); })); set(self, NM(3538), Value(t240915), SITE(152546)); t240915; });
(void)({ const double t240917 = Jmax(0.0, ({ Value t240916 = get(self, NM(229), SITE(152547)); (num(t240916) - (num(dt_99736) * 6.0)); })); set(self, NM(229), Value(t240917), SITE(152548)); t240917; });
(void)({ const double t240919 = Jmax(0.0, ({ Value t240918 = get(self, NM(3536), SITE(152549)); (num(t240918) - (num(dt_99736) * 3.0)); })); set(self, NM(3536), Value(t240919), SITE(152550)); t240919; });
(void)({ const Value t240921 = (run9_99740 ? add(({ const Value t240920 = get(self, NM(2216), SITE(152551)); truthy(t240920) ? t240920 : Value(0.0); }), dt_99736) : Value(0.0)); set(self, NM(2216), t240921, SITE(152552)); t240921; });
if (!run9_99740) {
{
(void)({ const double t240922 = 0.0; set(self, NM(3530), Value(t240922), SITE(152553)); t240922; });
return undefined;
}
}
Value cold3_99744 = ({ const Value t240923[] = {Value(((52.0 - num(({ const Value t240924 = get(t_99735, NM(2542), SITE(152554)); !t240924.none() ? t240924 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4666, undefined, t240923, uint32_t(1)); });
if (((less(cold3_99744, Value(0.0), 1) && less(v_99737, Value(12.0), 0)) && !truthy(get(i_99739, NM(2102), SITE(152555))))) {
{ Value k_99747 = ({ const Value t240926 = self; ({ const Value t240927[] = {Value(5.0), Value(((7.0 * num(cold3_99744)) + (4.0 * n3_99741))), dt_99736}; invoke(t240926, NM(2878), SITE(152556), t240927, uint32_t(3)); }); });
for (; truthy(({ const double t240928 = num(k_99747); k_99747 = Value((t240928 - 1.0)); t240928; })); ) {
(void)({ const Value t240929 = self; ({ const Value t240930[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_99744)}; invoke(t240929, NM(3553), SITE(152557), t240930, uint32_t(3)); }); });
} }
}
if (truthy(get(i_99739, NM(2102), SITE(152558)))) {
{
Value lack_99748 = ({ const Value t240931[] = {Value((1.1 - ({ Value t240934 = ({ const Value t240932 = get(t_99735, NM(1996), SITE(152559)); truthy(t240932) ? t240932 : Value(0.0); }); (num(t240934) / Jmax(0.3, num(({ const Value t240933 = get(i_99739, NM(1996), SITE(152560)); truthy(t240933) ? t240933 : Value(1.0); })))); })))}; call(G.clamp19_4666, undefined, t240931, uint32_t(1)); }); double soot_99749 = ({ double t240935 = (num(ped_99742) * (0.12 + (0.88 * num(lack_99748)))); (t240935 * (equal(get(self, NM(57), SITE(152561)), TX(1632)) ? 1.0 : 0.35)); });
if ((soot_99749 > 0.05)) {
{ Value k_99750 = ({ const Value t240937 = self; ({ const Value t240938[] = {Value(5.0), Value((34.0 * soot_99749)), dt_99736}; invoke(t240937, NM(2878), SITE(152562), t240938, uint32_t(3)); }); });
for (; truthy(({ const double t240939 = num(k_99750); k_99750 = Value((t240939 - 1.0)); t240939; })); ) {
(void)({ const Value t240940 = self; ({ const Value t240941[] = {Value(2.0), Value((1.3 + soot_99749)), Value((0.55 + (0.7 * soot_99749))), Value((1.0 + n3_99741))}; invoke(t240940, NM(3553), SITE(152563), t240941, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_99739, NM(57), SITE(152564)), TX(3698)) && equal(get(self, NM(700), SITE(152565)), Value(61.0)))) {
{
(void)({ const double t240946 = ((less(ped_99742, Value(0.08), 0) && (n3_99741 > 0.3)) ? Jmin(1.0, num(({ Value t240943 = ({ const Value t240942 = get(self, NM(3587), SITE(152566)); truthy(t240942) ? t240942 : Value(0.0); }); add(t240943, Value((num(dt_99736) * 0.3))); }))) : Jmax(0.0, ({ Value t240945 = ({ const Value t240944 = get(self, NM(3587), SITE(152567)); truthy(t240944) ? t240944 : Value(0.0); }); (num(t240945) - (num(dt_99736) * 0.7)); }))); set(self, NM(3587), Value(t240946), SITE(152568)); t240946; });
Value rich_99751 = (less(ped_99742, Value(0.08), 1) ? get(self, NM(3587), SITE(152569)) : Value(0.0));
{ Value k_99752 = ({ const Value t240948 = self; ({ const Value t240949[] = {Value(5.0), Value(({ double t240951 = ({ double t240950 = (7.0 + (12.0 * num(cold3_99744))); (t240950 + ((10.0 * n3_99741) * (0.4 + (0.6 * num(ped_99742))))); }); (t240951 + (30.0 * num(rich_99751))); })), dt_99736}; invoke(t240948, NM(2878), SITE(152570), t240949, uint32_t(3)); }); });
for (; truthy(({ const double t240952 = num(k_99752); k_99752 = Value((t240952 - 1.0)); t240952; })); ) {
(void)({ const Value t240953 = self; ({ const Value t240954[] = {Value(8.0), add(({ const Value t240955[] = {Value(1.3), Value(2.3)}; call(G.between3_3875, undefined, t240955, uint32_t(2)); }), rich_99751), Value(({ double t240956 = (1.0 + (0.4 * num(cold3_99744))); (t240956 + (0.5 * num(rich_99751))); }))}; invoke(t240953, NM(3553), SITE(152571), t240954, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_99739, NM(57), SITE(152572)), TX(3698))) {
{ Value k_99753 = ({ const Value t240958 = self; ({ const Value t240959[] = {Value(5.0), Value((5.0 + (9.0 * n3_99741))), dt_99736}; invoke(t240958, NM(2878), SITE(152573), t240959, uint32_t(3)); }); });
for (; truthy(({ const double t240960 = num(k_99753); k_99753 = Value((t240960 - 1.0)); t240960; })); ) {
(void)({ const Value t240961 = self; ({ const Value t240962[] = {Value(4.0), ({ const Value t240963[] = {Value(1.2), Value(2.2)}; call(G.between3_3875, undefined, t240963, uint32_t(2)); }), Value((0.9 + (less(cold3_99744, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t240961, NM(3553), SITE(152574), t240962, uint32_t(3)); }); });
} }
}
}
bool lift6_99745 = (less(get(self, NM(3530), SITE(152575)), Value(0.5), 1) && less(ped_99742, Value(0.12), 0)); bool shift_99746 = (less(get(t_99735, NM(2458), SITE(152576)), Value(0.0), 1) && !truthy(get(self, NM(3588), SITE(152577))));
(void)({ const bool t240964 = (less(ped_99742, Value(0.08), 0) && (n3_99741 > 0.55)); set(self, NM(516), Value(t240964), SITE(152578)); t240964; });
if (less(get(t_99735, NM(229), SITE(152579)), Value(0.0), 1)) {
(void)({ const double t240966 = ({ Value t240965 = get(self, NM(229), SITE(152580)); Jmax(num(t240965), num(get(t_99735, NM(229), SITE(152581)))); }); set(self, NM(229), Value(t240966), SITE(152582)); t240966; });
} else {
if (truthy(({ const Value t240970 = pops_99743; !truthy(t240970) ? t240970 : ({ const Value t240969 = ({ const Value t240968 = get(self, NM(516), SITE(152583)); !truthy(t240968) ? t240968 : Value(({ Value t240967 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); less(t240967, Value(((num(dt_99736) * 7.0) * num(pops_99743))), 0); })); }); truthy(t240969) ? t240969 : Value(((shift_99746 && (n3_99741 > 0.7)) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t240972 = ({ const Value t240971[] = {Value(0.4), Value(1.0)}; call(G.between3_3875, undefined, t240971, uint32_t(2)); }); set(self, NM(229), t240972, SITE(152584)); t240972; });
if (less(get(self, NM(229), SITE(152585)), Value(0.7), 1)) {
(void)({ const Value t240973 = self; ({ const Value t240974[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t240973, NM(3553), SITE(152586), t240974, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_99745 && equal(get(i_99739, NM(2101), SITE(152587)), TX(2815))) && less(get(t_99735, NM(1996), SITE(152588)), Value(0.35), 1)) && !truthy(get(i_99739, NM(2102), SITE(152589))))) {
{ double k_99754 = 0.0;
for (; (k_99754 < 4.0); (k_99754 = (k_99754 + 1.0))) {
(void)({ const Value t240976 = self; ({ const Value t240977[] = {Value(7.0), ({ Value t240978 = get(self, NM(260), SITE(152590)); add(t240978, (less(get(get(self, NM(167), SITE(152594)), NM(1998), SITE(152595)), Value(1.0), 1) ? Value((num(get(g_99738, NM(720), SITE(152591))) - 0.5)) : get(get(self, NM(167), SITE(152592)), NM(1998), SITE(152593)))); }), Value(0.5), ({ double t240979 = (num(v_99737) - 1.0); add(Value(t240979), call(G.bi_3874, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3873, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t240976, NM(949), SITE(152596), t240977, uint32_t(7)); }); });
} }
}
(void)({ const double t240981 = Jmax(num(ped_99742), ({ Value t240980 = get(self, NM(3530), SITE(152597)); (num(t240980) - (num(dt_99736) * 6.0)); })); set(self, NM(3530), Value(t240981), SITE(152598)); t240981; });
(void)({ const bool t240982 = less(get(t_99735, NM(2458), SITE(152599)), Value(0.0), 1); set(self, NM(3588), Value(t240982), SITE(152600)); t240982; });
if (less(get(self, NM(3537), SITE(152601)), Value(0.0), 1)) {
{
(void)({ const Value t240983 = self; const Value t240985 = get(t240983, NM(3537), SITE(152602)); const double t240986 = (num(t240985) - (num(dt_99736) * 0.9)); set(t240983, NM(3537), Value(t240986), SITE(152603)); t240986; });
if ((less(get(self, NM(3537), SITE(152604)), Value(0.72), 1) || (less(get(self, NM(3537), SITE(152605)), Value(0.2), 1) && less(get(self, NM(3537), SITE(152606)), Value(0.42), 0)))) {
{ Value k_99755 = ({ const Value t240988 = self; ({ const Value t240989[] = {Value(6.0), Value(60.0), dt_99736}; invoke(t240988, NM(2878), SITE(152607), t240989, uint32_t(3)); }); });
for (; truthy(({ const double t240990 = num(k_99755); k_99755 = Value((t240990 - 1.0)); t240990; })); ) {
(void)({ const Value t240991 = self; ({ const Value t240992[] = {Value(1.0), ({ Value t240993 = get(self, NM(260), SITE(152608)); add(t240993, Value((equal(get(self, NM(57), SITE(152611)), TX(1572)) ? (num(get(self, NM(705), SITE(152609))) * 0.6) : (num(get(g_99738, NM(392), SITE(152610))) - 0.6)))); }), Value((num(get(g_99738, NM(460), SITE(152612))) * 0.72)), Value(({ double t240994 = (num(v_99737) - 1.5); (t240994 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t240995[] = {Value(6.0), Value(9.0)}; call(G.between3_3875, undefined, t240995, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t240991, NM(949), SITE(152613), t240992, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 146423
Value w17046(const Call& c) { (void)c;     Value h4_100251 = c[0]; 
return h4_100251;
}
// function 146553
Value w17050(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100309 = c[0]; Value j_100310 = c[1]; 
Value own9_100311 = (truthy(({ const Value t242611 = get(self, NM(60), SITE(154068)); !truthy(t242611) ? t242611 : Value((equal(j_100310, Value(0.0)) || equal(j_100310, Value(5.0)))); })) ? get(self, NM(60), SITE(154067)) : element(m3_100309, 0.0)); Value t_100312 = (truthy(get(self, NM(318), SITE(154070))) ? ({ const Value t242612 = self; ({ const Value t242613[] = {own9_100311}; invoke(t242612, NM(318), SITE(154069), t242613, uint32_t(1)); }); }) : own9_100311);
return ((equal(element(t_100312, 0.0), TX(550)) && less(lengthOf(t_100312, SITE(154073)), Value(6.0), 1)) ? add(TX(550), ({ const Value t242616 = ({ const Value t242614 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242615[] = {Value(function(w17051, "", 1, {t_100312}, 2))}; invoke(t242614, NM(16), SITE(154071), t242615, uint32_t(1)); }); }); ({ const Value t242617[] = {TX(2)}; invoke(t242616, NM(17), SITE(154072), t242617, uint32_t(1)); }); })) : own9_100311);
}
// tone3 147535
Value f17136(Value v_100898, Value r_100885, double kin4_100888) { 
Value a2_100899 = ({ const Value t244098 = get(r_100885, NM(247), SITE(155511)); ({ const Value t244099[] = {v_100898}; invoke(t244098, NM(302), SITE(155512), t244099, uint32_t(1)); }); });
return ((kin4_100888 > 0.0) ? ({ const Value t244100 = a2_100899; ({ const Value t244101[] = {Value(function(w17137, "", 2, {v_100898, Value(kin4_100888)}, 2))}; invoke(t244100, NM(16), SITE(155513), t244101, uint32_t(1)); }); }) : a2_100899);
}
Value w17136(const Call& c) { (void)c; const Value r_100885 = c.fn->held_()[0]; const double kin4_100888 = num(c.fn->held_()[1]); return Value(f17136(c[0], r_100885, kin4_100888)); }
// function 148368
Value w17198(const Call& c) { (void)c;     Value c2_101256 = c[0]; 
return Value(equal(get(get(c2_101256, NM(1208), SITE(156725)), NM(3648), SITE(156726)), Value(6.0)));
}
// keys3 148410
Value w17213(const Call& c) { (void)c;     Value id_101275 = c[0]; 
return ({ const Value t245343 = ({ const Value t245341 = global(NM(51), SITE(156752)); ({ const Value t245342[] = {global(NM(3649), SITE(156753))}; invoke(t245341, NM(474), SITE(156754), t245342, uint32_t(1)); }); }); ({ const Value t245344[] = {Value(function(w17214, "", 1, {id_101275}, 2))}; invoke(t245343, NM(53), SITE(156755), t245344, uint32_t(1)); }); });
}
// function 149830
Value w17367(const Call& c) { (void)c;   const Value many4_101687 = c.fn->held_()[0];  Value v2_101695 = c[0]; 
return Value(equal(get(v2_101695, NM(235), SITE(158463)), many4_101687));
}
// function 149840
Value w17371(const Call& c) { (void)c;   const Value young2_101690 = c.fn->held_()[0];  Value o_101702 = c[0]; 
return ({ const Value t247094[] = {element(o_101702, 0.0)}; call(young2_101690, undefined, t247094, uint32_t(1)); });
}
// function 150204
Value w17434(const Call& c) { Globals& G = *now_; (void)c;     Value e_101859 = c[0]; 
return Value(({ double t247751 = ({ double t247749 = ({ Value t247746 = ({ Value t247744 = ({ const Value t247741[] = {e_101859, TX(2114), TX(6651)}; call(G.at13_4849, undefined, t247741, uint32_t(3)); }); add(t247744, Value(({ double t247743 = (0.4 * num(({ const Value t247742[] = {e_101859, TX(6721), TX(6718)}; call(G.at13_4849, undefined, t247742, uint32_t(3)); }))); (t247743 * num(get(e_101859, NM(1659), SITE(159035)))); }))); }); (num(t247746) * num(({ Value t247745 = get(e_101859, NM(357), SITE(159036)); add(t247745, Value((0.7 * num(get(e_101859, NM(3775), SITE(159037)))))); }))); }); (t247749 * num(({ const Value t247747 = e_101859; ({ const Value t247748[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t247747, NM(427), SITE(159038), t247748, uint32_t(3)); }); }))); }); (t247751 * num(({ const Value t247750[] = {get(e_101859, NM(142), SITE(159039)), Value(9.0), Value(14.0)}; call(G.up3_4847, undefined, t247750, uint32_t(3)); }))); }));
}
// function 150276
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value e_101926 = c[0]; 
return Value(({ double t248225 = ({ double t248223 = ({ double t248222 = ({ Value t248219 = ({ const Value t248217[] = {e_101926, TX(79), TX(8158), TX(14185), TX(1999), TX(14180)}; call(G.at13_4849, undefined, t248217, uint32_t(6)); }); (num(t248219) * num(({ Value t248218 = get(e_101926, NM(357), SITE(159262)); add(t248218, Value((0.6 * num(get(e_101926, NM(3775), SITE(159263)))))); }))); }); (t248222 * num(({ const Value t248220 = e_101926; ({ const Value t248221[] = {Value(235.0), Value(110.0)}; invoke(t248220, NM(427), SITE(159264), t248221, uint32_t(2)); }); }))); }); (t248223 * (truthy(get(e_101926, NM(1368), SITE(159265))) ? 1.5 : 0.5)); }); (t248225 * num(({ const Value t248224[] = {get(e_101926, NM(142), SITE(159266)), Value(12.0), Value(17.0)}; call(G.up3_4847, undefined, t248224, uint32_t(3)); }))); }));
}
// function 150335
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value e_101980 = c[0]; 
return Value(({ Value t248643 = ({ const Value t248640 = e_101980; ({ const Value t248641[] = {TX(14206), Value(1600.0)}; invoke(t248640, NM(2270), SITE(159451), t248641, uint32_t(2)); }); }); (num(t248643) * num(({ const Value t248642[] = {e_101980}; call(G.work_4852, undefined, t248642, uint32_t(1)); }))); }));
}
// function 150522
Value w17681(const Call& c) { (void)c;     Value e_102114 = c[0]; 
return Value((({ double t249385 = ({ Value t249382 = ({ const Value t249378 = e_102114; ({ const Value t249379[] = {TX(1929)}; invoke(t249378, NM(54), SITE(159814), t249379, uint32_t(1)); }); }); (num(t249382) * num(({ const Value t249380 = e_102114; ({ const Value t249381[] = {Value((-3.0)), Value(2.0)}; invoke(t249380, NM(410), SITE(159815), t249381, uint32_t(2)); }); }))); }); (t249385 * num(add(Value(0.25), ({ const Value t249383 = e_102114; ({ const Value t249384[] = {Value(55.0), Value(210.0)}; invoke(t249383, NM(427), SITE(159816), t249384, uint32_t(2)); }); })))); }) * 1.6));
}
// function 150560
Value w17716(const Call& c) { (void)c;     Value e_102149 = c[0]; 
return Value(({ Value t249598 = ({ const Value t249594 = e_102149; ({ const Value t249595[] = {TX(232), TX(79), TX(8402), TX(3419)}; invoke(t249594, NM(54), SITE(159938), t249595, uint32_t(4)); }); }); (num(t249598) * num(({ Value t249597 = ({ double t249596 = (num(get(e_102149, NM(3774), SITE(159939))) * 2.0); add(Value(t249596), get(e_102149, NM(3775), SITE(159940))); }); add(t249597, Value((0.3 * num(get(e_102149, NM(298), SITE(159941)))))); }))); }));
}
// wave 150711
Value w17793(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_102236 = c.fn->held_()[0];  Value p_102252 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t250235[] = {({ const Value t250236[] = {Value(77.0), Value(3.0), Value((num(get(S37_102236, NM(160), SITE(160334))) / num(p_102252)))}; call(G.noise_261, undefined, t250236, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4869, undefined, t250235, uint32_t(3)); })))));
}
// function 150903
Value w17819(const Call& c) { (void)c;   const Value spl_102340 = c.fn->held_()[0];  Value q2_102350 = c[0]; 
return Value((({ Value t250687 = get(q2_102350, NM(3801), SITE(160786)); less(t250687, Value((num(spl_102340) - 9.0)), 1); }) && less(get(q2_102350, NM(3801), SITE(160787)), Value(40.0), 1)));
}
// function 151710
Value w17907(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0];  Value k2_102712 = c[0]; 
return element(element(H6_102697, k2_102712), 0.0);
}
// function 152068
Value w17947(const Call& c) { (void)c;   const Value s2_102827 = c.fn->held_()[0]; const Value f3_102828 = c.fn->held_()[1]; const Value g_102829 = c.fn->held_()[2]; Box* extra2_102832 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t252513(({ Arr* t252514 = array(4); t252514->push(s2_102827); t252514->push(f3_102828); t252514->push(g_102829); spread(t252514, extra2_102832->v); Value{t252514}; })); t252513.next();) { Value q2_102843 = t252513.now();
{ try {
(void)({ Value t252517; t252517 = ({ const Value t252518 = q2_102843; if (t252518.none()) goto L252516; invoke(t252518, NM(3673), SITE(162581), nullptr, uint32_t(0)); }); L252516: t252517; });
}
 catch (Thrown& t252515) { (void)t252515; 
} }
}
return undefined;
}
// mix 152331
Value w17973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102997 = c[0]; 
Value f3_102998 = get(self, NM(3819), SITE(162859)); Value W9_102999 = Value(object()); bool cabin2_103000 = equal(get(self, NM(884), SITE(162860)), Value(2.0)); bool moon3_103001 = equal(get(self, NM(79), SITE(162861)), TX(535));
double ear_103002 = (8.0 * num(get(get(self, NM(3821), SITE(162862)), NM(951), SITE(162863)))); Value level2_103003 = Value(function(w17974, "level2", 1, {Value(ear_103002), self}, 2));
if ((less(get(self, NM(157), SITE(162864)), Value(0.004), 1) && less(get(self, NM(998), SITE(162865)), Value(0.02), 1))) {
{
for (Walk t252875(get(get(self, NM(3821), SITE(162866)), NM(3779), SITE(162867))); t252875.next();) { const Value t252876 = listOf(t252875.now()); Value k_103011 = element(t252876, 0.0); Value spl_103012 = element(t252876, 1.0);
(void)({ const Value t252878 = ({ const Value t252877[] = {spl_103012}; call(level2_103003, undefined, t252877, uint32_t(1)); }); put(W9_102999, k_103011, t252878); t252878; });
}
for (Walk t252879(({ const Value t252880 = get(get(self, NM(3821), SITE(162868)), NM(3778), SITE(162869)); invoke(t252880, NM(1336), SITE(162870), nullptr, uint32_t(0)); })); t252879.next();) { Value d_103013 = t252879.now();
(void)({ Value t252886 = get(d_103013, NM(50), SITE(162875)); ({ const Value t252885 = ({ const Value t252881 = global(NM(51), SITE(162871)); ({ const Value t252882[] = {({ const Value t252883[] = {({ const Value t252884[] = {get(d_103013, NM(3801), SITE(162872))}; call(level2_103003, undefined, t252884, uint32_t(1)); })}; construct(global(NM(601), SITE(162873)), t252883, uint32_t(1)); }), made(SHAPE(2422), {d_103013})}; invoke(t252881, NM(459), SITE(162874), t252882, uint32_t(2)); }); }); put(W9_102999, t252886, t252885); t252885; }); });
}
}
}
if (((less(get(self, NM(141), SITE(162876)), Value(0.01), 1) && !moon3_103001) && !truthy(get(self, NM(1802), SITE(162877))))) {
{
double r_103014 = Jpow(num(get(self, NM(141), SITE(162878))), 0.7);
if (cabin2_103000) {
{
(void)({ const double t252888 = (num(({ const Value t252887[] = {Value((-4.0))}; call(G.db2_4882, undefined, t252887, uint32_t(1)); })) * r_103014); set(W9_102999, NM(284), Value(t252888), SITE(162879)); t252888; });
(void)({ const double t252890 = (num(({ const Value t252889[] = {Value((-14.0))}; call(G.db2_4882, undefined, t252889, uint32_t(1)); })) * r_103014); set(W9_102999, NM(141), Value(t252890), SITE(162880)); t252890; });
}
} else {
(void)({ const double t252892 = (num(({ const Value t252891[] = {Value((-8.0))}; call(G.db2_4882, undefined, t252891, uint32_t(1)); })) * r_103014); set(W9_102999, NM(141), Value(t252892), SITE(162881)); t252892; });
}
}
}
if (truthy(({ Value t252894; t252894 = ({ const Value t252895 = f3_102998; if (t252895.none()) goto L252893; get(t252895, NM(81), SITE(162882)); }); L252893: t252894; }))) {
(void)({ const double t252900 = ({ Value t252899 = ({ const Value t252896[] = {Value((truthy(get(f3_102998, NM(557), SITE(162883))) ? (-11.0) : (-17.0)))}; call(G.db2_4882, undefined, t252896, uint32_t(1)); }); (num(t252899) * num(({ const Value t252897[] = {Value(((({ Value t252898 = get(self, NM(160), SITE(162884)); (num(t252898) - num(get(f3_102998, NM(2878), SITE(162885)))); }) - 0.4) / 1.2))}; call(G.lim5_4881, undefined, t252897, uint32_t(1)); }))); }); set(W9_102999, NM(1030), Value(t252900), SITE(162886)); t252900; });
}
(void)({ const Value t252901 = W9_102999; set(self, NM(1448), t252901, SITE(162887)); t252901; });
if (!truthy(({ const Value t252902 = self; invoke(t252902, NM(945), SITE(162888), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t252903 = self; invoke(t252903, NM(3556), SITE(162889), nullptr, uint32_t(0)); });
if (less(({ const Value t252905 = add(({ const Value t252904 = get(self, NM(411), SITE(162890)); truthy(t252904) ? t252904 : Value(0.0); }), dt_102997); set(self, NM(411), t252905, SITE(162891)); t252905; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t252906 = 0.0; set(self, NM(411), Value(t252906), SITE(162892)); t252906; });
Value a2_103004 = get(get(self, NM(2072), SITE(162893)), NM(3736), SITE(162894));
Value q2_103005 = ({ const Value t252907 = get(get(self, NM(209), SITE(162895)), NM(581), SITE(162896)); truthy(t252907) ? t252907 : Value(object()); }); bool run9_103006 = (less(get(q2_103005, NM(2393), SITE(162897)), Value(0.0), 1) || equal(get(q2_103005, NM(2393), SITE(162898)), Value(true))); double loud_103007 = (run9_103006 ? ({ Value t252914 = ({ const Value t252908[] = {Value(({ Value t252911 = ({ const Value t252909 = get(q2_103005, NM(0), SITE(162899)); truthy(t252909) ? t252909 : Value(0.0); }); (num(t252911) / num(({ const Value t252910 = get(q2_103005, NM(1924), SITE(162900)); truthy(t252910) ? t252910 : Value(7000.0); }))); }))}; call(G.lim5_4881, undefined, t252908, uint32_t(1)); }); (num(t252914) * (0.25 + (0.75 * num(({ const Value t252912[] = {({ const Value t252913 = get(q2_103005, NM(2716), SITE(162901)); truthy(t252913) ? t252913 : Value(0.0); })}; call(G.lim5_4881, undefined, t252912, uint32_t(1)); }))))); }) : 0.0); double in__103008 = (equal(get(self, NM(884), SITE(162902)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t252915 = get(get(self, NM(585), SITE(162903)), NM(793), SITE(162904)); ({ const Value t252916[] = {Value(({ double t252919 = ({ double t252918 = (num(get(self, NM(2400), SITE(162905))) * in__103008); (t252918 * num(({ const Value t252917[] = {Value((-5.0))}; call(G.db2_4882, undefined, t252917, uint32_t(1)); }))); }); (t252919 * ((less(get(self, NM(375), SITE(162907)), Value(0.0), 1) && less(get(self, NM(375), SITE(162908)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(375), SITE(162906))), 0.7))) : 1.0)); })), a2_103004, Value(0.1)}; invoke(t252915, NM(3738), SITE(162909), t252916, uint32_t(3)); }); });
(void)({ const Value t252920 = get(get(self, NM(318), SITE(162910)), NM(3756), SITE(162911)); ({ const Value t252921[] = {Value((equal(get(self, NM(884), SITE(162912)), Value(2.0)) ? 1150.0 : 15500.0)), a2_103004, Value(0.12)}; invoke(t252920, NM(3738), SITE(162913), t252921, uint32_t(3)); }); });
(void)({ const Value t252922 = get(get(self, NM(2232), SITE(162914)), NM(793), SITE(162915)); ({ const Value t252923[] = {Value((({ Value t252925 = get(self, NM(157), SITE(162916)); (num(t252925) * num(({ const Value t252924[] = {Value((-4.0))}; call(G.db2_4882, undefined, t252924, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_103007)))), a2_103004, Value(0.15)}; invoke(t252922, NM(3738), SITE(162917), t252923, uint32_t(3)); }); });
for (Walk t252926(get(self, NM(1399), SITE(162918))); t252926.next();) { Value v_103015 = t252926.now();
if (truthy(({ const Value t252930 = ({ const Value t252929 = ({ const Value t252927 = get(v_103015, NM(3854), SITE(162919)); !truthy(t252927) ? t252927 : get(v_103015, NM(793), SITE(162920)); }); !truthy(t252929) ? t252929 : Value(({ Value t252928 = get(self, NM(160), SITE(162921)); less(t252928, get(v_103015, NM(1960), SITE(162922)), 1); })); }); !truthy(t252930) ? t252930 : Value(!truthy(get(v_103015, NM(2212), SITE(162923)))); }))) {
{
Value q3_103016 = ({ const Value t252931 = self; ({ const Value t252932[] = {v_103015}; invoke(t252931, NM(3851), SITE(162924), t252932, uint32_t(1)); }); }); Value N8_103017 = get(v_103015, NM(3854), SITE(162925));
if (truthy(({ const Value t252933 = get(v_103015, NM(3852), SITE(162926)); !truthy(t252933) ? t252933 : Value(less(a2_103004, Value((num(get(v_103015, NM(3852), SITE(162927))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t252934 = get(get(v_103015, NM(793), SITE(162928)), NM(793), SITE(162929)); ({ const Value t252935[] = {Value(({ Value t252937 = ({ const Value t252936[] = {get(q3_103016, NM(1052), SITE(162930))}; call(G.db2_4882, undefined, t252936, uint32_t(1)); }); (num(t252937) * num(get(self, NM(998), SITE(162931)))); })), a2_103004, Value(0.09)}; invoke(t252934, NM(3738), SITE(162932), t252935, uint32_t(3)); }); });
(void)({ const Value t252938 = get(get(N8_103017, NM(208), SITE(162933)), NM(3756), SITE(162934)); ({ const Value t252939[] = {get(q3_103016, NM(208), SITE(162935)), a2_103004, Value(0.2)}; invoke(t252938, NM(3738), SITE(162936), t252939, uint32_t(3)); }); });
(void)({ const Value t252940 = get(get(N8_103017, NM(3853), SITE(162937)), NM(3756), SITE(162938)); ({ const Value t252941[] = {get(q3_103016, NM(208), SITE(162939)), a2_103004, Value(0.2)}; invoke(t252940, NM(3738), SITE(162940), t252941, uint32_t(3)); }); });
(void)({ Value t252943; t252943 = ({ const Value t252945 = ({ const Value t252944 = get(N8_103017, NM(153), SITE(162941)); if (t252944.none()) goto L252942; get(t252944, NM(899), SITE(162942)); }); ({ const Value t252946[] = {get(q3_103016, NM(899), SITE(162943)), a2_103004, Value(0.12)}; invoke(t252945, NM(3738), SITE(162944), t252946, uint32_t(3)); }); }); L252942: t252943; });
if (truthy(get(get(v_103015, NM(259), SITE(162945)), NM(2718), SITE(162946)))) {
(void)({ const Value t252947 = get(get(v_103015, NM(996), SITE(162947)), NM(3760), SITE(162948)); ({ const Value t252948[] = {get(q3_103016, NM(1629), SITE(162949)), a2_103004, Value(0.1)}; invoke(t252947, NM(3738), SITE(162950), t252948, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t252949 = self; ({ const Value t252950[] = {a2_103004}; invoke(t252949, NM(3863), SITE(162951), t252950, uint32_t(1)); }); });
Value n3_103009 = get(self, NM(224), SITE(162952));
(void)({ const Value t252951 = get(get(self, NM(404), SITE(162953)), NM(793), SITE(162954)); ({ const Value t252952[] = {Value((({ double t252957 = ({ Value t252956 = (truthy(get(self, NM(2402), SITE(162957))) ? ({ const Value t252953[] = {Value(({ double t252955 = ({ double t252954 = G.LOUD2_4885; (t252954 + (truthy(get(self, NM(2475), SITE(162955))) ? 6.0 : 0.0)); }); (t252955 + (33.2 * std::log10(num(get(self, NM(2402), SITE(162956)))))); }))}; call(G.db2_4882, undefined, t252953, uint32_t(1)); }) : Value(0.0)); (num(t252956) * Jpow(num(n3_103009), 1.2)); }); (t252957 * (truthy(get(self, NM(3830), SITE(162958))) ? 0.18 : 1.0)); }) / (1.0 + (run9_103006 ? (0.45 + (6.0 * loud_103007)) : 0.0)))), a2_103004, Value((run9_103006 ? 0.2 : 0.7))}; invoke(t252951, NM(3738), SITE(162959), t252952, uint32_t(3)); }); });
(void)({ const Value t252958 = get(get(self, NM(3847), SITE(162960)), NM(3756), SITE(162961)); ({ const Value t252959[] = {Value(({ Value t252961 = get(({ Value t252960 = G.HORN_4889; element(t252960, get(self, NM(79), SITE(162962))); }), NM(613), SITE(162963)); (num(t252961) * (0.3 + (0.85 * num(n3_103009)))); })), a2_103004, Value(0.3)}; invoke(t252958, NM(3738), SITE(162964), t252959, uint32_t(3)); }); });
for (Keys t252962(W9_102999); t252962.next();) { Value k_103018 = t252962.now();
if ((!truthy(element(get(self, NM(321), SITE(162965)), k_103018)) || ({ Value t252963 = get(element(get(self, NM(321), SITE(162966)), k_103018), NM(1597), SITE(162967)); less(t252963, get(self, NM(160), SITE(162968)), 0); }))) {
(void)({ const Value t252964 = self; ({ const Value t252965[] = {k_103018}; invoke(t252964, NM(3864), SITE(162969), t252965, uint32_t(1)); }); });
}
}
for (Keys t252966(get(self, NM(321), SITE(162970))); t252966.next();) { Value k_103019 = t252966.now();
{
Value b_103020 = element(get(self, NM(321), SITE(162971)), k_103019); double w_103021 = num(({ const Value t252967 = element(W9_102999, k_103019); truthy(t252967) ? t252967 : Value(0.0); })); Value dr_103022 = ({ Value t252969; t252969 = ({ const Value t252970 = element(W9_102999, k_103019); if (t252970.none()) goto L252968; get(t252970, NM(253), SITE(162972)); }); L252968: t252969; });
if (truthy(({ const Value t252971 = dr_103022; !truthy(t252971) ? t252971 : get(b_103020, NM(3854), SITE(162973)); }))) {
{
double dx_103023 = ({ Value t252972 = get(dr_103022, NM(7), SITE(162974)); (num(t252972) - num(get(get(self, NM(3821), SITE(162975)), NM(1821), SITE(162976)))); }); double d_103024 = Jmax(8.0, Jhypot(dx_103023, num(get(dr_103022, NM(146), SITE(162977))))); double q3_103025 = ({ double t252977 = ({ Value t252974 = get(get(get(self, NM(3821), SITE(162978)), NM(252), SITE(162979)), NM(142), SITE(162980)); f5139(Value(d_103024), t252974, ({ Value t252973 = G.HUMID_4892; element(t252973, get(self, NM(79), SITE(162981))); })); }); (t252977 * num(({ const Value t252975 = self; ({ const Value t252976[] = {Value(d_103024), Value(Jmod(num(get(dr_103022, NM(146), SITE(162982))), 7.0))}; invoke(t252975, NM(3850), SITE(162983), t252976, uint32_t(2)); }); }))); });
(void)({ const Value t252978 = get(get(get(b_103020, NM(3854), SITE(162984)), NM(208), SITE(162985)), NM(3756), SITE(162986)); ({ const Value t252979[] = {Value(q3_103025), a2_103004, Value(0.3)}; invoke(t252978, NM(3738), SITE(162987), t252979, uint32_t(3)); }); });
(void)({ const Value t252980 = get(get(get(b_103020, NM(3854), SITE(162988)), NM(3853), SITE(162989)), NM(3756), SITE(162990)); ({ const Value t252981[] = {Value(q3_103025), a2_103004, Value(0.3)}; invoke(t252980, NM(3738), SITE(162991), t252981, uint32_t(3)); }); });
(void)({ Value t252983; t252983 = ({ const Value t252985 = ({ const Value t252984 = get(get(b_103020, NM(3854), SITE(162992)), NM(153), SITE(162993)); if (t252984.none()) goto L252982; get(t252984, NM(899), SITE(162994)); }); ({ const Value t252986[] = {({ const Value t252987[] = {Value(({ double t252991 = (num(({ const Value t252988 = self; ({ const Value t252989[] = {Value(dx_103023), get(dr_103022, NM(146), SITE(162995))}; invoke(t252988, NM(3849), SITE(162996), t252989, uint32_t(2)); }); })) * 0.85); (t252991 * (1.0 - ({ Value t252990 = get(dr_103022, NM(331), SITE(162997)); (num(t252990) / num(add(add(Value(d_103024), get(dr_103022, NM(331), SITE(162998))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4881, undefined, t252987, uint32_t(3)); }), a2_103004, Value(0.2)}; invoke(t252985, NM(3738), SITE(162999), t252986, uint32_t(3)); }); }); L252982: t252983; });
if (truthy(get(dr_103022, NM(2718), SITE(163000)))) {
(void)({ const Value t252992 = get(get(get(b_103020, NM(3854), SITE(163001)), NM(78), SITE(163002)), NM(3760), SITE(163003)); ({ const Value t252993[] = {Value(({ double t252996 = ({ Value t252994 = get(dr_103022, NM(1629), SITE(163004)); (num(t252994) * G.SOUND_4884); }); (t252996 / ({ double t252995 = G.SOUND_4884; (t252995 + ((dx_103023 * num(get(dr_103022, NM(2718), SITE(163005)))) / d_103024)); })); })), a2_103004, Value(0.2)}; invoke(t252992, NM(3738), SITE(163006), t252993, uint32_t(3)); }); });
}
}
}
if ((w_103021 > 0.0)) {
(void)({ const double t252997 = 0.0; set(b_103020, NM(1943), Value(t252997), SITE(163007)); t252997; });
} else {
if (less(({ const Value t252999 = add(({ const Value t252998 = get(b_103020, NM(1943), SITE(163008)); truthy(t252998) ? t252998 : Value(0.0); }), Value(0.04)); set(b_103020, NM(1943), t252999, SITE(163009)); t252999; }), Value(2.0), 1)) {
{
(void)({ const Value t253000 = self; ({ const Value t253001[] = {k_103019, Value(0.4)}; invoke(t253000, NM(3835), SITE(163010), t253001, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t253003; t253003 = ({ const Value t253005 = ({ const Value t253004 = get(b_103020, NM(793), SITE(163011)); if (t253004.none()) goto L253002; get(t253004, NM(793), SITE(163012)); }); ({ const Value t253006[] = {Value(w_103021), a2_103004, Value((equal(k_103019, TX(256)) ? 0.12 : 0.8))}; invoke(t253005, NM(3738), SITE(163013), t253006, uint32_t(3)); }); }); L253002: t253003; });
if (truthy(get(b_103020, NM(1454), SITE(163014)))) {
(void)({ const Value t253007 = get(b_103020, NM(1454), SITE(163015)); ({ const Value t253008[] = {Value(function(w17975, "", 2, {k_103019, b_103020, a2_103004, self}, 2))}; invoke(t253007, NM(21), SITE(163016), t253008, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 152533
Value w17995(const Call& c) { (void)c;   const Value c2_103063 = c.fn->held_()[0]; const Value b_103066 = c.fn->held_()[1];  Value ok2_103074 = c[0]; Value no_103075 = c[1]; 
Value p_103076 = ({ const Value t253178 = c2_103063; ({ const Value t253179[] = {b_103066, ok2_103074, no_103075}; invoke(t253178, NM(3757), SITE(163188), t253179, uint32_t(3)); }); });
(void)({ Value t253181; t253181 = ({ const Value t253182 = p_103076; if (t253182.none()) goto L253180; const Value t253183 = get(t253182, NM(1258), SITE(163189)); if (t253183.none()) goto L253180; ({ const Value t253184[] = {ok2_103074, no_103075}; call(t253183, t253182, t253184, uint32_t(2)); }); }); L253180: t253181; });
return undefined;
}
// function 152665
Value w18009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_103126 = c[0]; 
(void)({ const Value t253320 = ({ const Value t253318 = global(NM(51), SITE(163310)); ({ const Value t253319[] = {d_103126}; invoke(t253318, NM(52), SITE(163311), t253319, uint32_t(1)); }); }); set(self, NM(1124), t253320, SITE(163312)); t253320; });
return undefined;
}
// lamp8 154634
Value f18245(Value q2_104162, Value L3_104086, Value lit7_104090, double hazy2_104094) { Globals& G = *now_; 
return ({ const Value t256436[] = {({ const Value t256437[] = {({ const Value t256438[] = {({ const Value t256439 = L3_104086; ({ const Value t256440[] = {({ const Value t256441[] = {q2_104162, Value(0.86)}; call(G.dim14_4947, undefined, t256441, uint32_t(2)); })}; invoke(t256439, NM(302), SITE(165890), t256440, uint32_t(1)); }); }), q2_104162, lit7_104090}; call(G.mixc2_1916, undefined, t256438, uint32_t(3)); }), get(L3_104086, NM(308), SITE(165891)), Value(hazy2_104094)}; call(G.mixc2_1916, undefined, t256437, uint32_t(3)); })}; call(G.css2_1915, undefined, t256436, uint32_t(1)); });
}
// drink 156161
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104904 = c[0]; Value dt_104905 = c[1]; Value i_104906 = c[2]; 
double v_104907 = ({ const double t258402 = std::fabs(num(({ const Value t258401 = get(t_104904, NM(1445), SITE(167863)); !t258401.none() ? t258401 : Value((num(get(t_104904, NM(1909), SITE(167864))) / 3.6)); }))); truthy(t258402) ? t258402 : 0.0; }); Value f3_104908 = get(t_104904, NM(3913), SITE(167865));
if (!truthy(({ const Value t258403 = global(NM(601), SITE(167866)); ({ const Value t258404[] = {f3_104908}; invoke(t258403, NM(1261), SITE(167867), t258404, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_104909 = get(self, NM(3914), SITE(167868));
if ((!truthy(q2_104909) || !equal(get(q2_104909, NM(148), SITE(167869)), i_104906))) {
(void)(q2_104909 = ({ const Value t258405 = made(SHAPE(2493), {i_104906, f3_104908, Value(v_104907), f3_104908, Value(v_104907), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_104908, get(t_104904, NM(160), SITE(167870)), f3_104908}); set(self, NM(3914), t258405, SITE(167871)); t258405; }));
}
bool on13_104910 = less(get(t_104904, NM(2393), SITE(167872)), Value(0.0), 1); bool way3_104911 = (truthy(get(q2_104909, NM(120), SITE(167873))) ? ((v_104907 * 3.6) > 6.0) : ((v_104907 * 3.6) > 12.0)); double gone2_104912 = ({ Value t258406 = get(t_104904, NM(160), SITE(167874)); (num(t258406) - num(get(q2_104909, NM(54), SITE(167875)))); });
if (!((gone2_104912 >= 0.0) && (gone2_104912 < 1.0))) {
{
(void)({ Value t258408 = q2_104909; ({ const Value t258407 = get(t_104904, NM(160), SITE(167876)); set(t258408, NM(54), t258407, SITE(167877)); t258407; }); });
(void)({ Value t258411 = q2_104909; ({ const Value t258410 = ({ const Value t258409 = f3_104908; set(q2_104909, NM(581), t258409, SITE(167878)); t258409; }); set(t258411, NM(208), t258410, SITE(167879)); t258410; }); });
}
} else {
if ((gone2_104912 > 0.04)) {
{
(void)({ Value t258413 = q2_104909; ({ const double t258412 = Jmax(0.0, num(add(f3_104908, Value((((num(f3_104908) - num(get(q2_104909, NM(208), SITE(167880)))) / gone2_104912) * 5.0))))); set(t258413, NM(581), Value(t258412), SITE(167881)); t258412; }); });
(void)({ Value t258415 = q2_104909; ({ const Value t258414 = get(t_104904, NM(160), SITE(167882)); set(t258415, NM(54), t258414, SITE(167883)); t258414; }); });
(void)({ const Value t258416 = f3_104908; set(q2_104909, NM(208), t258416, SITE(167884)); t258416; });
}
}
}
if (truthy(({ const Value t258418 = ({ const bool t258417 = !way3_104911; !t258417 ? Value(t258417) : get(q2_104909, NM(120), SITE(167885)); }); truthy(t258418) ? t258418 : Value((on13_104910 && !truthy(get(q2_104909, NM(81), SITE(167886))))); }))) {
{
(void)({ const double t258419 = 0.0; set(q2_104909, NM(2375), Value(t258419), SITE(167887)); t258419; });
(void)({ const double t258420 = 1.0; set(q2_104909, NM(531), Value(t258420), SITE(167888)); t258420; });
}
}
(void)({ const bool t258421 = on13_104910; set(q2_104909, NM(81), Value(t258421), SITE(167889)); t258421; });
(void)({ const Value t258422 = q2_104909; const Value t258424 = get(t258422, NM(2375), SITE(167890)); const Value t258425 = add(t258424, dt_104905); set(t258422, NM(2375), t258425, SITE(167891)); t258425; });
Value l_104913 = (way3_104911 ? f3_104908 : get(q2_104909, NM(581), SITE(167892))); double k_104914 = (1.0 - std::exp(({ double t258426 = (-num(dt_104905)); (t258426 / (way3_104911 ? 3.2 : (less(get(q2_104909, NM(2375), SITE(167893)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t258427 = q2_104909; const Value t258429 = get(t258427, NM(210), SITE(167894)); const Value t258430 = add(t258429, Value(((num(l_104913) - num(get(q2_104909, NM(210), SITE(167895)))) * k_104914))); set(t258427, NM(210), t258430, SITE(167896)); t258430; });
(void)({ const Value t258431 = q2_104909; const Value t258433 = get(t258431, NM(194), SITE(167897)); const Value t258434 = add(t258433, Value(((v_104907 - num(get(q2_104909, NM(194), SITE(167898)))) * k_104914))); set(t258431, NM(194), t258434, SITE(167899)); t258434; });
(void)({ const Value t258435 = q2_104909; const Value t258437 = get(t258435, NM(270), SITE(167900)); const Value t258438 = add(t258437, Value((({ Value t258439 = get(q2_104909, NM(210), SITE(167901)); (num(t258439) - num(get(q2_104909, NM(270), SITE(167902)))); }) * k_104914))); set(t258435, NM(270), t258438, SITE(167903)); t258438; });
(void)({ const Value t258440 = q2_104909; const Value t258442 = get(t258440, NM(4), SITE(167904)); const Value t258443 = add(t258442, Value((({ Value t258444 = get(q2_104909, NM(194), SITE(167905)); (num(t258444) - num(get(q2_104909, NM(4), SITE(167906)))); }) * k_104914))); set(t258440, NM(4), t258443, SITE(167907)); t258443; });
if (!equal(Value(way3_104911), get(q2_104909, NM(120), SITE(167908)))) {
{
(void)({ const bool t258445 = way3_104911; set(q2_104909, NM(120), Value(t258445), SITE(167909)); t258445; });
if (way3_104911) {
(void)({ const double t258446 = 0.0; set(q2_104909, NM(531), Value(t258446), SITE(167910)); t258446; });
}
}
}
if ((({ const Value t258447 = q2_104909; const Value t258449 = get(t258447, NM(531), SITE(167911)); const double t258450 = (num(t258449) - num(dt_104905)); set(t258447, NM(531), Value(t258450), SITE(167912)); t258450; }) > 0.0)) {
return undefined;
}
(void)({ const double t258451 = 1.0; set(q2_104909, NM(531), Value(t258451), SITE(167913)); t258451; });
(void)({ Value t258458 = q2_104909; ({ const Value t258457 = (way3_104911 ? ({ const Value t258452 = G.U_21; ({ const Value t258453[] = {Value(Jmin(999.0, (less(get(q2_104909, NM(270), SITE(167916)), Value(0.02), 0) ? 0.0 : (({ Value t258454 = get(q2_104909, NM(270), SITE(167914)); (num(t258454) / Jmax(1.5, (num(get(q2_104909, NM(4), SITE(167915))) * 3.6))); }) * 100.0))))}; invoke(t258452, NM(473), SITE(167917), t258453, uint32_t(1)); }); }) : (less(get(t_104904, NM(2393), SITE(167920)), Value(0.0), 1) ? glue({({ const Value t258455 = G.U_21; ({ const Value t258456[] = {TX(5075), get(q2_104909, NM(270), SITE(167918)), Value(1.0)}; invoke(t258455, NM(78), SITE(167919), t258456, uint32_t(3)); }); }), TX(14377)}) : TX(2))); set(t258458, NM(39), t258457, SITE(167921)); t258457; }); });
return undefined;
}
// thirsty 156453
Value w18421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105017 = c[0]; 
Value n3_105018 = ({ const Value t258962 = get(self, NM(157), SITE(168575)); ({ const Value t258963[] = {get(self, NM(1821), SITE(168576)), TX(41)}; invoke(t258962, NM(430), SITE(168577), t258963, uint32_t(2)); }); }); Value dry6_105019 = ({ Value t258965; t258965 = ({ const Value t258967 = get(({ const Value t258966 = get(self, NM(3637), SITE(168578)); invoke(t258966, NM(3920), SITE(168579), nullptr, uint32_t(0)); }), NM(2398), SITE(168580)); if (t258967.none()) goto L258964; get(t258967, NM(473), SITE(168581)); }); L258964: t258965; });
return (truthy(n3_105018) ? listed({(truthy(dry6_105019) ? glue({TX(14430), ({ const Value t258968[] = {Value(({ Value t258969 = get(n3_105018, NM(78), SITE(168582)); (num(t258969) - num(get(self, NM(1821), SITE(168583)))); }))}; call(d_105017, undefined, t258968, uint32_t(1)); })}) : glue({TX(14431), ({ const Value t258970[] = {Value(({ Value t258971 = get(n3_105018, NM(78), SITE(168584)); (num(t258971) - num(get(self, NM(1821), SITE(168585)))); }))}; call(d_105017, undefined, t258970, uint32_t(1)); })})), (truthy(dry6_105019) ? TX(5052) : TX(2))}) : null);
}
// wide_ 156778
Value f18465(Value q3_105260, Value x_105061) { 
return ({ double t259815 = (truthy(element(q3_105260, 4.0)) ? 15.0 : 0.0); add(Value(t259815), get(({ const Value t259813 = x_105061; ({ const Value t259814[] = {element(q3_105260, 1.0)}; invoke(t259813, NM(28), SITE(169628), t259814, uint32_t(1)); }); }), NM(29), SITE(169629))); });
}
// lay 157412
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_105534 = get(self, NM(54), SITE(170072)); Value on13_105535 = Value(function(w18539, "on13", 1, {a2_105534, self}, 2));
(void)({ const Value t260366 = get(self, NM(3958), SITE(170073)); ({ const Value t260367[] = {Value(function(w18540, "", 2, {on13_105535, a2_105534}, 2))}; invoke(t260366, NM(21), SITE(170074), t260367, uint32_t(1)); }); });
return undefined;
}
// yearDay 158339
Value w18618(const Call& c) { (void)c;     Value week2_105864 = c[0]; Value t261324 = c[1]; if (t261324.undef()) t261324 = Value(0.0); Value plus2_105865 = t261324; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t261325 = week2_105864; truthy(t261325) ? t261325 : Value(1.0); })) - 1.0))))), plus2_105865);
}
// eveningsOf 158351
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value k_105872 = c[0]; 
return ({ const Value t261330 = get(element(G.KITS_122, k_105872), NM(792), SITE(170929)); ({ const Value t261331[] = {Value(function(w18624, "", 2, {}, 2)), Value(0.0)}; invoke(t261330, NM(475), SITE(170930), t261331, uint32_t(2)); }); });
}
// none 159548
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_106077 = c[0]; Value D10_106078 = c[1]; 
Value was_106079 = ({ const Value t261476[] = {x_106077}; call(G.moved_5055, undefined, t261476, uint32_t(1)); });
if (!truthy(get(get(get(x_106077, NM(78), SITE(171169)), NM(2064), SITE(171170)), NM(76), SITE(171171)))) {
(void)({ const Value t261477 = TX(3051); set(get(get(x_106077, NM(78), SITE(171172)), NM(2064), SITE(171173)), NM(76), t261477, SITE(171174)); t261477; });
}
if (!truthy(was_106079)) {
(void)({ const Value t261478 = D10_106078; ({ const Value t261479[] = {get(x_106077, NM(78), SITE(171175))}; invoke(t261478, NM(2580), SITE(171176), t261479, uint32_t(1)); }); });
}
return (truthy(was_106079) ? TX(15416) : glue({TX(15417), G.FOOT3_5050, TX(15418)}));
}
// none 159639
Value w18866(const Call& c) { (void)c;      
return TX(15546);
}
// tease 159655
Value w18872(const Call& c) { (void)c;      
return TX(15559);
}
// function 159737
Value w18907(const Call& c) { (void)c;     Value x_106142 = c[0]; 
return ({ const Value t261528 = ({ Value t261526; t261526 = ({ const Value t261527 = get(x_106142, NM(208), SITE(171312)); if (t261527.none()) goto L261525; get(t261527, NM(2082), SITE(171313)); }); L261525: t261526; }); !truthy(t261528) ? t261528 : Value(less(get(x_106142, NM(153), SITE(171314)), Value(13.0), 1)); });
}
// function 159738
Value w18908(const Call& c) { Globals& G = *now_; (void)c;     Value x_106143 = c[0]; 
return Value(!truthy(({ const Value t261529[] = {x_106143}; call(G.open8_5067, undefined, t261529, uint32_t(1)); })));
}
// sum3 159961
Value w18914(const Call& c) { (void)c;     Value a2_106155 = c[0]; 
return ({ const Value t261542 = a2_106155; ({ const Value t261543[] = {Value(function(w18915, "", 2, {}, 2)), Value(0.0)}; invoke(t261542, NM(475), SITE(171320), t261543, uint32_t(2)); }); });
}
// function 160834
Value w19083(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_106465 = c.fn->held_()[0];  Value id2_106468 = c[0]; 
return ({ const Value t262087 = get(element(G.RIVALS_5142, id2_106468), NM(2138), SITE(171684)); ({ const Value t262088[] = {cls_106465}; invoke(t262087, NM(311), SITE(171685), t262088, uint32_t(1)); }); });
}
// function 161130
Value w19199(const Call& c) { (void)c;   const Value v_106594 = c.fn->held_()[0];  Value p2_106598 = c[0]; 
return Value(equal(get(p2_106598, NM(167), SITE(171940)), v_106594));
}
// dial 161756
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106795 = c[0]; Value v_106796 = c[1]; 
Value e_106797 = get(s2_106795, NM(2115), SITE(172618));
(void)({ const Value t263329[] = {({ const Value t263331 = ({ const Value t263330 = e_106797; !truthy(t263330) ? t263330 : Value(equal(get(e_106797, NM(1822), SITE(172619)), TX(3401))); }); !truthy(t263331) ? t263331 : get(e_106797, NM(2133), SITE(172620)); }), TX(15867)}; call(G.need2_5265, undefined, t263329, uint32_t(2)); });
(void)(v_106796 = ({ const Value t263332[] = {Value(num(v_106796))}; call(G.r2_5075, undefined, t263332, uint32_t(1)); }));
Value c2_106798 = ({ Value t263333 = G.CLASSES_5125; element(t263333, get(e_106797, NM(2138), SITE(172621))); });
if (truthy(({ const Value t263334 = c2_106798; !truthy(t263334) ? t263334 : Value(equal(get(e_106797, NM(1377), SITE(172622)), Value(2.0))); }))) {
(void)(v_106796 = ({ const Value t263335[] = {v_106796, get(c2_106798, NM(612), SITE(172623)), get(c2_106798, NM(613), SITE(172624))}; call(G.clamp31_5074, undefined, t263335, uint32_t(3)); }));
}
(void)({ const Value t263336 = v_106796; set(e_106797, NM(2134), t263336, SITE(172625)); t263336; });
return undefined;
}
// function 162985
Value w19355(const Call& c) { (void)c;   const Value s2_106991 = c.fn->held_()[0];  Value k_106997 = c[0]; 
return made(SHAPE(2080), {k_106997, f5436(s2_106991, k_106997)});
}
// function 163103
Value w19433(const Call& c) { (void)c;   const Value s2_107121 = c.fn->held_()[0];  Value x_107158 = c[0]; Value y_107159 = c[1]; 
return Value(({ const double t264724 = ({ Value t264722 = ({ const Value t264717 = ({ const Value t264716 = get(s2_107121, NM(3195), SITE(174004)); truthy(t264716) ? t264716 : Value(array()); }); ({ const Value t264718[] = {get(y_107159, NM(153), SITE(174005))}; invoke(t264717, NM(311), SITE(174006), t264718, uint32_t(1)); }); }); (num(t264722) - num(({ const Value t264720 = ({ const Value t264719 = get(s2_107121, NM(3195), SITE(174007)); truthy(t264719) ? t264719 : Value(array()); }); ({ const Value t264721[] = {get(x_107158, NM(153), SITE(174008))}; invoke(t264720, NM(311), SITE(174009), t264721, uint32_t(1)); }); }))); }); truthy(t264724) ? t264724 : ({ Value t264723 = get(x_107158, NM(513), SITE(174010)); (num(t264723) - num(get(y_107159, NM(513), SITE(174011)))); }); }));
}
// function 163173
Value w19484(const Call& c) { (void)c;   const Value s2_107239 = c.fn->held_()[0];  Value v_107245 = c[0]; 
return Value((less(v_107245, add(get(get(s2_107239, NM(2040), SITE(174361)), NM(12), SITE(174362)), Value(1.0)), 2) && less(v_107245, Value(0.0), 1)));
}
// f 163219
Value w19506(const Call& c) { (void)c;     Value v_107278 = c[0]; Value t265092 = c[1]; if (t265092.undef()) t265092 = Value(3.0); Value d_107279 = t265092; 
return (looseEqual(v_107278, null) ? TX(3505) : ({ const Value t265093 = v_107278; ({ const Value t265094[] = {d_107279}; invoke(t265093, NM(201), SITE(174405), t265094, uint32_t(1)); }); }));
}
// function 163756
Value w19574(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107453 = c.fn->held_()[0]; const Value u_107454 = c.fn->held_()[1];  Value q2_107455 = c[0]; Value i_107456 = c[1]; 
return Value(double(i32(num(({ const Value t265658[] = {q2_107455, element(b_107453, i_107456), u_107454}; call(G.mix6_1777, undefined, t265658, uint32_t(3)); }))) | i32(0.0)));
}
// function 164656
Value w19669(const Call& c) { (void)c;     Value c2_107714 = c[0]; 
return ({ const Value t266309 = get(c2_107714, NM(1532), SITE(175808)); ({ const Value t266310[] = {get(c2_107714, NM(7), SITE(175809))}; invoke(t266309, NM(3186), SITE(175810), t266310, uint32_t(1)); }); });
}
// function 164788
Value w19695(const Call& c) { (void)c;     Value q2_107772 = c[0]; 
return get(q2_107772, NM(160), SITE(175920));
}
// state 166035
Value w19917(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5547;
}
// function 167180
Value w20026(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108461 = c.fn->held_()[0];  Value p_108462 = c[0]; 
return ({ const Value t268295[] = {p_108462, Value(0.92), Value(0.72), get(c2_108461, NM(78), SITE(177222)), get(c2_108461, NM(160), SITE(177223))}; call(G.outside4_5542, undefined, t268295, uint32_t(5)); });
}
// shadesOn 167667
Value w20128(const Call& c) { (void)c;     Value p_108682 = c[0]; Value t268912 = c[1]; if (t268912.undef()) t268912 = Value(1.0); Value s2_108683 = t268912; 
(void)({ const Value t268913 = p_108682; ({ const Value t268914[] = {Value(((-0.07) * num(s2_108683))), Value(0.0), Value((0.06 * num(s2_108683))), Value((0.034 * num(s2_108683))), TX(14310), Value(0.0), Value(0.01)}; invoke(t268913, NM(165), SITE(177699), t268914, uint32_t(7)); }); });
(void)({ const Value t268915 = p_108682; ({ const Value t268916[] = {Value((0.01 * num(s2_108683))), Value(0.0), Value((0.06 * num(s2_108683))), Value((0.034 * num(s2_108683))), TX(14310), Value(0.0), Value(0.01)}; invoke(t268915, NM(165), SITE(177700), t268916, uint32_t(7)); }); });
(void)({ const Value t268917 = p_108682; ({ const Value t268918[] = {listed({listed({Value(((-0.07) * num(s2_108683))), Value((0.03 * num(s2_108683)))}), listed({Value((0.07 * num(s2_108683))), Value((0.03 * num(s2_108683)))})}), TX(14310), Value((0.008 * num(s2_108683)))}; invoke(t268917, NM(210), SITE(177701), t268918, uint32_t(3)); }); });
return undefined;
}
// still 167876
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value x_108772 = c[0]; Value V5_108773 = c[1]; Value P16_108774 = c[2]; Value s2_108775 = c[3]; 
const Value t269235 = V5_108773; needObject(t269235); Value k_108776 = get(t269235, NM(87), SITE(177892)); Value X_108777 = get(t269235, NM(122), SITE(177893)); Value g_108778 = get(t269235, NM(8), SITE(177894)); Value w_108779 = get(t269235, NM(4), SITE(177895)); Value h4_108780 = get(t269235, NM(209), SITE(177896)); Value B13_108781 = get(V5_108773, NM(127), SITE(177897)); Value R5_108782 = ({ const Value t269236[] = {Value(31.0)}; call(G.rng6_5564, undefined, t269236, uint32_t(1)); }); Value p_108783 = ({ const Value t269237[] = {x_108772, k_108776}; construct(G.Pen2_1783, t269237, uint32_t(2)); }); double L3_108784 = (num(w_108779) / num(k_108776));
Value G17_108785 = ({ const Value t269238 = x_108772; ({ const Value t269239[] = {Value(0.0), Value(0.0), Value(0.0), B13_108781}; invoke(t269238, NM(300), SITE(177898), t269239, uint32_t(4)); }); });
(void)({ const Value t269240 = G17_108785; ({ const Value t269241[] = {Value(0.0), TX(16844)}; invoke(t269240, NM(45), SITE(177899), t269241, uint32_t(2)); }); });
(void)({ const Value t269242 = G17_108785; ({ const Value t269243[] = {Value(1.0), TX(16845)}; invoke(t269242, NM(45), SITE(177900), t269243, uint32_t(2)); }); });
(void)({ const Value t269244 = G17_108785; set(x_108772, NM(27), t269244, SITE(177901)); t269244; });
(void)({ const Value t269245 = x_108772; ({ const Value t269246[] = {Value(0.0), Value(0.0), w_108779, B13_108781}; invoke(t269245, NM(46), SITE(177902), t269246, uint32_t(4)); }); });
(void)({ const Value t269247 = p_108783; ({ const Value t269248[] = {Value(0.0), B13_108781, Value(function(w20161, "", 1, {Value(L3_108784), R5_108782}, 2))}; invoke(t269247, NM(54), SITE(177903), t269248, uint32_t(3)); }); });
(void)(G17_108785 = ({ const Value t269249 = x_108772; ({ const Value t269250[] = {Value(0.0), B13_108781, Value(0.0), g_108778}; invoke(t269249, NM(300), SITE(177904), t269250, uint32_t(4)); }); }));
(void)({ const Value t269251 = G17_108785; ({ const Value t269252[] = {Value(0.0), TX(16846)}; invoke(t269251, NM(45), SITE(177905), t269252, uint32_t(2)); }); });
(void)({ const Value t269253 = G17_108785; ({ const Value t269254[] = {Value(1.0), TX(16847)}; invoke(t269253, NM(45), SITE(177906), t269254, uint32_t(2)); }); });
(void)({ const Value t269255 = G17_108785; set(x_108772, NM(27), t269255, SITE(177907)); t269255; });
(void)({ const Value t269256 = x_108772; ({ const Value t269257[] = {Value(0.0), B13_108781, w_108779, Value((num(h4_108780) - num(B13_108781)))}; invoke(t269256, NM(46), SITE(177908), t269257, uint32_t(4)); }); });
{ double n3_108791 = 0.0;
for (; (n3_108791 < (L3_108784 * 110.0)); (n3_108791 = (n3_108791 + 1.0))) {
{
(void)({ const Value t269259 = (less(call(R5_108782, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16848) : TX(16849)); set(x_108772, NM(27), t269259, SITE(177909)); t269259; });
(void)({ const Value t269260 = x_108772; ({ const Value t269261[] = {Value((num(call(R5_108782, undefined, nullptr, uint32_t(0))) * num(w_108779))), add(B13_108781, Value(({ Value t269262 = call(R5_108782, undefined, nullptr, uint32_t(0)); (num(t269262) * (num(h4_108780) - num(B13_108781))); }))), Value(2.2), Value(1.5)}; invoke(t269260, NM(46), SITE(177910), t269261, uint32_t(4)); }); });
}
} }
(void)({ const Value t269263 = TX(16850); set(x_108772, NM(185), t269263, SITE(177911)); t269263; });
for (Walk t269264(listed({Value(0.2), Value(0.04)})); t269264.next();) { Value y_108792 = t269264.now();
{
(void)({ const double t269265 = (0.11 * num(k_108776)); set(x_108772, NM(189), Value(t269265), SITE(177912)); t269265; });
(void)({ const Value t269266 = x_108772; invoke(t269266, NM(186), SITE(177913), nullptr, uint32_t(0)); });
(void)({ const Value t269267 = x_108772; ({ const Value t269268[] = {({ const Value t269269[] = {add(get(P16_108774, NM(372), SITE(177914)), Value(0.3))}; call(X_108777, undefined, t269269, uint32_t(1)); }), Value((num(g_108778) - (num(y_108792) * num(k_108776))))}; invoke(t269267, NM(193), SITE(177915), t269268, uint32_t(2)); }); });
(void)({ const Value t269270 = x_108772; ({ const Value t269271[] = {({ const Value t269272[] = {add(get(P16_108774, NM(167), SITE(177916)), Value(1.0))}; call(X_108777, undefined, t269272, uint32_t(1)); }), Value((num(g_108778) - ((num(y_108792) - 0.05) * num(k_108776)))), add(w_108779, Value(9.0)), Value((num(g_108778) - ((num(y_108792) - 0.16) * num(k_108776))))}; invoke(t269270, NM(248), SITE(177917), t269271, uint32_t(4)); }); });
(void)({ const Value t269273 = x_108772; invoke(t269273, NM(190), SITE(177918), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269274 = TX(16660); set(x_108772, NM(27), t269274, SITE(177919)); t269274; });
(void)({ const Value t269275 = x_108772; ({ const Value t269276[] = {Value(0.0), B13_108781, w_108779, Value((0.03 * num(k_108776)))}; invoke(t269275, NM(46), SITE(177920), t269276, uint32_t(4)); }); });
return undefined;
}
// function 169589
Value w20287(const Call& c) { (void)c;     Value c2_109140 = c[0]; 
const Value t269933 = c2_109140; needObject(t269933); Value P16_109141 = get(t269933, NM(797), SITE(178303)); Value a2_109142 = add(get(P16_109141, NM(165), SITE(178304)), Value(1.34)); double hole5_109143 = (num(get(P16_109141, NM(210), SITE(178305))) - 1.72); double z_109144 = 5.5;

return made(SHAPE(2700), {Value(13.0), Value(array()), Value(array()), Value(function(w20289, "view", 1, {P16_109141, Value(hole5_109143), a2_109142}, 2)), Value(function(w20290, "at", 1, {Value(hole5_109143), a2_109142}, 0))});
}
// function 169705
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109240 = c[0]; 
const Value t270159 = c2_109240; needObject(t270159); Value P16_109241 = get(t270159, NM(797), SITE(178489)); double x_109242 = (num(get(get(get(P16_109241, NM(54), SITE(178490)), NM(412), SITE(178491)), NM(7), SITE(178492))) - 0.3); Value w_109243 = ({ const Value t270160[] = {TX(2971), get(P16_109241, NM(481), SITE(178493)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270160, uint32_t(3)); }); Value h4_109244 = ({ const Value t270161[] = {TX(2971), get(P16_109241, NM(481), SITE(178494))}; construct(G.Way2_5403, t270161, uint32_t(2)); });
(void)({ const Value t270174 = ({ const Value t270172 = ({ const Value t270170 = ({ const Value t270168 = ({ const Value t270166 = ({ const Value t270164 = ({ const Value t270162 = w_109243; ({ const Value t270163[] = {Value(x_109242)}; invoke(t270162, NM(1065), SITE(178495), t270163, uint32_t(1)); }); }); ({ const Value t270165[] = {Value(1.0)}; invoke(t270164, NM(804), SITE(178496), t270165, uint32_t(1)); }); }); ({ const Value t270167[] = {TX(1103), Value(1.4)}; invoke(t270166, NM(1069), SITE(178497), t270167, uint32_t(2)); }); }); ({ const Value t270169[] = {TX(378), Value(1.6), made(SHAPE(927), {made(SHAPE(1445), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t270168, NM(1069), SITE(178498), t270169, uint32_t(3)); }); }); ({ const Value t270171[] = {TX(1103), Value(2.0)}; invoke(t270170, NM(1069), SITE(178499), t270171, uint32_t(2)); }); }); ({ const Value t270173[] = {get(P16_109241, NM(481), SITE(178500))}; invoke(t270172, NM(1065), SITE(178501), t270173, uint32_t(1)); }); }); invoke(t270174, NM(76), SITE(178502), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109243, NM(160), SITE(178503)), listed({listed({Value((((x_109242 - num(get(P16_109241, NM(481), SITE(178504)))) / 1.15) + 3.4)), TX(2971), TX(16921)})}), Value(array()), Value(function(w20327, "at", 1, {w_109243, Value(x_109242), P16_109241}, 2))});
}
// hourOf2 172008
Value w20718(const Call& c) { (void)c;     Value e_110316 = c[0]; 
Value k_110317 = get(e_110316, NM(352), SITE(181492));
return (truthy(k_110317) ? Value(Jmod(num(({ Value t273406 = get(k_110317, NM(209), SITE(181493)); add(t273406, Value(({ Value t273405 = get(k_110317, NM(429), SITE(181494)); (num(t273405) * (truthy(get(e_110316, NM(1106), SITE(181498))) ? (Jmax(0.0, (num(get(e_110316, NM(15), SITE(181495))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_110316, NM(1995), SITE(181496)), SITE(181497))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// next 172168
Value w20748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_110372 = ({ const Value t273625 = get(self, NM(4074), SITE(181682)); invoke(t273625, NM(277), SITE(181683), nullptr, uint32_t(0)); });
if (!truthy(q2_110372)) {
return ({ const Value t273626 = self; invoke(t273626, NM(984), SITE(181684), nullptr, uint32_t(0)); });
}
({ const Value t273627 = self; const Value t273629 = get(t273627, NM(2044), SITE(181685)); const double t273630 = (num(t273629) + 1.0); set(t273627, NM(2044), Value(t273630), SITE(181686)); t273630; });
(void)({ Value t273632; t273632 = ({ const Value t273633 = get(self, NM(3637), SITE(181687)); const Value t273634 = get(t273633, NM(1399), SITE(181688)); if (t273634.none()) goto L273631; ({ const Value t273635[] = {get(q2_110372, NM(451), SITE(181689))}; call(t273634, t273633, t273635, uint32_t(1)); }); }); L273631: t273632; });
(void)({ Value t273637; t273637 = ({ const Value t273638 = get(self, NM(1051), SITE(181690)); if (t273638.none()) goto L273636; ({ const Value t273639[] = {get(q2_110372, NM(451), SITE(181691)), ({ Value t273640 = get(self, NM(1246), SITE(181692)); element(t273640, get(self, NM(2044), SITE(181693))); })}; invoke(t273638, NM(404), SITE(181694), t273639, uint32_t(2)); }); }); L273636: t273637; });
if (truthy(lengthOf(get(self, NM(4074), SITE(181695)), SITE(181696)))) {
(void)({ Value t273642; t273642 = ({ const Value t273643 = get(self, NM(1051), SITE(181697)); if (t273643.none()) goto L273641; ({ const Value t273644[] = {get(element(get(self, NM(4074), SITE(181698)), 0.0), NM(451), SITE(181699)), ({ Value t273645 = get(self, NM(1246), SITE(181700)); element(t273645, add(get(self, NM(2044), SITE(181701)), Value(1.0))); })}; invoke(t273643, NM(404), SITE(181702), t273644, uint32_t(2)); }); }); L273641: t273642; });
}
if (truthy(get(self, NM(1051), SITE(181703)))) {
(void)({ Value t273647 = get(self, NM(1051), SITE(181705)); ({ const Value t273646 = get(q2_110372, NM(451), SITE(181704)); set(t273647, NM(451), t273646, SITE(181706)); t273646; }); });
}
(void)({ const Value t273649 = ({ const Value t273648[] = {q2_110372}; call(G.dateOf_5753, undefined, t273648, uint32_t(1)); }); set(self, NM(581), t273649, SITE(181707)); t273649; });
(void)({ const double t273650 = 0.0; set(get(self, NM(543), SITE(181708)), NM(1007), Value(t273650), SITE(181709)); t273650; });
(void)({ const Value t273651 = get(self, NM(543), SITE(181710)); ({ const Value t273652[] = {({ Obj* t273653 = object(2); t273653->put(NM(3527), ({ const Value t273654 = self; ({ const Value t273655[] = {q2_110372}; invoke(t273654, NM(1075), SITE(181711), t273655, uint32_t(1)); }); })); copyInto(t273653, q2_110372); Value{t273653}; }), made(SHAPE(2778), {Value(function(w20749, "done", 0, {self}, 2)), Value(function(w20750, "engine", 1, {q2_110372, self}, 2))})}; invoke(t273651, NM(589), SITE(181712), t273652, uint32_t(2)); }); });
return undefined;
}
// function 172632
Value w20809(const Call& c) { (void)c;   const double say6_110633 = num(c.fn->held_()[0]); const Value c2_110624 = c.fn->held_()[1];  Value x_110669 = c[0]; 
return f5151(x_110669, TX(17174), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_110633 * 5.0)), ((4.4 - say6_110633) * 4.0)), Value((truthy(get(c2_110624, NM(484), SITE(182001))) ? 150.0 : 128.0)));
}
// function 172639
Value w20811(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_110671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110672 = c[0]; 
Value A3_110673 = ({ Value t274256 = G.ART_990; element(t274256, get(q2_110672, NM(148), SITE(182005))); }); double x_110674 = ({ Value t274257 = a2_110671->v; (num(t274257) - num(get(A3_110673, NM(669), SITE(182006)))); }); Value m3_110675 = ({ Value t274258 = a2_110671->v; add(t274258, Value((num(lengthOf(A3_110673, SITE(182007))) / 2.0))); });
(void)(a2_110671->v = ({ Value t274259 = a2_110671->v; add(t274259, add(lengthOf(A3_110673, SITE(182008)), Value(1.05))); }));
return ({ Obj* t274260 = object(4); copyInto(t274260, q2_110672); t274260->put(NM(7), Value(x_110674)); t274260->put(NM(270), m3_110675); t274260->put(NM(1428), A3_110673); Value{t274260}; });
}
// function 173838
Value w20959(const Call& c) { (void)c;   const Value b_111296 = c.fn->held_()[0]; const double h4_111292 = num(c.fn->held_()[1]); Box* z_111326 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111290 = num(c.fn->held_()[3]); const double rot_111293 = num(c.fn->held_()[4]);  Value p_111327 = c[0]; 
return ({ const Value t276143 = p_111327; ({ const Value t276144[] = {Value(0.0), Value(0.0), Value(function(w20960, "", 1, {b_111296, Value(h4_111292), Value(reinterpret_cast<uint64_t>(z_111326), 0), Value(th2_111290)}, 2)), Value(rot_111293)}; invoke(t276143, NM(463), SITE(183547), t276144, uint32_t(4)); }); });
}
// function 174545
Value w21061(const Call& c) { (void)c;   const Value z_111669 = c.fn->held_()[0]; const Value top3_111674 = c.fn->held_()[1];  Value o2_111680 = c[0]; 
return Value(less(({ Value t277049 = ({ Value t277048 = element(z_111669, o2_111680); add(t277048, element(z_111669, add(o2_111680, Value(1.0)))); }); add(t277049, element(z_111669, add(o2_111680, Value(2.0)))); }), top3_111674, 3));
}
// function 175132
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112052 = c[0]; 
(void)({ const Value t277906 = p2_112052; ({ const Value t277907[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17592), G.INK21_5887, Value(0.004)}; invoke(t277906, NM(165), SITE(184608), t277907, uint32_t(7)); }); });
(void)({ const Value t277908 = p2_112052; ({ const Value t277909[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17593)}; invoke(t277908, NM(259), SITE(184609), t277909, uint32_t(2)); }); });
return undefined;
}
// back 175211
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value p_112081 = c[0]; Value w_112082 = c[1]; Value h4_112083 = c[2]; 
(void)({ const Value t277963 = p_112081; ({ const Value t277964[] = {Value((-0.1)), Value(0.0), add(w_112082, Value(0.2)), add(h4_112083, Value(0.1)), TX(17598), Value(0.0)}; invoke(t277963, NM(165), SITE(184636), t277964, uint32_t(6)); }); });
(void)({ const Value t277965 = p_112081; ({ const Value t277966[] = {Value((-0.1)), Value(0.0), add(w_112082, Value(0.2)), Value(0.8), TX(17599), Value(0.0)}; invoke(t277965, NM(165), SITE(184637), t277966, uint32_t(6)); }); });
(void)({ const Value t277967 = p_112081; ({ const Value t277968[] = {Value((-0.1)), Value(0.8), add(w_112082, Value(0.2)), Value(0.03), TX(17600), Value(0.0)}; invoke(t277967, NM(165), SITE(184638), t277968, uint32_t(6)); }); });
{ double a2_112084 = 0.4;
for (; less(Value(a2_112084), w_112082, 0); (void)(a2_112084 = (a2_112084 + 1.2))) {
(void)({ const Value t277970 = p_112081; ({ const Value t277971[] = {listed({listed({Value(a2_112084), Value(0.83)}), listed({Value(a2_112084), h4_112083})}), TX(17601), Value(0.01)}; invoke(t277970, NM(210), SITE(184639), t277971, uint32_t(3)); }); });
} }
(void)({ const Value t277972 = p_112081; ({ const Value t277973[] = {Value(0.5), Value(1.05), Value(function(w21151, "", 1, {}, 2))}; invoke(t277972, NM(463), SITE(184640), t277973, uint32_t(3)); }); });
(void)({ const Value t277974 = p_112081; ({ const Value t277975[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17602), G.INK21_5887, Value(0.01)}; invoke(t277974, NM(165), SITE(184641), t277975, uint32_t(7)); }); });
(void)({ const Value t277976 = p_112081; ({ const Value t277977[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17508), Value(0.014)}; invoke(t277976, NM(210), SITE(184642), t277977, uint32_t(3)); }); });
(void)({ const Value t277978 = p_112081; ({ const Value t277979[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7154), Value(0.008)}; invoke(t277978, NM(210), SITE(184643), t277979, uint32_t(3)); }); });
(void)({ const Value t277980 = p_112081; ({ const Value t277981[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7154), Value(0.008)}; invoke(t277980, NM(210), SITE(184644), t277981, uint32_t(3)); }); });
(void)({ const Value t277982[] = {p_112081, w_112082, TX(17603), Value(0.06)}; call(G.tarmac2_5908, undefined, t277982, uint32_t(4)); });
return undefined;
}
// live 175326
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     Value p_112144 = c[0]; Value t_112145 = c[1]; 
Value u_112146 = ({ const Value t278075[] = {t_112145, Value(2.6), Value(3.6)}; call(G.st3_5844, undefined, t278075, uint32_t(3)); }); Value v_112147 = ({ const Value t278076[] = {t_112145, Value(4.0), Value(4.8)}; call(G.st3_5844, undefined, t278076, uint32_t(3)); }); Value x_112148 = ({ const Value t278077[] = {Value(3.05), Value(2.35), u_112146}; call(G.mix38_5889, undefined, t278077, uint32_t(3)); });
(void)({ const Value t278078[] = {p_112144, x_112148, TX(17608), made(SHAPE(2827), {t_112145, Value((less(t_112145, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_112145, Value(2.5), 0) ? made(SHAPE(1445), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_112145, Value(5.0), 0) ? made(SHAPE(1445), {listed({({ const Value t278079[] = {Value(0.3), Value(0.46), v_112147}; call(G.mix38_5889, undefined, t278079, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1456), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t278080[] = {Value((num(t_112145) * 5.0))}; call(G.sin9_5892, undefined, t278080, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t278081[] = {Value((num(t_112145) * 2.0))}; call(G.sin9_5892, undefined, t278081, uint32_t(1)); }))))})))})}; call(G.man2_5897, undefined, t278078, uint32_t(4)); });
(void)({ const Value t278082[] = {p_112144, Value(5.0), Value(0.6)}; call(G.bar2_5916, undefined, t278082, uint32_t(3)); });
(void)({ const Value t278083[] = {p_112144, Value(0.75)}; call(G.till_5917, undefined, t278083, uint32_t(2)); });
if (less(t_112145, Value(2.5), 0)) {
(void)({ const Value t278084[] = {p_112144, Value(3.5), Value(1.09), TX(1841)}; call(G.cup3_5907, undefined, t278084, uint32_t(4)); });
} else {
if (less(t_112145, Value(4.8), 0)) {
(void)({ const Value t278085[] = {p_112144, Value((num(x_112148) - num(({ const Value t278086[] = {Value(0.32), Value(0.48), v_112147}; call(G.mix38_5889, undefined, t278086, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_112147))))), TX(1841)}; call(G.cup3_5907, undefined, t278085, uint32_t(4)); });
}
}
Value c2_112149 = (less(t_112145, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t278087(({ Arr* t278088 = array(2); spread(t278088, c2_112149); t278088->push(Value(1.66)); Value{t278088}; })); t278087.next();) { Value a2_112150 = t278087.now();
(void)({ const Value t278089[] = {p_112144, a2_112150, Value(0.99), TX(1841)}; call(G.cup3_5907, undefined, t278089, uint32_t(4)); });
}
for (Walk t278090(({ Arr* t278091 = array(2); spread(t278091, c2_112149); t278091->push(Value(1.66)); Value{t278091}; })); t278090.next();) { Value a2_112151 = t278090.now();
(void)({ const Value t278092[] = {p_112144, t_112145, a2_112151, Value(1.12)}; call(G.steam3_5905, undefined, t278092, uint32_t(4)); });
}
return undefined;
}
// function 175894
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112384 = c[0]; 
return ({ const Value t278841[] = {p3_112384, Value((0.18 + (0.034 * num(i_112383->v))))}; call(G.spanner_1817, undefined, t278841, uint32_t(2)); });
}
// doomshed 175905
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112388 = c[0]; 
bool T5_112389 = equal(get(q2_112388, NM(2011), SITE(184971)), TX(1632)); const Value t278856 = listOf(({ const Value t278855 = ({ Value t278854 = made(SHAPE(2841), {listed({G.star_6720, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6722, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t278854, get(q2_112388, NM(2011), SITE(184972))); }); truthy(t278855) ? t278855 : listed({G.v10_7482, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_112390 = element(t278856, 0.0); Value y02_112391 = element(t278856, 1.0); Value big4_112392 = element(t278856, 2.0); Value bw_112393 = element(t278856, 3.0); Value bh_112394 = element(t278856, 4.0); double foot8_112395 = (equal(get(q2_112388, NM(2011), SITE(184973)), TX(2672)) ? 0.02 : 0.13);
return made(SHAPE(2842), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_112389 ? listed({listed({Value(0.6), TX(7090), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4021), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4485), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4485), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(815), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(815), Value((-5.0)), Value(0.6)})})), Value(function(w21271, "back", 3, {Value(T5_112389)}, 2)), Value(function(w21272, "live", 2, {q2_112388, Value(T5_112389), y02_112391, draw4_112390, big4_112392, Value(foot8_112395), bw_112393, bh_112394}, 2)), Value(function(w21278, "over", 1, {}, 2))});
}
// function 175982
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112421 = c[0]; 
(void)({ const Value t278955 = p2_112421; ({ const Value t278956[] = {TX(17722), TX(17723), G.INK21_5887, Value(0.01)}; invoke(t278955, NM(253), SITE(185009), t278956, uint32_t(4)); }); });
(void)({ const Value t278957 = p2_112421; ({ const Value t278958[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4246), G.INK21_5887, Value(0.008)}; invoke(t278957, NM(165), SITE(185010), t278958, uint32_t(7)); }); });
(void)({ const Value t278959 = p2_112421; ({ const Value t278960[] = {Value(0.04), Value(0.06), Value(0.03), TX(4246), G.INK21_5887, Value(0.008)}; invoke(t278959, NM(150), SITE(185011), t278960, uint32_t(6)); }); });
return undefined;
}
// function 175990
Value w21282(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112419 = c.fn->held_()[0];  Value p2_112422 = c[0]; 
double a2_112423 = ({ double t278962 = (0.16 * num(({ const Value t278961[] = {Value((num(t_112419) * 5.0))}; call(G.sin9_5892, undefined, t278961, uint32_t(1)); }))); (t278962 * (less(t_112419, Value(7.0), 0) ? std::exp(((-(num(t_112419) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t278963 = p2_112422; ({ const Value t278964[] = {Value(0.0), Value(0.0), Value(function(w21283, "", 1, {}, 2)), Value(a2_112423)}; invoke(t278963, NM(463), SITE(185012), t278964, uint32_t(4)); }); });
return undefined;
}
// function 176147
Value w21314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_112510 = c[0]; 
Value a2_112511 = ({ const Value t279182 = self; invoke(t279182, NM(686), SITE(185198), nullptr, uint32_t(0)); });
if (truthy(a2_112511)) {
(void)({ const Value t279183 = self; ({ const Value t279184[] = {p2_112510, a2_112511}; invoke(t279183, NM(225), SITE(185199), t279184, uint32_t(2)); }); });
}
return undefined;
}
// chair2 176578
Value w21350(const Call& c) { (void)c;     Value p_112690 = c[0]; Value a2_112691 = c[1]; Value t279460 = c[2]; if (t279460.undef()) t279460 = Value(1.0); Value dir_112692 = t279460; Value t279461 = c[3]; if (t279461.undef()) t279461 = TX(17537); Value c2_112693 = t279461; 
(void)({ const Value t279462 = p_112690; ({ const Value t279463[] = {Value((num(a2_112691) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_112693}; invoke(t279462, NM(165), SITE(185317), t279463, uint32_t(5)); }); });
for (Walk t279464(listed({Value((-0.18)), Value(0.2)})); t279464.next();) { Value x_112694 = t279464.now();
(void)({ const Value t279465 = p_112690; ({ const Value t279466[] = {Value((num(add(a2_112691, x_112694)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_112693}; invoke(t279465, NM(165), SITE(185318), t279466, uint32_t(5)); }); });
}
(void)({ const Value t279467 = p_112690; ({ const Value t279468[] = {Value(((num(a2_112691) - (num(dir_112692) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_112693}; invoke(t279467, NM(165), SITE(185319), t279468, uint32_t(5)); }); });
return undefined;
}
// holdline 177455
Value w21502(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4808), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21503, "back", 3, {}, 2)), Value(function(w21504, "live", 3, {}, 2)), Value(function(w21505, "over", 1, {}, 2))});
}
// coatIn 178971
Value w21779(const Call& c) { (void)c;     Value v_113897 = c[0]; 
return (truthy(({ const Value t282940 = regex(TX(6507), ""); ({ const Value t282941[] = {v_113897}; invoke(t282940, NM(88), SITE(187263), t282941, uint32_t(1)); }); })) ? Value(num(v_113897)) : v_113897);
}
// function 179536
Value w21900(const Call& c) { (void)c;     Value c2_114128 = c[0]; 
return Value((equal(({ Value t283970; t283970 = ({ const Value t283971 = get(c2_114128, NM(1069), SITE(188370)); if (t283971.none()) goto L283969; element(t283971, 0.0); }); L283969: t283970; }), TX(2720)) && !truthy(get(c2_114128, NM(710), SITE(188371)))));
}
// feel 179611
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114215 = c[0]; 
Value n3_114216 = ({ const Value t284193[] = {made(SHAPE(819), {get(f3_114215, NM(194), SITE(188567))})}; call(G.feelAt_5210, undefined, t284193, uint32_t(1)); }); Value l_114217 = element(G.FEEL_5209, n3_114216); Value x_114218 = ({ Value t284194 = G.FEEL_5209; element(t284194, add(n3_114216, Value(1.0))); }); double up6_114219 = (looseEqual(get(f3_114215, NM(1238), SITE(188570)), null) ? 0.0 : ({ double t284195 = std::floor(num(get(f3_114215, NM(194), SITE(188568)))); (t284195 - std::floor(num(get(f3_114215, NM(1238), SITE(188569))))); }));
return glue({TX(18538), ((up6_114219 > 0.0) ? glue({TX(18539), Value(up6_114219), TX(18313)}) : TX(2)), TX(53), Value(std::floor(num(get(f3_114215, NM(194), SITE(188571))))), TX(18540), ({ const Value t284196[] = {get(l_114217, NM(429), SITE(188572))}; call(G.h3_6018, undefined, t284196, uint32_t(1)); }), TX(18541), (looseEqual(get(f3_114215, NM(1238), SITE(188573)), null) ? TX(2) : TX(2934)), TX(18542), get(f3_114215, NM(194), SITE(188574)), TX(18543), (looseEqual(get(f3_114215, NM(1238), SITE(188576)), null) ? TX(2) : glue({TX(18544), get(f3_114215, NM(1238), SITE(188575)), TX(18543)})), ({ const Value t284201 = ({ const Value t284199 = ({ const Value t284197 = G.FEEL_5209; ({ const Value t284198[] = {Value(1.0)}; invoke(t284197, NM(237), SITE(188577), t284198, uint32_t(1)); }); }); ({ const Value t284200[] = {Value(function(w21934, "", 1, {}, 2))}; invoke(t284199, NM(16), SITE(188578), t284200, uint32_t(1)); }); }); ({ const Value t284202[] = {TX(2)}; invoke(t284201, NM(17), SITE(188579), t284202, uint32_t(1)); }); }), TX(18545), ({ const Value t284203[] = {get(l_114217, NM(2061), SITE(188580))}; call(G.h3_6018, undefined, t284203, uint32_t(1)); }), TX(2739), (truthy(x_114218) ? glue({TX(18546), get(x_114218, NM(54), SITE(188581)), TX(18547), ({ const Value t284204[] = {({ Value t284208 = ({ const Value t284205 = element(get(x_114218, NM(2061), SITE(188582)), 0.0); invoke(t284205, NM(2060), SITE(188583), nullptr, uint32_t(0)); }); add(t284208, ({ const Value t284206 = get(x_114218, NM(2061), SITE(188584)); ({ const Value t284207[] = {Value(1.0)}; invoke(t284206, NM(237), SITE(188585), t284207, uint32_t(1)); }); })); })}; call(G.h3_6018, undefined, t284204, uint32_t(1)); }), TX(2739)}) : TX(2)), TX(2783)});
}
// function 179613
Value w21934(const Call& c) { (void)c;     Value q2_114220 = c[0]; 
return glue({TX(18548), get(q2_114220, NM(54), SITE(188586)), TX(18549)});
}
// function 179619
Value w21936(const Call& c) { (void)c;     Value q2_114226 = c[0]; 
return element(q2_114226, 0.0);
}
// function 179636
Value w21948(const Call& c) { (void)c;     Value p_114250 = c[0]; Value k_114251 = c[1]; 
return (truthy(p_114250) ? listed({Value(((2.0 * num(k_114251)) + 2.0))}) : Value(array()));
}
// function 179647
Value w21957(const Call& c) { (void)c;   const Value g_114264 = c.fn->held_()[0];   
return glue({TX(18578), ({ const Value t284326 = ({ const Value t284324 = get(g_114264, NM(75), SITE(188734)); ({ const Value t284325[] = {Value(function(w21958, "", 1, {}, 2))}; invoke(t284324, NM(16), SITE(188735), t284325, uint32_t(1)); }); }); ({ const Value t284327[] = {TX(2)}; invoke(t284326, NM(17), SITE(188736), t284327, uint32_t(1)); }); }), TX(2783)});
}
// function 179670
Value w21973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114297 = c[0]; 
return ({ const Value t284430 = self; ({ const Value t284431[] = {c2_114297}; invoke(t284430, NM(1420), SITE(188834), t284431, uint32_t(1)); }); });
}
// function 180067
Value w22034(const Call& c) { Globals& G = *now_; (void)c;     Value t_114390 = c[0]; Value sec7_114391 = c[1]; Value who3_114392 = c[2]; 
Value e_114393 = ({ const Value t284809[] = {TX(13936)}; call(G.__6031, undefined, t284809, uint32_t(1)); });
(void)({ const Value t284810[] = {G.capT_6083}; call(global(NM(1253), SITE(189212)), undefined, t284810, uint32_t(1)); });
(void)({ const bool t284811 = !truthy(t_114390); set(e_114393, NM(1096), Value(t284811), SITE(189213)); t284811; });
if (!truthy(t_114390)) {
return undefined;
}
(void)({ const Value t284812 = t_114390; set(e_114393, NM(93), t284812, SITE(189214)); t284812; });
if (truthy(who3_114392)) {
{
Value b_114394 = ({ const Value t284813 = global(NM(5), SITE(189215)); ({ const Value t284814[] = {TX(264)}; invoke(t284813, NM(41), SITE(189216), t284814, uint32_t(1)); }); });
(void)({ const Value t284815 = who3_114392; set(b_114394, NM(93), t284815, SITE(189217)); t284815; });
(void)({ const Value t284816 = e_114393; ({ const Value t284817[] = {b_114394, TX(249)}; invoke(t284816, NM(4168), SITE(189218), t284817, uint32_t(2)); }); });
}
}
(void)(G.capT_6083 = ({ const Value t284818[] = {Value(function(w22035, "", 0, {e_114393}, 2)), Value((num(sec7_114391) * 1000.0))}; call(global(NM(583), SITE(189219)), undefined, t284818, uint32_t(2)); }));
return undefined;
}
// function 181129
Value w22140(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285580 = G.host3_6039; ({ const Value t285581[] = {TX(66), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285580, NM(2389), SITE(189923), t285581, uint32_t(2)); }); });
}
// function 181227
Value w22166(const Call& c) { (void)c;      
return undefined;
}
// quick 181661
Value w22258(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114671 = ({ Arr* t286080 = array(3); spread(t286080, (truthy(get(G.S36_6058, NM(1849), SITE(190390))) ? Value(array()) : listed({listed({TX(18781), TX(18812), G.SKIES2_4989, get(get(G.tour_6350, NM(206), SITE(190386)), NM(442), SITE(190387))}), listed({TX(18782), TX(18816), G.HOURS2_4987, get(get(G.tour_6350, NM(206), SITE(190388)), NM(140), SITE(190389))})}))); t286080->push(listed({TX(1343), TX(18725), call(G.ears3_6228, undefined, nullptr, uint32_t(0)), get(G.S36_6058, NM(884), SITE(190391))})); t286080->push((equal(get(G.S36_6058, NM(1161), SITE(190396)), TX(39)) ? listed({TX(18833), TX(18834), G.MUCH_6235, get(get(G.S36_6058, NM(589), SITE(190392)), NM(4179), SITE(190393))}) : listed({TX(18835), TX(18834), G.MUCH_6235, get(get(G.S36_6058, NM(589), SITE(190394)), NM(4180), SITE(190395))}))); Value{t286080}; });
for (Walk t286081(l_114671); t286081.next();) { Value q2_114674 = t286081.now();
(void)({ Arr* t286082 = array(1); spread(t286082, q2_114674); const Value t286082r = call(G.ask_6283, undefined, t286082->a, uint32_t(t286082->n)); keep(t286082); t286082r; });
}
Value o_114673 = ({ Value t286083 = G.OPT_6269; element(t286083, G.openK_6267); });
return glue({TX(18836), ({ const Value t286086 = ({ const Value t286084 = l_114671; ({ const Value t286085[] = {Value(function(w22261, "", 1, {}, 2))}; invoke(t286084, NM(16), SITE(190397), t286085, uint32_t(1)); }); }); ({ const Value t286087[] = {TX(2)}; invoke(t286086, NM(17), SITE(190398), t286087, uint32_t(1)); }); }), TX(18837), get(({ const Value t286088[] = {TX(18838)}; call(G.__6031, undefined, t286088, uint32_t(1)); }), NM(92), SITE(190399)), TX(18839), (truthy(o_114673) ? glue({TX(18840), ({ const Value t286094 = ({ const Value t286092 = ({ const Value t286090 = ({ const Value t286089[] = {G.openK_6267}; call(G.stepsOf_6291, undefined, t286089, uint32_t(1)); }); ({ const Value t286091[] = {Value(function(w22262, "", 1, {o_114673}, 2))}; invoke(t286090, NM(53), SITE(190400), t286091, uint32_t(1)); }); }); ({ const Value t286093[] = {Value(function(w22263, "", 1, {o_114673}, 2))}; invoke(t286092, NM(16), SITE(190401), t286093, uint32_t(1)); }); }); ({ const Value t286095[] = {TX(2)}; invoke(t286094, NM(17), SITE(190402), t286095, uint32_t(1)); }); }), TX(2783)}) : TX(2))});
}
// voices 182420
Value w22433(const Call& c) { Globals& G = *now_; (void)c;     Value room8_114868 = c[0]; 
return ({ const Value t287088 = get(G.S36_6058, NM(2408), SITE(191239)); !truthy(t287088) ? t287088 : ({ const Value t287086 = G.voice2_5668; ({ const Value t287087[] = {get(G.host3_6039, NM(2072), SITE(191240)), room8_114868}; invoke(t287086, NM(742), SITE(191241), t287087, uint32_t(2)); }); }); });
}
// function 182557
Value w22466(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287250 = equal(get(G.S36_6058, NM(1161), SITE(191338)), TX(2874)); !t287250 ? Value(t287250) : call(G.togDemo_6247, undefined, nullptr, uint32_t(0)); });
}
// function 182561
Value w22471(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6216, undefined, nullptr, uint32_t(0));
}
// function 182620
Value w22501(const Call& c) { (void)c;   const Value c2_114905 = c.fn->held_()[0];   
return ({ const Value t287318 = c2_114905; invoke(t287318, NM(4149), SITE(191382), nullptr, uint32_t(0)); });
}
// function 183472
Value w22532(const Call& c) { (void)c;     Value b_114966 = c[0]; 
(void)({ const bool t287507 = false; set(b_114966, NM(2460), Value(t287507), SITE(191622)); t287507; });
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f111, "mould.js:23 glows"}, {(const void*)w111, "mould.js:23 glows"},
{(const void*)w113, "mould.js:24 function"},
{(const void*)w144, "germanykit.js:8 shift"},
{(const void*)w150, "germanykit.js:14 disc"},
{(const void*)f162, "germanykit.js:28 at15"},
{(const void*)f200, "waterface.js:40 skyAt2"},
{(const void*)f219, "germanyview.js:113 at15"},
{(const void*)w237, "germanydom.js:26 function"},
{(const void*)f263, "alpsview.js:113 P16"},
{(const void*)f275, "alpsview.js:186 rise"},
{(const void*)f282, "window.js:11 man4"},
{(const void*)f299, "germanyland.js:85 gab"},
{(const void*)w346, "road.js:127 function"},
{(const void*)f363, "road.js:142 open_"},
{(const void*)f384, "road.js:166 h4"},
{(const void*)w402, "road.js:27 function"},
{(const void*)f490, "roadlean.js:37 when"},
{(const void*)f492, "loads.js:32 strap"},
{(const void*)f579, "carart.js:1220 edge5"},
{(const void*)f744, "roadsolid.js:20 bodies"},
{(const void*)w765, "figure.js:146 function"},
{(const void*)w820, "figure.js:208 bag"},
{(const void*)w824, "figure.js:209 ext"},
{(const void*)f913, "fauna.js:188 mane"},
{(const void*)w1500, "stationwild.js:65 function"},
{(const void*)w1552, "stationrest.js:63 function"},
{(const void*)g1565, "stationrest.js:70 function"}, {(const void*)w1565, "stationrest.js:70 function"},
{(const void*)g1613, "stationmoonrest.js:38 function"}, {(const void*)w1613, "stationmoonrest.js:38 function"},
{(const void*)w1658, "stationmoon.js:16 function"},
{(const void*)g1672, "stationmoon.js:20 function"}, {(const void*)w1672, "stationmoon.js:20 function"},
{(const void*)w1683, "stationmoon.js:25 function"},
{(const void*)f1782, "roadposts.js:6 shines"}, {(const void*)w1782, "roadposts.js:6 shines"},
{(const void*)g1801, "cloudpaint.js:188 shape4"}, {(const void*)w1801, "cloudpaint.js:188 shape4"},
{(const void*)f1857, "weatherview.js:14 soft3"}, {(const void*)w1857, "weatherview.js:14 soft3"},
{(const void*)f1866, "shopwrecks.js:14 star"}, {(const void*)w1866, "shopwrecks.js:14 star"},
{(const void*)w2018, "roadpaint.js:86 function"},
{(const void*)f2105, "roadview.js:362 up6"},
{(const void*)f2139, "roadview.js:402 parcels"},
{(const void*)f2160, "roadview.js:438 at_"}, {(const void*)w2160, "roadview.js:438 at_"},
{(const void*)w2193, "roadview.js:500 function"},
{(const void*)f2208, "roadview.js:513 wires"},
{(const void*)f2221, "roadview.js:527 red"}, {(const void*)w2221, "roadview.js:527 red"},
{(const void*)w2234, "roadview.js:564 r"},
{(const void*)w2278, "roadview.js:671 function"},
{(const void*)f2351, "roadview.js:809 span7"},
{(const void*)f2365, "roadview.js:191 PX"}, {(const void*)w2365, "roadview.js:191 PX"},
{(const void*)w2433, "roadview.js:313 little"},
{(const void*)w2466, "roadview.js:712 function"},
{(const void*)f2520, "alpsland.js:49 hut3"}, {(const void*)w2520, "alpsland.js:49 hut3"},
{(const void*)f2574, "nevadaview.js:125 at15"},
{(const void*)f2813, "stalls.js:26 stand3"},
{(const void*)w2816, "stalls.js:27 function"},
{(const void*)w2839, "africamarket.js:65 function"},
{(const void*)f2928, "asiaview.js:404 house3"},
{(const void*)f3151, "moonlock.js:38 stepLocks"}, {(const void*)w3151, "moonlock.js:38 stepLocks"},
{(const void*)f3163, "moonlock.js:61 down5"},
{(const void*)f3233, "mooncity.js:93 street4"},
{(const void*)f3332, "mooncity.js:188 farWall"},
{(const void*)w3392, "moonsky.js:17 function"},
{(const void*)w3575, "japantokyo.js:51 function"},
{(const void*)w3693, "japantowns.js:16 function"},
{(const void*)f3754, "japansights.js:89 ledwall"}, {(const void*)w3754, "japansights.js:89 ledwall"},
{(const void*)w3756, "japansights.js:90 function"},
{(const void*)w3881, "gorge.js:81 function"},
{(const void*)w3882, "gorge.js:83 function"},
{(const void*)f4016, "roofs.js:84 g"},
{(const void*)f4180, "mend.js:11 mend"},
{(const void*)f4213, "canyon.js:23 edge5"},
{(const void*)w4319, "form3.js:146 function"},
{(const void*)f4594, "lines.js:23 spot6"},
{(const void*)w4688, "skin.js:22 function"},
{(const void*)f4804, "solid.js:76 patch6"},
{(const void*)f4858, "solid.js:115 at15"},
{(const void*)w4892, "solid.js:150 function"},
{(const void*)w5013, "pits.js:13 function"},
{(const void*)w5152, "stage.js:14 function"},
{(const void*)f5234, "builder.js:21 keepOld"},
{(const void*)w5248, "builder.js:46 function"},
{(const void*)w5318, "story.js:550 function"},
{(const void*)f5341, "career.js:195 makeCar"}, {(const void*)w5341, "career.js:195 makeCar"},
{(const void*)w5364, "career.js:351 function"},
{(const void*)w5377, "career.js:363 pcar"},
{(const void*)w5394, "career.js:413 function"},
{(const void*)w5509, "career.js:857 function"},
{(const void*)w5617, "shoprudy.js:33 function"},
{(const void*)w5668, "shopmarta.js:18 function"},
{(const void*)f5679, "shopmarta.js:47 cat"}, {(const void*)w5679, "shopmarta.js:47 cat"},
{(const void*)w5690, "shopunder.js:26 at"},
{(const void*)w5734, "shopollie.js:65 function"},
{(const void*)w5778, "shopollie.js:132 function"},
{(const void*)w5879, "shophome.js:64 function"},
{(const void*)w5880, "shophome.js:64 function"},
{(const void*)w5927, "shopshed.js:121 at"},
{(const void*)w5929, "shopshed.js:123 function"},
{(const void*)w5998, "shopshed.js:216 at"},
{(const void*)f6237, "shopdeal.js:8 rust"},
{(const void*)w6271, "shopdeal.js:100 function"},
{(const void*)f6337, "tin.js:18 planOf"},
{(const void*)f6431, "main.js:519 placeOn"},
{(const void*)w6432, "main.js:519 function"},
{(const void*)w6449, "main.js:678 send"},
{(const void*)w6463, "main.js:719 done"},
{(const void*)w6487, "units.js:11 own"},
{(const void*)w6565, "draw.js:189 byKey"},
{(const void*)w6571, "draw.js:194 function"},
{(const void*)w6631, "draw.js:284 function"},
{(const void*)f6733, "dials2.js:129 paper2"},
{(const void*)w6807, "dials2.js:327 live"},
{(const void*)w6847, "dials2.js:413 live"},
{(const void*)w6909, "dials.js:86 chrome"},
{(const void*)w6948, "dials.js:143 poly"},
{(const void*)w6950, "dials.js:144 function"},
{(const void*)w6984, "dials.js:204 max"},
{(const void*)w7055, "dials.js:381 X"},
{(const void*)w7121, "dials.js:446 function"},
{(const void*)w7343, "report.js:25 push"},
{(const void*)w7344, "report.js:27 start"},
{(const void*)w7350, "report.js:37 function"},
{(const void*)w7470, "peoples.js:19 id"},
{(const void*)w7515, "trains.js:9 isTrain"},
{(const void*)w7575, "form.js:43 rotate"},
{(const void*)w7639, "germanyview.js:82 wake"},
{(const void*)w7759, "pumproofs.js:12 german"},
{(const void*)w7761, "pumproofs.js:14 ownColour"},
{(const void*)w7772, "pumproofs.js:25 japan"},
{(const void*)w7822, "germanystation.js:36 roof"},
{(const void*)w7859, "germanystation.js:97 function"},
{(const void*)w7913, "alpsview.js:79 function"},
{(const void*)w7975, "alpsview.js:166 tourers"},
{(const void*)w8002, "germanysights.js:49 storehouses"},
{(const void*)w8153, "germanyland.js:175 function"},
{(const void*)w8171, "germanyregions.js:29 function"},
{(const void*)w8200, "germanylittles.js:34 amber"},
{(const void*)w8223, "germanylittles.js:76 snackstand"},
{(const void*)w8254, "europe.js:14 function"},
{(const void*)w8476, "roadfine.js:44 function"},
{(const void*)f8523, "roadhorn.js:36 now4"},
{(const void*)w8526, "roadhorn.js:55 ask"},
{(const void*)w8541, "roaddrivers.js:77 drive"},
{(const void*)w8616, "roadclose.js:49 function"},
{(const void*)w8661, "roadroom.js:15 brave"},
{(const void*)w8673, "roadroom.js:38 test"},
{(const void*)w8704, "roadhand.js:21 ahead"},
{(const void*)f8752, "roadround.js:30 near13"},
{(const void*)w8806, "traffic.js:105 step"},
{(const void*)w8840, "figure.js:11 wait"},
{(const void*)w8952, "figure.js:126 gun"},
{(const void*)w8977, "fauna.js:99 bend"},
{(const void*)w9029, "roadside.js:13 paved"},
{(const void*)f9064, "roadside.js:85 h4"},
{(const void*)g9128, "stationroom.js:37 sit"}, {(const void*)w9128, "stationroom.js:37 sit"},
{(const void*)w9270, "stationlocal.js:11 function"},
{(const void*)f9373, "stationplays.js:105 heard"},
{(const void*)g9418, "stationplays.js:131 function"}, {(const void*)w9418, "stationplays.js:131 function"},
{(const void*)w9429, "stationlife.js:17 hx4"},
{(const void*)f9596, "stationlife.js:246 X"}, {(const void*)w9596, "stationlife.js:246 X"},
{(const void*)w9619, "stationlife.js:261 foldtable"},
{(const void*)w9702, "roadherd.js:17 function"},
{(const void*)w9787, "shopthings.js:1 robot"},
{(const void*)w9872, "roadage.js:125 function"},
{(const void*)w9948, "cloudpaint.js:144 function"},
{(const void*)w9994, "clouds.js:119 blend_"},
{(const void*)w10026, "weather.js:85 function"},
{(const void*)w10048, "weather.js:193 h4"},
{(const void*)w10217, "shopthings.js:16 P22"},
{(const void*)w10219, "shopthings.js:19 constructor"},
{(const void*)w10274, "shopthings.js:103 function"},
{(const void*)w10306, "shopthings.js:132 plant2"},
{(const void*)w10376, "outside.js:8 function"},
{(const void*)w10389, "roaddust.js:16 constructor"},
{(const void*)w10461, "stills.js:10 alive"},
{(const void*)w10505, "roadview.js:131 crown"},
{(const void*)f10521, "roadview.js:149 arm3"},
{(const void*)w10605, "alpssights.js:97 bighotel"},
{(const void*)w10634, "alpsvillage.js:18 y"},
{(const void*)w10644, "alpsvillage.js:32 function"},
{(const void*)w10708, "alpsland.js:68 sign3"},
{(const void*)w10820, "alps.js:65 function"},
{(const void*)w10850, "nevadaview.js:20 function"},
{(const void*)w10992, "nevadaview.js:345 shop"},
{(const void*)f10998, "nevadaview.js:347 mat5"},
{(const void*)w11037, "nevadaland.js:73 over8"},
{(const void*)w11110, "nevadathird.js:4 night2"},
{(const void*)w11190, "nevadasights.js:75 function"},
{(const void*)w11291, "nevadalittles.js:22 tent"},
{(const void*)w11409, "nevadalittles.js:169 cattleherd"},
{(const void*)w11435, "nevadacity.js:11 function"},
{(const void*)w11560, "africaplants.js:32 lala"},
{(const void*)w11604, "africalittles.js:34 giraffes"},
{(const void*)w11663, "africalittles.js:75 pumpkids"},
{(const void*)w11728, "africaview.js:39 function"},
{(const void*)w11783, "africaview.js:158 function"},
{(const void*)w11799, "stalls.js:18 function"},
{(const void*)w11812, "stalls.js:22 function"},
{(const void*)w11817, "stalls.js:38 board5"},
{(const void*)w11868, "africamarket.js:41 function"},
{(const void*)w11906, "asiaview.js:20 neonText2"},
{(const void*)w11928, "asiaview.js:50 taro"},
{(const void*)w11943, "asiaview.js:61 banyan"},
{(const void*)w12001, "asiaview.js:278 function"},
{(const void*)w12004, "asiaview.js:288 shrinerock"},
{(const void*)w12023, "asiaview.js:311 stall"},
{(const void*)w12143, "asiaplaces.js:199 function"},
{(const void*)w12267, "africaplaces.js:172 function"},
{(const void*)w12270, "africaplaces.js:178 bandas"},
{(const void*)w12296, "africaplaces.js:209 function"},
{(const void*)w12369, "africa.js:128 dry"},
{(const void*)w12380, "africa.js:169 snowline"},
{(const void*)f12453, "asiabazaar.js:77 r"},
{(const void*)w12497, "asia.js:84 species"},
{(const void*)w12523, "floridaview.js:21 sabal"},
{(const void*)w12531, "floridaview.js:29 seaoats"},
{(const void*)w12585, "floridaview.js:176 function"},
{(const void*)f12816, "floridaplaces.js:222 axle"},
{(const void*)w12948, "florida.js:58 species"},
{(const void*)w13016, "moonplace.js:28 function"},
{(const void*)w13032, "moonstamp.js:12 on"},
{(const void*)f13100, "moontown.js:40 r"},
{(const void*)w13119, "moontown.js:59 hoop"},
{(const void*)w13230, "mooncity.js:134 spot3"},
{(const void*)f13323, "moonsights.js:25 x"},
{(const void*)w13347, "moonstation.js:48 glass"},
{(const void*)w13397, "dreamview.js:109 solar"},
{(const void*)w13411, "dreamview.js:122 ropeway"},
{(const void*)f13422, "dreamview.js:141 g"},
{(const void*)w13549, "japankit.js:186 steam"},
{(const void*)w13605, "japantowns.js:6 shoji"},
{(const void*)f13657, "japanplaces.js:40 g"},
{(const void*)w13736, "japanlittles.js:29 ring2"},
{(const void*)w13860, "japancars.js:36 function"},
{(const void*)w13874, "japanview.js:23 B8"},
{(const void*)w14029, "earth.js:15 bedOf"},
{(const void*)f14138, "rails.js:30 quad2"},
{(const void*)w14303, "sites.js:178 build"},
{(const void*)w14314, "sites.js:213 up"},
{(const void*)w14376, "stop.js:58 function"},
{(const void*)w14383, "backs.js:9 africa"},
{(const void*)w14445, "moon.js:41 sheet"},
{(const void*)w14560, "moon.js:139 function"},
{(const void*)w14602, "moon.js:158 function"},
{(const void*)w14618, "moon.js:161 function"},
{(const void*)w14629, "moon.js:165 lake"},
{(const void*)w14706, "form3.js:11 green3"},
{(const void*)w14805, "cast.js:17 go"},
{(const void*)w14808, "cast.js:30 over"},
{(const void*)w14825, "tokyo.js:4 function"},
{(const void*)w14836, "skyline.js:10 function"},
{(const void*)w14864, "scene.js:42 now"},
{(const void*)w14923, "scene.js:151 function"},
{(const void*)f14987, "scene.js:208 W9"},
{(const void*)w15007, "scene.js:225 function"},
{(const void*)w15126, "scene.js:356 function"},
{(const void*)w15308, "traffic.js:78 nose"},
{(const void*)w15382, "traffic.js:231 nose"},
{(const void*)w15403, "traffic.js:266 function"},
{(const void*)w15475, "traffic.js:401 nose"},
{(const void*)w15560, "traffic.js:540 rgb8"},
{(const void*)w15568, "traffic.js:550 front"},
{(const void*)w15627, "traffic.js:654 first"},
{(const void*)w15655, "traffic.js:676 first"},
{(const void*)w15750, "young.js:13 function"},
{(const void*)w15786, "young.js:185 bonnet"},
{(const void*)w16102, "cars2.js:410 front"},
{(const void*)w16260, "out.js:45 function"},
{(const void*)w16310, "mirror.js:10 constructor"},
{(const void*)w16316, "mirror.js:17 at"},
{(const void*)f16401, "moonview.js:72 quad2"},
{(const void*)f16408, "moonview.js:89 quad2"},
{(const void*)w16449, "rubber.js:7 constructor"},
{(const void*)w16754, "icons.js:42 door"},
{(const void*)w16774, "cars2.js:38 door"},
{(const void*)w16886, "scene.js:128 wave"},
{(const void*)w16987, "scene.js:455 breath"},
{(const void*)w17046, "scene.js:655 function"},
{(const void*)w17050, "scene.js:677 function"},
{(const void*)f17136, "ride.js:67 tone3"}, {(const void*)w17136, "ride.js:67 tone3"},
{(const void*)w17198, "order.js:4 function"},
{(const void*)w17213, "profile.js:5 keys3"},
{(const void*)w17367, "crowd.js:241 function"},
{(const void*)w17371, "crowd.js:245 function"},
{(const void*)w17434, "surroundlife.js:30 function"},
{(const void*)w17501, "surroundlife.js:100 function"},
{(const void*)w17555, "surroundlife.js:158 function"},
{(const void*)w17681, "surround.js:79 function"},
{(const void*)w17716, "surround.js:116 function"},
{(const void*)w17793, "surround.js:186 wave"},
{(const void*)w17819, "surround.js:229 function"},
{(const void*)w17907, "station.js:127 function"},
{(const void*)w17947, "station.js:188 function"},
{(const void*)w17973, "station.js:232 mix"},
{(const void*)w17995, "radio.js:49 function"},
{(const void*)w18009, "announcer.js:27 function"},
{(const void*)f18245, "venue.js:108 lamp8"},
{(const void*)w18404, "tour.js:93 drink"},
{(const void*)w18421, "tour.js:161 thirsty"},
{(const void*)f18465, "tour.js:237 wide_"},
{(const void*)w18538, "hello.js:43 lay"},
{(const void*)w18618, "yearday.js:2 yearDay"},
{(const void*)w18623, "builder.js:10 eveningsOf"},
{(const void*)w18835, "story.js:387 none"},
{(const void*)w18866, "story.js:437 none"},
{(const void*)w18872, "story.js:445 tease"},
{(const void*)w18907, "story.js:516 function"},
{(const void*)w18908, "story.js:517 function"},
{(const void*)w18914, "career.js:14 sum3"},
{(const void*)w19083, "career.js:461 function"},
{(const void*)w19199, "career.js:559 function"},
{(const void*)w19259, "career.js:628 dial"},
{(const void*)w19355, "career.js:963 function"},
{(const void*)w19433, "career.js:1018 function"},
{(const void*)w19484, "career.js:1048 function"},
{(const void*)w19506, "careerrun.js:7 f"},
{(const void*)w19574, "shopyard.js:4 function"},
{(const void*)w19669, "shopmarta.js:42 function"},
{(const void*)w19695, "shopway.js:28 function"},
{(const void*)w19917, "shophome.js:1 state"},
{(const void*)w20026, "shophome.js:88 function"},
{(const void*)w20128, "shopshed.js:36 shadesOn"},
{(const void*)w20160, "shopshed.js:67 still"},
{(const void*)w20287, "shoplife.js:20 function"},
{(const void*)w20326, "shoplife.js:29 function"},
{(const void*)w20718, "shopbig.js:61 hourOf2"},
{(const void*)w20748, "shopfilm.js:44 next"},
{(const void*)w20809, "firstplaces.js:95 function"},
{(const void*)w20811, "firstplaces.js:101 function"},
{(const void*)w20959, "firstevening.js:181 function"},
{(const void*)w21061, "lastweek.js:54 function"},
{(const void*)w21135, "weekcard.js:88 function"},
{(const void*)w21150, "weekcard.js:101 back"},
{(const void*)w21175, "weekcard.js:116 live"},
{(const void*)w21268, "weekcard.js:178 function"},
{(const void*)w21270, "weekcard.js:180 doomshed"},
{(const void*)w21281, "weekcard.js:186 function"},
{(const void*)w21282, "weekcard.js:186 function"},
{(const void*)w21314, "weekcard.js:214 function"},
{(const void*)w21350, "storyart.js:41 chair2"},
{(const void*)w21502, "storyart.js:136 holdline"},
{(const void*)w21779, "careerview.js:8 coatIn"},
{(const void*)w21900, "careerview.js:193 function"},
{(const void*)w21933, "careerview.js:233 feel"},
{(const void*)w21934, "careerview.js:235 function"},
{(const void*)w21936, "careerview.js:238 function"},
{(const void*)w21948, "careerview.js:248 function"},
{(const void*)w21957, "careerview.js:252 function"},
{(const void*)w21973, "careerview.js:260 function"},
{(const void*)w22034, "main.js:90 function"},
{(const void*)w22140, "main.js:288 function"},
{(const void*)w22166, "main.js:301 function"},
{(const void*)w22258, "main.js:394 quick"},
{(const void*)w22433, "main.js:529 voices"},
{(const void*)w22466, "main.js:552 function"},
{(const void*)w22471, "main.js:552 function"},
{(const void*)w22501, "main.js:556 function"},
{(const void*)w22532, "main.js:724 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
