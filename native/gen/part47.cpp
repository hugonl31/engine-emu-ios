#include "game.hpp"
// h4 7960
Value f77(Value i_6722, double k_6723, double s2_6699) { Globals& G = *now_; 
return ({ const Value t778[] = {add(Value((s2_6699 * 131.0)), i_6722), Value(k_6723)}; call(G.hash_29, undefined, t778, uint32_t(2)); });
}
// tube 8289
Value w108(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6894 = num(c.fn->held_()[1]); const Value css11_6890 = c.fn->held_()[2]; const Value L2_6892 = c.fn->held_()[3]; const Value c2_6889 = c.fn->held_()[4];  Value a2_7007 = c[0]; Value b_7008 = c[1]; Value w_7009 = c[2]; Value h4_7010 = c[3]; Value q2_7011 = c[4]; Value t1033 = c[5]; if (t1033.undef()) t1033 = w_7009; Value w1_7012 = t1033; 
double e_7013 = ((num(w_7009) - num(w1_7012)) / 2.0);
(void)({ const Value t1034 = P14_6907->v; ({ const Value t1035[] = {f109(0.0, 1.0, a2_7007, w_7009, b_7008, e_7013, w1_7012, h4_7010), q2_7011, Value(false)}; invoke(t1034, NM(203), SITE(682), t1035, uint32_t(3)); }); });
if (((m3_6894 * num(w_7009)) > 2.0)) {
{
(void)({ const Value t1036 = P14_6907->v; ({ const Value t1037[] = {f109(0.62, 1.0, a2_7007, w_7009, b_7008, e_7013, w1_7012, h4_7010), Value(0.16)}; invoke(t1036, NM(210), SITE(683), t1037, uint32_t(2)); }); });
(void)({ const Value t1038 = P14_6907->v; ({ const Value t1039[] = {f109(0.84, 1.0, a2_7007, w_7009, b_7008, e_7013, w1_7012, h4_7010), Value(0.16)}; invoke(t1038, NM(210), SITE(684), t1039, uint32_t(2)); }); });
(void)({ const Value t1040 = P14_6907->v; ({ const Value t1041[] = {f109(0.1, 0.28, a2_7007, w_7009, b_7008, e_7013, w1_7012, h4_7010)}; invoke(t1040, NM(202), SITE(685), t1041, uint32_t(1)); }); });
(void)({ const Value t1043 = ({ const Value t1042[] = {G.WHITE2_261, Value((0.12 * num(get(L2_6892, NM(223), SITE(686)))))}; call(css11_6890, undefined, t1042, uint32_t(2)); }); set(c2_6889, NM(49), t1043, SITE(687)); t1043; });
(void)({ const Value t1044 = c2_6889; invoke(t1044, NM(134), SITE(688), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1045 = P14_6907->v; ({ const Value t1046[] = {listed({listed({listed({a2_7007, b_7008}), listed({add(a2_7007, Value(e_7013)), add(b_7008, h4_7010)}), listed({Value((num(add(a2_7007, w_7009)) - e_7013)), add(b_7008, h4_7010)}), listed({add(a2_7007, w_7009), b_7008})})})}; invoke(t1045, NM(205), SITE(689), t1046, uint32_t(1)); }); });
return undefined;
}
// churchAt 10224
Value f174(Value world_7665, Value type_7666, Value rows2_7667, Value every_7668, Value z_7669, Value g_7670, Value G14_7671) { Globals& G = *now_; 
double X_7672 = (num(add(g_7670, Value(0.5))) * num(G14_7671)); Value c2_7673 = ({ const Value t2322 = world_7665; ({ const Value t2323[] = {Value(X_7672)}; invoke(t2322, NM(64), SITE(1518), t2323, uint32_t(1)); }); });
if (!equal(get(c2_7673, NM(67), SITE(1519)), type_7666)) {
return null;
}
Value id_7674 = glue({get(world_7665, NM(72), SITE(1520)), TX(102), Value(double(i32(num(get(c2_7673, NM(324), SITE(1521)))) | i32(0.0))), TX(102), type_7666});
Value l_7675 = ({ const Value t2324 = G.made_369; ({ const Value t2325[] = {id_7674}; invoke(t2324, NM(147), SITE(1522), t2325, uint32_t(1)); }); });
if (!truthy(l_7675)) {
{
Value dom_7676 = ({ const Value t2326 = type_7666; ({ const Value t2327[] = {TX(103)}; invoke(t2326, NM(325), SITE(1523), t2327, uint32_t(1)); }); }); Value all6_7677 = ({ const Value t2328 = G.NAMES2_367; ({ const Value t2329[] = {Value(function(w175, "", 1, {type_7666}, 2))}; invoke(t2328, NM(4), SITE(1524), t2329, uint32_t(1)); }); }); double L2_7678 = ({ Value t2330 = get(c2_7673, NM(82), SITE(1525)); (num(t2330) - num(get(c2_7673, NM(324), SITE(1526)))); }); Value n3_7679 = ({ const Value t2331[] = {Value(Jround((L2_7678 / num(every_7668)))), Value(1.0), (truthy(dom_7676) ? Value(5.0) : lengthOf(all6_7677, SITE(1527)))}; call(G.clamp_25, undefined, t2331, uint32_t(3)); }); Value R3_7682 = f177(({ Arr* t2332 = array(1); spread(t2332, G.RHINE_368); Value{t2332}; }), world_7665, dom_7676, c2_7673); Value o_7683 = f177(({ const Value t2333 = all6_7677; ({ const Value t2334[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2333, NM(4), SITE(1528), t2334, uint32_t(1)); }); }), world_7665, dom_7676, c2_7673); Value order3_7684 = (!truthy(dom_7676) ? f177(all6_7677, world_7665, dom_7676, c2_7673) : (equal(type_7666, TX(104)) ? listed({element(R3_7682, 0.0), element(o_7683, 0.0), element(R3_7682, 1.0), element(o_7683, 1.0), element(o_7683, 2.0)}) : listed({element(R3_7682, 2.0), element(o_7683, 3.0), element(o_7683, 4.0), element(o_7683, 5.0), element(o_7683, 6.0)})));
(void)(l_7675 = Value(array()));
{ double k_7692 = 0.0;
for (; less(Value(k_7692), n3_7679, 0); (k_7692 = (k_7692 + 1.0))) {
(void)({ const Value t2336 = l_7675; ({ const Value t2337[] = {made(SHAPE(24), {({ Value t2340 = get(c2_7673, NM(324), SITE(1529)); add(t2340, Value(((({ double t2339 = (k_7692 + 0.5); (t2339 + (0.56 * (num(({ double t2338 = (2.0 + (equal(type_7666, TX(105)) ? 4.0 : 0.0)); f176(t2338, Value(k_7692), world_7665, dom_7676, c2_7673); })) - 0.5))); }) * L2_7678) / num(n3_7679)))); }), element(rows2_7667, double(i32(({ Value t2341 = f176(3.0, Value(k_7692), world_7665, dom_7676, c2_7673); (num(t2341) * num(lengthOf(rows2_7667, SITE(1530)))); })) | i32(0.0))), element(order3_7684, k_7692)})}; invoke(t2336, NM(5), SITE(1531), t2337, uint32_t(1)); }); });
} }
if (less(get(G.made_369, NM(148), SITE(1532)), Value(40.0), 1)) {
(void)({ const Value t2342 = G.made_369; invoke(t2342, NM(149), SITE(1533), nullptr, uint32_t(0)); });
}
(void)({ const Value t2343 = G.made_369; ({ const Value t2344[] = {id_7674, l_7675}; invoke(t2343, NM(150), SITE(1534), t2344, uint32_t(2)); }); });
}
}
return ({ const Value t2350 = ({ Value t2346; t2346 = ({ const Value t2349 = ({ const Value t2347 = l_7675; ({ const Value t2348[] = {Value(function(w180, "", 1, {z_7669, G14_7671, g_7670}, 2))}; invoke(t2347, NM(326), SITE(1535), t2348, uint32_t(1)); }); }); if (t2349.none()) goto L2345; get(t2349, NM(9), SITE(1536)); }); L2345: t2346; }); truthy(t2350) ? t2350 : null; });
}
// function 16618
Value w336(const Call& c) { (void)c;   Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8722 = c[0]; 
return f310(c2_8722, TX(162), REG_8278);
}
// y 21367
double f454(Value h4_9460, Value K_9415, double g_9432) { 
return ({ Value t6246 = get(K_9415, NM(574), SITE(4319)); (num(t6246) - ((num(h4_9460) - num(get(K_9415, NM(575), SITE(4320)))) * g_9432)); });
}
// skis 22428
Value w535(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1]; const Value line8_9768 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value w_9765 = c.fn->held_()[4];   
for (Walk t7129(listed({Value(0.0), Value(1.0)})); t7129.next();) { Value e_9809 = t7129.now();
{
double u_9810 = ({ double t7130 = (num(element(S37_9772, 0.0)) - 0.55); (t7130 + (0.05 * num(e_9809))); }); double v_9811 = ({ double t7131 = (num(element(S37_9772, 1.0)) - 0.25); (t7131 - (0.07 * num(e_9809))); });
(void)({ Value t7133 = listed({listed({Value(u_9810), Value(v_9811)}), listed({Value((u_9810 + 1.24)), Value((v_9811 + 0.715))}), listed({Value((u_9810 + 1.36)), Value((v_9811 + 0.84))})}); f495(t7133, 0.05, ({ const Value t7132[] = {(truthy(e_9809) ? TX(362) : TX(363))}; call(tint4_9767, undefined, t7132, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
}
return undefined;
}
// club 22440
Value w540(const Call& c) { (void)c;   const Value K_9759 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
double a2_9812 = (less(element(get(get(K_9759, NM(601), SITE(4826)), NM(65), SITE(4827)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7143 = listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(((a2_9812 > 0.0) ? (-0.4) : 0.3))), ((a2_9812 > 0.0) ? add(y_9776, Value(0.7)) : Value(0.03))})}); f495(t7143, 0.022, ({ const Value t7142[] = {TX(367)}; call(tint4_9767, undefined, t7142, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// ticket 22501
Value w554(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7205 = (num(y_9776) - 0.02); f494(x_9775, Value(t7205), 0.08, 0.13, ({ const Value t7204[] = {TX(385)}; call(tint4_9767, undefined, t7204, uint32_t(1)); }), undefined, area5_9770); });
}
// stinger 22554
Value w567(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7286 = listed({listed({Value((num(x_9775) - 0.05)), Value((num(y_9776) - 0.04))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.02))})}); f495(t7286, 0.045, ({ const Value t7285[] = {TX(63)}; call(tint4_9767, undefined, t7285, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7288 = listed({listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.16)), Value((num(y_9776) - 0.02))})}); f495(t7288, 0.022, ({ const Value t7287[] = {TX(401)}; call(tint4_9767, undefined, t7287, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// plug 22567
Value w571(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7300 = listed({listed({x_9775, Value((num(y_9776) - 0.02))}), listed({add(x_9775, Value(0.03)), add(y_9776, Value(0.07))})}); f495(t7300, 0.03, ({ const Value t7299[] = {TX(404)}; call(tint4_9767, undefined, t7299, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7302 = listed({listed({add(x_9775, Value(0.03)), add(y_9776, Value(0.07))}), listed({add(x_9775, Value(0.04)), add(y_9776, Value(0.1))})}); f495(t7302, 0.02, ({ const Value t7301[] = {TX(69)}; call(tint4_9767, undefined, t7301, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// horn3 23057
Value f597(bool far6_10004, Value q2_9855, bool young_9860, Value o_9854, bool near11_9865, double m3_9858, Box* c2_9849, bool close3_9866, Value face4_9923, Value id_9861) { Globals& G = *now_; 
if ((!truthy(get(q2_9855, NM(753), SITE(5140))) || (young_9860 && !equal(get(q2_9855, NM(753), SITE(5141)), TX(433))))) {
return undefined;
}
Value col_10005 = ({ const Value t7938 = get(o_9854, NM(753), SITE(5142)); truthy(t7938) ? t7938 : TX(455); }); Value H5_10006 = ({ const Value t7939[] = {col_10005, TX(453), Value(((truthy(get(q2_9855, NM(724), SITE(5147))) ? 0.5 : (truthy(get(o_9854, NM(753), SITE(5146))) ? 0.0 : (equal(get(q2_9855, NM(753), SITE(5145)), TX(456)) ? 0.62 : (truthy(({ const Value t7940 = get(q2_9855, NM(111), SITE(5143)); !truthy(t7940) ? t7940 : get(q2_9855, NM(754), SITE(5144)); })) ? 0.5 : 0.0)))) + (far6_10004 ? 0.3 : 0.0)))}; call(G.blend2_702, undefined, t7939, uint32_t(3)); }); Value rings3_10008 = Value(array()); double e_10009 = (far6_10004 ? 0.035 : 0.0);
Value F6_10010 = face4_9923; double sg_10011 = (far6_10004 ? (-1.0) : 1.0);
(void)({ const Value t7941 = c2_9849->v; invoke(t7941, NM(132), SITE(5148), nullptr, uint32_t(0)); });
if (equal(get(q2_9855, NM(753), SITE(5149)), TX(457))) {
{
if (less(({ const Value t7942[] = {id_9861, Value(47.0)}; call(G.hash_29, undefined, t7942, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10026 = (0.7 + (0.6 * num(({ const Value t7943[] = {id_9861, Value(48.0)}; call(G.hash_29, undefined, t7943, uint32_t(2)); }))));
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.035)), Value(0.1)}), listed({Value((sg_10011 * 0.06)), Value((0.1 + (0.14 * l_10026)))}), listed({Value((sg_10011 * 0.15)), Value((0.1 + (0.2 * l_10026)))})}), 0.034, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.035 + e_10009)), Value(0.095)}), listed({Value((0.02 + e_10009)), Value((0.1 + (0.17 * l_10026)))}), listed({Value((((-0.13) * l_10026) + e_10009)), Value((0.1 + (0.2 * l_10026)))})}), 0.038, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
}
if (equal(get(q2_9855, NM(753), SITE(5150)), TX(433))) {
{
if (young_9860) {
return undefined;
}
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.085)), Value(0.09)}), listed({Value((sg_10011 * 0.19)), Value(0.1)}), listed({Value((sg_10011 * 0.2)), Value(0.22)})}), 0.036, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_10009)), Value(0.1)}), listed({Value((0.05 + e_10009)), Value(0.19)}), listed({Value((0.12 + e_10009)), Value(0.2)})}), 0.038, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
}
if (equal(get(q2_9855, NM(753), SITE(5151)), TX(458))) {
(void)f598(listed({listed({Value((0.0 + e_10009)), Value(0.065)}), listed({Value(((-0.085) + e_10009)), Value(0.035)}), listed({Value(((-0.175) + e_10009)), Value((0.125 + e_10009))})}), 0.05, 0.014, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
}
if (equal(get(q2_9855, NM(753), SITE(5152)), TX(456))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.08)), Value(0.09)}), listed({Value((sg_10011 * 0.42)), Value(0.08)}), listed({Value((sg_10011 * 0.34)), Value(0.34)})}), 0.055, 0.014, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.0 + e_10009)), Value(0.07)}), listed({Value(((-0.34) + e_10009)), Value(0.02)}), listed({Value(((-0.52) + e_10009)), Value(0.2)})}), 0.07, 0.016, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5153)), TX(459))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.07)), Value(0.1)}), listed({Value((sg_10011 * 0.2)), Value(0.2)}), listed({Value((sg_10011 * 0.1)), Value(0.36)})}), 0.038, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_10009)), Value(0.1)}), listed({Value(((-0.02) + e_10009)), Value(0.25)}), listed({Value((0.06 + e_10009)), Value(0.34)})}), 0.04, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5154)), TX(54))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.09)), Value(0.09)}), listed({Value((sg_10011 * 0.5)), Value(0.04)}), listed({Value((sg_10011 * 0.62)), Value(0.22)})}), 0.05, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { if (far6_10004) { (void)f598(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
 }
}
if (equal(get(q2_9855, NM(753), SITE(5155)), TX(460))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.025)), Value(0.09)}), listed({Value((sg_10011 * 0.03)), Value(0.2)}), listed({Value((sg_10011 * 0.035)), Value(0.26)})}), 0.02, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.03 + e_10009)), Value(0.085)}), listed({Value((0.09 + e_10009)), Value(0.24)}), listed({Value((0.06 + e_10009)), Value(0.34)}), listed({Value((0.0 + e_10009)), Value(0.25)})}), 0.022, 0.01, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5156)), TX(461))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.035)), Value(0.1)}), listed({Value((sg_10011 * 0.1)), Value(0.34)}), listed({Value((sg_10011 * 0.2)), Value(0.52)})}), 0.06, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.05 + e_10009)), Value(0.1)}), listed({Value((0.02 + e_10009)), Value(0.5)}), listed({Value(((-0.34) + e_10009)), Value(0.62)}), listed({Value(((-0.42) + e_10009)), Value(0.34)})}), 0.07, 0.02, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5157)), TX(462))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.04)), Value(0.1)}), listed({Value((sg_10011 * 0.22)), Value(0.2)}), listed({Value((sg_10011 * 0.26)), Value((-0.08))}), listed({Value((sg_10011 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.04 + e_10009)), Value(0.1)}), listed({Value(((-0.16) + e_10009)), Value(0.3)}), listed({Value(((-0.26) + e_10009)), Value((-0.12))}), listed({Value((0.08 + e_10009)), Value((-0.08))})}), 0.085, 0.02, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5158)), TX(463))) {
if (truthy(F6_10010)) { (void)f598(listed({listed({Value((sg_10011 * 0.035)), Value(0.09)}), listed({Value((sg_10011 * 0.06)), Value(0.22)}), listed({Value((sg_10011 * 0.03)), Value(0.3)})}), 0.026, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 } else { (void)f598(listed({listed({Value((0.05 + e_10009)), Value(0.09)}), listed({Value((0.07 + e_10009)), Value(0.2)}), listed({Value((0.02 + e_10009)), Value(0.3)})}), 0.03, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
(void)f598(listed({listed({Value((0.06 + e_10009)), Value(0.17)}), listed({Value((0.1 + e_10009)), Value(0.19)}), listed({Value((0.12 + e_10009)), Value(0.22)})}), 0.02, MISSING, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
 }
}
if (equal(get(q2_9855, NM(753), SITE(5159)), TX(464))) {
{
Value A3_10027 = (truthy(F6_10010) ? listed({listed({Value((sg_10011 * 0.03)), Value(0.09)}), listed({Value((sg_10011 * 0.22)), Value(0.26)}), listed({Value((sg_10011 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_10009)), Value(0.09)}), listed({Value(((-0.2) + e_10009)), Value(0.34)}), listed({Value(((-0.04) + e_10009)), Value(0.66)})}));
(void)f598(A3_10027, 0.03, 0.014, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
for (Walk t7944(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t7944.next();) { const Value t7945 = listOf(t7944.now()); Value t_10028 = element(t7945, 0.0); Value dx_10029 = element(t7945, 1.0); Value dy_10030 = element(t7945, 2.0);
{
double u_10031 = (1.0 - num(t_10028)); double X_10032 = ({ double t7949 = ({ double t7947 = ((u_10031 * u_10031) * num(element(element(A3_10027, 0.0), 0.0))); (t7947 + ({ double t7946 = ((2.0 * u_10031) * num(t_10028)); (t7946 * num(element(element(A3_10027, 1.0), 0.0))); })); }); (t7949 + ({ double t7948 = (num(t_10028) * num(t_10028)); (t7948 * num(element(element(A3_10027, 2.0), 0.0))); })); }); double Y_10033 = ({ double t7953 = ({ double t7951 = ((u_10031 * u_10031) * num(element(element(A3_10027, 0.0), 1.0))); (t7951 + ({ double t7950 = ((2.0 * u_10031) * num(t_10028)); (t7950 * num(element(element(A3_10027, 1.0), 1.0))); })); }); (t7953 + ({ double t7952 = (num(t_10028) * num(t_10028)); (t7952 * num(element(element(A3_10027, 2.0), 1.0))); })); }); double d_10034 = (truthy(F6_10010) ? ((-sg_10011) * 0.6) : 1.0);
(void)f598(listed({listed({Value(X_10032), Value(Y_10033)}), listed({Value((X_10032 + ((num(dx_10029) * d_10034) * 0.7))), Value((Y_10033 + (num(dy_10030) * 0.2)))}), listed({Value((X_10032 + (num(dx_10029) * d_10034))), add(Value(Y_10033), dy_10030)})}), 0.02, 0.009, near11_9865, m3_9858, c2_9849, close3_9866, q2_9855, rings3_10008);
}
}
}
}
(void)({ const Value t7954 = H5_10006; set(c2_9849->v, NM(49), t7954, SITE(5160)); t7954; });
(void)({ const Value t7955 = c2_9849->v; invoke(t7955, NM(134), SITE(5161), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_10008, SITE(5162)))) {
{
(void)({ const Value t7956 = c2_9849->v; invoke(t7956, NM(132), SITE(5163), nullptr, uint32_t(0)); });
for (Walk t7957(rings3_10008); t7957.next();) { Value v_10035 = t7957.now();
{
(void)({ const Value t7958 = c2_9849->v; ({ const Value t7959[] = {element(v_10035, 0.0), element(v_10035, 1.0)}; invoke(t7958, NM(139), SITE(5164), t7959, uint32_t(2)); }); });
(void)({ const Value t7960 = c2_9849->v; ({ const Value t7961[] = {element(v_10035, 2.0), element(v_10035, 3.0)}; invoke(t7960, NM(138), SITE(5165), t7961, uint32_t(2)); }); });
}
}
(void)({ Value t7964 = c2_9849->v; ({ const Value t7963 = ({ const Value t7962[] = {col_10005, TX(465), Value(0.45)}; call(G.blend2_702, undefined, t7962, uint32_t(3)); }); set(t7964, NM(131), t7963, SITE(5166)); t7963; }); });
(void)({ const double t7965 = 0.008; set(c2_9849->v, NM(135), Value(t7965), SITE(5167)); t7965; });
(void)({ const Value t7966 = c2_9849->v; invoke(t7966, NM(136), SITE(5168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 23522
Value f622(double t_10143, Value crest2_9918) { 
double u_10144 = (1.0 - t_10143);
return listed({Value(({ double t8421 = ({ double t8420 = ((u_10144 * u_10144) * num(element(crest2_9918, 0.0))); (t8420 + (((2.0 * u_10144) * t_10143) * num(element(crest2_9918, 2.0)))); }); (t8421 + ((t_10143 * t_10143) * num(element(crest2_9918, 4.0)))); })), Value(({ double t8423 = ({ double t8422 = ((u_10144 * u_10144) * num(element(crest2_9918, 1.0))); (t8422 + (((2.0 * u_10144) * t_10143) * num(element(crest2_9918, 3.0)))); }); (t8423 + ((t_10143 * t_10143) * num(element(crest2_9918, 5.0)))); }))});
}
// face 24914
Value f658(Value c2_10509, Value K_10510, Value q2_10511, Value skin2_10512, Value base9_10513) { Globals& G = *now_; 
double e_10514 = (truthy(get(q2_10511, NM(747), SITE(6487))) ? 0.024 : 0.032);
(void)({ const Value t10101 = c2_10509; invoke(t10101, NM(132), SITE(6488), nullptr, uint32_t(0)); });
for (Walk t10102(listed({Value((-1.0)), Value(1.0)})); t10102.next();) { Value s2_10515 = t10102.now();
{
(void)({ const Value t10103 = c2_10509; ({ const Value t10104[] = {Value(((num(s2_10515) * (truthy(get(q2_10511, NM(747), SITE(6489))) ? 0.078 : 0.082)) + e_10514)), Value(0.085)}; invoke(t10103, NM(139), SITE(6490), t10104, uint32_t(2)); }); });
(void)({ const Value t10105 = c2_10509; ({ const Value t10106[] = {Value((num(s2_10515) * (truthy(get(q2_10511, NM(747), SITE(6491))) ? 0.078 : 0.082))), Value(0.085), Value((e_10514 * 0.8)), Value(e_10514), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10105, NM(133), SITE(6492), t10106, uint32_t(7)); }); });
}
}
(void)({ const Value t10107 = K_10510; invoke(t10107, NM(306), SITE(6493), nullptr, uint32_t(0)); });
(void)({ const Value t10108 = K_10510; ({ const Value t10109[] = {(truthy(get(q2_10511, NM(747), SITE(6494))) ? ({ const Value t10110[] = {base9_10513, TX(568), Value(0.25)}; call(G.blend2_702, undefined, t10110, uint32_t(3)); }) : ({ const Value t10111[] = {skin2_10512, base9_10513, Value(0.25)}; call(G.blend2_702, undefined, t10111, uint32_t(3)); }))}; invoke(t10108, NM(134), SITE(6495), t10109, uint32_t(1)); }); });
if (truthy(get(q2_10511, NM(747), SITE(6496)))) {
{
(void)({ const Value t10112 = c2_10509; invoke(t10112, NM(132), SITE(6497), nullptr, uint32_t(0)); });
double n3_10516 = 22.0;
{ double i_10517 = 0.0;
for (; (i_10517 <= n3_10516); (i_10517 = (i_10517 + 1.0))) {
{
double a2_10518 = ({ double t10114 = (i_10517 / n3_10516); (t10114 * G.TAU16_739); }); double k_10519 = (truthy(double(i32(i_10517) & i32(1.0))) ? 1.1 : 0.97); double low9_10520 = (less(({ const Value t10115[] = {Value(a2_10518)}; call(G.sin4_740, undefined, t10115, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10116 = c2_10509; const Value t10117 = element(t10116, (truthy(i_10517) ? TX(87) : TX(88))); ({ const Value t10118[] = {Value(((num(({ const Value t10119[] = {Value(a2_10518)}; call(G.cos4_741, undefined, t10119, uint32_t(1)); })) * 0.096) * k_10519)), Value((0.072 + (((num(({ const Value t10120[] = {Value(a2_10518)}; call(G.sin4_740, undefined, t10120, uint32_t(1)); })) * 0.1) * k_10519) * low9_10520)))}; call(t10117, t10116, t10118, uint32_t(2)); }); });
}
} }
(void)({ const Value t10121 = c2_10509; invoke(t10121, NM(137), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t10122 = K_10510; invoke(t10122, NM(306), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10123 = K_10510; ({ const Value t10124[] = {({ const Value t10125[] = {base9_10513, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10125, uint32_t(3)); })}; invoke(t10123, NM(134), SITE(6500), t10124, uint32_t(1)); }); });
}
}
(void)({ const Value t10126 = c2_10509; invoke(t10126, NM(132), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t10127 = c2_10509; ({ const Value t10128[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10127, NM(133), SITE(6502), t10128, uint32_t(7)); }); });
if (!truthy(get(q2_10511, NM(747), SITE(6503)))) {
(void)({ const Value t10129 = K_10510; invoke(t10129, NM(306), SITE(6504), nullptr, uint32_t(0)); });
}
(void)({ const Value t10130 = K_10510; ({ const Value t10131[] = {base9_10513}; invoke(t10130, NM(134), SITE(6505), t10131, uint32_t(1)); }); });
(void)({ const Value t10132 = c2_10509; invoke(t10132, NM(132), SITE(6506), nullptr, uint32_t(0)); });
(void)({ const Value t10133[] = {c2_10509, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_749, undefined, t10133, uint32_t(2)); });
(void)({ const Value t10134 = K_10510; ({ const Value t10135[] = {skin2_10512}; invoke(t10134, NM(134), SITE(6507), t10135, uint32_t(1)); }); });
(void)({ const Value t10136 = c2_10509; invoke(t10136, NM(132), SITE(6508), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = c2_10509; ({ const Value t10138[] = {Value((-0.05)), Value(0.12)}; invoke(t10137, NM(139), SITE(6509), t10138, uint32_t(2)); }); });
(void)({ const Value t10139 = c2_10509; ({ const Value t10140[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10139, NM(322), SITE(6510), t10140, uint32_t(4)); }); });
(void)({ const Value t10141 = c2_10509; ({ const Value t10142[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10141, NM(322), SITE(6511), t10142, uint32_t(4)); }); });
(void)({ const Value t10143 = K_10510; ({ const Value t10144[] = {({ const Value t10145[] = {base9_10513, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10145, uint32_t(3)); }), Value(0.011)}; invoke(t10143, NM(271), SITE(6512), t10144, uint32_t(2)); }); });
for (Walk t10146(listed({Value((-1.0)), Value(1.0)})); t10146.next();) { Value s2_10521 = t10146.now();
(void)({ const Value t10147 = K_10510; ({ const Value t10148[] = {Value((num(s2_10521) * 0.027)), Value(0.096), Value(0.0105), TX(557)}; invoke(t10147, NM(772), SITE(6513), t10148, uint32_t(4)); }); });
}
if (truthy(get(K_10510, NM(173), SITE(6514)))) {
{
(void)({ const Value t10149 = c2_10509; invoke(t10149, NM(132), SITE(6515), nullptr, uint32_t(0)); });
(void)({ const Value t10150 = c2_10509; ({ const Value t10151[] = {Value((-0.008)), Value(0.05)}; invoke(t10150, NM(139), SITE(6516), t10151, uint32_t(2)); }); });
(void)({ const Value t10152 = c2_10509; ({ const Value t10153[] = {Value((-0.004)), Value(0.044)}; invoke(t10152, NM(138), SITE(6517), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_10509; ({ const Value t10155[] = {Value(0.008), Value(0.05)}; invoke(t10154, NM(139), SITE(6518), t10155, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_10509; ({ const Value t10157[] = {Value(0.004), Value(0.044)}; invoke(t10156, NM(138), SITE(6519), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = K_10510; ({ const Value t10159[] = {TX(558), Value(0.006)}; invoke(t10158, NM(271), SITE(6520), t10159, uint32_t(2)); }); });
(void)({ const Value t10160 = c2_10509; invoke(t10160, NM(132), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t10161 = c2_10509; ({ const Value t10162[] = {Value((-0.024)), Value(0.024)}; invoke(t10161, NM(139), SITE(6522), t10162, uint32_t(2)); }); });
(void)({ const Value t10163 = c2_10509; ({ const Value t10164[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10163, NM(322), SITE(6523), t10164, uint32_t(4)); }); });
(void)({ const Value t10165 = K_10510; ({ const Value t10166[] = {TX(559), Value(0.0055)}; invoke(t10165, NM(271), SITE(6524), t10166, uint32_t(2)); }); });
}
}
return undefined;
}
// function 26191
Value w692(const Call& c) { (void)c;     Value u_10885 = c[0]; 
return Value(!equal(get(u_10885, NM(107), SITE(7234)), TX(618)));
}
// function 26618
Value w720(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10901 = c.fn->held_()[0]; const Value p_10906 = c.fn->held_()[1]; const Value css11_10903 = c.fn->held_()[2]; const Value I2_10918 = c.fn->held_()[3]; const Value T4_10896 = c.fn->held_()[4]; const Value n3_10908 = c.fn->held_()[5];   
Value V3_11041 = ({ const Value t11780[] = {add(get(G.IN_865, NM(330), SITE(7540)), Value(0.3))}; call(box10_10901, undefined, t11780, uint32_t(1)); });
for (Walk t11781(listed({Value((-0.62)), Value(0.62)})); t11781.next();) { Value e_11042 = t11781.now();
{
(void)({ const Value t11782 = V3_11041; ({ const Value t11783[] = {Value((num(add(get(p_10906, NM(798), SITE(7541)), e_11042)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f700(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11782, NM(227), SITE(7542), t11783, uint32_t(5)); }); });
(void)({ const Value t11784 = V3_11041; ({ const Value t11785[] = {Value((num(add(get(p_10906, NM(798), SITE(7543)), e_11042)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11784, NM(227), SITE(7544), t11785, uint32_t(6)); }); });
}
}
return undefined;
}
// shopFront 26862
Value f750(Value K_11219, Value i_11220, Value me_11221, Value live3_11222) { Globals& G = *now_; 
const Value t12028 = K_11219; needObject(t12028); Value c2_11223 = get(t12028, NM(99), SITE(7714)); Value world_11224 = get(t12028, NM(90), SITE(7715)); Value css11_11225 = get(t12028, NM(188), SITE(7716)); Value mixc12_11226 = get(t12028, NM(189), SITE(7717)); Value L2_11227 = get(t12028, NM(190), SITE(7718)); Value PX_11228 = get(t12028, NM(260), SITE(7719)); Value dz_11229 = get(t12028, NM(249), SITE(7720)); Value line8_11230 = get(t12028, NM(195), SITE(7721)); Value ink_11231 = ({ const Value t12029[] = {({ const Value t12030[] = {line8_11230, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11226, undefined, t12030, uint32_t(3)); }), Value(0.9)}; call(css11_11225, undefined, t12029, uint32_t(2)); }); Value out7_11232 = Value(array());
(void)({ PX_11228; undefined; });
Value box10_11233 = f735(K_11219, i_11220, ink_11231);
Value look7_11234 = ({ const Value t12031 = get(get(world_11224, NM(62), SITE(7722)), NM(496), SITE(7723)); truthy(t12031) ? t12031 : Value(object()); }); Value own8_11235 = ({ const Value t12033 = ({ Value t12032 = G.LOOK3_887; element(t12032, get(i_11220, NM(351), SITE(7724))); }); truthy(t12033) ? t12033 : get(G.LOOK3_887, NM(496), SITE(7725)); }); Value P14_11236 = Value(function(w751, "P14", 1, {mixc12_11226, L2_11227}, 2)); Value T4_11237 = made(SHAPE(87), {P14_11236, ink_11231, Value(function(w752, "glow", 0, {css11_11225, L2_11227}, 2)), get(L2_11227, NM(179), SITE(7726)), Value(function(w753, "r", 1, {i_11220}, 2)), ({ Value t12038 = ({ const Value t12034 = get(look7_11234, NM(844), SITE(7727)); truthy(t12034) ? t12034 : G.ACCENT_874; }); element(t12038, ({ Value t12037 = ({ const Value t12035 = get(i_11220, NM(72), SITE(7728)); truthy(t12035) ? t12035 : Value(0.0); }); Jmod(num(t12037), num(lengthOf(({ const Value t12036 = get(look7_11234, NM(844), SITE(7729)); truthy(t12036) ? t12036 : G.ACCENT_874; }), SITE(7730)))); })); })});
(void)({ const Value t12039 = live3_11222; set(T4_11237, NM(757), t12039, SITE(7731)); t12039; });
(void)({ const Value t12040 = Value(function(w754, "", 1, {world_11224, i_11220, K_11219, T4_11237, live3_11222, box10_11233}, 2)); set(T4_11237, NM(392), t12040, SITE(7732)); t12040; });
{
Value B8_11244 = ({ const Value t12041[] = {get(G.AT_869, NM(331), SITE(7733))}; call(box10_11233, undefined, t12041, uint32_t(1)); });
if (truthy(({ const Value t12042 = B8_11244; ({ const Value t12043[] = {Value((-14.0)), Value(24.0)}; invoke(t12042, NM(843), SITE(7734), t12043, uint32_t(2)); }); }))) {
(void)({ const Value t12044 = out7_11232; ({ const Value t12045[] = {listed({get(G.AT_869, NM(331), SITE(7735)), Value(function(w755, "", 0, {look7_11234, own8_11235, K_11219, i_11220, B8_11244, T4_11237}, 2))})}; invoke(t12044, NM(5), SITE(7736), t12045, uint32_t(1)); }); });
}
}
{
Value B8_11245 = ({ const Value t12046[] = {get(G.AT_869, NM(845), SITE(7737))}; call(box10_11233, undefined, t12046, uint32_t(1)); });
if (truthy(({ const Value t12047 = B8_11245; ({ const Value t12048[] = {Value((-19.0)), Value(19.0)}; invoke(t12047, NM(843), SITE(7738), t12048, uint32_t(2)); }); }))) {
(void)({ const Value t12049 = out7_11232; ({ const Value t12050[] = {listed({get(G.AT_869, NM(845), SITE(7739)), Value(function(w756, "", 0, {K_11219, i_11220, B8_11245, T4_11237, look7_11234, me_11221}, 2))})}; invoke(t12049, NM(5), SITE(7740), t12050, uint32_t(1)); }); });
}
}
{
double z_11246 = 26.3; Value B8_11247 = ({ const Value t12051[] = {Value(z_11246)}; call(box10_11233, undefined, t12051, uint32_t(1)); }); double x_11248 = (-58.0);
if (truthy(({ const Value t12052 = B8_11247; ({ const Value t12053[] = {Value((x_11248 - 3.0)), Value((x_11248 + 3.0))}; invoke(t12052, NM(843), SITE(7741), t12053, uint32_t(2)); }); }))) {
(void)({ const Value t12054 = out7_11232; ({ const Value t12055[] = {listed({Value(z_11246), Value(function(w757, "", 0, {look7_11234, K_11219, i_11220, B8_11247, T4_11237, Value(x_11248)}, 2))})}; invoke(t12054, NM(5), SITE(7742), t12055, uint32_t(1)); }); });
}
}
{
Value B8_11249 = ({ const Value t12056[] = {get(G.AT_869, NM(209), SITE(7743))}; call(box10_11233, undefined, t12056, uint32_t(1)); });
if (truthy(({ const Value t12057 = B8_11249; ({ const Value t12058[] = {Value((-20.0)), Value(20.0)}; invoke(t12057, NM(843), SITE(7744), t12058, uint32_t(2)); }); }))) {
(void)({ const Value t12059 = out7_11232; ({ const Value t12060[] = {listed({get(G.AT_869, NM(209), SITE(7745)), Value(function(w758, "", 0, {look7_11234, own8_11235, K_11219, i_11220, B8_11249, T4_11237, box10_11233}, 2))})}; invoke(t12059, NM(5), SITE(7746), t12060, uint32_t(1)); }); });
}
}
return out7_11232;
}
// function 28566
static Sleeper g919(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11778 = c[0]; 
Value a2_11779 = ({ const Value t14234 = S37_11778; ({ const Value t14235[] = {({ Obj* t14236 = object(5); copyInto(t14236, ({ const Value t14237 = S37_11778; ({ const Value t14238[] = {({ const Value t14239 = S37_11778; ({ const Value t14240[] = {TX(653), TX(16)}; invoke(t14239, NM(887), SITE(9082), t14240, uint32_t(2)); }); })}; invoke(t14237, NM(877), SITE(9083), t14238, uint32_t(1)); }); })); t14236->put(NM(115), Value(1.0)); t14236->put(NM(116), TX(974)); t14236->put(NM(113), Value(1.0)); t14236->put(NM(102), TX(823)); Value{t14236}; }), TX(35)}; invoke(t14234, NM(888), SITE(9084), t14235, uint32_t(2)); }); });
(void)({ const Value t14241 = TX(994); set(a2_11779, NM(10), t14241, SITE(9085)); t14241; });
(void)(co_await Each{({ const Value t14242 = a2_11779; ({ const Value t14243[] = {Value((num(get(S37_11778, NM(0), SITE(9086))) - 1.0)), get(S37_11778, NM(74), SITE(9087))}; invoke(t14242, NM(886), SITE(9088), t14243, uint32_t(2)); }); })});
(void)({ const double t14244 = 1.0; set(a2_11779, NM(85), Value(t14244), SITE(9089)); t14244; });
Value b_11780 = ({ const Value t14245 = S37_11778; ({ const Value t14246[] = {TX(926), Value((num(get(S37_11778, NM(0), SITE(9090))) - 0.4)), get(S37_11778, NM(74), SITE(9091)), made(SHAPE(177), {TX(260)})}; invoke(t14245, NM(895), SITE(9092), t14246, uint32_t(4)); }); });
{ double i_11782 = 0.0;
for (; (i_11782 < 2.0); (i_11782 = (i_11782 + 1.0))) {
(void)(co_await Each{({ const Value t14248 = a2_11779; ({ const Value t14249[] = {TX(995), Value(2.4)}; invoke(t14248, NM(890), SITE(9093), t14249, uint32_t(2)); }); })});
} }
double t_11781 = 0.0;
(void)({ const Value t14250 = S37_11778; ({ const Value t14251[] = {TX(965), Value((-22.0)), a2_11779}; invoke(t14250, NM(870), SITE(9094), t14251, uint32_t(3)); }); });
while ((t_11781 < 1.0)) {
{
(void)(t_11781 = ({ double t14252 = t_11781; (t14252 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14253 = b_11780; const Value t14255 = get(t14253, NM(0), SITE(9095)); const Value t14256 = add(t14255, Value(0.3)); set(t14253, NM(0), t14256, SITE(9096)); t14256; });
(void)({ const double t14257 = (5.0 * t_11781); set(b_11780, NM(603), Value(t14257), SITE(9097)); t14257; });
}
}
(void)({ const bool t14258 = true; set(b_11780, NM(896), Value(t14258), SITE(9098)); t14258; });
if (truthy(({ const Value t14259 = S37_11778; ({ const Value t14260[] = {Value(0.35)}; invoke(t14259, NM(571), SITE(9099), t14260, uint32_t(1)); }); }))) {
{
(void)({ const Value t14261 = S37_11778; ({ const Value t14262[] = {TX(996), Value((-10.0)), made(SHAPE(185), {add(get(S37_11778, NM(0), SITE(9100)), Value(9.0)), get(G.Z_938, NM(310), SITE(9101))})}; invoke(t14261, NM(870), SITE(9102), t14262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14263 = a2_11779; ({ const Value t14264[] = {TX(907), Value(2.0)}; invoke(t14263, NM(890), SITE(9103), t14264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14265 = a2_11779; ({ const Value t14266[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14265, NM(892), SITE(9104), t14266, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14267 = a2_11779; ({ const Value t14268[] = {TX(663), Value(3.0)}; invoke(t14267, NM(890), SITE(9105), t14268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14269 = a2_11779; ({ const Value t14270[] = {Value(1.0)}; invoke(t14269, NM(892), SITE(9106), t14270, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28982
Value w992(const Call& c) { (void)c;     Value a2_11923 = c[0]; 
return get(a2_11923, NM(896), SITE(9734));
}
// function 30070
static Sleeper g1118(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12227 = c.fn->held_()[0]; const Value f3_12221 = c.fn->held_()[1]; const Value S37_12218 = c.fn->held_()[2];  
(void)({ const Value t17593 = TX(1132); set(b_12227, NM(914), t17593, SITE(11366)); t17593; });
(void)(co_await Each{({ const Value t17594 = b_12227; ({ const Value t17595[] = {({ Value t17598 = get(f3_12221, NM(0), SITE(11367)); add(t17598, ({ const Value t17596 = S37_12218; ({ const Value t17597[] = {Value((-1.8)), Value(1.4)}; invoke(t17596, NM(86), SITE(11368), t17597, uint32_t(2)); }); })); }), get(b_12227, NM(74), SITE(11369)), made(SHAPE(169), {Value(1.8)})}; invoke(t17594, NM(886), SITE(11370), t17595, uint32_t(3)); }); })});
(void)({ const Value t17599 = TX(1133); set(b_12227, NM(914), t17599, SITE(11371)); t17599; });
(void)({ const double t17600 = 1.0; set(b_12227, NM(727), Value(t17600), SITE(11372)); t17600; });
(void)(co_await Each{({ const Value t17601 = S37_12218; ({ const Value t17602[] = {({ const Value t17603 = S37_12218; ({ const Value t17604[] = {Value(2.0), Value(5.0)}; invoke(t17603, NM(86), SITE(11373), t17604, uint32_t(2)); }); })}; invoke(t17601, NM(822), SITE(11374), t17602, uint32_t(1)); }); })});
(void)({ const double t17605 = 0.0; set(b_12227, NM(727), Value(t17605), SITE(11375)); t17605; });
co_return undefined;
}
Value w1118(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1118(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30207
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12248 = c[0]; 
Value b_12249 = ({ const Value t17816 = S37_12248; ({ const Value t17817[] = {TX(911), add(get(S37_12248, NM(0), SITE(11534)), Value(0.8)), get(S37_12248, NM(74), SITE(11535))}; invoke(t17816, NM(895), SITE(11536), t17817, uint32_t(3)); }); }); Value k_12250 = ({ const Value t17818 = S37_12248; ({ const Value t17819[] = {TX(1137), null, made(SHAPE(230), {Value((num(element(get(S37_12248, NM(288), SITE(11537)), 0.0)) - 2.0)), Value((num(get(S37_12248, NM(74), SITE(11538))) - 0.05)), Value(2.0)})}; invoke(t17818, NM(889), SITE(11539), t17819, uint32_t(3)); }); }); Value l_12251 = ({ const Value t17820[] = {S37_12248, TX(665), Value(2.0), TX(32)}; call(G.group2_923, undefined, t17820, uint32_t(4)); });
(void)({ const Value t17821 = S37_12248; ({ const Value t17822[] = {({ const Value t17823 = S37_12248; ({ Arr* t17824 = array(1); spread(t17824, ({ const Value t17825 = l_12251; ({ const Value t17826[] = {Value(function(w1137, "", 2, {S37_12248}, 2))}; invoke(t17825, NM(41), SITE(11540), t17826, uint32_t(1)); }); })); const Value t17824r = invoke(t17823, NM(232), SITE(11541), t17824->a, uint32_t(t17824->n)); keep(t17824); t17824r; }); })}; invoke(t17821, NM(283), SITE(11542), t17822, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = k_12250; ({ const Value t17828[] = {Value((num(get(S37_12248, NM(0), SITE(11543))) - 0.5)), get(S37_12248, NM(74), SITE(11544)), made(SHAPE(169), {Value(1.2)})}; invoke(t17827, NM(886), SITE(11545), t17828, uint32_t(3)); }); })});
(void)({ const Value t17829 = S37_12248; ({ const Value t17830[] = {TX(967), Value((-10.0)), element(l_12251, 0.0)}; invoke(t17829, NM(870), SITE(11546), t17830, uint32_t(3)); }); });
(void)({ const Value t17831 = S37_12248; ({ const Value t17832[] = {({ const Value t17833 = element(l_12251, 0.0); ({ const Value t17834[] = {TX(603), Value(8.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17833, NM(890), SITE(11547), t17834, uint32_t(3)); }); })}; invoke(t17831, NM(283), SITE(11548), t17832, uint32_t(1)); }); });
(void)({ const Value t17835 = S37_12248; ({ const Value t17836[] = {({ const Value t17837 = element(l_12251, 1.0); ({ const Value t17838[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17837, NM(892), SITE(11549), t17838, uint32_t(2)); }); })}; invoke(t17835, NM(283), SITE(11550), t17836, uint32_t(1)); }); });
(void)({ const Value t17839 = S37_12248; ({ const Value t17840[] = {TX(1126), Value((-8.0)), k_12250}; invoke(t17839, NM(870), SITE(11551), t17840, uint32_t(3)); }); });
(void)({ const Value t17841 = S37_12248; ({ const Value t17842[] = {TX(948), Value((-10.0)), b_12249, Value(0.6)}; invoke(t17841, NM(870), SITE(11552), t17842, uint32_t(4)); }); });
(void)({ const double t17843 = 1.0; set(b_12249, NM(913), Value(t17843), SITE(11553)); t17843; });
(void)({ const double t17844 = 1.0; set(k_12250, NM(727), Value(t17844), SITE(11554)); t17844; });
(void)(co_await Each{({ const Value t17845 = S37_12248; ({ const Value t17846[] = {({ const Value t17847 = S37_12248; ({ const Value t17848[] = {Value(9.0), Value(15.0)}; invoke(t17847, NM(86), SITE(11555), t17848, uint32_t(2)); }); })}; invoke(t17845, NM(822), SITE(11556), t17846, uint32_t(1)); }); })});
(void)({ const double t17849 = 0.0; set(k_12250, NM(727), Value(t17849), SITE(11557)); t17849; });
(void)(co_await Each{({ const Value t17850 = S37_12248; ({ const Value t17851[] = {Value(function(w1138, "", 0, {S37_12248}, 2)), Value(5.0)}; invoke(t17850, NM(903), SITE(11558), t17851, uint32_t(2)); }); })});
(void)({ const Value t17852 = S37_12248; ({ const Value t17853[] = {TX(1126), Value((-8.0)), k_12250}; invoke(t17852, NM(870), SITE(11559), t17853, uint32_t(3)); }); });
(void)({ const Value t17854 = S37_12248; ({ const Value t17855[] = {({ const Value t17856 = element(l_12251, 0.0); ({ const Value t17857[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17856, NM(892), SITE(11560), t17857, uint32_t(2)); }); })}; invoke(t17854, NM(283), SITE(11561), t17855, uint32_t(1)); }); });
(void)({ const double t17858 = (-1.0); set(k_12250, NM(85), Value(t17858), SITE(11562)); t17858; });
(void)(co_await Each{({ const Value t17859 = k_12250; ({ const Value t17860[] = {Value((num(element(get(S37_12248, NM(288), SITE(11563)), 0.0)) - 3.0)), get(S37_12248, NM(74), SITE(11564)), made(SHAPE(169), {Value(3.0)})}; invoke(t17859, NM(886), SITE(11565), t17860, uint32_t(3)); }); })});
(void)({ const bool t17861 = true; set(k_12250, NM(896), Value(t17861), SITE(11566)); t17861; });
Value m3_12252 = ({ const Value t17862 = S37_12248; ({ const Value t17863[] = {TX(888), TX(32)}; invoke(t17862, NM(888), SITE(11567), t17863, uint32_t(2)); }); });
(void)({ const Value t17864 = TX(609); set(m3_12252, NM(10), t17864, SITE(11568)); t17864; });
(void)(co_await Each{({ const Value t17865 = m3_12252; ({ const Value t17866[] = {add(get(S37_12248, NM(0), SITE(11569)), Value(1.5)), get(S37_12248, NM(74), SITE(11570))}; invoke(t17865, NM(886), SITE(11571), t17866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17867 = m3_12252; ({ const Value t17868[] = {TX(907), Value(2.0)}; invoke(t17867, NM(890), SITE(11572), t17868, uint32_t(2)); }); })});
(void)({ const double t17869 = 0.0; set(b_12249, NM(913), Value(t17869), SITE(11573)); t17869; });
(void)(co_await Each{({ const Value t17870 = m3_12252; ({ const Value t17871[] = {TX(610), Value(5.0)}; invoke(t17870, NM(890), SITE(11574), t17871, uint32_t(2)); }); })});
(void)({ const bool t17872 = true; set(b_12249, NM(896), Value(t17872), SITE(11575)); t17872; });
(void)(co_await Each{({ const Value t17873 = m3_12252; ({ const Value t17874[] = {Value(1.0)}; invoke(t17873, NM(892), SITE(11576), t17874, uint32_t(1)); }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30748
Value w1203(const Call& c) { (void)c;   const Value S37_12412 = c.fn->held_()[0];  Value a2_12417 = c[0]; 
return ({ const Value t18878 = a2_12417; ({ const Value t18879[] = {get(a2_12417, NM(479), SITE(12203)), get(S37_12412, NM(74), SITE(12204))}; invoke(t18878, NM(886), SITE(12205), t18879, uint32_t(2)); }); });
}
// function 30770
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12431 = c[0]; 
Value a2_12432 = ({ const Value t18932 = S37_12431; ({ const Value t18933[] = {TX(699), TX(35)}; invoke(t18932, NM(888), SITE(12235), t18933, uint32_t(2)); }); }); Value b_12433 = ({ const Value t18934 = S37_12431; ({ const Value t18935[] = {({ const Value t18936 = S37_12431; ({ const Value t18937[] = {TX(699), TX(653)}; invoke(t18936, NM(887), SITE(12236), t18937, uint32_t(2)); }); }), TX(32)}; invoke(t18934, NM(888), SITE(12237), t18935, uint32_t(2)); }); }); Value d_12434 = (truthy(({ const Value t18941 = S37_12431; ({ const Value t18942[] = {Value(0.5)}; invoke(t18941, NM(571), SITE(12239), t18942, uint32_t(1)); }); })) ? ({ const Value t18938 = S37_12431; ({ const Value t18939[] = {({ const Value t18940[] = {S37_12431}; call(G.breed_941, undefined, t18940, uint32_t(1)); }), a2_12432}; invoke(t18938, NM(889), SITE(12238), t18939, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t18943 = S37_12431; ({ const Value t18944[] = {({ const Value t18945 = a2_12432; ({ const Value t18946[] = {Value((num(get(S37_12431, NM(0), SITE(12240))) - 3.4)), get(S37_12431, NM(74), SITE(12241))}; invoke(t18945, NM(886), SITE(12242), t18946, uint32_t(2)); }); }), ({ const Value t18947 = b_12433; ({ const Value t18948[] = {add(get(S37_12431, NM(0), SITE(12243)), Value(3.4)), get(S37_12431, NM(74), SITE(12244))}; invoke(t18947, NM(886), SITE(12245), t18948, uint32_t(2)); }); })}; invoke(t18943, NM(232), SITE(12246), t18944, uint32_t(2)); }); })});
(void)({ const double t18949 = 1.0; set(a2_12432, NM(85), Value(t18949), SITE(12247)); t18949; });
(void)({ const double t18950 = (-1.0); set(b_12433, NM(85), Value(t18950), SITE(12248)); t18950; });
Value f3_12435 = ({ const Value t18951 = S37_12431; ({ const Value t18952[] = {TX(1202), add(get(a2_12432, NM(0), SITE(12249)), Value(0.4)), Value((num(get(S37_12431, NM(74), SITE(12250))) - 0.05)), made(SHAPE(235), {Value(1.1)})}; invoke(t18951, NM(895), SITE(12251), t18952, uint32_t(4)); }); });
if (truthy(d_12434)) {
(void)({ const bool t18953 = true; set(d_12434, NM(891), Value(t18953), SITE(12252)); t18953; });
}
{ double i_12436 = 0.0;
for (; ({ double t18957 = i_12436; less(Value(t18957), ({ const Value t18955 = S37_12431; ({ const Value t18956[] = {Value(5.0), Value(7.0)}; invoke(t18955, NM(887), SITE(12253), t18956, uint32_t(2)); }); }), 0); }); (i_12436 = (i_12436 + 1.0))) {
{
const Value t18958 = listOf((truthy(double(i32(i_12436) & i32(1.0))) ? listed({b_12433, a2_12432}) : listed({a2_12432, b_12433}))); Value p_12437 = element(t18958, 0.0); Value q2_12438 = element(t18958, 1.0); Value from3_12439 = ({ Value t18959 = get(p_12437, NM(0), SITE(12254)); add(t18959, Value((num(get(p_12437, NM(85), SITE(12255))) * 0.4))); }); Value to_12440 = ({ Value t18960 = get(q2_12438, NM(0), SITE(12256)); add(t18960, Value((num(get(q2_12438, NM(85), SITE(12257))) * 0.4))); });
(void)({ const Value t18961 = S37_12431; ({ const Value t18962[] = {({ const Value t18963 = p_12437; ({ const Value t18964[] = {TX(916), Value(1.3)}; invoke(t18963, NM(890), SITE(12258), t18964, uint32_t(2)); }); })}; invoke(t18961, NM(283), SITE(12259), t18962, uint32_t(1)); }); });
(void)({ const Value t18965 = TX(1013); set(q2_12438, NM(84), t18965, SITE(12260)); t18965; });
(void)(co_await Each{({ const Value t18966 = S37_12431; ({ const Value t18967[] = {Value(1.0)}; invoke(t18966, NM(822), SITE(12261), t18967, uint32_t(1)); }); })});
double u_12441 = 0.0;
while ((u_12441 < 1.0)) {
{
(void)(u_12441 = Jmin(1.0, ({ double t18968 = u_12441; (t18968 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t18970 = add(from3_12439, Value(({ double t18969 = (num(to_12440) - num(from3_12439)); (t18969 * u_12441); }))); set(f3_12435, NM(0), t18970, SITE(12262)); t18970; });
(void)({ const double t18972 = (1.1 + (({ double t18971 = (1.5 * u_12441); (t18971 * (1.0 - u_12441)); }) * 2.0)); set(f3_12435, NM(603), Value(t18972), SITE(12263)); t18972; });
}
}
(void)({ const Value t18973 = TX(48); set(q2_12438, NM(84), t18973, SITE(12264)); t18973; });
if (truthy(d_12434)) {
{
(void)({ const Value t18974 = S37_12431; ({ const Value t18975[] = {({ const Value t18976 = d_12434; ({ const Value t18977[] = {Value((num(to_12440) - (num(get(q2_12438, NM(85), SITE(12265))) * (-0.6)))), Value((num(get(S37_12431, NM(74), SITE(12266))) - 0.1)), made(SHAPE(169), {Value(4.0)})}; invoke(t18976, NM(886), SITE(12267), t18977, uint32_t(3)); }); })}; invoke(t18974, NM(283), SITE(12268), t18975, uint32_t(1)); }); });
if (truthy(({ const Value t18978 = S37_12431; ({ const Value t18979[] = {Value(0.6)}; invoke(t18978, NM(571), SITE(12269), t18979, uint32_t(1)); }); }))) {
(void)({ const Value t18980[] = {S37_12431, d_12434, Value((-18.0))}; call(G.bark_942, undefined, t18980, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t18981 = S37_12431; ({ const Value t18982[] = {Value(0.6)}; invoke(t18981, NM(822), SITE(12270), t18982, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18983 = true; set(f3_12435, NM(896), Value(t18983), SITE(12271)); t18983; });
if (truthy(d_12434)) {
(void)({ const bool t18984 = false; set(d_12434, NM(891), Value(t18984), SITE(12272)); t18984; });
}
(void)(co_await Each{({ const Value t18985 = S37_12431; ({ const Value t18986[] = {({ const Value t18987 = a2_12432; ({ const Value t18988[] = {Value((-1.0))}; invoke(t18987, NM(892), SITE(12273), t18988, uint32_t(1)); }); }), ({ const Value t18989 = b_12433; ({ const Value t18990[] = {Value(1.0)}; invoke(t18989, NM(892), SITE(12274), t18990, uint32_t(1)); }); })}; invoke(t18985, NM(232), SITE(12275), t18986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31347
Value w1264(const Call& c) { (void)c;   const Value l_12624 = c.fn->held_()[0]; const Value S37_12623 = c.fn->held_()[1];  Value a2_12625 = c[0]; Value i_12626 = c[1]; 
return ({ const Value t20137 = Value(function(w1265, "", 0, {a2_12625, i_12626, l_12624, S37_12623}, 0)); call(t20137, undefined, nullptr, uint32_t(0)); });
}
// function 31416
Value w1276(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12647 = c[0]; 
return ({ const Value t20352 = a2_12647; ({ const Value t20353[] = {Value(0.0), G.slow_932}; invoke(t20352, NM(892), SITE(13154), t20353, uint32_t(2)); }); });
}
// function 37345
Value w1456(const Call& c) { (void)c;     Value p_13442 = c[0]; 
return element(p_13442, 1.0);
}
// trace2 40697
Value f1495(Value p_13879, Value str_13880, Value ax2_13881, Value voids_13882) { Globals& G = *now_; 
for (Walk t24266(({ const Value t24267 = str_13880; ({ const Value t24268[] = {TX(1371)}; invoke(t24267, NM(45), SITE(15932), t24268, uint32_t(1)); }); })); t24266.next();) { Value part_13883 = t24266.now();
{
Value w_13884 = ({ const Value t24270 = ({ const Value t24269 = part_13883; invoke(t24269, NM(1025), SITE(15933), nullptr, uint32_t(0)); }); ({ const Value t24271[] = {regex(TX(1372), "")}; invoke(t24270, NM(45), SITE(15934), t24271, uint32_t(1)); }); });
if (!truthy(element(w_13884, 0.0))) {
continue;
}
if (equal(element(w_13884, 0.0), TX(1373))) {
{
{ double i_13891 = 1.0;
for (; ({ double t24273 = i_13891; less(Value(t24273), lengthOf(w_13884, SITE(15935)), 0); }); (i_13891 = (i_13891 + 1.0))) {
{
if (equal(element(w_13884, i_13891), TX(1373))) {
continue;
}
const Value t24275 = listOf(({ const Value t24274[] = {element(w_13884, i_13891)}; call(G.num3_1100, undefined, t24274, uint32_t(1)); })); Value x_13892 = element(t24275, 0.0); Value y_13893 = element(t24275, 1.0); Value r_13894 = element(t24275, 2.0);
(void)({ const Value t24276 = p_13879; ({ const Value t24277[] = {add(x_13892, r_13894), y_13893}; invoke(t24276, NM(139), SITE(15936), t24277, uint32_t(2)); }); });
(void)({ const Value t24278 = p_13879; ({ const Value t24279[] = {x_13892, y_13893, r_13894, Value(0.0), Value(G.TAU21_1091)}; invoke(t24278, NM(146), SITE(15937), t24279, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_13884, 0.0), TX(1374))) {
{
{ double i_13895 = 1.0;
for (; ({ double t24281 = i_13895; less(Value(t24281), lengthOf(w_13884, SITE(15938)), 0); }); (i_13895 = (i_13895 + 1.0))) {
{
const Value t24283 = listOf(({ const Value t24282[] = {element(w_13884, i_13895)}; call(G.num3_1100, undefined, t24282, uint32_t(1)); })); Value x_13896 = element(t24283, 0.0); Value y_13897 = element(t24283, 1.0); Value W6_13898 = element(t24283, 2.0); Value H5_13899 = element(t24283, 3.0); Value t24284 = element(t24283, 4.0); if (t24284.undef()) t24284 = Value(0.0); Value R3_13900 = t24284; Value t24285 = element(t24283, 5.0); if (t24285.undef()) t24285 = Value(0.0); Value deg_13901 = t24285; double a2_13902 = ((num(deg_13901) * G.TAU21_1091) / 360.0); double c2_13903 = std::cos(a2_13902); double d_13904 = std::sin(a2_13902); double q2_13905 = ({ double t24286 = (num(W6_13898) / 2.0); Jmin(Jmin(num(R3_13900), t24286), (num(H5_13899) / 2.0)); });
for (Walk t24287(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24287.next();) { const Value t24288 = listOf(t24287.now()); Value k_13909 = element(t24288, 0.0); Value sx_13910 = element(t24288, 1.0); Value sy_13911 = element(t24288, 2.0);
{
double u_13912 = (num(sx_13910) * ((num(W6_13898) / 2.0) - q2_13905)); double v_13913 = (num(sy_13911) * ((num(H5_13899) / 2.0) - q2_13905)); const Value t24289 = listOf(f1496(u_13912, v_13913, x_13896, c2_13903, d_13904, y_13897)); Value X_13914 = element(t24289, 0.0); Value Y_13915 = element(t24289, 1.0); double b_13916 = (a2_13902 + (({ double t24290 = (num(k_13909) - 1.0); (t24290 * G.TAU21_1091); }) / 4.0));
if (!truthy(k_13909)) {
(void)({ const Value t24291 = p_13879; ({ const Value t24292[] = {add(X_13914, Value((q2_13905 * std::cos(b_13916)))), add(Y_13915, Value((q2_13905 * std::sin(b_13916))))}; invoke(t24291, NM(139), SITE(15939), t24292, uint32_t(2)); }); });
}
if (truthy(q2_13905)) {
(void)({ const Value t24293 = p_13879; ({ const Value t24294[] = {X_13914, Y_13915, Value(q2_13905), Value(b_13916), Value((b_13916 + (G.TAU21_1091 / 4.0)))}; invoke(t24293, NM(146), SITE(15940), t24294, uint32_t(5)); }); });
} else {
(void)({ const Value t24295 = p_13879; ({ const Value t24296[] = {X_13914, Y_13915}; invoke(t24295, NM(138), SITE(15941), t24296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24297 = p_13879; invoke(t24297, NM(137), SITE(15942), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_13885 = Value(array()); Box* open10_13886 = box(Value(false));
bool close3_13887 = equal(element(w_13884, (num(lengthOf(w_13884, SITE(15943))) - 1.0)), TX(1375));
if (close3_13887) {
(void)({ const Value t24298 = w_13884; invoke(t24298, NM(178), SITE(15944), nullptr, uint32_t(0)); });
}
Value items_13888 = ({ const Value t24299 = w_13884; ({ const Value t24300[] = {Value(function(w1497, "", 1, {ax2_13881}, 2))}; invoke(t24299, NM(41), SITE(15945), t24300, uint32_t(1)); }); });
(void)({ const Value t24301 = items_13888; ({ const Value t24302[] = {Value(function(w1498, "", 2, {items_13888}, 2))}; invoke(t24301, NM(12), SITE(15946), t24302, uint32_t(1)); }); });
Value go4_13889 = Value(function(w1499, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_13886), 0), p_13879}, 2));

if (!truthy(({ const Value t24303 = items_13888; ({ const Value t24304[] = {Value(function(w1504, "", 1, {}, 2))}; invoke(t24303, NM(8), SITE(15947), t24304, uint32_t(1)); }); }))) {
{
(void)f1500(items_13888, Value(close3_13887), go4_13889, p_13879);
if (close3_13887) {
(void)({ const Value t24305 = p_13879; invoke(t24305, NM(137), SITE(15948), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24306(items_13888); t24306.next();) { Value t_13970 = t24306.now();
if (truthy(get(t_13970, NM(994), SITE(15949)))) {
{
double s2_13971 = std::sqrt(({ double t24309 = ({ Value t24307 = get(t_13970, NM(65), SITE(15950)); (num(t24307) * num(get(t_13970, NM(65), SITE(15951)))); }); (t24309 - Jpow(({ Value t24308 = get(t_13970, NM(100), SITE(15952)); (num(t24308) - num(get(t_13970, NM(1026), SITE(15953)))); }), 2.0)); })); double e_13972 = std::sqrt(({ double t24312 = ({ Value t24310 = get(t_13970, NM(65), SITE(15954)); (num(t24310) * num(get(t_13970, NM(65), SITE(15955)))); }); (t24312 - Jpow(({ Value t24311 = get(t_13970, NM(169), SITE(15956)); (num(t24311) - num(get(t_13970, NM(1026), SITE(15957)))); }), 2.0)); })); double a0_13973 = std::atan2(({ Value t24313 = get(t_13970, NM(100), SITE(15958)); (num(t24313) - num(get(t_13970, NM(1026), SITE(15959)))); }), s2_13971); double a1_13974 = ({ double t24316 = std::atan2(({ Value t24314 = get(t_13970, NM(169), SITE(15960)); (num(t24314) - num(get(t_13970, NM(1026), SITE(15961)))); }), (-e_13972)); (t24316 + (({ Value t24315 = get(t_13970, NM(169), SITE(15962)); less(t24315, get(t_13970, NM(1026), SITE(15963)), 0); }) ? G.TAU21_1091 : 0.0)); });
(void)({ const Value t24317 = run9_13885; ({ const Value t24318[] = {made(SHAPE(284), {add(get(t_13970, NM(1027), SITE(15964)), Value(s2_13971)), get(t_13970, NM(100), SITE(15965)), Value(1.0)})}; invoke(t24317, NM(5), SITE(15966), t24318, uint32_t(1)); }); });
(void)f1500(run9_13885, undefined, go4_13889, p_13879);
(void)({ const Value t24319 = p_13879; ({ const Value t24320[] = {get(t_13970, NM(1027), SITE(15967)), get(t_13970, NM(1026), SITE(15968)), get(t_13970, NM(65), SITE(15969)), Value(a0_13973), Value(a1_13974), Value(false)}; invoke(t24319, NM(146), SITE(15970), t24320, uint32_t(6)); }); });
(void)(run9_13885 = listed({made(SHAPE(284), {Value((num(get(t_13970, NM(1027), SITE(15971))) - e_13972)), get(t_13970, NM(169), SITE(15972)), Value(1.0)})}));
if (truthy(voids_13882)) {
{
Value j_13975 = ({ const Value t24321 = items_13888; ({ const Value t24322[] = {t_13970}; invoke(t24321, NM(328), SITE(15973), t24322, uint32_t(1)); }); }); Value f3_13976 = ({ const Value t24324 = element(items_13888, (num(j_13975) - 1.0)); truthy(t24324) ? t24324 : ({ const bool t24323 = close3_13887; !t24323 ? Value(t24323) : element(items_13888, (num(lengthOf(items_13888, SITE(15974))) - 1.0)); }); }); Value g_13977 = ({ const Value t24326 = element(items_13888, add(j_13975, Value(1.0))); truthy(t24326) ? t24326 : ({ const bool t24325 = close3_13887; !t24325 ? Value(t24325) : element(items_13888, 0.0); }); });
if (truthy(f1505(f3_13976, add(get(t_13970, NM(1027), SITE(15975)), Value(s2_13971))))) {
{
(void)({ const Value t24327 = voids_13882; ({ const Value t24328[] = {get(f3_13976, NM(0), SITE(15976)), get(f3_13976, NM(33), SITE(15977))}; invoke(t24327, NM(139), SITE(15978), t24328, uint32_t(2)); }); });
(void)({ const Value t24329 = voids_13882; ({ const Value t24330[] = {add(get(t_13970, NM(1027), SITE(15979)), Value(s2_13971)), get(t_13970, NM(100), SITE(15980))}; invoke(t24329, NM(138), SITE(15981), t24330, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24331 = voids_13882; ({ const Value t24332[] = {add(get(t_13970, NM(1027), SITE(15982)), Value(s2_13971)), get(t_13970, NM(100), SITE(15983))}; invoke(t24331, NM(139), SITE(15984), t24332, uint32_t(2)); }); });
}
(void)({ const Value t24333 = voids_13882; ({ const Value t24334[] = {get(t_13970, NM(1027), SITE(15985)), get(t_13970, NM(1026), SITE(15986)), get(t_13970, NM(65), SITE(15987)), Value(a0_13973), Value(a1_13974), Value(false)}; invoke(t24333, NM(146), SITE(15988), t24334, uint32_t(6)); }); });
if (truthy(f1505(g_13977, Value((num(get(t_13970, NM(1027), SITE(15989))) - e_13972))))) {
(void)({ const Value t24335 = voids_13882; ({ const Value t24336[] = {get(g_13977, NM(0), SITE(15990)), get(g_13977, NM(33), SITE(15991))}; invoke(t24335, NM(138), SITE(15992), t24336, uint32_t(2)); }); });
}
(void)({ const Value t24337 = voids_13882; invoke(t24337, NM(137), SITE(15993), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24338 = run9_13885; ({ const Value t24339[] = {t_13970}; invoke(t24338, NM(5), SITE(15994), t24339, uint32_t(1)); }); });
}
}
(void)f1500(run9_13885, undefined, go4_13889, p_13879);
if (close3_13887) {
(void)({ const Value t24340 = p_13879; invoke(t24340, NM(137), SITE(15995), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// rag 42139
double f1608(double m3_14610) { 
double z_14611 = (std::sin(((m3_14610 * 127.1) + 3.7)) * 43758.5);
return (z_14611 - std::floor(z_14611));
}
// in1 43943
double f1734(Value q2_15420) { Globals& G = *now_; 
return (({ double t27751 = G.OURS_33; (t27751 + ({ double t27750 = G.LANE_32; (t27750 * (num(get(q2_15420, NM(86), SITE(18369))) - 0.5)); })); }) - 0.15);
}
// animal 52217
Value f1996(Value k2_18383, Value X_18384, Value z_18385, Value o_18386, Box* note2_17216, Box* c2_17118, Box* PX_17150, Value box10_17119, Box* right_17149, Box* f3_17139, Box* dz_17131, Box* PY_17151, Value world_17120, Box* land_17136, Box* tone3_17211, Box* L2_17171, Box* airy2_17209, Box* time_17133, Box* line8_17207, Box* WX_17172, Box* here3_17142, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* white2_17165, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
if (truthy(note2_17216->v)) {
return ({ ({ const Value t34802 = note2_17216->v; ({ const Value t34803[] = {listed({k2_18383, X_18384, z_18385, o_18386, get(c2_17118->v, NM(151), SITE(22429))})}; invoke(t34802, NM(5), SITE(22430), t34803, uint32_t(1)); }); }); undefined; });
}
Value x_18387 = f2094(X_18384, z_18385, carX_17145, s2_17141, f3_17139, dz_17131);
if ((less(x_18387, Value((num(get(box10_17119, NM(0), SITE(22431))) - 40.0)), 0) || less(x_18387, add(right_17149->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18388 = (num(f3_17139->v) / num(add(z_18385, dz_17131->v))); Value y_18389 = ({ const Value t34809 = get(o_18386, NM(33), SITE(22432)); !t34809.none() ? t34809 : Value(({ double t34808 = f2095((less(z_18385, Value(52.0), 0) ? ({ const Value t34804 = world_17120; ({ const Value t34805[] = {X_18384}; invoke(t34804, NM(338), SITE(22433), t34805, uint32_t(1)); }); }) : ({ const Value t34806 = land_17136->v; ({ const Value t34807[] = {X_18384, z_18385}; invoke(t34806, NM(6), SITE(22434), t34807, uint32_t(2)); }); })), z_18385, yh_17147, H0_17144, f3_17139, dz_17131); (t34808 + (less(z_18385, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim6_18390 = Value(function(w1997, "dim6", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18385, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); double far6_18391 = f2112(z_18385, st4_17121, here3_17142); Value B12_18392 = ({ const Value t34813 = ({ Value t34811; t34811 = ({ const Value t34812 = get(get(world_17120, NM(62), SITE(22435)), NM(985), SITE(22436)); if (t34812.none()) goto L34810; element(t34812, k2_18383); }); L34810: t34811; }); truthy(t34813) ? t34813 : element(G.BEASTS_772, k2_18383); });
if (less(get(L2_17171->v, NM(222), SITE(22437)), Value(0.05), 1)) {
{
(void)({ Value t34816 = c2_17118->v; ({ const Value t34815 = ({ const Value t34814[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17171->v, NM(222), SITE(22438)))))}; call(G.css_1312, undefined, t34814, uint32_t(2)); }); set(t34816, NM(49), t34815, SITE(22439)); t34815; }); });
(void)({ const Value t34817 = c2_17118->v; invoke(t34817, NM(132), SITE(22440), nullptr, uint32_t(0)); });
(void)({ const Value t34818 = c2_17118->v; ({ const Value t34819[] = {x_18387, y_18389, Value((({ Value t34822 = ({ const Value t34820 = get(B12_18392, NM(263), SITE(22441)); truthy(t34820) ? t34820 : Value((less(get(B12_18392, NM(401), SITE(22442)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t34822) * num(({ const Value t34821 = get(o_18386, NM(107), SITE(22443)); truthy(t34821) ? t34821 : Value(1.0); }))); }) * m3_18388)), Value(Jmax(0.9, (0.09 * m3_18388))), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34818, NM(133), SITE(22444), t34819, uint32_t(7)); }); });
(void)({ const Value t34823 = c2_17118->v; invoke(t34823, NM(134), SITE(22445), nullptr, uint32_t(0)); });
}
}
Value g_18393 = (less(z_18385, Value(52.0), 0) ? Value(0.0) : ({ const Value t34824[] = {Value((({ Value t34829 = ({ const Value t34825 = land_17136->v; ({ const Value t34826[] = {add(X_18384, Value(1.5)), z_18385}; invoke(t34825, NM(6), SITE(22446), t34826, uint32_t(2)); }); }); (num(t34829) - num(({ const Value t34827 = land_17136->v; ({ const Value t34828[] = {Value((num(X_18384) - 1.5)), z_18385}; invoke(t34827, NM(6), SITE(22447), t34828, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t34824, uint32_t(3)); }));
if (truthy(get(B12_18392, NM(271), SITE(22448)))) {
return ({ const Value t34830 = B12_18392; ({ const Value t34831[] = {c2_17118->v, x_18387, y_18389, Value(m3_18388), ({ Obj* t34832 = object(6); copyInto(t34832, o_18386); t34832->put(NM(94), time_17133->v); t34832->put(NM(143), Value((std::atan(num(g_18393)) * 0.5))); t34832->put(NM(248), Value(function(w1998, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18385, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2))); t34832->put(NM(195), ({ const Value t34833[] = {line8_17207->v, Value(((0.6 - (0.1 * num(get(L2_17171->v, NM(223), SITE(22449))))) * (1.0 - far6_18391)))}; call(G.css_1312, undefined, t34833, uint32_t(2)); })); t34832->put(NM(32), Value(0.75)); Value{t34832}; })}; invoke(t34830, NM(271), SITE(22450), t34831, uint32_t(5)); }); });
}
(void)({ Value t34842 = c2_17118->v; f673(t34842, k2_18383, x_18387, y_18389, Value(m3_18388), ({ Obj* t34834 = object(13); copyInto(t34834, o_18386); t34834->put(NM(94), time_17133->v); t34834->put(NM(255), (({ Value t34835 = get(o_18386, NM(1), SITE(22451)); !equal(t34835, ({ 0.0; undefined; })); }) ? dim6_18390 : ({ 0.0; undefined; }))); t34834->put(NM(229), dim6_18390); t34834->put(NM(143), Value((std::atan(num(g_18393)) * 0.8))); t34834->put(NM(134), f1997(get(o_18386, NM(199), SITE(22452)), undefined, tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34834->put(NM(281), f1997(get(o_18386, NM(199), SITE(22453)), Value(0.35), tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34834->put(NM(723), ({ const Value t34836 = get(o_18386, NM(723), SITE(22454)); !truthy(t34836) ? t34836 : f1997(get(o_18386, NM(723), SITE(22455)), undefined, tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); })); t34834->put(NM(515), ({ const Value t34837 = get(o_18386, NM(515), SITE(22456)); !truthy(t34837) ? t34837 : f1997(get(o_18386, NM(515), SITE(22457)), undefined, tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); })); t34834->put(NM(751), ({ const Value t34838 = get(o_18386, NM(751), SITE(22458)); !truthy(t34838) ? t34838 : f1997(TX(1324), undefined, tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); })); t34834->put(NM(753), f1997(({ const Value t34839 = get(o_18386, NM(753), SITE(22459)); truthy(t34839) ? t34839 : TX(455); }), undefined, tone3_17211, z_18385, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); t34834->put(NM(195), ({ const Value t34840[] = {({ const Value t34841[] = {line8_17207->v, f1999(get(o_18386, NM(199), SITE(22460)), L2_17171), Value(0.35)}; call(G.mixc_1313, undefined, t34841, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17171->v, NM(223), SITE(22461))))) * (1.0 - far6_18391)))}; call(G.css_1312, undefined, t34840, uint32_t(2)); })); t34834->put(NM(32), Value(0.75)); Value{t34834}; })); });
if (truthy(({ const Value t34843 = WX_17172->v; !truthy(t34843) ? t34843 : Value(less(get(here3_17142->v, NM(70), SITE(22462)), Value(3.0), 0)); }))) {
(void)({ const Value t34844 = WX_17172->v; ({ const Value t34845[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), x_18387, y_18389, Value(m3_18388), ({ const Value t34846 = get(o_18386, NM(85), SITE(22463)); truthy(t34846) ? t34846 : Value(1.0); }), X_18384, B12_18392}; invoke(t34844, NM(762), SITE(22464), t34845, uint32_t(7)); }); });
}
return undefined;
}
Value w1996(const Call& c) { (void)c; Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17119 = c.fn->held_()[3]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17120 = c.fn->held_()[8]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17121 = c.fn->held_()[21]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1996(c[0], c[1], c[2], c[3], note2_17216, c2_17118, PX_17150, box10_17119, right_17149, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, airy2_17209, time_17133, line8_17207, WX_17172, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// function 53169
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18857 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18856 = c.fn->held_()[3]; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17121 = c.fn->held_()[6]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18879 = c[0]; 
return ({ const Value t36221[] = {f2070(h5_18879, tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142)}; call(G.css_1312, undefined, t36221, uint32_t(1)); });
}
// beamOf 49897
Value f2105(Value o_19114, Box* L2_17171, Value world_17120, Box* need3_17179) { Globals& G = *now_; 
return (f2104(o_19114) ? Value(0.0) : ({ const Value t36704[] = {L2_17171->v, ({ const Value t36705[] = {get(world_17120, NM(72), SITE(23521)), Value(991.0), Value(double(i32(num(get(o_19114, NM(1), SITE(23522)))) | i32(0.0)))}; call(G.hash_29, undefined, t36705, uint32_t(3)); }), need3_17179->v}; call(G.driver2_1352, undefined, t36704, uint32_t(3)); }));
}
// function 50399
Value w2141(const Call& c) { (void)c;   Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19259 = c[0]; 
return Value(((equal(get(i_19259, NM(9), SITE(23653)), TX(42)) && less(Value((num(get(i_19259, NM(81), SITE(23654))) - 260.0)), X12_17247->v, 0)) && less(add(get(i_19259, NM(82), SITE(23655)), Value(260.0)), X02_17246->v, 1)));
}
// land_2 52384
bool f2173(double i_19387, Value P14_17249, Value V3_17250) { 
return ((({ Value t37037 = element(P14_17249, i_19387); (num(t37037) - num(element(V3_17250, i_19387))); }) > (-0.3)) || less(element(V3_17250, i_19387), Value(1.0), 2));
}
// h4 55339
Value f2243(double n3_19797, Value sd_19763, Box* g_19782) { Globals& G = *now_; 
return ({ const Value t37823[] = {sd_19763, Value((1740.0 + n3_19797)), g_19782->v}; call(G.hash_29, undefined, t37823, uint32_t(3)); });
}
// at11 58533
Value f2317(double e_20314, double j_20315, Value z_20316, Value sd_20307, Value zs_20308) { Globals& G = *now_; 
double G14_20317 = (5.6 + (num(z_20316) * 0.034));
return listed({Value((((j_20315 + (0.5 * double(i32(e_20314) & i32(1.0)))) + (0.5 * (num(({ const Value t38911[] = {sd_20307, Value(1790.0), Value(e_20314), Value(j_20315)}; call(G.hash_29, undefined, t38911, uint32_t(4)); })) - 0.5))) * G14_20317)), add(z_20316, Value(({ double t38913 = ((num(element(zs_20308, Jmin(13.0, (e_20314 + 1.0)))) - num(z_20316)) * 0.4); (t38913 * (num(({ const Value t38912[] = {sd_20307, Value(1791.0), Value(e_20314), Value(j_20315)}; call(G.hash_29, undefined, t38912, uint32_t(4)); })) - 0.5)); })))});
}
// hotel 58819
Value f2343(Value K_20545, Value P14_20546, Value W6_20547, Value H5_20548, Value k_20549, double s2_20550, Value name_20551) { Globals& G = *now_; if (missing(name_20551)) name_20551 = TX(26); 
Value q2_20553 = ({ Value t39248 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t39248, double(i32((num(f2344(1.0, s2_20550)) * 7.0)) | i32(0.0))); }); Value q22_20554 = ({ const Value t39249 = q2_20553; ({ const Value t39250[] = {Value(function(w2345, "", 1, {}, 2))}; invoke(t39249, NM(41), SITE(25202), t39250, uint32_t(1)); }); }); double C3_20555 = Jmod(s2_20550, 17.0); double low9_20556 = (-30.0);
if (equal(k_20549, Value(0.0))) {
{
(void)({ const Value t39251 = P14_20546; ({ const Value t39252[] = {listed({listed({Value(0.0), Value(low9_20556)}), listed({Value(0.0), Value((num(H5_20548) * 0.94))}), listed({Value((num(W6_20547) * 0.5)), H5_20548}), listed({W6_20547, Value((num(H5_20548) * 0.94))}), listed({W6_20547, Value(low9_20556)})}), q2_20553}; invoke(t39251, NM(203), SITE(25203), t39252, uint32_t(2)); }); });
(void)({ const Value t39253 = P14_20546; ({ const Value t39254[] = {listed({listed({Value((num(W6_20547) * 0.5)), H5_20548}), listed({W6_20547, Value((num(H5_20548) * 0.94))}), listed({W6_20547, Value(low9_20556)}), listed({Value((num(W6_20547) * 0.5)), Value(low9_20556)})}), Value(0.16)}; invoke(t39253, NM(210), SITE(25204), t39254, uint32_t(2)); }); });
(void)({ const Value t39255[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.93))}; call(G.floors_1654, undefined, t39255, uint32_t(6)); });
(void)({ const Value t39256[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.9)), Value(s2_20550)}; call(G.rooms_1655, undefined, t39256, uint32_t(7)); });
(void)({ const Value t39257[] = {K_20545, P14_20546, listed({listed({listed({Value(0.0), Value((num(H5_20548) * 0.94))}), listed({Value((num(W6_20547) * 0.5)), H5_20548}), listed({W6_20547, Value((num(H5_20548) * 0.94))})})}), Value(C3_20555)}; call(G.lightLine_1653, undefined, t39257, uint32_t(4)); });
if (truthy(name_20551)) {
(void)({ const Value t39258 = P14_20546; ({ const Value t39259[] = {name_20551, Value((num(W6_20547) * 0.5)), Value((num(H5_20548) * 0.86)), Value((num(W6_20547) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_20545, NM(190), SITE(25205)), NM(179), SITE(25206))))))}; invoke(t39258, NM(60), SITE(25207), t39259, uint32_t(7)); }); });
}
}
} else {
if (equal(k_20549, Value(1.0))) {
{
double n3_20562 = 3.0;
{ double e_20563 = 0.0;
for (; (e_20563 < n3_20562); (e_20563 = (e_20563 + 1.0))) {
{
double a2_20564 = ((num(W6_20547) * e_20563) / n3_20562); double h4_20565 = (num(H5_20548) * (0.8 + (0.1 * e_20563)));
(void)({ const Value t39261 = P14_20546; ({ const Value t39262[] = {Value(a2_20564), Value(low9_20556), Value(((num(W6_20547) / n3_20562) + 0.4)), Value((h4_20565 - low9_20556)), (truthy(double(i32(e_20563) & i32(1.0))) ? q22_20554 : q2_20553)}; invoke(t39261, NM(204), SITE(25208), t39262, uint32_t(5)); }); });
(void)({ const Value t39263[] = {K_20545, P14_20546, Value(a2_20564), Value(0.0), Value((num(W6_20547) / n3_20562)), Value(h4_20565)}; call(G.floors_1654, undefined, t39263, uint32_t(6)); });
(void)({ const Value t39264[] = {K_20545, P14_20546, Value(a2_20564), Value(0.0), Value((num(W6_20547) / n3_20562)), Value((h4_20565 - 4.0)), Value((s2_20550 + e_20563))}; call(G.rooms_1655, undefined, t39264, uint32_t(7)); });
(void)({ const Value t39265[] = {K_20545, P14_20546, listed({listed({listed({Value(a2_20564), Value(h4_20565)}), listed({Value((a2_20564 + (num(W6_20547) / n3_20562))), Value(h4_20565)})})}), Value(double(i32((s2_20550 + e_20563)) & i32(15.0)))}; call(G.lightLine_1653, undefined, t39265, uint32_t(4)); });
}
} }
(void)({ const Value t39266 = P14_20546; ({ const Value t39267[] = {Value((num(W6_20547) * 0.92)), Value(0.0), Value((num(W6_20547) * 0.08)), H5_20548, Value(0.2)}; invoke(t39266, NM(211), SITE(25209), t39267, uint32_t(5)); }); });
}
} else {
if (equal(k_20549, Value(2.0))) {
{
Value g_20566 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_20567 = listed({listed({Value(0.0), Value(low9_20556)}), listed({Value(0.0), Value((num(H5_20548) * 0.9))})});
{ double e_20568 = 0.0;
for (; (e_20568 <= 10.0); (e_20568 = (e_20568 + 1.0))) {
(void)({ const Value t39269 = l_20567; ({ const Value t39270[] = {listed({Value(((num(W6_20547) * e_20568) / 10.0)), Value((num(H5_20548) * (0.9 + (0.1 * std::sin(((M_PI * e_20568) / 10.0))))))})}; invoke(t39269, NM(5), SITE(25210), t39270, uint32_t(1)); }); });
} }
(void)({ const Value t39271 = l_20567; ({ const Value t39272[] = {listed({W6_20547, Value(low9_20556)})}; invoke(t39271, NM(5), SITE(25211), t39272, uint32_t(1)); }); });
(void)({ const Value t39273 = P14_20546; ({ const Value t39274[] = {l_20567, (less(f2344(2.0, s2_20550), Value(0.5), 0) ? g_20566 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t39273, NM(203), SITE(25212), t39274, uint32_t(2)); }); });
(void)({ const Value t39275 = P14_20546; ({ const Value t39276[] = {listed({listed({Value((num(W6_20547) * 0.7)), Value((num(H5_20548) * 0.98))}), listed({W6_20547, Value((num(H5_20548) * 0.9))}), listed({W6_20547, Value(low9_20556)}), listed({Value((num(W6_20547) * 0.7)), Value(low9_20556)})}), Value(0.2)}; invoke(t39275, NM(210), SITE(25213), t39276, uint32_t(2)); }); });
(void)({ const Value t39277[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.9))}; call(G.floors_1654, undefined, t39277, uint32_t(6)); });
(void)({ const Value t39278 = P14_20546; ({ const Value t39279[] = {({ const Value t39280 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t39281[] = {Value(function(w2346, "", 1, {W6_20547, H5_20548}, 2))}; invoke(t39280, NM(41), SITE(25214), t39281, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t39278, NM(205), SITE(25215), t39279, uint32_t(3)); }); });
(void)({ const Value t39282[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.88)), Value(s2_20550)}; call(G.rooms_1655, undefined, t39282, uint32_t(7)); });
(void)({ const Value t39283[] = {K_20545, P14_20546, listed({({ const Value t39284 = l_20567; ({ const Value t39285[] = {Value(1.0), Value((-1.0))}; invoke(t39284, NM(187), SITE(25216), t39285, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1653, undefined, t39283, uint32_t(4)); });
}
} else {
if (equal(k_20549, Value(3.0))) {
{
(void)({ const Value t39286 = P14_20546; ({ const Value t39287[] = {Value(0.0), Value(low9_20556), W6_20547, Value(((num(H5_20548) * 0.7) - low9_20556)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t39286, NM(204), SITE(25217), t39287, uint32_t(5)); }); });
(void)({ const Value t39288[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.7))}; call(G.floors_1654, undefined, t39288, uint32_t(6)); });
(void)({ const Value t39289[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) * 0.66)), Value(s2_20550)}; call(G.rooms_1655, undefined, t39289, uint32_t(7)); });
for (Walk t39290(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t39290.next();) { const Value t39291 = listOf(t39290.now()); Value u_20570 = element(t39291, 0.0); Value h4_20571 = element(t39291, 1.0); Value w_20572 = element(t39291, 2.0);
{
double a2_20573 = (num(W6_20547) * num(u_20570)); double w__20574 = (num(W6_20547) * num(w_20572)); Value t_20575 = ({ Value t39292 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t39292, Jmod(double(i32((s2_20550 + (num(u_20570) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t39293 = P14_20546; ({ const Value t39294[] = {Value(a2_20573), Value((num(H5_20548) * 0.6)), Value(w__20574), Value((num(H5_20548) * (num(h4_20571) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t39293, NM(204), SITE(25218), t39294, uint32_t(5)); }); });
(void)({ const Value t39295 = P14_20546; ({ const Value t39296[] = {Value((a2_20573 + (w__20574 * 0.3))), Value((num(H5_20548) * (num(h4_20571) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__20574 * 0.4)), Value((num(H5_20548) * 0.04)), Value((s2_20550 + (num(u_20570) * 30.0))), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39295, NM(214), SITE(25219), t39296, uint32_t(10)); }); });
(void)({ const Value t39297 = P14_20546; ({ const Value t39298[] = {listed({listed({Value((a2_20573 - (w__20574 * 0.1))), Value((num(H5_20548) * (num(h4_20571) - 0.14)))}), listed({Value((a2_20573 + (w__20574 / 2.0))), Value((num(H5_20548) * num(h4_20571)))}), listed({Value((a2_20573 + (w__20574 * 1.1))), Value((num(H5_20548) * (num(h4_20571) - 0.14)))})}), t_20575}; invoke(t39297, NM(203), SITE(25220), t39298, uint32_t(2)); }); });
}
}
(void)({ const Value t39299 = P14_20546; ({ const Value t39300[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H5_20548) * 0.7))}), listed({W6_20547, Value((num(H5_20548) * 0.7))}), listed({W6_20547, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t39299, NM(212), SITE(25221), t39300, uint32_t(3)); }); });
}
} else {
if (equal(k_20549, Value(4.0))) {
{
double n3_20576 = 6.0; double st4_20577 = (num(H5_20548) / n3_20576);
{ double e_20578 = 0.0;
for (; (e_20578 < n3_20576); (e_20578 = (e_20578 + 1.0))) {
{
double u_20579 = ((e_20578 / n3_20576) * 0.44);
(void)({ const Value t39302 = P14_20546; ({ const Value t39303[] = {Value((num(W6_20547) * u_20579)), Value(({ double t39304 = (e_20578 * st4_20577); (t39304 + (truthy(e_20578) ? 0.0 : low9_20556)); })), Value((num(W6_20547) * (1.0 - (2.0 * u_20579)))), Value(((st4_20577 + 1.0) - (truthy(e_20578) ? 0.0 : low9_20556))), listed({Value((74.0 - (e_20578 * 3.0))), Value((82.0 - (e_20578 * 3.0))), Value((92.0 - (e_20578 * 3.0)))})}; invoke(t39302, NM(204), SITE(25222), t39303, uint32_t(5)); }); });
(void)({ const Value t39305[] = {K_20545, P14_20546, listed({listed({listed({Value((num(W6_20547) * u_20579)), Value(((e_20578 + 1.0) * st4_20577))}), listed({Value((num(W6_20547) * (1.0 - u_20579))), Value(((e_20578 + 1.0) * st4_20577))})})}), Value(Jmod((s2_20550 + e_20578), 13.0))}; call(G.lightLine_1653, undefined, t39305, uint32_t(4)); });
(void)({ const Value t39306[] = {K_20545, P14_20546, Value((num(W6_20547) * u_20579)), Value((e_20578 * st4_20577)), Value((num(W6_20547) * (1.0 - (2.0 * u_20579)))), Value(st4_20577), Value((s2_20550 + e_20578))}; call(G.rooms_1655, undefined, t39306, uint32_t(7)); });
}
} }
(void)({ const Value t39307 = P14_20546; ({ const Value t39308[] = {listed({listed({Value((num(W6_20547) * 0.5)), H5_20548}), listed({W6_20547, Value(0.0)}), listed({Value((num(W6_20547) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t39307, NM(210), SITE(25223), t39308, uint32_t(2)); }); });
}
} else {
if (equal(k_20549, Value(5.0))) {
{
(void)({ const Value t39309 = P14_20546; ({ const Value t39310[] = {Value(0.0), Value(low9_20556), W6_20547, Value((num(H5_20548) - low9_20556)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t39309, NM(204), SITE(25224), t39310, uint32_t(5)); }); });
(void)({ const Value t39311[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, H5_20548}; call(G.floors_1654, undefined, t39311, uint32_t(6)); });
(void)({ const Value t39312[] = {K_20545, P14_20546, Value(0.0), Value(0.0), W6_20547, Value((num(H5_20548) - 6.0)), Value(s2_20550)}; call(G.rooms_1655, undefined, t39312, uint32_t(7)); });
(void)({ const Value t39313 = P14_20546; ({ const Value t39314[] = {Value((-1.0)), Value((num(H5_20548) - 5.0)), add(W6_20547, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t39313, NM(204), SITE(25225), t39314, uint32_t(5)); }); });
(void)({ const Value t39315 = P14_20546; ({ const Value t39316[] = {Value((num(W6_20547) * 0.82)), Value(0.0), Value((num(W6_20547) * 0.18)), H5_20548, Value(0.2)}; invoke(t39315, NM(211), SITE(25226), t39316, uint32_t(5)); }); });
Value c1_20580 = ({ Value t39317 = G.NEON2_1566; element(t39317, element(G.COLS2_1598, Jmod(s2_20550, 6.0))); });
{ double e_20581 = 0.0;
for (; (e_20581 < 5.0); (e_20581 = (e_20581 + 1.0))) {
(void)({ const Value t39319[] = {K_20545, P14_20546, listed({listed({listed({Value((num(W6_20547) * (0.14 + (0.18 * e_20581)))), Value(8.0)}), listed({Value((num(W6_20547) * (0.14 + (0.18 * e_20581)))), Value((num(H5_20548) - 8.0))})})}), c1_20580, Value(1.2)}; call(G.lightLine_1653, undefined, t39319, uint32_t(5)); });
} }
}
} else {
{
Value t_20582 = listed({listed({Value(0.0), Value((num(H5_20548) * 0.82))}), listed({Value((num(W6_20547) * 0.36)), H5_20548}), listed({Value((num(W6_20547) * 0.7)), Value((num(H5_20548) * 0.9))})});
for (Walk t39320(t_20582); t39320.next();) { const Value t39321 = listOf(t39320.now()); Value a2_20583 = element(t39321, 0.0); Value h4_20584 = element(t39321, 1.0);
{
double w_20585 = (num(W6_20547) * 0.32);
(void)({ const Value t39322 = P14_20546; ({ const Value t39323[] = {listed({listed({a2_20583, Value(low9_20556)}), listed({a2_20583, Value((num(h4_20584) - (w_20585 * 0.3)))}), listed({add(a2_20583, Value((w_20585 * 0.2))), h4_20584}), listed({add(a2_20583, Value((w_20585 * 0.8))), h4_20584}), listed({add(a2_20583, Value(w_20585)), Value((num(h4_20584) - (w_20585 * 0.3)))}), listed({add(a2_20583, Value(w_20585)), Value(low9_20556)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t39322, NM(203), SITE(25227), t39323, uint32_t(2)); }); });
(void)({ const Value t39324 = P14_20546; ({ const Value t39325[] = {listed({listed({add(a2_20583, Value((w_20585 * 0.6))), Value(0.0)}), listed({add(a2_20583, Value((w_20585 * 0.6))), h4_20584}), listed({add(a2_20583, Value((w_20585 * 0.8))), h4_20584}), listed({add(a2_20583, Value(w_20585)), Value((num(h4_20584) - (w_20585 * 0.3)))}), listed({add(a2_20583, Value(w_20585)), Value(0.0)})}), Value(0.18)}; invoke(t39324, NM(210), SITE(25228), t39325, uint32_t(2)); }); });
(void)({ const Value t39326[] = {K_20545, P14_20546, a2_20583, Value(0.0), Value(w_20585), Value((num(h4_20584) - (w_20585 * 0.3)))}; call(G.floors_1654, undefined, t39326, uint32_t(6)); });
(void)({ const Value t39327[] = {K_20545, P14_20546, a2_20583, Value(0.0), Value(w_20585), Value((num(h4_20584) - (w_20585 * 0.4))), add(Value(s2_20550), a2_20583)}; call(G.rooms_1655, undefined, t39327, uint32_t(7)); });
(void)({ const Value t39328[] = {K_20545, P14_20546, listed({listed({listed({add(a2_20583, Value((w_20585 * 0.2))), h4_20584}), listed({add(a2_20583, Value((w_20585 * 0.8))), h4_20584})})}), Value(Jmod(double(i32(num(add(Value(s2_20550), a2_20583))) | i32(0.0)), 11.0))}; call(G.lightLine_1653, undefined, t39328, uint32_t(4)); });
}
}
(void)({ const Value t39329 = P14_20546; ({ const Value t39330[] = {Value((num(W6_20547) * 0.3)), Value((num(H5_20548) * 0.5)), Value((num(W6_20547) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t39329, NM(204), SITE(25229), t39330, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_20557 = ({ const Value t39331 = element(made(SHAPE(406), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_20549); truthy(t39331) ? t39331 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__20558 = (less(f2344(8.0, s2_20550), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__20558)) {
(void)f2347(K_20545, P14_20546, glow__20558, k_20549, W6_20547, H5_20548, tops2_20557);
} else {
(void)({ const Value t39332[] = {K_20545, P14_20546, Value(function(w2349, "", 2, {Value(C3_20555), k_20549, W6_20547, H5_20548, tops2_20557}, 2))}; call(G.alive_1366, undefined, t39332, uint32_t(3)); });
}
if (less(H5_20548, Value(60.0), 1)) {
{
(void)({ const Value t39333 = P14_20546; ({ const Value t39334[] = {Value((num(W6_20547) * 0.3)), add(H5_20548, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t39333, NM(217), SITE(25230), t39334, uint32_t(6)); }); });
(void)({ const Value t39335 = P14_20546; ({ const Value t39336[] = {Value((num(W6_20547) * 0.7)), add(H5_20548, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t39335, NM(217), SITE(25231), t39336, uint32_t(6)); }); });
}
}
return undefined;
}
// function 67159
Value w2540(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0];  Value a2_21911 = c[0]; 
return listed({listed({Value((num(a2_21911) * num(w_21874))), Value(0.1)}), listed({Value((num(a2_21911) * num(w_21874))), Value(2.7)})});
}
// function 68018
Value w2599(const Call& c) { (void)c;   const Value c2_22335 = c.fn->held_()[0];  Value p_22360 = c[0]; Value i_22361 = c[1]; 
return ({ const Value t43121 = c2_22335; const Value t43122 = element(t43121, (truthy(i_22361) ? TX(87) : TX(88))); ({ const Value t43123[] = {element(p_22360, 0.0), element(p_22360, 1.0)}; call(t43122, t43121, t43123, uint32_t(2)); }); });
}
// function 70251
Value w2660(const Call& c) { (void)c;   const double w_22903 = num(c.fn->held_()[0]);  Value __22919 = c[0]; Value e_22920 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_22920) * (w_22903 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_22920) * (w_22903 - 0.6)) / 7.0))), Value(4.55)})});
}
// hut6 71885
Value f2704(Value K_23340, Value x_23341, Value y_23342, Value m3_23343, Value o_23344) { Globals& G = *now_; 
Value R3_23345 = get(get(({ const Value t45191 = get(K_23340, NM(90), SITE(28760)); ({ const Value t45192[] = {get(o_23344, NM(76), SITE(28761))}; invoke(t45191, NM(64), SITE(28762), t45192, uint32_t(1)); }); }), NM(65), SITE(28763)), NM(1385), SITE(28764));
if (!truthy(R3_23345)) {
return ({ const Value t45193 = G.view4_1873; ({ const Value t45194[] = {K_23340, x_23341, y_23342, m3_23343, o_23344}; invoke(t45193, NM(1385), SITE(28765), t45194, uint32_t(5)); }); });
}
const Value t45195 = o_23344; needObject(t45195); Value i_23346 = get(t45195, NM(78), SITE(28766)); Value n3_23347 = get(t45195, NM(86), SITE(28767)); Value z_23348 = get(t45195, NM(74), SITE(28768)); Value lit6_23349 = get(t45195, NM(180), SITE(28769)); Value P14_23350 = ({ const Value t45196[] = {K_23340, x_23341, y_23342, m3_23343, ({ const Value t45197 = K_23340; ({ const Value t45198[] = {({ const Value t45199 = K_23340; ({ const Value t45200[] = {({ const Value t45201 = K_23340; ({ const Value t45202[] = {get(get(K_23340, NM(190), SITE(28770)), NM(62), SITE(28771)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t45201, NM(189), SITE(28772), t45202, uint32_t(3)); }); }), get(get(K_23340, NM(190), SITE(28773)), NM(238), SITE(28774)), ({ const Value t45203 = K_23340; ({ const Value t45204[] = {z_23348}; invoke(t45203, NM(256), SITE(28775), t45204, uint32_t(1)); }); })}; invoke(t45199, NM(189), SITE(28776), t45200, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45205 = K_23340; ({ const Value t45206[] = {z_23348}; invoke(t45205, NM(256), SITE(28777), t45206, uint32_t(1)); }); })))))}; invoke(t45197, NM(188), SITE(28778), t45198, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t45196, uint32_t(5)); }); Value mat5_23351 = Value(function(w2705, "mat5", 1, {K_23340, z_23348}, 2)); Value r_23352 = Value(function(w2706, "r", 1, {i_23346, n3_23347}, 2));
(void)({ const double t45207 = 0.7; set(get(K_23340, NM(99), SITE(28779)), NM(135), Value(t45207), SITE(28780)); t45207; });
(void)({ lit6_23349; undefined; });
if (equal(R3_23345, TX(1882))) {
(void)({ double t45208 = (13.0 + (5.0 * num(f2706(Value(1.0), i_23346, n3_23347)))); f2702(K_23340, P14_23350, mat5_23351, r_23352, t45208, double(i32((num(f2706(Value(2.0), i_23346, n3_23347)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_23345, TX(1572))) {
{ Box* e_23355 = box(Value(0.0));
for (bool t45209 = false;; t45209 = true) { if (t45209) { e_23355 = box(e_23355->v); (e_23355->v = Value((num(e_23355->v) + 1.0)));
 } if (!({ Value t45210 = e_23355->v; less(t45210, Value((1.0 + double(i32((num(f2706(Value(3.0), i_23346, n3_23347)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_23356 = ({ const Value t45211[] = {K_23340, add(x_23341, Value(((num(e_23355->v) * 8.0) * num(m3_23343)))), y_23342, m3_23343, get(P14_23350, NM(196), SITE(28781))}; call(G.pen4_1916, undefined, t45211, uint32_t(5)); });
(void)({ Value t45213 = Value(function(w2707, "", 1, {r_23352, Value(reinterpret_cast<uint64_t>(e_23355), 0), i_23346, n3_23347}, 2)); double t45214 = (5.0 + (3.0 * num(f2706(add(Value(4.0), e_23355->v), i_23346, n3_23347)))); double t45215 = (3.0 + (2.6 * num(f2706(add(Value(9.0), e_23355->v), i_23346, n3_23347)))); Value t45216 = ({ Value t45212 = G.MUD_2041; element(t45212, double(i32((num(f2706(Value(20.0), i_23346, n3_23347)) * 4.0)) | i32(0.0))); }); f2703(K_23340, Q_23356, mat5_23351, t45213, Value(t45214), Value(t45215), t45216, less(m3_23343, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t45217[] = {K_23340, P14_23350, mat5_23351, Value((num(i_23346) * 5.0)), made(SHAPE(430), {Value((-4.0)), Value((8.0 + (4.0 * num(f2706(Value(5.0), i_23346, n3_23347))))), ({ Value t45218 = G.LIME_2042; element(t45218, double(i32((num(f2706(Value(6.0), i_23346, n3_23347)) * 3.0)) | i32(0.0))); }), ({ Value t45219 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t45219, double(i32((num(f2706(Value(7.0), i_23346, n3_23347)) * 3.0)) | i32(0.0))); }), lit6_23349, Value(less(f2706(Value(8.0), i_23346, n3_23347), Value(0.5), 0))})}; call(G.tinhouse_5525, undefined, t45217, uint32_t(5)); });
}
}
return undefined;
}
Value w2704(const Call& c) { (void)c;  return Value(f2704(c[0], c[1], c[2], c[3], c[4])); }
// medinahouse 71909
Value f2708(Value K_23358, Value P14_23359, Value r_23360, Value mat5_23361, Value i_23362, Value W6_23363, Value X_23364) { Globals& G = *now_; 
const Value t45229 = K_23358; needObject(t45229); Value L2_23365 = get(t45229, NM(190), SITE(28791)); Value w_23366 = add(W6_23363, Value(0.03)); double fl_23367 = (less(({ const Value t45231[] = {Value(1.0)}; call(r_23360, undefined, t45231, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t45230[] = {Value(1.0)}; call(r_23360, undefined, t45230, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_23368 = ((3.4 * fl_23367) + 0.4); Value wall4_23369 = ({ const Value t45232[] = {({ Value t45234 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t45234, double(i32((num(({ const Value t45233[] = {Value(2.0)}; call(r_23360, undefined, t45233, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23361, undefined, t45232, uint32_t(1)); }); Value wood4_23370 = ({ const Value t45235[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_23361, undefined, t45235, uint32_t(1)); }); Value pale2_23371 = ({ const Value t45236[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_23361, undefined, t45236, uint32_t(1)); }); bool big3_23372 = less(get(P14_23359, NM(191), SITE(28792)), Value(4.0), 1); Value q2_23373 = ({ Value t45238 = G.STRONG_1827; element(t45238, double(i32((num(({ const Value t45237[] = {Value(3.0)}; call(r_23360, undefined, t45237, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open10_23374 = (less(get(get(K_23358, NM(92), SITE(28793)), NM(93), SITE(28794)), Value(8.0), 1) && less(get(get(K_23358, NM(92), SITE(28795)), NM(93), SITE(28796)), Value(22.0), 0));
(void)({ const Value t45239 = P14_23359; ({ const Value t45240[] = {Value(0.0), Value(0.0), w_23366, Value(h4_23368), wall4_23369}; invoke(t45239, NM(204), SITE(28797), t45240, uint32_t(5)); }); });
{ double e_23376 = 0.0;
for (; ({ double t45242 = e_23376; (t45242 < ((num(w_23366) / 1.2) - 0.5)); }); (e_23376 = (e_23376 + 1.0))) {
(void)({ const Value t45243 = P14_23359; ({ const Value t45244[] = {listed({listed({Value(((e_23376 * 1.2) + 0.15)), Value(h4_23368)}), listed({Value(((e_23376 * 1.2) + 0.15)), Value((h4_23368 + 0.5))}), listed({Value(((e_23376 * 1.2) + 0.45)), Value((h4_23368 + 0.8))}), listed({Value(((e_23376 * 1.2) + 0.75)), Value((h4_23368 + 0.5))}), listed({Value(((e_23376 * 1.2) + 0.75)), Value(h4_23368)})}), wall4_23369}; invoke(t45243, NM(203), SITE(28798), t45244, uint32_t(2)); }); });
} }
double x_23375 = (num(w_23366) * (0.24 + (0.1 * num(({ const Value t45245[] = {Value(4.0)}; call(r_23360, undefined, t45245, uint32_t(1)); })))));
(void)({ const Value t45246 = P14_23359; ({ const Value t45247[] = {Value((x_23375 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_23371}; invoke(t45246, NM(204), SITE(28799), t45247, uint32_t(5)); }); });
(void)({ const Value t45248 = P14_23359; ({ const Value t45249[] = {listed({listed({Value((x_23375 - 0.7)), Value(0.0)}), listed({Value((x_23375 - 0.7)), Value(1.5)}), listed({Value((x_23375 - 1.0)), Value(2.5), Value(x_23375), Value(2.8)}), listed({Value((x_23375 + 1.0)), Value(2.5), Value((x_23375 + 0.7)), Value(1.5)}), listed({Value((x_23375 + 0.7)), Value(0.0)})}), ({ const Value t45250[] = {({ Value t45252 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t45252, double(i32((num(({ const Value t45251[] = {Value(5.0)}; call(r_23360, undefined, t45251, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23361, undefined, t45250, uint32_t(1)); })}; invoke(t45248, NM(456), SITE(28800), t45249, uint32_t(2)); }); });
if (less(({ const Value t45253[] = {Value(6.0)}; call(r_23360, undefined, t45253, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_23377 = (num(w_23366) * 0.5); double b_23378 = (num(w_23366) * 0.42);
(void)({ const Value t45254 = P14_23359; ({ const Value t45255[] = {Value(a2_23377), Value(0.0), Value(b_23378), Value(2.4), ({ const Value t45256 = K_23358; ({ const Value t45257[] = {({ const Value t45258 = K_23358; ({ const Value t45259[] = {({ const Value t45260 = L2_23365; ({ const Value t45261[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t45260, NM(229), SITE(28801), t45261, uint32_t(1)); }); }), G.OIL_2023, Value(((0.8 * num(get(L2_23365, NM(179), SITE(28802)))) * (open10_23374 ? 1.0 : 0.1)))}; invoke(t45258, NM(189), SITE(28803), t45259, uint32_t(3)); }); })}; invoke(t45256, NM(188), SITE(28804), t45257, uint32_t(1)); }); })}; invoke(t45254, NM(204), SITE(28805), t45255, uint32_t(5)); }); });
(void)({ const Value t45262 = P14_23359; ({ const Value t45263[] = {listed({listed({Value((a2_23377 - 0.2)), Value(2.9)}), listed({Value(a2_23377), Value(3.1)}), listed({Value((a2_23377 + b_23378)), Value(3.1)}), listed({Value(((a2_23377 + b_23378) + 0.3)), Value(2.3)}), listed({Value((a2_23377 - 0.4)), Value(2.3)})}), ({ const Value t45264[] = {q2_23373}; call(mat5_23361, undefined, t45264, uint32_t(1)); })}; invoke(t45262, NM(203), SITE(28806), t45263, uint32_t(2)); }); });
if (open10_23374) {
{
double kind3_23379 = double(i32((num(({ const Value t45265[] = {Value(7.0)}; call(r_23360, undefined, t45265, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_23380 = 0.0;
for (; (e_23380 < 5.0); (e_23380 = (e_23380 + 1.0))) {
{
double g_23381 = ((a2_23377 + 0.3) + ((e_23380 * b_23378) / 5.4));
if ((kind3_23379 == 0.0)) {
{
(void)({ const Value t45267 = P14_23359; ({ const Value t45268[] = {Value(g_23381), Value(0.3), Value((b_23378 / 6.6)), Value(1.7), ({ const Value t45269[] = {({ Value t45270 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t45270, Jmod(double(i32(num(add(Value(e_23380), i_23362))) & i32(255.0)), 5.0)); })}; call(mat5_23361, undefined, t45269, uint32_t(1)); })}; invoke(t45267, NM(204), SITE(28807), t45268, uint32_t(5)); }); });
if (big3_23372) {
(void)({ const Value t45271 = P14_23359; ({ const Value t45272[] = {listed({listed({listed({Value((g_23381 + 0.1)), Value(1.6)}), listed({Value((g_23381 + (b_23378 / 7.6))), Value(1.6)})}), listed({listed({Value((g_23381 + 0.1)), Value(0.8)}), listed({Value((g_23381 + (b_23378 / 7.6))), Value(0.8)})})}), pale2_23371, Value(0.8)}; invoke(t45271, NM(205), SITE(28808), t45272, uint32_t(3)); }); });
}
}
} else {
if ((kind3_23379 == 1.0)) {
{
(void)({ const Value t45273 = P14_23359; ({ const Value t45274[] = {Value((g_23381 + 0.24)), Value(0.34), Value(0.32), ({ const Value t45275[] = {({ Value t45276 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(132.0), Value(72.0)})}); element(t45276, e_23380); })}; call(mat5_23361, undefined, t45275, uint32_t(1)); })}; invoke(t45273, NM(207), SITE(28809), t45274, uint32_t(4)); }); });
(void)({ const Value t45277 = P14_23359; ({ const Value t45278[] = {listed({listed({Value(g_23381), Value(0.5)}), listed({Value((g_23381 + 0.24)), Value(1.05)}), listed({Value((g_23381 + 0.5)), Value(0.5)})}), ({ const Value t45279[] = {({ Value t45280 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(142.0), Value(78.0)})}); element(t45280, e_23380); })}; call(mat5_23361, undefined, t45279, uint32_t(1)); }), Value(false)}; invoke(t45277, NM(203), SITE(28810), t45278, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t45281 = P14_23359; ({ const Value t45282[] = {Value((g_23381 + 0.25)), Value((1.9 - (0.5 * double(i32(e_23380) & i32(1.0))))), Value(0.24), ({ const Value t45283[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_23361, undefined, t45283, uint32_t(1)); })}; invoke(t45281, NM(207), SITE(28811), t45282, uint32_t(4)); }); });
(void)({ const Value t45284 = P14_23359; ({ const Value t45285[] = {Value((g_23381 + 0.25)), Value(0.3), Value(0.28), ({ const Value t45286[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_23361, undefined, t45286, uint32_t(1)); })}; invoke(t45284, NM(207), SITE(28812), t45285, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t45287[] = {Value(8.0)}; call(r_23360, undefined, t45287, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t45288 = K_23358; ({ const Value t45289[] = {add(add(X_23364, Value(a2_23377)), Value((b_23378 * 0.4))), Value(60.0), ({ Obj* t45290 = object(4); copyInto(t45290, ({ const Value t45291 = K_23358; ({ const Value t45292[] = {i_23362}; invoke(t45291, NM(323), SITE(28813), t45292, uint32_t(1)); }); })); t45290->put(NM(84), (less(({ const Value t45293[] = {Value(9.0)}; call(r_23360, undefined, t45293, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t45290->put(NM(512), TX(909)); t45290->put(NM(85), Value((less(({ const Value t45294[] = {Value(10.0)}; call(r_23360, undefined, t45294, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45290}; })}; invoke(t45288, NM(96), SITE(28814), t45289, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_23382 = 1.0;
for (; (f3_23382 < fl_23367); (f3_23382 = (f3_23382 + 1.0))) {
(void)({ const Value t45296[] = {K_23358, P14_23359, Value(0.5), Value((num(w_23366) - 1.0)), Value(((3.4 * f3_23382) + 0.7)), Value(2.0), Value(1.3), r_23360, Value((20.0 + (f3_23382 * 3.0))), ({ const Value t45297[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_23361, undefined, t45297, uint32_t(1)); }), Value((f3_23382 == 1.0))}; call(G.wins_2043, undefined, t45296, uint32_t(11)); });
} }
if (less(get(L2_23365, NM(179), SITE(28815)), Value(0.01), 1)) {
(void)({ const Value t45298[] = {K_23358, P14_23359, listed({listed({Value(x_23375), Value(3.2)})}), G.OIL_2023, Value(1.0), Value(2.2)}; call(G.lampRow_1966, undefined, t45298, uint32_t(6)); });
}
return undefined;
}
Value w2708(const Call& c) { (void)c;  return Value(f2708(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 76091
Value w2752(const Call& c) { (void)c;   const Value c2_23732 = c.fn->held_()[0]; const Value PX_23736 = c.fn->held_()[1]; const double z1_23744 = num(c.fn->held_()[2]); const Value PY_23737 = c.fn->held_()[3]; const Value K_23731 = c.fn->held_()[4]; const Value world_23738 = c.fn->held_()[5];  Value X_23758 = c[0]; Value i_23759 = c[1]; 
return ({ const Value t46160 = c2_23732; const Value t46161 = element(t46160, (truthy(i_23759) ? TX(87) : TX(88))); ({ const Value t46162[] = {({ const Value t46163[] = {X_23758, Value(z1_23744)}; call(PX_23736, undefined, t46163, uint32_t(2)); }), ({ const Value t46164[] = {f2749(X_23758, K_23731, world_23738), Value(z1_23744)}; call(PY_23737, undefined, t46164, uint32_t(2)); })}; call(t46161, t46160, t46162, uint32_t(2)); }); });
}
// function 80464
Value w2845(const Call& c) { (void)c;     Value __24652 = c[0]; Value e_24653 = c[1]; 
return listed({listed({Value((6.0 + (num(e_24653) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_24653) * 4.0))), Value(5.1)})});
}
// function 81695
Value w2861(const Call& c) { (void)c;   const Value W6_24735 = c.fn->held_()[0]; const Value now3_24736 = c.fn->held_()[1];  Value a2_24781 = c[0]; Value b_24782 = c[1]; 
return Value(({ const double t48620 = ({ double t48618 = f2860(element(b_24782, 2.0), W6_24735, now3_24736); (t48618 - f2860(element(a2_24781, 2.0), W6_24735, now3_24736)); }); truthy(t48620) ? t48620 : ({ Value t48619 = element(a2_24781, 0.0); (num(t48619) - num(element(b_24782, 0.0))); }); }));
}
// lockWord 81817
Value f2871(Value w_24844, Value s2_24845) { Globals& G = *now_; 
Value q2_24846 = ({ const Value t48647[] = {w_24844, s2_24845}; call(G.lockAt_2322, undefined, t48647, uint32_t(2)); });
if (!truthy(q2_24846)) {
return TX(26);
}
Value S37_24847 = ({ const Value t48648[] = {w_24844, q2_24846}; call(G.lockState_2330, undefined, t48648, uint32_t(2)); }); Value i_24848 = ({ const Value t48649[] = {q2_24846, s2_24845}; call(G.roomAt_2326, undefined, t48649, uint32_t(2)); });
if (!truthy(get(q2_24846, NM(77), SITE(30723)))) {
return TX(1959);
}
double h4_24849 = Jround((1013.0 * num(f2850(w_24844, s2_24845, undefined))));
return ((less(i_24848, Value(0.0), 0) || less(i_24848, get(q2_24846, NM(1548), SITE(30726)), 3)) ? TX(26) : ({ Value t48650 = glue({TX(1960), Value(h4_24849), TX(1961)}); add(t48650, (less(element(get(S37_24847, NM(755), SITE(30725)), i_24848), Value(0.02), 1) ? TX(1962) : (less(element(get(S37_24847, NM(755), SITE(30724)), i_24848), Value((-0.02)), 0) ? TX(1963) : TX(26)))); }));
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1])); }
// function 84657
Value w3043(const Call& c) { (void)c;   const double X_25952 = num(c.fn->held_()[0]);  Value h4_25953 = c[0]; 
return Value(((X_25952 > (num(get(h4_25953, NM(100), SITE(32361))) - 1.0)) && less(Value(X_25952), add(get(h4_25953, NM(169), SITE(32362)), Value(1.0)), 0)));
}
// function 87237
Value w3188(const Call& c) { (void)c;     Value R4_27068 = c[0]; 
return Value((!truthy(get(R4_27068, NM(66), SITE(33861))) ? 1.0 : 0.0));
}
// paddies2 88870
Value f3232(Value K_27355, Value n3_27356, Value z_27357, Value i0_27358, Value N8_27359, Value x02_27360, Value dx_27361, Value SP_27362, Value Y_27363) { Globals& G = *now_; 
const Value t54316 = K_27355; needObject(t54316); Value c2_27364 = get(t54316, NM(99), SITE(34268)); Value L2_27365 = get(t54316, NM(190), SITE(34269)); Value css11_27366 = get(t54316, NM(188), SITE(34270)); Value mixc12_27367 = get(t54316, NM(189), SITE(34271)); Value world_27368 = get(t54316, NM(90), SITE(34272)); Value land_27369 = get(t54316, NM(62), SITE(34273)); Value PX_27370 = get(t54316, NM(260), SITE(34274)); Value PY_27371 = get(t54316, NM(261), SITE(34275)); Value tone3_27372 = get(t54316, NM(248), SITE(34276)); Value W6_27373 = element(G.PLOT2_2685, z_27357); Value z2_27374 = ({ Value t54317 = G.ROWS5_2625; element(t54317, add(n3_27356, Value(1.0))); }); Value sd_27375 = get(world_27368, NM(72), SITE(34277)); Value d0_27376 = ({ const Value t54318[] = {K_27355}; call(G.dayOf2_2627, undefined, t54318, uint32_t(1)); }); double dx2_27377 = ({ double t54319 = (num(get(K_27355, NM(1436), SITE(34278))) * num(z2_27374)); (t54319 / num(get(K_27355, NM(154), SITE(34279)))); }); Value bunds_27380 = Value(array()); Value rows2_27381 = Value(object()); double m3_27382 = ({ Value t54320 = get(K_27355, NM(154), SITE(34280)); (num(t54320) / num(add(z2_27374, get(K_27355, NM(249), SITE(34281))))); }); bool white2_27383 = less(get(K_27355, NM(300), SITE(34282)), Value(0.35), 1);
{ Box* i_27388 = box(Value((std::floor(((num(i0_27358) * num(dx_27361)) / num(W6_27373))) - 1.0))); double b_27389 = (std::ceil(((num(add(i0_27358, N8_27359)) * num(dx_27361)) / num(W6_27373))) + 1.0);
for (bool t54321 = false;; t54321 = true) { if (t54321) { i_27388 = box(i_27388->v); (i_27388->v = Value((num(i_27388->v) + 1.0)));
 } if (!less(i_27388->v, Value(b_27389), 2)) break;
{
double X_27391 = (num(({ Value t54322 = i_27388->v; add(t54322, Value((0.1 * num(f3235(9.0, sd_27375, i_27388, n3_27356))))); })) * num(W6_27373)); double xb_27392 = (num(({ Value t54324 = add(i_27388->v, Value(1.0)); add(t54324, Value((0.1 * num(({ const Value t54323[] = {sd_27375, Value(3409.0), add(i_27388->v, Value(1.0)), n3_27356}; call(G.hash_29, undefined, t54323, uint32_t(4)); }))))); })) * num(W6_27373)); Value kind3_27393 = ({ const Value t54325 = world_27368; ({ const Value t54326[] = {Value(((X_27391 + xb_27392) / 2.0)), Value(function(w3236, "", 1, {}, 2))}; invoke(t54325, NM(266), SITE(34283), t54326, uint32_t(2)); }); });
if ((((less(kind3_27393, Value(0.75), 0) || less(f3235(0.0, sd_27375, i_27388, n3_27356), Value(0.9), 1)) || less(({ const Value t54327 = land_27369; ({ const Value t54328[] = {Value(X_27391), z_27357}; invoke(t54327, NM(270), SITE(34284), t54328, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t54334 = ({ Value t54333 = ({ const Value t54329 = land_27369; ({ const Value t54330[] = {Value(((X_27391 + xb_27392) / 2.0)), z_27357}; invoke(t54329, NM(6), SITE(34285), t54330, uint32_t(2)); }); }); (num(t54333) - num(({ const Value t54331 = world_27368; ({ const Value t54332[] = {Value(X_27391)}; invoke(t54331, NM(338), SITE(34286), t54332, uint32_t(1)); }); }))); }); (t54334 > (5.0 + (3.0 * num(f3235(8.0, sd_27375, i_27388, n3_27356))))); }))) {
continue;
}
Value l1_27394 = ({ const Value t54335[] = {Value(X_27391), z_27357}; call(PX_27370, undefined, t54335, uint32_t(2)); }); Value r12_27395 = ({ const Value t54336[] = {Value(xb_27392), z_27357}; call(PX_27370, undefined, t54336, uint32_t(2)); }); Value l2_27396 = ({ const Value t54337[] = {Value(X_27391), z2_27374}; call(PX_27370, undefined, t54337, uint32_t(2)); }); Value r22_27397 = ({ const Value t54338[] = {Value(xb_27392), z2_27374}; call(PX_27370, undefined, t54338, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27395), num(r22_27397))), get(get(K_27355, NM(204), SITE(34287)), NM(0), SITE(34288)), 0) || less(Value(Jmin(num(l1_27394), num(l2_27396))), get(K_27355, NM(264), SITE(34289)), 1))) {
continue;
}
Value ya_27398 = f3233(X_27391, dx_27361, i0_27358, N8_27359, Y_27363); Value yb_27399 = f3233(xb_27392, dx_27361, i0_27358, N8_27359, Y_27363); Value yc_27400 = f3234(X_27391, PY_27371, land_27369, n3_27356, K_27355, dx2_27377, z2_27374); Value yd_27401 = f3234(xb_27392, PY_27371, land_27369, n3_27356, K_27355, dx2_27377, z2_27374);
if ((less(yc_27400, add(ya_27398, Value(0.8)), 0) && less(yd_27401, add(yb_27399, Value(0.8)), 0))) {
continue;
}

const Value t54340 = listOf(({ const Value t54339[] = {add(d0_27376, Value(((num(f3235(1.0, sd_27375, i_27388, n3_27356)) - 0.5) * 16.0)))}; call(G.crop2_2633, undefined, t54339, uint32_t(1)); })); Value k_27404 = element(t54340, 0.0); Value u_27405 = element(t54340, 1.0);
if (less(f3235(7.0, sd_27375, i_27388, n3_27356), Value(0.1), 0)) {
(void)(k_27404 = TX(2060));
}
bool wet6_27406 = ((equal(k_27404, TX(44)) || equal(k_27404, TX(13))) || ((equal(k_27404, TX(1841)) && less(get(get(K_27355, NM(91), SITE(34290)), NM(463), SITE(34291)), Value(0.5), 1)) && less(f3235(2.0, sd_27375, i_27388, n3_27356), Value(0.4), 0)));
(void)f3238(c2_27364, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401);
if ((wet6_27406 && !white2_27383)) {
{
(void)({ const Value t54342 = ({ const Value t54341[] = {K_27355}; call(G.sheen_1945, undefined, t54341, uint32_t(1)); }); set(c2_27364, NM(49), t54342, SITE(34292)); t54342; });
(void)({ const Value t54343 = c2_27364; invoke(t54343, NM(134), SITE(34293), nullptr, uint32_t(0)); });
if (equal(k_27404, TX(13))) {
{
(void)({ const Value t54348 = ({ const Value t54344[] = {({ const Value t54345[] = {z_27357, ({ const Value t54346 = L2_27365; ({ const Value t54347[] = {listed({Value(104.0), Value(150.0), Value(62.0)})}; invoke(t54346, NM(229), SITE(34294), t54347, uint32_t(1)); }); })}; call(tone3_27372, undefined, t54345, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_27405))))}; call(css11_27366, undefined, t54344, uint32_t(2)); }); set(c2_27364, NM(49), t54348, SITE(34295)); t54348; });
(void)({ const Value t54349 = c2_27364; invoke(t54349, NM(134), SITE(34296), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_27411 = (equal(k_27404, TX(2060)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(k_27404, TX(20)) ? ({ const Value t54350[] = {({ const Value t54351[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t54352[] = {u_27405, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t54352, uint32_t(3)); })}; call(mixc12_27367, undefined, t54351, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t54354 = (num(({ const Value t54353[] = {u_27405, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t54353, uint32_t(3)); })) * 0.7); (t54354 + (num(f3235(3.0, sd_27375, i_27388, n3_27356)) * 0.12)); }))}; call(mixc12_27367, undefined, t54350, uint32_t(3)); }) : (equal(k_27404, TX(1840)) ? ({ const Value t54355[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t54356[] = {add(u_27405, Value((0.3 * (num(f3235(3.0, sd_27375, i_27388, n3_27356)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t54356, uint32_t(3)); })}; call(mixc12_27367, undefined, t54355, uint32_t(3)); }) : ({ const Value t54357[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3235(4.0, sd_27375, i_27388, n3_27356)}; call(mixc12_27367, undefined, t54357, uint32_t(3)); }))));
(void)({ const Value t54364 = ({ const Value t54358[] = {({ const Value t54359[] = {z_27357, ({ const Value t54360 = K_27355; ({ const Value t54361[] = {({ const Value t54362 = L2_27365; ({ const Value t54363[] = {q2_27411}; invoke(t54362, NM(229), SITE(34297), t54363, uint32_t(1)); }); }), Value(1.0)}; invoke(t54360, NM(245), SITE(34298), t54361, uint32_t(2)); }); })}; call(tone3_27372, undefined, t54359, uint32_t(2)); })}; call(css11_27366, undefined, t54358, uint32_t(1)); }); set(c2_27364, NM(49), t54364, SITE(34299)); t54364; });
(void)({ const Value t54365 = c2_27364; invoke(t54365, NM(134), SITE(34300), nullptr, uint32_t(0)); });
}
}
if (((less(z_27357, Value(260.0), 2) && less(get(L2_27365, NM(223), SITE(34301)), Value(0.05), 1)) && !white2_27383)) {
{
Value e1_27412 = ({ const Value t54366[] = {Value(Jround(({ double t54367 = (num(r22_27397) - num(l2_27396)); (t54367 / (equal(k_27404, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t54366, uint32_t(3)); }); Value G14_27413 = ({ const Value t54369 = rows2_27381; const Value t54370 = k_27404; Value t54368 = element(t54369, t54370); if (!truthy(t54368)) { t54368 = made(SHAPE(500), {({ Value t54371 = made(SHAPE(501), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(62.0), Value(104.0), Value(42.0)}), listed({Value(76.0), Value(104.0), Value(52.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t54371, k_27404); }), Value(array())}); put(t54369, t54370, t54368); } t54368; });
if (!equal(k_27404, TX(44))) {
{ double e_27414 = 1.0;
for (; less(Value(e_27414), e1_27412, 0); (e_27414 = (e_27414 + 1.0))) {
(void)({ const Value t54373 = get(G14_27413, NM(156), SITE(34302)); ({ const Value t54374[] = {listed({f3237((e_27414 / num(e1_27412)), 0.04, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401), f3237(({ double t54375 = (e_27414 / num(e1_27412)); (t54375 + (0.004 * (num(f3235(6.0, sd_27375, i_27388, n3_27356)) - 0.5))); }), 0.97, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)})}; invoke(t54373, NM(5), SITE(34303), t54374, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t54376 = bunds_27380; ({ const Value t54377[] = {listed({f3237(0.0, 0.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401), f3237(0.0, 1.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)}), listed({f3237(0.0, 1.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401), f3237(1.0, 1.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)})}; invoke(t54376, NM(5), SITE(34304), t54377, uint32_t(2)); }); });
}
} }
for (Keys t54378(rows2_27381); t54378.next();) { Value k_27415 = t54378.now();
{
Value q2_27416 = element(rows2_27381, k_27415);
(void)({ const Value t54379 = c2_27364; invoke(t54379, NM(132), SITE(34305), nullptr, uint32_t(0)); });
for (Walk t54380(get(q2_27416, NM(156), SITE(34306))); t54380.next();) { const Value t54381 = listOf(t54380.now()); Value a2_27417 = element(t54381, 0.0); Value b_27418 = element(t54381, 1.0);
{
(void)({ const Value t54382 = c2_27364; ({ const Value t54383[] = {element(a2_27417, 0.0), element(a2_27417, 1.0)}; invoke(t54382, NM(139), SITE(34307), t54383, uint32_t(2)); }); });
(void)({ const Value t54384 = c2_27364; ({ const Value t54385[] = {element(b_27418, 0.0), element(b_27418, 1.0)}; invoke(t54384, NM(138), SITE(34308), t54385, uint32_t(2)); }); });
}
}
if (equal(k_27415, TX(13))) {
(void)({ const Value t54386 = c2_27364; ({ const Value t54387[] = {listed({Value(1.3), Value(2.4)})}; invoke(t54386, NM(1093), SITE(34309), t54387, uint32_t(1)); }); });
}
if (equal(k_27415, TX(1841))) {
(void)({ const Value t54388 = c2_27364; ({ const Value t54389[] = {listed({Value(1.6), Value(1.8)})}; invoke(t54388, NM(1093), SITE(34310), t54389, uint32_t(1)); }); });
}
(void)({ const Value t54393 = ({ const Value t54390[] = {({ const Value t54391 = L2_27365; ({ const Value t54392[] = {get(q2_27416, NM(524), SITE(34311))}; invoke(t54391, NM(229), SITE(34312), t54392, uint32_t(1)); }); }), Value((equal(k_27415, TX(13)) ? 0.8 : 0.28))}; call(css11_27366, undefined, t54390, uint32_t(2)); }); set(c2_27364, NM(131), t54393, SITE(34313)); t54393; });
(void)({ const double t54394 = (equal(k_27415, TX(13)) ? 1.1 : 0.7); set(c2_27364, NM(135), Value(t54394), SITE(34314)); t54394; });
(void)({ const Value t54395 = c2_27364; invoke(t54395, NM(136), SITE(34315), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_27364; ({ const Value t54397[] = {Value(array())}; invoke(t54396, NM(1093), SITE(34316), t54397, uint32_t(1)); }); });
}
}
(void)({ const Value t54398 = c2_27364; invoke(t54398, NM(132), SITE(34317), nullptr, uint32_t(0)); });
for (Walk t54399(bunds_27380); t54399.next();) { const Value t54400 = listOf(t54399.now()); Value a2_27419 = element(t54400, 0.0); Value b_27420 = element(t54400, 1.0);
{
(void)({ const Value t54401 = c2_27364; ({ const Value t54402[] = {element(a2_27419, 0.0), element(a2_27419, 1.0)}; invoke(t54401, NM(139), SITE(34318), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_27364; ({ const Value t54404[] = {element(b_27420, 0.0), element(b_27420, 1.0)}; invoke(t54403, NM(138), SITE(34319), t54404, uint32_t(2)); }); });
}
}
(void)({ const Value t54412 = ({ const Value t54405[] = {({ const Value t54406[] = {({ const Value t54407[] = {z_27357, ({ const Value t54408 = K_27355; ({ const Value t54409[] = {({ const Value t54410 = L2_27365; ({ const Value t54411[] = {listed({Value(112.0), Value(126.0), Value(66.0)})}; invoke(t54410, NM(229), SITE(34320), t54411, uint32_t(1)); }); }), Value(1.0)}; invoke(t54408, NM(245), SITE(34321), t54409, uint32_t(2)); }); })}; call(tone3_27372, undefined, t54407, uint32_t(2)); }), get(L2_27365, NM(62), SITE(34322)), Value(0.2)}; call(mixc12_27367, undefined, t54406, uint32_t(3)); }), Value(0.95)}; call(css11_27366, undefined, t54405, uint32_t(2)); }); set(c2_27364, NM(131), t54412, SITE(34323)); t54412; });
(void)({ const Value t54414 = ({ const Value t54413[] = {Value((0.42 * m3_27382)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t54413, uint32_t(3)); }); set(c2_27364, NM(135), t54414, SITE(34324)); t54414; });
(void)({ const Value t54415 = c2_27364; invoke(t54415, NM(136), SITE(34325), nullptr, uint32_t(0)); });
return undefined;
}
// path4 88882
Value f3238(Value c2_27364, Value l1_27394, Value r12_27395, Value l2_27396, Value r22_27397, Value ya_27398, Value yb_27399, Value yc_27400, Value yd_27401) { 
(void)({ const Value t54430 = c2_27364; invoke(t54430, NM(132), SITE(34331), nullptr, uint32_t(0)); });
(void)({ const Value t54431 = c2_27364; ({ Arr* t54432 = array(1); spread(t54432, f3237(0.0, 0.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)); const Value t54432r = invoke(t54431, NM(139), SITE(34332), t54432->a, uint32_t(t54432->n)); keep(t54432); t54432r; }); });
(void)({ const Value t54433 = c2_27364; ({ Arr* t54434 = array(1); spread(t54434, f3237(1.0, 0.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)); const Value t54434r = invoke(t54433, NM(138), SITE(34333), t54434->a, uint32_t(t54434->n)); keep(t54434); t54434r; }); });
(void)({ const Value t54435 = c2_27364; ({ Arr* t54436 = array(1); spread(t54436, f3237(1.0, 1.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)); const Value t54436r = invoke(t54435, NM(138), SITE(34334), t54436->a, uint32_t(t54436->n)); keep(t54436); t54436r; }); });
(void)({ const Value t54437 = c2_27364; ({ Arr* t54438 = array(1); spread(t54438, f3237(0.0, 1.0, l1_27394, r12_27395, l2_27396, r22_27397, ya_27398, yb_27399, yc_27400, yd_27401)); const Value t54438r = invoke(t54437, NM(138), SITE(34335), t54438->a, uint32_t(t54438->n)); keep(t54438); t54438r; }); });
(void)({ const Value t54439 = c2_27364; invoke(t54439, NM(137), SITE(34336), nullptr, uint32_t(0)); });
return undefined;
}
// r 89705
Value f3307(double n4_28024, Value s2_28010) { Globals& G = *now_; 
return ({ const Value t55794[] = {s2_28010, Value(n4_28024), Value(33.0)}; call(G.hash_29, undefined, t55794, uint32_t(3)); });
}
// r 90049
Value f3354(double n3_28285, double s2_28279) { Globals& G = *now_; 
return ({ const Value t56542[] = {Value(s2_28279), Value(n3_28285), Value(71.0)}; call(G.hash_29, undefined, t56542, uint32_t(3)); });
}
// function 95524
Value w3526(const Call& c) { (void)c;   const Value ro_29579 = c.fn->held_()[0];  Value p2_29605 = c[0]; 
return add(f3520(p2_29605), Value(0.4));
}
// function 98462
Value w3678(const Call& c) { (void)c;   const Value p_30496 = c.fn->held_()[0];  Value e_30498 = c[0]; 
return Value(equal(element(e_30498, 0.0), p_30496));
}
// at11 99656
Value f3781(Value X_31154, Value o_31155, Value h4_31156, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { 
Value p_31157 = f3780(X_31154, cache2_31116, sc_31109, S03_31113, out7_31111);
return listed({({ Value t62711 = get(p_31157, NM(0), SITE(39177)); add(t62711, Value((num(get(p_31157, NM(99), SITE(39178))) * num(o_31155)))); }), add(Value(({ Value t62712 = get(p_31157, NM(176), SITE(39179)); (num(t62712) - num(get(out7_31111, NM(33), SITE(39180)))); })), h4_31156), ({ Value t62713 = get(p_31157, NM(74), SITE(39181)); add(t62713, Value((num(get(p_31157, NM(86), SITE(39182))) * num(o_31155)))); })});
}
// function 102129
Value w3893(const Call& c) { (void)c;     Value v_31842 = c[0]; 
return Value((num(v_31842) * 0.5));
}
// f3 102366
Value w3938(const Call& c) { (void)c;   const double kS_31793 = num(c.fn->held_()[0]); const double S37_31785 = num(c.fn->held_()[1]); const double sideY_31794 = num(c.fn->held_()[2]); const double TT_31787 = num(c.fn->held_()[3]);  Value p_32103 = c[0]; 
return ({ Value t64374 = element(p_32103, 2.0); f3915(t64374, element(p_32103, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); });
}
// out_ 102628
Value w3994(const Call& c) { (void)c;     Value a2_32413 = c[0]; Value b_32414 = c[1]; Value d_32415 = c[2]; Value n4_32416 = c[3]; 
Value e_32417 = ({ const Value t64535 = b_32414; ({ const Value t64536[] = {Value(function(w3995, "", 2, {a2_32413}, 2))}; invoke(t64535, NM(41), SITE(40202), t64536, uint32_t(1)); }); }); Value f3_32418 = ({ const Value t64537 = d_32415; ({ const Value t64538[] = {Value(function(w3996, "", 2, {a2_32413}, 2))}; invoke(t64537, NM(41), SITE(40203), t64538, uint32_t(1)); }); });
return Value((({ double t64552 = ({ double t64547 = ({ double t64542 = ({ double t64541 = ({ Value t64539 = element(e_32417, 1.0); (num(t64539) * num(element(f3_32418, 2.0))); }); (t64541 - ({ Value t64540 = element(e_32417, 2.0); (num(t64540) * num(element(f3_32418, 1.0))); })); }); (t64542 * num(element(n4_32416, 0.0))); }); (t64547 + ({ double t64546 = ({ double t64545 = ({ Value t64543 = element(e_32417, 2.0); (num(t64543) * num(element(f3_32418, 0.0))); }); (t64545 - ({ Value t64544 = element(e_32417, 0.0); (num(t64544) * num(element(f3_32418, 2.0))); })); }); (t64546 * num(element(n4_32416, 1.0))); })); }); (t64552 + ({ double t64551 = ({ double t64550 = ({ Value t64548 = element(e_32417, 0.0); (num(t64548) * num(element(f3_32418, 1.0))); }); (t64550 - ({ Value t64549 = element(e_32417, 1.0); (num(t64549) * num(element(f3_32418, 0.0))); })); }); (t64551 * num(element(n4_32416, 2.0))); })); }) >= 0.0));
}
// function 102796
Value w4028(const Call& c) { (void)c;   const Value r_32555 = c.fn->held_()[0];  Value q2_32562 = c[0]; 
return ({ Arr* t64670 = array(2); spread(t64670, q2_32562); t64670->push(add(r_32555, Value(1.0))); Value{t64670}; });
}
// roofglass 107699
Value f4089(Value P14_32853) { Globals& G = *now_; 
Value d_32854 = TX(2355);
(void)({ const Value t65715 = P14_32853; ({ const Value t65716[] = {d_32854, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t65715, NM(154), SITE(40701), t65716, uint32_t(2)); }); });
(void)({ const Value t65717 = P14_32853; ({ const Value t65718[] = {d_32854, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t65717, NM(192), SITE(40702), t65718, uint32_t(4)); }); });
for (Walk t65719(listed({Value(0.0), Value(40.0), Value(80.0)})); t65719.next();) { Value x_32855 = t65719.now();
(void)({ const Value t65720 = P14_32853; ({ const Value t65721[] = {glue({TX(2295), Value((num(x_32855) * 1.2)), TX(2356), ({ const Value t65722[] = {Value((num(x_32855) * 0.95))}; call(G.N4_3159, undefined, t65722, uint32_t(1)); }), TX(2357)}), Value(2.4), TX(1339), Value(1.0)}; invoke(t65720, NM(1709), SITE(40703), t65721, uint32_t(4)); }); });
}
return undefined;
}
// function 131588
Value w4208(const Call& c) { (void)c;   const Value k_33635 = c.fn->held_()[0];  Value a2_33636 = c[0]; Value b_33637 = c[1]; 
return Value(({ const double t67364 = ({ Value t67362 = element(a2_33636, k_33635); (num(t67362) - num(element(b_33637, k_33635))); }); truthy(t67364) ? t67364 : ({ Value t67363 = get(a2_33636, NM(1741), SITE(41630)); (num(t67363) - num(get(b_33637, NM(1741), SITE(41631)))); }); }));
}
// stepOf 139835
Value w4377(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34283 = c[0]; 
return ({ const Value t68762 = get(c2_34283, NM(422), SITE(42947)); !truthy(t68762) ? t68762 : ({ const Value t68760 = get(({ Value t68759 = G.KITS_161; element(t68759, get(get(c2_34283, NM(422), SITE(42948)), NM(107), SITE(42949))); }), NM(589), SITE(42950)); ({ const Value t68761[] = {Value(function(w4378, "", 1, {c2_34283}, 2))}; invoke(t68760, NM(326), SITE(42951), t68761, uint32_t(1)); }); }); });
}
// function 140464
Value w4438(const Call& c) { (void)c;   const Value did_34469 = c.fn->held_()[0];  Value w_34508 = c[0]; 
return ({ const Value t69542 = did_34469; ({ const Value t69543[] = {w_34508}; invoke(t69542, NM(241), SITE(43599), t69543, uint32_t(1)); }); });
}
// function 141882
Value w4512(const Call& c) { (void)c;   const Value car3_34755 = c.fn->held_()[0];  Value q2_34760 = c[0]; 
return Value(({ Value t70433 = get(q2_34760, NM(1), SITE(44442)); equal(t70433, get(car3_34755, NM(1), SITE(44443))); }));
}
// south 142467
Value w4560(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34948 = c.fn->held_()[0];   
Value c2_34956 = element(({ const Value t71377 = get(s2_34948, NM(1363), SITE(45495)); ({ const Value t71378[] = {Value(function(w4561, "", 1, {s2_34948}, 2))}; invoke(t71377, NM(4), SITE(45496), t71378, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71379[] = {c2_34956, TX(3329)}; call(G.need2_4307, undefined, t71379, uint32_t(2)); });
(void)({ const Value t71380[] = {s2_34948, Value(G.SOUTH3_4202)}; call(G.cash_4310, undefined, t71380, uint32_t(2)); });
(void)f4391(s2_34948, Value((-G.SOUTH3_4202)), TX(17));
(void)({ const Value t71381[] = {s2_34948, Value(12.0)}; call(G.known2_4221, undefined, t71381, uint32_t(2)); });
Value q2_34957 = ({ const Value t71382[] = {s2_34948}; call(G.southern_4346, undefined, t71382, uint32_t(1)); });
double n3_34958 = 0.0; Value v_34959 = Value(0.0);
{ double k2_34961 = 0.0;
for (; (k2_34961 < 3.0); (k2_34961 = (k2_34961 + 1.0))) {
if (truthy(({ const Value t71384[] = {s2_34948, get(q2_34957, NM(571), SITE(45497))}; call(G.hit_4157, undefined, t71384, uint32_t(2)); }))) {
{
(n3_34958 = (n3_34958 + 1.0));
(void)(v_34959 = ({ Value t71388 = v_34959; add(t71388, ({ const Value t71385[] = {Value(({ Value t71387 = get(q2_34957, NM(828), SITE(45498)); (num(t71387) * num(({ const Value t71386[] = {s2_34948, Value(0.75), Value(1.25)}; call(G.between5_4156, undefined, t71386, uint32_t(3)); }))); }))}; call(G.round52_4151, undefined, t71385, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_34959)) {
{
(void)f4392(s2_34948, v_34959, TX(2794), Value(false));
(void)({ const Value t71389[] = {s2_34948, glue({({ const Value t71390[] = {({ Value t71391 = listed({TX(26), TX(3330), TX(3331), TX(3332)}); element(t71391, n3_34958); })}; call(G.cap2_4214, undefined, t71390, uint32_t(1)); }), TX(3333), ((n3_34958 > 1.0) ? TX(476) : TX(26)), TX(3334), ({ const Value t71392[] = {v_34959}; call(G.money_4150, undefined, t71392, uint32_t(1)); }), TX(3335)}), TX(2609)}; call(G.note_4217, undefined, t71389, uint32_t(3)); });
}
}
for (Walk t71393(get(c2_34956, NM(1801), SITE(45499))); t71393.next();) { Value x_34962 = t71393.now();
(void)({ const bool t71394 = true; set(x_34962, NM(1784), Value(t71394), SITE(45500)); t71394; });
}
(void)({ const Value t71395[] = {s2_34948, TX(3336)}; call(G.note_4217, undefined, t71395, uint32_t(2)); });
return undefined;
}
// function 142585
Value w4593(const Call& c) { (void)c;     Value r_35027 = c[0]; 
return Value((equal(get(get(r_35027, NM(524), SITE(45716)), NM(9), SITE(45717)), TX(3023)) && !truthy(get(r_35027, NM(820), SITE(45718)))));
}
// function 142590
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value c2_35034 = c[0]; 
return ({ const Value t71646[] = {s2_34982, ({ Obj* t71647 = object(1); copyInto(t71647, c2_35034); Value{t71647}; })}; call(G.guard_4361, undefined, t71646, uint32_t(2)); });
}
// frame3 143582
Value f4672(Value p_35292) { 
(void)({ const Value t72256 = p_35292; ({ const Value t72257[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3569)}; invoke(t72256, NM(97), SITE(46107), t72257, uint32_t(5)); }); });
(void)({ const Value t72258 = p_35292; ({ const Value t72259[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3480)}; invoke(t72258, NM(97), SITE(46108), t72259, uint32_t(5)); }); });
return undefined;
}
// outBelow 144497
Value f4737(Value c2_35554, Value what_35555, Value ACTS2_35556) { Globals& G = *now_; 
const Value t72780 = c2_35554; needObject(t72780); Value G14_35557 = get(t72780, NM(398), SITE(46462)); Value i1_35558 = ({ const Value t72781 = get(c2_35554, NM(2057), SITE(46463)); !t72781.none() ? t72781 : get(G14_35557, NM(78), SITE(46464)); }); Value i2_35559 = ({ const Value t72782 = get(c2_35554, NM(2058), SITE(46465)); !t72782.none() ? t72782 : get(G14_35557, NM(78), SITE(46466)); }); bool swap3_35560 = equal(what_35555, TX(2565)); double H5_35561 = ({ Value t72785 = element(({ const Value t72783[] = {i1_35558}; call(G.engineSize_3734, undefined, t72783, uint32_t(1)); }), 1.0); Jmax(num(t72785), num((swap3_35560 ? element(({ const Value t72784[] = {i2_35559}; call(G.engineSize_3734, undefined, t72784, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_35562 = ({ const Value t72786[] = {G14_35557, Value(H5_35561)}; call(G.highFor_4438, undefined, t72786, uint32_t(2)); }); Value X_35563 = get(G14_35557, NM(1805), SITE(46467)); Value y02_35564 = add(up6_35562, Value(0.2)); double y12_35565 = 0.18; double end_35566 = (num(get(G14_35557, NM(509), SITE(46468))) - 0.62); double mx_35567 = ((num(get(G14_35557, NM(509), SITE(46469))) - 0.62) - 0.86); Value a2_35568 = (swap3_35560 ? ({ const Value t72787 = ACTS2_35556; ({ const Value t72788[] = {({ Obj* t72789 = object(2); copyInto(t72789, c2_35554); t72789->put(NM(877), TX(2704)); Value{t72789}; })}; invoke(t72787, NM(2059), SITE(46470), t72788, uint32_t(1)); }); }) : null); double T1_35569 = (swap3_35560 ? 3.75 : 9.0);
Value at11_35570 = Value(function(w4738, "at11", 1, {Value(T1_35569), y02_35564, Value(y12_35565), Value(swap3_35560), X_35563, Value(end_35566), c2_35554, Value(mx_35567), up6_35562, i1_35558, i2_35559}, 2));
if (!swap3_35560) {
return made(SHAPE(764), {TX(1091), listed({add(get(G14_35557, NM(509), SITE(46471)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t72790 = get(c2_35554, NM(1322), SITE(46472)); truthy(t72790) ? t72790 : get(c2_35554, NM(877), SITE(46473)); }), TX(1091)})}), listed({listed({Value(0.02), TX(3645)}), listed({Value(0.96), TX(3646), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3652), Value(0.0), Value(0.5), Value(4.4)})}), at11_35570});
}
return ({ Obj* t72791 = object(6); copyInto(t72791, a2_35568); t72791->put(NM(2051), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t72791->put(NM(205), ({ const Value t72792 = get(a2_35568, NM(205), SITE(46474)); ({ const Value t72793[] = {Value(function(w4742, "", 1, {c2_35554}, 2))}; invoke(t72792, NM(41), SITE(46475), t72793, uint32_t(1)); }); })); t72791->put(NM(288), Value(function(w4743, "view", 1, {G14_35557, a2_35568}, 2))); t72791->put(NM(2049), ({ const Value t72794 = get(a2_35568, NM(2049), SITE(46476)); ({ const Value t72795[] = {Value(function(w4744, "", 1, {}, 2))}; invoke(t72794, NM(4), SITE(46477), t72795, uint32_t(1)); }); })); t72791->put(NM(6), Value(function(w4745, "at", 1, {at11_35570, a2_35568, c2_35554, Value(T1_35569), y02_35564, Value(y12_35565), Value(swap3_35560), X_35563, Value(end_35566), Value(mx_35567), up6_35562, i1_35558, i2_35559}, 2))); Value{t72791}; });
}
// function 145359
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35802 = truthy(c.fn->held_()[0]); const bool fresh4_35808 = truthy(c.fn->held_()[1]);  Value p2_35815 = c[0]; 
return (clu_35802 ? ({ const Value t73412[] = {p2_35815, made(SHAPE(763), {Value(fresh4_35808)})}; call(G.clutch_3736, undefined, t73412, uint32_t(2)); }) : ({ const Value t73413[] = {p2_35815}; call(G.gears_3773, undefined, t73413, uint32_t(1)); }));
}
// function 146545
Value w4894(const Call& c) { (void)c;     Value p2_36114 = c[0]; 
return ({ const Value t74437 = listed({listed({TX(3967), TX(2467)}), listed({TX(3968), TX(3550)}), listed({TX(3969), TX(2396)})}); ({ const Value t74438[] = {Value(function(w4895, "", 2, {p2_36114}, 2))}; invoke(t74437, NM(12), SITE(47323), t74438, uint32_t(1)); }); });
}
// function 146581
Value w4899(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36057 = c.fn->held_()[0];  Value p2_36124 = c[0]; 
return ({ const Value t74490[] = {p2_36124, made(SHAPE(268), {Value((truthy(get(get(H5_36057, NM(57), SITE(47352)), NM(2083), SITE(47353))) ? 2.0 : (truthy(get(get(H5_36057, NM(57), SITE(47350)), NM(2088), SITE(47351))) ? 1.0 : 0.0)))})}; call(G.overall_4559, undefined, t74490, uint32_t(2)); });
}
// function 146674
Value w4925(const Call& c) { (void)c;     Value p3_36165 = c[0]; 
(void)({ const Value t74638 = p3_36165; ({ const Value t74639[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3785), Value(0.07)}; invoke(t74638, NM(215), SITE(47421), t74639, uint32_t(3)); }); });
(void)({ const Value t74640 = p3_36165; ({ const Value t74641[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3785), Value(0.055)}; invoke(t74640, NM(215), SITE(47422), t74641, uint32_t(3)); }); });
(void)({ const Value t74642 = p3_36165; ({ const Value t74643[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4023)}; invoke(t74642, NM(97), SITE(47423), t74643, uint32_t(5)); }); });
(void)({ const Value t74644 = p3_36165; ({ const Value t74645[] = {Value(0.15), Value(0.035), Value(0.035), TX(197)}; invoke(t74644, NM(80), SITE(47424), t74645, uint32_t(4)); }); });
(void)({ const Value t74646 = p3_36165; ({ const Value t74647[] = {TX(4024), Value(0.045), Value(0.7), Value(0.05), TX(4025)}; invoke(t74646, NM(93), SITE(47425), t74647, uint32_t(5)); }); });
return undefined;
}
// view 147665
Value w4955(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36279 = c.fn->held_()[0];  Value t_36283 = c[0]; 
return (less(t_36283, Value(7.6), 0) ? listed({X_36279, Value(0.95), ({ const Value t74933[] = {Value(1.55), Value(1.85), ({ const Value t74934[] = {t_36283, Value(0.0), Value(6.0)}; call(G.S19_4582, undefined, t74934, uint32_t(3)); })}; call(G.mix25_4577, undefined, t74933, uint32_t(3)); })}) : (less(t_36283, Value(12.9), 0) ? listed({({ const Value t74935[] = {add(X_36279, Value(0.02)), Value((num(X_36279) - 0.28)), ({ const Value t74936[] = {t_36283, Value(10.0), Value(11.2)}; call(G.S19_4582, undefined, t74936, uint32_t(3)); })}; call(G.mix25_4577, undefined, t74935, uint32_t(3)); }), ({ const Value t74937[] = {Value(0.66), Value(0.36), ({ const Value t74938[] = {t_36283, Value(10.0), Value(11.2)}; call(G.S19_4582, undefined, t74938, uint32_t(3)); })}; call(G.mix25_4577, undefined, t74937, uint32_t(3)); }), ({ const Value t74939[] = {Value(6.0), Value(8.0), ({ const Value t74940[] = {t_36283, Value(10.0), Value(11.2)}; call(G.S19_4582, undefined, t74940, uint32_t(3)); })}; call(G.mix25_4577, undefined, t74939, uint32_t(3)); })}) : listed({Value((num(X_36279) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 147674
Value w4957(const Call& c) { (void)c;   const Value X_36279 = c.fn->held_()[0];  Value p_36287 = c[0]; 
return ({ const Value t74959 = p_36287; ({ const Value t74960[] = {X_36279, Value(0.122), Value(function(w4958, "", 1, {}, 2))}; invoke(t74959, NM(404), SITE(47590), t74960, uint32_t(3)); }); });
}
// function 147786
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36351 = c.fn->held_()[0]; const Value t2_36344 = c.fn->held_()[1]; const Value G14_36337 = c.fn->held_()[2]; const Value z_36343 = c.fn->held_()[3]; const Value P14_36336 = c.fn->held_()[4];  Value p_36357 = c[0]; 
if (less(t_36351, add(t2_36344, Value(0.7)), 1)) {
(void)({ const Value t75211[] = {p_36357, G14_36337}; call(G.wiper_4601, undefined, t75211, uint32_t(2)); });
}
if (less(t_36351, Value((num(get(z_36343, NM(93), SITE(47719))) - 1.5)), 1)) {
(void)({ const Value t75212 = p_36357; ({ const Value t75213[] = {Value((num(get(P14_36336, NM(156), SITE(47720))) - 0.5)), Value(1.06), Value(function(w4993, "", 1, {}, 2))}; invoke(t75212, NM(404), SITE(47721), t75213, uint32_t(3)); }); });
}
return undefined;
}
// at 148021
Value w5056(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36571 = c.fn->held_()[0]; const bool v_36569 = truthy(c.fn->held_()[1]); const Value d_36566 = c.fn->held_()[2]; const Value G14_36568 = c.fn->held_()[3]; const Value z_36572 = c.fn->held_()[4]; const Value X_36570 = c.fn->held_()[5];  Value t_36573 = c[0]; 
Value k_36574 = ({ const Value t75503 = r_36571; ({ const Value t75504[] = {t_36573}; invoke(t75503, NM(6), SITE(47943), t75504, uint32_t(1)); }); });
if (v_36569) {
(void)({ const double t75505 = 1.0; set(k_36574, NM(631), Value(t75505), SITE(47944)); t75505; });
}
return ({ Obj* t75506 = object(2); copyInto(t75506, ({ const Value t75507[] = {d_36566, G14_36568, t_36573}; call(G.dead_4610, undefined, t75507, uint32_t(3)); })); t75506->put(NM(2050), listed({({ const Value t75508 = z_36572; ({ const Value t75509[] = {t_36573}; invoke(t75508, NM(6), SITE(47945), t75509, uint32_t(1)); }); }), k_36574, made(SHAPE(833), {TX(2704), Value((num(X_36570) - 0.05)), Value(1.0), TX(922), t_36573})})); Value{t75506}; });
}
// function 148070
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36615 = c.fn->held_()[0]; const Value up6_36619 = c.fn->held_()[1]; const bool off3_36620 = truthy(c.fn->held_()[2]);  Value p2_36627 = c[0]; 
return ({ const Value t75607[] = {p2_36627, t_36615, up6_36619, Value(off3_36620), Value(function(w5076, "", 1, {}, 2))}; call(G.loader_4596, undefined, t75607, uint32_t(5)); });
}
// at 148327
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const double B8_36835 = num(c.fn->held_()[0]); const Value way2_36836 = c.fn->held_()[1]; const Value base9_36838 = c.fn->held_()[2]; const double A3_36834 = num(c.fn->held_()[3]); const Value from3_36830 = c.fn->held_()[4]; const Value scene3_36843 = c.fn->held_()[5]; const Value host4_36842 = c.fn->held_()[6]; const Value G14_36832 = c.fn->held_()[7]; const Value col_36833 = c.fn->held_()[8]; const Value lx2_36841 = c.fn->held_()[9];  Value t_36852 = c[0]; 
if (less(t_36852, Value(B8_36835), 0)) {
{
Value q2_36859 = ({ Obj* t75995 = object(2); copyInto(t75995, ({ const Value t75996 = way2_36836; ({ const Value t75997[] = {t_36852}; invoke(t75996, NM(6), SITE(48306), t75997, uint32_t(1)); }); })); t75995->put(NM(93), t_36852); Value{t75995}; }); Value m4_36860 = f5125(TX(1058), q2_36859, t_36852, 0.0, base9_36838); Value go4_36861 = ({ const Value t76000 = ({ const Value t75998[] = {t_36852, Value(0.14), Value((A3_36834 - 0.02))}; call(G.on7_4628, undefined, t75998, uint32_t(3)); }); truthy(t76000) ? t76000 : ({ const Value t75999[] = {t_36852, Value((A3_36834 + 0.06)), Value((B8_36835 - 0.06))}; call(G.on7_4628, undefined, t75999, uint32_t(3)); }); });
return made(SHAPE(870), {made(SHAPE(857), {made(SHAPE(858), {from3_36830, get(q2_36859, NM(807), SITE(48307)), made(SHAPE(871), {Value(2.0)})})}), scene3_36843, listed({host4_36842, m4_36860}), listed({({ const Value t76001[] = {m4_36860, Value((num(get(G14_36832, NM(509), SITE(48308))) - 2.4)), Value(1.1), TX(3688)}; call(G.hose_4635, undefined, t76001, uint32_t(4)); })}), (truthy(go4_36861) ? ({ const Value t76002[] = {q2_36859, col_36833, Value(true)}; call(G.mist4_4634, undefined, t76002, uint32_t(3)); }) : null)});
}
}
double u_36853 = (num(t_36852) - B8_36835); Value r_36854 = ({ const Value t76003[] = {Value(u_36853), Value(0.1), Value(0.85)}; call(G.S20_4627, undefined, t76003, uint32_t(3)); }); Value hot3_36855 = ({ const Value t76004[] = {Value(u_36853), Value(0.95), Value(1.35)}; call(G.S20_4627, undefined, t76004, uint32_t(3)); }); Value X_36856 = ({ const Value t76005[] = {add(lx2_36841, Value(0.5)), lx2_36841, r_36854}; call(G.mix26_4624, undefined, t76005, uint32_t(3)); }); double py2_36857 = (truthy(get(G14_36832, NM(1140), SITE(48311))) ? ((num(get(G14_36832, NM(401), SITE(48309))) * 0.95) + 0.42) : Jmax(num(add(get(G14_36832, NM(2040), SITE(48310)), Value(0.55))), 1.35)); Value m3_36858 = ({ Value t76007 = listed({listed({Value(0.0), add(lx2_36841, Value(1.06)), TX(908)}), listed({Value(0.9), add(lx2_36841, Value(0.56)), TX(908)}), listed({Value(1.05), add(lx2_36841, Value(0.56)), TX(743)})}); f4709(Value(u_36853), TX(1058), t76007, ({ Obj* t76006 = object(3); copyInto(t76006, base9_36838); t76006->put(NM(85), Value((-1.0))); t76006->put(NM(10), null); Value{t76006}; })); });
if ((u_36853 < 1.0)) {
{
(void)({ const double t76008 = (-1.0); set(m3_36858, NM(85), Value(t76008), SITE(48312)); t76008; });
(void)({ Value t76009 = add(X_36856, Value(0.06)); f4710(m3_36858, t76009, Value(1.05), made(SHAPE(768), {Value(1.0)})); });
(void)({ const Value t76010 = ((u_36853 < 0.85) ? Value((num(get(m3_36858, NM(0), SITE(48313))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_36858, NM(79), t76010, SITE(48314)); t76010; });
if (({ Value t76011 = get(m3_36858, NM(79), SITE(48315)); !equal(t76011, ({ 0.0; undefined; })); })) {
(void)({ const double t76012 = 1.0; set(m3_36858, NM(606), Value(t76012), SITE(48316)); t76012; });
}
}
}
return made(SHAPE(870), {made(SHAPE(857), {made(SHAPE(858), {from3_36830, null, made(SHAPE(871), {Value(2.0)})})}), scene3_36843, listed({host4_36842, m3_36858}), listed({Value(function(w5139, "", 1, {X_36856, Value(py2_36857), hot3_36855, G14_36832}, 2))}), (less(hot3_36855, Value(0.02), 1) ? Value(function(w5140, "", 3, {X_36856, Value(py2_36857), hot3_36855}, 2)) : null)});
}
// at 148494
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36970 = c.fn->held_()[0]; const double fl_36975 = num(c.fn->held_()[1]); const Value hy2_36971 = c.fn->held_()[2]; const double R3_36972 = num(c.fn->held_()[3]); const Value c2_36965 = c.fn->held_()[4]; const Value mx_36973 = c.fn->held_()[5]; const Value pose3_36974 = c.fn->held_()[6]; const Value up6_36969 = c.fn->held_()[7]; const Value n3_36967 = c.fn->held_()[8]; const Value w_36968 = c.fn->held_()[9]; const Value G14_36966 = c.fn->held_()[10];  Value t_36976 = c[0]; 
double cal_36977 = ({ Value t76266 = ({ const Value t76264[] = {t_36976, Value(0.7), Value(1.25)}; call(G.S21_4640, undefined, t76264, uint32_t(3)); }); (num(t76266) * (1.0 - num(({ const Value t76265[] = {t_36976, Value(2.9), Value(3.3)}; call(G.S21_4640, undefined, t76265, uint32_t(3)); })))); }); Value old2_36978 = ({ const Value t76267[] = {t_36976, Value(1.4), Value(1.95)}; call(G.S21_4640, undefined, t76267, uint32_t(3)); }); Value put5_36979 = ({ const Value t76268[] = {t_36976, Value(2.1), Value(2.7)}; call(G.S21_4640, undefined, t76268, uint32_t(3)); }); Value ox_36980 = ({ const Value t76269[] = {hx7_36970, Value(fl_36975), old2_36978}; call(G.mix27_4636, undefined, t76269, uint32_t(3)); }); Value oy_36981 = ({ const Value t76270[] = {hy2_36971, Value((0.03 + R3_36972)), Value(Jpow(num(({ const Value t76271[] = {Value(((num(t_36976) - 1.4) / 0.53))}; call(G.clamp39_4637, undefined, t76271, uint32_t(1)); })), 2.0))}; call(G.mix27_4636, undefined, t76270, uint32_t(3)); }); Value m3_36982 = ({ Value t76272 = get(c2_36965, NM(877), SITE(48457)); Value t76273 = listed({listed({Value(0.0), mx_36973, pose3_36974, made(SHAPE(92), {TX(3645)})}), listed({Value(0.7), mx_36973, TX(3647)}), listed({Value(3.35), mx_36973, pose3_36974, made(SHAPE(92), {(equal(get(c2_36965, NM(877), SITE(48458)), TX(2710)) ? TX(2808) : TX(3645))})}), listed({Value(4.4), mx_36973, TX(3647)})}); f4709(t_36976, t76272, t76273, made(SHAPE(171), {Value((-1.0))})); });
if (truthy(({ const bool t76275 = less(t_36976, Value(0.7), 0); t76275 ? Value(t76275) : ({ const Value t76274[] = {t_36976, Value(3.35), Value(4.4)}; call(G.on8_4641, undefined, t76274, uint32_t(3)); }); }))) {
(void)({ Value t76278 = add(hx7_36970, Value(0.1)); f4710(m3_36982, t76278, ({ Value t76277 = add(hy2_36971, Value(0.1)); add(t76277, Value((0.04 * num(({ const Value t76276[] = {(equal(get(c2_36965, NM(877), SITE(48459)), TX(2710)) ? Value(Jmin(num(t_36976), 4.05)) : t_36976), Value((less(t_36976, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4417, undefined, t76276, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_36976, Value(1.3), 0)) {
(void)({ double t76279 = (num(hx7_36970) - 0.02); f4710(m3_36982, Value(t76279), add(add(hy2_36971, Value(0.12)), Value((cal_36977 * 0.1))), undefined); });
} else {
if (less(t_36976, Value(2.05), 0)) {
(void)({ double t76281 = ({ Value t76280 = add(ox_36980, Value((R3_36972 * 0.8))); Jmax(num(t76280), (num(mx_36973) - 0.72)); }); f4710(m3_36982, Value(t76281), Value(Jmax(num(oy_36981), 0.4)), made(SHAPE(768), {Value(1.0)})); });
} else {
if (less(t_36976, Value(2.75), 0)) {
(void)({ Value t76284 = ({ const Value t76282[] = {Value((num(mx_36973) - 0.3)), add(hx7_36970, Value((R3_36972 * 0.8))), put5_36979}; call(G.mix27_4636, undefined, t76282, uint32_t(3)); }); Value t76285 = ({ const Value t76283[] = {Value(0.55), hy2_36971, put5_36979}; call(G.mix27_4636, undefined, t76283, uint32_t(3)); }); f4710(m3_36982, t76284, t76285, made(SHAPE(768), {Value(1.0)})); });
} else {
(void)({ Value t76286 = add(hx7_36970, Value(R3_36972)); f4710(m3_36982, t76286, add(hy2_36971, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(874), {made(SHAPE(875), {up6_36969, listed({n3_36967}), ({ Obj* t76287 = object(1); { const Name k_ = nameOf(n3_36967); t76287->put(k_, made(SHAPE(876), {Value(cal_36977), Value(((less(t_36976, Value(1.4), 0) || less(t_36976, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_36976, Value(2.0), 1))})); } Value{t76287}; })}), up6_36969, up6_36969, listed({m3_36982}), Value(array()), listed({Value(function(w5162, "", 1, {t_36976, old2_36978, Value(fl_36975), Value(R3_36972), ox_36980, oy_36981, mx_36973, hx7_36970, put5_36979, hy2_36971, w_36968, G14_36966, n3_36967, c2_36965}, 2))})});
}
// function 151570
Value w5355(const Call& c) { (void)c;   const Value c2_37746 = c.fn->held_()[0];  Value q2_37749 = c[0]; 
return Value(({ Value t77614 = get(q2_37749, NM(1), SITE(49389)); equal(t77614, ({ Value t77612; t77612 = ({ const Value t77613 = c2_37746; if (t77613.none()) goto L77611; get(t77613, NM(1), SITE(49390)); }); L77611: t77612; })); }));
}
// function 156415
Value w5375(const Call& c) { (void)c;   const Value t_37835 = c.fn->held_()[0];  Value r_37842 = c[0]; Value g_37843 = c[1]; 
return Value(({ double t77799 = (num(r_37842) * num(get(t_37835, NM(1998), SITE(49535)))); (t77799 * num(({ const Value t77798 = element(get(t_37835, NM(2168), SITE(49536)), g_37843); !t77798.none() ? t77798 : Value(1.0); }))); }));
}
// restage 156953
Value f5404() { Globals& G = *now_; 
if (truthy(get(G.S36_4984, NM(2158), SITE(50005)))) {
{
if (truthy(({ Value t78191; t78191 = ({ const Value t78192 = get(G.S36_4984, NM(304), SITE(50006)); if (t78192.none()) goto L78190; get(t78192, NM(295), SITE(50007)); }); L78190: t78191; }))) {
(void)f5426(TX(4415));
}
return undefined;
}
}
(void)({ Value t78195 = G.S36_4984; ({ const double t78194 = ({ const double t78193 = 0.0; set(G.S36_4984, NM(1751), Value(t78193), SITE(50008)); t78193; }); set(t78195, NM(510), Value(t78194), SITE(50009)); t78194; }); });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
Value t_37942 = get(G.host3_4965, NM(907), SITE(50010)); bool dead2_37943 = less(get(t_37942, NM(1780), SITE(50011)), Value(0.0), 2);
(void)({ const Value t78196 = G.host3_4965; ({ const Value t78197[] = {TX(4416)}; invoke(t78196, NM(2174), SITE(50012), t78197, uint32_t(1)); }); });
if ((less(get(get(G.S36_4984, NM(2184), SITE(50013)), NM(2185), SITE(50014)), Value(2.0), 0) && (((less(get(t_37942, NM(1780), SITE(50015)), Value(100.0), 0) || less(get(t_37942, NM(1800), SITE(50016)), Value(100.0), 0)) || less(get(t_37942, NM(1824), SITE(50017)), Value(100.0), 0)) || less(get(t_37942, NM(1810), SITE(50018)), Value(0.0), 1)))) {
{
(void)f5384();
if ((equal(get(get(G.S36_4984, NM(2184), SITE(50019)), NM(2185), SITE(50020)), Value(0.0)) && dead2_37943)) {
(void)({ const Value t78198 = G.host3_4965; ({ const Value t78199[] = {TX(2942), made(SHAPE(949), {Value(false)})}; invoke(t78198, NM(2174), SITE(50021), t78199, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_4984, NM(2184), SITE(50022)), NM(2185), SITE(50023)), Value(0.0)) && !dead2_37943) && equal(get(t_37942, NM(1681), SITE(50024)), Value(5.0))) && !less(get(t_37942, NM(1366), SITE(50025)), Value(0.0), 1))) {
(void)({ const Value t78200 = G.host3_4965; ({ const Value t78201[] = {TX(2942), made(SHAPE(949), {Value(false)})}; invoke(t78200, NM(2174), SITE(50026), t78201, uint32_t(2)); }); });
}
(void)f5393();
if (({ ({ Value t78204 = G.S36_4984; ({ const Value t78203 = add(({ const Value t78202 = get(G.S36_4984, NM(1423), SITE(50027)); truthy(t78202) ? t78202 : Value(0.0); }), Value(1.0)); set(t78204, NM(1423), t78203, SITE(50028)); t78203; }); }); ((Jmod(num(get(G.S36_4984, NM(1423), SITE(50029))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t78206; t78206 = ({ const Value t78207 = get(G.S36_4984, NM(2204), SITE(50030)); if (t78207.none()) goto L78205; get(t78207, NM(78), SITE(50031)); }); L78205: t78206; }), null) && ({ Value t78208 = get(get(G.S36_4984, NM(2204), SITE(50032)), NM(78), SITE(50033)); !equal(t78208, get(G.S36_4984, NM(78), SITE(50034))); }))) {
{
(void)({ const Value t78209 = G.pa_4966; ({ const Value t78210[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78211[] = {get(G.S36_4984, NM(78), SITE(50035))}; call(G.engineOf_159, undefined, t78211, uint32_t(1)); }))}; invoke(t78209, NM(935), SITE(50036), t78210, uint32_t(4)); }); });
(void)({ const Value t78212 = G.pa_4966; ({ const Value t78213[] = {Value(1.0), Value(0.3), TX(4417), add(TX(2311), ({ const Value t78214[] = {get(get(G.S36_4984, NM(2204), SITE(50037)), NM(78), SITE(50038))}; call(G.engineOf_159, undefined, t78214, uint32_t(1)); }))}; invoke(t78212, NM(935), SITE(50039), t78213, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t78217 = Jmod(num(get(G.S36_4984, NM(1423), SITE(50040))), 2.0); !truthy(t78217) ? Value(t78217) : ({ const Value t78215 = G.pa_4966; ({ const Value t78216[] = {add(TX(4418), get(G.S36_4984, NM(78), SITE(50041)))}; invoke(t78215, NM(10), SITE(50042), t78216, uint32_t(1)); }); }); }))) {
(void)({ const Value t78218 = G.pa_4966; ({ const Value t78219[] = {Value(1.0), Value(0.4), add(TX(4418), get(G.S36_4984, NM(78), SITE(50043)))}; invoke(t78218, NM(935), SITE(50044), t78219, uint32_t(3)); }); });
} else {
(void)({ const Value t78220 = G.pa_4966; ({ const Value t78221[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78222[] = {get(G.S36_4984, NM(78), SITE(50045))}; call(G.engineOf_159, undefined, t78222, uint32_t(1)); }))}; invoke(t78220, NM(935), SITE(50046), t78221, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5404(const Call& c) { (void)c;  return Value(f5404()); }
// fuelOff 158120
Value f5432() { Globals& G = *now_; 
if (truthy(G.holdOut_5154)) {
{
(void)({ const Value t78567[] = {G.holdOut_5154}; call(global(NM(1219), SITE(50397)), undefined, t78567, uint32_t(1)); });
(void)f5428(TX(644));
}
}
(void)({ const bool t78568 = false; set(G.tour_5152, NM(492), Value(t78568), SITE(50398)); t78568; });
return undefined;
}
// function 158901
Value w5449(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79307 = G.stage_4977; ({ const Value t79308[] = {t_38081->v}; invoke(t79307, NM(271), SITE(51292), t79308, uint32_t(1)); }); });
}
// step 1261
Value w5603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_38748 = c[0]; Value t80802 = c[1]; if (t80802.undef()) t80802 = Value(30.0); Value v_38749 = t80802; 
double dt_38750 = (num(now3_38748) - num(get(self, NM(1276), SITE(52561)))); Value was_38751 = get(self, NM(929), SITE(52562));
(void)({ const Value t80803 = now3_38748; set(self, NM(1276), t80803, SITE(52563)); t80803; });
if (!((dt_38750 > 0.0) && (dt_38750 < 250.0))) {
return Value(false);
}
double s2_38752 = (dt_38750 / 1000.0); double late_38753 = ((dt_38750 > G.LATE2_118) ? 1.0 : 0.0);
({ const Value t80804 = self; const Value t80806 = get(t80804, NM(86), SITE(52564)); const double t80807 = (num(t80806) + 1.0); set(t80804, NM(86), Value(t80807), SITE(52565)); t80807; });
(void)({ const Value t80808 = self; const Value t80810 = get(t80808, NM(1607), SITE(52566)); const Value t80811 = add(t80810, Value(late_38753)); set(t80808, NM(1607), t80811, SITE(52567)); t80811; });
if ((std::fabs(num(v_38749)) > 0.6)) {
{
(void)({ const double t80812 = 0.0; set(self, NM(433), Value(t80812), SITE(52568)); t80812; });
(void)({ const bool t80813 = true; set(self, NM(2341), Value(t80813), SITE(52569)); t80813; });
}
} else {
if (less(({ const Value t80814 = self; const Value t80816 = get(t80814, NM(433), SITE(52570)); const Value t80817 = add(t80816, Value(s2_38752)); set(t80814, NM(433), t80817, SITE(52571)); t80817; }), Value(1.5), 1)) {
(void)({ const bool t80818 = false; set(self, NM(2341), Value(t80818), SITE(52572)); t80818; });
}
}
if ((dt_38750 < 100.0)) {
{
double k_38754 = Jmin(0.05, (dt_38750 / 900.0));
(void)({ const Value t80819 = self; const Value t80821 = get(t80819, NM(2386), SITE(52573)); const Value t80822 = add(t80821, Value(((dt_38750 - num(get(self, NM(2386), SITE(52574)))) * k_38754))); set(t80819, NM(2386), t80822, SITE(52575)); t80822; });
(void)({ const Value t80823 = self; const Value t80825 = get(t80823, NM(498), SITE(52576)); const Value t80826 = add(t80825, Value(((late_38753 - num(get(self, NM(498), SITE(52577)))) * k_38754))); set(t80823, NM(498), t80826, SITE(52578)); t80826; });
}
}
(void)({ const Value t80827 = self; const Value t80829 = get(t80827, NM(863), SITE(52579)); const Value t80830 = add(t80829, Value(((late_38753 - num(get(self, NM(863), SITE(52580)))) * Jmin(0.05, (dt_38750 / 4000.0))))); set(t80827, NM(863), t80830, SITE(52581)); t80830; });
(void)({ const Value t80831 = self; const Value t80833 = get(t80831, NM(603), SITE(52582)); const Value t80834 = add(t80833, Value(s2_38752)); set(t80831, NM(603), t80834, SITE(52583)); t80834; });
(void)({ const Value t80835 = self; const Value t80837 = get(t80835, NM(1143), SITE(52584)); const Value t80838 = add(t80837, Value(s2_38752)); set(t80835, NM(1143), t80838, SITE(52585)); t80838; });
(void)({ const Value t80839 = self; const Value t80841 = get(t80839, NM(2388), SITE(52586)); const double t80842 = (num(t80841) - s2_38752); set(t80839, NM(2388), Value(t80842), SITE(52587)); t80842; });
if (truthy(get(self, NM(2387), SITE(52588)))) {
{
if (less(get(self, NM(498), SITE(52589)), Value(0.5), 0)) {
(void)({ const bool t80843 = false; set(self, NM(2387), Value(t80843), SITE(52590)); t80843; });
}
}
} else {
if (less(get(self, NM(498), SITE(52591)), Value(0.5), 1)) {
{
(void)({ const double t80844 = 0.0; set(self, NM(726), Value(t80844), SITE(52592)); t80844; });
if (less(get(self, NM(603), SITE(52593)), Value(6.0), 0)) {
{
(void)({ const double t80845 = Jmin(240.0, (num(get(self, NM(822), SITE(52594))) * 2.5)); set(self, NM(822), Value(t80845), SITE(52595)); t80845; });
(void)({ const double t80846 = 1000000000.0; set(self, NM(603), Value(t80846), SITE(52596)); t80846; });
}
}
if (({ Value t80848 = ({ const Value t80847 = self; invoke(t80847, NM(2389), SITE(52597), nullptr, uint32_t(0)); }); less(t80848, get(self, NM(1511), SITE(52598)), 1); })) {
{
(void)({ const Value t80849 = self; const Value t80851 = get(t80849, NM(107), SITE(52599)); const double t80852 = (num(t80851) * 0.84); set(t80849, NM(107), Value(t80852), SITE(52600)); t80852; });
(void)({ const double t80853 = 0.1; set(self, NM(498), Value(t80853), SITE(52601)); t80853; });
(void)({ const double t80854 = 0.0; set(self, NM(423), Value(t80854), SITE(52602)); t80854; });
(void)({ const double t80855 = 0.0; set(self, NM(1143), Value(t80855), SITE(52603)); t80855; });
(void)({ const Value t80856 = null; set(self, NM(1205), t80856, SITE(52604)); t80856; });
}
} else {
if (less(({ const Value t80857 = self; const Value t80859 = get(t80857, NM(423), SITE(52605)); const Value t80860 = add(t80859, Value(s2_38752)); set(t80857, NM(423), t80860, SITE(52606)); t80860; }), Value(5.0), 1)) {
{
(void)({ const double t80861 = 0.0; set(self, NM(423), Value(t80861), SITE(52607)); t80861; });
if ((less(get(self, NM(2386), SITE(52608)), Value(31.5), 1) && less(get(self, NM(2386), SITE(52609)), Value(35.2), 0))) {
{
(void)({ const bool t80862 = true; set(self, NM(2387), Value(t80862), SITE(52610)); t80862; });
(void)({ const double t80863 = 1.0; set(self, NM(107), Value(t80863), SITE(52611)); t80863; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t80866 = ({ const Value t80865 = get(self, NM(2341), SITE(52612)); !truthy(t80865) ? t80865 : Value(({ Value t80864 = get(self, NM(863), SITE(52613)); less(t80864, Value(G.FEW2_119), 1); })); }); !truthy(t80866) ? t80866 : Value(less(get(self, NM(2388), SITE(52614)), Value(0.0), 2)); }))) {
{
(void)({ const double t80867 = 0.0; set(self, NM(726), Value(t80867), SITE(52615)); t80867; });
if (less(get(self, NM(1143), SITE(52616)), Value(5.0), 1)) {
{
if (truthy(({ const Value t80870 = ({ const Value t80869 = get(self, NM(1205), SITE(52617)); !truthy(t80869) ? t80869 : Value(({ Value t80868 = get(self, NM(863), SITE(52618)); less(t80868, Value((num(get(get(self, NM(1205), SITE(52619)), NM(863), SITE(52620))) * 0.75)), 1); })); }); !truthy(t80870) ? t80870 : Value(less(get(get(self, NM(1205), SITE(52621)), NM(86), SITE(52622)), Value(1.0), 3)); }))) {
{
(void)({ const Value t80871 = get(get(self, NM(1205), SITE(52623)), NM(107), SITE(52624)); set(self, NM(107), t80871, SITE(52625)); t80871; });
(void)({ const Value t80872 = null; set(self, NM(1205), t80872, SITE(52626)); t80872; });
(void)({ const double t80873 = 60.0; set(self, NM(2388), Value(t80873), SITE(52627)); t80873; });
}
} else {
if (({ Value t80875 = ({ const Value t80874 = self; invoke(t80874, NM(2389), SITE(52628), nullptr, uint32_t(0)); }); less(t80875, get(self, NM(1511), SITE(52629)), 1); })) {
{
(void)({ const Value t80880 = made(SHAPE(992), {(truthy(get(self, NM(1205), SITE(52633))) ? get(get(self, NM(1205), SITE(52630)), NM(863), SITE(52631)) : get(self, NM(863), SITE(52632))), (truthy(get(self, NM(1205), SITE(52637))) ? get(get(self, NM(1205), SITE(52634)), NM(107), SITE(52635)) : get(self, NM(107), SITE(52636))), add(({ const Value t80879 = ({ Value t80877; t80877 = ({ const Value t80878 = get(self, NM(1205), SITE(52638)); if (t80878.none()) goto L80876; get(t80878, NM(86), SITE(52639)); }); L80876: t80877; }); !t80879.none() ? t80879 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1205), t80880, SITE(52640)); t80880; });
(void)({ const Value t80881 = self; const Value t80883 = get(t80881, NM(107), SITE(52641)); const double t80884 = (num(t80883) * 0.88); set(t80881, NM(107), Value(t80884), SITE(52642)); t80884; });
}
}
}
(void)({ const double t80885 = 0.0; set(self, NM(1143), Value(t80885), SITE(52643)); t80885; });
if (less(get(self, NM(603), SITE(52644)), Value(12.0), 0)) {
{
(void)({ const double t80886 = Jmin(240.0, (num(get(self, NM(822), SITE(52645))) * 2.0)); set(self, NM(822), Value(t80886), SITE(52646)); t80886; });
(void)({ const double t80887 = 1000000000.0; set(self, NM(603), Value(t80887), SITE(52647)); t80887; });
}
}
}
}
}
} else {
if (({ Value t80888 = get(self, NM(863), SITE(52648)); less(t80888, Value((G.FEW2_119 * 0.4)), 0); })) {
{
(void)({ const Value t80889 = null; set(self, NM(1205), t80889, SITE(52649)); t80889; });
if ((less(get(self, NM(107), SITE(52650)), Value(1.0), 0) && ({ Value t80894 = ({ const Value t80890 = self; const Value t80892 = get(t80890, NM(726), SITE(52651)); const Value t80893 = add(t80892, Value(s2_38752)); set(t80890, NM(726), t80893, SITE(52652)); t80893; }); less(t80894, get(self, NM(822), SITE(52653)), 1); }))) {
{
(void)({ const double t80895 = 0.0; set(self, NM(726), Value(t80895), SITE(52654)); t80895; });
(void)({ const double t80896 = 0.0; set(self, NM(603), Value(t80896), SITE(52655)); t80896; });
(void)({ const double t80897 = Jmin(1.0, (num(get(self, NM(107), SITE(52656))) / 0.88)); set(self, NM(107), Value(t80897), SITE(52657)); t80897; });
}
}
}
} else {
(void)({ const double t80898 = Jmax(0.0, (num(get(self, NM(726), SITE(52658))) - s2_38752)); set(self, NM(726), Value(t80898), SITE(52659)); t80898; });
}
}
}
}
(void)({ const Value t80900 = ({ const Value t80899 = self; invoke(t80899, NM(2389), SITE(52660), nullptr, uint32_t(0)); }); set(self, NM(929), t80900, SITE(52661)); t80900; });
return Value(!equal(get(self, NM(929), SITE(52662)), was_38751));
}
// end 1432
Value w5612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_38775 = get(G.CHIP_125, NM(247), SITE(52796));
if (equal(({ Value t81020; t81020 = ({ const Value t81021 = F6_38775; if (t81021.none()) goto L81019; get(t81021, NM(2052), SITE(52797)); }); L81019: t81020; }), self)) {
(void)({ const Value t81022 = F6_38775; invoke(t81022, NM(82), SITE(52798), nullptr, uint32_t(0)); });
}
return undefined;
}
// flank 1678
Value w5643(const Call& c) { Globals& G = *now_; (void)c;     Value w_38899 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53050))) ? Value(0.0) : (truthy(get(G.upright_138, NM(2222), SITE(53049))) ? ({ const Value t81278[] = {Value((num(w_38899) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t81278, uint32_t(3)); }) : (truthy(({ const Value t81280 = get(G.low_139, NM(2222), SITE(53048)); !truthy(t81280) ? t81280 : call(G.there_141, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t81279[] = {Value((num(w_38899) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t81279, uint32_t(3)); }) : Value(0.0))));
}
// function 2241
Value w5728(const Call& c) { (void)c;   const Value p_39317 = c.fn->held_()[0]; const Value names6_39319 = c.fn->held_()[1];  const Value t82142 = listOf(c[0]); Value x_39320 = element(t82142, 0.0); Value y_39321 = element(t82142, 1.0); Value i_39322 = c[1]; 
(void)({ const Value t82143 = p_39317; ({ const Value t82144[] = {x_39320, y_39321, Value(22.5), TX(4823)}; invoke(t82143, NM(207), SITE(53710), t82144, uint32_t(4)); }); });
(void)({ const Value t82145 = p_39317; ({ const Value t82146[] = {x_39320, y_39321, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1033), {Value(4.0), element(names6_39319, i_39322), TX(4882), Value(1.3), TX(4870), Value(6.8), Value(0.56)})}; invoke(t82145, NM(1140), SITE(53711), t82146, uint32_t(6)); }); });
return undefined;
}
// function 2539
Value w5750(const Call& c) { (void)c;   const Value p_39451 = c.fn->held_()[0]; const Value dim6_39457 = c.fn->held_()[1]; const Value W6_39456 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3];  const Value t82593 = listOf(c[0]); Value n3_39458 = element(t82593, 0.0); Value s2_39459 = element(t82593, 1.0); Value f3_39460 = element(t82593, 2.0); Value i_39461 = c[1]; 
double y_39462 = ((-35.0) + (num(i_39461) * 34.0));
(void)({ const Value t82594 = p_39451; ({ const Value t82595[] = {n3_39458, Value((-131.0)), Value(y_39462), Value(7.0), dim6_39457, made(SHAPE(1042), {TX(35), Value(30.0), Value(9.0)})}; invoke(t82594, NM(565), SITE(53968), t82595, uint32_t(6)); }); });
(void)({ const Value t82596 = p_39451; ({ const Value t82597[] = {s2_39459, Value((-131.0)), Value((y_39462 + 9.5)), Value(10.0), W6_39456, made(SHAPE(1043), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t82596, NM(60), SITE(53969), t82597, uint32_t(6)); }); });
(void)({ const Value t82598 = p_39451; ({ const Value t82599[] = {Value((-131.0)), Value((y_39462 + 16.5)), Value(32.0), Value(2.2), TX(5008)}; invoke(t82598, NM(227), SITE(53970), t82599, uint32_t(5)); }); });
(void)({ const Value t82600 = p_39451; ({ const Value t82601[] = {Value((-131.0)), Value((y_39462 + 16.5)), Value((32.0 * num(({ const Value t82602[] = {f3_39460}; call(clamp50_39176, undefined, t82602, uint32_t(1)); })))), Value(2.2), ((equal(n3_39458, TX(4762)) ? less(f3_39460, Value(0.12), 0) : less(f3_39460, Value(0.92), 1)) ? TX(5000) : W6_39456)}; invoke(t82600, NM(227), SITE(53971), t82601, uint32_t(5)); }); });
return undefined;
}
// back 3116
Value w5795(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value SANS3_39187 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2];  Value p_39783 = c[0]; Value S37_39784 = c[1]; Value D9_39785 = c[2]; 
Value W6_39786 = TX(5155);
(void)({ const Value t83391 = p_39783; ({ const Value t83392[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t83393 = p_39783; ({ const Value t83394[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5156), TX(4996), TX(4845)}; invoke(t83393, NM(1031), SITE(54439), t83394, uint32_t(7)); }); }), TX(5157), Value(1.4)}; invoke(t83391, NM(204), SITE(54440), t83392, uint32_t(8)); }); });
for (Walk t83395(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t83395.next();) { const Value t83396 = listOf(t83395.now()); Value a2_39787 = element(t83396, 0.0); Value b_39788 = element(t83396, 1.0);
{
(void)({ const Value t83397 = p_39783; ({ const Value t83398[] = {a2_39787, b_39788, Value(4.4), TX(5158)}; invoke(t83397, NM(207), SITE(54441), t83398, uint32_t(4)); }); });
(void)({ const Value t83399 = p_39783; ({ const Value t83400[] = {Value((num(a2_39787) - 0.6)), Value((num(b_39788) - 0.8)), Value(2.6), TX(5005)}; invoke(t83399, NM(207), SITE(54442), t83400, uint32_t(4)); }); });
}
}
(void)({ const Value t83401 = p_39783; ({ const Value t83402[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t83403 = p_39783; ({ const Value t83404[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3784), TX(5159)}; invoke(t83403, NM(1031), SITE(54443), t83404, uint32_t(6)); }); })}; invoke(t83401, NM(207), SITE(54444), t83402, uint32_t(4)); }); });
(void)({ const Value t83405 = p_39783; ({ const Value t83406[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4789)}; invoke(t83405, NM(207), SITE(54445), t83406, uint32_t(4)); }); });
(void)({ const Value t83407 = p_39783; ({ const Value t83408[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(231), TX(5160)}; invoke(t83407, NM(650), SITE(54446), t83408, uint32_t(5)); }); });
(void)({ const Value t83409 = p_39783; ({ const Value t83410[] = {S37_39784, Value(85.0), made(SHAPE(1049), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W6_39786, W6_39786, TX(5161)}), Value(5.0), TX(5064)})}; invoke(t83409, NM(2433), SITE(54447), t83410, uint32_t(3)); }); });
(void)({ const Value t83411 = p_39783; ({ const Value t83412[] = {S37_39784, Value(60.0), Value(16.0), W6_39786, made(SHAPE(1023), {made(SHAPE(997), {Value(0.54), Value(0.13), Value(1.0)}), TX(5162)})}; invoke(t83411, NM(2434), SITE(54448), t83412, uint32_t(5)); }); });
(void)({ const Value t83413 = p_39783; ({ const Value t83414[] = {add(TX(5052), get(S37_39784, NM(2435), SITE(54449))), Value((-48.0)), Value(34.0), Value(7.4), TX(5163), made(SHAPE(1026), {Value(56.0)})}; invoke(t83413, NM(565), SITE(54450), t83414, uint32_t(6)); }); });
for (Walk t83415(listed({listed({Value((-49.0)), TX(3549), listed({TX(33), TX(5164), TX(3992)})}), listed({Value(47.0), TX(4766), listed({TX(3747), TX(5165), TX(5166)})})})); t83415.next();) { const Value t83416 = listOf(t83415.now()); Value y_39789 = element(t83416, 0.0); Value s2_39790 = element(t83416, 1.0); Value l_39791 = element(t83416, 2.0);
{
(void)({ const Value t83417 = p_39783; ({ const Value t83418[] = {Value(106.0), y_39789, Value(44.0), ({ const Value t83419 = p_39783; ({ const Value t83420[] = {Value(0.0), Value((num(y_39789) - 44.0)), Value(0.0), add(y_39789, Value(44.0)), TX(3784), TX(5159)}; invoke(t83419, NM(1031), SITE(54451), t83420, uint32_t(6)); }); })}; invoke(t83417, NM(207), SITE(54452), t83418, uint32_t(4)); }); });
(void)({ const Value t83421 = p_39783; ({ const Value t83422[] = {Value(106.0), y_39789, Value(41.4), TX(4789)}; invoke(t83421, NM(207), SITE(54453), t83422, uint32_t(4)); }); });
(void)({ const Value t83423 = p_39783; ({ const Value t83424[] = {Value(106.0), y_39789, Value(40.0), TX(231), TX(5160)}; invoke(t83423, NM(650), SITE(54454), t83424, uint32_t(5)); }); });
{ double k_39792 = 0.0;
for (; (k_39792 <= 8.0); (k_39792 = (k_39792 + 1.0))) {
{
Value w_39793 = ({ const Value t83426[] = {Value(((-120.0) + (30.0 * k_39792)))}; call(clk2_39174, undefined, t83426, uint32_t(1)); }); double c2_39794 = std::cos(num(w_39793)); double q2_39795 = std::sin(num(w_39793)); bool b_39796 = (Jmod(k_39792, 4.0) == 0.0);
(void)({ const Value t83427 = p_39783; ({ const Value t83428[] = {W6_39786, Value((b_39796 ? 2.2 : 1.1)), Value((106.0 + (c2_39794 * 37.0))), add(y_39789, Value((q2_39795 * 37.0))), Value((106.0 + (c2_39794 * (b_39796 ? 30.0 : 33.0)))), add(y_39789, Value((q2_39795 * (b_39796 ? 30.0 : 33.0))))}; invoke(t83427, NM(195), SITE(54455), t83428, uint32_t(6)); }); });
if (b_39796) {
(void)({ const Value t83429 = p_39783; ({ const Value t83430[] = {Value(toStr(Value(Jround(num(element(l_39791, (k_39792 / 4.0))))))), Value((106.0 + (c2_39794 * 20.0))), ({ Value t83431 = add(y_39789, Value((q2_39795 * 20.0))); add(t83431, Value(((k_39792 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W6_39786, ({ Obj* t83432 = object(2); copyInto(t83432, SANS3_39187); t83432->put(NM(2402), Value(17.0)); Value{t83432}; })}; invoke(t83429, NM(2432), SITE(54456), t83430, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83433 = p_39783; ({ const Value t83434[] = {s2_39790, Value(106.0), add(y_39789, Value(25.0)), Value(6.4), TX(5163), made(SHAPE(1034), {Value(5.0), Value(30.0)})}; invoke(t83433, NM(565), SITE(54457), t83434, uint32_t(6)); }); });
}
}
(void)({ const Value t83435 = p_39783; ({ const Value t83436[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5167), TX(5168), Value(0.7)}; invoke(t83435, NM(204), SITE(54458), t83436, uint32_t(8)); }); });
(void)({ const Value t83437 = p_39783; ({ const Value t83438[] = {TX(5168), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t83437, NM(195), SITE(54459), t83438, uint32_t(6)); }); });
(void)({ const Value t83439 = p_39783; ({ const Value t83440[] = {get(U2_39185, NM(86), SITE(54460)), Value((-30.0)), Value(59.5), Value(5.6), TX(5169), made(SHAPE(1034), {Value(5.0), Value(20.0)})}; invoke(t83439, NM(565), SITE(54461), t83440, uint32_t(6)); }); });
return undefined;
}
// live 3350
Value w5812(const Call& c) { (void)c; Value self = c.self;  const Value water5_39179 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value volt2_39182 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value press3_39181 = c.fn->held_()[6]; const Value SANS3_39187 = c.fn->held_()[7]; const Value SOFT7_39191 = c.fn->held_()[8]; const Value U2_39185 = c.fn->held_()[9];  Value p_39930 = c[0]; Value S37_39931 = c[1]; Value D9_39932 = c[2]; Value v_39933 = c[3]; 
Value t_39934 = get(v_39933, NM(93), SITE(54645)); Value N8_39935 = TX(5225); Value hub2_39936 = TX(4839);
(void)({ const Value t83762 = listed({listed({({ const Value t83758[] = {t_39934}; call(water5_39179, undefined, t83758, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t83759[] = {t_39934, D9_39932}; call(fuel2_39180, undefined, t83759, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t83760[] = {t_39934}; call(oilP2_39177, undefined, t83760, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t83761[] = {t_39934}; call(volt2_39182, undefined, t83761, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t83763[] = {Value(function(w5813, "", 1, {clk2_39174, clamp50_39176, p_39930, N8_39935, self}, 2))}; invoke(t83762, NM(12), SITE(54646), t83763, uint32_t(1)); }); });
for (Walk t83764(get(self, NM(1121), SITE(54647))); t83764.next();) { const Value t83765 = listOf(t83764.now()); Value X_39944 = element(t83765, 0.0); Value y_39945 = element(t83765, 1.0);
{
(void)({ const Value t83766 = p_39930; ({ const Value t83767[] = {X_39944, y_39945, Value(6.0), hub2_39936}; invoke(t83766, NM(207), SITE(54648), t83767, uint32_t(4)); }); });
(void)({ const Value t83768 = p_39930; ({ const Value t83769[] = {X_39944, y_39945, Value(6.0), Value(0.7), TX(5226)}; invoke(t83768, NM(306), SITE(54649), t83769, uint32_t(5)); }); });
}
}
Value b_39937 = ({ const Value t83770[] = {({ const Value t83771[] = {t_39934, D9_39932}; call(press3_39181, undefined, t83771, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39176, undefined, t83770, uint32_t(3)); });
{ double k_39946 = 0.0;
for (; (k_39946 < 8.0); (k_39946 = (k_39946 + 1.0))) {
{
Value w_39947 = ({ const Value t83773[] = {Value((210.0 - (7.6 * k_39946)))}; call(clk2_39174, undefined, t83773, uint32_t(1)); }); double c2_39948 = std::cos(num(w_39947)); double s2_39949 = std::sin(num(w_39947));
(void)({ const Value t83774 = p_39930; ({ const Value t83775[] = {(({ double t83776 = (num(b_39937) * 8.0); (t83776 > (k_39946 + 0.5)); }) ? TX(4829) : TX(4972)), Value(3.0), Value((58.0 + (c2_39948 * 48.5))), Value((2.0 + (s2_39949 * 48.5))), Value((58.0 + (c2_39948 * 44.5))), Value((2.0 + (s2_39949 * 44.5)))}; invoke(t83774, NM(195), SITE(54650), t83775, uint32_t(6)); }); });
}
} }
(void)({ const Value t83782 = listed({listed({TX(5103), ({ const Value t83777 = get(v_39933, NM(171), SITE(54651)); !truthy(t83777) ? t83777 : Value(!truthy(get(t_39934, NM(2178), SITE(54652)))); })}), listed({TX(5103), ({ const Value t83780 = ({ const Value t83778 = get(v_39933, NM(171), SITE(54653)); !truthy(t83778) ? t83778 : get(t_39934, NM(2178), SITE(54654)); }); !truthy(t83780) ? t83780 : Value(less(({ const Value t83779 = get(t_39934, NM(2421), SITE(54655)); truthy(t83779) ? t83779 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83781 = get(v_39933, NM(171), SITE(54656)); !truthy(t83781) ? t83781 : Value(!!truthy(get(t_39934, NM(2447), SITE(54657)))); })}), listed({TX(5103), Value(!!truthy(get(t_39934, NM(522), SITE(54658))))})}); ({ const Value t83783[] = {Value(function(w5814, "", 2, {p_39930}, 2))}; invoke(t83782, NM(12), SITE(54659), t83783, uint32_t(1)); }); });
(void)f5707(p_39930, get(v_39933, NM(867), SITE(54660)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t83784 = p_39930; ({ const Value t83785[] = {get(v_39933, NM(57), SITE(54661)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t83786 = v_39933; ({ const Value t83787[] = {TX(5218), TX(5227)}; invoke(t83786, NM(196), SITE(54662), t83787, uint32_t(2)); }); }), ({ Obj* t83788 = object(2); copyInto(t83788, SANS3_39187); t83788->put(NM(2402), Value(15.0)); Value{t83788}; })}; invoke(t83784, NM(2432), SITE(54663), t83785, uint32_t(6)); }); });
for (Walk t83789(listed({listed({Value((-58.0)), ({ const Value t83791[] = {Value(((-132.0) + (264.0 * num(f5712(v_39933, f5708(D9_39932), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83791, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t83792 = p_39930; ({ const Value t83793[] = {S37_39931, get(v_39933, NM(28), SITE(54664))}; invoke(t83792, NM(1353), SITE(54665), t83793, uint32_t(2)); }); })})})); t83789.next();) { const Value t83790 = listOf(t83789.now()); Value X_39953 = element(t83790, 0.0); Value w_39954 = element(t83790, 1.0);
{
(void)({ const Value t83794 = p_39930; ({ const Value t83795[] = {X_39953, Value(2.0), w_39954, TX(4808), Value(51.0), Value(3.6), N8_39935, Value(0.0)}; invoke(t83794, NM(522), SITE(54666), t83795, uint32_t(8)); }); });
(void)({ const Value t83796 = p_39930; ({ const Value t83797[] = {X_39953, Value(2.0), Value(10.4), hub2_39936}; invoke(t83796, NM(207), SITE(54667), t83797, uint32_t(4)); }); });
(void)({ const Value t83798 = p_39930; ({ const Value t83799[] = {X_39953, Value(2.0), Value(10.4), Value(0.9), TX(5226)}; invoke(t83798, NM(306), SITE(54668), t83799, uint32_t(5)); }); });
}
}
return undefined;
}
// X 5736
Value w5985(const Call& c) { (void)c;     Value f3_41056 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_41056))));
}
// side7 5967
Value f6008(double x02_41167, double y02_41168, double x12_41169, double y12_41170, double n3_41171, Value edge5_41163, Box* s2_41161) { Globals& G = *now_; 
{ double i_41172 = 0.0;
for (; (i_41172 < n3_41171); (i_41172 = (i_41172 + 1.0))) {
(void)({ const Value t86938 = edge5_41163; ({ const Value t86939[] = {({ Value t86941 = ({ const Value t86940[] = {Value(x02_41167), Value(x12_41169), Value((i_41172 / n3_41171))}; call(G.mix2_169, undefined, t86940, uint32_t(3)); }); add(t86941, Value((f6007(s2_41161) * 5.0))); }), ({ Value t86943 = ({ const Value t86942[] = {Value(y02_41168), Value(y12_41170), Value((i_41172 / n3_41171))}; call(G.mix2_169, undefined, t86942, uint32_t(3)); }); add(t86943, Value((f6007(s2_41161) * 5.0))); })}; invoke(t86938, NM(5), SITE(56589), t86939, uint32_t(2)); }); });
} }
return undefined;
}
// D9 6249
Value f6024(double r_41288, Value c2_41289, Value e_41290, Value x_41284) { Globals& G = *now_; 
(void)({ const Value t87300 = x_41284; invoke(t87300, NM(132), SITE(56810), nullptr, uint32_t(0)); });
(void)({ const Value t87301 = x_41284; ({ const Value t87302[] = {Value(0.0), Value(22.0), Value(r_41288), Value((G.PI_165 * 1.02)), Value((G.PI_165 * 1.98))}; invoke(t87301, NM(146), SITE(56811), t87302, uint32_t(5)); }); });
(void)({ const Value t87303 = x_41284; ({ const Value t87304[] = {Value(r_41288), Value(74.0), Value((r_41288 - 20.0)), Value(74.0), Value(12.0)}; invoke(t87303, NM(2451), SITE(56812), t87304, uint32_t(5)); }); });
(void)({ const Value t87305 = x_41284; ({ const Value t87306[] = {Value(((-r_41288) + 20.0)), Value(74.0)}; invoke(t87305, NM(138), SITE(56813), t87306, uint32_t(2)); }); });
(void)({ const Value t87307 = x_41284; ({ const Value t87308[] = {Value((-r_41288)), Value(74.0), Value((-r_41288)), Value(30.0), Value(12.0)}; invoke(t87307, NM(2451), SITE(56814), t87308, uint32_t(5)); }); });
(void)({ const Value t87309 = x_41284; invoke(t87309, NM(137), SITE(56815), nullptr, uint32_t(0)); });
(void)({ const Value t87310 = c2_41289; set(x_41284, NM(49), t87310, SITE(56816)); t87310; });
(void)({ const Value t87311 = x_41284; invoke(t87311, NM(134), SITE(56817), nullptr, uint32_t(0)); });
if (truthy(e_41290)) {
{
(void)({ const Value t87312 = e_41290; set(x_41284, NM(131), t87312, SITE(56818)); t87312; });
(void)({ const double t87313 = 1.4; set(x_41284, NM(135), Value(t87313), SITE(56819)); t87313; });
(void)({ const Value t87314 = x_41284; invoke(t87314, NM(136), SITE(56820), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 6371
Value w6041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41343 = c[0]; Value S37_41344 = c[1]; Value D9_41345 = c[2]; 
(void)({ const Value t87422 = p_41343; ({ const Value t87423[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t87424 = p_41343; ({ const Value t87425[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5781), TX(5782), TX(5783)}; invoke(t87424, NM(1031), SITE(56904), t87425, uint32_t(7)); }); }), TX(5784), Value(1.4)}; invoke(t87422, NM(204), SITE(56905), t87423, uint32_t(8)); }); });

(void)f6042(Value((-62.0)), Value(4.0), Value(76.0), p_41343);
for (Walk t87426(get(self, NM(176), SITE(56906))); t87426.next();) { const Value t87427 = listOf(t87426.now()); Value x_41350 = element(t87427, 0.0); Value y_41351 = element(t87427, 1.0); Value r_41352 = element(t87427, 2.0);
(void)f6042(x_41350, y_41351, r_41352, p_41343);
}
(void)({ const Value t87428 = p_41343; ({ const Value t87429[] = {S37_41344, Value(72.0), made(SHAPE(1022), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5785), TX(5785), TX(5786)}), TX(5787)})}; invoke(t87428, NM(2433), SITE(56907), t87429, uint32_t(3)); }); });
(void)({ const Value t87430 = p_41343; ({ const Value t87431[] = {S37_41344, get(S37_41344, NM(1067), SITE(56908)), get(S37_41344, NM(252), SITE(56909)), Value(73.0), Value(2.6), TX(5787)}; invoke(t87430, NM(869), SITE(56910), t87431, uint32_t(6)); }); });
(void)({ const Value t87432 = p_41343; ({ const Value t87433[] = {S37_41344, Value(51.0), Value(13.0), TX(5785), made(SHAPE(1023), {G.TALL_187, TX(5356)})}; invoke(t87432, NM(2434), SITE(56911), t87433, uint32_t(5)); }); });
(void)({ const Value t87434 = p_41343; ({ const Value t87435[] = {add(TX(4921), get(S37_41344, NM(2435), SITE(56912))), Value((-62.0)), Value(34.0), Value(8.0), TX(5788)}; invoke(t87434, NM(565), SITE(56913), t87435, uint32_t(5)); }); });
for (Walk t87436(listed({listed({Value(0.0), TX(4880)}), listed({Value(1.0), TX(4878)}), listed({Value(5.0), TX(4923)})})); t87436.next();) { const Value t87437 = listOf(t87436.now()); Value i_41353 = element(t87437, 0.0); Value n3_41354 = element(t87437, 1.0);
(void)({ const Value t87438 = p_41343; ({ Arr* t87439 = array(4); spread(t87439, element(get(self, NM(176), SITE(56914)), i_41353)); t87439->push(Value((-120.0))); t87439->push(Value(120.0)); t87439->push(made(SHAPE(1053), {Value(4.0), n3_41354, TX(5785), TX(5789), Value(0.8), Value(7.6), Value(0.58)})); const Value t87439r = invoke(t87438, NM(1140), SITE(56915), t87439->a, uint32_t(t87439->n)); keep(t87439); t87439r; }); });
}
(void)({ const Value t87440 = p_41343; ({ const Value t87441[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3682), TX(5790)}; invoke(t87440, NM(204), SITE(56916), t87441, uint32_t(7)); }); });
return undefined;
}
// BOX 7680
Value w6155(const Call& c) { (void)c;     Value a2_41856 = c[0]; Value b_41857 = c[1]; Value d_41858 = c[2]; Value e_41859 = c[3]; 
return listed({listed({a2_41856, b_41857}), listed({a2_41856, e_41859}), listed({d_41858, e_41859}), listed({d_41858, b_41857}), listed({a2_41856, b_41857})});
}
// arc 8718
Value w6188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41988 = c[0]; Value y_41989 = c[1]; Value r_41990 = c[2]; Value a2_41991 = c[3]; Value b_41992 = c[4]; Value q2_41993 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89007[] = {Value((num(x_41988) - num(r_41990))), Value((num(y_41989) - num(r_41990)))}; call(G.see_287, undefined, t89007, uint32_t(2)); });
(void)({ const Value t89008[] = {add(x_41988, r_41990), add(y_41989, r_41990)}; call(G.see_287, undefined, t89008, uint32_t(2)); });
(void)({ const Value t89009 = get(G.P_274, NM(146), SITE(58073)); ({ const Value t89010[] = {self, x_41988, y_41989, r_41990, a2_41991, b_41992, q2_41993}; invoke(t89009, NM(272), SITE(58074), t89010, uint32_t(7)); }); });
return undefined;
}
// wide 8962
Value w6210(const Call& c) { (void)c;     Value b_42046 = c[0]; 
return (equal(get(b_42046, NM(9), SITE(58139)), TX(1942)) ? Value((num(get(b_42046, NM(314), SITE(58136))) * 1.6)) : ({ Value t89080 = get(b_42046, NM(314), SITE(58137)); add(t89080, Value(Jmax((num(get(b_42046, NM(314), SITE(58138))) * 0.6), 620.0))); }));
}
// barge 9481
Value w6250(const Call& c) { Globals& G = *now_; (void)c;     Value K_42252 = c[0]; Value i_42253 = c[1]; Value T4_42254 = c[2]; 
const Value t89507 = T4_42254; needObject(t89507); Value r_42255 = get(t89507, NM(97), SITE(58492)); Value R3_42256 = ({ const Value t89508[] = {K_42252}; call(G.river_337, undefined, t89508, uint32_t(1)); });
if (!truthy(R3_42256)) {
return undefined;
}
double len_42257 = (less(({ const Value t89509[] = {Value(1.0)}; call(r_42255, undefined, t89509, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_42258 = (less(({ const Value t89510[] = {Value(2.0)}; call(r_42255, undefined, t89510, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42259 = ({ Value t89513 = get(i_42253, NM(81), SITE(58493)); add(t89513, ({ const Value t89511[] = {K_42252, Value(520.0), Value(3.4), ({ const Value t89512[] = {Value(3.0)}; call(r_42255, undefined, t89512, uint32_t(1)); }), Value(dir_42258)}; call(G.run2_338, undefined, t89511, uint32_t(5)); })); }); Value z_42260 = get(i_42253, NM(74), SITE(58494)); double m3_42261 = ({ Value t89514 = get(K_42252, NM(154), SITE(58495)); (num(t89514) / num(add(z_42260, get(K_42252, NM(249), SITE(58496))))); }); Value X_42262 = ({ const Value t89515 = K_42252; ({ const Value t89516[] = {x_42259, z_42260}; invoke(t89515, NM(260), SITE(58497), t89516, uint32_t(2)); }); });
if ((less(X_42262, Value((num(get(get(K_42252, NM(204), SITE(58498)), NM(0), SITE(58499))) - (130.0 * m3_42261))), 0) || less(X_42262, add(get(K_42252, NM(264), SITE(58500)), Value((130.0 * m3_42261))), 1))) {
return undefined;
}
Value y_42263 = ({ const Value t89517 = K_42252; ({ const Value t89518[] = {get(R3_42256, NM(395), SITE(58501)), z_42260}; invoke(t89517, NM(261), SITE(58502), t89518, uint32_t(2)); }); }); Value P14_42264 = ({ const Value t89519[] = {K_42252, X_42262, y_42263, Value(m3_42261), get(T4_42254, NM(195), SITE(58503)), Value(dir_42258)}; call(G.pen_333, undefined, t89519, uint32_t(6)); }); Value load_42265 = ({ const Value t89520[] = {Value(4.0)}; call(r_42255, undefined, t89520, uint32_t(1)); }); double up6_42266 = (less(load_42265, Value(0.25), 0) ? 3.0 : 1.5); double h4_42267 = (len_42257 / 2.0);
(void)({ const double t89521 = 0.9; set(get(K_42252, NM(99), SITE(58504)), NM(135), Value(t89521), SITE(58505)); t89521; });
(void)({ const Value t89522[] = {K_42252, Value((num(X_42262) - ((dir_42258 * h4_42267) * m3_42261))), y_42263, Value(m3_42261), Value(dir_42258), Value(26.0)}; call(G.wake_339, undefined, t89522, uint32_t(6)); });
(void)({ const Value t89523 = P14_42264; ({ const Value t89524[] = {listed({listed({Value((-h4_42267)), Value(0.0)}), listed({Value((-h4_42267)), Value((up6_42266 + 0.7))}), listed({Value(((-h4_42267) + 14.0)), Value((up6_42266 + 0.5))}), listed({Value((h4_42267 - 9.0)), Value(up6_42266)}), listed({Value((h4_42267 - 0.5)), Value((up6_42266 + 1.3))}), listed({Value((h4_42267 - 3.0)), Value(0.0)})}), ({ const Value t89525 = T4_42254; ({ const Value t89526[] = {({ Value t89528 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t89528, double(i32((num(({ const Value t89527[] = {Value(5.0)}; call(r_42255, undefined, t89527, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89525, NM(197), SITE(58506), t89526, uint32_t(1)); }); })}; invoke(t89523, NM(203), SITE(58507), t89524, uint32_t(2)); }); });
(void)({ const Value t89529 = P14_42264; ({ const Value t89530[] = {listed({listed({Value((-h4_42267)), Value((up6_42266 + 0.35))}), listed({Value((-h4_42267)), Value((up6_42266 + 0.7))}), listed({Value(((-h4_42267) + 14.0)), Value((up6_42266 + 0.5))}), listed({Value((h4_42267 - 9.0)), Value(up6_42266)}), listed({Value((h4_42267 - 0.5)), Value((up6_42266 + 1.3))}), listed({Value((h4_42267 - 0.7)), Value((up6_42266 + 0.9))}), listed({Value((h4_42267 - 9.0)), Value((up6_42266 - 0.3))}), listed({Value(((-h4_42267) + 14.0)), Value((up6_42266 + 0.2))})}), ({ const Value t89531 = T4_42254; ({ const Value t89532[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t89531, NM(197), SITE(58508), t89532, uint32_t(1)); }); }), Value(false)}; invoke(t89529, NM(203), SITE(58509), t89530, uint32_t(3)); }); });
if ((less(load_42265, Value(0.25), 3) && less(load_42265, Value(0.62), 0))) {
{
Value l_42270 = listed({listed({Value(((-h4_42267) + 17.0)), Value(up6_42266)})});
{ double a2_42271 = ((-h4_42267) + 19.0);
for (; (a2_42271 < (h4_42267 - 13.0)); (void)(a2_42271 = (a2_42271 + 6.0))) {
(void)({ const Value t89534 = l_42270; ({ const Value t89535[] = {listed({Value(a2_42271), Value(((up6_42266 + 1.4) + (0.9 * num(({ const Value t89536[] = {Value(6.0), Value(double(i32(a2_42271) | i32(0.0)))}; call(r_42255, undefined, t89536, uint32_t(2)); })))))}), listed({Value((a2_42271 + 3.0)), Value((up6_42266 + 1.9))})}; invoke(t89534, NM(5), SITE(58510), t89535, uint32_t(2)); }); });
} }
(void)({ const Value t89537 = l_42270; ({ const Value t89538[] = {listed({Value((h4_42267 - 11.0)), Value(up6_42266)})}; invoke(t89537, NM(5), SITE(58511), t89538, uint32_t(1)); }); });
(void)({ const Value t89539 = P14_42264; ({ const Value t89540[] = {l_42270, ({ const Value t89541 = T4_42254; ({ const Value t89542[] = {(less(load_42265, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t89541, NM(197), SITE(58512), t89542, uint32_t(1)); }); })}; invoke(t89539, NM(203), SITE(58513), t89540, uint32_t(2)); }); });
}
} else {
if (less(load_42265, Value(0.62), 3)) {
{ double a2_42272 = ((-h4_42267) + 17.0);
for (; (a2_42272 < (h4_42267 - 14.0)); (void)(a2_42272 = (a2_42272 + 6.3))) {
{ double q2_42273 = 0.0;
for (; (q2_42273 < 2.0); (q2_42273 = (q2_42273 + 1.0))) {
if (less(({ const Value t89545[] = {Value(7.0), Value(double(i32(({ double t89546 = (a2_42272 * 2.0); (t89546 + q2_42273); })) | i32(0.0)))}; call(r_42255, undefined, t89545, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t89547 = P14_42264; ({ const Value t89548[] = {Value(a2_42272), Value((up6_42266 + (q2_42273 * 2.5))), Value(6.1), Value(2.5), ({ const Value t89549 = T4_42254; ({ const Value t89550[] = {({ Value t89553 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t89553, double(i32((num(({ const Value t89551[] = {Value(8.0), Value(double(i32(({ double t89552 = (a2_42272 * 2.0); (t89552 + q2_42273); })) | i32(0.0)))}; call(r_42255, undefined, t89551, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t89549, NM(197), SITE(58514), t89550, uint32_t(1)); }); })}; invoke(t89547, NM(204), SITE(58515), t89548, uint32_t(5)); }); });
} else {
(void)({ const Value t89554 = P14_42264; ({ const Value t89555[] = {Value(((-h4_42267) + 17.0)), Value(up6_42266), Value((len_42257 - 31.0)), Value(0.9), ({ const Value t89556 = T4_42254; ({ const Value t89557[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t89556, NM(197), SITE(58516), t89557, uint32_t(1)); }); })}; invoke(t89554, NM(204), SITE(58517), t89555, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t89558 = P14_42264; ({ const Value t89559[] = {Value(((-h4_42267) + 17.0)), Value(up6_42266), Value((len_42257 - 31.0)), Value(1.2), ({ const Value t89560 = T4_42254; ({ const Value t89561[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t89560, NM(197), SITE(58518), t89561, uint32_t(1)); }); })}; invoke(t89558, NM(204), SITE(58519), t89559, uint32_t(5)); }); });
}
}
(void)({ const Value t89562 = P14_42264; ({ const Value t89563[] = {Value(((-h4_42267) + 2.0)), Value((up6_42266 + 0.6)), Value(11.0), Value(2.7), ({ const Value t89564 = T4_42254; ({ const Value t89565[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t89564, NM(197), SITE(58520), t89565, uint32_t(1)); }); })}; invoke(t89562, NM(204), SITE(58521), t89563, uint32_t(5)); }); });
(void)({ const Value t89566 = P14_42264; ({ const Value t89567[] = {Value(((-h4_42267) + 7.0)), Value((up6_42266 + 3.3)), Value(4.6), Value(2.3), ({ const Value t89568 = T4_42254; ({ const Value t89569[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t89568, NM(197), SITE(58522), t89569, uint32_t(1)); }); })}; invoke(t89566, NM(204), SITE(58523), t89567, uint32_t(5)); }); });
(void)({ const Value t89570 = P14_42264; ({ const Value t89571[] = {Value(((-h4_42267) + 7.3)), Value((up6_42266 + 4.0)), Value(4.0), Value(1.1), ({ const Value t89572[] = {K_42252, Value(0.1)}; call(G.pane_334, undefined, t89572, uint32_t(2)); })}; invoke(t89570, NM(204), SITE(58524), t89571, uint32_t(5)); }); });
(void)({ const Value t89573 = P14_42264; ({ const Value t89574[] = {listed({listed({listed({Value(((-h4_42267) + 0.6)), Value((up6_42266 + 0.7))}), listed({Value(((-h4_42267) + 0.6)), Value((up6_42266 + 4.4))})}), listed({listed({Value((h4_42267 - 4.0)), Value((up6_42266 + 0.8))}), listed({Value((h4_42267 - 4.0)), Value((up6_42266 + 4.8))})})}), get(T4_42254, NM(195), SITE(58525)), Value(0.8)}; invoke(t89573, NM(205), SITE(58526), t89574, uint32_t(3)); }); });
const Value t89575 = K_42252; needObject(t89575); Value c2_42268 = get(t89575, NM(99), SITE(58527)); double t_42269 = (num(get(K_42252, NM(94), SITE(58528))) * 3.0);
(void)({ const Value t89576 = c2_42268; invoke(t89576, NM(132), SITE(58529), nullptr, uint32_t(0)); });
(void)({ const Value t89577 = c2_42268; ({ const Value t89578[] = {({ const Value t89579 = P14_42264; ({ const Value t89580[] = {Value(((-h4_42267) + 0.6))}; invoke(t89579, NM(76), SITE(58530), t89580, uint32_t(1)); }); }), ({ const Value t89581 = P14_42264; ({ const Value t89582[] = {Value((up6_42266 + 4.4))}; invoke(t89581, NM(198), SITE(58531), t89582, uint32_t(1)); }); })}; invoke(t89577, NM(139), SITE(58532), t89578, uint32_t(2)); }); });
(void)({ const Value t89583 = c2_42268; ({ const Value t89584[] = {({ const Value t89585 = P14_42264; ({ const Value t89586[] = {Value(((-h4_42267) - 2.2))}; invoke(t89585, NM(76), SITE(58533), t89586, uint32_t(1)); }); }), ({ const Value t89587 = P14_42264; ({ const Value t89588[] = {Value(((up6_42266 + 4.2) + (0.3 * std::sin(t_42269))))}; invoke(t89587, NM(198), SITE(58534), t89588, uint32_t(1)); }); })}; invoke(t89583, NM(138), SITE(58535), t89584, uint32_t(2)); }); });
(void)({ const Value t89589 = c2_42268; ({ const Value t89590[] = {({ const Value t89591 = P14_42264; ({ const Value t89592[] = {Value(((-h4_42267) - 2.2))}; invoke(t89591, NM(76), SITE(58536), t89592, uint32_t(1)); }); }), ({ const Value t89593 = P14_42264; ({ const Value t89594[] = {Value(((up6_42266 + 2.9) + (0.3 * std::sin(t_42269))))}; invoke(t89593, NM(198), SITE(58537), t89594, uint32_t(1)); }); })}; invoke(t89589, NM(138), SITE(58538), t89590, uint32_t(2)); }); });
(void)({ const Value t89595 = c2_42268; ({ const Value t89596[] = {({ const Value t89597 = P14_42264; ({ const Value t89598[] = {Value(((-h4_42267) + 0.6))}; invoke(t89597, NM(76), SITE(58539), t89598, uint32_t(1)); }); }), ({ const Value t89599 = P14_42264; ({ const Value t89600[] = {Value((up6_42266 + 3.0))}; invoke(t89599, NM(198), SITE(58540), t89600, uint32_t(1)); }); })}; invoke(t89595, NM(138), SITE(58541), t89596, uint32_t(2)); }); });
(void)({ const Value t89603 = ({ const Value t89601 = T4_42254; ({ const Value t89602[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t89601, NM(197), SITE(58542), t89602, uint32_t(1)); }); }); set(c2_42268, NM(49), t89603, SITE(58543)); t89603; });
(void)({ const Value t89604 = c2_42268; invoke(t89604, NM(134), SITE(58544), nullptr, uint32_t(0)); });
if (less(get(get(K_42252, NM(190), SITE(58545)), NM(179), SITE(58546)), Value(0.01), 1)) {
{
(void)({ const Value t89610 = ({ const Value t89605 = K_42252; ({ const Value t89606[] = {G.WHITE4_329, ({ const Value t89607 = get(K_42252, NM(190), SITE(58547)); ({ const Value t89608[] = {({ const Value t89609[] = {Value(9.0)}; call(r_42255, undefined, t89609, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t89607, NM(171), SITE(58548), t89608, uint32_t(4)); }); })}; invoke(t89605, NM(188), SITE(58549), t89606, uint32_t(2)); }); }); set(c2_42268, NM(49), t89610, SITE(58550)); t89610; });
(void)({ const Value t89611 = c2_42268; ({ const Value t89612[] = {Value((num(({ const Value t89613 = P14_42264; ({ const Value t89614[] = {Value((h4_42267 - 4.0))}; invoke(t89613, NM(76), SITE(58551), t89614, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t89615 = P14_42264; ({ const Value t89616[] = {Value((up6_42266 + 5.0))}; invoke(t89615, NM(198), SITE(58552), t89616, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t89611, NM(235), SITE(58553), t89612, uint32_t(4)); }); });
}
}
(void)({ const Value t89617[] = {K_42252, Value((num(X_42262) - (h4_42267 * m3_42261))), add(X_42262, Value((h4_42267 * m3_42261))), y_42263, Value(((0.7 * up6_42266) * m3_42261))}; call(G.mirror2_340, undefined, t89617, uint32_t(5)); });
return undefined;
}
// fill 9709
Value w6275(const Call& c) { (void)c;   const Value K_42425 = c.fn->held_()[0];  Value q2_42465 = c[0]; 
return ({ const Value t90195 = K_42425; ({ const Value t90196[] = {({ const Value t90197 = K_42425; ({ const Value t90198[] = {({ const Value t90199 = get(K_42425, NM(190), SITE(58952)); ({ const Value t90200[] = {q2_42465}; invoke(t90199, NM(229), SITE(58953), t90200, uint32_t(1)); }); }), get(get(K_42425, NM(190), SITE(58954)), NM(62), SITE(58955)), Value((0.35 * num(get(get(K_42425, NM(190), SITE(58956)), NM(179), SITE(58957)))))}; invoke(t90197, NM(189), SITE(58958), t90198, uint32_t(3)); }); })}; invoke(t90195, NM(188), SITE(58959), t90196, uint32_t(1)); }); });
}
// draw 10026
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42612 = c[0]; Value r_42613 = c[1]; Value s2_42614 = c[2]; 
(void)({ const Value t90382 = P14_42612; ({ const Value t90383[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t90384 = G.TUFF_348; ({ const Value t90385[] = {Value(function(w6301, "", 1, {}, 2))}; invoke(t90384, NM(41), SITE(59077), t90385, uint32_t(1)); }); })}; invoke(t90382, NM(204), SITE(59078), t90383, uint32_t(5)); }); });
(void)({ const Value t90386 = P14_42612; ({ const Value t90387[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_348}; invoke(t90386, NM(204), SITE(59079), t90387, uint32_t(5)); }); });
(void)({ const Value t90388 = P14_42612; ({ const Value t90389[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t90390 = P14_42612; ({ const Value t90391[] = {G.LEAD_353}; invoke(t90390, NM(209), SITE(59080), t90391, uint32_t(1)); }); })}; invoke(t90388, NM(203), SITE(59081), t90389, uint32_t(2)); }); });
(void)({ const Value t90392[] = {P14_42612, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_42614}; call(G.win_359, undefined, t90392, uint32_t(8)); });
(void)({ const Value t90393[] = {P14_42612, Value(42.0), Value(12.0), Value(14.0), G.TUFF_348, G.LEAD_353, add(s2_42614, Value(1.0))}; call(G.apse_362, undefined, t90393, uint32_t(7)); });
(void)({ const Value t90394 = P14_42612; ({ const Value t90395[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_348}; invoke(t90394, NM(204), SITE(59082), t90395, uint32_t(5)); }); });
(void)({ const Value t90396 = P14_42612; ({ const Value t90397[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t90398 = P14_42612; ({ const Value t90399[] = {G.LEAD_353}; invoke(t90398, NM(209), SITE(59083), t90399, uint32_t(1)); }); })}; invoke(t90396, NM(203), SITE(59084), t90397, uint32_t(2)); }); });
(void)({ const Value t90400[] = {P14_42612, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_42614, Value(2.0))}; call(G.win_359, undefined, t90400, uint32_t(8)); });
for (Walk t90401(listed({Value(0.0), Value(9.0)})); t90401.next();) { Value a2_42616 = t90401.now();
{
(void)({ const Value t90402 = P14_42612; ({ const Value t90403[] = {a2_42616, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_348}; invoke(t90402, NM(204), SITE(59085), t90403, uint32_t(5)); }); });
for (Walk t90404(listed({Value(10.0), Value(20.0), Value(30.0)})); t90404.next();) { Value b_42617 = t90404.now();
(void)({ const Value t90405 = P14_42612; ({ const Value t90406[] = {listed({listed({listed({a2_42616, b_42617}), listed({add(a2_42616, Value(8.4)), b_42617})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42612, NM(191), SITE(59086))))))}; invoke(t90405, NM(205), SITE(59087), t90406, uint32_t(3)); }); });
}
(void)({ const Value t90407 = P14_42612; ({ const Value t90408[] = {add(a2_42616, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_42614, a2_42616), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90407, NM(214), SITE(59088), t90408, uint32_t(10)); }); });
(void)({ const Value t90409 = P14_42612; ({ const Value t90410[] = {listed({listed({Value((num(a2_42616) - 0.2)), Value(38.8)}), listed({add(a2_42616, Value(2.1)), Value(45.0)}), listed({add(a2_42616, Value(4.2)), Value(53.0)}), listed({add(a2_42616, Value(6.3)), Value(45.0)}), listed({add(a2_42616, Value(8.6)), Value(38.8)})}), ({ const Value t90411 = P14_42612; ({ const Value t90412[] = {G.LEAD_353}; invoke(t90411, NM(209), SITE(59089), t90412, uint32_t(1)); }); })}; invoke(t90409, NM(203), SITE(59090), t90410, uint32_t(2)); }); });
(void)({ const Value t90413[] = {P14_42612, add(a2_42616, Value(4.2)), Value(53.0)}; call(G.cross_360, undefined, t90413, uint32_t(3)); });
}
}
return undefined;
}
// function 10027
Value w6301(const Call& c) { (void)c;     Value v_42615 = c[0]; 
return Value((num(v_42615) * 0.8));
}
// function 11472
Value w6419(const Call& c) { (void)c;     Value p_43307 = c[0]; 
return element(p_43307, 0.0);
}
// sawmill 11495
Value w6422(const Call& c) { Globals& G = *now_; (void)c;     Value K_43322 = c[0]; Value i_43323 = c[1]; Value T4_43324 = c[2]; 
const Value t92252 = K_43322; needObject(t92252); Value c2_43325 = get(t92252, NM(99), SITE(60272)); const Value t92253 = T4_43324; needObject(t92253); Value m3_43326 = get(t92253, NM(191), SITE(60273)); Value X_43327 = get(t92253, NM(76), SITE(60274)); Value y_43328 = get(t92253, NM(33), SITE(60275)); Value mat5_43329 = get(t92253, NM(197), SITE(60276));
(void)({ const Value t92254 = get(T4_43324, NM(195), SITE(60277)); set(c2_43325, NM(131), t92254, SITE(60278)); t92254; });
(void)({ const double t92255 = 0.8; set(c2_43325, NM(135), Value(t92255), SITE(60279)); t92255; });
(void)({ const Value t92256 = c2_43325; invoke(t92256, NM(132), SITE(60280), nullptr, uint32_t(0)); });
(void)({ const Value t92257 = c2_43325; ({ const Value t92258[] = {X_43327, Value((num(y_43328) - (5.0 * num(m3_43326)))), Value((24.0 * num(m3_43326))), Value((5.4 * num(m3_43326)))}; invoke(t92257, NM(227), SITE(60281), t92258, uint32_t(4)); }); });
(void)({ const Value t92260 = ({ const Value t92259[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_43329, undefined, t92259, uint32_t(1)); }); set(c2_43325, NM(49), t92260, SITE(60282)); t92260; });
(void)({ const Value t92261 = c2_43325; invoke(t92261, NM(134), SITE(60283), nullptr, uint32_t(0)); });
(void)({ const Value t92262 = c2_43325; invoke(t92262, NM(136), SITE(60284), nullptr, uint32_t(0)); });
(void)({ const Value t92263 = c2_43325; invoke(t92263, NM(132), SITE(60285), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = c2_43325; ({ const Value t92265[] = {Value((num(X_43327) - num(m3_43326))), Value((num(y_43328) - (4.8 * num(m3_43326))))}; invoke(t92264, NM(139), SITE(60286), t92265, uint32_t(2)); }); });
(void)({ const Value t92266 = c2_43325; ({ const Value t92267[] = {add(X_43327, Value((2.0 * num(m3_43326)))), Value((num(y_43328) - (8.4 * num(m3_43326))))}; invoke(t92266, NM(138), SITE(60287), t92267, uint32_t(2)); }); });
(void)({ const Value t92268 = c2_43325; ({ const Value t92269[] = {add(X_43327, Value((22.0 * num(m3_43326)))), Value((num(y_43328) - (8.4 * num(m3_43326))))}; invoke(t92268, NM(138), SITE(60288), t92269, uint32_t(2)); }); });
(void)({ const Value t92270 = c2_43325; ({ const Value t92271[] = {add(X_43327, Value((25.0 * num(m3_43326)))), Value((num(y_43328) - (4.8 * num(m3_43326))))}; invoke(t92270, NM(138), SITE(60289), t92271, uint32_t(2)); }); });
(void)({ const Value t92272 = c2_43325; invoke(t92272, NM(137), SITE(60290), nullptr, uint32_t(0)); });
(void)({ const Value t92275 = (less(get(K_43322, NM(300), SITE(60291)), Value(0.3), 1) ? ({ const Value t92273[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43329, undefined, t92273, uint32_t(1)); }) : ({ const Value t92274[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_43329, undefined, t92274, uint32_t(1)); })); set(c2_43325, NM(49), t92275, SITE(60292)); t92275; });
(void)({ const Value t92276 = c2_43325; invoke(t92276, NM(134), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92277 = c2_43325; invoke(t92277, NM(136), SITE(60294), nullptr, uint32_t(0)); });
(void)({ const Value t92279 = ({ const Value t92278[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_43329, undefined, t92278, uint32_t(1)); }); set(c2_43325, NM(49), t92279, SITE(60295)); t92279; });
(void)({ const Value t92280 = c2_43325; ({ const Value t92281[] = {add(X_43327, Value((3.0 * num(m3_43326)))), Value((num(y_43328) - (3.8 * num(m3_43326)))), Value((9.0 * num(m3_43326))), Value((4.0 * num(m3_43326)))}; invoke(t92280, NM(235), SITE(60296), t92281, uint32_t(4)); }); });
for (Walk t92282(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t92282.next();) { const Value t92283 = listOf(t92282.now()); Value a2_43330 = element(t92283, 0.0); Value n3_43331 = element(t92283, 1.0);
{ double b_43332 = 0.0;
for (; (b_43332 < 4.0); (b_43332 = (b_43332 + 1.0))) {
{ double e_43333 = 0.0;
for (; ({ double t92286 = e_43333; (t92286 < (num(n3_43331) - b_43332)); }); (e_43333 = (e_43333 + 1.0))) {
{
(void)({ const Value t92287 = c2_43325; invoke(t92287, NM(132), SITE(60297), nullptr, uint32_t(0)); });
(void)({ const Value t92288 = c2_43325; ({ const Value t92289[] = {add(X_43327, Value((num(add(a2_43330, Value((({ double t92290 = e_43333; (t92290 + (b_43332 / 2.0)); }) * 1.05)))) * num(m3_43326)))), Value((num(y_43328) - ((0.5 + (b_43332 * 0.9)) * num(m3_43326)))), Value((0.5 * num(m3_43326))), Value(0.0), Value(G.TAU10_407)}; invoke(t92288, NM(146), SITE(60298), t92289, uint32_t(5)); }); });
(void)({ const Value t92293 = ({ const Value t92291[] = {(truthy(double(i32(({ double t92292 = e_43333; (t92292 + b_43332); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_43329, undefined, t92291, uint32_t(1)); }); set(c2_43325, NM(49), t92293, SITE(60299)); t92293; });
(void)({ const Value t92294 = c2_43325; invoke(t92294, NM(134), SITE(60300), nullptr, uint32_t(0)); });
(void)({ const Value t92295 = c2_43325; invoke(t92295, NM(136), SITE(60301), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// skirt 12827
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value K_43893 = c[0]; Value P14_43894 = c[1]; Value w_43895 = c[2]; Value h4_43896 = c[3]; Value seed2_43897 = c[4]; 
Value wood4_43898 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_43899 = listed({listed({Value((-num(w_43895))), Value((-8.0))})});
{ double e_43900 = 0.0;
for (; (e_43900 <= 22.0); (e_43900 = (e_43900 + 1.0))) {
{
double u_43901 = (e_43900 / 22.0); double a2_43902 = ({ double t94130 = (-num(w_43895)); (t94130 + ((2.0 * num(w_43895)) * u_43901)); }); double b_43903 = ({ double t94132 = (num(h4_43896) * Jpow(std::sin((M_PI * u_43901)), 0.6)); (t94132 * (0.8 + (0.4 * num(({ const Value t94131[] = {seed2_43897, Value(e_43900)}; call(G.hash_29, undefined, t94131, uint32_t(2)); }))))); });
(void)({ const Value t94133 = l_43899; ({ const Value t94134[] = {listed({Value(a2_43902), Value((b_43903 + (5.0 * double(i32(e_43900) & i32(1.0)))))}), listed({Value((a2_43902 + (num(w_43895) / 22.0))), Value(b_43903)})}; invoke(t94133, NM(5), SITE(61701), t94134, uint32_t(2)); }); });
}
} }
(void)({ const Value t94135 = l_43899; ({ const Value t94136[] = {listed({w_43895, Value((-8.0))})}; invoke(t94135, NM(5), SITE(61702), t94136, uint32_t(1)); }); });
(void)({ const Value t94137 = P14_43894; ({ const Value t94138[] = {l_43899, wood4_43898}; invoke(t94137, NM(203), SITE(61703), t94138, uint32_t(2)); }); });
{ double e_43904 = 0.0;
for (; (e_43904 < 9.0); (e_43904 = (e_43904 + 1.0))) {
(void)({ const Value t94140 = P14_43894; ({ const Value t94141[] = {Value(({ double t94145 = ({ double t94143 = ((-num(w_43895)) * 0.86); (t94143 + (({ double t94142 = (num(w_43895) * 1.72); (t94142 * e_43904); }) / 8.0)); }); (t94145 + (6.0 * num(({ const Value t94144[] = {seed2_43897, Value(e_43904), Value(3.0)}; call(G.hash_29, undefined, t94144, uint32_t(3)); })))); })), Value(({ double t94146 = (num(h4_43896) * 0.28); (t94146 * std::sin(((M_PI * (e_43904 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t94147[] = {seed2_43897, Value(e_43904), Value(4.0)}; call(G.hash_29, undefined, t94147, uint32_t(3)); }))))), TX(90), Value(e_43904)}; invoke(t94140, NM(221), SITE(61704), t94141, uint32_t(5)); }); });
} }
return undefined;
}
// settlement 12944
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value K_43967 = c[0]; Value i_43968 = c[1]; Value T4_43969 = c[2]; 
double n3_43970 = (4.0 + double(i32((num(({ const Value t94337 = T4_43969; ({ const Value t94338[] = {Value(1.0)}; invoke(t94337, NM(97), SITE(61822), t94338, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_43971 = double(i32((num(({ const Value t94339 = T4_43969; ({ const Value t94340[] = {Value(2.0)}; invoke(t94339, NM(97), SITE(61823), t94340, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_43972 = 0.0;
for (; (e_43972 < n3_43970); (e_43972 = (e_43972 + 1.0))) {
{
Value P14_43973 = f89(K_43967, T4_43969, made(SHAPE(1143), {Value(((e_43972 - (n3_43970 / 2.0)) * 16.5)), Value(1.0)})); Value s2_43974 = ({ Value t94342 = get(i_43968, NM(72), SITE(61824)); add(t94342, Value((e_43972 * 7.0))); }); Value wall4_43975 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_43971);
(void)({ const Value t94343 = P14_43973; ({ const Value t94344[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_43975, G.TILE_266, Value(1.6)}; invoke(t94343, NM(123), SITE(61825), t94344, uint32_t(8)); }); });
(void)({ const Value t94345 = P14_43973; ({ const Value t94346[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_43971) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_43975)}; invoke(t94345, NM(203), SITE(61826), t94346, uint32_t(2)); }); });
(void)({ const Value t94347 = P14_43973; ({ const Value t94348[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_43974, made(SHAPE(25), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t94347, NM(214), SITE(61827), t94348, uint32_t(10)); }); });
(void)({ const Value t94349 = P14_43973; ({ const Value t94350[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_43974, Value(1.0))}; invoke(t94349, NM(214), SITE(61828), t94350, uint32_t(9)); }); });
(void)({ const Value t94351 = P14_43973; ({ const Value t94352[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t94351, NM(204), SITE(61829), t94352, uint32_t(5)); }); });
(void)({ const Value t94353 = P14_43973; ({ const Value t94354[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t94353, NM(204), SITE(61830), t94354, uint32_t(5)); }); });
if ((less(({ const Value t94355[] = {s2_43974, Value(3.0)}; call(G.hash_29, undefined, t94355, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_43967, NM(201), SITE(61831))))) {
(void)({ const Value t94356 = P14_43973; ({ const Value t94357[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t94358[] = {get(get(K_43967, NM(91), SITE(61832)), NM(70), SITE(61833)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t94358, uint32_t(3)); })))), Value(5.0)}; invoke(t94356, NM(220), SITE(61834), t94357, uint32_t(7)); }); });
}
if (less(get(T4_43969, NM(191), SITE(61835)), Value(1.6), 1)) {
(void)({ const Value t94359 = P14_43973; ({ const Value t94360[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t94359, NM(203), SITE(61836), t94360, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// has 14415
Value w6618(const Call& c) { (void)c;     Value R3_44897 = c[0]; 
return get(R3_44897, NM(2482), SITE(63429));
}
// coaltub 15449
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value K_45153 = c[0]; Value q2_45154 = c[1]; Value T4_45155 = c[2]; 
Value P14_45156 = f89(K_45153, T4_45155, undefined);
(void)({ const Value t97474 = T4_45155; ({ const Value t97475[] = {get(T4_45155, NM(0), SITE(63711)), get(T4_45155, NM(33), SITE(63712)), Value(1.4)}; invoke(t97474, NM(281), SITE(63713), t97475, uint32_t(3)); }); });
(void)({ const Value t97476 = P14_45156; ({ const Value t97477[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t97476, NM(204), SITE(63714), t97477, uint32_t(5)); }); });
(void)({ const Value t97478 = P14_45156; ({ const Value t97479[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t97478, NM(203), SITE(63715), t97479, uint32_t(2)); }); });
for (Walk t97480(listed({Value((-0.7)), Value(0.7)})); t97480.next();) { Value a2_45157 = t97480.now();
(void)({ const Value t97481 = P14_45156; ({ const Value t97482[] = {a2_45157, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t97481, NM(207), SITE(63716), t97482, uint32_t(4)); }); });
}
if (less(get(K_45153, NM(240), SITE(63717)), Value(0.4), 0)) {
(void)({ const Value t97483[] = {P14_45156, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_503, undefined, t97483, uint32_t(7)); });
}
(void)({ const Value t97484 = P14_45156; ({ const Value t97485[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t97484, NM(205), SITE(63718), t97485, uint32_t(3)); }); });
return undefined;
}
// reedstacks 15717
Value w6715(const Call& c) { Globals& G = *now_; (void)c;     Value K_45306 = c[0]; Value q2_45307 = c[1]; Value T4_45308 = c[2]; 
Value P14_45309 = f89(K_45306, T4_45308, undefined);
{ double e_45310 = 0.0;
for (; (e_45310 < 6.0); (e_45310 = (e_45310 + 1.0))) {
{
double a2_45311 = ((e_45310 - 2.5) * 2.2);
(void)({ const Value t97888 = P14_45309; ({ const Value t97889[] = {listed({listed({Value((a2_45311 - 0.9)), Value(0.0)}), listed({Value((a2_45311 - 0.16)), Value(2.2)}), listed({Value((a2_45311 - 0.3)), Value(2.8)}), listed({Value((a2_45311 + 0.3)), Value(2.8)}), listed({Value((a2_45311 + 0.16)), Value(2.2)}), listed({Value((a2_45311 + 0.9)), Value(0.0)})}), ({ Value t97890 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t97890, double(i32(e_45310) & i32(1.0))); })}; invoke(t97888, NM(203), SITE(63967), t97889, uint32_t(2)); }); });
(void)({ const Value t97891 = P14_45309; ({ const Value t97892[] = {listed({listed({listed({Value((a2_45311 - 0.2)), Value(2.1)}), listed({Value((a2_45311 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_45311 - 0.5)), Value(0.1)}), listed({Value((a2_45311 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_45311 + 0.5)), Value(0.1)}), listed({Value((a2_45311 + 0.1)), Value(2.0)})})}), get(P14_45309, NM(196), SITE(63968)), Value(0.7)}; invoke(t97891, NM(205), SITE(63969), t97892, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t97894 = less(get(K_45306, NM(240), SITE(63970)), Value(0.5), 1); !t97894 ? Value(t97894) : ({ const Value t97893[] = {K_45306}; call(G.out_496, undefined, t97893, uint32_t(1)); }); }))) {
(void)({ const Value t97895[] = {K_45306, q2_45307, Value(8.0), made(SHAPE(1174), {TX(608), Value(3.0), TX(6114), Value((-1.0))})}; call(G.one2_498, undefined, t97895, uint32_t(4)); });
}
return undefined;
}
// lookout 15893
Value w6729(const Call& c) { Globals& G = *now_; (void)c;     Value K_45407 = c[0]; Value q2_45408 = c[1]; Value T4_45409 = c[2]; 
Value P14_45410 = f89(K_45407, T4_45409, undefined);
(void)({ const Value t98174 = P14_45410; ({ const Value t98175[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t98174, NM(205), SITE(64165), t98175, uint32_t(3)); }); });
(void)({ const Value t98176 = P14_45410; ({ const Value t98177[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t98176, NM(204), SITE(64166), t98177, uint32_t(5)); }); });
(void)({ const Value t98178 = P14_45410; ({ const Value t98179[] = {({ Arr* t98180 = array(2); t98180->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t98180, ({ const Value t98181 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t98182[] = {Value(function(w6730, "", 1, {}, 2))}; invoke(t98181, NM(41), SITE(64167), t98182, uint32_t(1)); }); })); Value{t98180}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t98178, NM(205), SITE(64168), t98179, uint32_t(3)); }); });
(void)({ const Value t98183 = P14_45410; ({ const Value t98184[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t98183, NM(205), SITE(64169), t98184, uint32_t(3)); }); });
if (truthy(({ const Value t98185[] = {K_45407}; call(G.out_496, undefined, t98185, uint32_t(1)); }))) {
{ double e_45412 = 0.0;
for (; (e_45412 < 3.0); (e_45412 = (e_45412 + 1.0))) {
{
const Value t98190 = listOf(({ const Value t98187 = T4_45409; ({ const Value t98188[] = {Value(({ double t98189 = (num(get(q2_45408, NM(81), SITE(64170))) - 2.0); (t98189 + (e_45412 * 1.7)); }))}; invoke(t98187, NM(6), SITE(64171), t98188, uint32_t(1)); }); })); Value x_45413 = element(t98190, 0.0); Value y_45414 = element(t98190, 1.0);
(void)({ const Value t98191 = K_45407; ({ const Value t98192[] = {get(P14_45410, NM(99), SITE(64172)), x_45413, Value((num(y_45414) - (2.9 * num(get(T4_45409, NM(191), SITE(64173)))))), get(T4_45409, NM(191), SITE(64174)), ({ Obj* t98193 = object(8); copyInto(t98193, ({ const Value t98194 = K_45407; ({ const Value t98195[] = {({ Value t98196 = get(q2_45408, NM(78), SITE(64175)); add(t98196, Value(e_45412)); })}; invoke(t98194, NM(323), SITE(64176), t98195, uint32_t(1)); }); })); t98193->put(NM(102), ({ const Value t98197 = T4_45409; ({ const Value t98198[] = {({ Value t98199 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t98199, e_45412); })}; invoke(t98197, NM(134), SITE(64177), t98198, uint32_t(1)); }); })); t98193->put(NM(103), ({ const Value t98200 = T4_45409; ({ const Value t98201[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t98200, NM(134), SITE(64178), t98201, uint32_t(1)); }); })); t98193->put(NM(105), ({ const Value t98202 = T4_45409; ({ const Value t98203[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t98202, NM(134), SITE(64179), t98203, uint32_t(1)); }); })); t98193->put(NM(10), ((e_45412 == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t98193->put(NM(85), Value((truthy(double(i32(e_45412) & i32(1.0))) ? 1.0 : (-1.0)))); t98193->put(NM(195), get(T4_45409, NM(196), SITE(64180))); t98193->put(NM(94), get(K_45407, NM(94), SITE(64181))); Value{t98193}; })}; invoke(t98191, NM(1452), SITE(64182), t98192, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98204 = P14_45410; ({ const Value t98205[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t98204, NM(204), SITE(64183), t98205, uint32_t(5)); }); });
(void)({ const Value t98206 = P14_45410; ({ const Value t98207[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_45410, NM(196), SITE(64184)), Value(1.0)}; invoke(t98206, NM(205), SITE(64185), t98207, uint32_t(3)); }); });
return undefined;
}
// function 15960
Value w6735(const Call& c) { (void)c;     Value e_45454 = c[0]; 
return listed({listed({Value(((-num(e_45454)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_45454) * 0.8))), Value(0.05)})});
}
// species 16327
Value w6763(const Call& c) { (void)c;     Value r_45598 = c[0]; 
return (less(r_45598, Value(0.74), 0) ? listed({TX(90), Value(13.0), Value(25.0)}) : (less(r_45598, Value(0.93), 0) ? listed({TX(70), Value(11.0), Value(19.0)}) : listed({TX(77), Value(1.5), Value(3.5)})));
}
// dice2 16544
Value w6770(const Call& c) { (void)c;     Value a2_45609 = c[0]; Value b_45610 = c[1]; Value c2_45611 = c[2]; 
Box* n3_45612 = box(Value(0.0));
Value r_45613 = Value(function(w6771, "r", 0, {a2_45609, b_45610, c2_45611, Value(reinterpret_cast<uint64_t>(n3_45612), 0)}, 2));
(void)({ const Value t98724 = Value(function(w6772, "", 2, {r_45613, a2_45609, b_45610, c2_45611, Value(reinterpret_cast<uint64_t>(n3_45612), 0)}, 2)); set(r_45613, NM(404), t98724, SITE(64475)); t98724; });
(void)({ const Value t98725 = Value(function(w6773, "", 1, {r_45613, a2_45609, b_45610, c2_45611, Value(reinterpret_cast<uint64_t>(n3_45612), 0)}, 2)); set(r_45613, NM(266), t98725, SITE(64476)); t98725; });
(void)({ const Value t98726 = Value(function(w6774, "", 1, {r_45613, a2_45609, b_45610, c2_45611, Value(reinterpret_cast<uint64_t>(n3_45612), 0)}, 2)); set(r_45613, NM(403), t98726, SITE(64477)); t98726; });
(void)({ const Value t98727 = Value(function(w6775, "", 0, {r_45613, a2_45609, b_45610, c2_45611, Value(reinterpret_cast<uint64_t>(n3_45612), 0)}, 2)); set(r_45613, NM(353), t98727, SITE(64478)); t98727; });
return r_45613;
}
// tree 17798
Value w6810(const Call& c) { (void)c;     Value c2_45708 = c[0]; Value a2_45709 = c[1]; Value b_45710 = c[2]; Value y_45711 = c[3]; 
double A3_45712 = (num(a2_45709) - 0.5); Value B8_45713 = add(b_45710, Value(0.45)); double n3_45714 = 7.0; double w_45715 = (num(B8_45713) - A3_45712);
(void)({ const Value t98893 = c2_45708; ({ const Value t98894[] = {B8_45713, add(y_45711, Value(0.1))}; invoke(t98893, NM(139), SITE(64561), t98894, uint32_t(2)); }); });
(void)({ const Value t98895 = c2_45708; ({ const Value t98896[] = {B8_45713, add(y_45711, Value(0.24))}; invoke(t98895, NM(138), SITE(64562), t98896, uint32_t(2)); }); });
{ double i_45716 = 0.0;
for (; (i_45716 < n3_45714); (i_45716 = (i_45716 + 1.0))) {
{
double x_45717 = ({ double t98898 = (num(B8_45713) - 0.12); (t98898 - ((i_45716 * w_45715) / n3_45714)); }); double t_45718 = (0.3 * (1.0 - (i_45716 / n3_45714)));
(void)({ const Value t98899 = c2_45708; ({ const Value t98900[] = {Value(x_45717), add(add(y_45711, Value(0.22)), Value(t_45718))}; invoke(t98899, NM(138), SITE(64563), t98900, uint32_t(2)); }); });
(void)({ const Value t98901 = c2_45708; ({ const Value t98902[] = {Value((x_45717 - ((w_45715 / n3_45714) * 0.5))), add(add(y_45711, Value(0.2)), Value((t_45718 * 0.62)))}; invoke(t98901, NM(138), SITE(64564), t98902, uint32_t(2)); }); });
}
} }
(void)({ const Value t98903 = c2_45708; ({ const Value t98904[] = {Value((A3_45712 - 0.1)), add(y_45711, Value(0.16))}; invoke(t98903, NM(138), SITE(64565), t98904, uint32_t(2)); }); });
(void)({ const Value t98905 = c2_45708; ({ const Value t98906[] = {Value((num(B8_45713) - 0.1)), add(y_45711, Value(0.04))}; invoke(t98905, NM(138), SITE(64566), t98906, uint32_t(2)); }); });
(void)({ const Value t98907 = c2_45708; invoke(t98907, NM(137), SITE(64567), nullptr, uint32_t(0)); });
return Value(true);
}
// fresh 19561
Value w6938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100431 = 0.0; set(get(self, NM(156), SITE(66207)), NM(7), Value(t100431), SITE(66208)); t100431; });
(void)({ Value t100434 = get(self, NM(2566), SITE(66210)); ({ const double t100433 = ({ const double t100432 = 0.0; put(get(self, NM(2566), SITE(66209)), Value(1.0), Value(t100432)); t100432; }); put(t100434, Value(0.0), Value(t100433)); t100433; }); });
return undefined;
}
// find 19721
Value w6955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46361 = c[0]; Value t_46362 = c[1]; Value me_46363 = c[2]; Value W6_46364 = c[3]; Value t100624 = c[4]; if (t100624.undef()) t100624 = ({ const Value t100625 = self; ({ const Value t100626[] = {o_46361, t_46362, me_46363, W6_46364}; invoke(t100625, NM(83), SITE(66391), t100626, uint32_t(4)); }); }); Value list4_46365 = t100624; 
Value E2_46366 = ({ const Value t100627 = self; ({ const Value t100628[] = {o_46361, W6_46364}; invoke(t100627, NM(1125), SITE(66392), t100628, uint32_t(2)); }); }); Value h4_46367 = ({ const Value t100629[] = {o_46361}; call(G.halfOf_635, undefined, t100629, uint32_t(1)); }); Value z0_46368 = ({ const Value t100630 = self; ({ const Value t100631[] = {o_46361}; invoke(t100630, NM(74), SITE(66393), t100631, uint32_t(1)); }); }); Value lo_46369 = add(add(get(E2_46366, NM(1023), SITE(66394)), h4_46367), Value(0.05)); double hi_46370 = ((num(get(E2_46366, NM(587), SITE(66395))) - num(h4_46367)) - 0.05);
if (less(Value(hi_46370), lo_46369, 0)) {
return null;
}
for (Walk t100632(listed({Value(G.GAP_636), Value(G.TIGHT_637)})); t100632.next();) { Value gap3_46371 = t100632.now();
{
Box* best2_46372 = box(null);
Value at11_46373 = Value(function(w6956, "at11", 2, {lo_46369, Value(hi_46370), o_46361, z0_46368, h4_46367, list4_46365, gap3_46371, E2_46366, me_46363, Value(reinterpret_cast<uint64_t>(best2_46372), 0), self}, 2));
{ double l_46379 = 0.0;
for (; ({ double t100634 = l_46379; (t100634 < std::floor(num(add(get(get(E2_46366, NM(524), SITE(66396)), NM(86), SITE(66397)), Value(0.02))))); }); (l_46379 = (l_46379 + 1.0))) {
(void)({ const Value t100635[] = {Value(({ double t100637 = G.OURS_33; (t100637 + ({ double t100636 = G.LANE_32; (t100636 * l_46379); })); })), Value(0.0)}; call(at11_46373, undefined, t100635, uint32_t(2)); });
} }
{ double l_46380 = 0.0;
for (; ({ double t100639 = l_46380; (t100639 < std::floor(num(add(get(get(E2_46366, NM(524), SITE(66398)), NM(191), SITE(66399)), Value(0.02))))); }); (l_46380 = (l_46380 + 1.0))) {
(void)({ const Value t100640[] = {({ Value t100643 = ({ const Value t100641[] = {get(E2_46366, NM(524), SITE(66400))}; call(G.base_39, undefined, t100641, uint32_t(1)); }); add(t100643, Value(({ double t100642 = G.LANE_32; (t100642 * l_46380); }))); }), Value(0.0)}; call(at11_46373, undefined, t100640, uint32_t(2)); });
} }
(void)({ const Value t100644[] = {z0_46368, Value(0.0)}; call(at11_46373, undefined, t100644, uint32_t(2)); });
(void)({ const Value t100645[] = {lo_46369, Value(0.2)}; call(at11_46373, undefined, t100645, uint32_t(2)); });
(void)({ const Value t100646[] = {Value(hi_46370), Value(0.2)}; call(at11_46373, undefined, t100646, uint32_t(2)); });
for (Walk t100647(list4_46365); t100647.next();) { Value e_46381 = t100647.now();
{
(void)({ const Value t100648[] = {Value(((num(get(e_46381, NM(100), SITE(66401))) - num(h4_46367)) - num(gap3_46371))), Value(0.12)}; call(at11_46373, undefined, t100648, uint32_t(2)); });
(void)({ const Value t100649[] = {add(add(get(e_46381, NM(169), SITE(66402)), h4_46367), gap3_46371), Value(0.12)}; call(at11_46373, undefined, t100649, uint32_t(2)); });
}
}
if (truthy(best2_46372->v)) {
return best2_46372->v;
}
}
}
return null;
}
// claim 19806
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46436 = c[0]; Value t_46437 = c[1]; Value me_46438 = c[2]; Value W6_46439 = c[3]; 
Value l_46440 = ({ const Value t100756 = self; ({ const Value t100757[] = {o_46436, t_46437, me_46438, W6_46439}; invoke(t100756, NM(83), SITE(66492), t100757, uint32_t(4)); }); }); Value E2_46441 = ({ const Value t100758 = self; ({ const Value t100759[] = {o_46436, W6_46439}; invoke(t100758, NM(1125), SITE(66493), t100759, uint32_t(2)); }); }); Value wrong_46442 = ({ const Value t100760 = l_46440; ({ const Value t100761[] = {Value(function(w6966, "", 1, {o_46436, E2_46441, self}, 2))}; invoke(t100760, NM(4), SITE(66494), t100761, uint32_t(1)); }); });
for (Walk t100762(wrong_46442); t100762.next();) { Value e_46444 = t100762.now();
{
Value rest5_46445 = ({ const Value t100763 = l_46440; ({ const Value t100764[] = {Value(function(w6967, "", 1, {e_46444}, 2))}; invoke(t100763, NM(4), SITE(66495), t100764, uint32_t(1)); }); }); Value r_46446 = ({ const Value t100765 = self; ({ const Value t100766[] = {o_46436, t_46437, me_46438, W6_46439, rest5_46445}; invoke(t100765, NM(326), SITE(66496), t100766, uint32_t(5)); }); });
if (truthy(({ const Value t100768 = ({ const bool t100767 = !truthy(r_46446); t100767 ? Value(t100767) : get(r_46446, NM(2572), SITE(66497)); }); truthy(t100768) ? t100768 : Value(less(get(r_46446, NM(822), SITE(66498)), Value(0.0), 1)); }))) {
continue;
}
Value q2_46447 = get(e_46444, NM(524), SITE(66499)); Value h4_46448 = ({ const Value t100769[] = {o_46436}; call(G.halfOf_635, undefined, t100769, uint32_t(1)); }); Value L2_46449 = ({ const Value t100770 = self; ({ const Value t100771[] = {q2_46447, W6_46439, o_46436}; invoke(t100770, NM(947), SITE(66500), t100771, uint32_t(3)); }); }); Value u_46450 = ({ Value t100773; t100773 = ({ const Value t100774 = self; const Value t100775 = get(t100774, NM(2383), SITE(66501)); if (t100775.none()) goto L100772; ({ const Value t100776[] = {q2_46447}; call(t100775, t100774, t100776, uint32_t(1)); }); }); L100772: t100773; });
if (truthy(u_46450)) {
(void)({ const Value t100777 = L2_46449; ({ const Value t100778[] = {u_46450}; invoke(t100777, NM(5), SITE(66502), t100778, uint32_t(1)); }); });
}
Value m3_46451 = Value(function(w6968, "m3", 1, {r_46446, o_46436, h4_46448, self}, 2)); Value way2_46453 = ({ const Value t100789 = ({ const Value t100785 = ({ const Value t100779 = self; ({ const Value t100780[] = {q2_46447, get(e_46444, NM(1145), SITE(66503)), ({ const Value t100781[] = {Value(1.85)}; call(m3_46451, undefined, t100781, uint32_t(1)); }), W6_46439, f6969(Value(1.85), L2_46449, o_46436, m3_46451, e_46444, W6_46439)}; invoke(t100779, NM(326), SITE(66504), t100780, uint32_t(5)); }); }); truthy(t100785) ? t100785 : ({ const Value t100782 = self; ({ const Value t100783[] = {q2_46447, get(e_46444, NM(1145), SITE(66505)), ({ const Value t100784[] = {Value(1.6)}; call(m3_46451, undefined, t100784, uint32_t(1)); }), W6_46439, f6969(h4_46448, L2_46449, o_46436, m3_46451, e_46444, W6_46439)}; invoke(t100782, NM(13), SITE(66506), t100783, uint32_t(5)); }); }); }); truthy(t100789) ? t100789 : ({ const Value t100786 = self; ({ const Value t100787[] = {q2_46447, get(e_46444, NM(1145), SITE(66507)), ({ const Value t100788[] = {h4_46448}; call(m3_46451, undefined, t100788, uint32_t(1)); }), W6_46439, f6969(h4_46448, L2_46449, o_46436, m3_46451, e_46444, W6_46439)}; invoke(t100786, NM(13), SITE(66508), t100787, uint32_t(5)); }); }); });
if (truthy(({ const Value t100790 = way2_46453; !truthy(t100790) ? t100790 : Value(!less(get(way2_46453, NM(822), SITE(66509)), Value(0.0), 1)); }))) {
return ({ Obj* t100791 = object(4); copyInto(t100791, r_46446); t100791->put(NM(283), q2_46447); t100791->put(NM(479), get(way2_46453, NM(74), SITE(66510))); t100791->put(NM(1204), way2_46453); Value{t100791}; });
}
}
}
return null;
}
// things3 21281
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47080 = c[0]; 
for (Keys t102937(more7_47080); t102937.next();) { Value k_47081 = t102937.now();
if (!truthy(element(G.LIFE_656, k_47081))) {
(void)({ Value t102941 = G.LIFE_656; ({ const Value t102940 = (G.DOM2_654 ? made(SHAPE(1230), {(truthy(get(element(more7_47080, k_47081), NM(169), SITE(69080))) ? ({ const Value t102938[] = {get(element(more7_47080, k_47081), NM(169), SITE(69079))}; call(G.P3_653, undefined, t102938, uint32_t(1)); }) : null), (truthy(get(element(more7_47080, k_47081), NM(156), SITE(69082))) ? ({ const Value t102939[] = {get(element(more7_47080, k_47081), NM(156), SITE(69081))}; call(G.P3_653, undefined, t102939, uint32_t(1)); }) : null)}) : element(more7_47080, k_47081)); put(t102941, k_47081, t102940); t102940; }); });
}
}
return undefined;
}
// f3 22671
double f7194(Value v_47312) { 
return num(({ const Value t103316 = v_47312; ({ const Value t103317[] = {Value(4.0)}; invoke(t103316, NM(145), SITE(69163), t103317, uint32_t(1)); }); }));
}
// reach_ 22816
Value w7200(const Call& c) { (void)c;     Value q2_47352 = c[0]; Value run9_47353 = c[1]; Value duty_47354 = c[2]; 
return Value(({ double t103394 = ({ Value t103393 = get(q2_47352, NM(370), SITE(69205)); (num(t103393) * (truthy(run9_47353) ? 1.4 : 1.25)); }); (t103394 * num(add(duty_47354, Value(0.36)))); }));
}
// verge 25910
Value w7287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47752 = c[0]; Value side7_47753 = c[1]; 
return ({ const Value t104104[] = {({ const Value t104106 = self; Value t104105 = get(t104106, NM(2067), SITE(69653)); if (!truthy(t104105)) { t104105 = construct(global(NM(369), SITE(69655)), nullptr, uint32_t(0)); set(t104106, NM(2067), t104105, SITE(69654)); } t104105; }), Value(({ double t104107 = (std::floor((num(s2_47752) / 10.0)) * 2.0); (t104107 + (less(side7_47753, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7288, "", 0, {s2_47752, side7_47753, self}, 2))}; call(G.keep_806, undefined, t104104, uint32_t(3)); });
}
// tarmac 25938
Value w7294(const Call& c) { Globals& G = *now_; (void)c;     Value d_47767 = c[0]; 
return ({ const Value t104149[] = {d_47767, Value(({ double t104152 = G.SIDE2_817; (t104152 * (1.0 - (0.54 * num(({ const Value t104150[] = {({ const Value t104151[] = {d_47767}; call(G.abs4_808, undefined, t104151, uint32_t(1)); }), add(get(G.STOP_527, NM(479), SITE(69679)), Value(6.0)), add(get(G.STOP_527, NM(479), SITE(69680)), Value(40.0))}; call(G.ease_28, undefined, t104150, uint32_t(3)); }))))); }))}; call(G.edge_822, undefined, t104149, uint32_t(2)); });
}
// function 26372
Value w7352(const Call& c) { (void)c;   const Value busy3_47924 = c.fn->held_()[0]; const Value S37_47920 = c.fn->held_()[1]; const Value T4_47926 = c.fn->held_()[2];   
return ({ const Value t104615 = call(busy3_47924, undefined, nullptr, uint32_t(0)); truthy(t104615) ? t104615 : Value(less(get(S37_47920, NM(93), SITE(70106)), T4_47926, 1)); });
}
// hand 26377
static Sleeper g7353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47928 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104617 = S37_47928; ({ const Value t104618[] = {({ const Value t104619 = S37_47928; ({ const Value t104620[] = {Value(12.0), Value(70.0)}; invoke(t104619, NM(86), SITE(70107), t104620, uint32_t(2)); }); })}; invoke(t104617, NM(822), SITE(70108), t104618, uint32_t(1)); }); })});
if (truthy(get(self, NM(2616), SITE(70109)))) {
continue;
}
Value a2_47929 = ({ const Value t104621 = S37_47928; ({ const Value t104622[] = {({ Obj* t104623 = object(5); copyInto(t104623, ({ const Value t104624 = S37_47928; ({ const Value t104625[] = {({ const Value t104626 = S37_47928; ({ const Value t104627[] = {TX(699), TX(867), TX(653)}; invoke(t104626, NM(887), SITE(70110), t104627, uint32_t(3)); }); })}; invoke(t104624, NM(877), SITE(70111), t104625, uint32_t(1)); }); })); t104623->put(NM(10), ({ 0.0; undefined; })); t104623->put(NM(115), Value(0.0)); t104623->put(NM(631), Value(0.0)); t104623->put(NM(624), TX(1311)); Value{t104623}; }), get(get(self, NM(571), SITE(70112)), NM(831), SITE(70113)), add(get(G.IN_865, NM(508), SITE(70114)), Value(0.1))}; invoke(t104621, NM(421), SITE(70115), t104622, uint32_t(3)); }); });
(void)({ const bool t104628 = true; set(a2_47929, NM(404), Value(t104628), SITE(70116)); t104628; });
if (truthy(({ const Value t104629 = S37_47928; ({ const Value t104630[] = {Value(0.65)}; invoke(t104629, NM(571), SITE(70117), t104630, uint32_t(1)); }); }))) {
{
(void)({ const Value t104631 = TX(235); set(a2_47929, NM(10), t104631, SITE(70118)); t104631; });
(void)({ const Value t104632 = TX(910); set(a2_47929, NM(433), t104632, SITE(70119)); t104632; });
(void)({ const Value t104633 = TX(410); set(a2_47929, NM(121), t104633, SITE(70120)); t104633; });
{ Value i_47930 = ({ const Value t104635 = S37_47928; ({ const Value t104636[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t104635, NM(887), SITE(70121), t104636, uint32_t(3)); }); });
for (; truthy(({ const double t104637 = num(i_47930); i_47930 = Value((t104637 - 1.0)); t104637; })); ) {
{
Value q2_47931 = ({ const Value t104638 = self; ({ const Value t104639[] = {S37_47928}; invoke(t104638, NM(794), SITE(70122), t104639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104640 = a2_47929; ({ const Value t104641[] = {get(q2_47931, NM(0), SITE(70123)), get(q2_47931, NM(74), SITE(70124)), made(SHAPE(1289), {Value(true), Value(true)})}; invoke(t104640, NM(886), SITE(70125), t104641, uint32_t(3)); }); })});
(void)({ const Value t104642 = ({ 0.0; undefined; }); set(a2_47929, NM(10), t104642, SITE(70126)); t104642; });
(void)({ const double t104643 = 0.0; set(a2_47929, NM(433), Value(t104643), SITE(70127)); t104643; });
{ Value n3_47932 = ({ const Value t104645 = S37_47928; ({ const Value t104646[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t104645, NM(887), SITE(70128), t104646, uint32_t(3)); }); });
for (; truthy(({ const double t104647 = num(n3_47932); n3_47932 = Value((t104647 - 1.0)); t104647; })); ) {
{
(void)(co_await Each{({ const Value t104648 = a2_47929; ({ const Value t104649[] = {TX(166), ({ const Value t104650 = S37_47928; ({ const Value t104651[] = {Value(1.0), Value(2.0)}; invoke(t104650, NM(86), SITE(70129), t104651, uint32_t(2)); }); })}; invoke(t104648, NM(890), SITE(70130), t104649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104652 = a2_47929; ({ const Value t104653[] = {TX(452), ({ const Value t104654 = S37_47928; ({ const Value t104655[] = {Value(0.8), Value(1.6)}; invoke(t104654, NM(86), SITE(70131), t104655, uint32_t(2)); }); })}; invoke(t104652, NM(890), SITE(70132), t104653, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t104656 = TX(609); set(a2_47929, NM(10), t104656, SITE(70133)); t104656; });
{ Value i_47933 = ({ const Value t104658 = S37_47928; ({ const Value t104659[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t104658, NM(887), SITE(70134), t104659, uint32_t(3)); }); });
for (; truthy(({ const double t104660 = num(i_47933); i_47933 = Value((t104660 - 1.0)); t104660; })); ) {
{
Value q2_47934 = ({ const Value t104661 = self; ({ const Value t104662[] = {S37_47928}; invoke(t104661, NM(794), SITE(70135), t104662, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104663 = a2_47929; ({ const Value t104664[] = {get(q2_47934, NM(0), SITE(70136)), get(q2_47934, NM(74), SITE(70137)), made(SHAPE(1290), {Value(true), Value(0.8)})}; invoke(t104663, NM(886), SITE(70138), t104664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t104665 = a2_47929; ({ const Value t104666[] = {TX(610), ({ const Value t104667 = S37_47928; ({ const Value t104668[] = {Value(4.0), Value(9.0)}; invoke(t104667, NM(86), SITE(70139), t104668, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t104665, NM(890), SITE(70140), t104666, uint32_t(3)); }); })});
}
} }
(void)({ const Value t104669 = ({ 0.0; undefined; }); set(a2_47929, NM(10), t104669, SITE(70141)); t104669; });
}
}
(void)(co_await Each{({ const Value t104670 = a2_47929; ({ const Value t104671[] = {get(get(self, NM(571), SITE(70142)), NM(831), SITE(70143)), add(get(G.IN_865, NM(508), SITE(70144)), Value(0.1)), made(SHAPE(1288), {Value(true)})}; invoke(t104670, NM(886), SITE(70145), t104671, uint32_t(3)); }); })});
(void)({ const bool t104672 = true; set(a2_47929, NM(896), Value(t104672), SITE(70146)); t104672; });
}
} }
co_return undefined;
}
Value w7353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// laneZ 26710
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value d_47943 = c[0]; Value off3_47944 = c[1]; 
return Value((30.0 - num(({ const Value t104750[] = {d_47943, off3_47944}; call(G.lat_821, undefined, t104750, uint32_t(2)); }))));
}
// stall 27848
Value w7443(const Call& c) { (void)c;     Value o_48287 = c[0]; Value t106001 = c[1]; if (t106001.undef()) t106001 = TX(656); Value eat_48288 = t106001; 
return Value(function(w7444, "", 1, {o_48287, eat_48288}, 0));
}
// truck 30532
Value w7483(const Call& c) { (void)c;     Value S37_48390 = c[0]; 
return ({ const Value t106509 = get(get(get(S37_48390, NM(839), SITE(71697)), NM(1370), SITE(71698)), NM(156), SITE(71699)); ({ const Value t106510[] = {Value(function(w7484, "", 1, {S37_48390}, 2))}; invoke(t106509, NM(326), SITE(71700), t106510, uint32_t(1)); }); });
}
// function 32680
static Sleeper g7563(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48622 = c[0]; 
Value a2_48623 = ({ const Value t108123 = S37_48622; ({ const Value t108124[] = {TX(665)}; invoke(t108123, NM(888), SITE(72852), t108124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108125 = a2_48623; ({ const Value t108126[] = {get(S37_48622, NM(0), SITE(72853)), get(S37_48622, NM(74), SITE(72854))}; invoke(t108125, NM(886), SITE(72855), t108126, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108127 = a2_48623; ({ const Value t108128[] = {TX(689), ({ const Value t108129 = S37_48622; ({ const Value t108130[] = {Value(5.0), Value(10.0)}; invoke(t108129, NM(86), SITE(72856), t108130, uint32_t(2)); }); })}; invoke(t108127, NM(890), SITE(72857), t108128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108131 = a2_48623; ({ const Value t108132[] = {TX(655), Value(8.0), made(SHAPE(92), {TX(606)})}; invoke(t108131, NM(890), SITE(72858), t108132, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108133 = a2_48623; ({ const Value t108134[] = {TX(931), Value(2.0)}; invoke(t108133, NM(890), SITE(72859), t108134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108135 = a2_48623; invoke(t108135, NM(892), SITE(72860), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34287
Value w7678(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48995 = c.fn->held_()[0];  Value a2_48999 = c[0]; Value b_49000 = c[1]; 
return Value(({ Value t109627 = ({ const Value t109625[] = {Value((num(get(a2_48999, NM(0), SITE(74112))) - num(x_48995)))}; call(G.abs7_975, undefined, t109625, uint32_t(1)); }); (num(t109627) - num(({ const Value t109626[] = {Value((num(get(b_49000, NM(0), SITE(74113))) - num(x_48995)))}; call(G.abs7_975, undefined, t109626, uint32_t(1)); }))); }));
}
// outside 34604
Value w7754(const Call& c) { (void)c;     Value K_49242 = c[0]; Value a2_49243 = c[1]; 
return Value(((equal(get(get(get(K_49242, NM(90), SITE(74677)), NM(62), SITE(74678)), NM(1), SITE(74679)), TX(40)) && !truthy(get(a2_49243, NM(404), SITE(74680)))) && !truthy(({ Value t110236; t110236 = ({ const Value t110238 = ({ const Value t110237 = get(K_49242, NM(839), SITE(74681)); if (t110237.none()) goto L110235; get(t110237, NM(907), SITE(74682)); }); if (t110238.none()) goto L110235; get(t110238, NM(465), SITE(74683)); }); L110235: t110236; }))));
}
// frisbee 35089
Value w7827(const Call& c) { Globals& G = *now_; (void)c;     Value K_49777 = c[0]; Value a2_49778 = c[1]; Value x_49779 = c[2]; Value y_49780 = c[3]; Value m3_49781 = c[4]; Value t_49782 = c[5]; 
return ({ const Value t110981 = ({ const Value t110980[] = {K_49777, a2_49778, x_49779, y_49780, m3_49781}; call(G.pen2_997, undefined, t110980, uint32_t(5)); }); ({ const Value t110982[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t110983[] = {TX(943)}; call(t_49782, undefined, t110983, uint32_t(1)); })}; invoke(t110981, NM(208), SITE(75054), t110982, uint32_t(5)); }); });
}
// startle 35198
Value w7838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t111176 = get(self, NM(94), SITE(75245)); equal(t111176, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(156), SITE(75246)), SITE(75247)), Value(4.0), 1))) {
return undefined;
}
Value k_49841 = (less(({ const Value t111177 = self; invoke(t111177, NM(1274), SITE(75248), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6006) : TX(6004)); Value K_49842 = element(G.KIND5_1001, k_49841); Value z_49843 = ({ const Value t111178[] = {Value(60.0), Value(130.0), ({ const Value t111179 = self; invoke(t111179, NM(1274), SITE(75249), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111178, uint32_t(3)); }); double dir_49844 = (less(({ const Value t111180 = self; invoke(t111180, NM(1274), SITE(75250), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_49845 = double(i32((4.0 + (6.0 * num(({ const Value t111181 = self; invoke(t111181, NM(1274), SITE(75251), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t111182 = get(self, NM(156), SITE(75252)); ({ const Value t111183[] = {made(SHAPE(1347), {k_49841, K_49842, z_49843, ({ Arr* t111184 = array(2); spread(t111184, get(K_49842, NM(141), SITE(75253))); t111184->push(({ const Value t111185 = self; invoke(t111185, NM(1274), SITE(75254), nullptr, uint32_t(0)); })); const Value t111184r = call(G.mix_26, undefined, t111184->a, uint32_t(t111184->n)); keep(t111184); t111184r; }), Value(n3_49845), add(get(K_49842, NM(430), SITE(75255)), Value(8.0)), Value(dir_49844), ({ Value t111188 = get(self, NM(81), SITE(75256)); add(t111188, ({ const Value t111186[] = {Value(6.0), Value(40.0), ({ const Value t111187 = self; invoke(t111187, NM(1274), SITE(75257), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111186, uint32_t(3)); })); }), add(({ const Value t111189 = get(self, NM(32), SITE(75258)); ({ const Value t111190[] = {get(self, NM(81), SITE(75259))}; invoke(t111189, NM(338), SITE(75260), t111190, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t111191 = self; invoke(t111191, NM(1274), SITE(75261), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75262)), Value(2.6)})}; invoke(t111182, NM(5), SITE(75263), t111183, uint32_t(1)); }); });
(void)({ const Value t111192 = get(self, NM(1299), SITE(75264)); ({ const Value t111193[] = {made(SHAPE(331), {TX(6329), z_49843, Value(0.2)})}; invoke(t111192, NM(5), SITE(75265), t111193, uint32_t(1)); }); });
return undefined;
}
// clamp7 42971
Value w8002(const Call& c) { (void)c;     Value x_50535 = c[0]; Value t112844 = c[1]; if (t112844.undef()) t112844 = Value(0.0); Value a2_50536 = t112844; Value t112845 = c[2]; if (t112845.undef()) t112845 = Value(1.0); Value b_50537 = t112845; 
return (less(x_50535, a2_50536, 0) ? a2_50536 : (less(x_50535, b_50537, 1) ? b_50537 : x_50535));
}
// pieces 43089
Value w8010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50620 = c[0]; 
if (!truthy(lengthOf(get(self, NM(156), SITE(76529)), SITE(76530)))) {
return Value(array());
}
const Value t113025 = K_50620; needObject(t113025); Value box10_50621 = get(t113025, NM(204), SITE(76531)); Value right_50622 = get(t113025, NM(264), SITE(76532)); Value PX_50623 = get(t113025, NM(260), SITE(76533)); Value PY_50624 = get(t113025, NM(261), SITE(76534)); Value world_50625 = get(t113025, NM(90), SITE(76535)); Value f3_50626 = get(t113025, NM(154), SITE(76536)); Value dz_50627 = get(t113025, NM(249), SITE(76537)); Value css11_50628 = get(t113025, NM(188), SITE(76538)); Value mixc12_50629 = get(t113025, NM(189), SITE(76539)); Value L2_50630 = get(t113025, NM(190), SITE(76540)); Value c2_50631 = get(t113025, NM(99), SITE(76541)); Value WHITE30_50632 = get(t113025, NM(992), SITE(76542)); Value BLACK22_50633 = get(t113025, NM(993), SITE(76543)); Value H5_50634 = get(world_50625, NM(338), SITE(76544)); Value rows2_50635 = construct(global(NM(369), SITE(76545)), nullptr, uint32_t(0));
for (Walk t113026(get(self, NM(156), SITE(76546))); t113026.next();) { Value p_50636 = t113026.now();
{
double k_50637 = Jround((num(get(p_50636, NM(74), SITE(76547))) / 1.2));
(void)({ const Value t113034 = ({ const Value t113033 = ({ const Value t113027 = rows2_50635; ({ const Value t113028[] = {Value(k_50637)}; invoke(t113027, NM(147), SITE(76548), t113028, uint32_t(1)); }); }); truthy(t113033) ? t113033 : ({ const Value t113031 = ({ const Value t113029 = rows2_50635; ({ const Value t113030[] = {Value(k_50637), Value(array())}; invoke(t113029, NM(150), SITE(76549), t113030, uint32_t(2)); }); }); ({ const Value t113032[] = {Value(k_50637)}; invoke(t113031, NM(147), SITE(76550), t113032, uint32_t(1)); }); }); }); ({ const Value t113035[] = {p_50636}; invoke(t113034, NM(5), SITE(76551), t113035, uint32_t(1)); }); });
}
}
return ({ const Value t113037 = ({ Arr* t113036 = array(1); spread(t113036, rows2_50635); Value{t113036}; }); ({ const Value t113038[] = {Value(function(w8011, "", 1, {f3_50626, dz_50627, PX_50623, PY_50624, H5_50634, box10_50621, right_50622, c2_50631, css11_50628, mixc12_50629, K_50620, L2_50630, WHITE30_50632, BLACK22_50633}, 2))}; invoke(t113037, NM(41), SITE(76552), t113038, uint32_t(1)); }); });
}
// function 43440
Value w8082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value on13_50816 = c.fn->held_()[1]; const Value near11_50802 = c.fn->held_()[2]; const Value far6_50803 = c.fn->held_()[3]; const Value j_50789 = c.fn->held_()[4]; const Value area5_50799 = c.fn->held_()[5]; const Value soil_50884 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50944 = c[0]; 
double X_50945 = (S03_50793 + ({ Value t113656 = ({ const Value t113655[] = {Value(0.0)}; call(h4_50944, undefined, t113655, uint32_t(1)); }); (num(t113656) * G.CELL7_1145); })); double l_50946 = (2.5 + (9.0 * Jpow(num(({ const Value t113657[] = {Value(1.0)}; call(h4_50944, undefined, t113657, uint32_t(1)); })), 1.5))); double side7_50947 = (less(({ const Value t113658[] = {Value(2.0)}; call(h4_50944, undefined, t113658, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_50948 = (0.16 + (0.36 * num(({ const Value t113659[] = {Value(3.0)}; call(h4_50944, undefined, t113659, uint32_t(1)); }))));
if (truthy(f8071(Value(X_50945), Value((X_50945 + l_50946)), free4_50801, N8_50794))) {
(void)({ const Value t113660 = self; ({ const Value t113661[] = {Value(X_50945), Value(l_50946), Value(d_50948), Value(side7_50947), near11_50802, far6_50803, j_50789, ({ const Value t113662[] = {Value(4.0)}; call(h4_50944, undefined, t113662, uint32_t(1)); }), Value(function(w8083, "", 1, {area5_50799, soil_50884, out7_50790}, 2))}; invoke(t113660, NM(2662), SITE(76875), t113661, uint32_t(9)); }); });
}
return undefined;
}
// function 43462
Value w8089(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50963 = c.fn->held_()[0]; const Value someLane_50968 = c.fn->held_()[1]; const Value on13_50966 = c.fn->held_()[2]; const Value line8_50967 = c.fn->held_()[3];  Value h4_50969 = c[0]; 
Value X_50970 = add(S03_50963, Value(({ Value t113689 = ({ const Value t113688[] = {Value(0.0)}; call(h4_50969, undefined, t113688, uint32_t(1)); }); (num(t113689) * G.CELL7_1145); }))); double l_50971 = (9.0 + (22.0 * num(({ const Value t113690[] = {Value(1.0)}; call(h4_50969, undefined, t113690, uint32_t(1)); })))); Value c2_50972 = ({ const Value t113691[] = {X_50970, ({ const Value t113692[] = {Value(2.0)}; call(h4_50969, undefined, t113692, uint32_t(1)); })}; call(someLane_50968, undefined, t113691, uint32_t(2)); }); double k_50973 = ((num(({ const Value t113693[] = {Value(3.0)}; call(h4_50969, undefined, t113693, uint32_t(1)); })) - 0.5) * 1.5); double b_50974 = (less(({ const Value t113694[] = {Value(4.0)}; call(h4_50969, undefined, t113694, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t113695[] = {X_50970, add(X_50970, Value(l_50971))}; call(on13_50966, undefined, t113695, uint32_t(2)); }))) {
return undefined;
}
for (Walk t113696(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113696.next();) { Value u_50975 = t113696.now();
{
Value p_50976 = Value(array()); double e_50977 = (less(u_50975, Value(0.0), 1) ? (l_50971 * b_50974) : l_50971);
{ double i_50978 = 0.0;
for (; (i_50978 <= 5.0); (i_50978 = (i_50978 + 1.0))) {
{
Value s2_50979 = add(X_50970, Value(((e_50977 * i_50978) / 5.0))); Value q2_50980 = ({ const Value t113698 = get(self, NM(32), SITE(76881)); ({ const Value t113699[] = {s2_50979}; invoke(t113698, NM(87), SITE(76882), t113699, uint32_t(1)); }); });
(void)({ const Value t113700 = p_50976; ({ const Value t113701[] = {listed({s2_50979, ({ const Value t113702[] = {({ Value t113703 = add(c2_50972, u_50975); add(t113703, Value((k_50973 * Jpow((((i_50978 / 5.0) * e_50977) / l_50971), 2.0)))); }), Value((({ Value t113705 = ({ const Value t113704[] = {q2_50980}; call(G.nearOf_42, undefined, t113704, uint32_t(1)); }); (num(t113705) - G.OURS_33); }) + 0.2)), Value((({ Value t113707 = ({ const Value t113706[] = {q2_50980}; call(G.farOf_43, undefined, t113706, uint32_t(1)); }); (num(t113707) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t113702, uint32_t(3)); })})}; invoke(t113700, NM(5), SITE(76883), t113701, uint32_t(1)); }); });
}
} }
(void)({ const Value t113708[] = {p_50976, Value(0.19), Value(0.7), made(SHAPE(1386), {Value(1.0)})}; call(line8_50967, undefined, t113708, uint32_t(4)); });
}
}
return undefined;
}
// snowman 47135
Value w8308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52364 = c[0]; Value P14_52365 = c[1]; Value r_52366 = c[2]; Value thumb_52367 = c[3]; 
Value w_52368 = get(c2_52364, NM(135), SITE(78985));
(void)({ const Value t116949 = ({ const Value t116948[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_52365, undefined, t116948, uint32_t(1)); }); set(c2_52364, NM(49), t116949, SITE(78986)); t116949; });
for (Walk t116950(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t116950.next();) { const Value t116951 = listOf(t116950.now()); Value y_52369 = element(t116951, 0.0); Value R3_52370 = element(t116951, 1.0);
{
(void)({ const Value t116952 = c2_52364; invoke(t116952, NM(132), SITE(78987), nullptr, uint32_t(0)); });
(void)({ const Value t116953 = c2_52364; ({ const Value t116954[] = {Value(0.0), y_52369, R3_52370, Value(0.0), Value(G.TAU26_1287)}; invoke(t116953, NM(146), SITE(78988), t116954, uint32_t(5)); }); });
(void)({ const Value t116955 = c2_52364; invoke(t116955, NM(134), SITE(78989), nullptr, uint32_t(0)); });
(void)({ const double t116956 = (num(w_52368) * 0.7); set(c2_52364, NM(135), Value(t116956), SITE(78990)); t116956; });
(void)({ const Value t116957 = c2_52364; invoke(t116957, NM(136), SITE(78991), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116959 = ({ const Value t116958[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_52365, undefined, t116958, uint32_t(1)); }); set(c2_52364, NM(49), t116959, SITE(78992)); t116959; });
(void)({ const Value t116960 = c2_52364; invoke(t116960, NM(132), SITE(78993), nullptr, uint32_t(0)); });
(void)({ const Value t116961 = c2_52364; ({ const Value t116962[] = {Value(0.2), Value(1.74)}; invoke(t116961, NM(139), SITE(78994), t116962, uint32_t(2)); }); });
(void)({ const Value t116963 = c2_52364; ({ const Value t116964[] = {Value(0.52), Value(1.68)}; invoke(t116963, NM(138), SITE(78995), t116964, uint32_t(2)); }); });
(void)({ const Value t116965 = c2_52364; ({ const Value t116966[] = {Value(0.21), Value(1.64)}; invoke(t116965, NM(138), SITE(78996), t116966, uint32_t(2)); }); });
(void)({ const Value t116967 = c2_52364; invoke(t116967, NM(134), SITE(78997), nullptr, uint32_t(0)); });
(void)({ const Value t116969 = ({ const Value t116968[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_52365, undefined, t116968, uint32_t(1)); }); set(c2_52364, NM(49), t116969, SITE(78998)); t116969; });
(void)({ const Value t116970 = c2_52364; invoke(t116970, NM(132), SITE(78999), nullptr, uint32_t(0)); });
(void)({ const Value t116971 = c2_52364; ({ const Value t116972[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116971, NM(146), SITE(79000), t116972, uint32_t(5)); }); });
for (Walk t116973(listed({Value(1.05), Value(1.25)})); t116973.next();) { Value y_52371 = t116973.now();
{
(void)({ const Value t116974 = c2_52364; ({ const Value t116975[] = {Value(0.34), y_52371}; invoke(t116974, NM(139), SITE(79001), t116975, uint32_t(2)); }); });
(void)({ const Value t116976 = c2_52364; ({ const Value t116977[] = {Value(0.32), y_52371, Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116976, NM(146), SITE(79002), t116977, uint32_t(5)); }); });
}
}
(void)({ const Value t116978 = c2_52364; invoke(t116978, NM(134), SITE(79003), nullptr, uint32_t(0)); });
if (less(r_52366, Value(0.6), 0)) {
{
(void)({ const Value t116979 = c2_52364; ({ const Value t116980[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t116979, NM(235), SITE(79004), t116980, uint32_t(4)); }); });
(void)({ const Value t116981 = c2_52364; ({ const Value t116982[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t116981, NM(235), SITE(79005), t116982, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116984 = ({ const Value t116983[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_52365, undefined, t116983, uint32_t(1)); }); set(c2_52364, NM(49), t116984, SITE(79006)); t116984; });
(void)({ const Value t116985 = c2_52364; invoke(t116985, NM(132), SITE(79007), nullptr, uint32_t(0)); });
(void)({ const Value t116986 = c2_52364; ({ const Value t116987[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t116986, NM(146), SITE(79008), t116987, uint32_t(5)); }); });
(void)({ const Value t116988 = c2_52364; invoke(t116988, NM(134), SITE(79009), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116990 = ({ const Value t116989[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_52365, undefined, t116989, uint32_t(1)); }); set(c2_52364, NM(131), t116990, SITE(79010)); t116990; });
(void)({ const double t116991 = Jmax(0.05, num(w_52368)); set(c2_52364, NM(135), Value(t116991), SITE(79011)); t116991; });
(void)({ const Value t116992 = c2_52364; invoke(t116992, NM(132), SITE(79012), nullptr, uint32_t(0)); });
(void)({ const Value t116993 = c2_52364; ({ const Value t116994[] = {Value((-0.3)), Value(1.3)}; invoke(t116993, NM(139), SITE(79013), t116994, uint32_t(2)); }); });
(void)({ const Value t116995 = c2_52364; ({ const Value t116996[] = {Value((-0.75)), Value(1.05)}; invoke(t116995, NM(138), SITE(79014), t116996, uint32_t(2)); }); });
if (truthy(thumb_52367)) {
{
(void)({ const Value t116997 = c2_52364; ({ const Value t116998[] = {Value(0.3), Value(1.28)}; invoke(t116997, NM(139), SITE(79015), t116998, uint32_t(2)); }); });
(void)({ const Value t116999 = c2_52364; ({ const Value t117000[] = {Value(0.8), Value(1.36)}; invoke(t116999, NM(138), SITE(79016), t117000, uint32_t(2)); }); });
(void)({ const Value t117001 = c2_52364; ({ const Value t117002[] = {Value(0.84), Value(1.58)}; invoke(t117001, NM(138), SITE(79017), t117002, uint32_t(2)); }); });
(void)({ const Value t117003 = c2_52364; ({ const Value t117004[] = {Value(0.8), Value(1.36)}; invoke(t117003, NM(139), SITE(79018), t117004, uint32_t(2)); }); });
(void)({ const Value t117005 = c2_52364; ({ const Value t117006[] = {Value(0.96), Value(1.36)}; invoke(t117005, NM(138), SITE(79019), t117006, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t117007 = c2_52364; ({ const Value t117008[] = {Value(0.3), Value(1.28)}; invoke(t117007, NM(139), SITE(79020), t117008, uint32_t(2)); }); });
(void)({ const Value t117009 = c2_52364; ({ const Value t117010[] = {Value(0.72), Value(1.5)}; invoke(t117009, NM(138), SITE(79021), t117010, uint32_t(2)); }); });
}
}
(void)({ const Value t117011 = c2_52364; invoke(t117011, NM(136), SITE(79022), nullptr, uint32_t(0)); });
return undefined;
}
// function 47849
Value w8372(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52811 = c[0]; 
return add(element(get(R3_52755, NM(1354), SITE(79946)), i_52811), Value(0.55));
}
// function 48031
Value w8384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_52959 = c.fn->held_()[0]; const double X_52996 = num(c.fn->held_()[1]);   
const Value t118340 = K_52959; needObject(t118340); Value c3_52997 = get(t118340, NM(99), SITE(80205)); Value was_52998 = get(c3_52997, NM(151), SITE(80206));
(void)({ const double t118342 = (num(was_52998) * num(({ const Value t118341[] = {get(get(get(self, NM(736), SITE(80207)), NM(336), SITE(80208)), NM(212), SITE(80209)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t118341, uint32_t(3)); }))); set(c3_52997, NM(151), Value(t118342), SITE(80210)); t118342; });
(void)({ const Value t118343 = self; ({ const Value t118344[] = {K_52959, Value(X_52996)}; invoke(t118343, NM(353), SITE(80211), t118344, uint32_t(2)); }); });
(void)({ const Value t118345 = was_52998; set(c3_52997, NM(151), t118345, SITE(80212)); t118345; });
return undefined;
}
// function 48529
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value r_53530 = c[0]; 
Value o_53531 = Value(array());
{ double i_53532 = 1.0;
for (; ({ double t119160 = i_53532; less(Value(t119160), lengthOf(r_53530, SITE(80783)), 0); }); (void)(i_53532 = (i_53532 + 3.0))) {
(void)({ const Value t119161 = o_53531; ({ const Value t119162[] = {element(r_53530, i_53532), Value(({ Value t119164 = element(r_53530, (i_53532 + 1.0)); (num(t119164) * std::cos(({ Value t119163 = element(r_53530, (i_53532 + 2.0)); (num(t119163) * G.RAD6_1315); }))); })), Value(({ Value t119166 = element(r_53530, (i_53532 + 1.0)); (num(t119166) * std::sin(({ Value t119165 = element(r_53530, (i_53532 + 2.0)); (num(t119165) * G.RAD6_1315); }))); }))}; invoke(t119161, NM(5), SITE(80784), t119162, uint32_t(3)); }); });
} }
return o_53531;
}
// seen2 49505
bool f8473(Value q2_53764, Value tall2_53765, Value tan_53760) { 
double top2_53766 = (-9.0);
{ double p_53767 = 50.0;
for (; ({ double t119728 = p_53767; (t119728 < (num(q2_53764) - 1.0)); }); (void)(p_53767 = (p_53767 * 1.05))) {
(void)(top2_53766 = ({ double t119730 = top2_53766; Jmax(t119730, num(({ const Value t119729[] = {Value(p_53767)}; call(tan_53760, undefined, t119729, uint32_t(1)); }))); }));
} }
return ({ Value t119733 = ({ const Value t119731[] = {q2_53764}; call(tan_53760, undefined, t119731, uint32_t(1)); }); less(t119733, Value(({ double t119732 = top2_53766; (t119732 - ((0.06 * num(tall2_53765)) / num(q2_53764))); })), 3); });
}
// bush 49649
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53864 = c[0]; 
Value l_53865 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_53866 = (3.0 + Jmod(num(s2_53864), 3.0)); double p_53867 = (num(({ const Value t119888[] = {s2_53864, Value(7.0)}; call(G.hash_29, undefined, t119888, uint32_t(2)); })) * 0.8); double tilt2_53868 = ((num(({ const Value t119889[] = {s2_53864, Value(8.0)}; call(G.hash_29, undefined, t119889, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_53869 = 0.0;
for (; (i_53869 <= 16.0); (i_53869 = (i_53869 + 1.0))) {
{
double a2_53870 = (M_PI * (1.0 - (i_53869 / 16.0))); double r_53871 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_53866 * a2_53870) + p_53867))))) + (0.05 * (num(({ const Value t119891[] = {s2_53864, Value(i_53869)}; call(G.hash_29, undefined, t119891, uint32_t(2)); })) - 0.5)));
(void)({ const Value t119892 = l_53865; ({ const Value t119893[] = {listed({Value(((std::cos(a2_53870) * r_53871) * 0.66)), Value((((Jpow(std::sin(a2_53870), 0.7) * r_53871) * (0.92 + (tilt2_53868 * std::cos(a2_53870)))) + 0.02))})}; invoke(t119892, NM(5), SITE(81308), t119893, uint32_t(1)); }); });
}
} }
(void)({ const Value t119894 = l_53865; ({ const Value t119895[] = {listed({Value(0.5), Value(0.0)})}; invoke(t119894, NM(5), SITE(81309), t119895, uint32_t(1)); }); });
return l_53865;
}
// borgo 53967
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value K_54152 = c[0]; Value i_54153 = c[1]; Value T4_54154 = c[2]; 
Value A3_54155 = (truthy(({ const Value t120452[] = {K_54152}; call(G.river3_1442, undefined, t120452, uint32_t(1)); })) ? ({ const Value t120451[] = {K_54152, i_54153, T4_54154, Value(12.0)}; call(G.across_1448, undefined, t120451, uint32_t(4)); }) : made(SHAPE(1437), {T4_54154}));
if (!truthy(A3_54155)) {
return undefined;
}
Value P14_54156 = ({ const Value t120453[] = {K_54152, get(A3_54155, NM(798), SITE(81591)), made(SHAPE(171), {Value((less(({ const Value t120454 = T4_54154; ({ const Value t120455[] = {Value(1.0)}; invoke(t120454, NM(97), SITE(81592), t120455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120453, uint32_t(3)); }); double n3_54157 = (11.0 + double(i32((num(({ const Value t120456 = T4_54154; ({ const Value t120457[] = {Value(2.0)}; invoke(t120456, NM(97), SITE(81593), t120457, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_54158 = 3.0;
for (; (q2_54158 >= 0.0); (q2_54158 = (q2_54158 - 1.0))) {
{
double k_54159 = (n3_54157 - (q2_54158 * 2.0));
{ double e_54160 = 0.0;
for (; (e_54160 < k_54159); (e_54160 = (e_54160 + 1.0))) {
{
double a2_54161 = ({ double t120463 = ((e_54160 - (k_54159 / 2.0)) * 11.4); (t120463 + (5.0 * num(({ const Value t120460 = T4_54154; ({ const Value t120461[] = {Value(({ double t120462 = (q2_54158 * 20.0); (t120462 + e_54160); }))}; invoke(t120460, NM(97), SITE(81594), t120461, uint32_t(1)); }); })))); }); double b_54162 = ({ double t120466 = (q2_54158 * 8.5); (t120466 + (2.5 * num(({ const Value t120464 = T4_54154; ({ const Value t120465[] = {Value((40.0 + e_54160)), Value(q2_54158)}; invoke(t120464, NM(97), SITE(81595), t120465, uint32_t(2)); }); })))); });
if (less(({ const Value t120467 = T4_54154; ({ const Value t120468[] = {Value((60.0 + e_54160)), Value(q2_54158)}; invoke(t120467, NM(97), SITE(81596), t120468, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t120469[] = {P14_54156, Value((a2_54161 + 4.0)), Value(b_54162), Value(13.0), Value(double(i32(e_54160) & i32(3.0)))}; call(G.cypress_1451, undefined, t120469, uint32_t(5)); });
continue;
}
}
(void)({ const Value t120470[] = {P14_54156, Value(a2_54161), Value((b_54162 - (5.0 * double((q2_54158 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t120471 = T4_54154; ({ const Value t120472[] = {Value((80.0 + e_54160)), Value(q2_54158)}; invoke(t120471, NM(97), SITE(81597), t120472, uint32_t(2)); }); }))))), Value(({ double t120475 = (2.0 + double(i32((num(({ const Value t120473 = T4_54154; ({ const Value t120474[] = {Value((90.0 + e_54160)), Value(q2_54158)}; invoke(t120473, NM(97), SITE(81598), t120474, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t120475 + ((q2_54158 > 0.0) ? 1.0 : 0.0)); })), ({ Value t120477 = ({ Value t120476 = get(i_54153, NM(72), SITE(81599)); add(t120476, Value((e_54160 * 7.0))); }); add(t120477, Value((q2_54158 * 41.0))); }), made(SHAPE(1438), {Value(((q2_54158 == 0.0) && less(get(T4_54154, NM(191), SITE(81600)), Value(0.8), 1)))})}; call(G.casa_1454, undefined, t120470, uint32_t(7)); });
}
} }
if ((q2_54158 == 2.0)) {
(void)({ const Value t120478[] = {P14_54156, Value((6.0 + (20.0 * (num(({ const Value t120479 = T4_54154; ({ const Value t120480[] = {Value(4.0)}; invoke(t120479, NM(97), SITE(81601), t120480, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_54153, NM(72), SITE(81602)), Value(double(i32((num(({ const Value t120481 = T4_54154; ({ const Value t120482[] = {Value(5.0)}; invoke(t120481, NM(97), SITE(81603), t120482, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1455, undefined, t120478, uint32_t(7)); });
}
}
} }
(void)({ const Value t120483 = P14_54156; ({ const Value t120484[] = {Value(((-n3_54157) * 6.0)), Value((-1.6)), Value((n3_54157 * 12.4)), Value(2.0), G.STONE2_1445}; invoke(t120483, NM(204), SITE(81604), t120484, uint32_t(5)); }); });
{ double e_54163 = 0.0;
for (; truthy(({ const bool t120486 = (e_54163 < 7.0); !t120486 ? Value(t120486) : get(A3_54155, NM(65), SITE(81605)); })); (e_54163 = (e_54163 + 1.0))) {
{
double a2_54164 = (((-n3_54157) * 5.6) + ((e_54163 * n3_54157) * 1.8));
(void)({ const Value t120487 = P14_54156; ({ const Value t120488[] = {listed({listed({Value(a2_54164), Value((-1.5))}), listed({Value((a2_54164 + 0.6)), Value((-2.6))}), listed({Value((a2_54164 + 5.0)), Value((-2.6))}), listed({Value((a2_54164 + 6.0)), Value((-1.4))})}), ({ Value t120489 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t120489, Jmod(e_54163, 3.0)); }), Value(false)}; invoke(t120487, NM(203), SITE(81606), t120488, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_54155, NM(65), SITE(81607)))) {
(void)({ const Value t120490[] = {K_54152, P14_54156, Value(((-n3_54157) * 6.0)), Value((n3_54157 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_273, undefined, t120490, uint32_t(6)); });
}
return undefined;
}
// h4 54872
Value f8618(double n3_54707, Value sd_54704) { Globals& G = *now_; 
return ({ const Value t122156[] = {sd_54704, Value(n3_54707)}; call(G.hash_29, undefined, t122156, uint32_t(2)); });
}
// p 54927
Value f8627(double u_54744, Value K_54731, Value i_54732, double d_54734) { 
return listed({({ const Value t122243 = K_54731; ({ const Value t122244[] = {f8625(u_54744, i_54732, d_54734), Value(f8624(u_54744))}; invoke(t122243, NM(260), SITE(82710), t122244, uint32_t(2)); }); }), ({ const Value t122245 = K_54731; ({ const Value t122246[] = {f8626(u_54744, K_54731, i_54732, d_54734), Value(f8624(u_54744))}; invoke(t122245, NM(261), SITE(82711), t122246, uint32_t(2)); }); })});
}
// over6 55137
Value w8659(const Call& c) { (void)c;     Value first3_54901 = c[0]; 
return Value(function(w8660, "", 9, {first3_54901}, 2));
}
// function 59009
Value w9024(const Call& c) { (void)c;   const double X_56627 = num(c.fn->held_()[0]); const Value G14_56617 = c.fn->held_()[1];  Value q2_56634 = c[0]; 
return Value((((equal(get(q2_56634, NM(9), SITE(85443)), TX(159)) && less(get(q2_56634, NM(74), SITE(85444)), Value(135.0), 0)) && ({ Value t126643 = add(Value(X_56627), G14_56617); less(t126643, Value((num(get(q2_56634, NM(81), SITE(85445))) - 34.0)), 1); })) && less(Value(X_56627), add(get(q2_56634, NM(81), SITE(85446)), Value(40.0)), 0)));
}
// function 59012
Value w9026(const Call& c) { (void)c;   const Value f3_56619 = c.fn->held_()[0]; const Value r_56629 = c.fn->held_()[1]; Box* i_56626 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_56627 = num(c.fn->held_()[3]); const Value on13_56632 = c.fn->held_()[4];  Value K2_56636 = c[0]; Value P14_56637 = c[1]; 
return ({ const Value t126645[] = {P14_56637, r_56629, i_56626->v, Value(X_56627), get(P14_56637, NM(1121), SITE(85447)), K2_56636, on13_56632}; call(f3_56619, undefined, t126645, uint32_t(7)); });
}
// logcabins 60968
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value K_57301 = c[0]; Value i_57302 = c[1]; Value T4_57303 = c[2]; 
Value P14_57304 = ({ const Value t128251[] = {K_57301, T4_57303, made(SHAPE(171), {Value((less(({ const Value t128252 = T4_57303; ({ const Value t128253[] = {Value(1.0)}; invoke(t128252, NM(97), SITE(86406), t128253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128251, uint32_t(3)); }); Value log_57305 = ({ Value t128254 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t128254, double(i32(num(get(i_57302, NM(72), SITE(86407)))) & i32(1.0))); });
for (Walk t128255(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t128255.next();) { const Value t128256 = listOf(t128255.now()); Value a2_57306 = element(t128256, 0.0); Value b_57307 = element(t128256, 1.0); Value w_57308 = element(t128256, 2.0);
{
(void)({ const Value t128257 = P14_57304; ({ const Value t128258[] = {a2_57306, b_57307, w_57308, Value(3.0), Value((num(w_57308) * 0.42)), log_57305, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t128257, NM(213), SITE(86408), t128258, uint32_t(8)); }); });
if (less(get(P14_57304, NM(191), SITE(86409)), Value(1.8), 1)) {
(void)({ const Value t128259 = P14_57304; ({ const Value t128260[] = {({ const Value t128261 = global(NM(126), SITE(86410)); ({ const Value t128262[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9166, "", 2, {a2_57306, b_57307, w_57308}, 2))}; invoke(t128261, NM(127), SITE(86411), t128262, uint32_t(2)); }); }), ({ const Value t128263 = log_57305; ({ const Value t128264[] = {Value(function(w9167, "", 1, {}, 2))}; invoke(t128263, NM(41), SITE(86412), t128264, uint32_t(1)); }); }), Value(0.8)}; invoke(t128259, NM(205), SITE(86413), t128260, uint32_t(3)); }); });
}
(void)({ const Value t128265 = P14_57304; ({ const Value t128266[] = {add(a2_57306, Value(1.2)), add(b_57307, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_57308) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_57302, NM(72), SITE(86414)), a2_57306), made(SHAPE(25), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t128265, NM(214), SITE(86415), t128266, uint32_t(10)); }); });
(void)({ const Value t128267 = P14_57304; ({ const Value t128268[] = {Value((num(add(a2_57306, Value((num(w_57308) / 2.0)))) - 0.6)), b_57307, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t128267, NM(204), SITE(86416), t128268, uint32_t(5)); }); });
(void)({ const Value t128269 = P14_57304; ({ const Value t128270[] = {add(a2_57306, Value((num(w_57308) * 0.74))), ({ Value t128271 = add(b_57307, Value(3.0)); add(t128271, Value((num(w_57308) * 0.14))); }), Value(1.1), Value((num(w_57308) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t128269, NM(204), SITE(86417), t128270, uint32_t(5)); }); });
if (less(get(get(K_57301, NM(91), SITE(86418)), NM(70), SITE(86419)), Value(10.0), 0)) {
(void)({ const Value t128272 = P14_57304; ({ const Value t128273[] = {add(add(a2_57306, Value((num(w_57308) * 0.74))), Value(0.5)), ({ Value t128274 = add(b_57307, Value(3.4)); add(t128274, Value((num(w_57308) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t128272, NM(220), SITE(86420), t128273, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128275 = P14_57304; ({ const Value t128276[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t128275, NM(204), SITE(86421), t128276, uint32_t(5)); }); });
for (Walk t128277(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t128277.next();) { const Value t128278 = listOf(t128277.now()); Value a2_57312 = element(t128278, 0.0); Value h4_57313 = element(t128278, 1.0);
(void)({ const Value t128279 = P14_57304; ({ const Value t128280[] = {a2_57312, Value(0.0), h4_57313, TX(90), Value(double(i32(num(a2_57312)) & i32(7.0)))}; invoke(t128279, NM(221), SITE(86422), t128280, uint32_t(5)); }); });
}
(void)({ const Value t128281[] = {K_57301, i_57302, Value((num(get(i_57302, NM(74), SITE(86423))) - 1.0)), listed({listed({Value((-9.0)), TX(1267), ({ Value t128282 = G.PAINT_1727; element(t128282, Jmod(num(get(i_57302, NM(72), SITE(86424))), 7.0)); })})})}; call(G.cars2_1724, undefined, t128281, uint32_t(4)); });
(void)({ const Value t128283[] = {K_57301, i_57302, Value((num(get(i_57302, NM(74), SITE(86425))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(2), {TX(608), Value(1.0)})})})}; call(G.people3_1723, undefined, t128283, uint32_t(4)); });
return undefined;
}
// goldcar 62155
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58068 = c[0]; Value q2_58069 = c[1]; Value T4_58070 = c[2]; 
Value P14_58071 = f89(K_58068, T4_58070, made(SHAPE(171), {Value((less(({ const Value t130230 = T4_58070; ({ const Value t130231[] = {Value(1.0)}; invoke(t130230, NM(97), SITE(87654), t130231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130232 = T4_58070; ({ const Value t130233[] = {get(T4_58070, NM(0), SITE(87655)), get(T4_58070, NM(33), SITE(87656)), Value(2.4)}; invoke(t130232, NM(281), SITE(87657), t130233, uint32_t(3)); }); });
(void)({ const Value t130234 = P14_58071; ({ const Value t130235[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t130234, NM(203), SITE(87658), t130235, uint32_t(2)); }); });
(void)({ const Value t130236 = P14_58071; ({ const Value t130237[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t130236, NM(203), SITE(87659), t130237, uint32_t(2)); }); });
for (Walk t130238(listed({Value((-1.4)), Value(1.4)})); t130238.next();) { Value a2_58072 = t130238.now();
(void)({ const Value t130239 = P14_58071; ({ const Value t130240[] = {a2_58072, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t130239, NM(207), SITE(87660), t130240, uint32_t(4)); }); });
}
{ double e_58073 = 0.0;
for (; (e_58073 < 5.0); (e_58073 = (e_58073 + 1.0))) {
(void)({ const Value t130242[] = {K_58068, q2_58069, Value(((e_58073 < 3.0) ? ((-4.4) + (e_58073 * 0.8)) : (1.2 + (e_58073 * 0.8)))), made(SHAPE(1528), {Value(((e_58073 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58073) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; })), ((e_58073 == 2.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58073)}; call(G.one4_1743, undefined, t130242, uint32_t(5)); });
} }
return undefined;
}
// function 63199
Value w9412(const Call& c) { (void)c;     Value a2_58736 = c[0]; 
return listed({listed({a2_58736, Value(4.0)}), listed({a2_58736, Value(70.0)})});
}
// gum 64306
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59150 = c[0]; 
Value L2_59152 = Value(array()); Value W6_59153 = listed({({ const Value t132837[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1794, undefined, t132837, uint32_t(6)); }), ({ const Value t132838[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1794, undefined, t132838, uint32_t(6)); })});
{ double i_59155 = 0.0;
for (; (i_59155 < 7.0); (i_59155 = (i_59155 + 1.0))) {
{
double y_59156 = (0.42 + (i_59155 * 0.08)); double d_59157 = (truthy(double(i32(i_59155) & i32(1.0))) ? 1.0 : (-1.0)); double x_59158 = ({ double t132840 = (d_59157 * (0.1 + (0.1 * num(f9485(i_59155, s2_59150))))); (t132840 * (1.0 - (i_59155 * 0.06))); });
(void)({ const Value t132841 = W6_59153; ({ const Value t132842[] = {({ const Value t132843[] = {Value(0.02), Value((y_59156 - 0.08)), Value(x_59158), Value(y_59156), Value(0.009), Value(0.004)}; call(G.stick2_1794, undefined, t132843, uint32_t(6)); })}; invoke(t132841, NM(5), SITE(89190), t132842, uint32_t(1)); }); });
(void)({ const Value t132844 = L2_59152; ({ const Value t132845[] = {({ const Value t132846[] = {Value(({ double t132847 = (num(s2_59150) * 5.0); (t132847 + i_59155); })), Value(x_59158), Value((y_59156 + 0.03)), Value((0.11 + (0.05 * num(f9485((20.0 + i_59155), s2_59150))))), Value((0.07 + (0.03 * num(f9485((30.0 + i_59155), s2_59150))))), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132846, uint32_t(7)); })}; invoke(t132844, NM(5), SITE(89191), t132845, uint32_t(1)); }); });
}
} }
(void)({ const Value t132848 = L2_59152; ({ const Value t132849[] = {({ const Value t132850[] = {Value(((num(s2_59150) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132850, uint32_t(7)); })}; invoke(t132848, NM(5), SITE(89192), t132849, uint32_t(1)); }); });
return ({ const Value t132851[] = {({ const Value t132852[] = {L2_59152, W6_59153}; call(G.many2_1793, undefined, t132852, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132851, uint32_t(2)); });
}
// h4 64394
Value f9498(Value n3_59240, Value s2_59235) { Globals& G = *now_; 
return ({ const Value t132945[] = {s2_59235, n3_59240}; call(G.hash_29, undefined, t132945, uint32_t(2)); });
}
// tuft 64419
Value w9521(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132983[] = {({ const Value t132984[] = {Value(8.0), G.tuft_1810}; call(G.set5_1792, undefined, t132984, uint32_t(2)); })}; call(G.bare_1816, undefined, t132983, uint32_t(1)); });
}
// basin 64720
Value w9546(const Call& c) { (void)c;     Value P14_59364 = c[0]; Value col_59365 = c[1]; Value up6_59366 = c[2]; Value fill_59367 = c[3]; 
(void)({ const Value t133142 = P14_59364; ({ const Value t133143[] = {listed({listed({Value((-0.3)), add(up6_59366, Value(0.16))}), listed({Value((-0.2)), up6_59366}), listed({Value(0.2), up6_59366}), listed({Value(0.3), add(up6_59366, Value(0.16))})}), col_59365}; invoke(t133142, NM(203), SITE(89288), t133143, uint32_t(2)); }); });
if (truthy(fill_59367)) {
(void)({ const Value t133144 = P14_59364; ({ const Value t133145[] = {listed({listed({Value((-0.27)), add(up6_59366, Value(0.16))}), listed({Value((-0.1)), add(up6_59366, Value(0.32))}), listed({Value(0.12), add(up6_59366, Value(0.33))}), listed({Value(0.27), add(up6_59366, Value(0.16))})}), fill_59367}; invoke(t133144, NM(203), SITE(89289), t133145, uint32_t(2)); }); });
}
return undefined;
}
// r 64783
Value w9564(const Call& c) { (void)c;   const Value T4_59437 = c.fn->held_()[0];  Value n3_59439 = c[0]; 
return (equal(n3_59439, Value(33.0)) ? Value(0.0) : ({ const Value t133222 = T4_59437; ({ const Value t133223[] = {n3_59439}; invoke(t133222, NM(97), SITE(89336), t133223, uint32_t(1)); }); }));
}
// vulturetree 64812
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K_59469 = c[0]; Value q2_59470 = c[1]; Value T4_59471 = c[2]; 
Value P14_59472 = ({ const Value t133266[] = {K_59469, q2_59470, T4_59471}; call(G.straight2_1836, undefined, t133266, uint32_t(3)); }); Value wood4_59473 = ({ const Value t133267 = T4_59471; ({ const Value t133268[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t133267, NM(134), SITE(89363), t133268, uint32_t(1)); }); }); double h4_59474 = 5.4;
(void)({ const Value t133269 = P14_59472; ({ const Value t133270[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_59474)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_59473, Value(Jmax(1.8, (0.16 * num(get(P14_59472, NM(191), SITE(89364))))))}; invoke(t133269, NM(205), SITE(89365), t133270, uint32_t(3)); }); });
(void)({ const Value t133271 = listed({listed({Value((-0.6)), Value(h4_59474)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t133272[] = {Value(function(w9574, "", 2, {T4_59471, K_59469, q2_59470, P14_59472}, 2))}; invoke(t133271, NM(12), SITE(89366), t133272, uint32_t(1)); }); });
if ((std::fabs(({ Value t133273 = get(q2_59470, NM(81), SITE(89367)); (num(t133273) - num(get(K_59469, NM(81), SITE(89368)))); })) < 90.0)) {
{
double u_59478 = Jmod(num(({ double t133276 = (num(get(K_59469, NM(94), SITE(89369))) * 0.06); add(Value(t133276), ({ const Value t133274 = T4_59471; ({ const Value t133275[] = {Value(2.0)}; invoke(t133274, NM(97), SITE(89370), t133275, uint32_t(1)); }); })); })), 1.0); double a2_59479 = (u_59478 * G.TAU34_1823);
(void)({ const Value t133277 = get(K_59469, NM(99), SITE(89371)); invoke(t133277, NM(132), SITE(89372), nullptr, uint32_t(0)); });
(void)({ const Value t133278 = K_59469; ({ const Value t133279[] = {get(K_59469, NM(99), SITE(89373)), ({ const Value t133280 = P14_59472; ({ const Value t133281[] = {Value((9.0 * std::cos(a2_59479)))}; invoke(t133280, NM(76), SITE(89374), t133281, uint32_t(1)); }); }), ({ const Value t133282 = P14_59472; ({ const Value t133283[] = {Value((11.0 + (1.5 * std::sin(a2_59479))))}; invoke(t133282, NM(198), SITE(89375), t133283, uint32_t(1)); }); }), Value((1.1 * num(get(P14_59472, NM(191), SITE(89376))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_59479))), Value(2.0)}; invoke(t133278, NM(1450), SITE(89377), t133279, uint32_t(8)); }); });
(void)({ Value t133287 = get(K_59469, NM(99), SITE(89379)); ({ const Value t133286 = ({ const Value t133284 = K_59469; ({ const Value t133285[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133284, NM(188), SITE(89378), t133285, uint32_t(2)); }); }); set(t133287, NM(131), t133286, SITE(89380)); t133286; }); });
(void)({ Value t133289 = get(K_59469, NM(99), SITE(89382)); ({ const double t133288 = Jmax(1.6, (0.16 * num(get(P14_59472, NM(191), SITE(89381))))); set(t133289, NM(135), Value(t133288), SITE(89383)); t133288; }); });
(void)({ const Value t133290 = get(K_59469, NM(99), SITE(89384)); invoke(t133290, NM(136), SITE(89385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cheetah 64865
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value K_59521 = c[0]; Value q2_59522 = c[1]; Value T4_59523 = c[2]; 
Value P14_59524 = ({ const Value t133361[] = {K_59521, q2_59522, T4_59523}; call(G.straight2_1836, undefined, t133361, uint32_t(3)); });
(void)({ const Value t133362 = P14_59524; ({ const Value t133363[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t133364 = T4_59523; ({ const Value t133365[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t133364, NM(134), SITE(89420), t133365, uint32_t(1)); }); })}; invoke(t133362, NM(203), SITE(89421), t133363, uint32_t(2)); }); });
(void)({ const Value t133366 = K_59521; ({ const Value t133367[] = {TX(7190), get(q2_59522, NM(81), SITE(89422)), get(q2_59522, NM(74), SITE(89423)), made(SHAPE(1584), {Value((less(({ const Value t133368 = T4_59523; ({ const Value t133369[] = {Value(3.0)}; invoke(t133368, NM(97), SITE(89424), t133369, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t133370 = P14_59524; ({ const Value t133371[] = {Value(0.92)}; invoke(t133370, NM(198), SITE(89425), t133371, uint32_t(1)); }); }), Value((num(get(K_59521, NM(94), SITE(89426))) * 0.7))})}; invoke(t133366, NM(914), SITE(89427), t133367, uint32_t(4)); }); });
return undefined;
}
// waterhole 65480
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59971 = c[0]; Value i_59972 = c[1]; Value T4_59973 = c[2]; 
if (!truthy(({ const Value t134677[] = {K_59971, i_59972, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134677, uint32_t(4)); }))) {
return undefined;
}
const Value t134678 = K_59971; needObject(t134678); Value c2_59974 = get(t134678, NM(99), SITE(90256)); Value y_59975 = add(({ const Value t134679 = get(K_59971, NM(62), SITE(90257)); ({ const Value t134680[] = {get(i_59972, NM(81), SITE(90258)), get(i_59972, NM(74), SITE(90259))}; invoke(t134679, NM(6), SITE(90260), t134680, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t134681 = c2_59974; invoke(t134681, NM(132), SITE(90261), nullptr, uint32_t(0)); });
(void)({ const Value t134682 = c2_59974; ({ const Value t134683[] = {get(T4_59973, NM(76), SITE(90262)), ({ const Value t134684 = K_59971; ({ const Value t134685[] = {y_59975, get(i_59972, NM(74), SITE(90263))}; invoke(t134684, NM(261), SITE(90264), t134685, uint32_t(2)); }); }), Value((40.0 * num(get(T4_59973, NM(191), SITE(90265))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134682, NM(133), SITE(90266), t134683, uint32_t(7)); }); });
(void)({ const Value t134692 = ({ const Value t134686 = K_59971; ({ const Value t134687[] = {({ const Value t134688 = K_59971; ({ const Value t134689[] = {get(i_59972, NM(74), SITE(90267)), ({ const Value t134690 = get(K_59971, NM(190), SITE(90268)); ({ const Value t134691[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t134690, NM(229), SITE(90269), t134691, uint32_t(1)); }); })}; invoke(t134688, NM(248), SITE(90270), t134689, uint32_t(2)); }); }), Value(0.75)}; invoke(t134686, NM(188), SITE(90271), t134687, uint32_t(2)); }); }); set(c2_59974, NM(49), t134692, SITE(90272)); t134692; });
(void)({ const Value t134693 = c2_59974; invoke(t134693, NM(134), SITE(90273), nullptr, uint32_t(0)); });
(void)({ const Value t134694[] = {K_59971, i_59972, Value((-26.0)), Value(26.0), Value((num(get(i_59972, NM(74), SITE(90274))) - 6.0)), add(get(i_59972, NM(74), SITE(90275)), Value(9.0)), y_59975}; call(G.flatWater_1862, undefined, t134694, uint32_t(7)); });
(void)({ const Value t134695[] = {K_59971, Value(({ Value t134696 = get(T4_59973, NM(76), SITE(90276)); (num(t134696) - (14.0 * num(get(T4_59973, NM(191), SITE(90277))))); })), ({ const Value t134697 = K_59971; ({ const Value t134698[] = {y_59975, get(i_59972, NM(74), SITE(90278))}; invoke(t134697, NM(261), SITE(90279), t134698, uint32_t(2)); }); }), Value((3.0 * num(get(T4_59973, NM(191), SITE(90280)))))}; call(G.ripple_1863, undefined, t134695, uint32_t(4)); });
Value late_59976 = ({ const Value t134699 = get(K_59971, NM(190), SITE(90281)); ({ const Value t134700[] = {({ const Value t134701 = T4_59973; ({ const Value t134702[] = {Value(7.0)}; invoke(t134701, NM(97), SITE(90282), t134702, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t134699, NM(171), SITE(90283), t134700, uint32_t(4)); }); });
(void)({ const Value t134703[] = {K_59971, late_59976, Value(function(w9672, "", 0, {T4_59973, K_59971, i_59972}, 2))}; call(G.show_1821, undefined, t134703, uint32_t(3)); });
(void)({ const Value t134704[] = {K_59971, Value((1.0 - num(late_59976))), Value(function(w9673, "", 0, {T4_59973, K_59971, i_59972}, 2))}; call(G.show_1821, undefined, t134704, uint32_t(3)); });
return undefined;
}
// foot4 68191
Value w9901(const Call& c) { (void)c;     Value K_60998 = c[0]; Value X_60999 = c[1]; Value z_61000 = c[2]; 
return listed({({ const Value t137617 = K_60998; ({ const Value t137618[] = {X_60999, z_61000}; invoke(t137617, NM(260), SITE(92121), t137618, uint32_t(2)); }); }), ({ Value t137625 = ({ const Value t137619 = K_60998; ({ const Value t137620[] = {(less(z_61000, Value(52.0), 0) ? ({ const Value t137621 = get(K_60998, NM(90), SITE(92122)); ({ const Value t137622[] = {X_60999}; invoke(t137621, NM(338), SITE(92123), t137622, uint32_t(1)); }); }) : ({ const Value t137623 = get(K_60998, NM(62), SITE(92124)); ({ const Value t137624[] = {X_60999, z_61000}; invoke(t137623, NM(6), SITE(92125), t137624, uint32_t(2)); }); })), z_61000}; invoke(t137619, NM(261), SITE(92126), t137620, uint32_t(2)); }); }); add(t137625, Value((less(z_61000, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t137626 = get(K_60998, NM(154), SITE(92127)); (num(t137626) / num(add(z_61000, get(K_60998, NM(249), SITE(92128))))); }))});
}
// boat 68243
Value w9907(const Call& c) { (void)c;     Value K_61036 = c[0]; Value P14_61037 = c[1]; Value a2_61038 = c[2]; Value len_61039 = c[3]; Value q2_61040 = c[4]; Value t137677 = c[5]; if (t137677.undef()) t137677 = Value(object()); Value o_61041 = t137677; 
Value h4_61042 = ({ const Value t137678 = get(o_61041, NM(401), SITE(92160)); truthy(t137678) ? t137678 : Value(0.5); });
(void)({ const Value t137679 = P14_61037; ({ const Value t137680[] = {listed({listed({Value((num(a2_61038) - (num(len_61039) / 2.0))), Value((num(h4_61042) * 1.5))}), listed({Value((num(a2_61038) - (num(len_61039) * 0.38))), Value((-0.05)), a2_61038, Value((-0.1))}), listed({add(a2_61038, Value((num(len_61039) * 0.38))), Value((-0.05)), add(a2_61038, Value((num(len_61039) / 2.0))), Value((num(h4_61042) * 1.7))}), listed({add(a2_61038, Value((num(len_61039) * 0.36))), Value((num(h4_61042) * 0.75)), a2_61038, Value((num(h4_61042) * 0.7))}), listed({Value((num(a2_61038) - (num(len_61039) * 0.36))), Value((num(h4_61042) * 0.7)), Value((num(a2_61038) - (num(len_61039) / 2.0))), Value((num(h4_61042) * 1.5))})}), q2_61040}; invoke(t137679, NM(456), SITE(92161), t137680, uint32_t(2)); }); });
return undefined;
}
// kilns 68425
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_61184 = c[0]; Value i_61185 = c[1]; Value T4_61186 = c[2]; 
const Value t138075 = T4_61186; needObject(t138075); Value r_61187 = get(t138075, NM(97), SITE(92420)); Value P14_61188 = ({ const Value t138076[] = {K_61184, get(T4_61186, NM(76), SITE(92421)), add(get(T4_61186, NM(33), SITE(92422)), Value(1.0)), get(T4_61186, NM(191), SITE(92423)), get(T4_61186, NM(195), SITE(92424))}; call(G.pen4_1916, undefined, t138076, uint32_t(5)); }); const Value t138077 = K_61184; needObject(t138077); Value c2_61189 = get(t138077, NM(99), SITE(92425)); Value time_61190 = get(t138077, NM(94), SITE(92426)); double n3_61191 = (3.0 + double(i32((num(({ const Value t138078[] = {Value(1.0)}; call(r_61187, undefined, t138078, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t138079 = 0.9; set(c2_61189, NM(135), Value(t138079), SITE(92427)); t138079; });
(void)({ const Value t138080 = P14_61188; ({ const Value t138081[] = {Value((((-n3_61191) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t138082 = T4_61186; ({ const Value t138083[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t138082, NM(197), SITE(92428), t138083, uint32_t(1)); }); })}; invoke(t138080, NM(204), SITE(92429), t138081, uint32_t(5)); }); });
(void)({ const Value t138084 = P14_61188; ({ const Value t138085[] = {listed({listed({Value((((-n3_61191) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_61191) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_61191) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t138086 = T4_61186; ({ const Value t138087[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t138086, NM(197), SITE(92430), t138087, uint32_t(1)); }); })}; invoke(t138084, NM(203), SITE(92431), t138085, uint32_t(2)); }); });
{ double j_61192 = 0.0;
for (; (j_61192 < n3_61191); (j_61192 = (j_61192 + 1.0))) {
{
double a2_61193 = (((j_61192 - (n3_61191 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t138089 = P14_61188; ({ const Value t138090[] = {listed({listed({Value((a2_61193 - 4.0)), Value(0.0)}), listed({Value((a2_61193 - 4.6)), Value(6.0), Value((a2_61193 - 1.0)), Value(10.6)}), listed({Value((a2_61193 - 0.9)), Value(12.0)}), listed({Value((a2_61193 + 0.9)), Value(12.0)}), listed({Value((a2_61193 + 1.0)), Value(10.6)}), listed({Value((a2_61193 + 4.6)), Value(6.0), Value((a2_61193 + 4.0)), Value(0.0)})}), ({ const Value t138091 = T4_61186; ({ const Value t138092[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t138091, NM(197), SITE(92432), t138092, uint32_t(1)); }); })}; invoke(t138089, NM(456), SITE(92433), t138090, uint32_t(2)); }); });
(void)({ const Value t138093 = P14_61188; ({ const Value t138094[] = {listed({listed({Value((a2_61193 - 1.0)), Value(0.0)}), listed({Value((a2_61193 - 1.0)), Value(2.2), Value(a2_61193), Value(2.3)}), listed({Value((a2_61193 + 1.0)), Value(2.2), Value((a2_61193 + 1.0)), Value(0.0)})}), ({ const Value t138095 = K_61184; ({ const Value t138096[] = {({ const Value t138097 = K_61184; ({ const Value t138098[] = {({ const Value t138099 = get(K_61184, NM(190), SITE(92434)); ({ const Value t138100[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t138099, NM(229), SITE(92435), t138100, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_61192, 2.0)) ? (0.9 * num(get(get(K_61184, NM(190), SITE(92436)), NM(179), SITE(92437)))) : 0.0))}; invoke(t138097, NM(189), SITE(92438), t138098, uint32_t(3)); }); })}; invoke(t138095, NM(188), SITE(92439), t138096, uint32_t(1)); }); })}; invoke(t138093, NM(456), SITE(92440), t138094, uint32_t(2)); }); });
if (less(get(T4_61186, NM(191), SITE(92441)), Value(1.6), 1)) {
(void)({ const Value t138101 = P14_61188; ({ const Value t138102[] = {({ const Value t138103 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t138104[] = {Value(function(w9922, "", 1, {Value(a2_61193)}, 2))}; invoke(t138103, NM(41), SITE(92442), t138104, uint32_t(1)); }); }), ({ const Value t138105 = K_61184; ({ const Value t138106[] = {G.BLACK10_1908, Value(0.22)}; invoke(t138105, NM(188), SITE(92443), t138106, uint32_t(2)); }); }), Value(0.7)}; invoke(t138101, NM(205), SITE(92444), t138102, uint32_t(3)); }); });
}
if ((Jmod(j_61192, 2.0) == 0.0)) {
{ double e_61195 = 0.0;
for (; (e_61195 < 6.0); (e_61195 = (e_61195 + 1.0))) {
{
Value u_61196 = ({ double t138108 = e_61195; f45(time_61190, 0.06, t138108, Value(6.0), Value((j_61192 * 0.2))); });
(void)({ Value t138116 = ({ const Value t138109 = P14_61188; ({ const Value t138110[] = {Value((a2_61193 + (num(u_61196) * 14.0)))}; invoke(t138109, NM(76), SITE(92445), t138110, uint32_t(1)); }); }); Value t138117 = ({ const Value t138111 = P14_61188; ({ const Value t138112[] = {Value((12.5 + (num(u_61196) * 13.0)))}; invoke(t138111, NM(198), SITE(92446), t138112, uint32_t(1)); }); }); double t138118 = ({ double t138113 = (0.7 + (num(u_61196) * 3.0)); (t138113 * num(get(T4_61186, NM(191), SITE(92447)))); }); Value t138119 = ({ const Value t138114 = K_61184; ({ const Value t138115[] = {get(get(K_61184, NM(190), SITE(92448)), NM(238), SITE(92449)), get(get(K_61184, NM(190), SITE(92450)), NM(195), SITE(92451)), Value(0.25)}; invoke(t138114, NM(189), SITE(92452), t138115, uint32_t(3)); }); }); double t138120 = (0.4 * (1.0 - num(u_61196))); f52(c2_61189, t138116, t138117, t138118, t138119, Value(t138120), Value(e_61195)); });
}
} }
}
if (truthy(({ const bool t138121 = less(get(get(K_61184, NM(190), SITE(92453)), NM(179), SITE(92454)), Value(0.01), 1); !t138121 ? Value(t138121) : Value(Jmod(j_61192, 2.0)); }))) {
(void)({ const Value t138122[] = {K_61184, ({ const Value t138123 = P14_61188; ({ const Value t138124[] = {Value(a2_61193)}; invoke(t138123, NM(76), SITE(92455), t138124, uint32_t(1)); }); }), ({ const Value t138125 = P14_61188; ({ const Value t138126[] = {Value(1.0)}; invoke(t138125, NM(198), SITE(92456), t138126, uint32_t(1)); }); }), Value((5.0 * num(get(T4_61186, NM(191), SITE(92457))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_61184, NM(190), SITE(92458)), NM(179), SITE(92459)))))}; call(G.glow2_1917, undefined, t138122, uint32_t(6)); });
}
}
} }
return undefined;
}
// elephant 69268
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K_61798 = c[0]; Value q2_61799 = c[1]; Value T4_61800 = c[2]; 
double dir_61801 = (less(({ const Value t140039 = T4_61800; ({ const Value t140040[] = {Value(1.0)}; invoke(t140039, NM(97), SITE(93716), t140040, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61802 = (Jmod(({ double t140043 = (num(get(K_61798, NM(94), SITE(93717))) * 0.9); (t140043 + (num(({ const Value t140041 = T4_61800; ({ const Value t140042[] = {Value(2.0)}; invoke(t140041, NM(97), SITE(93718), t140042, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_61803 = add(get(q2_61799, NM(81), SITE(93719)), Value((dir_61801 * u_61802))); const Value t140045 = listOf(({ const Value t140044[] = {K_61798, X_61803, get(q2_61799, NM(74), SITE(93720))}; call(G.foot4_1958, undefined, t140044, uint32_t(3)); })); Value x_61804 = element(t140045, 0.0); Value y_61805 = element(t140045, 1.0); Value m3_61806 = element(t140045, 2.0); Value P14_61807 = ({ const Value t140046[] = {K_61798, x_61804, y_61805, m3_61806, get(T4_61800, NM(196), SITE(93721)), Value(dir_61801)}; call(G.pen4_1916, undefined, t140046, uint32_t(6)); }); Value f3_61808 = get(T4_61800, NM(134), SITE(93722));
(void)({ const Value t140047 = K_61798; ({ const Value t140048[] = {TX(1022), X_61803, get(q2_61799, NM(74), SITE(93723)), made(SHAPE(1631), {Value(dir_61801), Value((u_61802 * 1.1)), Value((0.1 * std::sin((num(get(K_61798, NM(94), SITE(93724))) * 0.4)))), TX(7304), TX(7305), Value((num(get(K_61798, NM(94), SITE(93725))) * 0.9)), TX(7306)})}; invoke(t140047, NM(914), SITE(93726), t140048, uint32_t(4)); }); });
(void)({ const Value t140049 = P14_61807; ({ const Value t140050[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t140051[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_61808, undefined, t140051, uint32_t(1)); })}; invoke(t140049, NM(204), SITE(93727), t140050, uint32_t(5)); }); });
{ double e_61809 = 0.0;
for (; (e_61809 < 5.0); (e_61809 = (e_61809 + 1.0))) {
(void)({ const Value t140053 = P14_61807; ({ const Value t140054[] = {listed({listed({Value(((-1.1) + (e_61809 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_61809 * 0.26))), Value(3.5), Value(((-0.8) + (e_61809 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_61809 * 0.26))), Value(3.1)})}), ({ const Value t140055[] = {listed({Value(188.0), Value(186.0), Value(84.0)})}; call(f3_61808, undefined, t140055, uint32_t(1)); })}; invoke(t140053, NM(456), SITE(93728), t140054, uint32_t(2)); }); });
} }
(void)({ const Value t140056 = P14_61807; ({ const Value t140057[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t140058[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_61808, undefined, t140058, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_61806))))}; invoke(t140056, NM(205), SITE(93729), t140057, uint32_t(3)); }); });
(void)({ const Value t140059 = P14_61807; ({ const Value t140060[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t140061[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61808, undefined, t140061, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_61806))))}; invoke(t140059, NM(205), SITE(93730), t140060, uint32_t(3)); }); });
(void)({ const Value t140062 = P14_61807; ({ const Value t140063[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t140064[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_61808, undefined, t140064, uint32_t(1)); })}; invoke(t140062, NM(203), SITE(93731), t140063, uint32_t(2)); }); });
(void)({ const Value t140065 = P14_61807; ({ const Value t140066[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t140067[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61808, undefined, t140067, uint32_t(1)); })}; invoke(t140065, NM(207), SITE(93732), t140066, uint32_t(4)); }); });
(void)({ const Value t140068[] = {K_61798, ({ const Value t140069 = P14_61807; ({ const Value t140070[] = {Value(0.86)}; invoke(t140069, NM(76), SITE(93733), t140070, uint32_t(1)); }); }), y_61805, m3_61806, Value(3.44), Value(0.26)}; call(G.cone4_1957, undefined, t140068, uint32_t(6)); });
return undefined;
}
// marabout 72410
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63298 = c[0]; Value i_63299 = c[1]; Value T4_63300 = c[2]; 
Value P14_63301 = ({ const Value t144231[] = {K_63298, T4_63300, Value(1.0), Value(1.0)}; call(G.P02_2024, undefined, t144231, uint32_t(4)); }); Value w_63302 = ({ const Value t144232 = T4_63300; ({ const Value t144233[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t144232, NM(197), SITE(96261), t144233, uint32_t(1)); }); });
(void)({ const Value t144234 = P14_63301; ({ const Value t144235[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_63302}; invoke(t144234, NM(204), SITE(96262), t144235, uint32_t(5)); }); });
for (Walk t144236(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t144236.next();) { Value a2_63303 = t144236.now();
(void)({ const Value t144237 = P14_63301; ({ const Value t144238[] = {listed({listed({a2_63303, Value(3.6)}), listed({add(a2_63303, Value(0.1)), Value(4.1)}), listed({add(a2_63303, Value(0.35)), Value(4.4)}), listed({add(a2_63303, Value(0.6)), Value(4.1)}), listed({add(a2_63303, Value(0.7)), Value(3.6)})}), w_63302}; invoke(t144237, NM(203), SITE(96263), t144238, uint32_t(2)); }); });
}
(void)({ const Value t144239 = P14_63301; ({ const Value t144240[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_63302}; invoke(t144239, NM(456), SITE(96264), t144240, uint32_t(2)); }); });
(void)({ const Value t144241 = P14_63301; ({ const Value t144242[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t144243 = T4_63300; ({ const Value t144244[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t144243, NM(197), SITE(96265), t144244, uint32_t(1)); }); })}; invoke(t144241, NM(207), SITE(96266), t144242, uint32_t(4)); }); });
(void)({ const Value t144245 = P14_63301; ({ const Value t144246[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144247 = T4_63300; ({ const Value t144248[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t144247, NM(197), SITE(96267), t144248, uint32_t(1)); }); })}; invoke(t144245, NM(456), SITE(96268), t144246, uint32_t(2)); }); });
(void)({ const Value t144249 = P14_63301; ({ const Value t144250[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_63302}; invoke(t144249, NM(204), SITE(96269), t144250, uint32_t(5)); }); });
(void)({ const Value t144251 = P14_63301; ({ const Value t144252[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_63302}; invoke(t144251, NM(204), SITE(96270), t144252, uint32_t(5)); }); });
(void)({ Value t144253 = add(get(i_63299, NM(81), SITE(96271)), Value(7.0)); Value t144254 = add(get(i_63299, NM(74), SITE(96272)), Value(1.0)); double t144255 = double(i32(num(get(i_63299, NM(72), SITE(96273)))) & i32(7.0)); f2458(K_63298, TX(7228), t144253, t144254, Value(5.0), Value(t144255), get(T4_63300, NM(197), SITE(96274)), undefined, undefined); });
if (less(get(get(K_63298, NM(190), SITE(96275)), NM(179), SITE(96276)), Value(0.01), 1)) {
(void)({ const Value t144256[] = {K_63298, P14_63301, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2023, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t144256, uint32_t(6)); });
}
return undefined;
}
// green2 73049
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value d_63764 = c[0]; 
return (less(d_63764, Value(105.0), 0) ? Value(1.0) : (less(d_63764, Value(170.0), 0) ? Value((1.0 - num(({ const Value t145664[] = {d_63764, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t145664, uint32_t(3)); })))) : ({ const Value t145665[] = {d_63764, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t145665, uint32_t(3)); })));
}
// dry 73792
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value d_63906 = c[0]; 
return Value(((0.2 * num(({ const Value t145799[] = {d_63906}; call(G.capeGreen_2078, undefined, t145799, uint32_t(1)); }))) - 0.04));
}
// function 74671
Value w10366(const Call& c) { (void)c;   const double w_64069 = num(c.fn->held_()[0]);  Value __64077 = c[0]; Value f3_64078 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_64078) * 3.1) + 9.3))}), listed({Value(w_64069), Value(((num(f3_64078) * 3.1) + 9.3))})});
}
// function 74838
Value w10390(const Call& c) { (void)c;     Value e_64191 = c[0]; 
return Value(less(get(e_64191, NM(179), SITE(97660)), Value(0.4), 1));
}
// function 75697
Value w10438(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64309 = c.fn->held_()[0];  Value K_64310 = c[0]; Value i_64311 = c[1]; Value T4_64312 = c[2]; 
if ((({ Value t146727 = ({ const Value t146721 = get(K_64310, NM(62), SITE(97710)); ({ const Value t146722[] = {Value((num(get(i_64311, NM(81), SITE(97711))) - 14.0)), get(i_64311, NM(74), SITE(97712))}; invoke(t146721, NM(6), SITE(97713), t146722, uint32_t(2)); }); }); Value t146728 = ({ const Value t146723 = get(K_64310, NM(62), SITE(97714)); ({ const Value t146724[] = {get(i_64311, NM(81), SITE(97715)), get(i_64311, NM(74), SITE(97716))}; invoke(t146723, NM(6), SITE(97717), t146724, uint32_t(2)); }); }); Jmin(Jmin(num(t146727), num(t146728)), num(({ const Value t146725 = get(K_64310, NM(62), SITE(97718)); ({ const Value t146726[] = {add(get(i_64311, NM(81), SITE(97719)), Value(14.0)), get(i_64311, NM(74), SITE(97720))}; invoke(t146725, NM(6), SITE(97721), t146726, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t146729 = f3_64309; ({ const Value t146730[] = {get(G.asia_2139, NM(1326), SITE(97722)), K_64310, i_64311, T4_64312}; invoke(t146729, NM(272), SITE(97723), t146730, uint32_t(4)); }); });
}
return undefined;
}
// seagrape 75849
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64422 = c[0]; 
Value m3_64423 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_64425 = 0.0;
for (; (i_64425 < 9.0); (i_64425 = (i_64425 + 1.0))) {
{
double u_64426 = (((i_64425 / 8.0) * 2.0) - 1.0);
(void)({ const Value t146904 = m3_64423; ({ const Value t146905[] = {({ const Value t146906[] = {Value(({ double t146907 = (num(s2_64422) * 5.0); (t146907 + i_64425); })), Value((u_64426 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_64426 * u_64426))) * num(({ const Value t146908[] = {s2_64422, Value(i_64425)}; call(G.hash_29, undefined, t146908, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146906, uint32_t(7)); })}; invoke(t146904, NM(5), SITE(97830), t146905, uint32_t(1)); }); });
}
} }
(void)({ const Value t146909 = m3_64423; ({ const Value t146910[] = {({ const Value t146911[] = {s2_64422, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146911, uint32_t(7)); })}; invoke(t146909, NM(5), SITE(97831), t146910, uint32_t(1)); }); });
Value g_64424 = ({ const Value t146912[] = {m3_64423}; call(G.many3_1926, undefined, t146912, uint32_t(1)); });
(void)({ const Value t146913 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_64424, NM(305), t146913, SITE(97832)); t146913; });
return g_64424;
}
// share3 75940
Value w10477(const Call& c) { (void)c;     Value K_64468 = c[0]; Value X_64469 = c[1]; Value k_64470 = c[2]; 
return ({ const Value t146988 = get(K_64468, NM(90), SITE(97848)); ({ const Value t146989[] = {X_64469, Value(function(w10478, "", 1, {k_64470}, 2))}; invoke(t146988, NM(266), SITE(97849), t146989, uint32_t(2)); }); });
}
// function 76541
Value w10502(const Call& c) { (void)c;   const Value c2_64671 = c.fn->held_()[0]; const Value P14_64677 = c.fn->held_()[1];  Value p_64702 = c[0]; Value e_64703 = c[1]; 
return ({ const Value t147634 = c2_64671; const Value t147635 = element(t147634, (truthy(e_64703) ? TX(87) : TX(88))); ({ const Value t147636[] = {({ const Value t147637 = P14_64677; ({ const Value t147638[] = {Value(({ Value t147639 = element(p_64702, 0.0); (num(t147639) - num(element(p_64702, 2.0))); }))}; invoke(t147637, NM(76), SITE(98254), t147638, uint32_t(1)); }); }), ({ const Value t147640 = P14_64677; ({ const Value t147641[] = {element(p_64702, 1.0)}; invoke(t147640, NM(198), SITE(98255), t147641, uint32_t(1)); }); })}; call(t147635, t147634, t147636, uint32_t(2)); }); });
}
// posthouses 79155
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value K_66046 = c[0]; Value i_66047 = c[1]; Value T4_66048 = c[2]; 
Value P14_66049 = ({ const Value t151782[] = {K_66046, T4_66048}; call(G.P04_2217, undefined, t151782, uint32_t(2)); }); Value mat5_66050 = get(T4_66048, NM(197), SITE(100751)); Value pale2_66051 = ({ const Value t151783[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_66050, undefined, t151783, uint32_t(1)); });
{ Box* e_66052 = box(Value(0.0));
for (bool t151784 = false;; t151784 = true) { if (t151784) { e_66052 = box(e_66052->v); (e_66052->v = Value((num(e_66052->v) + 1.0)));
 } if (!less(e_66052->v, Value(5.0), 0)) break;
{
double a2_66054 = ((-46.0) + (num(e_66052->v) * 19.0)); double w_66055 = (11.0 + (3.0 * num(f10700(1.0, T4_66048, e_66052)))); Value wall4_66056 = ({ const Value t151785[] = {({ Value t151787 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t151787, Jmod(num(({ Value t151786 = get(i_66047, NM(72), SITE(100752)); add(t151786, Value((num(e_66052->v) * 5.0))); })), 6.0)); })}; call(mat5_66050, undefined, t151785, uint32_t(1)); }); Value roof4_66057 = ({ const Value t151788[] = {({ Value t151789 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t151789, double(i32((num(f10700(2.0, T4_66048, e_66052)) * 2.6)) | i32(0.0))); })}; call(mat5_66050, undefined, t151788, uint32_t(1)); }); bool three_66058 = less(f10700(3.0, T4_66048, e_66052), Value(0.4), 0); double y02_66059 = 3.0;
(void)({ const Value t151790 = P14_66049; ({ const Value t151791[] = {({ const Value t151792[] = {P14_66049, Value((a2_66054 + 0.3)), Value(((a2_66054 + w_66055) - 0.3)), Value(4.0), Value(0.0), Value(y02_66059)}; call(G.rows__2257, undefined, t151792, uint32_t(6)); }), ({ const Value t151793[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_66050, undefined, t151793, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_66049, NM(191), SITE(100753))))))}; invoke(t151790, NM(205), SITE(100754), t151791, uint32_t(3)); }); });
if (less(f10700(4.0, T4_66048, e_66052), Value(0.7), 0)) {
(void)({ const Value t151794[] = {K_66046, made(SHAPE(415), {({ Value t151795 = listed({TX(1913), TX(191), TX(1267)}); element(t151795, double(i32((num(f10700(5.0, T4_66048, e_66052)) * 3.0)) | i32(0.0))); }), add(add(get(i_66047, NM(81), SITE(100755)), Value(a2_66054)), Value((w_66055 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t151796 = G.COATS4_2158; element(t151796, double(i32((num(f10700(6.0, T4_66048, e_66052)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_66047, NM(74), SITE(100756)), Value(function(w10701, "", 1, {K_66046, i_66047}, 2))}; call(G.park_2157, undefined, t151794, uint32_t(4)); });
}
double h4_66060 = (three_66058 ? 9.0 : 6.0);
(void)({ const Value t151797 = P14_66049; ({ const Value t151798[] = {Value(a2_66054), Value(y02_66059), Value(w_66055), Value(h4_66060), wall4_66056}; invoke(t151797, NM(204), SITE(100757), t151798, uint32_t(5)); }); });
(void)({ const Value t151799 = P14_66049; ({ const Value t151800[] = {listed({listed({Value((a2_66054 - 0.8)), Value(((y02_66059 + h4_66060) - 0.1))}), listed({Value((a2_66054 + (w_66055 * 0.28))), Value(((y02_66059 + h4_66060) + 2.6))}), listed({Value((a2_66054 + (w_66055 * 0.72))), Value(((y02_66059 + h4_66060) + 2.6))}), listed({Value(((a2_66054 + w_66055) + 0.8)), Value(((y02_66059 + h4_66060) - 0.1))})}), roof4_66057}; invoke(t151799, NM(203), SITE(100758), t151800, uint32_t(2)); }); });
if (less(f10700(7.0, T4_66048, e_66052), Value(0.6), 0)) {
{
(void)({ const Value t151801 = P14_66049; ({ const Value t151802[] = {Value((a2_66054 + (w_66055 * 0.34))), Value(((y02_66059 + h4_66060) + 1.8)), Value((w_66055 * 0.32)), Value(2.8), wall4_66056}; invoke(t151801, NM(204), SITE(100759), t151802, uint32_t(5)); }); });
(void)({ const Value t151803 = P14_66049; ({ const Value t151804[] = {Value((a2_66054 + (w_66055 * 0.37))), Value(((y02_66059 + h4_66060) + 2.4)), Value((w_66055 * 0.26)), Value(1.3), ({ const Value t151805[] = {K_66046, f10700(8.0, T4_66048, e_66052)}; call(G.pane3_1915, undefined, t151805, uint32_t(2)); })}; invoke(t151803, NM(204), SITE(100760), t151804, uint32_t(5)); }); });
(void)({ const Value t151806 = P14_66049; ({ const Value t151807[] = {listed({listed({Value((a2_66054 + (w_66055 * 0.28))), Value(((y02_66059 + h4_66060) + 4.5))}), listed({Value((a2_66054 + (w_66055 * 0.5))), Value(((y02_66059 + h4_66060) + 6.2))}), listed({Value((a2_66054 + (w_66055 * 0.72))), Value(((y02_66059 + h4_66060) + 4.5))})}), roof4_66057}; invoke(t151806, NM(203), SITE(100761), t151807, uint32_t(2)); }); });
}
}
{ double f3_66063 = 0.0;
for (; (f3_66063 < (h4_66060 / 3.0)); (f3_66063 = (f3_66063 + 1.0))) {
{
double y_66064 = (y02_66059 + (f3_66063 * 3.0));
for (Walk t151809(listed({Value(0.1), Value(0.4), Value(0.7)})); t151809.next();) { Value u_66065 = t151809.now();
(void)({ const Value t151810 = P14_66049; ({ const Value t151811[] = {Value((a2_66054 + (w_66055 * num(u_66065)))), Value((y_66064 + 0.4)), Value((w_66055 * 0.18)), Value(1.9), ({ const Value t151812[] = {K_66046, ({ const Value t151813[] = {get(i_66047, NM(72), SITE(100762)), Value(({ double t151814 = (num(e_66052->v) * 9.0); (t151814 + f3_66063); })), Value(double(i32((num(u_66065) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t151813, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151812, uint32_t(2)); })}; invoke(t151810, NM(204), SITE(100763), t151811, uint32_t(5)); }); });
}
(void)({ const Value t151815 = P14_66049; ({ const Value t151816[] = {Value((a2_66054 - 0.9)), Value((y_66064 - 0.1)), Value((w_66055 + 1.8)), Value(0.24), pale2_66051}; invoke(t151815, NM(204), SITE(100764), t151816, uint32_t(5)); }); });
(void)({ const Value t151817 = P14_66049; ({ const Value t151818[] = {({ Arr* t151819 = array(3); t151819->push(listed({listed({Value((a2_66054 - 0.8)), Value((y_66064 + 1.0))}), listed({Value(((a2_66054 + w_66055) + 0.8)), Value((y_66064 + 1.0))})})); spread(t151819, ({ const Value t151820[] = {P14_66049, Value((a2_66054 - 0.8)), Value(((a2_66054 + w_66055) + 0.8)), Value(4.0), Value(y_66064), Value((y_66064 + 2.7))}; call(G.rows__2257, undefined, t151820, uint32_t(6)); })); spread(t151819, (less(get(P14_66049, NM(191), SITE(100765)), Value(2.4), 1) ? ({ const Value t151821[] = {P14_66049, Value((a2_66054 - 0.8)), Value(((a2_66054 + w_66055) + 0.8)), Value(20.0), Value(y_66064), Value((y_66064 + 1.0))}; call(G.rows__2257, undefined, t151821, uint32_t(6)); }) : Value(array()))); Value{t151819}; }), pale2_66051, Value(1.0)}; invoke(t151817, NM(205), SITE(100766), t151818, uint32_t(3)); }); });
}
} }
(void)({ const Value t151822 = P14_66049; ({ const Value t151823[] = {listed({listed({listed({Value(((a2_66054 + w_66055) + 0.8)), Value(y02_66059)}), listed({Value(((a2_66054 + w_66055) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_66054 + w_66055) + 0.8)), Value((y02_66059 + 1.0))}), listed({Value(((a2_66054 + w_66055) + 4.0)), Value(1.0)})})}), pale2_66051, Value(1.3)}; invoke(t151822, NM(205), SITE(100767), t151823, uint32_t(3)); }); });
if (less(f10700(9.0, T4_66048, e_66052), Value(0.7), 0)) {
(void)({ double t151826 = (6.0 + (3.0 * num(f10700(10.0, T4_66048, e_66052)))); Value t151827 = ({ Value t151824 = get(i_66047, NM(72), SITE(100768)); add(t151824, e_66052->v); }); f2761(K_66046, P14_66049, Value(((a2_66054 + w_66055) + 4.6)), Value(t151826), t151827, ({ const Value t151825[] = {G.LEAF2_2213}; call(mat5_66050, undefined, t151825, uint32_t(1)); }), TX(1916)); });
}
}
} }
return undefined;
}
// function 79465
Value w10734(const Call& c) { (void)c;     const Value t152567 = listOf(c[0]); Value x_66291 = element(t152567, 0.0); Value y_66292 = element(t152567, 1.0); 
return listed({x_66291, Value((num(y_66292) - 3.0))});
}
// tippedhouse 79815
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66531 = c[0]; Value i_66532 = c[1]; Value T4_66533 = c[2]; 
Value P14_66534 = ({ const Value t153374[] = {K_66531, T4_66533}; call(G.P04_2217, undefined, t153374, uint32_t(2)); }); const Value t153375 = T4_66533; needObject(t153375); Value mat5_66535 = get(t153375, NM(197), SITE(101586)); Value r_66536 = get(t153375, NM(97), SITE(101587)); Value w_66537 = ({ const Value t153376[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_66535, undefined, t153376, uint32_t(1)); }); Value g_66538 = ({ const Value t153377[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_66535, undefined, t153377, uint32_t(1)); }); Value br_66539 = ({ const Value t153378[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_66535, undefined, t153378, uint32_t(1)); });
(void)({ const Value t153379 = P14_66534; ({ const Value t153380[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_66539}; invoke(t153379, NM(203), SITE(101588), t153380, uint32_t(2)); }); });

(void)({ const Value t153381 = P14_66534; ({ const Value t153382[] = {f10768(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_66537}; invoke(t153381, NM(203), SITE(101589), t153382, uint32_t(2)); }); });
(void)({ const Value t153383 = P14_66534; ({ const Value t153384[] = {f10768(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_66537}; invoke(t153383, NM(203), SITE(101590), t153384, uint32_t(2)); }); });
(void)({ const Value t153385 = P14_66534; ({ const Value t153386[] = {({ const Value t153387 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153388[] = {Value(function(w10770, "", 1, {}, 2))}; invoke(t153387, NM(41), SITE(101591), t153388, uint32_t(1)); }); }), w_66537, Value(Jmax(2.0, (0.9 * num(get(P14_66534, NM(191), SITE(101592))))))}; invoke(t153385, NM(205), SITE(101593), t153386, uint32_t(3)); }); });
(void)({ const Value t153389 = P14_66534; ({ const Value t153390[] = {({ const Value t153391 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t153392[] = {Value(function(w10771, "", 1, {}, 2))}; invoke(t153391, NM(41), SITE(101594), t153392, uint32_t(1)); }); }), g_66538, Value(1.0)}; invoke(t153389, NM(205), SITE(101595), t153390, uint32_t(3)); }); });
{ double f3_66549 = 0.0;
for (; (f3_66549 < 3.0); (f3_66549 = (f3_66549 + 1.0))) {
for (Walk t153394(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t153394.next();) { Value x_66550 = t153394.now();
(void)({ const Value t153395 = P14_66534; ({ const Value t153396[] = {f10768(listed({listed({Value((num(x_66550) - 0.9)), Value((1.6 + (f3_66549 * 4.0)))}), listed({add(x_66550, Value(0.9)), Value((1.6 + (f3_66549 * 4.0)))}), listed({add(x_66550, Value(0.9)), Value((4.0 + (f3_66549 * 4.0)))}), listed({Value((num(x_66550) - 0.9)), Value((4.0 + (f3_66549 * 4.0)))})})), ({ const Value t153397[] = {K_66531, ({ const Value t153398[] = {get(i_66532, NM(72), SITE(101596)), Value(f3_66549), x_66550}; call(G.hash_29, undefined, t153398, uint32_t(3)); })}; call(G.pane3_1915, undefined, t153397, uint32_t(2)); })}; invoke(t153395, NM(203), SITE(101597), t153396, uint32_t(2)); }); });
}
} }
(void)({ const Value t153399 = P14_66534; ({ const Value t153400[] = {f10768(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_66538}; invoke(t153399, NM(203), SITE(101598), t153400, uint32_t(2)); }); });
(void)({ const Value t153401 = P14_66534; ({ const Value t153402[] = {f10768(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t153403[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_66535, undefined, t153403, uint32_t(1)); })}; invoke(t153401, NM(203), SITE(101599), t153402, uint32_t(2)); }); });
(void)({ const Value t153404 = P14_66534; ({ const Value t153405[] = {listed({f10768(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f10768(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t153406[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_66535, undefined, t153406, uint32_t(1)); }), Value(1.4)}; invoke(t153404, NM(205), SITE(101600), t153405, uint32_t(3)); }); });
(void)({ const Value t153407 = P14_66534; ({ const Value t153408[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t153409[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66535, undefined, t153409, uint32_t(1)); })}; invoke(t153407, NM(204), SITE(101601), t153408, uint32_t(5)); }); });
(void)({ const Value t153410 = P14_66534; ({ const Value t153411[] = {({ Value t153412 = listed({TX(7599), TX(7600)}); element(t153412, double(i32(num(get(i_66532, NM(72), SITE(101602)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t153413[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_66535, undefined, t153413, uint32_t(1)); })}; invoke(t153410, NM(60), SITE(101603), t153411, uint32_t(5)); }); });
(void)({ const Value t153414[] = {K_66531, P14_66534, ({ Value t153415 = listed({TX(7599), TX(7600)}); element(t153415, double(i32(num(get(i_66532, NM(72), SITE(101604)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_1911, NM(864), SITE(101605)), Value((less(get(get(K_66531, NM(190), SITE(101606)), NM(179), SITE(101607)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153414, uint32_t(8)); });
if (less(get(get(K_66531, NM(190), SITE(101608)), NM(179), SITE(101609)), Value(0.01), 1)) {
(void)({ const Value t153416[] = {K_66531, ({ const Value t153417 = P14_66534; ({ const Value t153418[] = {Value(0.0)}; invoke(t153417, NM(76), SITE(101610), t153418, uint32_t(1)); }); }), ({ const Value t153419 = P14_66534; ({ const Value t153420[] = {Value(9.0)}; invoke(t153419, NM(198), SITE(101611), t153420, uint32_t(1)); }); }), Value((22.0 * num(get(P14_66534, NM(191), SITE(101612))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_66531, NM(190), SITE(101613)), NM(179), SITE(101614)))))}; call(G.glow2_1917, undefined, t153416, uint32_t(6)); });
}
{ double e_66551 = 0.0;
for (; (e_66551 < 4.0); (e_66551 = (e_66551 + 1.0))) {
(void)({ const Value t153422 = K_66531; ({ const Value t153423[] = {Value(({ double t153424 = (num(get(i_66532, NM(81), SITE(101615))) - 20.0); (t153424 + (e_66551 * 2.2)); })), Value((num(get(i_66532, NM(74), SITE(101616))) - 2.0)), ({ Obj* t153425 = object(5); copyInto(t153425, ({ const Value t153426 = K_66531; ({ const Value t153427[] = {({ Value t153428 = get(i_66532, NM(72), SITE(101617)); add(t153428, Value(e_66551)); })}; invoke(t153426, NM(323), SITE(101618), t153427, uint32_t(1)); }); })); t153425->put(NM(107), Value((truthy(double(i32(e_66551) & i32(1.0))) ? 0.7 : 1.0))); t153425->put(NM(84), ((e_66551 == 2.0) ? TX(940) : TX(48))); t153425->put(NM(85), Value(1.0)); t153425->put(NM(10), ((e_66551 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t153425}; })}; invoke(t153422, NM(96), SITE(101619), t153423, uint32_t(3)); }); });
} }
for (Walk t153429(listed({Value(22.0), Value(28.0)})); t153429.next();) { Value x_66552 = t153429.now();
(void)({ double t153432 = (9.0 + (3.0 * num(({ const Value t153430[] = {x_66552}; call(r_66536, undefined, t153430, uint32_t(1)); })))); double t153433 = double(i32(num(add(get(i_66532, NM(72), SITE(101620)), x_66552))) & i32(1023.0)); f2761(K_66531, P14_66534, x_66552, Value(t153432), Value(t153433), ({ const Value t153431[] = {G.LEAF2_2213}; call(mat5_66535, undefined, t153431, uint32_t(1)); }), undefined); });
}
return undefined;
}
// pace3 79925
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66599 = c[0]; Value T4_66600 = c[1]; Value v_66601 = c[2]; Value far6_66602 = c[3]; Value t153648 = c[4]; if (t153648.undef()) t153648 = Value(3.0); Value n3_66603 = t153648; 
double u_66604 = (({ double t153655 = ({ double t153654 = ({ double t153653 = ({ double t153652 = (num(get(K_66599, NM(94), SITE(101737))) * num(v_66601)); (t153652 + ({ double t153651 = (num(far6_66602) * 2.0); (t153651 * num(({ const Value t153649 = T4_66600; ({ const Value t153650[] = {n3_66603}; invoke(t153649, NM(97), SITE(101738), t153650, uint32_t(1)); }); }))); })); }); Jmod(t153653, (num(far6_66602) * 2.0)); }); (t153654 + (num(far6_66602) * 2.0)); }); Jmod(t153655, (num(far6_66602) * 2.0)); }) - num(far6_66602));
return listed({Value(u_66604), ({ const Value t153656[] = {Value(std::fabs(u_66604)), far6_66602, Value((num(far6_66602) * 0.85))}; call(G.ease_28, undefined, t153656, uint32_t(3)); })});
}
// keys 80628
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value X_67005 = c[0]; Value z_67006 = c[1]; Value base9_67007 = c[2]; Value k_67008 = c[3]; Value sd_67009 = c[4]; Value w_67010 = c[5]; Value land_67011 = c[6]; 
Value d_67012 = ({ const Value t154687 = land_67011; ({ const Value t154688[] = {X_67005, z_67006}; invoke(t154687, NM(270), SITE(102330), t154688, uint32_t(2)); }); }); Value n3_67013 = ({ const Value t154689[] = {sd_67009, k_67008, X_67005, Value(((num(z_67006) * 0.42) + 230.0)), Value(((num(z_67006) * 0.15) + 70.0)), Value(((num(z_67006) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154689, uint32_t(6)); });
(void)({ const Value t154690 = land_67011; ({ const Value t154691[] = {X_67005, Value(1000000000.0), Value(0.0)}; invoke(t154690, NM(311), SITE(102331), t154691, uint32_t(3)); }); });
Value end_67014 = ({ const Value t154692[] = {land_67011, X_67005, Value((50.0 + (60.0 * num(({ const Value t154693[] = {({ const Value t154694[] = {sd_67009, Value(1620.0), Value((num(X_67005) / 620.0))}; call(G.noise_30, undefined, t154694, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t154693, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2230, undefined, t154692, uint32_t(4)); });
if (less(z_67006, end_67014, 0)) {
{
Value h4_67015 = ({ Value t154697 = ({ const Value t154695[] = {Value((num(base9_67007) - 0.5)), Value(Jmax(1.1, (num(base9_67007) - 3.4))), ({ const Value t154696[] = {z_67006, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t154696, uint32_t(3)); })}; call(G.mix_26, undefined, t154695, uint32_t(3)); }); add(t154697, Value((0.15 * num(n3_67013)))); });
return (less(d_67012, Value(0.0), 1) ? Value(Jmin(num(h4_67015), (num(base9_67007) - num(d_67012)))) : h4_67015);
}
}
return Value(((less(z_67006, Value(200.0), 1) && less(({ const Value t154698[] = {sd_67009, k_67008, X_67005, z_67006, Value(0.34)}; call(G.key_2298, undefined, t154698, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// glades 80638
Value w10858(const Call& c) { Globals& G = *now_; (void)c;     Value X_67016 = c[0]; Value z_67017 = c[1]; Value base9_67018 = c[2]; Value k_67019 = c[3]; Value sd_67020 = c[4]; 
Value q2_67021 = ({ const Value t154699[] = {sd_67020, add(Value(1440.0), k_67019), Value((num(X_67016) / ((num(z_67017) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t154699, uint32_t(3)); }); double up6_67022 = Jmax(0.0, (num(base9_67018) - 5.5));
if (less(z_67017, Value(58.0), 0)) {
return Value(({ double t154700 = ((G.CANAL_2296 + 1.0) + up6_67022); Jmax(t154700, ((num(base9_67018) - 1.0) - (up6_67022 * 0.2))); }));
}
if (less(z_67017, Value(78.0), 0)) {
return Value(((G.CANAL_2296 + up6_67022) - 1.5));
}
return Value(({ double t154703 = (({ double t154702 = G.CANAL_2296; (t154702 + (up6_67022 * num(({ const Value t154701[] = {z_67017, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t154701, uint32_t(3)); })))); }) + 0.5); (t154703 + (0.22 * num(q2_67021))); }));
}
// species 81277
Value w10899(const Call& c) { (void)c;     Value r_67067 = c[0]; 
return (less(r_67067, Value(0.34), 0) ? listed({TX(1907), Value(11.0), Value(19.0)}) : (less(r_67067, Value(0.62), 0) ? listed({TX(1916), Value(8.0), Value(16.0)}) : (less(r_67067, Value(0.84), 0) ? listed({TX(7640), Value(16.0), Value(26.0)}) : listed({TX(7604), Value(13.0), Value(22.0)}))));
}
// locksNear 81581
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value w_67121 = c[0]; Value a2_67122 = c[1]; Value b_67123 = c[2]; 
Value out7_67124 = Value(array());
Value was_67125 = null;
for (Walk t154799(listed({a2_67122, Value((num(add(a2_67122, b_67123)) / 2.0)), b_67123})); t154799.next();) { Value s2_67126 = t154799.now();
{
Value l_67127 = ({ const Value t154800[] = {w_67121, s2_67126}; call(G.spot2_2321, undefined, t154800, uint32_t(2)); });
if (truthy(({ const Value t154801 = l_67127; !truthy(t154801) ? t154801 : Value(!equal(l_67127, was_67125)); }))) {
{
for (Walk t154802(l_67127); t154802.next();) { Value q2_67128 = t154802.now();
if (((less(get(q2_67128, NM(169), SITE(102438)), a2_67122, 1) && less(get(q2_67128, NM(100), SITE(102439)), b_67123, 0)) && !truthy(({ const Value t154803 = out7_67124; ({ const Value t154804[] = {q2_67128}; invoke(t154803, NM(241), SITE(102440), t154804, uint32_t(1)); }); })))) {
(void)({ const Value t154805 = out7_67124; ({ const Value t154806[] = {q2_67128}; invoke(t154805, NM(5), SITE(102441), t154806, uint32_t(1)); }); });
}
}
}
}
(void)(was_67125 = l_67127);
}
}
return out7_67124;
}
// line 82009
Value w10966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67283 = c[0]; Value v_67284 = c[1]; Value t155063 = c[2]; if (t155063.undef()) t155063 = Value(0.0); Value w_67285 = t155063; Value t155064 = c[3]; if (t155064.undef()) t155064 = Value(1.0); Value a2_67286 = t155064; 
(void)({ const Value t155065 = self; ({ const Value t155066[] = {l_67283}; invoke(t155065, NM(202), SITE(102649), t155066, uint32_t(1)); }); });
if (truthy(v_67284)) {
(void)({ Value t155072 = get(self, NM(99), SITE(102653)); ({ const Value t155071 = (!truthy(({ const Value t155069 = global(NM(126), SITE(102651)); ({ const Value t155070[] = {v_67284}; invoke(t155069, NM(1505), SITE(102652), t155070, uint32_t(1)); }); })) ? v_67284 : ({ const Value t155067 = self; ({ const Value t155068[] = {v_67284, a2_67286}; invoke(t155067, NM(524), SITE(102650), t155068, uint32_t(2)); }); })); set(t155072, NM(131), t155071, SITE(102654)); t155071; }); });
} else {
(void)({ const Value t155073 = self; ({ const Value t155074[] = {(equal(a2_67286, Value(1.0)) ? Value(0.34) : a2_67286)}; invoke(t155073, NM(196), SITE(102655), t155074, uint32_t(1)); }); });
}
(void)({ Value t155076 = get(self, NM(99), SITE(102657)); ({ const double t155075 = Jmax(num(w_67285), (0.8 * num(get(self, NM(1723), SITE(102656))))); set(t155076, NM(135), Value(t155075), SITE(102658)); t155075; }); });
(void)({ const Value t155077 = get(self, NM(99), SITE(102659)); invoke(t155077, NM(136), SITE(102660), nullptr, uint32_t(0)); });
return undefined;
}
// pipes 82358
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67505 = c[0]; Value w_67506 = c[1]; Value h4_67507 = c[2]; Value sd_67508 = c[3]; 
{ double i_67509 = 0.0;
for (; (i_67509 < 5.0); (i_67509 = (i_67509 + 1.0))) {
{
double y_67510 = (num(h4_67507) * (0.15 + (0.16 * i_67509))); Value q2_67511 = ({ Value t155471 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t155471, Jmod(num(add(sd_67508, Value(i_67509))), 3.0)); });
(void)({ const Value t155472 = B8_67505; ({ const Value t155473[] = {listed({listed({Value(((-num(w_67506)) / 2.0)), Value(y_67510)}), listed({Value((num(w_67506) / 2.0)), Value(y_67510)})}), q2_67511, Value((num(h4_67507) * 0.07))}; invoke(t155472, NM(195), SITE(102836), t155473, uint32_t(3)); }); });
(void)({ const Value t155474 = B8_67505; ({ const Value t155475[] = {listed({listed({Value(((-num(w_67506)) / 2.0)), Value((y_67510 + (num(h4_67507) * 0.02)))}), listed({Value((num(w_67506) / 2.0)), Value((y_67510 + (num(h4_67507) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_67507) * 0.012)), Value(0.6)}; invoke(t155474, NM(195), SITE(102837), t155475, uint32_t(4)); }); });
}
} }
{ double x_67512 = (((-num(w_67506)) / 2.0) + 3.0);
for (; ({ double t155478 = x_67512; (t155478 < (num(w_67506) / 2.0)); }); (void)(x_67512 = ({ double t155476 = x_67512; (t155476 + (num(w_67506) / 5.0)); }))) {
{
(void)({ const Value t155479 = B8_67505; ({ const Value t155480[] = {listed({listed({Value(x_67512), Value(0.0)}), listed({Value(x_67512), h4_67507})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t155479, NM(195), SITE(102838), t155480, uint32_t(3)); }); });
(void)({ const Value t155481 = B8_67505; ({ const Value t155482[] = {listed({listed({Value(x_67512), Value((num(h4_67507) * 0.9))}), listed({Value(({ double t155483 = x_67512; (t155483 + (num(w_67506) / 5.0)); })), Value((num(h4_67507) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t155481, NM(195), SITE(102839), t155482, uint32_t(3)); }); });
}
} }
(void)({ const Value t155484 = B8_67505; ({ const Value t155485[] = {Value(((-num(w_67506)) * 0.14)), Value((num(h4_67507) * 0.9)), Value((num(w_67506) * 0.3)), Value((num(h4_67507) * 0.16)), element(G.STONE3_2364, 3.0)}; invoke(t155484, NM(204), SITE(102840), t155485, uint32_t(5)); }); });
(void)({ const Value t155486 = B8_67505; ({ const Value t155487[] = {Value(((-num(w_67506)) * 0.12)), Value((num(h4_67507) * 0.93)), Value((num(w_67506) * 0.26)), Value((num(h4_67507) * 0.08)), ({ const Value t155488 = B8_67505; ({ const Value t155489[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155488, NM(171), SITE(102841), t155489, uint32_t(3)); }); }), Value(0.0)}; invoke(t155486, NM(204), SITE(102842), t155487, uint32_t(6)); }); });
return undefined;
}
// campus 82555
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67667 = c[0]; Value w_67668 = c[1]; Value h4_67669 = c[2]; Value sd_67670 = c[3]; Value n3_67671 = c[4]; 
double H5_67673 = Jmin(num(h4_67669), 12.5); Value brick2_67674 = ({ Value t155768 = (truthy(double(i32(num(n3_67671)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t155768, (less(f11027(1.0, sd_67670), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_67675 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_67676 = Jmod((Jmod(num(n3_67671), 7.0) + 7.0), 7.0); Value what_67677 = element(({ Value t155769 = G.FACULTY_2392; element(t155769, Jmod((Jmod(std::floor((num(n3_67671) / 7.0)), 3.0) + 3.0), 3.0)); }), t_67676);
(void)({ const Value t155770 = B8_67667; ({ const Value t155771[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67673), brick2_67674}; invoke(t155770, NM(204), SITE(102951), t155771, uint32_t(5)); }); });
(void)({ const Value t155772 = B8_67667; ({ const Value t155773[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_67675}; invoke(t155772, NM(204), SITE(102952), t155773, uint32_t(5)); }); });
(void)({ const Value t155774 = B8_67667; ({ const Value t155775[] = {Value((-7.2)), Value((H5_67673 - 0.5)), Value(14.4), Value(0.5), stone2_67675}; invoke(t155774, NM(204), SITE(102953), t155775, uint32_t(5)); }); });
double f3_67678 = Jmax(1.0, Jround(((H5_67673 - 1.4) / 4.4))); double hh_67679 = ((H5_67673 - 1.6) / f3_67678);
{ double i_67681 = 0.0;
for (; (i_67681 < f3_67678); (i_67681 = (i_67681 + 1.0))) {
{ double e_67682 = 0.0;
for (; (e_67682 < 5.0); (e_67682 = (e_67682 + 1.0))) {
{
if (((e_67682 == 2.0) && !truthy(i_67681))) {
continue;
}
double X_67683 = ((-6.4) + (e_67682 * 2.85)); double Y_67684 = (1.3 + (i_67681 * hh_67679));
(void)({ const Value t155778 = B8_67667; ({ const Value t155779[] = {Value((X_67683 - 0.12)), Value((Y_67684 - 0.12)), Value(1.64), Value(((hh_67679 * 0.74) + 0.24)), stone2_67675, Value(0.2)}; invoke(t155778, NM(204), SITE(102954), t155779, uint32_t(6)); }); });
(void)({ const Value t155780 = B8_67667; ({ const Value t155781[] = {Value(X_67683), Value(Y_67684), Value(1.4), Value((hh_67679 * 0.74)), ({ const Value t155782 = B8_67667; ({ const Value t155783[] = {(truthy(Jmod(e_67682, 3.0)) ? G.WARM17_2357 : G.COOL_2358), Value(0.95), Value(0.34)}; invoke(t155782, NM(171), SITE(102955), t155783, uint32_t(3)); }); }), Value(0.5)}; invoke(t155780, NM(204), SITE(102956), t155781, uint32_t(6)); }); });
(void)({ const Value t155784 = B8_67667; ({ const Value t155785[] = {listed({listed({Value((X_67683 + 0.7)), Value(Y_67684)}), listed({Value((X_67683 + 0.7)), Value((Y_67684 + (hh_67679 * 0.74)))})}), stone2_67675, Value(0.07)}; invoke(t155784, NM(195), SITE(102957), t155785, uint32_t(3)); }); });
(void)({ const Value t155786 = B8_67667; ({ const Value t155787[] = {listed({listed({Value(X_67683), Value((Y_67684 + (hh_67679 * 0.4)))}), listed({Value((X_67683 + 1.4)), Value((Y_67684 + (hh_67679 * 0.4)))})}), stone2_67675, Value(0.06)}; invoke(t155786, NM(195), SITE(102958), t155787, uint32_t(3)); }); });
if ((!truthy(t_67676) && !truthy(i_67681))) {
{ double k_67685 = 0.0;
for (; (k_67685 < 4.0); (k_67685 = (k_67685 + 1.0))) {
(void)({ const Value t155789 = B8_67667; ({ const Value t155790[] = {Value(((X_67683 + 0.08) + (k_67685 * 0.32))), Value((Y_67684 + 0.1)), Value(0.26), Value((hh_67679 * 0.28)), ({ const Value t155791[] = {B8_67667, ({ Value t155793 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t155793, double(i32(({ double t155792 = k_67685; (t155792 + e_67682); })) & i32(3.0))); })}; call(G.dim_2383, undefined, t155791, uint32_t(2)); }), Value(0.0)}; invoke(t155789, NM(204), SITE(102959), t155790, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t155794 = B8_67667; ({ const Value t155795[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_67675, Value(0.5)}; invoke(t155794, NM(203), SITE(102960), t155795, uint32_t(3)); }); });
(void)({ const Value t155796 = B8_67667; ({ const Value t155797[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_67675}; invoke(t155796, NM(204), SITE(102961), t155797, uint32_t(5)); }); });
for (Walk t155798(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t155798.next();) { Value x_67686 = t155798.now();
(void)({ const Value t155799 = B8_67667; ({ const Value t155800[] = {x_67686, Value(0.3), Value(0.24), Value(3.0), stone2_67675, Value(0.3)}; invoke(t155799, NM(204), SITE(102962), t155800, uint32_t(6)); }); });
}
(void)({ const Value t155801 = B8_67667; ({ const Value t155802[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t155801, NM(204), SITE(102963), t155802, uint32_t(6)); }); });
(void)({ const Value t155803 = B8_67667; ({ const Value t155804[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_67675}; invoke(t155803, NM(204), SITE(102964), t155804, uint32_t(5)); }); });
(void)({ const Value t155805 = B8_67667; ({ const Value t155806[] = {what_67677, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B8_67667, NM(86), SITE(102965))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t155805, NM(60), SITE(102966), t155806, uint32_t(5)); }); });
if (less(f11027(3.0, sd_67670), Value(0.5), 0)) {
{ double y_67687 = 0.0;
for (; (y_67687 < (H5_67673 * 0.8)); (void)(y_67687 = (y_67687 + 0.62))) {
(void)({ const Value t155808 = B8_67667; ({ const Value t155809[] = {Value((-7.1)), Value(y_67687), Value((1.1 + ({ double t155811 = (1.5 * num(({ const Value t155810[] = {sd_67670, Value(77.0), Value(double(i32((y_67687 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t155810, uint32_t(3)); }))); (t155811 * (1.0 - (y_67687 / H5_67673))); }))), Value(0.8), add(sd_67670, Value((y_67687 > 3.0))), Value(1.6)}; invoke(t155808, NM(25), SITE(102967), t155809, uint32_t(6)); }); });
} }
}
if ((t_67676 == 4.0)) {
{
(void)({ const Value t155812 = B8_67667; ({ const Value t155813[] = {Value((-2.6)), Value(H5_67673), Value(5.2), Value(0.8), stone2_67675}; invoke(t155812, NM(204), SITE(102968), t155813, uint32_t(5)); }); });
(void)({ const Value t155814 = B8_67667; ({ const Value t155815[] = {listed({listed({Value((-2.6)), Value((H5_67673 + 0.8))}), listed({Value((-2.6)), Value((H5_67673 + 3.6)), Value(0.0), Value((H5_67673 + 3.6))}), listed({Value(2.6), Value((H5_67673 + 3.6)), Value(2.6), Value((H5_67673 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t155814, NM(203), SITE(102969), t155815, uint32_t(2)); }); });
(void)({ const Value t155816 = B8_67667; ({ const Value t155817[] = {listed({listed({Value(0.3), Value((H5_67673 + 0.8))}), listed({Value(0.4), Value((H5_67673 + 3.1))}), listed({Value(1.1), Value((H5_67673 + 2.8))}), listed({Value(1.1), Value((H5_67673 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t155816, NM(203), SITE(102970), t155817, uint32_t(3)); }); });
(void)({ const Value t155818 = B8_67667; ({ const Value t155819[] = {listed({listed({Value(0.7), Value((H5_67673 + 1.4))}), listed({Value(1.9), Value((H5_67673 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t155818, NM(195), SITE(102971), t155819, uint32_t(3)); }); });
}
} else {
if ((t_67676 == 6.0)) {
{
(void)({ const Value t155820 = B8_67667; ({ const Value t155821[] = {listed({listed({Value((-4.0)), Value(H5_67673)}), listed({Value((-4.0)), Value((H5_67673 + 1.6))}), listed({Value(0.0), Value((H5_67673 + 2.8))}), listed({Value(4.0), Value((H5_67673 + 1.6))}), listed({Value(4.0), Value(H5_67673)})}), ({ const Value t155822 = B8_67667; ({ const Value t155823[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t155822, NM(171), SITE(102972), t155823, uint32_t(3)); }); }), Value(0.6)}; invoke(t155820, NM(203), SITE(102973), t155821, uint32_t(3)); }); });
(void)({ const Value t155824 = B8_67667; ({ const Value t155825[] = {Value((-3.6)), Value(H5_67673), Value(7.2), Value(1.4), sd_67670, Value(1.2)}; invoke(t155824, NM(25), SITE(102974), t155825, uint32_t(6)); }); });
}
} else {
(void)({ const Value t155826 = B8_67667; ({ const Value t155827[] = {Value((-7.0)), Value(H5_67673), Value(14.0), Value(0.9), sd_67670, Value(0.7)}; invoke(t155826, NM(25), SITE(102975), t155827, uint32_t(6)); }); });
}
}
return undefined;
}
// roof 83307
Value w11119(const Call& c) { (void)c;   const Value h4_68038 = c.fn->held_()[0]; const Value w_68037 = c.fn->held_()[1];  Value X_68043 = c[0]; Value z_68044 = c[1]; 
return Value(f2872(h4_68038, X_68043, z_68044, get(w_68037, NM(72), SITE(103490))));
}
// function 84940
Value w11179(const Call& c) { (void)c;      
return Value(0.0);
}
// dayOf2 88307
Value w11388(const Call& c) { (void)c;     Value K_69333 = c[0]; 
return Value(Jmod(num(({ Value t159985 = get(get(K_69333, NM(90), SITE(105434)), NM(320), SITE(105435)); add(t159985, Value((num(get(get(K_69333, NM(92), SITE(105436)), NM(93), SITE(105437))) / 24.0))); })), 365.0));
}
// down2 88366
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_69386 = c[0]; Value P14_69387 = c[1]; Value t_69388 = c[2]; Value a2_69389 = c[3]; Value top2_69390 = c[4]; Value h4_69391 = c[5]; Value col_69392 = c[6]; Value t160035 = c[7]; if (t160035.undef()) t160035 = Value(700.0); Value w_69393 = t160035; Value t160036 = c[8]; if (t160036.undef()) t160036 = Value(1.08); Value pitch_69394 = t160036; 
if (((num(h4_69391) * num(get(P14_69387, NM(191), SITE(105452)))) < 3.0)) {
return undefined;
}
const Value t160037 = K_69386; needObject(t160037); Value c2_69395 = get(t160037, NM(99), SITE(105453));
(void)({ const Value t160039 = ({ const Value t160038[] = {Value((num(h4_69391) * num(get(P14_69387, NM(191), SITE(105454))))), w_69393}; call(G.JF_2629, undefined, t160038, uint32_t(2)); }); set(c2_69395, NM(48), t160039, SITE(105455)); t160039; });
(void)({ const Value t160040 = TX(34); set(c2_69395, NM(52), t160040, SITE(105456)); t160040; });
(void)({ const Value t160041 = col_69392; set(c2_69395, NM(49), t160041, SITE(105457)); t160041; });
double y_69396 = (num(top2_69390) - (num(h4_69391) * 0.86));
for (Walk t160042(t_69388); t160042.next();) { Value q2_69397 = t160042.now();
{
if (equal(q2_69397, TX(7785))) {
{
(void)({ const Value t160043 = c2_69395; ({ const Value t160044[] = {Value(({ Value t160048 = ({ const Value t160045 = P14_69387; ({ const Value t160046[] = {a2_69389}; invoke(t160045, NM(76), SITE(105458), t160046, uint32_t(1)); }); }); (num(t160048) - ({ double t160047 = (0.05 * num(h4_69391)); (t160047 * num(get(P14_69387, NM(191), SITE(105459)))); })); })), ({ const Value t160049 = P14_69387; ({ const Value t160050[] = {Value(({ double t160051 = y_69396; (t160051 + (num(h4_69391) * 0.78)); }))}; invoke(t160049, NM(198), SITE(105460), t160050, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t160052 = (0.1 * num(h4_69391)); (t160052 * num(get(P14_69387, NM(191), SITE(105461)))); }))), Value(({ double t160053 = (num(h4_69391) * 0.8); (t160053 * num(get(P14_69387, NM(191), SITE(105462)))); }))}; invoke(t160043, NM(235), SITE(105463), t160044, uint32_t(4)); }); });
}
} else {
{
double s2_69398 = (truthy(({ const Value t160054 = G.SMALL3_2637; ({ const Value t160055[] = {q2_69397}; invoke(t160054, NM(241), SITE(105464), t160055, uint32_t(1)); }); })) ? (0.1 * num(h4_69391)) : 0.0);
(void)({ const Value t160056 = c2_69395; ({ const Value t160057[] = {q2_69397, ({ const Value t160058 = P14_69387; ({ const Value t160059[] = {add(a2_69389, Value(s2_69398))}; invoke(t160058, NM(76), SITE(105465), t160059, uint32_t(1)); }); }), ({ const Value t160060 = P14_69387; ({ const Value t160061[] = {Value((y_69396 + s2_69398))}; invoke(t160060, NM(198), SITE(105466), t160061, uint32_t(1)); }); })}; invoke(t160056, NM(53), SITE(105467), t160057, uint32_t(3)); }); });
}
}
(void)(y_69396 = ({ double t160062 = y_69396; (t160062 - (num(h4_69391) * num(pitch_69394))); }));
}
}
(void)({ const Value t160063 = TX(35); set(c2_69395, NM(52), t160063, SITE(105468)); t160063; });
return undefined;
}
// cover2 89255
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_69876 = c[0]; Value kind3_69877 = c[1]; Value x_69878 = c[2]; Value y_69879 = c[3]; Value w_69880 = c[4]; Value h4_69881 = c[5]; Value cw_69882 = c[6]; Value ch2_69883 = c[7]; Value al_69884 = c[8]; Value t160920 = c[9]; if (t160920.undef()) t160920 = Value(0.0); Value seed2_69885 = t160920; 
if (((less(al_69884, Value((0.02 + (0.1 * num(({ const Value t160921[] = {K_69876}; call(G.eve3_2639, undefined, t160921, uint32_t(1)); }))))), 0) || less(w_69880, Value(1.0), 0)) || less(h4_69881, Value(1.0), 0))) {
return undefined;
}
const Value t160922 = K_69876; needObject(t160922); Value c2_69886 = get(t160922, NM(99), SITE(105896)); double want_69887 = (num(cw_69882) * 2.4); double px3_69888 = ((want_69887 > 22.0) ? 28.0 : ((want_69887 > 10.0) ? 14.0 : ((want_69887 > 5.0) ? 7.0 : 4.0))); Value t_69889 = ({ const Value t160923[] = {K_69876, kind3_69877, Value(px3_69888)}; call(G.tex_2704, undefined, t160923, uint32_t(3)); });
if (!truthy(t_69889)) {
return undefined;
}
double sx_69890 = (num(cw_69882) / px3_69888); double sy_69891 = (num(ch2_69883) / px3_69888); double ox_69892 = (num(({ const Value t160924[] = {Value((num(seed2_69885) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160924, uint32_t(2)); })) * px3_69888); double oy_69893 = (num(({ const Value t160925[] = {Value((num(seed2_69885) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160925, uint32_t(2)); })) * px3_69888);
(void)({ const Value t160926 = c2_69886; invoke(t160926, NM(54), SITE(105897), nullptr, uint32_t(0)); });
(void)({ const Value t160927 = c2_69886; const Value t160929 = get(t160927, NM(151), SITE(105898)); const double t160930 = (num(t160929) * num(al_69884)); set(t160927, NM(151), Value(t160930), SITE(105899)); t160930; });
(void)({ const Value t160931 = c2_69886; ({ const Value t160932[] = {x_69878, y_69879}; invoke(t160931, NM(153), SITE(105900), t160932, uint32_t(2)); }); });
(void)({ const Value t160933 = c2_69886; ({ const Value t160934[] = {Value(sx_69890), Value(sy_69891)}; invoke(t160933, NM(128), SITE(105901), t160934, uint32_t(2)); }); });
(void)({ const Value t160935 = c2_69886; ({ const Value t160936[] = {Value((-ox_69892)), Value((-oy_69893))}; invoke(t160935, NM(153), SITE(105902), t160936, uint32_t(2)); }); });
(void)({ const Value t160937 = t_69889; set(c2_69886, NM(49), t160937, SITE(105903)); t160937; });
(void)({ const Value t160938 = c2_69886; ({ const Value t160939[] = {Value(ox_69892), Value(oy_69893), Value((num(w_69880) / sx_69890)), Value((num(h4_69881) / sy_69891))}; invoke(t160938, NM(235), SITE(105904), t160939, uint32_t(4)); }); });
(void)({ const Value t160940 = c2_69886; invoke(t160940, NM(61), SITE(105905), nullptr, uint32_t(0)); });
return undefined;
}
// posts 92371
Value w11643(const Call& c) { (void)c;     Value K_70919 = c[0]; Value a2_70920 = c[1]; Value b_70921 = c[2]; Value z_70922 = c[3]; Value S37_70923 = c[4]; Value h0_70924 = c[5]; Value h1_70925 = c[6]; Value col_70926 = c[7]; Value w_70927 = c[8]; 
const Value t163546 = K_70919; needObject(t163546); Value c2_70928 = get(t163546, NM(99), SITE(107216)); Value PX_70929 = get(t163546, NM(260), SITE(107217)); Value PY_70930 = get(t163546, NM(261), SITE(107218)); Value world_70931 = get(t163546, NM(90), SITE(107219));
(void)({ const Value t163547 = c2_70928; invoke(t163547, NM(132), SITE(107220), nullptr, uint32_t(0)); });
{ Value X_70932 = Value((std::ceil((num(a2_70920) / num(S37_70923))) * num(S37_70923)));
for (; less(X_70932, b_70921, 2); (void)(X_70932 = add(X_70932, S37_70923))) {
{
Value x_70933 = ({ const Value t163549[] = {X_70932, z_70922}; call(PX_70929, undefined, t163549, uint32_t(2)); });
(void)({ const Value t163550 = c2_70928; ({ const Value t163551[] = {x_70933, ({ const Value t163552[] = {add(({ const Value t163553 = world_70931; ({ const Value t163554[] = {X_70932}; invoke(t163553, NM(338), SITE(107221), t163554, uint32_t(1)); }); }), h0_70924), z_70922}; call(PY_70930, undefined, t163552, uint32_t(2)); })}; invoke(t163550, NM(139), SITE(107222), t163551, uint32_t(2)); }); });
(void)({ const Value t163555 = c2_70928; ({ const Value t163556[] = {x_70933, ({ const Value t163557[] = {add(({ const Value t163558 = world_70931; ({ const Value t163559[] = {X_70932}; invoke(t163558, NM(338), SITE(107223), t163559, uint32_t(1)); }); }), h1_70925), z_70922}; call(PY_70930, undefined, t163557, uint32_t(2)); })}; invoke(t163555, NM(138), SITE(107224), t163556, uint32_t(2)); }); });
}
} }
(void)({ const Value t163560 = col_70926; set(c2_70928, NM(131), t163560, SITE(107225)); t163560; });
(void)({ const Value t163561 = w_70927; set(c2_70928, NM(135), t163561, SITE(107226)); t163561; });
(void)({ const Value t163562 = c2_70928; invoke(t163562, NM(136), SITE(107227), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 93406
Value w11753(const Call& c) { (void)c;     Value K_71609 = c[0]; Value q2_71610 = c[1]; Value T4_71611 = c[2]; 
double n3_71612 = (3.0 + double(i32((num(({ const Value t165567 = T4_71611; ({ const Value t165568[] = {Value(1.0)}; invoke(t165567, NM(97), SITE(108379), t165568, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71613 = 0.0;
for (; (j_71613 < n3_71612); (j_71613 = (j_71613 + 1.0))) {
{
bool go4_71614 = less(({ const Value t165570 = T4_71611; ({ const Value t165571[] = {Value((3.0 + j_71613))}; invoke(t165570, NM(97), SITE(108380), t165571, uint32_t(1)); }); }), Value(0.3), 0); double u_71615 = ({ double t165572 = (num(get(K_71609, NM(94), SITE(108381))) * 0.27); (t165572 + (j_71613 * 2.0)); });
(void)({ const Value t165573 = K_71609; ({ const Value t165574[] = {(go4_71614 ? TX(7936) : TX(563)), add(({ Value t165575 = get(q2_71610, NM(81), SITE(108382)); add(t165575, Value(((j_71613 - (n3_71612 / 2.0)) * 1.3))); }), Value((go4_71614 ? (std::sin(u_71615) * 2.4) : 0.0))), get(q2_71610, NM(74), SITE(108383)), made(SHAPE(1778), {Value((go4_71614 ? ((std::cos(u_71615) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t165576 = T4_71611; ({ const Value t165577[] = {Value((9.0 + j_71613))}; invoke(t165576, NM(97), SITE(108384), t165577, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_71614 ? Value(((((std::sin(u_71615) * 2.4) * ((std::cos(u_71615) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t165579 = (num(({ const Value t165578 = get(q2_71610, NM(78), SITE(108385)); truthy(t165578) ? t165578 : Value(1.0); })) * 7.0); (t165579 + j_71613); })), Value((go4_71614 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t165580 = (num(get(K_71609, NM(94), SITE(108386))) * 0.17); (t165580 + (j_71613 * 2.0)); })) * 5.0) - 2.0))))), TX(7853), TX(7854), Value(((j_71613 == 2.0) ? 0.6 : 1.0))})}; invoke(t165573, NM(914), SITE(108387), t165574, uint32_t(4)); }); });
}
} }
return undefined;
}
// true 94734
Value w11850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71998 = c[0]; 
if (({ Value t166314 = get(get(self, NM(32), SITE(108745)), NM(410), SITE(108746)); !equal(t166314, ({ 0.0; undefined; })); })) {
return get(get(self, NM(32), SITE(108747)), NM(410), SITE(108748));
}
Value c2_71999 = ({ const Value t166315 = get(self, NM(32), SITE(108749)); ({ const Value t166316[] = {s2_71998}; invoke(t166315, NM(64), SITE(108750), t166316, uint32_t(1)); }); });
return element(({ const Value t166317 = c2_71999; ({ const Value t166318[] = {Value((num(s2_71998) - num(get(c2_71999, NM(324), SITE(108751)))))}; invoke(t166317, NM(411), SITE(108752), t166318, uint32_t(1)); }); }), 1.0);
}
// put5 95107
Value f11880(Value n3_72134, Box* text2_72094, Value left_72132, Value own8_72131, Value out7_72091) { 
return Value(function(w11881, "", 3, {Value(reinterpret_cast<uint64_t>(text2_72094), 0), left_72132, own8_72131, n3_72134, out7_72091}, 2));
}
// pick 95153
Value w11883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out7_72091 = c.fn->held_()[0]; const double TW_72086 = num(c.fn->held_()[1]); const double TH2_72087 = num(c.fn->held_()[2]); const double X02_72101 = num(c.fn->held_()[3]); const double sx_72103 = num(c.fn->held_()[4]); const double Y12_72102 = num(c.fn->held_()[5]); const double sy_72104 = num(c.fn->held_()[6]); Box* tone3_72076 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_72145 = c[0]; Value y_72146 = c[1]; 
Value d_72147 = get(({ const Value t166623 = self; Value t166622 = get(t166623, NM(791), SITE(109015)); if (!truthy(t166622)) { t166622 = ({ const Value t166624 = out7_72091; ({ const Value t166625[] = {Value(0.0), Value(0.0), Value(TW_72086), Value(TH2_72087)}; invoke(t166624, NM(1009), SITE(109017), t166625, uint32_t(4)); }); }); set(t166623, NM(791), t166622, SITE(109016)); } t166622; }), NM(594), SITE(109018)); Value x02_72148 = ({ const Value t166626[] = {Value((Jround(((num(x_72145) - X02_72101) * sx_72103)) - 1.0)), Value(0.0), Value((TW_72086 - 3.0))}; call(G.clamp_25, undefined, t166626, uint32_t(3)); }); Value y02_72149 = ({ const Value t166627[] = {Value((Jround(((Y12_72102 - num(y_72146)) * sy_72104)) - 1.0)), Value(0.0), Value((TH2_72087 - 3.0))}; call(G.clamp_25, undefined, t166627, uint32_t(3)); });
Value a2_72150 = Value(0.0); double r_72151 = 0.0; double g_72152 = 0.0; double b_72153 = 0.0;
{ double e_72154 = 0.0;
for (; (e_72154 < 9.0); (e_72154 = (e_72154 + 1.0))) {
{
double i_72155 = (num(({ Value t166629 = add(Value((num(add(y02_72149, Value(double(i32((e_72154 / 3.0)) | i32(0.0))))) * TW_72086)), x02_72148); add(t166629, Value(Jmod(e_72154, 3.0))); })) * 4.0); Value k2_72156 = element(d_72147, (i_72155 + 3.0));
(void)(a2_72150 = add(a2_72150, k2_72156));
(void)(r_72151 = ({ double t166630 = r_72151; (t166630 + (num(element(d_72147, i_72155)) * num(k2_72156))); }));
(void)(g_72152 = ({ double t166631 = g_72152; (t166631 + (num(element(d_72147, (i_72155 + 1.0))) * num(k2_72156))); }));
(void)(b_72153 = ({ double t166632 = b_72153; (t166632 + (num(element(d_72147, (i_72155 + 2.0))) * num(k2_72156))); }));
}
} }
return (truthy(a2_72150) ? listed({Value(({ double t166633 = r_72151; (t166633 / num(a2_72150)); })), Value(({ double t166634 = g_72152; (t166634 / num(a2_72150)); })), Value(({ double t166635 = b_72153; (t166635 / num(a2_72150)); }))}) : get(tone3_72076->v, NM(858), SITE(109019)));
}
// tree 95200
Value w11890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72170 = c[0]; Value pick7_72171 = c[1]; Value j_72172 = c[2]; Value dress7_72173 = c[3]; 
Value T4_72174 = get(self, NM(859), SITE(109050)); Value key7_72175 = add(add(add(name_72170, pick7_72171), j_72172), dress7_72173);
Value q2_72176 = ({ const Value t166674 = get(T4_72174, NM(41), SITE(109051)); ({ const Value t166675[] = {key7_72175}; invoke(t166674, NM(147), SITE(109052), t166675, uint32_t(1)); }); });
if (truthy(q2_72176)) {
{
(void)({ Value t166677 = q2_72176; ({ const Value t166676 = get(self, NM(2147), SITE(109053)); set(t166677, NM(2677), t166676, SITE(109054)); t166676; }); });
return q2_72176;
}
}
Value n3_72177 = undefined;
if (less(get(get(T4_72174, NM(41), SITE(109055)), NM(148), SITE(109056)), Value(64.0), 0)) {
(void)(n3_72177 = get(get(T4_72174, NM(41), SITE(109057)), NM(148), SITE(109058)));
} else {
{
Value old2_72178 = null;
for (Walk t166678(get(T4_72174, NM(41), SITE(109059))); t166678.next();) { const Value t166679 = listOf(t166678.now()); Value k_72179 = element(t166679, 0.0); Value e_72180 = element(t166679, 1.0);
if ((!truthy(old2_72178) || ({ Value t166680 = get(e_72180, NM(2677), SITE(109060)); less(t166680, get(element(old2_72178, 1.0), NM(2677), SITE(109061)), 0); }))) {
(void)(old2_72178 = listed({k_72179, e_72180}));
}
}
(void)(n3_72177 = get(element(old2_72178, 1.0), NM(86), SITE(109062)));
(void)({ const Value t166681 = get(T4_72174, NM(41), SITE(109063)); ({ const Value t166682[] = {element(old2_72178, 0.0)}; invoke(t166681, NM(471), SITE(109064), t166682, uint32_t(1)); }); });
(void)({ const bool t166683 = true; set(self, NM(1010), Value(t166683), SITE(109065)); t166683; });
}
}
(void)(q2_72176 = made(SHAPE(1788), {n3_72177, Value((Jmod(num(n3_72177), 8.0) / 8.0)), Value((double(i32(num(n3_72177)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t166684 = G.SMALL4_2874; ({ const Value t166685[] = {name_72170}; invoke(t166684, NM(10), SITE(109066), t166685, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2147), SITE(109067)), name_72170, pick7_72171, j_72172}));
(void)({ const Value t166686 = get(T4_72174, NM(41), SITE(109068)); ({ const Value t166687[] = {key7_72175, q2_72176}; invoke(t166686, NM(150), SITE(109069), t166687, uint32_t(2)); }); });
(void)({ const Value t166688 = get(self, NM(2874), SITE(109070)); ({ const Value t166689[] = {q2_72176}; invoke(t166688, NM(5), SITE(109071), t166689, uint32_t(1)); }); });
return q2_72176;
}
// four 95892
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72543 = c[0]; Value b_72544 = c[1]; Value c2_72545 = c[2]; Value d_72546 = c[3]; 
(void)({ const Value t167185 = G.dv_2914; ({ const Value t167186[] = {Value(0.0), ({ const Value t167187[] = {a2_72543}; call(G.B7_2913, undefined, t167187, uint32_t(1)); })}; invoke(t167185, NM(2888), SITE(109422), t167186, uint32_t(2)); }); });
(void)({ const Value t167188 = G.dv_2914; ({ const Value t167189[] = {Value(1.0), ({ const Value t167190[] = {b_72544}; call(G.B7_2913, undefined, t167190, uint32_t(1)); })}; invoke(t167188, NM(2888), SITE(109423), t167189, uint32_t(2)); }); });
(void)({ const Value t167191 = G.dv_2914; ({ const Value t167192[] = {Value(2.0), ({ const Value t167193[] = {c2_72545}; call(G.B7_2913, undefined, t167193, uint32_t(1)); })}; invoke(t167191, NM(2888), SITE(109424), t167192, uint32_t(2)); }); });
(void)({ const Value t167194 = G.dv_2914; ({ const Value t167195[] = {Value(3.0), Value(({ const double t167197 = double(i32(num(({ const Value t167196[] = {d_72546}; call(G.B7_2913, undefined, t167196, uint32_t(1)); }))) & i32(254.0)); truthy(t167197) ? t167197 : 1.0; }))}; invoke(t167194, NM(2888), SITE(109425), t167195, uint32_t(2)); }); });
return ({ const Value t167198 = G.dv_2914; ({ const Value t167199[] = {Value(0.0), Value(true)}; invoke(t167198, NM(2889), SITE(109426), t167199, uint32_t(2)); }); });
}
// function 96763
Value w12076(const Call& c) { (void)c;   const Value fine_73029 = c.fn->held_()[0];  Value f3_73059 = c[0]; 
return f12056(f3_73059, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_73029);
}
// street 97088
Value w12151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73512 = c[0]; Value q2_73513 = c[1]; Value a2_73514 = c[2]; Value b_73515 = c[3]; Value U2_73516 = c[4]; Value stopNear_73517 = c[5]; 
const Value t168683 = k_73512; needObject(t168683); Value sc_73518 = get(t168683, NM(1153), SITE(110357)); Value L2_73519 = get(t168683, NM(190), SITE(110358)); Value F6_73520 = get(t168683, NM(247), SITE(110359)); Value pt_73521 = get(t168683, NM(2905), SITE(110360)); Value out7_73522 = get(t168683, NM(892), SITE(110361)); Value fine_73523 = get(t168683, NM(801), SITE(110362));
if (!truthy(fine_73523)) {
return undefined;
}
bool hall2_73524 = ({ Value t168684 = get(q2_73513, NM(100), SITE(110363)); !equal(t168684, ({ 0.0; undefined; })); }); Value kind3_73525 = (hall2_73524 ? get(q2_73513, NM(9), SITE(110364)) : TX(1394)); Value col_73526 = ({ const Value t168685 = element(made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_73525); truthy(t168685) ? t168685 : G.WARM17_2357; }); Value steel_73527 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at11_73528 = Value(function(w12152, "at11", 3, {pt_73521}, 2)); Value w_73529 = get(self, NM(32), SITE(110365)); Value st4_73530 = ({ const Value t168686[] = {made(SHAPE(1485), {w_73529}), ({ const Value t168687[] = {w_73529, q2_73513, Value((-1.0))}; call(G.place32_2456, undefined, t168687, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168686, uint32_t(2)); });
{ Box* s2_73536 = box(Value((std::ceil((num(a2_73514) / 32.0)) * 32.0)));
for (bool t168688 = false;; t168688 = true) { if (t168688) { s2_73536 = box(s2_73536->v); (void)(s2_73536->v = add(s2_73536->v, Value(32.0)));
 } if (!less(s2_73536->v, b_73515, 0)) break;
{
if (truthy(({ const bool t168696 = (({ Value t168690 = s2_73536->v; less(t168690, add(({ const Value t168689 = get(q2_73513, NM(100), SITE(110366)); !t168689.none() ? t168689 : get(q2_73513, NM(81), SITE(110367)); }), Value(14.0)), 0); }) || ({ Value t168692 = s2_73536->v; less(t168692, Value((num(({ const Value t168691 = get(q2_73513, NM(169), SITE(110368)); !t168691.none() ? t168691 : get(q2_73513, NM(82), SITE(110369)); })) - 14.0)), 1); })); t168696 ? Value(t168696) : ({ const Value t168694 = ({ const Value t168693[] = {w_73529, Value((num(s2_73536->v) - 4.0)), add(s2_73536->v, Value(4.0))}; call(G.locksNear_2323, undefined, t168693, uint32_t(3)); }); ({ const Value t168695[] = {Value(function(w12153, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73536), 0)}, 2))}; invoke(t168694, NM(8), SITE(110370), t168695, uint32_t(1)); }); }); }))) {
continue;
}
Value p_73537 = ({ const Value t168697[] = {s2_73536->v}; call(F6_73520, undefined, t168697, uint32_t(1)); });
for (Walk t168698(listed({Value((-1.0)), Value(1.0)})); t168698.next();) { Value side7_73539 = t168698.now();
{
if (truthy(({ const bool t168700 = less(side7_73539, Value(0.0), 1); !t168700 ? Value(t168700) : ({ const Value t168699[] = {s2_73536->v}; call(stopNear_73517, undefined, t168699, uint32_t(1)); }); }))) {
continue;
}
Value o_73540 = ({ const Value t168701 = self; ({ const Value t168702[] = {side7_73539, p_73537, Value(37.3)}; invoke(t168701, NM(367), SITE(110371), t168702, uint32_t(3)); }); }); double e_73541 = (-num(side7_73539));
(void)({ const Value t168703 = sc_73518; ({ const Value t168704[] = {L2_73519, p_73537, at11_73528, o_73540, Value(0.15), Value(6.4), Value(0.15), steel_73527, Value(0.0), add(U2_73516, Value(3.0))}; invoke(t168703, NM(849), SITE(110372), t168704, uint32_t(10)); }); });
(void)({ const Value t168705 = sc_73518; ({ const Value t168706[] = {L2_73519, p_73537, at11_73528, add(o_73540, Value((e_73541 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_73527, Value(6.4), add(U2_73516, Value(3.0))}; invoke(t168705, NM(849), SITE(110373), t168706, uint32_t(10)); }); });
(void)({ const Value t168707 = sc_73518; ({ const Value t168708[] = {L2_73519, p_73537, at11_73528, add(o_73540, Value((e_73541 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_73516, Value(3.0))}; invoke(t168707, NM(849), SITE(110374), t168708, uint32_t(10)); }); });
(void)({ const Value t168709 = L2_73519; ({ const Value t168710[] = {({ const Value t168711[] = {p_73537, add(o_73540, Value((e_73541 * 0.9))), Value(6.29)}; call(pt_73521, undefined, t168711, uint32_t(3)); }), ({ const Value t168712[] = {p_73537, add(o_73540, Value((e_73541 * 2.2))), Value(6.29)}; call(pt_73521, undefined, t168712, uint32_t(3)); }), ({ const Value t168713[] = {({ const Value t168714[] = {add(s2_73536->v, Value(0.34))}; call(F6_73520, undefined, t168714, uint32_t(1)); }), add(o_73540, Value((e_73541 * 2.2))), Value(6.29)}; call(pt_73521, undefined, t168713, uint32_t(3)); }), ({ const Value t168715[] = {({ const Value t168716[] = {add(s2_73536->v, Value(0.34))}; call(F6_73520, undefined, t168716, uint32_t(1)); }), add(o_73540, Value((e_73541 * 0.9))), Value(6.29)}; call(pt_73521, undefined, t168715, uint32_t(3)); }), col_73526, Value(17.0)}; invoke(t168709, NM(1588), SITE(110375), t168710, uint32_t(6)); }); });
(void)({ const Value t168717 = get(out7_73522, NM(218), SITE(110376)); ({ const Value t168718[] = {made(SHAPE(552), {({ const Value t168719[] = {p_73537, add(o_73540, Value((e_73541 * 1.5))), Value(6.2)}; call(pt_73521, undefined, t168719, uint32_t(3)); }), Value(3.2), ({ const Value t168720 = col_73526; ({ const Value t168721[] = {Value(function(w12154, "", 1, {}, 2))}; invoke(t168720, NM(41), SITE(110377), t168721, uint32_t(1)); }); }), Value(0.75), Value(({ double t168722 = (Jround((num(s2_73536->v) / 32.0)) * 2.0); (t168722 + (less(side7_73539, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t168723[] = {p_73537, add(o_73540, Value((e_73541 * 1.5))), Value(0.12)}; call(pt_73521, undefined, t168723, uint32_t(3)); })})}; invoke(t168717, NM(5), SITE(110378), t168718, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_73530, NM(1332), SITE(110379)))) {
return undefined;
}
Value A3_73531 = ({ const Value t168724 = get(q2_73513, NM(100), SITE(110380)); !t168724.none() ? t168724 : get(q2_73513, NM(81), SITE(110381)); }); Value B8_73532 = ({ const Value t168725 = get(q2_73513, NM(169), SITE(110382)); !t168725.none() ? t168725 : get(q2_73513, NM(82), SITE(110383)); });
{ double s2_73543 = (std::ceil((num(get(out7_73522, NM(81), SITE(110384))) / 50.0)) * 50.0);
for (; ({ double t168728 = s2_73543; less(Value(t168728), ({ Value t168727 = get(out7_73522, NM(81), SITE(110385)); add(t168727, get(out7_73522, NM(11), SITE(110386))); }), 0); }); (void)(s2_73543 = (s2_73543 + 50.0))) {
{
if ((({ double t168729 = (s2_73543 + 50.0); less(Value(t168729), add(A3_73531, Value(4.0)), 0); }) || ({ double t168730 = s2_73543; (t168730 > (num(B8_73532) - 4.0)); }))) {
continue;
}
for (Walk t168731(listed({Value((-1.0)), Value(1.0)})); t168731.next();) { Value side7_73544 = t168731.now();
if ((less(side7_73544, Value(0.0), 0) || !truthy(({ const Value t168732[] = {Value((s2_73543 + 25.0))}; call(stopNear_73517, undefined, t168732, uint32_t(1)); })))) {
(void)({ const Value t168733 = get(out7_73522, NM(413), SITE(110387)); ({ const Value t168734[] = {made(SHAPE(1808), {TX(645), q2_73513, Value(s2_73543), side7_73544, Value(1.0), Value(24.4), Value((hall2_73524 ? 11.0 : 3.0))})}; invoke(t168733, NM(5), SITE(110388), t168734, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 97173
Value w12190(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0];  Value f3_73674 = c[0]; 
return add(({ const Value t168916[] = {f3_73674}; call(o_73669, undefined, t168916, uint32_t(1)); }), Value(3.0));
}
// measure 97462
Value w12250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73945 = c[0]; 
Value W6_73946 = get(d_73945, NM(32), SITE(110913)); double H5_73947 = ({ Value t169303 = get(d_73945, NM(587), SITE(110914)); (num(t169303) - num(get(d_73945, NM(1023), SITE(110915)))); }); double q2_73948 = Jmin(4.0, (110.0 / Jmax(num(W6_73946), H5_73947))); Value c2_73949 = get(get(self, NM(1122), SITE(110916)), NM(99), SITE(110917)); double w_73950 = Jmax(2.0, std::ceil((num(W6_73946) * q2_73948))); double h4_73951 = Jmax(2.0, std::ceil((H5_73947 * q2_73948)));
(void)({ const double t169304 = w_73950; set(get(c2_73949, NM(1461), SITE(110918)), NM(51), Value(t169304), SITE(110919)); t169304; });
(void)({ const double t169305 = h4_73951; set(get(c2_73949, NM(1461), SITE(110920)), NM(338), Value(t169305), SITE(110921)); t169305; });
(void)({ const Value t169306 = c2_73949; ({ const Value t169307[] = {Value(q2_73948), Value(0.0), Value(0.0), Value((-q2_73948)), Value((w_73950 / 2.0)), Value((h4_73951 + (num(get(d_73945, NM(1023), SITE(110922))) * q2_73948)))}; invoke(t169306, NM(1008), SITE(110923), t169307, uint32_t(6)); }); });
{ try {
(void)({ const Value t169309 = d_73945; ({ const Value t169310[] = {({ const Value t169311[] = {c2_73949, Value(0.0), Value((1.0 / q2_73948))}; construct(G.Brush_2367, t169311, uint32_t(3)); })}; invoke(t169309, NM(229), SITE(110924), t169310, uint32_t(1)); }); });
}
 catch (Thrown& t169308) { (void)t169308; Value e_73962 = t169308.v;
(void)({ const Value t169312 = global(NM(2151), SITE(110925)); ({ const Value t169313[] = {TX(7979), get(d_73945, NM(167), SITE(110926)), get(e_73962, NM(2314), SITE(110927))}; invoke(t169312, NM(58), SITE(110928), t169313, uint32_t(3)); }); });
return undefined;
} }
Value p_73952 = ({ const Value t169314[] = {get(get(({ const Value t169315 = c2_73949; ({ const Value t169316[] = {Value(0.0), Value(0.0), Value(w_73950), Value(h4_73951)}; invoke(t169315, NM(1009), SITE(110929), t169316, uint32_t(4)); }); }), NM(594), SITE(110930)), NM(1626), SITE(110931))}; construct(global(NM(1627), SITE(110932)), t169314, uint32_t(1)); });
double x02_73953 = w_73950; double x12_73954 = (-1.0); double y02_73955 = h4_73951; double y12_73956 = (-1.0);
Value rows2_73957 = Value(array());
{ double y_73963 = 0.0;
for (; (y_73963 < h4_73951); (y_73963 = (y_73963 + 1.0))) {
{
double a2_73964 = w_73950; double b_73965 = (-1.0); double n3_73966 = 0.0;
{ double x_73967 = 0.0; double i_73968 = (y_73963 * w_73950);
for (; (x_73967 < w_73950); (x_73967 = (x_73967 + 1.0)), (i_73968 = (i_73968 + 1.0))) {
{
double v_73969 = double(u32(num(element(p_73952, i_73968))) >> (u32(24.0) & 31));
if ((v_73969 > 20.0)) {
{
if (({ double t169319 = x_73967; (t169319 < x02_73953); })) {
(void)(x02_73953 = x_73967);
}
if (({ double t169320 = x_73967; (t169320 > x12_73954); })) {
(void)(x12_73954 = x_73967);
}
if (({ double t169321 = y_73963; (t169321 < y02_73955); })) {
(void)(y02_73955 = y_73963);
}
if (({ double t169322 = y_73963; (t169322 > y12_73956); })) {
(void)(y12_73956 = y_73963);
}
}
}
if ((v_73969 > 150.0)) {
{
if (({ double t169323 = x_73967; (t169323 < a2_73964); })) {
(void)(a2_73964 = x_73967);
}
if (({ double t169324 = x_73967; (t169324 > b_73965); })) {
(void)(b_73965 = x_73967);
}
(n3_73966 = (n3_73966 + 1.0));
}
}
}
} }
(void)({ const Value t169325 = rows2_73957; ({ const Value t169326[] = {listed({Value(a2_73964), Value(b_73965), Value(n3_73966)})}; invoke(t169325, NM(5), SITE(110933), t169326, uint32_t(1)); }); });
}
} }
if ((x12_73954 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t169327 = G.GLOWS_2970; ({ const Value t169328[] = {get(d_73945, NM(167), SITE(110934))}; invoke(t169327, NM(186), SITE(110935), t169328, uint32_t(1)); }); }))) {
{
double m3_73972 = (5.0 * q2_73948);
(void)(x02_73953 = Jmax(1.0, (x02_73953 - m3_73972)));
(void)(x12_73954 = Jmin((w_73950 - 2.0), (x12_73954 + m3_73972)));
(void)(y02_73955 = Jmax(1.0, (y02_73955 - m3_73972)));
}
}
(void)({ const Value t169333 = listed({Value(({ double t169329 = ((-num(W6_73946)) / 2.0); Jmax(t169329, f12251(Value((x02_73953 - 1.0)), w_73950, q2_73948)); })), Value(({ Value t169330 = get(d_73945, NM(1023), SITE(110936)); Jmax(num(t169330), num(f12252((y12_73956 + 2.0), h4_73951, q2_73948, d_73945))); })), Value(({ double t169331 = (num(W6_73946) / 2.0); Jmin(t169331, f12251(Value((x12_73954 + 2.0)), w_73950, q2_73948)); })), Value(({ Value t169332 = get(d_73945, NM(587), SITE(110937)); Jmin(num(t169332), num(f12252((y02_73955 - 1.0), h4_73951, q2_73948, d_73945))); }))}); set(d_73945, NM(204), t169333, SITE(110938)); t169333; });
if (!truthy(({ const Value t169334 = G.BOX4_2969; ({ const Value t169335[] = {get(d_73945, NM(9), SITE(110939))}; invoke(t169334, NM(10), SITE(110940), t169335, uint32_t(1)); }); }))) {
return undefined;
}
Value l_73960 = Value(array());
Value cur_73961 = null;
{ double y_73973 = (h4_73951 - 1.0);
for (; (y_73973 >= 0.0); (y_73973 = (y_73973 - 1.0))) {
{
const Value t169337 = listOf(element(rows2_73957, y_73973)); Value a2_73974 = element(t169337, 0.0); Value b_73975 = element(t169337, 1.0); Value n3_73976 = element(t169337, 2.0);
if ((((((num(b_73975) - num(a2_73974)) < ((2.0 / q2_73948) * q2_73948)) && less(b_73975, a2_73974, 0)) || ((((num(b_73975) - num(a2_73974)) + 1.0) / q2_73948) < 3.0)) || less(n3_73976, Value(((num(b_73975) - num(a2_73974)) * 0.55)), 0))) {
{
(void)(cur_73961 = null);
continue;
}
}
double L2_73977 = f12251(a2_73974, w_73950, q2_73948); double R3_73978 = f12251(add(b_73975, Value(1.0)), w_73950, q2_73948);
if (truthy(({ const Value t169339 = ({ const Value t169338 = cur_73961; !truthy(t169338) ? t169338 : Value((std::fabs((L2_73977 - num(element(cur_73961, 2.0)))) < (1.1 + (1.0 / q2_73948)))); }); !truthy(t169339) ? t169339 : Value((std::fabs((R3_73978 - num(element(cur_73961, 3.0)))) < (1.1 + (1.0 / q2_73948)))); }))) {
(void)({ Value t169341 = cur_73961; ({ const Value t169340 = f12252(y_73973, h4_73951, q2_73948, d_73945); put(t169341, Value(1.0), t169340); t169340; }); });
} else {
(void)({ const Value t169342 = l_73960; ({ const Value t169343[] = {(cur_73961 = listed({f12252((y_73973 + 1.0), h4_73951, q2_73948, d_73945), f12252(y_73973, h4_73951, q2_73948, d_73945), Value(L2_73977), Value(R3_73978)}))}; invoke(t169342, NM(5), SITE(110941), t169343, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t169348 = ({ const Value t169346 = ({ const Value t169344 = l_73960; ({ const Value t169345[] = {Value(function(w12253, "", 1, {}, 2))}; invoke(t169344, NM(4), SITE(110942), t169345, uint32_t(1)); }); }); ({ const Value t169347[] = {Value(0.0), Value(14.0)}; invoke(t169346, NM(187), SITE(110943), t169347, uint32_t(2)); }); }); set(d_73945, NM(2922), t169348, SITE(110944)); t169348; });
return undefined;
}
// curled 97881
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value r_74203 = c[0]; 
if ((((less(lengthOf(get(r_74203, NM(571), SITE(111191)), SITE(111192)), Value(8.0), 0) || ({ Value t169638 = get(r_74203, NM(155), SITE(111193)); less(t169638, Value((0.95 * num(get(r_74203, NM(32), SITE(111194))))), 1); })) || ({ Value t169639 = get(r_74203, NM(155), SITE(111195)); less(t169639, Value((0.22 * num(get(r_74203, NM(32), SITE(111196))))), 0); })) || ({ Value t169640 = get(r_74203, NM(38), SITE(111197)); less(t169640, Value((0.5 * num(get(r_74203, NM(423), SITE(111198))))), 1); }))) {
return Value(false);
}
Value p_74204 = ({ const Value t169641[] = {get(r_74203, NM(571), SITE(111199))}; call(G.ccw_2993, undefined, t169641, uint32_t(1)); }); Value b_74205 = ({ const Value t169642[] = {p_74204, ({ Value t169643 = get(r_74203, NM(598), SITE(111200)); add(t169643, Value((0.03 * num(get(r_74203, NM(155), SITE(111201)))))); })}; call(G.span5_2980, undefined, t169642, uint32_t(2)); });
if ((!truthy(b_74205) || ({ double t169645 = ({ Value t169644 = element(b_74205, 1.0); (num(t169644) - num(element(b_74205, 0.0))); }); (t169645 < (0.93 * num(get(r_74203, NM(32), SITE(111202))))); }))) {
return Value(false);
}
double n3_74206 = 0.0;
{ double i_74207 = 0.0;
for (; ({ double t169647 = i_74207; less(Value(t169647), lengthOf(p_74204, SITE(111203)), 0); }); (i_74207 = (i_74207 + 1.0))) {
{
Value a2_74208 = element(p_74204, i_74207); Value c2_74209 = element(p_74204, ({ double t169648 = (i_74207 + 1.0); Jmod(t169648, num(lengthOf(p_74204, SITE(111204)))); })); Value e_74210 = element(p_74204, ({ double t169649 = (i_74207 + 2.0); Jmod(t169649, num(lengthOf(p_74204, SITE(111205)))); })); Value u_74211 = listed({Value(({ Value t169650 = element(c2_74209, 0.0); (num(t169650) - num(element(a2_74208, 0.0))); })), Value(({ Value t169651 = element(c2_74209, 1.0); (num(t169651) - num(element(a2_74208, 1.0))); }))}); Value v_74212 = listed({Value(({ Value t169652 = element(e_74210, 0.0); (num(t169652) - num(element(c2_74209, 0.0))); })), Value(({ Value t169653 = element(e_74210, 1.0); (num(t169653) - num(element(c2_74209, 1.0))); }))});
if ((({ double t169663 = ({ double t169656 = ({ Value t169654 = element(u_74211, 0.0); (num(t169654) * num(element(v_74212, 1.0))); }); (t169656 - ({ Value t169655 = element(u_74211, 1.0); (num(t169655) * num(element(v_74212, 0.0))); })); }); (t169663 / ({ const double t169662 = ({ Value t169661 = ({ const Value t169657 = global(NM(39), SITE(111206)); ({ Arr* t169658 = array(1); spread(t169658, u_74211); const Value t169658r = invoke(t169657, NM(1650), SITE(111207), t169658->a, uint32_t(t169658->n)); keep(t169658); t169658r; }); }); (num(t169661) * num(({ const Value t169659 = global(NM(39), SITE(111208)); ({ Arr* t169660 = array(1); spread(t169660, v_74212); const Value t169660r = invoke(t169659, NM(1650), SITE(111209), t169660->a, uint32_t(t169660->n)); keep(t169660); t169660r; }); }))); }); truthy(t169662) ? t169662 : 1.0; })); }) < (-0.08))) {
(n3_74206 = (n3_74206 + 1.0));
}
}
} }
return Value((n3_74206 > 1.0));
}
// recolour 98649
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74304 = c[0]; Value c2_74305 = c[1]; 
if (!truthy(get(c2_74305, NM(1948), SITE(111345)))) {
return undefined;
}
Value m3_74306 = construct(global(NM(369), SITE(111346)), nullptr, uint32_t(0));
for (Walk t169845(get(c2_74305, NM(1948), SITE(111347))); t169845.next();) { Value q2_74307 = t169845.now();
if (truthy(get(q2_74307, NM(99), SITE(111348)))) {
(void)({ const Value t169846 = m3_74306; ({ const Value t169847[] = {({ const Value t169848[] = {q2_74307}; call(G.key2_3012, undefined, t169848, uint32_t(1)); }), get(q2_74307, NM(99), SITE(111349))}; invoke(t169846, NM(150), SITE(111350), t169847, uint32_t(2)); }); });
}
}
for (Walk t169849(get(f3_74304, NM(156), SITE(111351))); t169849.next();) { Value s2_74308 = t169849.now();
for (Walk t169850(listed({s2_74308, get(s2_74308, NM(209), SITE(111352)), get(s2_74308, NM(1175), SITE(111353))})); t169850.next();) { Value q2_74309 = t169850.now();
if (truthy(q2_74309)) {
(void)({ const Value t169858 = ({ const Value t169857 = ({ const Value t169851 = m3_74306; ({ const Value t169852[] = {({ const Value t169853[] = {q2_74309}; call(G.key2_3012, undefined, t169853, uint32_t(1)); })}; invoke(t169851, NM(147), SITE(111354), t169852, uint32_t(1)); }); }); truthy(t169857) ? t169857 : (truthy(({ const Value t169856 = get(q2_74309, NM(2881), SITE(111358)); !truthy(t169856) ? t169856 : get(c2_74305, NM(958), SITE(111359)); })) ? ({ const Value t169854 = c2_74305; ({ const Value t169855[] = {get(q2_74309, NM(2881), SITE(111355))}; invoke(t169854, NM(958), SITE(111356), t169855, uint32_t(1)); }); }) : get(q2_74309, NM(99), SITE(111357))); }); set(q2_74309, NM(99), t169858, SITE(111360)); t169858; });
}
}
}
return undefined;
}
// put5 100397
Value f12453(Value p_74823, Value u_74824, Value lights3_74695, Value V3_74694, Value at11_74688, Value race_74816, double lap2_74818, Value off3_74692, Value w_74667, Value P14_74677, Box* i_74814, Value step3_74664, Value M6_74678, Value C3_74819, Value oy_74672) { Globals& G = *now_; 
double o_74825 = (less(u_74824, Value(0.0), 0) ? ({ double t170993 = (-num(get(p_74823, NM(1628), SITE(112242)))); (t170993 * (-num(u_74824))); }) : (num(get(p_74823, NM(1655), SITE(112243))) * num(u_74824))); double base9_74826 = (30.0 - num(({ const Value t170994[] = {get(p_74823, NM(524), SITE(112244))}; call(G.nearOf_42, undefined, t170994, uint32_t(1)); }))); Value li_74827 = ({ const Value t170995 = lights3_74695; ({ const Value t170996[] = {Value(function(w12454, "", 1, {p_74823}, 2))}; invoke(t170995, NM(326), SITE(112245), t170996, uint32_t(1)); }); });
(void)({ const Value t170997 = V3_74694; ({ Arr* t170998 = array(18); spread(t170998, f12429(p_74823, Value(o_74825), get(p_74823, NM(176), SITE(112246)), oy_74672)); t170998->push(Value(o_74825)); t170998->push(Value((truthy(race_74816) ? ({ Value t170999 = get(p_74823, NM(81), SITE(112247)); (num(t170999) - num(get(race_74816, NM(81), SITE(112248)))); }) : (num(get(p_74823, NM(81), SITE(112249))) - lap2_74818)))); t170998->push(get(get(p_74823, NM(524), SITE(112250)), NM(86), SITE(112251))); t170998->push(get(get(p_74823, NM(524), SITE(112252)), NM(191), SITE(112253))); t170998->push(get(get(p_74823, NM(524), SITE(112254)), NM(1128), SITE(112255))); t170998->push(get(get(p_74823, NM(524), SITE(112256)), NM(480), SITE(112257))); t170998->push(get(get(p_74823, NM(524), SITE(112258)), NM(1127), SITE(112259))); t170998->push(get(get(p_74823, NM(524), SITE(112260)), NM(305), SITE(112261))); t170998->push(get(get(p_74823, NM(524), SITE(112262)), NM(523), SITE(112263))); t170998->push((truthy(({ const Value t171000 = lengthOf(off3_74692, SITE(112266)); !truthy(t171000) ? t171000 : f12449(p_74823, off3_74692); })) ? Value(3.0) : get(get(p_74823, NM(524), SITE(112264)), NM(160), SITE(112265)))); t170998->push((truthy(race_74816) ? get(race_74816, NM(1668), SITE(112267)) : Value((truthy(({ const Value t171001 = w_74667; ({ const Value t171002[] = {get(p_74823, NM(81), SITE(112268))}; invoke(t171001, NM(376), SITE(112269), t171002, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t170998->push(Value((truthy(race_74816) ? 3.0 : f12452(({ Value t171003 = get(element(P14_74677, i_74814->v), NM(81), SITE(112270)); add(t171003, Value((num(step3_74664) / 2.0))); }), w_74667)))); t170998->push(Value((truthy(li_74827) ? ({ Value t171004 = add(Value(50.0), get(p_74823, NM(81), SITE(112271))); (num(t171004) - num(get(li_74827, NM(81), SITE(112272)))); }) : 0.0))); t170998->push((truthy(get(p_74823, NM(2656), SITE(112280))) ? (truthy(({ Value t171007; t171007 = ({ const Value t171008 = M6_74678; if (t171008.none()) goto L171006; get(t171008, NM(93), SITE(112275)); }); L171006: t171007; })) ? ({ const Value t171005[] = {get(M6_74678, NM(93), SITE(112273)), get(p_74823, NM(81), SITE(112274))}; call(G.share5_2974, undefined, t171005, uint32_t(2)); }) : Value(1.0)) : Value((truthy(({ Value t171012; t171012 = ({ const Value t171014 = ({ const Value t171013 = M6_74678; if (t171013.none()) goto L171011; get(t171013, NM(2829), SITE(112278)); }); ({ const Value t171015[] = {Value(function(w12455, "", 1, {p_74823}, 2))}; invoke(t171014, NM(8), SITE(112279), t171015, uint32_t(1)); }); }); L171011: t171012; })) ? 0.5 : (truthy(({ const bool t171010 = !truthy(get(p_74823, NM(2656), SITE(112276))); !t171010 ? Value(t171010) : ({ const Value t171009[] = {w_74667, get(p_74823, NM(81), SITE(112277))}; call(G.roofed_2891, undefined, t171009, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t170998->push(element(C3_74819, 0.0)); t170998->push(element(C3_74819, 1.0)); t170998->push(element(C3_74819, 2.0)); const Value t170998r = invoke(t170997, NM(5), SITE(112281), t170998->a, uint32_t(t170998->n)); keep(t170998); t170998r; }); });
(void)({ base9_74826; undefined; });
return undefined;
}
// back 100579
Value w12486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74982 = c[0]; Value m3_74983 = c[1]; 
return ({ Obj* t171380 = object(3); copyInto(t171380, p_74982); t171380->put(NM(0), Value(({ Value t171381 = get(p_74982, NM(0), SITE(112541)); (num(t171381) - (num(get(p_74982, NM(86), SITE(112542))) * num(m3_74983))); }))); t171380->put(NM(74), ({ Value t171382 = get(p_74982, NM(74), SITE(112543)); add(t171382, Value((num(get(p_74982, NM(99), SITE(112544))) * num(m3_74983)))); })); Value{t171380}; });
}
// X_ 100663
double f12503(double i_75095, Value slot_75096) { 
return ((i_75095 + 0.3) * num(slot_75096));
}
// function 100856
Value w12536(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];  Value K_75297 = c[0]; 
return f3561(K_75297, i_75239, get(i_75239, NM(2953), SITE(113389)));
}
// function 101219
Value w12591(const Call& c) { (void)c;   const Value g_75686 = c.fn->held_()[0];  Value K_75689 = c[0]; 
return ({ const Value t172731 = K_75689; ({ const Value t172732[] = {g_75686}; invoke(t172731, NM(904), SITE(114004), t172732, uint32_t(1)); }); });
}
// function 102714
Value w12664(const Call& c) { (void)c;   const double cr_76000 = num(c.fn->held_()[0]); const Value y02_76004 = c.fn->held_()[1]; const double sr_76001 = num(c.fn->held_()[2]);  Value v_76007 = c[0]; Value i_76008 = c[1]; 
return Value(({ double t173494 = (num(v_76007) * cr_76000); (t173494 + (num(element(y02_76004, i_76008)) * sr_76001)); }));
}
// back 102980
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76127 = c[0]; 
(void)({ const Value t173680 = P14_76127; ({ const Value t173681[] = {({ const Value t173682[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3162, undefined, t173682, uint32_t(4)); }), TX(2304)}; invoke(t173680, NM(154), SITE(114759), t173681, uint32_t(2)); }); });
(void)({ const Value t173683[] = {P14_76127, TX(8021), TX(8022)}; call(G.line5_3185, undefined, t173683, uint32_t(3)); });
(void)({ const Value t173684 = P14_76127; ({ const Value t173685[] = {({ const Value t173686[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173686, uint32_t(4)); }), TX(2304)}; invoke(t173684, NM(169), SITE(114760), t173685, uint32_t(2)); }); });
(void)({ const Value t173687[] = {P14_76127, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8023), Value(true), Value(0.8)}; call(G.lam_5900, undefined, t173687, uint32_t(5)); });
(void)({ const Value t173688 = P14_76127; ({ const Value t173689[] = {({ const Value t173690[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t173690, uint32_t(5)); }), TX(1407)}; invoke(t173688, NM(154), SITE(114761), t173689, uint32_t(2)); }); });
return undefined;
}
// nose 103130
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76143 = c[0]; 
(void)({ Value t173807 = ({ const Value t173806[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3161, undefined, t173806, uint32_t(4)); }); f4036(P14_76143, t173807, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173808 = P14_76143; ({ const Value t173809[] = {TX(1711), ({ const Value t173810[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3161, undefined, t173810, uint32_t(4)); })}; invoke(t173808, NM(217), SITE(114796), t173809, uint32_t(2)); }); });
Value d_76144 = ({ const Value t173811[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173811, uint32_t(7)); });
(void)({ const Value t173812[] = {P14_76143, d_76144, Value(70.0), Value(88.0)}; call(G.hole2_3187, undefined, t173812, uint32_t(4)); });
(void)({ const Value t173813[] = {P14_76143, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t173813, uint32_t(9)); });
(void)({ const Value t173814 = P14_76143; ({ const Value t173815[] = {d_76144, Value(1.1), TX(2336), Value(0.7)}; invoke(t173814, NM(156), SITE(114797), t173815, uint32_t(4)); }); });
(void)({ const Value t173816 = P14_76143; ({ const Value t173817[] = {({ const Value t173818[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_3164, undefined, t173818, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t173816, NM(154), SITE(114798), t173817, uint32_t(3)); }); });
(void)({ const Value t173819 = P14_76143; ({ const Value t173820[] = {({ const Value t173821[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t173821, uint32_t(4)); }), TX(1408)}; invoke(t173819, NM(169), SITE(114799), t173820, uint32_t(2)); }); });
(void)f4048(P14_76143, 74.0, 52.0, 4.2);
return undefined;
}
// lid 103594
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76236 = c[0]; 
(void)({ const Value t174212[] = {P14_76236, ({ const Value t174213[] = {G.PICK_3212}; call(G.shell2_3167, undefined, t174213, uint32_t(1)); }), Value(function(w12740, "", 0, {P14_76236}, 2))}; call(G.inside7_3169, undefined, t174212, uint32_t(3)); });
(void)({ const Value t174214 = P14_76236; ({ const Value t174215[] = {({ const Value t174216[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3162, undefined, t174216, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t174214, NM(192), SITE(114918), t174215, uint32_t(4)); }); });
return undefined;
}
// function 104600
Value w12815(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76403 = c.fn->held_()[0];   
for (Walk t175490(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t175490.next();) { Value x_76405 = t175490.now();
(void)({ const Value t175491 = P14_76403; ({ const Value t175492[] = {({ const Value t175493[] = {Value((num(x_76405) - 15.0)), Value(120.0), add(x_76405, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3162, undefined, t175493, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t175491, NM(154), SITE(115268), t175492, uint32_t(3)); }); });
}
(void)({ const Value t175494 = P14_76403; ({ const Value t175495[] = {({ const Value t175496[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3162, undefined, t175496, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t175494, NM(154), SITE(115269), t175495, uint32_t(3)); }); });
return undefined;
}
// lamps 105373
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76522 = c[0]; 
(void)({ Value t176128 = ({ const Value t176127[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3161, undefined, t176127, uint32_t(4)); }); f4036(P15_76522, t176128, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176129 = P15_76522; ({ const Value t176130[] = {TX(1711), ({ const Value t176131[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3161, undefined, t176131, uint32_t(4)); })}; invoke(t176129, NM(217), SITE(115443), t176130, uint32_t(2)); }); });
(void)({ const Value t176132 = P15_76522; ({ const Value t176133[] = {({ const Value t176134[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3163, undefined, t176134, uint32_t(3)); }), TX(1408)}; invoke(t176132, NM(169), SITE(115444), t176133, uint32_t(2)); }); });
(void)f4048(P15_76522, 76.0, 60.0, 4.0);
return undefined;
}
// function 107543
Value w13036(const Call& c) { (void)c;   const Value P14_76960 = c.fn->held_()[0];   
return f4074(P14_76960, 134.0, 144.0, 70.0);
}
// knob2 109359
Value f13117(double x_77397, double y_77398, Value c2_77399, double r_77400, Value P14_77390) { Globals& G = *now_; if (missing(r_77400)) r_77400 = 1.7; 
(void)({ const Value t182249 = P14_77390; ({ const Value t182250[] = {({ const Value t182251[] = {Value(x_77397), Value(y_77398), Value(r_77400)}; call(G.ring3_3294, undefined, t182251, uint32_t(3)); }), c2_77399}; invoke(t182249, NM(154), SITE(117498), t182250, uint32_t(2)); }); });
(void)({ const Value t182252 = P14_77390; ({ const Value t182253[] = {({ const Value t182254[] = {Value(x_77397), Value(y_77398), Value((r_77400 * 0.55))}; call(G.ring3_3294, undefined, t182254, uint32_t(3)); }), TX(1408)}; invoke(t182252, NM(154), SITE(117499), t182253, uint32_t(2)); }); });
(void)({ const Value t182255 = P14_77390; ({ const Value t182256[] = {glue({TX(2295), Value(x_77397), TX(25), Value(y_77398), TX(2296), Value((x_77397 - (r_77400 * 0.5))), TX(25), Value((y_77398 + (r_77400 * 0.75)))}), Value(0.35), TX(1551), Value(0.9)}; invoke(t182255, NM(156), SITE(117500), t182256, uint32_t(4)); }); });
return undefined;
}
// front 109463
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77423 = c[0]; 
(void)({ const Value t182403 = P14_77423; ({ const Value t182404[] = {({ const Value t182405[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182405, uint32_t(5)); }), TX(1400)}; invoke(t182403, NM(169), SITE(117557), t182404, uint32_t(2)); }); });
(void)({ const Value t182406 = P14_77423; ({ const Value t182407[] = {({ const Value t182408[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box4_3295, undefined, t182408, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t182406, NM(1710), SITE(117558), t182407, uint32_t(4)); }); });
(void)({ const Value t182409 = P14_77423; ({ const Value t182410[] = {({ const Value t182411[] = {TX(9084)}; call(G.s_3291, undefined, t182411, uint32_t(1)); })}; invoke(t182409, NM(169), SITE(117559), t182410, uint32_t(1)); }); });
(void)({ const Value t182412 = P14_77423; ({ const Value t182413[] = {({ const Value t182414[] = {TX(9084)}; call(G.s_3291, undefined, t182414, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182412, NM(1709), SITE(117560), t182413, uint32_t(4)); }); });
Value B8_77424 = ({ const Value t182415[] = {G.S82_3305, TX(9055)}; call(G.hull4_3293, undefined, t182415, uint32_t(2)); });
(void)({ const Value t182416 = P14_77423; ({ const Value t182417[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t182416, NM(513), SITE(117561), t182417, uint32_t(3)); }); });
(void)({ const Value t182418 = P14_77423; ({ const Value t182419[] = {({ const Value t182420[] = {TX(9085)}; call(G.m_3292, undefined, t182420, uint32_t(1)); }), TX(1408)}; invoke(t182418, NM(154), SITE(117562), t182419, uint32_t(2)); }); });
(void)({ const Value t182421 = P14_77423; ({ const Value t182422[] = {B8_77424}; invoke(t182421, NM(154), SITE(117563), t182422, uint32_t(1)); }); });
(void)({ const Value t182423[] = {P14_77423, B8_77424, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3296, undefined, t182423, uint32_t(6)); });
(void)({ const Value t182424 = P14_77423; ({ const Value t182425[] = {({ const Value t182426[] = {TX(9086)}; call(G.m_3292, undefined, t182426, uint32_t(1)); }), TX(1408)}; invoke(t182424, NM(154), SITE(117564), t182425, uint32_t(2)); }); });
Value S37_77425 = ({ const Value t182427[] = {TX(9087)}; call(G.m_3292, undefined, t182427, uint32_t(1)); });
(void)({ const Value t182428 = P14_77423; ({ const Value t182429[] = {S37_77425, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t182428, NM(192), SITE(117565), t182429, uint32_t(4)); }); });
(void)({ const Value t182430 = P14_77423; ({ const Value t182431[] = {({ const Value t182432[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box4_3295, undefined, t182432, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t182430, NM(154), SITE(117566), t182431, uint32_t(3)); }); });
(void)({ const Value t182433 = P14_77423; ({ const Value t182434[] = {TX(9088), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t182433, NM(156), SITE(117567), t182434, uint32_t(4)); }); });
(void)({ const Value t182435 = P14_77423; ({ const Value t182436[] = {TX(9089), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t182435, NM(1709), SITE(117568), t182436, uint32_t(4)); }); });
(void)({ const Value t182437 = P14_77423; ({ const Value t182438[] = {({ const Value t182439[] = {TX(9090)}; call(G.s_3291, undefined, t182439, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.3)}; invoke(t182437, NM(1709), SITE(117569), t182438, uint32_t(4)); }); });
(void)({ const Value t182440 = P14_77423; ({ const Value t182441[] = {({ const Value t182442[] = {TX(9091)}; call(G.s_3291, undefined, t182442, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182440, NM(156), SITE(117570), t182441, uint32_t(4)); }); });
(void)({ const Value t182443 = P14_77423; ({ const Value t182444[] = {({ const Value t182445[] = {TX(9092)}; call(G.s_3291, undefined, t182445, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182443, NM(156), SITE(117571), t182444, uint32_t(4)); }); });
(void)({ const Value t182446 = P14_77423; ({ const Value t182447[] = {({ const Value t182448[] = {TX(9093)}; call(G.s_3291, undefined, t182448, uint32_t(1)); }), TX(1408)}; invoke(t182446, NM(169), SITE(117572), t182447, uint32_t(2)); }); });
(void)({ const Value t182449 = P14_77423; ({ const Value t182450[] = {({ const Value t182451[] = {TX(9094)}; call(G.s_3291, undefined, t182451, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t182449, NM(1709), SITE(117573), t182450, uint32_t(4)); }); });
Value K_77426 = ({ const Value t182452[] = {TX(9095)}; call(G.m_3292, undefined, t182452, uint32_t(1)); });
(void)({ const Value t182453 = P14_77423; ({ const Value t182454[] = {K_77426, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182453, NM(192), SITE(117574), t182454, uint32_t(4)); }); });
(void)({ const Value t182455 = P14_77423; ({ const Value t182456[] = {({ const Value t182457[] = {TX(9096)}; call(G.s_3291, undefined, t182457, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182455, NM(1709), SITE(117575), t182456, uint32_t(4)); }); });
(void)({ const Value t182458 = P14_77423; ({ const Value t182459[] = {({ const Value t182460[] = {TX(9097)}; call(G.s_3291, undefined, t182460, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.28)}; invoke(t182458, NM(1709), SITE(117576), t182459, uint32_t(4)); }); });
(void)({ const Value t182461 = P14_77423; ({ const Value t182462[] = {({ const Value t182463[] = {TX(9098)}; call(G.s_3291, undefined, t182463, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182461, NM(154), SITE(117577), t182462, uint32_t(2)); }); });
{ double x_77434 = (-39.0);
for (; (x_77434 < (-24.0)); (void)(x_77434 = (x_77434 + 1.4))) {
(void)({ const Value t182465 = P14_77423; ({ const Value t182466[] = {glue({TX(2295), Value(x_77434), TX(9099), Value((x_77434 + 0.5)), TX(9100)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t182465, NM(156), SITE(117578), t182466, uint32_t(4)); }); });
} }
(void)({ const Value t182467 = P14_77423; ({ const Value t182468[] = {({ const Value t182469[] = {TX(9101)}; call(G.s_3291, undefined, t182469, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t182467, NM(169), SITE(117579), t182468, uint32_t(2)); }); });
(void)({ const Value t182470 = P14_77423; ({ const Value t182471[] = {({ const Value t182472[] = {TX(9101)}; call(G.s_3291, undefined, t182472, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182470, NM(1709), SITE(117580), t182471, uint32_t(4)); }); });
{ double x_77435 = 8.0;
for (; (x_77435 < 22.0); (void)(x_77435 = (x_77435 + 1.4))) {
(void)({ const Value t182474 = P14_77423; ({ const Value t182475[] = {glue({TX(2295), Value(x_77435), TX(9102), Value(x_77435), TX(25), Value(((x_77435 < 13.6) ? (84.5 + ((x_77435 - 5.4) * 0.48)) : (88.2 - ((x_77435 - 13.6) * 0.36))))}), Value(0.3), TX(1408), Value(0.5)}; invoke(t182474, NM(1709), SITE(117581), t182475, uint32_t(4)); }); });
} }
(void)({ const Value t182476 = P14_77423; ({ const Value t182477[] = {({ const Value t182478[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182478, uint32_t(5)); }), TX(2336)}; invoke(t182476, NM(169), SITE(117582), t182477, uint32_t(2)); }); });
(void)({ const Value t182479 = P14_77423; ({ const Value t182480[] = {({ const Value t182481[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box4_3295, undefined, t182481, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t182479, NM(1709), SITE(117583), t182480, uint32_t(4)); }); });
Value F6_77427 = ({ const Value t182482[] = {TX(9103)}; call(G.s_3291, undefined, t182482, uint32_t(1)); });
(void)({ const Value t182483 = P14_77423; ({ const Value t182484[] = {F6_77427}; invoke(t182483, NM(169), SITE(117584), t182484, uint32_t(1)); }); });
(void)({ const Value t182485 = P14_77423; ({ const Value t182486[] = {F6_77427, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.16)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182485, NM(1710), SITE(117585), t182486, uint32_t(4)); }); });
(void)({ const Value t182487 = P14_77423; ({ const Value t182488[] = {({ const Value t182489[] = {TX(9104)}; call(G.s_3291, undefined, t182489, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t182487, NM(1709), SITE(117586), t182488, uint32_t(4)); }); });
(void)({ const Value t182490 = P14_77423; ({ const Value t182491[] = {({ const Value t182492[] = {TX(9105)}; call(G.s_3291, undefined, t182492, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182490, NM(1709), SITE(117587), t182491, uint32_t(4)); }); });
for (Walk t182493(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t182493.next();) { const Value t182494 = listOf(t182493.now()); Value x_77436 = element(t182494, 0.0); Value y_77437 = element(t182494, 1.0);
(void)({ const Value t182495 = P14_77423; ({ const Value t182496[] = {({ const Value t182497[] = {x_77436, y_77437, Value(0.55)}; call(G.ring3_3294, undefined, t182497, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182495, NM(169), SITE(117588), t182496, uint32_t(3)); }); });
}
Value H5_77428 = ({ const Value t182498[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box4_3295, undefined, t182498, uint32_t(5)); });
(void)({ const Value t182499 = P14_77423; ({ const Value t182500[] = {H5_77428, TX(1408)}; invoke(t182499, NM(154), SITE(117589), t182500, uint32_t(2)); }); });
(void)({ const Value t182501 = P14_77423; ({ const Value t182502[] = {H5_77428, Value(0.5), TX(2299), Value(0.8)}; invoke(t182501, NM(156), SITE(117590), t182502, uint32_t(4)); }); });
{ double y_77438 = 58.8;
for (; (y_77438 < 74.0); (void)(y_77438 = (y_77438 + 2.0))) {
{
(void)({ const Value t182504 = P14_77423; ({ const Value t182505[] = {glue({TX(2313), Value(y_77438), TX(9106), Value(y_77438)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182504, NM(1709), SITE(117591), t182505, uint32_t(4)); }); });
(void)({ const Value t182506 = P14_77423; ({ const Value t182507[] = {glue({TX(2313), Value((y_77438 + 0.4)), TX(9106), Value((y_77438 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t182506, NM(1709), SITE(117592), t182507, uint32_t(4)); }); });
}
} }
(void)({ const Value t182508 = P14_77423; ({ const Value t182509[] = {({ const Value t182510[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box4_3295, undefined, t182510, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t182508, NM(1709), SITE(117593), t182509, uint32_t(4)); }); });
Value L2_77429 = ({ const Value t182511[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box4_3295, undefined, t182511, uint32_t(5)); });
(void)({ const Value t182512 = P14_77423; ({ const Value t182513[] = {TX(166), L2_77429}; invoke(t182512, NM(217), SITE(117594), t182513, uint32_t(2)); }); });
(void)({ const Value t182514 = P14_77423; ({ const Value t182515[] = {L2_77429, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t182514, NM(1710), SITE(117595), t182515, uint32_t(4)); }); });
{ double x_77439 = 60.0;
for (; (x_77439 < 77.0); (void)(x_77439 = (x_77439 + 1.7))) {
(void)({ const Value t182517 = P14_77423; ({ const Value t182518[] = {glue({TX(2295), Value(x_77439), TX(9107), Value(x_77439), TX(9108)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t182517, NM(1709), SITE(117596), t182518, uint32_t(4)); }); });
} }
(void)({ const Value t182519 = P14_77423; ({ const Value t182520[] = {L2_77429, Value(0.6), TX(2336), Value(0.9)}; invoke(t182519, NM(1709), SITE(117597), t182520, uint32_t(4)); }); });
Value N8_77430 = ({ const Value t182521[] = {TX(9109)}; call(G.m_3292, undefined, t182521, uint32_t(1)); });
(void)({ const Value t182522 = P14_77423; ({ const Value t182523[] = {N8_77430, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1339), Value(0.03)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t182522, NM(192), SITE(117598), t182523, uint32_t(4)); }); });
(void)({ const Value t182524 = P14_77423; ({ const Value t182525[] = {TX(9110), Value(0.4), TX(2299), Value(0.7)}; invoke(t182524, NM(156), SITE(117599), t182525, uint32_t(4)); }); });
(void)({ const Value t182526 = P14_77423; ({ const Value t182527[] = {({ const Value t182528[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box4_3295, undefined, t182528, uint32_t(5)); }), TX(1408)}; invoke(t182526, NM(154), SITE(117600), t182527, uint32_t(2)); }); });
{ double x_77440 = 1.0;
for (; (x_77440 < 32.0); (void)(x_77440 = (x_77440 + 1.5))) {
(void)({ const Value t182530 = P14_77423; ({ const Value t182531[] = {glue({TX(2295), Value(x_77440), TX(9111), Value(x_77440), TX(9112)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182530, NM(1709), SITE(117601), t182531, uint32_t(4)); }); });
} }
{ double y_77441 = 44.6;
for (; (y_77441 < 51.0); (void)(y_77441 = (y_77441 + 1.3))) {
(void)({ const Value t182533 = P14_77423; ({ const Value t182534[] = {glue({TX(9113), Value(y_77441), TX(9114), Value(y_77441)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t182533, NM(156), SITE(117602), t182534, uint32_t(4)); }); });
} }
Value I2_77431 = ({ const Value t182535[] = {TX(9115)}; call(G.s_3291, undefined, t182535, uint32_t(1)); });
(void)({ const Value t182536 = P14_77423; ({ const Value t182537[] = {TX(1711), I2_77431}; invoke(t182536, NM(217), SITE(117603), t182537, uint32_t(2)); }); });
{ double x_77442 = 72.6;
for (; (x_77442 < 80.0); (void)(x_77442 = (x_77442 + 1.2))) {
(void)({ const Value t182539 = P14_77423; ({ const Value t182540[] = {glue({TX(2295), Value(x_77442), TX(9116), Value(x_77442), TX(9117)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t182539, NM(1709), SITE(117604), t182540, uint32_t(4)); }); });
} }
(void)({ const Value t182541 = P14_77423; ({ const Value t182542[] = {I2_77431, Value(0.5), TX(1408), Value(0.7)}; invoke(t182541, NM(1709), SITE(117605), t182542, uint32_t(4)); }); });
Value A3_77432 = ({ const Value t182543[] = {TX(9118)}; call(G.m_3292, undefined, t182543, uint32_t(1)); });
(void)({ const Value t182544 = P14_77423; ({ const Value t182545[] = {A3_77432}; invoke(t182544, NM(154), SITE(117606), t182545, uint32_t(1)); }); });
(void)({ const Value t182546 = P14_77423; ({ const Value t182547[] = {A3_77432, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t182546, NM(192), SITE(117607), t182547, uint32_t(4)); }); });
(void)({ const Value t182548 = P14_77423; ({ const Value t182549[] = {TX(9119), Value(0.35), TX(2299), Value(0.4)}; invoke(t182548, NM(156), SITE(117608), t182549, uint32_t(4)); }); });
Value D9_77433 = ({ const Value t182550[] = {TX(9120)}; call(G.m_3292, undefined, t182550, uint32_t(1)); });
(void)({ const Value t182551 = P14_77423; ({ const Value t182552[] = {D9_77433}; invoke(t182551, NM(154), SITE(117609), t182552, uint32_t(1)); }); });
(void)({ const Value t182553 = P14_77423; ({ const Value t182554[] = {D9_77433, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t182553, NM(192), SITE(117610), t182554, uint32_t(4)); }); });
(void)({ const Value t182555 = P14_77423; ({ const Value t182556[] = {TX(9121), Value(0.4), TX(2299), Value(0.6)}; invoke(t182555, NM(156), SITE(117611), t182556, uint32_t(4)); }); });
for (Walk t182557(listed({Value(40.0), Value(83.0)})); t182557.next();) { Value x_77443 = t182557.now();
(void)({ const Value t182558 = P14_77423; ({ const Value t182559[] = {({ const Value t182560[] = {x_77443, Value(20.4), Value(0.6)}; call(G.ring3_3294, undefined, t182560, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182558, NM(169), SITE(117612), t182559, uint32_t(3)); }); });
}
(void)({ const Value t182561 = P14_77423; ({ const Value t182562[] = {({ const Value t182563[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3294, undefined, t182563, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182561, NM(154), SITE(117613), t182562, uint32_t(3)); }); });
(void)({ const Value t182564 = P14_77423; ({ const Value t182565[] = {TX(9122), Value(1.2), TX(2318), Value(1.0)}; invoke(t182564, NM(1709), SITE(117614), t182565, uint32_t(4)); }); });
for (Walk t182566(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t182566.next();) { const Value t182567 = listOf(t182566.now()); Value x_77444 = element(t182567, 0.0); Value y_77445 = element(t182567, 1.0);
{
(void)({ const Value t182568 = P14_77423; ({ const Value t182569[] = {({ const Value t182570[] = {add(x_77444, Value(0.3)), Value((num(y_77445) - 1.4)), Value(10.8)}; call(G.ring3_3294, undefined, t182570, uint32_t(3)); }), TX(1621), Value(0.3)}; invoke(t182568, NM(169), SITE(117615), t182569, uint32_t(3)); }); });
(void)({ const Value t182571 = P14_77423; ({ const Value t182572[] = {({ const Value t182573[] = {x_77444, y_77445, Value(10.4)}; call(G.ring3_3294, undefined, t182573, uint32_t(3)); }), TX(1408)}; invoke(t182571, NM(169), SITE(117616), t182572, uint32_t(2)); }); });
(void)({ const Value t182574 = P14_77423; ({ const Value t182575[] = {TX(166), ({ const Value t182576[] = {x_77444, y_77445, Value(9.3)}; call(G.ring3_3294, undefined, t182576, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t182574, NM(217), SITE(117617), t182575, uint32_t(3)); }); });
(void)({ const Value t182577 = P14_77423; ({ const Value t182578[] = {({ const Value t182579[] = {x_77444, y_77445, Value(9.3)}; call(G.ring3_3294, undefined, t182579, uint32_t(3)); }), Value((num(y_77445) - 9.3)), add(y_77445, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t182577, NM(1710), SITE(117618), t182578, uint32_t(4)); }); });
{ double q2_77446 = (-8.0);
for (; (q2_77446 < 8.4); (void)(q2_77446 = (q2_77446 + 1.15))) {
{
double e_77447 = std::sqrt(((9.0 * 9.0) - ({ double t182581 = q2_77446; (t182581 * q2_77446); })));
(void)({ const Value t182582 = P14_77423; ({ const Value t182583[] = {glue({TX(2295), add(x_77444, Value(q2_77446)), TX(25), Value((num(y_77445) - e_77447)), TX(2296), add(x_77444, Value(q2_77446)), TX(25), add(y_77445, Value(e_77447))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t182582, NM(1709), SITE(117619), t182583, uint32_t(4)); }); });
}
} }
(void)({ const Value t182584 = P14_77423; ({ const Value t182585[] = {({ const Value t182586[] = {x_77444, y_77445, Value(2.3)}; call(G.ring3_3294, undefined, t182586, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t182584, NM(1709), SITE(117620), t182585, uint32_t(4)); }); });
(void)({ const Value t182587 = P14_77423; ({ const Value t182588[] = {({ const Value t182589[] = {x_77444, y_77445, Value(9.7)}; call(G.ring3_3294, undefined, t182589, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t182587, NM(1709), SITE(117621), t182588, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 111057
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77904 = c[0]; 
(void)({ const Value t185691 = P14_77904; ({ const Value t185692[] = {({ const Value t185693[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185693, uint32_t(4)); }), TX(1408)}; invoke(t185691, NM(154), SITE(118652), t185692, uint32_t(2)); }); });
(void)({ const Value t185694 = P14_77904; ({ const Value t185695[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t185694, NM(513), SITE(118653), t185695, uint32_t(3)); }); });
(void)({ const Value t185696 = P14_77904; ({ const Value t185697[] = {({ const Value t185698[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box5_3321, undefined, t185698, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t185696, NM(1710), SITE(118654), t185697, uint32_t(4)); }); });
(void)({ const Value t185699 = P14_77904; ({ const Value t185700[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t185699, NM(709), SITE(118655), t185700, uint32_t(4)); }); });
(void)({ const Value t185701[] = {P14_77904, ({ const Value t185702[] = {G.E59r_3356}; call(G.half2_3316, undefined, t185702, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3323, undefined, t185701, uint32_t(6)); });
(void)({ const Value t185703 = P14_77904; ({ const Value t185704[] = {({ const Value t185705[] = {TX(9686)}; call(G.run4_3319, undefined, t185705, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t185703, NM(1709), SITE(118656), t185704, uint32_t(4)); }); });
(void)({ const Value t185706[] = {P14_77904, ({ const Value t185707[] = {TX(9687)}; call(G.half2_3316, undefined, t185707, uint32_t(1)); }), ({ const Value t185708[] = {TX(9688)}; call(G.half2_3316, undefined, t185708, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3325, undefined, t185706, uint32_t(5)); });
(void)({ const Value t185709 = P14_77904; ({ const Value t185710[] = {({ const Value t185711[] = {TX(9689)}; call(G.shut_3318, undefined, t185711, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185709, NM(169), SITE(118657), t185710, uint32_t(3)); }); });
for (Walk t185712(listed({Value(14.0), Value(28.0), Value(42.0)})); t185712.next();) { Value x_77906 = t185712.now();
(void)({ const Value t185713 = P14_77904; ({ const Value t185714[] = {glue({TX(2295), x_77906, TX(9690), Value((num(x_77906) * 1.22)), TX(9691)}), Value(0.7), TX(1408), Value(0.35)}; invoke(t185713, NM(1709), SITE(118658), t185714, uint32_t(4)); }); });
}
(void)({ const Value t185715 = P14_77904; ({ const Value t185716[] = {({ const Value t185717[] = {TX(9692)}; call(G.half2_3316, undefined, t185717, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185715, NM(192), SITE(118659), t185716, uint32_t(4)); }); });
(void)({ const Value t185718 = P14_77904; ({ const Value t185719[] = {({ const Value t185720[] = {TX(9693)}; call(G.run4_3319, undefined, t185720, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185718, NM(1709), SITE(118660), t185719, uint32_t(4)); }); });
(void)({ const Value t185721 = P14_77904; ({ const Value t185722[] = {({ const Value t185723[] = {TX(9694)}; call(G.arch_3317, undefined, t185723, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t185721, NM(156), SITE(118661), t185722, uint32_t(4)); }); });
(void)({ const Value t185724 = P14_77904; ({ const Value t185725[] = {({ const Value t185726[] = {TX(9695)}; call(G.half2_3316, undefined, t185726, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t185724, NM(192), SITE(118662), t185725, uint32_t(4)); }); });
Value w_77905 = ({ const Value t185727[] = {TX(9696)}; call(G.half2_3316, undefined, t185727, uint32_t(1)); });
(void)({ const Value t185728 = P14_77904; ({ const Value t185729[] = {w_77905}; invoke(t185728, NM(154), SITE(118663), t185729, uint32_t(1)); }); });
(void)({ const Value t185730 = P14_77904; ({ const Value t185731[] = {w_77905, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(0.86), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185730, NM(192), SITE(118664), t185731, uint32_t(4)); }); });
(void)({ const Value t185732 = P14_77904; ({ const Value t185733[] = {w_77905, Value(0.4), TX(2299), Value(0.6)}; invoke(t185732, NM(156), SITE(118665), t185733, uint32_t(4)); }); });
(void)({ const Value t185734 = P14_77904; ({ const Value t185735[] = {({ const Value t185736[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t185736, uint32_t(5)); }), TX(1408)}; invoke(t185734, NM(154), SITE(118666), t185735, uint32_t(2)); }); });
(void)({ const Value t185737 = P14_77904; ({ const Value t185738[] = {TX(1405), ({ const Value t185739[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185739, uint32_t(5)); }), TX(8035)}; invoke(t185737, NM(217), SITE(118667), t185738, uint32_t(3)); }); });
(void)({ const Value t185740 = P14_77904; ({ const Value t185741[] = {({ const Value t185742[] = {TX(9697)}; call(G.half2_3316, undefined, t185742, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185740, NM(192), SITE(118668), t185741, uint32_t(4)); }); });
(void)({ const Value t185743 = P14_77904; ({ const Value t185744[] = {TX(23), ({ const Value t185745[] = {TX(9698)}; call(G.shut_3318, undefined, t185745, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185743, NM(217), SITE(118669), t185744, uint32_t(3)); }); });
(void)({ const Value t185746 = P14_77904; ({ const Value t185747[] = {TX(1711), ({ const Value t185748[] = {TX(9699)}; call(G.shut_3318, undefined, t185748, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185746, NM(217), SITE(118670), t185747, uint32_t(3)); }); });
(void)({ const Value t185749[] = {P14_77904, ({ const Value t185750[] = {TX(9699)}; call(G.shut_3318, undefined, t185750, uint32_t(1)); })}; call(G.redTurn_3339, undefined, t185749, uint32_t(2)); });
(void)({ const Value t185751 = P14_77904; ({ const Value t185752[] = {TX(2329), ({ const Value t185753[] = {TX(9700)}; call(G.shut_3318, undefined, t185753, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t185751, NM(217), SITE(118671), t185752, uint32_t(3)); }); });
for (Walk t185754(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t185754.next();) { Value y_77907 = t185754.now();
{
(void)({ const Value t185755 = P14_77904; ({ const Value t185756[] = {({ const Value t185757[] = {glue({TX(9701), y_77907, TX(9702), add(y_77907, Value(1.4)), TX(8402), Value((81.2 - ((num(y_77907) - 60.0) * 0.09))), TX(25), add(y_77907, Value(1.4)), TX(8402), Value((81.3 - ((num(y_77907) - 60.0) * 0.09))), TX(25), y_77907, TX(1380)})}; call(G.shut_3318, undefined, t185757, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185755, NM(169), SITE(118672), t185756, uint32_t(2)); }); });
(void)({ const Value t185758 = P14_77904; ({ const Value t185759[] = {({ const Value t185760[] = {glue({TX(9701), y_77907, TX(9702), add(y_77907, Value(1.4)), TX(8402), Value((81.2 - ((num(y_77907) - 60.0) * 0.09))), TX(25), add(y_77907, Value(1.4)), TX(8402), Value((81.3 - ((num(y_77907) - 60.0) * 0.09))), TX(25), y_77907, TX(1380)})}; call(G.shut_3318, undefined, t185760, uint32_t(1)); }), y_77907, add(y_77907, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t185758, NM(1710), SITE(118673), t185759, uint32_t(4)); }); });
}
}
(void)({ const Value t185761 = P14_77904; ({ const Value t185762[] = {({ const Value t185763[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185763, uint32_t(4)); }), TX(1408)}; invoke(t185761, NM(169), SITE(118674), t185762, uint32_t(2)); }); });
(void)({ const Value t185764 = P14_77904; ({ const Value t185765[] = {({ const Value t185766[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185766, uint32_t(4)); }), TX(1408)}; invoke(t185764, NM(169), SITE(118675), t185765, uint32_t(2)); }); });
(void)({ const Value t185767 = P14_77904; ({ const Value t185768[] = {({ const Value t185769[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box5_3321, undefined, t185769, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1621)})})}; invoke(t185767, NM(192), SITE(118676), t185768, uint32_t(4)); }); });
(void)({ const Value t185770 = P14_77904; ({ const Value t185771[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t185770, NM(542), SITE(118677), t185771, uint32_t(4)); }); });
(void)({ const Value t185772 = P14_77904; ({ const Value t185773[] = {({ const Value t185774[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3320, undefined, t185774, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t185772, NM(154), SITE(118678), t185773, uint32_t(3)); }); });
(void)({ const Value t185775 = P14_77904; ({ const Value t185776[] = {({ const Value t185777[] = {TX(9703)}; call(G.half2_3316, undefined, t185777, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.85), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185775, NM(192), SITE(118679), t185776, uint32_t(4)); }); });
(void)({ const Value t185778 = P14_77904; ({ const Value t185779[] = {({ const Value t185780[] = {TX(9704)}; call(G.arch_3317, undefined, t185780, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t185778, NM(156), SITE(118680), t185779, uint32_t(4)); }); });
for (Walk t185781(listed({Value(55.4), Value(52.0), Value(48.6)})); t185781.next();) { Value y_77908 = t185781.now();
(void)({ const Value t185782 = P14_77904; ({ const Value t185783[] = {({ const Value t185784[] = {glue({TX(8626), y_77908, TX(9705), y_77908, TX(9706), Value((num(y_77908) - 1.0))})}; call(G.arch_3317, undefined, t185784, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185782, NM(156), SITE(118681), t185783, uint32_t(4)); }); });
}
(void)({ const Value t185785 = P14_77904; ({ const Value t185786[] = {({ const Value t185787[] = {TX(9707)}; call(G.arch_3317, undefined, t185787, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.25)}; invoke(t185785, NM(156), SITE(118682), t185786, uint32_t(4)); }); });
(void)({ const Value t185788 = P14_77904; ({ const Value t185789[] = {({ const Value t185790[] = {TX(9708)}; call(G.arch_3317, undefined, t185790, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185788, NM(156), SITE(118683), t185789, uint32_t(4)); }); });
(void)({ const Value t185791 = P14_77904; ({ const Value t185792[] = {({ const Value t185793[] = {TX(9709)}; call(G.half2_3316, undefined, t185793, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t185791, NM(192), SITE(118684), t185792, uint32_t(4)); }); });
(void)({ const Value t185794 = P14_77904; ({ const Value t185795[] = {({ const Value t185796[] = {TX(9710)}; call(G.run4_3319, undefined, t185796, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185794, NM(1709), SITE(118685), t185795, uint32_t(4)); }); });
return undefined;
}
// dash 113514
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78408 = c[0]; 
(void)({ const Value t190175 = P14_78408; ({ const Value t190176[] = {TX(10571), Value(1.6), TX(1408), Value(1.0)}; invoke(t190175, NM(156), SITE(120267), t190176, uint32_t(4)); }); });
(void)({ const Value t190177 = P14_78408; ({ const Value t190178[] = {TX(10572), Value(0.8), TX(2336), Value(0.95)}; invoke(t190177, NM(156), SITE(120268), t190178, uint32_t(4)); }); });
(void)({ const Value t190179 = P14_78408; ({ const Value t190180[] = {TX(10573), Value(0.8), TX(2336), Value(0.95)}; invoke(t190179, NM(156), SITE(120269), t190180, uint32_t(4)); }); });
(void)({ const Value t190181 = P14_78408; ({ const Value t190182[] = {TX(10574), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t190181, NM(154), SITE(120270), t190182, uint32_t(2)); }); });
(void)({ const Value t190183 = P14_78408; ({ const Value t190184[] = {TX(10575), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t190183, NM(192), SITE(120271), t190184, uint32_t(4)); }); });
(void)({ const Value t190185 = P14_78408; ({ const Value t190186[] = {({ const Value t190187[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3371, undefined, t190187, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t190185, NM(154), SITE(120272), t190186, uint32_t(2)); }); });
(void)({ const Value t190188 = P14_78408; ({ const Value t190189[] = {({ const Value t190190[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3371, undefined, t190190, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t190188, NM(156), SITE(120273), t190189, uint32_t(4)); }); });
(void)({ const Value t190191[] = {P14_78408, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2318)}; call(G.vent3_3396, undefined, t190191, uint32_t(5)); });
(void)({ const Value t190192 = P14_78408; ({ const Value t190193[] = {({ const Value t190194[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box6_3371, undefined, t190194, uint32_t(5)); }), TX(1408)}; invoke(t190192, NM(154), SITE(120274), t190193, uint32_t(2)); }); });
(void)({ const Value t190195 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1551), Value(30.8)}), listed({TX(1551), Value(32.4)})}); ({ const Value t190196[] = {Value(function(w13301, "", 2, {P14_78408}, 2))}; invoke(t190195, NM(12), SITE(120275), t190196, uint32_t(1)); }); });
(void)({ const Value t190197 = P14_78408; ({ const Value t190198[] = {({ const Value t190199[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t190199, uint32_t(5)); }), TX(1408)}; invoke(t190197, NM(154), SITE(120276), t190198, uint32_t(2)); }); });
(void)({ const Value t190200 = P14_78408; ({ const Value t190201[] = {({ const Value t190202[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box6_3371, undefined, t190202, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t190200, NM(154), SITE(120277), t190201, uint32_t(2)); }); });
for (Walk t190203(listed({Value(37.8), Value(56.2)})); t190203.next();) { Value x_78413 = t190203.now();
(void)({ const Value t190204 = P14_78408; ({ const Value t190205[] = {({ const Value t190206[] = {x_78413, Value((-26.0)), Value(1.7)}; call(G.ell_3370, undefined, t190206, uint32_t(3)); }), TX(2336)}; invoke(t190204, NM(154), SITE(120278), t190205, uint32_t(2)); }); });
}
Value H5_78409 = TX(10576);
(void)({ const Value t190207 = P14_78408; ({ const Value t190208[] = {H5_78409, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t190207, NM(154), SITE(120279), t190208, uint32_t(2)); }); });
(void)({ const Value t190209 = P14_78408; ({ const Value t190210[] = {H5_78409, Value(0.5), TX(1408), Value(0.8)}; invoke(t190209, NM(156), SITE(120280), t190210, uint32_t(4)); }); });
(void)({ const Value t190211 = P14_78408; ({ const Value t190212[] = {TX(10577), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t190211, NM(154), SITE(120281), t190212, uint32_t(2)); }); });
(void)({ const Value t190213 = P14_78408; ({ const Value t190214[] = {TX(10578)}; invoke(t190213, NM(154), SITE(120282), t190214, uint32_t(1)); }); });
(void)({ const Value t190215 = P14_78408; ({ const Value t190216[] = {TX(10578), TX(1400), Value(0.6)}; invoke(t190215, NM(154), SITE(120283), t190216, uint32_t(3)); }); });
(void)({ const Value t190217 = P14_78408; ({ const Value t190218[] = {TX(10579), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t190217, NM(156), SITE(120284), t190218, uint32_t(4)); }); });
(void)({ const Value t190219[] = {P14_78408, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3376, undefined, t190219, uint32_t(5)); });
return undefined;
}
// q2 117314
Value f13453(Value a2_79467, Value s2_79464) { 
return ({ const Value t196818 = ({ const Value t196816 = a2_79467; ({ const Value t196817[] = {Value(function(w13454, "", 1, {s2_79464}, 2))}; invoke(t196816, NM(41), SITE(122863), t196817, uint32_t(1)); }); }); ({ const Value t196819[] = {TX(183)}; invoke(t196818, NM(42), SITE(122864), t196819, uint32_t(1)); }); });
}
// function 120165
Value w13633(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t201860; t201860 = ({ const Value t201861 = get(self, NM(603), SITE(124718)); if (t201861.none()) goto L201859; invoke(t201861, NM(3014), SITE(124719), nullptr, uint32_t(0)); }); L201859: t201860; });
(void)({ const Value t201862 = null; set(self, NM(603), t201862, SITE(124720)); t201862; });
Value s2_80418 = get(self, NM(287), SITE(124721));
if (truthy(s2_80418)) {
(void)({ const double t201863 = 0.0; set(s2_80418, NM(2526), Value(t201863), SITE(124722)); t201863; });
}
return undefined;
}
// function 120184
Value w13635(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_80419 = restArgs(c, 0); 
return ({ const Value t201881 = get(self, NM(524), SITE(124744)); ({ const Value t201882[] = {q2_80419}; invoke(t201881, NM(5), SITE(124745), t201882, uint32_t(1)); }); });
}
// run9 120643
Value w13686(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_80614 = c.fn->held_()[0]; const Value s2_80601 = c.fn->held_()[1]; const Value T4_80605 = c.fn->held_()[2]; const Value side7_80613 = c.fn->held_()[3]; const Value w_80598 = c.fn->held_()[4]; const Value E2_80606 = c.fn->held_()[5]; const Value hall2_80610 = c.fn->held_()[6];  Value S37_80618 = c[0]; Value z_80619 = c[1]; Value H5_80620 = c[2]; Value X_80621 = c[3]; Value d_80622 = c[4]; Value j_80623 = c[5]; Value off3_80624 = c[6]; Value a0_80625 = c[7]; Value b0_80626 = c[8]; 
{ double e_80627 = 0.0;
for (; ({ double t202477 = e_80627; less(Value(t202477), get(S37_80618, NM(86), SITE(125290)), 0); }); (e_80627 = (e_80627 + 1.0))) {
{
double C3_80628 = (num(X_80621) - ({ double t202478 = (num(d_80622) * e_80627); (t202478 * num(get(S37_80618, NM(143), SITE(125291)))); })); double x02_80629 = (C3_80628 - (num(get(S37_80618, NM(11), SITE(125292))) / 2.0)); double x12_80630 = (C3_80628 + (num(get(S37_80618, NM(11), SITE(125293))) / 2.0));
if ((less(Value(x02_80629), a0_80625, 0) || less(Value(x12_80630), b0_80626, 1))) {
continue;
}
Value f3_80631 = ({ const Value t202479 = Q_80614; ({ const Value t202480[] = {Value((less(d_80622, Value(0.0), 1) ? x12_80630 : x02_80629))}; invoke(t202479, NM(81), SITE(125294), t202480, uint32_t(1)); }); }); Value r_80632 = ({ const Value t202481 = Q_80614; ({ const Value t202482[] = {Value((less(d_80622, Value(0.0), 1) ? x02_80629 : x12_80630))}; invoke(t202481, NM(81), SITE(125295), t202482, uint32_t(1)); }); });
if (((Jmax(num(f3_80631), num(r_80632)) < (num(s2_80601) - 30.0)) || less(Value(Jmin(num(f3_80631), num(r_80632))), add(s2_80601, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t202483 = self; ({ const Value t202484[] = {S37_80618, f13687(f3_80631, T4_80605, side7_80613, z_80619, w_80598, off3_80624, E2_80606, H5_80620), f13687(r_80632, T4_80605, side7_80613, z_80619, w_80598, off3_80624, E2_80606, H5_80620), Value(e_80627), j_80623, Value((truthy(hall2_80610) ? 8.0 : 0.0))}; invoke(t202483, NM(2489), SITE(125296), t202484, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 121745
Value w13763(const Call& c) { (void)c;   const Value o_81222 = c.fn->held_()[0];  Value p_81231 = c[0]; 
return listed({glue({TX(1417), get(o_81222, NM(107), SITE(126619)), TX(102), get(p_81231, NM(86), SITE(126620)), get(p_81231, NM(99), SITE(126621))}), made(SHAPE(1943), {get(o_81222, NM(107), SITE(126622)), ({ Obj* t204083 = object(1); copyInto(t204083, p_81231); Value{t204083}; })})});
}
// begin 121969
Value w13792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81420 = c[0]; 
(void)({ const double t204437 = 0.0; set(self, NM(86), Value(t204437), SITE(126969)); t204437; });
(void)({ const Value t204438 = A3_81420; set(self, NM(1353), t204438, SITE(126970)); t204438; });
return undefined;
}
// look 122142
Value w13814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81537 = c[0]; Value cock_81538 = c[1]; Value hood_81539 = c[2]; Value back4_81540 = c[3]; Value off3_81541 = c[4]; Value up6_81542 = c[5]; 
Value W6_81543 = get(st4_81537, NM(1412), SITE(127113));
if (!truthy(W6_81543)) {
return null;
}
Value e_81544 = (truthy(({ const Value t204699 = cock_81538; truthy(t204699) ? t204699 : hood_81539; })) ? listed({off3_81541, up6_81542, Value((-num(back4_81540)))}) : listed({Value(0.0), up6_81542, Value((-num(back4_81540)))})); Value q2_81545 = Value(object());
Value J4_81546 = ({ const Value t204700 = W6_81543; ({ const Value t204701[] = {(truthy(cock_81538) ? TX(12659) : (truthy(hood_81539) ? TX(12660) : TX(298))), e_81544, q2_81545}; invoke(t204700, NM(351), SITE(127114), t204701, uint32_t(3)); }); });
if (!truthy(J4_81546)) {
return null;
}
if (truthy(({ const Value t204702 = cock_81538; !truthy(t204702) ? t204702 : Value(equal(get(get(W6_81543, NM(99), SITE(127115)), NM(9), SITE(127116)), TX(1209))); }))) {
(void)(J4_81546 = ({ const Value t204703 = W6_81543; ({ const Value t204704[] = {J4_81546, e_81544, Value(({ Value t204705 = get(get(W6_81543, NM(484), SITE(127117)), NM(297), SITE(127118)); (num(t204705) - num(get(get(W6_81543, NM(99), SITE(127119)), NM(525), SITE(127120)))); }))}; invoke(t204703, NM(3072), SITE(127121), t204704, uint32_t(3)); }); }));
}
Value a2_81547 = get(({ const Value t204706 = get(self, NM(1405), SITE(127122)); ({ const Value t204707[] = {get(st4_81537, NM(81), SITE(127123)), Value(object())}; invoke(t204706, NM(6), SITE(127124), t204707, uint32_t(2)); }); }), NM(100), SITE(127125)); double c2_81548 = std::cos(num(a2_81547)); double s2_81549 = std::sin(num(a2_81547)); Value E2_81550 = get(self, NM(772), SITE(127126));
(void)({ const Value t204708 = E2_81550; const Value t204709 = Value(0.0); const Value t204710 = element(t204708, t204709); const Value t204711 = add(t204710, Value(({ double t204712 = (c2_81548 * num(get(J4_81546, NM(97), SITE(127127)))); (t204712 + (s2_81549 * num(get(J4_81546, NM(154), SITE(127128))))); }))); put(t204708, t204709, t204711); t204711; });
(void)({ const Value t204713 = E2_81550; const Value t204714 = Value(1.0); const Value t204715 = element(t204713, t204714); const Value t204716 = add(t204715, get(J4_81546, NM(818), SITE(127129))); put(t204713, t204714, t204716); t204716; });
(void)({ const Value t204717 = E2_81550; const Value t204718 = Value(2.0); const Value t204719 = element(t204717, t204718); const Value t204720 = add(t204719, Value(({ double t204721 = (s2_81549 * num(get(J4_81546, NM(97), SITE(127130)))); (t204721 - (c2_81548 * num(get(J4_81546, NM(154), SITE(127131))))); }))); put(t204717, t204718, t204720); t204720; });
return J4_81546;
}
// function 122325
Value w13826(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_81570 = c.fn->held_()[0]; const Value s2_81573 = c.fn->held_()[1]; const Value time_81578 = c.fn->held_()[2];   
return ({ const Value t205370 = get(self, NM(291), SITE(127789)); ({ const Value t205371[] = {st4_81570, s2_81573, time_81578}; invoke(t205370, NM(1914), SITE(127790), t205371, uint32_t(3)); }); });
}
// function 123171
Value w13922(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82109 = c.fn->held_()[0];  const Value t206277 = listOf(c[0]); Value k_82121 = element(t206277, 0.0); Value f3_82122 = element(t206277, 1.0); Value hot3_82123 = element(t206277, 2.0); Value m3_82124 = element(t206277, 3.0); 
double x_82125 = (num(m3_82124) * 13.6);
(void)({ const Value t206278 = p_82109; ({ const Value t206279[] = {k_82121, Value(x_82125), Value(6.6), Value(1.5), (truthy(hot3_82123) ? TX(12676) : TX(2435))}; invoke(t206278, NM(1465), SITE(128611), t206279, uint32_t(5)); }); });
(void)({ const Value t206280 = p_82109; ({ const Value t206281[] = {Value((x_82125 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2522)}; invoke(t206280, NM(227), SITE(128612), t206281, uint32_t(5)); }); });
(void)({ const Value t206282 = p_82109; ({ const Value t206283[] = {Value((x_82125 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t206284[] = {f3_82122}; call(G.clamp11_3601, undefined, t206284, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t206285[] = {f3_82122}; call(G.clamp11_3601, undefined, t206285, uint32_t(1)); })))), (truthy(hot3_82123) ? TX(12676) : TX(3469))}; invoke(t206282, NM(227), SITE(128613), t206283, uint32_t(5)); }); });
return undefined;
}
// clock 123394
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_82218 = Jmod((Jmod(num(get(self, NM(68), SITE(128788))), 24.0) + 24.0), 24.0); double m3_82219 = std::floor(Jmod((h4_82218 * 60.0), 60.0));
return glue({Value(std::floor(h4_82218)), ({ const Value t206463 = Value(toStr(Value(m3_82219))); ({ const Value t206464[] = {Value(2.0), TX(33)}; invoke(t206463, NM(955), SITE(128789), t206464, uint32_t(2)); }); })});
}
// function 123868
Value w13997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82547 = c.fn->held_()[0];  const Value t207229 = listOf(c[0]); Value b_82548 = element(t207229, 0.0); Value h4_82549 = element(t207229, 1.0); Value c2_82550 = element(t207229, 2.0); 
return ({ Arr* t207230 = array(2); spread(t207230, ({ const Value t207231 = self; ({ const Value t207232[] = {b_82548, h4_82549, o_82547}; invoke(t207231, NM(6), SITE(129486), t207232, uint32_t(3)); }); })); t207230->push(c2_82550); Value{t207230}; });
}
// base9 123945
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value vf_82645 = c.fn->held_()[0]; const Value uf_82644 = c.fn->held_()[1]; const Value wf_82648 = c.fn->held_()[2];  Value u_82662 = c[0]; 
return Value((num(({ const Value t207434[] = {vf_82645, ({ const Value t207435 = self; ({ const Value t207436[] = {u_82662}; invoke(t207435, NM(38), SITE(129589), t207436, uint32_t(1)); }); }), Value(Jmin(1.0, Jmax(0.0, ((num(u_82662) - num(uf_82644)) / num(wf_82648)))))}; call(G.mix9_3644, undefined, t207434, uint32_t(3)); })) - 0.4));
}
// after 124767
Value w14084(const Call& c) { (void)c;     Value D9_82884 = c[0]; Value P14_82885 = c[1]; Value far6_82886 = c[2]; 

if (truthy(far6_82886)) {
return f14085(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_82885, D9_82884);
}
(void)f14085(listed({({ const Value t208511 = D9_82884; ({ const Value t208512[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t208511, NM(6), SITE(130126), t208512, uint32_t(3)); }); }), ({ const Value t208513 = D9_82884; ({ const Value t208514[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t208513, NM(6), SITE(130127), t208514, uint32_t(3)); }); })}), 3.4, P14_82885, D9_82884);
(void)f14085(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_82885, D9_82884);
return undefined;
}
// vice 126137
Value w14252(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_3744;
}
// hub 126391
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value p_83396 = c[0]; Value t210121 = c[1]; if (t210121.undef()) t210121 = Value(object()); Value s2_83397 = t210121; 
if (truthy(get(s2_83397, NM(1041), SITE(131184)))) {
{
(void)({ const Value t210122 = p_83396; ({ const Value t210123[] = {Value(0.0), Value(0.0), Value(0.02), TX(13018), Value(0.8)}; invoke(t210122, NM(80), SITE(131185), t210123, uint32_t(5)); }); });
(void)({ const Value t210124 = p_83396; ({ const Value t210125[] = {Value(0.0), Value(0.0), Value(0.008), TX(197), Value(0.0)}; invoke(t210124, NM(80), SITE(131186), t210125, uint32_t(5)); }); });
(void)({ const Value t210126[] = {p_83396, Value(0.105), Value(0.1)}; call(G.caliper_3724, undefined, t210126, uint32_t(3)); });
return undefined;
}
}
Value R3_83398 = ({ const Value t210127 = get(s2_83397, NM(97), SITE(131187)); truthy(t210127) ? t210127 : Value(0.14); });
if (truthy(get(s2_83397, NM(994), SITE(131188)))) {
{
(void)({ const Value t210128 = p_83396; ({ const Value t210129[] = {Value(0.0), Value(0.0), get(s2_83397, NM(994), SITE(131189)), TX(1510), Value(0.0)}; invoke(t210128, NM(80), SITE(131190), t210129, uint32_t(5)); }); });
(void)({ const Value t210130 = get(p_83396, NM(0), SITE(131191)); invoke(t210130, NM(54), SITE(131192), nullptr, uint32_t(0)); });
(void)({ const Value t210131 = get(p_83396, NM(0), SITE(131193)); invoke(t210131, NM(132), SITE(131194), nullptr, uint32_t(0)); });
(void)({ const Value t210132 = get(p_83396, NM(0), SITE(131195)); ({ const Value t210133[] = {Value(0.0), Value(0.0), get(s2_83397, NM(994), SITE(131196)), Value(0.0), Value(G.TAU58_3706)}; invoke(t210132, NM(146), SITE(131197), t210133, uint32_t(5)); }); });
(void)({ const Value t210134 = get(p_83396, NM(0), SITE(131198)); invoke(t210134, NM(254), SITE(131199), nullptr, uint32_t(0)); });
(void)({ const Value t210135 = p_83396; ({ const Value t210136[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_83397, NM(994), SITE(131200))) * 1.05))})}), TX(13019), Value(0.045)}; invoke(t210135, NM(215), SITE(131201), t210136, uint32_t(3)); }); });
{ double n3_83399 = 0.0;
for (; (n3_83399 < 5.0); (n3_83399 = (n3_83399 + 1.0))) {
(void)({ const Value t210138 = p_83396; ({ const Value t210139[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_83399 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_83399 * 0.042)))})}), TX(3550), Value(0.017)}; invoke(t210138, NM(156), SITE(131202), t210139, uint32_t(3)); }); });
} }
(void)({ const Value t210140 = p_83396; ({ const Value t210141[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(13020), Value(0.035)}; invoke(t210140, NM(215), SITE(131203), t210141, uint32_t(3)); }); });
(void)({ const Value t210142 = get(p_83396, NM(0), SITE(131204)); invoke(t210142, NM(61), SITE(131205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210143 = p_83396; ({ const Value t210144[] = {Value(0.0), Value(0.0), Value(0.075), TX(2407)}; invoke(t210143, NM(80), SITE(131206), t210144, uint32_t(4)); }); });
if (!equal(get(s2_83397, NM(207), SITE(131207)), Value(0.0))) {
(void)({ const Value t210145 = p_83396; ({ const Value t210146[] = {Value(0.0), ({ const Value t210147 = get(s2_83397, NM(1420), SITE(131208)); truthy(t210147) ? t210147 : Value(0.0); }), Value(function(w14289, "", 1, {s2_83397, R3_83398}, 2))}; invoke(t210145, NM(404), SITE(131209), t210146, uint32_t(3)); }); });
}
(void)({ const Value t210148 = p_83396; ({ const Value t210149[] = {Value(0.0), Value(0.0), Value(0.034), TX(13020)}; invoke(t210148, NM(80), SITE(131210), t210149, uint32_t(4)); }); });
{ double n3_83403 = 0.0;
for (; (n3_83403 < 5.0); (n3_83403 = (n3_83403 + 1.0))) {
(void)({ const Value t210151 = p_83396; ({ const Value t210152[] = {Value((std::cos(((({ double t210153 = n3_83403; (t210153 * G.TAU58_3706); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t210154 = n3_83403; (t210154 * G.TAU58_3706); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(13018), Value(0.6)}; invoke(t210151, NM(80), SITE(131211), t210152, uint32_t(5)); }); });
} }
if (!equal(get(s2_83397, NM(1089), SITE(131212)), null)) {
{
Value u_83404 = ({ const Value t210155 = get(s2_83397, NM(1089), SITE(131213)); truthy(t210155) ? t210155 : Value(0.0); }); Value a2_83405 = ({ const Value t210156[] = {Value(0.0), Value(1.05), u_83404}; call(G.mix11_3708, undefined, t210156, uint32_t(3)); });
(void)({ const Value t210157 = p_83396; ({ const Value t210158[] = {Value(({ double t210159 = (((-std::cos(0.35)) * num(R3_83398)) * 0.78); (t210159 - (num(u_83404) * 0.02)); })), Value(({ double t210160 = ((std::sin(0.35) * num(R3_83398)) * 0.78); (t210160 + (num(u_83404) * 0.17)); })), Value(function(w14291, "", 1, {s2_83397}, 2)), add(Value(0.35), a2_83405)}; invoke(t210157, NM(404), SITE(131214), t210158, uint32_t(4)); }); });
if (less(u_83404, Value(0.5), 1)) {
(void)({ const Value t210161 = p_83396; ({ const Value t210162[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_83398)) * 0.78)), Value(((num(R3_83398) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t210163 = get(s2_83397, NM(994), SITE(131215)); truthy(t210163) ? t210163 : Value(0.34); })) * 0.96))})}), TX(13018), Value(0.009)}; invoke(t210161, NM(156), SITE(131216), t210162, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 127641
Value w14426(const Call& c) { (void)c;     Value p_83897 = c[0]; 
return ({ const Value t211452 = ({ const Value t211450 = p_83897; ({ const Value t211451[] = {TX(25)}; invoke(t211450, NM(45), SITE(131975), t211451, uint32_t(1)); }); }); ({ const Value t211453[] = {Value(function(w14427, "", 1, {}, 2))}; invoke(t211452, NM(41), SITE(131976), t211453, uint32_t(1)); }); });
}
// pose2 127720
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value o_83912 = c[0]; Value hip_83913 = c[1]; Value lean5_83914 = c[2]; Value nod_83915 = c[3]; Value l_83916 = c[4]; Value r_83917 = c[5]; 
(void)({ const Value t211459 = hip_83913; put(o_83912, Value(0.0), t211459); t211459; });
(void)({ const double t211460 = (num(lean5_83914) * G.D5_3811); put(o_83912, Value(1.0), Value(t211460)); t211460; });
(void)({ const double t211461 = (num(nod_83915) * G.D5_3811); put(o_83912, Value(2.0), Value(t211461)); t211461; });
(void)({ const double t211462 = 0.0; put(o_83912, Value(3.0), Value(t211462)); t211462; });
(void)({ const double t211463 = G.AN_3831; put(o_83912, Value(4.0), Value(t211463)); t211463; });
(void)({ const double t211464 = 0.0; put(o_83912, Value(5.0), Value(t211464)); t211464; });
(void)({ const double t211465 = 0.0; put(o_83912, Value(6.0), Value(t211465)); t211465; });
(void)({ const double t211466 = G.AN_3831; put(o_83912, Value(7.0), Value(t211466)); t211466; });
(void)({ const double t211467 = 0.0; put(o_83912, Value(8.0), Value(t211467)); t211467; });
(void)({ const Value t211468[] = {o_83912, Value(0.0), l_83916}; call(G.hand_3852, undefined, t211468, uint32_t(3)); });
(void)({ const Value t211469[] = {o_83912, Value(1.0), r_83917}; call(G.hand_3852, undefined, t211469, uint32_t(3)); });
return undefined;
}
// lean 128717
Value w14511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84215 = c[0]; Value y_84216 = c[1]; 
(void)({ const Value t212408 = self; ({ const Value t212409[] = {x_84215, y_84216}; invoke(t212408, NM(897), SITE(132672), t212409, uint32_t(2)); }); });
return listed({get(self, NM(1723), SITE(132673)), get(self, NM(3165), SITE(132674))});
}
// leaves 128737
Value w14517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84228 = c[0]; Value t_84229 = c[1]; 
if (!truthy(get(self, NM(395), SITE(132691)))) {
return undefined;
}
Value g_84230 = get(self, NM(2929), SITE(132692)); Value X_84231 = get(self, NM(297), SITE(132693)); Value c2_84232 = get(self, NM(2003), SITE(132694)); Value hot3_84233 = ({ const Value t212437 = ({ const Value t212435 = self; ({ const Value t212436[] = {t_84229}; invoke(t212435, NM(3214), SITE(132695), t212436, uint32_t(1)); }); }); truthy(t212437) ? t212437 : Value(less(get(t_84229, NM(1211), SITE(132696)), Value(0.02), 1)); }); double w_84234 = (truthy(hot3_84233) ? 1.35 : (truthy(({ const Value t212438 = c2_84232; !truthy(t212438) ? t212438 : Value(equal(get(c2_84232, NM(1838), SITE(132697)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_84236 = get(self, NM(826), SITE(132698)); bool wing2_84237 = equal(get(get(self, NM(99), SITE(132699)), NM(892), SITE(132700)), TX(1399)); const Value t212441 = listOf((wing2_84237 ? ({ const Value t212439 = self; ({ const Value t212440[] = {element(get(self, NM(512), SITE(132701)), 0.0), element(get(self, NM(512), SITE(132702)), 1.0)}; invoke(t212439, NM(607), SITE(132703), t212440, uint32_t(2)); }); }) : get(self, NM(512), SITE(132704)))); Value sx_84238 = element(t212441, 0.0); Value sy_84239 = element(t212441, 1.0); Value how_84240 = (truthy(({ const Value t212447 = ({ const Value t212446 = ({ const Value t212445 = ({ const bool t212444 = equal(get(get(self, NM(99), SITE(132707)), NM(892), SITE(132708)), TX(6451)); !t212444 ? Value(t212444) : ({ const Value t212442 = G.LOOSE_3828; ({ const Value t212443[] = {get(self, NM(78), SITE(132709))}; invoke(t212442, NM(10), SITE(132710), t212443, uint32_t(1)); }); }); }); !truthy(t212445) ? t212445 : Value(less(get(self, NM(395), SITE(132711)), Value(1.0), 1)); }); !truthy(t212446) ? t212446 : Value(!truthy(c2_84232)); }); !truthy(t212447) ? t212447 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(668) : get(get(self, NM(99), SITE(132705)), NM(892), SITE(132706))); Value q2_84241 = Value(array()); Value F6_84242 = listed({Value(0.0), Value(G.AN_3831), Value(0.0)}); Value loose3_84243 = ({ const Value t212454 = ({ const Value t212453 = ({ const Value t212452 = ({ const Value t212451 = ({ const Value t212450 = ({ const Value t212448 = G.LOOSE_3828; ({ const Value t212449[] = {get(self, NM(78), SITE(132712))}; invoke(t212448, NM(10), SITE(132713), t212449, uint32_t(1)); }); }); !truthy(t212450) ? t212450 : Value(less(get(self, NM(395), SITE(132714)), Value(1.0), 1)); }); !truthy(t212451) ? t212451 : Value(!truthy(c2_84232)); }); !truthy(t212452) ? t212452 : Value(!truthy(hot3_84233)); }); !truthy(t212453) ? t212453 : Value(!equal(how_84240, TX(6451))); }); !truthy(t212454) ? t212454 : Value(!!truthy(get(self, NM(841), SITE(132715)))); }); bool jam_84244 = (equal(how_84240, TX(2112)) || (((!!truthy(c2_84232) && equal(get(c2_84232, NM(1838), SITE(132716)), Value(2.0))) && (equal(how_84240, TX(6451)) || equal(how_84240, TX(668)))) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_84245 = (equal(how_84240, TX(6451)) && !jam_84244);
Value a2_84246 = ({ const Value t212455 = self; ({ const Value t212456[] = {add(X_84231, sx_84238), Value((((equal(how_84240, TX(12659)) || equal(how_84240, TX(1399))) || far6_84245) ? 0.0 : 1.0))}; invoke(t212455, NM(1072), SITE(132717), t212456, uint32_t(2)); }); });
(void)({ const bool t212457 = false; set(get(self, NM(2271), SITE(132718)), NM(1072), Value(t212457), SITE(132719)); t212457; });
double floor9_84247 = Jmax(0.1, (num(sy_84239) - 0.34));
if (equal(how_84240, TX(3600))) {
(void)({ const Value t212458 = q2_84241; ({ const Value t212459[] = {({ const Value t212460[] = {X_84231, listed({({ const Value t212461[] = {Value(0.0), sx_84238, sy_84239, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_84239) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_84239) - 0.06)), Value(20.0)}), TX(7223), TX(7223), Value(0.0)}; call(G.key3_3860, undefined, t212461, uint32_t(10)); }), ({ const Value t212462[] = {Value(f14518(0.5, w_84234)), add(sx_84238, Value(0.05)), add(sy_84239, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13240), TX(13240), Value(0.0)}; call(G.key3_3860, undefined, t212462, uint32_t(10)); }), ({ const Value t212463[] = {Value(f14518(1.1, w_84234)), add(sx_84238, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13238), TX(13238), Value(20.0)}; call(G.key3_3860, undefined, t212463, uint32_t(10)); }), ({ const Value t212464[] = {Value(f14518(1.7, w_84234)), add(sx_84238, Value(0.1)), Value((G.STAND2_3835 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(1968), TX(1968), Value(60.0)}; call(G.key3_3860, undefined, t212464, uint32_t(10)); }), ({ const Value t212465[] = {Value(f14518(2.05, w_84234)), add(sx_84238, Value(0.04)), Value((G.STAND2_3835 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2566), TX(2566), Value(90.0)}; call(G.key3_3860, undefined, t212465, uint32_t(10)); }), ({ const Value t212466[] = {Value(f14518(2.4, w_84234)), sx_84238, Value(G.STAND2_3835), Value(0.0), Value(5.0), F6_84242, F6_84242, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3860, undefined, t212466, uint32_t(10)); })}), Value(true)}; call(G.clip_3875, undefined, t212460, uint32_t(3)); })}; invoke(t212458, NM(5), SITE(132720), t212459, uint32_t(1)); }); });
} else {
if (equal(how_84240, TX(12659))) {
{
double fl_84249 = Jmax(0.08, (num(sy_84239) - 0.22)); Value e_84250 = get(get(self, NM(99), SITE(132721)), NM(38), SITE(132722)); Value st4_84251 = add(sx_84238, Value(0.3));
(void)({ const Value t212467 = q2_84241; ({ const Value t212468[] = {({ const Value t212469[] = {X_84231, listed({({ const Value t212470[] = {Value(0.0), sx_84238, sy_84239, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_84249 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_84249 + 0.14)), Value(20.0)}), TX(7223), TX(7223), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212470, uint32_t(11)); }), ({ const Value t212471[] = {Value(f14518(0.8, w_84234)), add(sx_84238, Value(0.08)), add(sy_84239, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_84249 + G.AN_3831)), Value(0.0)}), listed({Value(0.36), Value((fl_84249 + G.AN_3831)), Value(0.0)}), TX(13240), TX(13240), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212471, uint32_t(11)); }), ({ const Value t212472[] = {Value(f14518(1.5, w_84234)), add(sx_84238, Value(0.25)), Value((fl_84249 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_84249 + G.AN_3831)), Value(0.0)}), listed({Value(0.08), Value((fl_84249 + G.AN_3831)), Value(0.0)}), TX(13238), TX(13238), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212472, uint32_t(11)); }), ({ const Value t212473[] = {Value(f14518(2.0, w_84234)), add(sx_84238, Value(0.29)), Value((fl_84249 + G.STAND2_3835)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_84249 + G.AN_3831)), Value(0.0)}), listed({Value(0.0), Value((fl_84249 + G.AN_3831)), Value(0.0)}), TX(1968), TX(1968), Value(20.0), Value(0.0)}; call(G.key3_3860, undefined, t212473, uint32_t(11)); }), ({ const Value t212474[] = {Value(f14518(2.6, w_84234)), add(sx_84238, Value(0.26)), add(e_84250, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_84250) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_84250) - 0.2)), Value(0.0)}), TX(13240), TX(13240), Value(88.0)}; call(G.key3_3860, undefined, t212474, uint32_t(10)); }), ({ const Value t212475[] = {Value(f14518(3.1, w_84234)), st4_84251, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3831), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(643), TX(643), Value(90.0)}; call(G.key3_3860, undefined, t212475, uint32_t(10)); }), ({ const Value t212476[] = {Value(f14518(3.7, w_84234)), st4_84251, Value(G.STAND2_3835), Value(0.0), Value(4.0), F6_84242, F6_84242, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3860, undefined, t212476, uint32_t(10)); })}), Value(true)}; call(G.clip_3875, undefined, t212469, uint32_t(3)); })}; invoke(t212467, NM(5), SITE(132723), t212468, uint32_t(1)); }); });
}
} else {
if ((equal(how_84240, TX(2360)) || equal(how_84240, TX(1399)))) {
{
const Value t212480 = listOf((wing2_84237 ? ({ const Value t212477 = self; ({ const Value t212478[] = {Value((num(element(d_84236, 0.0)) - 0.35)), element(d_84236, 2.0)}; invoke(t212477, NM(607), SITE(132724), t212478, uint32_t(2)); }); }) : listed({Value((num(({ Value t212479 = element(d_84236, 0.0); add(t212479, element(d_84236, 1.0)); })) / 2.0)), element(d_84236, 2.0)}))); Value wx_84252 = element(t212480, 0.0); Value wy_84253 = element(t212480, 1.0); Value f3_84254 = wy_84253; double n3_84255 = Jmax(1.0, Jround(((num(f3_84254) - 0.1) / 0.4))); Value x_84256 = wx_84252; Value k0_84257 = (equal(how_84240, TX(1399)) ? listed({({ const Value t212481[] = {Value(0.0), sx_84238, add(sy_84239, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_84254, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84254, Value(0.1)), Value(0.0)}), TX(7223), TX(7223), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212481, uint32_t(11)); }), ({ const Value t212482[] = {Value(f14518(0.7, w_84234)), sx_84238, add(sy_84239, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_84254, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84254, Value(0.1)), Value(0.0)}), TX(2064), TX(2064), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212482, uint32_t(11)); }), ({ const Value t212483[] = {Value(f14518(1.5, w_84234)), Value((num(sx_84238) - 0.05)), add(add(f3_84254, Value(G.STAND2_3835)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_84254, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_84254, Value(0.19)), Value(0.0)}), TX(13238), TX(13238), Value(0.0), Value(0.0)}; call(G.key3_3860, undefined, t212483, uint32_t(11)); }), ({ const Value t212484[] = {Value(f14518(2.1, w_84234)), Value((num(sx_84238) - 0.1)), add(add(f3_84254, Value(G.STAND2_3835)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_84254, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_84254, Value(0.32)), Value(0.0)}), TX(1968), TX(1968), Value(60.0), Value(0.0)}; call(G.key3_3860, undefined, t212484, uint32_t(11)); }), ({ const Value t212485[] = {Value(f14518(2.7, w_84234)), Value((num(sx_84238) - 0.12)), Value((num(add(f3_84254, Value(G.STAND2_3835))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), listed({Value(0.05), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), TX(2566), TX(2566), Value(90.0), Value(1.0)}; call(G.key3_3860, undefined, t212485, uint32_t(11)); }), ({ const Value t212486[] = {Value(f14518(3.4, w_84234)), x_84256, Value((num(add(f3_84254, Value(G.STAND2_3835))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), TX(2566), TX(2566), Value(180.0), Value(1.0)}; call(G.key3_3860, undefined, t212486, uint32_t(11)); }), ({ const Value t212487[] = {Value(f14518(3.9, w_84234)), x_84256, Value((num(add(f3_84254, Value(G.STAND2_3835))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), TX(2566), TX(2566), Value(268.0), Value(1.0)}; call(G.key3_3860, undefined, t212487, uint32_t(11)); })}) : listed({({ const Value t212488[] = {Value(0.0), sx_84238, sy_84239, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_84254, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_84254, Value(0.1)), Value(0.0)}), TX(7223), TX(7223), Value(0.0)}; call(G.key3_3860, undefined, t212488, uint32_t(10)); }), ({ const Value t212489[] = {Value(f14518(0.8, w_84234)), add(sx_84238, Value(0.05)), sy_84239, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_84254, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84254, Value(0.1)), Value(0.0)}), TX(668), TX(668), Value(45.0)}; call(G.key3_3860, undefined, t212489, uint32_t(10)); }), ({ const Value t212490[] = {Value(f14518(1.5, w_84234)), x_84256, add(f3_84254, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), listed({Value(0.06), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), TX(2064), TX(2566), Value(180.0)}; call(G.key3_3860, undefined, t212490, uint32_t(10)); }), ({ const Value t212491[] = {Value(f14518(2.0, w_84234)), x_84256, Value((num(add(f3_84254, Value(G.STAND2_3835))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), listed({Value(0.0), add(f3_84254, Value(G.AN_3831)), Value(0.0)}), TX(2064), TX(2064), Value(268.0)}; call(G.key3_3860, undefined, t212491, uint32_t(10)); })}));
double tt_84258 = (equal(how_84240, TX(1399)) ? 3.9 : 2.0);
{ double i_84259 = 1.0;
for (; (i_84259 <= n3_84255); (i_84259 = (i_84259 + 1.0))) {
{
double y_84260 = (num(f3_84254) * (1.0 - (i_84259 / n3_84255))); double yy_84261 = (num(f3_84254) * (1.0 - ((i_84259 - 1.0) / n3_84255))); Value dn_84262 = listed({Value(0.0), Value((y_84260 + G.AN_3831)), Value((-8.0))}); Value st4_84263 = listed({Value(0.12), Value((yy_84261 + G.AN_3831)), Value((-8.0))}); double o_84264 = Jmod(i_84259, 2.0);
(void)(tt_84258 = (tt_84258 + 0.42));
(void)({ const Value t212493 = k0_84257; ({ const Value t212494[] = {({ const Value t212495[] = {Value(f14518(tt_84258, w_84234)), x_84256, Value(((y_84260 + G.STAND2_3835) - 0.1)), Value(9.0), Value(18.0), (truthy(o_84264) ? dn_84262 : st4_84263), (truthy(o_84264) ? st4_84263 : dn_84262), (truthy(o_84264) ? TX(2064) : TX(761)), (truthy(o_84264) ? TX(761) : TX(2064)), Value(270.0)}; call(G.key3_3860, undefined, t212495, uint32_t(10)); })}; invoke(t212493, NM(5), SITE(132725), t212494, uint32_t(1)); }); });
(void)(tt_84258 = (tt_84258 + 0.32));
(void)({ const Value t212496 = k0_84257; ({ const Value t212497[] = {({ const Value t212498[] = {Value(f14518(tt_84258, w_84234)), x_84256, Value(((y_84260 + G.STAND2_3835) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_84260 + G.AN_3831)), Value(0.0)}), listed({Value(0.0), Value((y_84260 + G.AN_3831)), Value(0.0)}), TX(2064), TX(2064), Value(270.0)}; call(G.key3_3860, undefined, t212498, uint32_t(10)); })}; invoke(t212496, NM(5), SITE(132726), t212497, uint32_t(1)); }); });
}
} }
(void)({ const Value t212499 = k0_84257; ({ const Value t212500[] = {({ const Value t212501[] = {Value(f14518((tt_84258 + 0.5), w_84234)), x_84256, Value(G.STAND2_3835), Value(0.0), Value(4.0), F6_84242, F6_84242, TX(1968), TX(1968), Value(270.0)}; call(G.key3_3860, undefined, t212501, uint32_t(10)); })}; invoke(t212499, NM(5), SITE(132727), t212500, uint32_t(1)); }); });
(void)({ const Value t212502 = q2_84241; ({ const Value t212503[] = {({ const Value t212504[] = {X_84231, k0_84257, Value(true)}; call(G.clip_3875, undefined, t212504, uint32_t(3)); }), ({ const Value t212505[] = {Value(180.0), Value(0.5)}; call(G.turn3_3872, undefined, t212505, uint32_t(2)); })}; invoke(t212502, NM(5), SITE(132728), t212503, uint32_t(2)); }); });
if (equal(how_84240, TX(2360))) {
(void)({ const double t212506 = 1.0; set(self, NM(3188), Value(t212506), SITE(132729)); t212506; });
} else {
(void)({ const bool t212507 = true; set(self, NM(425), Value(t212507), SITE(132730)); t212507; });
}
(void)({ const double t212508 = 0.25; set(a2_84246, NM(3172), Value(t212508), SITE(132731)); t212508; });
}
} else {
if (equal(how_84240, TX(1209))) {
{
Value S37_84265 = sy_84239; Value x_84266 = sx_84238; Value l_84267 = get(get(self, NM(99), SITE(132732)), NM(607), SITE(132733)); Value W6_84268 = get(get(self, NM(99), SITE(132734)), NM(174), SITE(132735));
(void)({ const Value t212509 = q2_84241; ({ const Value t212510[] = {({ const Value t212511[] = {X_84231, listed({({ const Value t212512[] = {Value(0.0), x_84266, S37_84265, l_84267, Value(((-num(l_84267)) * 0.4)), listed({Value(0.2), Value((num(S37_84265) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84265) - 0.53)), Value((-10.0))}), W6_84268, W6_84268, Value(0.0)}; call(G.key3_3860, undefined, t212512, uint32_t(10)); }), ({ const Value t212513[] = {Value(0.6), add(x_84266, Value(0.06)), S37_84265, Value((num(l_84267) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3831), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3831), Value((-10.0))}), TX(7223), TX(7223), Value(0.0)}; call(G.key3_3860, undefined, t212513, uint32_t(10)); }), ({ const Value t212514[] = {Value(1.2), add(x_84266, Value(0.1)), Value(({ double t212515 = G.STAND2_3835; Jmax(t212515, num(add(S37_84265, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3831), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3831 + 0.1)), Value((-30.0))}), TX(7223), TX(13240), Value(0.0)}; call(G.key3_3860, undefined, t212514, uint32_t(10)); }), ({ const Value t212516[] = {Value(1.75), add(x_84266, Value(0.08)), Value((G.STAND2_3835 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3831), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7223), TX(13240), Value(0.0)}; call(G.key3_3860, undefined, t212516, uint32_t(10)); }), ({ const Value t212517[] = {Value(2.25), add(x_84266, Value(0.04)), Value((G.STAND2_3835 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3831), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7223), TX(1968), Value(0.0)}; call(G.key3_3860, undefined, t212517, uint32_t(10)); }), ({ const Value t212518[] = {Value(2.7), add(x_84266, Value(0.02)), Value(G.STAND2_3835), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3831), Value(0.0)}), F6_84242, TX(1968), TX(1968), Value(0.0)}; call(G.key3_3860, undefined, t212518, uint32_t(10)); })}), Value(true)}; call(G.clip_3875, undefined, t212511, uint32_t(3)); })}; invoke(t212509, NM(5), SITE(132736), t212510, uint32_t(1)); }); });
}
} else {
if (jam_84244) {
{
double y_84269 = ({ Value t212519 = element(d_84236, 3.0); (num(t212519) - (equal(how_84240, TX(2112)) ? 0.18 : 0.3)); }); double m3_84270 = ((num(({ Value t212520 = element(d_84236, 0.0); add(t212520, element(d_84236, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t212521 = q2_84241; ({ const Value t212522[] = {({ const Value t212523[] = {TX(48), Value(0.7)}; call(G.act_3873, undefined, t212523, uint32_t(2)); }), ({ const Value t212524[] = {X_84231, listed({({ const Value t212525[] = {Value(0.0), Value(m3_84270), Value(y_84269), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_84269 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_84269 + 0.04)), Value(60.0)}), TX(13240), TX(13240), Value(90.0)}; call(G.key3_3860, undefined, t212525, uint32_t(10)); }), ({ const Value t212526[] = {Value(f14518(0.6, w_84234)), Value(m3_84270), Value((y_84269 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_84269 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_84269 - 0.18)), Value(20.0)}), TX(13240), TX(13240), Value(90.0)}; call(G.key3_3860, undefined, t212526, uint32_t(10)); }), ({ const Value t212527[] = {Value(f14518(1.3, w_84234)), Value(m3_84270), Value((y_84269 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_84269 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_84269 - 0.48))), Value(0.0)}), TX(13240), TX(13240), Value(90.0)}; call(G.key3_3860, undefined, t212527, uint32_t(10)); }), ({ const Value t212528[] = {Value(f14518(1.75, w_84234)), Value(m3_84270), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3831), Value(0.0)}), listed({Value(0.02), Value(G.AN_3831), Value(0.0)}), TX(2566), TX(2566), Value(90.0)}; call(G.key3_3860, undefined, t212528, uint32_t(10)); }), ({ const Value t212529[] = {Value(f14518(2.4, w_84234)), Value(m3_84270), Value(G.STAND2_3835), Value(0.0), Value(4.0), F6_84242, F6_84242, TX(1968), TX(1968), Value(90.0)}; call(G.key3_3860, undefined, t212529, uint32_t(10)); })}), Value(true)}; call(G.clip_3875, undefined, t212524, uint32_t(3)); })}; invoke(t212521, NM(5), SITE(132737), t212522, uint32_t(2)); }); });
(void)({ const double t212530 = 0.7; set(a2_84246, NM(822), Value(t212530), SITE(132738)); t212530; });
(void)({ const double t212531 = 0.35; set(a2_84246, NM(3172), Value(t212531), SITE(132739)); t212531; });
}
} else {
{
double f3_84271 = (far6_84245 ? (-90.0) : 90.0); double L2_84272 = (far6_84245 ? 0.0 : 1.0); Value x_84273 = add(element(d_84236, 0.0), Value(0.42)); Value fe_84274 = listed({Value(0.62), Value(floor9_84247), Value(20.0)}); Value fr_84275 = listed({Value(0.56), Value(floor9_84247), Value(20.0)});
(void)({ const Value t212532 = q2_84241; ({ const Value t212533[] = {({ const Value t212534[] = {X_84231, listed({({ const Value t212535[] = {Value(0.0), sx_84238, sy_84239, Value((-16.0)), Value(6.0), fe_84274, fr_84275, TX(7223), TX(7223), Value(0.0), Value(L2_84272)}; call(G.key3_3860, undefined, t212535, uint32_t(11)); }), ({ const Value t212536[] = {Value(f14518(0.6, w_84234)), sx_84238, sy_84239, Value((-10.0)), Value(4.0), fe_84274, fr_84275, TX(7223), TX(668), Value((f3_84271 * 0.17)), Value(L2_84272)}; call(G.key3_3860, undefined, t212536, uint32_t(11)); }), ({ const Value t212537[] = {Value(f14518(1.3, w_84234)), add(sx_84238, Value(0.04)), sy_84239, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3831 + 0.02)), Value(0.0)}), TX(668), TX(668), Value((f3_84271 * 0.9)), Value(L2_84272)}; call(G.key3_3860, undefined, t212537, uint32_t(11)); }), ({ const Value t212538[] = {Value(f14518(1.9, w_84234)), ({ const Value t212539[] = {sx_84238, x_84273, Value(0.4)}; call(G.mix13_3817, undefined, t212539, uint32_t(3)); }), add(sy_84239, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3831), Value(0.0)}), listed({Value(0.32), Value(G.AN_3831), Value(0.0)}), TX(13237), TX(13240), Value(f3_84271), Value(L2_84272)}; call(G.key3_3860, undefined, t212538, uint32_t(11)); }), ({ const Value t212540[] = {Value(f14518(2.45, w_84234)), x_84273, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3831), Value(0.0)}), listed({Value(0.1), Value(G.AN_3831), Value(0.0)}), TX(13237), TX(2566), Value(f3_84271), Value(L2_84272)}; call(G.key3_3860, undefined, t212540, uint32_t(11)); }), ({ const Value t212541[] = {Value(f14518(3.0, w_84234)), x_84273, Value(G.STAND2_3835), Value(0.0), Value(4.0), F6_84242, F6_84242, TX(1968), TX(1968), Value(f3_84271), Value(L2_84272)}; call(G.key3_3860, undefined, t212541, uint32_t(11)); })}), Value(true)}; call(G.clip_3875, undefined, t212534, uint32_t(3)); })}; invoke(t212532, NM(5), SITE(132740), t212533, uint32_t(1)); }); });
(void)({ const double t212542 = f14518(1.25, w_84234); set(a2_84246, NM(949), Value(t212542), SITE(132741)); t212542; });
if (!far6_84245) {
(void)({ const double t212543 = 1.0; set(self, NM(3188), Value(t212543), SITE(132742)); t212543; });
} else {
{
Value end_84276 = (truthy(({ const Value t212544 = c2_84232; truthy(t212544) ? t212544 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_84230, NM(509), SITE(132743))) - 0.55)) : add(get(g_84230, NM(507), SITE(132744)), Value(0.55)));
(void)({ const Value t212545 = q2_84241; ({ const Value t212546[] = {({ const Value t212547[] = {Value(function(w14519, "", 1, {}, 2))}; call(G.call2_3874, undefined, t212547, uint32_t(1)); }), (truthy(hot3_84233) ? ({ const Value t212548[] = {add(X_84231, end_84276), Value(3.2)}; call(G.run5_3871, undefined, t212548, uint32_t(2)); }) : ({ const Value t212549[] = {add(X_84231, end_84276)}; call(G.walk2_3869, undefined, t212549, uint32_t(1)); })), ({ const Value t212550[] = {Value(function(w14520, "", 1, {}, 2))}; call(G.call2_3874, undefined, t212550, uint32_t(1)); })}; invoke(t212545, NM(5), SITE(132745), t212546, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_84243)) {
{
(void)({ const bool t212551 = true; set(self, NM(1379), Value(t212551), SITE(132746)); t212551; });
(void)({ const Value t212552 = q2_84241; ({ const Value t212553[] = {({ const Value t212554[] = {TX(48), Value(0.5)}; call(G.act_3873, undefined, t212554, uint32_t(2)); }), ({ const Value t212555[] = {TX(1278), Value(1.3)}; call(G.act_3873, undefined, t212555, uint32_t(2)); }), ({ const Value t212556[] = {(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13245) : TX(969)), Value(1.5)}; call(G.act_3873, undefined, t212556, uint32_t(2)); })}; invoke(t212552, NM(5), SITE(132747), t212553, uint32_t(3)); }); });
}
}
(void)({ const Value t212557 = a2_84246; ({ const Value t212558[] = {({ Arr* t212559 = array(2); spread(t212559, q2_84241); spread(t212559, ({ const Value t212560 = self; ({ const Value t212561[] = {why_84228, t_84229, hot3_84233}; invoke(t212560, NM(1290), SITE(132748), t212561, uint32_t(3)); }); })); Value{t212559}; })}; invoke(t212557, NM(3216), SITE(132749), t212558, uint32_t(1)); }); });
if (truthy(hot3_84233)) {
(void)({ const Value t212562 = self; ({ const Value t212563[] = {X_84231}; invoke(t212562, NM(3217), SITE(132750), t212563, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t212565 = ({ const Value t212564 = c2_84232; !truthy(t212564) ? t212564 : Value(equal(get(c2_84232, NM(1838), SITE(132751)), Value(2.0))); }); !truthy(t212565) ? t212565 : Value(less(get(self, NM(395), SITE(132752)), Value(1.0), 1)); }))) {
(void)({ const Value t212566 = self; ({ const Value t212567[] = {X_84231, Value(true)}; invoke(t212566, NM(3217), SITE(132753), t212567, uint32_t(2)); }); });
}
}
return undefined;
}
// function 131891
Value w14768(const Call& c) { (void)c;   Box* id_85782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_85783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_85788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85784 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at11_85792 = c.fn->held_()[4]; Box* last3_85787 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85785 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_85786 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W6_85789 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_85790 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_85795 = c.fn->held_()[10];  Value e_85818 = c[0]; 
if (({ Value t217193 = get(e_85818, NM(2219), SITE(137042)); !equal(t217193, id_85782->v); })) {
return undefined;
}
double n3_85819 = ({ Value t217194 = get(e_85818, NM(2393), SITE(137043)); (num(t217194) - num(x02_85783->v)); });
if (!truthy(on13_85788->v)) {
{
if (((std::fabs(n3_85819) < 8.0) || (std::fabs(n3_85819) < std::fabs(({ Value t217195 = get(e_85818, NM(2217), SITE(137044)); (num(t217195) - num(y02_85784->v)); }))))) {
return undefined;
}
if (!truthy(call(at11_85792, undefined, nullptr, uint32_t(0)))) {
return ({ (id_85782->v = null); undefined; });
}
(void)(on13_85788->v = Value(true));
(void)(x02_85783->v = add(x02_85783->v, Value((Jsign(n3_85819) * 8.0))));
return undefined;
}
}
double dt_85820 = Jmax(1.0, ({ Value t217196 = get(e_85818, NM(3308), SITE(137045)); (num(t217196) - num(last3_85787->v)); }));
(void)(vx_85786->v = ({ Value t217198 = vx_85786->v; add(t217198, Value((({ double t217197 = ((n3_85819 - num(dx_85785->v)) / dt_85820); (t217197 - num(vx_85786->v)); }) * Jmin(1.0, (dt_85820 / 40.0))))); }));
(void)(last3_85787->v = get(e_85818, NM(3308), SITE(137046)));
(void)(dx_85785->v = Value(({ double t217199 = (-num(W6_85789->v)); Jmax(t217199, Jmin(num(W6_85789->v), n3_85819)); })));
(void)(way2_85790->v = Value((-Jsign(num(dx_85785->v)))));
if (truthy(way2_85790->v)) {
(void)({ const Value t217200[] = {way2_85790->v}; call(show3_85795, undefined, t217200, uint32_t(1)); });
}
(void)f14762(num(dx_85785->v), MISSING, at11_85792);
return undefined;
}
// function 132936
Value w14868(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_86103 = c.fn->held_()[0]; const Value has8_86109 = c.fn->held_()[1];  Value c3_86115 = c[0]; 
return Value(({ double t218540 = std::exp(({ double t218537 = ((-std::fabs((num(get(c3_86115, NM(148), SITE(138342))) - num(want_86103)))) * 1.5); (t218537 - (Jpow(({ Value t218536 = get(c3_86115, NM(1010), SITE(138343)); (num(t218536) - (num(get(self, NM(1010), SITE(138344))) * 0.9)); }), 2.0) * 3.0)); })); (t218540 * (truthy(({ const Value t218538 = has8_86109; ({ const Value t218539[] = {get(c3_86115, NM(1), SITE(138345))}; invoke(t218538, NM(10), SITE(138346), t218539, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 132956
Value w14873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86137 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138487))) - num(t_86137)) < 60.0));
}
// function 133345
Value w14955(const Call& c) { (void)c;     Value e_86316 = c[0]; 
return Value((({ double t219426 = ({ Value t219423 = ({ const Value t219419 = e_86316; ({ const Value t219420[] = {TX(44)}; invoke(t219419, NM(6), SITE(139119), t219420, uint32_t(1)); }); }); (num(t219423) * num(({ const Value t219421 = e_86316; ({ const Value t219422[] = {Value((-2.0)), Value(4.0)}; invoke(t219421, NM(350), SITE(139120), t219422, uint32_t(2)); }); }))); }); (t219426 * num(add(Value(0.4), ({ const Value t219424 = e_86316; ({ const Value t219425[] = {Value(330.0), Value(170.0)}; invoke(t219424, NM(368), SITE(139121), t219425, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133416
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value e_86381 = c[0]; 
return Value((({ Value t219856 = ({ Value t219853 = ({ const Value t219850[] = {e_86381, TX(7443)}; call(G.at9_3983, undefined, t219850, uint32_t(2)); }); add(t219853, Value((0.7 * num(({ const Value t219851 = e_86381; ({ const Value t219852[] = {TX(7391)}; invoke(t219851, NM(6), SITE(139328), t219852, uint32_t(1)); }); }))))); }); (num(t219856) * num(({ const Value t219854 = e_86381; ({ const Value t219855[] = {Value(0.0), Value(6.0)}; invoke(t219854, NM(350), SITE(139329), t219855, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133439
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value e_86402 = c[0]; 
return Value((({ double t220000 = ({ double t219997 = ({ Value t219994 = ({ const Value t219991 = e_86402; ({ const Value t219992[] = {TX(1708), TX(13183)}; invoke(t219991, NM(6), SITE(139397), t219992, uint32_t(2)); }); }); (num(t219994) * (truthy(({ const Value t219993[] = {e_86402, TX(2212), TX(13535), TX(1879)}; call(G.at9_3983, undefined, t219993, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219997 * num(({ const Value t219995 = e_86402; ({ const Value t219996[] = {Value((-2.0)), Value(3.0)}; invoke(t219995, NM(350), SITE(139398), t219996, uint32_t(2)); }); }))); }); (t220000 * num(add(Value(0.15), ({ const Value t219998 = e_86402; ({ const Value t219999[] = {Value(62.0), Value(205.0)}; invoke(t219998, NM(368), SITE(139399), t219999, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133551
Value w15139(const Call& c) { (void)c;     Value e_86503 = c[0]; 
return Value(1.0);
}
// function 133635
Value w15175(const Call& c) { (void)c;     Value e_86544 = c[0]; 
return Value(({ double t220840 = ({ double t220839 = ({ Value t220836 = ({ const Value t220832 = e_86544; ({ const Value t220833[] = {TX(13504), TX(1654)}; invoke(t220832, NM(6), SITE(139783), t220833, uint32_t(2)); }); }); (num(t220836) * num(({ const Value t220834 = e_86544; ({ const Value t220835[] = {Value(1.0), Value(8.0)}; invoke(t220834, NM(350), SITE(139784), t220835, uint32_t(2)); }); }))); }); (t220839 * num(({ const Value t220837 = e_86544; ({ const Value t220838[] = {Value(150.0), Value(270.0)}; invoke(t220837, NM(368), SITE(139785), t220838, uint32_t(2)); }); }))); }); (t220840 * (truthy(get(e_86544, NM(2881), SITE(139786))) ? 0.02 : 0.09)); }));
}
// sees 133829
Value w15295(const Call& c) { (void)c;   const Value S37_86680 = c.fn->held_()[0];  Value what_86683 = c[0]; Value r_86684 = c[1]; 
return ({ const Value t221786 = S37_86680; ({ const Value t221787[] = {what_86683, r_86684}; invoke(t221786, NM(3429), SITE(140357), t221787, uint32_t(2)); }); });
}
// credits 134511
Value w15385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222945 = ({ const Value t222943 = global(NM(2), SITE(141476)); ({ const Value t222944[] = {get(self, NM(3461), SITE(141477))}; invoke(t222943, NM(1114), SITE(141478), t222944, uint32_t(1)); }); }); ({ const Value t222946[] = {Value(function(w15386, "", 1, {}, 2))}; invoke(t222945, NM(41), SITE(141479), t222946, uint32_t(1)); }); });
}
// function 134991
Value w15441(const Call& c) { (void)c;   const Value c2_87215 = c.fn->held_()[0]; const Value b_87216 = c.fn->held_()[1];  Value ok2_87217 = c[0]; Value no_87218 = c[1]; 
Value p_87219 = ({ const Value t223749 = c2_87215; ({ const Value t223750[] = {({ const Value t223751 = b_87216; ({ const Value t223752[] = {Value(0.0)}; invoke(t223751, NM(187), SITE(142232), t223752, uint32_t(1)); }); }), ok2_87217, no_87218}; invoke(t223749, NM(3399), SITE(142233), t223750, uint32_t(3)); }); });
(void)({ Value t223754; t223754 = ({ const Value t223755 = p_87219; if (t223755.none()) goto L223753; const Value t223756 = get(t223755, NM(1224), SITE(142234)); if (t223756.none()) goto L223753; ({ const Value t223757[] = {ok2_87217, no_87218}; call(t223756, t223755, t223757, uint32_t(2)); }); }); L223753: t223754; });
return undefined;
}
// load 135600
static Sleeper g15492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1854), SITE(143093)))) {
co_return undefined;
}
(void)({ const bool t224627 = true; set(self, NM(1854), Value(t224627), SITE(143094)); t224627; });
{ bool t224630 = false; Value t224629; try {
const Value t224634 = (co_await Wait{({ const Value t224633 = (co_await Wait{({ const Value t224631[] = {({ const Value t224632[] = {TX(13602), TX(12613)}; construct(global(NM(3011), SITE(143096)), t224632, uint32_t(2)); })}; call(global(NM(1213), SITE(143095)), undefined, t224631, uint32_t(1)); })}); invoke(t224633, NM(1221), SITE(143097), nullptr, uint32_t(0)); })}); needObject(t224634); Value m3_87486 = get(t224634, NM(2190), SITE(143098)); Value t224635 = get(t224634, NM(2191), SITE(143099)); if (t224635.undef()) t224635 = Value(object()); Value r_87487 = t224635; Value songs_87488 = ({ const Value t224638 = ({ const Value t224636 = global(NM(2), SITE(143100)); ({ const Value t224637[] = {G.SONGS_4030}; invoke(t224636, NM(3), SITE(143101), t224637, uint32_t(1)); }); }); ({ const Value t224639[] = {Value(function(w15493, "", 1, {m3_87486}, 2))}; invoke(t224638, NM(447), SITE(143102), t224639, uint32_t(1)); }); });
Box* at11_87489 = box(Value(0.0));
(void)({ const Value t224646 = ({ const Value t224644 = f4234(songs_87488, ({ const Value t224642 = ({ const Value t224640 = global(NM(2), SITE(143103)); ({ const Value t224641[] = {G.LINES4_4031}; invoke(t224640, NM(415), SITE(143104), t224641, uint32_t(1)); }); }); ({ const Value t224643[] = {Value(function(w15496, "", 1, {r_87487}, 2))}; invoke(t224642, NM(4), SITE(143105), t224643, uint32_t(1)); }); }), undefined); ({ const Value t224645[] = {Value(function(w15497, "", 1, {Value(reinterpret_cast<uint64_t>(at11_87489), 0), r_87487, m3_87486}, 2))}; invoke(t224644, NM(41), SITE(143106), t224645, uint32_t(1)); }); }); set(self, NM(83), t224646, SITE(143107)); t224646; });
(void)({ const Value t224647 = at11_87489->v; set(self, NM(232), t224647, SITE(143108)); t224647; });
}
 catch (Thrown& t224628) { t224630 = true; t224629 = t224628.v; } if (t224630) { 
(void)({ const bool t224648 = false; set(self, NM(1854), Value(t224648), SITE(143109)); t224648; });
(void)({ const Value t224650 = add(({ const Value t224649 = self; invoke(t224649, NM(2459), SITE(143110), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224650, SITE(143111)); t224650; });
} }
co_return undefined;
}
Value w15492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135875
Value w15538(const Call& c) { (void)c;     Value w_87643 = c[0]; 
return Value(equal(Value(kindOf(w_87643)), TX(86)));
}
// constructor 137622
Value w15687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227382 = self; invoke(t227382, NM(149), SITE(145535), nullptr, uint32_t(0)); });
return self;
}
// low 138438
Value w15759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88747 = c[0]; Value w_88748 = c[1]; Value y_88749 = c[2]; Value H5_88750 = c[3]; 
Value B8_88751 = get(get(global(NM(30), SITE(146851)), NM(31), SITE(146852)), NM(43), SITE(146853)); Value on13_88752 = ({ const Value t228479 = ({ const Value t228478 = get(f3_88747, NM(263), SITE(146854)); !truthy(t228478) ? t228478 : Value(equal(get(get(self, NM(150), SITE(146855)), NM(371), SITE(146856)), Value(1.0))); }); !truthy(t228479) ? t228479 : Value(less(get(G.HUD_142, NM(1545), SITE(146857)), Value(2.0), 0)); }); Value cab3_88753 = ({ const Value t228480 = B8_88751; ({ const Value t228481[] = {TX(4612)}; invoke(t228480, NM(2207), SITE(146858), t228481, uint32_t(1)); }); }); double h4_88754 = 46.0; double top2_88755 = ((num(y_88749) - 15.0) - h4_88754);
if (!truthy(get(f3_88747, NM(263), SITE(146859)))) {
{
(void)f17(null, undefined);
return null;
}
}
Value l_88756 = get(f3_88747, NM(156), SITE(146860)); double e_88757 = (num(w_88748) - num(get(f3_88747, NM(97), SITE(146861))));
const Value t228485 = listOf((truthy(({ const Value t228484 = cab3_88753; !truthy(t228484) ? t228484 : get(self, NM(1441), SITE(146864)); })) ? ({ const Value t228482 = get(self, NM(1441), SITE(146862)); ({ const Value t228483[] = {made(SHAPE(515), {w_88748, H5_88750})}; invoke(t228482, NM(1992), SITE(146863), t228483, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_88758 = element(t228485, 0.0); Value b_88759 = element(t228485, 1.0); Value R3_88760 = ({ const Value t228489 = cab3_88753; !truthy(t228489) ? t228489 : ({ Value t228487; t228487 = ({ const Value t228488 = get(self, NM(1441), SITE(146865)); if (t228488.none()) goto L228486; get(t228488, NM(264), SITE(146866)); }); L228486: t228487; }); });
Value from3_88761 = (truthy(get(self, NM(2235), SITE(146867))) ? Value((num(w_88748) * 0.6)) : l_88756); Value x_88762 = (truthy(cab3_88753) ? (truthy(R3_88760) ? Value(Jmin((e_88757 - 170.0), num(add(b_88759, Value(16.0))))) : l_88756) : from3_88761); double W6_88763 = (truthy(cab3_88753) ? ((truthy(R3_88760) ? e_88757 : ({ Value t228490 = add(l_88756, Value(170.0)); Jmax(num(t228490), (num(a2_88758) - 16.0)); })) - num(x_88762)) : (e_88757 - num(from3_88761)));
(void)({ const Value t228491 = (less(get(G.HUD_142, NM(1545), SITE(146868)), Value(2.0), 1) ? made(SHAPE(2041), {Value((num(w_88748) * 0.25)), Value((num(w_88748) * 0.5)), Value((num(H5_88750) - 12.0))}) : (truthy(cab3_88753) ? made(SHAPE(2041), {x_88762, Value(W6_88763), Value((truthy(on13_88752) ? (top2_88755 - 2.0) : (num(y_88749) - 19.0)))}) : made(SHAPE(2041), {Value(Jmax(num(l_88756), (num(w_88748) * 0.57))), Value((e_88757 - Jmax(num(l_88756), (num(w_88748) * 0.57)))), Value((truthy(on13_88752) ? (top2_88755 - 2.0) : (num(y_88749) - 19.0)))}))); set(self, NM(794), t228491, SITE(146869)); t228491; });
(void)({ Value t228492 = get(self, NM(794), SITE(146870)); f17(t228492, get(get(self, NM(81), SITE(146871)), NM(290), SITE(146872))); });
return (truthy(on13_88752) ? made(SHAPE(1781), {x_88762, Value(top2_88755), Value(W6_88763), Value(h4_88754)}) : null);
}
// crooked 138723
double f15796(Value v_88903) { Globals& G = *now_; 
return ({ double t228920 = (-G.SLANT_4112); Jmax(t228920, Jmin(G.SLANT_4112, num(v_88903))); });
}
// X 138830
double f15807(Value u_88955, double v2_88956, Value m3_88927) { Globals& G = *now_; 
return ({ double t229123 = (num(f15806(get(m3_88927, NM(493), SITE(147528)))) * 0.35); (t229123 + ({ double t229122 = ({ double t229120 = (num(u_88955) - 0.28); (t229120 - (0.44 * num(get(m3_88927, NM(493), SITE(147529))))); }); (t229122 * num(({ const Value t229121[] = {Value(5.0), Value(92.0), Value(v2_88956)}; call(G.mix16_4116, undefined, t229121, uint32_t(3)); }))); })); });
}
// layout2 138923
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value t229127 = c[0]; if (t229127.undef()) t229127 = Value(0.0); Value steer2_88968 = t229127; Value t229128 = c[1]; if (t229128.undef()) t229128 = Value(1.0); Value feet3_88969 = t229128; 
Value m3_88970 = element(G.STEERS_4127, steer2_88968); Value x_88971 = (equal(steer2_88968, Value(2.0)) ? TX(13810) : TX(13811));
return (equal(feet3_88969, Value(2.0)) ? ({ Obj* t229129 = object(10); copyInto(t229129, m3_88970); t229129->put(NM(1808), TX(13812)); t229129->put(NM(510), TX(13813)); t229129->put(NM(522), TX(13814)); t229129->put(NM(2458), TX(6149)); t229129->put(NM(26), add(x_88971, TX(1356))); t229129->put(NM(1599), add(x_88971, TX(4406))); t229129->put(NM(1545), TX(4528)); t229129->put(NM(753), TX(4524)); t229129->put(NM(2235), TX(4525)); Value{t229129}; }) : (equal(feet3_88969, Value(3.0)) ? ({ Obj* t229130 = object(9); copyInto(t229130, m3_88970); t229130->put(NM(1751), TX(4528)); t229130->put(NM(510), TX(13813)); t229130->put(NM(1808), TX(13812)); t229130->put(NM(522), TX(13815)); t229130->put(NM(1545), TX(6149)); t229130->put(NM(26), TX(13816)); t229130->put(NM(753), TX(4524)); t229130->put(NM(2235), TX(4525)); Value{t229130}; }) : m3_88970));
}
// function 139025
Value w15834(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_89009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_89013 = c[0]; Value i_89014 = c[1]; 
if ((!truthy(hit2_89009->v) && (std::fabs((num(v_89013) - num(element(get(get(self, NM(799), SITE(147712)), NM(100), SITE(147713)), i_89014)))) > 0.6))) {
(void)(hit2_89009->v = ({ Value t229334 = add(TX(1417), i_89014); add(t229334, (less(v_89013, element(get(get(self, NM(799), SITE(147714)), NM(100), SITE(147715)), i_89014), 1) ? TX(4406) : TX(1356))); }));
}
return undefined;
}
// whose 139982
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value i_89155 = c[0]; Value f3_89156 = c[1]; 
return (truthy(({ const Value t229624 = listed({TX(2574), TX(2575)}); ({ const Value t229625[] = {get(element(G.FAULTS_4177, f3_89156), NM(1693), SITE(147926))}; invoke(t229624, NM(241), SITE(147927), t229625, uint32_t(1)); }); })) ? ({ const Value t229622[] = {i_89155}; call(G.engineOf_159, undefined, t229622, uint32_t(1)); }) : ({ const Value t229623[] = {i_89155}; call(G.bodyOf_158, undefined, t229623, uint32_t(1)); }));
}
// setting 140180
Value w15925(const Call& c) { (void)c;     Value car3_89223 = c[0]; 
return glue({({ const Value t229735 = ({ Value t229733; t229733 = ({ const Value t229734 = get(car3_89223, NM(150), SITE(148021)); if (t229734.none()) goto L229732; get(t229734, NM(1918), SITE(148022)); }); L229732: t229733; }); truthy(t229735) ? t229735 : Value(0.0); }), TX(1381), ({ const Value t229739 = ({ Value t229737; t229737 = ({ const Value t229738 = get(car3_89223, NM(150), SITE(148023)); if (t229738.none()) goto L229736; get(t229738, NM(1803), SITE(148024)); }); L229736: t229737; }); truthy(t229739) ? t229739 : Value(1.0); }), TX(1381), get(get(car3_89223, NM(1824), SITE(148025)), NM(9), SITE(148026))});
}
// function 140319
Value w15974(const Call& c) { (void)c;     Value q2_89310 = c[0]; 
return get(q2_89310, NM(500), SITE(148145));
}
// text 140699
Value w16017(const Call& c) { Globals& G = *now_; (void)c;     Value r_89370 = c[0]; 
return glue({({ const Value t230023[] = {({ const Value t230024[] = {r_89370}; call(G.he_4212, undefined, t230024, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230023, uint32_t(1)); }), TX(13879), ({ const Value t230025[] = {r_89370}; call(G.he_4212, undefined, t230025, uint32_t(1)); }), TX(13880)});
}
// function 141467
Value w16151(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89631 = c[0]; 
return ({ const bool t231082 = (!truthy(get(c3_89631, NM(1804), SITE(149007))) && ({ Value t231079 = get(c3_89631, NM(892), SITE(149008)); less(t231079, ({ const Value t231078[] = {s2_89599}; call(G.stamp2_4243, undefined, t231078, uint32_t(1)); }), 2); })); !t231082 ? Value(t231082) : ({ const Value t231080 = get(c3_89631, NM(1801), SITE(149009)); ({ const Value t231081[] = {Value(function(w16152, "", 1, {}, 2))}; invoke(t231080, NM(8), SITE(149010), t231081, uint32_t(1)); }); }); });
}
// clampDial 142039
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value e_89739 = c[0]; Value v_89740 = c[1]; 
Value c2_89741 = ({ Value t231321 = G.CLASSES_4187; element(t231321, get(e_89739, NM(1925), SITE(149243))); });
return ({ const Value t231322[] = {(truthy(({ const Value t231324 = c2_89741; !truthy(t231324) ? t231324 : Value(equal(get(e_89739, NM(1300), SITE(149246)), Value(2.0))); })) ? ({ const Value t231323[] = {v_89740, get(c2_89741, NM(1023), SITE(149244)), get(c2_89741, NM(587), SITE(149245))}; call(G.clamp28_4146, undefined, t231323, uint32_t(3)); }) : v_89740)}; call(G.r2_4147, undefined, t231322, uint32_t(1)); });
}
// homeSum 142206
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89748 = c[0]; 
Value z_89749 = ({ const Value t231330[] = {s2_89748}; call(global(NM(1865), SITE(149252)), undefined, t231330, uint32_t(1)); });
(void)({ const Value t231331 = Value(array()); set(z_89749, NM(1914), t231331, SITE(149253)); t231331; });
(void)({ const Value t231332 = G.A2_4311; ({ const Value t231333[] = {z_89749}; invoke(t231332, NM(420), SITE(149254), t231333, uint32_t(1)); }); });
return ({ Obj* t231334 = object(2); copyInto(t231334, ({ const Value t231335[] = {Value(({ Value t231336 = get(z_89749, NM(852), SITE(149255)); (num(t231336) - num(get(s2_89748, NM(852), SITE(149256)))); }))}; call(G.net3_4318, undefined, t231335, uint32_t(1)); })); t231334->put(NM(451), ({ const Value t231337[] = {get(z_89749, NM(1914), SITE(149257))}; call(G.movesText_4220, undefined, t231337, uint32_t(1)); })); Value{t231334}; });
}
// open 142844
Value w16370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90061 = c[0]; 
const Value t232633 = get(self, NM(3285), SITE(150641)); needObject(t232633); Value S37_90062 = get(t232633, NM(616), SITE(150642)); Value keepWear2_90063 = get(t232633, NM(3636), SITE(150643)); Value host4_90064 = get(t232633, NM(2052), SITE(150644));
(void)call(keepWear2_90063, undefined, nullptr, uint32_t(0));
(void)({ const Value t232634 = self; invoke(t232634, NM(1971), SITE(150645), nullptr, uint32_t(0)); });
(void)({ const Value t232635 = made(SHAPE(2314), {get(S37_90062, NM(78), SITE(150646)), get(S37_90062, NM(988), SITE(150647)), get(S37_90062, NM(1300), SITE(150648)), get(S37_90062, NM(2184), SITE(150649)), get(S37_90062, NM(395), SITE(150650)), get(S37_90062, NM(1664), SITE(150651))}); set(self, NM(1344), t232635, SITE(150652)); t232635; });
(void)({ const Value t232637 = ({ Obj* t232636 = object(6); t232636->put(NM(3637), Value(0.0)); t232636->put(NM(1937), Value(0.0)); t232636->put(NM(1936), Value(0.0)); t232636->put(NM(1127), Value(0.0)); t232636->put(NM(86), Value(0.0)); copyInto(t232636, o_90061); Value{t232636}; }); set(S37_90062, NM(2158), t232637, SITE(150653)); t232637; });
(void)({ const Value t232638 = get(get(o_90061, NM(898), SITE(150654)), NM(78), SITE(150655)); set(S37_90062, NM(78), t232638, SITE(150656)); t232638; });
(void)({ const Value t232639 = ({ 0.0; undefined; }); set(S37_90062, NM(2177), t232639, SITE(150657)); t232639; });
(void)({ const Value t232640 = host4_90064; ({ const Value t232641[] = {TX(4354), made(SHAPE(55), {Value(false)})}; invoke(t232640, NM(2174), SITE(150658), t232641, uint32_t(2)); }); });
return undefined;
}
// quiet 143131
Value w16417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t233081; t233081 = ({ const Value t233082 = get(get(get(self, NM(3285), SITE(151276)), NM(616), SITE(151277)), NM(2158), SITE(151278)); if (t233082.none()) goto L233080; get(t233082, NM(1855), SITE(151279)); }); L233080: t233081; }))) {
return undefined;
}
(void)({ const Value t233083[] = {get(self, NM(167), SITE(151281))}; call(global(NM(2196), SITE(151280)), undefined, t233083, uint32_t(1)); });
(void)({ const double t233084 = 0.0; set(self, NM(167), Value(t233084), SITE(151282)); t233084; });
(void)({ const Value t233085 = get(get(self, NM(3285), SITE(151283)), NM(2052), SITE(151284)); ({ const Value t233086[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t233085, NM(2174), SITE(151285), t233086, uint32_t(2)); }); });
(void)({ const bool t233087 = true; set(get(get(get(self, NM(3285), SITE(151286)), NM(616), SITE(151287)), NM(2158), SITE(151288)), NM(892), Value(t233087), SITE(151289)); t233087; });
(void)({ const Value t233088 = self; invoke(t233088, NM(61), SITE(151290), nullptr, uint32_t(0)); });
return undefined;
}
// DIM 144358
Value w16553(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4450;
}
// function 145129
Value w16642(const Call& c) { (void)c;     Value c2_90718 = c[0]; 
return ({ const Value t234361 = c2_90718; ({ const Value t234362[] = {TX(3656), Value(function(w16643, "", 1, {c2_90718}, 2))}; invoke(t234361, NM(2073), SITE(152339), t234362, uint32_t(2)); }); });
}
// function 145494
Value w16721(const Call& c) { (void)c;   const double x_90921 = num(c.fn->held_()[0]);  Value p_90925 = c[0]; 
return ({ const Value t234833 = p_90925; ({ const Value t234834[] = {listed({listed({Value((x_90921 + 0.18)), Value(1.86)}), listed({Value((x_90921 + 0.34)), Value(3.35)})}), TX(3758), Value(0.026)}; invoke(t234833, NM(215), SITE(152725), t234834, uint32_t(3)); }); });
}
// function 145519
Value w16731(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90944 = c.fn->held_()[0];  Value p2_90946 = c[0]; 
double f3_90947 = (less(t_90944, element(G.RING_4501, 0.0), 0) ? 9.0 : (less(t_90944, element(G.RING_4501, 1.0), 0) ? (num(t_90944) - num(element(G.RING_4501, 0.0))) : (num(t_90944) - num(element(G.RING_4501, 1.0)))));
(void)({ const Value t234893 = p2_90946; ({ const Value t234894[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(13117), Value(0.004)}; invoke(t234893, NM(156), SITE(152768), t234894, uint32_t(3)); }); });
{ double q2_90948 = 0.0;
for (; (q2_90948 < 14.0); (q2_90948 = (q2_90948 + 1.0))) {
(void)({ const Value t234896 = p2_90946; ({ const Value t234897[] = {Value(0.0), Value(0.0), Value(function(w16732, "", 1, {}, 2)), Value(({ double t234899 = (({ double t234898 = q2_90948; (t234898 * num(G.TAU69_4439)); }) / 14.0); (t234899 + (0.02 * std::sin((num(t_90944) * 40.0)))); }))}; invoke(t234896, NM(404), SITE(152769), t234897, uint32_t(4)); }); });
} }
(void)({ const Value t234900 = p2_90946; ({ const Value t234901[] = {Value(0.0), Value(0.0), Value(0.052), TX(3757)}; invoke(t234900, NM(80), SITE(152770), t234901, uint32_t(4)); }); });
(void)({ const Value t234902 = p2_90946; ({ const Value t234903[] = {Value(0.0), Value(0.0), Value(0.015), TX(3723), Value(0.0)}; invoke(t234902, NM(80), SITE(152771), t234903, uint32_t(5)); }); });
if ((f3_90947 < 0.6)) {
for (Walk t234904(listed({Value(0.09), Value(0.13), Value(0.17)})); t234904.next();) { Value e_90950 = t234904.now();
(void)({ const Value t234905 = p2_90946; ({ const Value t234906[] = {Value(0.0), Value(0.0), add(e_90950, Value((f3_90947 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14775), Value((0.7 - f3_90947)), TX(74)}), Value(0.006)}; invoke(t234905, NM(146), SITE(152772), t234906, uint32_t(7)); }); });
}
}
return undefined;
}
// key5 145668
Value w16797(const Call& c) { (void)c;     Value s2_90988 = c[0]; 
return ({ const Value t235024 = listed({TX(2566), Value(Jround((num(({ const Value t235023 = get(s2_90988, NM(68), SITE(152857)); !t235023.none() ? t235023 : Value(14.0); })) * 3.0))), get(s2_90988, NM(463), SITE(152858)), get(s2_90988, NM(1309), SITE(152859)), get(s2_90988, NM(26), SITE(152860))}); invoke(t235024, NM(42), SITE(152861), nullptr, uint32_t(0)); });
}
// function 146800
Value w16900(const Call& c) { (void)c;   const Value c2_91259 = c.fn->held_()[0];  Value p_91260 = c[0]; 
(void)({ const Value t235823 = p_91260; ({ const Value t235824[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(197), Value(1.0), Value(0.012)}; invoke(t235823, NM(97), SITE(153449), t235824, uint32_t(7)); }); });
if (truthy(get(get(c2_91259, NM(81), SITE(153450)), NM(3687), SITE(153451)))) {
{
Value d_91261 = ({ const Value t235825 = get(get(c2_91259, NM(81), SITE(153452)), NM(2087), SITE(153453)); truthy(t235825) ? t235825 : construct(global(NM(486), SITE(153454)), nullptr, uint32_t(0)); });
(void)({ const Value t235826 = p_91260; ({ const Value t235827[] = {glue({({ const Value t235828 = d_91261; invoke(t235828, NM(1272), SITE(153455), nullptr, uint32_t(0)); }), TX(102), ({ const Value t235830 = Value(toStr(({ const Value t235829 = d_91261; invoke(t235829, NM(1273), SITE(153456), nullptr, uint32_t(0)); }))); ({ const Value t235831[] = {Value(2.0), TX(33)}; invoke(t235830, NM(955), SITE(153457), t235831, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14910)}; invoke(t235826, NM(93), SITE(153458), t235827, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_91259, NM(93), SITE(153459))), 1.2) < 0.7)) {
(void)({ const Value t235832 = p_91260; ({ const Value t235833[] = {TX(14911), Value(0.08), Value(0.022), Value(0.05), TX(14910)}; invoke(t235832, NM(93), SITE(153460), t235833, uint32_t(5)); }); });
}
}
return undefined;
}
// at 147072
Value w16953(const Call& c) { (void)c;   const Value h4_91397 = c.fn->held_()[0]; const Value g_91396 = c.fn->held_()[1];  Value t_91399 = c[0]; 
return made(SHAPE(2354), {({ const Value t236250 = h4_91397; ({ const Value t236251[] = {t_91399}; invoke(t236250, NM(6), SITE(153779), t236251, uint32_t(1)); }); }), listed({({ const Value t236252 = g_91396; ({ const Value t236253[] = {t_91399}; invoke(t236252, NM(6), SITE(153780), t236253, uint32_t(1)); }); })})});
}
// function 149329
Value w17199(const Call& c) { (void)c;   const Value front5_92053 = c.fn->held_()[0]; const Value gone2_92054 = c.fn->held_()[1];  Value q3_92057 = c[0]; 
return Value((({ Value t237747 = element(q3_92057, 0.0); less(t237747, Value((num(front5_92053) - 0.1)), 0); }) && ({ Value t237748 = element(q3_92057, 0.0); less(t237748, add(gone2_92054, Value(0.3)), 1); })));
}
// story2 149557
Value w17272(const Call& c) { Globals& G = *now_; (void)c;     Value id_92222 = c[0]; Value c2_92223 = c[1]; 
return ({ Obj* t238136 = object(2); t238136->put(NM(1), id_92222); copyInto(t238136, ({ const Value t238137 = element(G.STORIES3_4671, id_92222); const Value t238138 = element(t238137, Value(1.0)); ({ const Value t238139[] = {c2_92223}; call(t238138, t238137, t238139, uint32_t(1)); }); })); Value{t238136}; });
}
// due2 150074
Value w17331(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150652
Value w17411(const Call& c) { (void)c;   const Value P14_92596 = c.fn->held_()[0];  Value p2_92637 = c[0]; 
return f4684(p2_92637, P14_92596, undefined);
}
// low9 151080
double f17500(double n3_92874, Value car3_92869) { Globals& G = *now_; 
return (Jround((num(({ const Value t240493[] = {Value(((n3_92874 - num(get(car3_92869, NM(31), SITE(157370)))) / n3_92874))}; call(G.clamp42_4722, undefined, t240493, uint32_t(1)); })) * 10.0)) / 10.0);
}
// on 152253
Value w17675(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93459 = c[0]; Value n3_93460 = c[1]; 
return Value(({ Value t241784 = ({ const Value t241782[] = {get(c2_93459, NM(93), SITE(158185)), element(G.LOTS3_4814, n3_93460), add(element(G.LOTS3_4814, n3_93460), Value(0.16))}; call(G.st_4780, undefined, t241782, uint32_t(3)); }); (num(t241784) * (0.8 + (0.2 * num(({ const Value t241783[] = {get(c2_93459, NM(93), SITE(158186)), add(element(G.LOTS3_4814, n3_93460), Value(0.1)), add(element(G.LOTS3_4814, n3_93460), Value(1.3))}; call(G.st_4780, undefined, t241783, uint32_t(3)); }))))); }));
}
// function 152483
Value w17706(const Call& c) { (void)c;     Value p2_93585 = c[0]; 
return ({ const Value t242187 = p2_93585; ({ const Value t242188[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t242187, NM(280), SITE(158442), t242188, uint32_t(6)); }); });
}
// lamp 153225
Value w17778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243246 = self; needObject(t243246); Value x_93945 = get(t243246, NM(0), SITE(159455)); Value L2_93946 = get(t243246, NM(190), SITE(159456)); Value T4_93947 = get(t243246, NM(798), SITE(159457)); Value q2_93948 = get(L2_93946, NM(217), SITE(159458)); double y_93949 = ({ Value t243249 = get(q2_93948, NM(33), SITE(159459)); (num(t243249) - ({ Value t243248 = get(get(self, NM(1305), SITE(159460)), NM(818), SITE(159461)); (num(t243248) * num(({ Value t243247 = get(q2_93948, NM(33), SITE(159462)); add(t243247, Value((num(get(q2_93948, NM(97), SITE(159463))) * 2.2))); }))); })); }); double a2_93950 = ({ double t243250 = (0.0042 * std::sin((num(T4_93947) * 0.71))); (t243250 + (0.0028 * std::sin(((num(T4_93947) * 0.43) + 1.3)))); }); Value p_93951 = ({ const Value t243251[] = {x_93945, get(q2_93948, NM(97), SITE(159464))}; construct(G.Pen5_4830, t243251, uint32_t(2)); });
if ((y_93949 < ((-num(get(q2_93948, NM(97), SITE(159465)))) * 1.9))) {
return undefined;
}
(void)({ const Value t243252 = x_93945; invoke(t243252, NM(54), SITE(159466), nullptr, uint32_t(0)); });
(void)({ const Value t243253 = x_93945; ({ const Value t243254[] = {get(q2_93948, NM(0), SITE(159467)), Value((-40.0))}; invoke(t243253, NM(153), SITE(159468), t243254, uint32_t(2)); }); });
(void)({ const Value t243255 = x_93945; ({ const Value t243256[] = {Value(a2_93950)}; invoke(t243255, NM(526), SITE(159469), t243256, uint32_t(1)); }); });
(void)({ const Value t243257 = p_93951; ({ const Value t243258[] = {Value(0.0), Value((y_93949 + 40.0)), Value(function(w17779, "", 1, {Value(y_93949), q2_93948}, 2))}; invoke(t243257, NM(6), SITE(159470), t243258, uint32_t(3)); }); });
(void)({ const Value t243259 = x_93945; invoke(t243259, NM(61), SITE(159471), nullptr, uint32_t(0)); });
return undefined;
}
// function 153391
Value w17816(const Call& c) { (void)c;   const double w_94084 = num(c.fn->held_()[0]); const double h4_94085 = num(c.fn->held_()[1]); const Value col_94114 = c.fn->held_()[2]; const Value more7_94116 = c.fn->held_()[3]; const Value r_94113 = c.fn->held_()[4];  Value p_94117 = c[0]; 
return ({ const Value t243564 = p_94117; ({ const Value t243565[] = {Value((-0.012)), Value(0.0), Value(function(w17817, "", 1, {Value(w_94084), Value(h4_94085), col_94114, more7_94116}, 2)), r_94113}; invoke(t243564, NM(404), SITE(159640), t243565, uint32_t(4)); }); });
}
// bake 153720
Value w17860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243876 = listOf(({ const Value t243874 = self; ({ const Value t243875[] = {Value(G.HIGH9_4864), Value(G.LOW13_4865)}; invoke(t243874, NM(2293), SITE(159895), t243875, uint32_t(2)); }); })); Value b_94226 = element(t243876, 0.0); Value l_94227 = element(t243876, 1.0); Value d_94228 = element(t243876, 2.0); Value k_94229 = get(self, NM(107), SITE(159896)); Value x_94230 = ({ const Value t243877 = b_94226; ({ const Value t243878[] = {TX(304)}; invoke(t243877, NM(592), SITE(159897), t243878, uint32_t(1)); }); }); Value p_94231 = ({ const Value t243879[] = {x_94230, k_94229}; construct(G.Pen6_4855, t243879, uint32_t(2)); });
(void)({ const bool t243880 = true; set(p_94231, NM(801), Value(t243880), SITE(159898)); t243880; });
(void)({ const Value t243881 = self; ({ const Value t243882[] = {x_94230, b_94226, d_94228}; invoke(t243881, NM(310), SITE(159899), t243882, uint32_t(3)); }); });
(void)({ const Value t243883 = p_94231; ({ const Value t243884[] = {Value(0.0), get(self, NM(598), SITE(159900)), Value(function(w17861, "", 1, {x_94230, k_94229, self}, 2))}; invoke(t243883, NM(6), SITE(159901), t243884, uint32_t(3)); }); });
Value y_94232 = ({ const Value t243885 = l_94227; ({ const Value t243886[] = {TX(304)}; invoke(t243885, NM(592), SITE(159902), t243886, uint32_t(1)); }); });
(void)({ const Value t243887 = TX(15576); set(y_94232, NM(49), t243887, SITE(159903)); t243887; });
(void)({ const Value t243888 = y_94232; ({ const Value t243889[] = {Value(0.0), Value(0.0), get(l_94227, NM(51), SITE(159904)), get(l_94227, NM(338), SITE(159905))}; invoke(t243888, NM(235), SITE(159906), t243889, uint32_t(4)); }); });
(void)({ const Value t243890 = TX(283); set(y_94232, NM(273), t243890, SITE(159907)); t243890; });
(void)({ double t243891 = (num(get(l_94227, NM(51), SITE(159908))) * 0.62); double t243892 = (num(get(l_94227, NM(338), SITE(159909))) * 0.3); double t243893 = (num(get(l_94227, NM(51), SITE(159910))) * 0.8); double t243894 = (num(get(l_94227, NM(338), SITE(159911))) * 1.25); f1825(y_94232, Value(t243891), Value(t243892), Value(t243893), Value(t243894), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t243895 = (num(get(l_94227, NM(51), SITE(159912))) * 0.72); double t243896 = (num(get(l_94227, NM(338), SITE(159913))) * 0.3); double t243897 = (num(get(l_94227, NM(51), SITE(159914))) * 0.45); double t243898 = (num(get(l_94227, NM(338), SITE(159915))) * 0.9); f1825(y_94232, Value(t243895), Value(t243896), Value(t243897), Value(t243898), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t243899 = (num(get(l_94227, NM(51), SITE(159916))) * 0.12); double t243900 = (num(get(l_94227, NM(338), SITE(159917))) * 0.75); double t243901 = (num(get(l_94227, NM(51), SITE(159918))) * 0.3); double t243902 = (num(get(l_94227, NM(338), SITE(159919))) * 0.6); f1825(y_94232, Value(t243899), Value(t243900), Value(t243901), Value(t243902), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 154345
Value w17947(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94624 = c.fn->held_()[0];  Value p2_94625 = c[0]; 
return ({ const Value t244790[] = {p2_94625, made(SHAPE(789), {c2_94624})}; call(G.mug_3750, undefined, t244790, uint32_t(2)); });
}
// lend 154977
Value w18042(const Call& c) { (void)c;     Value q2_94926 = c[0]; 
return made(SHAPE(2497), {Value(10.2), Value(8.2), listed({TX(3799), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4114), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4091), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3650), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4131), Value((-8.0)), Value(0.3)})}), Value(function(w18043, "live", 2, {q2_94926}, 2))});
}
// shows 155576
Value w18144(const Call& c) { Globals& G = *now_; (void)c;     Value k_95178 = c[0]; 
return Value((equal(k_95178, TX(2586)) || !!truthy(element(G.SHOW2_4938, k_95178))));
}
// function 155659
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value __95239 = c[0]; Value n3_95240 = c[1]; 
return glue({({ const Value t246522[] = {Value(({ Value t246524 = ({ const Value t246523[] = {n3_95240}; call(G.num4_4946, undefined, t246523, uint32_t(1)); }); (num(t246524) * num(element(get(get(G.U_107, NM(524), SITE(161255)), NM(385), SITE(161256)), 0.0))); }))}; call(G.near10_4945, undefined, t246522, uint32_t(1)); }), TX(15922)});
}
// function 155722
Value w18179(const Call& c) { (void)c;     Value r_95255 = c[0]; 
return (truthy(get(r_95255, NM(1220), SITE(161321))) ? ({ const Value t246600 = r_95255; invoke(t246600, NM(1221), SITE(161320), nullptr, uint32_t(0)); }) : null);
}
// play 155873
Value w18201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_95289 = ({ Value t246785; t246785 = ({ const Value t246786 = get(self, NM(469), SITE(161502)); if (t246786.none()) goto L246784; invoke(t246786, NM(200), SITE(161503), nullptr, uint32_t(0)); }); L246784: t246785; });
if (!truthy(({ Value t246788; t246788 = ({ const Value t246789 = get(self, NM(469), SITE(161504)); if (t246789.none()) goto L246787; lengthOf(t246789, SITE(161505)); }); L246787: t246788; }))) {
(void)({ const Value t246790 = null; set(self, NM(469), t246790, SITE(161506)); t246790; });
}
if (truthy(({ const Value t246791 = f3_95289; !truthy(t246791) ? t246791 : Value(!truthy(get(get(self, NM(290), SITE(161507)), NM(919), SITE(161508)))); }))) {
(void)({ const Value t246792 = get(self, NM(484), SITE(161509)); ({ const Value t246793[] = {f3_95289, Value(function(w18202, "", 0, {self}, 2))}; invoke(t246792, NM(425), SITE(161510), t246793, uint32_t(2)); }); });
}
return undefined;
}
// aDown 157231
Value w18428(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5066 = (truthy(call(G.off2_5064, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_4984, NM(988), SITE(163184)), TX(15)) && equal(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5066 == 4.0)) {
(void)({ const Value t248427[] = {Value(!less(get(get(G.host3_4965, NM(907), SITE(163185)), NM(1366), SITE(163186)), Value(0.0), 1))}; call(G.power_5065, undefined, t248427, uint32_t(1)); });
}
if ((G.holdA_5066 == 1.0)) {
{
if ((equal(get(get(G.host3_4965, NM(907), SITE(163187)), NM(57), SITE(163188)), Value(0.0)) && less(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t248428 = G.host3_4965; ({ const Value t248429[] = {TX(4538), made(SHAPE(55), {Value(1.0)})}; invoke(t248428, NM(2174), SITE(163189), t248429, uint32_t(2)); }); });
}
(void)({ const Value t248430 = G.host3_4965; ({ const Value t248431[] = {TX(2555), made(SHAPE(948), {Value(6.0), Value(1.0)})}; invoke(t248430, NM(2174), SITE(163190), t248431, uint32_t(2)); }); });
(void)({ const Value t248432 = G.pa_4966; ({ const Value t248433[] = {Value(0.0), Value(0.8), TX(13487)}; invoke(t248432, NM(935), SITE(163191), t248433, uint32_t(3)); }); });
}
}
if (((G.holdA_5066 == 3.0) && less(get(get(G.host3_4965, NM(907), SITE(163192)), NM(1739), SITE(163193)), Value(4.0), 1))) {
{
(void)(G.holdA_5066 = 5.0);
(void)call(G.handDown_5043, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5066 == 3.0) && !equal(get(G.S36_4984, NM(988), SITE(163194)), TX(15)))) {
(void)({ const Value t248434[] = {Value(false)}; call(G.power_5065, undefined, t248434, uint32_t(1)); });
}
}
return undefined;
}
// crank6 157259
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value v_95685 = c[0]; 
(void)(G.cranking_5071 = v_95685);
if (truthy(v_95685)) {
(void)({ const Value t248448 = G.host3_4965; ({ const Value t248449[] = {TX(2555), made(SHAPE(948), {Value(72.0), Value((truthy(get(G.S36_4984, NM(1647), SITE(163207))) ? num(get(get(G.S36_4984, NM(2184), SITE(163205)), NM(3783), SITE(163206))) : 0.0))})}; invoke(t248448, NM(2174), SITE(163208), t248449, uint32_t(2)); }); });
}
(void)({ const Value t248450 = G.host3_4965; ({ const Value t248451[] = {TX(1125), made(SHAPE(55), {v_95685})}; invoke(t248450, NM(2174), SITE(163209), t248451, uint32_t(2)); }); });
return undefined;
}
// function 157297
Value w18447(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95688 = c.fn->held_()[0];   
(void)call(G.togThree_5094, undefined, nullptr, uint32_t(0));
if (!equal(q2_95688, TX(4469))) {
(void)call(G.peek_5083, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// display 157702
Value w18559(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249069[] = {made(SHAPE(2565), {({ Obj* t249070 = object(1); copyInto(t249070, G.DISPLAY_4981); Value{t249070}; }), ({ Obj* t249071 = object(2); copyInto(t249071, get(G.S36_4984, NM(2221), SITE(163814))); copyInto(t249071, ({ const Value t249072[] = {G.CONTROLS_4982, G.TOUCH_5142}; call(G.only_5143, undefined, t249072, uint32_t(2)); })); Value{t249071}; })})}; call(G.put4_5140, undefined, t249069, uint32_t(1)); });
(void)f5418();
return undefined;
}
// function 157800
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95874 = c[0]; 
return Value(!equal(q2_95874, G.chosen_5125));
}
// higher 158527
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value t_95966 = c[0]; Value am_95967 = c[1]; 
return (less(get(t_95966, NM(57), SITE(164384)), Value(0.0), 0) ? TX(16695) : (truthy(am_95967) ? TX(14322) : (equal(get(t_95966, NM(57), SITE(164383)), Value(0.0)) ? TX(16697) : (truthy(call(G.pro_5032, undefined, nullptr, uint32_t(0))) ? TX(16698) : TX(16587)))));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f77, "leafwork.js:18 h4"},
{(const void*)w108, "germanykit.js:26 tube"},
{(const void*)f174, "germanchurches.js:46 churchAt"},
{(const void*)w336, "road.js:43 function"},
{(const void*)f454, "massif.js:22 y"},
{(const void*)w535, "figure.js:196 skis"},
{(const void*)w540, "figure.js:196 club"},
{(const void*)w554, "figure.js:197 ticket"},
{(const void*)w567, "figure.js:199 stinger"},
{(const void*)w571, "figure.js:199 plug"},
{(const void*)f597, "fauna.js:159 horn3"},
{(const void*)f622, "fauna.js:213 at11"},
{(const void*)f658, "wildkin.js:79 face"},
{(const void*)w692, "stationroom.js:15 function"},
{(const void*)w720, "stationroom.js:99 function"},
{(const void*)f750, "roadstop.js:48 shopFront"},
{(const void*)g919, "stationlocal.js:110 function"}, {(const void*)w919, "stationlocal.js:110 function"},
{(const void*)w992, "stationlocal.js:149 function"},
{(const void*)g1118, "stationwild.js:55 function"}, {(const void*)w1118, "stationwild.js:55 function"},
{(const void*)g1136, "stationwild.js:59 function"}, {(const void*)w1136, "stationwild.js:59 function"},
{(const void*)w1203, "stationrest.js:58 function"},
{(const void*)g1210, "stationrest.js:60 function"}, {(const void*)w1210, "stationrest.js:60 function"},
{(const void*)w1264, "stationmoonrest.js:30 function"},
{(const void*)w1276, "stationmoonrest.js:35 function"},
{(const void*)w1456, "carforms.js:384 function"},
{(const void*)f1495, "carart.js:1177 trace2"},
{(const void*)f1608, "carart.js:1426 rag"},
{(const void*)f1734, "roadpaint.js:81 in1"},
{(const void*)f1996, "roadview.js:488 animal"}, {(const void*)w1996, "roadview.js:488 animal"},
{(const void*)w2073, "roadview.js:641 function"},
{(const void*)f2105, "roadview.js:159 beamOf"},
{(const void*)w2141, "roadview.js:252 function"},
{(const void*)f2173, "roadview.js:523 land_2"},
{(const void*)f2243, "alpsland.js:68 h4"},
{(const void*)f2317, "nevadaland.js:47 at11"},
{(const void*)f2343, "nevadaland.js:103 hotel"},
{(const void*)w2540, "africamarket.js:67 function"},
{(const void*)w2599, "asiaview.js:155 function"},
{(const void*)w2660, "asiaplaces.js:91 function"},
{(const void*)f2704, "africaplaces.js:71 hut6"}, {(const void*)w2704, "africaplaces.js:71 hut6"},
{(const void*)f2708, "africaplaces.js:80 medinahouse"}, {(const void*)w2708, "africaplaces.js:80 medinahouse"},
{(const void*)w2752, "floridaview.js:92 function"},
{(const void*)w2845, "floridacity.js:38 function"},
{(const void*)w2861, "moonlock.js:51 function"},
{(const void*)f2871, "moonlock.js:79 lockWord"}, {(const void*)w2871, "moonlock.js:79 lockWord"},
{(const void*)w3043, "mooncity.js:199 function"},
{(const void*)w3188, "dreamview.js:49 function"},
{(const void*)f3232, "japankit.js:140 paddies2"},
{(const void*)f3238, "japankit.js:144 path4"},
{(const void*)f3307, "japantokyo.js:134 r"},
{(const void*)f3354, "japantokyo.js:190 r"},
{(const void*)w3526, "gallery.js:17 function"},
{(const void*)w3678, "form3.js:157 function"},
{(const void*)f3781, "meet.js:16 at11"},
{(const void*)w3893, "solid.js:34 function"},
{(const void*)w3938, "solid.js:64 f3"},
{(const void*)w3994, "solid.js:110 out_"},
{(const void*)w4028, "traffic.js:27 function"},
{(const void*)f4089, "traffic.js:677 roofglass"},
{(const void*)w4208, "order.js:10 function"},
{(const void*)w4377, "builder.js:136 stepOf"},
{(const void*)w4438, "career.js:358 function"},
{(const void*)w4512, "career.js:681 function"},
{(const void*)w4560, "career.js:816 south"},
{(const void*)w4593, "career.js:846 function"},
{(const void*)w4600, "career.js:848 function"},
{(const void*)f4672, "shoprudy.js:43 frame3"},
{(const void*)f4737, "shopunder.js:44 outBelow"},
{(const void*)w4815, "shopollie.js:144 function"},
{(const void*)w4894, "shophome.js:57 function"},
{(const void*)w4899, "shophome.js:61 function"},
{(const void*)w4925, "shophome.js:71 function"},
{(const void*)w4955, "shopshed.js:121 view"},
{(const void*)w4957, "shopshed.js:123 function"},
{(const void*)w4992, "shopshed.js:166 function"},
{(const void*)w5056, "shopshed.js:247 at"},
{(const void*)w5075, "shopshed.js:263 function"},
{(const void*)w5138, "shoppaint.js:44 at"},
{(const void*)w5161, "shopacts.js:36 at"},
{(const void*)w5355, "shopbig.js:68 function"},
{(const void*)w5375, "main.js:44 function"},
{(const void*)f5404, "main.js:185 restage"}, {(const void*)w5404, "main.js:185 restage"},
{(const void*)f5432, "main.js:409 fuelOff"},
{(const void*)w5449, "main.js:570 function"},
{(const void*)w5603, "draw.js:18 step"},
{(const void*)w5612, "draw.js:56 end"},
{(const void*)w5643, "draw.js:150 flank"},
{(const void*)w5728, "dials2.js:49 function"},
{(const void*)w5750, "dials2.js:103 function"},
{(const void*)w5795, "dials2.js:226 back"},
{(const void*)w5812, "dials2.js:278 live"},
{(const void*)w5985, "dials.js:235 X"},
{(const void*)f6008, "dials.js:276 side7"},
{(const void*)f6024, "dials.js:318 D9"},
{(const void*)w6041, "dials.js:339 back"},
{(const void*)w6155, "sightnames.js:50 BOX"},
{(const void*)w6188, "form.js:40 arc"},
{(const void*)w6210, "water.js:42 wide"},
{(const void*)w6250, "germanyview.js:45 barge"},
{(const void*)w6275, "germanyview.js:89 fill"},
{(const void*)w6300, "germanchurches.js:17 draw"},
{(const void*)w6301, "germanchurches.js:17 function"},
{(const void*)w6419, "alpsview.js:72 function"},
{(const void*)w6422, "alpsview.js:76 sawmill"},
{(const void*)w6496, "germanysights.js:14 skirt"},
{(const void*)w6503, "germanysights.js:39 settlement"},
{(const void*)w6618, "germanyland.js:60 has"},
{(const void*)w6692, "germanylittles.js:24 coaltub"},
{(const void*)w6715, "germanylittles.js:69 reedstacks"},
{(const void*)w6729, "germanylittles.js:94 lookout"},
{(const void*)w6735, "germanylittles.js:101 function"},
{(const void*)w6763, "europe.js:44 species"},
{(const void*)w6770, "road.js:7 dice2"},
{(const void*)w6810, "roadcars.js:83 tree"},
{(const void*)w6938, "roadknown.js:7 fresh"},
{(const void*)w6955, "roadroom.js:34 find"},
{(const void*)w6965, "roadroom.js:55 claim"},
{(const void*)w7051, "roadlife.js:21 things3"},
{(const void*)f7194, "fauna.js:13 f3"},
{(const void*)w7200, "fauna.js:108 reach_"},
{(const void*)w7287, "roadside.js:95 verge"},
{(const void*)w7294, "roadyard.js:14 tarmac"},
{(const void*)w7352, "stationroom.js:54 function"},
{(const void*)g7353, "stationroom.js:58 hand"}, {(const void*)w7353, "stationroom.js:58 hand"},
{(const void*)w7357, "roadstop.js:11 laneZ"},
{(const void*)w7443, "stationlocal.js:19 stall"},
{(const void*)w7483, "stationrest.js:37 truck"},
{(const void*)g7563, "stationplays.js:111 function"}, {(const void*)w7563, "stationplays.js:111 function"},
{(const void*)w7678, "stationlife.js:142 function"},
{(const void*)w7754, "stationlife.js:224 outside"},
{(const void*)w7827, "stationlife.js:260 frisbee"},
{(const void*)w7838, "roadsky.js:47 startle"},
{(const void*)w8002, "roaddust.js:6 clamp7"},
{(const void*)w8010, "roaddust.js:40 pieces"},
{(const void*)w8082, "roadage.js:119 function"},
{(const void*)w8089, "roadage.js:129 function"},
{(const void*)w8308, "wild.js:98 snowman"},
{(const void*)w8372, "weatherview.js:83 function"},
{(const void*)w8384, "weatherview.js:111 function"},
{(const void*)w8422, "light.js:47 function"},
{(const void*)f8473, "roadview.js:80 seen2"},
{(const void*)w8487, "roadview.js:103 bush"},
{(const void*)w8535, "alpssights.js:31 borgo"},
{(const void*)f8618, "alpsvillage.js:50 h4"},
{(const void*)f8627, "alpsvillage.js:67 p"},
{(const void*)w8659, "alpsland.js:22 over6"},
{(const void*)w9024, "nevadaland.js:144 function"},
{(const void*)w9026, "nevadaland.js:144 function"},
{(const void*)w9165, "nevadasights.js:96 logcabins"},
{(const void*)w9296, "nevadalittles.js:90 goldcar"},
{(const void*)w9412, "nevadacity.js:58 function"},
{(const void*)w9484, "africaplants.js:19 gum"},
{(const void*)f9498, "africaplants.js:29 h4"},
{(const void*)w9521, "africaplants.js:32 tuft"},
{(const void*)w9546, "africalittles.js:17 basin"},
{(const void*)w9564, "africalittles.js:36 r"},
{(const void*)w9573, "africalittles.js:41 vulturetree"},
{(const void*)w9587, "africalittles.js:47 cheetah"},
{(const void*)w9669, "africaview.js:29 waterhole"},
{(const void*)w9901, "asiaview.js:184 foot4"},
{(const void*)w9907, "asiaview.js:196 boat"},
{(const void*)w9921, "asiaview.js:231 kilns"},
{(const void*)w9982, "asiaview.js:340 elephant"},
{(const void*)w10185, "africaplaces.js:150 marabout"},
{(const void*)w10251, "africa.js:7 green2"},
{(const void*)w10300, "africa.js:117 dry"},
{(const void*)w10366, "asiabazaar.js:52 function"},
{(const void*)w10390, "asiabazaar.js:80 function"},
{(const void*)w10438, "asia.js:148 function"},
{(const void*)w10457, "floridaview.js:26 seagrape"},
{(const void*)w10477, "floridaview.js:63 share3"},
{(const void*)w10502, "floridaview.js:160 function"},
{(const void*)w10699, "floridaplaces.js:179 posthouses"},
{(const void*)w10734, "floridaplaces.js:209 function"},
{(const void*)w10766, "floridaplaces.js:240 tippedhouse"},
{(const void*)w10777, "floridaplaces.js:251 pace3"},
{(const void*)w10857, "florida.js:13 keys"},
{(const void*)w10858, "florida.js:16 glades"},
{(const void*)w10899, "florida.js:93 species"},
{(const void*)w10921, "moonlock.js:21 locksNear"},
{(const void*)w10966, "moonstamp.js:17 line"},
{(const void*)w11002, "moonstamp.js:75 pipes"},
{(const void*)w11026, "moontown.js:36 campus"},
{(const void*)w11119, "mooncity.js:15 roof"},
{(const void*)w11179, "mooncity.js:244 function"},
{(const void*)w11388, "japankit.js:7 dayOf2"},
{(const void*)w11417, "japankit.js:39 down2"},
{(const void*)w11493, "japantokyo.js:29 cover2"},
{(const void*)w11643, "japanroad.js:13 posts"},
{(const void*)w11753, "japanlittles.js:132 monkeys"},
{(const void*)w11850, "track.js:8 true"},
{(const void*)f11880, "stamps.js:28 put5"},
{(const void*)w11883, "stamps.js:32 pick"},
{(const void*)w11890, "stamps.js:41 tree"},
{(const void*)w11954, "mend.js:5 four"},
{(const void*)w12076, "moon.js:67 function"},
{(const void*)w12151, "moon.js:132 street"},
{(const void*)w12190, "moon.js:146 function"},
{(const void*)w12250, "moon.js:193 measure"},
{(const void*)w12296, "form3.js:40 curled"},
{(const void*)w12322, "houses.js:6 recolour"},
{(const void*)f12453, "scene.js:91 put5"},
{(const void*)w12486, "scene.js:121 back"},
{(const void*)f12503, "scene.js:142 X_"},
{(const void*)w12536, "scene.js:176 function"},
{(const void*)w12591, "scene.js:249 function"},
{(const void*)w12664, "solid.js:129 function"},
{(const void*)w12693, "traffic.js:74 back"},
{(const void*)w12703, "traffic.js:92 nose"},
{(const void*)w12739, "traffic.js:172 lid"},
{(const void*)w12815, "traffic.js:289 function"},
{(const void*)w12873, "traffic.js:406 lamps"},
{(const void*)w13036, "traffic.js:663 function"},
{(const void*)f13117, "eight.js:577 knob2"},
{(const void*)w13120, "eight.js:606 front"},
{(const void*)w13202, "young.js:388 rear"},
{(const void*)w13300, "street.js:410 dash"},
{(const void*)f13453, "cars3.js:459 q2"},
{(const void*)w13633, "mirror.js:13 function"},
{(const void*)w13635, "mirror.js:16 function"},
{(const void*)w13686, "moonview.js:11 run9"},
{(const void*)w13763, "others.js:40 function"},
{(const void*)w13792, "fall.js:32 begin"},
{(const void*)w13814, "view.js:20 look"},
{(const void*)w13826, "view.js:49 function"},
{(const void*)w13922, "clocks.js:155 function"},
{(const void*)w13949, "clocks.js:229 clock"},
{(const void*)w13997, "room.js:26 function"},
{(const void*)w14019, "room.js:48 base9"},
{(const void*)w14084, "eight.js:95 after"},
{(const void*)w14252, "shopthings.js:1 vice"},
{(const void*)w14288, "shopthings.js:51 hub"},
{(const void*)w14426, "scene.js:87 function"},
{(const void*)w14433, "scene.js:121 pose2"},
{(const void*)w14511, "scene.js:351 lean"},
{(const void*)w14517, "scene.js:357 leaves"},
{(const void*)w14768, "garage.js:41 function"},
{(const void*)w14868, "crowd.js:231 function"},
{(const void*)w14873, "crowd.js:240 function"},
{(const void*)w14955, "surroundlife.js:43 function"},
{(const void*)w15020, "surroundlife.js:112 function"},
{(const void*)w15041, "surroundlife.js:134 function"},
{(const void*)w15139, "surroundlife.js:211 function"},
{(const void*)w15175, "surround.js:64 function"},
{(const void*)w15295, "surround.js:185 sees"},
{(const void*)w15385, "station.js:47 credits"},
{(const void*)w15441, "station.js:155 function"},
{(const void*)g15492, "radio.js:32 load"}, {(const void*)w15492, "radio.js:32 load"},
{(const void*)w15538, "announcer.js:55 function"},
{(const void*)w15687, "roadaid.js:10 constructor"},
{(const void*)w15759, "tour.js:142 low"},
{(const void*)f15796, "tilt.js:18 crooked"},
{(const void*)f15807, "hello.js:30 X"},
{(const void*)w15811, "pad.js:20 layout2"},
{(const void*)w15834, "pad.js:45 function"},
{(const void*)w15888, "career.js:105 whose"},
{(const void*)w15925, "career.js:221 setting"},
{(const void*)w15974, "career.js:300 function"},
{(const void*)w16017, "career.js:450 text"},
{(const void*)w16151, "career.js:576 function"},
{(const void*)w16201, "career.js:714 clampDial"},
{(const void*)w16204, "career.js:753 homeSum"},
{(const void*)w16370, "careerrun.js:21 open"},
{(const void*)w16417, "careerrun.js:105 quiet"},
{(const void*)w16553, "shopollie.js:1 DIM"},
{(const void*)w16642, "shopollie.js:102 function"},
{(const void*)w16721, "shopollie.js:182 function"},
{(const void*)w16731, "shopollie.js:184 function"},
{(const void*)w16797, "shopdrive.js:25 key5"},
{(const void*)w16900, "shophome.js:96 function"},
{(const void*)w16953, "shophome.js:139 at"},
{(const void*)w17199, "shoplife.js:35 function"},
{(const void*)w17272, "shoplife.js:81 story2"},
{(const void*)w17331, "shopsound.js:45 due2"},
{(const void*)w17411, "shop.js:86 function"},
{(const void*)f17500, "shopdeal.js:16 low9"},
{(const void*)w17675, "firstplaces.js:118 on"},
{(const void*)w17706, "firstplaces.js:162 function"},
{(const void*)w17778, "firstevening.js:153 lamp"},
{(const void*)w17816, "firstevening.js:184 function"},
{(const void*)w17860, "tin.js:74 bake"},
{(const void*)w17947, "weekcard.js:33 function"},
{(const void*)w18042, "weekcard.js:123 lend"},
{(const void*)w18144, "weekcard.js:190 shows"},
{(const void*)w18168, "careerview.js:12 function"},
{(const void*)w18179, "careerview.js:68 function"},
{(const void*)w18201, "careerview.js:100 play"},
{(const void*)w18428, "main.js:238 aDown"},
{(const void*)w18436, "main.js:239 crank6"},
{(const void*)w18447, "main.js:245 function"},
{(const void*)w18559, "main.js:347 display"},
{(const void*)w18591, "main.js:363 function"},
{(const void*)w18716, "main.js:479 higher"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
