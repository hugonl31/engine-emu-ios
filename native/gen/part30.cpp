#include "game.hpp"
// box 10422
Value w133(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7944 = c[0]; Value b_7945 = c[1]; Value w_7946 = c[2]; Value h4_7947 = c[3]; Value q2_7948 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7949 = t1203; 
(void)({ const Value t1204 = P14_7933->v; ({ const Value t1205[] = {listed({listed({a2_7944, b_7945}), listed({add(a2_7944, w_7946), b_7945}), listed({add(a2_7944, w_7946), add(b_7945, h4_7947)}), listed({a2_7944, add(b_7945, h4_7947)})}), q2_7948, s2_7949}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// lines 10425
Value w134(const Call& c) { (void)c;   const Value ink_7924 = c.fn->held_()[0]; const double w0_7928 = num(c.fn->held_()[1]); const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value col_7931 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7920 = num(c.fn->held_()[8]); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]); const Value mat5_7925 = c.fn->held_()[11];  Value l_7950 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7924; Value q2_7951 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7928); Value w_7952 = t1207; 
(void)({ const Value t1208 = c2_7915; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7950); t1209.next();) { Value p_7953 = t1209.now();
{ double i_7954 = 0.0;
for (; ({ double t1211 = i_7954; less(Value(t1211), lengthOf(p_7953, SITE(808)), 0); }); (i_7954 = (i_7954 + 1.0))) {
(void)({ const Value t1212 = c2_7915; const Value t1213 = element(t1212, (truthy(i_7954) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7953, i_7954), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(p_7953, i_7954), 1.0), y_7923, m3_7920))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7951, mat5_7925); set(c2_7915, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7952; set(c2_7915, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7915; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
return undefined;
}
// beam 10432
Value w135(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7955 = c[0]; Value b_7956 = c[1]; Value d_7957 = c[2]; Value e_7958 = c[3]; Value w_7959 = c[4]; Value q2_7960 = c[5]; 
double l_7961 = ({ const double t1219 = ({ double t1218 = (num(d_7957) - num(a2_7955)); Jhypot(t1218, (num(e_7958) - num(b_7956))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7962 = ((((num(e_7958) - num(b_7956)) / l_7961) * num(w_7959)) / 2.0); double v_7963 = ((((num(d_7957) - num(a2_7955)) / l_7961) * num(w_7959)) / 2.0);
(void)({ const Value t1220 = P14_7933->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7955) - u_7962)), add(b_7956, Value(v_7963))}), listed({Value((num(d_7957) - u_7962)), add(e_7958, Value(v_7963))}), listed({add(d_7957, Value(u_7962)), Value((num(e_7958) - v_7963))}), listed({add(a2_7955, Value(u_7962)), Value((num(b_7956) - v_7963))})}), q2_7960, Value(((m3_7920 * num(w_7959)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
}
// function 10751
Value w161(const Call& c) { (void)c;   const Value o_8201 = c.fn->held_()[0];  Value R3_8221 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8201; ({ const Value t1769[] = {R3_8221}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// at14 12109
Value f205(double e_8638, double d_8639, bool cut3_8634, Box* a2_8626, bool on13_8635, Box* i_8631, Value x02_8615, Value SP_8617, Value Y_8618, Value N8_8614, Value world_8621, Value i0_8613) { Globals& G = *now_; 
double w_8640 = Jpow(({ double t2511 = (cut3_8634 ? 1.0 : ((e_8638 - num(a2_8626->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8635 ? 1.0 : ((num(i_8631->v) - e_8638) / 8.0))); }), 0.6);
return listed({add(x02_8615, Value((e_8638 * num(SP_8617)))), ({ Value t2513 = element(Y_8618, Jmin(e_8638, (num(N8_8614) - 1.0))); add(t2513, Value(((d_8639 * w_8640) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8621, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8613, Value(e_8638))) / 9.0))}; call(G.noise_225, undefined, t2512, uint32_t(3)); }))))))); })});
}
// function 18972
Value w300(const Call& c) { (void)c;     Value i_9414 = c[0]; 
return Value(less(get(i_9414, NM(77), SITE(2694)), Value(4000.0), 1));
}
// function 19225
Value w322(const Call& c) { (void)c;   const double a2_9659 = num(c.fn->held_()[0]); const Value b_9660 = c.fn->held_()[1];  Value t_9661 = c[0]; 
return Value((less(Value(a2_9659), element(t_9661, 1.0), 0) && less(b_9660, element(t_9661, 0.0), 1)));
}
// near13 19016
Value f374(Value id_9835, Box* N8_9438, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
double j_9836 = std::floor((num(id_9835) / num(N8_9438->v))); double i_9837 = (num(id_9835) - (j_9836 * num(N8_9438->v))); Value l_9838 = f368(Value(j_9836), journeys9_9430, JOURNEYS_9424, seed2_9420);
return (((i_9837 < 0.0) || less(Value(i_9837), lengthOf(l_9838, SITE(3183)), 3)) ? null : element(l_9838, i_9837));
}
// cane 25753
Value w601(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7948 = listed({listed({Value((num(x_10984) - 0.04)), add(y_10985, Value(0.03))}), listed({add(x_10984, Value(0.03)), add(y_10985, Value(0.04))}), listed({add(x_10984, Value(0.07)), Value(0.02)})}); f556(t7948, 0.028, ({ const Value t7947[] = {TX(383)}; call(tint4_10976, undefined, t7947, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// flowers 25771
Value w606(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t7964 = listed({listed({x_10984, Value((num(y_10985) - 0.12))}), listed({add(x_10984, Value(0.04)), add(y_10985, Value(0.12))})}); f556(t7964, 0.03, ({ const Value t7963[] = {TX(387)}; call(tint4_10976, undefined, t7963, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
for (Walk t7965(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7965.next();) { const Value t7966 = listOf(t7965.now()); Value a2_11030 = element(t7966, 0.0); Value b_11031 = element(t7966, 1.0); Value q2_11032 = element(t7966, 2.0);
(void)({ const Value t7967[] = {add(x_10984, a2_11030), add(y_10985, b_11031), Value(0.05), ({ const Value t7968[] = {q2_11032}; call(tint4_10976, undefined, t7968, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t7967, uint32_t(5)); });
}
return undefined;
}
// case2 25912
Value w644(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ Value t8155 = add(element(S37_10981, 0.0), Value(0.1)); double t8156 = (num(y_10985) - 0.02); f555(t8155, Value(t8156), 0.34, 0.24, ({ const Value t8154[] = {TX(75)}; call(tint4_10976, undefined, t8154, uint32_t(1)); }), undefined, area5_10979); });
}
// skis 25924
Value w646(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value it_10986 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
for (Walk t8166(listed({Value(0.0), Value(0.075)})); t8166.next();) { Value q2_11044 = t8166.now();
(void)({ Value t8168 = listed({listed({Value((num(x_10984) - 0.74)), add(add(y_10985, Value(0.02)), q2_11044)}), listed({add(x_10984, Value(0.8)), add(add(y_10985, Value(0.1)), q2_11044)}), listed({add(x_10984, Value(0.9)), add(add(y_10985, Value(0.16)), q2_11044)})}); f556(t8168, 0.035, (truthy(q2_11044) ? it_10986 : ({ const Value t8167[] = {TX(434)}; call(tint4_10976, undefined, t8167, uint32_t(1)); })), line8_10977, c2_10973, w_10974); });
}
(void)({ Value t8170 = listed({listed({Value((num(x_10984) - 0.5)), Value((num(y_10985) - 0.02))}), listed({add(x_10984, Value(0.66)), add(y_10985, Value(0.02))})}); f556(t8170, 0.016, ({ const Value t8169[] = {TX(435)}; call(tint4_10976, undefined, t8169, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// leg3 27424
Value f699(bool far7_11521, Value lx2_11483, Value bx2_11457, Value b_11460, Value H6_11434, Value legs_11469, Value q2_11431, Value a2_11459, Value heel_11484, double by3_11464, double hipY_11487, bool step4_11445, Value o_11430, double crouch_11462, Value LEG_11488, Value c2_11425, Value lt_11485, Value chick_11433, double m3_11432, bool fine_11438, Value ct_11466, Value st4_11467) { Globals& G = *now_; 
Value hip_11522 = ({ double t10196 = (num(lx2_11483) - num(bx2_11457)); f696(Value(t10196), Value(((-num(b_11460)) * 0.55)), bx2_11457, ct_11466, st4_11467, by3_11464); });
Value ft_11523 = undefined; Value k_11524 = undefined;
double e_11525 = (far7_11521 ? (0.035 * num(H6_11434)) : 0.0);
if (less(legs_11469, Value(0.5), 1)) {
{
if (!truthy(get(q2_11431, NM(151), SITE(6660)))) {
return undefined;
}
(void)(ft_11523 = listed({Value(({ double t10197 = (num(bx2_11457) - num(a2_11459)); (t10197 - (num(heel_11484) * 1.4)); })), Value(((by3_11464 - (num(b_11460) * 0.1)) - (far7_11521 ? 0.02 : 0.0)))}));
(void)(k_11524 = listed({Value((num(bx2_11457) - (num(a2_11459) * 0.7))), Value((by3_11464 - (num(b_11460) * 0.5)))}));
}
} else {
if (less(legs_11469, Value((-0.05)), 0)) {
{
double n3_11526 = (-num(legs_11469));
(void)(ft_11523 = listed({add(({ Value t10199 = element(hip_11522, 0.0); add(t10199, ({ const Value t10198[] = {Value(0.0), Value((hipY_11487 * 0.62)), Value(n3_11526)}; call(G.mix3_221, undefined, t10198, uint32_t(3)); })); }), Value(e_11525)), Value(({ Value t10201 = element(hip_11522, 1.0); (num(t10201) - num(({ const Value t10200[] = {Value(hipY_11487), Value((hipY_11487 * 0.72)), Value(n3_11526)}; call(G.mix3_221, undefined, t10200, uint32_t(3)); }))); }))}));
(void)(k_11524 = listed({Value(({ Value t10203 = ({ const Value t10202[] = {element(hip_11522, 0.0), element(ft_11523, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10202, uint32_t(3)); }); (num(t10203) - (num(heel_11484) * 0.22)); })), ({ const Value t10204[] = {element(hip_11522, 1.0), element(ft_11523, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10204, uint32_t(3)); })}));
}
} else {
{
Value sx_11527 = Value(0.0); Value up6_11528 = Value(0.0);
if (step4_11445) {
(void)({ const Value t10205 = ({ const Value t10207[] = {Value((({ Value t10208 = get(o_11430, NM(111), SITE(6661)); (num(t10208) / G.TAU16_865); }) + (far7_11521 ? 0.5 : 0.0))), Value((num(get(q2_11431, NM(397), SITE(6662))) * 0.5)), Value(0.6), Value((num(heel_11484) * 0.7))}; call(G.foot__904, undefined, t10207, uint32_t(4)); }); const Value t10206 = listOf(t10205); sx_11527 = element(t10206, 0.0); up6_11528 = element(t10206, 1.0); t10205; });
}
(void)(ft_11523 = listed({({ Value t10209 = add(lx2_11483, Value(e_11525)); add(t10209, sx_11527); }), up6_11528}));
(void)(k_11524 = listed({Value(({ double t10213 = ({ Value t10212 = ({ Value t10210 = add(lx2_11483, Value((e_11525 * 0.6))); add(t10210, Value((num(sx_11527) * 0.45))); }); (num(t10212) - (num(heel_11484) * (0.22 + (num(({ const Value t10211 = get(o_11430, NM(631), SITE(6663)); truthy(t10211) ? t10211 : Value(0.0); })) * 0.8)))); }); (t10213 - (num(up6_11528) * 0.4)); })), Value(({ double t10214 = (num(heel_11484) - (crouch_11462 * 0.6)); (t10214 + (num(up6_11528) * 0.75)); }))}));
}
}
}
(void)({ const Value t10216 = (far7_11521 ? ({ const Value t10215[] = {LEG_11488, TX(456), Value(0.3)}; call(G.blend3_880, undefined, t10215, uint32_t(3)); }) : LEG_11488); set(c2_11425, NM(158), t10216, SITE(6664)); t10216; });
(void)({ const Value t10218 = ({ const Value t10217[] = {Value((num(lt_11485) * (truthy(chick_11433) ? 1.4 : 1.0))), Value((0.8 / m3_11432))}; call(G.max3_869, undefined, t10217, uint32_t(2)); }); set(c2_11425, NM(162), t10218, SITE(6665)); t10218; });
(void)({ const Value t10219 = c2_11425; invoke(t10219, NM(159), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10220 = c2_11425; ({ const Value t10221[] = {element(hip_11522, 0.0), element(hip_11522, 1.0)}; invoke(t10220, NM(166), SITE(6667), t10221, uint32_t(2)); }); });
(void)({ const Value t10222 = c2_11425; ({ const Value t10223[] = {element(k_11524, 0.0), element(k_11524, 1.0)}; invoke(t10222, NM(165), SITE(6668), t10223, uint32_t(2)); }); });
(void)({ const Value t10224 = c2_11425; ({ const Value t10225[] = {element(ft_11523, 0.0), ({ Value t10226 = element(ft_11523, 1.0); add(t10226, Value((num(lt_11485) * 0.3))); })}; invoke(t10224, NM(165), SITE(6669), t10225, uint32_t(2)); }); });
(void)({ const Value t10227 = c2_11425; invoke(t10227, NM(163), SITE(6670), nullptr, uint32_t(0)); });
if (fine_11438) {
{
Value t_11529 = add(Value((num(heel_11484) * 0.5)), lt_11485);
(void)({ const Value t10228 = c2_11425; invoke(t10228, NM(159), SITE(6671), nullptr, uint32_t(0)); });
if (less(legs_11469, Value(0.5), 1)) {
{
(void)({ const Value t10229 = c2_11425; ({ const Value t10230[] = {element(ft_11523, 0.0), element(ft_11523, 1.0)}; invoke(t10229, NM(166), SITE(6672), t10230, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11425; ({ const Value t10232[] = {Value((num(element(ft_11523, 0.0)) - num(t_11529))), add(element(ft_11523, 1.0), Value(0.01))}; invoke(t10231, NM(165), SITE(6673), t10232, uint32_t(2)); }); });
}
} else {
if (less(legs_11469, Value((-0.05)), 0)) {
{
for (Walk t10233(listed({Value(0.5), Value(1.0), Value(1.4)})); t10233.next();) { Value d_11530 = t10233.now();
{
(void)({ const Value t10234 = c2_11425; ({ const Value t10235[] = {element(ft_11523, 0.0), element(ft_11523, 1.0)}; invoke(t10234, NM(166), SITE(6674), t10235, uint32_t(2)); }); });
(void)({ const Value t10236 = c2_11425; ({ const Value t10237[] = {({ Value t10239 = element(ft_11523, 0.0); add(t10239, Value(((num(({ const Value t10238[] = {d_11530}; call(G.cos3_867, undefined, t10238, uint32_t(1)); })) * num(t_11529)) * 0.8))); }), ({ Value t10241 = element(ft_11523, 1.0); add(t10241, Value(((num(({ const Value t10240[] = {d_11530}; call(G.sin3_866, undefined, t10240, uint32_t(1)); })) * num(t_11529)) * 0.8))); })}; invoke(t10236, NM(165), SITE(6675), t10237, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11531 = (less(element(ft_11523, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10242(listed({Value(f4_11531), Value((f4_11531 - 0.25))})); t10242.next();) { Value d_11532 = t10242.now();
{
(void)({ const Value t10243 = c2_11425; ({ const Value t10244[] = {element(ft_11523, 0.0), ({ Value t10245 = element(ft_11523, 1.0); add(t10245, Value((num(lt_11485) * 0.3))); })}; invoke(t10243, NM(166), SITE(6676), t10244, uint32_t(2)); }); });
(void)({ const Value t10246 = c2_11425; ({ const Value t10247[] = {({ Value t10249 = element(ft_11523, 0.0); add(t10249, Value((num(({ const Value t10248[] = {d_11532}; call(G.cos3_867, undefined, t10248, uint32_t(1)); })) * num(t_11529)))); }), ({ const Value t10250[] = {Value(0.0), ({ Value t10253 = ({ Value t10251 = element(ft_11523, 1.0); add(t10251, Value((num(lt_11485) * 0.3))); }); add(t10253, Value(((num(({ const Value t10252[] = {d_11532}; call(G.sin3_866, undefined, t10252, uint32_t(1)); })) * num(t_11529)) * 0.5))); })}; call(G.max3_869, undefined, t10250, uint32_t(2)); })}; invoke(t10246, NM(165), SITE(6677), t10247, uint32_t(2)); }); });
}
}
(void)({ const Value t10254 = c2_11425; ({ const Value t10255[] = {element(ft_11523, 0.0), ({ Value t10256 = element(ft_11523, 1.0); add(t10256, Value((num(lt_11485) * 0.3))); })}; invoke(t10254, NM(166), SITE(6678), t10255, uint32_t(2)); }); });
(void)({ const Value t10257 = c2_11425; ({ const Value t10258[] = {Value(({ Value t10259 = element(ft_11523, 0.0); (num(t10259) - (num(t_11529) * 0.4)); })), element(ft_11523, 1.0)}; invoke(t10257, NM(165), SITE(6679), t10258, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10261 = ({ const Value t10260[] = {Value((num(lt_11485) * 0.75)), Value((0.7 / m3_11432))}; call(G.max3_869, undefined, t10260, uint32_t(2)); }); set(c2_11425, NM(162), t10261, SITE(6680)); t10261; });
(void)({ const Value t10262 = c2_11425; invoke(t10262, NM(163), SITE(6681), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10263 = element(get(q2_11431, NM(811), SITE(6682)), 4.0); !truthy(t10263) ? t10263 : Value(less(legs_11469, Value(0.5), 2)); }))) {
{
(void)({ const Value t10264 = c2_11425; invoke(t10264, NM(159), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10265 = c2_11425; ({ const Value t10266[] = {Value((num(element(ft_11523, 0.0)) - num(lt_11485))), ({ Value t10267 = element(ft_11523, 1.0); add(t10267, Value((num(lt_11485) * 0.8))); })}; invoke(t10265, NM(166), SITE(6684), t10266, uint32_t(2)); }); });
(void)({ const Value t10268 = c2_11425; ({ const Value t10269[] = {add(element(ft_11523, 0.0), t_11529), ({ Value t10270 = element(ft_11523, 1.0); add(t10270, Value((less(legs_11469, Value(0.0), 0) ? (num(t_11529) * 0.7) : 0.0))); })}; invoke(t10268, NM(165), SITE(6685), t10269, uint32_t(2)); }); });
(void)({ const Value t10271 = c2_11425; ({ const Value t10272[] = {({ Value t10273 = element(ft_11523, 0.0); add(t10273, Value((num(t_11529) * 0.2))); }), Value(({ Value t10274 = element(ft_11523, 1.0); (num(t10274) - (less(legs_11469, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10271, NM(165), SITE(6686), t10272, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11425; invoke(t10275, NM(164), SITE(6687), nullptr, uint32_t(0)); });
(void)({ const Value t10276 = get(c2_11425, NM(158), SITE(6688)); set(c2_11425, NM(25), t10276, SITE(6689)); t10276; });
(void)({ const Value t10277 = c2_11425; invoke(t10277, NM(161), SITE(6690), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 30948
Value w860(const Call& c) { (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value x_12661 = c.fn->held_()[2];  Value K2_12663 = c[0]; Value B12_12664 = c[1]; 
return (truthy(get(look7_12631, NM(891), SITE(8563))) ? ({ const Value t13318 = look7_12631; ({ const Value t13319[] = {K2_12663, B12_12664, look7_12631, P14_12632, x_12661, Value(0.0)}; invoke(t13318, NM(891), SITE(8562), t13319, uint32_t(6)); }); }) : f888(B12_12664, look7_12631, P14_12632, x_12661, 0.0));
}
// function 31453
Value w899(const Call& c) { (void)c;   const Value S37_12859 = c.fn->held_()[0]; const Value o_12860 = c.fn->held_()[1];  Value i_12864 = c[0]; 
return ({ const Value t14014 = S37_12859; ({ const Value t14015[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14016 = (num(get(o_12860, NM(7), SITE(8894))) - 1.7); (t14016 - (num(i_12864) * 0.8)); })), Value(({ double t14017 = (num(get(S37_12859, NM(108), SITE(8895))) - 0.1); (t14017 + (num(i_12864) * 0.3)); })), ({ const Value t14018 = S37_12859; ({ const Value t14019[] = {Value(0.48), Value(0.56)}; invoke(t14018, NM(115), SITE(8896), t14019, uint32_t(2)); }); })})}; invoke(t14014, NM(919), SITE(8897), t14015, uint32_t(3)); }); });
}
// function 32233
Value w1036(const Call& c) { (void)c;   const Value S37_13140 = c.fn->held_()[0];  Value d_13144 = c[0]; Value i_13145 = c[1]; 
return ({ const Value t15682 = d_13144; ({ const Value t15683[] = {Value(({ double t15684 = (num(get(S37_13140, NM(7), SITE(10034))) - 2.0); (t15684 + (num(i_13145) * 0.42)); })), get(d_13144, NM(108), SITE(10035)), made(SHAPE(181), {Value(0.8)})}; invoke(t15682, NM(916), SITE(10036), t15683, uint32_t(3)); }); });
}
// function 32264
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13152 = c[0]; 
Value a2_13153 = ({ const Value t15742 = S37_13152; ({ const Value t15743[] = {TX(671), ({ const Value t15744 = S37_13152; ({ const Value t15745[] = {TX(12), TX(9)}; invoke(t15744, NM(917), SITE(10080), t15745, uint32_t(2)); }); })}; invoke(t15742, NM(918), SITE(10081), t15743, uint32_t(2)); }); });
(void)({ const Value t15746 = TX(1042); set(a2_13153, NM(57), t15746, SITE(10082)); t15746; });
(void)({ const Value t15748 = ({ const Value t15747 = TX(919); set(a2_13153, NM(113), t15747, SITE(10083)); t15747; }); set(a2_13153, NM(458), t15748, SITE(10084)); t15748; });
(void)(co_await Each{({ const Value t15749 = a2_13153; ({ const Value t15750[] = {get(S37_13152, NM(7), SITE(10085)), get(S37_13152, NM(108), SITE(10086)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15749, NM(916), SITE(10087), t15750, uint32_t(3)); }); })});
Value b_13154 = ({ const Value t15751 = S37_13152; ({ const Value t15752[] = {TX(684)}; invoke(t15751, NM(918), SITE(10088), t15752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15753 = b_13154; ({ const Value t15754[] = {add(get(S37_13152, NM(7), SITE(10089)), Value(1.0)), get(S37_13152, NM(108), SITE(10090))}; invoke(t15753, NM(916), SITE(10091), t15754, uint32_t(2)); }); })});
(void)({ const double t15755 = 1.0; set(a2_13153, NM(114), Value(t15755), SITE(10092)); t15755; });
(void)({ const double t15756 = (-1.0); set(b_13154, NM(114), Value(t15756), SITE(10093)); t15756; });
(void)(co_await Each{({ const Value t15757 = b_13154; ({ const Value t15758[] = {TX(470), Value(2.0)}; invoke(t15757, NM(920), SITE(10094), t15758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15759 = b_13154; ({ const Value t15760[] = {TX(988), Value(3.0)}; invoke(t15759, NM(920), SITE(10095), t15760, uint32_t(2)); }); })});
(void)({ const Value t15761 = S37_13152; ({ const Value t15762[] = {TX(951), Value((-24.0)), b_13154}; invoke(t15761, NM(900), SITE(10096), t15762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15763 = b_13154; ({ const Value t15764[] = {TX(919), Value(1.5), made(SHAPE(104), {TX(1043)})}; invoke(t15763, NM(920), SITE(10097), t15764, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15765 = S37_13152; ({ const Value t15766[] = {({ const Value t15767 = a2_13153; ({ const Value t15768[] = {TX(1025), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15767, NM(920), SITE(10098), t15768, uint32_t(3)); }); }), ({ const Value t15769 = b_13154; ({ const Value t15770[] = {TX(1025), Value(2.0)}; invoke(t15769, NM(920), SITE(10099), t15770, uint32_t(2)); }); })}; invoke(t15765, NM(270), SITE(10100), t15766, uint32_t(2)); }); })});
(void)({ const Value t15771 = S37_13152; ({ const Value t15772[] = {({ const Value t15773 = b_13154; invoke(t15773, NM(922), SITE(10101), nullptr, uint32_t(0)); })}; invoke(t15771, NM(317), SITE(10102), t15772, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15774 = a2_13153; ({ const Value t15775[] = {Value(0.0), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15774, NM(922), SITE(10103), t15775, uint32_t(2)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32291
Value w1047(const Call& c) { (void)c;   Box* i_13163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13164 = c[0]; 
return ({ const Value t15824 = a2_13164; ({ const Value t15825[] = {(truthy(Jmod(num(i_13163->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15824, NM(920), SITE(10135), t15825, uint32_t(2)); }); });
}
// function 32635
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13279 = c[0]; 
Value v_13280 = (co_await Each{({ const Value t16569 = S37_13279; ({ const Value t16570[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16569, NM(928), SITE(10597), t16570, uint32_t(1)); }); })});
if (!truthy(v_13280)) {
co_return undefined;
}
Value s2_13281 = ({ const Value t16571 = S37_13279; ({ const Value t16572[] = {TX(763), Value((num(get(v_13280, NM(359), SITE(10598))) - 0.8)), Value((num(get(v_13280, NM(108), SITE(10599))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16571, NM(925), SITE(10600), t16572, uint32_t(4)); }); }); Value a2_13282 = ({ const Value t16573 = v_13280; ({ const Value t16574[] = {TX(684)}; invoke(t16573, NM(922), SITE(10601), t16574, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16575 = a2_13282; ({ const Value t16576[] = {Value((num(get(v_13280, NM(359), SITE(10602))) - 0.7)), get(v_13280, NM(84), SITE(10603)), made(SHAPE(191), {Value(true)})}; invoke(t16575, NM(916), SITE(10604), t16576, uint32_t(3)); }); })});
(void)({ const Value t16577 = S37_13279; ({ const Value t16578[] = {TX(1109), Value((-14.0)), a2_13282}; invoke(t16577, NM(900), SITE(10605), t16578, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13282; ({ const Value t16580[] = {TX(926), Value(2.4)}; invoke(t16579, NM(920), SITE(10606), t16580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16581 = a2_13282; ({ const Value t16582[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16581, NM(920), SITE(10607), t16582, uint32_t(3)); }); })});
Value b_13283 = ({ const Value t16583 = S37_13279; ({ const Value t16584[] = {TX(987), TX(687)}; invoke(t16583, NM(918), SITE(10608), t16584, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16585 = b_13283; ({ const Value t16586[] = {add(get(v_13280, NM(359), SITE(10609)), Value(0.5)), get(v_13280, NM(84), SITE(10610))}; invoke(t16585, NM(916), SITE(10611), t16586, uint32_t(2)); }); })});
(void)({ const Value t16587 = TX(694); set(b_13283, NM(57), t16587, SITE(10612)); t16587; });
(void)(co_await Each{({ const Value t16588 = S37_13279; ({ const Value t16589[] = {({ const Value t16590 = b_13283; ({ const Value t16591[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16590, NM(920), SITE(10613), t16591, uint32_t(3)); }); }), ({ const Value t16592 = a2_13282; ({ const Value t16593[] = {TX(762), Value(6.0)}; invoke(t16592, NM(920), SITE(10614), t16593, uint32_t(2)); }); })}; invoke(t16588, NM(270), SITE(10615), t16589, uint32_t(2)); }); })});
(void)({ const Value t16594 = S37_13279; ({ const Value t16595[] = {TX(983), Value((-16.0)), b_13283}; invoke(t16594, NM(900), SITE(10616), t16595, uint32_t(3)); }); });
(void)({ const double t16596 = 0.9; set(s2_13281, NM(949), Value(t16596), SITE(10617)); t16596; });
(void)(co_await Each{({ const Value t16597 = S37_13279; ({ const Value t16598[] = {({ const Value t16599 = b_13283; ({ const Value t16600[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16599, NM(920), SITE(10618), t16600, uint32_t(3)); }); }), ({ const Value t16601 = a2_13282; ({ const Value t16602[] = {TX(780), Value(3.0)}; invoke(t16601, NM(920), SITE(10619), t16602, uint32_t(2)); }); })}; invoke(t16597, NM(270), SITE(10620), t16598, uint32_t(2)); }); })});
(void)({ const bool t16603 = true; set(s2_13281, NM(926), Value(t16603), SITE(10621)); t16603; });
(void)(co_await Each{({ const Value t16604 = S37_13279; ({ const Value t16605[] = {({ const Value t16606 = b_13283; ({ const Value t16607[] = {TX(816), Value(2.0)}; invoke(t16606, NM(920), SITE(10622), t16607, uint32_t(2)); }); }), ({ const Value t16608 = a2_13282; ({ const Value t16609[] = {TX(731), Value(2.0)}; invoke(t16608, NM(920), SITE(10623), t16609, uint32_t(2)); }); })}; invoke(t16604, NM(270), SITE(10624), t16605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16610 = S37_13279; ({ const Value t16611[] = {({ const Value t16612 = a2_13282; ({ const Value t16613[] = {TX(1111), Value(1.6)}; invoke(t16612, NM(920), SITE(10625), t16613, uint32_t(2)); }); }), ({ const Value t16614 = b_13283; ({ const Value t16615[] = {TX(1111), Value(1.6)}; invoke(t16614, NM(920), SITE(10626), t16615, uint32_t(2)); }); })}; invoke(t16610, NM(270), SITE(10627), t16611, uint32_t(2)); }); })});
(void)({ const Value t16616 = S37_13279; ({ const Value t16617[] = {({ const Value t16618 = b_13283; invoke(t16618, NM(447), SITE(10628), nullptr, uint32_t(0)); })}; invoke(t16616, NM(317), SITE(10629), t16617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16619 = v_13280; ({ const Value t16620[] = {a2_13282}; invoke(t16619, NM(929), SITE(10630), t16620, uint32_t(1)); }); })});
(void)({ const Value t16621 = v_13280; invoke(t16621, NM(930), SITE(10631), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16622 = S37_13279; ({ const Value t16623[] = {Value(1.6)}; invoke(t16622, NM(854), SITE(10632), t16623, uint32_t(1)); }); })});
(void)({ const Value t16624 = v_13280; invoke(t16624, NM(931), SITE(10633), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32709
Value w1113(const Call& c) { (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value b_13303 = c[0]; Value i_13304 = c[1]; 
return ({ const Value t16809 = b_13303; ({ const Value t16810[] = {({ Value t16811 = add(get(S37_13300, NM(7), SITE(10744)), Value(1.5)); add(t16811, Value((num(i_13304) * 0.7))); }), get(S37_13300, NM(108), SITE(10745))}; invoke(t16809, NM(916), SITE(10746), t16810, uint32_t(2)); }); });
}
// function 33064
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13402 = c.fn->held_()[0]; const Value i_13421 = c.fn->held_()[1]; const Value a2_13420 = c.fn->held_()[2]; const Value D9_13404 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17710 = S37_13402; ({ const Value t17711[] = {Value((num(i_13421) * 0.5))}; invoke(t17710, NM(854), SITE(11367), t17711, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17712 = a2_13420; ({ const Value t17713[] = {D9_13404, get(G.Z_1125, NM(341), SITE(11368)), made(SHAPE(191), {Value(true)})}; invoke(t17712, NM(916), SITE(11369), t17713, uint32_t(3)); }); })});
if (truthy(get(get(S37_13402, NM(871), SITE(11370)), NM(419), SITE(11371)))) {
(void)(co_await Each{({ const Value t17714 = a2_13420; ({ const Value t17715[] = {Value(({ Value t17716 = get(get(get(get(S37_13402, NM(871), SITE(11372)), NM(419), SITE(11373)), NM(221), SITE(11374)), NM(861), SITE(11375)); (num(t17716) - ((num(get(get(get(get(S37_13402, NM(871), SITE(11376)), NM(419), SITE(11377)), NM(221), SITE(11378)), NM(77), SITE(11379))) * num(i_13421)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17714, NM(916), SITE(11380), t17715, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33266
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13456 = c[0]; 
Value v_13457 = (co_await Each{({ const Value t17938 = S37_13456; ({ const Value t17939[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17938, NM(928), SITE(11550), t17939, uint32_t(1)); }); })});
if (!truthy(v_13457)) {
co_return undefined;
}
Value a2_13458 = ({ const Value t17940 = v_13457; ({ const Value t17941[] = {({ const Value t17942 = S37_13456; ({ const Value t17943[] = {TX(718), TX(672), TX(1137)}; invoke(t17942, NM(917), SITE(11551), t17943, uint32_t(3)); }); })}; invoke(t17940, NM(922), SITE(11552), t17941, uint32_t(1)); }); });
(void)({ const double t17944 = 0.0; set(a2_13458, NM(659), Value(t17944), SITE(11553)); t17944; });
(void)(co_await Each{({ const Value t17945 = a2_13458; ({ const Value t17946[] = {add(get(v_13457, NM(533), SITE(11554)), Value(0.5)), get(v_13457, NM(84), SITE(11555))}; invoke(t17945, NM(916), SITE(11556), t17946, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17947 = a2_13458; ({ const Value t17948[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17947, NM(920), SITE(11557), t17948, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17949 = a2_13458; ({ const Value t17950[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17949, NM(920), SITE(11558), t17950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13458; ({ const Value t17952[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17951, NM(920), SITE(11559), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = v_13457; ({ const Value t17954[] = {a2_13458}; invoke(t17953, NM(929), SITE(11560), t17954, uint32_t(1)); }); })});
(void)({ const Value t17955 = v_13457; invoke(t17955, NM(930), SITE(11561), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17956 = S37_13456; ({ const Value t17957[] = {Value(1.0)}; invoke(t17956, NM(854), SITE(11562), t17957, uint32_t(1)); }); })});
(void)({ const Value t17958 = v_13457; invoke(t17958, NM(953), SITE(11563), nullptr, uint32_t(0)); });
Value b_13459 = ({ const Value t17959 = S37_13456; ({ const Value t17960[] = {TX(907), TX(687)}; invoke(t17959, NM(918), SITE(11564), t17960, uint32_t(2)); }); });
(void)({ const Value t17961 = S37_13456; ({ const Value t17962[] = {TX(1053), Value((-8.0)), b_13459}; invoke(t17961, NM(900), SITE(11565), t17962, uint32_t(3)); }); });
(void)({ const Value t17963 = TX(626); set(b_13459, NM(57), t17963, SITE(11566)); t17963; });
(void)(co_await Each{({ const Value t17964 = b_13459; ({ const Value t17965[] = {add(({ const Value t17966[] = {S37_13456}; call(G.door_1109, undefined, t17966, uint32_t(1)); }), Value(6.0)), get(G.Z_1125, NM(954), SITE(11567)), made(SHAPE(191), {Value(true)})}; invoke(t17964, NM(916), SITE(11568), t17965, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17967 = b_13459; ({ const Value t17968[] = {TX(923), Value(3.4)}; invoke(t17967, NM(920), SITE(11569), t17968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17969 = b_13459; ({ const Value t17970[] = {TX(1040), Value(3.0)}; invoke(t17969, NM(920), SITE(11570), t17970, uint32_t(2)); }); })});
if (truthy(({ const Value t17971 = S37_13456; ({ const Value t17972[] = {Value(0.5)}; invoke(t17971, NM(221), SITE(11571), t17972, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17973 = b_13459; ({ const Value t17974[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17973, NM(920), SITE(11572), t17974, uint32_t(3)); }); })});
Value c2_13460 = (co_await Each{({ const Value t17975[] = {S37_13456, Value((num(({ const Value t17976[] = {S37_13456}; call(G.door_1109, undefined, t17976, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17975, uint32_t(3)); })});
if (truthy(c2_13460)) {
{
(void)({ const double t17977 = (-1.0); set(b_13459, NM(114), Value(t17977), SITE(11573)); t17977; });
(void)(co_await Each{({ const Value t17978 = b_13459; ({ const Value t17979[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17978, NM(920), SITE(11574), t17979, uint32_t(3)); }); })});
(void)({ const Value t17980 = S37_13456; ({ const Value t17981[] = {TX(737), Value((-10.0)), c2_13460}; invoke(t17980, NM(900), SITE(11575), t17981, uint32_t(3)); }); });
(void)({ const Value t17982 = c2_13460; invoke(t17982, NM(953), SITE(11576), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17983 = b_13459; ({ const Value t17984[] = {TX(816), Value(2.0)}; invoke(t17983, NM(920), SITE(11577), t17984, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17985 = b_13459; invoke(t17985, NM(447), SITE(11578), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
Value w1199(const Call& c) { (void)c;   const Value S37_13507 = c.fn->held_()[0];  Value a2_13511 = c[0]; Value i_13512 = c[1]; 
return ({ const Value t18537 = Value(function(w1200, "", 0, {a2_13511, S37_13507, i_13512}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); });
}
// function 34060
Value w1263(const Call& c) { (void)c;   const Value a2_13654 = c.fn->held_()[0];  Value q2_13658 = c[0]; 
return Value((({ Value t19522 = get(q2_13658, NM(7), SITE(12612)); less(t19522, get(a2_13654, NM(7), SITE(12613)), 1); }) && !truthy(get(q2_13658, NM(858), SITE(12614)))));
}
// function 34332
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13756 = c[0]; 
Value a2_13757 = ({ const Value t20134 = S37_13756; ({ const Value t20135[] = {({ const Value t20136 = S37_13756; ({ const Value t20137[] = {TX(39), TX(671), TX(886)}; invoke(t20136, NM(917), SITE(13003), t20137, uint32_t(3)); }); }), ({ const Value t20138 = S37_13756; ({ const Value t20139[] = {TX(12), TX(9)}; invoke(t20138, NM(917), SITE(13004), t20139, uint32_t(2)); }); })}; invoke(t20134, NM(918), SITE(13005), t20135, uint32_t(2)); }); });
(void)({ const Value t20140 = ({ 0.0; undefined; }); set(a2_13757, NM(57), t20140, SITE(13006)); t20140; });
(void)({ const Value t20141 = TX(1228); set(a2_13757, NM(651), t20141, SITE(13007)); t20141; });
(void)(co_await Each{({ const Value t20142 = a2_13757; ({ const Value t20143[] = {get(S37_13756, NM(7), SITE(13008)), get(S37_13756, NM(108), SITE(13009))}; invoke(t20142, NM(916), SITE(13010), t20143, uint32_t(2)); }); })});
Value e_13758 = ({ const Value t20144 = S37_13756; ({ const Value t20145[] = {TX(1229), add(get(S37_13756, NM(7), SITE(13011)), Value(0.75)), Value((num(get(S37_13756, NM(108), SITE(13012))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20144, NM(925), SITE(13013), t20145, uint32_t(4)); }); }); Value s2_13759 = ({ const Value t20146 = S37_13756; ({ const Value t20147[] = {TX(1044), get(S37_13756, NM(7), SITE(13014)), add(get(S37_13756, NM(108), SITE(13015)), Value(0.03))}; invoke(t20146, NM(925), SITE(13016), t20147, uint32_t(3)); }); });
(void)({ const double t20148 = 1.0; set(a2_13757, NM(114), Value(t20148), SITE(13017)); t20148; });
(void)({ const Value t20149 = TX(866); set(a2_13757, NM(458), t20149, SITE(13018)); t20149; });
Value o_13760 = (truthy(({ const Value t20152 = S37_13756; ({ const Value t20153[] = {Value(0.6)}; invoke(t20152, NM(221), SITE(13020), t20153, uint32_t(1)); }); })) ? ({ const Value t20150 = S37_13756; ({ const Value t20151[] = {TX(684), TX(12)}; invoke(t20150, NM(918), SITE(13019), t20151, uint32_t(2)); }); }) : null);
if (truthy(o_13760)) {
(void)({ const Value t20154 = S37_13756; ({ const Value t20155[] = {({ const Value t20156 = Value(function(w1302, "", 0, {S37_13756, o_13760}, 0)); call(t20156, undefined, nullptr, uint32_t(0)); })}; invoke(t20154, NM(317), SITE(13021), t20155, uint32_t(1)); }); });
}
{ double i_13761 = 0.0;
for (; (i_13761 < 6.0); (i_13761 = (i_13761 + 1.0))) {
{
(void)(co_await Each{({ const Value t20158 = a2_13757; ({ const Value t20159[] = {TX(1010), ({ const Value t20160 = S37_13756; ({ const Value t20161[] = {Value(5.0), Value(8.0)}; invoke(t20160, NM(115), SITE(13022), t20161, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20158, NM(920), SITE(13023), t20159, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20162 = a2_13757; ({ const Value t20163[] = {TX(866), ({ const Value t20164 = S37_13756; ({ const Value t20165[] = {Value(2.0), Value(4.0)}; invoke(t20164, NM(115), SITE(13024), t20165, uint32_t(2)); }); })}; invoke(t20162, NM(920), SITE(13025), t20163, uint32_t(2)); }); })});
}
} }
(void)({ const double t20166 = 0.0; set(a2_13757, NM(458), Value(t20166), SITE(13026)); t20166; });
(void)(co_await Each{({ const Value t20167 = a2_13757; ({ const Value t20168[] = {TX(762), Value(3.0)}; invoke(t20167, NM(920), SITE(13027), t20168, uint32_t(2)); }); })});
(void)({ const bool t20170 = ({ const bool t20169 = true; set(s2_13759, NM(926), Value(t20169), SITE(13028)); t20169; }); set(e_13758, NM(926), Value(t20170), SITE(13029)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13757; invoke(t20171, NM(922), SITE(13030), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34760
Value w1339(const Call& c) { (void)c;   const Value l_13900 = c.fn->held_()[0]; const Value S37_13899 = c.fn->held_()[1];  Value a2_13901 = c[0]; Value i_13902 = c[1]; 
return ({ const Value t21024 = Value(function(w1340, "", 0, {a2_13901, i_13902, l_13900, S37_13899}, 0)); call(t21024, undefined, nullptr, uint32_t(0)); });
}
// picture 41502
Value f1550(Value p_15002, double w_15003, Value h4_15004) { Globals& G = *now_; 
Value key7_15005 = glue({get(p_15002, NM(1039), SITE(16238)), TX(197), Value(double(i32(w_15003) | i32(0.0))), TX(197), Value(double(i32(num(h4_15004)) | i32(0.0)))});
Value c2_15006 = ({ const Value t24808 = G.pics_1271; ({ const Value t24809[] = {key7_15005}; invoke(t24808, NM(176), SITE(16239), t24809, uint32_t(1)); }); });
if (!truthy(c2_15006)) {
{
(void)(c2_15006 = ({ const Value t24810 = global(NM(5), SITE(16240)); ({ const Value t24811[] = {TX(18)}; invoke(t24810, NM(39), SITE(16241), t24811, uint32_t(1)); }); }));
double k_15007 = 2.0;
(void)({ const double t24812 = (w_15003 * k_15007); set(c2_15006, NM(27), Value(t24812), SITE(16242)); t24812; });
(void)({ Value t24814 = c2_15006; ({ const double t24813 = (num(h4_15004) * k_15007); set(t24814, NM(40), Value(t24813), SITE(16243)); t24813; }); });
Box* s2_15008 = box(Value(7.0));
Value r_15009 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15008), 0)}, 2));
(void)({ const Value t24815 = G.DRAWS_1259; const Value t24816 = element(t24815, get(p_15002, NM(1039), SITE(16244))); ({ const Value t24817[] = {({ const Value t24818 = c2_15006; ({ const Value t24819[] = {TX(19)}; invoke(t24818, NM(41), SITE(16245), t24819, uint32_t(1)); }); }), get(c2_15006, NM(27), SITE(16246)), get(c2_15006, NM(40), SITE(16247)), r_15009}; call(t24816, t24815, t24817, uint32_t(4)); }); });
if (less(get(G.pics_1271, NM(177), SITE(16248)), Value(6.0), 1)) {
(void)({ const Value t24820 = G.pics_1271; ({ const Value t24821[] = {get(({ const Value t24823 = ({ const Value t24822 = G.pics_1271; invoke(t24822, NM(442), SITE(16249), nullptr, uint32_t(0)); }); invoke(t24823, NM(494), SITE(16250), nullptr, uint32_t(0)); }), NM(495), SITE(16251))}; invoke(t24820, NM(496), SITE(16252), t24821, uint32_t(1)); }); });
}
(void)({ const Value t24824 = G.pics_1271; ({ const Value t24825[] = {key7_15005, c2_15006}; invoke(t24824, NM(179), SITE(16253), t24825, uint32_t(2)); }); });
}
}
return c2_15006;
}
// sweep 44959
Value f1652(Value q2_15702, double w_15703, double al_15704, double d2_15705, Value lit6_15591, Value ctx_15556, double u_15582, Value topL_15587, Value footL_15588, Value lum2_15577, Value fill_15576, Value d_15563, Value base10_15584) { 
for (Walk t26397(lit6_15591); t26397.next();) { Value l_15706 = t26397.now();
{
if (truthy(({ const Value t26398 = element(l_15706, 5.0); !truthy(t26398) ? t26398 : Value(less(element(l_15706, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t26399 = ctx_15556; invoke(t26399, NM(31), SITE(17426), nullptr, uint32_t(0)); });
(void)({ const Value t26400 = ctx_15556; ({ const Value t26401[] = {Value(((num(element(l_15706, 0.0)) * d2_15705) / u_15582)), Value(((num(element(l_15706, 1.0)) * d2_15705) / u_15582))}; invoke(t26400, NM(180), SITE(17427), t26401, uint32_t(2)); }); });
(void)({ const Value t26402 = f1639(l_15706, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_15556, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563); set(ctx_15556, NM(158), t26402, SITE(17428)); t26402; });
(void)f1635(Value(w_15703), Value(({ double t26403 = (al_15704 * num(element(l_15706, 2.0))); (t26403 * (truthy(element(l_15706, 5.0)) ? 0.55 : 1.0)); })), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26404 = ctx_15556; ({ const Value t26405[] = {q2_15702}; invoke(t26404, NM(163), SITE(17429), t26405, uint32_t(1)); }); });
(void)({ const Value t26406 = ctx_15556; invoke(t26406, NM(38), SITE(17430), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// range 46909
Value f1706(Value l_16156, Value r_16157, double x_16158, double foot8_16159, Value tall2_16160, double wa_16161, double n3_16162, Value lean5_16163, Value W8_16164, double steep2_16165) { Globals& G = *now_; if (missing(steep2_16165)) steep2_16165 = 0.0; 
(void)f1705(l_16156, r_16157, Value(x_16158), Value(foot8_16159), tall2_16160, wa_16161, add(({ const Value t27745[] = {Value(1.5), Value(2.6)}; call(r_16157, undefined, t27745, uint32_t(2)); }), Value(steep2_16165)), lean5_16163, undefined);
{ double i_16166 = 0.0;
for (; (i_16166 < n3_16162); (i_16166 = (i_16166 + 1.0))) {
{
double d_16167 = (less(call(r_16157, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16168 = ({ Value t27748 = ({ const Value t27747[] = {Value(0.25), Value(0.82)}; call(r_16157, undefined, t27747, uint32_t(2)); }); (num(t27748) * (1.0 - (0.1 * i_16166))); }); double off3_16169 = (wa_16161 * num(({ const Value t27749[] = {Value(0.45), Value(1.25)}; call(r_16157, undefined, t27749, uint32_t(2)); })));
(void)({ Value t27755 = ({ const Value t27750[] = {Value((x_16158 + (d_16167 * off3_16169))), Value((num(W8_16164) * 0.14)), Value((num(W8_16164) * 0.86))}; call(G.clamp4_220, undefined, t27750, uint32_t(3)); }); double t27756 = ((num(tall2_16160) * k_16168) * (1.0 - ((0.35 * off3_16169) / wa_16161))); double t27757 = (wa_16161 * num(({ const Value t27751[] = {Value(0.32), Value(0.62)}; call(r_16157, undefined, t27751, uint32_t(2)); }))); Value t27758 = ({ const Value t27752[] = {Value(1.3), Value(2.4)}; call(r_16157, undefined, t27752, uint32_t(2)); }); double t27759 = (num(lean5_16163) * num(({ const Value t27753[] = {Value(0.6), Value(1.3)}; call(r_16157, undefined, t27753, uint32_t(2)); }))); f1705(l_16156, r_16157, t27755, Value(foot8_16159), Value(t27756), t27757, t27758, Value(t27759), ({ const Value t27754[] = {Value((-0.04)), Value(0.12)}; call(r_16157, undefined, t27754, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 52985
Value w1850(const Call& c) { (void)c;   const Value m3_17578 = c.fn->held_()[0];  Value v_17584 = c[0]; Value i_17585 = c[1]; 
return Value(((num(v_17584) * Jround((num(element(get(m3_17578, NM(181), SITE(19809)), i_17585)) * 24.0))) / 24.0));
}
// function 53224
Value w1901(const Call& c) { (void)c;   const Value mid5_17752 = c.fn->held_()[0]; const Value Q2_17726 = c.fn->held_()[1]; const Value e_17843 = c.fn->held_()[2];  Value i_17844 = c[0]; 
return Value(({ double t30809 = f1894(element(Q2_17726, i_17844)); (t30809 + (num(e_17843) * Jmax(0.16, (num(get(element(Q2_17726, i_17844), NM(1306), SITE(20035))) * 0.36)))); }));
}
// up6 53799
Value f1939(double o_18230, Value ve_18231, Value C5_18232) { Globals& G = *now_; if (missing(C5_18232)) C5_18232 = G.CO_1659; 
Value i_18233 = ({ const Value t31626[] = {G.VE_1618, ve_18231, G.W4_1640}; call(G.near4_1639, undefined, t31626, uint32_t(3)); });
double l_18234 = 0.0; double a2_18235 = 0.0; double b_18236 = 0.0;
{ double k_18237 = 0.0;
for (; (k_18237 < 4.0); (k_18237 = (k_18237 + 1.0))) {
{
Value w_18238 = ({ Value t31628 = G.W4_1640; element(t31628, k_18237); });
if (!truthy(w_18238)) {
continue;
}
double j_18239 = (o_18230 + (({ double t31629 = (num(i_18233) - 1.0); (t31629 + k_18237); }) * 3.0));
(void)(l_18234 = ({ double t31630 = l_18234; (t31630 + (num(w_18238) * num(element(C5_18232, j_18239)))); }));
(void)(a2_18235 = ({ double t31631 = a2_18235; (t31631 + (num(w_18238) * num(element(C5_18232, (j_18239 + 1.0))))); }));
(void)(b_18236 = ({ double t31632 = b_18236; (t31632 + (num(w_18238) * num(element(C5_18232, (j_18239 + 2.0))))); }));
}
} }
return listed({Value(l_18234), Value(a2_18235), Value(b_18236)});
}
// h4 54904
Value f1973(double q2_18565, Value world_18556, double n3_18561) { Globals& G = *now_; 
return ({ const Value t32078[] = {get(world_18556, NM(106), SITE(20638)), Value(q2_18565), Value(n3_18561)}; call(G.hash_224, undefined, t32078, uint32_t(3)); });
}
// rail3 57894
Value f2138(Value a2_20091, Value b_20092, Value z__20093, Value up__20094, Value alpha_20095, Value tip2_20096, Box* X02_18700, Box* X12_18701, Box* f3_18587, Box* dz_18579, Box* c2_18566, Box* along3_18777, Box* PX_18602, Box* PY_18603, Value world_18568, Box* L3_18623, Box* pale2_18660, Box* smear_18666, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
(void)(a2_20091 = Value(Jmax(num(a2_20091), num(X02_18700->v))));
(void)(b_20092 = Value(Jmin(num(b_20092), num(X12_18701->v))));
if (({ Value t36860 = b_20092; less(t36860, a2_20091, 2); })) {
return undefined;
}
Value zf_20097 = (equal(Value(kindOf(z__20093)), TX(111)) ? z__20093 : Value(function(w2139, "", 0, {z__20093}, 2))); Value z_20098 = ({ const Value t36861[] = {Value((num(({ Value t36862 = a2_20091; add(t36862, b_20092); })) / 2.0))}; call(zf_20097, undefined, t36861, uint32_t(1)); }); Value up6_20099 = up__20094; double m3_20101 = (num(f3_18587->v) / num(add(z_20098, dz_18579->v)));
(void)({ const Value t36863 = c2_18566->v; invoke(t36863, NM(159), SITE(23595), nullptr, uint32_t(0)); });
Value XS_20102 = ({ Value t36864 = a2_20091; f2108(t36864, b_20092, Value(3.0)); }); double n3_20103 = (num(lengthOf(XS_20102, SITE(23596))) - 1.0);
{ double i_20107 = 0.0;
for (; (i_20107 <= n3_20103); (i_20107 = (i_20107 + 1.0))) {
{
Value X_20108 = element(XS_20102, i_20107);
(void)({ const Value t36866 = c2_18566->v; const Value t36867 = element(t36866, (truthy(i_20107) ? TX(102) : TX(103))); ({ const Value t36868[] = {f2216(X_20108, ({ const Value t36869[] = {X_20108}; call(zf_20097, undefined, t36869, uint32_t(1)); }), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ double t36874 = (num(({ Value t36872 = ({ const Value t36870 = world_18568; ({ const Value t36871[] = {X_20108}; invoke(t36870, NM(40), SITE(23597), t36871, uint32_t(1)); }); }); add(t36872, Value(f2140(X_20108, up__20094, tip2_20096))); })) - 0.16); f2217(Value(t36874), ({ const Value t36873[] = {X_20108}; call(zf_20097, undefined, t36873, uint32_t(1)); }), yh_18599, H0_18596, f3_18587, dz_18579); }))}; call(t36867, t36866, t36868, uint32_t(2)); }); });
}
} }
Value steel_20104 = ({ const Value t36875[] = {({ const Value t36876 = L3_18623->v; ({ const Value t36877[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36876, NM(267), SITE(23598), t36877, uint32_t(1)); }); }), pale2_18660->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36875, uint32_t(3)); });
(void)({ Value t36881 = c2_18566->v; ({ const Value t36880 = ({ const Value t36878[] = {({ const Value t36879[] = {steel_20104, G.BLACK7_1702, Value(0.22)}; call(G.mixc2_1626, undefined, t36879, uint32_t(3)); }), alpha_20095}; call(G.css2_1625, undefined, t36878, uint32_t(2)); }); set(t36881, NM(158), t36880, SITE(23599)); t36880; }); });
(void)({ const double t36882 = Jmax(1.2, (0.31 * m3_20101)); set(c2_18566->v, NM(162), Value(t36882), SITE(23600)); t36882; });
(void)({ const Value t36883 = c2_18566->v; invoke(t36883, NM(163), SITE(23601), nullptr, uint32_t(0)); });
if ((m3_20101 > 5.0)) {
{
(void)({ Value t36886 = c2_18566->v; ({ const Value t36885 = ({ const Value t36884[] = {steel_20104, alpha_20095}; call(G.css2_1625, undefined, t36884, uint32_t(2)); }); set(t36886, NM(158), t36885, SITE(23602)); t36885; }); });
(void)({ const Value t36887 = c2_18566->v; invoke(t36887, NM(31), SITE(23603), nullptr, uint32_t(0)); });
for (Walk t36888(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36888.next();) { const Value t36889 = listOf(t36888.now()); Value e_20109 = element(t36889, 0.0); Value w2_20110 = element(t36889, 1.0);
{
(void)({ const Value t36890 = c2_18566->v; ({ const Value t36891[] = {Value(0.0), Value((num(e_20109) * m3_20101))}; invoke(t36890, NM(180), SITE(23604), t36891, uint32_t(2)); }); });
(void)({ Value t36893 = c2_18566->v; ({ const double t36892 = (num(w2_20110) * m3_20101); set(t36893, NM(162), Value(t36892), SITE(23605)); t36892; }); });
(void)({ const Value t36894 = c2_18566->v; invoke(t36894, NM(163), SITE(23606), nullptr, uint32_t(0)); });
(void)({ const Value t36895 = c2_18566->v; ({ const Value t36896[] = {Value(0.0), Value(((-num(e_20109)) * m3_20101))}; invoke(t36895, NM(180), SITE(23607), t36896, uint32_t(2)); }); });
}
}
(void)({ const Value t36897 = c2_18566->v; invoke(t36897, NM(38), SITE(23608), nullptr, uint32_t(0)); });
}
}
double fade2_20105 = (1.0 - num(({ const Value t36898[] = {Value((num(smear_18666->v) / 2.2))}; call(G.clamp4_220, undefined, t36898, uint32_t(1)); })));
if ((fade2_20105 > 0.03)) {
{
(void)({ const Value t36899 = c2_18566->v; invoke(t36899, NM(159), SITE(23609), nullptr, uint32_t(0)); });
{ double X_20111 = (std::ceil((num(a2_20091) / 4.0)) * 4.0);
for (; ({ double t36901 = X_20111; less(Value(t36901), b_20092, 0); }); (void)(X_20111 = (X_20111 + 4.0))) {
{
Value H6_20112 = ({ const Value t36902 = world_18568; ({ const Value t36903[] = {Value(X_20111)}; invoke(t36902, NM(40), SITE(23610), t36903, uint32_t(1)); }); }); Value x_20113 = ({ double t36905 = X_20111; f2216(Value(t36905), ({ const Value t36904[] = {Value(X_20111)}; call(zf_20097, undefined, t36904, uint32_t(1)); }), carX_18597, s2_18589, f3_18587, dz_18579); });
(void)({ const Value t36906 = c2_18566->v; ({ const Value t36907[] = {x_20113, Value(f2217(H6_20112, ({ const Value t36908[] = {Value(X_20111)}; call(zf_20097, undefined, t36908, uint32_t(1)); }), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t36906, NM(166), SITE(23611), t36907, uint32_t(2)); }); });
(void)({ const Value t36909 = c2_18566->v; ({ const Value t36910[] = {x_20113, Value(({ Value t36912 = add(H6_20112, Value(Jmax(0.0, f2140(Value(X_20111), up__20094, tip2_20096)))); f2217(t36912, ({ const Value t36911[] = {Value(X_20111)}; call(zf_20097, undefined, t36911, uint32_t(1)); }), yh_18599, H0_18596, f3_18587, dz_18579); }))}; invoke(t36909, NM(165), SITE(23612), t36910, uint32_t(2)); }); });
}
} }
(void)({ Value t36918 = c2_18566->v; ({ const Value t36917 = ({ const Value t36913[] = {({ const Value t36914[] = {({ const Value t36915 = L3_18623->v; ({ const Value t36916[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36915, NM(267), SITE(23613), t36916, uint32_t(1)); }); }), pale2_18660->v, Value(0.25)}; call(G.mixc2_1626, undefined, t36914, uint32_t(3)); }), Value((num(alpha_20095) * fade2_20105))}; call(G.css2_1625, undefined, t36913, uint32_t(2)); }); set(t36918, NM(158), t36917, SITE(23614)); t36917; }); });
(void)({ const double t36919 = Jmax(0.8, (0.1 * m3_20101)); set(c2_18566->v, NM(162), Value(t36919), SITE(23615)); t36919; });
(void)({ const Value t36920 = c2_18566->v; invoke(t36920, NM(163), SITE(23616), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18568 = c.fn->held_()[8]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18700, X12_18701, f3_18587, dz_18579, c2_18566, along3_18777, PX_18602, PY_18603, world_18568, L3_18623, pale2_18660, smear_18666, carX_18597, s2_18589, yh_18599, H0_18596)); }
// board9 58193
Value f2161(Value X_20262, Value z_20263, Value up6_20264, Value W8_20265, Value H6_20266, Value fill_20267, Value rim4_20268, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* smear_18666, Box* line8_18661, Box* c2_18566, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double m3_20269 = (num(f3_18587->v) / num(add(z_20263, dz_18579->v))); Value x_20270 = f2216(X_20262, z_20263, carX_18597, s2_18589, f3_18587, dz_18579); double y_20271 = f2217(({ const Value t37335 = world_18568; ({ const Value t37336[] = {X_20262}; invoke(t37335, NM(40), SITE(23847), t37336, uint32_t(1)); }); }), z_20263, yh_18599, H0_18596, f3_18587, dz_18579); double blur3_20272 = ((num(smear_18666->v) * m3_20269) * 0.4);
(void)({ Value t37339 = c2_18566->v; ({ const Value t37338 = ({ const Value t37337[] = {line8_18661->v, Value(0.9)}; call(G.css2_1625, undefined, t37337, uint32_t(2)); }); set(t37339, NM(158), t37338, SITE(23848)); t37338; }); });
(void)({ const double t37340 = Jmax(1.4, (0.07 * m3_20269)); set(c2_18566->v, NM(162), Value(t37340), SITE(23849)); t37340; });
(void)({ const Value t37341 = c2_18566->v; invoke(t37341, NM(159), SITE(23850), nullptr, uint32_t(0)); });
(void)({ const Value t37342 = c2_18566->v; ({ const Value t37343[] = {x_20270, Value(y_20271)}; invoke(t37342, NM(166), SITE(23851), t37343, uint32_t(2)); }); });
(void)({ const Value t37344 = c2_18566->v; ({ const Value t37345[] = {x_20270, Value((y_20271 - (num(up6_20264) * m3_20269)))}; invoke(t37344, NM(165), SITE(23852), t37345, uint32_t(2)); }); });
(void)({ const Value t37346 = c2_18566->v; invoke(t37346, NM(163), SITE(23853), nullptr, uint32_t(0)); });
(void)({ Value t37349 = c2_18566->v; ({ const double t37348 = (1.0 - (0.55 * num(({ const Value t37347[] = {Value((blur3_20272 / 22.0))}; call(G.clamp4_220, undefined, t37347, uint32_t(1)); })))); set(t37349, NM(45), Value(t37348), SITE(23854)); t37348; }); });
(void)({ const Value t37350 = c2_18566->v; invoke(t37350, NM(159), SITE(23855), nullptr, uint32_t(0)); });
(void)({ const Value t37351 = c2_18566->v; ({ const Value t37352[] = {Value(((num(x_20270) - (num(W8_20265) / 2.0)) - (blur3_20272 / 2.0))), Value(((y_20271 - (num(up6_20264) * m3_20269)) - num(H6_20266))), add(W8_20265, Value(blur3_20272)), H6_20266}; invoke(t37351, NM(214), SITE(23856), t37352, uint32_t(4)); }); });
(void)({ const Value t37353 = fill_20267; set(c2_18566->v, NM(25), t37353, SITE(23857)); t37353; });
(void)({ const Value t37354 = c2_18566->v; invoke(t37354, NM(161), SITE(23858), nullptr, uint32_t(0)); });
(void)({ const Value t37355 = rim4_20268; set(c2_18566->v, NM(158), t37355, SITE(23859)); t37355; });
(void)({ const double t37356 = 1.0; set(c2_18566->v, NM(162), Value(t37356), SITE(23860)); t37356; });
(void)({ const Value t37357 = c2_18566->v; invoke(t37357, NM(163), SITE(23861), nullptr, uint32_t(0)); });
return listed({x_20270, Value(({ double t37358 = (y_20271 - (num(up6_20264) * m3_20269)); (t37358 - (num(H6_20266) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18568 = c.fn->held_()[4]; Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18587, dz_18579, PX_18602, PY_18603, world_18568, smear_18666, line8_18661, c2_18566, carX_18597, s2_18589, yh_18599, H0_18596)); }
// function 63631
Value w2442(const Call& c) { (void)c;   Box* i_21880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21884 = c.fn->held_()[1]; const Value q2_21885 = c.fn->held_()[2]; const Value world_21862 = c.fn->held_()[3];  Value n3_21888 = c[0]; 
return (equal(i_21880->v, chapel_21884) ? (equal(n3_21888, Value(2.0)) ? Value(0.9) : f2440(n3_21888, world_21862, i_21880)) : (equal(n3_21888, Value(2.0)) ? get(q2_21885, NM(135), SITE(25934)) : (equal(n3_21888, Value(5.0)) ? ({ const Value t40477 = get(q2_21885, NM(1515), SITE(25935)); !t40477.none() ? t40477 : f2440(Value(5.0), world_21862, i_21880); }) : (equal(n3_21888, get(q2_21885, NM(64), SITE(25937))) ? get(q2_21885, NM(53), SITE(25936)) : f2440(n3_21888, world_21862, i_21880)))));
}
// Q2 70821
Value f2619(Value a2_23119, Value K_23109, Value X_23110, Value z_23111) { Globals& G = *now_; 
return ({ const Value t43189[] = {K_23109, add(X_23110, a2_23119), z_23111}; call(G.spot_2152, undefined, t43189, uint32_t(3)); });
}
Value w2619(const Call& c) { (void)c; const Value K_23109 = c.fn->held_()[0]; const Value X_23110 = c.fn->held_()[1]; const Value z_23111 = c.fn->held_()[2]; return Value(f2619(c[0], K_23109, X_23110, z_23111)); }
// backs 72761
Value f2695(Value K_23676, Value zr_23677, Value i0_23678, Value N8_23679, Value dx_23680, Value houses2_23681) { Globals& G = *now_; 
Value at14_23682 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23677);
if (!truthy(at14_23682)) {
return undefined;
}
const Value t44336 = listOf(at14_23682); Value z_23683 = element(t44336, 0.0); Value G16_23684 = element(t44336, 1.0); Value n3_23685 = element(t44336, 2.0); const Value t44337 = K_23676; needObject(t44337); Value world_23686 = get(t44337, NM(119), SITE(28263)); double m3_23687 = ({ Value t44338 = get(K_23676, NM(181), SITE(28264)); (num(t44338) / num(add(z_23683, get(K_23676, NM(285), SITE(28265))))); }); Value xl_23688 = ({ const Value t44339 = K_23676; ({ const Value t44340[] = {get(K_23676, NM(77), SITE(28266)), z_23683}; invoke(t44339, NM(296), SITE(28267), t44340, uint32_t(2)); }); }); double a2_23689 = (std::floor((({ Value t44341 = get(K_23676, NM(77), SITE(28268)); (num(t44341) - ((num(xl_23688) - num(get(get(K_23676, NM(82), SITE(28269)), NM(7), SITE(28270)))) / m3_23687)); }) / num(G16_23684))) - 1.0); double b_23690 = (std::ceil((num(({ Value t44342 = get(K_23676, NM(77), SITE(28271)); add(t44342, Value(((num(get(K_23676, NM(300), SITE(28272))) - num(xl_23688)) / m3_23687))); })) / num(G16_23684))) + 1.0); Value mat5_23691 = Value(function(w2696, "mat5", 1, {K_23676, z_23683}, 2)); Value ink_23692 = ({ const Value t44343 = K_23676; ({ const Value t44344[] = {get(K_23676, NM(48), SITE(28273)), Value(0.55)}; invoke(t44343, NM(233), SITE(28274), t44344, uint32_t(2)); }); });
(void)({ const double t44345 = 0.8; set(get(K_23676, NM(128), SITE(28275)), NM(162), Value(t44345), SITE(28276)); t44345; });
(void)({ const Value t44346 = ink_23692; set(get(K_23676, NM(128), SITE(28277)), NM(158), t44346, SITE(28278)); t44346; });
{ Box* i_23694 = box(Value(a2_23689));
for (bool t44347 = false;; t44347 = true) { if (t44347) { i_23694 = box(i_23694->v); (i_23694->v = Value((num(i_23694->v) + 1.0)));
 } if (!less(i_23694->v, Value(b_23690), 2)) break;
{
Value r_23695 = Value(function(w2697, "r", 1, {world_23686, n3_23685, Value(reinterpret_cast<uint64_t>(i_23694), 0)}, 2)); double X_23696 = (num(({ Value t44348 = i_23694->v; add(t44348, Value((0.6 * num(f2697(Value(0.0), world_23686, n3_23685, i_23694))))); })) * num(G16_23684)); Value look7_23697 = ({ Value t44351 = get(K_23676, NM(372), SITE(28279)); element(t44351, get(({ const Value t44349 = world_23686; ({ const Value t44350[] = {Value(X_23696)}; invoke(t44349, NM(87), SITE(28280), t44350, uint32_t(1)); }); }), NM(89), SITE(28281))); });
if (((!truthy(get(look7_23697, NM(1548), SITE(28282))) || !truthy(({ const Value t44352 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44353[] = {get(look7_23697, NM(91), SITE(28283))}; invoke(t44352, NM(277), SITE(28284), t44353, uint32_t(1)); }); }))) || ({ Value t44354 = f2697(Value(1.0), world_23686, n3_23685, i_23694); less(t44354, Value((truthy(get(look7_23697, NM(91), SITE(28285))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44361 = (!truthy(({ const Value t44355 = get(K_23676, NM(197), SITE(28286)); ({ const Value t44356[] = {Value(function(w2698, "", 1, {Value(X_23696)}, 2))}; invoke(t44355, NM(55), SITE(28287), t44356, uint32_t(1)); }); })) || !truthy(({ const Value t44357 = K_23676; ({ const Value t44358[] = {Value(X_23696), Value(20.0)}; invoke(t44357, NM(305), SITE(28288), t44358, uint32_t(2)); }); }))); t44361 ? Value(t44361) : ({ const Value t44359 = get(K_23676, NM(197), SITE(28289)); ({ const Value t44360[] = {Value(function(w2699, "", 1, {z_23683, Value(X_23696)}, 2))}; invoke(t44359, NM(55), SITE(28290), t44360, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23698 = ({ const Value t44362[] = {K_23676, ({ const Value t44363 = K_23676; ({ const Value t44364[] = {Value(X_23696), z_23683}; invoke(t44363, NM(296), SITE(28291), t44364, uint32_t(2)); }); }), add(({ const Value t44365 = K_23676; ({ const Value t44366[] = {({ const Value t44367 = get(K_23676, NM(78), SITE(28292)); ({ const Value t44368[] = {Value((X_23696 + 4.0)), z_23683}; invoke(t44367, NM(53), SITE(28293), t44368, uint32_t(2)); }); }), z_23683}; invoke(t44365, NM(297), SITE(28294), t44366, uint32_t(2)); }); }), Value(2.0)), Value(m3_23687), ink_23692}; call(G.pen4_1889, undefined, t44362, uint32_t(5)); });
(void)({ const Value t44369[] = {K_23676, P14_23698, mat5_23691, get(look7_23697, NM(91), SITE(28295)), add(Value((double(i32(num(i_23694->v)) & i32(1023.0)) * 3.0)), n3_23685), r_23695}; call(houses2_23681, undefined, t44369, uint32_t(6)); });
}
} }
return undefined;
}
// either3 73584
Value f2756(Value k_24144, Value A3_24141, Value B12_24142) { 
return ({ const Value t45279 = element(A3_24141, k_24144); truthy(t45279) ? t45279 : element(B12_24142, k_24144); });
}
// shops 77565
Value f2866(double a2_25221, double ww_25222, double n3_25223, Value i_25194, Value P14_25191, Value K_25190, Value L3_25197, Value mat5_25193) { Globals& G = *now_; 
{ double e_25224 = 0.0;
for (; (e_25224 < n3_25223); (e_25224 = (e_25224 + 1.0))) {
{
double x_25225 = (a2_25221 + ((ww_25222 * e_25224) / n3_25223)); Value q2_25226 = ({ Value t47706 = G.STRONG_2149; element(t47706, Jmod(double(i32(({ double t47705 = (num(i_25194) * 3.0); (t47705 + e_25224); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47707 = P14_25191; ({ const Value t47708[] = {Value((x_25225 + 0.1)), Value(0.0), Value(((ww_25222 / n3_25223) - 0.2)), Value(3.3), ({ const Value t47709 = K_25190; ({ const Value t47710[] = {({ const Value t47711 = K_25190; ({ const Value t47712[] = {({ const Value t47713 = L3_25197; ({ const Value t47714[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47713, NM(267), SITE(30135), t47714, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47717 = (0.8 * num(get(L3_25197, NM(203), SITE(30136)))); (t47717 * num(({ const Value t47715 = L3_25197; ({ const Value t47716[] = {Value(0.3), Value(0.6)}; invoke(t47715, NM(269), SITE(30137), t47716, uint32_t(2)); }); }))); }))}; invoke(t47711, NM(234), SITE(30138), t47712, uint32_t(3)); }); })}; invoke(t47709, NM(233), SITE(30139), t47710, uint32_t(1)); }); })}; invoke(t47707, NM(82), SITE(30140), t47708, uint32_t(5)); }); });
(void)({ const Value t47718 = P14_25191; ({ const Value t47719[] = {Value((x_25225 + 0.1)), Value(2.6), Value(((ww_25222 / n3_25223) - 0.2)), Value(0.8), ({ const Value t47720[] = {q2_25226}; call(mat5_25193, undefined, t47720, uint32_t(1)); })}; invoke(t47718, NM(82), SITE(30141), t47719, uint32_t(5)); }); });
if (less(get(P14_25191, NM(235), SITE(30142)), Value(4.0), 1)) {
(void)({ const Value t47721 = P14_25191; ({ const Value t47722[] = {({ Value t47724 = G.FIRMS_2367; element(t47724, Jmod(double(i32(({ double t47723 = (num(i_25194) * 7.0); (t47723 + (e_25224 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25225 + ((ww_25222 / n3_25223) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47725 = K_25190; ({ const Value t47726[] = {(less(({ Value t47728 = ({ Value t47727 = element(q2_25226, 0.0); add(t47727, element(q2_25226, 1.0)); }); add(t47728, element(q2_25226, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2342), Value(0.95)}; invoke(t47725, NM(233), SITE(30143), t47726, uint32_t(2)); }); })}; invoke(t47721, NM(37), SITE(30144), t47722, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 83980
Value w2957(const Call& c) { (void)c;   const Value c2_26038 = c.fn->held_()[0];   
return ({ const Value t49352 = c2_26038; invoke(t49352, NM(161), SITE(31124), nullptr, uint32_t(0)); });
}
// flyers 88822
Value f3036(Value K_26743, Value Q2_26744, double z_26745) { Globals& G = *now_; 
const Value t51032 = K_26743; needObject(t51032); Value c2_26746 = get(t51032, NM(128), SITE(32095)); Value time_26747 = get(t51032, NM(123), SITE(32096)); double m3_26748 = ({ Value t51033 = get(K_26743, NM(181), SITE(32097)); (num(t51033) / num(add(Value(z_26745), get(K_26743, NM(285), SITE(32098))))); });
{ double k_26749 = 0.0;
for (; (k_26749 < 2.0); (k_26749 = (k_26749 + 1.0))) {
{
double v_26750 = ((truthy(k_26749) ? (-1.0) : 1.0) * 6.5); double G__26751 = 240.0; double x02_26752 = ({ Value t51038 = get(K_26743, NM(77), SITE(32099)); (num(t51038) - (({ Value t51037 = ({ const Value t51035 = K_26743; ({ const Value t51036[] = {get(K_26743, NM(77), SITE(32100)), Value(z_26745)}; invoke(t51035, NM(296), SITE(32101), t51036, uint32_t(2)); }); }); (num(t51037) - num(get(get(K_26743, NM(82), SITE(32102)), NM(7), SITE(32103)))); }) / m3_26748)); }); double off3_26753 = ({ double t51039 = (v_26750 * num(time_26747)); (t51039 + (140.0 * k_26749)); }); double i_26754 = std::floor(((x02_26752 - off3_26753) / G__26751)); double X_26755 = (((i_26754 + 1.0) * G__26751) + off3_26753);
if (((less(Value(X_26755), add(({ const Value t51040 = Q2_26744; ({ const Value t51041[] = {Value(z_26745)}; invoke(t51040, NM(95), SITE(32104), t51041, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26755 > (num(({ const Value t51042 = Q2_26744; ({ const Value t51043[] = {Value(z_26745)}; invoke(t51042, NM(96), SITE(32105), t51043, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51044[] = {get(Q2_26744, NM(106), SITE(32106)), Value(7970.0), Value(i_26754), Value(k_26749)}; call(G.hash_224, undefined, t51044, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26756 = ({ const Value t51045 = K_26743; ({ const Value t51046[] = {Value(X_26755), Value(z_26745)}; invoke(t51045, NM(296), SITE(32107), t51046, uint32_t(2)); }); }); double H6_26757 = ({ double t51049 = (21.0 + (9.0 * num(({ const Value t51047[] = {Value(i_26754), Value(k_26749)}; call(G.hash_224, undefined, t51047, uint32_t(2)); })))); (t51049 + (3.0 * std::sin(({ double t51048 = (num(time_26747) * 0.4); (t51048 + k_26749); })))); }); Value y_26758 = ({ const Value t51050 = K_26743; ({ const Value t51051[] = {add(({ const Value t51052 = Q2_26744; ({ const Value t51053[] = {Value(X_26755)}; invoke(t51052, NM(364), SITE(32108), t51053, uint32_t(1)); }); }), Value(H6_26757)), Value(z_26745)}; invoke(t51050, NM(297), SITE(32109), t51051, uint32_t(2)); }); }); double d_26759 = Jsign(v_26750); double f3_26760 = std::sin(({ double t51054 = (num(time_26747) * 3.1); (t51054 + k_26749); })); double glide_26761 = ((std::sin(({ double t51055 = (num(time_26747) * 0.5); (t51055 + (k_26749 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26762 = (3.1 * m3_26748); Value q2_26763 = ({ Value t51056 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51056, k_26749); });
if (truthy(({ const Value t51059 = get(Q2_26744, NM(1595), SITE(32110)); !truthy(t51059) ? t51059 : Value(less(({ const Value t51057 = Q2_26744; ({ const Value t51058[] = {Value(X_26755), Value(z_26745)}; invoke(t51057, NM(1595), SITE(32111), t51058, uint32_t(2)); }); }), Value((H6_26757 + 8.0)), 0)); }))) {
continue;
}
Value day17_26764 = get(get(K_26743, NM(171), SITE(32112)), NM(203), SITE(32113));
for (Walk t51060(listed({Value((-1.0)), Value(1.0)})); t51060.next();) { Value s2_26765 = t51060.now();
{
double tip2_26766 = (((-(0.25 + ((0.8 * f3_26760) * glide_26761))) * w_26762) * 0.55);
(void)({ const Value t51061 = c2_26746; invoke(t51061, NM(159), SITE(32114), nullptr, uint32_t(0)); });
(void)({ const Value t51062 = c2_26746; ({ const Value t51063[] = {add(x_26756, Value(((0.5 * m3_26748) * d_26759))), y_26758}; invoke(t51062, NM(166), SITE(32115), t51063, uint32_t(2)); }); });
(void)({ const Value t51064 = c2_26746; ({ const Value t51065[] = {add(x_26756, Value(((0.2 * m3_26748) * d_26759))), Value((num(add(y_26758, Value((tip2_26766 * 0.6)))) - (0.3 * m3_26748))), Value((num(x_26756) - (((0.4 + (less(s2_26765, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26748) * d_26759))), add(y_26758, Value((tip2_26766 * (less(s2_26765, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51064, NM(212), SITE(32116), t51065, uint32_t(4)); }); });
(void)({ const Value t51066 = c2_26746; ({ const Value t51067[] = {Value((num(x_26756) - ((1.0 * m3_26748) * d_26759))), add(y_26758, Value((tip2_26766 * 0.35))), Value((num(x_26756) - ((0.9 * m3_26748) * d_26759))), add(y_26758, Value((0.1 * m3_26748)))}; invoke(t51066, NM(212), SITE(32117), t51067, uint32_t(4)); }); });
(void)({ const Value t51068 = c2_26746; invoke(t51068, NM(164), SITE(32118), nullptr, uint32_t(0)); });
(void)({ const Value t51079 = ({ const Value t51069 = K_26743; ({ const Value t51070[] = {({ const Value t51071 = K_26743; ({ const Value t51072[] = {({ const Value t51073 = get(K_26743, NM(171), SITE(32119)); ({ const Value t51074[] = {(less(s2_26765, Value(0.0), 0) ? ({ const Value t51075 = q2_26763; ({ const Value t51076[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t51075, NM(16), SITE(32120), t51076, uint32_t(1)); }); }) : q2_26763)}; invoke(t51073, NM(267), SITE(32121), t51074, uint32_t(1)); }); }), ({ const Value t51077 = q2_26763; ({ const Value t51078[] = {Value(function(w3038, "", 1, {}, 2))}; invoke(t51077, NM(16), SITE(32122), t51078, uint32_t(1)); }); }), Value((0.5 * num(day17_26764)))}; invoke(t51071, NM(234), SITE(32123), t51072, uint32_t(3)); }); })}; invoke(t51069, NM(233), SITE(32124), t51070, uint32_t(1)); }); }); set(c2_26746, NM(25), t51079, SITE(32125)); t51079; });
(void)({ const Value t51080 = c2_26746; invoke(t51080, NM(161), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51083 = ({ const Value t51081 = K_26743; ({ const Value t51082[] = {G.INK5_2701, Value(0.5)}; invoke(t51081, NM(233), SITE(32127), t51082, uint32_t(2)); }); }); set(c2_26746, NM(158), t51083, SITE(32128)); t51083; });
(void)({ const double t51084 = 0.8; set(c2_26746, NM(162), Value(t51084), SITE(32129)); t51084; });
(void)({ const Value t51085 = c2_26746; invoke(t51085, NM(163), SITE(32130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51092 = ({ const Value t51086 = K_26743; ({ const Value t51087[] = {({ const Value t51088 = K_26743; ({ const Value t51089[] = {({ const Value t51090 = get(K_26743, NM(171), SITE(32131)); ({ const Value t51091[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51090, NM(267), SITE(32132), t51091, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26764)))}; invoke(t51088, NM(234), SITE(32133), t51089, uint32_t(3)); }); })}; invoke(t51086, NM(233), SITE(32134), t51087, uint32_t(1)); }); }); set(c2_26746, NM(158), t51092, SITE(32135)); t51092; });
(void)({ const double t51093 = Jmax(1.4, (0.3 * m3_26748)); set(c2_26746, NM(162), Value(t51093), SITE(32136)); t51093; });
(void)({ const Value t51094 = TX(82); set(c2_26746, NM(157), t51094, SITE(32137)); t51094; });
(void)({ const Value t51095 = c2_26746; invoke(t51095, NM(159), SITE(32138), nullptr, uint32_t(0)); });
(void)({ const Value t51096 = c2_26746; ({ const Value t51097[] = {add(x_26756, Value(((0.5 * m3_26748) * d_26759))), y_26758}; invoke(t51096, NM(166), SITE(32139), t51097, uint32_t(2)); }); });
(void)({ const Value t51098 = c2_26746; ({ const Value t51099[] = {Value((num(x_26756) - ((1.1 * m3_26748) * d_26759))), add(y_26758, Value((0.16 * m3_26748)))}; invoke(t51098, NM(165), SITE(32140), t51099, uint32_t(2)); }); });
(void)({ const Value t51100 = c2_26746; invoke(t51100, NM(163), SITE(32141), nullptr, uint32_t(0)); });
(void)({ const Value t51101 = TX(666); set(c2_26746, NM(157), t51101, SITE(32142)); t51101; });
(void)({ const Value t51106 = ({ const Value t51102 = K_26743; ({ const Value t51103[] = {({ const Value t51104 = get(K_26743, NM(171), SITE(32143)); ({ const Value t51105[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51104, NM(267), SITE(32144), t51105, uint32_t(1)); }); })}; invoke(t51102, NM(233), SITE(32145), t51103, uint32_t(1)); }); }); set(c2_26746, NM(25), t51106, SITE(32146)); t51106; });
(void)({ const Value t51107 = c2_26746; invoke(t51107, NM(159), SITE(32147), nullptr, uint32_t(0)); });
(void)({ const Value t51108 = c2_26746; ({ const Value t51109[] = {add(x_26756, Value(((0.72 * m3_26748) * d_26759))), Value((num(y_26758) - (0.04 * m3_26748))), Value(Jmax(1.0, (0.15 * m3_26748))), Value(0.0), Value(G.TAU46_2698)}; invoke(t51108, NM(175), SITE(32148), t51109, uint32_t(5)); }); });
(void)({ const Value t51110 = c2_26746; invoke(t51110, NM(161), SITE(32149), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// t 89207
Value f3071(Value q2_27036, Value K_27024) { 
return ({ const Value t51675 = K_27024; ({ const Value t51676[] = {({ const Value t51677 = K_27024; ({ const Value t51678[] = {({ const Value t51679 = get(K_27024, NM(171), SITE(32549)); ({ const Value t51680[] = {q2_27036}; invoke(t51679, NM(267), SITE(32550), t51680, uint32_t(1)); }); }), get(get(K_27024, NM(171), SITE(32551)), NM(78), SITE(32552)), Value(0.1)}; invoke(t51677, NM(234), SITE(32553), t51678, uint32_t(3)); }); })}; invoke(t51675, NM(233), SITE(32554), t51676, uint32_t(1)); }); });
}
// flood 89709
Value f3142(Value K_27359, Value Q2_27360, Value U2_27361, Value X_27362, Value r_27363) { Globals& G = *now_; 
if (truthy(get(K_27359, NM(1592), SITE(32974)))) {
return ({ const Value t52475[] = {K_27359, Q2_27360, TX(2142), G.flood_6390, X_27362, Value(57.6), Value((less(r_27363, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2770, undefined, t52475, uint32_t(9)); });
}
const Value t52477 = listOf(({ const Value t52476[] = {K_27359, Q2_27360, U2_27361, X_27362, Value(57.6)}; call(G.spot3_2771, undefined, t52476, uint32_t(5)); })); Value P14_27364 = element(t52477, 0.0); Value m3_27365 = element(t52477, 1.0); Value t_27366 = element(t52477, 2.0); const Value t52478 = K_27359; needObject(t52478); Value c2_27367 = get(t52478, NM(128), SITE(32975)); Value time_27368 = get(t52478, NM(123), SITE(32976)); double d_27369 = (less(r_27363, Value(0.5), 0) ? 1.0 : (-1.0)); double y_27370 = 11.0;
(void)({ const Value t52479 = P14_27364; ({ const Value t52480[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_27370)})})}), ({ const Value t52481[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_27366, undefined, t52481, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_27365))))}; invoke(t52479, NM(246), SITE(32977), t52480, uint32_t(3)); }); });
(void)({ const Value t52482 = P14_27364; ({ const Value t52483[] = {Value((-1.1)), Value((y_27370 - 0.1)), Value(2.2), Value(0.7), ({ const Value t52484[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27366, undefined, t52484, uint32_t(1)); }), Value(true)}; invoke(t52482, NM(82), SITE(32978), t52483, uint32_t(6)); }); });
Value g_27371 = ({ const Value t52485 = c2_27367; ({ const Value t52486[] = {({ const Value t52487 = P14_27364; ({ const Value t52488[] = {Value(0.0)}; invoke(t52487, NM(83), SITE(32979), t52488, uint32_t(1)); }); }), ({ const Value t52489 = P14_27364; ({ const Value t52490[] = {Value(y_27370)}; invoke(t52489, NM(241), SITE(32980), t52490, uint32_t(1)); }); }), ({ const Value t52491 = P14_27364; ({ const Value t52492[] = {Value((d_27369 * 8.0))}; invoke(t52491, NM(83), SITE(32981), t52492, uint32_t(1)); }); }), ({ const Value t52493 = P14_27364; ({ const Value t52494[] = {Value(0.0)}; invoke(t52493, NM(241), SITE(32982), t52494, uint32_t(1)); }); })}; invoke(t52485, NM(265), SITE(32983), t52486, uint32_t(4)); }); });
(void)({ const Value t52495 = g_27371; ({ const Value t52496[] = {Value(0.0), ({ const Value t52497 = K_27359; ({ const Value t52498[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t52497, NM(233), SITE(32984), t52498, uint32_t(2)); }); })}; invoke(t52495, NM(43), SITE(32985), t52496, uint32_t(2)); }); });
(void)({ const Value t52499 = g_27371; ({ const Value t52500[] = {Value(1.0), ({ const Value t52501 = K_27359; ({ const Value t52502[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t52501, NM(233), SITE(32986), t52502, uint32_t(2)); }); })}; invoke(t52499, NM(43), SITE(32987), t52500, uint32_t(2)); }); });
(void)({ const Value t52503 = g_27371; set(c2_27367, NM(25), t52503, SITE(32988)); t52503; });
(void)({ const Value t52504 = c2_27367; invoke(t52504, NM(159), SITE(32989), nullptr, uint32_t(0)); });
(void)({ const Value t52505 = c2_27367; ({ const Value t52506[] = {({ const Value t52507 = P14_27364; ({ const Value t52508[] = {Value((-0.9))}; invoke(t52507, NM(83), SITE(32990), t52508, uint32_t(1)); }); }), ({ const Value t52509 = P14_27364; ({ const Value t52510[] = {Value(y_27370)}; invoke(t52509, NM(241), SITE(32991), t52510, uint32_t(1)); }); })}; invoke(t52505, NM(166), SITE(32992), t52506, uint32_t(2)); }); });
(void)({ const Value t52511 = c2_27367; ({ const Value t52512[] = {({ const Value t52513 = P14_27364; ({ const Value t52514[] = {Value(0.9)}; invoke(t52513, NM(83), SITE(32993), t52514, uint32_t(1)); }); }), ({ const Value t52515 = P14_27364; ({ const Value t52516[] = {Value(y_27370)}; invoke(t52515, NM(241), SITE(32994), t52516, uint32_t(1)); }); })}; invoke(t52511, NM(165), SITE(32995), t52512, uint32_t(2)); }); });
(void)({ const Value t52517 = c2_27367; ({ const Value t52518[] = {({ const Value t52519 = P14_27364; ({ const Value t52520[] = {Value(((d_27369 * 8.0) + 5.0))}; invoke(t52519, NM(83), SITE(32996), t52520, uint32_t(1)); }); }), ({ const Value t52521 = P14_27364; ({ const Value t52522[] = {Value(0.0)}; invoke(t52521, NM(241), SITE(32997), t52522, uint32_t(1)); }); })}; invoke(t52517, NM(165), SITE(32998), t52518, uint32_t(2)); }); });
(void)({ const Value t52523 = c2_27367; ({ const Value t52524[] = {({ const Value t52525 = P14_27364; ({ const Value t52526[] = {Value(((d_27369 * 8.0) - 5.0))}; invoke(t52525, NM(83), SITE(32999), t52526, uint32_t(1)); }); }), ({ const Value t52527 = P14_27364; ({ const Value t52528[] = {Value(0.0)}; invoke(t52527, NM(241), SITE(33000), t52528, uint32_t(1)); }); })}; invoke(t52523, NM(165), SITE(33001), t52524, uint32_t(2)); }); });
(void)({ const Value t52529 = c2_27367; invoke(t52529, NM(161), SITE(33002), nullptr, uint32_t(0)); });
(void)({ const Value t52530 = TX(2143); set(c2_27367, NM(25), t52530, SITE(33003)); t52530; });
for (Walk t52531(listed({Value((-0.7)), Value(0.1)})); t52531.next();) { Value x_27372 = t52531.now();
(void)({ const Value t52532 = c2_27367; ({ const Value t52533[] = {({ const Value t52534 = P14_27364; ({ const Value t52535[] = {x_27372}; invoke(t52534, NM(83), SITE(33004), t52535, uint32_t(1)); }); }), ({ const Value t52536 = P14_27364; ({ const Value t52537[] = {Value((y_27370 + 0.4))}; invoke(t52536, NM(241), SITE(33005), t52537, uint32_t(1)); }); }), Value((0.6 * num(m3_27365))), Value((0.32 * num(m3_27365)))}; invoke(t52532, NM(44), SITE(33006), t52533, uint32_t(4)); }); });
}
(void)({ const Value t52538[] = {K_27359, ({ const Value t52539 = P14_27364; ({ const Value t52540[] = {Value(0.0)}; invoke(t52539, NM(83), SITE(33007), t52540, uint32_t(1)); }); }), ({ const Value t52541 = P14_27364; ({ const Value t52542[] = {Value((y_27370 + 0.2))}; invoke(t52541, NM(241), SITE(33008), t52542, uint32_t(1)); }); }), Value((3.4 * num(m3_27365))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52538, uint32_t(6)); });
(void)({ const Value t52545 = ({ const Value t52543 = K_27359; ({ const Value t52544[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t52543, NM(233), SITE(33009), t52544, uint32_t(2)); }); }); set(c2_27367, NM(25), t52545, SITE(33010)); t52545; });
{ double i_27373 = 0.0;
for (; (i_27373 < 16.0); (i_27373 = (i_27373 + 1.0))) {
{
const Value t52547 = listOf(f59(time_27368, Value(0.03), Value(i_27373), Value(19.0))); Value u_27374 = element(t52547, 0.0); Value r4_27375 = element(t52547, 1.0); double Y_27376 = (y_27370 * (1.0 - num(u_27374))); double w_27377 = (1.0 + ((1.0 - (Y_27376 / y_27370)) * 5.0));
(void)({ const Value t52548 = c2_27367; ({ const Value t52549[] = {({ const Value t52550 = P14_27364; ({ const Value t52551[] = {Value(({ double t52553 = ((d_27369 * 8.0) * num(u_27374)); (t52553 + (((num(({ const Value t52552[] = {Value(1.0)}; call(r4_27375, undefined, t52552, uint32_t(1)); })) - 0.5) * 1.6) * w_27377)); }))}; invoke(t52550, NM(83), SITE(33011), t52551, uint32_t(1)); }); }), ({ const Value t52554 = P14_27364; ({ const Value t52555[] = {Value(Y_27376)}; invoke(t52554, NM(241), SITE(33012), t52555, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t52548, NM(44), SITE(33013), t52549, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
// r 90063
Value f3170(double n3_27595, Value Q2_27581, Value z_27582, Box* i_27588) { Globals& G = *now_; 
return ({ const Value t53144[] = {get(Q2_27581, NM(106), SITE(33355)), Value((7650.0 + n3_27595)), z_27582, i_27588->v}; call(G.hash_224, undefined, t53144, uint32_t(4)); });
}
// function 90494
Value w3217(const Call& c) { (void)c;     Value B12_27914 = c[0]; 
(void)({ const Value t53892 = B12_27914; ({ const Value t53893[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53892, NM(82), SITE(33872), t53893, uint32_t(5)); }); });
(void)({ const Value t53894 = B12_27914; ({ const Value t53895[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53894, NM(82), SITE(33873), t53895, uint32_t(6)); }); });
return undefined;
}
// function 90929
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28212 = num(c.fn->held_()[0]); const double d_28199 = num(c.fn->held_()[1]); const Value m3_28210 = c.fn->held_()[2]; const double R3_28211 = num(c.fn->held_()[3]);  Value i_28214 = c[0]; 
double a2_28215 = ((q2_28212 + ((d_28199 > 0.0) ? 0.0 : M_PI)) + ((num(i_28214) * G.TAU48_2782) / 3.0));
return listed({add(element(m3_28210, 0.0), Value(((std::cos(a2_28215) * R3_28211) * 1.25))), add(element(m3_28210, 1.0), Value(((std::sin(a2_28215) * R3_28211) * 0.52)))});
}
// seen2 94955
Value f3423(double a2_29501, double b_29502, Value K_29484, double L0_29491, double nb_29492, Value hide_29493) { Globals& G = *now_; 
if (truthy(get(K_29484, NM(388), SITE(35918)))) {
return Value(100000.0);
}
Value t_29503 = Value((-100000.0));
{ Value q2_29504 = ({ const Value t57206[] = {Value(std::floor(((a2_29501 - L0_29491) / G.BIN2_3035))), Value(0.0), Value((nb_29492 - 1.0))}; call(G.clamp4_220, undefined, t57206, uint32_t(3)); });
for (; ({ Value t57208 = q2_29504; less(t57208, ({ const Value t57207[] = {Value(std::floor(((b_29502 - L0_29491) / G.BIN2_3035))), Value(0.0), Value((nb_29492 - 1.0))}; call(G.clamp4_220, undefined, t57207, uint32_t(3)); }), 2); }); (q2_29504 = Value((num(q2_29504) + 1.0)))) {
if (({ Value t57209 = element(hide_29493, q2_29504); less(t57209, t_29503, 1); })) {
(void)(t_29503 = element(hide_29493, q2_29504));
}
} }
return t_29503;
}
// function 94993
Value w3430(const Call& c) { (void)c;   const Value css12_29558 = c.fn->held_()[0]; const Value mixc16_29559 = c.fn->held_()[1]; const Value tone3_29560 = c.fn->held_()[2]; const Value z_29548 = c.fn->held_()[3]; const Value L3_29557 = c.fn->held_()[4]; const double dim12_29566 = num(c.fn->held_()[5]);  Value q2_29579 = c[0]; 
return ({ const Value t57368[] = {({ const Value t57369[] = {({ const Value t57370[] = {z_29548, ({ const Value t57371 = L3_29557; ({ const Value t57372[] = {q2_29579}; invoke(t57371, NM(267), SITE(36039), t57372, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57370, uint32_t(2)); }), get(L3_29557, NM(78), SITE(36040)), Value(dim12_29566)}; call(mixc16_29559, undefined, t57369, uint32_t(3)); })}; call(css12_29558, undefined, t57368, uint32_t(1)); });
}
// free4 95871
Value f3520(double p_30222, Value q2_30223, Value K_30203) { Globals& G = *now_; 
return ({ const Value t59072 = ({ const Value t59069 = ({ const Value t59062 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59063[] = {({ Value t59065; t59065 = ({ const Value t59067 = ({ const Value t59066[] = {K_30203, Value(p_30222)}; call(G.lookAt2_3019, undefined, t59066, uint32_t(2)); }); if (t59067.none()) goto L59064; get(t59067, NM(91), SITE(36776)); }); L59064: t59065; })}; invoke(t59062, NM(277), SITE(36777), t59063, uint32_t(1)); }); }); !truthy(t59069) ? t59069 : ({ const Value t59068[] = {K_30203, q2_30223}; call(G.lookAt2_3019, undefined, t59068, uint32_t(2)); }); }); !truthy(t59072) ? t59072 : Value(!truthy(({ const Value t59070 = get(K_30203, NM(197), SITE(36778)); ({ const Value t59071[] = {Value(function(w3521, "", 1, {Value(p_30222), q2_30223}, 2))}; invoke(t59070, NM(55), SITE(36779), t59071, uint32_t(1)); }); }))); });
}
// bathhouse 96294
Value f3566(Value K_30490, Value P14_30491, double x_30492, double w_30493, Value s2_30494) { Globals& G = *now_; 
Value f3_30495 = ({ const Value t59668[] = {K_30490}; call(G.near6_2235, undefined, t59668, uint32_t(1)); }); Value wood4_30496 = ({ const Value t59669[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30495, undefined, t59669, uint32_t(1)); }); Value tile_30497 = ({ const Value t59670[] = {({ Value t59672 = G.TILE5_3057; element(t59672, ({ const Value t59671[] = {s2_30494, Value(3.0)}; call(G.mod2_3016, undefined, t59671, uint32_t(2)); })); })}; call(f3_30495, undefined, t59670, uint32_t(1)); });
(void)({ const Value t59673 = P14_30491; ({ const Value t59674[] = {listed({listed({listed({Value((x_30492 + (w_30493 * 0.4))), Value(4.0)}), listed({Value((x_30492 + (w_30493 * 0.4))), Value(19.0)})})}), ({ const Value t59675[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30495, undefined, t59675, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30491, NM(235), SITE(37090))))))}; invoke(t59673, NM(246), SITE(37091), t59674, uint32_t(3)); }); });
(void)({ const Value t59676 = P14_30491; ({ const Value t59677[] = {TX(2283), Value((x_30492 + (w_30493 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59676, NM(37), SITE(37092), t59677, uint32_t(5)); }); });
(void)({ const Value t59678 = P14_30491; ({ const Value t59679[] = {Value((x_30492 - (w_30493 / 2.0))), Value(0.0), Value(w_30493), Value(3.6), ({ const Value t59680[] = {G.PLASTER3_3059}; call(f3_30495, undefined, t59680, uint32_t(1)); })}; invoke(t59678, NM(82), SITE(37093), t59679, uint32_t(5)); }); });
(void)({ const Value t59681[] = {K_30490, P14_30491, Value((x_30492 - (w_30493 * 0.44))), Value(0.8), Value((w_30493 * 0.22)), Value(1.8), Value(3.0), s2_30494, wood4_30496}; call(G.shoji_3061, undefined, t59681, uint32_t(9)); });
(void)({ const Value t59682[] = {K_30490, P14_30491, Value((x_30492 + (w_30493 * 0.22))), Value(0.8), Value((w_30493 * 0.22)), Value(1.8), Value(3.0), add(s2_30494, Value(1.0)), wood4_30496}; call(G.shoji_3061, undefined, t59682, uint32_t(9)); });
(void)({ const Value t59683[] = {K_30490, P14_30491, Value(x_30492), Value(w_30493), Value(3.5), Value(2.8), tile_30497, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t59683, uint32_t(8)); });
double y_30498 = 3.2;
(void)({ const Value t59684 = P14_30491; ({ const Value t59685[] = {Value((x_30492 - (w_30493 * 0.2))), Value(0.0), Value((w_30493 * 0.4)), Value(2.7), ({ const Value t59686 = K_30490; ({ const Value t59687[] = {({ const Value t59688 = K_30490; ({ const Value t59689[] = {({ const Value t59690 = get(K_30490, NM(171), SITE(37094)); ({ const Value t59691[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59690, NM(267), SITE(37095), t59691, uint32_t(1)); }); }), G.WARM22_2943, Value((0.85 * num(({ const Value t59692[] = {K_30490}; call(G.eve3_2962, undefined, t59692, uint32_t(1)); }))))}; invoke(t59688, NM(234), SITE(37096), t59689, uint32_t(3)); }); })}; invoke(t59686, NM(233), SITE(37097), t59687, uint32_t(1)); }); })}; invoke(t59684, NM(82), SITE(37098), t59685, uint32_t(5)); }); });
(void)({ const Value t59693 = P14_30491; ({ const Value t59694[] = {listed({listed({Value((x_30492 - (w_30493 * 0.3))), Value(y_30498)}), listed({Value((x_30492 - (w_30493 * 0.2))), Value(y_30498), Value((x_30492 - (w_30493 * 0.1))), Value((y_30498 + 1.0))}), listed({Value(x_30492), Value((y_30498 + 2.0)), Value((x_30492 + (w_30493 * 0.1))), Value((y_30498 + 1.0))}), listed({Value((x_30492 + (w_30493 * 0.2))), Value(y_30498), Value((x_30492 + (w_30493 * 0.3))), Value(y_30498)}), listed({Value((x_30492 + (w_30493 * 0.2))), Value((y_30498 - 0.6)), Value((x_30492 + (w_30493 * 0.1))), Value((y_30498 + 0.4))}), listed({Value(x_30492), Value((y_30498 + 1.0)), Value((x_30492 - (w_30493 * 0.1))), Value((y_30498 + 0.4))}), listed({Value((x_30492 - (w_30493 * 0.2))), Value((y_30498 - 0.6)), Value((x_30492 - (w_30493 * 0.3))), Value(y_30498)})}), tile_30497}; invoke(t59693, NM(481), SITE(37099), t59694, uint32_t(2)); }); });
(void)({ const Value t59695[] = {K_30490, P14_30491, Value((x_30492 - (w_30493 * 0.19))), Value(2.8), Value((w_30493 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2976, undefined, t59695, uint32_t(8)); });
(void)({ const Value t59696[] = {K_30490, P14_30491, Value((x_30492 + (w_30493 * 0.01))), Value(2.8), Value((w_30493 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2976, undefined, t59696, uint32_t(8)); });
(void)({ const Value t59697[] = {K_30490, P14_30491, Value((x_30492 + (w_30493 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30494}; call(G.steam_3011, undefined, t59697, uint32_t(8)); });
return undefined;
}
// arcadegate 96497
Value f3573(Value K_30560, Value i_30561, Value T4_30562) { Globals& G = *now_; 
Value P14_30563 = ({ const Value t59958[] = {K_30560, T4_30562}; call(G.at6_3069, undefined, t59958, uint32_t(2)); }); Value f3_30564 = ({ const Value t59959[] = {K_30560}; call(G.near6_2235, undefined, t59959, uint32_t(1)); }); const Value t59960 = K_30560; needObject(t59960); Value L3_30565 = get(t59960, NM(171), SITE(37215)); Value c2_30566 = get(t59960, NM(128), SITE(37216)); Value s2_30567 = get(i_30561, NM(106), SITE(37217)); Value n3_30568 = ({ const Value t59961[] = {K_30560}; call(G.eve3_2962, undefined, t59961, uint32_t(1)); }); Value name_30569 = ({ Value t59963 = listed({TX(2299), TX(2300), TX(2301), TX(2302)}); element(t59963, ({ const Value t59962[] = {s2_30567, Value(4.0)}; call(G.mod2_3016, undefined, t59962, uint32_t(2)); })); });
Value signs_30570 = Value(array());
{ Box* q2_30572 = box(Value(0.0));
for (bool t59964 = false;; t59964 = true) { if (t59964) { q2_30572 = box(q2_30572->v); (q2_30572->v = Value((num(q2_30572->v) + 1.0)));
 } if (!less(q2_30572->v, Value(5.0), 2)) break;
{
double k_30573 = (1.0 - (num(q2_30572->v) * 0.13)); double y_30574 = (1.6 * (1.0 - k_30573));
(void)({ const Value t59965 = P14_30563; ({ const Value t59966[] = {listed({listed({Value(((-5.6) * k_30573)), Value(y_30574)}), listed({Value(((-5.6) * k_30573)), Value(((6.0 * k_30573) + y_30574))}), listed({Value(((-5.4) * k_30573)), Value(((9.0 * k_30573) + y_30574)), Value(0.0), Value(((9.2 * k_30573) + y_30574))}), listed({Value((5.4 * k_30573)), Value(((9.0 * k_30573) + y_30574)), Value((5.6 * k_30573)), Value(((6.0 * k_30573) + y_30574))}), listed({Value((5.6 * k_30573)), Value(y_30574)})}), ({ const Value t59967 = K_30560; ({ const Value t59968[] = {({ const Value t59969 = K_30560; ({ const Value t59970[] = {({ const Value t59971 = K_30560; ({ const Value t59972[] = {({ const Value t59973 = L3_30565; ({ const Value t59974[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t59973, NM(267), SITE(37218), t59974, uint32_t(1)); }); }), G.BLACK20_2945, Value((0.1 * num(q2_30572->v)))}; invoke(t59971, NM(234), SITE(37219), t59972, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_30568))))}; invoke(t59969, NM(234), SITE(37220), t59970, uint32_t(3)); }); })}; invoke(t59967, NM(233), SITE(37221), t59968, uint32_t(1)); }); })}; invoke(t59965, NM(481), SITE(37222), t59966, uint32_t(2)); }); });
for (Walk t59975(listed({Value((-1.0)), Value(1.0)})); t59975.next();) { Value d_30575 = t59975.now();
(void)({ const Value t59976 = signs_30570; ({ const Value t59977[] = {Value(function(w3574, "", 0, {Value(reinterpret_cast<uint64_t>(q2_30572), 0), K_30560, P14_30563, d_30575, Value(k_30573), Value(y_30574), s2_30567}, 2))}; invoke(t59976, NM(972), SITE(37223), t59977, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59978 = P14_30563; ({ const Value t59979[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t59980 = K_30560; ({ const Value t59981[] = {({ const Value t59982 = K_30560; ({ const Value t59983[] = {({ const Value t59984 = L3_30565; ({ const Value t59985[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t59984, NM(267), SITE(37224), t59985, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_30568))))}; invoke(t59982, NM(234), SITE(37225), t59983, uint32_t(3)); }); })}; invoke(t59980, NM(233), SITE(37226), t59981, uint32_t(1)); }); }), Value(false)}; invoke(t59978, NM(245), SITE(37227), t59979, uint32_t(3)); }); });
for (Walk t59986(listed({Value((-1.0)), Value(1.0)})); t59986.next();) { Value d_30577 = t59986.now();
{ double q2_30578 = 0.0;
for (; (q2_30578 < 5.0); (q2_30578 = (q2_30578 + 1.0))) {
{
double k_30579 = (1.0 - (q2_30578 * 0.13)); double k2_30580 = (k_30579 - 0.115); double y_30581 = (1.6 * (1.0 - k_30579)); double y2_30582 = (1.6 * (1.0 - k2_30580));
(void)({ const Value t59988 = P14_30563; ({ const Value t59989[] = {listed({listed({Value(((num(d_30577) * 5.55) * k_30579)), Value(y_30581)}), listed({Value(((num(d_30577) * 5.55) * k2_30580)), Value(y2_30582)}), listed({Value(((num(d_30577) * 5.55) * k2_30580)), Value((y2_30582 + (2.5 * k2_30580)))}), listed({Value(((num(d_30577) * 5.55) * k_30579)), Value((y_30581 + (2.5 * k_30579)))})}), ({ const Value t59990 = K_30560; ({ const Value t59991[] = {({ const Value t59992 = K_30560; ({ const Value t59993[] = {({ const Value t59994 = K_30560; ({ const Value t59995[] = {({ const Value t59996 = L3_30565; ({ const Value t59997[] = {({ Value t59999 = G.BAND_2949; element(t59999, ({ const Value t59998[] = {add(add(s2_30567, Value((q2_30578 * 3.0))), d_30577), Value(8.0)}; call(G.mod2_3016, undefined, t59998, uint32_t(2)); })); })}; invoke(t59996, NM(267), SITE(37228), t59997, uint32_t(1)); }); }), ({ const Value t60000 = K_30560; ({ const Value t60001[] = {G.WARM22_2943, get(L3_30565, NM(78), SITE(37229)), Value(0.4)}; invoke(t60000, NM(234), SITE(37230), t60001, uint32_t(3)); }); }), Value(0.55)}; invoke(t59994, NM(234), SITE(37231), t59995, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_30568)))}; invoke(t59992, NM(234), SITE(37232), t59993, uint32_t(3)); }); })}; invoke(t59990, NM(233), SITE(37233), t59991, uint32_t(1)); }); }), Value(false)}; invoke(t59988, NM(245), SITE(37234), t59989, uint32_t(3)); }); });
}
} }
}
for (Walk t60002(signs_30570); t60002.next();) { Value g_30583 = t60002.now();
(void)call(g_30583, undefined, nullptr, uint32_t(0));
}
{ double e_30584 = 0.0;
for (; (e_30584 < 5.0); (e_30584 = (e_30584 + 1.0))) {
(void)({ const Value t60004[] = {K_30560, get(i_30561, NM(77), SITE(37235)), add(get(i_30561, NM(108), SITE(37236)), Value(0.1)), Value(({ double t60005 = (num(s2_30567) * 9.0); (t60005 + e_30584); })), Value(9.0), Value((0.9 + (0.1 * e_30584))), made(SHAPE(149), {Value(0.86)})}; call(G.goes_3073, undefined, t60004, uint32_t(7)); });
} }
for (Walk t60006(listed({Value((-1.0)), Value(1.0)})); t60006.next();) { Value d_30585 = t60006.now();
(void)({ const Value t60007 = P14_30563; ({ const Value t60008[] = {Value(((num(d_30585) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t60009[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_30564, undefined, t60009, uint32_t(1)); })}; invoke(t60007, NM(82), SITE(37237), t60008, uint32_t(5)); }); });
}
(void)({ const Value t60010 = P14_30563; ({ const Value t60011[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t60012[] = {K_30560, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit5_2964, undefined, t60012, uint32_t(3)); })}; invoke(t60010, NM(481), SITE(37238), t60011, uint32_t(2)); }); });
(void)({ const Value t60013[] = {K_30560, P14_30563, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_30569, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2968, undefined, t60013, uint32_t(9)); });
Value l_30571 = Value(array());
{ double e_30586 = 0.0;
for (; (e_30586 <= 22.0); (e_30586 = (e_30586 + 1.0))) {
{
double a2_30587 = ((M_PI * e_30586) / 22.0);
(void)({ const Value t60015 = l_30571; ({ const Value t60016[] = {listed({Value(((-std::cos(a2_30587)) * 6.7)), Value((6.0 + (std::sin(a2_30587) * 5.0)))})}; invoke(t60015, NM(2), SITE(37239), t60016, uint32_t(1)); }); });
}
} }
(void)({ const Value t60017[] = {K_30560, P14_30563, l_30571, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_30568))), Value(1.2)}; call(G.lampRow_2289, undefined, t60017, uint32_t(6)); });
return undefined;
}
Value w3573(const Call& c) { (void)c;  return Value(f3573(c[0], c[1], c[2])); }
// nearwall 98040
Value f3627(Value K_31032) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61383 = get(K_31032, NM(372), SITE(37900)); element(t61383, get(K_31032, NM(373), SITE(37901))); }), NM(1143), SITE(37902))) && !truthy(get(({ Value t61384 = get(K_31032, NM(372), SITE(37903)); element(t61384, get(K_31032, NM(375), SITE(37904))); }), NM(1143), SITE(37905))))) {
return undefined;
}
Value F6_31033 = ({ const Value t61385[] = {K_31032}; call(G.near6_2235, undefined, t61385, uint32_t(1)); }); double z_31034 = 23.4; const Value t61386 = K_31032; needObject(t61386); Value c2_31035 = get(t61386, NM(128), SITE(37906)); Value PX_31036 = get(t61386, NM(296), SITE(37907)); Value PY_31037 = get(t61386, NM(297), SITE(37908)); Value world_31038 = get(t61386, NM(119), SITE(37909));
for (Walk t61387(({ const Value t61389[] = {K_31032, Value(10.0), Value(function(w3628, "", 1, {K_31032}, 2))}; call(G.runs2_3101, undefined, t61389, uint32_t(3)); })); t61387.next();) { const Value t61388 = listOf(t61387.now()); Value a2_31040 = element(t61388, 0.0); Value b_31041 = element(t61388, 1.0);
{
(void)({ const Value t61390 = c2_31035; invoke(t61390, NM(159), SITE(37910), nullptr, uint32_t(0)); });
{ Value X_31042 = a2_31040;
for (; less(X_31042, b_31041, 2); (void)(X_31042 = add(X_31042, Value(10.0)))) {
(void)({ const Value t61392 = c2_31035; ({ const Value t61393[] = {({ const Value t61394[] = {X_31042, Value(z_31034)}; call(PX_31036, undefined, t61394, uint32_t(2)); }), ({ const Value t61395[] = {add(({ const Value t61396 = world_31038; ({ const Value t61397[] = {X_31042}; invoke(t61396, NM(40), SITE(37911), t61397, uint32_t(1)); }); }), Value(0.62)), Value(z_31034)}; call(PY_31037, undefined, t61395, uint32_t(2)); })}; invoke(t61392, NM(165), SITE(37912), t61393, uint32_t(2)); }); });
} }
(void)({ const Value t61398 = c2_31035; ({ const Value t61399[] = {({ const Value t61400[] = {b_31041, Value(z_31034)}; call(PX_31036, undefined, t61400, uint32_t(2)); }), add(get(K_31032, NM(294), SITE(37913)), Value(6.0))}; invoke(t61398, NM(165), SITE(37914), t61399, uint32_t(2)); }); });
(void)({ const Value t61401 = c2_31035; ({ const Value t61402[] = {({ const Value t61403[] = {a2_31040, Value(z_31034)}; call(PX_31036, undefined, t61403, uint32_t(2)); }), add(get(K_31032, NM(294), SITE(37915)), Value(6.0))}; invoke(t61401, NM(165), SITE(37916), t61402, uint32_t(2)); }); });
(void)({ const Value t61404 = c2_31035; invoke(t61404, NM(164), SITE(37917), nullptr, uint32_t(0)); });
(void)({ const Value t61406 = ({ const Value t61405[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31033, undefined, t61405, uint32_t(1)); }); set(c2_31035, NM(25), t61406, SITE(37918)); t61406; });
(void)({ const Value t61407 = c2_31035; invoke(t61407, NM(161), SITE(37919), nullptr, uint32_t(0)); });
for (Walk t61408(listed({listed({a2_31040, Value((-1.0))}), listed({b_31041, Value(1.0)})})); t61408.next();) { const Value t61409 = listOf(t61408.now()); Value q2_31043 = element(t61409, 0.0); Value d_31044 = element(t61409, 1.0);
if ((less(({ const Value t61410[] = {K_31032, add(q2_31043, Value((6.0 * num(d_31044))))}; call(G.deckAt2_3100, undefined, t61410, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61411[] = {K_31032, add(q2_31043, Value((6.0 * num(d_31044))))}; call(G.deckAt2_3100, undefined, t61411, uint32_t(2)); })))) {
{
Value h4_31045 = ({ const Value t61412 = world_31038; ({ const Value t61413[] = {q2_31043}; invoke(t61412, NM(40), SITE(37920), t61413, uint32_t(1)); }); });
(void)({ const Value t61414 = c2_31035; invoke(t61414, NM(159), SITE(37921), nullptr, uint32_t(0)); });
(void)({ const Value t61415 = c2_31035; ({ const Value t61416[] = {({ const Value t61417[] = {q2_31043, Value(z_31034)}; call(PX_31036, undefined, t61417, uint32_t(2)); }), ({ const Value t61418[] = {add(h4_31045, Value(0.62)), Value(z_31034)}; call(PY_31037, undefined, t61418, uint32_t(2)); })}; invoke(t61415, NM(166), SITE(37922), t61416, uint32_t(2)); }); });
(void)({ const Value t61419 = c2_31035; ({ const Value t61420[] = {({ const Value t61421[] = {add(q2_31043, Value((1.6 * num(d_31044)))), Value(z_31034)}; call(PX_31036, undefined, t61421, uint32_t(2)); }), ({ const Value t61422[] = {add(h4_31045, Value(0.62)), Value(z_31034)}; call(PY_31037, undefined, t61422, uint32_t(2)); })}; invoke(t61419, NM(165), SITE(37923), t61420, uint32_t(2)); }); });
(void)({ const Value t61423 = c2_31035; ({ const Value t61424[] = {({ const Value t61425[] = {add(q2_31043, Value((13.0 * num(d_31044)))), Value(z_31034)}; call(PX_31036, undefined, t61425, uint32_t(2)); }), ({ const Value t61426[] = {Value((num(h4_31045) - 4.4)), Value(z_31034)}; call(PY_31037, undefined, t61426, uint32_t(2)); })}; invoke(t61423, NM(165), SITE(37924), t61424, uint32_t(2)); }); });
(void)({ const Value t61427 = c2_31035; ({ const Value t61428[] = {({ const Value t61429[] = {q2_31043, Value(z_31034)}; call(PX_31036, undefined, t61429, uint32_t(2)); }), ({ const Value t61430[] = {Value((num(h4_31045) - 4.4)), Value(z_31034)}; call(PY_31037, undefined, t61430, uint32_t(2)); })}; invoke(t61427, NM(165), SITE(37925), t61428, uint32_t(2)); }); });
(void)({ const Value t61431 = c2_31035; invoke(t61431, NM(164), SITE(37926), nullptr, uint32_t(0)); });
(void)({ const Value t61432 = c2_31035; invoke(t61432, NM(161), SITE(37927), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61433[] = {K_31032, a2_31040, b_31041, Value(z_31034), Value(0.5), Value(0.62), ({ const Value t61434[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31033, undefined, t61434, uint32_t(1)); })}; call(G.band2_3102, undefined, t61433, uint32_t(7)); });
(void)({ const Value t61435[] = {K_31032, a2_31040, b_31041, Value(z_31034), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61436 = K_31032; ({ const Value t61437[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61438[] = {get(K_31032, NM(370), SITE(37928))}; call(G.clamp4_220, undefined, t61438, uint32_t(1)); }))))))}; invoke(t61436, NM(233), SITE(37929), t61437, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3103, undefined, t61435, uint32_t(9)); });
}
}
return undefined;
}
// V3 102012
Value f3745(Value p_31985, Value u_31986, Value d_31987, Value out10_31879) { 
double r_31988 = f3744(p_31985); double k_31989 = (M_PI * num(u_31986));
return ({ double t63290 = ({ double t63289 = f3743(p_31985); (t63289 - ((r_31988 - num(d_31987)) * std::cos(k_31989))); }); f3732(p_31985, Value(t63290), Value((2.75 + ((2.95 - num(d_31987)) * Jpow(Jmax(0.0, std::sin(k_31989)), 0.92)))), out10_31879); });
}
// hoop 102016
Value f3747(Value s0_31991, Value s1_31992, double d_31993, Value c0_31994, Value c1_31995, double u0_31996, double u1_31997, double m3_31998, double N8_31903, Value L3_31878, Value C5_31885, Value sc_31877, Value out10_31879) { Globals& G = *now_; if (missing(u0_31996)) u0_31996 = 0.0; if (missing(u1_31997)) u1_31997 = 1.0; if (missing(m3_31998)) m3_31998 = Jmax(2.0, Jround((N8_31903 * (u1_31997 - u0_31996)))); 
Value p_31999 = f3731(s0_31991, C5_31885, sc_31877, out10_31879); Value q2_32000 = f3731(s1_31992, C5_31885, sc_31877, out10_31879);
{ double j_32001 = 0.0;
for (; (j_32001 < m3_31998); (j_32001 = (j_32001 + 1.0))) {
{
Value a3_32002 = ({ const Value t63292[] = {Value(u0_31996), Value(u1_31997), Value((j_32001 / m3_31998))}; call(G.mix3_221, undefined, t63292, uint32_t(3)); }); Value b2_32003 = ({ const Value t63293[] = {Value(u0_31996), Value(u1_31997), Value(((j_32001 + 1.0) / m3_31998))}; call(G.mix3_221, undefined, t63293, uint32_t(3)); });
(void)({ const Value t63294 = L3_31878; ({ const Value t63295[] = {f3745(p_31999, a3_32002, Value(d_31993), out10_31879), f3745(q2_32000, a3_32002, Value(d_31993), out10_31879), f3745(q2_32000, b2_32003, Value(d_31993), out10_31879), f3745(p_31999, b2_32003, Value(d_31993), out10_31879), c0_31994, Value(18.0)}; invoke(t63294, NM(1623), SITE(38845), t63295, uint32_t(6)); }); });
}
} }
(void)({ c1_31995; undefined; });
return undefined;
}
// function 102401
Value w3791(const Call& c) { (void)c;     Value t_32408 = c[0]; 
return get(t_32408, NM(182), SITE(39003));
}
// function 104723
Value w3838(const Call& c) { (void)c;   const Value X_32721 = c.fn->held_()[0]; const double n3_32729 = num(c.fn->held_()[1]); const double e_32731 = num(c.fn->held_()[2]); const Value o_32723 = c.fn->held_()[3]; const bool whole3_32728 = truthy(c.fn->held_()[4]); const Value h4_32726 = c.fn->held_()[5]; const double w_32724 = num(c.fn->held_()[6]);  Value u_32739 = c[0]; Value k_32740 = c[1]; 
return listed({({ Value t64093 = add(X_32721, u_32739); add(t64093, Value((equal(k_32740, Value(n3_32729)) ? e_32731 : (truthy(k_32740) ? 0.0 : ((-e_32731) * 0.5))))); }), add(o_32723, Value(f3837(k_32740, 0.0, whole3_32728, h4_32726, w_32724)))});
}
// mine5 105184
bool f3896(Value s2_33117, Value S03_33105, Value S110_33106) { 
return (less(s2_33117, S03_33105, 3) && less(s2_33117, S110_33106, 0));
}
// H6 105340
Value f3909(double q2_33270, Value up6_33174, Value m3_33177, double o_33266) { 
return ({ const Value t64809[] = {add(m3_33177, Value(f3908(q2_33270))), Value(o_33266)}; call(up6_33174, undefined, t64809, uint32_t(2)); });
}
// bf 107532
double f3961(Value y_33618, Box* B12_33590, Value o_33605, Value r4_33599, Value rise_33606, Value back5_33607) { Globals& G = *now_; 
return ({ double t65962 = (num(B12_33590->v) - num(o_33605)); (t65962 + (num(({ const Value t65961[] = {Value(((num(y_33618) - num(get(r4_33599, NM(224), SITE(40659)))) / num(rise_33606)))}; call(G.clamp4_220, undefined, t65961, uint32_t(1)); })) * num(back5_33607))); });
}
Value w3961(const Call& c) { (void)c; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33605 = c.fn->held_()[1]; const Value r4_33599 = c.fn->held_()[2]; const Value rise_33606 = c.fn->held_()[3]; const Value back5_33607 = c.fn->held_()[4]; return Value(f3961(c[0], B12_33590, o_33605, r4_33599, rise_33606, back5_33607)); }
// z 107641
Value f3995(Value q2_33778, Value b_33769) { 
return listed({element(q2_33778, 0.0), element(q2_33778, 1.0), ({ const Value t66110[] = {element(q2_33778, 1.0)}; call(b_33769, undefined, t66110, uint32_t(1)); })});
}
Value w3995(const Call& c) { (void)c; const Value b_33769 = c.fn->held_()[0]; return Value(f3995(c[0], b_33769)); }
// put42 107733
Value f4021(Value b0_33902, Value b1_33903, Value h0_33904, Value h1_33905, Value c2_33906, Value o_33894, Value n3_33892, Value V3_33560, Box* at14_33584) { Globals& G = *now_; 
return ({ Value t66181 = listed({listed({o_33894, h0_33904, b0_33902}), listed({o_33894, h0_33904, b1_33903}), listed({o_33894, h1_33905, b1_33903}), listed({o_33894, h1_33905, b0_33902})}); f3992(t66181, G.PLAIN4_3428, c2_33906, n3_33892, undefined, undefined, V3_33560, at14_33584); });
}
// at14 108228
Value f4095(Value x_34347, Value b_34348, Value off3_34333, Value cols_34338, Value sc_34329, Value mid5_34332, double sg_34334, Value out10_34331) { Globals& G = *now_; 
Value p_34349 = f4094(x_34347, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331); Value o_34350 = ({ const Value t66804[] = {p_34349, add(off3_34333, b_34348)}; call(G.bow2_3190, undefined, t66804, uint32_t(2)); });
return listed({({ Value t66805 = get(p_34349, NM(7), SITE(41335)); add(t66805, Value((num(get(p_34349, NM(128), SITE(41336))) * num(o_34350)))); }), ({ Value t66806 = get(p_34349, NM(108), SITE(41337)); add(t66806, Value((num(get(p_34349, NM(115), SITE(41338))) * num(o_34350)))); })});
}
Value w4095(const Call& c) { (void)c; const Value off3_34333 = c.fn->held_()[0]; const Value cols_34338 = c.fn->held_()[1]; const Value sc_34329 = c.fn->held_()[2]; const Value mid5_34332 = c.fn->held_()[3]; const double sg_34334 = num(c.fn->held_()[4]); const Value out10_34331 = c.fn->held_()[5]; return Value(f4095(c[0], c[1], off3_34333, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331)); }
// find2 112711
Value f4313(Value y_35730, double dir_35731, Value from3_35709, Value len2_35708, Value corner4_35713, Value turn5_35717, Value W8_35705, double reach7_35716, Value X_35706) { Globals& G = *now_; 
Value z0_35732 = ((dir_35731 > 0.0) ? from3_35709 : len2_35708);
double q2_35733 = 0.0;
if (((!truthy(corner4_35713) || (dir_35731 < 0.0)) || !truthy(({ const Value t69184[] = {corner4_35713, y_35730}; call(G.round8_3614, undefined, t69184, uint32_t(2)); })))) {
{
Value l_35734 = element(turn5_35717, ((dir_35731 > 0.0) ? 0.0 : 1.0)); Value w_35735 = ({ const Value t69185[] = {y_35730}; call(W8_35705, undefined, t69185, uint32_t(1)); });
{ double i_35736 = (num(lengthOf(l_35734, SITE(42859))) - 1.0);
for (; (i_35736 >= 0.0); (i_35736 = (i_35736 - 1.0))) {
if (((num(w_35735) * num(element(l_35734, i_35736))) > 0.43)) {
return add(z0_35732, Value(((dir_35731 * (i_35736 + 1.0)) / 2.0)));
}
} }
return z0_35732;
}
}
{ double d_35737 = 0.0;
for (; (d_35737 < reach7_35716); (void)(d_35737 = (d_35737 + 0.5))) {
if ((std::fabs(({ Value t69190 = ({ const Value t69188[] = {y_35730, add(z0_35732, Value((dir_35731 * (d_35737 + 0.5))))}; call(X_35706, undefined, t69188, uint32_t(2)); }); (num(t69190) - num(({ const Value t69189[] = {y_35730, add(z0_35732, Value((dir_35731 * d_35737)))}; call(X_35706, undefined, t69189, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35733 = (d_35737 + 0.5));
}
} }
return add(z0_35732, Value((dir_35731 * q2_35733)));
}
// function 112728
Value w4320(const Call& c) { (void)c;   const Value f3_35745 = c.fn->held_()[0];  Value q2_35749 = c[0]; 
return ({ const Value t69203[] = {get(q2_35749, NM(221), SITE(42868))}; call(f3_35745, undefined, t69203, uint32_t(1)); });
}
// uH 113177
Value f4403(Value p_36198, Value xH_36124, double kH_36123, double S37_36095, double yH_36125, double zH_36121, double TT_36097) { 
return listed({Value((num(add(xH_36124, Value((num(element(p_36198, 0.0)) * kH_36123)))) / S37_36095)), Value(((yH_36125 - ((num(element(p_36198, 2.0)) - zH_36121) * kH_36123)) / TT_36097))});
}
Value w4403(const Call& c) { (void)c; const Value xH_36124 = c.fn->held_()[0]; const double kH_36123 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double yH_36125 = num(c.fn->held_()[3]); const double zH_36121 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]); return Value(f4403(c[0], xH_36124, kH_36123, S37_36095, yH_36125, zH_36121, TT_36097)); }
// function 113456
Value w4464(const Call& c) { (void)c;   const Value skin3_36357 = c.fn->held_()[0];  Value p_36517 = c[0]; 
return Value(({ Value t70889 = get(skin3_36357, NM(13), SITE(43810)); (num(t70889) - num(element(p_36517, 1.0))); }));
}
// function 113523
Value w4483(const Call& c) { (void)c;   const Value q2_36587 = c.fn->held_()[0]; const Value ring6_36345 = c.fn->held_()[1];  const Value t70944 = listOf(c[0]); Value a2_36594 = element(t70944, 0.0); Value b_36595 = element(t70944, 1.0); 
return ({ const Value t70945[] = {element(element(ring6_36345, a2_36594), b_36595)}; call(q2_36587, undefined, t70945, uint32_t(1)); });
}
// b 113624
Value f4505(double e2_36771, double g2_36772, Value x02_36745, Value H6_36744, Value z0_36746, Value R3_36747) { 
const Value t71030 = listOf(f4503(e2_36771, g2_36772, R3_36747, x02_36745, H6_36744, z0_36746)); Value n4_36773 = element(t71030, 1.0);
return listed({listed({add(x02_36745, Value((num(element(n4_36773, 0.0)) * 19.0))), Value(({ double t71031 = (num(get(H6_36744, NM(8), SITE(43867))) - 29.0); (t71031 + (num(element(n4_36773, 1.0)) * 16.0)); })), Value(({ double t71032 = (num(z0_36746) - 2.0); (t71032 + (num(element(n4_36773, 2.0)) * 9.0)); }))}), n4_36773});
}
// function 113953
Value w4559(const Call& c) { (void)c;   const Value r_37082 = c.fn->held_()[0];  Value p_37101 = c[0]; 
return ({ Arr* t71217 = array(2); spread(t71217, p_37101); t71217->push(r_37082); Value{t71217}; });
}
// up6 133723
Value f4671(double d_37686, double h4_37687, Value Y_37676, double F6_37677) { 
return add(({ const Value t72788[] = {Value(d_37686)}; call(Y_37676, undefined, t72788, uint32_t(1)); }), Value(((h4_37687 * F6_37677) / d_37686)));
}
// limb5 138036
Value f4707(Value c2_37981, double w_37982, Value x02_37983, Value y02_37984, Value x12_37985, Value y12_37986, Value x2_37987, Value y2_37988, Value tint4_37989, Value fill_37990) { Globals& G = *now_; 
bool thin2_37991 = less(G.Fk_4251, Value(14.0), 0);
(void)({ const Value t73339 = c2_37981; invoke(t73339, NM(159), SITE(45095), nullptr, uint32_t(0)); });
(void)({ const Value t73340 = c2_37981; ({ const Value t73341[] = {x02_37983, y02_37984}; invoke(t73340, NM(166), SITE(45096), t73341, uint32_t(2)); }); });
(void)({ const Value t73342 = c2_37981; ({ const Value t73343[] = {x12_37985, y12_37986}; invoke(t73342, NM(165), SITE(45097), t73343, uint32_t(2)); }); });
(void)({ const Value t73344 = c2_37981; ({ const Value t73345[] = {x2_37987, y2_37988}; invoke(t73344, NM(165), SITE(45098), t73345, uint32_t(2)); }); });
(void)({ const double t73346 = (less(G.Fk_4251, Value(11.0), 0) ? Jmax(1.1, ((w_37982 * num(G.Fk_4251)) + 0.5)) : Jmax((thin2_37991 ? 2.2 : 3.0), ((w_37982 * num(G.Fk_4251)) + 1.7))); set(c2_37981, NM(162), Value(t73346), SITE(45099)); t73346; });
(void)({ const Value t73347 = (less(G.Fk_4251, Value(11.0), 0) ? fill_37990 : tint4_37989); set(c2_37981, NM(158), t73347, SITE(45100)); t73347; });
(void)({ const Value t73348 = c2_37981; invoke(t73348, NM(163), SITE(45101), nullptr, uint32_t(0)); });
if (less(G.Fk_4251, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73349 = Jmax((thin2_37991 ? 0.7 : 1.0), (w_37982 * num(G.Fk_4251))); set(c2_37981, NM(162), Value(t73349), SITE(45102)); t73349; });
(void)({ const Value t73350 = fill_37990; set(c2_37981, NM(158), t73350, SITE(45103)); t73350; });
(void)({ const Value t73351 = c2_37981; invoke(t73351, NM(163), SITE(45104), nullptr, uint32_t(0)); });
return undefined;
}
// function 140778
Value w4724(const Call& c) { (void)c;   const Value x_38104 = c.fn->held_()[0]; const Value P14_38119 = c.fn->held_()[1];  Value p_38140 = c[0]; Value n3_38141 = c[1]; 
return ({ const Value t73746 = x_38104; const Value t73747 = element(t73746, (truthy(n3_38141) ? TX(102) : TX(103))); ({ Arr* t73748 = array(1); spread(t73748, ({ Arr* t73749 = array(1); spread(t73749, p_38140); const Value t73749r = call(P14_38119, undefined, t73749->a, uint32_t(t73749->n)); keep(t73749); t73749r; })); const Value t73748r = call(t73747, t73746, t73748->a, uint32_t(t73748->n)); keep(t73748); t73748r; }); });
}
// longer 142446
Value w4769(const Call& c) { Globals& G = *now_; (void)c;     Value g_38360 = c[0]; Value name_38361 = c[1]; Value metres_38362 = c[2]; Value t74221 = c[3]; if (t74221.undef()) t74221 = Value(object()); const Value t74222 = t74221; needObject(t74222); Value t74223 = get(t74222, NM(110), SITE(45695)); if (t74223.undef()) t74223 = Value((-1.0)); Value i_38363 = t74223; Value t74224 = get(t74222, NM(488), SITE(45696)); if (t74224.undef()) t74224 = Value(false); Value wet7_38364 = t74224; 
Value G16_38365 = ({ const Value t74225 = element(G.GROUNDS_4349, name_38361); truthy(t74225) ? t74225 : get(G.GROUNDS_4349, NM(1167), SITE(45697)); });
if ((!truthy(g_38360) || ((!truthy(get(G16_38365, NM(1853), SITE(45698))) && equal(get(G16_38365, NM(639), SITE(45699)), Value(1.0))) && !truthy(wet7_38364)))) {
return Value(1.0);
}
Value m3_38366 = ({ const Value t74226 = G.kept14_4359; ({ const Value t74227[] = {g_38360}; invoke(t74226, NM(176), SITE(45700), t74227, uint32_t(1)); }); });
if (!truthy(m3_38366)) {
(void)({ const Value t74228 = G.kept14_4359; ({ const Value t74229[] = {g_38360, (m3_38366 = Value(object()))}; invoke(t74228, NM(179), SITE(45701), t74229, uint32_t(2)); }); });
}
Value id_38367 = add(add(name_38361, metres_38362), wet7_38364);
if (truthy(element(m3_38366, id_38367))) {
return element(m3_38366, id_38367);
}
Value s2_38368 = ({ const Value t74230[] = {g_38360, G16_38365, made(SHAPE(679), {i_38363, (truthy(wet7_38364) ? Value(function(w4770, "", 1, {}, 2)) : null)})}; call(G.slowed_6738, undefined, t74230, uint32_t(3)); }); Value z_38369 = ({ const Value t74232 = m3_38366; Value t74231 = get(t74232, NM(108), SITE(45702)); if (!truthy(t74231)) { t74231 = ({ const Value t74233[] = {g_38360, get(G.GROUNDS_4349, NM(1167), SITE(45704)), made(SHAPE(680), {Value(true)})}; call(G.slowed_6738, undefined, t74233, uint32_t(3)); }); set(t74232, NM(108), t74231, SITE(45703)); } t74231; }); Value t0_38370 = ({ const Value t74235 = ({ const Value t74234[] = {g_38360, Value(0.3)}; call(G.at10_4358, undefined, t74234, uint32_t(2)); }); !t74235.none() ? t74235 : Value(0.0); }); Value a2_38371 = ({ const Value t74236[] = {z_38369, metres_38362}; call(G.at10_4358, undefined, t74236, uint32_t(2)); }); Value b_38372 = ({ const Value t74237[] = {s2_38368, metres_38362}; call(G.at10_4358, undefined, t74237, uint32_t(2)); });
return Value(({ Value t74241 = m3_38366; ({ const double t74240 = (truthy(({ const Value t74239 = a2_38371; !truthy(t74239) ? t74239 : b_38372; })) ? Jmax(1.0, ({ double t74238 = (num(b_38372) - num(t0_38370)); (t74238 / (num(a2_38371) - num(t0_38370))); })) : 1.0); put(t74241, id_38367, Value(t74240)); t74240; }); }));
}
// away3 152542
Value f4962(Value s2_39106, Value half5_39107, Value D9_38972, Value TRIPS_38994) { 
if ((!truthy(get(s2_39106, NM(1978), SITE(47198))) || ({ Value t75789 = ({ const Value t75787 = D9_38972; ({ const Value t75788[] = {s2_39106}; invoke(t75787, NM(1340), SITE(47199), t75788, uint32_t(1)); }); }); less(t75789, get(get(s2_39106, NM(1978), SITE(47200)), NM(53), SITE(47201)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_38994, Jmod(({ Value t75791 = get(s2_39106, NM(395), SITE(47202)); (num(t75791) - std::ceil(({ Value t75790 = get(get(s2_39106, NM(1978), SITE(47203)), NM(53), SITE(47204)); (num(t75790) / num(get(D9_38972, NM(1990), SITE(47205)))); }))); }), 4.0)), half5_39107);
}
Value w4962(const Call& c) { (void)c; const Value D9_38972 = c.fn->held_()[0]; const Value TRIPS_38994 = c.fn->held_()[1]; return Value(f4962(c[0], c[1], D9_38972, TRIPS_38994)); }
// x 155068
Value f5132(Value v_39737) { Globals& G = *now_; 
return (looseEqual(v_39737, null) ? TX(3414) : ({ const Value t78091[] = {v_39737, Value(3.0)}; call(G.sec5_4601, undefined, t78091, uint32_t(2)); }));
}
// function 156553
Value w5252(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p4_40165 = c[0]; 
return ({ const Value t79572 = p4_40165; ({ const Value t79573[] = {Value((truthy(get(s2_40121, NM(2168), SITE(50659))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5253, "", 1, {s2_40121}, 2)), Value((truthy(get(s2_40121, NM(2168), SITE(50660))) ? M_PI : 0.0))}; invoke(t79572, NM(431), SITE(50661), t79573, uint32_t(4)); }); });
}
// function 156608
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40193 = c[0]; 
return ({ const Value t79645[] = {p3_40193, Value(5.0)}; call(G.lying_1502, undefined, t79645, uint32_t(2)); });
}
// view 157553
Value w5354(const Call& c) { (void)c;   const Value G16_40467 = c.fn->held_()[0]; const Value a2_40478 = c.fn->held_()[1];  Value t_40494 = c[0]; 
return (less(t_40494, Value(8.7), 0) ? listed({add(get(G16_40467, NM(534), SITE(51085)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80229 = a2_40478; ({ const Value t80230[] = {t_40494}; invoke(t80229, NM(322), SITE(51086), t80230, uint32_t(1)); }); }));
}
// function 159976
Value w5549(const Call& c) { (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p3_41114 = c[0]; 
(void)({ const Value t82147 = p3_41114; ({ const Value t82148[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(876), {Value(1.0)})}; invoke(t82147, NM(928), SITE(52097), t82148, uint32_t(5)); }); });
(void)({ const Value t82149 = p3_41114; ({ const Value t82150[] = {Value(0.0), Value(0.07), Value(function(w5550, "", 1, {t_41093}, 2)), Value(0.0), Value(0.7)}; invoke(t82149, NM(431), SITE(52098), t82150, uint32_t(5)); }); });
return undefined;
}
// function 160734
Value w5578(const Call& c) { (void)c;   const Value t_41207 = c.fn->held_()[0]; const Value X_41203 = c.fn->held_()[1]; const Value u_41208 = c.fn->held_()[2];  Value p_41212 = c[0]; 
if (less(t_41207, Value(10.6), 1)) {
(void)({ const Value t82422 = p_41212; ({ const Value t82423[] = {add(X_41203, Value(1.62)), Value(0.0), Value(function(w5579, "", 1, {}, 2))}; invoke(t82422, NM(431), SITE(52216), t82423, uint32_t(3)); }); });
} else {
(void)({ const Value t82424 = p_41212; ({ const Value t82425[] = {X_41203, Value(0.12), Value(function(w5580, "", 1, {u_41208, t_41207}, 2))}; invoke(t82424, NM(431), SITE(52217), t82425, uint32_t(3)); }); });
}
return undefined;
}
// function 160769
Value w5592(const Call& c) { (void)c;   const Value X_41231 = c.fn->held_()[0];  Value p_41238 = c[0]; 
return ({ const Value t82544 = p_41238; ({ const Value t82545[] = {X_41231, Value(0.19), Value(function(w5593, "", 1, {}, 2))}; invoke(t82544, NM(431), SITE(52263), t82545, uint32_t(3)); }); });
}
// function 160956
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41347 = truthy(c.fn->held_()[0]); const Value t_41356 = c.fn->held_()[1]; const Value G16_41346 = c.fn->held_()[2];  Value p_41364 = c[0]; 
if ((v_41347 && less(t_41356, Value(5.4), 1))) {
{
(void)({ const Value t82748[] = {p_41364, Value((num(get(G16_41346, NM(1910), SITE(52428))) - 0.52)), ({ const Value t82749[] = {t_41356, Value(5.4), Value(8.5)}; call(G.S19_5083, undefined, t82749, uint32_t(3)); }), t_41356}; call(G.glitter_5114, undefined, t82748, uint32_t(4)); });
double f3_41365 = Jmod((num(t_41356) * 1.1), 1.0);
(void)({ const Value t82750 = p_41364; ({ const Value t82751[] = {Value((num(get(G16_41346, NM(1910), SITE(52429))) - 0.51)), ({ const Value t82752[] = {Value(0.21), Value(0.015), Value((f3_41365 * f3_41365))}; call(G.mix25_5078, undefined, t82752, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4393), Value(0.0)}; invoke(t82750, NM(216), SITE(52430), t82751, uint32_t(6)); }); });
}
}
return undefined;
}
// function 160999
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41393 = c.fn->held_()[0];  Value q2_41400 = c[0]; 
return ({ const Value t82795[] = {t_41393, q2_41400, add(q2_41400, Value(0.35))}; call(G.on6_5084, undefined, t82795, uint32_t(3)); });
}
// fx 161001
Value w5643(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41393 = c.fn->held_()[0]; const double dies_41386 = num(c.fn->held_()[1]); const Value G16_41384 = c.fn->held_()[2]; const Value d_41382 = c.fn->held_()[3]; const double len2_41387 = num(c.fn->held_()[4]);  Value x_41405 = c[0]; Value V3_41406 = c[1]; 
if ((less(t_41393, Value(0.7), 1) && less(t_41393, Value((dies_41386 + 1.5)), 0))) {
(void)({ const Value t82801[] = {x_41405, V3_41406, G16_41384, get(d_41382, NM(110), SITE(52463)), t_41393, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t82802[] = {t_41393, Value(dies_41386), Value((dies_41386 + 1.5))}; call(G.S19_5083, undefined, t82802, uint32_t(3)); })))))}; call(G.hazy_5099, undefined, t82801, uint32_t(8)); });
}
if (less(t_41393, Value(2.6), 1)) {
(void)({ const Value t82803[] = {x_41405, V3_41406, G16_41384, t_41393, Value(({ double t82806 = (0.55 * num(({ const Value t82804[] = {t_41393, Value(2.6), Value(5.0)}; call(G.S19_5083, undefined, t82804, uint32_t(3)); }))); (t82806 * (1.0 - (0.8 * num(({ const Value t82805[] = {t_41393, Value((dies_41386 + 2.0)), Value(len2_41387)}; call(G.S19_5083, undefined, t82805, uint32_t(3)); }))))); }))}; call(G.fumes2_5116, undefined, t82803, uint32_t(5)); });
}
return undefined;
}
// view 161558
Value w5780(const Call& c) { (void)c;   const double cut3_41907 = num(c.fn->held_()[0]); const Value ex_41903 = c.fn->held_()[1]; const bool lift6_41904 = truthy(c.fn->held_()[2]); const Value mx_41902 = c.fn->held_()[3]; const Value d_41901 = c.fn->held_()[4];  Value t_41912 = c[0]; 
return (less(t_41912, Value(cut3_41907), 0) ? listed({ex_41903, Value((lift6_41904 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41902) - (num(d_41901) * 0.25))), Value(1.1), Value(1.8)}));
}
// blower 161664
Value f5809(Value c2_42005) { Globals& G = *now_; 
const Value t83875 = c2_42005; needObject(t83875); Value G16_42006 = get(t83875, NM(425), SITE(53162)); Value d_42007 = ({ const Value t83876[] = {G16_42006}; call(G.side6_5148, undefined, t83876, uint32_t(1)); }); Value mx_42008 = ({ Value t83878 = ({ const Value t83877[] = {G16_42006}; call(G.lean4_5149, undefined, t83877, uint32_t(1)); }); add(t83878, Value((num(d_42007) * 0.1))); }); double gx_42009 = (num(mx_42008) - (num(d_42007) * 0.5));
return made(SHAPE(844), {TX(2719), listed({Value((num(mx_42008) - (num(d_42007) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42005, NM(907), SITE(53163)), TX(2719)})}), ({ Arr* t83879 = array(4); t83879->push(listed({Value(0.08), TX(4505)})); t83879->push(listed({Value(0.38), TX(3925)})); spread(t83879, ({ const Value t83880[] = {({ const Value t83881[] = {Value(3.25), Value(4.0)}; call(G.backs2_4919, undefined, t83881, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83880, uint32_t(2)); })); t83879->push(listed({Value(4.43), TX(4499)})); Value{t83879}; }), Value(function(w5810, "at", 1, {G16_42006, c2_42005, mx_42008, d_42007, Value(gx_42009)}, 0))});
}
Value w5809(const Call& c) { (void)c;  return Value(f5809(c[0])); }
// function 164392
Value w5912(const Call& c) { (void)c;   const Value G16_42449 = c.fn->held_()[0]; const Value d_42447 = c.fn->held_()[1]; const Value t_42466 = c.fn->held_()[2];  Value p2_42476 = c[0]; 
return f5881(p2_42476, G16_42449, get(d_42447, NM(235), SITE(53754)), t_42466);
}
// function 164471
Value w5936(const Call& c) { (void)c;   const Value a2_42527 = c.fn->held_()[0]; const Value t_42535 = c.fn->held_()[1];  const Value t84834 = listOf(c[0]); Value w_42538 = element(t84834, 0.0); Value q2_42539 = element(t84834, 1.0); Value n3_42540 = c[1]; 
return ({ Obj* t84835 = object(6); t84835->put(NM(907), w_42538); t84835->put(NM(7), add(a2_42527, q2_42539)); t84835->put(NM(114), Value((-1.0))); t84835->put(NM(113), (less(t_42535, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42540))); t84835->put(NM(122), add(t_42535, Value((num(n3_42540) * 0.3)))); copyInto(t84835, (equal(n3_42540, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84835}; });
}
// howFar 172461
Value f6009() { Globals& G = *now_; 
if (!truthy(get(G.S36_5579, NM(1781), SITE(54346)))) {
(void)({ Value t85514 = G.S36_5579; ({ const Value t85513 = ((equal(get(G.S36_5579, NM(1017), SITE(54349)), TX(38)) && !looseEqual(({ Value t85511; t85511 = ({ const Value t85512 = G.place8_5582; if (t85512.none()) goto L85510; get(t85512, NM(295), SITE(54350)); }); L85510: t85511; }), null)) ? get(G.place8_5582, NM(295), SITE(54347)) : get(G.S36_5579, NM(337), SITE(54348))); set(t85514, NM(1335), t85513, SITE(54351)); t85513; }); });
}
return undefined;
}
// function 172683
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42900 = c.fn->held_()[0]; Box* n3_42901 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85731 = call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); !truthy(t85731) ? t85731 : ({ const Value t85729 = G.host3_5560; ({ const Value t85730[] = {TX(2725), made(SHAPE(1048), {Value(26.0), Value((num(own8_42900) * (1.0 - (num(n3_42901->v) / 6.0))))})}; invoke(t85729, NM(2313), SITE(54644), t85730, uint32_t(2)); }); }); });
}
// clamp 154
Value w6134(const Call& c) { (void)c;     Value x_43221 = c[0]; Value t87441 = c[1]; if (t87441.undef()) t87441 = Value(0.0); Value a2_43222 = t87441; Value t87442 = c[2]; if (t87442.undef()) t87442 = Value(1.0); Value b_43223 = t87442; 
return (less(x_43221, a2_43222, 0) ? a2_43222 : (less(x_43221, b_43223, 1) ? b_43223 : x_43221));
}
// fit 323
Value w6145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43245 = ({ const Value t87637 = get(self, NM(324), SITE(56733)); invoke(t87637, NM(11), SITE(56734), nullptr, uint32_t(0)); }); double d_43246 = ({ Value t87639 = (truthy(get(self, NM(480), SITE(56737))) ? get(get(self, NM(480), SITE(56735)), NM(3), SITE(56736)) : Value(3.0)); Jmin(num(t87639), num(({ const Value t87638 = global(NM(1110), SITE(56738)); truthy(t87638) ? t87638 : Value(1.0); }))); }); double w_43247 = Jround(num(get(r_43245, NM(27), SITE(56739)))); double h4_43248 = Jround(num(get(r_43245, NM(40), SITE(56740))));
if ((!truthy(w_43247) || !truthy(h4_43248))) {
{
(void)({ const double t87641 = ({ const double t87640 = 0.0; set(self, NM(182), Value(t87640), SITE(56741)); t87640; }); set(self, NM(4), Value(t87641), SITE(56742)); t87641; });
return undefined;
}
}
if (((equal(Value(w_43247), get(self, NM(4), SITE(56743))) && equal(Value(h4_43248), get(self, NM(182), SITE(56744)))) && equal(Value(d_43246), get(self, NM(217), SITE(56745))))) {
return undefined;
}
(void)({ const double t87642 = w_43247; set(self, NM(4), Value(t87642), SITE(56746)); t87642; });
(void)({ const double t87643 = h4_43248; set(self, NM(182), Value(t87643), SITE(56747)); t87643; });
(void)({ const double t87644 = d_43246; set(self, NM(217), Value(t87644), SITE(56748)); t87644; });
(void)({ const bool t87645 = true; set(self, NM(2358), Value(t87645), SITE(56749)); t87645; });
(void)({ Value t87647; t87647 = ({ const Value t87648 = self; const Value t87649 = get(t87648, NM(2455), SITE(56750)); if (t87649.none()) goto L87646; call(t87649, t87648, nullptr, uint32_t(0)); }); L87646: t87647; });
return undefined;
}
// there 633
Value w6179(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57050)), NM(6), SITE(57051)), NM(2359), SITE(57052)), NM(322), SITE(57053)), TX(2201)));
}
// function 1313
Value w6282(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43866 = c.fn->held_()[0];  Value f3_43871 = c[0]; Value i_43872 = c[1]; 
return ({ const Value t88957 = p_43866; ({ Arr* t88958 = array(6); spread(t88958, element(get(self, NM(200), SITE(57849)), i_43872)); t88958->push(Value(20.5)); t88958->push(Value((-125.0))); t88958->push(Value(125.0)); t88958->push(f3_43871); t88958->push(TX(5232)); const Value t88958r = invoke(t88957, NM(2509), SITE(57850), t88958->a, uint32_t(t88958->n)); keep(t88958); t88958r; }); });
}
// function 1385
Value w6288(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43891 = c.fn->held_()[0];  Value n3_43896 = c[0]; Value i_43897 = c[1]; 
return ({ const Value t89054 = p_43891; ({ Arr* t89055 = array(5); spread(t89055, element(get(self, NM(200), SITE(57904)), i_43897)); t89055->push(Value(18.6)); t89055->push(Value((-125.0))); t89055->push(Value(125.0)); t89055->push(made(SHAPE(1109), {Value(4.0), n3_43896, TX(1710), Value(1.6), TX(5280), Value(7.2), Value(0.56), ((equal(i_43897, Value(0.0)) || equal(i_43897, Value(3.0))) ? TX(5279) : null)})); const Value t89055r = invoke(t89054, NM(1131), SITE(57905), t89055->a, uint32_t(t89055->n)); keep(t89055); t89055r; }); });
}
// live 2159
Value w6344(const Call& c) { (void)c;   const Value water5_43687 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value LEAN4_43698 = c.fn->held_()[3]; const Value num22_43691 = c.fn->held_()[4]; const Value U2_43693 = c.fn->held_()[5];  Value p_44315 = c[0]; Value S37_44316 = c[1]; Value D9_44317 = c[2]; Value v_44318 = c[3]; 
Value t_44319 = get(v_44318, NM(122), SITE(58556)); bool hot3_44320 = ({ Value t90166 = get(v_44318, NM(0), SITE(58557)); less(t90166, get(S37_44316, NM(1095), SITE(58558)), 1); });
if (truthy(get(v_44318, NM(101), SITE(58559)))) {
{
(void)({ const Value t90171 = listed({listed({Value((-122.0)), ({ const Value t90167[] = {t_44319}; call(water5_43687, undefined, t90167, uint32_t(1)); }), Value(less(({ const Value t90168[] = {t_44319}; call(water5_43687, undefined, t90168, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90169[] = {t_44319, D9_44317}; call(fuel2_43688, undefined, t90169, uint32_t(2)); }), Value(less(({ const Value t90170[] = {t_44319, D9_44317}; call(fuel2_43688, undefined, t90170, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90172[] = {Value(function(w6345, "", 1, {clamp52_43684, p_44315}, 2))}; invoke(t90171, NM(21), SITE(58560), t90172, uint32_t(1)); }); });
if (hot3_44320) {
(void)({ const Value t90173 = p_44315; ({ const Value t90174[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5495)}; invoke(t90173, NM(47), SITE(58561), t90174, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90175 = p_44315; ({ const Value t90176[] = {get(v_44318, NM(35), SITE(58562)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90177 = v_44318; ({ const Value t90178[] = {(hot3_44320 ? TX(5181) : TX(265)), TX(5516)}; invoke(t90177, NM(239), SITE(58563), t90178, uint32_t(2)); }); }), ({ Obj* t90179 = object(2); copyInto(t90179, LEAN4_43698); t90179->put(NM(2458), Value(34.0)); Value{t90179}; })}; invoke(t90175, NM(2503), SITE(58564), t90176, uint32_t(6)); }); });
(void)({ const Value t90180[] = {p_44315, get(v_44318, NM(897), SITE(58565)), Value(0.0), Value(24.0), Value(21.0), TX(4064), Value(56.0)}; call(num22_43691, undefined, t90180, uint32_t(7)); });
(void)({ const Value t90181 = p_44315; ({ const Value t90182[] = {get(U2_43693, NM(115), SITE(58566)), Value(0.0), Value(40.0), Value(7.4), TX(5514)}; invoke(t90181, NM(593), SITE(58567), t90182, uint32_t(5)); }); });
{
Value w_44325 = ({ const Value t90183 = p_44315; ({ const Value t90184[] = {S37_44316, Value(({ Value t90185 = get(v_44318, NM(0), SITE(58568)); Jmin(num(t90185), num(get(S37_44316, NM(288), SITE(58569)))); }))}; invoke(t90183, NM(1383), SITE(58570), t90184, uint32_t(2)); }); }); double c2_44326 = std::cos(num(w_44325)); double s2_44327 = std::sin(num(w_44325));
(void)({ const Value t90186 = p_44315; ({ const Value t90187[] = {TX(5288), Value(4.0), Value((c2_44326 * 47.0)), Value(((-2.0) + (s2_44327 * 47.0))), Value((c2_44326 * 84.0)), Value(((-2.0) + (s2_44327 * 84.0)))}; invoke(t90186, NM(48), SITE(58571), t90187, uint32_t(6)); }); });
}
return undefined;
}
// max 2883
Value w6406(const Call& c) { (void)c;     Value r_44773 = c[0]; 
return Value((std::ceil(((num(r_44773) * 1.1) / 1000.0)) * 1000.0));
}
// oilt 3859
Value w6451(const Call& c) { (void)c;     Value p_45033 = c[0]; Value x_45034 = c[1]; Value y_45035 = c[2]; Value h4_45036 = c[3]; Value c2_45037 = c[4]; Value w_45038 = c[5]; 
double q2_45039 = (num(h4_45036) / 2.0); double X_45040 = (num(x_45034) - (q2_45039 * 0.5));
(void)({ const Value t91846 = p_45033; ({ const Value t91847[] = {c2_45037, w_45038, Value(X_45040), Value((num(y_45035) - q2_45039)), Value(X_45040), add(y_45035, Value((q2_45039 * 0.4)))}; invoke(t91846, NM(48), SITE(59520), t91847, uint32_t(6)); }); });
(void)({ const Value t91848 = p_45033; ({ const Value t91849[] = {c2_45037, w_45038, Value(X_45040), Value((num(y_45035) - (q2_45039 * 0.8))), Value((X_45040 + (q2_45039 * 0.45))), Value((num(y_45035) - (q2_45039 * 0.8)))}; invoke(t91848, NM(48), SITE(59521), t91849, uint32_t(6)); }); });
(void)({ const Value t91850 = p_45033; ({ const Value t91851[] = {c2_45037, w_45038, Value(X_45040), Value((num(y_45035) - (q2_45039 * 0.3))), Value((X_45040 + (q2_45039 * 0.45))), Value((num(y_45035) - (q2_45039 * 0.3)))}; invoke(t91850, NM(48), SITE(59522), t91851, uint32_t(6)); }); });
(void)({ const Value t91852 = p_45033; ({ const Value t91853[] = {Value(X_45040), add(y_45035, Value((q2_45039 * 0.62))), Value((q2_45039 * 0.34)), c2_45037}; invoke(t91852, NM(231), SITE(59523), t91853, uint32_t(4)); }); });
(void)({ const Value t91854 = p_45033; ({ const Value t91855[] = {c2_45037, w_45038, add(x_45034, Value((q2_45039 * 0.62))), Value((num(y_45035) - (q2_45039 * 0.15))), add(x_45034, Value((q2_45039 * 0.24))), add(y_45035, Value((q2_45039 * 0.5))), add(x_45034, Value((q2_45039 * 0.4))), add(y_45035, Value((q2_45039 * 0.9))), add(x_45034, Value((q2_45039 * 0.84))), add(y_45035, Value((q2_45039 * 0.9))), add(x_45034, Value(q2_45039)), add(y_45035, Value((q2_45039 * 0.5))), add(x_45034, Value((q2_45039 * 0.62))), Value((num(y_45035) - (q2_45039 * 0.15)))}; invoke(t91854, NM(48), SITE(59524), t91855, uint32_t(14)); }); });
return undefined;
}
// lin 4169
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45265 = c[0]; Value y02_45266 = c[1]; Value x12_45267 = c[2]; Value y12_45268 = c[3]; Value s2_45269 = restArgs(c, 4); 
Value g_45270 = ({ const Value t92217 = get(self, NM(7), SITE(59775)); ({ const Value t92218[] = {x02_45265, y02_45266, x12_45267, y12_45268}; invoke(t92217, NM(265), SITE(59776), t92218, uint32_t(4)); }); });
(void)({ const Value t92219 = s2_45269; ({ const Value t92220[] = {Value(function(w6481, "", 2, {g_45270, s2_45269}, 2))}; invoke(t92219, NM(21), SITE(59777), t92220, uint32_t(1)); }); });
return g_45270;
}
// bend 5281
Value w6595(const Call& c) { (void)c;     Value r_45846 = c[0]; 
return (less(r_45846, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// rgb 6882
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46633 = c[0]; 
if (truthy(({ const Value t96142 = global(NM(154), SITE(62602)); ({ const Value t96143[] = {c2_46633}; invoke(t96142, NM(1464), SITE(62603), t96143, uint32_t(1)); }); }))) {
return c2_46633;
}
Value q2_46634 = ({ const Value t96144 = G.HEX_151; ({ const Value t96145[] = {c2_46633}; invoke(t96144, NM(176), SITE(62604), t96145, uint32_t(1)); }); });
if (!truthy(q2_46634)) {
(void)({ const Value t96146 = G.HEX_151; ({ const Value t96147[] = {c2_46633, (q2_46634 = ({ const Value t96148 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96149[] = {Value(function(w6754, "", 1, {c2_46633}, 2))}; invoke(t96148, NM(16), SITE(62605), t96149, uint32_t(1)); }); }))}; invoke(t96146, NM(179), SITE(62606), t96147, uint32_t(2)); }); });
}
return q2_46634;
}
// function 7408
Value w6815(const Call& c) { (void)c;     Value c2_46865 = c[0]; 
return Value((!truthy(get(c2_46865, NM(539), SITE(62912))) && (equal(get(c2_46865, NM(135), SITE(62913)), TX(5097)) || equal(get(c2_46865, NM(135), SITE(62914)), TX(40)))));
}
// units 7505
Value w6837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96686 = get(self, NM(851), SITE(63089)); equal(t96686, ({ Value t96685 = get(G.U_21, NM(115), SITE(63090)); add(t96685, get(self, NM(193), SITE(63091))); })); })) {
return undefined;
}
(void)({ const Value t96688 = ({ Value t96687 = get(G.U_21, NM(115), SITE(63092)); add(t96687, get(self, NM(193), SITE(63093))); }); set(self, NM(851), t96688, SITE(63094)); t96688; });
bool mi_46938 = less(get(G.U_21, NM(135), SITE(63095)), Value(1.0), 0);
for (Walk t96689(get(self, NM(171), SITE(63096))); t96689.next();) { Value c2_46940 = t96689.now();
if (equal(get(c2_46940, NM(135), SITE(63097)), TX(5097))) {
{
const Value t96690 = listOf(get(c2_46940, NM(2548), SITE(63098))); Value a2_46941 = element(t96690, 0.0); Value b_46942 = element(t96690, 1.0); Value d_46943 = element(t96690, 2.0); Value e_46944 = element(t96690, 3.0);
(void)({ const Value t96691 = global(NM(50), SITE(63099)); ({ const Value t96692[] = {c2_46940, made(SHAPE(1197), {(mi_46938 ? d_46943 : a2_46941), (mi_46938 ? e_46944 : b_46942), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46938 ? (equal(e_46944, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46942, Value(40.0)) ? 4.0 : (truthy(get(c2_46940, NM(2552), SITE(63100))) ? 2.0 : 4.0))))})}; invoke(t96691, NM(427), SITE(63101), t96692, uint32_t(2)); }); });
}
}
}
Value s2_46939 = ({ const Value t96693 = get(self, NM(171), SITE(63102)); ({ const Value t96694[] = {Value(function(w6838, "", 1, {}, 2))}; invoke(t96693, NM(355), SITE(63103), t96694, uint32_t(1)); }); });
(void)({ const double t96695 = (mi_46938 ? 220.0 : 350.0); set(self, NM(1192), Value(t96695), SITE(63104)); t96695; });
if (truthy(s2_46939)) {
(void)({ const Value t96696 = get(s2_46939, NM(621), SITE(63105)); set(self, NM(1192), t96696, SITE(63106)); t96696; });
}
return undefined;
}
// constructor 7989
Value w6888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97474 = false; set(self, NM(101), Value(t97474), SITE(63859)); t97474; });
(void)({ const Value t97475 = Value(array()); set(self, NM(608), t97475, SITE(63860)); t97475; });
(void)({ const Value t97476 = construct(global(NM(396), SITE(63861)), nullptr, uint32_t(0)); set(self, NM(2337), t97476, SITE(63862)); t97476; });
(void)({ const double t97477 = 0.0; set(self, NM(115), Value(t97477), SITE(63863)); t97477; });
(void)({ const double t97478 = 0.0; set(self, NM(1269), Value(t97478), SITE(63864)); t97478; });
(void)({ const double t97479 = 0.0; set(self, NM(2079), Value(t97479), SITE(63865)); t97479; });
(void)({ const double t97480 = 0.0; set(self, NM(2570), Value(t97480), SITE(63866)); t97480; });
(void)({ const double t97481 = 0.0; set(self, NM(854), Value(t97481), SITE(63867)); t97481; });
(void)({ const Value t97482 = self; invoke(t97482, NM(178), SITE(63868), nullptr, uint32_t(0)); });
return self;
}
// function 8042
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47270 = c[0]; 
return ({ const Value t97574 = self; ({ const Value t97575[] = {TX(6434), ({ const Value t97579 = ({ Value t97577; t97577 = ({ const Value t97578 = get(e_47270, NM(2597), SITE(63948)); if (t97578.none()) goto L97576; get(t97578, NM(1489), SITE(63949)); }); L97576: t97577; }); truthy(t97579) ? t97579 : glue({get(e_47270, NM(2593), SITE(63950)), TX(197), get(e_47270, NM(2598), SITE(63951)), TX(115), get(e_47270, NM(2599), SITE(63952))}); })}; invoke(t97574, NM(2596), SITE(63953), t97575, uint32_t(2)); }); });
}
// built 8307
Value w6935(const Call& c) { (void)c;     Value q2_47361 = c[0]; 
if (!truthy(get(q2_47361, NM(115), SITE(64281)))) {
return Value(1.0);
}
double n3_47362 = 0.0;
for (Walk t97911(get(q2_47361, NM(440), SITE(64282))); t97911.next();) { Value i_47363 = t97911.now();
if (!equal(i_47363, ({ 0.0; undefined; }))) {
(n3_47362 = (n3_47362 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97912 = n3_47362; (t97912 / num(get(q2_47361, NM(115), SITE(64283)))); })));
}
// both 8791
Value w6989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47561 = c[0]; Value k_47562 = c[1]; Value w_47563 = c[2]; Value at14_47564 = c[3]; Value len2_47565 = c[4]; Value dt_47566 = c[5]; 
double need3_47567 = ((equal(gap3_47561, null) || !truthy(get(self, NM(101), SITE(64654)))) ? 1.0 : (less(gap3_47561, Value(0.0), 1) ? ({ double t98423 = ((num(w_47563) * (1.0 - num(at14_47564))) - 14.0); (t98423 / Jmax(1.0, (num(gap3_47561) * num(k_47562)))); }) : ({ double t98424 = ((num(w_47563) * num(at14_47564)) - 14.0); (t98424 / Jmax(1.0, ((num(len2_47565) - num(gap3_47561)) * num(k_47562)))); }))); Value R3_47568 = ({ const Value t98426 = self; Value t98425 = get(t98426, NM(90), SITE(64655)); if (!truthy(t98425)) { t98425 = made(SHAPE(1216), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98426, NM(90), t98425, SITE(64656)); } t98425; });
if ((need3_47567 < 0.5)) {
(void)({ const bool t98427 = false; set(R3_47568, NM(1441), Value(t98427), SITE(64657)); t98427; });
} else {
if ((need3_47567 > 0.66)) {
(void)({ const bool t98428 = true; set(R3_47568, NM(1441), Value(t98428), SITE(64658)); t98428; });
}
}
double goal_47569 = (((need3_47567 >= 1.0) || !truthy(get(R3_47568, NM(1441), SITE(64659)))) ? 1.0 : Jmax(0.62, need3_47567));
if (((less(Value(goal_47569), get(R3_47568, NM(504), SITE(64660)), 0) || less(Value(goal_47569), add(get(R3_47568, NM(504), SITE(64661)), Value(0.1)), 1)) || ((goal_47569 == 1.0) && ((need3_47567 > 1.12) || !truthy(get(R3_47568, NM(1441), SITE(64662))))))) {
(void)({ const double t98429 = goal_47569; set(R3_47568, NM(504), Value(t98429), SITE(64663)); t98429; });
}
Value to_47570 = get(R3_47568, NM(504), SITE(64664));
if (!truthy(get(self, NM(101), SITE(64665)))) {
{
(void)({ const double t98430 = 1.0; set(get(self, NM(90), SITE(64666)), NM(7), Value(t98430), SITE(64667)); t98430; });
(void)({ const double t98431 = 0.0; set(get(self, NM(90), SITE(64668)), NM(167), Value(t98431), SITE(64669)); t98431; });
}
} else {
(void)({ const Value t98432[] = {get(self, NM(90), SITE(64670)), to_47570, Value(1.8), ({ const Value t98433[] = {dt_47566, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98433, uint32_t(3)); })}; call(G.spring_275, undefined, t98432, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64671)), NM(7), SITE(64672));
}
// function 9707
Value w7052(const Call& c) { (void)c;   const Value l_48016 = c.fn->held_()[0];  Value c2_48017 = c[0]; 
(void)({ const Value t99120 = c2_48017; invoke(t99120, NM(159), SITE(65246), nullptr, uint32_t(0)); });
for (Walk t99121(l_48016); t99121.next();) { Value p_48018 = t99121.now();
(void)({ const Value t99122 = p_48018; ({ const Value t99123[] = {Value(function(w7053, "", 2, {c2_48017}, 2))}; invoke(t99122, NM(21), SITE(65247), t99123, uint32_t(1)); }); });
}
return undefined;
}
// mirrorPx 10763
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value K_48123 = c[0]; Value x02_48124 = c[1]; Value x12_48125 = c[2]; Value y02_48126 = c[3]; Value H6_48127 = c[4]; Value t99245 = c[5]; if (t99245.undef()) t99245 = Value(1.0); Value m3_48128 = t99245; 
const Value t99246 = K_48123; needObject(t99246); Value c2_48129 = get(t99246, NM(128), SITE(65314)); Value css12_48130 = get(t99246, NM(233), SITE(65315)); Value mixc16_48131 = get(t99246, NM(234), SITE(65316)); Value L3_48132 = get(t99246, NM(171), SITE(65317)); Value q2_48133 = ({ const Value t99247[] = {get(L3_48132, NM(78), SITE(65318)), G.BLACK2_393, Value(0.3)}; call(mixc16_48131, undefined, t99247, uint32_t(3)); }); double n3_48134 = 9.0;
(void)({ const Value t99248 = c2_48129; invoke(t99248, NM(159), SITE(65319), nullptr, uint32_t(0)); });
(void)({ const Value t99249 = c2_48129; ({ const Value t99250[] = {x02_48124, y02_48126}; invoke(t99249, NM(166), SITE(65320), t99250, uint32_t(2)); }); });
(void)({ const Value t99251 = c2_48129; ({ const Value t99252[] = {x12_48125, y02_48126}; invoke(t99251, NM(165), SITE(65321), t99252, uint32_t(2)); }); });
if (less(H6_48127, Value(4.0), 0)) {
{
(void)({ const Value t99253 = c2_48129; ({ const Value t99254[] = {x12_48125, add(y02_48126, H6_48127)}; invoke(t99253, NM(165), SITE(65322), t99254, uint32_t(2)); }); });
(void)({ const Value t99255 = c2_48129; ({ const Value t99256[] = {x02_48124, add(y02_48126, H6_48127)}; invoke(t99255, NM(165), SITE(65323), t99256, uint32_t(2)); }); });
}
} else {
{
{ double e_48136 = 0.0;
for (; (e_48136 <= n3_48134); (e_48136 = (e_48136 + 1.0))) {
{
double v_48137 = (e_48136 / n3_48134); double d_48138 = (((truthy(double(i32(e_48136) & i32(1.0))) ? 0.8 : 2.6) * v_48137) * num(m3_48128));
(void)({ const Value t99258 = c2_48129; ({ const Value t99259[] = {Value((num(x12_48125) - d_48138)), add(y02_48126, Value((num(H6_48127) * v_48137)))}; invoke(t99258, NM(165), SITE(65324), t99259, uint32_t(2)); }); });
}
} }
{ double e_48139 = n3_48134;
for (; (e_48139 >= 0.0); (e_48139 = (e_48139 - 1.0))) {
{
double v_48140 = (e_48139 / n3_48134); double d_48141 = (((truthy(double(i32(e_48139) & i32(1.0))) ? 0.8 : 2.6) * v_48140) * num(m3_48128));
(void)({ const Value t99261 = c2_48129; ({ const Value t99262[] = {add(x02_48124, Value(d_48141)), add(y02_48126, Value((num(H6_48127) * v_48140)))}; invoke(t99261, NM(165), SITE(65325), t99262, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t99263 = c2_48129; invoke(t99263, NM(164), SITE(65326), nullptr, uint32_t(0)); });
Value G16_48135 = ({ const Value t99264 = c2_48129; ({ const Value t99265[] = {Value(0.0), y02_48126, Value(0.0), add(y02_48126, H6_48127)}; invoke(t99264, NM(265), SITE(65327), t99265, uint32_t(4)); }); });
(void)({ const Value t99266 = G16_48135; ({ const Value t99267[] = {Value(0.0), ({ const Value t99268[] = {q2_48133, Value(0.34)}; call(css12_48130, undefined, t99268, uint32_t(2)); })}; invoke(t99266, NM(43), SITE(65328), t99267, uint32_t(2)); }); });
(void)({ const Value t99269 = G16_48135; ({ const Value t99270[] = {Value(1.0), ({ const Value t99271[] = {q2_48133, Value((less(H6_48127, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_48130, undefined, t99271, uint32_t(2)); })}; invoke(t99269, NM(43), SITE(65329), t99270, uint32_t(2)); }); });
(void)({ const Value t99272 = G16_48135; set(c2_48129, NM(25), t99272, SITE(65330)); t99272; });
(void)({ const Value t99273 = c2_48129; invoke(t99273, NM(161), SITE(65331), nullptr, uint32_t(0)); });
return undefined;
}
// function 13722
Value w7326(const Call& c) { (void)c;   const Value c2_49481 = c.fn->held_()[0];  Value p_49497 = c[0]; Value e_49498 = c[1]; 
return ({ const Value t102568 = c2_49481; const Value t102569 = element(t102568, (truthy(e_49498) ? TX(102) : TX(103))); ({ const Value t102570[] = {Value(({ Value t102571 = element(p_49497, 0.0); (num(t102571) - (num(element(p_49497, 2.0)) / 2.0)); })), element(p_49497, 1.0)}; call(t102569, t102568, t102570, uint32_t(2)); }); });
}
// tw 15679
Value f7431(double a2_50352, double b_50353, double d_50354, double h4_50355, double c2_50356, Value P14_50348, Value w_50349, Value s2_50350) { 
(void)({ const Value t105294 = P14_50348; ({ const Value t105295[] = {Value(a2_50352), Value(b_50353), Value(d_50354), Value(h4_50355), w_50349}; invoke(t105294, NM(255), SITE(69500), t105295, uint32_t(5)); }); });
(void)({ const Value t105296 = P14_50348; ({ const Value t105297[] = {listed({listed({Value((a2_50352 - 0.7)), Value((b_50353 + h4_50355))}), listed({Value((a2_50352 + (d_50354 / 2.0))), Value(((b_50353 + h4_50355) + c2_50356))}), listed({Value(((a2_50352 + d_50354) + 0.7)), Value((b_50353 + h4_50355))})}), ({ const Value t105298 = P14_50348; ({ const Value t105299[] = {s2_50350}; invoke(t105298, NM(249), SITE(69501), t105299, uint32_t(1)); }); })}; invoke(t105296, NM(245), SITE(69502), t105297, uint32_t(2)); }); });
return undefined;
}
// W8 16644
double f7505(double b_50970, double w_50957) { 
return (w_50957 * (1.12 - (0.1 * b_50970)));
}
// has 16802
Value w7531(const Call& c) { (void)c;   const Value k_51097 = c.fn->held_()[0];  Value R3_51103 = c[0]; 
return element(R3_51103, k_51097);
}
// carriage 18286
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51598 = c[0]; Value q2_51599 = c[1]; Value T4_51600 = c[2]; 
if (!truthy(({ const Value t108489[] = {K_51598}; call(G.out_640, undefined, t108489, uint32_t(1)); }))) {
return undefined;
}
Value g_51601 = ({ const Value t108490[] = {K_51598, Value(90.0), Value(1.7), Value((num(({ const Value t108491 = T4_51600; ({ const Value t108492[] = {Value(1.0)}; invoke(t108491, NM(126), SITE(71455), t108492, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108490, uint32_t(4)); }); Value X_51602 = ({ Value t108493 = get(q2_51599, NM(77), SITE(71456)); add(t108493, get(g_51601, NM(7), SITE(71457))); }); Value d_51603 = get(g_51601, NM(114), SITE(71458)); const Value t108496 = listOf(({ const Value t108494 = T4_51600; ({ const Value t108495[] = {Value((num(X_51602) - (num(d_51603) * 3.8)))}; invoke(t108494, NM(53), SITE(71459), t108495, uint32_t(1)); }); })); Value x_51604 = element(t108496, 0.0); Value y_51605 = element(t108496, 1.0); Value P14_51606 = ({ Value t108498 = ({ Obj* t108497 = object(3); copyInto(t108497, T4_51600); t108497->put(NM(7), x_51604); t108497->put(NM(8), y_51605); Value{t108497}; }); f126(K_51598, t108498, made(SHAPE(183), {d_51603})); });
(void)({ const Value t108499 = K_51598; ({ const Value t108500[] = {TX(977), add(X_51602, Value((num(d_51603) * 0.4))), get(q2_51599, NM(108), SITE(71460)), made(SHAPE(399), {d_51603, Value(((num(get(g_51601, NM(80), SITE(71461))) * 1.8) + 1.0)), TX(6613), get(K_51598, NM(123), SITE(71462))})}; invoke(t108499, NM(944), SITE(71463), t108500, uint32_t(4)); }); });
(void)({ const Value t108501 = K_51598; ({ const Value t108502[] = {TX(977), X_51602, get(q2_51599, NM(108), SITE(71464)), made(SHAPE(399), {d_51603, Value((num(get(g_51601, NM(80), SITE(71465))) * 1.8)), TX(725), get(K_51598, NM(123), SITE(71466))})}; invoke(t108501, NM(944), SITE(71467), t108502, uint32_t(4)); }); });
for (Walk t108503(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108503.next();) { const Value t108504 = listOf(t108503.now()); Value a2_51608 = element(t108504, 0.0); Value r_51609 = element(t108504, 1.0);
{
(void)({ const Value t108505 = P14_51606; ({ const Value t108506[] = {a2_51608, r_51609, r_51609, null}; invoke(t108505, NM(231), SITE(71468), t108506, uint32_t(4)); }); });
(void)({ const Value t108507 = P14_51606; ({ const Value t108508[] = {({ const Value t108509 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108510[] = {Value(function(w7638, "", 1, {g_51601, r_51609, a2_51608}, 2))}; invoke(t108509, NM(16), SITE(71469), t108510, uint32_t(1)); }); }), get(P14_51606, NM(239), SITE(71470)), Value(0.7)}; invoke(t108507, NM(246), SITE(71471), t108508, uint32_t(3)); }); });
}
}
(void)({ const Value t108511 = P14_51606; ({ const Value t108512[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108511, NM(245), SITE(71472), t108512, uint32_t(2)); }); });
(void)({ const Value t108513 = P14_51606; ({ const Value t108514[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51606, NM(239), SITE(71473)), Value(1.1)}; invoke(t108513, NM(246), SITE(71474), t108514, uint32_t(3)); }); });
(void)({ const Value t108515 = P14_51606; ({ const Value t108516[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51606, NM(239), SITE(71475)), Value(1.0)}; invoke(t108515, NM(246), SITE(71476), t108516, uint32_t(3)); }); });

(void)f7639((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51600, X_51602, d_51603, K_51598, P14_51606);
(void)f7639((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51600, X_51602, d_51603, K_51598, P14_51606);
(void)f7639(1.0, made(SHAPE(1296), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51600, X_51602, d_51603, K_51598, P14_51606);
return undefined;
}
// function 18968
Value w7686(const Call& c) { (void)c;   const Value r_51822 = c.fn->held_()[0]; const Value a2_51818 = c.fn->held_()[1]; const Value b_51819 = c.fn->held_()[2]; const Value c2_51820 = c.fn->held_()[3]; Box* n3_51821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7682(a2_51818, b_51819, c2_51820, n3_51821), Value(0.5), 0) ? (-1.0) : 1.0));
}
// cop 21214
Value w7767(const Call& c) { (void)c;     Value T4_52068 = c[0]; 
return made(SHAPE(1311), {element(element(get(get(T4_52068, NM(2698), SITE(72310)), NM(1389), SITE(72311)), 0.0), 0.0), get(get(T4_52068, NM(2698), SITE(72312)), NM(91), SITE(72313)), get(get(T4_52068, NM(2698), SITE(72314)), NM(72), SITE(72315)), Value(true), ({ const Value t109664 = ({ Value t109663 = made(SHAPE(1312), {TX(6651), TX(6652), TX(284), TX(6653), TX(6653), TX(6654), TX(6653)}); element(t109663, get(get(T4_52068, NM(2698), SITE(72316)), NM(91), SITE(72317))); }); truthy(t109664) ? t109664 : TX(6655); })});
}
// function 21783
Value w7834(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52379 = c.fn->held_()[0]; const Value v_52380 = c.fn->held_()[1];  Value o2_52394 = c[0]; 
return Value((((less(get(o2_52394, NM(114), SITE(73281)), Value(0.0), 0) && !truthy(get(o2_52394, NM(523), SITE(73282)))) && less(get(o2_52394, NM(77), SITE(73283)), s2_52379, 1)) && ({ double t110575 = (num(get(o2_52394, NM(77), SITE(73284))) - num(s2_52379)); (t110575 < ({ double t110574 = G.FAR_775; (t110574 + (num(v_52380) * 0.3)); })); })));
}
// meet 22363
Value w7887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52651 = c[0]; Value q2_52652 = c[1]; Value W8_52653 = c[2]; Value t111198 = c[3]; if (t111198.undef()) t111198 = Value(1.2); Value pad3_52654 = t111198; 
double d_52655 = ({ Value t111199 = get(q2_52652, NM(77), SITE(73937)); (num(t111199) - num(get(o_52651, NM(77), SITE(73938)))); }); double u_52656 = ({ double t111202 = ({ Value t111200 = get(q2_52652, NM(167), SITE(73939)); (num(t111200) * num(get(q2_52652, NM(114), SITE(73940)))); }); (t111202 - ({ Value t111201 = get(o_52651, NM(167), SITE(73941)); (num(t111201) * num(get(o_52651, NM(114), SITE(73942)))); })); }); Value L3_52657 = add(Value((num(({ Value t111203 = get(q2_52652, NM(58), SITE(73943)); add(t111203, get(o_52651, NM(58), SITE(73944))); })) / 2.0)), pad3_52654);
if ((std::fabs(u_52656) < 0.05)) {
return (less(Value(std::fabs(d_52655)), L3_52657, 0) ? listed({Value(0.0), W8_52653}) : null);
}
Value a2_52658 = Value((((-num(L3_52657)) - d_52655) / u_52656)); Value b_52659 = Value(((num(L3_52657) - d_52655) / u_52656));
if (({ Value t111204 = a2_52658; less(t111204, b_52659, 1); })) {
(void)({ const Value t111205 = listed({b_52659, a2_52658}); const Value t111206 = listOf(t111205); a2_52658 = element(t111206, 0.0); b_52659 = element(t111206, 1.0); t111205; });
}
return ((less(b_52659, Value(0.0), 0) || less(a2_52658, W8_52653, 1)) ? null : listed({Value(Jmax(0.0, num(a2_52658))), Value(Jmin(num(W8_52653), num(b_52659)))}));
}
// plan 22706
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52846 = get(self, NM(828), SITE(74344)); Value q2_52847 = get(T4_52846, NM(467), SITE(74345)); Value a2_52848 = get(self, NM(1430), SITE(74346)); Value fast_52849 = get(T4_52846, NM(947), SITE(74347)); double top2_52850 = ({ double t111634 = (truthy(fast_52849) ? 1.55 : 0.95); Jmin(t111634, (std::fabs(num(get(T4_52846, NM(167), SITE(74348)))) * 0.11)); }); double acc_52851 = (truthy(fast_52849) ? 2.6 : 1.05);
Value x_52852 = get(T4_52846, NM(922), SITE(74349)); Value u_52853 = get(T4_52846, NM(1459), SITE(74350));
{ double i_52854 = 0.0;
for (; ({ double t111636 = i_52854; (t111636 <= G.SEE_807); }); (i_52854 = (i_52854 + 1.0))) {
{
(void)({ double t111640 = i_52854; ({ const Value t111639 = ({ const Value t111637 = self; ({ const Value t111638[] = {x_52852, q2_52847}; invoke(t111637, NM(8), SITE(74351), t111638, uint32_t(2)); }); }); put(a2_52848, Value(t111640), t111639); t111639; }); });
{ double j_52855 = 0.0;
for (; (j_52855 < 2.0); (j_52855 = (j_52855 + 1.0))) {
{
double d_52856 = ({ Value t111642 = get(self, NM(2732), SITE(74352)); (num(t111642) - num(x_52852)); }); Value w_52857 = ({ const Value t111643[] = {Value((Jsign(d_52856) * Jmin((4.5 * std::fabs(d_52856)), std::sqrt(((1.7 * acc_52851) * std::fabs(d_52856)))))), Value((-top2_52850)), Value(top2_52850)}; call(G.clamp4_220, undefined, t111643, uint32_t(3)); });
double b_52858 = (({ double t111644 = (((std::fabs(num(w_52857)) < std::fabs(num(u_52853))) || ((num(w_52857) * num(u_52853)) < 0.0)) ? Jmax(acc_52851, 2.2) : acc_52851); (t111644 * G.STEP2_806); }) / 2.0);
(void)(u_52853 = ({ Value t111646 = u_52853; add(t111646, ({ const Value t111645[] = {Value((num(w_52857) - num(u_52853))), Value((-b_52858)), Value(b_52858)}; call(G.clamp4_220, undefined, t111645, uint32_t(3)); })); }));
(void)(x_52852 = ({ Value t111648 = x_52852; add(t111648, Value((({ Value t111647 = u_52853; (num(t111647) * G.STEP2_806); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// strip 22726
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52864 = c[0]; Value t1_52865 = c[1]; Value o_52866 = c[2]; 
Value a2_52867 = get(self, NM(1430), SITE(74361)); Value i_52868 = ({ const Value t111653[] = {Value(Jround((num(t0_52864) / G.STEP2_806))), Value(0.0), Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111653, uint32_t(3)); }); Value j_52869 = ({ const Value t111654[] = {Value(std::ceil((num(t1_52865) / G.STEP2_806))), i_52868, Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111654, uint32_t(3)); });
double lo_52870 = 99.0; double hi_52871 = (-99.0);
{ Value k_52877 = i_52868;
for (; less(k_52877, j_52869, 2); (k_52877 = Value((num(k_52877) + 1.0)))) {
{
(void)(lo_52870 = ({ double t111656 = lo_52870; Jmin(t111656, num(element(a2_52867, k_52877))); }));
(void)(hi_52871 = ({ double t111657 = hi_52871; Jmax(t111657, num(element(a2_52867, k_52877))); }));
}
} }
if (truthy(({ const Value t111664 = ({ const Value t111658 = o_52866; !truthy(t111658) ? t111658 : Value(less(get(o_52866, NM(114), SITE(74362)), Value(0.0), 1)); }); !truthy(t111664) ? t111664 : Value((less(t0_52864, Value(1.2), 0) || (std::fabs(({ Value t111663 = ({ const Value t111659 = self; ({ const Value t111660[] = {get(self, NM(519), SITE(74363))}; invoke(t111659, NM(8), SITE(74364), t111660, uint32_t(1)); }); }); (num(t111663) - num(({ const Value t111661 = self; ({ const Value t111662[] = {get(self, NM(2732), SITE(74365))}; invoke(t111661, NM(8), SITE(74366), t111662, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52878 = ({ const Value t111665 = self; ({ const Value t111666[] = {get(self, NM(519), SITE(74367))}; invoke(t111665, NM(8), SITE(74368), t111666, uint32_t(1)); }); });
(void)(lo_52870 = ({ double t111667 = lo_52870; Jmin(Jmin(t111667, num(g_52878)), Jmax(num(element(a2_52867, 0.0)), num(g_52878))); }));
(void)(hi_52871 = ({ double t111668 = hi_52871; Jmax(Jmax(t111668, num(g_52878)), Jmin(num(element(a2_52867, 0.0)), num(g_52878))); }));
}
}
Value h4_52872 = ({ const Value t111669[] = {get(self, NM(828), SITE(74369))}; call(G.halfOf_798, undefined, t111669, uint32_t(1)); }); Value q2_52873 = get(get(self, NM(828), SITE(74370)), NM(467), SITE(74371)); Value z_52874 = ({ const Value t111670 = get(get(self, NM(828), SITE(74372)), NM(4), SITE(74373)); ({ const Value t111671[] = {(truthy(o_52866) ? get(o_52866, NM(77), SITE(74374)) : get(get(self, NM(828), SITE(74375)), NM(77), SITE(74376)))}; invoke(t111670, NM(116), SITE(74377), t111671, uint32_t(1)); }); }); double e_52875 = (truthy(({ const Value t111678 = ({ const Value t111676 = o_52866; !truthy(t111676) ? t111676 : Value(!equal(get(self, NM(135), SITE(74382)), null)); }); !truthy(t111678) ? t111678 : Value(({ double t111677 = lo_52870; (t111677 > (num(get(q2_52873, NM(115), SITE(74383))) - 0.5)); })); })) ? ({ Value t111675 = ({ double t111674 = ({ double t111673 = G.LANE_227; (t111673 * ({ Value t111672 = get(z_52874, NM(115), SITE(74378)); (num(t111672) - num(get(q2_52873, NM(115), SITE(74379)))); })); }); add(Value(t111674), get(z_52874, NM(1306), SITE(74380))); }); (num(t111675) - num(get(q2_52873, NM(1306), SITE(74381)))); }) : 0.0);
double off3_52876 = (({ Value t111679 = get(get(self, NM(828), SITE(74384)), NM(79), SITE(74385)); less(t111679, Value(Jmax((num(t1_52865) * num(get(get(self, NM(828), SITE(74386)), NM(167), SITE(74387)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1341), {Value((((({ double t111681 = G.OURS_228; (t111681 + ({ double t111680 = G.LANE_227; (t111680 * lo_52870); })); }) - num(h4_52872)) + e_52875) - off3_52876)), add(add(Value(({ double t111683 = G.OURS_228; (t111683 + ({ double t111682 = G.LANE_227; (t111682 * hi_52871); })); })), h4_52872), Value(e_52875)), t1_52865});
}
// function 23467
Value w7982(const Call& c) { (void)c;     Value e_53225 = c[0]; 
return element(e_53225, 4.0);
}
// thin 23471
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53227 = c[0]; 
(void)({ const Value t112830 = ({ const Value t112828 = get(self, NM(183), SITE(75613)); ({ const Value t112829[] = {Value(function(w7985, "", 1, {k_53227, self}, 2))}; invoke(t112828, NM(52), SITE(75614), t112829, uint32_t(1)); }); }); set(self, NM(183), t112830, SITE(75615)); t112830; });
return undefined;
}
// ohno 24945
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53778 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114636[] = {Value((num(t_53778) * 2.5))}; call(G.sin2_844, undefined, t114636, uint32_t(1)); }))))), Value((-0.1))});
}
// head 24963
Value w8108(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_858, Value(0.0)});
}
// warrior 24991
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53812 = c[0]; 
return made(SHAPE(1392), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114678[] = {t_53812}; call(G.sin2_844, undefined, t114678, uint32_t(1)); }))))});
}
// inner 29323
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value d_54351 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115652[] = {({ const Value t115653[] = {d_54351}; call(G.abs4_992, undefined, t115653, uint32_t(1)); }), get(G.STOP_672, NM(504), SITE(78190)), add(get(G.STOP_672, NM(504), SITE(78191)), Value(30.0))}; call(G.ease_223, undefined, t115652, uint32_t(3)); })))));
}
// into 29420
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54369 = c[0]; Value t115685 = c[1]; if (t115685.undef()) t115685 = Value(3.0); Value shift_54370 = t115685; 
Value k_54371 = add(add(Value(Jround((num(len2_54369) * 5.0))), TX(197)), shift_54370);
Value n3_54372 = ({ const Value t115686 = G.into__1020; ({ const Value t115687[] = {k_54371}; invoke(t115686, NM(176), SITE(78205), t115687, uint32_t(1)); }); });
if (({ Value t115688 = n3_54372; equal(t115688, ({ 0.0; undefined; })); })) {
{
(void)(n3_54372 = Value(99.0));
double w_54373 = (less(len2_54369, Value(5.4), 0) ? 1.8 : (less(len2_54369, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54374 = listed({made(SHAPE(1409), {({ const Value t115689[] = {Value(0.0), get(G.STOP_672, NM(852), SITE(78206)), Value(4.6), Value(1.9)}; call(G.box3_1012, undefined, t115689, uint32_t(4)); })})});
{ double s2_54375 = (-4.0);
for (; (s2_54375 < 14.0); (void)(s2_54375 = (s2_54375 + 0.25))) {
{
Value rec_54376 = Value(array()); Value q2_54377 = ({ Value t115691 = made(SHAPE(1410), {Value(s2_54375), add(get(G.STOP_672, NM(852), SITE(78207)), shift_54370), Value(0.0), len2_54369, Value(0.0), Value(w_54373)}); Value t115692 = get(G.STOP_672, NM(852), SITE(78208)); f757(t115691, t115692, Value(0.0), T4_54374, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54376, undefined); });
if (({ Value t115693 = get(q2_54377, NM(858), SITE(78209)); !equal(t115693, ({ 0.0; undefined; })); })) {
{
(void)(n3_54372 = Value(({ double t115694 = (num(get(rec_54376, NM(75), SITE(78210))) - 2.3); (t115694 - (num(len2_54369) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115695 = G.into__1020; ({ const Value t115696[] = {k_54371, n3_54372}; invoke(t115695, NM(179), SITE(78211), t115696, uint32_t(2)); }); });
}
}
return n3_54372;
}
// pay 29661
static Sleeper g8324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54482 = c[0]; 
Value S37_54483 = get(a2_54482, NM(598), SITE(78474)); Value p_54484 = get(self, NM(221), SITE(78475));
if (!truthy(({ const Value t115963 = get(self, NM(551), SITE(78476)); ({ const Value t115964[] = {a2_54482}; invoke(t115963, NM(277), SITE(78477), t115964, uint32_t(1)); }); }))) {
(void)({ const Value t115965 = get(self, NM(551), SITE(78478)); ({ const Value t115966[] = {a2_54482}; invoke(t115965, NM(2), SITE(78479), t115966, uint32_t(1)); }); });
}
Value at14_54485 = Value((-1.0)); Value t_54486 = Value(0.0);
while ((less(t_54486, Value(50.0), 0) && !truthy(get(self, NM(2814), SITE(78480))))) {
{
Value n3_54488 = ({ const Value t115967 = get(self, NM(551), SITE(78481)); ({ const Value t115968[] = {a2_54482}; invoke(t115967, NM(357), SITE(78482), t115968, uint32_t(1)); }); });
if (less(n3_54488, Value(0.0), 0)) {
break;
}
if (!equal(n3_54488, at14_54485)) {
{
(void)(at14_54485 = n3_54488);
(void)(co_await Each{({ const Value t115969 = a2_54482; ({ const Value t115970[] = {Value(({ Value t115972 = get(p_54484, NM(861), SITE(78483)); (num(t115972) - ({ double t115971 = ((num(get(p_54484, NM(77), SITE(78484))) * 0.72) * num(n3_54488)); (t115971 * (less(n3_54488, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t115973 = get(G.IN_1049, NM(869), SITE(78485)); (num(t115973) - (0.16 * double(i32(num(n3_54488)) & i32(1.0)))); })), made(SHAPE(1416), {Value(true)})}; invoke(t115969, NM(916), SITE(78486), t115970, uint32_t(3)); }); })});
(void)({ const Value t115974 = get(p_54484, NM(77), SITE(78487)); set(a2_54482, NM(114), t115974, SITE(78488)); t115974; });
(void)({ const Value t115977 = (truthy(n3_54488) ? ({ const Value t115975 = S37_54483; ({ const Value t115976[] = {TX(60), TX(941), TX(59)}; invoke(t115975, NM(917), SITE(78489), t115976, uint32_t(3)); }); }) : TX(58)); set(a2_54482, NM(113), t115977, SITE(78490)); t115977; });
}
} else {
if (!truthy(n3_54488)) {
break;
}
}
(void)(t_54486 = ({ Value t115978 = t_54486; add(t115978, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2814), SITE(78491)))) {
{
(void)({ const Value t115979 = a2_54482; set(self, NM(2813), t115979, SITE(78492)); t115979; });
(void)({ const Value t115980 = get(p_54484, NM(77), SITE(78493)); set(a2_54482, NM(114), t115980, SITE(78494)); t115980; });
(void)(co_await Each{({ const Value t115981 = a2_54482; ({ const Value t115982[] = {TX(58), ({ const Value t115983 = S37_54483; ({ const Value t115984[] = {Value(1.4), Value(3.0)}; invoke(t115983, NM(115), SITE(78495), t115984, uint32_t(2)); }); })}; invoke(t115981, NM(920), SITE(78496), t115982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t115985 = a2_54482; ({ const Value t115986[] = {TX(180), ({ const Value t115987 = S37_54483; ({ const Value t115988[] = {Value(1.0), Value(2.0)}; invoke(t115987, NM(115), SITE(78497), t115988, uint32_t(2)); }); })}; invoke(t115985, NM(920), SITE(78498), t115986, uint32_t(2)); }); })});
(void)({ const Value t115989 = S37_54483; ({ const Value t115990[] = {TX(6704), Value((-28.0)), a2_54482}; invoke(t115989, NM(900), SITE(78499), t115990, uint32_t(3)); }); });
(void)({ const Value t115992 = add(({ const Value t115991 = get(self, NM(2815), SITE(78500)); truthy(t115991) ? t115991 : Value(0.0); }), Value(1.0)); set(self, NM(2815), t115992, SITE(78501)); t115992; });
(void)(co_await Each{({ const Value t115993 = a2_54482; ({ const Value t115994[] = {TX(470), ({ const Value t115995 = S37_54483; ({ const Value t115996[] = {Value(0.8), Value(1.4)}; invoke(t115995, NM(115), SITE(78502), t115996, uint32_t(2)); }); })}; invoke(t115993, NM(920), SITE(78503), t115994, uint32_t(2)); }); })});
if (truthy(({ const Value t115997 = S37_54483; ({ const Value t115998[] = {Value(0.3)}; invoke(t115997, NM(221), SITE(78504), t115998, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t115999 = a2_54482; ({ const Value t116000[] = {TX(731), Value(1.6)}; invoke(t115999, NM(920), SITE(78505), t116000, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116001 = null; set(self, NM(2813), t116001, SITE(78506)); t116001; });
(void)({ const Value t116002 = TX(61); set(a2_54482, NM(113), t116002, SITE(78507)); t116002; });
Value i_54487 = ({ const Value t116003 = get(self, NM(551), SITE(78508)); ({ const Value t116004[] = {a2_54482}; invoke(t116003, NM(357), SITE(78509), t116004, uint32_t(1)); }); });
if (less(i_54487, Value(0.0), 3)) {
(void)({ const Value t116005 = get(self, NM(551), SITE(78510)); ({ const Value t116006[] = {i_54487, Value(1.0)}; invoke(t116005, NM(318), SITE(78511), t116006, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31359
static Sleeper g8441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54917 = c.fn->held_()[0]; Value S37_54918 = c[0]; 
Value n3_54919 = ({ const Value t117765 = S37_54918; ({ const Value t117766[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117765, NM(917), SITE(80034), t117766, uint32_t(3)); }); }); Value t_54920 = ({ const Value t117767[] = {S37_54918}; call(G.table3_1105, undefined, t117767, uint32_t(1)); }); Value l_54921 = Value(array()); Value c2_54922 = ({ const Value t117768 = S37_54918; ({ const Value t117769[] = {TX(1297), Value((num(get(S37_54918, NM(7), SITE(80035))) - 1.8)), get(S37_54918, NM(108), SITE(80036)), made(SHAPE(189), {({ const Value t117770 = S37_54918; ({ const Value t117771[] = {TX(961), TX(829), TX(124)}; invoke(t117770, NM(917), SITE(80037), t117771, uint32_t(3)); }); })})}; invoke(t117768, NM(925), SITE(80038), t117769, uint32_t(4)); }); });
(void)({ const bool t117773 = ({ const bool t117772 = true; set(c2_54922, NM(950), Value(t117772), SITE(80039)); t117772; }); set(t_54920, NM(950), Value(t117773), SITE(80040)); t117773; });
{ double i_54925 = 0.0;
for (; less(Value(i_54925), n3_54919, 0); (i_54925 = (i_54925 + 1.0))) {
{
Value a2_54926 = ({ const Value t117775 = S37_54918; ({ const Value t117776[] = {({ const Value t117777 = S37_54918; ({ const Value t117778[] = {({ const Value t117779 = get(o_54917, NM(907), SITE(80041)); truthy(t117779) ? t117779 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117777, NM(917), SITE(80042), t117778, uint32_t(1)); }); }), TX(12)}; invoke(t117775, NM(918), SITE(80043), t117776, uint32_t(2)); }); });
(void)({ const Value t117780 = a2_54926; const Value t117782 = get(t117780, NM(7), SITE(80044)); const double t117783 = (num(t117782) - (i_54925 * 0.9)); set(t117780, NM(7), Value(t117783), SITE(80045)); t117783; });
(void)({ const Value t117784 = l_54921; ({ const Value t117785[] = {a2_54926}; invoke(t117784, NM(2), SITE(80046), t117785, uint32_t(1)); }); });
}
} }
Value X_54923 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117786 = S37_54918; ({ Arr* t117787 = array(1); spread(t117787, ({ const Value t117788 = l_54921; ({ const Value t117789[] = {Value(function(w8442, "", 2, {S37_54918, X_54923}, 2))}; invoke(t117788, NM(16), SITE(80047), t117789, uint32_t(1)); }); })); const Value t117787r = invoke(t117786, NM(270), SITE(80048), t117787->a, uint32_t(t117787->n)); keep(t117787); t117787r; }); })});
(void)(co_await Each{({ const Value t117790 = element(l_54921, 0.0); ({ const Value t117791[] = {TX(180), Value(2.4)}; invoke(t117790, NM(920), SITE(80049), t117791, uint32_t(2)); }); })});
(void)({ const bool t117793 = ({ const bool t117792 = false; set(c2_54922, NM(950), Value(t117792), SITE(80050)); t117792; }); set(t_54920, NM(950), Value(t117793), SITE(80051)); t117793; });
Value seats2_54924 = ({ const Value t117794 = l_54921; ({ const Value t117795[] = {Value(function(w8443, "", 2, {X_54923, S37_54918}, 2))}; invoke(t117794, NM(16), SITE(80052), t117795, uint32_t(1)); }); });
{ double r_54931 = 0.0;
for (; ({ double t117799 = r_54931; less(Value(t117799), ({ const Value t117797 = S37_54918; ({ const Value t117798[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117797, NM(917), SITE(80053), t117798, uint32_t(3)); }); }), 0); }); (r_54931 = (r_54931 + 1.0))) {
{
(void)(co_await Each{({ const Value t117800 = S37_54918; ({ Arr* t117801 = array(1); spread(t117801, ({ const Value t117802 = l_54921; ({ const Value t117803[] = {Value(function(w8444, "", 1, {S37_54918, o_54917}, 2))}; invoke(t117802, NM(16), SITE(80054), t117803, uint32_t(1)); }); })); const Value t117801r = invoke(t117800, NM(270), SITE(80055), t117801->a, uint32_t(t117801->n)); keep(t117801); t117801r; }); })});
if (truthy(({ const Value t117804 = S37_54918; ({ const Value t117805[] = {Value(0.35)}; invoke(t117804, NM(221), SITE(80056), t117805, uint32_t(1)); }); }))) {
(void)({ const Value t117806 = S37_54918; ({ const Value t117807[] = {({ const Value t117808 = S37_54918; ({ const Value t117809[] = {TX(732), TX(1034), TX(958)}; invoke(t117808, NM(917), SITE(80057), t117809, uint32_t(3)); }); }), Value((-22.0)), element(l_54921, 0.0)}; invoke(t117806, NM(900), SITE(80058), t117807, uint32_t(3)); }); });
}
if (truthy(({ const Value t117810 = S37_54918; ({ const Value t117811[] = {Value(0.12)}; invoke(t117810, NM(221), SITE(80059), t117811, uint32_t(1)); }); }))) {
(void)({ const Value t117812 = S37_54918; ({ const Value t117813[] = {TX(936), Value((-24.0)), element(l_54921, 0.0)}; invoke(t117812, NM(900), SITE(80060), t117813, uint32_t(3)); }); });
}
if (truthy(({ const Value t117816 = get(o_54917, NM(562), SITE(80061)); !truthy(t117816) ? t117816 : ({ const Value t117814 = S37_54918; ({ const Value t117815[] = {Value(0.3)}; invoke(t117814, NM(221), SITE(80062), t117815, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117817 = o_54917; ({ const Value t117818[] = {S37_54918, l_54921}; invoke(t117817, NM(562), SITE(80063), t117818, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117819 = l_54921; ({ const Value t117820[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t117819, NM(21), SITE(80064), t117820, uint32_t(1)); }); });
(void)({ const Value t117821 = seats2_54924; ({ const Value t117822[] = {Value(function(w8446, "", 1, {}, 2))}; invoke(t117821, NM(21), SITE(80065), t117822, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117823 = S37_54918; ({ Arr* t117824 = array(2); t117824->push(({ const Value t117825 = element(l_54921, 0.0); ({ const Value t117826[] = {TX(180), Value(3.0)}; invoke(t117825, NM(920), SITE(80066), t117826, uint32_t(2)); }); })); spread(t117824, ({ const Value t117829 = ({ const Value t117827 = l_54921; ({ const Value t117828[] = {Value(1.0)}; invoke(t117827, NM(211), SITE(80067), t117828, uint32_t(1)); }); }); ({ const Value t117830[] = {Value(function(w8447, "", 1, {S37_54918}, 2))}; invoke(t117829, NM(16), SITE(80068), t117830, uint32_t(1)); }); })); const Value t117824r = invoke(t117823, NM(270), SITE(80069), t117824->a, uint32_t(t117824->n)); keep(t117824); t117824r; }); })});
(void)({ const bool t117832 = ({ const bool t117831 = true; set(c2_54922, NM(926), Value(t117831), SITE(80070)); t117831; }); set(t_54920, NM(926), Value(t117832), SITE(80071)); t117832; });
(void)(co_await Each{({ const Value t117833 = S37_54918; ({ Arr* t117834 = array(1); spread(t117834, ({ const Value t117835 = l_54921; ({ const Value t117836[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t117835, NM(16), SITE(80072), t117836, uint32_t(1)); }); })); const Value t117834r = invoke(t117833, NM(270), SITE(80073), t117834->a, uint32_t(t117834->n)); keep(t117834); t117834r; }); })});
co_return undefined;
}
Value w8441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33882
Value w8459(const Call& c) { (void)c;   const Value S37_54963 = c.fn->held_()[0]; const Value o_54962 = c.fn->held_()[1]; const Value from3_54966 = c.fn->held_()[2];  Value __54972 = c[0]; Value i_54973 = c[1]; 
Value a2_54974 = ({ const Value t118006 = S37_54963; ({ const Value t118007[] = {({ const Value t118008 = S37_54963; ({ const Value t118009[] = {({ const Value t118010 = get(o_54962, NM(907), SITE(80197)); truthy(t118010) ? t118010 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118008, NM(917), SITE(80198), t118009, uint32_t(1)); }); }), from3_54966}; invoke(t118006, NM(918), SITE(80199), t118007, uint32_t(2)); }); });
(void)({ const Value t118011 = a2_54974; const Value t118013 = get(t118011, NM(7), SITE(80200)); const double t118014 = (num(t118013) - ((num(get(a2_54974, NM(114), SITE(80201))) * num(i_54973)) * 0.9)); set(t118011, NM(7), Value(t118014), SITE(80202)); t118014; });
return a2_54974;
}
// function 35453
static Sleeper g8490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55049 = c[0]; 
Value o_55050 = ({ const Value t118345 = S37_55049; ({ const Value t118346[] = {TX(684), ({ const Value t118347 = S37_55049; ({ const Value t118348[] = {TX(12), TX(9)}; invoke(t118347, NM(917), SITE(80451), t118348, uint32_t(2)); }); })}; invoke(t118345, NM(918), SITE(80452), t118346, uint32_t(2)); }); }); Value d_55051 = ({ const Value t118349 = S37_55049; ({ const Value t118350[] = {({ const Value t118351[] = {S37_55049}; call(G.breed_1128, undefined, t118351, uint32_t(1)); }), o_55050}; invoke(t118349, NM(919), SITE(80453), t118350, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118352 = o_55050; ({ const Value t118353[] = {Value(({ Value t118354 = get(S37_55049, NM(7), SITE(80454)); (num(t118354) - num(get(o_55050, NM(114), SITE(80455)))); })), get(S37_55049, NM(108), SITE(80456))}; invoke(t118352, NM(916), SITE(80457), t118353, uint32_t(2)); }); })});
(void)({ const Value t118357 = ({ const Value t118355 = S37_55049; ({ const Value t118356[] = {TX(59), TX(60), TX(762)}; invoke(t118355, NM(917), SITE(80458), t118356, uint32_t(3)); }); }); set(o_55050, NM(113), t118357, SITE(80459)); t118357; });
(void)({ const Value t118358 = (equal(get(o_55050, NM(113), SITE(80460)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55050, NM(57), t118358, SITE(80461)); t118358; });
(void)(co_await Each{({ const Value t118359[] = {S37_55049, d_55051, ({ const Value t118360 = S37_55049; ({ const Value t118361[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118360, NM(917), SITE(80462), t118361, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118359, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118362[] = {S37_55049, d_55051}; call(G.pee_6068, undefined, t118362, uint32_t(2)); })});
if (truthy(({ const Value t118363 = S37_55049; ({ const Value t118364[] = {Value(0.3)}; invoke(t118363, NM(221), SITE(80463), t118364, uint32_t(1)); }); }))) {
{
(void)({ const bool t118365 = true; set(d_55051, NM(921), Value(t118365), SITE(80464)); t118365; });
(void)(co_await Each{({ const Value t118366 = d_55051; ({ const Value t118367[] = {TX(61), Value(0.5)}; invoke(t118366, NM(920), SITE(80465), t118367, uint32_t(2)); }); })});
(void)({ const double t118368 = (-num(get(d_55051, NM(114), SITE(80466)))); set(d_55051, NM(114), Value(t118368), SITE(80467)); t118368; });
(void)({ const Value t118369 = S37_55049; ({ const Value t118370[] = {TX(1794), get(d_55051, NM(7), SITE(80468)), get(d_55051, NM(108), SITE(80469)), made(SHAPE(944), {Value(1.0)})}; invoke(t118369, NM(925), SITE(80470), t118370, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118371 = S37_55049; ({ const Value t118372[] = {Value(1.2)}; invoke(t118371, NM(854), SITE(80471), t118372, uint32_t(1)); }); })});
(void)({ const bool t118373 = false; set(d_55051, NM(921), Value(t118373), SITE(80472)); t118373; });
}
}
(void)({ const Value t118374 = TX(61); set(o_55050, NM(113), t118374, SITE(80473)); t118374; });
(void)({ const Value t118375 = ({ 0.0; undefined; }); set(o_55050, NM(57), t118375, SITE(80474)); t118375; });
(void)(co_await Each{({ const Value t118376 = o_55050; ({ const Value t118377[] = {Value((equal(get(o_55050, NM(100), SITE(80475)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118376, NM(922), SITE(80476), t118377, uint32_t(1)); }); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35577
static Sleeper g8498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55085 = c.fn->held_()[0]; const Value X_55084 = c.fn->held_()[1]; const Value b_55082 = c.fn->held_()[2];  
double t_55086 = 0.0;
while ((t_55086 < 1.0)) {
{
(void)(t_55086 = ({ double t118612 = t_55086; (t118612 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118614 = add(x02_55085, Value(({ double t118613 = (num(X_55084) - num(x02_55085)); (t118613 * Jmin(1.0, t_55086)); }))); set(b_55082, NM(7), t118614, SITE(80651)); t118614; });
(void)({ const double t118617 = (((({ double t118616 = (4.0 * t_55086); (t118616 * (1.0 - t_55086)); }) * 1.5) > 0.0) ? (({ double t118615 = (4.0 * t_55086); (t118615 * (1.0 - t_55086)); }) * 1.5) : 0.0); set(b_55082, NM(632), Value(t118617), SITE(80652)); t118617; });
}
}
(void)({ const double t118618 = 0.0; set(b_55082, NM(632), Value(t118618), SITE(80653)); t118618; });
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 37094
static Sleeper g8586(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55356 = c[0]; 
const Value t120289 = self; needObject(t120289); Value S37_55357 = get(t120289, NM(598), SITE(81848)); Value D9_55358 = get(get(get(self, NM(871), SITE(81849)), NM(927), SITE(81850)), NM(859), SITE(81851)); Value X_55359 = add(D9_55358, Value(((Jmod(num(get(self, NM(49), SITE(81852))), 3.0) - 1.0) * 0.22))); Value step4_55360 = Value(function(w8587, "step4", 2, {}, 0)); Value R3_55361 = get(get(self, NM(871), SITE(81853)), NM(419), SITE(81854));
if (!truthy(into2_55356)) {
{
(void)({ const bool t120290 = false; set(self, NM(431), Value(t120290), SITE(81855)); t120290; });
(void)({ const double t120291 = 1.0; set(self, NM(975), Value(t120291), SITE(81856)); t120291; });
(void)({ const Value t120292 = X_55359; set(self, NM(7), t120292, SITE(81857)); t120292; });
(void)({ const double t120293 = 25.5; set(self, NM(108), Value(t120293), SITE(81858)); t120293; });
(void)({ const Value t120294 = self; invoke(t120294, NM(523), SITE(81859), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120295 = S37_55357; ({ const Value t120296[] = {Value(2.6)}; invoke(t120295, NM(854), SITE(81860), t120296, uint32_t(1)); }); })});
}
}
(void)({ const double t120297 = 2.0; set(self, NM(975), Value(t120297), SITE(81861)); t120297; });
(void)(co_await Each{({ const Value t120298 = S37_55357; ({ const Value t120299[] = {Value(function(w8588, "", 0, {R3_55361}, 2)), Value(4.0)}; invoke(t120298, NM(933), SITE(81862), t120299, uint32_t(2)); }); })});
if (truthy(into2_55356)) {
{
(void)(co_await Each{({ const Value t120300[] = {self, Value(25.5)}; call(step4_55360, undefined, t120300, uint32_t(2)); })});
(void)({ const double t120301 = 1.0; set(self, NM(975), Value(t120301), SITE(81863)); t120301; });
(void)({ const Value t120302 = X_55359; set(self, NM(7), t120302, SITE(81864)); t120302; });
(void)({ const double t120303 = 1.0; set(self, NM(114), Value(t120303), SITE(81865)); t120303; });
(void)(co_await Each{({ const Value t120304 = S37_55357; ({ const Value t120305[] = {Value(function(w8589, "", 0, {R3_55361}, 2)), Value(6.0)}; invoke(t120304, NM(933), SITE(81866), t120305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120306 = S37_55357; ({ const Value t120307[] = {Value(2.6)}; invoke(t120306, NM(854), SITE(81867), t120307, uint32_t(1)); }); })});
(void)({ const bool t120308 = true; set(self, NM(431), Value(t120308), SITE(81868)); t120308; });
(void)({ const Value t120309 = D9_55358; set(self, NM(7), t120309, SITE(81869)); t120309; });
(void)({ const Value t120310 = get(G.IN_1049, NM(359), SITE(81870)); set(self, NM(108), t120310, SITE(81871)); t120310; });
}
} else {
(void)(co_await Each{({ const Value t120311[] = {self, Value(24.35)}; call(step4_55360, undefined, t120311, uint32_t(2)); })});
}
(void)({ const double t120312 = 0.0; set(self, NM(975), Value(t120312), SITE(81872)); t120312; });
co_return undefined;
}
Value w8586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 37420
static Sleeper g8621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_55486 = c[0]; Value t120738 = c[1]; if (t120738.undef()) t120738 = Value(60.0); Value most_55487 = t120738; 
Value t_55488 = Value(0.0);
while ((!truthy(call(f3_55486, undefined, nullptr, uint32_t(0))) && less(t_55488, most_55487, 0))) {
(void)(t_55488 = ({ Value t120739 = t_55488; add(t120739, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 37745
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121245 = ({ const Value t121244 = self; invoke(t121244, NM(2258), SITE(82732), nullptr, uint32_t(0)); }); less(t121245, get(self, NM(593), SITE(82733)), 0); }) && less(({ const Value t121246 = self; invoke(t121246, NM(1276), SITE(82734), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 37810
Value w8681(const Call& c) { (void)c;     Value S37_55652 = c[0]; 
return Value(less(get(get(S37_55652, NM(888), SITE(82822)), NM(126), SITE(82823)), Value(1.0), 1));
}
// function 37839
Value w8687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55659 = c.fn->held_()[0]; const Value only2_55660 = c.fn->held_()[1];  Value p_55671 = c[0]; 
return ({ const Value t121439 = ({ const Value t121436 = ({ const bool t121433 = equal(get(p_55671, NM(126), SITE(82895)), r_55659); !t121433 ? Value(t121433) : ({ const bool t121432 = !truthy(only2_55660); t121432 ? Value(t121432) : ({ const Value t121430 = only2_55660; ({ const Value t121431[] = {get(p_55671, NM(49), SITE(82896))}; invoke(t121430, NM(57), SITE(82897), t121431, uint32_t(1)); }); }); }); }); !truthy(t121436) ? t121436 : ({ const Value t121434 = self; ({ const Value t121435[] = {p_55671}; invoke(t121434, NM(2745), SITE(82898), t121435, uint32_t(1)); }); }); }); !truthy(t121439) ? t121439 : Value(!truthy(({ const Value t121437 = get(self, NM(2844), SITE(82899)); ({ const Value t121438[] = {Value(function(w8688, "", 1, {p_55671}, 2))}; invoke(t121437, NM(55), SITE(82900), t121438, uint32_t(1)); }); }))); });
}
// basin 38303
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56141 = c[0]; Value a2_56142 = c[1]; Value x_56143 = c[2]; Value y_56144 = c[3]; Value m3_56145 = c[4]; Value t_56146 = c[5]; Value line8_56147 = c[6]; 
return ({ const Value t122183 = ({ const Value t122182[] = {K_56141, a2_56142, x_56143, y_56144, m3_56145, line8_56147}; call(G.pen2_1184, undefined, t122182, uint32_t(6)); }); ({ const Value t122184[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122185[] = {TX(1243)}; call(t_56146, undefined, t122185, uint32_t(1)); })}; invoke(t122183, NM(278), SITE(83424), t122184, uint32_t(2)); }); });
}
// function 41477
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     const Value t123968 = listOf(c[0]); Value n3_56937 = element(t123968, 0.0); Value c2_56938 = element(t123968, 1.0); 
return made(SHAPE(1487), {n3_56937, c2_56938, G.SILVER_1246, TX(6839)});
}
// ventsOf 41557
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56968 = c[0]; Value d_56969 = c[1]; 
Value l_56970 = Value(array()); Value out10_56971 = Value(object());
for (Walk t124022(({ const Value t124023 = element(G.VENTS_1274, i_56968); truthy(t124023) ? t124023 : Value(array()); })); t124022.next();) { Value row7_56972 = t124022.now();
{
if (truthy(({ const Value t124024 = row7_56972; ({ const Value t124025[] = {TX(6903)}; invoke(t124024, NM(354), SITE(84719), t124025, uint32_t(1)); }); }))) {
{
const Value t124030 = listOf(({ const Value t124028 = ({ const Value t124026 = row7_56972; ({ const Value t124027[] = {Value(5.0)}; invoke(t124026, NM(211), SITE(84720), t124027, uint32_t(1)); }); }); ({ const Value t124029[] = {TX(115)}; invoke(t124028, NM(20), SITE(84721), t124029, uint32_t(1)); }); })); Value k_56976 = element(t124030, 0.0); Value r_56977 = element(t124030, 1.0); const Value t124035 = listOf(({ const Value t124033 = ({ const Value t124031 = r_56977; ({ const Value t124032[] = {TX(1372)}; invoke(t124031, NM(20), SITE(84722), t124032, uint32_t(1)); }); }); ({ const Value t124034[] = {global(NM(1041), SITE(84723))}; invoke(t124033, NM(16), SITE(84724), t124034, uint32_t(1)); }); })); Value a2_56978 = element(t124035, 0.0); Value t124036 = element(t124035, 1.0); if (t124036.undef()) t124036 = a2_56978; Value b_56979 = t124036;
{ Value n3_56980 = a2_56978;
for (; less(n3_56980, b_56979, 2); (n3_56980 = Value((num(n3_56980) + 1.0)))) {
(void)({ const Value t124041 = ({ const Value t124039 = out10_56971; const Value t124040 = k_56976; Value t124038 = element(t124039, t124040); if (!truthy(t124038)) { t124038 = construct(global(NM(454), SITE(84725)), nullptr, uint32_t(0)); put(t124039, t124040, t124038); } t124038; }); ({ const Value t124042[] = {n3_56980}; invoke(t124041, NM(232), SITE(84726), t124042, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56973 = ({ const Value t124043 = row7_56972; ({ const Value t124044[] = {regex(TX(6904), "")}; invoke(t124043, NM(1043), SITE(84727), t124044, uint32_t(1)); }); });
if (!truthy(m3_56973)) {
throw Thrown{({ const Value t124045[] = {add(add(add(TX(6905), i_56968), TX(2758)), row7_56972)}; call(global(NM(1488), SITE(84728)), undefined, t124045, uint32_t(1)); })};
}
Value v_56974 = ({ const Value t124049 = ({ const Value t124047 = ({ const Value t124046 = element(m3_56973, 2.0); invoke(t124046, NM(1054), SITE(84729), nullptr, uint32_t(0)); }); ({ const Value t124048[] = {TX(197)}; invoke(t124047, NM(20), SITE(84730), t124048, uint32_t(1)); }); }); ({ const Value t124050[] = {global(NM(1041), SITE(84731))}; invoke(t124049, NM(16), SITE(84732), t124050, uint32_t(1)); }); }); Value q2_56975 = ((equal(element(m3_56973, 1.0), TX(1359)) || equal(element(m3_56973, 1.0), TX(1358))) ? made(SHAPE(1488), {element(v_56974, 0.0), element(v_56974, 1.0), ({ const Value t124051 = element(v_56974, 2.0); truthy(t124051) ? t124051 : Value(0.0); }), ({ const Value t124052 = element(v_56974, 3.0); truthy(t124052) ? t124052 : Value(1.0); })}) : (equal(element(m3_56973, 1.0), TX(1360)) ? made(SHAPE(1201), {element(v_56974, 0.0), element(v_56974, 1.0)}) : made(SHAPE(767), {element(v_56974, 0.0)})));
if (!truthy(({ const Value t124053 = regex(TX(6906), ""); ({ const Value t124054[] = {element(m3_56973, 3.0)}; invoke(t124053, NM(210), SITE(84733), t124054, uint32_t(1)); }); }))) {
{
(void)({ const Value t124055 = l_56970; ({ const Value t124056[] = {({ Obj* t124057 = object(3); t124057->put(NM(56), element(m3_56973, 1.0)); copyInto(t124057, q2_56975); t124057->put(NM(244), element(m3_56973, 3.0)); Value{t124057}; })}; invoke(t124055, NM(2), SITE(84734), t124056, uint32_t(1)); }); });
continue;
}
}
for (Walk t124058(({ const Value t124059 = element(m3_56973, 3.0); ({ const Value t124060[] = {TX(197)}; invoke(t124059, NM(20), SITE(84735), t124060, uint32_t(1)); }); })); t124058.next();) { Value ref_56981 = t124058.now();
{
const Value t124063 = listOf(({ const Value t124061 = ref_56981; ({ const Value t124062[] = {TX(115)}; invoke(t124061, NM(20), SITE(84736), t124062, uint32_t(1)); }); })); Value k_56982 = element(t124063, 0.0); Value r_56983 = element(t124063, 1.0); const Value t124068 = listOf(({ const Value t124066 = ({ const Value t124064 = r_56983; ({ const Value t124065[] = {TX(1372)}; invoke(t124064, NM(20), SITE(84737), t124065, uint32_t(1)); }); }); ({ const Value t124067[] = {global(NM(1041), SITE(84738))}; invoke(t124066, NM(16), SITE(84739), t124067, uint32_t(1)); }); })); Value a2_56984 = element(t124068, 0.0); Value t124069 = element(t124068, 1.0); if (t124069.undef()) t124069 = a2_56984; Value b_56985 = t124069; Value S37_56986 = ({ const Value t124070[] = {element(d_56969, k_56982)}; call(G.split_1275, undefined, t124070, uint32_t(1)); });
{ Value n3_56987 = a2_56984;
for (; less(n3_56987, b_56985, 2); (n3_56987 = Value((num(n3_56987) + 1.0)))) {
{
if (!truthy(element(S37_56986, n3_56987))) {
throw Thrown{({ const Value t124072[] = {add(add(add(TX(6905), i_56968), TX(2758)), ref_56981)}; call(global(NM(1488), SITE(84740)), undefined, t124072, uint32_t(1)); })};
}
(void)({ const Value t124076 = ({ const Value t124074 = out10_56971; const Value t124075 = k_56982; Value t124073 = element(t124074, t124075); if (!truthy(t124073)) { t124073 = construct(global(NM(454), SITE(84741)), nullptr, uint32_t(0)); put(t124074, t124075, t124073); } t124073; }); ({ const Value t124077[] = {n3_56987}; invoke(t124076, NM(232), SITE(84742), t124077, uint32_t(1)); }); });
(void)({ const Value t124078 = l_56970; ({ const Value t124079[] = {({ Obj* t124080 = object(3); t124080->put(NM(56), element(m3_56973, 1.0)); copyInto(t124080, q2_56975); t124080->put(NM(244), element(S37_56986, n3_56987)); Value{t124080}; })}; invoke(t124078, NM(2), SITE(84743), t124079, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1489), {l_56970, out10_56971});
}
// num3 44103
Value w8939(const Call& c) { (void)c;     Value s2_57002 = c[0]; 
return ({ const Value t124114 = ({ const Value t124112 = s2_57002; ({ const Value t124113[] = {TX(1)}; invoke(t124112, NM(20), SITE(84759), t124113, uint32_t(1)); }); }); ({ const Value t124115[] = {global(NM(1041), SITE(84760))}; invoke(t124114, NM(16), SITE(84761), t124115, uint32_t(1)); }); });
}
// can 46136
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1530;
}
// clutch 46139
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1515;
}
// drainer 46143
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1551;
}
// constructor 46242
Value w9094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57241 = c[0]; 
(void)({ const Value t124604 = w_57241; set(self, NM(4), t124604, SITE(85033)); t124604; });
(void)({ const Value t124605 = get(w_57241, NM(78), SITE(85034)); set(self, NM(78), t124605, SITE(85035)); t124605; });
(void)({ const Value t124607 = (truthy(({ Value t124606 = G.KEEP4_1350; element(t124606, get(get(w_57241, NM(78), SITE(85038)), NM(49), SITE(85039))); })) ? get(get(w_57241, NM(78), SITE(85036)), NM(49), SITE(85037)) : TX(35)); set(self, NM(49), t124607, SITE(85040)); t124607; });
(void)({ const Value t124609 = ({ Value t124608 = G.KEEP4_1350; element(t124608, get(self, NM(49), SITE(85041))); }); set(self, NM(986), t124609, SITE(85042)); t124609; });
(void)({ const Value t124614 = ({ Value t124613 = get(w_57241, NM(106), SITE(85043)); add(t124613, Value(Jmod(num(({ const Value t124611 = ({ Arr* t124610 = array(1); spread(t124610, get(get(w_57241, NM(78), SITE(85044)), NM(49), SITE(85045))); Value{t124610}; }); ({ const Value t124612[] = {Value(function(w9095, "", 2, {}, 2)), Value(7.0)}; invoke(t124611, NM(498), SITE(85046), t124612, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124614, SITE(85047)); t124614; });
(void)({ const Value t124616 = ({ Value t124615 = G.T_1348; element(t124615, get(self, NM(49), SITE(85048))); }); set(self, NM(828), t124616, SITE(85049)); t124616; });
(void)({ const Value t124617 = construct(global(NM(396), SITE(85050)), nullptr, uint32_t(0)); set(self, NM(171), t124617, SITE(85051)); t124617; });
(void)({ const Value t124618 = construct(global(NM(396), SITE(85052)), nullptr, uint32_t(0)); set(self, NM(1300), t124618, SITE(85053)); t124618; });
(void)({ const Value t124619 = construct(global(NM(396), SITE(85054)), nullptr, uint32_t(0)); set(self, NM(2502), t124619, SITE(85055)); t124619; });
(void)({ const Value t124620 = construct(global(NM(396), SITE(85056)), nullptr, uint32_t(0)); set(self, NM(630), t124620, SITE(85057)); t124620; });
(void)({ const Value t124621 = construct(global(NM(396), SITE(85058)), nullptr, uint32_t(0)); set(self, NM(796), t124621, SITE(85059)); t124621; });
return self;
}
// marks 46352
Value w9129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57350 = c[0]; 
return ({ const Value t124814 = self; ({ const Value t124815[] = {get(self, NM(1300), SITE(85181)), j_57350, Value(function(w9130, "", 0, {j_57350, self}, 2)), Value(160.0)}; invoke(t124814, NM(635), SITE(85182), t124815, uint32_t(4)); }); });
}
// function 47033
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57858 = c.fn->held_()[0]; const Value s2_57857 = c.fn->held_()[1]; const Value ph_57855 = c.fn->held_()[2]; const Value C5_57860 = c.fn->held_()[3]; const double reach7_57861 = num(c.fn->held_()[4]);  Value x_57863 = c[0]; Value y_57864 = c[1]; 
Value X_57865 = add(x_57863, Value((num(lean5_57858) * (num(y_57864) - 0.82)))); Value m3_57866 = ({ const Value t125700[] = {add(Value((num(X_57865) * 0.7)), s2_57857), Value(({ double t125701 = (num(y_57864) * 0.22); (t125701 + (num(ph_57855) * 0.05)); }))}; call(G.fb_1376, undefined, t125700, uint32_t(2)); }); Value n1_57867 = ({ const Value t125702[] = {add(Value((num(X_57865) * 1.6)), s2_57857), Value(({ double t125703 = (num(y_57864) * 0.13); (t125703 + (num(ph_57855) * 0.09)); }))}; call(G.fb_1376, undefined, t125702, uint32_t(2)); }); Value n22_57868 = ({ const Value t125704[] = {add(Value((num(X_57865) * 4.1)), s2_57857), Value(({ double t125705 = (num(y_57864) * 0.18); (t125705 + (num(ph_57855) * 0.14)); }))}; call(G.fb_1376, undefined, t125704, uint32_t(2)); }); Value b_57869 = ({ const Value t125706[] = {Value(({ double t125707 = (num(x_57863) * 1.9); (t125707 + (num(s2_57857) * 3.0)); })), Value(({ double t125708 = (num(y_57864) * 3.1); (t125708 + (num(ph_57855) * 0.04)); }))}; call(G.fb_1376, undefined, t125706, uint32_t(2)); }); Value b2_57870 = ({ const Value t125709[] = {add(Value((num(x_57863) * 5.2)), s2_57857), Value(({ double t125710 = (num(y_57864) * 7.3); (t125710 + (num(ph_57855) * 0.06)); }))}; call(G.fb_1376, undefined, t125709, uint32_t(2)); });
double v_57871 = 0.0; double cap4_57872 = 0.0;
for (Walk t125711(C5_57860); t125711.next();) { const Value t125712 = listOf(t125711.now()); Value c2_57875 = element(t125712, 0.0); Value w_57876 = element(t125712, 1.0); Value k_57877 = element(t125712, 2.0);
{
double d_57878 = ({ double t125713 = (num(X_57865) - num(c2_57875)); (t125713 / (num(w_57876) * (1.45 - (0.45 * num(y_57864))))); }); double e_57879 = ({ double t125714 = (num(x_57863) - num(c2_57875)); (t125714 / (num(w_57876) * 2.3)); }); double h4_57880 = ({ double t125716 = ({ double t125715 = (num(y_57864) - 0.845); (t125715 - (0.03 * num(b_57869))); }); (t125716 / (less(y_57864, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57870))))); });
(void)(v_57871 = ({ double t125717 = v_57871; Jmax(t125717, (num(k_57877) * std::exp((((-d_57878) * d_57878) * 1.2)))); }));
(void)(cap4_57872 = ({ double t125718 = cap4_57872; Jmax(t125718, (num(k_57877) * std::exp(((((-e_57879) * e_57879) * 1.6) - (h4_57880 * h4_57880))))); }));
}
}
(void)(v_57871 = ({ double t125722 = v_57871; (t125722 * num(({ const Value t125719[] = {Value(({ double t125721 = ({ double t125720 = (1.0 + (0.55 * num(m3_57866))); (t125720 + (0.3 * num(n1_57867))); }); (t125721 + (0.1 * num(n22_57868))); }))}; call(G.clamp4_220, undefined, t125719, uint32_t(1)); }))); }));
Value foot8_57873 = ((reach7_57861 > 0.0) ? ({ const Value t125723[] = {y_57864, Value((reach7_57861 * (0.6 + (0.8 * num(add(Value(0.5), n1_57867)))))), Value((reach7_57861 + 0.34))}; call(G.ease_223, undefined, t125723, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125724[] = {y_57864, Value(0.0), Value(0.45)}; call(G.ease_223, undefined, t125724, uint32_t(3)); })))))); double up6_57874 = (1.0 - num(({ const Value t125725[] = {y_57864, Value(0.8), Value(0.9)}; call(G.ease_223, undefined, t125725, uint32_t(3)); })));
(void)(cap4_57872 = ({ Value t125730 = ({ const Value t125726[] = {Value(({ double t125728 = ({ double t125727 = cap4_57872; (t125727 + (0.35 * num(b_57869))); }); (t125728 + (0.14 * num(b2_57870))); })), Value(0.22), Value(0.8)}; call(G.ease_223, undefined, t125726, uint32_t(3)); }); (num(t125730) * num(({ const Value t125729[] = {Value(cap4_57872), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t125729, uint32_t(3)); }))); }));
(void)(G.A_1378 = Value(({ double t125732 = (((0.62 * num(({ const Value t125731[] = {Value(v_57871), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t125731, uint32_t(3)); }))) * num(foot8_57873)) * up6_57874); Jmax(t125732, (0.92 * cap4_57872)); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t125733[] = {Value(({ double t125735 = ({ double t125734 = (0.1 + ((0.62 * v_57871) * up6_57874)); (t125734 + (0.55 * cap4_57872)); }); (t125735 + (0.08 * num(n22_57868))); }))}; call(G.clamp4_220, undefined, t125733, uint32_t(1)); }));
return undefined;
}
// day_ 47713
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58300 = c[0]; 
return Value(({ Value t126249 = ({ const Value t126247[] = {h4_58300, Value(8.4), Value(12.2)}; call(G.ease_223, undefined, t126247, uint32_t(3)); }); (num(t126249) * (1.0 - num(({ const Value t126248[] = {h4_58300, Value(17.6), Value(20.4)}; call(G.ease_223, undefined, t126248, uint32_t(3)); })))); }));
}
// follow 48633
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58498 = ({ const Value t126855 = global(NM(50), SITE(86126)); ({ const Value t126856[] = {get(({ const Value t126858 = ({ Value t126857 = G.COURSE_1454; element(t126857, get(self, NM(937), SITE(86127))); }); truthy(t126858) ? t126858 : get(G.COURSE_1454, NM(2895), SITE(86128)); }), NM(1217), SITE(86129))}; invoke(t126855, NM(51), SITE(86130), t126856, uint32_t(1)); }); }); Value n3_58500 = get(self, NM(937), SITE(86131));
if ((equal(n3_58500, TX(3214)) || equal(n3_58500, TX(6924)))) {
{
(void)f9300(TX(6926), 6.0, l_58498);
(void)f9300(TX(6927), 5.0, l_58498);
(void)f9300(TX(3218), 5.0, l_58498);
}
}
if (equal(n3_58500, TX(3218))) {
(void)f9300(TX(6928), 6.0, l_58498);
}
if (((equal(n3_58500, TX(6924)) || equal(n3_58500, TX(3215))) || equal(n3_58500, TX(6936)))) {
(void)f9300(TX(6928), 1.2, l_58498);
}
if (equal(n3_58500, TX(6928))) {
{
(void)f9300(TX(6929), 2.0, l_58498);
(void)f9300(TX(6930), 0.8, l_58498);
}
}
if (equal(n3_58500, TX(6935))) {
{
(void)f9300(TX(6931), 0.8, l_58498);
(void)f9300(TX(6932), 2.0, l_58498);
}
}
if (equal(n3_58500, TX(3217))) {
(void)f9300(TX(6933), 4.0, l_58498);
}
Value f3_58501 = ({ const Value t126861 = ({ const Value t126859 = l_58498; ({ const Value t126860[] = {Value(function(w9301, "", 1, {self}, 2))}; invoke(t126859, NM(16), SITE(86132), t126860, uint32_t(1)); }); }); ({ const Value t126862[] = {Value(function(w9302, "", 1, {}, 2))}; invoke(t126861, NM(52), SITE(86133), t126862, uint32_t(1)); }); });
return ({ const Value t126863 = self; ({ const Value t126864[] = {(truthy(lengthOf(f3_58501, SITE(86134))) ? f3_58501 : listed({listed({TX(6924), Value(1.0)})}))}; invoke(t126863, NM(917), SITE(86135), t126864, uint32_t(1)); }); });
}
// bin 49383
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58797 = c[0]; Value e_58798 = c[1]; Value c2_58799 = c[2]; Value P14_58800 = c[3]; Value t_58801 = c[4]; 
(void)({ const Value t127989 = c2_58799; ({ const Value t127990[] = {Value(0.0), Value(0.45)}; invoke(t127989, NM(180), SITE(87133), t127990, uint32_t(2)); }); });
(void)({ const Value t127991 = c2_58799; ({ const Value t127992[] = {Value(({ double t127993 = ((-num(t_58801)) * 3.4); (t127993 * Jsign(num(get(e_58798, NM(2914), SITE(87134))))); }))}; invoke(t127991, NM(553), SITE(87135), t127992, uint32_t(1)); }); });
(void)({ const Value t127994 = self; ({ const Value t127995[] = {c2_58799, ({ const Value t127996[] = {({ Value t127997 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t127997, double(i32((num(get(e_58798, NM(988), SITE(87136))) * 4.0)) | i32(0.0))); })}; call(P14_58800, undefined, t127996, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58801) * 8.0)))))}; invoke(t127994, NM(2919), SITE(87137), t127995, uint32_t(4)); }); });
return undefined;
}
// function 49928
Value w9398(const Call& c) { (void)c;   const Value K_58993 = c.fn->held_()[0];  Value i_59001 = c[0]; 
return Value((equal(get(i_59001, NM(56), SITE(87768)), TX(40)) && (std::fabs(({ Value t128836 = get(i_59001, NM(77), SITE(87769)); (num(t128836) - num(get(K_58993, NM(844), SITE(87770)))); })) < 95.0)));
}
// function 50403
Value w9442(const Call& c) { (void)c;     Value a2_59329 = c[0]; Value b_59330 = c[1]; 
return add(a2_59329, b_59330);
}
// function 51828
Value w9576(const Call& c) { (void)c;     Value p2_60357 = c[0]; 
return ({ const Value t131607 = p2_60357; ({ const Value t131608[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7123), Value(1.0), Value(0.01)}; invoke(t131607, NM(126), SITE(89855), t131608, uint32_t(7)); }); });
}
// lift 51871
Value w9588(const Call& c) { (void)c;      
return undefined;
}
// function 52218
Value w9637(const Call& c) { (void)c;     Value p3_60518 = c[0]; 
(void)({ const Value t131956 = p3_60518; ({ const Value t131957[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5798), Value(0.05)}; invoke(t131956, NM(183), SITE(90053), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = p3_60518; ({ const Value t131959[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t131958, NM(126), SITE(90054), t131959, uint32_t(5)); }); });
(void)({ const Value t131960 = p3_60518; ({ const Value t131961[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t131960, NM(314), SITE(90055), t131961, uint32_t(5)); }); });
return undefined;
}
// put6 52747
Value w9657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60563 = c.fn->held_()[0]; const Value ds_60559 = c.fn->held_()[1]; const Value kind3_60555 = c.fn->held_()[2]; const double a2_60565 = num(c.fn->held_()[3]); const Value H6_60564 = c.fn->held_()[4]; const Value X_60556 = c.fn->held_()[5]; const Value dir_60562 = c.fn->held_()[6]; const Value z_60557 = c.fn->held_()[7]; const Value v_60558 = c.fn->held_()[8]; const Value col_60561 = c.fn->held_()[9];  Value hard_60569 = c[0]; Value n3_60570 = c[1]; 
{ for (; (less(n3_60570, Value(0.0), 1) && ({ Value t132052 = lengthOf(get(self, NM(183), SITE(90095)), SITE(90096)); less(t132052, Value(G.MOST7_1601), 0); })); (n3_60570 = Value((num(n3_60570) - 1.0)))) {
{
double lag_60571 = (num(call(rnd5_60563, undefined, nullptr, uint32_t(0))) * num(ds_60559)); bool moon3_60572 = equal(kind3_60555, TX(1577)); Value u_60573 = call(rnd5_60563, undefined, nullptr, uint32_t(0)); double f3_60574 = (truthy(hard_60569) ? (0.12 + ((0.55 * num(u_60573)) * num(u_60573))) : (0.1 + (0.3 * num(u_60573)))); double up6_60575 = (truthy(hard_60569) ? ({ double t132055 = (0.8 + ({ double t132054 = (4.2 * Jpow(num(call(rnd5_60563, undefined, nullptr, uint32_t(0))), 1.6)); (t132054 * num(({ const Value t132053[] = {Value((a2_60565 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1598, undefined, t132053, uint32_t(3)); }))); })); (t132055 * num(get(H6_60564, NM(632), SITE(90097)))); }) : ({ double t132058 = ({ double t132056 = (0.25 + (0.9 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0))))); (t132056 * num(get(H6_60564, NM(632), SITE(90098)))); }); (t132058 * num(({ const Value t132057[] = {Value((a2_60565 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1598, undefined, t132057, uint32_t(3)); }))); }));
(void)({ const Value t132059 = get(self, NM(183), SITE(90099)); ({ const Value t132060[] = {made(SHAPE(1567), {Value((num(X_60556) - (num(dir_60562) * lag_60571))), add(z_60557, Value(((num(call(rnd5_60563, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0)))))), Value((num(v_60558) * f3_60574)), Value((moon3_60572 ? (up6_60575 * 0.8) : up6_60575)), Value(0.0), Value((truthy(hard_60569) ? (moon3_60572 ? 9.0 : 2.2) : ({ double t132061 = (equal(kind3_60555, TX(763)) ? 0.5 : 0.7); (t132061 + (0.8 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0))))); }))), hard_60569, kind3_60555, col_60561, Value((truthy(hard_60569) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60563, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0))))))), call(rnd5_60563, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132062 = self; const double t132064 = num(get(t132062, NM(115), SITE(90100))); const double t132065 = (t132064 + 1.0); set(t132062, NM(115), Value(t132065), SITE(90101)); t132064; }), 3.0)), Value((less(call(rnd5_60563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132066 = get(H6_60564, NM(135), SITE(90102)); (num(t132066) * (0.6 + (0.7 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132059, NM(2), SITE(90103), t132060, uint32_t(1)); }); });
}
} }
return undefined;
}
// window_ 53926
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60882 = c[0]; Value h4_60883 = c[1]; Value r_60884 = c[2]; Value p_60885 = c[3]; 
(void)(h4_60883 = Value(Jmod((Jmod(num(h4_60883), 24.0) + 24.0), 24.0)));
Value d_60886 = ({ const Value t132577[] = {get(L3_60882, NM(352), SITE(90426)), p_60885, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1661, undefined, t132577, uint32_t(5)); });
if (less(d_60886, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60884, Value(0.968), 1)) {
return d_60886;
}
if (less(r_60884, Value(0.8), 1)) {
return Value(0.0);
}
double w_60887 = (1.0 / 50.0); double on13_60888 = (16.4 + (3.6 * num(({ const Value t132578[] = {Value(({ double t132579 = (num(r_60884) * 7.31); (t132579 + (num(p_60885) * 0.37)); }))}; call(G.frac3_1667, undefined, t132578, uint32_t(1)); })))); double off3_60889 = (21.0 + (3.1 * num(({ const Value t132580[] = {({ const Value t132581[] = {Value(({ double t132582 = (num(p_60885) * 5.17); (t132582 + (num(r_60884) * 2.3)); }))}; call(G.frac3_1667, undefined, t132581, uint32_t(1)); })}; call(G.S6_1662, undefined, t132580, uint32_t(1)); })))); double e_60890 = ({ double t132589 = ({ Value t132585 = ({ const Value t132583[] = {Value(((num(h4_60883) - on13_60888) / w_60887))}; call(G.clamp4_220, undefined, t132583, uint32_t(1)); }); (num(t132585) * num(({ const Value t132584[] = {Value(((off3_60889 - num(h4_60883)) / w_60887))}; call(G.clamp4_220, undefined, t132584, uint32_t(1)); }))); }); (t132589 + ({ Value t132588 = ({ const Value t132586[] = {Value(((num(add(h4_60883, Value(24.0))) - on13_60888) / w_60887))}; call(G.clamp4_220, undefined, t132586, uint32_t(1)); }); (num(t132588) * num(({ const Value t132587[] = {Value((((off3_60889 - num(h4_60883)) - 24.0) / w_60887))}; call(G.clamp4_220, undefined, t132587, uint32_t(1)); }))); })); }); double m0_60891 = (4.9 + (2.2 * num(({ const Value t132590[] = {Value((num(r_60884) * 13.7))}; call(G.frac3_1667, undefined, t132590, uint32_t(1)); })))); double m3_60892 = ((Jmod((num(r_60884) * 10.0), 1.0) < 0.62) ? ({ Value t132594 = ({ const Value t132591[] = {Value(((num(h4_60883) - m0_60891) / w_60887))}; call(G.clamp4_220, undefined, t132591, uint32_t(1)); }); (num(t132594) * num(({ const Value t132592[] = {Value((({ double t132593 = ((m0_60891 + 0.5) + (1.4 * num(p_60885))); (t132593 - num(h4_60883)); }) / w_60887))}; call(G.clamp4_220, undefined, t132592, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60886) * Jmax(e_60890, m3_60892)));
}
// fill 54182
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60968 = c[0]; Value x_60969 = c[1]; Value y_60970 = c[2]; Value turn5_60971 = c[3]; Value paint4_60972 = c[4]; 
const Value t132812 = e_60968; needObject(t132812); Value X_60973 = get(t132812, NM(83), SITE(90622)); Value d_60974 = get(self, NM(217), SITE(90623));
(void)({ const Value t132813 = self; const Value t132815 = get(t132813, NM(12), SITE(90624)); const double t132816 = (num(t132815) - (({ Value t132817 = get(e_60968, NM(767), SITE(90625)); (num(t132817) * num(get(e_60968, NM(200), SITE(90626)))); }) + 40000.0)); set(t132813, NM(12), Value(t132816), SITE(90627)); t132816; });
({ const Value t132818 = self; const Value t132820 = get(t132818, NM(66), SITE(90628)); const double t132821 = (num(t132820) + 1.0); set(t132818, NM(66), Value(t132821), SITE(90629)); t132821; });
(void)({ const Value t132822 = get(self, NM(2952), SITE(90630)); set(e_60968, NM(2952), t132822, SITE(90631)); t132822; });
(void)({ const Value t132823 = get(self, NM(115), SITE(90632)); set(e_60968, NM(53), t132823, SITE(90633)); t132823; });
(void)({ const Value t132824 = X_60973; invoke(t132824, NM(31), SITE(90634), nullptr, uint32_t(0)); });
(void)({ const Value t132825 = X_60973; ({ const Value t132826[] = {d_60974, Value(0.0), Value(0.0), d_60974, Value(({ Value t132827 = get(e_60968, NM(2954), SITE(90635)); (num(t132827) - (num(x_60969) * num(d_60974))); })), Value(({ Value t132828 = get(e_60968, NM(2955), SITE(90636)); (num(t132828) - (num(y_60970) * num(d_60974))); }))}; invoke(t132825, NM(1037), SITE(90637), t132826, uint32_t(6)); }); });
(void)({ const Value t132829 = TX(82); set(X_60973, NM(156), t132829, SITE(90638)); t132829; });
(void)({ const Value t132830 = TX(666); set(X_60973, NM(157), t132830, SITE(90639)); t132830; });
{ Finally fin_132831([&] {
(void)({ const Value t132832 = X_60973; invoke(t132832, NM(38), SITE(90640), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132833 = f170(X_60973, Value(function(w9732, "", 0, {turn5_60971, X_60973, paint4_60972}, 2))); set(e_60968, NM(499), t132833, SITE(90641)); t132833; });
return Value(!truthy(get(e_60968, NM(499), SITE(90642))));
}
}
}
// function 60584
Value w9944(const Call& c) { (void)c;     Value R3_62270 = c[0]; 
return Value((truthy(get(R3_62270, NM(2875), SITE(92599))) ? 1.0 : 0.0));
}
// disc 62082
Value w10096(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62850 = c.fn->held_()[0]; const Value X_62851 = c.fn->held_()[1]; const Value Y_62852 = c.fn->held_()[2]; const Value m3_62847 = c.fn->held_()[3]; const Value ink_62848 = c.fn->held_()[4]; const Value x_62845 = c.fn->held_()[5]; const Value dir_62849 = c.fn->held_()[6]; const Value y_62846 = c.fn->held_()[7];  Value a2_62871 = c[0]; Value b_62872 = c[1]; Value r_62873 = c[2]; Value f3_62874 = c[3]; Value s2_62875 = c[4]; 
(void)({ const Value t137182 = c2_62850; invoke(t137182, NM(159), SITE(93322), nullptr, uint32_t(0)); });
(void)({ const Value t137183 = c2_62850; ({ const Value t137184[] = {f10091(a2_62871, x_62845, m3_62847, dir_62849), Value(f10092(b_62872, y_62846, m3_62847)), Value((num(r_62873) * num(m3_62847))), Value(0.0), Value(G.TAU34_1881)}; invoke(t137183, NM(175), SITE(93323), t137184, uint32_t(5)); }); });
if (truthy(f3_62874)) {
{
(void)({ const Value t137185 = f3_62874; set(c2_62850, NM(25), t137185, SITE(93324)); t137185; });
(void)({ const Value t137186 = c2_62850; invoke(t137186, NM(161), SITE(93325), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62875)) {
{
(void)({ const Value t137187 = ink_62848; set(c2_62850, NM(158), t137187, SITE(93326)); t137187; });
(void)({ const Value t137188 = c2_62850; invoke(t137188, NM(163), SITE(93327), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bigboards 63160
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63336 = c[0]; Value i_63337 = c[1]; Value T4_63338 = c[2]; 
const Value t138603 = T4_63338; needObject(t138603); Value r_63339 = get(t138603, NM(126), SITE(94127)); Value P14_63340 = ({ const Value t138604[] = {K_63336, get(T4_63338, NM(83), SITE(94128)), add(get(T4_63338, NM(8), SITE(94129)), Value(1.0)), get(T4_63338, NM(235), SITE(94130)), get(T4_63338, NM(48), SITE(94131))}; call(G.pen4_1889, undefined, t138604, uint32_t(5)); }); Value mat5_63341 = ({ const Value t138605[] = {K_63336}; call(G.near5_1887, undefined, t138605, uint32_t(1)); }); Value l_63342 = get(get(get(get(K_63336, NM(119), SITE(94132)), NM(78), SITE(94133)), NM(1433), SITE(94134)), NM(2982), SITE(94135));
(void)({ const double t138606 = 1.0; set(get(K_63336, NM(128), SITE(94136)), NM(162), Value(t138606), SITE(94137)); t138606; });
{ double j_63343 = 0.0;
for (; (j_63343 < 3.0); (j_63343 = (j_63343 + 1.0))) {
{
double a2_63344 = ((-30.0) + (j_63343 * 28.0)); Value col_63345 = ({ Value t138609 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138609, double(i32((num(({ const Value t138608[] = {Value(j_63343)}; call(r_63339, undefined, t138608, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63346 = less(({ Value t138610 = element(col_63345, 0.0); add(t138610, element(col_63345, 1.0)); }), Value(330.0), 1); Value t_63347 = element(l_63342, ({ Value t138612 = ({ Value t138611 = get(i_63337, NM(106), SITE(94138)); add(t138611, Value((j_63343 * 3.0))); }); Jmod(num(t138612), num(lengthOf(l_63342, SITE(94139)))); })); bool old3_63348 = less(({ const Value t138613[] = {Value((10.0 + j_63343))}; call(r_63339, undefined, t138613, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138614 = P14_63340; ({ const Value t138615[] = {listed({listed({listed({Value((a2_63344 - 4.0)), Value(0.0)}), listed({Value((a2_63344 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63344 + 4.0)), Value(0.0)}), listed({Value((a2_63344 + 4.0)), Value(3.0)})})}), ({ const Value t138616[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63341, undefined, t138616, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63338, NM(235), SITE(94140))))))}; invoke(t138614, NM(246), SITE(94141), t138615, uint32_t(3)); }); });
(void)({ const Value t138617 = P14_63340; ({ const Value t138618[] = {Value((a2_63344 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138619[] = {(old3_63348 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63345)}; call(mat5_63341, undefined, t138619, uint32_t(1)); })}; invoke(t138617, NM(82), SITE(94142), t138618, uint32_t(5)); }); });
if (old3_63348) {
{
(void)({ const Value t138620 = P14_63340; ({ const Value t138621[] = {listed({listed({Value((a2_63344 - 8.0)), Value(3.0)}), listed({Value((a2_63344 - 8.0)), Value(6.0)}), listed({Value((a2_63344 - 5.0)), Value(5.2)}), listed({Value((a2_63344 - 4.4)), Value(3.0)})}), ({ const Value t138622[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63341, undefined, t138622, uint32_t(1)); }), Value(false)}; invoke(t138620, NM(245), SITE(94143), t138621, uint32_t(3)); }); });
(void)({ const Value t138623 = P14_63340; ({ const Value t138624[] = {TX(7421), Value(a2_63344), Value(5.1), Value(1.3), ({ const Value t138625 = K_63336; ({ const Value t138626[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138625, NM(233), SITE(94144), t138626, uint32_t(2)); }); })}; invoke(t138623, NM(37), SITE(94145), t138624, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138627 = P14_63340; ({ const Value t138628[] = {t_63347, Value(a2_63344), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63347, SITE(94146)))))), ({ const Value t138629 = K_63336; ({ const Value t138630[] = {(lightc_63346 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t138629, NM(233), SITE(94147), t138630, uint32_t(2)); }); })}; invoke(t138627, NM(37), SITE(94148), t138628, uint32_t(5)); }); });
if (less(({ const Value t138631[] = {Value((20.0 + j_63343))}; call(r_63339, undefined, t138631, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138632 = P14_63340; ({ const Value t138633[] = {({ Value t138635 = listed({TX(7422), TX(7423), TX(1835)}); element(t138635, double(i32((num(({ const Value t138634[] = {Value((30.0 + j_63343))}; call(r_63339, undefined, t138634, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63344), Value(3.6), Value(0.85), ({ const Value t138636 = K_63336; ({ const Value t138637[] = {(lightc_63346 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.7)}; invoke(t138636, NM(233), SITE(94149), t138637, uint32_t(2)); }); })}; invoke(t138632, NM(37), SITE(94150), t138633, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63336, NM(171), SITE(94151)), NM(203), SITE(94152)), Value(0.01), 1)) {
for (Walk t138638(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138638.next();) { Value e_63349 = t138638.now();
{
(void)({ Value t138642 = get(K_63336, NM(128), SITE(94156)); ({ const Value t138641 = ({ const Value t138639 = K_63336; ({ const Value t138640[] = {G.WARM9_1883, get(get(K_63336, NM(171), SITE(94153)), NM(203), SITE(94154))}; invoke(t138639, NM(233), SITE(94155), t138640, uint32_t(2)); }); }); set(t138642, NM(25), t138641, SITE(94157)); t138641; }); });
(void)({ const Value t138643 = get(K_63336, NM(128), SITE(94158)); ({ const Value t138644[] = {({ const Value t138645 = P14_63340; ({ const Value t138646[] = {add(Value(a2_63344), e_63349)}; invoke(t138645, NM(83), SITE(94159), t138646, uint32_t(1)); }); }), ({ const Value t138647 = P14_63340; ({ const Value t138648[] = {Value(2.7)}; invoke(t138647, NM(241), SITE(94160), t138648, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138643, NM(44), SITE(94161), t138644, uint32_t(4)); }); });
(void)({ const Value t138649[] = {K_63336, ({ const Value t138650 = P14_63340; ({ const Value t138651[] = {add(Value(a2_63344), e_63349)}; invoke(t138650, NM(83), SITE(94162), t138651, uint32_t(1)); }); }), ({ const Value t138652 = P14_63340; ({ const Value t138653[] = {Value(3.6)}; invoke(t138652, NM(241), SITE(94163), t138653, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63338, NM(235), SITE(94164))))), G.WARM9_1883, Value((0.3 * num(get(get(K_63336, NM(171), SITE(94165)), NM(203), SITE(94166)))))}; call(G.glow_1890, undefined, t138649, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// stall 63456
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63583 = c[0]; Value q2_63584 = c[1]; Value T4_63585 = c[2]; 
Value P14_63586 = ({ const Value t139284[] = {K_63583, q2_63584, T4_63585}; call(G.straight_1926, undefined, t139284, uint32_t(3)); }); Value wood4_63587 = ({ const Value t139285 = T4_63585; ({ const Value t139286[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139285, NM(161), SITE(94634), t139286, uint32_t(1)); }); });
(void)({ const Value t139287 = P14_63586; ({ const Value t139288[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63587, Value(Jmax(1.5, (0.09 * num(get(T4_63585, NM(235), SITE(94635))))))}; invoke(t139287, NM(246), SITE(94636), t139288, uint32_t(3)); }); });
(void)({ const Value t139289 = P14_63586; ({ const Value t139290[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139291 = T4_63585; ({ const Value t139292[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139291, NM(161), SITE(94637), t139292, uint32_t(1)); }); })}; invoke(t139289, NM(245), SITE(94638), t139290, uint32_t(2)); }); });
(void)({ const Value t139293 = P14_63586; ({ const Value t139294[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63587}; invoke(t139293, NM(82), SITE(94639), t139294, uint32_t(5)); }); });
{ double e_63588 = 0.0;
for (; (e_63588 < 5.0); (e_63588 = (e_63588 + 1.0))) {
(void)({ const Value t139296 = P14_63586; ({ const Value t139297[] = {Value(((-2.0) + (e_63588 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139298 = T4_63585; ({ const Value t139299[] = {({ Value t139300 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139300, Jmod(e_63588, 3.0)); })}; invoke(t139298, NM(161), SITE(94640), t139299, uint32_t(1)); }); }), Value(false)}; invoke(t139296, NM(82), SITE(94641), t139297, uint32_t(6)); }); });
} }
{ double e_63589 = 0.0;
for (; (e_63589 < 9.0); (e_63589 = (e_63589 + 1.0))) {
(void)({ const Value t139302 = P14_63586; ({ const Value t139303[] = {Value(((-1.9) + (e_63589 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139304 = T4_63585; ({ const Value t139305[] = {(truthy(double(i32(e_63589) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139304, NM(161), SITE(94642), t139305, uint32_t(1)); }); })}; invoke(t139302, NM(231), SITE(94643), t139303, uint32_t(4)); }); });
} }
(void)({ const Value t139306 = P14_63586; ({ const Value t139307[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139308 = T4_63585; ({ const Value t139309[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139308, NM(161), SITE(94644), t139309, uint32_t(1)); }); })}; invoke(t139306, NM(82), SITE(94645), t139307, uint32_t(5)); }); });
(void)({ const Value t139310 = P14_63586; ({ const Value t139311[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139312 = T4_63585; ({ const Value t139313[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139312, NM(161), SITE(94646), t139313, uint32_t(1)); }); }), Value(1.2)}; invoke(t139310, NM(246), SITE(94647), t139311, uint32_t(3)); }); });
(void)({ const Value t139314 = K_63583; ({ const Value t139315[] = {Value((num(get(q2_63584, NM(77), SITE(94648))) - 1.2)), add(get(q2_63584, NM(108), SITE(94649)), Value(0.5)), ({ Obj* t139316 = object(4); copyInto(t139316, ({ const Value t139317 = K_63583; ({ const Value t139318[] = {get(q2_63584, NM(110), SITE(94650))}; invoke(t139317, NM(353), SITE(94651), t139318, uint32_t(1)); }); })); t139316->put(NM(132), TX(448)); t139316->put(NM(113), TX(866)); t139316->put(NM(538), TX(928)); Value{t139316}; })}; invoke(t139314, NM(125), SITE(94652), t139315, uint32_t(3)); }); });
if (less(({ const Value t139319 = T4_63585; ({ const Value t139320[] = {Value(1.0)}; invoke(t139319, NM(126), SITE(94653), t139320, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139321 = K_63583; ({ const Value t139322[] = {add(get(q2_63584, NM(77), SITE(94654)), Value(3.4)), Value((num(get(q2_63584, NM(108), SITE(94655))) - 0.4)), ({ Obj* t139323 = object(3); copyInto(t139323, ({ const Value t139324 = K_63583; ({ const Value t139325[] = {add(get(q2_63584, NM(110), SITE(94656)), Value(9.0))}; invoke(t139324, NM(353), SITE(94657), t139325, uint32_t(1)); }); })); t139323->put(NM(114), Value((-1.0))); t139323->put(NM(57), TX(624)); Value{t139323}; })}; invoke(t139321, NM(125), SITE(94658), t139322, uint32_t(3)); }); });
}
return undefined;
}
// function 63838
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63762 = c.fn->held_()[0]; const Value far__63763 = c.fn->held_()[1]; const Value w_63764 = c.fn->held_()[2];  Value X_63765 = c[0]; Value z_63766 = c[1]; Value base10_63767 = c[2]; Value k_63768 = c[3]; Value sd_63769 = c[4]; 
Value top2_63770 = (less(z_63766, Value(9000.0), 0) ? near__63762 : (less(z_63766, Value(20000.0), 0) ? far__63763 : Value((num(far__63763) * 1.6)))); double u_63771 = ({ double t139790 = (num(w_63764) * 0.34); (t139790 + (num(z_63766) * 0.06)); }); double a2_63772 = (1.0 - std::fabs(num(({ const Value t139791[] = {sd_63769, add(k_63768, Value(100.0)), Value((num(X_63765) / u_63771))}; call(G.noise_225, undefined, t139791, uint32_t(3)); })))); double b_63773 = (1.0 - std::fabs(num(({ const Value t139792[] = {sd_63769, add(k_63768, Value(120.0)), Value((num(X_63765) / (u_63771 * 0.36)))}; call(G.noise_225, undefined, t139792, uint32_t(3)); })))); double d_63774 = (1.0 - std::fabs(num(({ const Value t139793[] = {sd_63769, add(k_63768, Value(140.0)), Value((num(X_63765) / (u_63771 * 0.13)))}; call(G.noise_225, undefined, t139793, uint32_t(3)); })))); Value on13_63775 = ({ const Value t139794[] = {({ const Value t139795[] = {sd_63769, add(k_63768, Value(160.0)), Value((num(X_63765) / (num(w_63764) * 1.4)))}; call(G.noise_225, undefined, t139795, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t139794, uint32_t(3)); });
return add(base10_63767, Value(((num(top2_63770) * num(on13_63775)) * (((0.16 + (0.58 * Jpow(a2_63772, 3.0))) + (((0.3 * b_63773) * b_63773) * a2_63772)) + ((0.13 * d_63774) * b_63773)))));
}
// function 64517
Value w10308(const Call& c) { (void)c;   const double X_64015 = num(c.fn->held_()[0]); const Value G16_64005 = c.fn->held_()[1];  Value q2_64021 = c[0]; 
return Value((((equal(get(q2_64021, NM(56), SITE(95132)), TX(172)) && less(get(q2_64021, NM(108), SITE(95133)), Value(135.0), 0)) && ({ Value t140136 = add(Value(X_64015), G16_64005); less(t140136, Value((num(get(q2_64021, NM(77), SITE(95134))) - 34.0)), 1); })) && less(Value(X_64015), add(get(q2_64021, NM(77), SITE(95135)), Value(40.0)), 0)));
}
// function 65739
Value w10382(const Call& c) { (void)c;     Value p_64243 = c[0]; 
return element(p_64243, 0.0);
}
// golfcourse 66211
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64566 = c[0]; Value i_64567 = c[1]; Value T4_64568 = c[2]; 
Value P14_64569 = ({ const Value t141312[] = {K_64566, T4_64568}; call(G.kit3_2039, undefined, t141312, uint32_t(2)); }); Value q2_64570 = ({ const Value t141313 = K_64566; ({ const Value t141314[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141313, NM(281), SITE(95805), t141314, uint32_t(2)); }); });
(void)({ const Value t141315 = P14_64569; ({ const Value t141316[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64570}; invoke(t141315, NM(245), SITE(95806), t141316, uint32_t(2)); }); });
(void)({ const Value t141317 = P14_64569; ({ const Value t141318[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141317, NM(245), SITE(95807), t141318, uint32_t(3)); }); });
(void)({ const Value t141319 = P14_64569; ({ const Value t141320[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141321 = K_64566; ({ const Value t141322[] = {({ const Value t141323 = K_64566; ({ const Value t141324[] = {get(get(K_64566, NM(171), SITE(95808)), NM(274), SITE(95809)), get(get(K_64566, NM(171), SITE(95810)), NM(78), SITE(95811)), Value(0.45)}; invoke(t141323, NM(234), SITE(95812), t141324, uint32_t(3)); }); })}; invoke(t141321, NM(233), SITE(95813), t141322, uint32_t(1)); }); }), Value(false)}; invoke(t141319, NM(245), SITE(95814), t141320, uint32_t(3)); }); });
(void)({ const Value t141325 = P14_64569; ({ const Value t141326[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141325, NM(246), SITE(95815), t141326, uint32_t(3)); }); });
(void)({ const Value t141327 = P14_64569; ({ const Value t141328[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141327, NM(245), SITE(95816), t141328, uint32_t(2)); }); });
for (Walk t141329(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141329.next();) { Value a2_64571 = t141329.now();
(void)({ const Value t141330[] = {P14_64569, a2_64571, Value(0.0), Value((9.0 + double(i32(num(a2_64571)) & i32(3.0)))), Value(double(i32(num(a2_64571)) & i32(15.0)))}; call(G.palm_1770, undefined, t141330, uint32_t(5)); });
}
(void)({ const Value t141331 = P14_64569; ({ const Value t141332[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141331, NM(261), SITE(95817), t141332, uint32_t(5)); }); });
(void)({ const Value t141333 = P14_64569; ({ const Value t141334[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141333, NM(151), SITE(95818), t141334, uint32_t(8)); }); });
(void)({ const Value t141335 = P14_64569; ({ const Value t141336[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64567, NM(106), SITE(95819)), made(SHAPE(427), {Value(1.0)})}; invoke(t141335, NM(254), SITE(95820), t141336, uint32_t(10)); }); });
(void)({ const Value t141337[] = {K_64566, i_64567, Value((num(get(i_64567, NM(108), SITE(95821))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1640), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2045, undefined, t141337, uint32_t(4)); });
if (truthy(({ const Value t141338[] = {K_64566}; call(G.day6_2040, undefined, t141338, uint32_t(1)); }))) {
for (Walk t141339(listed({Value((-7.0)), Value(9.0)})); t141339.next();) { Value a2_64572 = t141339.now();
{
(void)({ const Value t141340 = P14_64569; ({ const Value t141341[] = {Value((num(a2_64572) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141340, NM(82), SITE(95822), t141341, uint32_t(5)); }); });
(void)({ const Value t141342 = P14_64569; ({ const Value t141343[] = {listed({listed({listed({Value((num(a2_64572) - 0.8)), Value(1.2)}), listed({Value((num(a2_64572) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64572, Value(0.8)), Value(1.2)}), listed({add(a2_64572, Value(0.7)), Value(2.1)})})}), get(P14_64569, NM(239), SITE(95823)), Value(1.0)}; invoke(t141342, NM(246), SITE(95824), t141343, uint32_t(3)); }); });
(void)({ const Value t141344 = P14_64569; ({ const Value t141345[] = {Value((num(a2_64572) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141344, NM(82), SITE(95825), t141345, uint32_t(5)); }); });
for (Walk t141346(listed({Value((-0.7)), Value(0.7)})); t141346.next();) { Value b_64573 = t141346.now();
(void)({ const Value t141347 = P14_64569; ({ const Value t141348[] = {add(a2_64572, b_64573), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141347, NM(231), SITE(95826), t141348, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// marina 66388
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64648 = c[0]; Value i_64649 = c[1]; Value T4_64650 = c[2]; 
Value o_64651 = ({ const Value t141610[] = {K_64648, i_64649, T4_64650, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t141610, uint32_t(5)); });
if (!truthy(o_64651)) {
return undefined;
}
Value P14_64652 = ({ const Value t141611[] = {K_64648, get(o_64651, NM(828), SITE(96008)), made(SHAPE(803), {Value(Jmax(1.0, (2.6 / num(get(o_64651, NM(235), SITE(96009))))))})}; call(G.kit3_2039, undefined, t141611, uint32_t(3)); });
(void)({ const Value t141612 = P14_64652; ({ const Value t141613[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141612, NM(82), SITE(96010), t141613, uint32_t(5)); }); });
{ double e_64653 = 0.0;
for (; (e_64653 < 3.0); (e_64653 = (e_64653 + 1.0))) {
{
double a2_64654 = ((-44.0) + (e_64653 * 19.0));
(void)({ const Value t141615 = P14_64652; ({ const Value t141616[] = {({ const Value t141617 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141618[] = {Value(function(w10446, "", 1, {Value(a2_64654)}, 2))}; invoke(t141617, NM(16), SITE(96011), t141618, uint32_t(1)); }); }), get(P14_64652, NM(239), SITE(96012)), Value(1.0)}; invoke(t141615, NM(246), SITE(96013), t141616, uint32_t(3)); }); });
(void)({ const Value t141619 = P14_64652; ({ const Value t141620[] = {listed({listed({Value((a2_64654 - 1.0)), Value(4.0)}), listed({Value((a2_64654 + 8.4)), Value(5.2)}), listed({Value((a2_64654 + 17.8)), Value(4.0)}), listed({Value((a2_64654 + 17.8)), Value(3.6)}), listed({Value((a2_64654 - 1.0)), Value(3.6)})}), ({ const Value t141621 = P14_64652; ({ const Value t141622[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141621, NM(249), SITE(96014), t141622, uint32_t(1)); }); })}; invoke(t141619, NM(245), SITE(96015), t141620, uint32_t(2)); }); });
{ double q2_64656 = 0.0;
for (; (q2_64656 < 3.0); (q2_64656 = (q2_64656 + 1.0))) {
{
double b_64657 = ((a2_64654 + 0.6) + (q2_64656 * 5.7)); double h4_64658 = (0.9 + (0.3 * num(({ const Value t141624[] = {get(i_64649, NM(106), SITE(96016)), Value(e_64653), Value(q2_64656)}; call(G.hash_224, undefined, t141624, uint32_t(3)); }))));
(void)({ const Value t141625 = P14_64652; ({ const Value t141626[] = {listed({listed({Value(b_64657), Value(0.1)}), listed({Value((b_64657 - 0.2)), Value(h4_64658)}), listed({Value((b_64657 + 3.4)), Value(h4_64658)}), listed({Value((b_64657 + 4.8)), Value(0.8)}), listed({Value((b_64657 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141625, NM(245), SITE(96017), t141626, uint32_t(2)); }); });
(void)({ const Value t141627 = P14_64652; ({ const Value t141628[] = {listed({listed({Value((b_64657 + 0.9)), Value(h4_64658)}), listed({Value((b_64657 + 1.3)), Value((h4_64658 + 0.8))}), listed({Value((b_64657 + 2.8)), Value((h4_64658 + 0.7))}), listed({Value((b_64657 + 3.4)), Value(h4_64658)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141627, NM(245), SITE(96018), t141628, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141629 = P14_64652; ({ const Value t141630[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141629, NM(82), SITE(96019), t141630, uint32_t(5)); }); });
(void)({ const Value t141631 = P14_64652; ({ const Value t141632[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141631, NM(82), SITE(96020), t141632, uint32_t(5)); }); });
(void)({ const Value t141633 = P14_64652; ({ const Value t141634[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64649, NM(106), SITE(96021)), made(SHAPE(432), {Value(0.9)})}; invoke(t141633, NM(254), SITE(96022), t141634, uint32_t(10)); }); });
(void)({ const Value t141635 = P14_64652; ({ const Value t141636[] = {TX(7769), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141635, NM(37), SITE(96023), t141636, uint32_t(5)); }); });
{ double e_64659 = 0.0;
for (; (e_64659 < 6.0); (e_64659 = (e_64659 + 1.0))) {
(void)({ const Value t141638 = P14_64652; ({ const Value t141639[] = {Value((17.0 + (e_64659 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141638, NM(257), SITE(96024), t141639, uint32_t(4)); }); });
} }
for (Walk t141640(listed({Value(36.0), Value(41.0)})); t141640.next();) { Value a2_64660 = t141640.now();
(void)({ const Value t141641 = P14_64652; ({ const Value t141642[] = {listed({listed({listed({a2_64660, Value(0.0)}), listed({a2_64660, Value(11.0)})}), listed({listed({a2_64660, Value(2.0)}), listed({add(a2_64660, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141641, NM(246), SITE(96025), t141642, uint32_t(3)); }); });
}
(void)({ const Value t141643 = P14_64652; ({ const Value t141644[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141643, NM(245), SITE(96026), t141644, uint32_t(2)); }); });
(void)({ const Value t141645 = P14_64652; ({ const Value t141646[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141645, NM(245), SITE(96027), t141646, uint32_t(2)); }); });
(void)({ const Value t141647[] = {K_64648, P14_64652, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_403, undefined, t141647, uint32_t(5)); });
(void)({ const double t141648 = 1.0; set(get(K_64648, NM(128), SITE(96028)), NM(45), Value(t141648), SITE(96029)); t141648; });
return undefined;
}
// blimphall 66795
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value K_64878 = c[0]; Value i_64879 = c[1]; Value T4_64880 = c[2]; 
Value P14_64881 = ({ const Value t142305[] = {K_64878, T4_64880, made(SHAPE(1270), {({ const Value t142306 = K_64878; ({ const Value t142307[] = {Value(0.5), get(T4_64880, NM(235), SITE(96436))}; invoke(t142306, NM(30), SITE(96437), t142307, uint32_t(2)); }); }), Value((less(({ const Value t142308 = T4_64880; ({ const Value t142309[] = {Value(1.0)}; invoke(t142308, NM(126), SITE(96438), t142309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142305, uint32_t(3)); }); Value l_64882 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64885 = 0.0;
for (; (e_64885 <= 16.0); (e_64885 = (e_64885 + 1.0))) {
{
double a2_64886 = (M_PI * (1.0 - (e_64885 / 16.0)));
(void)({ const Value t142311 = l_64882; ({ const Value t142312[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64886)))), Value((56.0 * Jpow(std::sin(a2_64886), 0.8)))})}; invoke(t142311, NM(2), SITE(96439), t142312, uint32_t(1)); }); });
}
} }
(void)({ const Value t142313 = l_64882; ({ const Value t142314[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142313, NM(2), SITE(96440), t142314, uint32_t(1)); }); });
(void)({ const Value t142315 = P14_64881; ({ const Value t142316[] = {l_64882, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142315, NM(245), SITE(96441), t142316, uint32_t(2)); }); });
(void)({ const Value t142317 = P14_64881; ({ const Value t142318[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142317, NM(246), SITE(96442), t142318, uint32_t(3)); }); });
(void)({ const Value t142319 = P14_64881; ({ const Value t142320[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142319, NM(245), SITE(96443), t142320, uint32_t(2)); }); });
(void)({ const Value t142321 = P14_64881; ({ const Value t142322[] = {({ const Value t142323 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142324[] = {Value(function(w10481, "", 1, {}, 2))}; invoke(t142323, NM(16), SITE(96444), t142324, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142321, NM(246), SITE(96445), t142322, uint32_t(3)); }); });
double b_64883 = (20.0 + (1.2 * std::sin((num(get(K_64878, NM(123), SITE(96446))) * 0.3)))); double a0_64884 = 112.0;
(void)({ const Value t142325 = P14_64881; ({ const Value t142326[] = {Value(a0_64884), Value(b_64883), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142325, NM(248), SITE(96447), t142326, uint32_t(5)); }); });
(void)({ const Value t142327 = P14_64881; ({ const Value t142328[] = {listed({listed({Value((a0_64884 - 28.0)), Value((b_64883 - 2.0))}), listed({Value(a0_64884), Value((b_64883 - 8.2))}), listed({Value((a0_64884 + 28.0)), Value((b_64883 - 2.0))}), listed({Value((a0_64884 + 20.0)), Value((b_64883 - 5.6))}), listed({Value(a0_64884), Value((b_64883 - 8.4))}), listed({Value((a0_64884 - 20.0)), Value((b_64883 - 5.6))})}), Value(0.2)}; invoke(t142327, NM(250), SITE(96448), t142328, uint32_t(2)); }); });
(void)({ const Value t142329 = P14_64881; ({ const Value t142330[] = {Value((a0_64884 - 5.0)), Value((b_64883 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142329, NM(82), SITE(96449), t142330, uint32_t(5)); }); });
(void)({ const Value t142331 = P14_64881; ({ const Value t142332[] = {listed({listed({Value((a0_64884 + 22.0)), Value((b_64883 + 4.0))}), listed({Value((a0_64884 + 29.0)), Value((b_64883 + 10.0))}), listed({Value((a0_64884 + 34.0)), Value((b_64883 + 10.0))}), listed({Value((a0_64884 + 30.0)), Value((b_64883 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142331, NM(245), SITE(96450), t142332, uint32_t(2)); }); });
(void)({ const Value t142333 = P14_64881; ({ const Value t142334[] = {listed({listed({listed({Value((a0_64884 - 34.0)), Value((-6.0))}), listed({Value((a0_64884 - 34.0)), Value((b_64883 + 1.0))}), listed({Value((a0_64884 - 29.0)), Value(b_64883)})})}), get(P14_64881, NM(239), SITE(96451)), Value(1.2)}; invoke(t142333, NM(246), SITE(96452), t142334, uint32_t(3)); }); });
(void)({ const Value t142335 = P14_64881; ({ const Value t142336[] = {Value((a0_64884 - 34.0)), Value((b_64883 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142335, NM(257), SITE(96453), t142336, uint32_t(4)); }); });
return undefined;
}
// function 66958
Value w10497(const Call& c) { (void)c;   const Value K_64983 = c.fn->held_()[0]; const Value i_64984 = c.fn->held_()[1];  Value X_64991 = c[0]; 
return ({ const Value t142615 = get(K_64983, NM(78), SITE(96592)); ({ const Value t142616[] = {X_64991, Value((num(get(i_64984, NM(108), SITE(96593))) - 1.0))}; invoke(t142615, NM(53), SITE(96594), t142616, uint32_t(2)); }); });
}
// function 67235
Value w10536(const Call& c) { (void)c;     Value v_65199 = c[0]; 
return Value((num(v_65199) * 0.5));
}
// basesign 67989
Value w10621(const Call& c) { (void)c;     Value K_65659 = c[0]; Value q2_65660 = c[1]; Value T4_65661 = c[2]; 
Value P14_65662 = f126(K_65659, T4_65661, undefined); double w_65663 = Jmod(std::fabs(num(get(q2_65660, NM(110), SITE(97637)))), 3.0);
if ((w_65663 == 2.0)) {
{
(void)({ const Value t144239 = P14_65662; ({ const Value t144240[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65662, NM(239), SITE(97638)), Value(1.4)}; invoke(t144239, NM(246), SITE(97639), t144240, uint32_t(3)); }); });
(void)({ const Value t144241 = P14_65662; ({ const Value t144242[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144241, NM(82), SITE(97640), t144242, uint32_t(5)); }); });
(void)({ const Value t144243 = P14_65662; ({ const Value t144244[] = {TX(7839), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144243, NM(37), SITE(97641), t144244, uint32_t(4)); }); });
(void)({ const Value t144245 = P14_65662; ({ const Value t144246[] = {TX(7840), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144245, NM(37), SITE(97642), t144246, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144247 = P14_65662; ({ const Value t144248[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65662, NM(239), SITE(97643)), Value(1.3)}; invoke(t144247, NM(246), SITE(97644), t144248, uint32_t(3)); }); });
(void)({ const Value t144249 = P14_65662; ({ const Value t144250[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144249, NM(82), SITE(97645), t144250, uint32_t(5)); }); });
(void)({ const Value t144251 = P14_65662; ({ const Value t144252[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65663) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144251, NM(82), SITE(97646), t144252, uint32_t(5)); }); });
(void)({ const Value t144253 = P14_65662; ({ const Value t144254[] = {(truthy(w_65663) ? TX(7841) : TX(7842)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144253, NM(37), SITE(97647), t144254, uint32_t(4)); }); });
(void)({ const Value t144255 = P14_65662; ({ const Value t144256[] = {(truthy(w_65663) ? TX(7843) : TX(7844)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144255, NM(37), SITE(97648), t144256, uint32_t(5)); }); });
(void)({ const Value t144257 = P14_65662; ({ const Value t144258[] = {(truthy(w_65663) ? TX(7845) : TX(7846)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144257, NM(37), SITE(97649), t144258, uint32_t(5)); }); });
return undefined;
}
// tractorold 68286
Value w10657(const Call& c) { (void)c;     Value K_65862 = c[0]; Value q2_65863 = c[1]; Value T4_65864 = c[2]; 
Value P14_65865 = f126(K_65862, T4_65864, made(SHAPE(183), {Value((less(({ const Value t144724 = T4_65864; ({ const Value t144725[] = {Value(1.0)}; invoke(t144724, NM(126), SITE(97933), t144725, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65866 = ({ Value t144726 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144726, Jmod(std::fabs(num(get(q2_65863, NM(110), SITE(97934)))), 3.0)); });
(void)({ const Value t144727 = T4_65864; ({ const Value t144728[] = {get(T4_65864, NM(7), SITE(97935)), get(T4_65864, NM(8), SITE(97936)), Value(1.8)}; invoke(t144727, NM(315), SITE(97937), t144728, uint32_t(3)); }); });
(void)({ const Value t144729 = P14_65865; ({ const Value t144730[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65866}; invoke(t144729, NM(82), SITE(97938), t144730, uint32_t(5)); }); });
(void)({ const Value t144731 = P14_65865; ({ const Value t144732[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65865, NM(239), SITE(97939)), Value(1.6)}; invoke(t144731, NM(246), SITE(97940), t144732, uint32_t(3)); }); });
(void)({ const Value t144733 = P14_65865; ({ const Value t144734[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65865, NM(239), SITE(97941)), Value(2.2)}; invoke(t144733, NM(246), SITE(97942), t144734, uint32_t(3)); }); });
(void)({ const Value t144735 = P14_65865; ({ const Value t144736[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65866}; invoke(t144735, NM(82), SITE(97943), t144736, uint32_t(5)); }); });
(void)({ const Value t144737 = P14_65865; ({ const Value t144738[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144737, NM(231), SITE(97944), t144738, uint32_t(4)); }); });
(void)({ const Value t144739 = P14_65865; ({ const Value t144740[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65866}; invoke(t144739, NM(231), SITE(97945), t144740, uint32_t(4)); }); });
(void)({ const Value t144741 = P14_65865; ({ const Value t144742[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144741, NM(231), SITE(97946), t144742, uint32_t(4)); }); });
(void)({ const Value t144743 = P14_65865; ({ const Value t144744[] = {Value(1.3), Value(0.42), Value(0.2), c2_65866}; invoke(t144743, NM(231), SITE(97947), t144744, uint32_t(4)); }); });
return undefined;
}
// h4 69803
Value f10768(double n4_66530, Value s2_66525) { Globals& G = *now_; 
return ({ const Value t146330[] = {s2_66525, Value(n4_66530)}; call(G.hash_224, undefined, t146330, uint32_t(2)); });
}
// grow3 69908
Value f10786(double x_66636, double y_66637, double a2_66638, double r_66639, double deep4_66640, Value W8_66633, Value L3_66632, Value s2_66630) { Globals& G = *now_; 
double X_66641 = (x_66636 + (std::sin(a2_66638) * r_66639)); double Y_66642 = (y_66637 + (std::cos(a2_66638) * r_66639));
(void)({ const Value t146454 = W8_66633; ({ const Value t146455[] = {({ const Value t146456[] = {Value(x_66636), Value(y_66637), Value(X_66641), Value(Y_66642), Value((0.012 + (0.009 * deep4_66640))), Value((0.009 + (0.007 * deep4_66640)))}; call(G.stick2_2116, undefined, t146456, uint32_t(6)); })}; invoke(t146454, NM(2), SITE(98905), t146455, uint32_t(1)); }); });
if (truthy(deep4_66640)) {
for (Walk t146457(listed({Value((-1.0)), Value(1.0)})); t146457.next();) { Value d_66643 = t146457.now();
(void)f10786(X_66641, Y_66642, ((a2_66638 * 0.8) + (num(d_66643) * (0.34 + (0.12 * num(f10785(lengthOf(W8_66633, SITE(98906)), s2_66630)))))), (r_66639 * 0.74), (deep4_66640 - 1.0), W8_66633, L3_66632, s2_66630);
}
} else {
{ double e_66644 = 0.0;
for (; (e_66644 < 7.0); (e_66644 = (e_66644 + 1.0))) {
{
double q2_66645 = ((-1.6) + ((3.2 * e_66644) / 6.0));
(void)({ const Value t146459 = L3_66632; ({ const Value t146460[] = {listed({listed({Value((X_66641 - 0.012)), Value(Y_66642)}), listed({Value((X_66641 + (std::sin(q2_66645) * 0.1))), Value((Y_66642 + (std::cos(q2_66645) * 0.09)))}), listed({Value((X_66641 + 0.012)), Value(Y_66642)})})}; invoke(t146459, NM(2), SITE(98907), t146460, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// wide2 70852
Value w10937(const Call& c) { (void)c;     Value K_67243 = c[0]; Value i_67244 = c[1]; Value a2_67245 = c[2]; Value b_67246 = c[3]; 
return Value((({ Value t147887 = ({ const Value t147885 = K_67243; ({ const Value t147886[] = {add(get(i_67244, NM(77), SITE(99757)), b_67246), get(i_67244, NM(108), SITE(99758))}; invoke(t147885, NM(296), SITE(99759), t147886, uint32_t(2)); }); }); less(t147887, Value((num(get(get(K_67243, NM(82), SITE(99760)), NM(7), SITE(99761))) - 40.0)), 1); }) && ({ Value t147890 = ({ const Value t147888 = K_67243; ({ const Value t147889[] = {add(get(i_67244, NM(77), SITE(99762)), a2_67245), get(i_67244, NM(108), SITE(99763))}; invoke(t147888, NM(296), SITE(99764), t147889, uint32_t(2)); }); }); less(t147890, add(get(K_67243, NM(300), SITE(99765)), Value(40.0)), 0); })));
}
// function 70988
Value w10955(const Call& c) { (void)c;   const Value K_67344 = c.fn->held_()[0]; const Value i_67345 = c.fn->held_()[1]; const double n3_67347 = num(c.fn->held_()[2]); const Value T4_67346 = c.fn->held_()[3];   
{ double j_67364 = 0.0;
for (; (j_67364 < 4.0); (j_67364 = (j_67364 + 1.0))) {
{
double u_67365 = ({ double t148175 = (num(get(K_67344, NM(123), SITE(99948))) * 0.06); (t148175 + j_67364); });
(void)({ const Value t148176 = K_67344; ({ const Value t148177[] = {({ Value t148179 = add(({ Value t148178 = get(i_67345, NM(77), SITE(99949)); add(t148178, Value(f10952(1.0, n3_67347, T4_67346))); }), Value(4.0)); add(t148179, Value((5.0 * std::sin((u_67365 + (j_67364 * 2.0)))))); }), Value((num(get(i_67345, NM(108), SITE(99950))) - 1.5)), ({ Obj* t148180 = object(4); copyInto(t148180, ({ const Value t148181 = K_67344; ({ const Value t148182[] = {Value(Jmod(num(({ Value t148183 = get(i_67345, NM(106), SITE(99951)); add(t148183, Value(j_67364)); })), 89.0))}; invoke(t148181, NM(353), SITE(99952), t148182, uint32_t(1)); }); })); t148180->put(NM(135), Value(((j_67364 > 1.0) ? 0.66 : 1.0))); t148180->put(NM(114), Value(((std::cos((u_67365 + (j_67364 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148180->put(NM(111), ((j_67364 > 1.0) ? Value(({ double t148184 = (num(get(K_67344, NM(123), SITE(99953))) * 5.0); (t148184 + j_67364); })) : ({ 0.0; undefined; }))); Value{t148180}; })}; invoke(t148176, NM(125), SITE(99954), t148177, uint32_t(3)); }); });
}
} }
return undefined;
}
// waterfall 71369
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value K_67599 = c[0]; Value i_67600 = c[1]; Value T4_67601 = c[2]; 
if (!truthy(({ const Value t149017[] = {K_67599, i_67600, Value((-130.0)), Value(130.0)}; call(G.wide2_2179, undefined, t149017, uint32_t(4)); }))) {
return undefined;
}
const Value t149018 = K_67599; needObject(t149018); Value c2_67602 = get(t149018, NM(128), SITE(100582)); Value L3_67603 = get(t149018, NM(171), SITE(100583)); Value css12_67604 = get(t149018, NM(233), SITE(100584)); const Value t149019 = T4_67601; needObject(t149019); Value m3_67605 = get(t149019, NM(235), SITE(100585)); Value X_67606 = get(t149019, NM(83), SITE(100586)); Value r_67607 = get(t149019, NM(126), SITE(100587)); double y_67608 = ({ Value t149023 = get(T4_67601, NM(8), SITE(100588)); Jmin(num(t149023), num(({ const Value t149020 = K_67599; ({ const Value t149021[] = {Value(({ Value t149022 = get(K_67599, NM(610), SITE(100589)); (num(t149022) - (0.11 * num(get(i_67600, NM(108), SITE(100590))))); })), get(i_67600, NM(108), SITE(100591))}; invoke(t149020, NM(297), SITE(100592), t149021, uint32_t(2)); }); }))); }); double h4_67609 = (70.0 + (70.0 * num(({ const Value t149024[] = {Value(1.0)}; call(r_67607, undefined, t149024, uint32_t(1)); })))); double w_67610 = (90.0 + (50.0 * num(({ const Value t149025[] = {Value(2.0)}; call(r_67607, undefined, t149025, uint32_t(1)); })))); double full_67611 = (0.4 + (0.6 * num(({ const Value t149026[] = {K_67599}; call(G.green_2188, undefined, t149026, uint32_t(1)); })))); double n3_67613 = 18.0;
(void)({ const Value t149027 = c2_67602; invoke(t149027, NM(159), SITE(100593), nullptr, uint32_t(0)); });
{ double e_67618 = 0.0;
for (; (e_67618 <= n3_67613); (e_67618 = (e_67618 + 1.0))) {
{
double a2_67619 = (((e_67618 / n3_67613) * 2.0) - 1.0);
(void)({ const Value t149029 = c2_67602; ({ const Value t149030[] = {add(X_67606, Value((((a2_67619 * w_67610) * ((std::fabs(a2_67619) > 0.98) ? 1.22 : 1.0)) * num(m3_67605)))), Value((y_67608 - (((std::fabs(a2_67619) > 0.98) ? 0.0 : f10999(a2_67619, h4_67609, i_67600)) * num(m3_67605))))}; invoke(t149029, NM(165), SITE(100594), t149030, uint32_t(2)); }); });
}
} }
(void)({ const Value t149031 = c2_67602; ({ const Value t149032[] = {add(X_67606, Value(((w_67610 * 1.5) * num(m3_67605)))), Value((y_67608 + (40.0 * num(m3_67605))))}; invoke(t149031, NM(165), SITE(100595), t149032, uint32_t(2)); }); });
(void)({ const Value t149033 = c2_67602; ({ const Value t149034[] = {Value((num(X_67606) - ((w_67610 * 1.5) * num(m3_67605)))), Value((y_67608 + (40.0 * num(m3_67605))))}; invoke(t149033, NM(165), SITE(100596), t149034, uint32_t(2)); }); });
(void)({ const Value t149035 = c2_67602; invoke(t149035, NM(164), SITE(100597), nullptr, uint32_t(0)); });
(void)({ const Value t149041 = ({ const Value t149036 = T4_67601; ({ const Value t149037[] = {({ const Value t149038 = K_67599; ({ const Value t149039[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149040[] = {K_67599}; call(G.green_2188, undefined, t149040, uint32_t(1)); }))))}; invoke(t149038, NM(234), SITE(100598), t149039, uint32_t(3)); }); })}; invoke(t149036, NM(240), SITE(100599), t149037, uint32_t(1)); }); }); set(c2_67602, NM(25), t149041, SITE(100600)); t149041; });
(void)({ const Value t149042 = c2_67602; invoke(t149042, NM(161), SITE(100601), nullptr, uint32_t(0)); });
(void)({ const Value t149043 = c2_67602; invoke(t149043, NM(31), SITE(100602), nullptr, uint32_t(0)); });
(void)({ const Value t149044 = c2_67602; invoke(t149044, NM(290), SITE(100603), nullptr, uint32_t(0)); });
{ double q2_67620 = 0.0;
for (; (q2_67620 < 5.0); (q2_67620 = (q2_67620 + 1.0))) {
{
(void)({ const Value t149046 = c2_67602; invoke(t149046, NM(159), SITE(100604), nullptr, uint32_t(0)); });
double b_67621 = (0.16 + (q2_67620 * 0.2));
{ double e_67622 = 0.0;
for (; (e_67622 <= n3_67613); (e_67622 = (e_67622 + 1.0))) {
{
double a2_67623 = (((e_67622 / n3_67613) * 2.0) - 1.0);
(void)({ const Value t149048 = c2_67602; const Value t149049 = element(t149048, (truthy(e_67622) ? TX(102) : TX(103))); ({ const Value t149050[] = {add(X_67606, Value((((a2_67623 * w_67610) * 1.3) * num(m3_67605)))), Value((y_67608 - (({ double t149053 = (f10999(a2_67623, h4_67609, i_67600) * b_67621); (t149053 + (2.0 * num(({ const Value t149051[] = {({ Value t149052 = get(i_67600, NM(106), SITE(100605)); add(t149052, Value(q2_67620)); }), Value(9.0), Value((a2_67623 * 8.0))}; call(G.noise_225, undefined, t149051, uint32_t(3)); })))); }) * num(m3_67605))))}; call(t149049, t149048, t149050, uint32_t(2)); }); });
}
} }
(void)({ const Value t149055 = ({ const Value t149054[] = {G.BLACK9_2148, Value(0.16)}; call(css12_67604, undefined, t149054, uint32_t(2)); }); set(c2_67602, NM(158), t149055, SITE(100606)); t149055; });
(void)({ const double t149056 = (((truthy(double(i32(q2_67620) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67605)) + 0.5); set(c2_67602, NM(162), Value(t149056), SITE(100607)); t149056; });
(void)({ const Value t149057 = c2_67602; invoke(t149057, NM(163), SITE(100608), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149058 = c2_67602; invoke(t149058, NM(38), SITE(100609), nullptr, uint32_t(0)); });
(void)({ const Value t149059 = c2_67602; invoke(t149059, NM(159), SITE(100610), nullptr, uint32_t(0)); });
{ double e_67624 = 0.0;
for (; (e_67624 <= 26.0); (e_67624 = (e_67624 + 1.0))) {
{
double a2_67625 = (((e_67624 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149061 = c2_67602; ({ const Value t149062[] = {add(X_67606, Value((((a2_67625 * w_67610) * 1.5) * num(m3_67605)))), Value((y_67608 - (((18.0 + (9.0 * num(({ const Value t149063[] = {get(i_67600, NM(106), SITE(100611)), Value(e_67624)}; call(G.hash_224, undefined, t149063, uint32_t(2)); })))) * (1.0 - (a2_67625 * a2_67625))) * num(m3_67605))))}; invoke(t149061, NM(165), SITE(100612), t149062, uint32_t(2)); }); });
}
} }
(void)({ const Value t149064 = c2_67602; ({ const Value t149065[] = {add(X_67606, Value(((w_67610 * 3.4) * num(m3_67605)))), Value((y_67608 + (40.0 * num(m3_67605))))}; invoke(t149064, NM(165), SITE(100613), t149065, uint32_t(2)); }); });
(void)({ const Value t149066 = c2_67602; ({ const Value t149067[] = {add(X_67606, Value(((w_67610 * 5.0) * num(m3_67605)))), Value((y_67608 + (90.0 * num(m3_67605))))}; invoke(t149066, NM(165), SITE(100614), t149067, uint32_t(2)); }); });
(void)({ const Value t149068 = c2_67602; ({ const Value t149069[] = {Value((num(X_67606) - ((w_67610 * 5.0) * num(m3_67605)))), Value((y_67608 + (90.0 * num(m3_67605))))}; invoke(t149068, NM(165), SITE(100615), t149069, uint32_t(2)); }); });
(void)({ const Value t149070 = c2_67602; ({ const Value t149071[] = {Value((num(X_67606) - ((w_67610 * 3.4) * num(m3_67605)))), Value((y_67608 + (40.0 * num(m3_67605))))}; invoke(t149070, NM(165), SITE(100616), t149071, uint32_t(2)); }); });
(void)({ const Value t149072 = c2_67602; invoke(t149072, NM(164), SITE(100617), nullptr, uint32_t(0)); });
(void)({ const Value t149078 = ({ const Value t149073 = T4_67601; ({ const Value t149074[] = {({ const Value t149075 = K_67599; ({ const Value t149076[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149077[] = {K_67599}; call(G.green_2188, undefined, t149077, uint32_t(1)); })))))}; invoke(t149075, NM(234), SITE(100618), t149076, uint32_t(3)); }); })}; invoke(t149073, NM(240), SITE(100619), t149074, uint32_t(1)); }); }); set(c2_67602, NM(25), t149078, SITE(100620)); t149078; });
(void)({ const Value t149079 = c2_67602; invoke(t149079, NM(161), SITE(100621), nullptr, uint32_t(0)); });
double H6_67614 = f10999(0.0, h4_67609, i_67600); Value white2_67615 = ({ const Value t149080[] = {({ const Value t149081 = K_67599; ({ const Value t149082[] = {({ const Value t149083 = K_67599; ({ const Value t149084[] = {get(L3_67603, NM(274), SITE(100622)), get(L3_67603, NM(78), SITE(100623)), Value(0.4)}; invoke(t149083, NM(234), SITE(100624), t149084, uint32_t(3)); }); }), G.WHITE10_2146, Value((0.06 + (0.81 * num(get(L3_67603, NM(263), SITE(100625))))))}; invoke(t149081, NM(234), SITE(100626), t149082, uint32_t(3)); }); }), Value(0.92)}; call(css12_67604, undefined, t149080, uint32_t(2)); }); double W8_67616 = Jmax(1.3, ((4.0 * num(m3_67605)) * full_67611));
(void)({ const Value t149085 = TX(82); set(c2_67602, NM(157), t149085, SITE(100627)); t149085; });
(void)({ const Value t149086 = white2_67615; set(c2_67602, NM(158), t149086, SITE(100628)); t149086; });
(void)({ const double t149087 = W8_67616; set(c2_67602, NM(162), Value(t149087), SITE(100629)); t149087; });
(void)({ const Value t149088 = c2_67602; invoke(t149088, NM(159), SITE(100630), nullptr, uint32_t(0)); });
(void)({ const Value t149089 = c2_67602; ({ const Value t149090[] = {X_67606, Value((y_67608 - (H6_67614 * num(m3_67605))))}; invoke(t149089, NM(166), SITE(100631), t149090, uint32_t(2)); }); });
(void)({ const Value t149091 = c2_67602; ({ const Value t149092[] = {add(X_67606, Value((0.8 * num(m3_67605)))), Value((y_67608 - (14.0 * num(m3_67605))))}; invoke(t149091, NM(165), SITE(100632), t149092, uint32_t(2)); }); });
(void)({ const Value t149093 = c2_67602; invoke(t149093, NM(163), SITE(100633), nullptr, uint32_t(0)); });
(void)({ const double t149094 = (W8_67616 * 0.45); set(c2_67602, NM(162), Value(t149094), SITE(100634)); t149094; });
(void)({ const Value t149098 = ({ const Value t149095[] = {({ const Value t149096 = K_67599; ({ const Value t149097[] = {get(L3_67603, NM(274), SITE(100635)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149096, NM(234), SITE(100636), t149097, uint32_t(3)); }); }), Value(0.7)}; call(css12_67604, undefined, t149095, uint32_t(2)); }); set(c2_67602, NM(158), t149098, SITE(100637)); t149098; });
(void)({ const Value t149099 = c2_67602; ({ const Value t149100[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149099, NM(1122), SITE(100638), t149100, uint32_t(1)); }); });
(void)({ const double t149101 = ((-num(get(K_67599, NM(123), SITE(100639)))) * 22.0); set(c2_67602, NM(3014), Value(t149101), SITE(100640)); t149101; });
(void)({ const Value t149102 = c2_67602; invoke(t149102, NM(159), SITE(100641), nullptr, uint32_t(0)); });
(void)({ const Value t149103 = c2_67602; ({ const Value t149104[] = {X_67606, Value((y_67608 - (H6_67614 * num(m3_67605))))}; invoke(t149103, NM(166), SITE(100642), t149104, uint32_t(2)); }); });
(void)({ const Value t149105 = c2_67602; ({ const Value t149106[] = {add(X_67606, Value((0.8 * num(m3_67605)))), Value((y_67608 - (14.0 * num(m3_67605))))}; invoke(t149105, NM(165), SITE(100643), t149106, uint32_t(2)); }); });
(void)({ const Value t149107 = c2_67602; invoke(t149107, NM(163), SITE(100644), nullptr, uint32_t(0)); });
(void)({ const Value t149108 = c2_67602; ({ const Value t149109[] = {Value(array())}; invoke(t149108, NM(1122), SITE(100645), t149109, uint32_t(1)); }); });
(void)({ const Value t149110 = TX(666); set(c2_67602, NM(157), t149110, SITE(100646)); t149110; });
{ double e_67626 = 0.0;
for (; (e_67626 < 7.0); (e_67626 = (e_67626 + 1.0))) {
{
Value u_67627 = ({ Value t149112 = get(K_67599, NM(123), SITE(100647)); f58(t149112, 0.12, e_67626, Value(7.0), undefined); });
(void)({ const Value t149116 = ({ const Value t149113[] = {({ const Value t149114 = K_67599; ({ const Value t149115[] = {get(L3_67603, NM(274), SITE(100648)), G.WHITE10_2146, Value((0.06 + (0.54 * num(get(L3_67603, NM(263), SITE(100649))))))}; invoke(t149114, NM(234), SITE(100650), t149115, uint32_t(3)); }); }), Value(((0.22 * full_67611) * (1.0 - num(u_67627))))}; call(css12_67604, undefined, t149113, uint32_t(2)); }); set(c2_67602, NM(25), t149116, SITE(100651)); t149116; });
(void)({ const Value t149117 = c2_67602; invoke(t149117, NM(159), SITE(100652), nullptr, uint32_t(0)); });
(void)({ const Value t149118 = c2_67602; ({ const Value t149119[] = {add(X_67606, Value((((e_67626 - 3.0) * 4.0) * num(m3_67605)))), Value((y_67608 - ((12.0 + (num(u_67627) * 24.0)) * num(m3_67605)))), Value(((5.0 + (8.0 * num(u_67627))) * num(m3_67605))), Value(0.0), Value(G.TAU37_2145)}; invoke(t149118, NM(175), SITE(100653), t149119, uint32_t(5)); }); });
(void)({ const Value t149120 = c2_67602; invoke(t149120, NM(161), SITE(100654), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// under12 72030
Value f11031(double a2_67805, Value col_67806, Value c2_67799, Value B12_67791, double y_67797, Value F6_67796, Value K_67789, Value T4_67792, Value L3_67800) { 
(void)({ const Value t149704 = c2_67799; invoke(t149704, NM(159), SITE(101004), nullptr, uint32_t(0)); });
(void)({ const Value t149705 = c2_67799; ({ const Value t149706[] = {({ const Value t149707 = B12_67791; ({ const Value t149708[] = {Value((-a2_67805))}; invoke(t149707, NM(83), SITE(101005), t149708, uint32_t(1)); }); }), ({ const Value t149709 = B12_67791; ({ const Value t149710[] = {Value(y_67797)}; invoke(t149709, NM(241), SITE(101006), t149710, uint32_t(1)); }); })}; invoke(t149705, NM(166), SITE(101007), t149706, uint32_t(2)); }); });
(void)({ const Value t149711 = c2_67799; ({ const Value t149712[] = {({ const Value t149713 = B12_67791; ({ const Value t149714[] = {Value(a2_67805)}; invoke(t149713, NM(83), SITE(101008), t149714, uint32_t(1)); }); }), ({ const Value t149715 = B12_67791; ({ const Value t149716[] = {Value(y_67797)}; invoke(t149715, NM(241), SITE(101009), t149716, uint32_t(1)); }); })}; invoke(t149711, NM(165), SITE(101010), t149712, uint32_t(2)); }); });
(void)({ const Value t149717 = c2_67799; ({ const Value t149718[] = {({ const Value t149719 = F6_67796; ({ const Value t149720[] = {Value(a2_67805)}; invoke(t149719, NM(83), SITE(101011), t149720, uint32_t(1)); }); }), ({ const Value t149721 = F6_67796; ({ const Value t149722[] = {Value(y_67797)}; invoke(t149721, NM(241), SITE(101012), t149722, uint32_t(1)); }); })}; invoke(t149717, NM(165), SITE(101013), t149718, uint32_t(2)); }); });
(void)({ const Value t149723 = c2_67799; ({ const Value t149724[] = {({ const Value t149725 = F6_67796; ({ const Value t149726[] = {Value((-a2_67805))}; invoke(t149725, NM(83), SITE(101014), t149726, uint32_t(1)); }); }), ({ const Value t149727 = F6_67796; ({ const Value t149728[] = {Value(y_67797)}; invoke(t149727, NM(241), SITE(101015), t149728, uint32_t(1)); }); })}; invoke(t149723, NM(165), SITE(101016), t149724, uint32_t(2)); }); });
(void)({ const Value t149729 = c2_67799; invoke(t149729, NM(164), SITE(101017), nullptr, uint32_t(0)); });
(void)({ const Value t149730 = f11030(col_67806, K_67789, T4_67792, L3_67800); set(c2_67799, NM(25), t149730, SITE(101018)); t149730; });
(void)({ const Value t149731 = c2_67799; invoke(t149731, NM(161), SITE(101019), nullptr, uint32_t(0)); });
return undefined;
}
// ruins 74008
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68605 = c[0]; Value i_68606 = c[1]; Value T4_68607 = c[2]; 
const Value t151684 = T4_68607; needObject(t151684); Value r_68608 = get(t151684, NM(126), SITE(102198)); double dir_68609 = (less(({ const Value t151685[] = {Value(1.0)}; call(r_68608, undefined, t151685, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68610 = ({ const Value t151686[] = {K_68605, get(T4_68607, NM(83), SITE(102199)), add(get(T4_68607, NM(8), SITE(102200)), Value(1.0)), get(T4_68607, NM(235), SITE(102201)), get(T4_68607, NM(48), SITE(102202)), Value(dir_68609)}; call(G.pen5_2238, undefined, t151686, uint32_t(6)); }); Value st4_68611 = ({ const Value t151687 = T4_68607; ({ const Value t151688[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151687, NM(240), SITE(102203), t151688, uint32_t(1)); }); }); Value dk_68612 = ({ const Value t151689 = T4_68607; ({ const Value t151690[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151689, NM(240), SITE(102204), t151690, uint32_t(1)); }); }); Value moss_68613 = ({ const Value t151691 = T4_68607; ({ const Value t151692[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151691, NM(240), SITE(102205), t151692, uint32_t(1)); }); }); const Value t151693 = K_68605; needObject(t151693); Value c2_68614 = get(t151693, NM(128), SITE(102206));
(void)({ const double t151694 = 0.9; set(c2_68614, NM(162), Value(t151694), SITE(102207)); t151694; });
(void)({ const Value t151695 = P14_68610; ({ const Value t151696[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68611}; invoke(t151695, NM(245), SITE(102208), t151696, uint32_t(2)); }); });
(void)({ const Value t151697 = P14_68610; ({ const Value t151698[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68611}; invoke(t151697, NM(245), SITE(102209), t151698, uint32_t(2)); }); });

(void)f11213((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151699[] = {Value(5.0)}; call(r_68608, undefined, t151699, uint32_t(1)); })))), 40.0, r_68608, P14_68610, st4_68611, K_68605, T4_68607);
(void)f11213(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151700[] = {Value(6.0)}; call(r_68608, undefined, t151700, uint32_t(1)); })))), 60.0, r_68608, P14_68610, st4_68611, K_68605, T4_68607);
(void)f11213(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151701[] = {Value(7.0)}; call(r_68608, undefined, t151701, uint32_t(1)); })))), 80.0, r_68608, P14_68610, st4_68611, K_68605, T4_68607);
(void)({ const Value t151702 = P14_68610; ({ const Value t151703[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68612}; invoke(t151702, NM(82), SITE(102210), t151703, uint32_t(5)); }); });
(void)({ const Value t151704 = P14_68610; ({ const Value t151705[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68611}; invoke(t151704, NM(245), SITE(102211), t151705, uint32_t(2)); }); });
(void)({ const Value t151706 = c2_68614; invoke(t151706, NM(159), SITE(102212), nullptr, uint32_t(0)); });
for (Walk t151707(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151707.next();) { const Value t151708 = listOf(t151707.now()); Value a2_68630 = element(t151708, 0.0); Value h4_68631 = element(t151708, 1.0);
{ double e_68632 = 0.0;
for (; (e_68632 < 6.0); (e_68632 = (e_68632 + 1.0))) {
{
Value x_68633 = add(a2_68630, Value(((e_68632 - 2.5) * 0.55)));
(void)({ const Value t151710 = c2_68614; ({ const Value t151711[] = {({ const Value t151712 = P14_68610; ({ const Value t151713[] = {a2_68630}; invoke(t151712, NM(83), SITE(102213), t151713, uint32_t(1)); }); }), ({ const Value t151714 = P14_68610; ({ const Value t151715[] = {add(h4_68631, Value(1.0))}; invoke(t151714, NM(241), SITE(102214), t151715, uint32_t(1)); }); })}; invoke(t151710, NM(166), SITE(102215), t151711, uint32_t(2)); }); });
(void)({ const Value t151716 = c2_68614; ({ const Value t151717[] = {({ const Value t151718 = P14_68610; ({ const Value t151719[] = {add(x_68633, Value(0.3))}; invoke(t151718, NM(83), SITE(102216), t151719, uint32_t(1)); }); }), ({ const Value t151720 = P14_68610; ({ const Value t151721[] = {h4_68631}; invoke(t151720, NM(241), SITE(102217), t151721, uint32_t(1)); }); }), ({ const Value t151722 = P14_68610; ({ const Value t151723[] = {Value((num(x_68633) - 0.4))}; invoke(t151722, NM(83), SITE(102218), t151723, uint32_t(1)); }); }), ({ const Value t151724 = P14_68610; ({ const Value t151725[] = {Value((num(h4_68631) * 0.5))}; invoke(t151724, NM(241), SITE(102219), t151725, uint32_t(1)); }); }), ({ const Value t151726 = P14_68610; ({ const Value t151727[] = {Value(({ double t151728 = (num(x_68633) * 1.0); (t151728 + ((e_68632 - 2.5) * 0.5)); }))}; invoke(t151726, NM(83), SITE(102220), t151727, uint32_t(1)); }); }), ({ const Value t151729 = P14_68610; ({ const Value t151730[] = {Value(0.0)}; invoke(t151729, NM(241), SITE(102221), t151730, uint32_t(1)); }); })}; invoke(t151716, NM(213), SITE(102222), t151717, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151733 = ({ const Value t151731 = T4_68607; ({ const Value t151732[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151731, NM(240), SITE(102223), t151732, uint32_t(1)); }); }); set(c2_68614, NM(158), t151733, SITE(102224)); t151733; });
(void)({ const double t151734 = Jmax(1.2, (0.34 * num(get(T4_68607, NM(235), SITE(102225))))); set(c2_68614, NM(162), Value(t151734), SITE(102226)); t151734; });
(void)({ const Value t151735 = c2_68614; invoke(t151735, NM(163), SITE(102227), nullptr, uint32_t(0)); });
(void)({ const double t151736 = 0.9; set(c2_68614, NM(162), Value(t151736), SITE(102228)); t151736; });
for (Walk t151737(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151737.next();) { const Value t151738 = listOf(t151737.now()); Value a2_68634 = element(t151738, 0.0); Value h4_68635 = element(t151738, 1.0); Value w_68636 = element(t151738, 2.0);
{
(void)({ const Value t151739 = P14_68610; ({ const Value t151740[] = {listed({listed({Value((num(a2_68634) - 1.0)), Value(4.4)}), listed({Value((num(a2_68634) - 0.5)), Value(6.0)}), listed({Value((num(a2_68634) - 2.8)), h4_68635}), listed({Value((num(a2_68634) - 2.0)), h4_68635}), listed({a2_68634, Value(6.8)}), listed({add(a2_68634, Value(1.6)), add(h4_68635, Value(1.4))}), listed({add(a2_68634, Value(2.4)), add(h4_68635, Value(1.2))}), listed({add(a2_68634, Value(0.6)), Value(6.0)}), listed({add(a2_68634, Value(1.0)), Value(4.4)})}), ({ const Value t151741 = T4_68607; ({ const Value t151742[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151741, NM(240), SITE(102229), t151742, uint32_t(1)); }); }), Value(false)}; invoke(t151739, NM(245), SITE(102230), t151740, uint32_t(3)); }); });
(void)({ const Value t151743 = P14_68610; ({ const Value t151744[] = {({ const Value t151745[] = {({ Value t151746 = get(i_68606, NM(106), SITE(102231)); add(t151746, Value(double(i32(num(a2_68634)) | i32(0.0)))); }), a2_68634, h4_68635, w_68636, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2252, undefined, t151745, uint32_t(7)); }), ({ const Value t151747 = T4_68607; ({ const Value t151748[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151747, NM(240), SITE(102232), t151748, uint32_t(1)); }); })}; invoke(t151743, NM(245), SITE(102233), t151744, uint32_t(2)); }); });
(void)({ const Value t151749 = P14_68610; ({ const Value t151750[] = {({ const Value t151751[] = {add(get(i_68606, NM(106), SITE(102234)), Value(9.0)), add(a2_68634, Value(1.4)), add(h4_68635, Value(2.2)), Value((num(w_68636) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2252, undefined, t151751, uint32_t(7)); }), ({ const Value t151752 = T4_68607; ({ const Value t151753[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151752, NM(240), SITE(102235), t151753, uint32_t(1)); }); })}; invoke(t151749, NM(245), SITE(102236), t151750, uint32_t(2)); }); });
}
}
(void)({ const Value t151754 = P14_68610; ({ const Value t151755[] = {({ const Value t151756[] = {get(i_68606, NM(106), SITE(102237)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151756, uint32_t(7)); }), moss_68613, Value(false)}; invoke(t151754, NM(245), SITE(102238), t151755, uint32_t(3)); }); });
(void)({ const Value t151757 = P14_68610; ({ const Value t151758[] = {({ const Value t151759[] = {add(get(i_68606, NM(106), SITE(102239)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t151759, uint32_t(7)); }), moss_68613, Value(false)}; invoke(t151757, NM(245), SITE(102240), t151758, uint32_t(3)); }); });
if (less(({ const Value t151760[] = {Value(8.0)}; call(r_68608, undefined, t151760, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68637 = 0.0;
for (; (e_68637 < 3.0); (e_68637 = (e_68637 + 1.0))) {
(void)({ const Value t151762 = K_68605; ({ const Value t151763[] = {TX(581), ({ Value t151764 = get(i_68606, NM(77), SITE(102241)); add(t151764, Value((dir_68609 * ((-24.0) + (e_68637 * 1.3))))); }), Value((num(get(i_68606, NM(108), SITE(102242))) - 1.0)), made(SHAPE(1645), {Value((truthy(double(i32(e_68637) & i32(1.0))) ? (-1.0) : 1.0)), TX(8030), ({ Value t151765 = get(K_68605, NM(123), SITE(102243)); add(t151765, Value(e_68637)); })})}; invoke(t151762, NM(944), SITE(102244), t151763, uint32_t(4)); }); });
} }
}
return undefined;
}
// jeeps 76315
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69716 = c[0]; Value i_69717 = c[1]; Value T4_69718 = c[2]; 
const Value t155013 = T4_69718; needObject(t155013); Value r_69719 = get(t155013, NM(126), SITE(104370)); Value H6_69720 = Value(function(w11347, "H6", 1, {K_69716, i_69717}, 2)); double n3_69721 = (5.0 + double(i32((num(({ const Value t155014[] = {Value(1.0)}; call(r_69719, undefined, t155014, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69722 = ({ const Value t155015[] = {K_69716, T4_69718}; call(G.P0_2309, undefined, t155015, uint32_t(2)); });
{ double e_69724 = 0.0;
for (; (e_69724 < n3_69721); (e_69724 = (e_69724 + 1.0))) {
(void)({ const Value t155017 = K_69716; ({ const Value t155018[] = {made(SHAPE(434), {TX(2056), Value(({ double t155019 = (num(get(i_69717, NM(77), SITE(104371))) - 13.0); (t155019 + (e_69724 * 5.6)); })), Value((less(({ const Value t155020[] = {Value(2.0)}; call(r_69719, undefined, t155020, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155022 = listed({TX(8075), TX(8076), TX(8077), TX(8078), TX(8079), TX(8080), TX(6604)}); element(t155022, Jmod(num(({ double t155021 = e_69724; add(Value(t155021), get(i_69717, NM(106), SITE(104372))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69717, NM(108), SITE(104373)), H6_69720}; invoke(t155017, NM(1473), SITE(104374), t155018, uint32_t(3)); }); });
} }
(void)({ const Value t155023 = P14_69722; ({ const Value t155024[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155025 = T4_69718; ({ const Value t155026[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155025, NM(240), SITE(104375), t155026, uint32_t(1)); }); })}; invoke(t155023, NM(245), SITE(104376), t155024, uint32_t(2)); }); });
(void)({ const Value t155027 = P14_69722; ({ const Value t155028[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155029 = T4_69718; ({ const Value t155030[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155029, NM(240), SITE(104377), t155030, uint32_t(1)); }); })}; invoke(t155027, NM(82), SITE(104378), t155028, uint32_t(5)); }); });
(void)({ const Value t155031 = K_69716; ({ const Value t155032[] = {Value((num(get(i_69717, NM(77), SITE(104379))) - 19.0)), Value((num(get(i_69717, NM(108), SITE(104380))) - 0.6)), ({ Obj* t155033 = object(3); copyInto(t155033, ({ const Value t155034 = K_69716; ({ const Value t155035[] = {get(i_69717, NM(106), SITE(104381))}; invoke(t155034, NM(353), SITE(104382), t155035, uint32_t(1)); }); })); t155033->put(NM(57), TX(623)); t155033->put(NM(114), Value((-1.0))); Value{t155033}; })}; invoke(t155031, NM(125), SITE(104383), t155032, uint32_t(3)); }); });
{ double e_69725 = 0.0;
for (; (e_69725 < 2.0); (e_69725 = (e_69725 + 1.0))) {
(void)({ const Value t155037 = K_69716; ({ const Value t155038[] = {Value(({ double t155039 = (num(get(i_69717, NM(77), SITE(104384))) - 15.5); (t155039 + (e_69725 * 1.2)); })), Value((num(get(i_69717, NM(108), SITE(104385))) - 1.4)), ({ Obj* t155040 = object(3); copyInto(t155040, ({ const Value t155041 = K_69716; ({ const Value t155042[] = {({ Value t155043 = add(get(i_69717, NM(106), SITE(104386)), Value(2.0)); add(t155043, Value(e_69725)); })}; invoke(t155041, NM(353), SITE(104387), t155042, uint32_t(1)); }); })); t155040->put(NM(113), (truthy(e_69725) ? TX(959) : TX(61))); t155040->put(NM(114), Value(1.0)); Value{t155040}; })}; invoke(t155037, NM(125), SITE(104388), t155038, uint32_t(3)); }); });
} }
if (less(get(get(K_69716, NM(171), SITE(104389)), NM(203), SITE(104390)), Value(0.01), 1)) {
(void)({ const Value t155044[] = {K_69716, P14_69722, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155044, uint32_t(6)); });
}
return undefined;
}
// function 76555
Value w11369(const Call& c) { (void)c;     Value __69913 = c[0]; Value e_69914 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69914) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69914) * 1.54))), Value(4.0)})});
}
// toddyman 76961
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70200 = c[0]; Value q2_70201 = c[1]; Value T4_70202 = c[2]; 
Value P14_70203 = ({ const Value t156447[] = {K_70200, get(T4_70202, NM(7), SITE(105217)), get(T4_70202, NM(8), SITE(105218)), get(T4_70202, NM(235), SITE(105219)), get(T4_70202, NM(239), SITE(105220))}; call(G.pen5_2238, undefined, t156447, uint32_t(5)); }); Value f3_70204 = get(T4_70202, NM(161), SITE(105221)); const Value t156448 = K_70200; needObject(t156448); Value c2_70205 = get(t156448, NM(128), SITE(105222)); double H6_70206 = 13.0; double u_70207 = (0.5 + (0.42 * std::sin(({ double t156451 = (num(get(K_70200, NM(123), SITE(105223))) * 0.07); (t156451 + (num(({ const Value t156449 = T4_70202; ({ const Value t156450[] = {Value(1.0)}; invoke(t156449, NM(126), SITE(105224), t156450, uint32_t(1)); }); })) * 6.0)); })))); double s2_70208 = (0.1 * std::sin((num(get(K_70200, NM(123), SITE(105225))) * 1.4))); double y_70209 = ((H6_70206 * 0.84) * u_70207);
(void)({ const Value t156452 = c2_70205; invoke(t156452, NM(159), SITE(105226), nullptr, uint32_t(0)); });
(void)({ const Value t156453 = K_70200; ({ const Value t156454[] = {c2_70205, element(get(get(K_70200, NM(275), SITE(105227)), NM(3021), SITE(105228)), 1.0), get(T4_70202, NM(7), SITE(105229)), get(T4_70202, NM(8), SITE(105230)), Value((H6_70206 * num(get(T4_70202, NM(235), SITE(105231)))))}; invoke(t156453, NM(278), SITE(105232), t156454, uint32_t(5)); }); });
(void)({ const Value t156456 = ({ const Value t156455[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70204, undefined, t156455, uint32_t(1)); }); set(c2_70205, NM(25), t156456, SITE(105233)); t156456; });
(void)({ const Value t156457 = c2_70205; invoke(t156457, NM(161), SITE(105234), nullptr, uint32_t(0)); });
(void)({ const Value t156460 = ({ const Value t156458 = K_70200; ({ const Value t156459[] = {get(K_70200, NM(48), SITE(105235)), Value(0.5)}; invoke(t156458, NM(233), SITE(105236), t156459, uint32_t(2)); }); }); set(c2_70205, NM(158), t156460, SITE(105237)); t156460; });
(void)({ const Value t156461 = c2_70205; invoke(t156461, NM(163), SITE(105238), nullptr, uint32_t(0)); });
(void)({ const Value t156462 = c2_70205; invoke(t156462, NM(159), SITE(105239), nullptr, uint32_t(0)); });
(void)({ const Value t156463 = K_70200; ({ const Value t156464[] = {c2_70205, get(element(get(get(K_70200, NM(275), SITE(105240)), NM(3021), SITE(105241)), 1.0), NM(209), SITE(105242)), get(T4_70202, NM(7), SITE(105243)), get(T4_70202, NM(8), SITE(105244)), Value((H6_70206 * num(get(T4_70202, NM(235), SITE(105245)))))}; invoke(t156463, NM(278), SITE(105246), t156464, uint32_t(5)); }); });
(void)({ const Value t156466 = ({ const Value t156465[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70204, undefined, t156465, uint32_t(1)); }); set(c2_70205, NM(25), t156466, SITE(105247)); t156466; });
(void)({ const Value t156467 = c2_70205; invoke(t156467, NM(161), SITE(105248), nullptr, uint32_t(0)); });
(void)({ const Value t156468 = P14_70203; ({ const Value t156469[] = {({ Arr* t156470 = array(2); t156470->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70206 * 0.82))})})); spread(t156470, ({ const Value t156471 = global(NM(154), SITE(105249)); ({ const Value t156472[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11401, "", 2, {}, 2))}; invoke(t156471, NM(100), SITE(105250), t156472, uint32_t(2)); }); })); Value{t156470}; }), ({ const Value t156473[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70204, undefined, t156473, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70202, NM(235), SITE(105251))))))}; invoke(t156468, NM(246), SITE(105252), t156469, uint32_t(3)); }); });
(void)({ const Value t156474 = P14_70203; ({ const Value t156475[] = {listed({listed({listed({Value(0.34), Value((y_70209 + 0.8))}), listed({Value(0.52), Value(((y_70209 + 0.4) + s2_70208))}), listed({Value(0.36), Value((y_70209 + s2_70208))})}), listed({listed({Value(0.34), Value((y_70209 + 0.8))}), listed({Value(0.5), Value(((y_70209 + 0.3) - s2_70208))}), listed({Value(0.34), Value(((y_70209 - 0.1) - s2_70208))})}), listed({listed({Value(0.42), Value((y_70209 + 1.3))}), listed({Value(0.3), Value(((y_70209 + 1.6) + s2_70208))})})}), ({ const Value t156476[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70204, undefined, t156476, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70202, NM(235), SITE(105253))))))}; invoke(t156474, NM(246), SITE(105254), t156475, uint32_t(3)); }); });
(void)({ const Value t156477 = P14_70203; ({ const Value t156478[] = {listed({listed({Value(0.3), Value((y_70209 + 0.8))}), listed({Value(0.34), Value((y_70209 + 1.4))}), listed({Value(0.6), Value((y_70209 + 1.4))}), listed({Value(0.56), Value((y_70209 + 0.8))})}), ({ const Value t156479[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70204, undefined, t156479, uint32_t(1)); })}; invoke(t156477, NM(245), SITE(105255), t156478, uint32_t(2)); }); });
(void)({ const Value t156480 = P14_70203; ({ const Value t156481[] = {Value(0.42), Value((y_70209 + 1.58)), Value(0.12), ({ const Value t156482[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70204, undefined, t156482, uint32_t(1)); })}; invoke(t156480, NM(231), SITE(105256), t156481, uint32_t(4)); }); });
(void)({ const Value t156483 = P14_70203; ({ const Value t156484[] = {Value(0.7), Value((y_70209 + 0.74)), Value(0.16), ({ const Value t156485[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70204, undefined, t156485, uint32_t(1)); })}; invoke(t156483, NM(231), SITE(105257), t156484, uint32_t(4)); }); });
{ double e_70212 = 0.0;
for (; (e_70212 < 4.0); (e_70212 = (e_70212 + 1.0))) {
(void)({ const Value t156487 = P14_70203; ({ const Value t156488[] = {Value(((-1.8) + (e_70212 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156489[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70204, undefined, t156489, uint32_t(1)); })}; invoke(t156487, NM(231), SITE(105258), t156488, uint32_t(4)); }); });
} }
(void)({ const Value t156490 = K_70200; ({ const Value t156491[] = {Value((num(get(q2_70201, NM(77), SITE(105259))) - 2.8)), get(q2_70201, NM(108), SITE(105260)), ({ Obj* t156492 = object(3); copyInto(t156492, ({ const Value t156493 = K_70200; ({ const Value t156494[] = {get(q2_70201, NM(110), SITE(105261))}; invoke(t156493, NM(353), SITE(105262), t156494, uint32_t(1)); }); })); t156492->put(NM(113), TX(866)); t156492->put(NM(114), Value(1.0)); Value{t156492}; })}; invoke(t156490, NM(125), SITE(105263), t156491, uint32_t(3)); }); });
return undefined;
}
// coco 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156858[] = {Value(7.0), ({ const Value t156859[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t156859, uint32_t(1)); })}; call(G.set6_2246, undefined, t156858, uint32_t(2)); });
}
// strawhat 78368
Value w11509(const Call& c) { (void)c;     Value K_70954 = c[0]; Value P14_70955 = c[1]; Value x_70956 = c[2]; Value y_70957 = c[3]; 

(void)({ const Value t158665 = P14_70955; ({ const Value t158666[] = {listed({listed({Value((num(x_70956) - 0.3)), y_70957}), listed({Value((num(x_70956) - 0.06)), add(y_70957, Value(0.26))}), listed({x_70956, add(y_70957, Value(0.4))}), listed({add(x_70956, Value(0.06)), add(y_70957, Value(0.26))}), listed({add(x_70956, Value(0.3)), y_70957})}), f11510(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70954)}; invoke(t158665, NM(245), SITE(106516), t158666, uint32_t(2)); }); });
(void)({ const Value t158667 = P14_70955; ({ const Value t158668[] = {x_70956, add(y_70957, Value(0.42)), Value(0.05), f11510(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70954), Value(false)}; invoke(t158667, NM(231), SITE(106517), t158668, uint32_t(5)); }); });
return undefined;
}
// rgb6 78634
Value w11541(const Call& c) { (void)c;     Value a2_71166 = c[0]; Value b_71167 = c[1]; Value t_71168 = c[2]; 
return ({ const Value t159191 = a2_71166; ({ const Value t159192[] = {Value(function(w11542, "", 2, {b_71167, t_71168}, 2))}; invoke(t159191, NM(16), SITE(106888), t159192, uint32_t(1)); }); });
}
// species 78915
Value w11575(const Call& c) { (void)c;     Value r_71293 = c[0]; 
return (less(r_71293, Value(0.8), 0) ? listed({TX(8117), Value(0.4), Value(1.0)}) : (less(r_71293, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71293, Value(0.94), 0) ? listed({TX(7980), Value(1.2), Value(2.6)}) : (less(r_71293, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8005), Value(3.0), Value(5.5)})))));
}
// stalls 80267
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_71480 = c[0]; Value t159809 = c[1]; if (t159809.undef()) t159809 = Value(0.9); Value free4_71481 = t159809; 
return f2678(K_71480, made(SHAPE(1801), {Value(47.0), Value(7.3), free4_71481, Value((less(free4_71481, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11657, "kinds", 1, {}, 2)), (equal(get(({ Value t159812 = get(K_71480, NM(372), SITE(107205)); element(t159812, get(({ const Value t159810 = get(K_71480, NM(119), SITE(107206)); ({ const Value t159811[] = {get(K_71480, NM(77), SITE(107207))}; invoke(t159810, NM(87), SITE(107208), t159811, uint32_t(1)); }); }), NM(89), SITE(107209))); }), NM(91), SITE(107210)), TX(8127)) ? G.DRAWK_2430 : G.draw3_2419)}));
}
// tree2 80289
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_71498 = c[0]; Value X_71499 = c[1]; Value m3_71500 = c[2]; Value i_71501 = c[3]; 
Value P14_71502 = ({ const Value t159843[] = {K_71498, ({ const Value t159844 = K_71498; ({ const Value t159845[] = {X_71499, Value(60.0)}; invoke(t159844, NM(296), SITE(107223), t159845, uint32_t(2)); }); }), add(({ const Value t159846 = K_71498; ({ const Value t159847[] = {({ const Value t159848 = get(K_71498, NM(119), SITE(107224)); ({ const Value t159849[] = {X_71499}; invoke(t159848, NM(40), SITE(107225), t159849, uint32_t(1)); }); }), Value(60.0)}; invoke(t159846, NM(297), SITE(107226), t159847, uint32_t(2)); }); }), Value(1.0)), m3_71500, ({ const Value t159850 = K_71498; ({ const Value t159851[] = {get(K_71498, NM(48), SITE(107227)), Value(0.6)}; invoke(t159850, NM(233), SITE(107228), t159851, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159843, uint32_t(5)); }); Value mat5_71503 = ({ const Value t159852[] = {K_71498}; call(G.near6_2235, undefined, t159852, uint32_t(1)); }); double s2_71504 = double(i32(num(i_71501)) & i32(255.0)); double h4_71505 = (5.4 + (2.0 * num(({ const Value t159853[] = {i_71501, Value(3.0)}; call(G.hash_224, undefined, t159853, uint32_t(2)); })))); double sw_71506 = (0.1 * std::sin(num(add(Value((num(get(K_71498, NM(123), SITE(107229))) * 0.9)), i_71501))));
(void)({ const Value t159854 = P14_71502; ({ const Value t159855[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71505 * 0.5))}), listed({Value((-0.1)), Value((h4_71505 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71505 * 0.45))}), listed({Value(1.2), Value((h4_71505 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71505 * 0.5))}), listed({Value((-1.3)), Value((h4_71505 * 0.85))})})}), ({ const Value t159856[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71503, undefined, t159856, uint32_t(1)); }), Value((0.3 * num(m3_71500)))}; invoke(t159854, NM(246), SITE(107230), t159855, uint32_t(3)); }); });
(void)({ const Value t159857 = P14_71502; ({ const Value t159858[] = {({ const Value t159859[] = {Value(s2_71504), Value(sw_71506), Value(h4_71505), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2252, undefined, t159859, uint32_t(7)); }), ({ const Value t159860[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71503, undefined, t159860, uint32_t(1)); })}; invoke(t159857, NM(245), SITE(107231), t159858, uint32_t(2)); }); });
bool red_71507 = less(({ const Value t159861[] = {i_71501, Value(5.0)}; call(G.hash_224, undefined, t159861, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159862[] = {P14_71502, Value((s2_71504 + 3.0)), Value((sw_71506 - 0.2)), Value((h4_71505 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159863[] = {(red_71507 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71503, undefined, t159863, uint32_t(1)); }), ({ const Value t159864[] = {(red_71507 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71503, undefined, t159864, uint32_t(1)); })}; call(G.bloom_2251, undefined, t159862, uint32_t(8)); });
return undefined;
}
// function 83226
Value w11897(const Call& c) { (void)c;     Value y_72901 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72901) * 0.294))), y_72901}), listed({Value((num(y_72901) * 0.294)), y_72901})});
}
// fireflies 83274
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_72933 = c[0]; Value q2_72934 = c[1]; Value T4_72935 = c[2]; 
const Value t163869 = K_72933; needObject(t163869); Value c2_72936 = get(t163869, NM(128), SITE(109647)); Value css12_72937 = get(t163869, NM(233), SITE(109648)); Value L3_72938 = get(t163869, NM(171), SITE(109649)); Value time_72939 = get(t163869, NM(123), SITE(109650));
if (less(get(get(K_72933, NM(120), SITE(109651)), NM(103), SITE(109652)), Value(0.3), 1)) {
return undefined;
}
{ double j_72940 = 0.0;
for (; (j_72940 < 20.0); (j_72940 = (j_72940 + 1.0))) {
{
double p_72941 = ({ double t163875 = Jpow(Jmax(0.0, std::sin(({ double t163873 = (num(time_72939) * (0.7 + (0.5 * num(({ const Value t163871 = T4_72935; ({ const Value t163872[] = {Value(j_72940)}; invoke(t163871, NM(126), SITE(109653), t163872, uint32_t(1)); }); }))))); (t163873 + (j_72940 * 2.4)); }))), 6.0); (t163875 * num(({ const Value t163874[] = {get(L3_72938, NM(203), SITE(109654)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t163874, uint32_t(3)); }))); });
if ((p_72941 < 0.03)) {
continue;
}
Value X_72942 = ({ Value t163880 = ({ Value t163878 = get(q2_72934, NM(77), SITE(109655)); add(t163878, Value(((num(({ const Value t163876 = T4_72935; ({ const Value t163877[] = {Value((20.0 + j_72940))}; invoke(t163876, NM(126), SITE(109656), t163877, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163880, Value((0.8 * std::sin(({ double t163879 = (num(time_72939) * 0.5); (t163879 + j_72940); }))))); }); double z_72943 = ({ Value t163883 = get(q2_72934, NM(108), SITE(109657)); (num(t163883) - (5.0 * num(({ const Value t163881 = T4_72935; ({ const Value t163882[] = {Value((40.0 + j_72940))}; invoke(t163881, NM(126), SITE(109658), t163882, uint32_t(1)); }); })))); }); double m3_72944 = ({ Value t163884 = get(K_72933, NM(181), SITE(109659)); (num(t163884) / num(add(Value(z_72943), get(K_72933, NM(285), SITE(109660))))); }); Value x_72945 = ({ const Value t163885 = K_72933; ({ const Value t163886[] = {X_72942, Value(z_72943)}; invoke(t163885, NM(296), SITE(109661), t163886, uint32_t(2)); }); }); Value y_72946 = ({ const Value t163887 = K_72933; ({ const Value t163888[] = {({ Value t163893 = add(({ const Value t163889 = get(K_72933, NM(78), SITE(109662)); ({ const Value t163890[] = {X_72942, Value(z_72943)}; invoke(t163889, NM(53), SITE(109663), t163890, uint32_t(2)); }); }), Value(0.5)); add(t163893, Value((2.0 * num(({ const Value t163891 = T4_72935; ({ const Value t163892[] = {Value((60.0 + j_72940))}; invoke(t163891, NM(126), SITE(109664), t163892, uint32_t(1)); }); }))))); }), Value(z_72943)}; invoke(t163887, NM(297), SITE(109665), t163888, uint32_t(2)); }); });
(void)({ const Value t163894[] = {K_72933, x_72945, y_72946, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72941))}; call(G.glow2_2239, undefined, t163894, uint32_t(6)); });
(void)({ const Value t163896 = ({ const Value t163895[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72941)}; call(css12_72937, undefined, t163895, uint32_t(2)); }); set(c2_72936, NM(25), t163896, SITE(109666)); t163896; });
(void)({ const Value t163897 = c2_72936; ({ const Value t163898[] = {Value((num(x_72945) - 0.8)), Value((num(y_72946) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163897, NM(44), SITE(109667), t163898, uint32_t(4)); }); });
(void)({ m3_72944; undefined; });
}
} }
return undefined;
}
// function 84517
Value w11967(const Call& c) { (void)c;   const double y_73316 = num(c.fn->held_()[0]);  Value x_73317 = c[0]; 
return listed({listed({x_73317, Value(y_73316)}), listed({x_73317, Value((y_73316 + 3.0))})});
}
// function 84561
Value w11973(const Call& c) { (void)c;     Value x_73340 = c[0]; 
return listed({x_73340, Value(3.6)});
}
// function 85047
Value w12017(const Call& c) { (void)c;   const double x02_73675 = num(c.fn->held_()[0]);  Value __73682 = c[0]; Value e_73683 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73675 / 42.0))), e_73683)) * 42.0));
}
// minigolf 85418
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73950 = c[0]; Value i_73951 = c[1]; Value T4_73952 = c[2]; 
Value P14_73953 = ({ const Value t166944[] = {K_73950, T4_73952}; call(G.P04_2540, undefined, t166944, uint32_t(2)); }); const Value t166945 = T4_73952; needObject(t166945); Value mat5_73954 = get(t166945, NM(240), SITE(111310)); Value r_73955 = get(t166945, NM(126), SITE(111311)); Value rock3_73956 = ({ const Value t166946[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73954, undefined, t166946, uint32_t(1)); }); double up6_73957 = Jmod(num(({ Value t166947 = get(K_73950, NM(123), SITE(111312)); add(t166947, Value(Jmod(num(get(i_73951, NM(106), SITE(111313))), 20.0))); })), 20.0);
(void)({ const Value t166948 = P14_73953; ({ const Value t166949[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73956}; invoke(t166948, NM(245), SITE(111314), t166949, uint32_t(2)); }); });
(void)({ const Value t166950 = P14_73953; ({ const Value t166951[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t166952[] = {K_73950, Value(0.12)}; call(G.dark2_2542, undefined, t166952, uint32_t(2)); }), Value(false)}; invoke(t166950, NM(245), SITE(111315), t166951, uint32_t(3)); }); });
Value wtr_73958 = ({ const Value t166953[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73954, undefined, t166953, uint32_t(1)); });
(void)({ const Value t166954 = P14_73953; ({ const Value t166955[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73958, Value(false)}; invoke(t166954, NM(245), SITE(111316), t166955, uint32_t(3)); }); });
(void)({ const Value t166956 = P14_73953; ({ const Value t166957[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t166958 = K_73950; ({ const Value t166959[] = {({ const Value t166960 = K_73950; ({ const Value t166961[] = {get(get(K_73950, NM(171), SITE(111317)), NM(274), SITE(111318)), G.WHITE16_2532, Value(0.6)}; invoke(t166960, NM(234), SITE(111319), t166961, uint32_t(3)); }); }), Value(0.7)}; invoke(t166958, NM(233), SITE(111320), t166959, uint32_t(2)); }); }), Value(1.0)}; invoke(t166956, NM(246), SITE(111321), t166957, uint32_t(3)); }); });
if ((up6_73957 < 4.0)) {
{
{ double e_73961 = 0.0;
for (; (e_73961 < 7.0); (e_73961 = (e_73961 + 1.0))) {
{
Value u_73962 = ({ Value t166963 = get(K_73950, NM(123), SITE(111322)); f58(t166963, 1.2, e_73961, Value(7.0), undefined); });
(void)({ Value t166974 = get(K_73950, NM(128), SITE(111323)); Value t166975 = ({ const Value t166964 = P14_73953; ({ const Value t166965[] = {Value(((-4.7) + (((e_73961 - 3.0) * num(u_73962)) * 1.2)))}; invoke(t166964, NM(83), SITE(111324), t166965, uint32_t(1)); }); }); Value t166976 = ({ const Value t166966 = P14_73953; ({ const Value t166967[] = {Value(({ double t166968 = (13.0 + (7.0 * num(u_73962))); (t166968 - ((5.0 * num(u_73962)) * num(u_73962))); }))}; invoke(t166966, NM(241), SITE(111325), t166967, uint32_t(1)); }); }); double t166977 = ({ double t166969 = (0.5 + (1.3 * num(u_73962))); (t166969 * num(get(P14_73953, NM(235), SITE(111326)))); }); Value t166978 = ({ const Value t166970 = K_73950; ({ const Value t166971[] = {get(get(K_73950, NM(171), SITE(111327)), NM(274), SITE(111328)), G.WHITE16_2532, Value(0.7)}; invoke(t166970, NM(234), SITE(111329), t166971, uint32_t(3)); }); }); double t166979 = ({ double t166973 = (0.5 * (1.0 - num(u_73962))); (t166973 * num(({ const Value t166972[] = {Value(Jmin(up6_73957, (4.0 - up6_73957))), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t166972, uint32_t(3)); }))); }); f66(t166974, t166975, t166976, t166977, t166978, Value(t166979), Value(e_73961)); });
}
} }
}
}
(void)({ const Value t166980 = P14_73953; ({ const Value t166981[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t166982[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73954, undefined, t166982, uint32_t(1)); })}; invoke(t166980, NM(82), SITE(111330), t166981, uint32_t(5)); }); });
for (Walk t166983(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t166983.next();) { const Value t166984 = listOf(t166983.now()); Value x_73963 = element(t166984, 0.0); Value q2_73964 = element(t166984, 1.0);
{
(void)({ const Value t166985 = P14_73953; ({ const Value t166986[] = {listed({listed({listed({x_73963, Value(0.4)}), listed({x_73963, Value(2.6)})})}), ({ const Value t166987[] = {G.CREAM3_2539}; call(mat5_73954, undefined, t166987, uint32_t(1)); }), Value(1.2)}; invoke(t166985, NM(246), SITE(111331), t166986, uint32_t(3)); }); });
(void)({ const Value t166988 = P14_73953; ({ const Value t166989[] = {listed({listed({x_73963, Value(2.6)}), listed({add(x_73963, Value(1.1)), Value(2.2)}), listed({x_73963, Value(1.8)})}), ({ const Value t166990[] = {q2_73964}; call(mat5_73954, undefined, t166990, uint32_t(1)); })}; invoke(t166988, NM(245), SITE(111332), t166989, uint32_t(2)); }); });
}
}
Value h4_73959 = ({ const Value t166991[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73954, undefined, t166991, uint32_t(1)); });
(void)({ const Value t166992 = P14_73953; ({ const Value t166993[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73959}; invoke(t166992, NM(481), SITE(111333), t166993, uint32_t(2)); }); });
(void)({ const Value t166994 = P14_73953; ({ const Value t166995[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73959, Value(Jmax(1.4, (0.34 * num(get(P14_73953, NM(235), SITE(111334))))))}; invoke(t166994, NM(246), SITE(111335), t166995, uint32_t(3)); }); });
(void)({ const Value t166996 = P14_73953; ({ const Value t166997[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t166998[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73954, undefined, t166998, uint32_t(1)); })}; invoke(t166996, NM(245), SITE(111336), t166997, uint32_t(2)); }); });
Value b_73960 = ({ const Value t166999[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73954, undefined, t166999, uint32_t(1)); });
(void)({ const Value t167000 = P14_73953; ({ const Value t167001[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73960}; invoke(t167000, NM(481), SITE(111337), t167001, uint32_t(2)); }); });
(void)({ const Value t167002 = P14_73953; ({ const Value t167003[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73960}; invoke(t167002, NM(231), SITE(111338), t167003, uint32_t(4)); }); });
(void)({ const Value t167004 = P14_73953; ({ const Value t167005[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167006[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73954, undefined, t167006, uint32_t(1)); }), Value(false)}; invoke(t167004, NM(481), SITE(111339), t167005, uint32_t(3)); }); });
(void)({ const Value t167007 = P14_73953; ({ const Value t167008[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73960, Value(Jmax(1.8, (0.5 * num(get(P14_73953, NM(235), SITE(111340))))))}; invoke(t167007, NM(246), SITE(111341), t167008, uint32_t(3)); }); });
(void)({ const Value t167009 = P14_73953; ({ const Value t167010[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167011[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73954, undefined, t167011, uint32_t(1)); }), Value(1.5)}; invoke(t167009, NM(246), SITE(111342), t167010, uint32_t(3)); }); });
(void)({ const Value t167012 = P14_73953; ({ const Value t167013[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167014[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73954, undefined, t167014, uint32_t(1)); })}; invoke(t167012, NM(82), SITE(111343), t167013, uint32_t(5)); }); });
(void)({ const Value t167015 = P14_73953; ({ const Value t167016[] = {({ Value t167017 = listed({TX(8356), TX(8357), TX(8358)}); element(t167017, Jmod(num(get(i_73951, NM(106), SITE(111344))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167018[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73954, undefined, t167018, uint32_t(1)); })}; invoke(t167015, NM(37), SITE(111345), t167016, uint32_t(5)); }); });
(void)({ const Value t167019[] = {K_73950, P14_73953, ({ Value t167020 = listed({TX(8356), TX(8357), TX(8358)}); element(t167020, Jmod(num(get(i_73951, NM(106), SITE(111346))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2233, NM(1095), SITE(111347)), Value((less(get(get(K_73950, NM(171), SITE(111348)), NM(203), SITE(111349)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2241, undefined, t167019, uint32_t(8)); });
if (less(get(get(K_73950, NM(121), SITE(111350)), NM(122), SITE(111351)), Value(9.0), 1)) {
{ double e_73965 = 0.0;
for (; (e_73965 < 4.0); (e_73965 = (e_73965 + 1.0))) {
(void)({ const Value t167022 = K_73950; ({ const Value t167023[] = {Value(({ double t167024 = (num(get(i_73951, NM(77), SITE(111352))) - 24.0); (t167024 + (e_73965 * 13.0)); })), Value((num(get(i_73951, NM(108), SITE(111353))) - 1.0)), ({ Obj* t167025 = object(4); copyInto(t167025, ({ const Value t167026 = K_73950; ({ const Value t167027[] = {({ Value t167028 = get(i_73951, NM(106), SITE(111354)); add(t167028, Value(e_73965)); })}; invoke(t167026, NM(353), SITE(111355), t167027, uint32_t(1)); }); })); t167025->put(NM(113), (truthy(double(i32(e_73965) & i32(1.0))) ? TX(625) : TX(61))); t167025->put(NM(114), Value((truthy(double(i32(e_73965) & i32(1.0))) ? 1.0 : (-1.0)))); t167025->put(NM(135), Value(((e_73965 == 2.0) ? 0.7 : 1.0))); Value{t167025}; })}; invoke(t167022, NM(125), SITE(111356), t167023, uint32_t(3)); }); });
} }
}
for (Walk t167029(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167029.next();) { Value x_73966 = t167029.now();
(void)({ double t167032 = (7.0 + (3.0 * num(({ const Value t167030[] = {add(x_73966, Value(30.0))}; call(r_73955, undefined, t167030, uint32_t(1)); })))); double t167033 = double(i32(num(add(get(i_73951, NM(106), SITE(111357)), x_73966))) & i32(1023.0)); f2910(K_73950, P14_73953, x_73966, Value(t167032), Value(t167033), ({ const Value t167031[] = {G.LEAF2_2536}; call(mat5_73954, undefined, t167031, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167034[] = {K_73950, P14_73953, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t167034, uint32_t(6)); });
if (less(get(get(K_73950, NM(171), SITE(111358)), NM(203), SITE(111359)), Value(0.01), 1)) {
(void)({ const Value t167035[] = {K_73950, ({ const Value t167036 = P14_73953; ({ const Value t167037[] = {Value((-5.0))}; invoke(t167036, NM(83), SITE(111360), t167037, uint32_t(1)); }); }), ({ const Value t167038 = P14_73953; ({ const Value t167039[] = {Value(7.0)}; invoke(t167038, NM(241), SITE(111361), t167039, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73953, NM(235), SITE(111362))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73950, NM(171), SITE(111363)), NM(203), SITE(111364)))))}; call(G.glow2_2239, undefined, t167035, uint32_t(6)); });
}
return undefined;
}
// launchcrowd 85763
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74201 = c[0]; Value q2_74202 = c[1]; Value T4_74203 = c[2]; 
Value P14_74204 = ({ const Value t167712[] = {K_74201, T4_74203}; call(G.S0_2582, undefined, t167712, uint32_t(2)); }); Value f3_74205 = get(T4_74203, NM(161), SITE(111743));
{ double e_74207 = 0.0;
for (; (e_74207 < 5.0); (e_74207 = (e_74207 + 1.0))) {
{
double a2_74208 = ((-4.5) + (e_74207 * 2.1));
(void)({ const Value t167714 = P14_74204; ({ const Value t167715[] = {listed({listed({listed({Value((a2_74208 - 0.3)), Value(0.0)}), listed({Value((a2_74208 + 0.2)), Value(0.5)}), listed({Value((a2_74208 - 0.3)), Value(0.5)}), listed({Value((a2_74208 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74208 - 0.3)), Value(0.5)}), listed({Value((a2_74208 - 0.42)), Value(1.05)})})}), ({ const Value t167716[] = {({ Value t167718 = G.SHADE_2472; element(t167718, Jmod(double(i32(num(({ double t167717 = e_74207; add(Value(t167717), get(q2_74202, NM(110), SITE(111744))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74205, undefined, t167716, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74203, NM(235), SITE(111745))))))}; invoke(t167714, NM(246), SITE(111746), t167715, uint32_t(3)); }); });
(void)({ const Value t167719 = K_74201; ({ const Value t167720[] = {add(get(q2_74202, NM(77), SITE(111747)), Value(a2_74208)), get(q2_74202, NM(108), SITE(111748)), ({ Obj* t167721 = object(6); copyInto(t167721, ({ const Value t167722 = K_74201; ({ const Value t167723[] = {({ Value t167724 = get(q2_74202, NM(110), SITE(111749)); add(t167724, Value(e_74207)); })}; invoke(t167722, NM(353), SITE(111750), t167723, uint32_t(1)); }); })); t167721->put(NM(113), ((e_74207 == 2.0) ? TX(61) : TX(866))); t167721->put(NM(538), TX(1044)); t167721->put(NM(114), Value(1.0)); t167721->put(NM(57), ((e_74207 == 2.0) ? TX(624) : ((e_74207 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167721->put(NM(135), Value(((e_74207 == 4.0) ? 0.7 : 1.0))); Value{t167721}; })}; invoke(t167719, NM(125), SITE(111751), t167720, uint32_t(3)); }); });
}
} }
(void)({ const Value t167725 = P14_74204; ({ const Value t167726[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167727[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74205, undefined, t167727, uint32_t(1)); })}; invoke(t167725, NM(82), SITE(111752), t167726, uint32_t(5)); }); });
(void)({ const Value t167728 = P14_74204; ({ const Value t167729[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167730[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74205, undefined, t167730, uint32_t(1)); }), Value(1.2)}; invoke(t167728, NM(246), SITE(111753), t167729, uint32_t(3)); }); });
(void)({ const Value t167731 = P14_74204; ({ const Value t167732[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167733[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74205, undefined, t167733, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74203, NM(235), SITE(111754))))))}; invoke(t167731, NM(246), SITE(111755), t167732, uint32_t(3)); }); });
(void)({ const Value t167734 = P14_74204; ({ const Value t167735[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167736[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74205, undefined, t167736, uint32_t(1)); }), Value(1.3)}; invoke(t167734, NM(246), SITE(111756), t167735, uint32_t(3)); }); });
double s2_74206 = (0.1 * std::sin((num(get(K_74201, NM(123), SITE(111757))) * 2.6)));
(void)({ const Value t167737 = P14_74204; ({ const Value t167738[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74206))}), listed({Value((-5.0)), Value((2.0 + s2_74206))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167739[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74205, undefined, t167739, uint32_t(1)); })}; invoke(t167737, NM(245), SITE(111758), t167738, uint32_t(2)); }); });
return undefined;
}
// function 86330
Value w12153(const Call& c) { (void)c;     Value e_74431 = c[0]; 
return Value(less(get(get(e_74431, NM(120), SITE(112026)), NM(103), SITE(112027)), Value(0.3), 0));
}
// r 87785
Value f12270(double i_74782, Value sd_74777) { Globals& G = *now_; 
return ({ const Value t168754[] = {sd_74777, Value(2.0), Value(i_74782)}; call(G.hash_224, undefined, t168754, uint32_t(3)); });
}
// campus 88266
Value w12323(const Call& c) { (void)c;     Value r_75135 = c[0]; 
return Value((9.0 + (4.0 * num(r_75135))));
}
// frisbee 88559
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75294 = c[0]; 
if ((!truthy(get(E2_75294, NM(263), SITE(112954))) || less(get(E2_75294, NM(921), SITE(112955)), Value(0.3), 0))) {
return undefined;
}
double T4_75295 = 3.4; Value b_75296 = ({ const Value t169898[] = {({ Value t169901 = get(E2_75294, NM(122), SITE(112956)); add(t169901, Value((4.0 * num(({ const Value t169899 = E2_75294; ({ const Value t169900[] = {Value(5.0)}; invoke(t169899, NM(126), SITE(112957), t169900, uint32_t(1)); }); }))))); }), Value(T4_75295)}; call(G.flight2_2722, undefined, t169898, uint32_t(2)); }); double l_75297 = double(i32(num(get(b_75296, NM(115), SITE(112958)))) & i32(1.0)); Value u_75298 = (truthy(l_75297) ? Value((1.0 - num(get(b_75296, NM(851), SITE(112959))))) : get(b_75296, NM(851), SITE(112960)));
(void)({ const Value t169902 = E2_75294; ({ const Value t169903[] = {Value(1.0), Value((-4.0)), made(SHAPE(1836), {(truthy(l_75297) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169902, NM(907), SITE(112961), t169903, uint32_t(3)); }); });
(void)({ const Value t169904 = E2_75294; ({ const Value t169905[] = {Value(2.0), Value(4.0), made(SHAPE(1836), {(truthy(l_75297) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169904, NM(907), SITE(112962), t169905, uint32_t(3)); }); });
Value x_75299 = ({ const Value t169906 = get(E2_75294, NM(630), SITE(112963)); ({ const Value t169907[] = {({ const Value t169908[] = {Value((-3.6)), Value(3.6), u_75298}; call(G.mix3_221, undefined, t169908, uint32_t(3)); })}; invoke(t169906, NM(83), SITE(112964), t169907, uint32_t(1)); }); }); Value y_75300 = ({ const Value t169909 = get(E2_75294, NM(630), SITE(112965)); ({ const Value t169910[] = {Value((1.3 + (num(get(b_75296, NM(182), SITE(112966))) * 0.34)))}; invoke(t169909, NM(241), SITE(112967), t169910, uint32_t(1)); }); }); Value c2_75301 = get(get(E2_75294, NM(986), SITE(112968)), NM(128), SITE(112969));
(void)({ const Value t169911 = c2_75301; invoke(t169911, NM(159), SITE(112970), nullptr, uint32_t(0)); });
(void)({ const Value t169912 = c2_75301; ({ const Value t169913[] = {x_75299, y_75300, Value((0.2 * num(get(E2_75294, NM(235), SITE(112971))))), Value((0.06 * num(get(E2_75294, NM(235), SITE(112972))))), Value(0.12), Value(0.0), Value(G.TAU46_2698)}; invoke(t169912, NM(160), SITE(112973), t169913, uint32_t(7)); }); });
(void)({ const Value t169916 = ({ const Value t169914 = E2_75294; ({ const Value t169915[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169914, NM(173), SITE(112974), t169915, uint32_t(1)); }); }); set(c2_75301, NM(25), t169916, SITE(112975)); t169916; });
(void)({ const Value t169917 = c2_75301; invoke(t169917, NM(161), SITE(112976), nullptr, uint32_t(0)); });
return undefined;
}
// hexa 91347
Value w12500(const Call& c) { (void)c;     Value v_75731 = c[0]; 
return (equal(Value(kindOf(v_75731)), TX(100)) ? ({ const Value t170818 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170819[] = {Value(function(w12501, "", 1, {v_75731}, 2))}; invoke(t170818, NM(16), SITE(113545), t170819, uint32_t(1)); }); }) : v_75731);
}
// function 92022
Value w12544(const Call& c) { (void)c;   const Value K_75981 = c.fn->held_()[0]; const Value i_75982 = c.fn->held_()[1];  Value q2_75983 = c[0]; 
return ({ const Value t171506 = get(K_75981, NM(78), SITE(113968)); ({ const Value t171507[] = {q2_75983, get(i_75982, NM(108), SITE(113969))}; invoke(t171506, NM(53), SITE(113970), t171507, uint32_t(2)); }); });
}
// picnic 92059
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_75999 = c[0]; Value q2_76000 = c[1]; Value T4_76001 = c[2]; 
Value P14_76002 = ({ const Value t171568[] = {K_75999, T4_76001}; call(G.small8_2898, undefined, t171568, uint32_t(2)); }); Value f3_76003 = get(T4_76001, NM(161), SITE(114017));
(void)({ const Value t171569 = P14_76002; ({ const Value t171570[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t171571[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_76003, undefined, t171571, uint32_t(1)); })}; invoke(t171569, NM(245), SITE(114018), t171570, uint32_t(2)); }); });
(void)({ const Value t171572 = P14_76002; ({ const Value t171573[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t171574[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_76003, undefined, t171574, uint32_t(1)); })}; invoke(t171572, NM(82), SITE(114019), t171573, uint32_t(5)); }); });
for (Walk t171575(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t171575.next();) { const Value t171576 = listOf(t171575.now()); Value x_76004 = element(t171576, 0.0); Value b_76005 = element(t171576, 1.0);
{
(void)({ const Value t171577 = P14_76002; ({ const Value t171578[] = {listed({listed({listed({Value((num(x_76004) - 0.4)), Value(0.0)}), listed({add(x_76004, Value(0.3)), Value(0.5)})}), listed({listed({add(x_76004, Value(0.4)), Value(0.0)}), listed({Value((num(x_76004) - 0.3)), Value(0.5)}), listed({Value((num(x_76004) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_76004) - 0.3)), Value(0.5)}), listed({add(x_76004, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t171577, NM(246), SITE(114020), t171578, uint32_t(3)); }); });
(void)({ const Value t171579[] = {K_75999, add(get(q2_76000, NM(77), SITE(114021)), x_76004), Value((num(get(q2_76000, NM(108), SITE(114022))) - 0.1)), made(SHAPE(1876), {Value(1.0), TX(866), Value(0.0), element(G.HUE2_2906, b_76005)})}; call(G.who_2907, undefined, t171579, uint32_t(4)); });
}
}
return undefined;
}
// room 92468
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value i_76187 = c[0]; 
return ({ Obj* t172221 = object(1); copyInto(t172221, ({ Value t172223 = G.ROOM10_2866; element(t172223, ({ const Value t172222[] = {i_76187}; call(G.kindOf5_2862, undefined, t172222, uint32_t(1)); })); })); Value{t172221}; });
}
// pieces 92875
Value w12600(const Call& c) { (void)c;     Value K_76289 = c[0]; 
return ({ Arr* t172376 = array(2); spread(t172376, f3276(K_76289)); spread(t172376, f3220(K_76289)); Value{t172376}; });
}
// koi 93952
Value w12692(const Call& c) { (void)c;     Value d_76766 = c[0]; 
return Value((less(d_76766, Value(104.0), 1) && less(d_76766, Value(127.0), 0)));
}
// rgb7 93965
Value w12700(const Call& c) { (void)c;     Value a2_76777 = c[0]; Value b_76778 = c[1]; Value t_76779 = c[2]; 
return ({ const Value t173540 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173541[] = {Value(function(w12701, "", 1, {a2_76777, b_76778, t_76779}, 2))}; invoke(t173540, NM(16), SITE(115152), t173541, uint32_t(1)); }); });
}
// pole 96344
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77554 = c[0]; Value P14_77555 = c[1]; Value a2_77556 = c[2]; Value h4_77557 = c[3]; Value w_77558 = c[4]; Value hh_77559 = c[5]; Value t_77560 = c[6]; Value q2_77561 = c[7]; Value t174826 = c[8]; if (t174826.undef()) t174826 = Value(object()); Value o_77562 = t174826; 
Value f3_77563 = ({ const Value t174827[] = {K_77554}; call(G.near6_2235, undefined, t174827, uint32_t(1)); });
(void)({ const Value t174828 = P14_77555; ({ const Value t174829[] = {listed({listed({listed({a2_77556, Value(0.0)}), listed({a2_77556, h4_77557})})}), ({ const Value t174830[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77563, undefined, t174830, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77555, NM(235), SITE(115746))))))}; invoke(t174828, NM(246), SITE(115747), t174829, uint32_t(3)); }); });
(void)({ const Value t174831[] = {K_77554, P14_77555, Value((num(a2_77556) - (num(w_77558) / 2.0))), h4_77557, w_77558, hh_77559, t_77560, q2_77561, o_77562}; call(G.plate3_2968, undefined, t174831, uint32_t(9)); });
return undefined;
}
// function 97200
Value w12859(const Call& c) { (void)c;     Value a2_77744 = c[0]; 
return listed({listed({a2_77744, Value(2.0)}), listed({a2_77744, Value(17.0)})});
}
// campers 97503
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77974 = c[0]; Value i_77975 = c[1]; Value T4_77976 = c[2]; 
Value P14_77977 = ({ const Value t176037[] = {K_77974, T4_77976}; call(G.at6_3069, undefined, t176037, uint32_t(2)); }); Value f3_77978 = ({ const Value t176038[] = {K_77974}; call(G.near6_2235, undefined, t176038, uint32_t(1)); }); Value s2_77979 = get(i_77975, NM(106), SITE(116363)); const Value t176039 = K_77974; needObject(t176039); Value L3_77980 = get(t176039, NM(171), SITE(116364));
{ double e_77981 = 0.0;
for (; (e_77981 < 4.0); (e_77981 = (e_77981 + 1.0))) {
{
double a2_77982 = ({ double t176043 = ((-14.0) + (e_77981 * 8.0)); (t176043 + (2.0 * num(({ const Value t176041 = T4_77976; ({ const Value t176042[] = {Value(e_77981)}; invoke(t176041, NM(126), SITE(116365), t176042, uint32_t(1)); }); })))); }); Value q2_77983 = ({ Value t176045 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176045, ({ const Value t176044[] = {add(Value(e_77981), s2_77979), Value(4.0)}; call(G.mod2_3016, undefined, t176044, uint32_t(2)); })); });
(void)({ const Value t176046 = P14_77977; ({ const Value t176047[] = {listed({listed({Value((a2_77982 - 2.3)), Value(0.0)}), listed({Value(a2_77982), Value(2.3)}), listed({Value((a2_77982 + 2.6)), Value(0.0)})}), ({ const Value t176048 = K_77974; ({ const Value t176049[] = {({ const Value t176050 = K_77974; ({ const Value t176051[] = {({ const Value t176052 = K_77974; ({ const Value t176053[] = {({ const Value t176054 = L3_77980; ({ const Value t176055[] = {q2_77983}; invoke(t176054, NM(267), SITE(116366), t176055, uint32_t(1)); }); }), get(L3_77980, NM(78), SITE(116367)), Value(0.14)}; invoke(t176052, NM(234), SITE(116368), t176053, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176056[] = {K_77974}; call(G.eve3_2962, undefined, t176056, uint32_t(1)); }))))}; invoke(t176050, NM(234), SITE(116369), t176051, uint32_t(3)); }); })}; invoke(t176048, NM(233), SITE(116370), t176049, uint32_t(1)); }); })}; invoke(t176046, NM(245), SITE(116371), t176047, uint32_t(2)); }); });
(void)({ const Value t176057 = P14_77977; ({ const Value t176058[] = {listed({listed({Value((a2_77982 - 0.7)), Value(0.0)}), listed({Value(a2_77982), Value(1.5)}), listed({Value((a2_77982 + 0.6)), Value(0.0)})}), ({ const Value t176059[] = {({ const Value t176060 = K_77974; ({ const Value t176061[] = {q2_77983, G.BLACK20_2945, Value(0.3)}; invoke(t176060, NM(234), SITE(116372), t176061, uint32_t(3)); }); })}; call(f3_77978, undefined, t176059, uint32_t(1)); }), Value(false)}; invoke(t176057, NM(245), SITE(116373), t176058, uint32_t(3)); }); });
if (less(({ const Value t176062[] = {K_77974}; call(G.eve3_2962, undefined, t176062, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176063[] = {K_77974, ({ const Value t176064 = P14_77977; ({ const Value t176065[] = {Value(a2_77982)}; invoke(t176064, NM(83), SITE(116374), t176065, uint32_t(1)); }); }), ({ const Value t176066 = P14_77977; ({ const Value t176067[] = {Value(1.0)}; invoke(t176066, NM(241), SITE(116375), t176067, uint32_t(1)); }); }), Value((3.0 * num(get(P14_77977, NM(235), SITE(116376))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176068[] = {K_77974}; call(G.eve3_2962, undefined, t176068, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176063, uint32_t(6)); });
}
}
} }
(void)({ const Value t176069[] = {K_77974, P14_77977, Value(1.4), s2_77979}; call(G.fire3_3094, undefined, t176069, uint32_t(4)); });
(void)({ const Value t176070[] = {K_77974, add(get(i_77975, NM(77), SITE(116377)), Value(1.6)), Value((num(get(i_77975, NM(108), SITE(116378))) - 0.5)), Value(3.0), s2_77979, Value(5.0), made(SHAPE(1286), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176070, uint32_t(7)); });
(void)({ const Value t176071[] = {K_77974, P14_77977, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_77979}; call(G.trees_3074, undefined, t176071, uint32_t(4)); });
(void)({ const Value t176072[] = {K_77974, add(get(i_77975, NM(77), SITE(116379)), Value(12.0)), get(i_77975, NM(108), SITE(116380)), TX(2253), Value((-1.0)), s2_77979}; call(G.park3_3072, undefined, t176072, uint32_t(6)); });
return undefined;
}
// garden 97663
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78080 = c[0]; Value i_78081 = c[1]; Value T4_78082 = c[2]; 
Value P14_78083 = ({ const Value t176412[] = {K_78080, T4_78082}; call(G.at6_3069, undefined, t176412, uint32_t(2)); }); Value f3_78084 = ({ const Value t176413[] = {K_78080}; call(G.near6_2235, undefined, t176413, uint32_t(1)); }); Value s2_78085 = get(i_78081, NM(106), SITE(116577));
(void)({ const Value t176414 = P14_78083; ({ const Value t176415[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176416 = K_78080; ({ const Value t176417[] = {({ const Value t176418 = K_78080; ({ const Value t176419[] = {get(get(K_78080, NM(171), SITE(116578)), NM(274), SITE(116579)), ({ const Value t176420 = get(K_78080, NM(171), SITE(116580)); ({ const Value t176421[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176420, NM(267), SITE(116581), t176421, uint32_t(1)); }); }), Value(0.45)}; invoke(t176418, NM(234), SITE(116582), t176419, uint32_t(3)); }); })}; invoke(t176416, NM(233), SITE(116583), t176417, uint32_t(1)); }); }), Value(false)}; invoke(t176414, NM(245), SITE(116584), t176415, uint32_t(3)); }); });
(void)({ const Value t176422 = P14_78083; ({ const Value t176423[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176424 = K_78080; ({ const Value t176425[] = {({ const Value t176426 = K_78080; ({ const Value t176427[] = {get(get(K_78080, NM(171), SITE(116585)), NM(274), SITE(116586)), G.WHITE23_2942, Value(0.4)}; invoke(t176426, NM(234), SITE(116587), t176427, uint32_t(3)); }); }), Value(0.6)}; invoke(t176424, NM(233), SITE(116588), t176425, uint32_t(2)); }); }), Value(1.0)}; invoke(t176422, NM(246), SITE(116589), t176423, uint32_t(3)); }); });
(void)({ const Value t176428[] = {K_78080, P14_78083, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78085}; call(G.trees_3074, undefined, t176428, uint32_t(4)); });
(void)({ const Value t176429 = P14_78083; ({ const Value t176430[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176431[] = {G.VERM_2947}; call(f3_78084, undefined, t176431, uint32_t(1)); })}; invoke(t176429, NM(481), SITE(116590), t176430, uint32_t(2)); }); });
(void)({ const Value t176432 = P14_78083; ({ const Value t176433[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176434[] = {G.VERM_2947}; call(f3_78084, undefined, t176434, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78083, NM(235), SITE(116591))))))}; invoke(t176432, NM(246), SITE(116592), t176433, uint32_t(3)); }); });
(void)({ const Value t176435[] = {K_78080, P14_78083, Value(9.6), Value(2.0)}; call(G.lantern_3063, undefined, t176435, uint32_t(4)); });
for (Walk t176436(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176436.next();) { const Value t176437 = listOf(t176436.now()); Value a2_78086 = element(t176437, 0.0); Value r_78087 = element(t176437, 1.0);
(void)({ const Value t176438 = P14_78083; ({ const Value t176439[] = {({ const Value t176440[] = {add(s2_78085, a2_78086), a2_78086, Value(0.2), Value((num(r_78087) * 1.3)), r_78087, Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t176440, uint32_t(7)); }), ({ const Value t176441[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78084, undefined, t176441, uint32_t(1)); })}; invoke(t176438, NM(245), SITE(116593), t176439, uint32_t(2)); }); });
}
{ double e_78088 = 0.0;
for (; (e_78088 < 7.0); (e_78088 = (e_78088 + 1.0))) {
(void)({ const Value t176443 = P14_78083; ({ const Value t176444[] = {({ const Value t176445[] = {add(s2_78085, Value((e_78088 * 5.0))), Value(((-18.0) + (e_78088 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2252, undefined, t176445, uint32_t(7)); }), ({ const Value t176446[] = {(less(({ const Value t176447 = G.WHEN_2955; ({ const Value t176448[] = {Value((num(({ const Value t176449[] = {K_78080}; call(G.dayOf2_2950, undefined, t176449, uint32_t(1)); })) - 30.0))}; invoke(t176447, NM(3053), SITE(116594), t176448, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78084, undefined, t176446, uint32_t(1)); }), Value(false)}; invoke(t176443, NM(245), SITE(116595), t176444, uint32_t(3)); }); });
} }
{ double e_78089 = 0.0;
for (; (e_78089 < 4.0); (e_78089 = (e_78089 + 1.0))) {
{
double u_78090 = ({ double t176451 = (num(get(K_78080, NM(123), SITE(116596))) * 0.18); (t176451 + (e_78089 * 1.7)); });
(void)({ const Value t176452 = P14_78083; ({ const Value t176453[] = {({ const Value t176454[] = {Value(e_78089), Value((((-7.0) + (14.0 * num(({ const Value t176455 = T4_78082; ({ const Value t176456[] = {Value(e_78089)}; invoke(t176455, NM(126), SITE(116597), t176456, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78090)))), Value(((-0.5) + (0.2 * std::cos((u_78090 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2252, undefined, t176454, uint32_t(7)); }), ({ const Value t176457[] = {({ Value t176458 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176458, Jmod(e_78089, 3.0)); })}; call(f3_78084, undefined, t176457, uint32_t(1)); }), Value(false)}; invoke(t176452, NM(245), SITE(116598), t176453, uint32_t(3)); }); });
}
} }
(void)({ const Value t176459 = K_78080; ({ const Value t176460[] = {Value(({ double t176461 = (num(get(i_78081, NM(77), SITE(116599))) - 1.0); (t176461 + (2.0 * std::sin((num(get(K_78080, NM(123), SITE(116600))) * 0.1)))); })), Value((num(get(i_78081, NM(108), SITE(116601))) - 0.1)), ({ Obj* t176462 = object(3); copyInto(t176462, ({ const Value t176463 = K_78080; ({ const Value t176464[] = {s2_78085}; invoke(t176463, NM(353), SITE(116602), t176464, uint32_t(1)); }); })); t176462->put(NM(130), TX(8598)); t176462->put(NM(131), TX(8598)); Value{t176462}; })}; invoke(t176459, NM(125), SITE(116603), t176460, uint32_t(3)); }); });
return undefined;
}
// keitruckpark 98306
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K_78463 = c[0]; Value q2_78464 = c[1]; Value T4_78465 = c[2]; 
(void)({ const Value t177429[] = {K_78463, get(q2_78464, NM(77), SITE(117093)), get(q2_78464, NM(108), SITE(117094)), TX(2346), Value((less(({ const Value t177430 = T4_78465; ({ const Value t177431[] = {Value(1.0)}; invoke(t177430, NM(126), SITE(117095), t177431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78464, NM(110), SITE(117096))}; call(G.park3_3072, undefined, t177429, uint32_t(6)); });
Value P14_78466 = ({ const Value t177432[] = {K_78463, T4_78465}; call(G.at7_3108, undefined, t177432, uint32_t(2)); }); Value f3_78467 = ({ const Value t177433[] = {K_78463}; call(G.near6_2235, undefined, t177433, uint32_t(1)); });
{ double e_78468 = 0.0;
for (; (e_78468 < 3.0); (e_78468 = (e_78468 + 1.0))) {
(void)({ const Value t177435 = P14_78466; ({ const Value t177436[] = {Value((2.2 + (e_78468 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177437[] = {({ Value t177438 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177438, e_78468); })}; call(f3_78467, undefined, t177437, uint32_t(1)); })}; invoke(t177435, NM(82), SITE(117097), t177436, uint32_t(5)); }); });
} }
if (less(get(get(K_78463, NM(171), SITE(117098)), NM(263), SITE(117099)), Value(0.3), 1)) {
(void)({ const Value t177439 = K_78463; ({ const Value t177440[] = {Value((num(get(q2_78464, NM(77), SITE(117100))) - 2.4)), get(q2_78464, NM(108), SITE(117101)), ({ Obj* t177441 = object(6); copyInto(t177441, ({ const Value t177442 = K_78463; ({ const Value t177443[] = {get(q2_78464, NM(110), SITE(117102))}; invoke(t177442, NM(353), SITE(117103), t177443, uint32_t(1)); }); })); t177441->put(NM(143), Value(2.0)); t177441->put(NM(144), TX(8000)); t177441->put(NM(113), TX(625)); t177441->put(NM(114), Value(1.0)); t177441->put(NM(123), Value((num(get(K_78463, NM(123), SITE(117104))) * 0.3))); Value{t177441}; })}; invoke(t177439, NM(125), SITE(117105), t177440, uint32_t(3)); }); });
}
return undefined;
}
// function 100322
Value w13137(const Call& c) { (void)c;     Value r_79388 = c[0]; 
return listed({r_79388, ({ const Value t179811 = get(r_79388, NM(1287), SITE(118416)); !t179811.none() ? t179811 : Value(1.0); })});
}
// constructor 100488
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79474 = c[0]; Value world_79475 = c[1]; Value seed2_79476 = c[2]; Value opt_79477 = c[3]; 
(void)({ const Value t180002 = gl_79474; set(self, NM(312), t180002, SITE(118565)); t180002; });
(void)({ const Value t180003 = world_79475; set(self, NM(787), t180003, SITE(118566)); t180003; });
(void)({ const Value t180007 = ({ Value t180006 = ({ const Value t180004 = seed2_79476; !t180004.none() ? t180004 : get(world_79475, NM(106), SITE(118567)); }); f303(t180006, ({ Obj* t180005 = object(4); t180005->put(NM(78), get(world_79475, NM(78), SITE(118568))); t180005->put(NM(263), get(world_79475, NM(351), SITE(118569))); t180005->put(NM(395), get(world_79475, NM(395), SITE(118570))); copyInto(t180005, opt_79477); Value{t180005}; })); }); set(self, NM(4), t180007, SITE(118571)); t180007; });
(void)({ Value t180009 = get(self, NM(4), SITE(118573)); ({ const Value t180008 = get(world_79475, NM(410), SITE(118572)); set(t180009, NM(410), t180008, SITE(118574)); t180008; }); });
(void)({ const Value t180011 = ({ const Value t180010[] = {Value(512.0), Value(384.0)}; call(G.sheet_3195, undefined, t180010, uint32_t(2)); }); set(self, NM(91), t180011, SITE(118575)); t180011; });
(void)({ const Value t180012 = construct(global(NM(396), SITE(118576)), nullptr, uint32_t(0)); set(self, NM(30), t180012, SITE(118577)); t180012; });
(void)({ const Value t180013 = Value(array()); set(self, NM(3079), t180013, SITE(118578)); t180013; });
(void)({ const double t180014 = 20.0; set(self, NM(123), Value(t180014), SITE(118579)); t180014; });
(void)({ const Value t180016 = made(SHAPE(1922), {construct(global(NM(396), SITE(118580)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180015[] = {Value(G.TREE_3193), Value(G.TREE_3193)}; call(G.sheet_3195, undefined, t180015, uint32_t(2)); })}); set(self, NM(219), t180016, SITE(118581)); t180016; });
(void)({ const double t180017 = 0.0; set(self, NM(845), Value(t180017), SITE(118582)); t180017; });
(void)({ Value t180019 = get(self, NM(4), SITE(118583)); ({ const Value t180018 = Value(function(w13157, "", 1, {self}, 2)); set(t180019, NM(490), t180018, SITE(118584)); t180018; }); });
(void)({ const Value t180022 = ({ const Value t180020 = gl_79474; ({ const Value t180021[] = {Value(2048.0), Value(2048.0)}; invoke(t180020, NM(1319), SITE(118585), t180021, uint32_t(2)); }); }); set(self, NM(2632), t180022, SITE(118586)); t180022; });
(void)({ const bool t180023 = false; set(self, NM(1039), Value(t180023), SITE(118587)); t180023; });
(void)({ const bool t180024 = false; set(self, NM(921), Value(t180024), SITE(118588)); t180024; });
return self;
}
// function 100761
Value w13191(const Call& c) { (void)c;      
return undefined;
}
// FAR7 101239
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value p_79694 = c[0]; 
return ({ const Value t180364[] = {Value((18.0 * ({ double t180368 = ({ Value t180365 = element(p_79694, 3.0); (num(t180365) - num(element(p_79694, 0.0))); }); double t180369 = ({ Value t180366 = element(p_79694, 4.0); (num(t180366) - num(element(p_79694, 1.0))); }); Jhypot({t180368, t180369, ({ Value t180367 = element(p_79694, 5.0); (num(t180367) - num(element(p_79694, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_220, undefined, t180364, uint32_t(3)); });
}
// line 101399
Value w13217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79724 = c[0]; 
Value l_79725 = ({ const Value t180422 = get(self, NM(235), SITE(118922)); ({ const Value t180423[] = {get(g_79724, NM(77), SITE(118923))}; invoke(t180422, NM(176), SITE(118924), t180423, uint32_t(1)); }); });
if (truthy(l_79725)) {
return l_79725;
}
Value F6_79726 = ({ Value t180424 = G.LINES_3236; element(t180424, get(g_79724, NM(85), SITE(118925))); }); Value c2_79727 = get(self, NM(128), SITE(118926)); Value z_79728 = ({ const Value t180425 = self; ({ const Value t180426[] = {g_79724, F6_79726}; invoke(t180425, NM(3092), SITE(118927), t180426, uint32_t(2)); }); }); double lat2_79729 = (30.0 - num(z_79728)); double n3_79730 = std::ceil(({ Value t180427 = add(get(F6_79726, NM(345), SITE(118928)), Value(100.0)); (num(t180427) / G.GAP2_3237); })); Value G16_79731 = Value(array()); Value top2_79732 = Value(array()); Value S37_79733 = Value(array());
{ double e_79739 = (-n3_79730);
for (; (e_79739 <= n3_79730); (e_79739 = (e_79739 + 1.0))) {
{
Value X_79740 = ({ Value t180430 = get(g_79724, NM(77), SITE(118929)); add(t180430, Value(({ double t180429 = e_79739; (t180429 * G.GAP2_3237); }))); });
(void)({ const Value t180431 = G16_79731; ({ const Value t180432[] = {({ const Value t180433 = self; ({ const Value t180434[] = {X_79740, Value(lat2_79729)}; invoke(t180433, NM(364), SITE(118930), t180434, uint32_t(2)); }); })}; invoke(t180431, NM(2), SITE(118931), t180432, uint32_t(1)); }); });
if (truthy(({ const Value t180435 = lengthOf(S37_79733, SITE(118932)); !truthy(t180435) ? t180435 : Value(double(i32(e_79739) & i32(1.0))); }))) {
(void)({ const Value t180436 = S37_79733; ({ const Value t180437[] = {element(S37_79733, (num(lengthOf(S37_79733, SITE(118933))) - 1.0))}; invoke(t180436, NM(2), SITE(118934), t180437, uint32_t(1)); }); });
} else {
{
Value eye4_79741 = add(({ const Value t180438 = get(c2_79727, NM(4), SITE(118935)); ({ const Value t180439[] = {X_79740}; invoke(t180438, NM(40), SITE(118936), t180439, uint32_t(1)); }); }), Value(2.0));
double t_79742 = (-9.0);
for (Walk t180440(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180440.next();) { Value u_79743 = t180440.now();
(void)(t_79742 = ({ double t180443 = t_79742; Jmax(t180443, ((num(({ const Value t180441 = self; ({ const Value t180442[] = {X_79740, Value((lat2_79729 * num(u_79743)))}; invoke(t180441, NM(364), SITE(118937), t180442, uint32_t(2)); }); })) - num(eye4_79741)) / num(u_79743))); }));
}
(void)({ const Value t180444 = S37_79733; ({ const Value t180445[] = {add(add(eye4_79741, Value(t_79742)), Value(1.0))}; invoke(t180444, NM(2), SITE(118938), t180445, uint32_t(1)); }); });
}
}
}
} }
Value N8_79734 = lengthOf(G16_79731, SITE(118939)); double d_79735 = ({ Value t180446 = get(F6_79726, NM(3093), SITE(118940)); (num(t180446) * G.GAP2_3237); }); double most_79737 = (truthy(get(F6_79726, NM(131), SITE(118941))) ? 14.0 : 17.0);
{ double i_79748 = 0.0;
for (; less(Value(i_79748), N8_79734, 0); (i_79748 = (i_79748 + 1.0))) {
(void)({ const Value t180448 = top2_79732; ({ const Value t180449[] = {Value(({ Value t180452 = element(G16_79731, i_79748); Jmax(num(t180452), ({ double t180451 = ({ Value t180450 = element(S37_79733, i_79748); (num(t180450) - num(get(F6_79726, NM(632), SITE(118942)))); }); Jmin(t180451, (f13218(Value(i_79748), G16_79731) + most_79737)); })); }))}; invoke(t180448, NM(2), SITE(118943), t180449, uint32_t(1)); }); });
} }
{ double i_79749 = 1.0;
for (; less(Value(i_79749), N8_79734, 0); (i_79749 = (i_79749 + 1.0))) {
(void)({ double t180456 = i_79749; ({ const double t180455 = ({ Value t180454 = element(top2_79732, i_79749); Jmax(num(t180454), (num(element(top2_79732, (i_79749 - 1.0))) - d_79735)); }); put(top2_79732, Value(t180456), Value(t180455)); t180455; }); });
} }
{ double i_79750 = (num(N8_79734) - 2.0);
for (; (i_79750 >= 0.0); (i_79750 = (i_79750 - 1.0))) {
(void)({ double t180460 = i_79750; ({ const double t180459 = ({ Value t180458 = element(top2_79732, i_79750); Jmax(num(t180458), (num(element(top2_79732, (i_79750 + 1.0))) - d_79735)); }); put(top2_79732, Value(t180460), Value(t180459)); t180459; }); });
} }
Value H6_79738 = ({ const Value t180461 = G16_79731; ({ const Value t180462[] = {Value(function(w13219, "", 2, {top2_79732, Value(most_79737), G16_79731}, 2))}; invoke(t180461, NM(16), SITE(118944), t180462, uint32_t(1)); }); });
{ double r_79753 = 0.0;
for (; (r_79753 < 6.0); (r_79753 = (r_79753 + 1.0))) {
{ double i_79754 = 1.0;
for (; ({ double t180465 = i_79754; (t180465 < (num(N8_79734) - 1.0)); }); (i_79754 = (i_79754 + 1.0))) {
(void)({ Value t180472 = H6_79738; double t180473 = i_79754; ({ const double t180471 = (num(({ Value t180470 = ({ Value t180468 = ({ Value t180466 = H6_79738; element(t180466, (i_79754 - 1.0)); }); add(t180468, Value((2.0 * num(({ Value t180467 = H6_79738; element(t180467, i_79754); }))))); }); add(t180470, ({ Value t180469 = H6_79738; element(t180469, (i_79754 + 1.0)); })); })) / 4.0); put(t180472, Value(t180473), Value(t180471)); t180471; }); });
} }
} }
(void)(H6_79738 = ({ const Value t180474 = H6_79738; ({ const Value t180475[] = {Value(function(w13220, "", 2, {G16_79731, F6_79726}, 2))}; invoke(t180474, NM(16), SITE(118945), t180475, uint32_t(1)); }); }));
(void)(l_79725 = ({ Obj* t180476 = object(9); copyInto(t180476, F6_79726); t180476->put(NM(85), get(g_79724, NM(85), SITE(118946))); t180476->put(NM(77), get(g_79724, NM(77), SITE(118947))); t180476->put(NM(108), z_79728); t180476->put(NM(106), get(g_79724, NM(106), SITE(118948))); t180476->put(NM(394), Value(lat2_79729)); t180476->put(NM(115), Value(n3_79730)); t180476->put(NM(200), H6_79738); t180476->put(NM(425), G16_79731); Value{t180476}; }));
if (less(get(get(self, NM(235), SITE(118949)), NM(177), SITE(118950)), Value(40.0), 1)) {
(void)({ const Value t180477 = get(self, NM(235), SITE(118951)); invoke(t180477, NM(178), SITE(118952), nullptr, uint32_t(0)); });
}
(void)({ const Value t180478 = get(self, NM(235), SITE(118953)); ({ const Value t180479[] = {get(g_79724, NM(77), SITE(118954)), l_79725}; invoke(t180478, NM(179), SITE(118955), t180479, uint32_t(2)); }); });
return l_79725;
}
// make 105650
Value w13498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81402 = c[0]; Value out10_81403 = c[1]; Value D9_81404 = c[2]; const Value t184040 = c[3]; needObject(t184040); Value tun_81405 = get(t184040, NM(1778), SITE(120886)); Value bri_81406 = get(t184040, NM(2854), SITE(120887)); Value town2_81407 = get(t184040, NM(99), SITE(120888)); 
Value w_81408 = get(sc_81402, NM(4), SITE(120889)); Value land_81409 = get(sc_81402, NM(78), SITE(120890)); Value S03_81410 = get(out10_81403, NM(77), SITE(120891)); Value len2_81411 = get(out10_81403, NM(58), SITE(120892)); Value K_81412 = ({ const Value t184041 = self; ({ const Value t184042[] = {add(S03_81410, Value((num(len2_81411) / 2.0)))}; invoke(t184041, NM(1093), SITE(120893), t184042, uint32_t(1)); }); });
if (!truthy(K_81412)) {
return undefined;
}
(void)({ const double t184043 = 0.0; set(self, NM(115), Value(t184043), SITE(120894)); t184043; });
Value LEAFS2_81414 = ({ const Value t184044 = get(K_81412, NM(1372), SITE(120895)); truthy(t184044) ? t184044 : Value(object()); }); double warm15_81415 = (1.0 - num(({ const Value t184045 = get(K_81412, NM(276), SITE(120896)); truthy(t184045) ? t184045 : Value(0.0); }))); Value autumn2_81416 = ({ const Value t184046 = get(K_81412, NM(280), SITE(120897)); truthy(t184046) ? t184046 : Value(0.0); }); Value all6_81418 = Value(array());

for (Walk t184047(listed({Value((-1.0)), Value(1.0)})); t184047.next();) { Value side7_81427 = t184047.now();
{ double m3_81428 = 0.0;
for (; less(Value(m3_81428), len2_81411, 0); (void)(m3_81428 = (m3_81428 + 1.0))) {
{
Value s2_81429 = add(S03_81410, Value(m3_81428)); const Value t184051 = listOf(({ const Value t184049 = w_81408; ({ const Value t184050[] = {s2_81429}; invoke(t184049, NM(400), SITE(120898), t184050, uint32_t(1)); }); })); Value a2_81430 = element(t184051, 0.0); Value b_81431 = element(t184051, 1.0); Value t_81432 = element(t184051, 2.0); Value id_81433 = (less(({ const Value t184052[] = {get(w_81408, NM(106), SITE(120899)), Value(77.0), s2_81429}; call(G.hash_224, undefined, t184052, uint32_t(3)); }), t_81432, 0) ? b_81431 : a2_81430); Value R3_81434 = element(get(land_81409, NM(372), SITE(120900)), id_81433);
if (truthy(({ const Value t184065 = ({ const Value t184059 = ({ const Value t184058 = ({ const bool t184055 = !truthy(R3_81434); t184055 ? Value(t184055) : ({ const Value t184054 = ({ const Value t184053 = get(R3_81434, NM(99), SITE(120901)); truthy(t184053) ? t184053 : get(R3_81434, NM(1567), SITE(120902)); }); !truthy(t184054) ? t184054 : Value(!truthy(get(R3_81434, NM(445), SITE(120903)))); }); }); truthy(t184058) ? t184058 : ({ const Value t184056 = town2_81407; ({ const Value t184057[] = {Value(function(w13504, "", 1, {s2_81429}, 2))}; invoke(t184056, NM(55), SITE(120904), t184057, uint32_t(1)); }); }); }); truthy(t184059) ? t184059 : Value(!f13500(s2_81429, tun_81405, bri_81406)); }); truthy(t184065) ? t184065 : ({ Value t184061; t184061 = ({ const Value t184062 = land_81409; const Value t184063 = get(t184062, NM(884), SITE(120905)); if (t184063.none()) goto L184060; ({ const Value t184064[] = {w_81408, s2_81429}; call(t184063, t184062, t184064, uint32_t(2)); }); }); L184060: t184061; }); }))) {
continue;
}
bool arid_81435 = !!truthy(get(R3_81434, NM(478), SITE(120906))); bool bald_81436 = !!truthy(get(R3_81434, NM(1406), SITE(120907))); bool stony_81437 = ((!!truthy(get(R3_81434, NM(1420), SITE(120908))) || arid_81435) || bald_81436); Value g0_81438 = ({ const Value t184066 = sc_81402; ({ const Value t184067[] = {f13499(get(R3_81434, NM(364), SITE(120909)), sc_81402)}; invoke(t184066, NM(350), SITE(120910), t184067, uint32_t(1)); }); }); Value leaf4_81439 = ({ const Value t184068 = sc_81402; ({ const Value t184069[] = {({ const Value t184070 = f13499(get(R3_81434, NM(1404), SITE(120911)), sc_81402); truthy(t184070) ? t184070 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184068, NM(350), SITE(120912), t184069, uint32_t(1)); }); }); Value rock3_81440 = ({ const Value t184071 = f13499(get(R3_81434, NM(339), SITE(120913)), sc_81402); truthy(t184071) ? t184071 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81441 = box(null);
Value cut3_81442 = (truthy(({ const Value t184073 = get(land_81409, NM(334), SITE(120914)); !truthy(t184073) ? t184073 : Value(!truthy(get(get(w_81408, NM(78), SITE(120915)), NM(846), SITE(120916)))); })) ? ({ const Value t184072[] = {w_81408, s2_81429}; call(G.front4_3257, undefined, t184072, uint32_t(2)); }) : null); Value bay4_81443 = ({ const Value t184078 = ({ Value t184075; t184075 = ({ const Value t184076 = get(sc_81402, NM(84), SITE(120917)); if (t184076.none()) goto L184074; ({ const Value t184077[] = {s2_81429, side7_81427}; invoke(t184076, NM(1382), SITE(120918), t184077, uint32_t(2)); }); }); L184074: t184075; }); truthy(t184078) ? t184078 : Value(0.0); });

if (!bald_81436) {
{ double i_81459 = 0.0; double n3_81460 = (arid_81435 ? 3.0 : 16.0);
for (; (i_81459 < n3_81460); (i_81459 = (i_81459 + 1.0))) {
{
Value r_81461 = ({ const Value t184080[] = {get(w_81408, NM(106), SITE(120919)), Value((6000.0 + i_81459)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184080, uint32_t(4)); });
if (less(r_81461, Value(({ double t184084 = ((arid_81435 ? 0.6 : (stony_81437 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184081[] = {get(sc_81402, NM(332), SITE(120920)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t184081, uint32_t(3)); }))))); (t184084 * (0.85 + (0.5 * num(({ const Value t184082[] = {get(w_81408, NM(106), SITE(120921)), add(Value(6010.0), side7_81427), Value(({ double t184083 = (num(s2_81429) / 23.0); (t184083 + i_81459); }))}; call(G.noise_225, undefined, t184082, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81462 = (i_81459 >= (arid_81435 ? 2.0 : 11.0)); Value u0_81463 = ({ const Value t184085[] = {get(w_81408, NM(106), SITE(120922)), Value((6200.0 + i_81459)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184085, uint32_t(4)); }); double d_81464 = (rim4_81462 ? (0.12 + (2.3 * num(u0_81463))) : (0.1 + ((arid_81435 ? 13.0 : 16.0) * Jpow(num(u0_81463), 2.0)))); Value wild3_81465 = ({ const Value t184086[] = {Value(((d_81464 - 2.0) / 5.0))}; call(G.clamp4_220, undefined, t184086, uint32_t(1)); }); double T4_81466 = ((({ double t184088 = (0.16 + (0.24 * Jpow(num(({ const Value t184087[] = {get(w_81408, NM(106), SITE(120923)), Value((6030.0 + i_81459)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184087, uint32_t(4)); })), 1.5))); (t184088 * (1.0 + (1.1 * num(wild3_81465)))); }) * (rim4_81462 ? 0.62 : 1.0)) * (arid_81435 ? 1.15 : 1.0)); double kind3_81467 = (arid_81435 ? 1.0 : ((less(wild3_81465, Value(0.5), 1) && less(({ const Value t184090[] = {get(w_81408, NM(106), SITE(120925)), Value((6035.0 + i_81459)), s2_81429}; call(G.hash_224, undefined, t184090, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184089[] = {get(w_81408, NM(106), SITE(120924)), Value((6036.0 + i_81459)), s2_81429}; call(G.hash_224, undefined, t184089, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81468 = ({ const Value t184091[] = {get(w_81408, NM(106), SITE(120926)), Value((6040.0 + i_81459)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184091, uint32_t(4)); });
(void)({ double t184098 = i_81459; Value t184099 = ({ const Value t184092 = self; ({ const Value t184093[] = {Value(kind3_81467), Value(double(i32(double(i32((num(tone3_81468) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184092, NM(971), SITE(120927), t184093, uint32_t(2)); }); }); f13506(Value(d_81464), t184098, t184099, Value(T4_81466), ({ const Value t184094 = sc_81402; ({ const Value t184095[] = {({ const Value t184096[] = {({ const Value t184097[] = {leaf4_81439, g0_81438, Value((0.22 + (0.25 * num(tone3_81468))))}; call(G.mixc8_3374, undefined, t184097, uint32_t(3)); }), (less(tone3_81468, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81468, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3374, undefined, t184096, uint32_t(3)); }), Value(0.7)}; invoke(t184094, NM(281), SITE(120928), t184095, uint32_t(2)); }); }), 1.0, w_81408, s2_81429, side7_81427, all6_81418, bay4_81443, cut3_81442, sc_81402, out10_81403, p_81441); });
}
} }
}
if ((((((!arid_81435 && !bald_81436) && (warm15_81415 > 0.3)) && less(autumn2_81416, Value(0.7), 0)) && less(get(sc_81402, NM(332), SITE(120929)), Value(0.1), 0)) && ({ Value t184104 = ({ const Value t184100[] = {get(w_81408, NM(106), SITE(120930)), Value(6050.0), s2_81429, side7_81427}; call(G.hash_224, undefined, t184100, uint32_t(4)); }); less(t184104, Value(({ double t184103 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184101[] = {get(w_81408, NM(106), SITE(120931)), add(Value(6051.0), side7_81427), Value((num(s2_81429) / 60.0))}; call(G.noise_225, undefined, t184101, uint32_t(3)); }))))); (t184103 * num(({ const Value t184102 = get(R3_81434, NM(1287), SITE(120932)); !t184102.none() ? t184102 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184113 = (0.4 + (7.0 * num(({ const Value t184105[] = {get(w_81408, NM(106), SITE(120933)), Value(6052.0), s2_81429, side7_81427}; call(G.hash_224, undefined, t184105, uint32_t(4)); })))); Value t184114 = ({ const Value t184106 = self; ({ const Value t184107[] = {Value(double(i32(num(s2_81429)) & i32(3.0)))}; invoke(t184106, NM(3124), SITE(120934), t184107, uint32_t(1)); }); }); double t184115 = (0.3 + (0.25 * num(({ const Value t184108[] = {get(w_81408, NM(106), SITE(120935)), Value(6053.0), s2_81429, side7_81427}; call(G.hash_224, undefined, t184108, uint32_t(4)); })))); f13506(Value(t184113), 8.0, t184114, Value(t184115), ({ Value t184112 = G.BLOOM2_3375; element(t184112, double(i32(num(({ double t184111 = ((num(({ const Value t184109[] = {get(w_81408, NM(106), SITE(120936)), Value(728.0), Value((num(s2_81429) / 90.0))}; call(G.noise_225, undefined, t184109, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184111), ({ const Value t184110[] = {get(w_81408, NM(106), SITE(120937)), Value(6054.0), s2_81429}; call(G.hash_224, undefined, t184110, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81408, s2_81429, side7_81427, all6_81418, bay4_81443, cut3_81442, sc_81402, out10_81403, p_81441); });
}
if (((arid_81435 && (warm15_81415 > 0.3)) && less(({ const Value t184116[] = {get(w_81408, NM(106), SITE(120938)), Value(6055.0), s2_81429, side7_81427}; call(G.hash_224, undefined, t184116, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184121 = (1.0 + (8.0 * num(({ const Value t184117[] = {get(w_81408, NM(106), SITE(120939)), Value(6052.0), s2_81429, side7_81427}; call(G.hash_224, undefined, t184117, uint32_t(4)); })))); Value t184122 = ({ const Value t184118 = self; ({ const Value t184119[] = {Value(double(i32(num(s2_81429)) & i32(3.0)))}; invoke(t184118, NM(3124), SITE(120940), t184119, uint32_t(1)); }); }); f13506(Value(t184121), 8.0, t184122, Value(0.25), ({ Value t184120 = G.DESERT_3376; element(t184120, double(i32(num(s2_81429)) & i32(1.0))); }), 0.9, w_81408, s2_81429, side7_81427, all6_81418, bay4_81443, cut3_81442, sc_81402, out10_81403, p_81441); });
}
{ double i_81469 = 0.0; double n3_81470 = (stony_81437 ? 2.0 : 1.0);
for (; (i_81469 < n3_81470); (i_81469 = (i_81469 + 1.0))) {
{
Value r_81471 = ({ const Value t184124[] = {get(w_81408, NM(106), SITE(120941)), Value((6060.0 + i_81469)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184124, uint32_t(4)); });
if (less(r_81471, Value((stony_81437 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81472 = ({ const Value t184125[] = {get(w_81408, NM(106), SITE(120942)), Value((6061.0 + i_81469)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184125, uint32_t(4)); }); double h4_81473 = (0.035 + ((stony_81437 ? 0.3 : 0.12) * Jpow(num(u_81472), 4.0)));
(void)({ double t184132 = ((0.15 + (12.0 * Jpow(num(({ const Value t184126[] = {get(w_81408, NM(106), SITE(120943)), Value((6062.0 + i_81469)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184126, uint32_t(4)); })), 1.7))) + (h4_81473 * 2.0)); double t184133 = (10.0 + i_81469); Value t184134 = ({ const Value t184127 = self; ({ const Value t184128[] = {Value(double(i32(double(i32((num(u_81472) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184127, NM(889), SITE(120944), t184128, uint32_t(1)); }); }); f13506(Value(t184132), t184133, t184134, Value(h4_81473), ({ const Value t184129 = sc_81402; ({ const Value t184130[] = {({ const Value t184131[] = {rock3_81440, g0_81438, Value((0.3 + (0.2 * num(r_81471))))}; call(G.mixc8_3374, undefined, t184131, uint32_t(3)); }), Value(0.85)}; invoke(t184129, NM(281), SITE(120945), t184130, uint32_t(2)); }); }), 0.0, w_81408, s2_81429, side7_81427, all6_81418, bay4_81443, cut3_81442, sc_81402, out10_81403, p_81441); });
}
} }
if (truthy(get(R3_81434, NM(197), SITE(120946)))) {
{ double i_81474 = 0.0;
for (; ({ double t184136 = i_81474; less(Value(t184136), lengthOf(get(R3_81434, NM(197), SITE(120947)), SITE(120948)), 0); }); (i_81474 = (i_81474 + 1.0))) {
{
const Value t184138 = listOf(({ Value t184137 = get(R3_81434, NM(197), SITE(120949)); element(t184137, i_81474); })); Value name_81475 = element(t184138, 0.0); Value lo_81476 = element(t184138, 1.0); Value hi_81477 = element(t184138, 2.0); Value share6_81478 = element(t184138, 3.0); Value col_81479 = element(t184138, 4.0); Value r_81480 = ({ const Value t184139[] = {get(w_81408, NM(106), SITE(120950)), Value((6070.0 + i_81474)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184139, uint32_t(4)); });
if (less(r_81480, Value(({ double t184142 = (num(share6_81478) * 0.42); (t184142 * (0.65 + (1.3 * num(({ const Value t184140[] = {get(w_81408, NM(106), SITE(120951)), Value(758.0), Value(({ double t184141 = (num(s2_81429) / 9.0); (t184141 + (i_81474 * 3.3)); }))}; call(G.noise_225, undefined, t184140, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81481 = ({ const Value t184143[] = {get(w_81408, NM(106), SITE(120952)), Value((6080.0 + i_81474)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184143, uint32_t(4)); }); Value h4_81482 = ({ const Value t184144[] = {lo_81476, hi_81477, ({ const Value t184145[] = {get(w_81408, NM(106), SITE(120953)), Value((6081.0 + i_81474)), s2_81429, side7_81427}; call(G.hash_224, undefined, t184145, uint32_t(4)); })}; call(G.mix3_221, undefined, t184144, uint32_t(3)); });
(void)({ Value t184156 = ({ Value t184146 = add(Value(1.3), h4_81482); add(t184146, Value((15.0 * Jpow(num(u_81481), 1.3)))); }); double t184157 = (14.0 + i_81474); Value t184158 = ({ const Value t184147 = self; ({ const Value t184148[] = {K_81412, name_81475, Value(double(i32(double(i32((num(r_81480) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184147, NM(3125), SITE(120954), t184148, uint32_t(3)); }); }); Value t184159 = ({ const Value t184149 = sc_81402; ({ const Value t184150[] = {({ const Value t184153 = ({ const Value t184152 = ({ const Value t184151 = f13499(col_81479, sc_81402); truthy(t184151) ? t184151 : element(LEAFS2_81414, name_81475); }); truthy(t184152) ? t184152 : get(LEAFS2_81414, NM(886), SITE(120955)); }); truthy(t184153) ? t184153 : leaf4_81439; }), Value(0.8)}; invoke(t184149, NM(281), SITE(120956), t184150, uint32_t(2)); }); }); f13506(t184156, t184157, t184158, h4_81482, t184159, (truthy(({ const Value t184154 = regex(TX(8764), ""); ({ const Value t184155[] = {name_81475}; invoke(t184154, NM(210), SITE(120957), t184155, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81408, s2_81429, side7_81427, all6_81418, bay4_81443, cut3_81442, sc_81402, out10_81403, p_81441); });
}
} }
}
}
} }
}
(void)({ const Value t184160 = all6_81418; ({ const Value t184161[] = {Value(function(w13507, "", 2, {}, 2))}; invoke(t184160, NM(67), SITE(120958), t184161, uint32_t(1)); }); });
for (Walk t184162(all6_81418); t184162.next();) { const Value t184163 = listOf(t184162.now()); Value s2_81485 = element(t184163, 0.0); Value e_81486 = element(t184163, 2.0); Value q2_81487 = element(t184163, 3.0); Value h4_81488 = element(t184163, 4.0); Value col_81489 = element(t184163, 5.0); Value sway2_81490 = element(t184163, 6.0); Value fl_81491 = element(t184163, 7.0);
{
Value c2_81492 = ({ const Value t184164 = self; ({ const Value t184165[] = {sc_81402, s2_81485}; invoke(t184164, NM(114), SITE(120959), t184165, uint32_t(2)); }); });
(void)({ const Value t184166 = self; ({ const Value t184167[] = {element(e_81486, 0.0), element(e_81486, 1.0), element(e_81486, 2.0), element(c2_81492, 0.0), element(c2_81492, 1.0), q2_81487, h4_81488, col_81489, sway2_81490, fl_81491}; invoke(t184166, NM(448), SITE(120960), t184167, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1350), SITE(120961)))) {
{
(void)({ const bool t184168 = false; set(self, NM(1350), Value(t184168), SITE(120962)); t184168; });
(void)({ const Value t184169 = get(self, NM(312), SITE(120963)); ({ const Value t184170[] = {get(self, NM(1319), SITE(120964))}; invoke(t184169, NM(3087), SITE(120965), t184170, uint32_t(1)); }); });
}
}
(void)({ const Value t184175 = (truthy(get(self, NM(115), SITE(120972))) ? ({ const Value t184171 = get(self, NM(312), SITE(120966)); ({ const Value t184172[] = {TX(1742), ({ const Value t184174 = ({ const Value t184173[] = {get(self, NM(96), SITE(120967)), Value(0.0), Value((num(get(self, NM(115), SITE(120968))) * 24.0))}; construct(global(NM(1135), SITE(120969)), t184173, uint32_t(3)); }); invoke(t184174, NM(211), SITE(120970), nullptr, uint32_t(0)); })}; invoke(t184171, NM(1730), SITE(120971), t184172, uint32_t(2)); }); }) : null); set(out10_81403, NM(831), t184175, SITE(120973)); t184175; });
return undefined;
}
// function 105804
Value w13526(const Call& c) { (void)c;   const Value s2_81540 = c.fn->held_()[0];  Value q2_81544 = c[0]; 
return Value(((!truthy(get(q2_81544, NM(76), SITE(121100))) && less(s2_81540, get(q2_81544, NM(77), SITE(121101)), 1)) && less(s2_81540, get(q2_81544, NM(75), SITE(121102)), 0)));
}
// function 105934
Value w13551(const Call& c) { (void)c;     Value i_81685 = c[0]; 
return Value((equal(get(i_81685, NM(56), SITE(121278)), TX(40)) || (equal(get(i_81685, NM(56), SITE(121279)), TX(41)) && ({ Value t184498 = get(i_81685, NM(106), SITE(121280)); !equal(t184498, ({ 0.0; undefined; })); }))));
}
// function 106427
Value w13676(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82367 = c[0]; 
return add(({ const Value t185495[] = {f3_82367}; call(o_82355, undefined, t185495, uint32_t(1)); }), Value(e_82359));
}
// o 106440
Value w13681(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82379 = c.fn->held_()[0]; const Value z_82381 = c.fn->held_()[1];  Value f3_82392 = c[0]; 
return ({ const Value t185524 = self; ({ const Value t185525[] = {get(Q2_82379, NM(84), SITE(121797)), f3_82392, z_82381}; invoke(t185524, NM(394), SITE(121798), t185525, uint32_t(3)); }); });
}
// lake 106519
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82523 = c[0]; Value l_82524 = c[1]; Value o_82525 = c[2]; Value z0_82526 = c[3]; Value z1_82527 = c[4]; Value U2_82528 = c[5]; 
const Value t185653 = k_82523; needObject(t185653); Value band5_82529 = get(t185653, NM(565), SITE(121885)); Value fine_82530 = get(t185653, NM(830), SITE(121886));
(void)({ const Value t185654[] = {l_82524, ({ const Value t185655[] = {z0_82526}; call(o_82525, undefined, t185655, uint32_t(1)); }), Value(0.02), ({ const Value t185656[] = {z0_82526}; call(o_82525, undefined, t185656, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82528, Value(3.0))}; call(band5_82529, undefined, t185654, uint32_t(7)); });
Value n3_82531 = (truthy(fine_82530) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82532 = 0.0;
for (; ({ double t185658 = (i_82532 + 1.0); less(Value(t185658), lengthOf(n3_82531, SITE(121887)), 0); }); (i_82532 = (i_82532 + 1.0))) {
(void)({ const Value t185659[] = {l_82524, ({ const Value t185660[] = {element(n3_82531, i_82532)}; call(o_82525, undefined, t185660, uint32_t(1)); }), Value((-2.6)), ({ const Value t185661[] = {element(n3_82531, (i_82532 + 1.0))}; call(o_82525, undefined, t185661, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82528, Value(1.0))}; call(band5_82529, undefined, t185659, uint32_t(7)); });
} }
(void)({ const Value t185662[] = {l_82524, ({ const Value t185663[] = {z1_82527}; call(o_82525, undefined, t185663, uint32_t(1)); }), Value((-2.7)), ({ const Value t185664[] = {z1_82527}; call(o_82525, undefined, t185664, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82528, Value(3.0))}; call(band5_82529, undefined, t185662, uint32_t(7)); });
return undefined;
}
// function 106582
Value w13734(const Call& c) { (void)c;   const Value s2_82622 = c.fn->held_()[0];  Value p_82629 = c[0]; Value q2_82630 = c[1]; 
return Value(({ Value t185792 = ({ const Value t185788 = p_82629; ({ const Value t185789[] = {s2_82622}; invoke(t185788, NM(337), SITE(121995), t185789, uint32_t(1)); }); }); (num(t185792) - num(({ const Value t185790 = q2_82630; ({ const Value t185791[] = {s2_82622}; invoke(t185790, NM(337), SITE(121996), t185791, uint32_t(1)); }); }))); }));
}
// span5 106975
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value p_82920 = c[0]; Value y_82921 = c[1]; 
double a2_82922 = 1000000000.0; double b_82923 = (-1000000000.0);
{ double i_82924 = 0.0; double j_82925 = (num(lengthOf(p_82920, SITE(122475))) - 1.0);
for (; ({ double t186245 = i_82924; less(Value(t186245), lengthOf(p_82920, SITE(122476)), 0); }); (void)(j_82925 = ({ const double t186243 = i_82924; i_82924 = (t186243 + 1.0); t186243; }))) {
{
const Value t186246 = listOf(element(p_82920, j_82925)); Value x02_82926 = element(t186246, 0.0); Value y02_82927 = element(t186246, 1.0); const Value t186247 = listOf(element(p_82920, i_82924)); Value x12_82928 = element(t186247, 0.0); Value y12_82929 = element(t186247, 1.0);
if (equal(y02_82927, y12_82929)) {
{
if (less(({ const Value t186248[] = {Value((num(y02_82927) - num(y_82921)))}; call(G.abs10_3401, undefined, t186248, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82922 = Jmin(Jmin(a2_82922, num(x02_82926)), num(x12_82928)));
(void)(b_82923 = Jmax(Jmax(b_82923, num(x02_82926)), num(x12_82928)));
}
}
continue;
}
}
double t_82930 = ({ double t186249 = (num(y_82921) - num(y02_82927)); (t186249 / (num(y12_82929) - num(y02_82927))); });
if (((t_82930 < 0.0) || (t_82930 > 1.0))) {
continue;
}
Value x_82931 = add(x02_82926, Value(((num(x12_82928) - num(x02_82926)) * t_82930)));
(void)(a2_82922 = Jmin(a2_82922, num(x_82931)));
(void)(b_82923 = Jmax(b_82923, num(x_82931)));
}
} }
return (({ double t186250 = a2_82922; (t186250 > b_82923); }) ? null : listed({Value(a2_82922), Value(b_82923)}));
}
// stopAt 110703
Value f13990(Value s2_83665, Value stops2_83639) { 
return ({ const Value t188164 = stops2_83639; ({ const Value t188165[] = {Value(function(w13991, "", 1, {s2_83665}, 2))}; invoke(t188164, NM(355), SITE(124013), t188165, uint32_t(1)); }); });
}
// function 110720
Value w13995(const Call& c) { (void)c;     Value i_83678 = c[0]; 
return Value(equal(get(i_83678, NM(56), SITE(124032)), TX(172)));
}
// function 111147
Value w14079(const Call& c) { (void)c;   Box* X_84071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84073 = c[0]; 
return Value((({ Value t188760 = X_84071->v; less(t188760, get(t_84073, NM(77), SITE(124545)), 1); }) && ({ Value t188761 = X_84071->v; less(t188761, get(t_84073, NM(75), SITE(124546)), 0); })));
}
// function 111553
Value w14158(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84533 = truthy(c.fn->held_()[0]); const Value i_84489 = c.fn->held_()[1]; const Value H7_84534 = c.fn->held_()[2];  Value K_84535 = c[0]; 
if (shop2_84533) {
(void)({ Value t189890 = get(i_84489, NM(110), SITE(125774)); f820(K_84535, t189890, 1.0, H7_84534, G.hush_387); });
} else {
(void)f876(K_84535, get(i_84489, NM(110), SITE(125775)), H7_84534);
}
return undefined;
}
// function 111650
Value w14170(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0]; const bool sight_84517 = truthy(c.fn->held_()[1]); const Value q2_84512 = c.fn->held_()[2]; const Value ground5_84515 = c.fn->held_()[3]; const Value Q2_84516 = c.fn->held_()[4];  Value K_84582 = c[0]; 
if (!truthy(get(i_84489, NM(634), SITE(125806)))) {
{
if (sight_84517) { (void)({ const Value t189914 = K_84582; ({ const Value t189915[] = {q2_84512}; invoke(t189914, NM(934), SITE(125807), t189915, uint32_t(1)); }); });
 } else { if (truthy(get(i_84489, NM(3191), SITE(125808)))) { (void)({ const Value t189916 = K_84582; ({ const Value t189917[] = {q2_84512}; invoke(t189916, NM(1474), SITE(125809), t189917, uint32_t(1)); }); });
 } else { (void)({ const Value t189918 = K_84582; ({ const Value t189919[] = {q2_84512}; invoke(t189918, NM(1363), SITE(125810), t189919, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189920 = ground5_84515; set(get(K_84582, NM(78), SITE(125811)), NM(422), t189920, SITE(125812)); t189920; });
{ Finally fin_189921([&] {
(void)({ Value t189923 = get(K_84582, NM(78), SITE(125813)); ({ const Value t189922 = ({ 0.0; undefined; }); set(t189923, NM(422), t189922, SITE(125814)); t189922; }); });
});
{
if (sight_84517) { (void)({ const Value t189924 = K_84582; ({ const Value t189925[] = {q2_84512}; invoke(t189924, NM(934), SITE(125815), t189925, uint32_t(1)); }); });
 } else { if (truthy(get(i_84489, NM(3191), SITE(125816)))) { (void)({ const Value t189926 = K_84582; ({ const Value t189927[] = {Q2_84516}; invoke(t189926, NM(1474), SITE(125817), t189927, uint32_t(1)); }); });
 } else { (void)({ const Value t189928 = K_84582; ({ const Value t189929[] = {Q2_84516}; invoke(t189928, NM(1363), SITE(125818), t189929, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// ashore 111765
Value w14173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84616 = c[0]; Value w2_84617 = c[1]; 
if ((!truthy(({ Value t189950; t189950 = ({ const Value t189952 = ({ const Value t189951 = get(get(get(self, NM(4), SITE(125848)), NM(78), SITE(125849)), NM(1359), SITE(125850)); if (t189951.none()) goto L189949; element(t189951, get(g_84616, NM(85), SITE(125851))); }); if (t189952.none()) goto L189949; get(t189952, NM(302), SITE(125852)); }); L189949: t189950; })) || less(get(g_84616, NM(108), SITE(125853)), Value(70.0), 2))) {
return get(g_84616, NM(108), SITE(125854));
}
const Value t189955 = listOf(({ const Value t189953 = w2_84617; ({ const Value t189954[] = {get(g_84616, NM(77), SITE(125855))}; invoke(t189953, NM(400), SITE(125856), t189954, uint32_t(1)); }); })); Value a2_84618 = element(t189955, 0.0); Value b_84619 = element(t189955, 1.0); Value R3_84620 = get(get(get(self, NM(4), SITE(125857)), NM(78), SITE(125858)), NM(392), SITE(125859)); Value q2_84621 = ({ const Value t189956 = get(element(R3_84620, a2_84618), NM(421), SITE(125860)); truthy(t189956) ? t189956 : get(element(R3_84620, b_84619), NM(421), SITE(125861)); });
if ((!truthy(q2_84621) || ({ Value t189959 = ({ const Value t189957 = get(self, NM(3091), SITE(125862)); ({ const Value t189958[] = {get(g_84616, NM(77), SITE(125863)), get(g_84616, NM(108), SITE(125864))}; invoke(t189957, NM(53), SITE(125865), t189958, uint32_t(2)); }); }); less(t189959, add(get(q2_84621, NM(422), SITE(125866)), Value(0.3)), 3); }))) {
return get(g_84616, NM(108), SITE(125867));
}
Value z_84622 = add(({ const Value t189960[] = {w2_84617, get(g_84616, NM(77), SITE(125868))}; call(G.far2_475, undefined, t189960, uint32_t(2)); }), Value(24.0));
return (less(z_84622, Value(200.0), 0) ? Value(0.0) : z_84622);
}
// function 111850
Value w14189(const Call& c) { (void)c;   const double k_84775 = num(c.fn->held_()[0]);  Value v_84776 = c[0]; 
return Value((num(v_84776) * k_84775));
}
// pipe 112675
Value w14286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85338 = c[0]; Value y_85339 = c[1]; Value r_85340 = c[2]; Value t191502 = c[3]; if (t191502.undef()) t191502 = r_85340; Value ry_85341 = t191502; Value t191503 = c[4]; if (t191503.undef()) t191503 = Value(true); Value both_85342 = t191503; 
Value F6_85344 = (truthy(both_85342) ? TX(572) : TX(1346));
(void)({ const Value t191504 = self; const Value t191505 = element(t191504, F6_85344); ({ const Value t191506[] = {f14287(r_85340, ry_85341, x_85338, y_85339), TX(2524)}; call(t191505, t191504, t191506, uint32_t(2)); }); });
(void)({ const Value t191507 = self; const Value t191508 = element(t191507, F6_85344); ({ const Value t191509[] = {({ double t191510 = (num(r_85340) * 0.82); f14287(Value(t191510), Value((num(ry_85341) * 0.82)), x_85338, y_85339); }), TX(1424)}; call(t191508, t191507, t191509, uint32_t(2)); }); });
(void)({ const Value t191511 = self; const Value t191512 = element(t191511, (truthy(both_85342) ? TX(8814) : TX(3336))); ({ const Value t191513[] = {f14287(r_85340, ry_85341, x_85338, y_85339), Value(0.4), TX(1424), Value(0.8)}; call(t191512, t191511, t191513, uint32_t(4)); }); });
return undefined;
}
// lid 114517
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85572 = c[0]; 
(void)({ const Value t192102[] = {P14_85572, G.WAGON_3655, ({ const Value t192103 = get(get(P14_85572, NM(112), SITE(127598)), NM(561), SITE(127599)); truthy(t192103) ? t192103 : TX(274); })}; call(G.livery_3658, undefined, t192102, uint32_t(3)); });
return undefined;
}
// nose 115223
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85707 = c[0]; 
(void)({ const Value t192908 = P14_85707; ({ const Value t192909[] = {({ const Value t192910[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3625, undefined, t192910, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192908, NM(181), SITE(127825), t192909, uint32_t(3)); }); });
(void)({ const Value t192911[] = {P14_85707, ({ const Value t192912[] = {G.BOXC_3682}; call(G.shell2_3630, undefined, t192912, uint32_t(1)); }), Value(function(w14409, "", 0, {P14_85707}, 2))}; call(G.inside9_3632, undefined, t192911, uint32_t(3)); });
Value c2_85708 = ({ const Value t192913[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3624, undefined, t192913, uint32_t(10)); });
(void)({ const Value t192914 = P14_85707; ({ const Value t192915[] = {c2_85708}; invoke(t192914, NM(181), SITE(127826), t192915, uint32_t(1)); }); });
(void)({ const Value t192916 = P14_85707; ({ const Value t192917[] = {c2_85708, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192916, NM(236), SITE(127827), t192917, uint32_t(4)); }); });
(void)({ const Value t192918 = P14_85707; ({ const Value t192919[] = {c2_85708, Value(0.6), TX(2498), Value(0.6)}; invoke(t192918, NM(183), SITE(127828), t192919, uint32_t(4)); }); });
(void)({ const Value t192920[] = {P14_85707, ({ const Value t192921[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3625, undefined, t192921, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3668, undefined, t192920, uint32_t(5)); });
(void)({ Value t192922 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4583(P14_85707, t192922, TX(12), made(SHAPE(2049), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192923 = P14_85707; ({ const Value t192924[] = {({ const Value t192925[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192925, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192923, NM(236), SITE(127829), t192924, uint32_t(4)); }); });
(void)({ const Value t192926 = P14_85707; ({ const Value t192927[] = {({ const Value t192928[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192928, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t192926, NM(183), SITE(127830), t192927, uint32_t(4)); }); });
Value d_85709 = ({ const Value t192929[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t192929, uint32_t(5)); });
(void)({ const Value t192930[] = {P14_85707, d_85709, Value(98.0), Value(124.0)}; call(G.hole2_3650, undefined, t192930, uint32_t(4)); });
(void)({ const Value t192931[] = {P14_85707, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2525), Value(0.8), Value(1.8)}; call(G.slats_3649, undefined, t192931, uint32_t(9)); });
(void)({ Value t192933 = ({ const Value t192932[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3625, undefined, t192932, uint32_t(5)); }); f4563(P14_85707, t192933, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192934 = P14_85707; ({ const Value t192935[] = {TX(1857), ({ const Value t192936[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3625, undefined, t192936, uint32_t(5)); })}; invoke(t192934, NM(257), SITE(127831), t192935, uint32_t(2)); }); });
(void)({ const Value t192937[] = {P14_85707, Value(66.0), Value(92.0), TX(2503), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6670, undefined, t192937, uint32_t(7)); });
(void)({ const Value t192938 = P14_85707; ({ const Value t192939[] = {TX(8908), Value(3.6), TX(2503), Value(1.0)}; invoke(t192938, NM(183), SITE(127832), t192939, uint32_t(4)); }); });
for (Walk t192940(listed({Value(24.0)})); t192940.next();) { Value x_85710 = t192940.now();
(void)({ const Value t192941 = P14_85707; ({ const Value t192942[] = {glue({TX(1643), x_85710, TX(8909), x_85710, TX(8910)}), Value(2.4), TX(2503), Value(1.0)}; invoke(t192941, NM(1799), SITE(127833), t192942, uint32_t(4)); }); });
}
(void)({ const Value t192943[] = {P14_85707, Value(78.0), TX(1830)}; call(G.plate4_6671, undefined, t192943, uint32_t(3)); });
(void)({ const Value t192944 = P14_85707; ({ const Value t192945[] = {({ const Value t192946[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192946, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t192944, NM(96), SITE(127834), t192945, uint32_t(3)); }); });
return undefined;
}
// nose 118105
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86240 = c[0]; 
(void)({ const Value t196145 = P14_86240; ({ const Value t196146[] = {({ const Value t196147[] = {({ const Value t196148[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3628, undefined, t196148, uint32_t(5)); })}; call(G.shell2_3630, undefined, t196147, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196145, NM(181), SITE(128834), t196146, uint32_t(3)); }); });
(void)({ const Value t196149 = P14_86240; ({ const Value t196150[] = {TX(9110), Value(3.6), TX(2542), Value(1.0)}; invoke(t196149, NM(1799), SITE(128835), t196150, uint32_t(4)); }); });
(void)({ const Value t196151[] = {P14_86240, Value(30.0), Value(12.0)}; call(G.tyre_3726, undefined, t196151, uint32_t(3)); });
Value f3_86241 = ({ const Value t196152[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3624, undefined, t196152, uint32_t(6)); });
(void)({ const Value t196153 = P14_86240; ({ const Value t196154[] = {f3_86241, TX(1446)}; invoke(t196153, NM(181), SITE(128836), t196154, uint32_t(2)); }); });
(void)({ const Value t196155 = P14_86240; ({ const Value t196156[] = {f3_86241, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196155, NM(236), SITE(128837), t196156, uint32_t(4)); }); });
(void)({ const Value t196157 = P14_86240; ({ const Value t196158[] = {f3_86241, Value(0.6), TX(2498), Value(0.7)}; invoke(t196157, NM(183), SITE(128838), t196158, uint32_t(4)); }); });
(void)({ const Value t196159 = P14_86240; ({ const Value t196160[] = {({ const Value t196161[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3626, undefined, t196161, uint32_t(4)); }), TX(1424)}; invoke(t196159, NM(181), SITE(128839), t196160, uint32_t(2)); }); });
(void)({ const Value t196162 = P14_86240; ({ const Value t196163[] = {TX(180), ({ const Value t196164[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3625, undefined, t196164, uint32_t(5)); })}; invoke(t196162, NM(257), SITE(128840), t196163, uint32_t(2)); }); });
(void)({ const Value t196165 = P14_86240; ({ const Value t196166[] = {TX(1857), ({ const Value t196167[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t196167, uint32_t(4)); })}; invoke(t196165, NM(257), SITE(128841), t196166, uint32_t(2)); }); });
(void)({ const Value t196168 = P14_86240; ({ const Value t196169[] = {TX(9111), Value(3.0), TX(2503), Value(1.0)}; invoke(t196168, NM(183), SITE(128842), t196169, uint32_t(4)); }); });
if (!truthy(get(get(P14_86240, NM(112), SITE(128843)), NM(540), SITE(128844)))) {
{
(void)({ const Value t196170 = P14_86240; ({ const Value t196171[] = {TX(9112), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196170, NM(1799), SITE(128845), t196171, uint32_t(4)); }); });
(void)({ const Value t196172 = P14_86240; ({ const Value t196173[] = {({ const Value t196174[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3626, undefined, t196174, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196172, NM(96), SITE(128846), t196173, uint32_t(2)); }); });
}
}
return undefined;
}
// first 118464
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86304 = c[0]; Value back5_86305 = c[1]; 
(void)({ const Value t196485[] = {P14_86304, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3740, undefined, t196485, uint32_t(4)); });
(void)({ const Value t196486 = P14_86304; ({ const Value t196487[] = {TX(9122), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196486, NM(96), SITE(128932), t196487, uint32_t(2)); }); });
(void)({ const Value t196488 = P14_86304; ({ const Value t196489[] = {TX(9123), Value(4.0), TX(2542), Value(1.0)}; invoke(t196488, NM(1799), SITE(128933), t196489, uint32_t(4)); }); });
(void)({ const Value t196490 = P14_86304; ({ const Value t196491[] = {TX(9124), Value(2.6), TX(2542), Value(1.0)}; invoke(t196490, NM(183), SITE(128934), t196491, uint32_t(4)); }); });
Value e_86306 = ({ const Value t196492[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3626, undefined, t196492, uint32_t(4)); });
(void)f14653(P14_86304, e_86306, back5_86305);
(void)({ const Value t196493 = P14_86304; ({ const Value t196494[] = {TX(9125), Value(1.6), TX(2542), Value(1.0)}; invoke(t196493, NM(183), SITE(128935), t196494, uint32_t(4)); }); });
(void)({ const Value t196495 = P14_86304; ({ const Value t196496[] = {({ const Value t196497[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3625, undefined, t196497, uint32_t(5)); }), TX(1575)}; invoke(t196495, NM(181), SITE(128936), t196496, uint32_t(2)); }); });
if (!truthy(back5_86305)) {
{
for (Walk t196498(listed({Value((-34.0)), Value(34.0)})); t196498.next();) { Value x_86310 = t196498.now();
(void)f4611(P14_86304, x_86310, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196499 = P14_86304; ({ const Value t196500[] = {({ const Value t196501[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196501, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196499, NM(96), SITE(128937), t196500, uint32_t(2)); }); });
(void)({ const Value t196502 = P14_86304; ({ const Value t196503[] = {({ const Value t196504[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196504, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196502, NM(96), SITE(128938), t196503, uint32_t(2)); }); });
(void)({ const Value t196505 = P14_86304; ({ const Value t196506[] = {({ const Value t196507[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196507, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196505, NM(181), SITE(128939), t196506, uint32_t(2)); }); });
(void)({ const Value t196508 = P14_86304; ({ const Value t196509[] = {({ const Value t196510[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t196510, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196508, NM(181), SITE(128940), t196509, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 118947
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86420 = c[0]; 
Value B12_86421 = ({ const Value t196983[] = {G.S02_3761, TX(9146)}; call(G.hull4_3756, undefined, t196983, uint32_t(2)); });
(void)({ const Value t196984 = P14_86420; ({ const Value t196985[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t196984, NM(539), SITE(129080), t196985, uint32_t(3)); }); });
(void)({ const Value t196986 = P14_86420; ({ const Value t196987[] = {({ const Value t196988[] = {TX(9147)}; call(G.m_3755, undefined, t196988, uint32_t(1)); }), TX(1424)}; invoke(t196986, NM(181), SITE(129081), t196987, uint32_t(2)); }); });
(void)({ const Value t196989 = P14_86420; ({ const Value t196990[] = {B12_86421}; invoke(t196989, NM(181), SITE(129082), t196990, uint32_t(1)); }); });
(void)({ const Value t196991[] = {P14_86420, B12_86421, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3759, undefined, t196991, uint32_t(6)); });
(void)({ const Value t196992 = P14_86420; ({ const Value t196993[] = {({ const Value t196994[] = {TX(9148)}; call(G.m_3755, undefined, t196994, uint32_t(1)); }), TX(1424)}; invoke(t196992, NM(181), SITE(129083), t196993, uint32_t(2)); }); });
(void)({ const Value t196995 = P14_86420; ({ const Value t196996[] = {({ const Value t196997[] = {TX(9149)}; call(G.m_3755, undefined, t196997, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t196995, NM(236), SITE(129084), t196996, uint32_t(4)); }); });
(void)({ const Value t196998 = P14_86420; ({ const Value t196999[] = {({ const Value t197000[] = {TX(9150)}; call(G.s_3754, undefined, t197000, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t196998, NM(1800), SITE(129085), t196999, uint32_t(4)); }); });
(void)({ const Value t197001 = P14_86420; ({ const Value t197002[] = {({ const Value t197003[] = {TX(9151)}; call(G.s_3754, undefined, t197003, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t197001, NM(1799), SITE(129086), t197002, uint32_t(4)); }); });
(void)({ const Value t197004 = P14_86420; ({ const Value t197005[] = {({ const Value t197006[] = {TX(9152)}; call(G.s_3754, undefined, t197006, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197004, NM(1800), SITE(129087), t197005, uint32_t(4)); }); });
(void)({ const Value t197007 = P14_86420; ({ const Value t197008[] = {({ const Value t197009[] = {TX(9153)}; call(G.m_3755, undefined, t197009, uint32_t(1)); }), TX(1446)}; invoke(t197007, NM(181), SITE(129088), t197008, uint32_t(2)); }); });
(void)({ const Value t197010 = P14_86420; ({ const Value t197011[] = {({ const Value t197012[] = {TX(9153)}; call(G.m_3755, undefined, t197012, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197010, NM(236), SITE(129089), t197011, uint32_t(4)); }); });
(void)({ const Value t197013 = P14_86420; ({ const Value t197014[] = {({ const Value t197015[] = {TX(9154)}; call(G.m_3755, undefined, t197015, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197013, NM(236), SITE(129090), t197014, uint32_t(4)); }); });
(void)({ const Value t197016 = P14_86420; ({ const Value t197017[] = {({ const Value t197018[] = {TX(9155)}; call(G.s_3754, undefined, t197018, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.75)}; invoke(t197016, NM(183), SITE(129091), t197017, uint32_t(4)); }); });
Value H6_86422 = ({ const Value t197019[] = {TX(9156)}; call(G.m_3755, undefined, t197019, uint32_t(1)); });
(void)({ const Value t197020 = P14_86420; ({ const Value t197021[] = {H6_86422, TX(1416), Value(0.5)}; invoke(t197020, NM(181), SITE(129092), t197021, uint32_t(3)); }); });
(void)({ const Value t197022 = P14_86420; ({ const Value t197023[] = {H6_86422, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197022, NM(236), SITE(129093), t197023, uint32_t(4)); }); });
(void)({ const Value t197024[] = {P14_86420, B12_86421, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197024, uint32_t(6)); });
(void)({ const Value t197025 = P14_86420; ({ const Value t197026[] = {({ const Value t197027[] = {TX(9157)}; call(G.s_3754, undefined, t197027, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.55)}; invoke(t197025, NM(1799), SITE(129094), t197026, uint32_t(4)); }); });
(void)({ const Value t197028 = P14_86420; ({ const Value t197029[] = {TX(9158), Value(0.5), TX(2498), Value(0.8)}; invoke(t197028, NM(183), SITE(129095), t197029, uint32_t(4)); }); });
(void)({ const Value t197030 = P14_86420; ({ const Value t197031[] = {TX(9159), Value(0.4), TX(2498), Value(0.7)}; invoke(t197030, NM(1799), SITE(129096), t197031, uint32_t(4)); }); });
(void)({ const Value t197032 = P14_86420; ({ const Value t197033[] = {({ const Value t197034[] = {TX(9160)}; call(G.s_3754, undefined, t197034, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t197032, NM(1799), SITE(129097), t197033, uint32_t(4)); }); });
for (Walk t197035(listed({TX(9161), TX(9162)})); t197035.next();) { Value L3_86424 = t197035.now();
{
(void)({ const Value t197036 = P14_86420; ({ const Value t197037[] = {({ const Value t197038[] = {L3_86424}; call(G.s_3754, undefined, t197038, uint32_t(1)); }), TX(2542)}; invoke(t197036, NM(96), SITE(129098), t197037, uint32_t(2)); }); });
(void)({ const Value t197039 = P14_86420; ({ const Value t197040[] = {({ const Value t197041[] = {L3_86424}; call(G.s_3754, undefined, t197041, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197039, NM(1799), SITE(129099), t197040, uint32_t(4)); }); });
}
}
for (Walk t197042(listed({TX(9163), TX(9164)})); t197042.next();) { Value L3_86425 = t197042.now();
{
(void)({ const Value t197043 = P14_86420; ({ const Value t197044[] = {TX(46), ({ const Value t197045[] = {L3_86425}; call(G.s_3754, undefined, t197045, uint32_t(1)); })}; invoke(t197043, NM(257), SITE(129100), t197044, uint32_t(2)); }); });
(void)({ const Value t197046 = P14_86420; ({ const Value t197047[] = {({ const Value t197048[] = {L3_86425}; call(G.s_3754, undefined, t197048, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8806), Value(0.85)}), listed({Value(0.35), TX(8806), Value(0.2)}), listed({Value(0.8), TX(8806), Value(0.0)}), listed({Value(1.0), TX(8806), Value(0.6)})})}; invoke(t197046, NM(1800), SITE(129101), t197047, uint32_t(4)); }); });
}
}
for (Walk t197049(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197049.next();) { const Value t197050 = listOf(t197049.now()); Value a2_86426 = element(t197050, 0.0); Value b_86427 = element(t197050, 1.0);
(void)({ const Value t197051 = P14_86420; ({ const Value t197052[] = {glue({TX(1643), a2_86426, TX(9165), add(a2_86426, Value(1.2)), TX(9166), add(a2_86426, Value(3.4)), TX(9167), Value((num(add(a2_86426, b_86427)) / 2.0)), TX(9168), Value((num(b_86427) - 3.4)), TX(9167), Value((num(b_86427) - 1.2)), TX(9166), b_86427, TX(9169)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197051, NM(1799), SITE(129102), t197052, uint32_t(4)); }); });
}
(void)({ const Value t197053 = P14_86420; ({ const Value t197054[] = {TX(1421), ({ const Value t197055[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3758, undefined, t197055, uint32_t(5)); }), TX(8806)}; invoke(t197053, NM(257), SITE(129103), t197054, uint32_t(3)); }); });
(void)({ const Value t197056 = P14_86420; ({ const Value t197057[] = {({ const Value t197058[] = {TX(9170)}; call(G.m_3755, undefined, t197058, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197056, NM(236), SITE(129104), t197057, uint32_t(4)); }); });
(void)({ const Value t197059 = P14_86420; ({ const Value t197060[] = {TX(9171), Value(0.4), TX(2498), Value(0.7)}; invoke(t197059, NM(183), SITE(129105), t197060, uint32_t(4)); }); });
(void)({ const Value t197061 = P14_86420; ({ const Value t197062[] = {TX(9172), Value(0.35), TX(2498), Value(0.4)}; invoke(t197061, NM(1799), SITE(129106), t197062, uint32_t(4)); }); });
(void)({ const Value t197063 = P14_86420; ({ const Value t197064[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197063, NM(570), SITE(129107), t197064, uint32_t(4)); }); });
(void)({ const Value t197065 = P14_86420; ({ const Value t197066[] = {({ const Value t197067[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3758, undefined, t197067, uint32_t(5)); }), TX(1424)}; invoke(t197065, NM(96), SITE(129108), t197066, uint32_t(2)); }); });
(void)({ const Value t197068 = P14_86420; ({ const Value t197069[] = {TX(2517), ({ const Value t197070[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3758, undefined, t197070, uint32_t(5)); })}; invoke(t197068, NM(257), SITE(129109), t197069, uint32_t(2)); }); });
(void)({ const Value t197071 = P14_86420; ({ const Value t197072[] = {({ const Value t197073[] = {TX(9173)}; call(G.s_3754, undefined, t197073, uint32_t(1)); }), TX(8806)}; invoke(t197071, NM(96), SITE(129110), t197072, uint32_t(2)); }); });
(void)({ const Value t197074 = P14_86420; ({ const Value t197075[] = {({ const Value t197076[] = {TX(9173)}; call(G.s_3754, undefined, t197076, uint32_t(1)); }), Value(0.25), TX(2498), Value(0.6)}; invoke(t197074, NM(1799), SITE(129111), t197075, uint32_t(4)); }); });
(void)({ const Value t197077[] = {P14_86420, B12_86421, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197077, uint32_t(6)); });
(void)({ const Value t197078 = P14_86420; ({ const Value t197079[] = {({ const Value t197080[] = {TX(9174)}; call(G.s_3754, undefined, t197080, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t197078, NM(183), SITE(129112), t197079, uint32_t(4)); }); });
Value D9_86423 = ({ const Value t197081[] = {TX(9175)}; call(G.m_3755, undefined, t197081, uint32_t(1)); });
(void)({ const Value t197082 = P14_86420; ({ const Value t197083[] = {D9_86423, TX(2503)}; invoke(t197082, NM(181), SITE(129113), t197083, uint32_t(2)); }); });
(void)({ const Value t197084 = P14_86420; ({ const Value t197085[] = {D9_86423, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197084, NM(236), SITE(129114), t197085, uint32_t(4)); }); });
(void)({ const Value t197086 = P14_86420; ({ const Value t197087[] = {({ const Value t197088[] = {TX(9176)}; call(G.m_3755, undefined, t197088, uint32_t(1)); }), TX(1424)}; invoke(t197086, NM(181), SITE(129115), t197087, uint32_t(2)); }); });
{ double x_86428 = 1.5;
for (; (x_86428 < 77.0); (void)(x_86428 = (x_86428 + 2.6))) {
(void)({ const Value t197090 = P14_86420; ({ const Value t197091[] = {glue({TX(1643), Value(x_86428), TX(1), Value((43.8 - (x_86428 * 0.012))), TX(2495), Value(x_86428), TX(1), Value((46.6 - (x_86428 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197090, NM(1799), SITE(129116), t197091, uint32_t(4)); }); });
} }
(void)({ const Value t197092 = P14_86420; ({ const Value t197093[] = {({ const Value t197094[] = {TX(9177)}; call(G.s_3754, undefined, t197094, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197092, NM(183), SITE(129117), t197093, uint32_t(4)); }); });
for (Walk t197095(listed({Value(15.0), Value(44.0)})); t197095.next();) { Value x_86429 = t197095.now();
{
(void)({ const Value t197096 = P14_86420; ({ const Value t197097[] = {({ const Value t197098[] = {glue({Value((num(x_86429) - 1.1)), TX(9178), add(x_86429, Value(1.1)), TX(9178), add(x_86429, Value(0.4)), TX(9179), Value((num(x_86429) - 1.6)), TX(9180)})}; call(G.s_3754, undefined, t197098, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197096, NM(96), SITE(129118), t197097, uint32_t(2)); }); });
(void)({ const Value t197099 = P14_86420; ({ const Value t197100[] = {glue({TX(1643), add(x_86429, Value(1.1)), TX(9103), add(x_86429, Value(0.4)), TX(9181)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197099, NM(1799), SITE(129119), t197100, uint32_t(4)); }); });
}
}
(void)({ const Value t197101 = P14_86420; ({ const Value t197102[] = {({ const Value t197103[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3757, undefined, t197103, uint32_t(4)); }), TX(1424)}; invoke(t197101, NM(96), SITE(129120), t197102, uint32_t(2)); }); });
(void)({ const Value t197104 = P14_86420; ({ const Value t197105[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197104, NM(740), SITE(129121), t197105, uint32_t(3)); }); });
(void)({ const Value t197106 = P14_86420; ({ const Value t197107[] = {({ const Value t197108[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3757, undefined, t197108, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197106, NM(1799), SITE(129122), t197107, uint32_t(4)); }); });
(void)({ const Value t197109 = P14_86420; ({ const Value t197110[] = {({ const Value t197111[] = {TX(9182)}; call(G.s_3754, undefined, t197111, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t197109, NM(1799), SITE(129123), t197110, uint32_t(4)); }); });
return undefined;
}
// front 119734
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86586 = c[0]; 
Value B12_86587 = ({ const Value t198668[] = {G.S46_3769, TX(9558)}; call(G.hull4_3756, undefined, t198668, uint32_t(2)); });
(void)({ const Value t198669 = P14_86586; ({ const Value t198670[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198669, NM(539), SITE(129654), t198670, uint32_t(3)); }); });
(void)({ const Value t198671 = P14_86586; ({ const Value t198672[] = {({ const Value t198673[] = {TX(9559)}; call(G.m_3755, undefined, t198673, uint32_t(1)); }), TX(1424)}; invoke(t198671, NM(181), SITE(129655), t198672, uint32_t(2)); }); });
(void)({ const Value t198674 = P14_86586; ({ const Value t198675[] = {B12_86587}; invoke(t198674, NM(181), SITE(129656), t198675, uint32_t(1)); }); });
(void)({ const Value t198676[] = {P14_86586, B12_86587, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t198676, uint32_t(6)); });
(void)({ const Value t198677[] = {P14_86586, B12_86587, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198677, uint32_t(6)); });
(void)({ const Value t198678 = P14_86586; ({ const Value t198679[] = {({ const Value t198680[] = {TX(9560)}; call(G.m_3755, undefined, t198680, uint32_t(1)); }), TX(1424)}; invoke(t198678, NM(181), SITE(129657), t198679, uint32_t(2)); }); });
(void)({ const Value t198681 = P14_86586; ({ const Value t198682[] = {({ const Value t198683[] = {TX(9561)}; call(G.m_3755, undefined, t198683, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198681, NM(236), SITE(129658), t198682, uint32_t(4)); }); });
(void)({ const Value t198684 = P14_86586; ({ const Value t198685[] = {({ const Value t198686[] = {TX(9562)}; call(G.m_3755, undefined, t198686, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198684, NM(181), SITE(129659), t198685, uint32_t(3)); }); });
(void)({ const Value t198687 = P14_86586; ({ const Value t198688[] = {({ const Value t198689[] = {TX(9563)}; call(G.s_3754, undefined, t198689, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t198687, NM(1799), SITE(129660), t198688, uint32_t(4)); }); });
(void)({ const Value t198690 = P14_86586; ({ const Value t198691[] = {({ const Value t198692[] = {TX(9564)}; call(G.s_3754, undefined, t198692, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198690, NM(183), SITE(129661), t198691, uint32_t(4)); }); });
(void)({ const Value t198693 = P14_86586; ({ const Value t198694[] = {({ const Value t198695[] = {TX(9565)}; call(G.s_3754, undefined, t198695, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198693, NM(183), SITE(129662), t198694, uint32_t(4)); }); });
Value K_86588 = ({ const Value t198696[] = {TX(9566)}; call(G.m_3755, undefined, t198696, uint32_t(1)); });
(void)({ const Value t198697 = P14_86586; ({ const Value t198698[] = {K_86588, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198697, NM(236), SITE(129663), t198698, uint32_t(4)); }); });
(void)({ const Value t198699 = P14_86586; ({ const Value t198700[] = {({ const Value t198701[] = {TX(9567)}; call(G.s_3754, undefined, t198701, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t198699, NM(183), SITE(129664), t198700, uint32_t(4)); }); });
(void)({ const Value t198702 = P14_86586; ({ const Value t198703[] = {({ const Value t198704[] = {TX(9568)}; call(G.s_3754, undefined, t198704, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t198702, NM(183), SITE(129665), t198703, uint32_t(4)); }); });
(void)({ const Value t198705 = P14_86586; ({ const Value t198706[] = {({ const Value t198707[] = {TX(9569)}; call(G.s_3754, undefined, t198707, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198705, NM(1800), SITE(129666), t198706, uint32_t(4)); }); });
(void)({ const Value t198708 = P14_86586; ({ const Value t198709[] = {({ const Value t198710[] = {TX(9570)}; call(G.s_3754, undefined, t198710, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198708, NM(1799), SITE(129667), t198709, uint32_t(4)); }); });
(void)({ const Value t198711 = P14_86586; ({ const Value t198712[] = {({ const Value t198713[] = {TX(9571)}; call(G.s_3754, undefined, t198713, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198711, NM(1800), SITE(129668), t198712, uint32_t(4)); }); });
Value L3_86589 = TX(9572);
(void)({ const Value t198714 = P14_86586; ({ const Value t198715[] = {({ const Value t198716[] = {L3_86589}; call(G.s_3754, undefined, t198716, uint32_t(1)); }), TX(1424)}; invoke(t198714, NM(96), SITE(129669), t198715, uint32_t(2)); }); });
(void)({ const Value t198717 = P14_86586; ({ const Value t198718[] = {({ const Value t198719[] = {TX(9573)}; call(G.s_3754, undefined, t198719, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198717, NM(96), SITE(129670), t198718, uint32_t(2)); }); });
(void)({ const Value t198720 = P14_86586; ({ const Value t198721[] = {({ const Value t198722[] = {TX(9573)}; call(G.s_3754, undefined, t198722, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198720, NM(1800), SITE(129671), t198721, uint32_t(4)); }); });
(void)({ const Value t198723 = P14_86586; ({ const Value t198724[] = {({ const Value t198725[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3757, undefined, t198725, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198723, NM(96), SITE(129672), t198724, uint32_t(2)); }); });
(void)({ const Value t198726 = P14_86586; ({ const Value t198727[] = {({ const Value t198728[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3757, undefined, t198728, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198726, NM(1799), SITE(129673), t198727, uint32_t(4)); }); });
(void)({ const Value t198729 = P14_86586; ({ const Value t198730[] = {TX(180), ({ const Value t198731[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198731, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198729, NM(257), SITE(129674), t198730, uint32_t(3)); }); });
(void)({ const Value t198732 = P14_86586; ({ const Value t198733[] = {({ const Value t198734[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198734, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198732, NM(1800), SITE(129675), t198733, uint32_t(4)); }); });
for (Walk t198735(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198735.next();) { const Value t198736 = listOf(t198735.now()); Value x_86594 = element(t198736, 0.0); Value y_86595 = element(t198736, 1.0); Value r_86596 = element(t198736, 2.0);
{
(void)({ const Value t198737 = P14_86586; ({ const Value t198738[] = {({ const Value t198739[] = {glue({Value((num(x_86594) - num(r_86596))), TX(1), Value((num(y_86595) - 2.6)), TX(9198), add(x_86594, r_86596), TX(1), Value((num(y_86595) - 2.0)), TX(9198), Value((num(add(x_86594, r_86596)) - 0.3)), TX(1), add(y_86595, Value(1.6)), TX(197), x_86594, TX(1), Value((num(add(y_86595, r_86596)) - 0.4)), TX(197), Value(((num(x_86594) - num(r_86596)) + 0.4)), TX(1), add(y_86595, Value(0.8)), TX(9499)})}; call(G.s_3754, undefined, t198739, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198737, NM(96), SITE(129676), t198738, uint32_t(2)); }); });
(void)({ const Value t198740 = P14_86586; ({ const Value t198741[] = {TX(180), ({ const Value t198742[] = {glue({Value(((num(x_86594) - num(r_86596)) + 1.2)), TX(1), Value((num(y_86595) - 1.8)), TX(9198), Value((num(add(x_86594, r_86596)) - 1.2)), TX(1), Value((num(y_86595) - 1.4)), TX(9198), Value((num(add(x_86594, r_86596)) - 1.4)), TX(1), add(y_86595, Value(1.0)), TX(197), x_86594, TX(1), Value((num(add(y_86595, r_86596)) - 1.5)), TX(197), Value(((num(x_86594) - num(r_86596)) + 1.5)), TX(1), add(y_86595, Value(0.4)), TX(9499)})}; call(G.s_3754, undefined, t198742, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198740, NM(257), SITE(129677), t198741, uint32_t(3)); }); });
(void)({ const Value t198743 = P14_86586; ({ const Value t198744[] = {glue({TX(1643), x_86594, TX(1), Value((num(y_86595) - 2.0)), TX(9574), add(y_86595, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198743, NM(1799), SITE(129678), t198744, uint32_t(4)); }); });
}
}
(void)({ const Value t198745 = P14_86586; ({ const Value t198746[] = {TX(1857), ({ const Value t198747[] = {TX(9575)}; call(G.s_3754, undefined, t198747, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198745, NM(257), SITE(129679), t198746, uint32_t(3)); }); });
(void)({ const Value t198748 = P14_86586; ({ const Value t198749[] = {TX(8808), ({ const Value t198750[] = {TX(9576)}; call(G.s_3754, undefined, t198750, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198748, NM(257), SITE(129680), t198749, uint32_t(3)); }); });
(void)({ const Value t198751 = P14_86586; ({ const Value t198752[] = {({ const Value t198753[] = {L3_86589}; call(G.s_3754, undefined, t198753, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t198751, NM(1799), SITE(129681), t198752, uint32_t(4)); }); });
Value M7_86590 = TX(9577);
(void)({ const Value t198754 = P14_86586; ({ const Value t198755[] = {({ const Value t198756[] = {M7_86590}; call(G.s_3754, undefined, t198756, uint32_t(1)); }), TX(1424)}; invoke(t198754, NM(96), SITE(129682), t198755, uint32_t(2)); }); });
(void)({ const Value t198757 = P14_86586; ({ const Value t198758[] = {({ const Value t198759[] = {M7_86590}; call(G.s_3754, undefined, t198759, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198757, NM(1800), SITE(129683), t198758, uint32_t(4)); }); });
(void)({ const Value t198760 = P14_86586; ({ const Value t198761[] = {({ const Value t198762[] = {M7_86590}; call(G.s_3754, undefined, t198762, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198760, NM(1799), SITE(129684), t198761, uint32_t(4)); }); });
(void)({ const Value t198763 = P14_86586; ({ const Value t198764[] = {({ const Value t198765[] = {TX(9578)}; call(G.s_3754, undefined, t198765, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198763, NM(1799), SITE(129685), t198764, uint32_t(4)); }); });
{ double y_86597 = 26.0;
for (; (y_86597 < 46.0); (void)(y_86597 = (y_86597 + 2.0))) {
(void)({ const Value t198767 = P14_86586; ({ const Value t198768[] = {glue({TX(1643), ({ const Value t198769[] = {Value((46.0 + ((y_86597 - 26.0) * 0.36)))}; call(G.n2_3752, undefined, t198769, uint32_t(1)); }), TX(1), Value(y_86597), TX(2495), ({ const Value t198770[] = {Value((80.0 + Jmin(7.0, ((y_86597 - 26.0) * 0.5))))}; call(G.n2_3752, undefined, t198770, uint32_t(1)); }), TX(1), ({ const Value t198771[] = {Value((y_86597 + 2.2))}; call(G.n2_3752, undefined, t198771, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198767, NM(1799), SITE(129686), t198768, uint32_t(4)); }); });
} }
{ double x_86598 = 48.0;
for (; (x_86598 < 84.0); (void)(x_86598 = (x_86598 + 2.6))) {
(void)({ const Value t198773 = P14_86586; ({ const Value t198774[] = {glue({TX(1643), Value(x_86598), TX(1), ({ const Value t198775[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86598)) * 0.9)))}; call(G.n2_3752, undefined, t198775, uint32_t(1)); }), TX(2495), ({ const Value t198776[] = {Value((x_86598 + 1.0))}; call(G.n2_3752, undefined, t198776, uint32_t(1)); }), TX(1), ({ const Value t198777[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86598)) * 2.0)))}; call(G.n2_3752, undefined, t198777, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198773, NM(1799), SITE(129687), t198774, uint32_t(4)); }); });
} }
for (Walk t198778(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198778.next();) { const Value t198779 = listOf(t198778.now()); Value a2_86599 = element(t198779, 0.0); Value b_86600 = element(t198779, 1.0); Value c2_86601 = element(t198779, 2.0); Value d_86602 = element(t198779, 3.0);
{
(void)({ const Value t198780 = P14_86586; ({ const Value t198781[] = {({ const Value t198782[] = {glue({a2_86599, TX(1), b_86600, TX(9198), Value((num(add(a2_86599, c2_86601)) / 2.0)), TX(1), Value((({ double t198783 = (num(b_86600) * 0.25); (t198783 + (num(d_86602) * 0.75)); }) - 0.2)), TX(197), c2_86601, TX(1), d_86602, TX(9198), Value((num(c2_86601) - 0.3)), TX(1), Value((num(d_86602) - 2.4)), TX(9198), Value((num(add(a2_86599, c2_86601)) / 2.0)), TX(1), Value((({ double t198784 = (num(b_86600) * 0.25); (t198784 + (num(d_86602) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86599) - 0.9)), TX(1), Value((num(b_86600) - 2.2)), TX(9199)})}; call(G.s_3754, undefined, t198782, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198780, NM(96), SITE(129688), t198781, uint32_t(2)); }); });
(void)({ const Value t198785 = P14_86586; ({ const Value t198786[] = {({ const Value t198787[] = {glue({a2_86599, TX(1), b_86600, TX(9198), Value((num(add(a2_86599, c2_86601)) / 2.0)), TX(1), Value((({ double t198788 = (num(b_86600) * 0.25); (t198788 + (num(d_86602) * 0.75)); }) - 0.2)), TX(197), c2_86601, TX(1), d_86602, TX(1396)})}; call(G.s_3754, undefined, t198787, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198785, NM(1799), SITE(129689), t198786, uint32_t(4)); }); });
}
}
Value F6_86591 = ({ const Value t198789[] = {TX(9579)}; call(G.m_3755, undefined, t198789, uint32_t(1)); }); Value I2_86592 = ({ const Value t198790[] = {TX(9580)}; call(G.m_3755, undefined, t198790, uint32_t(1)); });
(void)({ const Value t198791 = P14_86586; ({ const Value t198792[] = {F6_86591, TX(1423)}; invoke(t198791, NM(181), SITE(129690), t198792, uint32_t(2)); }); });
(void)({ const Value t198793 = P14_86586; ({ const Value t198794[] = {F6_86591, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198793, NM(236), SITE(129691), t198794, uint32_t(4)); }); });
(void)({ const Value t198795 = P14_86586; ({ const Value t198796[] = {F6_86591, Value(0.4), TX(2498), Value(0.8)}; invoke(t198795, NM(183), SITE(129692), t198796, uint32_t(4)); }); });
(void)({ const Value t198797 = P14_86586; ({ const Value t198798[] = {I2_86592, TX(1424)}; invoke(t198797, NM(181), SITE(129693), t198798, uint32_t(2)); }); });
(void)({ const Value t198799 = P14_86586; ({ const Value t198800[] = {I2_86592, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198799, NM(236), SITE(129694), t198800, uint32_t(4)); }); });
for (Walk t198801(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198801.next();) { Value y_86603 = t198801.now();
(void)({ const Value t198802 = P14_86586; ({ const Value t198803[] = {glue({TX(1643), ({ const Value t198804[] = {Value((-(38.0 + ((num(y_86603) - 22.0) * 0.23))))}; call(G.n2_3752, undefined, t198804, uint32_t(1)); }), TX(1), y_86603, TX(9234), ({ const Value t198805[] = {Value((38.0 + ((num(y_86603) - 22.0) * 0.23)))}; call(G.n2_3752, undefined, t198805, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198802, NM(183), SITE(129695), t198803, uint32_t(4)); }); });
}
(void)({ const Value t198806 = P14_86586; ({ const Value t198807[] = {({ const Value t198808[] = {TX(9581)}; call(G.m_3755, undefined, t198808, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198806, NM(181), SITE(129696), t198807, uint32_t(2)); }); });
(void)({ const Value t198809 = P14_86586; ({ const Value t198810[] = {({ const Value t198811[] = {TX(9581)}; call(G.m_3755, undefined, t198811, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198809, NM(236), SITE(129697), t198810, uint32_t(4)); }); });
for (Walk t198812(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198812.next();) { const Value t198813 = listOf(t198812.now()); Value y_86604 = element(t198813, 0.0); Value w_86605 = element(t198813, 1.0);
{
(void)({ const Value t198814 = P14_86586; ({ const Value t198815[] = {glue({TX(1643), Value((-num(w_86605))), TX(1), y_86604, TX(9234), w_86605}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198814, NM(183), SITE(129698), t198815, uint32_t(4)); }); });
(void)({ const Value t198816 = P14_86586; ({ const Value t198817[] = {glue({TX(1643), Value((-num(w_86605))), TX(1), Value((num(y_86604) - 0.55)), TX(9234), w_86605}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198816, NM(183), SITE(129699), t198817, uint32_t(4)); }); });
}
}
for (Walk t198818(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198818.next();) { const Value t198819 = listOf(t198818.now()); Value a2_86606 = element(t198819, 0.0); Value b_86607 = element(t198819, 1.0);
for (Walk t198820(listed({Value(7.2), Value(21.8), Value(36.2)})); t198820.next();) { Value x_86608 = t198820.now();
{

(void)({ const Value t198821 = P14_86586; ({ const Value t198822[] = {glue({TX(1643), f14733(a2_86606, x_86608), TX(1), a2_86606, TX(2495), f14733(b_86607, x_86608), TX(1), b_86607}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198821, NM(1799), SITE(129700), t198822, uint32_t(4)); }); });
(void)({ const Value t198823 = P14_86586; ({ const Value t198824[] = {glue({TX(1643), add(f14733(a2_86606, x_86608), Value(0.5)), TX(1), a2_86606, TX(2495), add(f14733(b_86607, x_86608), Value(0.5)), TX(1), b_86607}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198823, NM(1799), SITE(129701), t198824, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198825 = P14_86586; ({ const Value t198826[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198825, NM(570), SITE(129702), t198826, uint32_t(4)); }); });
(void)({ const Value t198827[] = {P14_86586, B12_86587, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198827, uint32_t(6)); });
Value U2_86593 = ({ const Value t198828[] = {TX(9582)}; call(G.m_3755, undefined, t198828, uint32_t(1)); });
(void)({ const Value t198829 = P14_86586; ({ const Value t198830[] = {U2_86593, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198829, NM(181), SITE(129703), t198830, uint32_t(2)); }); });
(void)({ const Value t198831 = P14_86586; ({ const Value t198832[] = {U2_86593, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198831, NM(236), SITE(129704), t198832, uint32_t(4)); }); });
(void)({ const Value t198833 = P14_86586; ({ const Value t198834[] = {({ const Value t198835[] = {TX(9583)}; call(G.s_3754, undefined, t198835, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198833, NM(183), SITE(129705), t198834, uint32_t(4)); }); });
for (Walk t198836(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198836.next();) { const Value t198837 = listOf(t198836.now()); Value x_86611 = element(t198837, 0.0); Value y_86612 = element(t198837, 1.0);
(void)({ const Value t198838 = P14_86586; ({ const Value t198839[] = {({ const Value t198840[] = {x_86611, y_86612, Value(0.9)}; call(G.ring3_3757, undefined, t198840, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t198838, NM(1799), SITE(129706), t198839, uint32_t(4)); }); });
}
return undefined;
}
// rear 120552
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86796 = c[0]; 
Value B12_86797 = ({ const Value t200326[] = {G.S82_3768, TX(9844)}; call(G.hull4_3756, undefined, t200326, uint32_t(2)); });
(void)({ const Value t200327 = P14_86796; ({ const Value t200328[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200327, NM(539), SITE(130240), t200328, uint32_t(3)); }); });
(void)({ const Value t200329 = P14_86796; ({ const Value t200330[] = {({ const Value t200331[] = {TX(9845)}; call(G.m_3755, undefined, t200331, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200329, NM(181), SITE(130241), t200330, uint32_t(2)); }); });
(void)({ const Value t200332 = P14_86796; ({ const Value t200333[] = {({ const Value t200334[] = {TX(9845)}; call(G.m_3755, undefined, t200334, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200332, NM(236), SITE(130242), t200333, uint32_t(4)); }); });
(void)({ const Value t200335 = P14_86796; ({ const Value t200336[] = {B12_86797}; invoke(t200335, NM(181), SITE(130243), t200336, uint32_t(1)); }); });
(void)({ const Value t200337[] = {P14_86796, B12_86797, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3759, undefined, t200337, uint32_t(6)); });
(void)({ const Value t200338 = P14_86796; ({ const Value t200339[] = {({ const Value t200340[] = {TX(9846)}; call(G.m_3755, undefined, t200340, uint32_t(1)); }), TX(1424)}; invoke(t200338, NM(181), SITE(130244), t200339, uint32_t(2)); }); });
(void)({ const Value t200341 = P14_86796; ({ const Value t200342[] = {({ const Value t200343[] = {TX(9847)}; call(G.m_3755, undefined, t200343, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200341, NM(236), SITE(130245), t200342, uint32_t(4)); }); });
(void)({ const Value t200344 = P14_86796; ({ const Value t200345[] = {({ const Value t200346[] = {TX(9848)}; call(G.s_3754, undefined, t200346, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200344, NM(1800), SITE(130246), t200345, uint32_t(4)); }); });
Value G16_86798 = ({ const Value t200347[] = {TX(9849)}; call(G.s_3754, undefined, t200347, uint32_t(1)); });
(void)({ const Value t200348 = P14_86796; ({ const Value t200349[] = {G16_86798, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200348, NM(96), SITE(130247), t200349, uint32_t(2)); }); });
(void)({ const Value t200350 = P14_86796; ({ const Value t200351[] = {G16_86798, Value(0.35), TX(1424), Value(0.7)}; invoke(t200350, NM(1799), SITE(130248), t200351, uint32_t(4)); }); });
(void)({ const Value t200352 = P14_86796; ({ const Value t200353[] = {({ const Value t200354[] = {TX(9850)}; call(G.s_3754, undefined, t200354, uint32_t(1)); }), TX(1424)}; invoke(t200352, NM(96), SITE(130249), t200353, uint32_t(2)); }); });
{ double y_86802 = 45.0;
for (; (y_86802 < 82.0); (void)(y_86802 = (y_86802 + 1.7))) {
(void)({ const Value t200356 = P14_86796; ({ const Value t200357[] = {glue({TX(9851), Value(y_86802), TX(2495), Value((88.0 + ((y_86802 - 45.0) * 0.1))), TX(1), Value(y_86802)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200356, NM(1799), SITE(130250), t200357, uint32_t(4)); }); });
} }
for (Walk t200358(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200358.next();) { const Value t200359 = listOf(t200358.now()); Value x_86803 = element(t200359, 0.0); Value y_86804 = element(t200359, 1.0);
(void)({ const Value t200360 = P14_86796; ({ const Value t200361[] = {({ const Value t200362[] = {x_86803, y_86804, Value(0.55)}; call(G.ring3_3757, undefined, t200362, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t200360, NM(96), SITE(130251), t200361, uint32_t(3)); }); });
}
(void)({ const Value t200363 = P14_86796; ({ const Value t200364[] = {({ const Value t200365[] = {TX(9852)}; call(G.m_3755, undefined, t200365, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200363, NM(236), SITE(130252), t200364, uint32_t(4)); }); });
(void)({ const Value t200366 = P14_86796; ({ const Value t200367[] = {TX(9853), Value(0.45), TX(2498), Value(0.7)}; invoke(t200366, NM(1799), SITE(130253), t200367, uint32_t(4)); }); });
(void)({ const Value t200368 = P14_86796; ({ const Value t200369[] = {TX(9854), Value(0.3), TX(2498), Value(0.4)}; invoke(t200368, NM(1799), SITE(130254), t200369, uint32_t(4)); }); });
(void)({ const Value t200370 = P14_86796; ({ const Value t200371[] = {({ const Value t200372[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200372, uint32_t(5)); }), TX(1424)}; invoke(t200370, NM(96), SITE(130255), t200371, uint32_t(2)); }); });
(void)({ const Value t200373 = P14_86796; ({ const Value t200374[] = {({ const Value t200375[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200375, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200373, NM(1799), SITE(130256), t200374, uint32_t(4)); }); });
{ double y_86805 = 67.2;
for (; (y_86805 < 86.0); (void)(y_86805 = (y_86805 + 1.75))) {
{
double e_86806 = ((y_86805 < 70.0) ? ((70.0 - y_86805) * 1.0) : ((y_86805 > 82.0) ? ((y_86805 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200377 = P14_86796; ({ const Value t200378[] = {glue({TX(1643), Value((3.0 + e_86806)), TX(1), Value(y_86805), TX(2495), Value((60.2 - e_86806)), TX(1), Value(y_86805)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200377, NM(1799), SITE(130257), t200378, uint32_t(4)); }); });
}
} }
for (Walk t200379(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200379.next();) { const Value t200380 = listOf(t200379.now()); Value x_86807 = element(t200380, 0.0); Value y_86808 = element(t200380, 1.0);
(void)({ const Value t200381 = P14_86796; ({ const Value t200382[] = {({ const Value t200383[] = {x_86807, y_86808, Value(0.5)}; call(G.ring3_3757, undefined, t200383, uint32_t(3)); }), TX(2542), Value(0.9)}; invoke(t200381, NM(96), SITE(130258), t200382, uint32_t(3)); }); });
}
Value L3_86799 = ({ const Value t200384[] = {TX(9855)}; call(G.s_3754, undefined, t200384, uint32_t(1)); });
(void)({ const Value t200385 = P14_86796; ({ const Value t200386[] = {TX(46), ({ const Value t200387[] = {TX(9856)}; call(G.s_3754, undefined, t200387, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200385, NM(257), SITE(130259), t200386, uint32_t(3)); }); });
(void)({ const Value t200388 = P14_86796; ({ const Value t200389[] = {TX(1857), ({ const Value t200390[] = {TX(9857)}; call(G.s_3754, undefined, t200390, uint32_t(1)); })}; invoke(t200388, NM(257), SITE(130260), t200389, uint32_t(2)); }); });
(void)({ const Value t200391 = P14_86796; ({ const Value t200392[] = {TX(2517), ({ const Value t200393[] = {TX(9858)}; call(G.s_3754, undefined, t200393, uint32_t(1)); })}; invoke(t200391, NM(257), SITE(130261), t200392, uint32_t(2)); }); });
(void)({ const Value t200394 = P14_86796; ({ const Value t200395[] = {L3_86799, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200394, NM(1800), SITE(130262), t200395, uint32_t(4)); }); });
(void)({ const Value t200396 = P14_86796; ({ const Value t200397[] = {TX(9859), Value(0.5), TX(1424), Value(0.7)}; invoke(t200396, NM(1799), SITE(130263), t200397, uint32_t(4)); }); });
(void)({ const Value t200398 = P14_86796; ({ const Value t200399[] = {L3_86799, Value(0.7), TX(1424), Value(0.9)}; invoke(t200398, NM(1799), SITE(130264), t200399, uint32_t(4)); }); });
(void)({ const Value t200400 = P14_86796; ({ const Value t200401[] = {({ const Value t200402[] = {TX(9860)}; call(G.s_3754, undefined, t200402, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200400, NM(1800), SITE(130265), t200401, uint32_t(4)); }); });
(void)({ const Value t200403 = P14_86796; ({ const Value t200404[] = {TX(9861), Value(0.3), TX(2498), Value(0.4)}; invoke(t200403, NM(1799), SITE(130266), t200404, uint32_t(4)); }); });
Value U2_86800 = ({ const Value t200405[] = {TX(9862)}; call(G.m_3755, undefined, t200405, uint32_t(1)); });
(void)({ const Value t200406 = P14_86796; ({ const Value t200407[] = {U2_86800}; invoke(t200406, NM(181), SITE(130267), t200407, uint32_t(1)); }); });
(void)({ const Value t200408 = P14_86796; ({ const Value t200409[] = {U2_86800, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200408, NM(236), SITE(130268), t200409, uint32_t(4)); }); });
(void)({ const Value t200410 = P14_86796; ({ const Value t200411[] = {U2_86800, Value(0.4), TX(2498), Value(0.65)}; invoke(t200410, NM(183), SITE(130269), t200411, uint32_t(4)); }); });
(void)({ const Value t200412 = P14_86796; ({ const Value t200413[] = {({ const Value t200414[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200414, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200412, NM(181), SITE(130270), t200413, uint32_t(3)); }); });
{ double y_86809 = 46.9; double q2_86810 = 0.0;
for (; (y_86809 < 54.4); (void)(y_86809 = (y_86809 + 0.95)), (q2_86810 = (q2_86810 + 1.0))) {
{ double x_86811 = (0.55 + (Jmod(q2_86810, 2.0) * 0.55));
for (; (x_86811 < 67.6); (void)(x_86811 = (x_86811 + 1.1))) {
(void)({ const Value t200417 = P14_86796; ({ const Value t200418[] = {({ const Value t200419[] = {Value(x_86811), Value(y_86809), Value(0.34)}; call(G.ring3_3757, undefined, t200419, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200417, NM(96), SITE(130271), t200418, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200420 = P14_86796; ({ const Value t200421[] = {({ const Value t200422[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200422, uint32_t(5)); }), Value(0.25), TX(2498), Value(0.5)}; invoke(t200420, NM(1799), SITE(130272), t200421, uint32_t(4)); }); });
(void)({ const Value t200423 = P14_86796; ({ const Value t200424[] = {TX(9863), Value(0.3), TX(2498), Value(0.4)}; invoke(t200423, NM(1799), SITE(130273), t200424, uint32_t(4)); }); });
(void)({ const Value t200425 = P14_86796; ({ const Value t200426[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200425, NM(740), SITE(130274), t200426, uint32_t(5)); }); });
Value T4_86801 = ({ const Value t200427[] = {TX(9864)}; call(G.m_3755, undefined, t200427, uint32_t(1)); });
(void)({ const Value t200428 = P14_86796; ({ const Value t200429[] = {T4_86801}; invoke(t200428, NM(181), SITE(130275), t200429, uint32_t(1)); }); });
(void)({ const Value t200430 = P14_86796; ({ const Value t200431[] = {T4_86801, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200430, NM(236), SITE(130276), t200431, uint32_t(4)); }); });
(void)({ const Value t200432 = P14_86796; ({ const Value t200433[] = {TX(9865), Value(0.45), TX(2498), Value(0.8)}; invoke(t200432, NM(183), SITE(130277), t200433, uint32_t(4)); }); });
(void)({ const Value t200434 = P14_86796; ({ const Value t200435[] = {TX(9866), Value(0.25), TX(2498), Value(0.3)}; invoke(t200434, NM(183), SITE(130278), t200435, uint32_t(4)); }); });
(void)({ const Value t200436 = P14_86796; ({ const Value t200437[] = {({ const Value t200438[] = {TX(9867)}; call(G.m_3755, undefined, t200438, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200436, NM(181), SITE(130279), t200437, uint32_t(3)); }); });
if (!truthy(get(get(P14_86796, NM(112), SITE(130280)), NM(976), SITE(130281)))) {
{
Value W8_86812 = ({ const Value t200439[] = {TX(9868)}; call(G.m_3755, undefined, t200439, uint32_t(1)); });
(void)({ const Value t200440 = P14_86796; ({ const Value t200441[] = {W8_86812}; invoke(t200440, NM(181), SITE(130282), t200441, uint32_t(1)); }); });
(void)({ const Value t200442 = P14_86796; ({ const Value t200443[] = {W8_86812, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200442, NM(236), SITE(130283), t200443, uint32_t(4)); }); });
(void)({ const Value t200444 = P14_86796; ({ const Value t200445[] = {TX(9869), Value(0.35), TX(2498), Value(0.5)}; invoke(t200444, NM(183), SITE(130284), t200445, uint32_t(4)); }); });
(void)({ const Value t200446 = P14_86796; ({ const Value t200447[] = {TX(9870), Value(0.5), TX(1355), Value(0.7)}; invoke(t200446, NM(183), SITE(130285), t200447, uint32_t(4)); }); });
(void)({ const Value t200448 = P14_86796; ({ const Value t200449[] = {TX(9871), Value(0.4), TX(2498), Value(0.6)}; invoke(t200448, NM(183), SITE(130286), t200449, uint32_t(4)); }); });
Value V3_86813 = ({ const Value t200450[] = {TX(9872)}; call(G.s_3754, undefined, t200450, uint32_t(1)); });
(void)({ const Value t200451 = P14_86796; ({ const Value t200452[] = {V3_86813}; invoke(t200451, NM(96), SITE(130287), t200452, uint32_t(1)); }); });
(void)({ const Value t200453 = P14_86796; ({ const Value t200454[] = {V3_86813, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200453, NM(1800), SITE(130288), t200454, uint32_t(4)); }); });
(void)({ const Value t200455 = P14_86796; ({ const Value t200456[] = {V3_86813, Value(0.35), TX(2498), Value(0.6)}; invoke(t200455, NM(1799), SITE(130289), t200456, uint32_t(4)); }); });
Value E2_86814 = ({ const Value t200457[] = {TX(9873)}; call(G.s_3754, undefined, t200457, uint32_t(1)); });
(void)({ const Value t200458 = P14_86796; ({ const Value t200459[] = {E2_86814}; invoke(t200458, NM(96), SITE(130290), t200459, uint32_t(1)); }); });
(void)({ const Value t200460 = P14_86796; ({ const Value t200461[] = {E2_86814, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200460, NM(1800), SITE(130291), t200461, uint32_t(4)); }); });
(void)({ const Value t200462 = P14_86796; ({ const Value t200463[] = {E2_86814, Value(0.35), TX(2498), Value(0.7)}; invoke(t200462, NM(1799), SITE(130292), t200463, uint32_t(4)); }); });
}
}
(void)({ const Value t200464 = P14_86796; ({ const Value t200465[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200464, NM(570), SITE(130293), t200465, uint32_t(4)); }); });
return undefined;
}
// rear 122483
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87320 = c[0]; 
(void)({ const Value t204337 = P14_87320; ({ const Value t204338[] = {({ const Value t204339[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3784, undefined, t204339, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2503)})})}; invoke(t204337, NM(236), SITE(131584), t204338, uint32_t(4)); }); });
(void)({ const Value t204340 = P14_87320; ({ const Value t204341[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204340, NM(539), SITE(131585), t204341, uint32_t(3)); }); });
(void)({ const Value t204342 = P14_87320; ({ const Value t204343[] = {({ const Value t204344[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3784, undefined, t204344, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204342, NM(236), SITE(131586), t204343, uint32_t(4)); }); });
(void)({ const Value t204345 = P14_87320; ({ const Value t204346[] = {({ const Value t204347[] = {TX(10605)}; call(G.shut_3781, undefined, t204347, uint32_t(1)); }), TX(2524)}; invoke(t204345, NM(181), SITE(131587), t204346, uint32_t(2)); }); });
(void)({ const Value t204348 = P14_87320; ({ const Value t204349[] = {({ const Value t204350[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3783, undefined, t204350, uint32_t(4)); }), TX(1424)}; invoke(t204348, NM(181), SITE(131588), t204349, uint32_t(2)); }); });
Value b_87321 = ({ const Value t204351[] = {TX(10606)}; call(G.half2_3779, undefined, t204351, uint32_t(1)); });
(void)({ const Value t204352[] = {P14_87320, b_87321, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3786, undefined, t204352, uint32_t(6)); });
(void)({ const Value t204353 = P14_87320; ({ const Value t204354[] = {({ const Value t204355[] = {TX(10607)}; call(G.half2_3779, undefined, t204355, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204353, NM(236), SITE(131589), t204354, uint32_t(4)); }); });
(void)({ const Value t204356 = P14_87320; ({ const Value t204357[] = {({ const Value t204358[] = {TX(10608)}; call(G.arch2_3780, undefined, t204358, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204356, NM(183), SITE(131590), t204357, uint32_t(4)); }); });
(void)({ const Value t204359 = P14_87320; ({ const Value t204360[] = {({ const Value t204361[] = {TX(10609)}; call(G.arch2_3780, undefined, t204361, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.6)}; invoke(t204359, NM(183), SITE(131591), t204360, uint32_t(4)); }); });
(void)({ const Value t204362[] = {P14_87320, ({ const Value t204363[] = {TX(10610)}; call(G.half2_3779, undefined, t204363, uint32_t(1)); }), ({ const Value t204364[] = {TX(10611)}; call(G.half2_3779, undefined, t204364, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t204362, uint32_t(5)); });
(void)({ const Value t204365 = P14_87320; ({ const Value t204366[] = {({ const Value t204367[] = {TX(10612)}; call(G.shut_3781, undefined, t204367, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204365, NM(96), SITE(131592), t204366, uint32_t(3)); }); });
(void)({ const Value t204368 = P14_87320; ({ const Value t204369[] = {({ const Value t204370[] = {TX(10613)}; call(G.shut_3781, undefined, t204370, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204368, NM(183), SITE(131593), t204369, uint32_t(4)); }); });
(void)({ const Value t204371 = P14_87320; ({ const Value t204372[] = {({ const Value t204373[] = {TX(10614)}; call(G.arch2_3780, undefined, t204373, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t204371, NM(183), SITE(131594), t204372, uint32_t(4)); }); });
(void)({ const Value t204374 = P14_87320; ({ const Value t204375[] = {({ const Value t204376[] = {TX(10615)}; call(G.half2_3779, undefined, t204376, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204374, NM(236), SITE(131595), t204375, uint32_t(4)); }); });
(void)({ const Value t204377 = P14_87320; ({ const Value t204378[] = {({ const Value t204379[] = {TX(10616)}; call(G.run4_3782, undefined, t204379, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t204377, NM(1799), SITE(131596), t204378, uint32_t(4)); }); });
(void)({ const Value t204380 = P14_87320; ({ const Value t204381[] = {({ const Value t204382[] = {TX(10617)}; call(G.half2_3779, undefined, t204382, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204380, NM(236), SITE(131597), t204381, uint32_t(4)); }); });
(void)({ const Value t204383 = P14_87320; ({ const Value t204384[] = {({ const Value t204385[] = {TX(10618)}; call(G.arch2_3780, undefined, t204385, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.35)}; invoke(t204383, NM(183), SITE(131598), t204384, uint32_t(4)); }); });
(void)({ const Value t204386 = P14_87320; ({ const Value t204387[] = {({ const Value t204388[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3783, undefined, t204388, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204386, NM(236), SITE(131599), t204387, uint32_t(4)); }); });
(void)({ const Value t204389 = P14_87320; ({ const Value t204390[] = {({ const Value t204391[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3783, undefined, t204391, uint32_t(3)); }), TX(1424)}; invoke(t204389, NM(181), SITE(131600), t204390, uint32_t(2)); }); });
(void)({ const Value t204392 = P14_87320; ({ const Value t204393[] = {({ const Value t204394[] = {TX(10619)}; call(G.shut_3781, undefined, t204394, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204392, NM(96), SITE(131601), t204393, uint32_t(2)); }); });
(void)({ const Value t204395 = P14_87320; ({ const Value t204396[] = {({ const Value t204397[] = {TX(10620)}; call(G.shut_3781, undefined, t204397, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204395, NM(1800), SITE(131602), t204396, uint32_t(4)); }); });
(void)({ const Value t204398 = P14_87320; ({ const Value t204399[] = {TX(1857), ({ const Value t204400[] = {TX(10621)}; call(G.shut_3781, undefined, t204400, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204398, NM(257), SITE(131603), t204399, uint32_t(3)); }); });
(void)({ const Value t204401 = P14_87320; ({ const Value t204402[] = {TX(46), ({ const Value t204403[] = {TX(10622)}; call(G.shut_3781, undefined, t204403, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204401, NM(257), SITE(131604), t204402, uint32_t(3)); }); });
(void)({ const Value t204404 = P14_87320; ({ const Value t204405[] = {TX(160), ({ const Value t204406[] = {TX(10623)}; call(G.shut_3781, undefined, t204406, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204404, NM(257), SITE(131605), t204405, uint32_t(3)); }); });
(void)({ const Value t204407 = P14_87320; ({ const Value t204408[] = {({ const Value t204409[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204409, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204407, NM(96), SITE(131606), t204408, uint32_t(3)); }); });
(void)({ const Value t204410 = P14_87320; ({ const Value t204411[] = {({ const Value t204412[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3784, undefined, t204412, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204410, NM(96), SITE(131607), t204411, uint32_t(2)); }); });
(void)({ const Value t204413 = P14_87320; ({ const Value t204414[] = {({ const Value t204415[] = {TX(10624)}; call(G.shut_3781, undefined, t204415, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204413, NM(1800), SITE(131608), t204414, uint32_t(4)); }); });
(void)({ const Value t204416 = P14_87320; ({ const Value t204417[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204416, NM(570), SITE(131609), t204417, uint32_t(4)); }); });
(void)({ const Value t204418 = P14_87320; ({ const Value t204419[] = {({ const Value t204420[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3784, undefined, t204420, uint32_t(5)); }), TX(1424)}; invoke(t204418, NM(181), SITE(131610), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P14_87320; ({ const Value t204422[] = {({ const Value t204423[] = {TX(10625)}; call(G.arch2_3780, undefined, t204423, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t204421, NM(183), SITE(131611), t204422, uint32_t(4)); }); });
Value u_87322 = ({ const Value t204424[] = {TX(10626)}; call(G.half2_3779, undefined, t204424, uint32_t(1)); });
(void)({ const Value t204425 = P14_87320; ({ const Value t204426[] = {u_87322, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204425, NM(236), SITE(131612), t204426, uint32_t(4)); }); });
(void)({ const Value t204427 = P14_87320; ({ const Value t204428[] = {u_87322, Value(0.4), TX(1424), Value(0.7)}; invoke(t204427, NM(183), SITE(131613), t204428, uint32_t(4)); }); });
(void)({ const Value t204429 = P14_87320; ({ const Value t204430[] = {({ const Value t204431[] = {TX(10627)}; call(G.arch2_3780, undefined, t204431, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204429, NM(183), SITE(131614), t204430, uint32_t(4)); }); });
(void)({ const Value t204432 = P14_87320; ({ const Value t204433[] = {({ const Value t204434[] = {TX(10628)}; call(G.run4_3782, undefined, t204434, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.65)}; invoke(t204432, NM(1799), SITE(131615), t204433, uint32_t(4)); }); });
return undefined;
}
// draw 125574
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88072 = c[0]; 
(void)({ const Value t209826[] = {P14_88072, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3875, undefined, t209826, uint32_t(5)); });
(void)({ const Value t209827 = P14_88072; ({ const Value t209828[] = {TX(11695), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209827, NM(1799), SITE(133641), t209828, uint32_t(4)); }); });
(void)({ const Value t209829 = P14_88072; ({ const Value t209830[] = {TX(11696), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209829, NM(1799), SITE(133642), t209830, uint32_t(4)); }); });
(void)({ const Value t209831 = P14_88072; ({ const Value t209832[] = {TX(11697), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209831, NM(96), SITE(133643), t209832, uint32_t(2)); }); });
(void)({ const Value t209833 = P14_88072; ({ const Value t209834[] = {TX(11698), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209833, NM(1799), SITE(133644), t209834, uint32_t(4)); }); });
(void)({ const Value t209835 = P14_88072; ({ const Value t209836[] = {TX(11699), Value(0.4), TX(1424), Value(0.9)}; invoke(t209835, NM(1799), SITE(133645), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P14_88072; ({ const Value t209838[] = {TX(11700), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209837, NM(181), SITE(133646), t209838, uint32_t(2)); }); });
Value h4_88073 = TX(11701);
(void)({ const Value t209839 = P14_88072; ({ const Value t209840[] = {h4_88073, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209839, NM(236), SITE(133647), t209840, uint32_t(4)); }); });
(void)({ const Value t209841 = P14_88072; ({ const Value t209842[] = {h4_88073, Value(0.4), TX(1424), Value(0.9)}; invoke(t209841, NM(183), SITE(133648), t209842, uint32_t(4)); }); });
(void)({ const Value t209843 = P14_88072; ({ const Value t209844[] = {({ const Value t209845[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3865, undefined, t209845, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209843, NM(181), SITE(133649), t209844, uint32_t(2)); }); });
(void)({ const Value t209846 = P14_88072; ({ const Value t209847[] = {({ const Value t209848[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3865, undefined, t209848, uint32_t(3)); }), TX(2524)}; invoke(t209846, NM(181), SITE(133650), t209847, uint32_t(2)); }); });
(void)({ const Value t209849 = P14_88072; ({ const Value t209850[] = {({ const Value t209851[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3865, undefined, t209851, uint32_t(3)); }), TX(1424)}; invoke(t209849, NM(181), SITE(133651), t209850, uint32_t(2)); }); });
return undefined;
}
// bonnet 126747
Value w15030(const Call& c) { (void)c;     Value P14_88336 = c[0]; 
Value d_88337 = TX(12087);
(void)({ const Value t211850 = P14_88336; ({ const Value t211851[] = {d_88337, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211850, NM(236), SITE(134427), t211851, uint32_t(4)); }); });
(void)({ const Value t211852 = P14_88336; ({ const Value t211853[] = {d_88337, Value(0.35), TX(2498), Value(0.6)}; invoke(t211852, NM(183), SITE(134428), t211853, uint32_t(4)); }); });
(void)({ const Value t211854 = P14_88336; ({ const Value t211855[] = {TX(12088), Value(0.8), TX(1355), Value(0.6)}; invoke(t211854, NM(183), SITE(134429), t211855, uint32_t(4)); }); });
(void)({ const Value t211856 = P14_88336; ({ const Value t211857[] = {TX(12089), Value(0.8), TX(1355), Value(0.6)}; invoke(t211856, NM(183), SITE(134430), t211857, uint32_t(4)); }); });
(void)({ const Value t211858 = P14_88336; ({ const Value t211859[] = {TX(12090), Value(1.0), TX(1424), Value(0.9)}; invoke(t211858, NM(183), SITE(134431), t211859, uint32_t(4)); }); });
return undefined;
}
// bonnet 127464
Value w15066(const Call& c) { (void)c;     Value P14_88565 = c[0]; 
Value N8_88566 = TX(12324); Value T4_88567 = ({ const Value t213003 = N8_88566; ({ const Value t213004[] = {Value(0.0), Value((-2.0))}; invoke(t213003, NM(211), SITE(134878), t213004, uint32_t(2)); }); });
(void)({ const Value t213005 = P14_88565; ({ const Value t213006[] = {N8_88566, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213005, NM(236), SITE(134879), t213006, uint32_t(4)); }); });
(void)({ const Value t213007 = P14_88565; ({ const Value t213008[] = {T4_88567, Value(0.4), TX(2498), Value(0.6)}; invoke(t213007, NM(183), SITE(134880), t213008, uint32_t(4)); }); });
(void)({ const Value t213009 = P14_88565; ({ const Value t213010[] = {TX(12325), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213009, NM(236), SITE(134881), t213010, uint32_t(4)); }); });
(void)({ const Value t213011 = P14_88565; ({ const Value t213012[] = {TX(12326), Value(0.8), TX(1416), Value(0.4)}; invoke(t213011, NM(183), SITE(134882), t213012, uint32_t(4)); }); });
for (Walk t213013(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213013.next();) { const Value t213014 = listOf(t213013.now()); Value a2_88568 = element(t213014, 0.0); Value b_88569 = element(t213014, 1.0);
{ double i_88570 = 0.0;
for (; (i_88570 < 5.0); (i_88570 = (i_88570 + 1.0))) {
(void)({ const Value t213016 = P14_88565; ({ const Value t213017[] = {glue({TX(1643), Value((num(a2_88568) - (6.0 * num(b_88569)))), TX(1), Value(((-12.4) - (i_88570 * 0.7))), TX(2495), add(a2_88568, Value((9.0 * num(b_88569)))), TX(1), Value(((-12.6) - (i_88570 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213016, NM(183), SITE(134883), t213017, uint32_t(4)); }); });
} }
}
for (Walk t213018(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213018.next();) { Value x_88571 = t213018.now();
(void)({ const Value t213019 = P14_88565; ({ const Value t213020[] = {glue({TX(1643), x_88571, TX(12327), Value((num(x_88571) - 19.0)), TX(12328)}), Value(0.7), TX(2542), Value(0.95)}; invoke(t213019, NM(183), SITE(134884), t213020, uint32_t(4)); }); });
}
return undefined;
}
// lid4 130474
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89385 = c[0]; Value x02_89386 = c[1]; Value x12_89387 = c[2]; Value y02_89388 = c[3]; Value y12_89389 = c[4]; 
return ({ const Value t218682 = P14_89385; ({ const Value t218683[] = {({ const Value t218684[] = {x02_89386, y02_89388, x12_89387, y12_89389, Value(3.0)}; call(G.box8_3959, undefined, t218684, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218682, NM(1799), SITE(136936), t218683, uint32_t(4)); }); });
}
// draw 130591
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89474 = c[0]; Value L3_89475 = c[1]; Value X_89476 = c[2]; 
(void)({ const Value t218879[] = {P14_89474, L3_89475, X_89476, made(SHAPE(2091), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3965, undefined, t218879, uint32_t(4)); });
return undefined;
}
// draw 130918
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89717 = c[0]; Value L3_89718 = c[1]; Value X_89719 = c[2]; 
const Value t219428 = listOf(({ const Value t219427[] = {P14_89717, L3_89718, X_89719, made(SHAPE(2082), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219427, uint32_t(4)); })); Value x_89720 = element(t219428, 0.0); Value y_89721 = element(t219428, 1.0);
if (truthy(get(get(P14_89717, NM(112), SITE(137028)), NM(381), SITE(137029)))) {
(void)({ const Value t219429[] = {P14_89717, Value(0.0), Value(0.0), Value(0.0), add(L3_89718, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3951, undefined, t219429, uint32_t(7)); });
} else {
(void)({ const Value t219430 = P14_89717; ({ const Value t219431[] = {glue({TX(13354), ({ const Value t219432[] = {add(y_89721, Value(4.0))}; call(G.N5_3949, undefined, t219432, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219430, NM(183), SITE(137030), t219431, uint32_t(4)); }); });
}
(void)({ const Value t219433[] = {P14_89717, ({ const Value t219434[] = {Value((num(x_89720) * 0.86)), Value(0.0), Value((num(x_89720) * 0.84)), Value((num(y_89721) - 14.0))}; call(G.two5_3962, undefined, t219434, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t219433, uint32_t(4)); });
return undefined;
}
// constructor 131009
Value w15258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89745 = c[0]; 
(void)({ const Value t219472 = t_89745; set(self, NM(122), t219472, SITE(137046)); t219472; });
(void)({ const Value t219473 = Value(object()); set(self, NM(3242), t219473, SITE(137047)); t219473; });
(void)({ const Value t219474 = Value(array()); set(self, NM(74), t219474, SITE(137048)); t219474; });
Value c2_89746 = get(t_89745, NM(128), SITE(137049)); double w_89747 = std::floor((num(get(t_89745, NM(598), SITE(137050))) / 34.0)); double h4_89748 = std::floor((num(get(t_89745, NM(598), SITE(137051))) * 0.017)); double y_89749 = ((num(get(t_89745, NM(598), SITE(137052))) - h4_89748) - 1.0);
(void)({ const Value t219475 = c2_89746; invoke(t219475, NM(31), SITE(137053), nullptr, uint32_t(0)); });
(void)({ const Value t219476 = c2_89746; ({ const Value t219477[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219476, NM(1037), SITE(137054), t219477, uint32_t(6)); }); });
(void)({ const Value t219480 = ({ const Value t219478 = global(NM(50), SITE(137055)); ({ const Value t219479[] = {G.TONES_3977}; invoke(t219478, NM(442), SITE(137056), t219479, uint32_t(1)); }); }); ({ const Value t219481[] = {Value(function(w15259, "", 2, {t_89745, Value(w_89747), c2_89746, Value(y_89749), Value(h4_89748), self}, 2))}; invoke(t219480, NM(21), SITE(137057), t219481, uint32_t(1)); }); });
(void)({ const Value t219482 = c2_89746; invoke(t219482, NM(38), SITE(137058), nullptr, uint32_t(0)); });
return self;
}
// sh2 132039
Value w15398(const Call& c) { (void)c;     Value c2_90272 = c[0]; Value k_90273 = c[1]; 
return ({ const Value t220716 = c2_90272; ({ const Value t220717[] = {Value(function(w15399, "", 1, {k_90273}, 2))}; invoke(t220716, NM(16), SITE(138178), t220717, uint32_t(1)); }); });
}
// function 133914
Value w15546(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4104, G.FAR12_4105});
}
// function 134048
Value w15572(const Call& c) { (void)c;   const double q2_91414 = num(c.fn->held_()[0]);  Value k_91416 = c[0]; 
return Value((num(k_91416) * q2_91414));
}
// function 134249
Value w15583(const Call& c) { (void)c;   const Value s2_91457 = c.fn->held_()[0]; const Value back5_91469 = c.fn->held_()[1];  Value q2_91549 = c[0]; 
return ({ const Value t224196 = get(q2_91549, NM(219), SITE(141180)); !truthy(t224196) ? t224196 : Value(({ Value t224195 = add(get(q2_91549, NM(77), SITE(141181)), Value(200.0)); less(t224195, Value(((num(s2_91457) - num(back5_91469)) - 4.0)), 1); })); });
}
// tan 134849
Value f15652(double i_91915, Value shut3_91906, Value n3_91907, Value a2_91905) { 
Value p_91916 = f15650(i_91915, shut3_91906, a2_91905, n3_91907); Value u_91917 = f15650((i_91915 - 1.0), shut3_91906, a2_91905, n3_91907); Value v_91918 = f15650((i_91915 + 1.0), shut3_91906, a2_91905, n3_91907); double l_91919 = ({ double t225019 = f15651(p_91916, u_91917); (t225019 + f15651(v_91918, p_91916)); });
return (truthy(({ const Value t225022 = element(p_91916, 2.0); truthy(t225022) ? t225022 : Value((!truthy(shut3_91906) && ((i_91915 == 0.0) || (i_91915 == (num(n3_91907) - 1.0))))); })) ? null : listed({Value((({ Value t225020 = element(v_91918, 0.0); (num(t225020) - num(element(u_91917, 0.0))); }) / l_91919)), Value((({ Value t225021 = element(v_91918, 1.0); (num(t225021) - num(element(u_91917, 1.0))); }) / l_91919))}));
}
// gap 134962
Value w15676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225202 = c[0]; if (t225202.undef()) t225202 = Value(0.5); Value deep4_92036 = t225202; Value t225203 = c[1]; if (t225203.undef()) t225203 = Value(0.9); Value w_92037 = t225203; 
Value e_92038 = ({ const Value t225204[] = {get(self, NM(761), SITE(141975))}; call(G.list3_4123, undefined, t225204, uint32_t(1)); }); Value n3_92039 = lengthOf(e_92038, SITE(141976)); Value q2_92040 = ({ Arr* t225205 = array(2); spread(t225205, e_92038); spread(t225205, ({ const Value t225208 = ({ const Value t225207 = ({ Arr* t225206 = array(1); spread(t225206, e_92038); Value{t225206}; }); invoke(t225207, NM(201), SITE(141977), nullptr, uint32_t(0)); }); ({ const Value t225209[] = {Value(function(w15677, "", 1, {}, 2))}; invoke(t225208, NM(16), SITE(141978), t225209, uint32_t(1)); }); })); Value{t225205}; });
(void)({ const Value t225210 = get(self, NM(630), SITE(141979)); ({ const Value t225211[] = {({ const Value t225212 = self; ({ const Value t225213[] = {q2_92040}; invoke(t225212, NM(221), SITE(141980), t225213, uint32_t(1)); }); }), Value(({ Value t225214 = get(self, NM(77), SITE(141981)); (num(t225214) * (num(element(element(e_92038, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225215 = get(self, NM(77), SITE(141982)); (num(t225215) * num(add(element(element(e_92038, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92036})})}; invoke(t225210, NM(1798), SITE(141983), t225211, uint32_t(4)); }); });
(void)({ const Value t225216 = get(self, NM(630), SITE(141984)); ({ const Value t225217[] = {({ const Value t225218 = self; ({ const Value t225219[] = {e_92038, Value(false)}; invoke(t225218, NM(221), SITE(141985), t225219, uint32_t(2)); }); }), w_92037, TX(1424), Value(0.95)}; invoke(t225216, NM(183), SITE(141986), t225217, uint32_t(4)); }); });
(void)({ const Value t225220 = get(self, NM(630), SITE(141987)); ({ const Value t225221[] = {({ const Value t225222 = self; ({ const Value t225223[] = {({ const Value t225224 = e_92038; ({ const Value t225225[] = {Value(function(w15678, "", 1, {w_92037}, 2))}; invoke(t225224, NM(16), SITE(141988), t225225, uint32_t(1)); }); }), Value(false)}; invoke(t225222, NM(221), SITE(141989), t225223, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225220, NM(183), SITE(141990), t225221, uint32_t(4)); }); });
(void)({ n3_92039; undefined; });
return undefined;
}
// function 137085
Value w15847(const Call& c) { (void)c;   const Value x_92709 = c.fn->held_()[0];  Value a2_92731 = c[0]; Value b_92732 = c[1]; Value r_92733 = c[2]; Value s2_92734 = c[3]; 
(void)({ const Value t228087 = x_92709; ({ const Value t228088[] = {add(a2_92731, Value((num(r_92733) * 0.8))), add(b_92732, Value((num(s2_92734) * 0.1)))}; invoke(t228087, NM(166), SITE(143786), t228088, uint32_t(2)); }); });
(void)({ const Value t228089 = x_92709; ({ const Value t228090[] = {a2_92731, add(b_92732, Value((num(s2_92734) * 0.1))), Value((num(r_92733) * 0.8)), Value((num(s2_92734) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228089, NM(160), SITE(143787), t228090, uint32_t(7)); }); });
return undefined;
}
// gap 137757
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_92976 = c[0]; Value u_92977 = c[1]; 
double s2_92978 = (0.5 + ({ double t228485 = (0.5 * std::cos((num(u_92977) * 2.4))); (t228485 * (less(u_92977, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228486[] = {o_92976, Value(G.STAND2_4225), Value((-2.0)), Value(0.0), TX(13712), TX(13712)}; call(G.pose2_4241, undefined, t228486, uint32_t(6)); });
(void)({ const double t228487 = 0.3; put(o_92976, Value(9.0), Value(t228487)); t228487; });
(void)({ const double t228488 = 0.32; put(o_92976, Value(11.0), Value(t228488)); t228488; });
(void)({ const double t228490 = (-num(({ const Value t228489[] = {Value(0.05), Value(0.18), Value(s2_92978)}; call(G.mix13_4204, undefined, t228489, uint32_t(3)); }))); put(o_92976, Value(13.0), Value(t228490)); t228490; });
return undefined;
}
// playing 138436
Value w15951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93124 = get(self, NM(2090), SITE(144353));
return Value((!!truthy(get(self, NM(422), SITE(144354))) && (((less(lengthOf(get(self, NM(129), SITE(144355)), SITE(144356)), Value(0.0), 1) || !!truthy(get(self, NM(2853), SITE(144357)))) || (!!truthy(get(self, NM(1976), SITE(144358))) && less(get(get(self, NM(1976), SITE(144359)), NM(122), SITE(144360)), Value(3.0), 0))) || (!!truthy(w_93124) && less(get(w_93124, NM(1445), SITE(144361)), Value((-45.0)), 1)))));
}
// kicked 138772
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93311 = c[0]; 
Value g_93312 = get(self, NM(3154), SITE(144828)); Value x_93313 = get(self, NM(222), SITE(144829));
if (((!equal(get(self, NM(56), SITE(144830)), TX(2518)) && !equal(get(self, NM(56), SITE(144831)), TX(2970))) || less(get(self, NM(422), SITE(144832)), Value(2.0), 0))) {
return undefined;
}
bool old3_93314 = less(get(self, NM(395), SITE(144833)), Value(1994.0), 0); Value w_93315 = (({ double t229655 = std::fabs(({ Value t229653 = get(a2_93311, NM(7), SITE(144836)); (num(t229653) - num(add(x_93313, get(g_93312, NM(552), SITE(144837))))); })); (t229655 < std::fabs(({ Value t229654 = get(a2_93311, NM(7), SITE(144838)); (num(t229654) - num(add(x_93313, get(g_93312, NM(359), SITE(144839))))); }))); }) ? get(g_93312, NM(552), SITE(144834)) : get(g_93312, NM(359), SITE(144835)));
if ((old3_93314 && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229656 = self; ({ const Value t229657[] = {get(G.BIT_3472, NM(3460), SITE(144840)), add(add(x_93313, get(g_93312, NM(534), SITE(144841))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229656, NM(3155), SITE(144842), t229657, uint32_t(8)); }); });
{ double n3_93316 = 0.0;
for (; (n3_93316 < 5.0); (n3_93316 = (n3_93316 + 1.0))) {
(void)({ const Value t229659 = self; ({ const Value t229660[] = {Value(5.0), ({ Value t229661 = add(add(x_93313, get(g_93312, NM(534), SITE(144843))), Value(0.5)); add(t229661, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229659, NM(792), SITE(144844), t229660, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93314)) {
(void)({ const Value t229662 = self; ({ const Value t229663[] = {get(G.BIT_3472, NM(593), SITE(144845)), add(x_93313, w_93315), get(g_93312, NM(126), SITE(144846)), Value((-num(({ const Value t229664[] = {Value(1.2), Value(2.0)}; call(G.between3_3466, undefined, t229664, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229662, NM(3155), SITE(144847), t229663, uint32_t(8)); }); });
}
}
return undefined;
}
// sail 139302
Value w16008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93550 = c[0]; Value v_93551 = c[1]; 
Value c2_93552 = get(self, NM(1770), SITE(145682));
if (!truthy(c2_93552)) {
return undefined;
}
Value k_93553 = get(v_93551, NM(135), SITE(145683)); Value y_93554 = get(v_93551, NM(8), SITE(145684)); Value g_93555 = get(self, NM(3154), SITE(145685));
(void)({ const Value t230621 = get(G.C_30, NM(36), SITE(145686)); set(x_93550, NM(158), t230621, SITE(145687)); t230621; });
(void)({ const double t230622 = 1.2; set(x_93550, NM(162), Value(t230622), SITE(145688)); t230622; });
(void)({ const Value t230623 = TX(13734); set(x_93550, NM(25), t230623, SITE(145689)); t230623; });
if (truthy(get(c2_93552, NM(2084), SITE(145690)))) {
{
double r4_93567 = (0.9 * num(k_93553));
(void)({ const Value t230624 = x_93550; invoke(t230624, NM(31), SITE(145691), nullptr, uint32_t(0)); });
(void)({ const Value t230625 = x_93550; ({ const Value t230626[] = {({ const Value t230627 = v_93551; ({ const Value t230628[] = {get(c2_93552, NM(7), SITE(145692))}; invoke(t230627, NM(83), SITE(145693), t230628, uint32_t(1)); }); }), Value((num(y_93554) - (num(get(c2_93552, NM(8), SITE(145694))) * num(k_93553))))}; invoke(t230625, NM(180), SITE(145695), t230626, uint32_t(2)); }); });
(void)({ const Value t230629 = x_93550; ({ const Value t230630[] = {get(c2_93552, NM(95), SITE(145696))}; invoke(t230629, NM(553), SITE(145697), t230630, uint32_t(1)); }); });
(void)({ const Value t230631 = x_93550; invoke(t230631, NM(159), SITE(145698), nullptr, uint32_t(0)); });
{ double i_93568 = 0.0;
for (; (i_93568 <= 12.0); (i_93568 = (i_93568 + 1.0))) {
{
double a2_93569 = ((M_PI * i_93568) / 12.0); double f4_93570 = (1.0 + (0.14 * std::sin(({ double t230633 = (i_93568 * 2.4); (t230633 + (num(get(c2_93552, NM(122), SITE(145699))) * 6.0)); }))));
(void)({ const Value t230634 = x_93550; ({ const Value t230635[] = {Value((((-std::cos(a2_93569)) * r4_93567) * f4_93570)), Value((((((-std::sin(a2_93569)) * r4_93567) * 0.5) * f4_93570) + (truthy(Jmod(i_93568, 2.0)) ? (0.06 * num(k_93553)) : 0.0)))}; invoke(t230634, NM(165), SITE(145700), t230635, uint32_t(2)); }); });
}
} }
(void)({ const Value t230636 = x_93550; invoke(t230636, NM(164), SITE(145701), nullptr, uint32_t(0)); });
(void)({ const Value t230637 = x_93550; invoke(t230637, NM(161), SITE(145702), nullptr, uint32_t(0)); });
(void)({ const Value t230638 = x_93550; invoke(t230638, NM(163), SITE(145703), nullptr, uint32_t(0)); });
(void)({ const Value t230639 = x_93550; invoke(t230639, NM(159), SITE(145704), nullptr, uint32_t(0)); });
{ double i_93571 = (-1.0);
for (; (i_93571 < 2.0); (i_93571 = (i_93571 + 1.0))) {
{
(void)({ const Value t230641 = x_93550; ({ const Value t230642[] = {Value(((i_93571 * r4_93567) * 0.7)), Value(0.0)}; invoke(t230641, NM(166), SITE(145705), t230642, uint32_t(2)); }); });
(void)({ const Value t230643 = x_93550; ({ const Value t230644[] = {Value(({ double t230646 = ((i_93571 * r4_93567) * 0.3); (t230646 + ((std::sin(({ double t230645 = (num(get(c2_93552, NM(122), SITE(145706))) * 5.0); (t230645 + i_93571); })) * 0.2) * num(k_93553))); })), Value((r4_93567 * 0.7)), Value(({ double t230647 = (0.1 * num(k_93553)); (t230647 * i_93571); })), Value((r4_93567 * 1.3))}; invoke(t230643, NM(212), SITE(145707), t230644, uint32_t(4)); }); });
}
} }
(void)({ const double t230648 = 0.6; set(x_93550, NM(45), Value(t230648), SITE(145708)); t230648; });
(void)({ const Value t230649 = x_93550; invoke(t230649, NM(163), SITE(145709), nullptr, uint32_t(0)); });
(void)({ const Value t230650 = x_93550; invoke(t230650, NM(38), SITE(145710), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230651 = self; ({ const Value t230652[] = {get(get(g_93555, NM(1770), SITE(145711)), NM(7), SITE(145712)), get(get(g_93555, NM(1770), SITE(145713)), NM(8), SITE(145714))}; invoke(t230651, NM(927), SITE(145715), t230652, uint32_t(2)); }); });
Value ax2_93556 = ({ const Value t230653 = v_93551; ({ const Value t230654[] = {({ Value t230655 = get(self, NM(222), SITE(145716)); add(t230655, get(self, NM(1813), SITE(145717))); })}; invoke(t230653, NM(83), SITE(145718), t230654, uint32_t(1)); }); }); double ay2_93557 = (num(y_93554) - (num(get(self, NM(3399), SITE(145719))) * num(k_93553))); double cx_93558 = (num(ax2_93556) - (num(get(c2_93552, NM(217), SITE(145720))) * num(k_93553))); Value f3_93559 = get(c2_93552, NM(524), SITE(145721)); double r_93560 = (Jmax(0.14, (num(get(c2_93552, NM(126), SITE(145722))) * num(f3_93559))) * num(k_93553)); double cy_93561 = ({ double t230656 = (num(y_93554) - (r_93560 * 0.3)); Jmin(t230656, (num(y_93554) - (num(get(c2_93552, NM(182), SITE(145723))) * num(k_93553)))); }); double tilt2_93562 = (num(get(c2_93552, NM(95), SITE(145724))) * 0.8); double deep4_93563 = (r_93560 * (0.55 + (0.25 * num(f3_93559)))); double flap_93564 = (((std::sin((num(get(self, NM(123), SITE(145725))) * 31.0)) * 0.03) * num(k_93553)) * num(f3_93559));
if ((less(f3_93559, Value(0.12), 0) && less(get(c2_93552, NM(122), SITE(145726)), Value(0.6), 1))) {
{
(void)({ const Value t230657 = x_93550; invoke(t230657, NM(159), SITE(145727), nullptr, uint32_t(0)); });
(void)({ const Value t230658 = x_93550; ({ const Value t230659[] = {ax2_93556, Value(ay2_93557)}; invoke(t230658, NM(166), SITE(145728), t230659, uint32_t(2)); }); });
(void)({ const Value t230660 = x_93550; ({ const Value t230661[] = {Value((num(ax2_93556) - (0.8 * num(k_93553)))), Value((num(y_93554) - 1.0)), Value((num(add(ax2_93556, Value(cx_93558))) / 2.0)), Value((num(y_93554) - 1.0))}; invoke(t230660, NM(212), SITE(145729), t230661, uint32_t(4)); }); });
(void)({ const Value t230662 = x_93550; ({ const Value t230663[] = {Value((cx_93558 + (0.5 * num(k_93553)))), Value((num(y_93554) - (0.05 * num(k_93553))))}; invoke(t230662, NM(165), SITE(145730), t230663, uint32_t(2)); }); });
(void)({ const Value t230664 = x_93550; invoke(t230664, NM(163), SITE(145731), nullptr, uint32_t(0)); });
(void)({ const Value t230665 = x_93550; invoke(t230665, NM(159), SITE(145732), nullptr, uint32_t(0)); });
(void)({ const Value t230666 = x_93550; ({ const Value t230667[] = {Value((cx_93558 - (0.9 * num(k_93553)))), Value((num(y_93554) - 1.0))}; invoke(t230666, NM(166), SITE(145733), t230667, uint32_t(2)); }); });
{ double i_93572 = 0.0;
for (; (i_93572 < 9.0); (i_93572 = (i_93572 + 1.0))) {
(void)({ const Value t230669 = x_93550; ({ const Value t230670[] = {Value((cx_93558 + (((-0.85) + (i_93572 * 0.18)) * num(k_93553)))), Value((num(y_93554) - ((0.1 + (0.13 * std::fabs(std::sin((i_93572 * 1.9))))) * num(k_93553)))), Value((cx_93558 + (((-0.75) + (i_93572 * 0.18)) * num(k_93553)))), Value((num(y_93554) - (0.03 * num(k_93553))))}; invoke(t230669, NM(212), SITE(145734), t230670, uint32_t(4)); }); });
} }
(void)({ const Value t230671 = x_93550; invoke(t230671, NM(164), SITE(145735), nullptr, uint32_t(0)); });
(void)({ const Value t230672 = x_93550; invoke(t230672, NM(161), SITE(145736), nullptr, uint32_t(0)); });
(void)({ const Value t230673 = x_93550; invoke(t230673, NM(163), SITE(145737), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230674 = x_93550; invoke(t230674, NM(31), SITE(145738), nullptr, uint32_t(0)); });
(void)({ const Value t230675 = x_93550; ({ const Value t230676[] = {Value(cx_93558), Value(cy_93561)}; invoke(t230675, NM(180), SITE(145739), t230676, uint32_t(2)); }); });
(void)({ const Value t230677 = x_93550; ({ const Value t230678[] = {Value((-tilt2_93562))}; invoke(t230677, NM(553), SITE(145740), t230678, uint32_t(1)); }); });
(void)({ const Value t230679 = x_93550; invoke(t230679, NM(159), SITE(145741), nullptr, uint32_t(0)); });
(void)({ const Value t230680 = x_93550; ({ const Value t230681[] = {Value(0.0), Value((-r_93560))}; invoke(t230680, NM(166), SITE(145742), t230681, uint32_t(2)); }); });
(void)({ const Value t230682 = x_93550; ({ const Value t230683[] = {Value(((-deep4_93563) * 1.25)), Value((((-r_93560) * 1.02) + flap_93564)), Value(((-deep4_93563) * 1.25)), Value(((r_93560 * 1.02) + flap_93564)), Value(0.0), Value(r_93560)}; invoke(t230682, NM(213), SITE(145743), t230683, uint32_t(6)); }); });
(void)({ const Value t230684 = x_93550; ({ const Value t230685[] = {Value((deep4_93563 * 0.1)), Value(0.0), Value(0.0), Value((-r_93560))}; invoke(t230684, NM(212), SITE(145744), t230685, uint32_t(4)); }); });
(void)({ const Value t230686 = x_93550; invoke(t230686, NM(161), SITE(145745), nullptr, uint32_t(0)); });
(void)({ const Value t230687 = x_93550; invoke(t230687, NM(163), SITE(145746), nullptr, uint32_t(0)); });
(void)({ const double t230688 = 0.8; set(x_93550, NM(162), Value(t230688), SITE(145747)); t230688; });
(void)({ const double t230689 = 0.75; set(x_93550, NM(45), Value(t230689), SITE(145748)); t230689; });
(void)({ const Value t230690 = x_93550; invoke(t230690, NM(159), SITE(145749), nullptr, uint32_t(0)); });
{ double i_93573 = 0.0;
for (; (i_93573 < 3.0); (i_93573 = (i_93573 + 1.0))) {
{
Value q2_93574 = ({ Value t230692 = G.CANOPY_4273; element(t230692, i_93573); });
(void)({ const Value t230693 = x_93550; ({ const Value t230694[] = {Value(0.0), Value((r_93560 * num(q2_93574)))}; invoke(t230693, NM(166), SITE(145750), t230694, uint32_t(2)); }); });
(void)({ const Value t230695 = x_93550; ({ const Value t230696[] = {Value(((-deep4_93563) * 0.55)), Value(((r_93560 * num(q2_93574)) * 1.08)), Value((((-deep4_93563) * 0.92) * std::sqrt((1.0 - ((num(q2_93574) * num(q2_93574)) * 0.8))))), Value(((r_93560 * num(q2_93574)) * 0.75))}; invoke(t230695, NM(212), SITE(145751), t230696, uint32_t(4)); }); });
}
} }
(void)({ const Value t230697 = x_93550; invoke(t230697, NM(163), SITE(145752), nullptr, uint32_t(0)); });
(void)({ const Value t230698 = x_93550; invoke(t230698, NM(38), SITE(145753), nullptr, uint32_t(0)); });
(void)({ const double t230699 = 0.8; set(x_93550, NM(162), Value(t230699), SITE(145754)); t230699; });
(void)({ const Value t230700 = x_93550; invoke(t230700, NM(159), SITE(145755), nullptr, uint32_t(0)); });
Value jx_93565 = ({ const Value t230701[] = {Value(cx_93558), ax2_93556, Value(0.62)}; call(G.mix13_4204, undefined, t230701, uint32_t(3)); }); Value jy_93566 = ({ const Value t230702[] = {Value(cy_93561), Value(ay2_93557), Value(0.62)}; call(G.mix13_4204, undefined, t230702, uint32_t(3)); });
{ double i_93575 = 0.0;
for (; (i_93575 < 5.0); (i_93575 = (i_93575 + 1.0))) {
{
(void)({ const Value t230704 = x_93550; ({ const Value t230705[] = {Value((cx_93558 + ((std::sin(tilt2_93562) * r_93560) * num(({ Value t230706 = G.LINES3_4274; element(t230706, i_93575); }))))), Value((cy_93561 + ((r_93560 * num(({ Value t230707 = G.LINES3_4274; element(t230707, i_93575); }))) * std::cos(tilt2_93562))))}; invoke(t230704, NM(166), SITE(145756), t230705, uint32_t(2)); }); });
(void)({ const Value t230708 = x_93550; ({ const Value t230709[] = {jx_93565, jy_93566}; invoke(t230708, NM(165), SITE(145757), t230709, uint32_t(2)); }); });
}
} }
(void)({ const Value t230710 = x_93550; ({ const Value t230711[] = {jx_93565, jy_93566}; invoke(t230710, NM(166), SITE(145758), t230711, uint32_t(2)); }); });
(void)({ const Value t230712 = x_93550; ({ const Value t230713[] = {ax2_93556, Value(ay2_93557)}; invoke(t230712, NM(165), SITE(145759), t230713, uint32_t(2)); }); });
(void)({ const Value t230714 = x_93550; invoke(t230714, NM(163), SITE(145760), nullptr, uint32_t(0)); });
return undefined;
}
// T4 139725
Value f16027(Value p_93783, double d_93784, Value P14_93773, Value k_93768, Value hx7_93778, double C1_93776, double S110_93777, double hy2_93779) { 
double X_93785 = (({ Value t231244 = element(p_93783, 0.0); (num(t231244) - num(element(element(P14_93773, 0.0), 0.0))); }) * num(k_93768)); double Y_93786 = ((-({ double t231245 = (num(element(p_93783, 1.0)) - d_93784); (t231245 - num(element(element(P14_93773, 0.0), 1.0))); })) * num(k_93768));
return listed({Value((num(add(hx7_93778, Value((X_93785 * C1_93776)))) - (Y_93786 * S110_93777))), Value(((hy2_93779 + (X_93785 * S110_93777)) + (Y_93786 * C1_93776)))});
}
// rider 140731
Value w16101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94412 = c[0]; Value q2_94413 = c[1]; Value lit6_94414 = c[2]; 
Value a2_94415 = ({ Value t232777; t232777 = ({ const Value t232778 = get(self, NM(509), SITE(147634)); if (t232778.none()) goto L232776; get(t232778, NM(1656), SITE(147635)); }); L232776: t232777; });
if (((!truthy(a2_94415) || !equal(get(get(self, NM(128), SITE(147636)), NM(56), SITE(147637)), TX(1226))) || !truthy(get(get(self, NM(509), SITE(147638)), NM(1976), SITE(147639))))) {
return undefined;
}
double m3_94416 = 88.0; double W8_94417 = 192.0; double H6_94418 = 224.0; Value h4_94419 = get(({ const Value t232779 = get(A3_94412, NM(1430), SITE(147640)); ({ const Value t232780[] = {({ Value t232781 = get(q2_94413, NM(53), SITE(147641)); add(t232781, get(a2_94415, NM(7), SITE(147642))); }), Value(object())}; invoke(t232779, NM(53), SITE(147643), t232780, uint32_t(2)); }); }), NM(95), SITE(147644)); double turn5_94420 = ({ Value t232782 = add(Value(((-M_PI) / 2.0)), h4_94419); (num(t232782) - num(get(A3_94412, NM(599), SITE(147645)))); });
(void)({ const Value t232783 = self; ({ const Value t232784[] = {A3_94412, TX(672), Value(W8_94417), Value(H6_94418), Value(m3_94416), Value(function(w16102, "", 1, {a2_94415, Value(turn5_94420), Value(W8_94417), Value(H6_94418), Value(m3_94416)}, 2)), ({ const Value t232785 = self; ({ const Value t232786[] = {A3_94412, q2_94413, Value(({ Value t232788 = get(a2_94415, NM(7), SITE(147646)); Jmin(num(t232788), num(({ const Value t232787 = self; invoke(t232787, NM(942), SITE(147647), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(221), SITE(147648)), NM(84), SITE(147649))) * 0.5)), Value(((-10.0) / m3_94416))}; invoke(t232785, NM(53), SITE(147650), t232786, uint32_t(5)); }); }), ({ const Value t232789 = lit6_94414; ({ const Value t232790[] = {Value(function(w16103, "", 1, {}, 2))}; invoke(t232789, NM(16), SITE(147651), t232790, uint32_t(1)); }); })}; invoke(t232783, NM(1726), SITE(147652), t232784, uint32_t(8)); }); });
return undefined;
}
// function 143665
Value w16422(const Call& c) { (void)c;     Value e_95450 = c[0]; 
return Value((({ double t236607 = ({ Value t236604 = ({ const Value t236600 = e_95450; ({ const Value t236601[] = {TX(1799), TX(13993), TX(1854)}; invoke(t236600, NM(53), SITE(151438), t236601, uint32_t(3)); }); }); (num(t236604) * num(({ const Value t236602 = e_95450; ({ const Value t236603[] = {Value(0.0), Value(5.0)}; invoke(t236602, NM(377), SITE(151439), t236603, uint32_t(2)); }); }))); }); (t236607 * num(add(Value(0.1), ({ const Value t236605 = e_95450; ({ const Value t236606[] = {Value(55.0), Value(165.0)}; invoke(t236605, NM(395), SITE(151440), t236606, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143678
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95463 = c[0]; 
return Value((({ double t236722 = ({ Value t236719 = ({ const Value t236717[] = {e_95463, TX(13997), TX(13994)}; call(G.at12_4388, undefined, t236717, uint32_t(3)); }); (num(t236719) * num(({ Value t236718 = get(e_95463, NM(3658), SITE(151499)); add(t236718, get(e_95463, NM(326), SITE(151500))); }))); }); (t236722 * num(({ const Value t236720 = e_95463; ({ const Value t236721[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236720, NM(395), SITE(151501), t236721, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143769
Value w16520(const Call& c) { (void)c;     Value e_95548 = c[0]; 
return Value(({ Value t237299 = ({ const Value t237295 = e_95548; ({ const Value t237296[] = {TX(8146)}; invoke(t237295, NM(53), SITE(151778), t237296, uint32_t(1)); }); }); (num(t237299) * ({ double t237298 = ({ double t237297 = (num(get(e_95548, NM(3657), SITE(151779))) * 1.6); (t237297 + (0.2 * num(get(e_95548, NM(263), SITE(151780))))); }); (t237298 + (0.4 * num(get(e_95548, NM(3658), SITE(151781))))); })); }));
}
// function 143841
Value w16586(const Call& c) { (void)c;     Value e_95614 = c[0]; 
return Value((equal(get(e_95614, NM(419), SITE(152023)), TX(2107)) ? 1.0 : (equal(get(e_95614, NM(419), SITE(152022)), TX(181)) ? 0.7 : 0.0)));
}
// function 144016
Value w16700(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value((({ Value t238469 = ({ const Value t238467 = e_95736; ({ const Value t238468[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238467, NM(53), SITE(152338), t238468, uint32_t(4)); }); }); (num(t238469) * num(get(e_95736, NM(326), SITE(152339)))); }) * 1.0));
}
// function 144078
Value w16760(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value(({ double t238879 = ({ double t238878 = ({ Value t238875 = ({ const Value t238871 = e_95796; ({ const Value t238872[] = {Value(90.0), Value(195.0)}; invoke(t238871, NM(395), SITE(152571), t238872, uint32_t(2)); }); }); (num(t238875) * num(({ const Value t238873 = e_95796; ({ const Value t238874[] = {Value((-3.0)), Value(3.0)}; invoke(t238873, NM(377), SITE(152572), t238874, uint32_t(2)); }); }))); }); (t238878 * num(({ const Value t238876 = e_95796; ({ const Value t238877[] = {TX(1854)}; invoke(t238876, NM(53), SITE(152573), t238877, uint32_t(1)); }); }))); }); (t238879 * double(less(get(e_95796, NM(182), SITE(152574)), Value(1700.0), 0))); }));
}
// function 145253
Value w16919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96349 = c.fn->held_()[0]; const Value c2_96348 = c.fn->held_()[1]; const Value l_96347 = c.fn->held_()[2]; const Value top2_96346 = c.fn->held_()[3]; const Value dB_96345 = c.fn->held_()[4];  Value buf2_96350 = c[0]; 
if (truthy(({ const Value t241029 = ({ const bool t241028 = !truthy(buf2_96350); t241028 ? Value(t241028) : get(b_96349, NM(2127), SITE(154538)); }); truthy(t241029) ? t241029 : Value(!equal(c2_96348, get(self, NM(1986), SITE(154539)))); }))) {
return undefined;
}
Value s2_96351 = ({ const Value t241030 = c2_96348; invoke(t241030, NM(3642), SITE(154540), nullptr, uint32_t(0)); }); Value f3_96352 = ({ const Value t241031 = c2_96348; invoke(t241031, NM(3638), SITE(154541), nullptr, uint32_t(0)); }); Value g_96353 = ({ const Value t241032 = c2_96348; invoke(t241032, NM(3637), SITE(154542), nullptr, uint32_t(0)); }); const Value t241035 = listOf(({ const Value t241034 = get(({ Value t241033 = get(self, NM(3571), SITE(154543)); element(t241033, element(l_96347, 0.0)); }), NM(935), SITE(154544)); truthy(t241034) ? t241034 : listed({Value(0.0), get(buf2_96350, NM(3646), SITE(154545))}); })); Value u_96354 = element(t241035, 0.0); Value v_96355 = element(t241035, 1.0);
(void)({ const Value t241036 = buf2_96350; set(s2_96351, NM(1659), t241036, SITE(154546)); t241036; });
(void)({ const bool t241037 = true; set(s2_96351, NM(935), Value(t241037), SITE(154547)); t241037; });
(void)({ const Value t241038 = u_96354; set(s2_96351, NM(3651), t241038, SITE(154548)); t241038; });
(void)({ const Value t241039 = v_96355; set(s2_96351, NM(3652), t241039, SITE(154549)); t241039; });
(void)({ const Value t241040 = TX(13989); set(f3_96352, NM(89), t241040, SITE(154550)); t241040; });
(void)({ const Value t241041 = top2_96346; set(get(f3_96352, NM(3639), SITE(154551)), NM(495), t241041, SITE(154552)); t241041; });
(void)({ const double t241042 = 0.5; set(get(f3_96352, NM(1152), SITE(154553)), NM(495), Value(t241042), SITE(154554)); t241042; });
(void)({ const double t241043 = 0.0; set(get(g_96353, NM(624), SITE(154555)), NM(495), Value(t241043), SITE(154556)); t241043; });
(void)({ const Value t241044 = get(g_96353, NM(624), SITE(154557)); ({ const Value t241045[] = {Value(({ double t241048 = (({ Value t241047 = ({ const Value t241046[] = {add(dB_96345, Value(20.0))}; call(G.db2_4421, undefined, t241046, uint32_t(1)); }); (num(t241047) * num(get(self, NM(119), SITE(154558)))); }) / 0.8); (t241048 * num(get(self, NM(2325), SITE(154559)))); })), get(c2_96348, NM(3619), SITE(154560)), Value(0.5)}; invoke(t241044, NM(3621), SITE(154561), t241045, uint32_t(3)); }); });
(void)({ const Value t241049 = s2_96351; ({ const Value t241050[] = {f3_96352}; invoke(t241049, NM(3629), SITE(154562), t241050, uint32_t(1)); }); });
(void)({ const Value t241051 = f3_96352; ({ const Value t241052[] = {g_96353}; invoke(t241051, NM(3629), SITE(154563), t241052, uint32_t(1)); }); });
(void)({ const Value t241053 = g_96353; ({ const Value t241054[] = {get(c2_96348, NM(3627), SITE(154564))}; invoke(t241053, NM(3629), SITE(154565), t241054, uint32_t(1)); }); });
(void)({ const Value t241055 = Value(function(w16920, "", 0, {s2_96351, f3_96352, g_96353}, 2)); set(s2_96351, NM(3649), t241055, SITE(154566)); t241055; });
(void)({ const Value t241056 = s2_96351; ({ const Value t241057[] = {Value(0.0), u_96354}; invoke(t241056, NM(930), SITE(154567), t241057, uint32_t(2)); }); });
(void)({ const Value t241058 = s2_96351; set(b_96349, NM(843), t241058, SITE(154568)); t241058; });
(void)({ const Value t241059 = g_96353; set(b_96349, NM(624), t241059, SITE(154569)); t241059; });
return undefined;
}
// G16 145362
Value f16938(Value v_96386, Value c2_96379) { 
Value g_96387 = ({ const Value t241260 = c2_96379; invoke(t241260, NM(3637), SITE(154801), nullptr, uint32_t(0)); });
(void)({ const Value t241261 = v_96386; set(get(g_96387, NM(624), SITE(154802)), NM(495), t241261, SITE(154803)); t241261; });
return g_96387;
}
// tend 146157
Value w17014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96735 = c[0]; Value came_96736 = c[1]; 
if (truthy(({ const Value t242299 = want_96735; !truthy(t242299) ? t242299 : get(get(self, NM(179), SITE(155790)), NM(2281), SITE(155791)); }))) {
{
(void)({ const double t242300 = 0.0; set(self, NM(926), Value(t242300), SITE(155792)); t242300; });
if (truthy(({ const Value t242301 = get(self, NM(1595), SITE(155793)); !truthy(t242301) ? t242301 : Value(!truthy(get(self, NM(2333), SITE(155794)))); }))) {
(void)({ const Value t242303 = ({ const Value t242302 = self; invoke(t242302, NM(567), SITE(155795), nullptr, uint32_t(0)); }); ({ const Value t242304[] = {came_96736}; invoke(t242303, NM(1217), SITE(155796), t242304, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2333), SITE(155797)))) {
return undefined;
}
Value t_96737 = ({ const Value t242305 = global(NM(1026), SITE(155798)); invoke(t242305, NM(937), SITE(155799), nullptr, uint32_t(0)); });
(void)({ const Value t242307 = self; Value t242306 = get(t242307, NM(926), SITE(155800)); if (!truthy(t242306)) { t242306 = t_96737; set(t242307, NM(926), t242306, SITE(155801)); } t242306; });
if (((num(t_96737) - num(get(self, NM(926), SITE(155802)))) > 60000.0)) {
(void)({ const Value t242308 = self; invoke(t242308, NM(911), SITE(155803), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146290
Value w17042(const Call& c) { (void)c;     Value e_96825 = c[0]; 
return ({ const Value t242596 = global(NM(2276), SITE(156001)); ({ const Value t242597[] = {TX(14120), e_96825}; invoke(t242596, NM(36), SITE(156002), t242597, uint32_t(2)); }); });
}
// drums 147219
Value w17164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97293 = c[0]; 
const Value t243955 = get(self, NM(167), SITE(157118)); needObject(t243955); Value k_97294 = get(t243955, NM(135), SITE(157119)); Value X_97295 = get(t243955, NM(83), SITE(157120)); Value g_97296 = get(get(self, NM(167), SITE(157121)), NM(8), SITE(157122)); double R3_97297 = (G.DRUM_4465 * num(k_97294)); Value blur3_97298 = ({ const Value t243956[] = {Value(((num(({ const Value t243957 = get(self, NM(897), SITE(157123)); truthy(t243957) ? t243957 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4463, undefined, t243956, uint32_t(1)); }); double a0_97299 = ({ double t243959 = (-num(({ const Value t243958 = get(self, NM(80), SITE(157124)); truthy(t243958) ? t243958 : Value(0.0); }))); (t243959 / G.DRUM_4465); });
for (Walk t243960(get(self, NM(1165), SITE(157125))); t243960.next();) { Value a2_97300 = t243960.now();
{
Value c2_97301 = ({ const Value t243961[] = {get(a2_97300, NM(7), SITE(157126))}; call(X_97295, undefined, t243961, uint32_t(1)); }); Value y_97302 = add(add(g_97296, Value(R3_97297)), Value(0.6));
(void)({ const Value t243962 = x_97293; invoke(t243962, NM(31), SITE(157127), nullptr, uint32_t(0)); });
(void)({ const Value t243963 = x_97293; invoke(t243963, NM(159), SITE(157128), nullptr, uint32_t(0)); });
(void)({ const Value t243964 = x_97293; ({ const Value t243965[] = {c2_97301, y_97302, Value(R3_97297), Value(0.0), Value(G.TAU65_4464)}; invoke(t243964, NM(175), SITE(157129), t243965, uint32_t(5)); }); });
Value G16_97303 = ({ const Value t243966 = x_97293; ({ const Value t243967[] = {Value((num(c2_97301) - R3_97297)), Value((num(y_97302) - R3_97297)), add(c2_97301, Value(R3_97297)), add(y_97302, Value(R3_97297))}; invoke(t243966, NM(265), SITE(157130), t243967, uint32_t(4)); }); });
(void)({ const Value t243968 = G16_97303; ({ const Value t243969[] = {Value(0.0), TX(7049)}; invoke(t243968, NM(43), SITE(157131), t243969, uint32_t(2)); }); });
(void)({ const Value t243970 = G16_97303; ({ const Value t243971[] = {Value(0.5), TX(4004)}; invoke(t243970, NM(43), SITE(157132), t243971, uint32_t(2)); }); });
(void)({ const Value t243972 = G16_97303; ({ const Value t243973[] = {Value(1.0), TX(3883)}; invoke(t243972, NM(43), SITE(157133), t243973, uint32_t(2)); }); });
(void)({ const Value t243974 = G16_97303; set(x_97293, NM(25), t243974, SITE(157134)); t243974; });
(void)({ const Value t243975 = x_97293; invoke(t243975, NM(161), SITE(157135), nullptr, uint32_t(0)); });
(void)({ const Value t243976 = G.INK7_4466; set(x_97293, NM(158), t243976, SITE(157136)); t243976; });
(void)({ const double t243977 = 1.0; set(x_97293, NM(162), Value(t243977), SITE(157137)); t243977; });
(void)({ const Value t243978 = x_97293; invoke(t243978, NM(163), SITE(157138), nullptr, uint32_t(0)); });
(void)({ const Value t243979 = x_97293; invoke(t243979, NM(159), SITE(157139), nullptr, uint32_t(0)); });
(void)({ const Value t243980 = x_97293; ({ const Value t243981[] = {c2_97301, y_97302, Value((R3_97297 * 0.86)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243980, NM(175), SITE(157140), t243981, uint32_t(5)); }); });
(void)({ const Value t243982 = TX(22); set(x_97293, NM(25), t243982, SITE(157141)); t243982; });
(void)({ const Value t243983 = x_97293; invoke(t243983, NM(161), SITE(157142), nullptr, uint32_t(0)); });
(void)({ const Value t243984 = glue({TX(14163), Value((0.75 * (1.0 - num(blur3_97298)))), TX(21)}); set(x_97293, NM(25), t243984, SITE(157143)); t243984; });
{ double n3_97304 = 0.0;
for (; (n3_97304 < 5.0); (n3_97304 = (n3_97304 + 1.0))) {
{
double u_97305 = (a0_97299 + (({ double t243986 = n3_97304; (t243986 * G.TAU65_4464); }) / 5.0));
(void)({ const Value t243987 = x_97293; invoke(t243987, NM(159), SITE(157144), nullptr, uint32_t(0)); });
(void)({ const Value t243988 = x_97293; ({ const Value t243989[] = {c2_97301, y_97302, Value((R3_97297 * 0.84)), Value(u_97305), Value((u_97305 + 0.42))}; invoke(t243988, NM(175), SITE(157145), t243989, uint32_t(5)); }); });
(void)({ const Value t243990 = x_97293; ({ const Value t243991[] = {c2_97301, y_97302, Value((R3_97297 * 0.5)), Value((u_97305 + 0.36)), Value((u_97305 + 0.06)), Value(true)}; invoke(t243990, NM(175), SITE(157146), t243991, uint32_t(6)); }); });
(void)({ const Value t243992 = x_97293; invoke(t243992, NM(164), SITE(157147), nullptr, uint32_t(0)); });
(void)({ const Value t243993 = x_97293; invoke(t243993, NM(161), SITE(157148), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97298)) {
{
(void)({ const Value t243994 = x_97293; invoke(t243994, NM(159), SITE(157149), nullptr, uint32_t(0)); });
(void)({ const Value t243995 = x_97293; ({ const Value t243996[] = {c2_97301, y_97302, Value((R3_97297 * 0.84)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243995, NM(175), SITE(157150), t243996, uint32_t(5)); }); });
(void)({ const Value t243997 = glue({TX(14163), Value((0.3 * num(blur3_97298))), TX(21)}); set(x_97293, NM(25), t243997, SITE(157151)); t243997; });
(void)({ const Value t243998 = x_97293; invoke(t243998, NM(161), SITE(157152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243999 = glue({TX(14164), Value((1.0 - (0.8 * num(blur3_97298)))), TX(21)}); set(x_97293, NM(158), t243999, SITE(157153)); t243999; });
(void)({ const double t244000 = Jmax(1.4, (0.035 * num(k_97294))); set(x_97293, NM(162), Value(t244000), SITE(157154)); t244000; });
(void)({ const Value t244001 = x_97293; invoke(t244001, NM(159), SITE(157155), nullptr, uint32_t(0)); });
(void)({ const Value t244002 = x_97293; ({ const Value t244003[] = {c2_97301, y_97302, Value((R3_97297 * 0.93)), Value((a0_97299 - 0.13)), Value((a0_97299 + 0.13))}; invoke(t244002, NM(175), SITE(157156), t244003, uint32_t(5)); }); });
(void)({ const Value t244004 = x_97293; invoke(t244004, NM(163), SITE(157157), nullptr, uint32_t(0)); });
(void)({ const Value t244005 = x_97293; invoke(t244005, NM(159), SITE(157158), nullptr, uint32_t(0)); });
(void)({ const Value t244006 = x_97293; ({ const Value t244007[] = {c2_97301, y_97302, Value((R3_97297 * 0.5)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244006, NM(175), SITE(157159), t244007, uint32_t(5)); }); });
(void)({ const Value t244008 = TX(2622); set(x_97293, NM(25), t244008, SITE(157160)); t244008; });
(void)({ const Value t244009 = x_97293; invoke(t244009, NM(161), SITE(157161), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157162)), Value(0.04), 1)) {
{
(void)({ const Value t244010 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157163)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157164)))))) | i32(0.0))), TX(14165), Value((0.85 * num(get(self, NM(314), SITE(157165))))), TX(21)}); set(x_97293, NM(25), t244010, SITE(157166)); t244010; });
(void)({ const Value t244011 = x_97293; invoke(t244011, NM(159), SITE(157167), nullptr, uint32_t(0)); });
(void)({ const Value t244012 = x_97293; ({ const Value t244013[] = {c2_97301, y_97302, Value((R3_97297 * 0.46)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244012, NM(175), SITE(157168), t244013, uint32_t(5)); }); });
(void)({ const Value t244014 = x_97293; invoke(t244014, NM(161), SITE(157169), nullptr, uint32_t(0)); });
}
}
{ double n3_97306 = 0.0;
for (; (n3_97306 < 8.0); (n3_97306 = (n3_97306 + 1.0))) {
{
double u_97307 = (({ double t244016 = n3_97306; (t244016 * G.TAU65_4464); }) / 8.0);
(void)({ const Value t244017 = TX(14166); set(x_97293, NM(25), t244017, SITE(157170)); t244017; });
(void)({ const Value t244018 = x_97293; invoke(t244018, NM(159), SITE(157171), nullptr, uint32_t(0)); });
(void)({ const Value t244019 = x_97293; ({ const Value t244020[] = {add(c2_97301, Value(((std::cos(u_97307) * R3_97297) * 0.34))), add(y_97302, Value(((std::sin(u_97307) * R3_97297) * 0.34))), Value((R3_97297 * 0.09)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244019, NM(175), SITE(157172), t244020, uint32_t(5)); }); });
(void)({ const Value t244021 = x_97293; invoke(t244021, NM(161), SITE(157173), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244022 = x_97293; invoke(t244022, NM(159), SITE(157174), nullptr, uint32_t(0)); });
(void)({ const Value t244023 = x_97293; ({ const Value t244024[] = {c2_97301, y_97302, Value((R3_97297 * 0.13)), Value(0.0), Value(G.TAU65_4464)}; invoke(t244023, NM(175), SITE(157175), t244024, uint32_t(5)); }); });
(void)({ const Value t244025 = TX(2620); set(x_97293, NM(25), t244025, SITE(157176)); t244025; });
(void)({ const Value t244026 = x_97293; invoke(t244026, NM(161), SITE(157177), nullptr, uint32_t(0)); });
(void)({ const Value t244027 = G.INK7_4466; set(x_97293, NM(158), t244027, SITE(157178)); t244027; });
(void)({ const double t244028 = 0.8; set(x_97293, NM(162), Value(t244028), SITE(157179)); t244028; });
(void)({ const Value t244029 = x_97293; invoke(t244029, NM(163), SITE(157180), nullptr, uint32_t(0)); });
(void)({ const Value t244030 = x_97293; invoke(t244030, NM(38), SITE(157181), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148663
Value w17320(const Call& c) { (void)c;     Value p_98210 = c[0]; Value q2_98211 = c[1]; 
return Value(({ Value t246357 = get(p_98210, NM(77), SITE(159216)); (num(t246357) - num(get(q2_98211, NM(77), SITE(159217)))); }));
}
// function 148663
Value w17321(const Call& c) { (void)c;   const Value s2_98181 = c.fn->held_()[0];  Value q2_98212 = c[0]; 
return Value(less(get(q2_98212, NM(77), SITE(159218)), s2_98181, 2));
}
// yes 150506
Value w17490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248748 = ({ const Value t248747 = self; invoke(t248747, NM(3842), SITE(161897), nullptr, uint32_t(0)); }); equal(t248748, get(G.NAMES10_4544, NM(3840), SITE(161898))); }) ? 1.0 : 0.0));
}
// can 150712
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3520), SITE(162127)))) {
return ({ const Value t249004 = ({ Value t249002; t249002 = ({ const Value t249003 = get(global(NM(1109), SITE(162128)), NM(3855), SITE(162129)); if (t249003.none()) goto L249001; get(t249003, NM(3854), SITE(162130)); }); L249001: t249002; }); !t249004.none() ? t249004 : null; });
}
Value p_98973 = ({ const Value t249005 = get(self, NM(736), SITE(162131)); invoke(t249005, NM(355), SITE(162132), nullptr, uint32_t(0)); });
return (truthy(p_98973) ? Value(!!truthy(({ Value t249007; t249007 = ({ const Value t249008 = get(p_98973, NM(3850), SITE(162133)); if (t249008.none()) goto L249006; get(t249008, NM(3851), SITE(162134)); }); L249006: t249007; }))) : null);
}
// none 151782
Value w17644(const Call& c) { (void)c;      
return TX(14785);
}
// lines 151814
Value w17655(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14808)}), listed({TX(2451), TX(14809), TX(14810)}), listed({TX(2), TX(14811)}), listed({TX(2451), TX(14812), TX(6400)}), listed({TX(2451), TX(14813), TX(6400)}), listed({TX(2451), TX(14814), TX(14815)})});
}
// log 151914
Value w17691(const Call& c) { Globals& G = *now_; (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
return glue({TX(14912), (equal(k_99167, TX(3673)) ? TX(14913) : (equal(k_99167, TX(14894)) ? glue({TX(14914), G.FOOT2_4571, TX(14915)}) : TX(14916)))});
}
// lines 151922
Value w17694(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14919)}), listed({TX(2966), TX(14920), TX(14921)}), listed({TX(1392), TX(14922)}), listed({TX(2966), TX(14923), TX(6400)}), listed({TX(2966), TX(14924), TX(6400)}), listed({TX(2966), TX(14925), TX(14926)})});
}
// tease 151976
Value w17709(const Call& c) { (void)c;      
return TX(14992);
}
// only 152014
Value w17716(const Call& c) { (void)c;     Value x_99193 = c[0]; 
return Value(equal(get(get(x_99193, NM(181), SITE(162425)), NM(445), SITE(162426)), TX(2956)));
}
// lines 152062
Value w17727(const Call& c) { (void)c;     Value x_99204 = c[0]; 
return listed({listed({TX(2), TX(15068)}), listed({TX(2), TX(15069)}), listed({TX(2453), TX(15070), TX(15071)}), listed({TX(1392), TX(15072)}), listed({TX(2769), TX(15073), TX(15074)}), listed({TX(2), TX(15075)}), listed({TX(1392), TX(15076), TX(3103)}), listed({TX(2), TX(15077)}), listed({TX(1392), TX(15078)}), listed({TX(2), TX(15079)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15080)}), listed({TX(3159), TX(15081), TX(15082)}), listed({TX(2), TX(15083)}), listed({TX(1392), TX(15084)}), listed({TX(2), TX(15085)}), listed({TX(2453), TX(15086), TX(14398)}), listed({TX(2453), TX(15087), TX(14398)}), listed({TX(1392), TX(15088)}), listed({TX(2769), TX(15089), TX(14937)}), listed({TX(3159), TX(15090), TX(3335)}), listed({TX(2769), TX(15091), TX(15092)})});
}
// function 152297
Value w17791(const Call& c) { (void)c;     Value x_99267 = c[0]; 
return get(get(x_99267, NM(181), SITE(162570)), NM(74), SITE(162571));
}
// pick4 152574
Value w17834(const Call& c) { (void)c;     Value s2_99319 = c[0]; Value a2_99320 = c[1]; 
return element(a2_99320, std::floor(({ double t249381 = f4967(s2_99319); (t249381 * num(lengthOf(a2_99320, SITE(162647)))); })));
}
// newPrice 152891
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99437 = c[0]; Value i_99438 = c[1]; 
return ({ const Value t249548[] = {Value((num(({ Value t249551 = ({ Value t249550 = get(element(G.CARS4_4610, i_99438), NM(2010), SITE(162741)); add(t249550, Value((0.14 * num(({ Value t249549 = get(element(G.CARS4_4610, i_99438), NM(1910), SITE(162742)); add(t249549, get(element(G.CARS4_4610, i_99438), NM(82), SITE(162743))); }))))); }); add(t249551, Value((0.2 * num(get(element(G.CARS4_4610, i_99438), NM(2011), SITE(162744)))))); })) * 1.28))}; call(G.round52_4600, undefined, t249548, uint32_t(1)); });
}
// quick 153438
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99624 = c[0]; 
Value c2_99625 = element(get(s2_99624, NM(1389), SITE(163008)), 0.0);
if (!truthy(c2_99625)) {
return ({ const Value t249913 = G.GOALS_4774; ({ const Value t249914[] = {s2_99624}; invoke(t249913, NM(1032), SITE(163009), t249914, uint32_t(1)); }); });
}
Value t_99626 = ({ const Value t249915[] = {Value((({ Value t249917 = ({ const Value t249916[] = {c2_99625}; call(G.expected_4707, undefined, t249916, uint32_t(1)); }); Jmin(num(t249917), f4984(c2_99625, undefined, undefined)); }) * 0.985))}; call(G.r2_4596, undefined, t249915, uint32_t(1)); });
return made(SHAPE(2466), {TX(3170), get(c2_99625, NM(110), SITE(163010)), t_99626, Value(1.0), glue({TX(15369), ({ const Value t249918[] = {t_99626}; call(G.sec5_4601, undefined, t249918, uint32_t(1)); }), TX(15370), ({ const Value t249919[] = {get(c2_99625, NM(110), SITE(163011))}; call(G.ours2_4619, undefined, t249919, uint32_t(1)); })})});
}
// finalNote 154440
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99990 = c[0]; Value f3_99991 = c[1]; Value who4_99992 = c[2]; 
Value k_99993 = ({ Value t251247 = G.CARS4_4610; element(t251247, get(c2_99990, NM(110), SITE(164023))); }); Value best2_99994 = (less(get(k_99993, NM(624), SITE(164025)), Value(0.02), 1) ? get(k_99993, NM(1916), SITE(164024)) : Value(1.0));
if (truthy(get(c2_99990, NM(1917), SITE(164026)))) {
return (!equal(best2_99994, f3_99991) ? TX(15639) : (equal(f3_99991, Value(1.0)) ? TX(15640) : glue({TX(15641), ({ const Value t251248[] = {get(k_99993, NM(624), SITE(164027))}; call(G.sec5_4601, undefined, t251248, uint32_t(1)); }), TX(3242)})));
}
return (equal(who4_99992, TX(2873)) ? element(made(SHAPE(2474), {TX(15642), TX(15643), TX(15644)}), f3_99991) : element(made(SHAPE(2474), {glue({TX(15645), ({ const Value t251249[] = {get(c2_99990, NM(110), SITE(164028)), (equal(({ const Value t251250[] = {get(c2_99990, NM(110), SITE(164029))}; call(G.bodyOf_87, undefined, t251250, uint32_t(1)); }), Value(12.0)) ? TX(15646) : TX(15647)), TX(15648)}; call(G.by2_4627, undefined, t251249, uint32_t(3)); }), TX(15649)}), TX(15650), TX(15651)}), f3_99991));
}
// homeSum 155112
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100071 = c[0]; 
Value z_100072 = ({ const Value t251394[] = {s2_100071}; call(global(NM(1969), SITE(164156)), undefined, t251394, uint32_t(1)); });
(void)({ const Value t251395 = Value(array()); set(z_100072, NM(2042), t251395, SITE(164157)); t251395; });
(void)({ const Value t251396 = G.A2_4790; ({ const Value t251397[] = {z_100072}; invoke(t251396, NM(447), SITE(164158), t251397, uint32_t(1)); }); });
return ({ Obj* t251398 = object(2); copyInto(t251398, ({ const Value t251399[] = {Value(({ Value t251400 = get(z_100072, NM(883), SITE(164159)); (num(t251400) - num(get(s2_100071, NM(883), SITE(164160)))); }))}; call(G.net3_4800, undefined, t251399, uint32_t(1)); })); t251398->put(NM(476), ({ const Value t251401[] = {get(z_100072, NM(2042), SITE(164161))}; call(G.movesText_4679, undefined, t251401, uint32_t(1)); })); Value{t251398}; });
}
// function 155666
Value w18303(const Call& c) { (void)c;     Value x_100240 = c[0]; 
return ({ const bool t252121 = !truthy(get(x_100240, NM(1871), SITE(164926))); !t252121 ? Value(t252121) : ({ const Value t252120 = get(x_100240, NM(1890), SITE(164927)); truthy(t252120) ? t252120 : get(x_100240, NM(2068), SITE(164928)); }); });
}
// function 155679
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100274 = c[0]; 
return ({ const Value t252233[] = {c3_100274}; call(G.winterCar_4838, undefined, t252233, uint32_t(1)); });
}
// garage 155681
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100276 = c[0]; Value id_100277 = c[1]; 
Value g_100278 = Value(array());
if ((looseEqual(id_100277, null) || !truthy(({ const Value t252234[] = {s2_100276, id_100277}; call(G.own7_4714, undefined, t252234, uint32_t(2)); })))) {
{
for (Walk t252235(get(s2_100276, NM(1389), SITE(165016))); t252235.next();) { Value c3_100288 = t252235.now();
(void)({ const Value t252236 = g_100278; ({ const Value t252237[] = {made(SHAPE(2519), {TX(2518), get(c3_100288, NM(110), SITE(165017)), ({ const Value t252238[] = {s2_100276, c3_100288}; call(G.asLeft_4862, undefined, t252238, uint32_t(2)); }), ({ const Value t252239[] = {get(c3_100288, NM(110), SITE(165018))}; call(G.ours2_4619, undefined, t252239, uint32_t(1)); }), ({ const Value t252240[] = {c3_100288}; call(G.coatOf_4689, undefined, t252240, uint32_t(1)); }), (({ Value t252245 = get(c3_100288, NM(922), SITE(165031)); less(t252245, ({ const Value t252244[] = {s2_100276}; call(G.stamp2_4713, undefined, t252244, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252242 = ({ const Value t252241 = get(c3_100288, NM(1832), SITE(165019)); !truthy(t252241) ? t252241 : Value(!truthy(get(c3_100288, NM(1447), SITE(165020)))); }); !truthy(t252242) ? t252242 : Value(!truthy(get(c3_100288, NM(1498), SITE(165021)))); })) ? TX(15935) : TX(3631)) : (truthy(get(c3_100288, NM(1909), SITE(165030))) ? TX(3632) : (truthy(get(c3_100288, NM(1923), SITE(165029))) ? ((less(get(c3_100288, NM(1834), SITE(165022)), Value(0.0), 1) && less(get(c3_100288, NM(1841), SITE(165023)), Value(0.0), 1)) ? TX(15936) : TX(15937)) : glue({get(({ Value t252243 = G.CARS4_4610; element(t252243, get(c3_100288, NM(110), SITE(165024))); }), NM(395), SITE(165025)), TX(2755), (truthy(get(c3_100288, NM(1447), SITE(165028))) ? glue({get(c3_100288, NM(1447), SITE(165026)), TX(3453), (less(get(c3_100288, NM(1447), SITE(165027)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15938)), TX(15939)})))), listed({({ const Value t252246[] = {TX(15940), (equal(({ Value t252248; t252248 = ({ const Value t252249 = get(c3_100288, NM(1909), SITE(165034)); if (t252249.none()) goto L252247; get(t252249, NM(85), SITE(165035)); }); L252247: t252248; }), TX(2735)) ? listed({TX(1110), Value(toStr(get(c3_100288, NM(49), SITE(165032))))}) : listed({TX(192), get(c3_100288, NM(49), SITE(165033))}))}; call(G.go_4857, undefined, t252246, uint32_t(2)); })})})}; invoke(t252236, NM(2), SITE(165036), t252237, uint32_t(1)); }); });
}
(void)({ const Value t252250 = g_100278; ({ const Value t252251[] = {made(SHAPE(2520), {Value(1.0), TX(15941), ({ const Value t252260 = ({ const Value t252258 = ({ const Value t252256 = ({ const Value t252254 = ({ const Value t252252 = global(NM(50), SITE(165037)); ({ const Value t252253[] = {G.GEAR_4715}; invoke(t252252, NM(442), SITE(165038), t252253, uint32_t(1)); }); }); ({ const Value t252255[] = {Value(function(w18329, "", 1, {s2_100276}, 2))}; invoke(t252254, NM(52), SITE(165039), t252255, uint32_t(1)); }); }); ({ const Value t252257[] = {Value(function(w18330, "", 1, {}, 2))}; invoke(t252256, NM(16), SITE(165040), t252257, uint32_t(1)); }); }); ({ const Value t252259[] = {TX(2673)}; invoke(t252258, NM(17), SITE(165041), t252259, uint32_t(1)); }); }); truthy(t252260) ? t252260 : TX(15942); }), ({ const Value t252265 = ({ const Value t252263 = ({ const Value t252261 = global(NM(50), SITE(165042)); ({ const Value t252262[] = {G.GEAR_4715}; invoke(t252261, NM(442), SITE(165043), t252262, uint32_t(1)); }); }); ({ const Value t252264[] = {Value(function(w18331, "", 1, {s2_100276}, 2))}; invoke(t252263, NM(52), SITE(165044), t252264, uint32_t(1)); }); }); ({ const Value t252266[] = {Value(function(w18332, "", 1, {}, 2))}; invoke(t252265, NM(16), SITE(165045), t252266, uint32_t(1)); }); })})}; invoke(t252250, NM(2), SITE(165046), t252251, uint32_t(1)); }); });
(void)({ const Value t252267 = g_100278; ({ Arr* t252268 = array(1); spread(t252268, ({ const Value t252269 = G.W7_4865; ({ const Value t252270[] = {s2_100276}; invoke(t252269, NM(868), SITE(165047), t252270, uint32_t(1)); }); })); const Value t252268r = invoke(t252267, NM(2), SITE(165048), t252268->a, uint32_t(t252268->n)); keep(t252268); t252268r; }); });
if (!truthy(lengthOf(get(s2_100276, NM(1389), SITE(165049)), SITE(165050)))) {
(void)({ const Value t252271 = g_100278; ({ const Value t252272[] = {made(SHAPE(704), {TX(15943), TX(15944), listed({({ const Value t252273[] = {TX(15785), listed({TX(3627)})}; call(G.go_4857, undefined, t252273, uint32_t(2)); })})})}; invoke(t252271, NM(972), SITE(165051), t252272, uint32_t(1)); }); });
}
return made(SHAPE(2521), {TX(192), TX(15945), g_100278, G.SCREENS_4859});
}
}
if (truthy(get(({ const Value t252274[] = {s2_100276, id_100277}; call(G.own7_4714, undefined, t252274, uint32_t(2)); }), NM(1923), SITE(165052)))) {
return ({ const Value t252275 = G.W7_4865; ({ const Value t252276[] = {s2_100276, ({ const Value t252277[] = {s2_100276, id_100277}; call(G.own7_4714, undefined, t252277, uint32_t(2)); })}; invoke(t252275, NM(1900), SITE(165053), t252276, uint32_t(2)); }); });
}
if (equal(({ Value t252279; t252279 = ({ const Value t252281 = get(({ const Value t252280[] = {s2_100276, id_100277}; call(G.own7_4714, undefined, t252280, uint32_t(2)); }), NM(1909), SITE(165054)); if (t252281.none()) goto L252278; get(t252281, NM(85), SITE(165055)); }); L252278: t252279; }), TX(2735))) {
return ({ const Value t252282 = G.W7_4865; ({ const Value t252283[] = {s2_100276, Value(toStr(id_100277))}; invoke(t252282, NM(1899), SITE(165056), t252283, uint32_t(2)); }); });
}
Value c2_100279 = ({ const Value t252284[] = {s2_100276, id_100277}; call(G.own7_4714, undefined, t252284, uint32_t(2)); }); Value k_100280 = ({ Value t252285 = G.CARS4_4610; element(t252285, get(c2_100279, NM(110), SITE(165057))); }); Value heard_100281 = ({ const Value t252286 = get(c2_100279, NM(1906), SITE(165058)); ({ const Value t252287[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t252286, NM(52), SITE(165059), t252287, uint32_t(1)); }); }); bool away3_100282 = ({ Value t252289 = get(c2_100279, NM(922), SITE(165060)); less(t252289, ({ const Value t252288[] = {s2_100276}; call(G.stamp2_4713, undefined, t252288, uint32_t(1)); }), 1); }); Value gone2_100283 = (away3_100282 ? ({ const Value t252290[] = {s2_100276, c2_100279}; call(G.whoHas_4863, undefined, t252290, uint32_t(2)); }) : (truthy(get(c2_100279, NM(1909), SITE(165061))) ? TX(3288) : TX(2))); Value jobs_100284 = ({ const Value t252296 = ({ Arr* t252291 = array(8); spread(t252291, ({ const Value t252294 = ({ const Value t252292 = heard_100281; ({ const Value t252293[] = {Value(function(w18334, "", 1, {}, 2))}; invoke(t252292, NM(52), SITE(165062), t252293, uint32_t(1)); }); }); ({ const Value t252295[] = {Value(function(w18335, "", 1, {}, 2))}; invoke(t252294, NM(16), SITE(165063), t252295, uint32_t(1)); }); })); t252291->push(TX(3195)); t252291->push(TX(3186)); t252291->push(TX(3185)); t252291->push(TX(51)); t252291->push(TX(2721)); spread(t252291, (truthy(get(k_100280, NM(1912), SITE(165064))) ? listed({TX(2719)}) : Value(array()))); spread(t252291, (less(get(c2_100279, NM(6), SITE(165065)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252291}; }); ({ const Value t252297[] = {Value(function(w18336, "", 1, {c2_100279, k_100280}, 2))}; invoke(t252296, NM(52), SITE(165066), t252297, uint32_t(1)); }); });
(void)({ const Value t252298 = g_100278; ({ const Value t252299[] = {made(SHAPE(704), {TX(15888), (truthy(lengthOf(heard_100281, SITE(165070))) ? ({ const Value t252302 = ({ const Value t252300 = heard_100281; ({ const Value t252301[] = {Value(function(w18337, "", 1, {s2_100276, c2_100279}, 2))}; invoke(t252300, NM(16), SITE(165067), t252301, uint32_t(1)); }); }); ({ const Value t252303[] = {TX(197)}; invoke(t252302, NM(17), SITE(165068), t252303, uint32_t(1)); }); }) : (truthy(get(c2_100279, NM(1918), SITE(165069))) ? TX(15946) : TX(15947))), listed({({ const Value t252304[] = {TX(15948), listed({TX(178), get(c2_100279, NM(49), SITE(165071))}), made(SHAPE(710), {Value(1.0), (less(({ const Value t252305 = get(c2_100279, NM(1967), SITE(165072)); truthy(t252305) ? t252305 : Value(0.0); }), Value(70.0), 3) ? TX(15949) : TX(15950)), gone2_100283})}; call(G.ch_4856, undefined, t252304, uint32_t(3)); }), ({ const Value t252306[] = {TX(15951), listed({TX(2385), get(c2_100279, NM(49), SITE(165073)), TX(2877)}), made(SHAPE(709), {Value(50.0), TX(15952), gone2_100283})}; call(G.ch_4856, undefined, t252306, uint32_t(3)); }), ({ const Value t252307[] = {TX(15953), listed({TX(2385), get(c2_100279, NM(49), SITE(165074)), TX(2879)}), made(SHAPE(709), {Value(140.0), TX(15954), gone2_100283})}; call(G.ch_4856, undefined, t252307, uint32_t(3)); }), ({ const Value t252308[] = {TX(2895), listed({TX(2726), get(c2_100279, NM(49), SITE(165075))}), made(SHAPE(712), {Value(200.0), Value(1.0), glue({TX(15955), (truthy(get(k_100280, NM(1912), SITE(165076))) ? TX(15956) : TX(15957)), TX(15958)}), (truthy(({ const Value t252309[] = {s2_100276, c2_100279}; call(G.ready6_4711, undefined, t252309, uint32_t(2)); })) ? TX(2) : (away3_100282 ? gone2_100283 : TX(3086)))})}; call(G.ch_4856, undefined, t252308, uint32_t(3)); })})})}; invoke(t252298, NM(2), SITE(165077), t252299, uint32_t(1)); }); });
if (truthy(({ const Value t252312 = ({ const Value t252310[] = {s2_100276, c2_100279}; call(G.ready6_4711, undefined, t252310, uint32_t(2)); }); !truthy(t252312) ? t252312 : ({ const Value t252311[] = {get(c2_100279, NM(110), SITE(165078))}; call(G.roadable_4686, undefined, t252311, uint32_t(1)); }); }))) {
(void)({ const Value t252313 = g_100278; ({ const Value t252314[] = {made(SHAPE(701), {TX(2), listed({made(SHAPE(2522), {TX(2893), listed({TX(2780), get(c2_100279, NM(49), SITE(165079))}), (less(get(c2_100279, NM(1498), SITE(165081)), Value(800.0), 0) ? glue({TX(15959), ({ const Value t252315[] = {get(c2_100279, NM(110), SITE(165080)), TX(3201), TX(3202)}; call(G.by2_4627, undefined, t252315, uint32_t(3)); }), TX(15960)}) : TX(15961))})})})}; invoke(t252313, NM(2), SITE(165082), t252314, uint32_t(1)); }); });
}
if (truthy(get(c2_100279, NM(1909), SITE(165083)))) {
(void)({ const Value t252316 = g_100278; ({ const Value t252317[] = {made(SHAPE(704), {TX(2866), glue({get(({ const Value t252318[] = {get(get(c2_100279, NM(1909), SITE(165084)), NM(85), SITE(165085)), get(c2_100279, NM(110), SITE(165086))}; call(G.jobOf_4643, undefined, t252318, uint32_t(2)); }), NM(64), SITE(165087)), TX(2755), get(get(c2_100279, NM(1909), SITE(165088)), NM(12), SITE(165089)), TX(2941), (less(get(get(c2_100279, NM(1909), SITE(165090)), NM(12), SITE(165091)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2856)}), listed({({ const Value t252319[] = {TX(2857), listed({TX(2858), get(c2_100279, NM(49), SITE(165092))}), made(SHAPE(2523), {Value(1.0)})}; call(G.ch_4856, undefined, t252319, uint32_t(3)); })})})}; invoke(t252316, NM(2), SITE(165093), t252317, uint32_t(1)); }); });
}
(void)({ const Value t252320 = g_100278; ({ Arr* t252321 = array(1); spread(t252321, ({ const Value t252322 = G.W7_4865; ({ const Value t252323[] = {s2_100276, c2_100279}; invoke(t252322, NM(859), SITE(165094), t252323, uint32_t(2)); }); })); const Value t252321r = invoke(t252320, NM(2), SITE(165095), t252321->a, uint32_t(t252321->n)); keep(t252321); t252321r; }); });
for (Walk t252324(jobs_100284); t252324.next();) { Value j_100298 = t252324.now();
{
Value w_100299 = ({ const Value t252329 = ({ const Value t252327 = ({ const Value t252325 = global(NM(50), SITE(165096)); ({ const Value t252326[] = {G.HANDS_4644}; invoke(t252325, NM(442), SITE(165097), t252326, uint32_t(1)); }); }); ({ const Value t252328[] = {Value(function(w18338, "", 1, {s2_100276, c2_100279, j_100298}, 2))}; invoke(t252327, NM(16), SITE(165098), t252328, uint32_t(1)); }); }); ({ const Value t252330[] = {Value(function(w18339, "", 1, {}, 2))}; invoke(t252329, NM(52), SITE(165099), t252330, uint32_t(1)); }); });
(void)({ const Value t252331 = g_100278; ({ const Value t252332[] = {made(SHAPE(2524), {Value(1.0), glue({TX(15962), ({ const Value t252333[] = {({ const Value t252334 = global(NM(14), SITE(165100)); ({ Arr* t252335 = array(1); spread(t252335, ({ const Value t252336 = w_100299; ({ const Value t252337[] = {Value(function(w18340, "", 1, {}, 2))}; invoke(t252336, NM(16), SITE(165101), t252337, uint32_t(1)); }); })); const Value t252335r = invoke(t252334, NM(287), SITE(165102), t252335->a, uint32_t(t252335->n)); keep(t252335); t252335r; }); })}; call(G.money_4599, undefined, t252333, uint32_t(1)); })}), get(({ const Value t252338[] = {j_100298, get(c2_100279, NM(110), SITE(165103))}; call(G.jobOf_4643, undefined, t252338, uint32_t(2)); }), NM(64), SITE(165104)), glue({(truthy(element(G.JOBS_4780, j_100298)) ? get(({ const Value t252339[] = {j_100298, get(c2_100279, NM(110), SITE(165105))}; call(G.jobOf_4643, undefined, t252339, uint32_t(2)); }), NM(1681), SITE(165106)) : ({ const Value t252344 = ({ const Value t252342 = listed({get(({ const Value t252340[] = {j_100298, get(c2_100279, NM(110), SITE(165107))}; call(G.faultOf_4642, undefined, t252340, uint32_t(2)); }), NM(128), SITE(165108)), get(({ const Value t252341[] = {j_100298, get(c2_100279, NM(110), SITE(165109))}; call(G.faultOf_4642, undefined, t252341, uint32_t(2)); }), NM(1681), SITE(165110))}); ({ const Value t252343[] = {global(NM(501), SITE(165111))}; invoke(t252342, NM(52), SITE(165112), t252343, uint32_t(1)); }); }); ({ const Value t252345[] = {TX(197)}; invoke(t252344, NM(17), SITE(165113), t252345, uint32_t(1)); }); })), (({ Value t252350 = ({ const Value t252346 = global(NM(14), SITE(165114)); ({ Arr* t252347 = array(1); spread(t252347, ({ const Value t252348 = w_100299; ({ const Value t252349[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252348, NM(16), SITE(165115), t252349, uint32_t(1)); }); })); const Value t252347r = invoke(t252346, NM(287), SITE(165116), t252347->a, uint32_t(t252347->n)); keep(t252347); t252347r; }); }); less(t252350, Value(f4983(c2_100279)), 1); }) ? TX(15963) : TX(2))}), ({ const Value t252351 = w_100299; ({ const Value t252352[] = {Value(function(w18342, "", 1, {c2_100279, j_100298}, 2))}; invoke(t252351, NM(16), SITE(165117), t252352, uint32_t(1)); }); })})}; invoke(t252331, NM(2), SITE(165118), t252332, uint32_t(1)); }); });
}
}
(void)({ const Value t252353 = g_100278; ({ const Value t252354[] = {made(SHAPE(2524), {Value(1.0), glue({Value(Jround(num(get(get(c2_100279, NM(1693), SITE(165119)), NM(12), SITE(165120))))), TX(15964)}), TX(2685), glue({({ const Value t252355[] = {get(c2_100279, NM(110), SITE(165121)), get(get(c2_100279, NM(1693), SITE(165122)), NM(56), SITE(165123))}; call(G.tyreName_4630, undefined, t252355, uint32_t(2)); }), TX(2794)}), ({ Arr* t252356 = array(2); spread(t252356, ({ const Value t252357 = get(c2_100279, NM(868), SITE(165124)); ({ const Value t252358[] = {Value(function(w18343, "", 2, {c2_100279}, 2))}; invoke(t252357, NM(16), SITE(165125), t252358, uint32_t(1)); }); })); spread(t252356, ({ const Value t252360 = ({ const Value t252359[] = {get(c2_100279, NM(110), SITE(165126))}; call(G.kindsFor_4631, undefined, t252359, uint32_t(1)); }); ({ const Value t252361[] = {Value(function(w18344, "", 1, {c2_100279}, 2))}; invoke(t252360, NM(16), SITE(165127), t252361, uint32_t(1)); }); })); Value{t252356}; })})}; invoke(t252353, NM(2), SITE(165128), t252354, uint32_t(1)); }); });
{
Value l_100309 = ({ const Value t252362[] = {get(c2_100279, NM(110), SITE(165129))}; call(G.hornsFor_4728, undefined, t252362, uint32_t(1)); }); Value now5_100310 = ({ const Value t252363[] = {({ const Value t252364[] = {c2_100279}; call(G.hornOf_4727, undefined, t252364, uint32_t(1)); })}; call(G.hornAt_4726, undefined, t252363, uint32_t(1)); }); Value off3_100311 = gone2_100283;
if (truthy(lengthOf(l_100309, SITE(165130)))) {
(void)({ const Value t252365 = g_100278; ({ const Value t252366[] = {made(SHAPE(2524), {Value(1.0), (truthy(now5_100310) ? get(now5_100310, NM(64), SITE(165131)) : get(({ const Value t252367[] = {get(c2_100279, NM(110), SITE(165132))}; call(G.builtHorn_4729, undefined, t252367, uint32_t(1)); }), NM(64), SITE(165133))), TX(15965), (truthy(now5_100310) ? get(now5_100310, NM(476), SITE(165134)) : get(({ const Value t252368[] = {get(c2_100279, NM(110), SITE(165135))}; call(G.builtHorn_4729, undefined, t252368, uint32_t(1)); }), NM(37), SITE(165136))), ({ Arr* t252369 = array(2); spread(t252369, (truthy(now5_100310) ? listed({({ const Value t252370[] = {glue({TX(15966), ({ const Value t252371[] = {get(now5_100310, NM(64), SITE(165137))}; call(G.low6_4674, undefined, t252371, uint32_t(1)); })}), listed({TX(15967), get(c2_100279, NM(49), SITE(165138))}), made(SHAPE(2525), {get(now5_100310, NM(115), SITE(165139)), TX(15968), off3_100311})}; call(G.ch_4856, undefined, t252370, uint32_t(3)); })}) : Value(array()))); spread(t252369, ({ const Value t252376 = ({ const Value t252374 = ({ const Value t252372 = l_100309; ({ const Value t252373[] = {Value(function(w18345, "", 1, {now5_100310}, 2))}; invoke(t252372, NM(52), SITE(165140), t252373, uint32_t(1)); }); }); ({ const Value t252375[] = {Value(function(w18346, "", 2, {s2_100276}, 2))}; invoke(t252374, NM(67), SITE(165141), t252375, uint32_t(1)); }); }); ({ const Value t252377[] = {Value(function(w18347, "", 1, {s2_100276, c2_100279, off3_100311}, 2))}; invoke(t252376, NM(16), SITE(165142), t252377, uint32_t(1)); }); })); Value{t252369}; })})}; invoke(t252365, NM(2), SITE(165143), t252366, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100279, NM(1946), SITE(165144)))) {
(void)({ const Value t252378 = g_100278; ({ const Value t252379[] = {made(SHAPE(701), {TX(2), listed({made(SHAPE(702), {TX(15969), listed({TX(4176), get(c2_100279, NM(49), SITE(165145))}), glue({TX(15970), get(({ const Value t252380[] = {get(c2_100279, NM(110), SITE(165146)), ({ const Value t252381[] = {c2_100279}; call(G.coatOf_4689, undefined, t252381, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t252380, uint32_t(2)); }), NM(115), SITE(165147)), TX(15971), ({ const Value t252382[] = {({ const Value t252383[] = {get(c2_100279, NM(110), SITE(165148)), TX(1341)}; call(G.sprayPrice_4690, undefined, t252383, uint32_t(2)); })}; call(G.money_4599, undefined, t252382, uint32_t(1)); }), TX(2794)}), gone2_100283})})})}; invoke(t252378, NM(2), SITE(165149), t252379, uint32_t(1)); }); });
}
(void)({ const Value t252384 = g_100278; ({ const Value t252385[] = {made(SHAPE(2520), {Value(1.0), TX(15972), glue({(equal(get(c2_100279, NM(1916), SITE(165159)), Value(1.0)) ? ({ const Value t252386[] = {({ const Value t252396 = ({ Arr* t252387 = array(2); t252387->push(({ const Value t252388[] = {get(c2_100279, NM(110), SITE(165150)), (equal(({ const Value t252389[] = {get(c2_100279, NM(110), SITE(165151))}; call(G.bodyOf_87, undefined, t252389, uint32_t(1)); }), Value(12.0)) ? TX(15973) : TX(15974)), TX(15975)}; call(G.by2_4627, undefined, t252388, uint32_t(3)); })); spread(t252387, ({ const Value t252394 = ({ const Value t252392 = ({ const Value t252390 = global(NM(50), SITE(165152)); ({ const Value t252391[] = {G.PARTS2_4791}; invoke(t252390, NM(442), SITE(165153), t252391, uint32_t(1)); }); }); ({ const Value t252393[] = {Value(function(w18348, "", 1, {c2_100279}, 2))}; invoke(t252392, NM(52), SITE(165154), t252393, uint32_t(1)); }); }); ({ const Value t252395[] = {Value(function(w18349, "", 1, {}, 2))}; invoke(t252394, NM(16), SITE(165155), t252395, uint32_t(1)); }); })); Value{t252387}; }); ({ const Value t252397[] = {TX(2673)}; invoke(t252396, NM(17), SITE(165156), t252397, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t252386, uint32_t(1)); }) : glue({TX(15970), ({ const Value t252398[] = {({ const Value t252399[] = {get(c2_100279, NM(110), SITE(165157)), get(c2_100279, NM(1916), SITE(165158))}; call(G.finalName_4795, undefined, t252399, uint32_t(2)); })}; call(G.low6_4674, undefined, t252398, uint32_t(1)); })})), TX(2794), (truthy(get(c2_100279, NM(1917), SITE(165160))) ? TX(2) : TX(15976))}), ({ Arr* t252400 = array(3); spread(t252400, (!equal(get(k_100280, NM(56), SITE(165163)), TX(1159)) ? ({ const Value t252403 = ({ const Value t252401 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252402[] = {Value(function(w18350, "", 1, {c2_100279}, 2))}; invoke(t252401, NM(52), SITE(165161), t252402, uint32_t(1)); }); }); ({ const Value t252404[] = {Value(function(w18351, "", 1, {c2_100279, gone2_100283}, 2))}; invoke(t252403, NM(472), SITE(165162), t252404, uint32_t(1)); }); }) : Value(array()))); spread(t252400, ({ const Value t252409 = ({ const Value t252407 = ({ const Value t252405 = global(NM(50), SITE(165164)); ({ const Value t252406[] = {G.PARTS2_4791}; invoke(t252405, NM(442), SITE(165165), t252406, uint32_t(1)); }); }); ({ const Value t252408[] = {Value(function(w18353, "", 1, {c2_100279}, 2))}; invoke(t252407, NM(52), SITE(165166), t252408, uint32_t(1)); }); }); ({ const Value t252410[] = {Value(function(w18354, "", 1, {c2_100279}, 2))}; invoke(t252409, NM(16), SITE(165167), t252410, uint32_t(1)); }); })); spread(t252400, (truthy(get(get(c2_100279, NM(531), SITE(165171)), NM(2046), SITE(165172))) ? listed({({ const Value t252411[] = {TX(15977), listed({TX(814), get(c2_100279, NM(49), SITE(165168))}), made(SHAPE(709), {Value(90.0), glue({Value(Jround(((num(({ const Value t252412 = get(c2_100279, NM(673), SITE(165169)); truthy(t252412) ? t252412 : Value(0.0); })) / 5.0) * 100.0))), TX(15978)}), (less(get(c2_100279, NM(673), SITE(165170)), Value(5.0), 3) ? TX(15501) : TX(2))})}; call(G.ch_4856, undefined, t252411, uint32_t(3)); })}) : Value(array()))); Value{t252400}; })})}; invoke(t252384, NM(2), SITE(165173), t252385, uint32_t(1)); }); });
(void)({ const Value t252413 = g_100278; ({ const Value t252414[] = {made(SHAPE(2520), {Value(1.0), TX(15979), (!truthy(get(c2_100279, NM(585), SITE(165187))) ? TX(15980) : (truthy(({ const Value t252418 = get(get(c2_100279, NM(585), SITE(165180)), NM(2337), SITE(165181)); truthy(t252418) ? t252418 : Value(((!truthy(get(get(c2_100279, NM(585), SITE(165182)), NM(2337), SITE(165183))) && !truthy(get(get(c2_100279, NM(585), SITE(165184)), NM(1213), SITE(165185)))) && ({ Value t252417 = get(c2_100279, NM(1918), SITE(165186)); equal(t252417, ({ const Value t252416[] = {s2_100276}; call(G.stamp2_4713, undefined, t252416, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100279, NM(585), SITE(165176)), NM(1213), SITE(165177))) ? (equal(get(get(c2_100279, NM(585), SITE(165174)), NM(135), SITE(165175)), TX(14565)) ? TX(15981) : TX(15982)) : TX(15983)) : glue({({ const Value t252415[] = {get(get(c2_100279, NM(585), SITE(165178)), NM(135), SITE(165179))}; call(G.cap3_4673, undefined, t252415, uint32_t(1)); }), TX(15984)}))), (equal(get(k_100280, NM(56), SITE(165189)), TX(1159)) ? Value(array()) : ({ const Value t252419 = listed({TX(14565), TX(13981)}); ({ const Value t252420[] = {Value(function(w18355, "", 1, {s2_100276, c2_100279}, 2))}; invoke(t252419, NM(472), SITE(165188), t252420, uint32_t(1)); }); }))})}; invoke(t252413, NM(2), SITE(165190), t252414, uint32_t(1)); }); });
if (truthy(({ const Value t252421 = get(get(c2_100279, NM(531), SITE(165191)), NM(2046), SITE(165192)); truthy(t252421) ? t252421 : get(get(c2_100279, NM(531), SITE(165193)), NM(1908), SITE(165194)); }))) {
(void)({ const Value t252422 = g_100278; ({ const Value t252423[] = {made(SHAPE(2505), {TX(15811), TX(15985), ({ const Value t252424[] = {c2_100279}; call(G.tuneLimits_4825, undefined, t252424, uint32_t(1)); }), ({ const Value t252425[] = {s2_100276, c2_100279}; call(G.dials_4839, undefined, t252425, uint32_t(2)); })})}; invoke(t252422, NM(2), SITE(165195), t252423, uint32_t(1)); }); });
}
Value et_100285 = ({ const Value t252426[] = {c2_100279}; call(G.expected_4707, undefined, t252426, uint32_t(1)); }); Value miss_100286 = ({ const Value t252427 = listed({TX(3026), TX(3025), TX(3028), TX(3027), TX(3029)}); ({ const Value t252428[] = {Value(function(w18357, "", 1, {c2_100279}, 2))}; invoke(t252427, NM(52), SITE(165196), t252428, uint32_t(1)); }); });
if (truthy(({ const Value t252429 = listed({TX(2518)}); ({ const Value t252430[] = {get(k_100280, NM(56), SITE(165197))}; invoke(t252429, NM(277), SITE(165198), t252430, uint32_t(1)); }); }))) {
(void)({ const Value t252431 = g_100278; ({ const Value t252432[] = {made(SHAPE(2520), {Value(1.0), TX(15986), glue({TX(15987), ({ const Value t252433[] = {et_100285}; call(G.sec5_4601, undefined, t252433, uint32_t(1)); }), TX(3473), ({ const Value t252440 = ({ const Value t252438 = ({ const Value t252436 = ({ const Value t252434 = global(NM(50), SITE(165199)); ({ const Value t252435[] = {get(c2_100279, NM(2043), SITE(165200))}; invoke(t252434, NM(442), SITE(165201), t252435, uint32_t(1)); }); }); ({ const Value t252437[] = {Value(function(w18358, "", 1, {}, 2))}; invoke(t252436, NM(16), SITE(165202), t252437, uint32_t(1)); }); }); ({ const Value t252439[] = {TX(2673)}; invoke(t252438, NM(17), SITE(165203), t252439, uint32_t(1)); }); }); truthy(t252440) ? t252440 : TX(15988); })}), ({ const Value t252441 = miss_100286; ({ const Value t252442[] = {Value(function(w18359, "", 1, {c2_100279}, 2))}; invoke(t252441, NM(16), SITE(165204), t252442, uint32_t(1)); }); })})}; invoke(t252431, NM(2), SITE(165205), t252432, uint32_t(1)); }); });
}
Value now4_100287 = ({ const Value t252443[] = {s2_100276, c2_100279}; call(G.asLeft_4862, undefined, t252443, uint32_t(2)); });
if (truthy(get(c2_100279, NM(2082), SITE(165206)))) {
(void)({ const Value t252444 = g_100278; ({ const Value t252445[] = {made(SHAPE(704), {TX(2899), ({ const Value t252446[] = {c2_100279}; call(G.NOTYOURS_4835, undefined, t252446, uint32_t(1)); }), Value(array())})}; invoke(t252444, NM(2), SITE(165207), t252445, uint32_t(1)); }); });
} else {
(void)({ const Value t252447 = g_100278; ({ const Value t252448[] = {made(SHAPE(2524), {Value(1.0), ({ const Value t252449[] = {({ const Value t252450[] = {now4_100287, ({ const Value t252451[] = {c2_100279}; call(G.dealer_4737, undefined, t252451, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252450, uint32_t(2)); })}; call(G.money_4599, undefined, t252449, uint32_t(1)); }), TX(2899), ({ const Value t252461 = ({ const Value t252459 = listed({(less(({ const Value t252457[] = {c2_100279}; call(G.told3_4736, undefined, t252457, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15989), ({ const Value t252452[] = {Value(({ Value t252456 = ({ const Value t252453[] = {now4_100287, ({ const Value t252454[] = {c2_100279}; call(G.dealer_4737, undefined, t252454, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252453, uint32_t(2)); }); (num(t252456) - num(({ const Value t252455[] = {now4_100287, Value(0.76)}; call(G.ofWorth_4739, undefined, t252455, uint32_t(2)); }))); }))}; call(G.money_4599, undefined, t252452, uint32_t(1)); }), TX(2794)}) : TX(2)), (truthy(({ const Value t252458[] = {c2_100279}; call(G.hornOf_4727, undefined, t252458, uint32_t(1)); })) ? TX(15990) : TX(2))}); ({ const Value t252460[] = {global(NM(501), SITE(165208))}; invoke(t252459, NM(52), SITE(165209), t252460, uint32_t(1)); }); }); ({ const Value t252462[] = {TX(197)}; invoke(t252461, NM(17), SITE(165210), t252462, uint32_t(1)); }); }), listed({({ const Value t252463[] = {TX(15991), listed({TX(4581), get(c2_100279, NM(49), SITE(165211))}), made(SHAPE(2487), {({ const Value t252464[] = {now4_100287, ({ const Value t252465[] = {c2_100279}; call(G.dealer_4737, undefined, t252465, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252464, uint32_t(2)); }), TX(15992), (away3_100282 ? gone2_100283 : (truthy(get(c2_100279, NM(1909), SITE(165212))) ? TX(15458) : TX(2)))})}; call(G.ch_4856, undefined, t252463, uint32_t(3)); }), ({ const Value t252466[] = {TX(15993), listed({TX(15994), get(c2_100279, NM(49), SITE(165213))}), made(SHAPE(709), {Value(40.0), glue({TX(15995), ({ const Value t252470 = ({ const Value t252468 = ({ const Value t252467[] = {c2_100279}; call(G.advert_4738, undefined, t252467, uint32_t(1)); }); ({ const Value t252469[] = {Value(function(w18360, "", 1, {now4_100287}, 2))}; invoke(t252468, NM(16), SITE(165214), t252469, uint32_t(1)); }); }); ({ const Value t252471[] = {TX(3498)}; invoke(t252470, NM(17), SITE(165215), t252471, uint32_t(1)); }); }), TX(15996)}), (truthy(get(c2_100279, NM(1953), SITE(165217))) ? TX(2817) : (away3_100282 ? gone2_100283 : (truthy(get(c2_100279, NM(1909), SITE(165216))) ? TX(15458) : TX(2))))})}; call(G.ch_4856, undefined, t252466, uint32_t(3)); })})})}; invoke(t252447, NM(2), SITE(165218), t252448, uint32_t(1)); }); });
}
return made(SHAPE(2526), {TX(192), (equal(get(c2_100279, NM(56), SITE(165220)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252472 = get(c2_100279, NM(1967), SITE(165219)); truthy(t252472) ? t252472 : Value(0.0); })})), ({ const Value t252473[] = {get(c2_100279, NM(110), SITE(165221))}; call(G.ours2_4619, undefined, t252473, uint32_t(1)); }), glue({((away3_100282 && ({ Value t252488 = ({ Value t252486; t252486 = ({ const Value t252487 = get(c2_100279, NM(53), SITE(165228)); if (t252487.none()) goto L252485; element(t252487, 1.0); }); L252485: t252486; }); equal(t252488, get(c2_100279, NM(922), SITE(165229))); })) ? glue({TX(2943), element(({ const Value t252475 = get(({ Value t252474 = G.HANDS_4644; element(t252474, element(get(c2_100279, NM(53), SITE(165222)), 0.0)); }), NM(64), SITE(165223)); ({ const Value t252476[] = {TX(197)}; invoke(t252475, NM(20), SITE(165224), t252476, uint32_t(1)); }); }), 0.0), TX(15997), ((({ Value t252484 = get(c2_100279, NM(922), SITE(165227)); (num(t252484) - num(({ const Value t252483[] = {s2_100276}; call(G.stamp2_4713, undefined, t252483, uint32_t(1)); }))); }) > 1.0) ? glue({TX(15998), ({ const Value t252482 = ({ Value t252479 = G.WORD2_4828; element(t252479, ({ Value t252478 = get(c2_100279, NM(922), SITE(165225)); (num(t252478) - num(({ const Value t252477[] = {s2_100276}; call(G.stamp2_4713, undefined, t252477, uint32_t(1)); }))); })); }); truthy(t252482) ? t252482 : Value(({ Value t252481 = get(c2_100279, NM(922), SITE(165226)); (num(t252481) - num(({ const Value t252480[] = {s2_100276}; call(G.stamp2_4713, undefined, t252480, uint32_t(1)); }))); })); }), TX(15999)}) : TX(16000)), TX(2755)}) : TX(2)), get(k_100280, NM(395), SITE(165230)), (truthy(get(c2_100279, NM(1927), SITE(165232))) ? glue({TX(2673), ({ const Value t252489[] = {get(c2_100279, NM(1927), SITE(165231))}; call(G.kms_4854, undefined, t252489, uint32_t(1)); })}) : TX(2)), TX(2755), (truthy(get(c2_100279, NM(1447), SITE(165235))) ? glue({get(c2_100279, NM(1447), SITE(165233)), TX(3453), (less(get(c2_100279, NM(1447), SITE(165234)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15939)}) : TX(16001)), (truthy(({ const Value t252493 = ({ const Value t252492[] = {get(c2_100279, NM(110), SITE(165237))}; call(G.roadable_4686, undefined, t252492, uint32_t(1)); }); !truthy(t252493) ? t252493 : Value(!truthy(get(c2_100279, NM(1946), SITE(165238)))); })) ? glue({TX(197), get(({ Value t252491 = G.FEEL_4730; element(t252491, ({ const Value t252490[] = {c2_100279}; call(G.feelAt_4731, undefined, t252490, uint32_t(1)); })); }), NM(64), SITE(165236)), TX(2794)}) : TX(2)), TX(197), ((less(get(c2_100279, NM(1498), SITE(165240)), Value(800.0), 0) && !({ Value t252495 = get(c2_100279, NM(922), SITE(165241)); less(t252495, ({ const Value t252494[] = {s2_100276}; call(G.stamp2_4713, undefined, t252494, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100279, NM(1498), SITE(165239)))))), TX(3091)}) : TX(2))}), get(c2_100279, NM(110), SITE(165242)), ({ const Value t252496[] = {c2_100279}; call(G.coatOf_4689, undefined, t252496, uint32_t(1)); }), f5112(s2_100276, c2_100279), (truthy(({ const Value t252497[] = {s2_100276, c2_100279}; call(G.ready6_4711, undefined, t252497, uint32_t(2)); })) ? get(c2_100279, NM(49), SITE(165243)) : null), TX(16002), ({ Arr* t252498 = array(7); t252498->push(listed({TX(2652), (truthy(get(c2_100279, NM(1955), SITE(165246))) ? TX(203) : (truthy(get(c2_100279, NM(403), SITE(165245))) ? TX(16003) : ({ const Value t252499[] = {get(now4_100287, NM(1834), SITE(165244))}; call(G.cond_4855, undefined, t252499, uint32_t(1)); })))})); t252498->push(listed({TX(2670), ({ const Value t252500[] = {get(now4_100287, NM(1841), SITE(165247))}; call(G.cond_4855, undefined, t252500, uint32_t(1)); })})); t252498->push(listed({TX(4840), ({ const Value t252501[] = {get(now4_100287, NM(1913), SITE(165248))}; call(G.cond_4855, undefined, t252501, uint32_t(1)); })})); spread(t252498, (truthy(get(k_100280, NM(1912), SITE(165250))) ? listed({listed({TX(16004), ({ const Value t252502[] = {get(now4_100287, NM(1915), SITE(165249))}; call(G.cond_4855, undefined, t252502, uint32_t(1)); })})}) : Value(array()))); t252498->push(listed({TX(16005), (truthy(({ Value t252510 = get(get(s2_100276, NM(1907), SITE(165260)), NM(2001), SITE(165261)); element(t252510, get(c2_100279, NM(110), SITE(165262))); })) ? ({ const Value t252503[] = {({ Value t252504 = get(get(s2_100276, NM(1907), SITE(165251)), NM(2001), SITE(165252)); element(t252504, get(c2_100279, NM(110), SITE(165253))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252503, uint32_t(2)); }) : (truthy(({ Value t252508; t252508 = ({ const Value t252509 = get(get(s2_100276, NM(1907), SITE(165257)), NM(1066), SITE(165258)); if (t252509.none()) goto L252507; element(t252509, get(c2_100279, NM(110), SITE(165259))); }); L252507: t252508; })) ? add(({ const Value t252505[] = {({ Value t252506 = get(get(s2_100276, NM(1907), SITE(165254)), NM(1066), SITE(165255)); element(t252506, get(c2_100279, NM(110), SITE(165256))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252505, uint32_t(2)); }), TX(16006)) : TX(16007)))})); spread(t252498, (truthy(({ Value t252514; t252514 = ({ const Value t252515 = get(get(s2_100276, NM(1907), SITE(165266)), NM(337), SITE(165267)); if (t252515.none()) goto L252513; element(t252515, get(c2_100279, NM(110), SITE(165268))); }); L252513: t252514; })) ? listed({listed({TX(16008), ({ const Value t252511[] = {({ Value t252512 = get(get(s2_100276, NM(1907), SITE(165263)), NM(337), SITE(165264)); element(t252512, get(c2_100279, NM(110), SITE(165265))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252511, uint32_t(2)); })})}) : Value(array()))); t252498->push(listed({TX(3646), ({ const Value t252516[] = {get(s2_100276, NM(883), SITE(165269))}; call(G.money_4599, undefined, t252516, uint32_t(1)); })})); Value{t252498}; }), g_100278, listed({TX(2885)})});
}
// rented 155724
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100331 = c[0]; 
Value c2_100332 = get(s2_100331, NM(2022), SITE(165379));
if (!truthy(c2_100332)) {
return ({ const Value t252588 = G.V2_4864; ({ const Value t252589[] = {s2_100331}; invoke(t252588, NM(1895), SITE(165380), t252589, uint32_t(1)); }); });
}
Value k_100333 = ({ Value t252590 = G.CARS4_4610; element(t252590, get(c2_100332, NM(110), SITE(165381))); }); Value l_100334 = ({ const Value t252595 = ({ const Value t252593 = ({ const Value t252591 = f5078(s2_100331); ({ const Value t252592[] = {Value(function(w18362, "", 1, {s2_100331}, 2))}; invoke(t252591, NM(16), SITE(165382), t252592, uint32_t(1)); }); }); ({ const Value t252594[] = {Value(function(w18363, "", 1, {}, 2))}; invoke(t252593, NM(52), SITE(165383), t252594, uint32_t(1)); }); }); ({ const Value t252596[] = {Value(function(w18364, "", 2, {}, 2))}; invoke(t252595, NM(67), SITE(165384), t252596, uint32_t(1)); }); });
return made(SHAPE(2531), {TX(16025), glue({({ const Value t252597[] = {get(c2_100332, NM(110), SITE(165385))}; call(G.carName_4616, undefined, t252597, uint32_t(1)); }), TX(15777)}), glue({TX(16026), ({ const Value t252598[] = {get(c2_100332, NM(2023), SITE(165386))}; call(G.money_4599, undefined, t252598, uint32_t(1)); }), TX(3487), (truthy(get(c2_100332, NM(2137), SITE(165388))) ? glue({TX(197), ({ const Value t252599[] = {get(c2_100332, NM(2137), SITE(165387))}; call(G.money_4599, undefined, t252599, uint32_t(1)); }), TX(16027)}) : TX(2))}), get(c2_100332, NM(110), SITE(165389)), ({ const Value t252600[] = {c2_100332}; call(G.coatOf_4689, undefined, t252600, uint32_t(1)); }), listed({listed({TX(16028), Value(toStr(get(k_100333, NM(395), SITE(165390))))}), listed({TX(16029), glue({({ const Value t252601[] = {({ const Value t252602[] = {c2_100332}; call(G.expected_4707, undefined, t252602, uint32_t(1)); })}; call(G.sec5_4601, undefined, t252601, uint32_t(1)); }), TX(2676)})}), listed({TX(2652), ({ const Value t252603[] = {get(c2_100332, NM(1834), SITE(165391))}; call(G.cond_4855, undefined, t252603, uint32_t(1)); })}), listed({TX(2670), ({ const Value t252604[] = {get(c2_100332, NM(1841), SITE(165392))}; call(G.cond_4855, undefined, t252604, uint32_t(1)); })}), listed({TX(2685), glue({Value(Jround(num(get(get(c2_100332, NM(1693), SITE(165393)), NM(12), SITE(165394))))), TX(4808)})})}), listed({TX(2885)}), listed({made(SHAPE(704), {TX(16030), (truthy(lengthOf(l_100334, SITE(165395))) ? TX(2) : TX(16031)), ({ const Value t252605 = l_100334; ({ const Value t252606[] = {Value(function(w18365, "", 2, {s2_100331}, 2))}; invoke(t252605, NM(16), SITE(165396), t252606, uint32_t(1)); }); })})})});
}
// leave 155908
Value w18438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100443 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253052 = get(self, NM(3520), SITE(165881)); needObject(t253052); Value S37_100480 = get(t253052, NM(598), SITE(165882)); Value host4_100481 = get(t253052, NM(2187), SITE(165883)); Value r_100482 = get(S37_100480, NM(1781), SITE(165884)); Value t_100483 = get(host4_100481, NM(937), SITE(165885));
if (truthy(({ const bool t253053 = !truthy(r_100482); t253053 ? Value(t253053) : get(r_100482, NM(922), SITE(165886)); }))) {
return undefined;
}
if (truthy(get(r_100482, NM(412), SITE(165887)))) {
{
(void)({ const Value t253054 = self; ({ const Value t253055[] = {r_100482, t_100483}; invoke(t253054, NM(2273), SITE(165888), t253055, uint32_t(2)); }); });
Value km_100484 = ({ const Value t253056 = self; ({ const Value t253057[] = {r_100482}; invoke(t253056, NM(337), SITE(165889), t253057, uint32_t(1)); }); });
if (truthy(({ const bool t253064 = ((less(km_100484, Value(0.3), 1) || less(get(r_100482, NM(2064), SITE(165890)), Value(0.2), 1)) || (({ Value t253058 = get(r_100482, NM(3899), SITE(165891)); !equal(t253058, ({ 0.0; undefined; })); }) && ({ Value t253059 = get(t_100483, NM(1834), SITE(165892)); less(t253059, Value((num(get(get(r_100482, NM(928), SITE(165893)), NM(1834), SITE(165894))) - 1.0)), 0); }))); t253064 ? Value(t253064) : ({ const Value t253063 = ({ const Value t253062 = ({ const Value t253060[] = {get(get(r_100482, NM(928), SITE(165895)), NM(110), SITE(165896))}; call(G.doomOf_93, undefined, t253060, uint32_t(1)); }); !truthy(t253062) ? t253062 : ({ const Value t253061[] = {get(get(self, NM(3520), SITE(165897)), NM(598), SITE(165898)), r_100482}; call(G.settled_4875, undefined, t253061, uint32_t(2)); }); }); !truthy(t253063) ? t253063 : Value(less(get(t_100483, NM(1841), SITE(165899)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253065 = self; ({ const Value t253066[] = {r_100482, made(SHAPE(2553), {km_100484, get(r_100482, NM(2064), SITE(165900)), get(r_100482, NM(2065), SITE(165901)), get(r_100482, NM(3899), SITE(165902)), Value((truthy(get(r_100482, NM(115), SITE(165905))) ? ({ Value t253067 = get(r_100482, NM(1305), SITE(165903)); (num(t253067) / num(get(r_100482, NM(115), SITE(165904)))); }) : 0.0)), get(t_100483, NM(1834), SITE(165906)), get(t_100483, NM(1841), SITE(165907)), get(t_100483, NM(1693), SITE(165908)), Value((less(get(t_100483, NM(1915), SITE(165909)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100483, NM(2066), SITE(165910)), Value(0.0), 1)), ({ Arr* t253068 = array(1); spread(t253068, get(r_100482, NM(1897), SITE(165911))); Value{t253068}; }), get(self, NM(78), SITE(165912))})}; invoke(t253065, NM(417), SITE(165913), t253066, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253072 = !truthy(get(r_100482, NM(2337), SITE(165914))); !t253072 ? Value(t253072) : ({ const bool t253071 = less(get(t_100483, NM(1753), SITE(165915)), Value(1.0), 3); t253071 ? Value(t253071) : ({ const Value t253069 = self; ({ const Value t253070[] = {r_100482, t_100483}; invoke(t253069, NM(479), SITE(165916), t253070, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253073 = self; ({ const Value t253074[] = {r_100482, ({ const Value t253075 = self; ({ const Value t253076[] = {t_100483}; invoke(t253075, NM(2345), SITE(165917), t253076, uint32_t(1)); }); })}; invoke(t253073, NM(417), SITE(165918), t253074, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253081 = ({ const Value t253077 = get(r_100482, NM(412), SITE(165919)); !truthy(t253077) ? t253077 : Value(!truthy(get(r_100482, NM(2337), SITE(165920)))); }); !truthy(t253081) ? t253081 : ({ Value t253079; t253079 = ({ const Value t253080 = get(r_100482, NM(1612), SITE(165921)); if (t253080.none()) goto L253078; get(t253080, NM(1498), SITE(165922)); }); L253078: t253079; }); }))) {
(void)({ const Value t253082 = (truthy(get(get(r_100482, NM(1612), SITE(165923)), NM(78), SITE(165924))) ? TX(16147) : TX(16148)); set(_Runs_100443->v, NM(1513), t253082, SITE(165925)); t253082; });
}
(void)({ const bool t253083 = true; set(r_100482, NM(922), Value(t253083), SITE(165926)); t253083; });
(void)({ const Value t253084 = self; invoke(t253084, NM(38), SITE(165927), nullptr, uint32_t(0)); });
return undefined;
}
// over 155975
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100502 = c[0]; Value t_100503 = c[1]; 
return ({ const Value t253165 = ({ const bool t253164 = (!truthy(get(r_100502, NM(412), SITE(166018))) && !!truthy(({ const Value t253162[] = {get(get(r_100502, NM(928), SITE(166019)), NM(110), SITE(166020))}; call(G.doomOf_93, undefined, t253162, uint32_t(1)); }))); !t253164 ? Value(t253164) : ({ const Value t253163[] = {get(get(self, NM(3520), SITE(166021)), NM(598), SITE(166022)), r_100502}; call(G.settled_4875, undefined, t253163, uint32_t(2)); }); }); !truthy(t253165) ? t253165 : Value((less(get(t_100503, NM(1834), SITE(166023)), Value(0.0), 2) || less(get(t_100503, NM(1841), SITE(166024)), Value(0.0), 2))); });
}
// function 156091
Value w18462(const Call& c) { (void)c;     Value p_100567 = c[0]; 
return Value(less(p_100567, Value(0.305), 1));
}
// plan 157417
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6851;
}
// function 158025
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101060 = c[0]; 
for (Walk t254606(listed({Value((-1.12)), Value(1.16)})); t254606.next();) { Value a2_101061 = t254606.now();
{
(void)({ const Value t254607 = p3_101060; ({ const Value t254608[] = {a2_101061, Value(0.27), Value(0.27), TX(6286)}; invoke(t254607, NM(112), SITE(167432), t254608, uint32_t(4)); }); });
(void)({ const Value t254609 = p3_101060; ({ const Value t254610[] = {a2_101061, Value(0.27), Value(0.14), TX(1636)}; invoke(t254609, NM(112), SITE(167433), t254610, uint32_t(4)); }); });
}
}
(void)({ const Value t254611 = p3_101060; ({ const Value t254612[] = {TX(16308), ({ const Value t254613 = p3_101060; ({ const Value t254614[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16272)}), listed({Value(1.0), TX(16309)})}; invoke(t254613, NM(236), SITE(167434), t254614, uint32_t(6)); }); })}; invoke(t254611, NM(217), SITE(167435), t254612, uint32_t(2)); }); });
(void)({ const Value t254615[] = {p3_101060, listed({TX(16310), TX(16311), TX(16312), TX(16313), TX(16314)})}; call(G.folds_4969, undefined, t254615, uint32_t(2)); });
(void)({ const Value t254616 = p3_101060; ({ const Value t254617[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16278)}; invoke(t254616, NM(126), SITE(167436), t254617, uint32_t(5)); }); });
(void)({ const Value t254618 = p3_101060; ({ const Value t254619[] = {TX(16315), Value(0.01), Value(0.545), Value(0.085), TX(4292)}; invoke(t254618, NM(122), SITE(167437), t254619, uint32_t(5)); }); });
return undefined;
}
// function 158064
Value w18688(const Call& c) { (void)c;   const Value c2_101078 = c.fn->held_()[0]; const Value near13_101074 = c.fn->held_()[1]; const Value R3_101079 = c.fn->held_()[2]; const double deck4_101077 = num(c.fn->held_()[3]);  Value p_101080 = c[0]; 
return ({ const Value t254658 = p_101080; ({ const Value t254659[] = {c2_101078, Value(0.0), Value(function(w18689, "", 1, {near13_101074, R3_101079, Value(deck4_101077)}, 2))}; invoke(t254658, NM(431), SITE(167457), t254659, uint32_t(3)); }); });
}
// function 158230
Value w18726(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101164 = c.fn->held_()[0];  Value p_101165 = c[0]; 
Value d_101166 = ({ const Value t254867 = get(get(c2_101164, NM(77), SITE(167635)), NM(2220), SITE(167636)); truthy(t254867) ? t254867 : construct(global(NM(511), SITE(167637)), nullptr, uint32_t(0)); }); Value lit6_101167 = ({ const Value t254872 = ({ const Value t254871 = ({ const Value t254869 = get(get(c2_101164, NM(77), SITE(167638)), NM(3925), SITE(167639)); truthy(t254869) ? t254869 : Value(less(({ const Value t254868 = d_101166; invoke(t254868, NM(1265), SITE(167640), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t254871) ? t254871 : Value(less(({ const Value t254870 = d_101166; invoke(t254870, NM(1265), SITE(167641), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t254872) ? t254872 : Value((Jmod(num(get(c2_101164, NM(122), SITE(167642))), 40.0) < 26.0)); });
if (truthy(lit6_101167)) {
(void)({ const Value t254873 = p_101165; ({ const Value t254874[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t254873, NM(314), SITE(167643), t254874, uint32_t(6)); }); });
}
(void)({ const Value t254875 = p_101165; ({ const Value t254876[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t254875, NM(126), SITE(167644), t254876, uint32_t(6)); }); });
if (truthy(lit6_101167)) {
(void)({ const Value t254877 = p_101165; ({ const Value t254878[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101164, NM(122), SITE(167645))) * 14.0))))), TX(16343), Value(0.0)}; invoke(t254877, NM(216), SITE(167646), t254878, uint32_t(6)); }); });
}
(void)({ const Value t254879 = p_101165; ({ const Value t254880[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4957}; invoke(t254879, NM(112), SITE(167647), t254880, uint32_t(4)); }); });
(void)({ const Value t254881 = p_101165; ({ const Value t254882[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4256), Value(0.0)}; invoke(t254881, NM(112), SITE(167648), t254882, uint32_t(5)); }); });
double h4_101168 = ({ double t254885 = Jmod(num(({ const Value t254883 = d_101166; invoke(t254883, NM(1265), SITE(167649), nullptr, uint32_t(0)); })), 12.0); (t254885 + (num(({ const Value t254884 = d_101166; invoke(t254884, NM(1266), SITE(167650), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101169 = (num(({ const Value t254886 = d_101166; invoke(t254886, NM(1266), SITE(167651), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t254887 = p_101165; ({ const Value t254888[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101168 / 12.0) * num(G.TAU71_4940))) * 0.018))), Value((0.2 + (std::cos(((h4_101168 / 12.0) * num(G.TAU71_4940))) * 0.018)))})}), G.INK10_4944, Value(0.006)}; invoke(t254887, NM(183), SITE(167652), t254888, uint32_t(3)); }); });
(void)({ const Value t254889 = p_101165; ({ const Value t254890[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101169 * num(G.TAU71_4940))) * 0.029))), Value((0.2 + (std::cos((m3_101169 * num(G.TAU71_4940))) * 0.029)))})}), G.INK10_4944, Value(0.004)}; invoke(t254889, NM(183), SITE(167653), t254890, uint32_t(3)); }); });
if (truthy(get(get(c2_101164, NM(77), SITE(167654)), NM(3926), SITE(167655)))) {
return undefined;
}
if (truthy(lit6_101167)) {
(void)({ const Value t254891 = p_101165; ({ const Value t254892[] = {Value(0.04), Value(0.0), Value(function(w18727, "", 1, {c2_101164}, 2))}; invoke(t254891, NM(431), SITE(167656), t254892, uint32_t(3)); }); });
} else {
{
(void)({ const Value t254893 = p_101165; ({ const Value t254894[] = {TX(16344), TX(7111), Value(0.0)}; invoke(t254893, NM(217), SITE(167657), t254894, uint32_t(3)); }); });
(void)({ const Value t254895 = p_101165; ({ const Value t254896[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16345), Value(0.0)}; invoke(t254895, NM(126), SITE(167658), t254896, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158478
Value w18760(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101282 = c.fn->held_()[0];  Value p2_101284 = c[0]; 
return ({ const Value t255094[] = {p2_101284, t_101282}; call(G.kettle_4967, undefined, t255094, uint32_t(2)); });
}
// function 160448
Value w19065(const Call& c) { (void)c;     Value c2_101912 = c[0]; 
const Value t257027 = c2_101912; needObject(t257027); Value P14_101913 = get(t257027, NM(630), SITE(169179)); Value V3_101914 = get(t257027, NM(2201), SITE(169180)); Value t_101915 = get(t257027, NM(122), SITE(169181)); double u_101916 = Jmod((num(t_101915) * 0.5), 7.0);
if (!equal(get(get(get(c2_101912, NM(360), SITE(169182)), NM(551), SITE(169183)), NM(1923), SITE(169184)), TX(1285))) {
return undefined;
}
Value a2_101917 = add(add(get(P14_101913, NM(128), SITE(169185)), Value(1.2)), Value(((u_101916 < 2.0) ? 0.0 : ((u_101916 < 3.0) ? ((u_101916 - 2.0) * 0.5) : ((u_101916 < 5.5) ? 0.5 : (0.5 - (((u_101916 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257028 = get(c2_101912, NM(221), SITE(169186)); ({ const Value t257029[] = {({ const Value t257030 = c2_101912; ({ const Value t257031[] = {a2_101917}; invoke(t257030, NM(83), SITE(169187), t257031, uint32_t(1)); }); }), Value(({ Value t257032 = get(V3_101914, NM(88), SITE(169188)); (num(t257032) - (0.84 * num(get(V3_101914, NM(135), SITE(169189))))); })), Value(function(w19066, "", 1, {Value(u_101916)}, 2))}; invoke(t257028, NM(53), SITE(169190), t257029, uint32_t(3)); }); });
return undefined;
}
// drift 163166
Value w19393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102816 = c[0]; 
return Value(({ double t259177 = ({ Value t259175 = ({ Value t259174 = ({ double t259171 = ({ Value t259170 = get(v_102816, NM(100), SITE(170811)); (num(t259170) - num(get(v_102816, NM(852), SITE(170812)))); }); add(Value(t259171), get(get(v_102816, NM(551), SITE(170813)), NM(182), SITE(170814))); }); add(t259174, ({ const Value t259173 = ({ const Value t259172 = get(get(v_102816, NM(1986), SITE(170815)), NM(3963), SITE(170816)); truthy(t259172) ? t259172 : get(get(v_102816, NM(1986), SITE(170817)), NM(3964), SITE(170818)); }); truthy(t259173) ? t259173 : Value(0.0); })); }); (num(t259175) - num(get(get(v_102816, NM(1986), SITE(170819)), NM(3619), SITE(170820)))); }); (t259177 - num(({ const Value t259176 = v_102816; invoke(t259176, NM(2706), SITE(170821), nullptr, uint32_t(0)); }))); }));
}
// back 163520
Value w19437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259726 = null; set(self, NM(504), t259726, SITE(171408)); t259726; });
return undefined;
}
// touch2 163624
Value w19459(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102979 = c.fn->held_()[0];  Value id_102982 = c[0]; 
Value u_102983 = element(get(self, NM(1324), SITE(171693)), id_102982);
return Value((truthy(u_102983) ? (num(t_102979) - num(get(u_102983, NM(53), SITE(171694)))) : 99.0));
}
// function 163691
Value w19470(const Call& c) { (void)c;   const Value P14_102994 = c.fn->held_()[0];  Value p2_103036 = c[0]; 
return f5295(p2_103036, P14_102994, Value(true));
}
// S35 164420
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value t_103402 = c[0]; Value a2_103403 = c[1]; Value b_103404 = c[2]; 
return ({ const Value t261093[] = {Value(({ double t261094 = (num(t_103402) - num(a2_103403)); (t261094 / (num(b_103404) - num(a2_103403))); }))}; call(G.ease22_5251, undefined, t261093, uint32_t(1)); });
}
// dateOf 164810
Value w19666(const Call& c) { (void)c;     Value q2_103532 = c[0]; 
Value d_103533 = ({ const Value t261530[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261531 = get(q2_103532, NM(102), SITE(173081)); !t261531.none() ? t261531 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261532 = get(q2_103532, NM(102), SITE(173082)); !t261532.none() ? t261532 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173083)), t261530, uint32_t(6)); });
return d_103533;
}
// function 165144
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103750 = c[0]; 
(void)({ const Value t261953 = p2_103750; ({ const Value t261954[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t261953, NM(315), SITE(173260), t261954, uint32_t(4)); }); });
(void)({ const Value t261955[] = {p2_103750}; call(G.tractor_5299, undefined, t261955, uint32_t(1)); });
return undefined;
}
// function 165327
Value w19743(const Call& c) { (void)c;   const Value a2_103895 = c.fn->held_()[0];  Value p2_103899 = c[0]; 
for (Walk t262295(listed({Value((-0.6)), Value(0.6)})); t262295.next();) { Value s2_103900 = t262295.now();
(void)({ const Value t262296 = p2_103899; ({ const Value t262297[] = {add(a2_103895, s2_103900), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262296, NM(314), SITE(173459), t262297, uint32_t(6)); }); });
}
return undefined;
}
// function 165594
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104015 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104017 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104009 = c.fn->held_()[2]; const Value len2_104016 = c.fn->held_()[3]; Box* tip2_104018 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104021 = c[0]; Value i_104022 = c[1]; 
if (!truthy(q2_104021)) {
{
(void)(was_104015->v = null);
return undefined;
}
}
if (truthy(({ const bool t262645 = less(left_104017->v, Value(0.0), 2); !t262645 ? Value(t262645) : i_104022; }))) {
return undefined;
}
if (!truthy(was_104015->v)) {
(void)({ const Value t262646 = get(p_104009, NM(7), SITE(173688)); ({ Arr* t262647 = array(1); spread(t262647, q2_104021); const Value t262647r = invoke(t262646, NM(166), SITE(173689), t262647->a, uint32_t(t262647->n)); keep(t262647); t262647r; }); });
} else {
{
double v_104023 = Jmin(1.0, ({ Value t262649 = left_104017->v; (num(t262649) / num(({ const Value t262648 = element(len2_104016, i_104022); truthy(t262648) ? t262648 : Value(1e-9); }))); })); Value e_104024 = listed({({ const Value t262650[] = {element(was_104015->v, 0.0), element(q2_104021, 0.0), Value(v_104023)}; call(G.mix35_5337, undefined, t262650, uint32_t(3)); }), ({ const Value t262651[] = {element(was_104015->v, 1.0), element(q2_104021, 1.0), Value(v_104023)}; call(G.mix35_5337, undefined, t262651, uint32_t(3)); })});
(void)({ const Value t262652 = get(p_104009, NM(7), SITE(173690)); ({ Arr* t262653 = array(1); spread(t262653, e_104024); const Value t262653r = invoke(t262652, NM(165), SITE(173691), t262653->a, uint32_t(t262653->n)); keep(t262653); t262653r; }); });
(void)(left_104017->v = Value(({ Value t262654 = left_104017->v; (num(t262654) - num(element(len2_104016, i_104022))); })));
(void)(tip2_104018->v = e_104024);
}
}
(void)(was_104015->v = q2_104021);
return undefined;
}
// function 166533
Value w19894(const Call& c) { (void)c;     Value a2_104560 = c[0]; Value b_104561 = c[1]; 
return Value(({ double t264076 = std::fabs(num(element(b_104561, 1.0))); (t264076 - std::fabs(num(element(a2_104560, 1.0)))); }));
}
// reach 166742
Value w19917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104625 = c[0]; Value a2_104626 = c[1]; 
const Value t264241 = listOf(({ const Value t264240 = ({ Value t264239 = G.SLEEVE_5377; element(t264239, get(a2_104626, NM(907), SITE(175070))); }); truthy(t264240) ? t264240 : G.YOU_5378; })); Value cloth4_104627 = element(t264241, 0.0); Value cuff2_104628 = element(t264241, 1.0); Value skin3_104629 = (equal(get(a2_104626, NM(907), SITE(175071)), TX(3561)) ? TX(6916) : TX(4135)); bool oil3_104630 = equal(cloth4_104627, TX(17149));
if (equal(get(a2_104626, NM(499), SITE(175072)), TX(72))) {
(void)({ const Value t264242 = self; ({ const Value t264243[] = {p_104625, Value((num(get(a2_104626, NM(7), SITE(175073))) - 0.03)), Value((num(get(a2_104626, NM(8), SITE(175074))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264242, NM(147), SITE(175075), t264243, uint32_t(5)); }); });
}
if (equal(get(a2_104626, NM(499), SITE(175076)), TX(2020))) {
(void)({ const Value t264244 = self; ({ const Value t264245[] = {p_104625, Value((num(get(a2_104626, NM(7), SITE(175077))) - 0.03)), Value((num(get(a2_104626, NM(8), SITE(175078))) - 0.06))}; invoke(t264244, NM(939), SITE(175079), t264245, uint32_t(3)); }); });
}
if (equal(get(a2_104626, NM(499), SITE(175080)), TX(4615))) {
{
(void)({ const Value t264246 = p_104625; ({ const Value t264247[] = {Value((num(get(a2_104626, NM(7), SITE(175081))) - 0.004)), Value((num(get(a2_104626, NM(8), SITE(175082))) - 0.008)), Value(0.0125), TX(4275)}; invoke(t264246, NM(112), SITE(175083), t264247, uint32_t(4)); }); });
(void)({ const Value t264248 = p_104625; ({ const Value t264249[] = {Value((num(get(a2_104626, NM(7), SITE(175084))) - 0.004)), Value((num(get(a2_104626, NM(8), SITE(175085))) - 0.008)), Value(0.0085), Value(0.0), TX(17160), Value(0.0014)}; invoke(t264248, NM(112), SITE(175086), t264249, uint32_t(6)); }); });
}
}
(void)({ const Value t264250 = p_104625; ({ const Value t264251[] = {get(a2_104626, NM(7), SITE(175087)), get(a2_104626, NM(8), SITE(175088)), Value(function(w19918, "", 1, {skin3_104629, Value(oil3_104630), cloth4_104627, cuff2_104628, a2_104626}, 2)), Value(0.3)}; invoke(t264250, NM(431), SITE(175089), t264251, uint32_t(4)); }); });
return undefined;
}
// function 167150
Value w19974(const Call& c) { (void)c;   const Value z_104819 = c.fn->held_()[0]; const Value top2_104824 = c.fn->held_()[1];  Value o2_104830 = c[0]; 
return Value(less(({ Value t264872 = ({ Value t264871 = element(z_104819, o2_104830); add(t264871, element(z_104819, add(o2_104830, Value(1.0)))); }); add(t264872, element(z_104819, add(o2_104830, Value(2.0)))); }), top2_104824, 3));
}
// live 168153
Value w20120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105377 = c.fn->held_()[0];  Value p_105378 = c[0]; Value t_105379 = c[1]; 
double a2_105380 = 3.9;
bool up6_105381 = (less(t_105379, Value(3.8), 1) && less(t_105379, Value(7.4), 0)); bool big3_105382 = less(({ const Value t266158[] = {get(q2_105377, NM(844), SITE(176112))}; call(G.long3_5420, undefined, t266158, uint32_t(1)); }), Value(6.0), 1);
if (big3_105382) {
(void)f20121(q2_105377, p_105378, a2_105380);
}
(void)({ const Value t266159 = p_105378; ({ const Value t266160[] = {Value((big3_105382 ? 4.7 : ({ double t266163 = (a2_105380 + (num(({ const Value t266161[] = {get(q2_105377, NM(844), SITE(176113))}; call(G.long3_5420, undefined, t266161, uint32_t(1)); })) / 2.0)); (t266163 - (less(({ const Value t266162[] = {get(q2_105377, NM(844), SITE(176114))}; call(G.long3_5420, undefined, t266162, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20122, "", 1, {t_105379, Value(up6_105381)}, 2))}; invoke(t266159, NM(431), SITE(176115), t266160, uint32_t(3)); }); });
if (!big3_105382) {
(void)f20121(q2_105377, p_105378, a2_105380);
}
return undefined;
}
// live 168247
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p_105424 = c[0]; Value t_105425 = c[1]; 
(void)({ const Value t266281 = p_105424; ({ const Value t266282[] = {Value(0.55), Value(0.02), Value(function(w20136, "", 1, {}, 2))}; invoke(t266281, NM(431), SITE(176156), t266282, uint32_t(3)); }); });
Value u_105426 = ({ const Value t266283[] = {t_105425, Value(3.9), Value(4.9)}; call(G.st3_5365, undefined, t266283, uint32_t(3)); }); double x_105427 = 3.35;
(void)({ const Value t266284 = p_105424; ({ const Value t266285[] = {Value(x_105427), Value(0.02), Value(function(w20137, "", 1, {u_105426}, 2))}; invoke(t266284, NM(431), SITE(176157), t266285, uint32_t(3)); }); });
(void)({ const Value t266286[] = {p_105424, t_105425, TX(17409), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105425, Value(1.5), 0) ? made(SHAPE(1284), {Value((-1.0)), TX(941)}) : made(SHAPE(2749), {Value((-1.0)), made(SHAPE(1374), {listed({({ const Value t266287[] = {Value(0.3), Value(0.2), u_105426}; call(G.mix38_5410, undefined, t266287, uint32_t(3)); }), ({ Value t266289 = ({ const Value t266288[] = {Value((-0.5)), Value((-0.56)), u_105426}; call(G.mix38_5410, undefined, t266288, uint32_t(3)); }); add(t266289, Value((less(t_105425, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266290[] = {Value(0.3), Value((-0.02)), u_105426}; call(G.mix38_5410, undefined, t266290, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5419, undefined, t266286, uint32_t(5)); });
return undefined;
}
// function 169258
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105892 = c[0]; 
(void)({ const Value t267428 = p2_105892; ({ const Value t267429[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17588), G.INK21_5463, Value(0.01)}; invoke(t267428, NM(126), SITE(176698), t267429, uint32_t(7)); }); });
(void)({ const Value t267430 = p2_105892; ({ const Value t267431[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4473), Value(0.0)}; invoke(t267430, NM(126), SITE(176699), t267431, uint32_t(6)); }); });
return undefined;
}
// function 169275
Value w20278(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105901 = c[0]; 
return ({ const Value t267468[] = {p2_105901}; call(G.bench_1525, undefined, t267468, uint32_t(1)); });
}
// live 169491
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value p_105994 = c[0]; Value t_105995 = c[1]; Value q2_105996 = c[2]; 
if (equal(get(q2_105996, NM(917), SITE(176864)), TX(663))) {
(void)({ const Value t267726[] = {p_105994, Value(0.56), Value(0.03), TX(4066), Value(0.9)}; call(G.MUG_5523, undefined, t267726, uint32_t(5)); });
}
if (equal(get(q2_105996, NM(917), SITE(176865)), TX(662))) {
{
(void)({ const Value t267727 = p_105994; ({ const Value t267728[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17588), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267727, NM(126), SITE(176866), t267728, uint32_t(8)); }); });
(void)({ const Value t267729 = p_105994; ({ const Value t267730[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4473), Value(0.0)}; invoke(t267729, NM(126), SITE(176867), t267730, uint32_t(6)); }); });
}
}
return undefined;
}
// function 169515
Value w20320(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106006 = c[0]; 
(void)({ const Value t267772 = p2_106006; ({ const Value t267773[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16854), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267772, NM(126), SITE(176887), t267773, uint32_t(8)); }); });
(void)({ const Value t267774[] = {p2_106006, TX(17648), Value(0.02), Value(0.155), Value(0.016), TX(17629)}; call(G.hand5_5507, undefined, t267774, uint32_t(6)); });
{ double i_106007 = 0.0;
for (; (i_106007 < 5.0); (i_106007 = (i_106007 + 1.0))) {
(void)({ const Value t267776 = p2_106006; ({ const Value t267777[] = {Value(0.02), Value((0.125 - (i_106007 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267778[] = {Value(i_106007), Value(1.0)}; call(G.hash_224, undefined, t267778, uint32_t(2)); }))))), Value(0.003), TX(17649), Value(0.0)}; invoke(t267776, NM(126), SITE(176888), t267777, uint32_t(6)); }); });
} }
(void)({ const Value t267779[] = {p2_106006, Value(0.15), Value(0.178), TX(17264)}; call(G.magnet_5508, undefined, t267779, uint32_t(4)); });
return undefined;
}
// mickrain 169684
Value w20353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268016[] = {Value(true)}; call(G.SHED_5495, undefined, t268016, uint32_t(1)); });
}
// over 170259
Value w20448(const Call& c) { (void)c;     Value p_106308 = c[0]; 
for (Walk t268802(listed({Value(2.6), Value(5.0)})); t268802.next();) { Value a2_106309 = t268802.now();
{
(void)({ const Value t268803 = p_106308; ({ const Value t268804[] = {listed({listed({a2_106309, Value(5.0)}), listed({a2_106309, Value(2.62)})}), TX(5565), Value(0.015)}; invoke(t268803, NM(183), SITE(177311), t268804, uint32_t(3)); }); });
(void)({ const Value t268805 = p_106308; ({ const Value t268806[] = {listed({listed({Value((num(a2_106309) - 0.25)), Value(2.48)}), listed({add(a2_106309, Value(0.25)), Value(2.48)}), listed({add(a2_106309, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106309) - 0.11)), Value(2.66)})}), TX(16847)}; invoke(t268805, NM(221), SITE(177312), t268806, uint32_t(2)); }); });
(void)({ const Value t268807 = p_106308; ({ const Value t268808[] = {a2_106309, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268807, NM(314), SITE(177313), t268808, uint32_t(5)); }); });
}
}
return undefined;
}
// tapehands 170457
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106423 = c[0]; 
return ({ const Value t269018[] = {Value(0.86), Value(0.0), Value(function(w20484, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3930), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17797), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20485, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269018, uint32_t(4)); });
}
// function 170685
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value p_106580 = c[0]; Value w_106581 = c[1]; Value h4_106582 = c[2]; Value q3_106583 = c[3]; 
(void)({ const Value t269443[] = {p_106580, w_106581, h4_106582, ({ Obj* t269444 = object(4); copyInto(t269444, G.NIGHTFIELD_5505); t269444->put(NM(8), Value(0.62)); t269444->put(NM(135), Value(0.34)); t269444->put(NM(412), Value(0.0)); Value{t269444}; })}; call(G.FAR13_5514, undefined, t269443, uint32_t(4)); });
Value f3_106584 = ({ const Value t269448 = ({ Value t269446; t269446 = ({ const Value t269447 = get(q3_106583, NM(302), SITE(177615)); if (t269447.none()) goto L269445; get(t269447, NM(181), SITE(177616)); }); L269445: t269446; }); truthy(t269448) ? t269448 : Value(object()); });
(void)({ const Value t269449[] = {p_106580, w_106581, Value((num(h4_106582) * 0.5)), TX(17940), TX(17941), Value(110.0), Value(0.2)}; call(G.grass2_5471, undefined, t269449, uint32_t(7)); });
if (truthy(get(f3_106584, NM(74), SITE(177617)))) {
{
(void)({ const Value t269450[] = {p_106580, Value((-0.1)), Value(0.5), Value((num(h4_106582) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269450, uint32_t(5)); });
(void)({ const Value t269451 = p_106580; ({ const Value t269452[] = {glue({TX(17942), Value(((num(h4_106582) * 0.34) + 0.34)), TX(17943), Value(((num(h4_106582) * 0.34) + 0.2)), TX(17944), Value(((num(h4_106582) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106582) * 0.34) + 0.64)), TX(17943), Value(((num(h4_106582) * 0.34) + 0.5)), TX(4426), Value(((num(h4_106582) * 0.34) + 0.64)), TX(3689)}), ({ const Value t269453 = p_106580; ({ const Value t269454[] = {Value(0.0), Value(((num(h4_106582) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106582) * 0.34) + 0.64)), listed({Value(0.0), TX(4712)}), listed({Value(0.45), TX(4713)}), listed({Value(1.0), TX(1625)})}; invoke(t269453, NM(236), SITE(177618), t269454, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269451, NM(217), SITE(177619), t269452, uint32_t(4)); }); });
(void)({ const Value t269455[] = {p_106580, Value(1.5), Value(2.1), Value((num(h4_106582) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269455, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269456[] = {p_106580, Value((-0.1)), Value(0.4), Value((num(h4_106582) * 0.34)), made(SHAPE(1033), {Value(1.0)})}; call(G.rail2_5476, undefined, t269456, uint32_t(5)); });
(void)({ const Value t269457 = p_106580; ({ const Value t269458[] = {Value(0.4), Value(((num(h4_106582) * 0.34) + 0.5)), Value(function(w20532, "", 1, {}, 2)), Value((-0.8))}; invoke(t269457, NM(431), SITE(177620), t269458, uint32_t(4)); }); });
(void)({ const Value t269459[] = {p_106580, Value(1.72), Value(2.1), Value((num(h4_106582) * 0.34)), made(SHAPE(1033), {Value(1.0)})}; call(G.rail2_5476, undefined, t269459, uint32_t(5)); });
}
}
return undefined;
}
// function 170933
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value p_106741 = c[0]; Value w_106742 = c[1]; Value h4_106743 = c[2]; 
(void)({ const Value t269825[] = {p_106741, w_106742, h4_106743, TX(17994)}; call(G.speck2_5517, undefined, t269825, uint32_t(4)); });
(void)({ const Value t269826 = p_106741; ({ const Value t269827[] = {Value((-0.1)), Value((num(h4_106743) * 0.74)), add(w_106742, Value(0.2)), Value((num(h4_106743) * 0.13)), TX(17955), Value(0.0)}; invoke(t269826, NM(126), SITE(177802), t269827, uint32_t(6)); }); });
for (Walk t269828(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t269828.next();) { const Value t269829 = listOf(t269828.now()); Value a2_106744 = element(t269829, 0.0); Value b_106745 = element(t269829, 1.0);
{
(void)({ const Value t269830 = p_106741; ({ const Value t269831[] = {a2_106744, Value((num(h4_106743) * num(b_106745))), Value(0.022), TX(17995), G.INK21_5463, Value(0.002)}; invoke(t269830, NM(112), SITE(177803), t269831, uint32_t(6)); }); });
(void)({ const Value t269832 = p_106741; ({ const Value t269833[] = {a2_106744, Value((num(h4_106743) * num(b_106745))), Value(0.015), TX(17996), Value(0.0)}; invoke(t269832, NM(112), SITE(177804), t269833, uint32_t(5)); }); });
}
}
return undefined;
}
// heard 171445
Value w20672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107018 = c[0]; 
Value h4_107019 = get(self, NM(182), SITE(178344));
(void)({ Value t270565; t270565 = ({ const Value t270566 = get(get(self, NM(3520), SITE(178345)), NM(2153), SITE(178346)); if (t270566.none()) goto L270564; ({ const Value t270567[] = {q2_107018}; invoke(t270566, NM(479), SITE(178347), t270567, uint32_t(1)); }); }); L270564: t270565; });
return glue({TX(18067), ({ const Value t270568[] = {get(q2_107018, NM(2005), SITE(178348))}; call(h4_107019, undefined, t270568, uint32_t(1)); }), TX(18068), ({ const Value t270571 = ({ const Value t270569 = get(q2_107018, NM(246), SITE(178349)); ({ const Value t270570[] = {Value(function(w20673, "", 1, {h4_107019}, 2))}; invoke(t270569, NM(16), SITE(178350), t270570, uint32_t(1)); }); }); ({ const Value t270572[] = {TX(2)}; invoke(t270571, NM(17), SITE(178351), t270572, uint32_t(1)); }); }), TX(2687)});
}
// scene 171485
Value w20679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270648 = listOf(c[0]); Value name_107029 = element(t270648, 1.0); Value t270649 = element(t270648, 2.0); if (t270649.undef()) t270649 = TX(2); Value here3_107030 = t270649; 
(void)({ const Value t270650 = name_107029; set(self, NM(179), t270650, SITE(178428)); t270650; });
(void)({ Value t270654 = get(self, NM(1391), SITE(178433)); ({ const Value t270653 = ({ const Value t270651 = self; ({ const Value t270652[] = {get(self, NM(598), SITE(178429)), name_107029, get(self, NM(1612), SITE(178430)), get(self, NM(53), SITE(178431))}; invoke(t270651, NM(907), SITE(178432), t270652, uint32_t(4)); }); }); set(t270654, NM(1033), t270653, SITE(178434)); t270653; }); });
(void)({ Value t270656 = get(get(self, NM(1391), SITE(178435)), NM(217), SITE(178436)); ({ const Value t270655 = add(name_107029, Value(chance())); set(t270656, NM(193), t270655, SITE(178437)); t270655; }); });
(void)({ const Value t270657 = get(self, NM(1391), SITE(178438)); ({ const Value t270658[] = {name_107029, here3_107030}; invoke(t270657, NM(2567), SITE(178439), t270658, uint32_t(2)); }); });
return undefined;
}
// function 171585
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value __107058 = c[0]; Value n3_107059 = c[1]; 
return glue({TX(15323), ({ const Value t270783 = Value(({ double t270782 = num(n3_107059); (t270782 / num(element(get(get(G.U_21, NM(551), SITE(178593)), NM(2326), SITE(178594)), 0.0))); })); ({ const Value t270784[] = {Value(2.0)}; invoke(t270783, NM(174), SITE(178595), t270784, uint32_t(1)); }); }), TX(18098)});
}
// function 172298
Value w20893(const Call& c) { (void)c;   const Value main_107444 = c.fn->held_()[0];  Value c2_107454 = c[0]; 
return Value((!equal(c2_107454, main_107444) && !equal(({ Value t272385; t272385 = ({ const Value t272386 = get(c2_107454, NM(920), SITE(180283)); if (t272386.none()) goto L272384; element(t272386, 0.0); }); L272384: t272385; }), TX(16067))));
}
// can5 173217
Value w20978(const Call& c) { (void)c;   const Value out10_107589 = c.fn->held_()[0];   
return Value(!!truthy(out10_107589));
}
// weak 173677
Value w21041(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273368 = get(({ Value t273366 = G.cars5_5557; element(t273366, get(G.S36_5579, NM(110), SITE(181212))); }), NM(1836), SITE(181213)); (num(t273368) / num(get(get(({ Value t273367 = G.cars5_5557; element(t273367, get(G.S36_5579, NM(110), SITE(181214))); }), NM(1167), SITE(181215)), NM(2437), SITE(181216)))); }) < 0.04) || (equal(get(G.S36_5579, NM(1017), SITE(181217)), TX(38)) && less(({ Value t273370; t273370 = get(({ const Value t273371 = G.place8_5582; if (t273371.none()) goto L273369; get(t273371, NM(364), SITE(181218)); }), NM(1288), SITE(181219)); L273369: t273370; }), Value(2.0), 3))));
}
// function 174186
Value w21179(const Call& c) { (void)c;   const Value base10_107814 = c.fn->held_()[0];  const Value t274053 = listOf(c[0]); Value a2_107815 = element(t274053, 0.0); Value q2_107816 = element(t274053, 1.0); 
return Value(!equal(q2_107816, element(base10_107814, a2_107815)));
}
// named 174693
Value w21251(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274465 = ({ const Value t274463[] = {TX(4734)}; call(G.__5552, undefined, t274463, uint32_t(1)); }); ({ const Value t274464 = ({ const Value t274461[] = {({ Value t274462 = G.cars5_5557; element(t274462, get(G.S36_5579, NM(110), SITE(182247))); })}; call(G.called_4343, undefined, t274461, uint32_t(1)); }); set(t274465, NM(2312), t274464, SITE(182248)); t274464; }); });
return undefined;
}
// function 174926
Value w21342(const Call& c) { (void)c;     Value q2_107930 = c[0]; 
return element(q2_107930, 0.0);
}
// lower 175091
Value w21348(const Call& c) { Globals& G = *now_; (void)c;     Value t_107948 = c[0]; Value am_107949 = c[1]; 
Value r_107950 = (truthy(get(G.S36_5579, NM(1745), SITE(182486))) ? TX(18935) : TX(18936));
return (truthy(am_107949) ? (less(get(t_107948, NM(35), SITE(182487)), Value(0.0), 1) ? TX(18937) : r_107950) : (truthy(({ const Value t274758 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t274758) ? t274758 : Value(less(get(t_107948, NM(35), SITE(182490)), Value(0.0), 0)); })) ? TX(4840) : (truthy(({ const Value t274757 = G.downFoot_5732; !truthy(t274757) ? t274757 : Value(G.byDown_5658); })) ? TX(18938) : (truthy(({ const bool t274756 = equal(get(t_107948, NM(35), SITE(182489)), Value(1.0)); t274756 ? Value(t274756) : ({ const Value t274755[] = {t_107948}; call(G.noBack_5729, undefined, t274755, uint32_t(1)); }); })) ? TX(18937) : (less(get(t_107948, NM(35), SITE(182488)), Value(1.0), 0) ? r_107950 : TX(18829))))));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w133, "germanykit.js:11 box"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w322, "road.js:121 function"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)w1113, "stationwild.js:19 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)w2442, "nevadaview.js:314 function"},
{(const void*)f2619, "africalittles.js:106 Q2"}, {(const void*)w2619, "africalittles.js:106 Q2"},
{(const void*)f2695, "africamarket.js:89 backs"},
{(const void*)f2756, "asiaview.js:158 either3"},
{(const void*)f2866, "africaplaces.js:97 shops"},
{(const void*)w2957, "floridaplaces.js:73 function"},
{(const void*)f3036, "moontown.js:148 flyers"},
{(const void*)f3071, "mooncity.js:66 t"},
{(const void*)f3142, "mooncity.js:140 flood"}, {(const void*)w3142, "mooncity.js:140 flood"},
{(const void*)f3170, "mooncity.js:180 r"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)w3259, "moonsky.js:80 function"},
{(const void*)f3423, "japantokyo.js:47 seen2"},
{(const void*)w3430, "japantokyo.js:58 function"},
{(const void*)f3520, "japantokyo.js:216 free4"},
{(const void*)f3566, "japantowns.js:45 bathhouse"},
{(const void*)f3573, "japansights.js:38 arcadegate"}, {(const void*)w3573, "japansights.js:38 arcadegate"},
{(const void*)f3627, "japanroad.js:21 nearwall"},
{(const void*)f3745, "borewall.js:28 V3"},
{(const void*)f3747, "borewall.js:29 hoop"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)w3838, "sites.js:318 function"},
{(const void*)f3896, "stop.js:16 mine5"},
{(const void*)f3909, "stop.js:53 H6"},
{(const void*)f3961, "form3.js:137 bf"}, {(const void*)w3961, "form3.js:137 bf"},
{(const void*)f3995, "form3.js:112 z"}, {(const void*)w3995, "form3.js:112 z"},
{(const void*)f4021, "form3.js:129 put42"},
{(const void*)f4095, "houses.js:41 at14"}, {(const void*)w4095, "houses.js:41 at14"},
{(const void*)f4313, "skin.js:10 find2"},
{(const void*)w4320, "skin.js:15 function"},
{(const void*)f4403, "solid.js:42 uH"}, {(const void*)w4403, "solid.js:42 uH"},
{(const void*)w4464, "solid.js:75 function"},
{(const void*)w4483, "solid.js:82 function"},
{(const void*)f4505, "solid.js:108 b"},
{(const void*)w4559, "traffic.js:28 function"},
{(const void*)f4671, "rear.js:49 up6"},
{(const void*)f4707, "scene.js:202 limb5"},
{(const void*)w4724, "crash.js:132 function"},
{(const void*)w4769, "ground.js:39 longer"},
{(const void*)f4962, "story.js:587 away3"}, {(const void*)w4962, "story.js:587 away3"},
{(const void*)f5132, "career.js:807 x"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)w5354, "shopunder.js:49 view"},
{(const void*)w5549, "shophome.js:116 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)w5592, "shopshed.js:145 function"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)w5639, "shopshed.js:219 function"},
{(const void*)w5643, "shopshed.js:219 fx"},
{(const void*)w5780, "shopacts.js:46 view"},
{(const void*)f5809, "shopacts.js:80 blower"}, {(const void*)w5809, "shopacts.js:80 blower"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)w5936, "shopbig.js:26 function"},
{(const void*)f6009, "main.js:36 howFar"},
{(const void*)w6026, "main.js:96 function"},
{(const void*)w6134, "draw.js:8 clamp"},
{(const void*)w6145, "draw.js:48 fit"},
{(const void*)w6179, "draw.js:161 there"},
{(const void*)w6282, "dials2.js:57 function"},
{(const void*)w6288, "dials2.js:71 function"},
{(const void*)w6344, "dials2.js:230 live"},
{(const void*)w6406, "dials2.js:380 max"},
{(const void*)w6451, "dials.js:29 oilt"},
{(const void*)w6480, "dials.js:85 lin"},
{(const void*)w6595, "dials.js:307 bend"},
{(const void*)w6753, "clocks.js:7 rgb"},
{(const void*)w6815, "clocks.js:208 function"},
{(const void*)w6837, "clocks.js:231 units"},
{(const void*)w6888, "report.js:9 constructor"},
{(const void*)w6898, "report.js:17 function"},
{(const void*)w6935, "ready.js:8 built"},
{(const void*)w6989, "motion.js:72 both"},
{(const void*)w7052, "sightnames.js:48 function"},
{(const void*)w7081, "germanykit.js:68 mirrorPx"},
{(const void*)w7326, "alpsview.js:73 function"},
{(const void*)f7431, "germanysights.js:83 tw"},
{(const void*)f7505, "germanyland.js:37 W8"},
{(const void*)w7531, "germanyland.js:67 has"},
{(const void*)w7637, "germanylittles.js:91 carriage"},
{(const void*)w7686, "road.js:7 function"},
{(const void*)w7767, "roadfast.js:7 cop"},
{(const void*)w7834, "roadclose.js:49 function"},
{(const void*)w7887, "roadroom.js:25 meet"},
{(const void*)w7925, "roadhand.js:37 plan"},
{(const void*)w7927, "roadhand.js:40 strip"},
{(const void*)w7982, "traffic.js:26 function"},
{(const void*)w7984, "traffic.js:29 thin"},
{(const void*)w8096, "figure.js:72 ohno"},
{(const void*)w8108, "figure.js:84 head"},
{(const void*)w8130, "figure.js:106 warrior"},
{(const void*)w8274, "roadyard.js:12 inner"},
{(const void*)w8284, "roadyard.js:48 into"},
{(const void*)g8324, "stationroom.js:33 pay"}, {(const void*)w8324, "stationroom.js:33 pay"},
{(const void*)g8441, "stationlocal.js:34 function"}, {(const void*)w8441, "stationlocal.js:34 function"},
{(const void*)w8459, "stationrest.js:29 function"},
{(const void*)g8490, "stationplays.js:78 function"}, {(const void*)w8490, "stationplays.js:78 function"},
{(const void*)g8498, "stationplays.js:83 function"}, {(const void*)w8498, "stationplays.js:83 function"},
{(const void*)g8586, "stationlife.js:45 through"}, {(const void*)w8586, "stationlife.js:45 through"},
{(const void*)g8621, "stationlife.js:99 until"}, {(const void*)w8621, "stationlife.js:99 until"},
{(const void*)w8671, "stationlife.js:151 quiet"},
{(const void*)w8681, "stationlife.js:168 function"},
{(const void*)w8687, "stationlife.js:176 function"},
{(const void*)w8784, "stationlife.js:262 basin"},
{(const void*)w8917, "paint.js:90 function"},
{(const void*)w8930, "carvents.js:39 ventsOf"},
{(const void*)w8939, "carart.js:1158 num3"},
{(const void*)w9041, "shopthings.js:1 can"},
{(const void*)w9044, "shopthings.js:1 clutch"},
{(const void*)w9048, "shopthings.js:1 drainer"},
{(const void*)w9094, "roadage.js:49 constructor"},
{(const void*)w9129, "roadage.js:85 marks"},
{(const void*)w9213, "cloudpaint.js:117 function"},
{(const void*)w9258, "clouds.js:50 day_"},
{(const void*)w9299, "weather.js:77 follow"},
{(const void*)w9357, "wild.js:66 bin"},
{(const void*)w9398, "wild.js:135 function"},
{(const void*)w9442, "weatherview.js:78 function"},
{(const void*)w9576, "shopthings.js:134 function"},
{(const void*)w9588, "shopwrecks.js:4 lift"},
{(const void*)w9637, "shopwrecks.js:110 function"},
{(const void*)w9657, "roaddust.js:20 put6"},
{(const void*)w9709, "light.js:154 window_"},
{(const void*)w9731, "stills.js:32 fill"},
{(const void*)w9944, "alpsland.js:25 function"},
{(const void*)w10096, "nevadaview.js:15 disc"},
{(const void*)w10172, "nevadaview.js:233 bigboards"},
{(const void*)w10218, "nevadaview.js:286 stall"},
{(const void*)w10253, "nevadaland.js:8 function"},
{(const void*)w10308, "nevadaland.js:148 function"},
{(const void*)w10382, "nevadasights.js:17 function"},
{(const void*)w10431, "nevadasights.js:71 golfcourse"},
{(const void*)w10445, "nevadasights.js:88 marina"},
{(const void*)w10480, "nevadasights.js:130 blimphall"},
{(const void*)w10497, "nevadasights.js:146 function"},
{(const void*)w10536, "nevadalittles.js:22 function"},
{(const void*)w10621, "nevadalittles.js:132 basesign"},
{(const void*)w10657, "nevadalittles.js:174 tractorold"},
{(const void*)f10768, "africaplants.js:17 h4"},
{(const void*)f10786, "africaplants.js:29 grow3"},
{(const void*)w10937, "africaview.js:6 wide2"},
{(const void*)w10955, "africaview.js:26 function"},
{(const void*)w10998, "africaview.js:63 waterfall"},
{(const void*)f11031, "africaview.js:164 under12"},
{(const void*)w11212, "asiaview.js:237 ruins"},
{(const void*)w11346, "asiaplaces.js:174 jeeps"},
{(const void*)w11369, "asiaplaces.js:199 function"},
{(const void*)w11400, "asiaplaces.js:237 toddyman"},
{(const void*)w11422, "africaplaces.js:11 coco"},
{(const void*)w11509, "africaplaces.js:198 strawhat"},
{(const void*)w11541, "africa.js:8 rgb6"},
{(const void*)w11575, "africa.js:65 species"},
{(const void*)w11656, "asiabazaar.js:54 stalls"},
{(const void*)w11664, "asiabazaar.js:61 tree2"},
{(const void*)w11897, "floridaview.js:283 function"},
{(const void*)w11901, "floridaview.js:292 fireflies"},
{(const void*)w11967, "floridaplaces.js:158 function"},
{(const void*)w11973, "floridaplaces.js:161 function"},
{(const void*)w12017, "floridaplaces.js:209 function"},
{(const void*)w12059, "floridaplaces.js:242 minigolf"},
{(const void*)w12095, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12153, "florida.js:36 function"},
{(const void*)f12270, "moonstamp.js:56 r"},
{(const void*)w12323, "moontown.js:45 campus"},
{(const void*)w12367, "moontown.js:95 frisbee"},
{(const void*)w12500, "moonlockview.js:60 hexa"},
{(const void*)w12544, "moonsights.js:46 function"},
{(const void*)w12548, "moonsights.js:56 picnic"},
{(const void*)w12572, "moonstation.js:70 room"},
{(const void*)w12600, "dreamview.js:54 pieces"},
{(const void*)w12692, "japankit.js:16 koi"},
{(const void*)w12700, "japankit.js:20 rgb7"},
{(const void*)w12838, "japansights.js:14 pole"},
{(const void*)w12859, "japanplaces.js:33 function"},
{(const void*)w12888, "japanplaces.js:57 campers"},
{(const void*)w12901, "japanplaces.js:73 garden"},
{(const void*)w12965, "japanlittles.js:55 keitruckpark"},
{(const void*)w13137, "japan.js:129 function"},
{(const void*)w13156, "stamps.js:11 constructor"},
{(const void*)w13191, "stamps.js:55 function"},
{(const void*)w13206, "steam.js:2 FAR7"},
{(const void*)w13217, "rails.js:13 line"},
{(const void*)w13498, "close.js:22 make"},
{(const void*)w13526, "moon.js:26 function"},
{(const void*)w13551, "moon.js:56 function"},
{(const void*)w13676, "moon.js:155 function"},
{(const void*)w13681, "moon.js:157 o"},
{(const void*)w13719, "moon.js:165 lake"},
{(const void*)w13734, "moon.js:174 function"},
{(const void*)w13790, "form3.js:8 span5"},
{(const void*)f13990, "scene.js:100 stopAt"},
{(const void*)w13995, "scene.js:105 function"},
{(const void*)w14079, "scene.js:166 function"},
{(const void*)w14158, "scene.js:248 function"},
{(const void*)w14170, "scene.js:258 function"},
{(const void*)w14173, "scene.js:267 ashore"},
{(const void*)w14189, "scene.js:295 function"},
{(const void*)w14286, "pen.js:46 pipe"},
{(const void*)w14358, "traffic.js:129 lid"},
{(const void*)w14408, "traffic.js:232 nose"},
{(const void*)w14620, "traffic.js:597 nose"},
{(const void*)w14652, "traffic.js:642 first"},
{(const void*)w14709, "eight.js:34 rear"},
{(const void*)w14732, "eight.js:324 front"},
{(const void*)w14758, "eight.js:585 rear"},
{(const void*)w14851, "young.js:495 rear"},
{(const void*)w14990, "icons.js:239 draw"},
{(const void*)w15030, "icons.js:704 bonnet"},
{(const void*)w15066, "cars3.js:199 bonnet"},
{(const void*)w15183, "hoods.js:25 lid4"},
{(const void*)w15200, "hoods.js:54 draw"},
{(const void*)w15246, "hoods.js:110 draw"},
{(const void*)w15258, "out.js:10 constructor"},
{(const void*)w15398, "moonview.js:5 sh2"},
{(const void*)w15546, "hall.js:9 function"},
{(const void*)w15572, "view.js:25 function"},
{(const void*)w15583, "view.js:54 function"},
{(const void*)f15652, "room.js:13 tan"},
{(const void*)w15676, "room.js:45 gap"},
{(const void*)w15847, "glass.js:21 function"},
{(const void*)w15911, "scene.js:146 gap"},
{(const void*)w15951, "scene.js:288 playing"},
{(const void*)w15983, "scene.js:404 kicked"},
{(const void*)w16008, "scene.js:539 sail"},
{(const void*)f16027, "scene.js:601 T4"},
{(const void*)w16101, "crash.js:122 rider"},
{(const void*)w16422, "surroundlife.js:18 function"},
{(const void*)w16435, "surroundlife.js:31 function"},
{(const void*)w16520, "surroundlife.js:120 function"},
{(const void*)w16586, "surroundlife.js:191 function"},
{(const void*)w16700, "surround.js:99 function"},
{(const void*)w16760, "surround.js:161 function"},
{(const void*)w16919, "station.js:142 function"},
{(const void*)f16938, "station.js:162 G16"},
{(const void*)w17014, "announcer.js:33 tend"},
{(const void*)w17042, "announcer.js:67 function"},
{(const void*)w17164, "stage.js:126 drums"},
{(const void*)w17320, "roaddock.js:24 function"},
{(const void*)w17321, "roaddock.js:24 function"},
{(const void*)w17490, "pad.js:30 yes"},
{(const void*)w17519, "rumble.js:10 can"},
{(const void*)w17644, "story.js:223 none"},
{(const void*)w17655, "story.js:241 lines"},
{(const void*)w17691, "story.js:295 log"},
{(const void*)w17694, "story.js:301 lines"},
{(const void*)w17709, "story.js:326 tease"},
{(const void*)w17716, "story.js:339 only"},
{(const void*)w17727, "story.js:354 lines"},
{(const void*)w17791, "story.js:474 function"},
{(const void*)w17834, "career.js:21 pick4"},
{(const void*)w17890, "career.js:213 newPrice"},
{(const void*)w17997, "career.js:462 quick"},
{(const void*)w18191, "career.js:643 finalNote"},
{(const void*)w18230, "career.js:822 homeSum"},
{(const void*)w18303, "career.js:1001 function"},
{(const void*)w18326, "career.js:1007 function"},
{(const void*)w18328, "career.js:1008 garage"},
{(const void*)w18361, "career.js:1028 rented"},
{(const void*)w18438, "careerrun.js:42 leave"},
{(const void*)w18443, "careerrun.js:58 over"},
{(const void*)w18462, "careerrun.js:90 function"},
{(const void*)w18632, "shopollie.js:1 plan"},
{(const void*)w18685, "shopollie.js:81 function"},
{(const void*)w18688, "shopollie.js:84 function"},
{(const void*)w18726, "shopollie.js:110 function"},
{(const void*)w18760, "shopollie.js:177 function"},
{(const void*)w19065, "shopshed.js:58 function"},
{(const void*)w19393, "shopsound.js:54 drift"},
{(const void*)w19437, "shop.js:56 back"},
{(const void*)w19459, "shop.js:72 touch2"},
{(const void*)w19470, "shop.js:86 function"},
{(const void*)w19610, "shopbig.js:4 S35"},
{(const void*)w19666, "shopfilm.js:48 dateOf"},
{(const void*)w19709, "firstplaces.js:74 function"},
{(const void*)w19743, "firstplaces.js:121 function"},
{(const void*)w19775, "firstevening.js:28 function"},
{(const void*)w19894, "tin.js:16 function"},
{(const void*)w19917, "tin.js:60 reach"},
{(const void*)w19974, "lastweek.js:54 function"},
{(const void*)w20120, "weekcard.js:138 live"},
{(const void*)w20135, "weekcard.js:147 live"},
{(const void*)w20273, "storyart.js:57 function"},
{(const void*)w20278, "storyart.js:60 function"},
{(const void*)w20316, "storyart.js:90 live"},
{(const void*)w20320, "storyart.js:92 function"},
{(const void*)w20353, "storyart.js:105 mickrain"},
{(const void*)w20448, "storyart.js:150 over"},
{(const void*)w20483, "storyart.js:179 tapehands"},
{(const void*)w20531, "storyart.js:195 function"},
{(const void*)w20583, "storyart.js:213 function"},
{(const void*)w20672, "storyview.js:40 heard"},
{(const void*)w20679, "storyview.js:49 scene"},
{(const void*)w20700, "careerview.js:13 function"},
{(const void*)w20893, "careerview.js:269 function"},
{(const void*)w20978, "main.js:220 can5"},
{(const void*)w21041, "main.js:286 weak"},
{(const void*)w21179, "main.js:398 function"},
{(const void*)w21251, "main.js:473 named"},
{(const void*)w21342, "main.js:506 function"},
{(const void*)w21348, "main.js:539 lower"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
